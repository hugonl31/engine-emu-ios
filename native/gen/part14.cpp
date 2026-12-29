#include "game.hpp"
// puff 7597
Value f52(Value c2_6524, Value x_6525, Value y_6526, double r_6527, Value col_6528, Value a2_6529, Value n3_6530) { Globals& G = *now_; if (missing(n3_6530)) n3_6530 = Value(0.0); 
if ((!less(a2_6529, Value(0.004), 1) || !(r_6527 > 0.2))) {
return undefined;
}
const Value t440 = listOf(({ const Value t438 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t439[] = {Value(function(w53, "", 1, {col_6528}, 2))}; invoke(t438, NM(41), SITE(355), t439, uint32_t(1)); }); })); Value p_6531 = element(t440, 0.0); Value q2_6532 = element(t440, 1.0); Value s2_6533 = element(t440, 2.0);
if ((equal(Value(kindOf(globalOr(NM(30)))), TX(24)) || (r_6527 < 1.6))) {
{
(void)({ const Value t443 = glue({TX(73), p_6531, TX(25), q2_6532, TX(25), s2_6533, TX(25), ({ const Value t441 = Value((num(a2_6529) * 0.8)); ({ const Value t442[] = {Value(3.0)}; invoke(t441, NM(145), SITE(356), t442, uint32_t(1)); }); }), TX(74)}); set(c2_6524, NM(49), t443, SITE(357)); t443; });
(void)({ const Value t444 = c2_6524; invoke(t444, NM(132), SITE(358), nullptr, uint32_t(0)); });
(void)({ const Value t445 = c2_6524; ({ const Value t446[] = {x_6525, y_6526, Value(r_6527), Value(0.0), Value((M_PI * 2.0))}; invoke(t445, NM(146), SITE(359), t446, uint32_t(5)); }); });
(void)({ const Value t447 = c2_6524; invoke(t447, NM(134), SITE(360), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_6534 = ({ double t450 = ({ double t449 = ({ double t448 = double(int32_t(u32(num(p_6531)) << (u32(18.0) & 31))); double(i32(t448) | i32(double(int32_t(u32(num(q2_6532)) << (u32(10.0) & 31))))); }); double(i32(t449) | i32(double(int32_t(u32(num(s2_6533)) << (u32(2.0) & 31))))); }); double(i32(t450) | i32(Jmod((Jmod(num(n3_6530), 3.0) + 3.0), 3.0))); });
Value cv_6535 = ({ const Value t451 = G.kept_226; ({ const Value t452[] = {Value(k_6534)}; invoke(t451, NM(147), SITE(361), t452, uint32_t(1)); }); });
if (({ Value t453 = cv_6535; equal(t453, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_226, NM(148), SITE(362)), Value(72.0), 1)) {
(void)({ const Value t454 = G.kept_226; invoke(t454, NM(149), SITE(363), nullptr, uint32_t(0)); });
}
(void)({ const Value t455 = G.kept_226; ({ const Value t456[] = {Value(k_6534), (cv_6535 = ({ const Value t457[] = {p_6531, q2_6532, s2_6533, Value(Jmod((Jmod(num(n3_6530), 3.0) + 3.0), 3.0))}; call(G.make_229, undefined, t457, uint32_t(4)); }))}; invoke(t455, NM(150), SITE(364), t456, uint32_t(2)); }); });
}
}
if (!truthy(cv_6535)) {
return undefined;
}
Value al_6536 = get(c2_6524, NM(151), SITE(365)); double R3_6537 = (r_6527 * 1.25);
(void)({ const double t458 = (num(al_6536) * Jmin(1.0, (num(a2_6529) * 1.5))); set(c2_6524, NM(151), Value(t458), SITE(366)); t458; });
(void)({ const Value t459 = c2_6524; ({ const Value t460[] = {cv_6535, Value((num(x_6525) - R3_6537)), Value((num(y_6526) - R3_6537)), Value((R3_6537 * 2.0)), Value((R3_6537 * 2.0))}; invoke(t459, NM(152), SITE(367), t460, uint32_t(5)); }); });
(void)({ const Value t461 = al_6536; set(c2_6524, NM(151), t461, SITE(368)); t461; });
return undefined;
}
// function 16667
Value w261(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8322 = c.fn->held_()[0]; const Value floor9_8334 = c.fn->held_()[1]; Box* trend_8333 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R3_8319 = c.fn->held_()[3]; Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_8317 = c.fn->held_()[5];  Value x2_8403 = c[0]; Value i_8404 = c[1]; 
double w_8405 = ({ double t4243 = ({ Value t4242 = ({ const Value t4240[] = {x2_8403, Value(0.0), Value(2500.0)}; call(G.ease_28, undefined, t4240, uint32_t(3)); }); (num(t4242) * num(({ const Value t4241[] = {Value((num(L2_8322) - num(x2_8403))), Value(0.0), Value(2500.0)}; call(G.ease_28, undefined, t4241, uint32_t(3)); }))); }); (t4243 * num(f259(x2_8403, seed2_8250, id_8317))); });
return Value(Jmax(num(floor9_8334), num(({ Value t4250 = ({ const Value t4244[] = {x2_8403}; call(trend_8333->v, undefined, t4244, uint32_t(1)); }); add(t4250, Value((w_8405 * ({ double t4249 = ({ Value t4246 = get(R3_8319, NM(449), SITE(2724)); (num(t4246) * num(({ const Value t4245[] = {seed2_8250->v, add(Value(300.0), id_8317), Value(((num(x2_8403) / num(get(R3_8319, NM(24), SITE(2725)))) * 2.0))}; call(G.noise_30, undefined, t4245, uint32_t(3)); }))); }); (t4249 + ({ Value t4248 = get(R3_8319, NM(450), SITE(2726)); (num(t4248) * ((num(({ const Value t4247[] = {seed2_8250->v, Value(52.0), id_8317, i_8404}; call(G.hash_29, undefined, t4247, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 16883
Value w291(const Call& c) { (void)c;   Box* x2_8540 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8552 = c[0]; 
return ({ const Value t4397 = ({ const Value t4394 = get(q2_8552, NM(425), SITE(2801)); !truthy(t4394) ? t4394 : Value(({ Value t4393 = x2_8540->v; less(t4393, Value((num(get(q2_8552, NM(0), SITE(2802))) - 90.0)), 1); })); }); !truthy(t4397) ? t4397 : Value(({ Value t4396 = x2_8540->v; less(t4396, add(({ Value t4395 = get(q2_8552, NM(0), SITE(2803)); add(t4395, get(q2_8552, NM(11), SITE(2804))); }), Value(90.0)), 0); })); });
}
// next3 16598
Value f323(Value c2_8667, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return (({ Value t4518 = add(get(c2_8667, NM(78), SITE(2912)), Value(1.0)); less(t4518, lengthOf(f316(get(c2_8667, NM(327), SITE(2913)), journeys9_8260, JOURNEYS_8254, seed2_8250), SITE(2914)), 0); }) ? ({ Value t4517 = f316(get(c2_8667, NM(327), SITE(2909)), journeys9_8260, JOURNEYS_8254, seed2_8250); element(t4517, add(get(c2_8667, NM(78), SITE(2910)), Value(1.0))); }) : element(f316(add(get(c2_8667, NM(327), SITE(2911)), Value(1.0)), journeys9_8260, JOURNEYS_8254, seed2_8250), 0.0));
}
// function 16620
Value w339(const Call& c) { (void)c;     Value a2_8702 = c[0]; Value q2_8703 = c[1]; 
return Value(Jmod(num(({ double t4577 = (num(a2_8702) * 31.0); add(Value(t4577), ({ const Value t4575 = q2_8703; ({ const Value t4576[] = {Value(0.0)}; invoke(t4575, NM(122), SITE(2956), t4576, uint32_t(1)); }); })); })), 99991.0));
}
// function 16621
Value w343(const Call& c) { (void)c;   const Value key7_8706 = c.fn->held_()[0];  Value q2_8708 = c[0]; 
return Value(equal(f340(element(q2_8708, 0.0)), key7_8706));
}
// drawn 16621
Value f344(Value j_8709, Value key7_8710, Box* seed2_8250, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254) { Globals& G = *now_; 
if (truthy(({ const Value t4587 = ({ const Value t4584 = G.ONE_247; ({ const Value t4585[] = {key7_8710}; invoke(t4584, NM(10), SITE(2961), t4585, uint32_t(1)); }); }); !truthy(t4587) ? t4587 : Value(Jmod((Jmod(num(add(j_8709, Value(std::floor((num(({ const Value t4586[] = {seed2_8250->v, Value(61.0), f338(key7_8710)}; call(G.hash_29, undefined, t4586, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_8711 = f341(j_8709, key7_8710, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250);
return (truthy(lengthOf(l_8711, SITE(2963))) ? element(l_8711, std::floor(({ Value t4589 = ({ const Value t4588[] = {seed2_8250->v, Value(62.0), j_8709, f338(key7_8710)}; call(G.hash_29, undefined, t4588, uint32_t(4)); }); (num(t4589) * num(lengthOf(l_8711, SITE(2962)))); }))) : null);
}
// seek 16997
Value f354(Value l_8730, double x_8731) { 
double a2_8732 = 0.0;
while ((({ double t4615 = (a2_8732 + 1.0); less(Value(t4615), lengthOf(l_8730, SITE(2981)), 0); }) && less(get(element(l_8730, (a2_8732 + 1.0)), NM(0), SITE(2982)), Value(x_8731), 2))) {
(a2_8732 = (a2_8732 + 1.0));
}
return element(l_8730, a2_8732);
}
// tray 22503
Value w557(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
(void)({ double t7214 = (num(x_9750) - 0.1); Value t7215 = add(y_9751, Value(0.03)); f494(Value(t7214), t7215, 0.4, 0.03, ({ const Value t7213[] = {TX(69)}; call(tint4_9742, undefined, t7213, uint32_t(1)); }), undefined, area5_9745); });
for (Walk t7216(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t7216.next();) { Value a2_9792 = t7216.now();
(void)({ Value t7218 = add(x_9750, a2_9792); Value t7219 = add(y_9751, Value(0.06)); f494(t7218, t7219, 0.06, 0.1, ({ const Value t7217[] = {TX(386)}; call(tint4_9742, undefined, t7217, uint32_t(1)); }), Value(false), area5_9745); });
}
return undefined;
}
// function 26597
Value w719(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10876 = c.fn->held_()[0]; const Value p_10881 = c.fn->held_()[1]; const Value wood4_10896 = c.fn->held_()[2]; const Value T4_10871 = c.fn->held_()[3]; const Value css11_10878 = c.fn->held_()[4]; const Value n3_10883 = c.fn->held_()[5]; const Value G14_10890 = c.fn->held_()[6]; const Value seed2_10873 = c.fn->held_()[7]; const Value land_10882 = c.fn->held_()[8]; const Value K_10869 = c.fn->held_()[9]; const Value I2_10893 = c.fn->held_()[10];   
Value V3_11010 = ({ const Value t11755[] = {get(G.IN_865, NM(837), SITE(7523))}; call(box10_10876, undefined, t11755, uint32_t(1)); }); Value x_11011 = get(p_10881, NM(737), SITE(7524));
(void)({ const Value t11756 = V3_11010; ({ const Value t11757[] = {Value((num(x_11011) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f700(wood4_10896, undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11756, NM(227), SITE(7525), t11757, uint32_t(5)); }); });
(void)({ const Value t11758 = V3_11010; ({ const Value t11759[] = {Value((num(x_11011) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f700(get(T4_10871, NM(833), SITE(7526)), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11758, NM(227), SITE(7527), t11759, uint32_t(6)); }); });
(void)({ const Value t11760 = V3_11010; ({ const Value t11761[] = {Value((num(x_11011) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f700(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11760, NM(227), SITE(7528), t11761, uint32_t(5)); }); });
Value t_11012 = add(x_11011, Value((num(get(p_10881, NM(81), SITE(7529))) * 0.22)));
(void)({ const Value t11762 = V3_11010; ({ const Value t11763[] = {Value((num(t_11012) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f700(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11762, NM(227), SITE(7530), t11763, uint32_t(5)); }); });
(void)({ const Value t11764 = V3_11010; ({ const Value t11765[] = {Value((num(t_11012) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f700(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11764, NM(227), SITE(7531), t11765, uint32_t(5)); }); });
(void)({ const Value t11766 = V3_11010; ({ const Value t11767[] = {Value((num(t_11012) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t11768[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_10883))))}; call(css11_10878, undefined, t11768, uint32_t(2)); }), Value(false)}; invoke(t11766, NM(227), SITE(7532), t11767, uint32_t(6)); }); });
{ double e_11013 = 0.0;
for (; (e_11013 < 3.0); (e_11013 = (e_11013 + 1.0))) {
(void)({ const Value t11770 = V3_11010; ({ const Value t11771[] = {Value(((num(x_11011) - ({ Value t11772 = get(p_10881, NM(81), SITE(7533)); (num(t11772) * (0.2 + (e_11013 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_11013) & i32(1.0))))), f700(element(G14_10890, Jmod(num(add(Value((e_11013 * 2.0)), seed2_10873)), 7.0)), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11770, NM(227), SITE(7534), t11771, uint32_t(6)); }); });
} }
if (equal(land_10882, TX(58))) {
{
double u_11014 = (num(x_11011) - (num(get(p_10881, NM(81), SITE(7535))) * 0.5)); double w_11015 = (0.5 + (0.5 * num(({ const Value t11773[] = {Value((num(get(K_10869, NM(94), SITE(7536))) * 3.0))}; call(G.sin6_859, undefined, t11773, uint32_t(1)); }))));
(void)({ const Value t11774 = V3_11010; ({ const Value t11775[] = {Value(u_11014), Value(1.16), Value(0.1), f700(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11774, NM(207), SITE(7537), t11775, uint32_t(4)); }); });
(void)({ const Value t11776 = V3_11010; ({ const Value t11777[] = {Value(u_11014), Value(1.3), Value(0.07), f700(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11776, NM(207), SITE(7538), t11777, uint32_t(4)); }); });
(void)({ const Value t11778 = V3_11010; ({ const Value t11779[] = {Value((u_11014 + 0.07)), Value((1.2 + (0.1 * w_11015))), Value(0.04), Value(0.12), f700(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11778, NM(227), SITE(7539), t11779, uint32_t(6)); }); });
}
}
return undefined;
}
// function 26651
Value w723(const Call& c) { (void)c;   const Value x_11030 = c.fn->held_()[0]; const Value w_11032 = c.fn->held_()[1]; const Value m3_11034 = c.fn->held_()[2]; const Value y_11031 = c.fn->held_()[3]; const Value h4_11033 = c.fn->held_()[4];  Value __11035 = c[0]; Value e_11036 = c[1]; 
return listed({listed({add(x_11030, Value(((num(add(e_11036, Value(1.0))) * num(w_11032)) / num(m3_11034)))), y_11031}), listed({add(x_11030, Value(((num(add(e_11036, Value(1.0))) * num(w_11032)) / num(m3_11034)))), add(y_11031, h4_11033)})});
}
// function 27542
Value w782(const Call& c) { (void)c;   const Value draw4_11363 = c.fn->held_()[0];  Value K2_11368 = c[0]; Value B12_11369 = c[1]; 
return ({ const Value t12430[] = {K2_11368, B12_11369}; call(draw4_11363, undefined, t12430, uint32_t(2)); });
}
// when 28197
Value w848(const Call& c) { (void)c;     Value N8_11620 = c[0]; 
return Value((less(get(N8_11620, NM(223), SITE(8552)), Value(325.0), 1) || less(get(N8_11620, NM(223), SITE(8553)), Value(10.0), 0)));
}
// function 28242
Value w862(const Call& c) { (void)c;     Value S38_11641 = c[0]; 
return ({ Obj* t13576 = object(4); copyInto(t13576, ({ const Value t13577 = S38_11641; ({ const Value t13578[] = {({ const Value t13579 = S38_11641; ({ const Value t13580[] = {TX(653), TX(867)}; invoke(t13579, NM(887), SITE(8629), t13580, uint32_t(2)); }); })}; invoke(t13577, NM(877), SITE(8630), t13578, uint32_t(1)); }); })); t13576->put(NM(119), ({ const Value t13581 = S38_11641; ({ const Value t13582[] = {TX(412), TX(942)}; invoke(t13581, NM(887), SITE(8631), t13582, uint32_t(2)); }); })); t13576->put(NM(115), Value(4.0)); t13576->put(NM(116), ({ const Value t13583 = S38_11641; ({ const Value t13584[] = {TX(818), TX(412)}; invoke(t13583, NM(887), SITE(8632), t13584, uint32_t(2)); }); })); Value{t13576}; });
}
// function 28309
Value w879(const Call& c) { (void)c;   const Value c2_11661 = c.fn->held_()[0];   
return ({ const Value t13720 = c2_11661; ({ const Value t13721[] = {Value(function(w880, "", 1, {}, 2))}; invoke(t13720, NM(268), SITE(8725), t13721, uint32_t(1)); }); });
}
// function 28420
static Sleeper g901(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11713 = c[0]; 
Value a2_11714 = ({ const Value t13968 = S37_11713; ({ const Value t13969[] = {({ const Value t13970 = S37_11713; ({ const Value t13971[] = {TX(653), TX(699), TX(670), TX(16)}; invoke(t13970, NM(887), SITE(8886), t13971, uint32_t(4)); }); })}; invoke(t13968, NM(888), SITE(8887), t13969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13972 = a2_11714; ({ const Value t13973[] = {get(S37_11713, NM(0), SITE(8888)), get(S37_11713, NM(74), SITE(8889))}; invoke(t13972, NM(886), SITE(8890), t13973, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13974 = a2_11714; ({ const Value t13975[] = {TX(778), Value(4.0), made(SHAPE(92), {(truthy(({ const Value t13976 = S37_11713; ({ const Value t13977[] = {Value(0.4)}; invoke(t13976, NM(571), SITE(8891), t13977, uint32_t(1)); }); })) ? TX(729) : ({ 0.0; undefined; }))})}; invoke(t13974, NM(890), SITE(8892), t13975, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13978 = a2_11714; ({ const Value t13979[] = {TX(663), Value(2.0)}; invoke(t13978, NM(890), SITE(8893), t13979, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13980 = a2_11714; ({ const Value t13981[] = {TX(655), Value(3.0), made(SHAPE(92), {TX(795)})}; invoke(t13980, NM(890), SITE(8894), t13981, uint32_t(3)); }); })});
(void)({ const double t13982 = 0.0; set(a2_11714, NM(115), Value(t13982), SITE(8895)); t13982; });
(void)({ const Value t13983 = S37_11713; ({ const Value t13984[] = {TX(964), Value((-12.0)), a2_11714, Value(0.5)}; invoke(t13983, NM(870), SITE(8896), t13984, uint32_t(4)); }); });
(void)({ const Value t13985 = S37_11713; ({ const Value t13986[] = {TX(44), get(S37_11713, NM(0), SITE(8897)), Value((num(get(S37_11713, NM(74), SITE(8898))) - 0.02)), made(SHAPE(186), {get(a2_11714, NM(85), SITE(8899)), Value(0.5)})}; invoke(t13985, NM(895), SITE(8900), t13986, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13987 = a2_11714; ({ const Value t13988[] = {TX(761), Value(1.0), made(SHAPE(92), {TX(795)})}; invoke(t13987, NM(890), SITE(8901), t13988, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13989 = a2_11714; ({ const Value t13990[] = {TX(689), Value(1.2)}; invoke(t13989, NM(890), SITE(8902), t13990, uint32_t(2)); }); })});
(void)({ const Value t13991 = S37_11713; ({ const Value t13992[] = {TX(976), get(S37_11713, NM(0), SITE(8903)), get(S37_11713, NM(74), SITE(8904)), Value(90.0), made(SHAPE(184), {Value(0.6)})}; invoke(t13991, NM(901), SITE(8905), t13992, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t13993 = a2_11714; ({ const Value t13994[] = {TX(712), Value(2.0)}; invoke(t13993, NM(890), SITE(8906), t13994, uint32_t(2)); }); })});
(void)({ const Value t13995 = S37_11713; ({ const Value t13996[] = {TX(713), Value((-18.0)), a2_11714}; invoke(t13995, NM(870), SITE(8907), t13996, uint32_t(3)); }); });
if (truthy(({ const Value t13997 = S37_11713; ({ const Value t13998[] = {Value(0.35)}; invoke(t13997, NM(571), SITE(8908), t13998, uint32_t(1)); }); }))) {
{
Value b_11715 = ({ const Value t13999 = S37_11713; ({ const Value t14000[] = {TX(665), TX(32)}; invoke(t13999, NM(888), SITE(8909), t14000, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14001 = b_11715; ({ const Value t14002[] = {add(get(S37_11713, NM(0), SITE(8910)), Value(1.2)), get(S37_11713, NM(74), SITE(8911))}; invoke(t14001, NM(886), SITE(8912), t14002, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14003 = b_11715; ({ const Value t14004[] = {TX(712), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14003, NM(890), SITE(8913), t14004, uint32_t(3)); }); })});
(void)({ const Value t14005 = S37_11713; ({ const Value t14006[] = {TX(44), add(get(S37_11713, NM(0), SITE(8914)), Value(0.3)), Value((num(get(S37_11713, NM(74), SITE(8915))) - 0.02)), made(SHAPE(171), {Value(1.0)})}; invoke(t14005, NM(895), SITE(8916), t14006, uint32_t(4)); }); });
(void)({ const Value t14007 = S37_11713; ({ const Value t14008[] = {TX(964), Value((-12.0)), b_11715}; invoke(t14007, NM(870), SITE(8917), t14008, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14009 = a2_11714; ({ const Value t14010[] = {TX(916), Value(1.0), made(SHAPE(175), {Value(1.0), TX(795)})}; invoke(t14009, NM(890), SITE(8918), t14010, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14011 = b_11715; ({ const Value t14012[] = {TX(907), Value(1.6)}; invoke(t14011, NM(890), SITE(8919), t14012, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14013 = S37_11713; ({ const Value t14014[] = {({ const Value t14015 = a2_11714; ({ const Value t14016[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t14015, NM(892), SITE(8920), t14016, uint32_t(2)); }); }), ({ const Value t14017 = b_11715; ({ const Value t14018[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t14017, NM(892), SITE(8921), t14018, uint32_t(2)); }); })}; invoke(t14013, NM(232), SITE(8922), t14014, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t14019 = a2_11714; invoke(t14019, NM(892), SITE(8923), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w901(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g901(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// guest 28655
Value w927(const Call& c) { (void)c;     Value S37_11774 = c[0]; 
return TX(699);
}
// function 29088
static Sleeper g1012(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11943 = c[0]; 
Value a2_11944 = ({ const Value t15456 = S37_11943; ({ const Value t15457[] = {({ const Value t15458 = S37_11943; ({ const Value t15459[] = {TX(653), made(SHAPE(201), {TX(1038), TX(1038), Value(1.0), Value(1.0), Value(6.0), TX(1039), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t15458, NM(877), SITE(9914), t15459, uint32_t(2)); }); }), TX(35)}; invoke(t15456, NM(888), SITE(9915), t15457, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15460 = a2_11944; ({ const Value t15461[] = {get(S37_11943, NM(0), SITE(9916)), get(S37_11943, NM(74), SITE(9917))}; invoke(t15460, NM(886), SITE(9918), t15461, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15462 = a2_11944; ({ const Value t15463[] = {TX(1040), Value(6.0)}; invoke(t15462, NM(890), SITE(9919), t15463, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15464 = a2_11944; ({ const Value t15465[] = {TX(889), Value(3.4)}; invoke(t15464, NM(890), SITE(9920), t15465, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15466 = a2_11944; ({ const Value t15467[] = {Value(1.0)}; invoke(t15466, NM(892), SITE(9921), t15467, uint32_t(1)); }); })});
co_return undefined;
}
Value w1012(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1012(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29300
Value w1043(const Call& c) { (void)c;     Value q2_12008 = c[0]; 
return Value(({ const bool t15932 = true; set(q2_12008, NM(896), Value(t15932), SITE(10197)); t15932; }));
}
// function 31058
Value w1238(const Call& c) { (void)c;     Value a2_12495 = c[0]; 
return ({ const Value t19550 = a2_12495; ({ const Value t19551[] = {Value((-1.0))}; invoke(t19550, NM(892), SITE(12663), t19551, uint32_t(1)); }); });
}
// function 31452
static Sleeper g1283(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12641 = c[0]; 
Value l_12642 = ({ const Value t20450[] = {S37_12641, listed({TX(925), TX(702)}), Value(2.0)}; call(G.group3_934, undefined, t20450, uint32_t(3)); });
(void)(co_await Each{({ const Value t20451 = S37_12641; ({ const Value t20452[] = {({ const Value t20453 = element(l_12642, 0.0); ({ const Value t20454[] = {Value((num(get(S37_12641, NM(0), SITE(13215))) - 0.7)), get(S37_12641, NM(74), SITE(13216)), G.slow_932}; invoke(t20453, NM(886), SITE(13217), t20454, uint32_t(3)); }); }), ({ const Value t20455 = element(l_12642, 1.0); ({ const Value t20456[] = {add(get(S37_12641, NM(0), SITE(13218)), Value(0.8)), get(S37_12641, NM(74), SITE(13219)), G.slow_932}; invoke(t20455, NM(886), SITE(13220), t20456, uint32_t(3)); }); })}; invoke(t20451, NM(232), SITE(13221), t20452, uint32_t(2)); }); })});
(void)({ const double t20457 = 1.0; set(element(l_12642, 0.0), NM(85), Value(t20457), SITE(13222)); t20457; });
(void)({ const double t20458 = (-1.0); set(element(l_12642, 1.0), NM(85), Value(t20458), SITE(13223)); t20458; });
Value T4_12643 = Value(array());
{ double i_12644 = 0.0;
for (; (i_12644 < 7.0); (i_12644 = (i_12644 + 1.0))) {
{
(void)(co_await Each{({ const Value t20460 = element(l_12642, double(i32(i_12644) & i32(1.0))); ({ const Value t20461[] = {TX(166), Value(1.6)}; invoke(t20460, NM(890), SITE(13224), t20461, uint32_t(2)); }); })});
(void)({ const Value t20462 = T4_12643; ({ const Value t20463[] = {({ const Value t20464 = S37_12641; ({ const Value t20465[] = {TX(78), ({ Value t20468 = get(S37_12641, NM(0), SITE(13225)); add(t20468, ({ const Value t20466 = S37_12641; ({ const Value t20467[] = {Value((-0.03)), Value(0.03)}; invoke(t20466, NM(86), SITE(13226), t20467, uint32_t(2)); }); })); }), Value((num(get(S37_12641, NM(74), SITE(13227))) - 0.05)), made(SHAPE(256), {Value((i_12644 * 0.19)), Value((1.0 - (i_12644 * 0.06))), ({ const Value t20469 = S37_12641; ({ const Value t20470[] = {TX(1264), TX(1265), TX(1266)}; invoke(t20469, NM(887), SITE(13228), t20470, uint32_t(3)); }); })})}; invoke(t20464, NM(895), SITE(13229), t20465, uint32_t(4)); }); })}; invoke(t20462, NM(5), SITE(13230), t20463, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20471 = element(l_12642, double(i32(i_12644) & i32(1.0))); ({ const Value t20472[] = {((i_12644 > 3.0) ? TX(771) : TX(900)), Value(1.2)}; invoke(t20471, NM(890), SITE(13231), t20472, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20473 = S37_12641; ({ const Value t20474[] = {({ const Value t20475 = element(l_12642, 0.0); ({ const Value t20476[] = {TX(772), Value(2.0)}; invoke(t20475, NM(890), SITE(13232), t20476, uint32_t(2)); }); }), ({ const Value t20477 = element(l_12642, 1.0); ({ const Value t20478[] = {TX(603), Value(2.0), made(SHAPE(92), {TX(607)})}; invoke(t20477, NM(890), SITE(13233), t20478, uint32_t(3)); }); })}; invoke(t20473, NM(232), SITE(13234), t20474, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20479 = element(l_12642, 1.0); ({ const Value t20480[] = {TX(900), Value(1.0)}; invoke(t20479, NM(890), SITE(13235), t20480, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20481 = S37_12641; ({ Arr* t20482 = array(2); t20482->push(({ const Value t20483 = element(l_12642, 0.0); ({ const Value t20484[] = {TX(907), Value(2.6)}; invoke(t20483, NM(890), SITE(13236), t20484, uint32_t(2)); }); })); spread(t20482, ({ const Value t20485 = T4_12643; ({ const Value t20486[] = {Value(function(w1284, "", 2, {S37_12641}, 2))}; invoke(t20485, NM(41), SITE(13237), t20486, uint32_t(1)); }); })); const Value t20482r = invoke(t20481, NM(232), SITE(13238), t20482->a, uint32_t(t20482->n)); keep(t20482); t20482r; }); })});
(void)({ const Value t20487 = S37_12641; ({ const Value t20488[] = {TX(939), Value((-20.0)), element(l_12642, 1.0)}; invoke(t20487, NM(870), SITE(13239), t20488, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20489 = S37_12641; ({ Arr* t20490 = array(1); spread(t20490, ({ const Value t20491 = l_12642; ({ const Value t20492[] = {Value(function(w1285, "", 1, {}, 2))}; invoke(t20491, NM(41), SITE(13240), t20492, uint32_t(1)); }); })); const Value t20490r = invoke(t20489, NM(232), SITE(13241), t20490->a, uint32_t(t20490->n)); keep(t20490); t20490r; }); })});
(void)({ const Value t20493 = T4_12643; ({ const Value t20494[] = {Value(function(w1286, "", 1, {S37_12641}, 2))}; invoke(t20493, NM(12), SITE(13242), t20494, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20495 = S37_12641; ({ Arr* t20496 = array(1); spread(t20496, ({ const Value t20497 = l_12642; ({ const Value t20498[] = {Value(function(w1287, "", 1, {}, 2))}; invoke(t20497, NM(41), SITE(13243), t20498, uint32_t(1)); }); })); const Value t20496r = invoke(t20495, NM(232), SITE(13244), t20496->a, uint32_t(t20496->n)); keep(t20496); t20496r; }); })});
co_return undefined;
}
Value w1283(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1283(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31477
Value w1290(const Call& c) { (void)c;   const Value p_12654 = c.fn->held_()[0];  Value a2_12655 = c[0]; Value i_12656 = c[1]; 
return ({ const Value t20535 = a2_12655; ({ const Value t20536[] = {p_12654, Value((3.6 + (num(i_12656) * 0.15))), made(SHAPE(171), {Value(1.0)})}; invoke(t20535, NM(890), SITE(13268), t20536, uint32_t(3)); }); });
}
// function 32988
static Sleeper g1321(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12806 = c[0]; 
Value l_12807 = ({ const Value t21457[] = {S37_12806, listed({TX(653), TX(867), TX(925), TX(16)}), Value(4.0)}; call(G.group4_949, undefined, t21457, uint32_t(3)); }); Value c2_12808 = element(l_12807, 0.0);
(void)(co_await Each{({ const Value t21458 = S37_12806; ({ Arr* t21459 = array(1); spread(t21459, ({ const Value t21460 = l_12807; ({ const Value t21461[] = {Value(function(w1322, "", 2, {S37_12806}, 2))}; invoke(t21460, NM(41), SITE(13869), t21461, uint32_t(1)); }); })); const Value t21459r = invoke(t21458, NM(232), SITE(13870), t21459->a, uint32_t(t21459->n)); keep(t21459); t21459r; }); })});
(void)({ const double t21462 = 1.0; set(c2_12808, NM(85), Value(t21462), SITE(13871)); t21462; });
(void)({ const Value t21465 = ({ const Value t21463 = l_12807; ({ const Value t21464[] = {Value(1.0)}; invoke(t21463, NM(187), SITE(13872), t21464, uint32_t(1)); }); }); ({ const Value t21466[] = {Value(function(w1323, "", 1, {}, 2))}; invoke(t21465, NM(12), SITE(13873), t21466, uint32_t(1)); }); });
{ double i_12812 = 0.0;
for (; (i_12812 < 3.0); (i_12812 = (i_12812 + 1.0))) {
(void)(co_await Each{({ const Value t21468 = S37_12806; ({ Arr* t21469 = array(2); t21469->push(({ const Value t21470 = c2_12808; ({ const Value t21471[] = {TX(603), Value(2.6), made(SHAPE(92), {TX(607)})}; invoke(t21470, NM(890), SITE(13874), t21471, uint32_t(3)); }); })); spread(t21469, ({ const Value t21474 = ({ const Value t21472 = l_12807; ({ const Value t21473[] = {Value(1.0)}; invoke(t21472, NM(187), SITE(13875), t21473, uint32_t(1)); }); }); ({ const Value t21475[] = {Value(function(w1324, "", 1, {S37_12806}, 2))}; invoke(t21474, NM(41), SITE(13876), t21475, uint32_t(1)); }); })); const Value t21469r = invoke(t21468, NM(232), SITE(13877), t21469->a, uint32_t(t21469->n)); keep(t21469); t21469r; }); })});
} }
(void)(co_await Each{({ const Value t21476 = S37_12806; ({ Arr* t21477 = array(2); t21477->push(({ const Value t21478 = c2_12808; ({ const Value t21479[] = {TX(452), Value(2.4)}; invoke(t21478, NM(890), SITE(13878), t21479, uint32_t(2)); }); })); spread(t21477, ({ const Value t21482 = ({ const Value t21480 = l_12807; ({ const Value t21481[] = {Value(1.0)}; invoke(t21480, NM(187), SITE(13879), t21481, uint32_t(1)); }); }); ({ const Value t21483[] = {Value(function(w1325, "", 1, {}, 2))}; invoke(t21482, NM(41), SITE(13880), t21483, uint32_t(1)); }); })); const Value t21477r = invoke(t21476, NM(232), SITE(13881), t21477->a, uint32_t(t21477->n)); keep(t21477); t21477r; }); })});
(void)(co_await Each{({ const Value t21484 = S37_12806; ({ Arr* t21485 = array(1); spread(t21485, ({ const Value t21486 = l_12807; ({ const Value t21487[] = {Value(function(w1326, "", 1, {}, 2))}; invoke(t21486, NM(41), SITE(13882), t21487, uint32_t(1)); }); })); const Value t21485r = invoke(t21484, NM(232), SITE(13883), t21485->a, uint32_t(t21485->n)); keep(t21485); t21485r; }); })});
co_return undefined;
}
Value w1321(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1321(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33030
static Sleeper g1334(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_12835 = c.fn->held_()[0]; Box* t_12836 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_12834 = c.fn->held_()[2];  
while (!truthy(get(r_12835, NM(445), SITE(13968)))) {
{
(void)(t_12836->v = ({ Value t21618 = t_12836->v; add(t21618, (co_await Rest{undefined})); }));
(void)({ const Value t21620 = ({ Value t21619 = get(S37_12834, NM(0), SITE(13969)); add(t21619, Value((0.05 * std::sin((num(t_12836->v) * 7.0))))); }); set(r_12835, NM(0), t21620, SITE(13970)); t21620; });
}
}
co_return undefined;
}
Value w1334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// neck 35930
Value f1427(double T4_13245, Value q2_13193, Value o_13192, Value c2_13187) { 
double L2_13246 = (({ Value t22946 = get(q2_13193, NM(969), SITE(15000)); (num(t22946) - num(element(get(q2_13193, NM(571), SITE(15001)), 1.0))); }) * 0.96); Value e_13247 = ({ const Value t22947 = get(o_13192, NM(727), SITE(15002)); truthy(t22947) ? t22947 : Value(0.0); }); Value a2_13248 = (truthy(get(q2_13193, NM(313), SITE(15003))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L2_13246 * 0.12))}), listed({Value(0.1), Value((L2_13246 * 0.55))}), listed({Value(0.14), Value((L2_13246 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L2_13246 * 0.22))}), listed({Value(0.1), Value((L2_13246 * 0.62))}), listed({Value(0.16), Value(L2_13246)})}));
(void)({ const Value t22948 = c2_13187; invoke(t22948, NM(132), SITE(15004), nullptr, uint32_t(0)); });
(void)({ const Value t22949 = c2_13187; ({ Arr* t22950 = array(1); spread(t22950, element(a2_13248, 0.0)); const Value t22950r = invoke(t22949, NM(139), SITE(15005), t22950->a, uint32_t(t22950->n)); keep(t22950); t22950r; }); });
if (truthy(({ const bool t22951 = less(e_13247, Value(0.5), 1); !t22951 ? Value(t22951) : get(q2_13193, NM(313), SITE(15006)); }))) {
{
(void)({ const Value t22952 = c2_13187; ({ const Value t22953[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_13193, NM(571), SITE(15007)), 1.0))) + 0.14))}; invoke(t22952, NM(334), SITE(15008), t22953, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t22954 = c2_13187; ({ const Value t22955[] = {element(element(a2_13248, 1.0), 0.0), element(element(a2_13248, 1.0), 1.0), element(element(a2_13248, 2.0), 0.0), element(element(a2_13248, 2.0), 1.0)}; invoke(t22954, NM(322), SITE(15009), t22955, uint32_t(4)); }); });
(void)({ const Value t22956 = c2_13187; ({ const Value t22957[] = {Value((num(element(element(a2_13248, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_13248, 3.0), 1.0)) * 0.86)), element(element(a2_13248, 3.0), 0.0), element(element(a2_13248, 3.0), 1.0)}; invoke(t22956, NM(322), SITE(15010), t22957, uint32_t(4)); }); });
}
}
(void)({ const double t22958 = T4_13245; set(c2_13187, NM(135), Value(t22958), SITE(15011)); t22958; });
(void)({ const Value t22959 = c2_13187; invoke(t22959, NM(136), SITE(15012), nullptr, uint32_t(0)); });
return (truthy(({ const bool t22960 = less(e_13247, Value(0.5), 1); !t22960 ? Value(t22960) : get(q2_13193, NM(313), SITE(15014)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_13193, NM(571), SITE(15013)), 1.0))) + 0.1))}) : element(a2_13248, 3.0));
}
// function 36132
Value w1440(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13193 = c.fn->held_()[0]; const Value o_13192 = c.fn->held_()[1]; const bool big3_13198 = truthy(c.fn->held_()[2]); const Value c2_13187 = c.fn->held_()[3]; const Value name_13188 = c.fn->held_()[4]; const Value C3_13196 = c.fn->held_()[5]; const double m3_13195 = num(c.fn->held_()[6]); const Value al_13208 = c.fn->held_()[7]; const double w_13197 = num(c.fn->held_()[8]); const Value wag_13199 = c.fn->held_()[9]; const double turn4_13212 = num(c.fn->held_()[10]); const bool moving_13200 = truthy(c.fn->held_()[11]); const double ph_13204 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t23117 = ({ const Value t23116 = get(q2_13193, NM(753), SITE(15182)); !truthy(t23116) ? t23116 : Value(!truthy(get(o_13192, NM(983), SITE(15183)))); }); !truthy(t23117) ? t23117 : Value(big3_13198); }))) {
{
(void)({ const Value t23118 = c2_13187; invoke(t23118, NM(54), SITE(15184), nullptr, uint32_t(0)); });
(void)({ const Value t23119 = c2_13187; ({ const Value t23120[] = {Value((0.055 * num(get(q2_13193, NM(401), SITE(15185))))), Value(((-0.012) * num(get(q2_13193, NM(401), SITE(15186)))))}; invoke(t23119, NM(153), SITE(15187), t23120, uint32_t(2)); }); });
(void)({ const Value t23121 = c2_13187; ({ const Value t23122[] = {Value((-0.07))}; invoke(t23121, NM(526), SITE(15188), t23122, uint32_t(1)); }); });
(void)({ const Value t23123 = (equal(name_13188, TX(1139)) ? get(C3_13196, NM(979), SITE(15189)) : get(C3_13196, NM(755), SITE(15190))); set(c2_13187, NM(131), t23123, SITE(15191)); t23123; });
(void)({ const double t23124 = Jmax((num(get(q2_13193, NM(401), SITE(15192))) * 0.032), (1.2 / m3_13195)); set(c2_13187, NM(135), Value(t23124), SITE(15193)); t23124; });
(void)f1430(c2_13187, q2_13193, turn4_13212);
(void)({ const Value t23125 = c2_13187; invoke(t23125, NM(61), SITE(15194), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23126 = get(q2_13193, NM(974), SITE(15195)); !truthy(t23126) ? t23126 : get(o_13192, NM(975), SITE(15196)); }))) {
{
(void)({ const Value t23127 = get(C3_13196, NM(755), SITE(15197)); set(c2_13187, NM(49), t23127, SITE(15198)); t23127; });
(void)({ const Value t23128 = c2_13187; ({ const Value t23129[] = {get(q2_13193, NM(974), SITE(15199))}; invoke(t23128, NM(134), SITE(15200), t23129, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13193, NM(111), SITE(15201)))) {
{
(void)({ const Value t23130 = get(C3_13196, NM(755), SITE(15202)); set(c2_13187, NM(49), t23130, SITE(15203)); t23130; });
(void)({ const Value t23131 = c2_13187; ({ const Value t23132[] = {get(q2_13193, NM(111), SITE(15204))}; invoke(t23131, NM(134), SITE(15205), t23132, uint32_t(1)); }); });
}
}
(void)({ const Value t23133 = get(C3_13196, NM(154), SITE(15206)); set(c2_13187, NM(49), t23133, SITE(15207)); t23133; });
(void)({ const Value t23134 = c2_13187; ({ const Value t23135[] = {get(q2_13193, NM(155), SITE(15208))}; invoke(t23134, NM(134), SITE(15209), t23135, uint32_t(1)); }); });
if (truthy(get(q2_13193, NM(185), SITE(15210)))) {
{
(void)f1428(0.0, q2_13193, o_13192, wag_13199, moving_13200, ph_13204, c2_13187);
(void)({ const Value t23136 = c2_13187; invoke(t23136, NM(134), SITE(15211), nullptr, uint32_t(0)); });
}
}
(void)f1435(TX(504), q2_13193, big3_13198, name_13188, c2_13187, C3_13196);
if (truthy(({ const Value t23137 = get(q2_13193, NM(185), SITE(15212)); !truthy(t23137) ? t23137 : Value(big3_13198); }))) {
{
(void)({ const Value t23138 = get(C3_13196, NM(755), SITE(15213)); set(c2_13187, NM(131), t23138, SITE(15214)); t23138; });
(void)({ const double t23139 = 0.02; set(c2_13187, NM(135), Value(t23139), SITE(15215)); t23139; });
(void)({ const double t23140 = (num(al_13208) * 0.6); set(c2_13187, NM(151), Value(t23140), SITE(15216)); t23140; });
(void)({ const Value t23141 = c2_13187; invoke(t23141, NM(132), SITE(15217), nullptr, uint32_t(0)); });
{ double e_13302 = 0.0;
for (; (e_13302 < 5.0); (e_13302 = (e_13302 + 1.0))) {
{
double Y_13303 = ({ Value t23144 = element(get(q2_13193, NM(185), SITE(15218)), 1.0); (num(t23144) - ({ Value t23143 = element(get(q2_13193, NM(185), SITE(15219)), 3.0); (num(t23143) * (0.18 + (e_13302 * 0.1))); })); }); Value X_13304 = ({ Value t23145 = element(get(q2_13193, NM(185), SITE(15220)), 0.0); add(t23145, Value((num(element(get(q2_13193, NM(185), SITE(15221)), 2.0)) * 0.5))); });
(void)({ const Value t23146 = c2_13187; ({ const Value t23147[] = {Value((num(X_13304) - (num(element(get(q2_13193, NM(185), SITE(15222)), 2.0)) * 0.3))), Value(Y_13303)}; invoke(t23146, NM(139), SITE(15223), t23147, uint32_t(2)); }); });
(void)({ const Value t23148 = c2_13187; ({ const Value t23149[] = {add(X_13304, Value((num(element(get(q2_13193, NM(185), SITE(15224)), 2.0)) * 0.1))), Value((Y_13303 - 0.03))}; invoke(t23148, NM(138), SITE(15225), t23149, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_13192, NM(727), SITE(15226)))) {
(void)({ const Value t23150 = c2_13187; invoke(t23150, NM(136), SITE(15227), nullptr, uint32_t(0)); });
}
(void)({ const Value t23151 = al_13208; set(c2_13187, NM(151), t23151, SITE(15228)); t23151; });
}
}
if (truthy(get(q2_13193, NM(746), SITE(15229)))) {
{
(void)({ const Value t23152 = get(C3_13196, NM(755), SITE(15230)); set(c2_13187, NM(131), t23152, SITE(15231)); t23152; });
(void)({ const Value t23153 = element(get(q2_13193, NM(746), SITE(15232)), 1.0); set(c2_13187, NM(135), t23153, SITE(15233)); t23153; });
(void)({ const Value t23154 = c2_13187; ({ const Value t23155[] = {element(get(q2_13193, NM(746), SITE(15234)), 0.0)}; invoke(t23154, NM(136), SITE(15235), t23155, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13193, NM(973), SITE(15236)))) {
{
(void)({ const Value t23156 = (truthy(get(q2_13193, NM(185), SITE(15239))) ? get(C3_13196, NM(281), SITE(15237)) : get(C3_13196, NM(154), SITE(15238))); set(c2_13187, NM(49), t23156, SITE(15240)); t23156; });
(void)({ const Value t23157 = c2_13187; ({ const Value t23158[] = {get(q2_13193, NM(973), SITE(15241))}; invoke(t23157, NM(134), SITE(15242), t23158, uint32_t(1)); }); });
if (big3_13198) {
{
(void)({ const Value t23159 = get(C3_13196, NM(755), SITE(15243)); set(c2_13187, NM(131), t23159, SITE(15244)); t23159; });
(void)({ const double t23160 = Jmax(0.012, (w_13197 * 0.7)); set(c2_13187, NM(135), Value(t23160), SITE(15245)); t23160; });
(void)({ const Value t23161 = c2_13187; ({ const Value t23162[] = {get(q2_13193, NM(973), SITE(15246))}; invoke(t23161, NM(136), SITE(15247), t23162, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t23163 = get(q2_13193, NM(777), SITE(15248)); !truthy(t23163) ? t23163 : Value(!truthy(get(o_13192, NM(983), SITE(15249)))); }))) {
{
(void)({ const Value t23164 = get(C3_13196, NM(155), SITE(15250)); set(c2_13187, NM(49), t23164, SITE(15251)); t23164; });
(void)({ const Value t23165 = c2_13187; ({ const Value t23166[] = {get(q2_13193, NM(777), SITE(15252))}; invoke(t23165, NM(134), SITE(15253), t23166, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13193, NM(764), SITE(15254)))) {
{
(void)({ const Value t23167 = c2_13187; invoke(t23167, NM(54), SITE(15255), nullptr, uint32_t(0)); });
(void)({ const Value t23168 = c2_13187; ({ const Value t23169[] = {Value(0.2), Value(0.0)}; invoke(t23168, NM(153), SITE(15256), t23169, uint32_t(2)); }); });
(void)({ const Value t23170 = c2_13187; ({ const Value t23171[] = {Value(({ double t23172 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_13199) * 1.9))))); (t23172 + (truthy(get(o_13192, NM(430), SITE(15257))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t23170, NM(128), SITE(15258), t23171, uint32_t(2)); }); });
(void)({ const Value t23173 = c2_13187; ({ const Value t23174[] = {Value((-0.2)), Value(0.0)}; invoke(t23173, NM(153), SITE(15259), t23174, uint32_t(2)); }); });
(void)({ const Value t23175 = get(C3_13196, NM(281), SITE(15260)); set(c2_13187, NM(49), t23175, SITE(15261)); t23175; });
(void)({ const Value t23176 = c2_13187; ({ const Value t23177[] = {get(q2_13193, NM(764), SITE(15262))}; invoke(t23176, NM(134), SITE(15263), t23177, uint32_t(1)); }); });
(void)({ const Value t23179 = ({ const Value t23178 = get(C3_13196, NM(195), SITE(15264)); truthy(t23178) ? t23178 : get(C3_13196, NM(755), SITE(15265)); }); set(c2_13187, NM(131), t23179, SITE(15266)); t23179; });
(void)({ const double t23180 = (num(al_13208) * 0.5); set(c2_13187, NM(151), Value(t23180), SITE(15267)); t23180; });
(void)({ const double t23181 = (w_13197 * 0.9); set(c2_13187, NM(135), Value(t23181), SITE(15268)); t23181; });
(void)({ const Value t23182 = c2_13187; ({ const Value t23183[] = {get(q2_13193, NM(764), SITE(15269))}; invoke(t23182, NM(136), SITE(15270), t23183, uint32_t(1)); }); });
(void)({ const Value t23184 = al_13208; set(c2_13187, NM(151), t23184, SITE(15271)); t23184; });
(void)({ const Value t23185 = c2_13187; invoke(t23185, NM(61), SITE(15272), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13193, NM(984), SITE(15273)))) {
{
(void)({ const Value t23186 = get(C3_13196, NM(155), SITE(15274)); set(c2_13187, NM(49), t23186, SITE(15275)); t23186; });
(void)({ const Value t23187 = c2_13187; ({ const Value t23188[] = {get(q2_13193, NM(984), SITE(15276))}; invoke(t23187, NM(134), SITE(15277), t23188, uint32_t(1)); }); });
(void)({ const Value t23189 = get(C3_13196, NM(755), SITE(15278)); set(c2_13187, NM(131), t23189, SITE(15279)); t23189; });
(void)({ const double t23190 = (w_13197 * 0.7); set(c2_13187, NM(135), Value(t23190), SITE(15280)); t23190; });
if (big3_13198) {
(void)({ const Value t23191 = c2_13187; ({ const Value t23192[] = {get(q2_13193, NM(984), SITE(15281))}; invoke(t23191, NM(136), SITE(15282), t23192, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t23193 = get(q2_13193, NM(753), SITE(15283)); !truthy(t23193) ? t23193 : Value(!truthy(get(o_13192, NM(983), SITE(15284)))); }))) {
{
(void)({ const Value t23194 = get(C3_13196, NM(155), SITE(15285)); set(c2_13187, NM(131), t23194, SITE(15286)); t23194; });
(void)({ const double t23195 = Jmax((num(get(q2_13193, NM(401), SITE(15287))) * 0.036), (1.3 / m3_13195)); set(c2_13187, NM(135), Value(t23195), SITE(15288)); t23195; });
(void)f1430(c2_13187, q2_13193, turn4_13212);
}
}
if (truthy(get(q2_13193, NM(734), SITE(15289)))) {
{
(void)({ const Value t23196 = get(C3_13196, NM(755), SITE(15290)); set(c2_13187, NM(131), t23196, SITE(15291)); t23196; });
(void)({ const double t23197 = Jmax(0.05, (1.2 / m3_13195)); set(c2_13187, NM(135), Value(t23197), SITE(15292)); t23197; });
(void)({ const Value t23198 = c2_13187; ({ const Value t23199[] = {get(q2_13193, NM(734), SITE(15293))}; invoke(t23198, NM(136), SITE(15294), t23199, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t23200 = get(q2_13193, NM(772), SITE(15295)); !truthy(t23200) ? t23200 : Value((m3_13195 > 7.0)); }))) {
{
(void)({ const Value t23201 = TX(1331); set(c2_13187, NM(49), t23201, SITE(15296)); t23201; });
double r_13305 = Jmax((0.016 * std::sqrt(num(get(q2_13193, NM(401), SITE(15297))))), (0.7 / m3_13195));
(void)({ const Value t23202 = c2_13187; invoke(t23202, NM(132), SITE(15298), nullptr, uint32_t(0)); });
(void)({ const Value t23203 = c2_13187; ({ const Value t23204[] = {element(get(q2_13193, NM(772), SITE(15299)), 0.0), element(get(q2_13193, NM(772), SITE(15300)), 1.0), Value(r_13305), Value(0.0), Value(G.TAU20_1007)}; invoke(t23203, NM(146), SITE(15301), t23204, uint32_t(5)); }); });
(void)({ const Value t23205 = c2_13187; invoke(t23205, NM(134), SITE(15302), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// moveTo 40907
Value w1520(const Call& c) { (void)c;   const Value o_14066 = c.fn->held_()[0]; const double c2_14061 = num(c.fn->held_()[1]); const double d_14062 = num(c.fn->held_()[2]);  Value x_14068 = c[0]; Value y_14069 = c[1]; 
return ({ const Value t24672 = o_14066; ({ Arr* t24673 = array(1); spread(t24673, f1519(x_14068, y_14069, c2_14061, d_14062)); const Value t24673r = invoke(t24672, NM(139), SITE(16194), t24673->a, uint32_t(t24673->n)); keep(t24673); t24673r; }); });
}
// ray 40932
Value f1529(Value P14_14105, double t_14106, double r0_14107, Value w0_14108, Value r12_14109, Value w1_14110) { 
double c2_14111 = std::cos(t_14106); double s2_14112 = std::sin(t_14106);
(void)({ const Value t24768 = P14_14105; ({ Arr* t24769 = array(1); spread(t24769, f1530(Value(r0_14107), w0_14108, c2_14111, s2_14112)); const Value t24769r = invoke(t24768, NM(139), SITE(16235), t24769->a, uint32_t(t24769->n)); keep(t24769); t24769r; }); });
(void)({ const Value t24770 = P14_14105; ({ Arr* t24771 = array(1); spread(t24771, f1530(r12_14109, w1_14110, c2_14111, s2_14112)); const Value t24771r = invoke(t24770, NM(138), SITE(16236), t24771->a, uint32_t(t24771->n)); keep(t24771); t24771r; }); });
return undefined;
}
// drawCar 41288
Value f1558(Value ctx_14255, Value i_14256, Value x_14257, Value y_14258, Value k_14259, Value o_14260) { Globals& G = *now_; if (missing(o_14260)) o_14260 = Value(object()); 
Value a2_14261 = element(G.ART_1119, i_14256); Value d_14262 = element(G.D3_1098, i_14256);
if (!truthy(a2_14261)) {
return undefined;
}
Value p_14263 = f1538(i_14256); Value dir_14264 = ({ const Value t24990 = get(o_14260, NM(85), SITE(16394)); truthy(t24990) ? t24990 : Value(1.0); }); double px3_14265 = (num(lengthOf(a2_14261, SITE(16395))) * num(k_14259)); bool auto3_14266 = (looseEqual(get(o_14260, NM(1056), SITE(16396)), null) || equal(get(o_14260, NM(1056), SITE(16397)), TX(1426))); double size2_14267 = (truthy(get(a2_14261, NM(425), SITE(16398))) ? (px3_14265 * 1.8) : px3_14265); Value lv_14268 = (auto3_14266 ? Value(((size2_14267 < 28.0) ? 0.0 : ((size2_14267 < 230.0) ? 1.0 : 2.0))) : get(o_14260, NM(1056), SITE(16399))); double fin_14269 = (auto3_14266 ? Jmin(1.0, Jmax(0.0, ((size2_14267 - 28.0) / 20.0))) : 1.0); double fin2_14270 = (auto3_14266 ? Jmin(1.0, Jmax(0.0, ((size2_14267 - 230.0) / 60.0))) : 1.0);
bool bare6_14271 = equal(get(o_14260, NM(134), SITE(16400)), TX(1427)); Value P14_14272 = (truthy(({ const Value t24991 = get(o_14260, NM(229), SITE(16402)); !truthy(t24991) ? t24991 : Value(!bare6_14271); })) ? get(o_14260, NM(229), SITE(16401)) : null); Value tone3_14273 = ({ const Value t24992 = get(o_14260, NM(248), SITE(16403)); truthy(t24992) ? t24992 : Value(function(w1559, "", 1, {}, 2)); }); Value ink_14274 = ({ const Value t24993 = get(o_14260, NM(195), SITE(16404)); truthy(t24993) ? t24993 : G.INK2_1092; }); Value fill_14275 = (truthy(P14_14272) ? ({ const Value t24994[] = {get(P14_14272, NM(99), SITE(16405))}; call(tone3_14273, undefined, t24994, uint32_t(1)); }) : ({ const Value t24996 = get(o_14260, NM(134), SITE(16406)); truthy(t24996) ? t24996 : (truthy(get(o_14260, NM(1057), SITE(16408))) ? ({ const Value t24995[] = {G.FILL_1093, get(o_14260, NM(1057), SITE(16407)), Value(0.3)}; call(G.mix4_1122, undefined, t24995, uint32_t(3)); }) : G.FILL_1093); })); Value lum2_14276 = (truthy(P14_14272) ? ({ const Value t24997[] = {get(P14_14272, NM(99), SITE(16409))}; call(G.lumOf_1130, undefined, t24997, uint32_t(1)); }) : Value(0.0)); Value sun_14277 = (truthy(P14_14272) ? ({ const Value t24998[] = {TX(252)}; call(tone3_14273, undefined, t24998, uint32_t(1)); }) : TX(252)); Value pale2_14278 = (truthy(P14_14272) ? ({ const Value t24999[] = {G.INK2_1092}; call(tone3_14273, undefined, t24999, uint32_t(1)); }) : ink_14274); bool tiny_14279 = (!truthy(lv_14268) && (px3_14265 < 26.0)); double W6_14280 = (truthy(get(o_14260, NM(1003), SITE(16411))) ? 0.85 : (auto3_14266 ? (equal(lv_14268, Value(2.0)) ? (1.2 + (0.3 * fin2_14270)) : Jmax((tiny_14279 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_14261, NM(425), SITE(16410))) ? (px3_14265 * 1.3) : px3_14265) - 34.0) / 80.0))))) : (equal(lv_14268, Value(2.0)) ? 1.5 : (truthy(lv_14268) ? Jmax(0.95, Jmin(1.2, (px3_14265 / 85.0))) : Jmax((tiny_14279 ? 0.6 : 0.7), Jmin(1.1, (px3_14265 / 55.0))))))); double u_14281 = (num(k_14259) / 100.0); Value roll4_14282 = ({ const Value t25000 = get(o_14260, NM(516), SITE(16412)); truthy(t25000) ? t25000 : Value(0.0); });
(void)({ const Value t25001 = ctx_14255; invoke(t25001, NM(54), SITE(16413), nullptr, uint32_t(0)); });
(void)({ const Value t25002 = ctx_14255; const Value t25004 = get(t25002, NM(151), SITE(16414)); const double t25005 = (num(t25004) * num(({ const Value t25006 = get(o_14260, NM(570), SITE(16415)); !t25006.none() ? t25006 : Value(1.0); }))); set(t25002, NM(151), Value(t25005), SITE(16416)); t25005; });
(void)({ const Value t25007 = ctx_14255; ({ const Value t25008[] = {x_14257, y_14258}; invoke(t25007, NM(153), SITE(16417), t25008, uint32_t(2)); }); });
(void)({ const Value t25009 = ctx_14255; ({ const Value t25010[] = {Value((num(dir_14264) * u_14281)), Value((-u_14281))}; invoke(t25009, NM(128), SITE(16418), t25010, uint32_t(2)); }); });
if (truthy(get(o_14260, NM(1058), SITE(16419)))) {
{
double h4_14323 = (num(get(element(get(a2_14261, NM(552), SITE(16420)), 0.0), NM(97), SITE(16421))) * 100.0);
(void)({ const Value t25011 = ctx_14255; ({ const Value t25012[] = {Value(0.0), Value(h4_14323)}; invoke(t25011, NM(153), SITE(16422), t25012, uint32_t(2)); }); });
(void)({ const Value t25013 = ctx_14255; ({ const Value t25014[] = {get(o_14260, NM(1058), SITE(16423))}; invoke(t25013, NM(526), SITE(16424), t25014, uint32_t(1)); }); });
(void)({ const Value t25015 = ctx_14255; ({ const Value t25016[] = {Value(0.0), Value((-h4_14323))}; invoke(t25015, NM(153), SITE(16425), t25016, uint32_t(2)); }); });
}
}
(void)({ const Value t25018 = ({ const Value t25017 = TX(70); set(ctx_14255, NM(130), t25017, SITE(16426)); t25017; }); set(ctx_14255, NM(129), t25018, SITE(16427)); t25018; });
Value base9_14283 = get(ctx_14255, NM(151), SITE(16428));
const Value t25021 = listOf(({ const Value t25020 = get(d_14262, NM(233), SITE(16429)); truthy(t25020) ? t25020 : listed({get(d_14262, NM(401), SITE(16430)), ({ const Value t25019[] = {i_14256}; call(G.lowOf_1126, undefined, t25019, uint32_t(1)); })}); })); Value topL_14286 = element(t25021, 0.0); Value footL_14287 = element(t25021, 1.0); Value edge5_14288 = ((!truthy(P14_14272) || bare6_14271) ? ink_14274 : ({ const Value t25022 = Value(function(w1562, "", 0, {ctx_14255, topL_14286, footL_14287, fill_14275, pale2_14278, lum2_14276}, 2)); call(t25022, undefined, nullptr, uint32_t(0)); }));
Value roof4_14289 = (truthy(({ const Value t25026 = ({ const Value t25025 = ({ const Value t25024 = P14_14272; !truthy(t25024) ? t25024 : get(P14_14272, NM(38), SITE(16432)); }); !truthy(t25025) ? t25025 : Value(!truthy(get(P14_14272, NM(1059), SITE(16433)))); }); !truthy(t25026) ? t25026 : Value(!bare6_14271); })) ? ({ const Value t25023[] = {get(P14_14272, NM(38), SITE(16431))}; call(tone3_14273, undefined, t25023, uint32_t(1)); }) : fill_14275); Value lit6_14290 = ((!truthy(P14_14272) || bare6_14271) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof4_14289, sun_14277, Value(0.0)})}));
if (truthy(({ const Value t25028 = ({ const Value t25027 = lengthOf(lit6_14290, SITE(16434)); !truthy(t25027) ? t25027 : get(o_14260, NM(180), SITE(16435)); }); !truthy(t25028) ? t25028 : Value(less(get(get(o_14260, NM(180), SITE(16436)), NM(107), SITE(16437)), Value(0.03), 1)); }))) {
(void)({ const Value t25029 = lit6_14290; ({ const Value t25030[] = {listed({Value((num(get(get(o_14260, NM(180), SITE(16438)), NM(0), SITE(16439))) * num(dir_14264))), get(get(o_14260, NM(180), SITE(16440)), NM(33), SITE(16441)), get(get(o_14260, NM(180), SITE(16442)), NM(107), SITE(16443)), roof4_14289, get(get(o_14260, NM(180), SITE(16444)), NM(99), SITE(16445)), Value(1.0)})}; invoke(t25029, NM(5), SITE(16446), t25030, uint32_t(1)); }); });
}


Value rgb8_14293 = ({ const Value t25035 = ({ const Value t25033 = ({ const Value t25031 = sun_14277; ({ const Value t25032[] = {regex(TX(1428), "gi")}; invoke(t25031, NM(1014), SITE(16447), t25032, uint32_t(1)); }); }); ({ const Value t25034[] = {Value(function(w1567, "", 1, {}, 2))}; invoke(t25033, NM(41), SITE(16448), t25034, uint32_t(1)); }); }); ({ const Value t25036[] = {TX(25)}; invoke(t25035, NM(42), SITE(16449), t25036, uint32_t(1)); }); }); Value grey_14294 = (truthy(P14_14272) ? ({ const Value t25037[] = {TX(1429)}; call(tone3_14273, undefined, t25037, uint32_t(1)); }) : ink_14274); Value rubber_14295 = (!truthy(P14_14272) ? ink_14274 : Value(function(w1568, "", 1, {ctx_14255, tone3_14273}, 2)));










if (!equal(ctx_14255, G.onto2_1101)) {
{
(void)(G.onto2_1101 = ctx_14255);
(G.canvas_1102 = (G.canvas_1102 + 1.0));
}
}
Value night10_14307 = ({ Value t25039 = (truthy(P14_14272) ? ({ const Value t25038[] = {TX(527)}; call(tone3_14273, undefined, t25038, uint32_t(1)); }) : TX(26)); add(t25039, Value(G.canvas_1102)); }); Value inked2_14309 = (truthy(P14_14272) ? grey_14294 : ink_14274);

Value lean5_14311 = ({ Value t25043 = ({ const Value t25040 = get(o_14260, NM(143), SITE(16450)); truthy(t25040) ? t25040 : Value(0.0); }); add(t25043, Value(({ Value t25042 = get(a2_14261, NM(735), SITE(16451)); (num(t25042) * (1.0 - num(({ const Value t25041 = get(o_14260, NM(971), SITE(16452)); truthy(t25041) ? t25041 : Value(0.0); })))); }))); });





Value wheel5_14319 = Value(function(w1607, "wheel5", 2, {o_14260, ctx_14255, roll4_14282, dir_14264, p_14263, lv_14268, Value(W6_14280), Value(u_14281), base9_14283, P14_14272, rubber_14295, ink_14274, tone3_14273, Value(fin2_14270), a2_14261, Value(bare6_14271), Value(tiny_14279)}, 2));

if (({ Value t25044 = get(o_14260, NM(259), SITE(16453)); !equal(t25044, ({ 0.0; undefined; })); })) {
{
(void)({ Value t25046 = ({ Value t25045 = get(a2_14261, NM(552), SITE(16454)); element(t25045, get(o_14260, NM(259), SITE(16455))); }); f1607(t25046, get(o_14260, NM(259), SITE(16456)), o_14260, ctx_14255, roll4_14282, dir_14264, p_14263, lv_14268, W6_14280, u_14281, base9_14283, P14_14272, rubber_14295, ink_14274, tone3_14273, fin2_14270, a2_14261, bare6_14271, tiny_14279); });
(void)({ const Value t25047 = ctx_14255; invoke(t25047, NM(61), SITE(16457), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25048 = ctx_14255; invoke(t25048, NM(54), SITE(16458), nullptr, uint32_t(0)); });
(void)f1585(o_14260, ctx_14255, lean5_14311, a2_14261, d_14262);
(void)f1576(get(p_14263, NM(508), SITE(16459)), (W6_14280 * 0.8), 0.6, undefined, P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293);
(void)({ Value t25049 = get(p_14263, NM(1060), SITE(16460)); f1561(t25049, (bare6_14271 ? null : G.VOID_1096), undefined, undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
(void)f1584(get(p_14263, NM(1061), SITE(16461)), lv_14268, tiny_14279, o_14260, fin2_14270, fin_14269, bare6_14271, W6_14280, ink_14274, ctx_14255, P14_14272, fill_14275, base9_14283, d_14262, tone3_14273, p_14263, inked2_14309, u_14281, grey_14294, edge5_14288, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293, night10_14307);
(void)({ const Value t25050 = ctx_14255; invoke(t25050, NM(61), SITE(16462), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25051 = lv_14268; !truthy(t25051) ? t25051 : P14_14272; }))) {
for (Walk t25052(get(p_14263, NM(1013), SITE(16463))); t25052.next();) { Value q2_14604 = t25052.now();
(void)f1490(ctx_14255, q2_14604, base9_14283, tone3_14273, !!truthy(get(o_14260, NM(1003), SITE(16464))));
}
} else {
if (truthy(lv_14268)) {
for (Walk t25053(get(p_14263, NM(1013), SITE(16465))); t25053.next();) { Value q2_14605 = t25053.now();
{
(void)({ const Value t25054 = base9_14283; set(ctx_14255, NM(151), t25054, SITE(16466)); t25054; });
(void)({ const Value t25055 = fill_14275; set(ctx_14255, NM(131), t25055, SITE(16467)); t25055; });
(void)({ const double t25056 = (2.0 * num(get(q2_14605, NM(97), SITE(16468)))); set(ctx_14255, NM(135), Value(t25056), SITE(16469)); t25056; });
(void)({ const Value t25057 = ctx_14255; invoke(t25057, NM(132), SITE(16470), nullptr, uint32_t(0)); });
(void)({ const Value t25058 = get(q2_14605, NM(156), SITE(16471)); ({ const Value t25059[] = {Value(function(w1611, "", 2, {ctx_14255}, 2))}; invoke(t25058, NM(12), SITE(16472), t25059, uint32_t(1)); }); });
(void)({ const Value t25060 = ctx_14255; invoke(t25060, NM(136), SITE(16473), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_14262, NM(431), SITE(16474)), TX(1430))) {
{
(void)({ Value t25061 = get(p_14263, NM(1046), SITE(16475)); f1561(t25061, (bare6_14271 ? null : G.VOID_1096), undefined, undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
(void)f1609(a2_14261, wheel5_14319, P14_14272, lv_14268, d_14262, o_14260, ctx_14255, base9_14283, fin_14269);
}
}
(void)({ const Value t25062 = ctx_14255; invoke(t25062, NM(54), SITE(16476), nullptr, uint32_t(0)); });
(void)f1585(o_14260, ctx_14255, lean5_14311, a2_14261, d_14262);
if (!tiny_14279) {
(void)f1576(get(p_14263, NM(523), SITE(16477)), (W6_14280 * 0.9), 0.8, undefined, P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293);
}
(void)f1584(get(p_14263, NM(1062), SITE(16478)), lv_14268, tiny_14279, o_14260, fin2_14270, fin_14269, bare6_14271, W6_14280, ink_14274, ctx_14255, P14_14272, fill_14275, base9_14283, d_14262, tone3_14273, p_14263, inked2_14309, u_14281, grey_14294, edge5_14288, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293, night10_14307);
(void)({ const Value t25063 = ctx_14255; invoke(t25063, NM(61), SITE(16479), nullptr, uint32_t(0)); });
(void)({ const Value t25064 = ctx_14255; invoke(t25064, NM(54), SITE(16480), nullptr, uint32_t(0)); });
(void)f1585(o_14260, ctx_14255, lean5_14311, a2_14261, d_14262);
if (truthy(({ const Value t25065 = get(p_14263, NM(230), SITE(16481)); !truthy(t25065) ? t25065 : lv_14268; }))) {
(void)f1561(get(p_14263, NM(230), SITE(16482)), null, Value((W6_14280 * 0.9)), Value((0.75 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
}
(void)({ Value t25066 = get(p_14263, NM(892), SITE(16483)); f1561(t25066, fill_14275, Value((truthy(P14_14272) ? 0.0 : W6_14280)), undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(P14_14272)) {
(void)f1573(get(p_14263, NM(892), SITE(16484)), Value(1.0), P14_14272, d_14262, ctx_14255, base9_14283, tone3_14273, p_14263, lv_14268, o_14260, px3_14265, a2_14261, i_14256, lit6_14290, topL_14286, footL_14287, lum2_14276, rgb8_14293, sun_14277);
}
(void)({ Value t25067 = get(p_14263, NM(179), SITE(16485)); Value t25068 = G.GLASS_1094; f1561(t25067, t25068, Value((truthy(lv_14268) ? (W6_14280 * 0.7) : 0.0)), Value((0.7 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(({ const Value t25069 = get(p_14263, NM(1016), SITE(16486)); !truthy(t25069) ? t25069 : lv_14268; }))) {
{
(void)({ Value t25071 = get(p_14263, NM(1016), SITE(16487)); f1561(t25071, (truthy(P14_14272) ? ({ const Value t25070[] = {TX(1431)}; call(tone3_14273, undefined, t25070, uint32_t(1)); }) : fill_14275), Value((W6_14280 * 0.6)), Value((0.6 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(({ const Value t25072 = P14_14272; !truthy(t25072) ? t25072 : get(o_14260, NM(1003), SITE(16488)); }))) {
{
for (Walk t25073(get(p_14263, NM(1047), SITE(16489))); t25073.next();) { Value q2_14608 = t25073.now();
if ((({ Value t25074 = element(get(q2_14608, NM(33), SITE(16490)), 1.0); (num(t25074) - num(element(get(q2_14608, NM(33), SITE(16491)), 0.0))); }) > 1.5)) {
(void)f1489(ctx_14255, q2_14608, base9_14283, tone3_14273);
}
}
}
}
}
}
if (truthy(lv_14268)) {
for (Walk t25075(get(p_14263, NM(1017), SITE(16492))); t25075.next();) { Value q2_14609 = t25075.now();
if (truthy(P14_14272)) { (void)f1488(ctx_14255, q2_14609, base9_14283, tone3_14273, !!truthy(get(o_14260, NM(1003), SITE(16493))));
 } else { (void)f1561(get(q2_14609, NM(571), SITE(16494)), fill_14275, Value((W6_14280 * 0.6)), Value((0.6 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
 }
}
}
(void)f1581(get(p_14263, NM(228), SITE(16495)), P14_14272, lv_14268, W6_14280, ctx_14255, d_14262, o_14260, tone3_14273, base9_14283, fin2_14270, p_14263, a2_14261, rgb8_14293, edge5_14288, grey_14294, ink_14274, u_14281);
if (truthy(({ const Value t25076 = get(p_14263, NM(770), SITE(16496)); !truthy(t25076) ? t25076 : lv_14268; }))) {
(void)({ Value t25078 = get(p_14263, NM(770), SITE(16497)); f1561(t25078, (truthy(P14_14272) ? ({ const Value t25077[] = {TX(1432)}; call(tone3_14273, undefined, t25077, uint32_t(1)); }) : G.GLASS_1094), Value((W6_14280 * 0.5)), Value((0.3 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(get(p_14263, NM(1049), SITE(16498)))) {
for (Walk t25079(get(p_14263, NM(1049), SITE(16499))); t25079.next();) { Value q2_14610 = t25079.now();
{
if (truthy(P14_14272)) {
(void)f1477(ctx_14255, q2_14610, base9_14283, rgb8_14293, !!truthy(get(o_14260, NM(1003), SITE(16500))));
} else {
if (!equal(get(q2_14610, NM(9), SITE(16501)), TX(1342))) {
(void)({ Value t25080 = get(q2_14610, NM(571), SITE(16502)); f1561(t25080, G.GLASS_1094, undefined, undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
}
}
}
}
if (truthy(({ const Value t25081 = lv_14268; !truthy(t25081) ? t25081 : P14_14272; }))) {
{
Value L2_14611 = (truthy(get(o_14260, NM(1003), SITE(16504))) ? get(p_14263, NM(1003), SITE(16503)) : p_14263);
if (truthy(get(o_14260, NM(1003), SITE(16505)))) {
{
(void)({ const Value t25082 = get(L2_14611, NM(1050), SITE(16506)); ({ const Value t25083[] = {Value(function(w1612, "", 1, {ctx_14255, rgb8_14293, base9_14283, Value(fin2_14270), Value(u_14281)}, 2))}; invoke(t25082, NM(12), SITE(16507), t25083, uint32_t(1)); }); });
(void)({ const Value t25084 = get(L2_14611, NM(1051), SITE(16508)); ({ const Value t25085[] = {Value(function(w1613, "", 1, {ctx_14255, rgb8_14293, base9_14283, Value(fin2_14270), Value(u_14281)}, 2))}; invoke(t25084, NM(12), SITE(16509), t25085, uint32_t(1)); }); });
if (truthy(get(L2_14611, NM(1052), SITE(16510)))) {
{
(void)({ const double t25086 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25086), SITE(16511)); t25086; });
(void)({ const Value t25088 = ({ const Value t25087[] = {TX(1433)}; call(tone3_14273, undefined, t25087, uint32_t(1)); }); set(ctx_14255, NM(49), t25088, SITE(16512)); t25088; });
(void)({ const Value t25089 = ctx_14255; ({ const Value t25090[] = {get(L2_14611, NM(1052), SITE(16513))}; invoke(t25089, NM(134), SITE(16514), t25090, uint32_t(1)); }); });
}
}
(void)f1578(get(L2_14611, NM(267), SITE(16515)), Jmax(1.1, (0.4 * u_14281)), (0.8 * fin_14269), lit6_14290, lum2_14276, ctx_14255, o_14260, u_14281, base9_14283, topL_14286, footL_14287, fill_14275, d_14262);
}
}
(void)({ Value t25091 = get(L2_14611, NM(519), SITE(16516)); f1578(t25091, (truthy(get(o_14260, NM(1003), SITE(16517))) ? Jmax(1.1, (0.42 * u_14281)) : (equal(lv_14268, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_14269), lit6_14290, lum2_14276, ctx_14255, o_14260, u_14281, base9_14283, topL_14286, footL_14287, fill_14275, d_14262); });
(void)f1579(get(L2_14611, NM(1063), SITE(16518)), fin_14269, lit6_14290, ctx_14255, lum2_14276, u_14281, base9_14283, topL_14286, footL_14287, fill_14275, d_14262);
if (equal(lv_14268, Value(2.0))) {
(void)({ Value t25092 = get(L2_14611, NM(1064), SITE(16519)); f1578(t25092, (truthy(get(o_14260, NM(1003), SITE(16520))) ? Jmax(0.8, (0.3 * u_14281)) : 0.8), (0.6 * fin2_14270), lit6_14290, lum2_14276, ctx_14255, o_14260, u_14281, base9_14283, topL_14286, footL_14287, fill_14275, d_14262); });
}
(void)f1570(get(p_14263, NM(892), SITE(16521)), P14_14272, lv_14268, W6_14280, edge5_14288, ctx_14255, lit6_14290, fin2_14270, u_14281, base9_14283, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262);
}
} else {
if (truthy(P14_14272)) {
{
(void)f1570(get(p_14263, NM(892), SITE(16522)), P14_14272, lv_14268, W6_14280, edge5_14288, ctx_14255, lit6_14290, fin2_14270, u_14281, base9_14283, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262);
}
} else {
if (truthy(lv_14268)) {
{
(void)({ Value t25093 = get(p_14263, NM(519), SITE(16523)); f1561(t25093, null, Value((equal(lv_14268, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
(void)f1561(get(p_14263, NM(1063), SITE(16524)), null, Value(0.9), Value((0.72 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
if (equal(lv_14268, Value(2.0))) {
(void)f1561(get(p_14263, NM(1064), SITE(16525)), null, Value(0.75), Value((0.5 * fin2_14270)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
}
}
}
}
}
if ((!tiny_14279 || !truthy(get(a2_14261, NM(425), SITE(16526))))) {
{
(void)({ Value t25094 = get(p_14263, NM(550), SITE(16527)); f1561(t25094, fill_14275, Value((truthy(P14_14272) ? 0.0 : W6_14280)), undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(({ const Value t25095 = P14_14272; !truthy(t25095) ? t25095 : get(p_14263, NM(550), SITE(16528)); }))) {
{
(void)f1573(get(p_14263, NM(550), SITE(16529)), undefined, P14_14272, d_14262, ctx_14255, base9_14283, tone3_14273, p_14263, lv_14268, o_14260, px3_14265, a2_14261, i_14256, lit6_14290, topL_14286, footL_14287, lum2_14276, rgb8_14293, sun_14277);
(void)f1570(get(p_14263, NM(550), SITE(16530)), P14_14272, lv_14268, W6_14280, edge5_14288, ctx_14255, lit6_14290, fin2_14270, u_14281, base9_14283, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262);
}
}
}
}
(void)f1584(get(p_14263, NM(1065), SITE(16531)), lv_14268, tiny_14279, o_14260, fin2_14270, fin_14269, bare6_14271, W6_14280, ink_14274, ctx_14255, P14_14272, fill_14275, base9_14283, d_14262, tone3_14273, p_14263, inked2_14309, u_14281, grey_14294, edge5_14288, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293, night10_14307);
if (truthy(get(o_14260, NM(26), SITE(16532)))) {
(void)f1561(get(p_14263, NM(603), SITE(16533)), fill_14275, Value(W6_14280), undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
}

if (truthy(get(p_14263, NM(509), SITE(16534)))) {
(void)({ Value t25098 = get(p_14263, NM(509), SITE(16535)); Value t25099 = (truthy(get(o_14260, NM(510), SITE(16538))) ? TX(1434) : (truthy(get(o_14260, NM(26), SITE(16537))) ? TX(1435) : (truthy(P14_14272) ? ({ Value t25097 = element(({ const Value t25096[] = {i_14256}; call(G.tailAt_1124, undefined, t25096, uint32_t(1)); }), 1.0); f1614(t25097, 11.0, (truthy(get(o_14260, NM(1003), SITE(16536))) ? listed({TX(1436), TX(1437), TX(1438), TX(1439), TX(1440)}) : listed({TX(1441), TX(1442), TX(1443)})), ctx_14255, tone3_14273); }) : TX(1444)))); f1561(t25098, t25099, Value((equal(lv_14268, Value(2.0)) ? 0.6 : 0.0)), Value(0.35), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(get(p_14263, NM(515), SITE(16539)))) {
(void)({ Value t25101 = get(p_14263, NM(515), SITE(16540)); Value t25102 = (truthy(get(o_14260, NM(26), SITE(16543))) ? TX(1445) : (truthy(P14_14272) ? ({ Value t25100 = element(get(d_14262, NM(217), SITE(16541)), 1.0); f1614(t25100, 13.0, (truthy(get(o_14260, NM(1003), SITE(16542))) ? listed({TX(1446), TX(1447), TX(1448), TX(1449), TX(1450)}) : listed({TX(1451), TX(1452), TX(1453)})), ctx_14255, tone3_14273); }) : (equal(lv_14268, Value(2.0)) ? TX(1454) : null))); f1561(t25101, t25102, Value((truthy(lv_14268) ? 0.8 : 0.0)), Value((0.7 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(({ const Value t25103 = get(p_14263, NM(1066), SITE(16544)); !truthy(t25103) ? t25103 : Value(equal(lv_14268, Value(2.0))); }))) {
(void)({ Value t25105 = get(p_14263, NM(1066), SITE(16545)); f1561(t25105, (truthy(get(o_14260, NM(26), SITE(16546))) ? TX(1455) : ({ const Value t25104[] = {TX(1456)}; call(tone3_14273, undefined, t25104, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_14270)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(({ const Value t25107 = ({ const Value t25106 = get(p_14263, NM(1067), SITE(16547)); !truthy(t25106) ? t25106 : P14_14272; }); !truthy(t25107) ? t25107 : lv_14268; }))) {
{
(void)({ const Value t25108 = base9_14283; set(ctx_14255, NM(151), t25108, SITE(16548)); t25108; });
(void)({ const Value t25110 = ({ const Value t25109[] = {TX(1457)}; call(tone3_14273, undefined, t25109, uint32_t(1)); }); set(ctx_14255, NM(49), t25110, SITE(16549)); t25110; });
(void)({ const Value t25111 = ctx_14255; ({ const Value t25112[] = {get(p_14263, NM(1067), SITE(16550))}; invoke(t25111, NM(134), SITE(16551), t25112, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t25113 = get(p_14263, NM(544), SITE(16552)); !truthy(t25113) ? t25113 : lv_14268; }))) {
(void)({ Value t25115 = get(p_14263, NM(544), SITE(16553)); f1561(t25115, (truthy(P14_14272) ? ({ const Value t25114[] = {TX(1458)}; call(tone3_14273, undefined, t25114, uint32_t(1)); }) : TX(1459)), Value(0.7), Value((0.5 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(lv_14268)) {
{
(void)({ Value t25118 = get(p_14263, NM(1068), SITE(16554)); f1561(t25118, (truthy(({ const Value t25117 = get(d_14262, NM(1069), SITE(16556)); !truthy(t25117) ? t25117 : P14_14272; })) ? ({ const Value t25116[] = {get(d_14262, NM(1069), SITE(16555))}; call(tone3_14273, undefined, t25116, uint32_t(1)); }) : fill_14275), Value(0.9), Value((0.85 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(({ const Value t25119 = P14_14272; !truthy(t25119) ? t25119 : get(p_14263, NM(1068), SITE(16557)); }))) {
{
Value B8_14620 = ({ const Value t25128 = ({ const Value t25126 = ({ const Value t25124 = ({ const Value t25122 = ({ const Value t25120 = Value(array()); ({ const Value t25121[] = {get(d_14262, NM(1068), SITE(16558))}; invoke(t25120, NM(360), SITE(16559), t25121, uint32_t(1)); }); }); ({ const Value t25123[] = {TX(183)}; invoke(t25122, NM(42), SITE(16560), t25123, uint32_t(1)); }); }); ({ const Value t25125[] = {regex(TX(1460), "")}; invoke(t25124, NM(45), SITE(16561), t25125, uint32_t(1)); }); }); ({ const Value t25127[] = {Value(function(w1616, "", 1, {}, 2))}; invoke(t25126, NM(4), SITE(16562), t25127, uint32_t(1)); }); }); ({ const Value t25129[] = {Value(function(w1617, "", 1, {}, 2))}; invoke(t25128, NM(41), SITE(16563), t25129, uint32_t(1)); }); }); double y02_14621 = num(({ const Value t25130 = global(NM(39), SITE(16564)); ({ Arr* t25131 = array(1); spread(t25131, B8_14620); const Value t25131r = invoke(t25130, NM(251), SITE(16565), t25131->a, uint32_t(t25131->n)); keep(t25131); t25131r; }); })); double y12_14622 = num(({ const Value t25132 = global(NM(39), SITE(16566)); ({ Arr* t25133 = array(1); spread(t25133, B8_14620); const Value t25133r = invoke(t25132, NM(252), SITE(16567), t25133->a, uint32_t(t25133->n)); keep(t25133); t25133r; }); })); Value g_14623 = ({ const Value t25134 = ctx_14255; ({ const Value t25135[] = {Value(0.0), Value(y12_14622), Value(0.0), Value(y02_14621)}; invoke(t25134, NM(225), SITE(16568), t25135, uint32_t(4)); }); });
(void)({ const Value t25136 = g_14623; ({ const Value t25137[] = {Value(0.0), glue({TX(73), rgb8_14293, TX(1461)})}; invoke(t25136, NM(226), SITE(16569), t25137, uint32_t(2)); }); });
(void)({ const Value t25138 = g_14623; ({ const Value t25139[] = {Value(0.35), glue({TX(73), rgb8_14293, TX(1462)})}; invoke(t25138, NM(226), SITE(16570), t25139, uint32_t(2)); }); });
(void)({ const Value t25140 = g_14623; ({ const Value t25141[] = {Value(0.55), TX(1463)}; invoke(t25140, NM(226), SITE(16571), t25141, uint32_t(2)); }); });
(void)({ const Value t25142 = g_14623; ({ const Value t25143[] = {Value(1.0), TX(1464)}; invoke(t25142, NM(226), SITE(16572), t25143, uint32_t(2)); }); });
(void)({ const Value t25144 = base9_14283; set(ctx_14255, NM(151), t25144, SITE(16573)); t25144; });
(void)({ const Value t25145 = g_14623; set(ctx_14255, NM(49), t25145, SITE(16574)); t25145; });
(void)({ const Value t25146 = ctx_14255; ({ const Value t25147[] = {get(p_14263, NM(1068), SITE(16575))}; invoke(t25146, NM(134), SITE(16576), t25147, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t25148 = lv_14268; !truthy(t25148) ? t25148 : get(p_14263, NM(1024), SITE(16577)); }))) {
{
(void)({ Value t25150 = get(p_14263, NM(1024), SITE(16578)); f1561(t25150, (truthy(P14_14272) ? ({ const Value t25149[] = {TX(1431)}; call(tone3_14273, undefined, t25149, uint32_t(1)); }) : fill_14275), Value((W6_14280 * 0.6)), Value((0.6 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(({ const Value t25151 = P14_14272; !truthy(t25151) ? t25151 : get(o_14260, NM(1003), SITE(16579)); }))) {
{
for (Walk t25152(get(p_14263, NM(1048), SITE(16580))); t25152.next();) { Value q2_14626 = t25152.now();
if ((({ Value t25153 = element(get(q2_14626, NM(33), SITE(16581)), 1.0); (num(t25153) - num(element(get(q2_14626, NM(33), SITE(16582)), 0.0))); }) > 1.5)) {
(void)f1489(ctx_14255, q2_14626, base9_14283, tone3_14273);
}
}
}
}
}
}
if (truthy(({ const Value t25155 = get(p_14263, NM(509), SITE(16583)); !truthy(t25155) ? t25155 : ({ const Value t25154 = get(o_14260, NM(510), SITE(16584)); truthy(t25154) ? t25154 : get(o_14260, NM(26), SITE(16585)); }); }))) {
{
const Value t25157 = listOf(({ const Value t25156[] = {i_14256}; call(G.tailAt_1124, undefined, t25156, uint32_t(1)); })); Value X_14627 = element(t25157, 0.0); Value Y_14628 = element(t25157, 1.0); Value hot3_14629 = get(o_14260, NM(510), SITE(16586)); double r_14630 = ({ double t25158 = (truthy(hot3_14629) ? 26.0 : 13.0); Jmax(t25158, ((truthy(hot3_14629) ? 8.0 : 3.6) / u_14281)); }); Value g_14631 = ({ const Value t25159 = ctx_14255; ({ const Value t25160[] = {X_14627, Y_14628, Value(0.0), X_14627, Y_14628, Value(r_14630)}; invoke(t25159, NM(236), SITE(16587), t25160, uint32_t(6)); }); });
for (Walk t25161((truthy(hot3_14629) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t25161.next();) { const Value t25162 = listOf(t25161.now()); Value q2_14632 = element(t25162, 0.0); Value v_14633 = element(t25162, 1.0);
(void)({ const Value t25163 = g_14631; ({ const Value t25164[] = {q2_14632, glue({TX(1465), Value((truthy(hot3_14629) ? 66.0 : 48.0)), TX(25), Value((truthy(hot3_14629) ? 52.0 : 40.0)), TX(25), v_14633, TX(74)})}; invoke(t25163, NM(226), SITE(16588), t25164, uint32_t(2)); }); });
}
(void)({ const Value t25165 = base9_14283; set(ctx_14255, NM(151), t25165, SITE(16589)); t25165; });
(void)({ const Value t25166 = g_14631; set(ctx_14255, NM(49), t25166, SITE(16590)); t25166; });
(void)({ const Value t25167 = ctx_14255; ({ const Value t25168[] = {Value((num(X_14627) - r_14630)), Value((num(Y_14628) - r_14630)), Value((2.0 * r_14630)), Value((2.0 * r_14630))}; invoke(t25167, NM(235), SITE(16591), t25168, uint32_t(4)); }); });
if (truthy(hot3_14629)) {
{
(void)({ const Value t25169 = TX(246); set(ctx_14255, NM(49), t25169, SITE(16592)); t25169; });
double c2_14634 = Jmax(2.4, (1.1 / u_14281)); double h4_14635 = Jmax(5.0, (1.7 / u_14281));
(void)({ const Value t25170 = ctx_14255; ({ const Value t25171[] = {Value((num(X_14627) - c2_14634)), Value((num(Y_14628) - h4_14635)), Value((2.0 * c2_14634)), Value((2.0 * h4_14635))}; invoke(t25170, NM(235), SITE(16593), t25171, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t25172 = ctx_14255; invoke(t25172, NM(61), SITE(16594), nullptr, uint32_t(0)); });
if (equal(get(d_14262, NM(431), SITE(16595)), TX(1430))) {
(void)f1609(a2_14261, wheel5_14319, P14_14272, lv_14268, d_14262, o_14260, ctx_14255, base9_14283, fin_14269);
}
(void)({ const Value t25173 = ctx_14255; invoke(t25173, NM(54), SITE(16596), nullptr, uint32_t(0)); });
(void)f1585(o_14260, ctx_14255, lean5_14311, a2_14261, d_14262);
if (truthy(({ const bool t25174 = (!tiny_14279 || !truthy(get(a2_14261, NM(425), SITE(16597)))); t25174 ? Value(t25174) : get(d_14262, NM(606), SITE(16598)); }))) {
(void)f1576(get(p_14263, NM(454), SITE(16599)), W6_14280, 1.0, undefined, P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293);
}
if (truthy(({ const Value t25176 = get(p_14263, NM(162), SITE(16600)); !truthy(t25176) ? t25176 : ({ const bool t25175 = (!tiny_14279 || !truthy(get(a2_14261, NM(425), SITE(16601)))); t25175 ? Value(t25175) : get(d_14262, NM(606), SITE(16602)); }); }))) {
{
(void)({ Value t25178 = get(p_14263, NM(162), SITE(16603)); f1561(t25178, (truthy(P14_14272) ? ({ const Value t25177[] = {TX(1466)}; call(tone3_14273, undefined, t25177, uint32_t(1)); }) : fill_14275), Value(W6_14280), Value(1.0), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(P14_14272)) {
{
Value g_14636 = ({ const Value t25179 = ctx_14255; ({ const Value t25180[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t25179, NM(225), SITE(16604), t25180, uint32_t(4)); }); });
(void)({ const Value t25181 = g_14636; ({ const Value t25182[] = {Value(0.0), TX(1427)}; invoke(t25181, NM(226), SITE(16605), t25182, uint32_t(2)); }); });
(void)({ const Value t25183 = g_14636; ({ const Value t25184[] = {Value(1.0), TX(1467)}; invoke(t25183, NM(226), SITE(16606), t25184, uint32_t(2)); }); });
(void)({ const Value t25185 = base9_14283; set(ctx_14255, NM(151), t25185, SITE(16607)); t25185; });
(void)({ const Value t25186 = g_14636; set(ctx_14255, NM(49), t25186, SITE(16608)); t25186; });
(void)({ const Value t25187 = ctx_14255; ({ const Value t25188[] = {get(p_14263, NM(162), SITE(16609))}; invoke(t25187, NM(134), SITE(16610), t25188, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_14268)) {
(void)f1561(get(p_14263, NM(1070), SITE(16611)), null, Value(0.85), Value((0.6 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
}
(void)f1584(get(p_14263, NM(1071), SITE(16612)), lv_14268, tiny_14279, o_14260, fin2_14270, fin_14269, bare6_14271, W6_14280, ink_14274, ctx_14255, P14_14272, fill_14275, base9_14283, d_14262, tone3_14273, p_14263, inked2_14309, u_14281, grey_14294, edge5_14288, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293, night10_14307);
if (!equal(get(o_14260, NM(1072), SITE(16613)), Value(false))) {
{
Value g_14637 = get(p_14263, NM(538), SITE(16614)); Value coat3_14638 = Value(function(w1618, "coat3", 0, {Value(tiny_14279), base9_14283, ctx_14255, ink_14274, grey_14294, Value(W6_14280), g_14637, P14_14272, tone3_14273, Value(u_14281)}, 2));
if (truthy(g_14637)) {
{
(void)({ const Value t25189[] = {get(g_14637, NM(742), SITE(16615)), get(g_14637, NM(1073), SITE(16616)), get(g_14637, NM(781), SITE(16617))}; call(coat3_14638, undefined, t25189, uint32_t(3)); });
(void)({ const Value t25190[] = {get(g_14637, NM(629), SITE(16618)), get(g_14637, NM(967), SITE(16619))}; call(coat3_14638, undefined, t25190, uint32_t(2)); });
}
}
if (truthy(get(d_14262, NM(1015), SITE(16620)))) {
{
const Value t25191 = listOf(get(d_14262, NM(1015), SITE(16621))); Value hx7_14643 = element(t25191, 0.0); Value hy2_14644 = element(t25191, 1.0); Value t_14645 = element(t25191, 2.0); Value kind3_14646 = element(t25191, 3.0);
(void)({ const Value t25192 = ctx_14255; invoke(t25192, NM(54), SITE(16622), nullptr, uint32_t(0)); });
(void)({ const Value t25193 = ctx_14255; ({ const Value t25194[] = {hx7_14643, hy2_14644}; invoke(t25193, NM(153), SITE(16623), t25194, uint32_t(2)); }); });
(void)({ const Value t25195 = ctx_14255; ({ const Value t25196[] = {Value((-num(t_14645)))}; invoke(t25195, NM(526), SITE(16624), t25196, uint32_t(1)); }); });
(void)({ Value t25197 = call(G.HAT_1113, undefined, nullptr, uint32_t(0)); f1561(t25197, (tiny_14279 ? ink_14274 : f1569(P14_14272, tone3_14273, d_14262)), Value((W6_14280 * 0.9)), undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(lv_14268)) {
(void)({ Value t25198 = call(G.VISOR_1114, undefined, nullptr, uint32_t(0)); f1561(t25198, G.GLASS_1094, Value((W6_14280 * 0.6)), Value((0.8 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(kind3_14646)) {
(void)({ Value t25199 = call(G.PEAK_1115, undefined, nullptr, uint32_t(0)); f1561(t25199, f1569(P14_14272, tone3_14273, d_14262), Value((W6_14280 * 0.8)), undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
(void)({ const Value t25200 = ctx_14255; invoke(t25200, NM(61), SITE(16625), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_14261, NM(895), SITE(16626)))) {
{
Value q2_14647 = get(a2_14261, NM(895), SITE(16627)); double X_14648 = (num(get(q2_14647, NM(0), SITE(16628))) * 100.0); double Y_14649 = (num(get(q2_14647, NM(33), SITE(16629))) * 100.0); double R3_14650 = (num(get(q2_14647, NM(97), SITE(16630))) * 100.0); Value t_14651 = ({ const Value t25201 = get(o_14260, NM(895), SITE(16631)); !t25201.none() ? t25201 : roll4_14282; }); Value s2_14652 = ({ const Value t25202 = get(o_14260, NM(505), SITE(16632)); truthy(t25202) ? t25202 : Value(0.0); });
(void)({ const Value t25203 = grey_14294; set(ctx_14255, NM(131), t25203, SITE(16633)); t25203; });
if (less(s2_14652, Value(1.0), 0)) {
for (Walk t25204((truthy(lv_14268) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t25204.next();) { Value tip2_14653 = t25204.now();
{
(void)({ const Value t25205 = ctx_14255; invoke(t25205, NM(132), SITE(16634), nullptr, uint32_t(0)); });
{ double n3_14654 = 0.0;
for (; ({ double t25207 = n3_14654; less(Value(t25207), get(q2_14647, NM(1074), SITE(16635)), 0); }); (n3_14654 = (n3_14654 + 1.0))) {
{
double h4_14655 = std::cos(num(add(t_14651, Value(({ double t25209 = ({ double t25208 = n3_14654; (t25208 * G.TAU21_1091); }); (t25209 / num(get(q2_14647, NM(1074), SITE(16636)))); }))))); double z_14656 = std::fabs(std::sin(num(add(t_14651, Value(({ double t25211 = ({ double t25210 = n3_14654; (t25210 * G.TAU21_1091); }); (t25211 / num(get(q2_14647, NM(1074), SITE(16637)))); })))))); double e_14657 = (R3_14650 * h4_14655);
if ((std::fabs(e_14657) < 12.0)) {
continue;
}
double c2_14658 = (6.5 + (4.0 * z_14656)); double f3_14659 = (((e_14657 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_14655) * 1.5))); double g_14660 = (e_14657 - f3_14659);
if (truthy(tip2_14653)) {
{
(void)({ const Value t25212 = ctx_14255; ({ const Value t25213[] = {Value((X_14648 - (c2_14658 * 0.62))), Value((Y_14649 + g_14660))}; invoke(t25212, NM(139), SITE(16638), t25213, uint32_t(2)); }); });
(void)({ const Value t25214 = ctx_14255; ({ const Value t25215[] = {Value((X_14648 - (c2_14658 * 0.5))), Value((Y_14649 + e_14657)), Value(X_14648), Value((Y_14649 + e_14657))}; invoke(t25214, NM(322), SITE(16639), t25215, uint32_t(4)); }); });
(void)({ const Value t25216 = ctx_14255; ({ const Value t25217[] = {Value((X_14648 + (c2_14658 * 0.4))), Value((Y_14649 + e_14657)), Value((X_14648 + (c2_14658 * 0.5))), Value((Y_14649 + g_14660))}; invoke(t25216, NM(322), SITE(16640), t25217, uint32_t(4)); }); });
(void)({ const Value t25218 = ctx_14255; invoke(t25218, NM(137), SITE(16641), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t25219 = ctx_14255; ({ const Value t25220[] = {Value((X_14648 - 4.0)), Value((Y_14649 + (e_14657 * 0.1)))}; invoke(t25219, NM(139), SITE(16642), t25220, uint32_t(2)); }); });
(void)({ const Value t25221 = ctx_14255; ({ const Value t25222[] = {Value((X_14648 - 4.0)), Value((Y_14649 + (e_14657 * 0.25))), Value((X_14648 - (c2_14658 * 1.25))), Value((Y_14649 + (e_14657 * 0.4))), Value((X_14648 - c2_14658)), Value((Y_14649 + (e_14657 * 0.66)))}; invoke(t25221, NM(334), SITE(16643), t25222, uint32_t(6)); }); });
(void)({ const Value t25223 = ctx_14255; ({ const Value t25224[] = {Value((X_14648 - (c2_14658 * 0.72))), Value((Y_14649 + e_14657)), Value(X_14648), Value((Y_14649 + e_14657))}; invoke(t25223, NM(322), SITE(16644), t25224, uint32_t(4)); }); });
(void)({ const Value t25225 = ctx_14255; ({ const Value t25226[] = {Value((X_14648 + (c2_14658 * 0.5))), Value((Y_14649 + e_14657)), Value((X_14648 + (c2_14658 * 0.62))), Value((Y_14649 + (e_14657 * 0.66)))}; invoke(t25225, NM(322), SITE(16645), t25226, uint32_t(4)); }); });
(void)({ const Value t25227 = ctx_14255; ({ const Value t25228[] = {Value((X_14648 + (c2_14658 * 0.75))), Value((Y_14649 + (e_14657 * 0.4))), Value((X_14648 + 4.0)), Value((Y_14649 + (e_14657 * 0.25))), Value((X_14648 + 4.0)), Value((Y_14649 + (e_14657 * 0.1)))}; invoke(t25227, NM(334), SITE(16646), t25228, uint32_t(6)); }); });
(void)({ const Value t25229 = ctx_14255; invoke(t25229, NM(137), SITE(16647), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_14653)) {
{
if (truthy(P14_14272)) {
{
(void)({ const double t25230 = (num(base9_14283) * (1.0 - num(s2_14652))); set(ctx_14255, NM(151), Value(t25230), SITE(16648)); t25230; });
(void)({ const Value t25232 = ({ const Value t25231[] = {TX(1468)}; call(tone3_14273, undefined, t25231, uint32_t(1)); }); set(ctx_14255, NM(49), t25232, SITE(16649)); t25232; });
(void)({ const Value t25233 = ctx_14255; invoke(t25233, NM(134), SITE(16650), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t25234 = (num(base9_14283) * (1.0 - num(s2_14652))); set(ctx_14255, NM(151), Value(t25234), SITE(16651)); t25234; });
(void)({ const Value t25236 = (truthy(P14_14272) ? ({ const Value t25235[] = {TX(1469)}; call(tone3_14273, undefined, t25235, uint32_t(1)); }) : fill_14275); set(ctx_14255, NM(49), t25236, SITE(16652)); t25236; });
(void)({ const Value t25237 = ctx_14255; invoke(t25237, NM(134), SITE(16653), nullptr, uint32_t(0)); });
(void)f1560(Value((W6_14280 * 0.9)), Value((0.9 * (1.0 - num(s2_14652)))), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25238 = ctx_14255; invoke(t25238, NM(136), SITE(16654), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_14652, Value(0.0), 1)) {
{
(void)({ const Value t25239 = ctx_14255; invoke(t25239, NM(132), SITE(16655), nullptr, uint32_t(0)); });
(void)({ const Value t25240 = ctx_14255; ({ const Value t25241[] = {Value(X_14648), Value(Y_14649), Value(7.0), Value(R3_14650), Value(0.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t25240, NM(133), SITE(16656), t25241, uint32_t(7)); }); });
(void)f1560(Value(0.8), Value((0.45 * num(s2_14652))), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25242 = ctx_14255; invoke(t25242, NM(136), SITE(16657), nullptr, uint32_t(0)); });
(void)({ const Value t25243 = ctx_14255; invoke(t25243, NM(132), SITE(16658), nullptr, uint32_t(0)); });
(void)({ const Value t25244 = ctx_14255; ({ const Value t25245[] = {Value(X_14648), Value((Y_14649 - R3_14650))}; invoke(t25244, NM(139), SITE(16659), t25245, uint32_t(2)); }); });
(void)({ const Value t25246 = ctx_14255; ({ const Value t25247[] = {Value(X_14648), Value((Y_14649 + R3_14650))}; invoke(t25246, NM(138), SITE(16660), t25247, uint32_t(2)); }); });
(void)f1560(Value(2.2), Value((0.22 * num(s2_14652))), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25248 = ctx_14255; invoke(t25248, NM(136), SITE(16661), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t25249 = ctx_14255; invoke(t25249, NM(61), SITE(16662), nullptr, uint32_t(0)); });
(void)({ const Value t25250 = ctx_14255; invoke(t25250, NM(61), SITE(16663), nullptr, uint32_t(0)); });
return undefined;
}
Value w1558(const Call& c) { (void)c;  return Value(f1558(c[0], c[1], c[2], c[3], c[4], c[5])); }
// wheels2 42309
Value f1609(Value a2_14261, Value wheel5_14319, Value P14_14272, Value lv_14268, Value d_14262, Value o_14260, Value ctx_14255, Value base9_14283, double fin_14269) { 
(void)({ const Value t26498 = get(a2_14261, NM(552), SITE(17591)); ({ const Value t26499[] = {wheel5_14319}; invoke(t26498, NM(12), SITE(17592), t26499, uint32_t(1)); }); });
if (truthy(({ const Value t26501 = ({ const bool t26500 = (!truthy(P14_14272) || !truthy(lv_14268)); t26500 ? Value(t26500) : get(a2_14261, NM(425), SITE(17593)); }); truthy(t26501) ? t26501 : get(d_14262, NM(233), SITE(17594)); }))) {
return undefined;
}
(void)({ const Value t26502 = get(a2_14261, NM(552), SITE(17595)); ({ const Value t26503[] = {Value(function(w1610, "", 2, {o_14260, ctx_14255, base9_14283, Value(fin_14269)}, 2))}; invoke(t26502, NM(12), SITE(17596), t26503, uint32_t(1)); }); });
return undefined;
}
// function 42939
Value w1664(const Call& c) { (void)c;   const Value o_14894 = c.fn->held_()[0]; const Value c2_14895 = c.fn->held_()[1];  Value p_15029 = c[0]; Value x_15030 = c[1]; Value y_15031 = c[2]; Value k_15032 = c[3]; 
if (equal(get(p_15029, NM(107), SITE(17931)), TX(1568))) {
(void)f1662(p_15029, x_15030, y_15031, k_15032, true, o_14894, c2_14895);
}
return undefined;
}
// pole2 44073
Value f1759(Value z_15510, Value X_15511, double high4_15512, double arm3_15513, Value out7_15485, Value f3_15494, Value dz_15495, Value PX_15487, Value PY_15488, Value world_15489, Value mixc12_15491, Value L2_15492, Value kind3_15500, Value smear_15499, Value css11_15490, Value c2_15486, Value BLACK22_15496, Value now3_15506) { 
return ({ const Value t27889 = out7_15485; ({ const Value t27890[] = {listed({z_15510, Value(function(w1760, "", 0, {f3_15494, z_15510, dz_15495, PX_15487, X_15511, PY_15488, world_15489, mixc12_15491, L2_15492, kind3_15500, smear_15499, css11_15490, c2_15486, Value(high4_15512), Value(arm3_15513), BLACK22_15496, now3_15506}, 2))})}; invoke(t27889, NM(5), SITE(18490), t27890, uint32_t(1)); }); });
}
// mass 44394
Value f1770(Value l_15719, Value r_15720, Value x_15721, Value foot7_15722, Value tall_15723, double wa_15724, Value full_15725, Value lean5_15726, Value z_15727) { if (missing(full_15725)) full_15725 = Value(1.4); if (missing(lean5_15726)) lean5_15726 = Value(0.0); if (missing(z_15727)) z_15727 = Value(0.0); 
double y_15728 = 0.0;
{ double g_15729 = 0.0;
for (; (g_15729 < 30.0); (g_15729 = (g_15729 + 1.0))) {
{
double u_15730 = (y_15728 / num(tall_15723)); double hw_15731 = ((wa_15724 * Jpow(Jmax(0.0, (1.0 - Jpow(u_15730, num(full_15725)))), 0.62)) * num(({ const Value t28224[] = {Value(0.86), Value(1.12)}; call(r_15720, undefined, t28224, uint32_t(2)); })));
if (((u_15730 > 0.93) || (hw_15731 < 0.012))) {
break;
}
double R02_15732 = ({ double t28227 = (num(tall_15723) * 0.36); Jmin(Jmin((hw_15731 * 0.72), t28227), ({ double t28226 = (num(tall_15723) * 0.1); Jmax(t28226, (hw_15731 * num(({ const Value t28225[] = {Value(0.36), Value(0.52)}; call(r_15720, undefined, t28225, uint32_t(2)); })))); })); }); double n3_15733 = Jmax(1.0, Jround((((hw_15731 - (R02_15732 * 0.6)) * 2.0) / (R02_15732 * 1.15))));
(void)({ const Value t28228 = l_15719; ({ const Value t28229[] = {listed({add(x_15721, Value((num(lean5_15726) * y_15728))), add(add(foot7_15722, Value(y_15728)), Value((R02_15732 * 0.3))), Value((num(z_15727) - (hw_15731 * 0.5))), Value(Jmin((hw_15731 * 0.86), ((num(tall_15723) - y_15728) * 0.62)))})}; invoke(t28228, NM(5), SITE(18610), t28229, uint32_t(1)); }); });
{ double k_15734 = 0.0;
for (; (k_15734 < n3_15733); (k_15734 = (k_15734 + 1.0))) {
{
Value q2_15735 = ((n3_15733 > 1.0) ? Value((((num(({ double t28232 = k_15734; add(Value(t28232), ({ const Value t28231[] = {Value((-0.3)), Value(0.3)}; call(r_15720, undefined, t28231, uint32_t(2)); })); })) / (n3_15733 - 1.0)) * 2.0) - 1.0)) : ({ const Value t28233[] = {Value((-0.15)), Value(0.15)}; call(r_15720, undefined, t28233, uint32_t(2)); })); double R3_15736 = (R02_15732 * num(({ const Value t28234[] = {Value(0.72), Value(1.25)}; call(r_15720, undefined, t28234, uint32_t(2)); })));
(void)({ const Value t28235 = l_15719; ({ const Value t28236[] = {listed({({ Value t28237 = add(x_15721, Value((num(lean5_15726) * y_15728))); add(t28237, Value((num(q2_15735) * (hw_15731 - (R3_15736 * 0.7))))); }), ({ Value t28239 = add(foot7_15722, Value(y_15728)); add(t28239, Value((R3_15736 * num(({ const Value t28238[] = {Value(0.1), Value(0.55)}; call(r_15720, undefined, t28238, uint32_t(2)); }))))); }), Value((num(add(z_15727, Value(((0.5 * hw_15731) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_15735) * num(q2_15735))))))))) - (R3_15736 * 0.4))), Value(R3_15736)})}; invoke(t28235, NM(5), SITE(18611), t28236, uint32_t(1)); }); });
}
} }
(void)(y_15728 = ({ double t28241 = y_15728; (t28241 + (R02_15732 * num(({ const Value t28240[] = {Value(0.62), Value(0.92)}; call(r_15720, undefined, t28240, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// put5 45768
Value f1797(Value r_16259, Value kind3_16260, double id_16261, double seed2_16262, Value z_16263, double m3_16264, Value X_16265, Value ww_16266, Value hh_16267, Value alt_16268, double come_16269, Value op_16270, Value p_16271, Value plane2_16272, Value t1_16273, Value f3_16194, Value yh_16193, Value dz_16195, Value box10_16190, double soon2_16213, Value right_16191, Value here3_16199, double clear_16206, Value L2_16189, Value H5_16202, Value K_16187, Value cx_16204, Value stay_16208, Value rain2_16207, Value carX_16201, Box* SPOT2_16222, Box* drawn_16217, Value time_16198, Value c2_16188) { Globals& G = *now_; 
Value W6_16274 = undefined; Value T4_16275 = undefined; Value y02_16276 = undefined; Value grow3_16277 = Value(1.0);
if (truthy(plane2_16272)) {
{
(void)(W6_16274 = plane2_16272);
(void)(T4_16275 = Value(((num(t1_16273) - num(element(get(r_16259, NM(93), SITE(19100)), 0.0))) * num(f3_16194))));
(void)(y02_16276 = Value((num(yh_16193) - (num(element(get(r_16259, NM(93), SITE(19101)), 0.0)) * num(f3_16194)))));
}
} else {
{
(void)(grow3_16277 = (truthy(get(r_16259, NM(1198), SITE(19102))) ? Value(1.0) : ({ const Value t29268[] = {Value(0.62), Value(1.0), Value(come_16269)}; call(G.mix_26, undefined, t29268, uint32_t(3)); })));
(void)(W6_16274 = Value((num(ww_16266) * m3_16264)));
(void)(T4_16275 = Value((num(W6_16274) * num(hh_16267))));
(void)(y02_16276 = Value((num(yh_16193) - ({ double t29269 = (num(alt_16268) * num(f3_16194)); (t29269 / num(add(z_16263, dz_16195))); }))));
}
}
double W1_16278 = ({ Value t29270 = W6_16274; (num(t29270) * num(grow3_16277)); }); double T1_16279 = ({ Value t29271 = T4_16275; (num(t29271) * num(grow3_16277)); }); double x02_16280 = (num(X_16265) - (W1_16278 / 2.0)); Value x12_16281 = add(X_16265, Value((W1_16278 / 2.0)));
if ((less(x12_16281, Value((num(get(box10_16190, NM(0), SITE(19103))) - soon2_16213)), 0) || less(Value(x02_16280), add(right_16191, Value(soon2_16213)), 1))) {
return undefined;
}
if ((less(Value((num(y02_16276) - T1_16279)), yh_16193, 1) || ({ Value t29272 = y02_16276; less(t29272, Value((num(get(box10_16190, NM(33), SITE(19104))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_16282 = (equal(kind3_16260, TX(1587)) || equal(kind3_16260, TX(1593))); Value res_16283 = ({ const Value t29273 = get(r_16259, NM(1206), SITE(19105)); truthy(t29273) ? t29273 : Value((equal(element(G.KIN2_1248, kind3_16260), TX(1600)) ? 1.7 : (truthy(plane2_16272) ? 0.95 : 1.25))); }); Value cw_16284 = ({ const Value t29274[] = {Value((num(W6_16274) * num(res_16283))), Value((equal(kind3_16260, TX(1601)) ? 1024.0 : (truthy(plane2_16272) ? 576.0 : 512.0)))}; call(G.side2_1250, undefined, t29274, uint32_t(2)); }); Value ch2_16285 = ({ const Value t29275[] = {Value(({ double t29276 = (num(T4_16275) * num(res_16283)); (t29276 * (num(cw_16284) / Jmax(1.0, (num(W6_16274) * num(res_16283))))); })), Value(384.0)}; call(G.side2_1250, undefined, t29275, uint32_t(2)); }); double seen2_16286 = ({ double t29278 = Jmax(0.02, (Jmin(num(x12_16281), num(right_16191)) - Jmax(x02_16280, num(get(box10_16190, NM(0), SITE(19106)))))); (t29278 * Jmin(T1_16279, ({ Value t29277 = y02_16276; (num(t29277) - num(get(box10_16190, NM(33), SITE(19107)))); }))); });
Value tm_16287 = ({ const Value t29279[] = {Value(({ double t29280 = ((num(y02_16276) - (T1_16279 * 0.5)) - num(yh_16193)); (t29280 / (-num(f3_16194))); })), Value(0.02), Value(0.9)}; call(G.clamp_25, undefined, t29279, uint32_t(3)); }); double far6_16288 = (1.0 - std::exp(({ double t29282 = (-num(z_16263)); (t29282 / Jmax(3000.0, (num(({ const Value t29281 = get(here3_16199, NM(157), SITE(19108)); truthy(t29281) ? t29281 : Value(40000.0); })) * 1.9))); })));
double al_16289 = ({ double t29288 = ({ double t29285 = ((num(op_16270) * num((truthy(({ const Value t29284 = plane2_16272; truthy(t29284) ? t29284 : get(r_16259, NM(1198), SITE(19109)); })) ? Value(come_16269) : ({ const Value t29283[] = {Value(come_16269), Value(0.0), Value(0.55)}; call(G.ease_28, undefined, t29283, uint32_t(3)); })))) * clear_16206); (t29285 * (1.0 - ((great2_16282 ? 0.12 : (equal(kind3_16260, TX(1599)) ? 0.0 : (equal(element(G.KIN2_1248, kind3_16260), TX(1602)) ? 0.1 : (equal(element(G.KIN2_1248, kind3_16260), TX(1600)) ? 0.24 : 0.45)))) * far6_16288))); }); (t29288 * (equal(kind3_16260, TX(1599)) ? 1.0 : (truthy(({ const Value t29287 = get(r_16259, NM(1198), SITE(19112)); !truthy(t29287) ? t29287 : Value(less(get(L2_16189, NM(292), SITE(19113)), Value(0.0), 1)); })) ? (1.0 - ({ double t29286 = (0.45 * num(get(L2_16189, NM(292), SITE(19110)))); (t29286 * (1.0 - num(get(L2_16189, NM(291), SITE(19111))))); })) : 1.0))); });
Value q2_16290 = ({ const Value t29289 = H5_16202; ({ const Value t29290[] = {Value(id_16261), kind3_16260, cw_16284, ch2_16285, Value(seed2_16262), p_16271, Value(((seen2_16286 > 0.0) ? seen2_16286 : 0.01)), made(SHAPE(315), {L2_16189, K_16187, Value(al_16289), ({ const Value t29291[] = {Value(((num(X_16265) - num(cx_16204)) / num(f3_16194))), Value((-(truthy(stay_16208) ? 3.0 : 1.2))), Value((truthy(stay_16208) ? 3.0 : 1.2))}; call(G.clamp_25, undefined, t29291, uint32_t(3)); }), tm_16287, get(r_16259, NM(1198), SITE(19114)), (truthy(get(r_16259, NM(1198), SITE(19115))) ? Value(0.0) : ({ const Value t29292[] = {Value(({ double t29294 = (0.9 * num(({ const Value t29293[] = {rain2_16207, Value(0.04), Value(0.4)}; call(G.ease_28, undefined, t29293, uint32_t(3)); }))); (t29294 + (equal(kind3_16260, TX(1587)) ? 0.1 : 0.0)); }))}; call(G.clamp_25, undefined, t29292, uint32_t(1)); })), ({ const Value t29295[] = {Value(({ double t29296 = ((great2_16282 ? 0.42 : (equal(element(G.KIN2_1248, kind3_16260), TX(1602)) ? 0.34 : (equal(element(G.KIN2_1248, kind3_16260), TX(1600)) ? 0.46 : 0.62))) * far6_16288); (t29296 * (truthy(get(r_16259, NM(1198), SITE(19116))) ? 0.7 : 1.0)); }))}; call(G.clamp_25, undefined, t29295, uint32_t(1)); })})}; invoke(t29289, NM(147), SITE(19117), t29290, uint32_t(8)); }); });
if (((!truthy(q2_16290) || less(x12_16281, get(box10_16190, NM(0), SITE(19118)), 0)) || less(Value(x02_16280), right_16191, 1))) {
return undefined;
}
if ((al_16289 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t29300 = ({ Value t29298; t29298 = ({ const Value t29299 = stay_16208; if (t29299.none()) goto L29297; get(t29299, NM(83), SITE(19119)); }); L29297: t29298; }); !truthy(t29300) ? t29300 : Value(!truthy(plane2_16272)); }))) {
{
(void)({ const Value t29301 = get(stay_16208, NM(83), SITE(19120)); ({ const Value t29302[] = {made(SHAPE(316), {Value(id_16261), q2_16290, Value(((num(X_16265) - num(carX_16201)) / num(f3_16194))), add(z_16263, dz_16195), alt_16268, Value((num(ww_16266) * num(grow3_16277))), Value(({ double t29303 = (num(ww_16266) * num(hh_16267)); (t29303 * num(grow3_16277)); })), Value(al_16289), get(SPOT2_16222->v, NM(571), SITE(19121)), get(SPOT2_16222->v, NM(142), SITE(19122)), Value(equal(kind3_16260, TX(1587)))})}; invoke(t29301, NM(5), SITE(19123), t29302, uint32_t(1)); }); });
(void)({ const Value t29304 = get(H5_16202, NM(1094), SITE(19124)); ({ const Value t29305[] = {listed({q2_16290, Value(x02_16280), Value((num(y02_16276) - T1_16279)), Value(W1_16278), Value(T1_16279), Value(al_16289)})}; invoke(t29304, NM(5), SITE(19125), t29305, uint32_t(1)); }); });
if (great2_16282) {
(void)({ const Value t29306 = get(H5_16202, NM(1196), SITE(19126)); ({ const Value t29307[] = {listed({kind3_16260, Value(x02_16280), Value(W1_16278), Value(al_16289)})}; invoke(t29306, NM(5), SITE(19127), t29307, uint32_t(1)); }); });
}
(drawn_16217->v = Value((num(drawn_16217->v) + 1.0)));
return undefined;
}
}
Value on13_16291 = ({ const Value t29308[] = {Value(((num(time_16198) - num(get(q2_16290, NM(1209), SITE(19128)))) / 1.4))}; call(G.clamp_25, undefined, t29308, uint32_t(1)); });
if (truthy(({ const Value t29309 = get(q2_16290, NM(1210), SITE(19129)); !truthy(t29309) ? t29309 : Value(less(on13_16291, Value(1.0), 3)); }))) {
{
(void)({ const Value t29310 = H5_16202; ({ const Value t29311[] = {get(q2_16290, NM(1210), SITE(19130))}; invoke(t29310, NM(445), SITE(19131), t29311, uint32_t(1)); }); });
(void)({ const Value t29312 = null; set(q2_16290, NM(1210), t29312, SITE(19132)); t29312; });
}
}
if (truthy(({ Value t29314; t29314 = ({ const Value t29315 = get(q2_16290, NM(1210), SITE(19133)); if (t29315.none()) goto L29313; get(t29315, NM(642), SITE(19134)); }); L29313: t29314; }))) {
{
(void)({ const double t29317 = (al_16289 * (1.0 - num(({ const Value t29316[] = {on13_16291, Value(0.45), Value(1.0)}; call(G.ease_28, undefined, t29316, uint32_t(3)); })))); set(c2_16188, NM(151), Value(t29317), SITE(19135)); t29317; });
double t_16294 = f1798(get(q2_16290, NM(1210), SITE(19136)), plane2_16272, r_16259, f3_16194, T1_16279);
(void)({ const Value t29318 = c2_16188; ({ const Value t29319[] = {get(get(q2_16290, NM(1210), SITE(19137)), NM(642), SITE(19138)), Value(x02_16280), Value((num(y02_16276) - t_16294)), Value(W1_16278), Value(t_16294)}; invoke(t29318, NM(152), SITE(19139), t29319, uint32_t(5)); }); });
}
}
(void)({ const double t29321 = (al_16289 * num(({ const Value t29320[] = {on13_16291, Value(0.0), Value((truthy(get(q2_16290, NM(1210), SITE(19140))) ? 0.55 : 1.0))}; call(G.ease_28, undefined, t29320, uint32_t(3)); }))); set(c2_16188, NM(151), Value(t29321), SITE(19141)); t29321; });
{
double t_16295 = f1798(q2_16290, plane2_16272, r_16259, f3_16194, T1_16279);
(void)({ const Value t29322 = c2_16188; ({ const Value t29323[] = {get(q2_16290, NM(642), SITE(19142)), Value(x02_16280), Value((num(y02_16276) - t_16295)), Value(W1_16278), Value(t_16295)}; invoke(t29322, NM(152), SITE(19143), t29323, uint32_t(5)); }); });
}
(drawn_16217->v = Value((num(drawn_16217->v) + 1.0)));
if (!equal(element(G.KIN2_1248, kind3_16260), TX(1603))) {
(void)({ const Value t29324 = get(H5_16202, NM(1094), SITE(19144)); ({ const Value t29325[] = {listed({q2_16290, Value(x02_16280), Value(({ Value t29326 = y02_16276; (num(t29326) - f1798(q2_16290, plane2_16272, r_16259, f3_16194, T1_16279)); })), Value(W1_16278), Value(f1798(q2_16290, plane2_16272, r_16259, f3_16194, T1_16279)), Value(al_16289)})}; invoke(t29324, NM(5), SITE(19145), t29325, uint32_t(1)); }); });
}
if (great2_16282) {
(void)({ const Value t29327 = get(H5_16202, NM(1196), SITE(19146)); ({ const Value t29328[] = {listed({kind3_16260, Value(x02_16280), Value(W1_16278), Value(al_16289)})}; invoke(t29327, NM(5), SITE(19147), t29328, uint32_t(1)); }); });
}
if (equal(kind3_16260, TX(1587))) {
(void)f1804(K_16187, H5_16202, q2_16290, Jmod(id_16261, 100000.0), x02_16280, (num(y02_16276) - T1_16279), W1_16278, T1_16279, al_16289);
}
return undefined;
}
// tab 48546
Value f1835(Value T4_16693, double n3_16694, double m3_16695, Value el2_16585, Value wa_16609) { Globals& G = *now_; 
Value at11_16696 = ({ const Value t30139[] = {G.SE_1304, el2_16585, G.W4_1327}; call(G.near4_1326, undefined, t30139, uint32_t(3)); }); Value o_16697 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_16698 = 0.0;
for (; (a2_16698 < 3.0); (a2_16698 = (a2_16698 + 1.0))) {
if (less(element(wa_16609, a2_16698), Value(0.001), 1)) {
{ double k_16699 = 0.0;
for (; (k_16699 < 4.0); (k_16699 = (k_16699 + 1.0))) {
{
double g_16700 = ({ Value t30143 = ({ Value t30142 = G.W4_1327; element(t30142, k_16699); }); (num(t30143) * num(element(wa_16609, a2_16698))); });
if (truthy(g_16700)) {
{
double j_16701 = (((({ double t30145 = (num(add(Value(({ double t30144 = a2_16698; (t30144 * num(G.NS_1316)); })), at11_16696)) - 1.0); (t30145 + k_16699); }) * n3_16694) + m3_16695) * 3.0);
(void)({ const Value t30146 = o_16697; const Value t30147 = Value(0.0); const Value t30148 = element(t30146, t30147); const Value t30149 = add(t30148, Value((g_16700 * num(element(T4_16693, j_16701))))); put(t30146, t30147, t30149); t30149; });
(void)({ const Value t30150 = o_16697; const Value t30151 = Value(1.0); const Value t30152 = element(t30150, t30151); const Value t30153 = add(t30152, Value((g_16700 * num(element(T4_16693, (j_16701 + 1.0)))))); put(t30150, t30151, t30153); t30153; });
(void)({ const Value t30154 = o_16697; const Value t30155 = Value(2.0); const Value t30156 = element(t30154, t30155); const Value t30157 = add(t30156, Value((g_16700 * num(element(T4_16693, (j_16701 + 2.0)))))); put(t30154, t30155, t30157); t30157; });
}
}
}
} }
}
} }
return o_16697;
}
// function 51254
Value w1937(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17879 = c.fn->held_()[0]; Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_17880 = c.fn->held_()[2]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_17901 = c[0]; 
if (truthy(get(element(l_17879, i_17901), NM(201), SITE(21642)))) {
{
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33436 = WX_17147->v; ({ const Value t33437[] = {element(l_17879, add(i_17901, Value(1.0))), element(l_17879, add(i_17901, Value(4.0))), name_17880}; invoke(t33436, NM(411), SITE(21643), t33437, uint32_t(3)); }); }));
}
for (Walk t33438(get(element(l_17879, i_17901), NM(201), SITE(21644))); t33438.next();) { Value q2_17902 = t33438.now();
(void)({ const Value t33439[] = {c2_17093->v, q2_17902, element(l_17879, add(i_17901, Value(1.0))), element(l_17879, add(i_17901, Value(2.0))), element(l_17879, add(i_17901, Value(3.0)))}; call(G.poly_1424, undefined, t33439, uint32_t(5)); });
}
}
}
return undefined;
}
// on13 51414
Value f1959(double X_18023, Value world_17095, bool pole2_18010, Value st4_17096) { 
Value q2_18024 = ({ const Value t33656 = world_17095; ({ const Value t33657[] = {Value(X_18023)}; invoke(t33656, NM(381), SITE(21761), t33657, uint32_t(1)); }); });
return ({ const Value t33661 = ({ const Value t33658 = q2_18024; !truthy(t33658) ? t33658 : Value(equal(get(q2_18024, NM(435), SITE(21762)), Value(pole2_18010))); }); !truthy(t33661) ? t33661 : Value(!truthy(get(({ const Value t33659 = world_17095; ({ const Value t33660[] = {Value(X_18023), get(st4_17096, NM(93), SITE(21763))}; invoke(t33659, NM(6), SITE(21764), t33660, uint32_t(2)); }); }), NM(427), SITE(21765)))); });
}
// function 52737
Value w2042(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18626 = c[0]; Value i_18627 = c[1]; 
return ({ const Value t35550 = c2_17093->v; const Value t35551 = element(t35550, (truthy(i_18627) ? TX(87) : TX(88))); ({ Arr* t35552 = array(1); spread(t35552, p_18626); const Value t35552r = call(t35551, t35550, t35552->a, uint32_t(t35552->n)); keep(t35552); t35552r; }); });
}
// lobe2 53190
Value f2081(Value x_18880, double y_18881, Value dir_18882, double R3_18883, double h5_18884, double turn5_18885, double a2_18886, Value own9_18887, Box* c2_17093) { Globals& G = *now_; 
if ((a2_18886 < 0.004)) {
return undefined;
}
(void)({ const Value t36238 = c2_17093->v; invoke(t36238, NM(54), SITE(23287), nullptr, uint32_t(0)); });
(void)({ const Value t36239 = c2_17093->v; ({ const Value t36240[] = {x_18880, Value(y_18881)}; invoke(t36239, NM(153), SITE(23288), t36240, uint32_t(2)); }); });
(void)({ const Value t36241 = c2_17093->v; ({ const Value t36242[] = {dir_18882, Value(1.0)}; invoke(t36241, NM(128), SITE(23289), t36242, uint32_t(2)); }); });
(void)({ const Value t36243 = c2_17093->v; ({ const Value t36244[] = {Value(turn5_18885)}; invoke(t36243, NM(526), SITE(23290), t36244, uint32_t(1)); }); });
(void)({ const Value t36245 = c2_17093->v; ({ const Value t36246[] = {Value((R3_18883 / 2.0)), Value(h5_18884)}; invoke(t36245, NM(128), SITE(23291), t36246, uint32_t(2)); }); });
Value g_18888 = ({ const Value t36247 = c2_17093->v; ({ const Value t36248[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t36247, NM(236), SITE(23292), t36248, uint32_t(6)); }); });
for (Walk t36249(G.BEAM_1378); t36249.next();) { const Value t36250 = listOf(t36249.now()); Value t_18889 = element(t36250, 0.0); Value q2_18890 = element(t36250, 1.0);
(void)({ const Value t36251 = g_18888; ({ const Value t36252[] = {t_18889, ({ const Value t36253[] = {G.LAMP_1388, Value((a2_18886 * num(q2_18890)))}; call(G.css_1312, undefined, t36253, uint32_t(2)); })}; invoke(t36251, NM(226), SITE(23293), t36252, uint32_t(2)); }); });
}
(void)({ const Value t36254 = g_18888; set(c2_17093->v, NM(49), t36254, SITE(23294)); t36254; });
if (!truthy(own9_18887)) {
{
(void)({ const Value t36255 = c2_17093->v; invoke(t36255, NM(132), SITE(23295), nullptr, uint32_t(0)); });
(void)({ const Value t36256 = c2_17093->v; ({ const Value t36257[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t36256, NM(227), SITE(23296), t36257, uint32_t(4)); }); });
}
}
(void)({ const Value t36258 = c2_17093->v; invoke(t36258, NM(134), SITE(23297), nullptr, uint32_t(0)); });
(void)({ const Value t36259 = c2_17093->v; invoke(t36259, NM(61), SITE(23298), nullptr, uint32_t(0)); });
return undefined;
}
// function 49876
Value w2096(const Call& c) { Globals& G = *now_; (void)c;     Value d_19073 = c[0]; 
return Value((num(d_19073) - ({ double t36683 = G.TAU30_1375; (t36683 * Jround((num(d_19073) / G.TAU30_1375))); })));
}
// beamOf 49882
Value f2105(Value o_19089, Box* L2_17146, Value world_17095, Box* need3_17154) { Globals& G = *now_; 
return (f2104(o_19089) ? Value(0.0) : ({ const Value t36704[] = {L2_17146->v, ({ const Value t36705[] = {get(world_17095, NM(72), SITE(23521)), Value(991.0), Value(double(i32(num(get(o_19089, NM(1), SITE(23522)))) | i32(0.0)))}; call(G.hash_29, undefined, t36705, uint32_t(3)); }), need3_17154->v}; call(G.driver2_1352, undefined, t36704, uint32_t(3)); }));
}
// function 50418
Value w2154(const Call& c) { (void)c;   Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value box10_17094 = c.fn->held_()[8]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value world_17095 = c.fn->held_()[10]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17096 = c.fn->held_()[12]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[77].b);  Value b_19260 = c[0]; 
return made(SHAPE(345), {Value((num(get(b_19260, NM(173), SITE(23704))) * 0.985)), Value(function(w2155, "draw", 0, {b_19260, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2))});
}
// lay3 53559
Value f2197(Value q2_19513, Value dir_19478, double up6_19495, double lean5_19496, Value x_19485, double y_19486) { 
(void)({ const Value t37196 = q2_19513; ({ const Value t37197[] = {dir_19478, Value(up6_19495), Value(lean5_19496), Value(1.0), x_19485, Value(y_19486)}; invoke(t37196, NM(1462), SITE(23867), t37197, uint32_t(6)); }); });
(void)({ const bool t37198 = true; set(q2_19513, NM(1161), Value(t37198), SITE(23868)); t37198; });
return undefined;
}
// full 55323
Value f2241(double X_19770, Value items_19733) { 
return ({ const Value t37816 = items_19733; ({ const Value t37817[] = {Value(function(w2242, "", 1, {Value(X_19770)}, 2))}; invoke(t37816, NM(8), SITE(24321), t37817, uint32_t(1)); }); });
}
// bottom 59876
Value f2400(Value K_20860, Value z_20861, Value i0_20862, Value N8_20863, Value x02_20864, Value dx_20865) { Globals& G = *now_; 
if ((!equal(z_20861, Value(15000.0)) || !(equal(get(({ Value t40023 = get(K_20860, NM(344), SITE(25624)); element(t40023, get(K_20860, NM(345), SITE(25625))); }), NM(1496), SITE(25626)), TX(1798)) || equal(get(({ Value t40024 = get(K_20860, NM(344), SITE(25627)); element(t40024, get(K_20860, NM(347), SITE(25628))); }), NM(1496), SITE(25629)), TX(1798))))) {
return undefined;
}
const Value t40025 = K_20860; needObject(t40025); Value c2_20866 = get(t40025, NM(99), SITE(25630)); Value css11_20867 = get(t40025, NM(188), SITE(25631)); Value L2_20868 = get(t40025, NM(190), SITE(25632)); Value on13_20869 = ({ const Value t40026[] = {K_20860, TX(1797)}; call(G.share2_1699, undefined, t40026, uint32_t(2)); }); Value al_20870 = ({ const Value t40027[] = {get(K_20860, NM(81), SITE(25633))}; call(on13_20869, undefined, t40027, uint32_t(1)); });
if (less(al_20870, Value(0.02), 0)) {
return undefined;
}
Value y02_20871 = ({ const Value t40028 = K_20860; ({ const Value t40029[] = {Value(1700.0), z_20861}; invoke(t40028, NM(261), SITE(25634), t40029, uint32_t(2)); }); }); Value y12_20872 = ({ const Value t40030 = K_20860; ({ const Value t40031[] = {Value(G.RIVER_1690), z_20861}; invoke(t40030, NM(261), SITE(25635), t40031, uint32_t(2)); }); }); Value g_20873 = ({ const Value t40032 = c2_20866; ({ const Value t40033[] = {Value(0.0), y02_20871, Value(0.0), y12_20872}; invoke(t40032, NM(225), SITE(25636), t40033, uint32_t(4)); }); });
(void)({ const Value t40034 = g_20873; ({ const Value t40035[] = {Value(0.0), ({ const Value t40036[] = {get(L2_20868, NM(238), SITE(25637)), Value(0.0)}; call(css11_20867, undefined, t40036, uint32_t(2)); })}; invoke(t40034, NM(226), SITE(25638), t40035, uint32_t(2)); }); });
(void)({ const Value t40037 = g_20873; ({ const Value t40038[] = {Value(1.0), ({ const Value t40039[] = {({ const Value t40040 = K_20860; ({ const Value t40041[] = {get(L2_20868, NM(238), SITE(25639)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L2_20868, NM(223), SITE(25640)))))}; invoke(t40040, NM(189), SITE(25641), t40041, uint32_t(3)); }); }), Value((0.34 * num(al_20870)))}; call(css11_20867, undefined, t40039, uint32_t(2)); })}; invoke(t40037, NM(226), SITE(25642), t40038, uint32_t(2)); }); });
(void)({ const Value t40042 = g_20873; set(c2_20866, NM(49), t40042, SITE(25643)); t40042; });
(void)({ const Value t40043 = c2_20866; ({ const Value t40044[] = {get(get(K_20860, NM(204), SITE(25644)), NM(0), SITE(25645)), y02_20871, Value(({ Value t40045 = get(K_20860, NM(264), SITE(25646)); (num(t40045) - num(get(get(K_20860, NM(204), SITE(25647)), NM(0), SITE(25648)))); })), Value((num(get(K_20860, NM(258), SITE(25649))) - num(y02_20871)))}; invoke(t40043, NM(235), SITE(25650), t40044, uint32_t(4)); }); });
double m3_20874 = ({ Value t40046 = get(K_20860, NM(154), SITE(25651)); (num(t40046) / num(add(z_20861, get(K_20860, NM(249), SITE(25652))))); }); Value sd_20875 = get(get(K_20860, NM(90), SITE(25653)), NM(72), SITE(25654)); double G14_20876 = 900.0;
(void)({ const Value t40047 = c2_20866; invoke(t40047, NM(132), SITE(25655), nullptr, uint32_t(0)); });
{ Box* j_20877 = box(Value((std::floor(((num(i0_20862) * num(dx_20865)) / G14_20876)) - 1.0)));
for (bool t40048 = false;; t40048 = true) { if (t40048) { j_20877 = box(j_20877->v); (j_20877->v = Value((num(j_20877->v) + 1.0)));
 } if (!({ Value t40049 = j_20877->v; less(t40049, Value((((num(add(i0_20862, N8_20863)) * num(dx_20865)) / G14_20876) + 1.0)), 2); })) break;
{

if (less(f2401(0.0, sd_20875, j_20877), Value(0.42), 1)) {
continue;
}
double X_20879 = (num(({ Value t40050 = j_20877->v; add(t40050, f2401(1.0, sd_20875, j_20877)); })) * G14_20876); Value x_20880 = ({ const Value t40051 = K_20860; ({ const Value t40052[] = {Value(X_20879), z_20861}; invoke(t40051, NM(260), SITE(25656), t40052, uint32_t(2)); }); }); double w_20881 = ((200.0 + (500.0 * num(f2401(2.0, sd_20875, j_20877)))) * m3_20874); Value y_20882 = ({ const Value t40053 = K_20860; ({ const Value t40054[] = {Value(({ double t40055 = (G.RIVER_1690 - 40.0); (t40055 + (90.0 * num(f2401(3.0, sd_20875, j_20877)))); })), z_20861}; invoke(t40053, NM(261), SITE(25657), t40054, uint32_t(2)); }); });
(void)({ const Value t40056 = c2_20866; ({ const Value t40057[] = {Value((num(x_20880) - (w_20881 / 2.0))), y_20882}; invoke(t40056, NM(139), SITE(25658), t40057, uint32_t(2)); }); });
(void)({ const Value t40058 = c2_20866; ({ const Value t40059[] = {x_20880, Value((num(y_20882) - 1.3)), add(x_20880, Value((w_20881 / 2.0))), add(y_20882, Value(0.4))}; invoke(t40058, NM(322), SITE(25659), t40059, uint32_t(4)); }); });
(void)({ const Value t40060 = c2_20866; ({ const Value t40061[] = {x_20880, add(y_20882, Value(1.0)), Value((num(x_20880) - (w_20881 / 2.0))), y_20882}; invoke(t40060, NM(322), SITE(25660), t40061, uint32_t(4)); }); });
}
} }
(void)({ const Value t40065 = ({ const Value t40062[] = {({ const Value t40063 = K_20860; ({ const Value t40064[] = {get(L2_20868, NM(238), SITE(25661)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L2_20868, NM(223), SITE(25662)))))}; invoke(t40063, NM(189), SITE(25663), t40064, uint32_t(3)); }); }), Value((0.6 * num(al_20870)))}; call(css11_20867, undefined, t40062, uint32_t(2)); }); set(c2_20866, NM(49), t40065, SITE(25664)); t40065; });
(void)({ const Value t40066 = c2_20866; invoke(t40066, NM(134), SITE(25665), nullptr, uint32_t(0)); });
return undefined;
}
// function 67986
Value w2598(const Call& c) { (void)c;     Value q2_22325 = c[0]; 
return Value((truthy(get(q2_22325, NM(1110), SITE(27610))) ? 1.0 : 0.0));
}
// function 77865
Value w2787(const Call& c) { (void)c;   const double a2_24027 = num(c.fn->held_()[0]); const double w_24028 = num(c.fn->held_()[1]); const double top2_24026 = num(c.fn->held_()[2]);  Value e_24060 = c[0]; 
return listed({listed({Value(((a2_24027 + 1.0) + ((num(e_24060) * (w_24028 - 4.0)) / 4.0))), Value((top2_24026 + 0.3))}), listed({Value(((a2_24027 + 1.0) + ((num(e_24060) * (w_24028 - 4.0)) / 4.0))), Value((top2_24026 + 1.1))})});
}
// function 80449
Value w2845(const Call& c) { (void)c;     Value __24627 = c[0]; Value e_24628 = c[1]; 
return listed({listed({Value((6.0 + (num(e_24628) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_24628) * 4.0))), Value(5.1)})});
}
// P14 81595
Value f2851(Value i2_24679, Value lo_24674, Value q2_24672, Value hi_24675, Value S37_24673) { 
return (less(i2_24679, Value(0.0), 0) ? lo_24674 : (less(i2_24679, get(q2_24672, NM(1548), SITE(30416)), 3) ? hi_24675 : element(get(S37_24673, NM(571), SITE(30415)), i2_24679)));
}
// function 81718
Value w2867(const Call& c) { (void)c;   const Value q2_24692 = c.fn->held_()[0]; Box* k_24779 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_24780 = c[0]; 
double x_24781 = ({ double t48635 = ({ double t48634 = ({ Value t48633 = ({ Value t48632 = get(q2_24692, NM(1547), SITE(30708)); element(t48632, k_24779->v); }); (num(t48633) - num(get(o_24780, NM(81), SITE(30709)))); }); (t48634 * num(get(o_24780, NM(85), SITE(30710)))); }); (t48635 - (num(get(o_24780, NM(11), SITE(30711))) / 2.0)); });
return Value(((x_24781 < (10.0 + (({ Value t48636 = get(o_24780, NM(141), SITE(30712)); (num(t48636) * num(get(o_24780, NM(141), SITE(30713)))); }) / 5.0))) && (x_24781 > ((-num(get(o_24780, NM(11), SITE(30714)))) - 2.0))));
}
// boats 84450
Value f3020(Value K_25771, Value Q_25772) { Globals& G = *now_; 
if (truthy(get(K_25771, NM(1557), SITE(32091)))) {
return undefined;
}
for (Walk t50900(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t50900.next();) { const Value t50901 = listOf(t50900.now()); Value z_25773 = element(t50901, 0.0); Value v_25774 = element(t50901, 1.0); Value G14_25775 = element(t50901, 2.0);
{
const Value t50903 = listOf(({ const Value t50902[] = {K_25771, z_25773, Value(20.0)}; call(G.span3_2414, undefined, t50902, uint32_t(3)); })); Value x02_25776 = element(t50903, 0.0); Value x12_25777 = element(t50903, 1.0); double off3_25778 = (num(v_25774) * num(get(K_25771, NM(94), SITE(32092))));
{ Box* i_25779 = box(Value(std::floor(((num(x02_25776) - off3_25778) / num(G14_25775)))));
for (bool t50904 = false;; t50904 = true) { if (t50904) { i_25779 = box(i_25779->v); (i_25779->v = Value((num(i_25779->v) + 1.0)));
 } if (!({ Value t50905 = i_25779->v; less(t50905, Value(std::ceil(((num(x12_25777) - off3_25778) / num(G14_25775)))), 2); })) break;
{

if (less(f3021(0.0, Q_25772, z_25773, i_25779), Value(0.7), 1)) {
continue;
}
double X_25781 = ((num(({ Value t50906 = i_25779->v; add(t50906, f3021(1.0, Q_25772, z_25773, i_25779)); })) * num(G14_25775)) + off3_25778);
if ((less(Value(X_25781), add(({ const Value t50907 = Q_25772; ({ const Value t50908[] = {z_25773}; invoke(t50907, NM(100), SITE(32093), t50908, uint32_t(1)); }); }), Value(14.0)), 0) || (X_25781 > (num(({ const Value t50909 = Q_25772; ({ const Value t50910[] = {z_25773}; invoke(t50909, NM(169), SITE(32094), t50910, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_25782 = ({ Value t50911 = get(K_25771, NM(154), SITE(32095)); (num(t50911) / num(add(z_25773, get(K_25771, NM(249), SITE(32096))))); }); Value P14_25783 = ({ const Value t50912[] = {K_25771, ({ const Value t50913 = K_25771; ({ const Value t50914[] = {Value(X_25781), z_25773}; invoke(t50913, NM(260), SITE(32097), t50914, uint32_t(2)); }); }), ({ const Value t50915 = K_25771; ({ const Value t50916[] = {Value(({ double t50921 = ({ Value t50919 = ({ const Value t50917 = Q_25772; ({ const Value t50918[] = {Value(X_25781)}; invoke(t50917, NM(336), SITE(32098), t50918, uint32_t(1)); }); }); (num(t50919) - G.DEEP_2450); }); (t50921 + (0.06 * std::sin(num(({ double t50920 = (num(get(K_25771, NM(94), SITE(32099))) * 0.9); add(Value(t50920), i_25779->v); }))))); })), z_25773}; invoke(t50915, NM(261), SITE(32100), t50916, uint32_t(2)); }); }), Value(m3_25782), ({ const Value t50922 = K_25771; ({ const Value t50923[] = {get(K_25771, NM(195), SITE(32101)), Value(0.7)}; invoke(t50922, NM(188), SITE(32102), t50923, uint32_t(2)); }); }), Value(Jsign(num(v_25774)))}; call(G.pen4_1916, undefined, t50912, uint32_t(6)); }); bool big3_25785 = less(f3021(2.0, Q_25772, z_25773, i_25779), Value(0.4), 0);
(void)({ const double t50924 = 0.8; set(get(K_25771, NM(99), SITE(32103)), NM(135), Value(t50924), SITE(32104)); t50924; });
if (big3_25785) {
{
(void)({ const Value t50925 = P14_25783; ({ const Value t50926[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3022(listed({Value(206.0), Value(208.0), Value(204.0)}), K_25771)}; invoke(t50925, NM(456), SITE(32105), t50926, uint32_t(2)); }); });
(void)({ const Value t50927 = P14_25783; ({ const Value t50928[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t50929 = K_25771; ({ const Value t50930[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_25771, NM(190), SITE(32106)), NM(179), SITE(32107))))))}; invoke(t50929, NM(188), SITE(32108), t50930, uint32_t(2)); }); })}; invoke(t50927, NM(456), SITE(32109), t50928, uint32_t(2)); }); });
(void)({ const Value t50931 = P14_25783; ({ const Value t50932[] = {({ const Value t50933 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t50934[] = {Value(function(w3023, "", 1, {}, 2))}; invoke(t50933, NM(41), SITE(32110), t50934, uint32_t(1)); }); })}; invoke(t50931, NM(205), SITE(32111), t50932, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t50935 = P14_25783; ({ const Value t50936[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3022(({ const Value t50938 = ({ Value t50937 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t50937, double(i32(Jmod(num(i_25779->v), 3.0)) & i32(3.0))); }); truthy(t50938) ? t50938 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_25771)}; invoke(t50935, NM(456), SITE(32112), t50936, uint32_t(2)); }); });
(void)({ const Value t50939 = P14_25783; ({ const Value t50940[] = {Value((-0.6)), Value(1.5), Value(0.24), f3022(listed({Value(180.0), Value(140.0), Value(110.0)}), K_25771)}; invoke(t50939, NM(207), SITE(32113), t50940, uint32_t(4)); }); });
(void)({ const Value t50941 = P14_25783; ({ const Value t50942[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3022(listed({Value(70.0), Value(90.0), Value(120.0)}), K_25771), Value(Jmax(1.4, (0.4 * m3_25782)))}; invoke(t50941, NM(205), SITE(32114), t50942, uint32_t(3)); }); });
}
}
(void)({ Value t50946 = get(K_25771, NM(99), SITE(32116)); ({ const Value t50945 = ({ const Value t50943 = K_25771; ({ const Value t50944[] = {G.WARM17_2357, Value(0.28)}; invoke(t50943, NM(188), SITE(32115), t50944, uint32_t(2)); }); }); set(t50946, NM(49), t50945, SITE(32117)); t50945; }); });
{ double e_25789 = 0.0;
for (; (e_25789 < 4.0); (e_25789 = (e_25789 + 1.0))) {
(void)({ const Value t50948 = get(K_25771, NM(99), SITE(32118)); ({ const Value t50949[] = {Value(({ Value t50952 = ({ const Value t50950 = P14_25783; ({ const Value t50951[] = {Value(0.0)}; invoke(t50950, NM(76), SITE(32119), t50951, uint32_t(1)); }); }); (num(t50952) - (((4.0 - e_25789) * m3_25782) * 0.6)); })), ({ const Value t50953 = P14_25783; ({ const Value t50954[] = {Value(((-0.5) - (e_25789 * 0.7)))}; invoke(t50953, NM(198), SITE(32120), t50954, uint32_t(1)); }); }), Value((((4.0 - e_25789) * m3_25782) * 1.2)), Value(1.0)}; invoke(t50948, NM(235), SITE(32121), t50949, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// night7 85044
Value w3098(const Call& c) { Globals& G = *now_; (void)c;     Value c2_26223 = c[0]; Value r_26224 = c[1]; const Value t51876 = listOf(c[2]); Value a2_26225 = element(t51876, 0.0); Value k_26226 = element(t51876, 1.0); Value t51877 = c[3]; if (t51877.undef()) t51877 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark4_26227 = t51877; Value t51878 = c[4]; if (t51878.undef()) t51878 = Value(0.95); Value deep4_26228 = t51878; 
(void)({ const Value t51879 = c2_26223; invoke(t51879, NM(54), SITE(32780), nullptr, uint32_t(0)); });
(void)({ const Value t51880 = c2_26223; ({ const Value t51881[] = {a2_26225}; invoke(t51880, NM(526), SITE(32781), t51881, uint32_t(1)); }); });
{ double i_26229 = 0.0;
for (; (i_26229 < 6.0); (i_26229 = (i_26229 + 1.0))) {
{
Value e_26230 = ({ const Value t51883[] = {Value(({ double t51884 = (1.0 - (2.0 * num(k_26226))); (t51884 + ((i_26229 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t51883, uint32_t(3)); });
(void)({ const Value t51885 = c2_26223; invoke(t51885, NM(132), SITE(32782), nullptr, uint32_t(0)); });
(void)({ const Value t51886 = c2_26223; ({ const Value t51887[] = {Value(0.0), Value(0.0), add(r_26224, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t51886, NM(146), SITE(32783), t51887, uint32_t(5)); }); });
(void)({ const Value t51888 = c2_26223; ({ const Value t51889[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_26230)) * num(add(r_26224, Value(0.7))))), add(r_26224, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_26230, Value(0.0), 0))}; invoke(t51888, NM(133), SITE(32784), t51889, uint32_t(8)); }); });
(void)({ const Value t51891 = ({ const Value t51890[] = {dark4_26227, Value((1.0 - Jpow((1.0 - num(deep4_26228)), (1.0 / 5.0))))}; call(G.css_1312, undefined, t51890, uint32_t(2)); }); set(c2_26223, NM(49), t51891, SITE(32785)); t51891; });
(void)({ const Value t51892 = c2_26223; invoke(t51892, NM(134), SITE(32786), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t51893 = c2_26223; invoke(t51893, NM(61), SITE(32787), nullptr, uint32_t(0)); });
return undefined;
}
// function 85317
Value w3110(const Call& c) { Globals& G = *now_; (void)c;   const double q2_26399 = num(c.fn->held_()[0]); const double d_26386 = num(c.fn->held_()[1]); const Value m3_26397 = c.fn->held_()[2]; const double R3_26398 = num(c.fn->held_()[3]);  Value i_26401 = c[0]; 
double a2_26402 = ((q2_26399 + ((d_26386 > 0.0) ? 0.0 : M_PI)) + ((num(i_26401) * G.TAU45_2459) / 3.0));
return listed({add(element(m3_26397, 0.0), Value(((std::cos(a2_26402) * R3_26398) * 1.25))), add(element(m3_26397, 1.0), Value(((std::sin(a2_26402) * R3_26398) * 0.52)))});
}
// lockWalls 85633
Value f3114(Value K_26448) { Globals& G = *now_; 
for (Walk t52270(({ const Value t52271[] = {K_26448}; call(G.seen_2494, undefined, t52271, uint32_t(1)); })); t52270.next();) { Value q2_26449 = t52270.now();
{
Value S37_26450 = ({ const Value t52272[] = {get(K_26448, NM(90), SITE(33028)), q2_26449}; call(G.lockState_2330, undefined, t52272, uint32_t(2)); }); const Value t52273 = K_26448; needObject(t52273); Value c2_26451 = get(t52273, NM(99), SITE(33029)); Value f3_26452 = get(t52273, NM(154), SITE(33030)); Value dz_26453 = get(t52273, NM(249), SITE(33031)); Value PX_26454 = get(t52273, NM(260), SITE(33032)); Value PY_26455 = get(t52273, NM(261), SITE(33033)); Value world_26456 = get(t52273, NM(90), SITE(33034)); double m1_26457 = (num(f3_26452) / num(add(G.Z1_2481, dz_26453))); double m0_26458 = (num(f3_26452) / num(add(G.Z0_2480, dz_26453))); double a2_26460 = ({ Value t52274 = get(q2_26449, NM(100), SITE(33035)); Jmax(num(t52274), (num(get(K_26448, NM(88), SITE(33036))) - 14.0)); }); double b_26461 = ({ Value t52275 = get(q2_26449, NM(169), SITE(33037)); Jmin(num(t52275), num(add(get(K_26448, NM(89), SITE(33038)), Value(14.0)))); }); bool stone2_26462 = !equal(get(q2_26449, NM(9), SITE(33039)), TX(1394)); Value cold3_26463 = ({ const Value t52276[] = {Value(0.0)}; call(G.tone_2491, undefined, t52276, uint32_t(1)); });
if (!stone2_26462) {
(void)f3120(K_26448, q2_26449, a2_26460, b_26461);
} else {
(void)f3123(K_26448, q2_26449, a2_26460, b_26461);
}
{ double i_26465 = 0.0;
for (; ({ double t52278 = i_26465; less(Value(t52278), get(q2_26449, NM(1548), SITE(33040)), 0); }); (i_26465 = (i_26465 + 1.0))) {
{
Value x02_26466 = ({ Value t52279 = get(q2_26449, NM(1547), SITE(33041)); element(t52279, i_26465); }); Value x12_26467 = ({ Value t52280 = get(q2_26449, NM(1547), SITE(33042)); element(t52280, (i_26465 + 1.0)); });
if ((less(x12_26467, Value(a2_26460), 0) || less(x02_26466, Value(b_26461), 1))) {
continue;
}
Value p_26468 = ({ Value t52281 = get(S37_26450, NM(571), SITE(33043)); element(t52281, i_26465); }); Value T4_26469 = (truthy(get(q2_26449, NM(77), SITE(33044))) ? ({ const Value t52282[] = {p_26468}; call(G.tone_2491, undefined, t52282, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_26470 = Jround(({ double t52283 = (num(x12_26467) - num(x02_26466)); (t52283 / G.P12_2488); })); double W6_26471 = ((num(x12_26467) - num(x02_26466)) / n3_26470); Value u_26472 = ({ const Value t52284[] = {q2_26449, Value(i_26465)}; call(G.role_2492, undefined, t52284, uint32_t(2)); });
{ double j_26479 = 0.0;
for (; (j_26479 < n3_26470); (j_26479 = (j_26479 + 1.0))) {
{
Value X_26480 = add(x02_26466, Value(((j_26479 + 0.5) * W6_26471))); Value k_26481 = ({ const Value t52286[] = {q2_26449, Value(i_26465), Value(j_26479)}; call(G.panelAt_2503, undefined, t52286, uint32_t(3)); }); double sd_26482 = (equal(k_26481, TX(2025)) ? i_26465 : ({ double t52293 = Jmod(num(({ Value t52289 = ({ Value t52288 = ({ const Value t52287[] = {q2_26449}; call(G.sum2_2504, undefined, t52287, uint32_t(1)); }); add(t52288, Value((i_26465 * 5.0))); }); add(t52289, Value(j_26479)); })), 8.0); (t52293 + (!equal(k_26481, TX(2024)) ? 0.0 : (equal(({ Value t52291; t52291 = ({ const Value t52292 = get(q2_26449, NM(1546), SITE(33046)); if (t52292.none()) goto L52290; get(t52292, NM(9), SITE(33047)); }); L52290: t52291; }), TX(1639)) ? 8.0 : (less(get(q2_26449, NM(77), SITE(33045)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_26480, Value(7.0)), Value(a2_26460), 0) || ((num(X_26480) - 7.0) > b_26461))) {
continue;
}
Value x_26483 = ({ const Value t52294[] = {X_26480, G.Z1_2481}; call(PX_26454, undefined, t52294, uint32_t(2)); }); Value y_26484 = ({ const Value t52295[] = {f3115(X_26480, world_26456), G.Z1_2481}; call(PY_26455, undefined, t52295, uint32_t(2)); });
(void)({ const Value t52296[] = {K_26448, glue({TX(2026), k_26481, TX(470), Value(sd_26482)}), Value(12.02), Value(0.0), Value(G.H3_2482), x_26483, y_26484, Value(((m1_26457 * W6_26471) / 12.0)), Value(function(w3116, "", 1, {k_26481, Value(sd_26482)}, 2)), Value(0.3)}; call(G.lay_5622, undefined, t52296, uint32_t(10)); });
(void)f3117(K_26448, q2_26449, S37_26450, Value(i_26465), k_26481, X_26480, x_26483, y_26484, ((m1_26457 * W6_26471) / 12.0), p_26468, T4_26469);
}
} }
double l_26473 = Jmax(num(x02_26466), a2_26460); double r_26474 = Jmin(num(x12_26467), b_26461); double beat3_26475 = ((std::fabs(num(({ Value t52297 = get(S37_26450, NM(755), SITE(33049)); element(t52297, i_26465); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_26448, NM(94), SITE(33048))) * 7.0)))) : 0.0);
(void)({ const Value t52298 = c2_26451; invoke(t52298, NM(132), SITE(33050), nullptr, uint32_t(0)); });
(void)({ const Value t52299 = c2_26451; ({ const Value t52300[] = {({ const Value t52301[] = {Value(l_26473), G.Z1_2481}; call(PX_26454, undefined, t52301, uint32_t(2)); }), ({ const Value t52302[] = {({ Value t52303 = f3115(Value(l_26473), world_26456); add(t52303, Value(G.H3_2482)); }), G.Z1_2481}; call(PY_26455, undefined, t52302, uint32_t(2)); })}; invoke(t52299, NM(139), SITE(33051), t52300, uint32_t(2)); }); });
(void)({ const Value t52304 = c2_26451; ({ const Value t52305[] = {({ const Value t52306[] = {Value(r_26474), G.Z1_2481}; call(PX_26454, undefined, t52306, uint32_t(2)); }), ({ const Value t52307[] = {({ Value t52308 = f3115(Value(r_26474), world_26456); add(t52308, Value(G.H3_2482)); }), G.Z1_2481}; call(PY_26455, undefined, t52307, uint32_t(2)); })}; invoke(t52304, NM(138), SITE(33052), t52305, uint32_t(2)); }); });
(void)({ const Value t52309 = c2_26451; ({ const Value t52310[] = {({ const Value t52311[] = {Value(r_26474), G.Z1_2481}; call(PX_26454, undefined, t52311, uint32_t(2)); }), ({ const Value t52312[] = {f3115(Value(r_26474), world_26456), G.Z1_2481}; call(PY_26455, undefined, t52312, uint32_t(2)); })}; invoke(t52309, NM(138), SITE(33053), t52310, uint32_t(2)); }); });
(void)({ const Value t52313 = c2_26451; ({ const Value t52314[] = {({ const Value t52315[] = {Value(l_26473), G.Z1_2481}; call(PX_26454, undefined, t52315, uint32_t(2)); }), ({ const Value t52316[] = {f3115(Value(l_26473), world_26456), G.Z1_2481}; call(PY_26455, undefined, t52316, uint32_t(2)); })}; invoke(t52313, NM(138), SITE(33054), t52314, uint32_t(2)); }); });
(void)({ const Value t52317 = c2_26451; invoke(t52317, NM(137), SITE(33055), nullptr, uint32_t(0)); });
{ double j_26486 = 0.0;
for (; (j_26486 < n3_26470); (j_26486 = (j_26486 + 1.0))) {
if (equal(({ const Value t52319[] = {q2_26449, Value(i_26465), Value(j_26486)}; call(G.panelAt_2503, undefined, t52319, uint32_t(3)); }), TX(148))) {
for (Walk t52320(listed({Value((-5.1)), Value(0.5)})); t52320.next();) { Value e_26487 = t52320.now();
{
Value X_26488 = add(add(x02_26466, Value(((j_26486 + 0.5) * W6_26471))), e_26487);
if ((less(add(X_26488, Value(5.0)), Value(l_26473), 0) || less(X_26488, Value(r_26474), 1))) {
continue;
}
Value y_26489 = ({ const Value t52321[] = {add(f3115(X_26488, world_26456), Value(4.75)), G.Z1_2481}; call(PY_26455, undefined, t52321, uint32_t(2)); }); double h4_26490 = (3.0 * m1_26457);
(void)({ const Value t52322 = c2_26451; ({ const Value t52323[] = {({ const Value t52324[] = {X_26488, G.Z1_2481}; call(PX_26454, undefined, t52324, uint32_t(2)); }), y_26489}; invoke(t52322, NM(139), SITE(33056), t52323, uint32_t(2)); }); });
(void)({ const Value t52325 = c2_26451; ({ const Value t52326[] = {({ const Value t52327[] = {X_26488, G.Z1_2481}; call(PX_26454, undefined, t52327, uint32_t(2)); }), add(y_26489, Value(h4_26490))}; invoke(t52325, NM(138), SITE(33057), t52326, uint32_t(2)); }); });
(void)({ const Value t52328 = c2_26451; ({ const Value t52329[] = {({ const Value t52330[] = {add(X_26488, Value(4.6)), G.Z1_2481}; call(PX_26454, undefined, t52330, uint32_t(2)); }), add(y_26489, Value(h4_26490))}; invoke(t52328, NM(138), SITE(33058), t52329, uint32_t(2)); }); });
(void)({ const Value t52331 = c2_26451; ({ const Value t52332[] = {({ const Value t52333[] = {add(X_26488, Value(4.6)), G.Z1_2481}; call(PX_26454, undefined, t52333, uint32_t(2)); }), y_26489}; invoke(t52331, NM(138), SITE(33059), t52332, uint32_t(2)); }); });
(void)({ const Value t52334 = c2_26451; invoke(t52334, NM(137), SITE(33060), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t52337 = ({ const Value t52335 = K_26448; ({ const Value t52336[] = {T4_26469, Value(((0.06 + (0.2 * (1.0 - num(p_26468)))) + (0.08 * beat3_26475)))}; invoke(t52335, NM(188), SITE(33061), t52336, uint32_t(2)); }); }); set(c2_26451, NM(49), t52337, SITE(33062)); t52337; });
(void)({ const Value t52338 = c2_26451; ({ const Value t52339[] = {TX(194)}; invoke(t52338, NM(134), SITE(33063), t52339, uint32_t(1)); }); });
(void)({ const Value t52340 = c2_26451; invoke(t52340, NM(132), SITE(33064), nullptr, uint32_t(0)); });
(void)({ const Value t52341 = c2_26451; ({ const Value t52342[] = {({ const Value t52343[] = {Value(l_26473), G.Z0_2480}; call(PX_26454, undefined, t52343, uint32_t(2)); }), ({ const Value t52344[] = {({ Value t52345 = f3115(Value(l_26473), world_26456); add(t52345, Value(G.H3_2482)); }), G.Z0_2480}; call(PY_26455, undefined, t52344, uint32_t(2)); })}; invoke(t52341, NM(139), SITE(33065), t52342, uint32_t(2)); }); });
(void)({ const Value t52346 = c2_26451; ({ const Value t52347[] = {({ const Value t52348[] = {Value(r_26474), G.Z0_2480}; call(PX_26454, undefined, t52348, uint32_t(2)); }), ({ const Value t52349[] = {({ Value t52350 = f3115(Value(r_26474), world_26456); add(t52350, Value(G.H3_2482)); }), G.Z0_2480}; call(PY_26455, undefined, t52349, uint32_t(2)); })}; invoke(t52346, NM(138), SITE(33066), t52347, uint32_t(2)); }); });
(void)({ const Value t52351 = c2_26451; ({ const Value t52352[] = {({ const Value t52353[] = {Value(r_26474), G.Z1_2481}; call(PX_26454, undefined, t52353, uint32_t(2)); }), ({ const Value t52354[] = {({ Value t52355 = f3115(Value(r_26474), world_26456); add(t52355, Value(G.H3_2482)); }), G.Z1_2481}; call(PY_26455, undefined, t52354, uint32_t(2)); })}; invoke(t52351, NM(138), SITE(33067), t52352, uint32_t(2)); }); });
(void)({ const Value t52356 = c2_26451; ({ const Value t52357[] = {({ const Value t52358[] = {Value(l_26473), G.Z1_2481}; call(PX_26454, undefined, t52358, uint32_t(2)); }), ({ const Value t52359[] = {({ Value t52360 = f3115(Value(l_26473), world_26456); add(t52360, Value(G.H3_2482)); }), G.Z1_2481}; call(PY_26455, undefined, t52359, uint32_t(2)); })}; invoke(t52356, NM(138), SITE(33068), t52357, uint32_t(2)); }); });
(void)({ const Value t52361 = c2_26451; invoke(t52361, NM(137), SITE(33069), nullptr, uint32_t(0)); });
(void)({ const Value t52363 = ({ const Value t52362[] = {K_26448, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T4_26469}; call(G.lit3_2490, undefined, t52362, uint32_t(4)); }); set(c2_26451, NM(49), t52363, SITE(33070)); t52363; });
(void)({ const Value t52364 = c2_26451; invoke(t52364, NM(134), SITE(33071), nullptr, uint32_t(0)); });
double zl_26476 = 33.0; Value y02_26477 = ({ const Value t52365[] = {Value((num(({ Value t52366 = f3115(Value(l_26473), world_26456); add(t52366, Value(G.H3_2482)); })) - 0.06)), Value(zl_26476)}; call(PY_26455, undefined, t52365, uint32_t(2)); }); Value y12_26478 = ({ const Value t52367[] = {Value((num(({ Value t52368 = f3115(Value(r_26474), world_26456); add(t52368, Value(G.H3_2482)); })) - 0.06)), Value(zl_26476)}; call(PY_26455, undefined, t52367, uint32_t(2)); });
(void)({ const Value t52369 = c2_26451; invoke(t52369, NM(132), SITE(33072), nullptr, uint32_t(0)); });
{ double X_26491 = (std::ceil((l_26473 / 6.0)) * 6.0);
for (; (X_26491 < r_26474); (void)(X_26491 = (X_26491 + 6.0))) {
{
if ((({ double t52371 = (X_26491 - 1.9); less(Value(t52371), add(x02_26466, Value(1.0)), 0); }) || ({ double t52372 = (X_26491 + 1.9); (t52372 > (num(x12_26467) - 1.0)); }))) {
continue;
}
(void)({ const Value t52373 = c2_26451; ({ const Value t52374[] = {({ const Value t52375[] = {Value((X_26491 - 1.9)), Value(zl_26476)}; call(PX_26454, undefined, t52375, uint32_t(2)); }), ({ const Value t52376[] = {Value((num(({ Value t52377 = f3115(Value(X_26491), world_26456); add(t52377, Value(G.H3_2482)); })) - 0.06)), Value(zl_26476)}; call(PY_26455, undefined, t52376, uint32_t(2)); })}; invoke(t52373, NM(139), SITE(33073), t52374, uint32_t(2)); }); });
(void)({ const Value t52378 = c2_26451; ({ const Value t52379[] = {({ const Value t52380[] = {Value((X_26491 + 1.9)), Value(zl_26476)}; call(PX_26454, undefined, t52380, uint32_t(2)); }), ({ const Value t52381[] = {Value((num(({ Value t52382 = f3115(Value(X_26491), world_26456); add(t52382, Value(G.H3_2482)); })) - 0.06)), Value(zl_26476)}; call(PY_26455, undefined, t52381, uint32_t(2)); })}; invoke(t52378, NM(138), SITE(33074), t52379, uint32_t(2)); }); });
}
} }
(void)({ const Value t52387 = ({ const Value t52383 = K_26448; ({ const Value t52384[] = {({ const Value t52385 = K_26448; ({ const Value t52386[] = {T4_26469, G.WHITE19_2484, Value(0.45)}; invoke(t52385, NM(189), SITE(33075), t52386, uint32_t(3)); }); }), Value(0.95)}; invoke(t52383, NM(188), SITE(33076), t52384, uint32_t(2)); }); }); set(c2_26451, NM(131), t52387, SITE(33077)); t52387; });
(void)({ const double t52388 = Jmax(1.4, (0.14 * m0_26458)); set(c2_26451, NM(135), Value(t52388), SITE(33078)); t52388; });
(void)({ const Value t52389 = c2_26451; invoke(t52389, NM(136), SITE(33079), nullptr, uint32_t(0)); });
(void)({ const Value t52392 = ({ const Value t52390 = K_26448; ({ const Value t52391[] = {T4_26469, Value(0.22)}; invoke(t52390, NM(188), SITE(33080), t52391, uint32_t(2)); }); }); set(c2_26451, NM(131), t52392, SITE(33081)); t52392; });
(void)({ const double t52393 = Jmax(5.0, (0.7 * m0_26458)); set(c2_26451, NM(135), Value(t52393), SITE(33082)); t52393; });
(void)({ const Value t52394 = c2_26451; invoke(t52394, NM(136), SITE(33083), nullptr, uint32_t(0)); });
(void)({ y02_26477; undefined; });
(void)({ y12_26478; undefined; });
(void)({ u_26472; undefined; });
}
} }
for (Walk t52395(get(q2_26449, NM(1547), SITE(33084))); t52395.next();) { Value x_26492 = t52395.now();
if ((less(x_26492, Value((a2_26460 - 4.0)), 1) && less(x_26492, Value((b_26461 + 4.0)), 0))) {
(void)f3125(K_26448, q2_26449, S37_26450, x_26492);
}
}
(void)({ cold3_26463; undefined; });
}
}
return undefined;
}
// strip4 85897
Value f3134(Value a2_26626, Value b_26627, double d0_26628, double d1_26629, Value col_26630, Value c2_26623, Value p_26624) { 
(void)({ const Value t52744 = c2_26623; invoke(t52744, NM(132), SITE(33263), nullptr, uint32_t(0)); });
(void)({ const Value t52745 = c2_26623; ({ Arr* t52746 = array(1); spread(t52746, ({ const Value t52747[] = {a2_26626, Value(0.02), Value(d0_26628)}; call(p_26624, undefined, t52747, uint32_t(3)); })); const Value t52746r = invoke(t52745, NM(139), SITE(33264), t52746->a, uint32_t(t52746->n)); keep(t52746); t52746r; }); });
(void)({ const Value t52748 = c2_26623; ({ Arr* t52749 = array(1); spread(t52749, ({ const Value t52750[] = {b_26627, Value(0.02), Value(d0_26628)}; call(p_26624, undefined, t52750, uint32_t(3)); })); const Value t52749r = invoke(t52748, NM(138), SITE(33265), t52749->a, uint32_t(t52749->n)); keep(t52749); t52749r; }); });
(void)({ const Value t52751 = c2_26623; ({ Arr* t52752 = array(1); spread(t52752, ({ const Value t52753[] = {b_26627, Value(0.02), Value(d1_26629)}; call(p_26624, undefined, t52753, uint32_t(3)); })); const Value t52752r = invoke(t52751, NM(138), SITE(33266), t52752->a, uint32_t(t52752->n)); keep(t52752); t52752r; }); });
(void)({ const Value t52754 = c2_26623; ({ Arr* t52755 = array(1); spread(t52755, ({ const Value t52756[] = {a2_26626, Value(0.02), Value(d1_26629)}; call(p_26624, undefined, t52756, uint32_t(3)); })); const Value t52755r = invoke(t52754, NM(138), SITE(33267), t52755->a, uint32_t(t52755->n)); keep(t52755); t52755r; }); });
(void)({ const Value t52757 = c2_26623; invoke(t52757, NM(137), SITE(33268), nullptr, uint32_t(0)); });
(void)({ const Value t52758 = col_26630; set(c2_26623, NM(49), t52758, SITE(33269)); t52758; });
(void)({ const Value t52759 = c2_26623; invoke(t52759, NM(134), SITE(33270), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 86964
Value f3168(Value q2_26859, Value B8_26846, Value x_26849, Value P14_26848) { 
(void)({ const Value t53306 = B8_26846; ({ const Value t53307[] = {listed({listed({listed({add(x_26849, Value((num(q2_26859) * 1.78))), Value(0.0)}), listed({add(x_26849, Value((num(q2_26859) * 1.8))), Value(1.5)}), listed({add(x_26849, Value((num(q2_26859) * 1.5))), Value(2.3)})}), listed({listed({add(x_26849, Value((num(q2_26859) * 1.8))), Value(1.5)}), listed({add(x_26849, Value((num(q2_26859) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B8_26846, NM(191), SITE(33599)))))), Value(1.0), ({ const Value t53308[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P14_26848, undefined, t53308, uint32_t(1)); })}; invoke(t53306, NM(205), SITE(33600), t53307, uint32_t(4)); }); });
(void)({ const Value t53309 = B8_26846; ({ const Value t53310[] = {Value((num(add(x_26849, Value((num(q2_26859) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t53311[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P14_26848, undefined, t53311, uint32_t(1)); })}; invoke(t53309, NM(227), SITE(33601), t53310, uint32_t(5)); }); });
return undefined;
}
// r 87262
Value w3193(const Call& c) { Globals& G = *now_; (void)c;   const Value o_27053 = c.fn->held_()[0];  Value n3_27076 = c[0]; Value q2_27077 = c[1]; 
return ({ const Value t53746[] = {({ const Value t53747 = get(o_27053, NM(1), SITE(33905)); truthy(t53747) ? t53747 : Value(5.0); }), q2_27077, n3_27076}; call(G.hash_29, undefined, t53746, uint32_t(3)); });
}
// function 87344
Value w3198(const Call& c) { (void)c;   const Value x_27100 = c.fn->held_()[0]; const Value R3_27101 = c.fn->held_()[1]; const Value h4_27107 = c.fn->held_()[2];  Value __27114 = c[0]; Value i_27115 = c[1]; 
double a2_27116 = (M_PI * (1.0 - (num(i_27115) / 24.0)));
return listed({add(x_27100, Value((std::cos(a2_27116) * num(R3_27101)))), Value(((std::sin(a2_27116) * num(R3_27101)) * num(h4_27107)))});
}
// house5 87924
Value f3215(Value K_27218, Value P14_27219, Value r_27220, Value mat5_27221, double i_27222, double G14_27223, Value name_27224) { Globals& G = *now_; 
const Value t54028 = K_27218; needObject(t54028); Value L2_27225 = get(t54028, NM(190), SITE(34089)); Value c2_27226 = get(t54028, NM(99), SITE(34090)); Value kind3_27228 = (truthy(double(i32(i_27222) & i32(1.0))) ? ({ const Value t54031 = ({ const Value t54029 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t54030[] = {Value(function(w3217, "", 1, {Value(i_27222), K_27218}, 2))}; invoke(t54029, NM(41), SITE(34091), t54030, uint32_t(1)); }); }); ({ const Value t54032[] = {Value(function(w3218, "", 1, {Value(i_27222), K_27218}, 2))}; invoke(t54031, NM(326), SITE(34092), t54032, uint32_t(1)); }); }) : Value(f3216(i_27222, K_27218))); Value wall4_27229 = ({ const Value t54033[] = {({ Value t54035 = G.HULL4_2571; element(t54035, double(i32((num(({ const Value t54034[] = {Value(2.0)}; call(r_27220, undefined, t54034, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27221, undefined, t54033, uint32_t(1)); }); Value dark4_27230 = ({ const Value t54036[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_27221, undefined, t54036, uint32_t(1)); }); Value col_27231 = ({ Value t54038 = listed({G.CYAN2_2566, G.AMBER3_2568, G.ROSE3_2569, G.MINT2_2570, G.VIOLET2_2567}); element(t54038, double(i32((num(({ const Value t54037[] = {Value(3.0)}; call(r_27220, undefined, t54037, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm14_27232 = ({ const Value t54039 = K_27218; ({ const Value t54040[] = {({ const Value t54041 = K_27218; ({ const Value t54042[] = {({ const Value t54043 = mat5_27221; ({ const Value t54044[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t54043, NM(1593), SITE(34093), t54044, uint32_t(1)); }); }), G.WARM20_2563, Value((0.82 * num(({ const Value t54045 = L2_27225; ({ const Value t54046[] = {({ const Value t54047[] = {Value(4.0)}; call(r_27220, undefined, t54047, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t54045, NM(171), SITE(34094), t54046, uint32_t(4)); }); }))))}; invoke(t54041, NM(189), SITE(34095), t54042, uint32_t(3)); }); })}; invoke(t54039, NM(188), SITE(34096), t54040, uint32_t(1)); }); });

if (equal(kind3_27228, Value(0.0))) {
{
(void)f3196(K_27218, P14_27219, Value(9.0), Value(8.4), made(SHAPE(499), {mat5_27221, Value(i_27222), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3221(9.0, MISSING, P14_27219, dark4_27230, warm14_27232, L2_27225, K_27218);
(void)f3219(9.0, 8.6, 1.1, MISSING, P14_27219, name_27224, mat5_27221, K_27218, col_27231, L2_27225, r_27220);
}
} else {
if (equal(kind3_27228, Value(1.0))) {
{
for (Walk t54048(({ Arr* t54050 = array(3); t54050->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t54050->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t54050, (less(({ const Value t54051[] = {Value(6.0)}; call(r_27220, undefined, t54051, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t54050}; })); t54048.next();) { const Value t54049 = listOf(t54048.now()); Value x_27245 = element(t54049, 0.0); Value y_27246 = element(t54049, 1.0); Value w_27247 = element(t54049, 2.0);
{
(void)({ const Value t54052 = P14_27219; ({ const Value t54053[] = {listed({listed({add(x_27245, Value(1.0)), y_27246}), listed({x_27245, add(y_27246, Value(0.4)), x_27245, add(y_27246, Value(2.2))}), listed({x_27245, add(y_27246, Value(4.2)), add(x_27245, Value(1.2)), add(y_27246, Value(4.4))}), listed({Value((num(add(x_27245, w_27247)) - 1.2)), add(y_27246, Value(4.4))}), listed({add(x_27245, w_27247), add(y_27246, Value(4.2)), add(x_27245, w_27247), add(y_27246, Value(2.2))}), listed({add(x_27245, w_27247), add(y_27246, Value(0.4)), Value((num(add(x_27245, w_27247)) - 1.0)), y_27246})}), wall4_27229}; invoke(t54052, NM(456), SITE(34097), t54053, uint32_t(2)); }); });
(void)({ const Value t54054 = P14_27219; ({ const Value t54055[] = {listed({listed({listed({add(x_27245, Value((num(w_27247) * 0.3))), add(y_27246, Value(0.1))}), listed({add(x_27245, Value((num(w_27247) * 0.3))), add(y_27246, Value(4.3))})}), listed({listed({add(x_27245, Value((num(w_27247) * 0.7))), add(y_27246, Value(0.1))}), listed({add(x_27245, Value((num(w_27247) * 0.7))), add(y_27246, Value(4.3))})})}), null, Value(0.7)}; invoke(t54054, NM(205), SITE(34098), t54055, uint32_t(3)); }); });
{ double e_27248 = 0.0;
for (; ({ double t54057 = e_27248; (t54057 < std::floor((num(w_27247) / 3.4))); }); (e_27248 = (e_27248 + 1.0))) {
if (truthy(({ const Value t54059 = y_27246; truthy(t54059) ? t54059 : Value((std::fabs((num(({ Value t54058 = add(x_27245, Value(2.0)); add(t54058, Value((e_27248 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t54060 = P14_27219; ({ const Value t54061[] = {({ Value t54062 = add(x_27245, Value(2.0)); add(t54062, Value((e_27248 * 3.4))); }), add(y_27246, Value(2.5)), Value(0.85), ({ const Value t54063[] = {K_27218, ({ const Value t54064[] = {Value(i_27222), Value(e_27248), Value(double(i32(num(y_27246)) | i32(0.0)))}; call(G.hash_29, undefined, t54064, uint32_t(3)); })}; call(G.pane3_1915, undefined, t54063, uint32_t(2)); }), Value(true)}; invoke(t54060, NM(207), SITE(34099), t54061, uint32_t(5)); }); });
}
} }
}
}
(void)f3221(9.0, MISSING, P14_27219, dark4_27230, warm14_27232, L2_27225, K_27218);
(void)f3219(9.0, (less(({ const Value t54065[] = {Value(6.0)}; call(r_27220, undefined, t54065, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P14_27219, name_27224, mat5_27221, K_27218, col_27231, L2_27225, r_27220);
}
} else {
if (equal(kind3_27228, Value(2.0))) {
{
(void)({ const Value t54066 = P14_27219; ({ const Value t54067[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall4_27229}; invoke(t54066, NM(456), SITE(34100), t54067, uint32_t(2)); }); });
for (Walk t54068(listed({Value(0.82), Value(0.64)})); t54068.next();) { Value u_27249 = t54068.now();
(void)({ const Value t54069 = P14_27219; ({ const Value t54070[] = {listed({({ const Value t54071 = global(NM(126), SITE(34101)); ({ const Value t54072[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w3222, "", 2, {u_27249}, 2))}; invoke(t54071, NM(127), SITE(34102), t54072, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t54069, NM(205), SITE(34103), t54070, uint32_t(3)); }); });
}
(void)({ const Value t54073 = P14_27219; ({ const Value t54074[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm14_27232}; invoke(t54073, NM(456), SITE(34104), t54074, uint32_t(2)); }); });
(void)({ const Value t54075 = P14_27219; ({ const Value t54076[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t54075, NM(205), SITE(34105), t54076, uint32_t(3)); }); });
if (less(({ const Value t54077[] = {Value(7.0)}; call(r_27220, undefined, t54077, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t54078 = P14_27219; ({ const Value t54079[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t54080[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_27221, undefined, t54080, uint32_t(1)); })}; invoke(t54078, NM(456), SITE(34106), t54079, uint32_t(2)); }); });
}
}
(void)f3219(9.0, 7.3, 1.05, 0.0, P14_27219, name_27224, mat5_27221, K_27218, col_27231, L2_27225, r_27220);
}
} else {
if (equal(kind3_27228, Value(3.0))) {
{
double h4_27253 = (8.0 + (5.0 * num(({ const Value t54081[] = {Value(8.0)}; call(r_27220, undefined, t54081, uint32_t(1)); }))));
(void)({ const Value t54082 = P14_27219; ({ const Value t54083[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_27253 * 0.6))}), listed({Value(1.6), Value(h4_27253), Value(5.0), Value(h4_27253)}), listed({Value(11.0), Value((h4_27253 * 1.04))}), listed({Value(16.6), Value(h4_27253), Value(16.8), Value((h4_27253 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall4_27229}; invoke(t54082, NM(456), SITE(34107), t54083, uint32_t(2)); }); });
(void)({ const Value t54084 = c2_27226; const Value t54086 = get(t54084, NM(151), SITE(34108)); const double t54087 = (num(t54086) * 0.45); set(t54084, NM(151), Value(t54087), SITE(34109)); t54087; });
(void)({ const Value t54088 = P14_27219; ({ const Value t54089[] = {({ const Value t54090 = global(NM(126), SITE(34110)); ({ const Value t54091[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w3223, "", 2, {Value(h4_27253)}, 2))}; invoke(t54090, NM(127), SITE(34111), t54091, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t54088, NM(205), SITE(34112), t54089, uint32_t(3)); }); });
(void)({ const Value t54092 = c2_27226; const Value t54094 = get(t54092, NM(151), SITE(34113)); const double t54095 = (num(t54094) / 0.45); set(t54092, NM(151), Value(t54095), SITE(34114)); t54095; });
{ double y_27256 = 4.0;
for (; (y_27256 < (h4_27253 - 2.0)); (void)(y_27256 = (y_27256 + 3.4))) {
{ double e_27257 = 0.0;
for (; (e_27257 < 4.0); (e_27257 = (e_27257 + 1.0))) {
(void)({ const Value t54098 = P14_27219; ({ const Value t54099[] = {listed({listed({Value((3.4 + (e_27257 * 3.4))), Value(y_27256)}), listed({Value((3.4 + (e_27257 * 3.4))), Value((y_27256 + 1.7)), Value((4.2 + (e_27257 * 3.4))), Value((y_27256 + 1.7))}), listed({Value((5.0 + (e_27257 * 3.4))), Value((y_27256 + 1.7)), Value((5.0 + (e_27257 * 3.4))), Value(y_27256)})}), ({ const Value t54100[] = {K_27218, ({ const Value t54101[] = {Value(i_27222), Value(e_27257), Value(double(i32(y_27256) | i32(0.0)))}; call(G.hash_29, undefined, t54101, uint32_t(3)); })}; call(G.pane3_1915, undefined, t54100, uint32_t(2)); })}; invoke(t54098, NM(456), SITE(34115), t54099, uint32_t(2)); }); });
} }
} }
(void)f3221(9.0, MISSING, P14_27219, dark4_27230, warm14_27232, L2_27225, K_27218);
(void)f3219(9.0, (h4_27253 + 0.8), MISSING, MISSING, P14_27219, name_27224, mat5_27221, K_27218, col_27231, L2_27225, r_27220);
}
} else {
{
double tall_27258 = (2.0 + double(i32((num(({ const Value t54102[] = {Value(9.0)}; call(r_27220, undefined, t54102, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3219(9.0, (1.55 + (tall_27258 * 4.0)), 1.1, 0.7, P14_27219, name_27224, mat5_27221, K_27218, col_27231, L2_27225, r_27220);
{ double e_27259 = 0.0;
for (; (e_27259 < 3.0); (e_27259 = (e_27259 + 1.0))) {
{ double y_27260 = 0.0;
for (; (y_27260 < tall_27258); (y_27260 = (y_27260 + 1.0))) {
{
(void)({ const Value t54105 = P14_27219; ({ const Value t54106[] = {Value((0.6 + (e_27259 * 5.8))), Value((1.2 + (y_27260 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t54108 = double(i32(y_27260) & i32(1.0)); double(i32(t54108) ^ i32(double(i32(e_27259) & i32(1.0)))); })) ? wall4_27229 : ({ const Value t54107[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_27221, undefined, t54107, uint32_t(1)); }))}; invoke(t54105, NM(204), SITE(34116), t54106, uint32_t(5)); }); });
if (truthy(({ const bool t54109 = !(e_27259 == 1.0); t54109 ? Value(t54109) : Value(y_27260); }))) {
(void)({ const Value t54110 = P14_27219; ({ const Value t54111[] = {Value((1.6 + (e_27259 * 5.8))), Value((2.2 + (y_27260 * 4.0))), Value(3.2), Value(1.6), ({ const Value t54112[] = {K_27218, ({ const Value t54113[] = {Value(i_27222), Value(e_27259), Value(y_27260)}; call(G.hash_29, undefined, t54113, uint32_t(3)); })}; call(G.pane3_1915, undefined, t54112, uint32_t(2)); })}; invoke(t54110, NM(204), SITE(34117), t54111, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t54114 = P14_27219; ({ const Value t54115[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t54114, NM(205), SITE(34118), t54115, uint32_t(3)); }); });
(void)({ const Value t54116 = P14_27219; ({ const Value t54117[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t54118[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_27221, undefined, t54118, uint32_t(1)); })}; invoke(t54116, NM(203), SITE(34119), t54117, uint32_t(2)); }); });
(void)f3221(9.0, 1.25, P14_27219, dark4_27230, warm14_27232, L2_27225, K_27218);
(void)f3200(K_27218, P14_27219, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t54119[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_27221, undefined, t54119, uint32_t(1)); }), dark4_27230);
}
}
}
}
}
return undefined;
}
// function 88999
Value w3253(const Call& c) { (void)c;   const Value z_27468 = c.fn->held_()[0]; const Value world_27479 = c.fn->held_()[1];  Value q2_27519 = c[0]; 
return Value(((((equal(get(q2_27519, NM(9), SITE(34505)), TX(159)) && ({ Value t54746 = get(q2_27519, NM(74), SITE(34506)); less(t54746, Value((num(z_27468) * 0.8)), 3); })) && less(get(q2_27519, NM(74), SITE(34507)), Value(2000.0), 0)) && !truthy(({ const Value t54747 = get(get(world_27479, NM(62), SITE(34508)), NM(1401), SITE(34509)); ({ const Value t54748[] = {get(q2_27519, NM(140), SITE(34510))}; invoke(t54747, NM(10), SITE(34511), t54748, uint32_t(1)); }); }))) && !equal(get(q2_27519, NM(140), SITE(34512)), TX(2061))));
}
// function 89564
Value w3296(const Call& c) { (void)c;   const Value K_27864 = c.fn->held_()[0];  Value __27895 = c[0]; Value e_27896 = c[1]; 
return Value(Jmod(num(add(e_27896, Value(std::floor((num(get(K_27864, NM(94), SITE(34989))) * 3.0))))), 3.0));
}
// function 90445
Value w3387(const Call& c) { (void)c;   const double x_28485 = num(c.fn->held_()[0]); const double pw_28495 = num(c.fn->held_()[1]); const double y_28496 = num(c.fn->held_()[2]);  Value d_28497 = c[0]; 
return listed({listed({Value((x_28485 + ((num(d_28497) * pw_28495) * 0.46))), Value(0.6)}), listed({Value((x_28485 + ((num(d_28497) * pw_28495) * 0.46))), Value(y_28496)})});
}
// function 90549
Value w3398(const Call& c) { (void)c;   const double a2_28552 = num(c.fn->held_()[0]); const double w_28553 = num(c.fn->held_()[1]);  Value __28574 = c[0]; Value e_28575 = c[1]; 
return listed({listed({Value(((a2_28552 + 0.5) + ((num(e_28575) * w_28553) * 0.055))), Value(0.0)}), listed({Value(((a2_28552 + 0.62) + ((num(e_28575) * w_28553) * 0.055))), Value(1.0)})});
}
// farwall 92368
Value f3466(Value K_29157) { Globals& G = *now_; 
if ((!truthy(get(({ Value t59074 = get(K_29157, NM(344), SITE(36623)); element(t59074, get(K_29157, NM(345), SITE(36624))); }), NM(1152), SITE(36625))) && !truthy(get(({ Value t59075 = get(K_29157, NM(344), SITE(36626)); element(t59075, get(K_29157, NM(347), SITE(36627))); }), NM(1152), SITE(36628))))) {
return undefined;
}
const Value t59076 = K_29157; needObject(t59076); Value L2_29158 = get(t59076, NM(190), SITE(36629)); Value css11_29159 = get(t59076, NM(188), SITE(36630)); Value mixc12_29160 = get(t59076, NM(189), SITE(36631)); Value f3_29161 = get(t59076, NM(154), SITE(36632)); Value dz_29162 = get(t59076, NM(249), SITE(36633)); Value PX_29163 = get(t59076, NM(260), SITE(36634)); Value PY_29164 = get(t59076, NM(261), SITE(36635)); Value world_29165 = get(t59076, NM(90), SITE(36636)); Value c2_29166 = get(t59076, NM(99), SITE(36637)); Value z_29167 = add(get(K_29157, NM(1359), SITE(36638)), Value(0.7)); double m3_29168 = (num(f3_29161) / num(add(z_29167, dz_29162))); Value F6_29169 = ({ const Value t59077[] = {K_29157}; call(G.near6_1913, undefined, t59077, uint32_t(1)); }); double thin2_29170 = (1.0 - (0.8 * num(({ const Value t59078[] = {Value(((num(get(K_29157, NM(343), SITE(36639))) * m3_29168) / 14.0))}; call(G.clamp_25, undefined, t59078, uint32_t(1)); }))));
for (Walk t59079(({ const Value t59081[] = {K_29157, Value(10.0), Value(function(w3467, "", 1, {K_29157}, 2))}; call(G.runs2_2775, undefined, t59081, uint32_t(3)); })); t59079.next();) { const Value t59080 = listOf(t59079.now()); Value a2_29172 = element(t59080, 0.0); Value b_29173 = element(t59080, 1.0);
{
(void)({ const Value t59082[] = {K_29157, a2_29172, b_29173, z_29167, Value((-0.2)), Value(1.05), ({ const Value t59083[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_29169, undefined, t59083, uint32_t(1)); })}; call(G.band2_2776, undefined, t59082, uint32_t(7)); });
(void)({ const Value t59084[] = {K_29157, a2_29172, b_29173, z_29167, Value(0.93), Value(1.05), ({ const Value t59085[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_29169, undefined, t59085, uint32_t(1)); })}; call(G.band2_2776, undefined, t59084, uint32_t(7)); });
for (Walk t59086(({ const Value t59088[] = {K_29157, Value(10.0), Value(function(w3468, "", 1, {a2_29172, b_29173, world_29165}, 2))}; call(G.runs2_2775, undefined, t59088, uint32_t(3)); })); t59086.next();) { const Value t59087 = listOf(t59086.now()); Value p_29175 = element(t59087, 0.0); Value q2_29176 = element(t59087, 1.0);
{
bool clear_29177 = less(({ const Value t59089[] = {get(world_29165, NM(72), SITE(36640)), Value(4812.0), Value(std::floor((num(p_29175) / 400.0)))}; call(G.hash_29, undefined, t59089, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t59090[] = {K_29157, p_29175, q2_29176, z_29167, Value(1.05), Value(3.1), (clear_29177 ? ({ const Value t59091[] = {({ const Value t59092[] = {({ const Value t59093 = L2_29158; ({ const Value t59094[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t59093, NM(229), SITE(36641), t59094, uint32_t(1)); }); }), get(L2_29158, NM(238), SITE(36642)), Value(0.5)}; call(mixc12_29160, undefined, t59092, uint32_t(3)); }), Value(0.34)}; call(css11_29159, undefined, t59091, uint32_t(2)); }) : ({ const Value t59095[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_29169, undefined, t59095, uint32_t(1)); }))}; call(G.band2_2776, undefined, t59090, uint32_t(7)); });
if (!clear_29177) {
(void)({ const Value t59096[] = {K_29157, p_29175, q2_29176, z_29167, Value(1.7), Value(1.86), ({ const Value t59097[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_29169, undefined, t59097, uint32_t(1)); })}; call(G.band2_2776, undefined, t59096, uint32_t(7)); });
}
(void)({ const Value t59098[] = {K_29157, p_29175, q2_29176, z_29167, Value(4.0), Value(1.05), Value(3.15), ({ const Value t59099[] = {({ const Value t59100[] = {({ const Value t59101 = L2_29158; ({ const Value t59102[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t59101, NM(229), SITE(36643), t59102, uint32_t(1)); }); }), get(L2_29158, NM(62), SITE(36644)), Value(0.2)}; call(mixc12_29160, undefined, t59100, uint32_t(3)); }), Value((0.75 * thin2_29170))}; call(css11_29159, undefined, t59099, uint32_t(2)); }), Value(1.1)}; call(G.posts_2777, undefined, t59098, uint32_t(9)); });
(void)({ const Value t59103[] = {K_29157, p_29175, q2_29176, z_29167, Value(3.05), Value(3.2), ({ const Value t59104[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_29169, undefined, t59104, uint32_t(1)); })}; call(G.band2_2776, undefined, t59103, uint32_t(7)); });
}
}
(void)({ const Value t59105[] = {K_29157, a2_29172, b_29173, z_29167, Value(8.0), Value(0.0), Value(0.95), ({ const Value t59106[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_29170))}; call(css11_29159, undefined, t59106, uint32_t(2)); }), Value(1.0)}; call(G.posts_2777, undefined, t59105, uint32_t(9)); });
{ double X_29178 = (std::ceil((num(a2_29172) / 40.0)) * 40.0);
for (; less(Value(X_29178), b_29173, 0); (void)(X_29178 = (X_29178 + 40.0))) {
{
Value x_29179 = ({ const Value t59108[] = {Value(X_29178), z_29167}; call(PX_29163, undefined, t59108, uint32_t(2)); }); Value y_29180 = ({ const Value t59109[] = {add(({ const Value t59110 = world_29165; ({ const Value t59111[] = {Value(X_29178)}; invoke(t59110, NM(338), SITE(36645), t59111, uint32_t(1)); }); }), Value(9.4)), z_29167}; call(PY_29164, undefined, t59109, uint32_t(2)); });
(void)({ const Value t59112 = c2_29166; invoke(t59112, NM(132), SITE(36646), nullptr, uint32_t(0)); });
(void)({ const Value t59113 = c2_29166; ({ const Value t59114[] = {x_29179, ({ const Value t59115[] = {add(({ const Value t59116 = world_29165; ({ const Value t59117[] = {Value(X_29178)}; invoke(t59116, NM(338), SITE(36647), t59117, uint32_t(1)); }); }), Value(1.0)), z_29167}; call(PY_29164, undefined, t59115, uint32_t(2)); })}; invoke(t59113, NM(139), SITE(36648), t59114, uint32_t(2)); }); });
(void)({ const Value t59118 = c2_29166; ({ const Value t59119[] = {x_29179, y_29180}; invoke(t59118, NM(138), SITE(36649), t59119, uint32_t(2)); }); });
(void)({ const Value t59120 = c2_29166; ({ const Value t59121[] = {x_29179, Value((num(y_29180) - (0.7 * m3_29168))), add(x_29179, Value((1.9 * m3_29168))), Value((num(y_29180) - (0.8 * m3_29168)))}; invoke(t59120, NM(322), SITE(36650), t59121, uint32_t(4)); }); });
(void)({ const Value t59123 = ({ const Value t59122[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_29169, undefined, t59122, uint32_t(1)); }); set(c2_29166, NM(131), t59123, SITE(36651)); t59123; });
(void)({ const double t59124 = 1.5; set(c2_29166, NM(135), Value(t59124), SITE(36652)); t59124; });
(void)({ const Value t59125 = c2_29166; invoke(t59125, NM(136), SITE(36653), nullptr, uint32_t(0)); });
(void)({ const Value t59131 = ({ const Value t59126[] = {({ const Value t59127[] = {({ const Value t59128 = L2_29158; ({ const Value t59129[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t59128, NM(229), SITE(36654), t59129, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t59130[] = {K_29157}; call(G.eve3_2639, undefined, t59130, uint32_t(1)); })}; call(mixc12_29160, undefined, t59127, uint32_t(3)); })}; call(css11_29159, undefined, t59126, uint32_t(1)); }); set(c2_29166, NM(49), t59131, SITE(36655)); t59131; });
(void)({ const Value t59132 = c2_29166; ({ const Value t59133[] = {add(x_29179, Value((1.5 * m3_29168))), Value((num(y_29180) - (0.92 * m3_29168))), Value((1.1 * m3_29168)), Value((0.2 * m3_29168))}; invoke(t59132, NM(235), SITE(36656), t59133, uint32_t(4)); }); });
if (less(({ const Value t59134[] = {K_29157}; call(G.eve3_2639, undefined, t59134, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t59135[] = {K_29157, add(x_29179, Value((2.0 * m3_29168))), Value((num(y_29180) - (0.7 * m3_29168))), Value((3.6 * m3_29168)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t59136[] = {K_29157}; call(G.eve3_2639, undefined, t59136, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t59135, uint32_t(6)); });
}
}
} }
if (less(({ const Value t59137[] = {K_29157}; call(G.eve3_2639, undefined, t59137, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_29181 = (std::ceil((num(a2_29172) / 8.0)) * 8.0);
for (; less(Value(X_29181), b_29173, 0); (void)(X_29181 = (X_29181 + 8.0))) {
{
(void)({ const Value t59141 = ({ const Value t59139[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t59140[] = {K_29157}; call(G.eve3_2639, undefined, t59140, uint32_t(1)); }))) * thin2_29170))}; call(css11_29159, undefined, t59139, uint32_t(2)); }); set(c2_29166, NM(49), t59141, SITE(36657)); t59141; });
(void)({ const Value t59142 = c2_29166; ({ const Value t59143[] = {Value((num(({ const Value t59144[] = {Value(X_29181), z_29167}; call(PX_29163, undefined, t59144, uint32_t(2)); })) - 1.0)), ({ const Value t59145[] = {add(({ const Value t59146 = world_29165; ({ const Value t59147[] = {Value(X_29181)}; invoke(t59146, NM(338), SITE(36658), t59147, uint32_t(1)); }); }), Value(0.8)), z_29167}; call(PY_29164, undefined, t59145, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t59142, NM(235), SITE(36659), t59143, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// go4 94837
Value f3489(Value c2_29356, Value x_29357, Value y_29358, Value r_29359, Box* cur_29345, Box* subs_29344, Box* M6_29343) { Globals& G = *now_; 
if (!truthy(cur_29345->v)) {
{
(void)({ const Value t59556 = subs_29344->v; ({ const Value t59557[] = {(cur_29345->v = Value(array()))}; invoke(t59556, NM(5), SITE(36897), t59557, uint32_t(1)); }); });
}
}
if (truthy(r_29359)) {
(void)({ const double t59558 = 1.0; set(cur_29345->v, NM(40), Value(t59558), SITE(36898)); t59558; });
}
if (({ Value t59559 = lengthOf(cur_29345->v, SITE(36899)); less(t59559, Value(G.MOST9_2867), 0); })) {
(void)({ const Value t59560 = cur_29345->v; ({ const Value t59561[] = {f3488(c2_29356, x_29357, y_29358, M6_29343)}; invoke(t59560, NM(5), SITE(36900), t59561, uint32_t(1)); }); });
} else {
(void)({ const double t59562 = 1.0; set(cur_29345->v, NM(1545), Value(t59562), SITE(36901)); t59562; });
}
return undefined;
}
// function 98808
Value w3725(const Call& c) { (void)c;   const double n3_30779 = num(c.fn->held_()[0]); const double more7_30791 = num(c.fn->held_()[1]); const double cx_30780 = num(c.fn->held_()[2]); const Value at11_30776 = c.fn->held_()[3]; const Value f3_30775 = c.fn->held_()[4]; const double y_30792 = num(c.fn->held_()[5]); const double cb_30781 = num(c.fn->held_()[6]);  Value __30793 = c[0]; Value e_30794 = c[1]; 
double a2_30795 = (((num(e_30794) / n3_30779) * M_PI) * 2.0); double c2_30796 = std::cos(a2_30795); double s2_30797 = std::sin(a2_30795); double w_30798 = ((more7_30791 + (2.6 * std::sin(((a2_30795 * 3.0) + cx_30780)))) + (1.5 * std::sin(((a2_30795 * 7.0) + 1.0))));
return ({ const Value t62016[] = {Value((cx_30780 + ((Jsign(c2_30796) * Jpow(std::fabs(c2_30796), 0.6)) * ((({ Value t62017 = get(f3_30775, NM(597), SITE(38839)); (num(t62017) - num(get(f3_30775, NM(297), SITE(38840)))); }) / 2.0) + w_30798)))), Value(y_30792), Value((cb_30781 + ((Jsign(s2_30797) * Jpow(std::fabs(s2_30797), 0.6)) * ((({ Value t62018 = get(f3_30775, NM(1642), SITE(38841)); (num(t62018) - num(get(f3_30775, NM(1641), SITE(38842)))); }) / 2.0) + w_30798))))}; call(at11_30776, undefined, t62016, uint32_t(3)); });
}
// big3 101883
bool f3847(Value n3_31583, Value d_31563) { 
return (({ double t63344 = std::fabs(num(element(element(d_31563, 0.0), n3_31583))); double t63345 = std::fabs(num(element(element(d_31563, 1.0), n3_31583))); Jmax(Jmax(t63344, t63345), std::fabs(num(element(element(d_31563, 2.0), n3_31583)))); }) > 1.5);
}
// draw 101976
Value w3861(const Call& c) { (void)c;   const Value o_31659 = c.fn->held_()[0]; const Value A3_31666 = c.fn->held_()[1];  Value c2_31669 = c[0]; Value k_31670 = c[1]; 
(void)({ const Value t63368 = c2_31669; invoke(t63368, NM(54), SITE(39605), nullptr, uint32_t(0)); });
(void)({ Value t63369 = get(o_31659, NM(1365), SITE(39606)); double t63370 = (((-num(get(A3_31666, NM(509), SITE(39607)))) * 100.0) * num(k_31670)); double t63371 = (100.0 * num(k_31670)); f1558(c2_31669, t63369, Value(t63370), Value(0.0), Value(t63371), made(SHAPE(577), {Value(1.0), get(o_31659, NM(229), SITE(39608)), Value(function(w3862, "tone", 1, {}, 2)), TX(281), Value(!truthy(get(o_31659, NM(514), SITE(39609)))), Value(2.0)})); });
(void)({ const Value t63372 = c2_31669; invoke(t63372, NM(61), SITE(39610), nullptr, uint32_t(0)); });
return undefined;
}
// function 102118
Value w3896(const Call& c) { (void)c;   const Value s2_31820 = c.fn->held_()[0];  const Value t64144 = listOf(c[0]); Value a2_31824 = element(t64144, 0.0); Value b_31825 = element(t64144, 1.0); Value i_31826 = c[1]; 
return listed({add(a2_31824, Value((truthy(a2_31824) ? 3.0 : 0.0))), add(b_31825, Value((less(i_31826, Value((num(lengthOf(s2_31820, SITE(40047))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// function 102318
Value w3925(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_31979 = c.fn->held_()[0]; const Value len_31766 = c.fn->held_()[1]; const Value E2_31755 = c.fn->held_()[2]; const double M6_31977 = num(c.fn->held_()[3]); const Value W6_31971 = c.fn->held_()[4]; const Value TOP12_31978 = c.fn->held_()[5]; const Value O2_31970 = c.fn->held_()[6]; Box* topH_31798 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base9_31972 = c.fn->held_()[8]; const Value roof4_31973 = c.fn->held_()[9]; const Value bay4_31974 = c.fn->held_()[10];  Value u_32023 = c[0]; 
Value z_32024 = add(back0_31979, Value((num(u_32023) * (num(len_31766) - num(back0_31979))))); const Value t64263 = listOf(f3924(z_32024, O2_31970, len_31766, topH_31798, base9_31972, roof4_31973, E2_31755, bay4_31974)); Value t_32025 = element(t64263, 0.0); Value b_32026 = element(t64263, 1.0); Value pl_32027 = ({ const Value t64264[] = {get(E2_31755, NM(418), SITE(40103)), Value((num(z_32024) / num(len_31766)))}; call(G.line4_3155, undefined, t64264, uint32_t(2)); }); double d_32028 = Jmin(3.2, ((num(t_32025) - num(b_32026)) * 0.25)); Value l_32029 = Value(array());
{ double k_32031 = 0.0;
for (; (k_32031 <= M6_31977); (k_32031 = (k_32031 + 1.0))) {
{
Value y_32032 = add(b_32026, Value((({ double t64266 = ((num(t_32025) - d_32028) - num(b_32026)); (t64266 * k_32031); }) / M6_31977)));
(void)({ const Value t64267 = l_32029; ({ const Value t64268[] = {listed({f3923((num(f3920(y_32032, E2_31755)) * num(pl_32027)), y_32032, z_32024, E2_31755), y_32032, z_32024})}; invoke(t64267, NM(5), SITE(40104), t64268, uint32_t(1)); }); });
}
} }
Value we_32030 = element(element(l_32029, M6_31977), 0.0);
for (Walk t64269(TOP12_31978); t64269.next();) { Value q2_32033 = t64269.now();
(void)({ const Value t64270 = l_32029; ({ const Value t64271[] = {listed({Value((num(we_32030) * num(q2_32033))), Value((num(t_32025) - (d_32028 * Jpow(num(q2_32033), 5.0)))), z_32024})}; invoke(t64270, NM(5), SITE(40105), t64271, uint32_t(1)); }); });
}
return l_32029;
}
// function 102328
Value w3926(const Call& c) { (void)c;   const Value ring5_31981 = c.fn->held_()[0]; const Value n3_31982 = c.fn->held_()[1]; const Value m3_31983 = c.fn->held_()[2]; const double M6_31977 = num(c.fn->held_()[3]);  Value l_32034 = c[0]; Value i_32035 = c[1]; 
return ({ const Value t64272 = l_32034; ({ const Value t64273[] = {Value(function(w3927, "", 2, {ring5_31981, i_32035, n3_31982, l_32034, m3_31983, Value(M6_31977)}, 2))}; invoke(t64272, NM(41), SITE(40106), t64273, uint32_t(1)); }); });
}
// function 103490
Value w4053(const Call& c) { (void)c;   const Value q2_32623 = c.fn->held_()[0]; const Value P14_32629 = c.fn->held_()[1];   
return ({ Value t64999; t64999 = ({ const Value t65000 = q2_32623; const Value t65001 = get(t65000, NM(1703), SITE(40415)); if (t65001.none()) goto L64998; ({ const Value t65002[] = {P14_32629}; call(t65001, t65000, t65002, uint32_t(1)); }); }); L64998: t64999; });
}
// function 126977
Value w4142(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_33199 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_33198 = c.fn->held_()[1]; const Value s2_33196 = c.fn->held_()[2]; const Value R3_33197 = c.fn->held_()[3];  Value p2_33200 = c[0]; 
bool low9_33201 = (std::cos((({ Value t66436 = q2_33199->v; (num(t66436) * num(G.TAU59_3772)); }) / 9.0)) < 0.1);
(void)({ const Value t66437 = p2_33200; ({ const Value t66438[] = {TX(2436), TX(2437), G.INK6_3773, Value(0.004)}; invoke(t66437, NM(755), SITE(41147), t66438, uint32_t(4)); }); });
(void)({ const Value t66439 = p2_33200; ({ const Value t66440[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_33198}; invoke(t66439, NM(97), SITE(41148), t66440, uint32_t(5)); }); });
{ double e_33202 = 0.0;
for (; (e_33202 < 9.0); (e_33202 = (e_33202 + 1.0))) {
(void)({ const Value t66442 = p2_33200; ({ const Value t66443[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_33202 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_33202 * 0.025)))})}), TX(2438), Value(0.007)}; invoke(t66442, NM(156), SITE(41149), t66443, uint32_t(3)); }); });
} }
(void)({ const Value t66444 = p2_33200; ({ const Value t66445[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(2429)}; invoke(t66444, NM(571), SITE(41150), t66445, uint32_t(2)); }); });
{ double e_33203 = 0.0;
for (; (e_33203 < 6.0); (e_33203 = (e_33203 + 1.0))) {
(void)({ const Value t66447 = p2_33200; ({ const Value t66448[] = {listed({listed({Value(((-0.106) - (e_33203 * 0.005))), Value((0.458 + (e_33203 * 0.025)))}), listed({Value((0.106 + (e_33203 * 0.005))), Value((0.458 + (e_33203 * 0.025)))})}), TX(2439), Value(0.006)}; invoke(t66447, NM(156), SITE(41151), t66448, uint32_t(3)); }); });
} }
for (Walk t66449(listed({Value((-1.0)), Value(1.0)})); t66449.next();) { Value d_33204 = t66449.now();
{
(void)({ const Value t66450 = p2_33200; ({ const Value t66451[] = {listed({listed({Value((num(d_33204) * 0.035)), Value(0.17)}), listed({Value((num(d_33204) * 0.083)), Value(0.6)})}), G.INK6_3773, Value(0.022)}; invoke(t66450, NM(156), SITE(41152), t66451, uint32_t(3)); }); });
(void)({ const Value t66452 = p2_33200; ({ const Value t66453[] = {listed({listed({Value((num(d_33204) * 0.035)), Value(0.17)}), listed({Value((num(d_33204) * 0.083)), Value(0.6)})}), TX(2440), Value(0.013)}; invoke(t66452, NM(156), SITE(41153), t66453, uint32_t(3)); }); });
(void)({ const Value t66454 = p2_33200; ({ const Value t66455[] = {Value(((num(d_33204) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(2423), G.INK6_3773, Value(0.02)}; invoke(t66454, NM(97), SITE(41154), t66455, uint32_t(7)); }); });
(void)({ const Value t66456 = p2_33200; ({ const Value t66457[] = {Value((num(d_33204) * 0.083)), Value(0.638), Value(0.02), TX(2424), G.INK6_3773, Value(0.003)}; invoke(t66456, NM(80), SITE(41155), t66457, uint32_t(6)); }); });
}
}
(void)({ const Value t66458 = p2_33200; ({ const Value t66459[] = {Value(0.0), Value(0.52), Value(0.014), TX(2441), G.INK6_3773, Value(0.003)}; invoke(t66458, NM(80), SITE(41156), t66459, uint32_t(6)); }); });
(void)({ const Value t66460 = p2_33200; ({ const Value t66461[] = {TX(2442), Value(0.0), TX(2427), Value(0.008)}; invoke(t66460, NM(755), SITE(41157), t66461, uint32_t(4)); }); });
(void)({ const Value t66462 = p2_33200; ({ const Value t66463[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(2443), Value(0.0)}; invoke(t66462, NM(97), SITE(41158), t66463, uint32_t(6)); }); });
if ((low9_33201 && !equal(get(s2_33196, NM(1634), SITE(41159)), Value(0.0)))) {
{
{ double n3_33205 = 0.0;
for (; (n3_33205 < 5.0); (n3_33205 = (n3_33205 + 1.0))) {
{
double x_33206 = ((-0.09) + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.15)); double y_33207 = (0.24 + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t66465 = p2_33200; ({ const Value t66466[] = {Value(x_33206), Value(y_33207), Value((0.04 + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R3_33197, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_3776 : G.CLOD_3777), Value(0.0), Value(0.008)}; invoke(t66465, NM(97), SITE(41160), t66466, uint32_t(7)); }); });
}
} }
(void)({ const Value t66467 = p2_33200; ({ const Value t66468[] = {glue({TX(2444)}), G.EARTH_3776, Value(0.0)}; invoke(t66467, NM(755), SITE(41161), t66468, uint32_t(3)); }); });
}
}
return undefined;
}
// function 127057
Value w4153(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_33222 = c.fn->held_()[0];  Value p2_33241 = c[0]; 
return ({ const Value t66537[] = {p2_33241, Value(0.05), Value(less(hot3_33222, Value(0.7), 1))}; call(G.spud_3782, undefined, t66537, uint32_t(3)); });
}
// face4 130726
Value f4177(Value l_33474, double v_33475, Value x_33444, Value P14_33459, Value light4_33450, Value c2_33458) { Globals& G = *now_; 
(void)({ const Value t67117 = x_33444; invoke(t67117, NM(132), SITE(41513), nullptr, uint32_t(0)); });
(void)({ const Value t67118 = l_33474; ({ const Value t67119[] = {Value(function(w4178, "", 2, {x_33444, P14_33459}, 2))}; invoke(t67118, NM(12), SITE(41514), t67119, uint32_t(1)); }); });
(void)({ const Value t67120 = x_33444; invoke(t67120, NM(137), SITE(41515), nullptr, uint32_t(0)); });
(void)({ const Value t67122 = ({ const Value t67121[] = {f4174(v_33475, light4_33450, c2_33458)}; call(G.css7_3899, undefined, t67121, uint32_t(1)); }); set(x_33444, NM(49), t67122, SITE(41516)); t67122; });
(void)({ const Value t67123 = x_33444; invoke(t67123, NM(134), SITE(41517), nullptr, uint32_t(0)); });
(void)({ const Value t67125 = ({ const Value t67124[] = {f4174(v_33475, light4_33450, c2_33458)}; call(G.css7_3899, undefined, t67124, uint32_t(1)); }); set(x_33444, NM(131), t67125, SITE(41518)); t67125; });
(void)({ const double t67126 = 1.0; set(x_33444, NM(135), Value(t67126), SITE(41519)); t67126; });
(void)({ const Value t67127 = x_33444; invoke(t67127, NM(136), SITE(41520), nullptr, uint32_t(0)); });
return undefined;
}
// order2 131521
Value f4192(Value cars6_33575, Value by2_33576) { Globals& G = *now_; if (missing(by2_33576)) by2_33576 = TX(2528); 
Value fun_33577 = Value(function(w4193, "fun", 1, {}, 2)); Value l_33578 = ({ const Value t67300 = cars6_33575; ({ const Value t67301[] = {Value(function(w4194, "", 1, {fun_33577}, 2))}; invoke(t67300, NM(4), SITE(41596), t67301, uint32_t(1)); }); }); Value last3_33579 = made(SHAPE(607), {G.FUN_3921, ({ const Value t67304 = ({ const Value t67302 = cars6_33575; ({ const Value t67303[] = {fun_33577}; invoke(t67302, NM(4), SITE(41597), t67303, uint32_t(1)); }); }); ({ const Value t67305[] = {Value(function(w4195, "", 2, {}, 2))}; invoke(t67304, NM(21), SITE(41598), t67305, uint32_t(1)); }); })});
if (equal(by2_33576, TX(2529))) {
return ({ const Value t67308 = listed({made(SHAPE(607), {TX(26), ({ const Value t67306 = l_33578; ({ const Value t67307[] = {f4196(TX(2529))}; invoke(t67306, NM(21), SITE(41599), t67307, uint32_t(1)); }); })}), last3_33579}); ({ const Value t67309[] = {Value(function(w4198, "", 1, {}, 2))}; invoke(t67308, NM(4), SITE(41600), t67309, uint32_t(1)); }); });
}
if (equal(by2_33576, TX(2530))) {
{
Value g_33589 = Value(object());
for (Walk t67310(({ const Value t67311 = l_33578; ({ const Value t67312[] = {f4196(TX(2530))}; invoke(t67311, NM(21), SITE(41601), t67312, uint32_t(1)); }); })); t67310.next();) { Value c2_33590 = t67310.now();
(void)({ const Value t67316 = ({ const Value t67314 = g_33589; const Value t67315 = glue({Value((std::floor((num(get(c2_33590, NM(368), SITE(41602))) / 10.0)) * 10.0)), TX(476)}); Value t67313 = element(t67314, t67315); if (!truthy(t67313)) { t67313 = Value(array()); put(t67314, t67315, t67313); } t67313; }); ({ const Value t67317[] = {c2_33590}; invoke(t67316, NM(5), SITE(41603), t67317, uint32_t(1)); }); });
}
return ({ const Value t67323 = ({ Arr* t67318 = array(2); spread(t67318, ({ const Value t67321 = ({ const Value t67319 = global(NM(2), SITE(41604)); ({ const Value t67320[] = {g_33589}; invoke(t67319, NM(3), SITE(41605), t67320, uint32_t(1)); }); }); ({ const Value t67322[] = {Value(function(w4199, "", 1, {}, 2))}; invoke(t67321, NM(41), SITE(41606), t67322, uint32_t(1)); }); })); t67318->push(last3_33579); Value{t67318}; }); ({ const Value t67324[] = {Value(function(w4200, "", 1, {}, 2))}; invoke(t67323, NM(4), SITE(41607), t67324, uint32_t(1)); }); });
}
}
return ({ const Value t67330 = ({ Arr* t67325 = array(2); spread(t67325, ({ const Value t67328 = ({ const Value t67326 = G.NAMES7_3920; ({ const Value t67327[] = {Value(0.0), Value((-1.0))}; invoke(t67326, NM(187), SITE(41608), t67327, uint32_t(2)); }); }); ({ const Value t67329[] = {Value(function(w4201, "", 1, {l_33578}, 2))}; invoke(t67328, NM(41), SITE(41609), t67329, uint32_t(1)); }); })); t67325->push(last3_33579); Value{t67325}; }); ({ const Value t67331[] = {Value(function(w4203, "", 1, {}, 2))}; invoke(t67330, NM(4), SITE(41610), t67331, uint32_t(1)); }); });
}
// function 131701
Value w4210(const Call& c) { (void)c;     Value e_33645 = c[0]; 
return Value((num(get(e_33645, NM(0), SITE(41717))) - 0.02));
}
// echo 137530
Value f4238(Value world_33785, Value s2_33786) { Globals& G = *now_; 
Value room7_33787 = (truthy(get(get(world_33785, NM(62), SITE(41859)), NM(1753), SITE(41860))) ? ({ const Value t67723 = get(world_33785, NM(62), SITE(41857)); ({ const Value t67724[] = {world_33785, s2_33786}; invoke(t67723, NM(1753), SITE(41858), t67724, uint32_t(2)); }); }) : null);
if (equal(room7_33787, TX(26))) {
return G.none_4076;
}
if (truthy(room7_33787)) {
{
Value h4_33789 = (equal(room7_33787, TX(636)) ? null : ({ Value t67726; t67726 = ({ const Value t67731 = ({ const Value t67730 = ({ const Value t67727 = get(world_33785, NM(62), SITE(41861)); const Value t67728 = get(t67727, NM(1754), SITE(41862)); if (t67728.none()) goto L67725; ({ const Value t67729[] = {world_33785, s2_33786}; call(t67728, t67727, t67729, uint32_t(2)); }); }); if (t67730.none()) goto L67725; get(t67730, NM(1348), SITE(41863)); }); ({ const Value t67732[] = {Value(function(w4239, "", 1, {s2_33786}, 2))}; invoke(t67731, NM(326), SITE(41864), t67732, uint32_t(1)); }); }); L67725: t67726; })); Value q2_33790 = ({ const Value t67733 = element(G.HALL2_4075, room7_33787); truthy(t67733) ? t67733 : get(G.HALL2_4075, NM(362), SITE(41865)); });
return (truthy(h4_33789) ? listed({element(q2_33790, 3.0), element(q2_33790, 2.0), ({ const Value t67734[] = {({ const Value t67735 = get(h4_33789, NM(98), SITE(41866)); truthy(t67735) ? t67735 : element(q2_33790, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp_25, undefined, t67734, uint32_t(3)); }), ({ const Value t67736[] = {({ const Value t67737 = get(h4_33789, NM(401), SITE(41867)); truthy(t67737) ? t67737 : element(q2_33790, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp_25, undefined, t67736, uint32_t(3)); })}) : listed({Value(({ Value t67745 = element(q2_33790, 3.0); (num(t67745) * num((equal(room7_33787, TX(636)) ? ({ const Value t67738[] = {({ const Value t67744 = ({ Value t67740; t67740 = ({ const Value t67741 = get(world_33785, NM(62), SITE(41868)); const Value t67742 = get(t67741, NM(1755), SITE(41869)); if (t67742.none()) goto L67739; ({ const Value t67743[] = {world_33785, s2_33786}; call(t67742, t67741, t67743, uint32_t(2)); }); }); L67739: t67740; }); !t67744.none() ? t67744 : Value(1.0); })}; call(G.clamp_25, undefined, t67738, uint32_t(1)); }) : Value(1.0)))); })), element(q2_33790, 2.0), element(q2_33790, 0.0), element(q2_33790, 1.0)}));
}
}
Value best2_33788 = G.none_4076;
for (Walk t67746(({ const Value t67747 = world_33785; ({ const Value t67748[] = {Value((num(s2_33786) - 60.0)), add(s2_33786, Value(60.0))}; invoke(t67747, NM(83), SITE(41870), t67748, uint32_t(2)); }); })); t67746.next();) { Value i_33792 = t67746.now();
{
if ((!equal(get(i_33792, NM(9), SITE(41871)), TX(42)) && !equal(get(i_33792, NM(9), SITE(41872)), TX(43)))) {
continue;
}
bool open10_33793 = equal(get(i_33792, NM(9), SITE(41873)), TX(43)); double k_33794 = (({ Value t67751 = ({ const Value t67749[] = {Value((num(s2_33786) - num(get(i_33792, NM(81), SITE(41874)))))}; call(G.deep3_4077, undefined, t67749, uint32_t(1)); }); (num(t67751) * num(({ const Value t67750[] = {Value((num(get(i_33792, NM(82), SITE(41875))) - num(s2_33786)))}; call(G.deep3_4077, undefined, t67750, uint32_t(1)); }))); }) * (open10_33793 ? 0.4 : 1.0));
if (((k_33794 < 0.004) || less(Value(k_33794), element(best2_33788, 0.0), 2))) {
continue;
}
const Value t67756 = listOf(({ const Value t67755 = ({ Value t67754 = G.SIZE2_4074; element(t67754, get(({ const Value t67752 = world_33785; ({ const Value t67753[] = {get(i_33792, NM(81), SITE(41876))}; invoke(t67752, NM(6), SITE(41877), t67753, uint32_t(1)); }); }), NM(385), SITE(41878))); }); truthy(t67755) ? t67755 : get(G.SIZE2_4074, NM(446), SITE(41879)); })); Value w_33795 = element(t67756, 0.0); Value h4_33796 = element(t67756, 1.0);
(void)(best2_33788 = listed({Value(k_33794), (open10_33793 ? Value(0.7) : ({ const Value t67757[] = {Value(({ Value t67758 = get(i_33792, NM(82), SITE(41880)); (num(t67758) - num(get(i_33792, NM(81), SITE(41881)))); })), w_33795, h4_33796}; call(G.fades_4073, undefined, t67757, uint32_t(3)); })), w_33795, h4_33796}));
}
}
return best2_33788;
}
// function 142254
Value w4564(const Call& c) { (void)c;     Value x_34947 = c[0]; Value y_34948 = c[1]; 
return Value(({ double t71539 = f4384(x_34947, undefined, undefined); (t71539 - f4384(y_34948, undefined, undefined)); }));
}
// function 142258
Value w4574(const Call& c) { (void)c;     Value x_34962 = c[0]; Value y_34963 = c[1]; 
return Value(({ const double t71590 = ({ bool t71588 = !!truthy(get(x_34962, NM(820), SITE(45683))); (double(t71588) - double(!!truthy(get(y_34963, NM(820), SITE(45684))))); }); truthy(t71590) ? t71590 : ({ Value t71589 = get(y_34963, NM(2022), SITE(45685)); (num(t71589) - num(get(x_34962, NM(2022), SITE(45686)))); }); }));
}
// hint 142280
Value w4589(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34982 = c[0]; Value screen5_34983 = c[1]; Value arg_34984 = c[2]; 
if ((!equal(screen5_34983, TX(3369)) && (less(get(get(s2_34982, NM(1802), SITE(45711)), NM(930), SITE(45712)), Value(2.0), 1) || less(get(s2_34982, NM(368), SITE(45713)), Value(1.0), 1)))) {
return TX(26);
}
Value e_34985 = get(s2_34982, NM(1899), SITE(45714));
if (truthy(e_34985)) {
return (equal(get(e_34985, NM(1681), SITE(45723)), TX(494)) ? (truthy(get(e_34985, NM(1664), SITE(45715))) ? TX(3376) : TX(3377)) : ((!equal(get(e_34985, NM(1681), SITE(45721)), TX(3061)) || !truthy(get(e_34985, NM(1920), SITE(45722)))) ? TX(26) : ((less(get(e_34985, NM(1958), SITE(45718)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t71610[] = {({ const Value t71612 = ({ const Value t71611[] = {s2_34982}; call(G.carOf_4303, undefined, t71611, uint32_t(1)); }); truthy(t71612) ? t71612 : made(SHAPE(738), {Value(array())}); }), get(e_34985, NM(1300), SITE(45719))}; call(G.lastRuns_4221, undefined, t71610, uint32_t(2)); }), SITE(45720)))) ? (truthy(get(e_34985, NM(59), SITE(45716))) ? TX(3378) : TX(3379)) : (truthy(get(e_34985, NM(59), SITE(45717))) ? TX(26) : TX(3380)))));
}
if (equal(screen5_34983, TX(2713))) {
return (truthy(({ const Value t71617 = get(s2_34982, NM(1889), SITE(45734)); truthy(t71617) ? t71617 : get(s2_34982, NM(1900), SITE(45735)); })) ? TX(26) : ((!truthy(lengthOf(get(s2_34982, NM(1363), SITE(45731)), SITE(45732))) && !truthy(get(s2_34982, NM(1890), SITE(45733)))) ? TX(3381) : (truthy(({ const Value t71616 = ({ const Value t71615 = get(get(s2_34982, NM(1802), SITE(45724)), NM(930), SITE(45725)); truthy(t71615) ? t71615 : Value((!truthy(get(s2_34982, NM(1890), SITE(45726))) && !truthy(({ const Value t71613 = get(s2_34982, NM(1363), SITE(45727)); ({ const Value t71614[] = {Value(function(w4590, "", 1, {s2_34982}, 2))}; invoke(t71613, NM(8), SITE(45728), t71614, uint32_t(1)); }); })))); }); truthy(t71616) ? t71616 : Value(!truthy(get(element(get(f4560(s2_34982), NM(2018), SITE(45729)), 1.0), NM(1908), SITE(45730)))); })) ? TX(26) : TX(3382))));
}
if (equal(screen5_34983, TX(3344))) {
return (truthy(lengthOf(get(s2_34982, NM(1363), SITE(45736)), SITE(45737))) ? TX(26) : TX(3383));
}
if (equal(screen5_34983, TX(3369))) {
{
Value q2_34987 = f4466(s2_34982, arg_34984); Value c2_34988 = ({ const Value t71620 = get(s2_34982, NM(1890), SITE(45738)); truthy(t71620) ? t71620 : element(({ const Value t71618 = get(s2_34982, NM(1363), SITE(45739)); ({ const Value t71619[] = {Value(function(w4591, "", 1, {q2_34987}, 2))}; invoke(t71618, NM(4), SITE(45740), t71619, uint32_t(1)); }); }), 0.0); }); double late_34989 = (truthy(({ const Value t71627 = c2_34988; !truthy(t71627) ? t71627 : get(q2_34987, NM(1960), SITE(45745)); })) ? ({ Value t71626 = ({ const Value t71621[] = {c2_34988}; call(G.expected_4222, undefined, t71621, uint32_t(1)); }); (num(t71626) - num(({ const Value t71622 = global(NM(39), SITE(45741)); ({ Arr* t71623 = array(1); spread(t71623, ({ const Value t71624 = get(q2_34987, NM(1363), SITE(45742)); ({ const Value t71625[] = {Value(function(w4592, "", 1, {}, 2))}; invoke(t71624, NM(41), SITE(45743), t71625, uint32_t(1)); }); })); const Value t71623r = invoke(t71622, NM(251), SITE(45744), t71623->a, uint32_t(t71623->n)); keep(t71623); t71623r; }); }))); }) : 0.0);
if ((late_34989 > 0.4)) {
return glue({TX(3384), ((late_34989 > 1.5) ? add(Value(Jround(late_34989)), TX(3385)) : TX(3386)), TX(3387)});
}
return (truthy(({ const Value t71633 = ({ const Value t71632 = ({ const bool t71631 = !truthy(({ Value t71629; t71629 = ({ const Value t71630 = q2_34987; if (t71630.none()) goto L71628; get(t71630, NM(1920), SITE(45746)); }); L71628: t71629; })); t71631 ? Value(t71631) : get(q2_34987, NM(59), SITE(45747)); }); truthy(t71632) ? t71632 : Value(less(get(get(s2_34982, NM(1802), SITE(45748)), NM(930), SITE(45749)), Value(2.0), 1)); }); truthy(t71633) ? t71633 : Value(less(get(s2_34982, NM(368), SITE(45750)), Value(1.0), 1)); })) ? TX(26) : TX(3388));
}
}
return TX(26);
}
// yard 143006
Value f4605(Value p_35071, Value w_35072, Value h4_35073, Value s2_35074, Value t_35075, Value where_35076) { Globals& G = *now_; 
Value d_35077 = ({ const Value t71848[] = {({ const Value t71849 = get(s2_35074, NM(68), SITE(45888)); !t71849.none() ? t71849 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t71848, uint32_t(1)); }); Value dusk4_35078 = ({ const Value t71850[] = {Value((1.0 - (std::fabs((num(d_35077) - 0.45)) * 2.6)))}; call(G.clamp15_3701, undefined, t71850, uint32_t(1)); }); Value wet6_35079 = ({ const Value t71851 = get(s2_35074, NM(463), SITE(45889)); truthy(t71851) ? t71851 : Value(0.0); }); double grey_35080 = (truthy(wet6_35079) ? 0.7 : 0.0); Value up6_35081 = ({ const Value t71852[] = {({ const Value t71853[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_35077}; call(G.mixc9_4362, undefined, t71853, uint32_t(3)); }), ({ const Value t71854 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t71855[] = {Value(function(w4606, "", 1, {d_35077}, 2))}; invoke(t71854, NM(41), SITE(45890), t71855, uint32_t(1)); }); }), Value(grey_35080)}; call(G.mixc9_4362, undefined, t71852, uint32_t(3)); }); Value lo_35082 = ({ const Value t71856[] = {({ const Value t71857[] = {({ const Value t71858[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_35077}; call(G.mixc9_4362, undefined, t71858, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk4_35078) * (1.0 - grey_35080)))}; call(G.mixc9_4362, undefined, t71857, uint32_t(3)); }), ({ const Value t71859 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t71860[] = {Value(function(w4607, "", 1, {d_35077}, 2))}; invoke(t71859, NM(41), SITE(45891), t71860, uint32_t(1)); }); }), Value(grey_35080)}; call(G.mixc9_4362, undefined, t71856, uint32_t(3)); }); Value dim6_35083 = Value(function(w4608, "dim6", 1, {d_35077}, 2)); double g_35084 = (num(h4_35073) * 0.16);
(void)({ const Value t71861 = p_35071; ({ const Value t71862[] = {Value(0.0), Value(0.0), w_35072, h4_35073, Value(function(w4610, "", 1, {w_35072, h4_35073, lo_35082, up6_35081, d_35077, wet6_35079, t_35075, where_35076, Value(g_35084), dim6_35083, s2_35074}, 2))}; invoke(t71861, NM(254), SITE(45892), t71862, uint32_t(5)); }); });
Value bars5_35085 = (equal(where_35076, TX(2669)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_35111 = 1.0;
for (; ({ double t71864 = n3_35111; less(Value(t71864), element(bars5_35085, 0.0), 0); }); (n3_35111 = (n3_35111 + 1.0))) {
(void)({ const Value t71865 = p_35071; ({ const Value t71866[] = {Value((({ double t71867 = (num(w_35072) * n3_35111); (t71867 / num(element(bars5_35085, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_35073, TX(3477), Value(0.0)}; invoke(t71865, NM(97), SITE(45893), t71866, uint32_t(6)); }); });
} }
{ double n3_35112 = 1.0;
for (; ({ double t71869 = n3_35112; less(Value(t71869), element(bars5_35085, 1.0), 0); }); (n3_35112 = (n3_35112 + 1.0))) {
(void)({ const Value t71870 = p_35071; ({ const Value t71871[] = {Value(0.0), Value((({ double t71872 = (num(h4_35073) * n3_35112); (t71872 / num(element(bars5_35085, 1.0))); }) - 0.012)), w_35072, Value(0.024), TX(3477), Value(0.0)}; invoke(t71870, NM(97), SITE(45894), t71871, uint32_t(6)); }); });
} }
if (equal(where_35076, TX(2669))) {
{
(void)({ const Value t71873 = p_35071; ({ const Value t71874[] = {listed({listed({Value((num(w_35072) * 0.76)), Value((num(h4_35073) * 0.98))}), listed({Value((num(w_35072) * 0.84)), Value((num(h4_35073) * 0.8))}), listed({Value((num(w_35072) * 0.81)), Value((num(h4_35073) * 0.72))}), listed({Value((num(w_35072) * 0.93)), Value((num(h4_35073) * 0.53))})}), TX(3478), Value(0.006)}; invoke(t71873, NM(156), SITE(45895), t71874, uint32_t(3)); }); });
(void)({ const Value t71875 = p_35071; ({ const Value t71876[] = {listed({listed({Value((num(w_35072) * 0.84)), Value((num(h4_35073) * 0.8))}), listed({Value((num(w_35072) * 0.95)), Value((num(h4_35073) * 0.84))})}), TX(3479), Value(0.005)}; invoke(t71875, NM(156), SITE(45896), t71876, uint32_t(3)); }); });
(void)({ const Value t71877 = p_35071; ({ const Value t71878[] = {Value((num(w_35072) * 0.85)), Value((num(h4_35073) * 0.74)), Value(function(w4611, "", 1, {}, 2)), Value(0.5)}; invoke(t71877, NM(404), SITE(45897), t71878, uint32_t(4)); }); });
}
}
(void)({ const Value t71879 = p_35071; ({ const Value t71880[] = {listed({listed({Value((0.06 * num(w_35072))), Value((num(h4_35073) * 0.95))}), listed({Value((0.2 * num(w_35072))), Value((num(h4_35073) * 0.55))})}), TX(3480), Value(0.04)}; invoke(t71879, NM(156), SITE(45898), t71880, uint32_t(3)); }); });
return undefined;
}
// function 144172
Value w4722(const Call& c) { (void)c;   const Value t_35490 = c.fn->held_()[0];  Value q2_35498 = c[0]; 
return Value((less(t_35490, q2_35498, 0) ? 0.0 : std::exp(((-(num(t_35490) - num(q2_35498))) * 14.0))));
}
// function 144530
Value w4751(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35618 = c[0]; 
(void)({ const Value t72988 = p2_35618; ({ const Value t72989[] = {TX(3700), TX(3701)}; invoke(t72988, NM(755), SITE(46578), t72989, uint32_t(2)); }); });
(void)({ const Value t72990 = p2_35618; ({ const Value t72991[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(3702), G.BRASS_4438, Value(0.008)}; invoke(t72990, NM(97), SITE(46579), t72991, uint32_t(7)); }); });
(void)({ const Value t72992 = p2_35618; ({ const Value t72993[] = {({ const Value t72994 = global(NM(126), SITE(46580)); ({ const Value t72995[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w4752, "", 2, {}, 2))}; invoke(t72994, NM(127), SITE(46581), t72995, uint32_t(2)); }); }), TX(3703)}; invoke(t72992, NM(571), SITE(46582), t72993, uint32_t(2)); }); });
(void)({ const Value t72996 = p2_35618; ({ const Value t72997[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_4438}; invoke(t72996, NM(80), SITE(46583), t72997, uint32_t(4)); }); });
(void)({ const Value t72998 = p2_35618; ({ const Value t72999[] = {Value(0.21), Value(0.51), Value(0.158), TX(3704)}; invoke(t72998, NM(80), SITE(46584), t72999, uint32_t(4)); }); });
return undefined;
}
// function 144552
Value w4755(const Call& c) { (void)c;   const Value p2_35628 = c.fn->held_()[0];  const Value t73024 = listOf(c[0]); Value a2_35629 = element(t73024, 0.0); Value w2_35630 = element(t73024, 1.0); Value h5_35631 = element(t73024, 2.0); Value q3_35632 = element(t73024, 3.0); Value n3_35633 = c[1]; 
(void)({ const Value t73025 = p2_35628; ({ const Value t73026[] = {a2_35629, Value(0.0), w2_35630, h5_35631, TX(3719), TX(3720), Value(0.02)}; invoke(t73025, NM(97), SITE(46596), t73026, uint32_t(7)); }); });
(void)({ const Value t73027 = p2_35628; ({ const Value t73028[] = {add(a2_35629, Value(0.008)), Value(0.006), Value((num(w2_35630) - 0.016)), Value((num(h5_35631) * (0.35 + (0.1 * Jmod((num(n3_35633) * 3.0), 5.0))))), element(listed({TX(3721), TX(3547), TX(3455), TX(3722), TX(3723), TX(3721), TX(3724)}), n3_35633), Value(0.0)}; invoke(t73027, NM(97), SITE(46597), t73028, uint32_t(6)); }); });
(void)({ const Value t73029 = p2_35628; ({ const Value t73030[] = {Value((num(a2_35629) - 0.004)), Value((num(h5_35631) - 0.015)), add(w2_35630, Value(0.008)), Value(0.022), ({ Value t73031 = listed({TX(2396), TX(2404), TX(2398)}); element(t73031, Jmod(num(n3_35633), 3.0)); })}; invoke(t73029, NM(97), SITE(46598), t73030, uint32_t(5)); }); });
(void)({ const Value t73032 = p2_35628; ({ const Value t73033[] = {add(a2_35629, Value(0.012)), Value((num(h5_35631) * 0.3)), Value((num(w2_35630) - 0.024)), Value(0.042), TX(3708), Value(0.0)}; invoke(t73032, NM(97), SITE(46599), t73033, uint32_t(6)); }); });
(void)({ const Value t73034 = p2_35628; ({ const Value t73035[] = {q3_35632, add(a2_35629, Value((num(w2_35630) / 2.0))), Value(((num(h5_35631) * 0.3) + 0.01)), Value(0.026), TX(3710)}; invoke(t73034, NM(93), SITE(46600), t73035, uint32_t(5)); }); });
return undefined;
}
// function 144989
Value w4786(const Call& c) { (void)c;     Value p2_35724 = c[0]; 
(void)({ const Value t73301 = p2_35724; ({ const Value t73302[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(3784)}; invoke(t73301, NM(97), SITE(46742), t73302, uint32_t(5)); }); });
(void)({ const Value t73303 = p2_35724; ({ const Value t73304[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(3785), Value(0.006)}; invoke(t73303, NM(156), SITE(46743), t73304, uint32_t(3)); }); });
(void)({ const Value t73305 = p2_35724; ({ const Value t73306[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(3778), Value(0.0)}; invoke(t73305, NM(97), SITE(46744), t73306, uint32_t(6)); }); });
(void)({ const Value t73307 = p2_35724; ({ const Value t73308[] = {TX(3786), Value(0.11), Value(0.02), Value(0.017), TX(3710)}; invoke(t73307, NM(93), SITE(46745), t73308, uint32_t(5)); }); });
return undefined;
}
// function 145012
Value w4795(const Call& c) { (void)c;   const Value t_35721 = c.fn->held_()[0];  Value p2_35737 = c[0]; 
return ({ const Value t73329 = p2_35737; ({ const Value t73330[] = {Value(0.62), Value(0.975), Value(function(w4796, "", 1, {t_35721}, 2))}; invoke(t73329, NM(404), SITE(46756), t73330, uint32_t(3)); }); });
}
// function 146568
Value w4917(const Call& c) { (void)c;     Value p2_36132 = c[0]; 
(void)({ const Value t74640 = p2_36132; ({ const Value t74641[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(3973)}; invoke(t74640, NM(97), SITE(47450), t74641, uint32_t(5)); }); });
(void)({ const Value t74642 = p2_36132; ({ const Value t74643[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4027), Value(0.0)}; invoke(t74642, NM(97), SITE(47451), t74643, uint32_t(6)); }); });
(void)({ const Value t74644 = listed({listed({TX(3542), Value(0.1), TX(4028)}), listed({TX(4029), Value(0.2), TX(4030)}), listed({TX(4031), Value(0.3), TX(3790)})}); ({ const Value t74645[] = {Value(function(w4918, "", 1, {p2_36132}, 2))}; invoke(t74644, NM(12), SITE(47452), t74645, uint32_t(1)); }); });
(void)({ const Value t74646 = p2_36132; ({ const Value t74647[] = {TX(4032), Value(0.2), Value((-0.035)), Value(0.034), TX(3888)}; invoke(t74646, NM(93), SITE(47453), t74647, uint32_t(5)); }); });
return undefined;
}
// function 146621
Value w4927(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36130 = c.fn->held_()[0];  Value p4_36152 = c[0]; 
return ({ const Value t74708[] = {p4_36152, made(SHAPE(687), {t_36130})}; call(G.mouse_3760, undefined, t74708, uint32_t(2)); });
}
// function 147752
Value w5064(const Call& c) { (void)c;     Value p3_36575 = c[0]; 
return ({ const Value t75570 = p3_36575; ({ const Value t75571[] = {Value(0.0), Value(0.28), Value(function(w5065, "", 1, {}, 2))}; invoke(t75570, NM(404), SITE(48010), t75571, uint32_t(3)); }); });
}
// function 147836
Value w5094(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36655 = c.fn->held_()[0]; const Value X_36652 = c.fn->held_()[1]; const bool v_36651 = truthy(c.fn->held_()[2]);  Value p_36659 = c[0]; 
if (truthy(({ const Value t75701[] = {t_36655, Value(3.6), Value(8.0)}; call(G.on6_4565, undefined, t75701, uint32_t(3)); }))) {
(void)({ const Value t75702 = p_36659; ({ const Value t75703[] = {add(X_36652, Value(0.58)), Value(1.1), Value(function(w5095, "", 1, {Value(v_36651)}, 2))}; invoke(t75702, NM(404), SITE(48100), t75703, uint32_t(3)); }); });
}
if (less(t_36655, Value(9.0), 1)) {
(void)({ const Value t75704 = p_36659; ({ const Value t75705[] = {add(X_36652, Value(0.72)), Value(1.12), Value(function(w5096, "", 1, {}, 2))}; invoke(t75704, NM(404), SITE(48101), t75705, uint32_t(3)); }); });
}
return undefined;
}
// small8 148230
Value f5164(Value c2_36966, Value what_36967) { Globals& G = *now_; 
const Value t76317 = c2_36966; needObject(t76317); Value G14_36968 = get(t76317, NM(398), SITE(48478)); Value ex_36969 = get(G14_36968, NM(1805), SITE(48479)); double y_36970 = 0.42; Value mx_36971 = add(ex_36969, Value(0.62)); bool big3_36972 = equal(what_36967, TX(1091)); Value part_36973 = element(made(SHAPE(881), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_36967);
return made(SHAPE(758), {what_36967, listed({add(ex_36969, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_36966, NM(877), SITE(48480)), ((big3_36972 && equal(get(c2_36966, NM(877), SITE(48481)), TX(2705))) ? TX(4224) : what_36967)})}), ({ Arr* t76318 = array(3); spread(t76318, ({ const Value t76319[] = {({ const Value t76320[] = {Value(0.02), Value(0.9)}; call(G.backs2_4400, undefined, t76320, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76319, uint32_t(2)); })); spread(t76318, (equal(what_36967, TX(3640)) ? listed({listed({Value(1.0), TX(4218), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t76318, (big3_36972 ? listed({listed({Value(2.13), TX(3649), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t76321[] = {({ const Value t76322[] = {Value(3.62), Value(4.6)}; call(G.backs2_4400, undefined, t76322, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76321, uint32_t(2)); }))); Value{t76318}; }), Value(function(w5165, "at", 1, {Value(big3_36972), c2_36966, mx_36971, ex_36969, Value(y_36970), what_36967, G14_36968}, 0))});
}
// rub 148390
Value f5208(Value c2_37115) { 
const Value t76564 = c2_37115; needObject(t76564); Value G14_37116 = get(t76564, NM(398), SITE(48605)); Value bike_37117 = get(G14_37116, NM(1140), SITE(48606)); Value X_37118 = (truthy(bike_37117) ? add(get(G14_37116, NM(1805), SITE(48607)), Value(0.12)) : Value((({ Value t76565 = get(get(G14_37116, NM(330), SITE(48608)), NM(0), SITE(48609)); (num(t76565) - num(get(get(G14_37116, NM(330), SITE(48610)), NM(97), SITE(48611)))); }) - 0.3))); double y_37119 = (truthy(bike_37117) ? (num(get(G14_37116, NM(401), SITE(48612))) * 0.62) : Jmax(0.42, num(add(get(G14_37116, NM(503), SITE(48613)), Value(0.3))))); double mx_37120 = (num(X_37118) - 0.62);
return made(SHAPE(758), {TX(440), listed({X_37118, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_37115, NM(877), SITE(48614)), TX(3646)})}), listed({listed({Value(0.0), TX(4234), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w5209, "at", 1, {c2_37115, Value(mx_37120), X_37118, Value(y_37119)}, 0))});
}
// function 149513
Value w5253(const Call& c) { (void)c;   const Value st4_37322 = c.fn->held_()[0]; const Value q2_37324 = c.fn->held_()[1]; const Value id_37323 = c.fn->held_()[2];   
return ({ const bool t76906 = equal(get(st4_37322, NM(1904), SITE(48814)), q2_37324); !t76906 ? Value(t76906) : f5252(0.0, id_37323, st4_37322, q2_37324); });
}
// at 151092
Value w5307(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37548 = c.fn->held_()[0]; const Value b_37549 = c.fn->held_()[1]; const double cut3_37550 = num(c.fn->held_()[2]); const Value e_37547 = c.fn->held_()[3];  Value t_37553 = c[0]; 
double j_37554 = (0.006 * std::sin((num(t_37553) * 88.0))); Value men_37555 = listed({made(SHAPE(831), {TX(2701), a2_37548, Value((-1.0)), (less(t_37553, Value(4.0), 0) ? TX(922) : TX(797)), t_37553}), made(SHAPE(831), {TX(4050), add(a2_37548, Value(1.2)), Value((-1.0)), (less(t_37553, Value(3.2), 0) ? TX(743) : TX(4075)), t_37553})});
if (!equal(b_37549, TX(2701))) {
(void)({ const Value t77359 = men_37555; ({ const Value t77360[] = {made(SHAPE(921), {b_37549, add(a2_37548, Value(0.56)), Value((-1.0)), (less(t_37553, Value(3.4), 0) ? TX(922) : TX(797)), Value(Jmax(0.0, (num(t_37553) - 3.4))), Value(1.0)})}; invoke(t77359, NM(5), SITE(49205), t77360, uint32_t(1)); }); });
}
return made(SHAPE(924), {made(SHAPE(925), {Value(1.0), Value(true), Value(j_37554)}), men_37555, made(SHAPE(807), {({ const Value t77361[] = {t_37553, Value((cut3_37550 - 0.4)), Value((cut3_37550 + 1.0))}; call(G.S35_4734, undefined, t77361, uint32_t(3)); })}), Value(function(w5308, "fx", 2, {t_37553, e_37547}, 2))});
}
// function 156088
Value w5364(const Call& c) { (void)c;   const Value d_37784 = c.fn->held_()[0];  Value r_37791 = c[0]; Value k_37792 = c[1]; 
return Value((((num(element(get(d_37784, NM(29), SITE(49520)), k_37792)) * num(r_37791)) * M_PI) / 30000.0));
}
// rivalNow 156314
Value f5383(Value t_37837) { Globals& G = *now_; 
Value r_37838 = get(G.S36_4966, NM(2204), SITE(49854));
return ({ const Value t78010 = r_37838; !truthy(t78010) ? t78010 : made(SHAPE(959), {get(r_37838, NM(18), SITE(49855)), ({ const Value t78007[] = {get(r_37838, NM(1680), SITE(49856)), Value((Jmax(0.0, ({ Value t78009 = get(t_37837, NM(25), SITE(49857)); (num(t78009) - num(({ const Value t78008 = get(r_37838, NM(822), SITE(49858)); truthy(t78008) ? t78008 : Value(0.0); }))); })) * 10.0))}; call(G.along2_3948, undefined, t78007, uint32_t(2)); }), get(r_37838, NM(9), SITE(49859)), get(r_37838, NM(1820), SITE(49860))}); });
}
// buttons 157637
Value f5411() { Globals& G = *now_; 
(void)({ const Value t78388 = get(G.body2_4940, NM(43), SITE(50250)); ({ const Value t78389[] = {TX(2278), call(G.away2_5128, undefined, nullptr, uint32_t(0))}; invoke(t78388, NM(44), SITE(50251), t78389, uint32_t(2)); }); });
(void)({ Value t78391 = get(G.body2_4940, NM(2224), SITE(50254)); ({ const Value t78390 = (truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0))) ? get(G.S36_4966, NM(988), SITE(50252)) : get(G.S36_4966, NM(288), SITE(50253))); set(t78391, NM(288), t78390, SITE(50255)); t78390; }); });
(void)({ Value t78393 = get(G.body2_4940, NM(2224), SITE(50257)); ({ const Value t78392 = get(G.S36_4966, NM(2235), SITE(50256)); set(t78393, NM(2235), t78392, SITE(50258)); t78392; }); });
(void)({ const Value t78396 = ({ const Value t78394 = global(NM(30), SITE(50259)); ({ const Value t78395[] = {TX(4453)}; invoke(t78394, NM(2234), SITE(50260), t78395, uint32_t(1)); }); }); ({ const Value t78397[] = {Value(function(w5412, "", 1, {}, 2))}; invoke(t78396, NM(12), SITE(50261), t78397, uint32_t(1)); }); });
(void)({ const Value t78400 = ({ const Value t78398 = global(NM(30), SITE(50262)); ({ const Value t78399[] = {TX(4454)}; invoke(t78398, NM(2234), SITE(50263), t78399, uint32_t(1)); }); }); ({ const Value t78401[] = {Value(function(w5413, "", 1, {}, 2))}; invoke(t78400, NM(12), SITE(50264), t78401, uint32_t(1)); }); });
Value R3_37923 = call(G.ruled_5010, undefined, nullptr, uint32_t(0));
(void)({ Value t78405 = ({ const Value t78403[] = {TX(4459)}; call(G.__4939, undefined, t78403, uint32_t(1)); }); ({ const Value t78404 = glue({TX(4455), ({ Value t78402 = listed({TX(4456), TX(4457), TX(4458)}); element(t78402, get(R3_37923, NM(204), SITE(50265))); })}); set(t78405, NM(2214), t78404, SITE(50266)); t78404; }); });
for (Walk t78406(listed({TX(4460), TX(4461)})); t78406.next();) { Value k_37926 = t78406.now();
{
(void)({ const Value t78408 = get(({ const Value t78407[] = {add(TX(1325), k_37926)}; call(G.__4939, undefined, t78407, uint32_t(1)); }), NM(43), SITE(50267)); ({ const Value t78409[] = {TX(2241), Value(!!truthy(element(R3_37923, k_37926)))}; invoke(t78408, NM(44), SITE(50268), t78409, uint32_t(2)); }); });
(void)({ const Value t78411 = ({ const Value t78410[] = {add(TX(1325), k_37926)}; call(G.__4939, undefined, t78410, uint32_t(1)); }); ({ const Value t78412[] = {TX(4452), Value(!!truthy(element(R3_37923, k_37926)))}; invoke(t78411, NM(2217), SITE(50269), t78412, uint32_t(2)); }); });
}
}
(void)({ Value t78419 = ({ const Value t78417[] = {TX(4463)}; call(G.__4939, undefined, t78417, uint32_t(1)); }); ({ const Value t78418 = ({ Value t78416 = ({ const Value t78414[] = {TX(4462)}; call(G.__4939, undefined, t78414, uint32_t(1)); }); ({ const Value t78415 = ({ Value t78413 = call(G.ears3_5063, undefined, nullptr, uint32_t(0)); element(t78413, get(G.S36_4966, NM(692), SITE(50270))); }); set(t78416, NM(2172), t78415, SITE(50271)); t78415; }); }); set(t78419, NM(2172), t78418, SITE(50272)); t78418; }); });
for (Walk t78420(listed({TX(4464), TX(4465)})); t78420.next();) { Value q2_37927 = t78420.now();
(void)({ Value t78423 = get(({ const Value t78421[] = {q2_37927}; call(G.__4939, undefined, t78421, uint32_t(1)); }), NM(2224), SITE(50274)); ({ const Value t78422 = get(G.S36_4966, NM(692), SITE(50273)); set(t78423, NM(1305), t78422, SITE(50275)); t78422; }); });
}
{
Value on13_37928 = ({ const bool t78424 = (equal(get(G.S36_4966, NM(288), SITE(50276)), TX(2607)) || equal(get(G.S36_4966, NM(288), SITE(50277)), TX(15))); !t78424 ? Value(t78424) : get(G.tour_5129, NM(2236), SITE(50278)); });
(void)({ const Value t78425 = get(G.body2_4940, NM(43), SITE(50279)); ({ const Value t78426[] = {TX(4466), on13_37928}; invoke(t78425, NM(44), SITE(50280), t78426, uint32_t(2)); }); });
(void)({ const Value t78427 = get(G.body2_4940, NM(43), SITE(50281)); ({ const Value t78428[] = {TX(4467), ({ const Value t78429 = on13_37928; !truthy(t78429) ? t78429 : Value(equal(get(G.S36_4966, NM(692), SITE(50282)), Value(2.0))); })}; invoke(t78427, NM(44), SITE(50283), t78428, uint32_t(2)); }); });
(void)({ Value t78432 = ({ const Value t78430[] = {TX(4468)}; call(G.__4939, undefined, t78430, uint32_t(1)); }); ({ const bool t78431 = (!truthy(on13_37928) || !equal(get(G.S36_4966, NM(288), SITE(50284)), TX(2607))); set(t78432, NM(919), Value(t78431), SITE(50285)); t78431; }); });
if (!equal(get(G.S36_4966, NM(288), SITE(50286)), TX(15))) {
(void)({ const Value t78433 = G.strip3_4958; invoke(t78433, NM(2237), SITE(50287), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_4966, NM(288), SITE(50288)), TX(2607))) {
(void)({ const Value t78434 = G.tour_5129; invoke(t78434, NM(2238), SITE(50289), nullptr, uint32_t(0)); });
}
for (Walk t78435(listed({TX(4469), TX(4470)})); t78435.next();) { Value q2_37929 = t78435.now();
(void)({ Value t78438 = get(({ const Value t78436[] = {q2_37929}; call(G.__4939, undefined, t78436, uint32_t(1)); }), NM(2224), SITE(50290)); ({ const double t78437 = (truthy(on13_37928) ? 1.0 : 0.0); set(t78438, NM(171), Value(t78437), SITE(50291)); t78437; }); });
}
}
(void)({ const Value t78439 = get(G.body2_4940, NM(43), SITE(50292)); ({ const Value t78440[] = {TX(4435), Value(!!truthy(get(R3_37923, NM(757), SITE(50293))))}; invoke(t78439, NM(44), SITE(50294), t78440, uint32_t(2)); }); });
(void)({ Value t78444 = ({ const Value t78442[] = {TX(4471)}; call(G.__4939, undefined, t78442, uint32_t(1)); }); ({ const Value t78443 = get(({ Value t78441 = G.LEVELS3_3519; element(t78441, get(G.S36_4966, NM(395), SITE(50295))); }), NM(18), SITE(50296)); set(t78444, NM(2172), t78443, SITE(50297)); t78443; }); });
(void)({ const Value t78446 = get(({ const Value t78445[] = {TX(4471)}; call(G.__4939, undefined, t78445, uint32_t(1)); }), NM(43), SITE(50298)); ({ const Value t78447[] = {TX(4472), Value(less(lengthOf(({ const Value t78448[] = {get(G.S36_4966, NM(395), SITE(50299)), R3_37923}; call(G.changed_3520, undefined, t78448, uint32_t(2)); }), SITE(50300)), Value(0.0), 1))}; invoke(t78446, NM(44), SITE(50301), t78447, uint32_t(2)); }); });
(void)({ Value t78452 = ({ const Value t78450[] = {TX(4471)}; call(G.__4939, undefined, t78450, uint32_t(1)); }); ({ const Value t78451 = add(TX(4473), ({ const Value t78449[] = {get(G.S36_4966, NM(395), SITE(50302)), R3_37923}; call(G.levelName_3521, undefined, t78449, uint32_t(2)); })); set(t78452, NM(1829), t78451, SITE(50303)); t78451; }); });
(void)({ const Value t78453 = get(G.body2_4940, NM(43), SITE(50304)); ({ const Value t78454[] = {TX(4474), Value(!truthy(get(R3_37923, NM(1017), SITE(50305))))}; invoke(t78453, NM(44), SITE(50306), t78454, uint32_t(2)); }); });
(void)({ const Value t78456 = get(({ const Value t78455[] = {TX(4475)}; call(G.__4939, undefined, t78455, uint32_t(1)); }), NM(43), SITE(50307)); ({ const Value t78457[] = {TX(2241), get(G.S36_4966, NM(2181), SITE(50308))}; invoke(t78456, NM(44), SITE(50309), t78457, uint32_t(2)); }); });
(void)({ Value t78460 = ({ const Value t78458[] = {TX(4475)}; call(G.__4939, undefined, t78458, uint32_t(1)); }); ({ const Value t78459 = (equal(get(G.S36_4966, NM(988), SITE(50310)), TX(2607)) ? TX(4476) : TX(4477)); set(t78460, NM(2172), t78459, SITE(50311)); t78459; }); });
(void)({ Value t78464 = ({ const Value t78462[] = {TX(4478)}; call(G.__4939, undefined, t78462, uint32_t(1)); }); ({ const Value t78463 = get(({ Value t78461 = G.DIST2_110; element(t78461, get(G.S36_4966, NM(1300), SITE(50312))); }), NM(18), SITE(50313)); set(t78464, NM(2172), t78463, SITE(50314)); t78463; }); });
(void)f5422();
return undefined;
}
// go2 157670
Value f5414(Value v_37930) { Globals& G = *now_; 
(void)f5419();
if (!equal(v_37930, TX(4414))) {
(void)({ const Value t78472 = G.career_5136; invoke(t78472, NM(901), SITE(50326), nullptr, uint32_t(0)); });
}
(void)call(G.quiet2_4674, undefined, nullptr, uint32_t(0));
if (truthy(({ Value t78474; t78474 = ({ const Value t78475 = get(G.S36_4966, NM(2158), SITE(50327)); if (t78475.none()) goto L78473; get(t78475, NM(1855), SITE(50328)); }); L78473: t78474; }))) {
(void)({ const Value t78476 = G.runs3_5135; invoke(t78476, NM(1971), SITE(50329), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t78478; t78478 = ({ const Value t78479 = get(G.S36_4966, NM(2158), SITE(50330)); if (t78479.none()) goto L78477; get(t78479, NM(171), SITE(50331)); }); L78477: t78478; }))) {
(void)({ const Value t78480 = G.runs3_5135; invoke(t78480, NM(901), SITE(50332), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_4966, NM(288), SITE(50333)), TX(15)) && equal(v_37930, TX(4414))) && equal(get(G.S36_4966, NM(988), SITE(50334)), TX(15))) && less(get(G.S36_4966, NM(1423), SITE(50335)), Value(2.0), 1)) && !truthy(get(G.S36_4966, NM(2239), SITE(50336))))) {
{
(void)({ const double t78481 = 1.0; set(G.S36_4966, NM(2239), Value(t78481), SITE(50337)); t78481; });
(void)({ const Value t78482 = G.pa_4948; ({ const Value t78483[] = {Value(0.0), Value(0.4), TX(4479)}; invoke(t78482, NM(935), SITE(50338), t78483, uint32_t(3)); }); });
}
}
if (truthy(G.sheet8_5089)) {
(void)f5406(G.sheet8_5089, undefined);
}
(void)({ const Value t78484 = v_37930; set(G.S36_4966, NM(288), t78484, SITE(50339)); t78484; });
bool g_37931 = equal(v_37930, TX(178)); bool c2_37932 = equal(v_37930, TX(4414));
(void)({ const bool t78486 = (g_37931 || c2_37932); set(({ const Value t78485[] = {TX(4480)}; call(G.__4939, undefined, t78485, uint32_t(1)); }), NM(919), Value(t78486), SITE(50340)); t78486; });
(void)({ const bool t78488 = !g_37931; set(({ const Value t78487[] = {TX(4481)}; call(G.__4939, undefined, t78487, uint32_t(1)); }), NM(919), Value(t78488), SITE(50341)); t78488; });
(void)({ const bool t78490 = !c2_37932; set(({ const Value t78489[] = {TX(4482)}; call(G.__4939, undefined, t78489, uint32_t(1)); }), NM(919), Value(t78490), SITE(50342)); t78490; });
(void)({ const Value t78491[] = {Value(0.0)}; call(G.setGas_5006, undefined, t78491, uint32_t(1)); });
(void)({ const Value t78492[] = {Value(0.0)}; call(G.setBrake_5007, undefined, t78492, uint32_t(1)); });
if ((g_37931 || c2_37932)) {
(void)({ const Value t78493 = get(G.body2_4940, NM(43), SITE(50343)); ({ const Value t78494[] = {TX(4427)}; invoke(t78493, NM(2240), SITE(50344), t78494, uint32_t(1)); }); });
}
if (g_37931) {
(void)({ const Value t78495 = G.garage2_5133; ({ const Value t78496[] = {call(G.mineNow_4978, undefined, nullptr, uint32_t(0))}; invoke(t78495, NM(425), SITE(50345), t78496, uint32_t(1)); }); });
} else {
if (c2_37932) {
(void)({ const Value t78497 = G.career_5136; invoke(t78497, NM(425), SITE(50346), nullptr, uint32_t(0)); });
} else {
if (!equal(v_37930, get(G.S36_4966, NM(988), SITE(50347)))) {
{
(void)(G.filled_4981 = Value((-1.0)));
(void)({ const Value t78498 = v_37930; set(G.S36_4966, NM(988), t78498, SITE(50348)); t78498; });
(void)({ const bool t78499 = true; set(G.lamps2_5029, NM(1337), Value(t78499), SITE(50349)); t78499; });
(void)({ const Value t78500 = null; set(G.tour_5129, NM(2241), t78500, SITE(50350)); t78500; });
(void)f5365(undefined);
}
}
}
}
if (truthy(({ const Value t78501 = G.pa_4948; invoke(t78501, NM(1420), SITE(50351), nullptr, uint32_t(0)); }))) {
(void)({ const Value t78502 = G.pa_4948; invoke(t78502, NM(2242), SITE(50352), nullptr, uint32_t(0)); });
}
if ((g_37931 && !truthy(get(G.S36_4966, NM(2197), SITE(50353))))) {
(void)f5375();
} else {
(void)f5373();
}
(void)(G.woke_5061 = ({ const Value t78503 = global(NM(997), SITE(50354)); invoke(t78503, NM(907), SITE(50355), nullptr, uint32_t(0)); }));
(void)({ Value t78506 = ({ const Value t78504[] = {TX(4485)}; call(G.__4939, undefined, t78504, uint32_t(1)); }); ({ const Value t78505 = (equal(v_37930, TX(2607)) ? TX(4483) : TX(4484)); set(t78506, NM(2172), t78505, SITE(50356)); t78505; }); });
if (equal(v_37930, TX(2607))) {
(void)({ const Value t78507 = G.tour_5129; invoke(t78507, NM(425), SITE(50357), nullptr, uint32_t(0)); });
}
(void)f5411();
return undefined;
}
Value w5414(const Call& c) { (void)c;  return Value(f5414(c[0])); }
// picture3 158472
Value f5432(Value now3_38015) { Globals& G = *now_; 
(void)({ const Value t79090 = G.beat2_5175; ({ const Value t79091[] = {now3_38015}; invoke(t79090, NM(2270), SITE(51068), t79091, uint32_t(1)); }); });
(void)({ Value t79093 = G.TICK_13; ({ const Value t79092 = get(G.beat2_5175, NM(93), SITE(51069)); set(t79093, NM(93), t79092, SITE(51070)); t79092; }); });
(void)({ const Value t79094 = now3_38015; set(G.TICK_13, NM(2272), t79094, SITE(51071)); t79094; });
double dt_38016 = Jmin(0.1, (num(get(G.beat2_5175, NM(2273), SITE(51072))) / 1000.0));
Box* t_38017 = box(({ const Value t79095 = G.host3_4947; ({ const Value t79096[] = {get(G.beat2_5175, NM(93), SITE(51073))}; invoke(t79095, NM(230), SITE(51074), t79096, uint32_t(1)); }); }));
if (truthy(({ const bool t79097 = (equal(get(G.S36_4966, NM(988), SITE(51075)), TX(2058)) && equal(get(G.S36_4966, NM(288), SITE(51076)), TX(2058))); !t79097 ? Value(t79097) : get(t_38017->v, NM(192), SITE(51077)); }))) {
(void)(t_38017->v = ({ Obj* t79098 = object(3); copyInto(t79098, t_38017->v); t79098->put(NM(5), get(t_38017->v, NM(192), SITE(51078))); t79098->put(NM(192), Value(0.0)); Value{t79098}; }));
}
if ((({ Value t79099 = get(t_38017->v, NM(28), SITE(51079)); equal(t79099, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_4966, NM(898), SITE(51080))))) {
return undefined;
}
(void)({ const Value t79100 = G.report_12; ({ const Value t79101[] = {TX(4599)}; invoke(t79100, NM(723), SITE(51081), t79101, uint32_t(1)); }); });
(void)f5430(t_38017->v, dt_38016);
(void)({ const Value t79102 = G.report_12; ({ const Value t79103[] = {TX(3355)}; invoke(t79102, NM(723), SITE(51082), t79103, uint32_t(1)); }); });
if ((equal(get(G.S36_4966, NM(288), SITE(51083)), TX(178)) || equal(get(G.S36_4966, NM(288), SITE(51084)), TX(4414)))) {
(void)({ Value t79105; t79105 = ({ const Value t79107 = ({ const Value t79106 = get(G.CHIP_125, NM(247), SITE(51085)); if (t79106.none()) goto L79104; get(t79106, NM(2052), SITE(51086)); }); if (t79107.none()) goto L79104; ({ const Value t79108[] = {Value(false)}; invoke(t79107, NM(2274), SITE(51087), t79108, uint32_t(1)); }); }); L79104: t79105; });
}
if (equal(get(G.S36_4966, NM(288), SITE(51088)), TX(178))) {
{
(void)({ const Value t79109 = G.garage2_5133; ({ const Value t79110[] = {t_38017->v}; invoke(t79109, NM(230), SITE(51089), t79110, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_4966, NM(288), SITE(51090)), TX(4414))) {
{
(void)({ const Value t79111 = G.career_5136; ({ const Value t79112[] = {Value(dt_38016)}; invoke(t79111, NM(230), SITE(51091), t79112, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_4966, NM(988), SITE(51092)), TX(2607))) {
{
(void)({ const Value t79113 = G.venue_5130; ({ const Value t79114[] = {Value(dt_38016), made(SHAPE(964), {Value(equal(get(G.S36_4966, NM(988), SITE(51093)), TX(15))), Value((!!truthy(get(G.S36_4966, NM(2158), SITE(51094))) || equal(get(G.S36_4966, NM(988), SITE(51095)), TX(2058)))), Value(function(w5433, "send", 2, {}, 2))})}; invoke(t79113, NM(370), SITE(51096), t79114, uint32_t(2)); }); });
if (truthy(({ const Value t79117 = ({ const Value t79116 = ({ const Value t79115 = get(G.S36_4966, NM(304), SITE(51097)); !truthy(t79115) ? t79115 : Value(less(get(t_38017->v, NM(1681), SITE(51098)), Value(1.0), 3)); }); !truthy(t79116) ? t79116 : Value(less(get(t_38017->v, NM(1681), SITE(51099)), Value(3.0), 2)); }); !truthy(t79117) ? t79117 : Value(!truthy(get(G.venue_5130, NM(319), SITE(51100)))); }))) {
(void)({ Value t79119 = get(G.S36_4966, NM(304), SITE(51102)); ({ const Value t79118 = get(G.venue_5130, NM(1476), SITE(51101)); set(t79119, NM(463), t79118, SITE(51103)); t79118; }); });
}
if (((equal(get(G.S36_4966, NM(988), SITE(51104)), TX(15)) && !less(get(t_38017->v, NM(1681), SITE(51105)), Value(0.0), 1)) && ({ Value t79120 = get(G.S36_4966, NM(364), SITE(51106)); !equal(t79120, get(G.venue_5130, NM(364), SITE(51107))); }))) {
{
Value first3_38021 = ({ const bool t79122 = ({ Value t79121 = get(G.S36_4966, NM(364), SITE(51108)); equal(t79121, ({ 0.0; undefined; })); }); !t79122 ? Value(t79122) : get(G.venue_5130, NM(319), SITE(51109)); });
(void)({ Value t79124 = G.S36_4966; ({ const Value t79123 = get(G.venue_5130, NM(364), SITE(51110)); set(t79124, NM(364), t79123, SITE(51111)); t79123; }); });
if (!truthy(first3_38021)) {
(void)f5382();
}
}
}
}
}
(void)({ const Value t79125[] = {t_38017->v, (equal(get(G.S36_4966, NM(988), SITE(51115)), TX(2607)) ? Value(!!truthy(get(G.tour_5129, NM(179), SITE(51112)))) : ({ const bool t79126 = equal(get(G.S36_4966, NM(988), SITE(51113)), TX(15)); !t79126 ? Value(t79126) : get(G.venue_5130, NM(179), SITE(51114)); }))}; call(G.lampStep_5036, undefined, t79125, uint32_t(2)); });
(void)({ Value t79134 = G.tour_5129; ({ const Value t79133 = ({ Value t79132 = get(G.strip3_4958, NM(2108), SITE(51120)); ({ const Value t79131 = ({ Value t79130 = get(G.stage_4959, NM(2108), SITE(51118)); ({ const Value t79129 = ({ Value t79128 = get(G.tour_5129, NM(2108), SITE(51116)); ({ const Value t79127 = G.lamps2_5029; set(t79128, NM(218), t79127, SITE(51117)); t79127; }); }); set(t79130, NM(218), t79129, SITE(51119)); t79129; }); }); set(t79132, NM(218), t79131, SITE(51121)); t79131; }); }); set(t79134, NM(218), t79133, SITE(51122)); t79133; }); });
if (((less(get(G.S36_4966, NM(1751), SITE(51123)), Value(0.0), 1) || less(get(G.S36_4966, NM(510), SITE(51124)), Value(0.0), 1)) && (({ Value t79136 = ({ const Value t79135 = global(NM(997), SITE(51125)); invoke(t79135, NM(907), SITE(51126), nullptr, uint32_t(0)); }); (num(t79136) - num(G.heldAt_4999)); }) > 250.0))) {
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_4966, NM(988), SITE(51127)), TX(2607))) {
{
{
Value q2_38023 = ({ const Value t79137[] = {TX(4468)}; call(G.__4939, undefined, t79137, uint32_t(1)); }); bool off3_38024 = !truthy(({ const Value t79141 = get(G.tour_5129, NM(2236), SITE(51128)); !truthy(t79141) ? t79141 : ({ Value t79139; t79139 = ({ const Value t79140 = get(G.tour_5129, NM(1441), SITE(51129)); if (t79140.none()) goto L79138; get(t79140, NM(2264), SITE(51130)); }); L79138: t79139; }); }));
if ((equal(get(G.S36_4966, NM(288), SITE(51131)), TX(2607)) && !equal(get(q2_38023, NM(919), SITE(51132)), Value(off3_38024)))) {
(void)({ const bool t79142 = off3_38024; set(q2_38023, NM(919), Value(t79142), SITE(51133)); t79142; });
}
}
(void)({ const Value t79143 = G.tour_5129; ({ const Value t79144[] = {t_38017->v, Value(dt_38016)}; invoke(t79143, NM(370), SITE(51134), t79144, uint32_t(2)); }); });
(void)({ const Value t79145 = G.report_12; ({ const Value t79146[] = {TX(141)}; invoke(t79145, NM(723), SITE(51135), t79146, uint32_t(1)); }); });
(void)({ Value t79148 = G.tour_5129; ({ const Value t79147 = G.trip2_5165; set(t79148, NM(2275), t79147, SITE(51136)); t79147; }); });
(void)({ Value t79155 = G.tour_5129; ({ const Value t79154 = ({ const Value t79153 = ({ const Value t79149 = get(G.body2_4940, NM(43), SITE(51137)); ({ const Value t79150[] = {TX(4427)}; invoke(t79149, NM(2207), SITE(51138), t79150, uint32_t(1)); }); }); !truthy(t79153) ? t79153 : Value(!truthy(({ const Value t79151 = get(G.body2_4940, NM(43), SITE(51139)); ({ const Value t79152[] = {TX(4428)}; invoke(t79151, NM(2207), SITE(51140), t79152, uint32_t(1)); }); }))); }); set(t79155, NM(149), t79154, SITE(51141)); t79154; }); });
(void)({ const Value t79156[] = {Value(function(w5434, "", 0, {Value(reinterpret_cast<uint64_t>(t_38017), 0)}, 2))}; call(G.safely_5174, undefined, t79156, uint32_t(1)); });
(void)({ const Value t79157 = G.report_12; ({ const Value t79158[] = {TX(2607)}; invoke(t79157, NM(723), SITE(51142), t79158, uint32_t(1)); }); });
Value c2_38022 = ({ const Value t79159[] = {TX(4475)}; call(G.__4939, undefined, t79159, uint32_t(1)); });
(void)({ const Value t79160 = get(c2_38022, NM(43), SITE(51143)); ({ const Value t79161[] = {TX(2241), Value(less(get(t_38017->v, NM(2276), SITE(51144)), Value(0.0), 1))}; invoke(t79160, NM(44), SITE(51145), t79161, uint32_t(2)); }); });
(void)({ const Value t79162[] = {c2_38022, (less(get(t_38017->v, NM(2276), SITE(51148)), Value(0.0), 1) ? glue({TX(4600), ({ const Value t79163 = G.U_107; ({ const Value t79164[] = {get(t_38017->v, NM(2276), SITE(51146))}; invoke(t79163, NM(141), SITE(51147), t79164, uint32_t(1)); }); })}) : TX(4476))}; call(G.text_5162, undefined, t79162, uint32_t(2)); });
}
}
(void)({ const Value t79165[] = {Value(dt_38016)}; call(G.showBuild_5069, undefined, t79165, uint32_t(1)); });
(void)({ const Value t79166 = G.radio2_4951; ({ const Value t79167[] = {({ const Value t79169 = ({ const bool t79168 = equal(get(G.S36_4966, NM(988), SITE(51149)), TX(2058)); !t79168 ? Value(t79168) : get(G.S36_4966, NM(2198), SITE(51150)); }); !truthy(t79169) ? t79169 : Value(!truthy(get(global(NM(30), SITE(51151)), NM(919), SITE(51152)))); })}; invoke(t79166, NM(370), SITE(51153), t79167, uint32_t(1)); }); });
(void)({ Value t79171 = G.curve5_4957; ({ const Value t79170 = (equal(get(G.S36_4966, NM(988), SITE(51154)), TX(2058)) ? G.stage_4959 : null); set(t79171, NM(304), t79170, SITE(51155)); t79170; }); });
if (equal(get(G.S36_4966, NM(988), SITE(51156)), TX(2058))) {
{
(void)({ const Value t79172 = G.stage_4959; ({ const Value t79173[] = {t_38017->v, Value(dt_38016)}; invoke(t79172, NM(370), SITE(51157), t79173, uint32_t(2)); }); });
if (truthy(get(get(G.stage_4959, NM(81), SITE(51158)), NM(32), SITE(51159)))) {
(void)({ const Value t79174[] = {Value(function(w5435, "", 0, {Value(reinterpret_cast<uint64_t>(t_38017), 0)}, 2))}; call(G.safely_5174, undefined, t79174, uint32_t(1)); });
}
}
}
(void)f5429(t_38017->v);
bool big3_38018 = (((!truthy(get(G.S36_4966, NM(2213), SITE(51160))) && equal(get(G.S36_4966, NM(288), SITE(51161)), TX(2058))) && ({ Value t79175 = get(get(G.tach_4952, NM(81), SITE(51162)), NM(155), SITE(51163)); less(t79175, Value((num(get(get(G.tach_4952, NM(81), SITE(51164)), NM(32), SITE(51165))) * 1.1)), 1); })) && less(({ Value t79177; t79177 = ({ const Value t79178 = get(G.mini_4954, NM(99), SITE(51166)); if (t79178.none()) goto L79176; lengthOf(t79178, SITE(51167)); }); L79176: t79177; }), Value(0.0), 1));
(void)({ const double t79179 = (big3_38018 ? 70.0 : 0.0); set(G.tach_4952, NM(349), Value(t79179), SITE(51168)); t79179; });
if (!equal(get(G.mini_4954, NM(1345), SITE(51169)), Value(big3_38018))) {
{
(void)({ const bool t79180 = big3_38018; set(G.mini_4954, NM(1345), Value(t79180), SITE(51170)); t79180; });
(void)({ const bool t79181 = true; set(get(G.mini_4954, NM(81), SITE(51171)), NM(2228), Value(t79181), SITE(51172)); t79181; });
}
}
{
Value seat3_38025 = ({ const Value t79190 = ({ const Value t79186 = ({ const Value t79184 = ({ const Value t79182 = get(G.body2_4940, NM(43), SITE(51173)); ({ const Value t79183[] = {TX(4467)}; invoke(t79182, NM(2207), SITE(51174), t79183, uint32_t(1)); }); }); !truthy(t79184) ? t79184 : Value(!!truthy(get(G.mini_4954, NM(99), SITE(51175)))); }); !truthy(t79186) ? t79186 : Value(!equal(get(({ const Value t79185[] = {get(get(G.mini_4954, NM(81), SITE(51177)), NM(290), SITE(51178))}; call(global(NM(2277), SITE(51176)), undefined, t79185, uint32_t(1)); }), NM(2278), SITE(51179)), TX(189))); }); !truthy(t79190) ? t79190 : Value(!!truthy(({ Value t79188; t79188 = ({ const Value t79189 = (equal(get(G.S36_4966, NM(988), SITE(51183)), TX(2607)) ? get(G.tour_5129, NM(1441), SITE(51180)) : (equal(get(G.S36_4966, NM(988), SITE(51182)), TX(15)) ? get(G.strip3_4958, NM(1441), SITE(51181)) : null)); if (t79189.none()) goto L79187; get(t79189, NM(2264), SITE(51184)); }); L79187: t79188; }))); });
if (!equal(({ const Value t79191 = get(G.body2_4940, NM(43), SITE(51185)); ({ const Value t79192[] = {TX(4601)}; invoke(t79191, NM(2207), SITE(51186), t79192, uint32_t(1)); }); }), seat3_38025)) {
{
(void)({ const Value t79193 = get(G.body2_4940, NM(43), SITE(51187)); ({ const Value t79194[] = {TX(4601), seat3_38025}; invoke(t79193, NM(44), SITE(51188), t79194, uint32_t(2)); }); });
(void)({ Value t79197 = G.tour_5129; ({ const double t79196 = ({ const double t79195 = 0.0; set(G.strip3_4958, NM(2227), Value(t79195), SITE(51189)); t79195; }); set(t79197, NM(2227), Value(t79196), SITE(51190)); t79196; }); });
(void)({ Value t79199 = G.mini_4954; ({ const Value t79198 = (truthy(seat3_38025) ? G.tach_4952 : null); set(t79199, NM(537), t79198, SITE(51191)); t79198; }); });
(void)({ Value t79202 = get(G.mini_4954, NM(81), SITE(51194)); ({ const bool t79201 = ({ const bool t79200 = true; set(get(G.tach_4952, NM(81), SITE(51192)), NM(2228), Value(t79200), SITE(51193)); t79200; }); set(t79202, NM(2228), Value(t79201), SITE(51195)); t79201; }); });
}
}
Value off3_38026 = ({ const Value t79206 = seat3_38025; !truthy(t79206) ? t79206 : Value(!!truthy(({ Value t79204; t79204 = ({ const Value t79205 = (equal(get(G.S36_4966, NM(988), SITE(51198)), TX(2607)) ? get(G.tour_5129, NM(1441), SITE(51196)) : get(G.strip3_4958, NM(1441), SITE(51197))); if (t79205.none()) goto L79203; get(t79205, NM(264), SITE(51199)); }); L79203: t79204; }))); });
if (!equal(({ const Value t79207 = get(G.body2_4940, NM(43), SITE(51200)); ({ const Value t79208[] = {TX(4602)}; invoke(t79207, NM(2207), SITE(51201), t79208, uint32_t(1)); }); }), off3_38026)) {
{
(void)({ const Value t79209 = get(G.body2_4940, NM(43), SITE(51202)); ({ const Value t79210[] = {TX(4602), off3_38026}; invoke(t79209, NM(44), SITE(51203), t79210, uint32_t(2)); }); });
(void)({ Value t79213 = G.tour_5129; ({ const double t79212 = ({ const double t79211 = 0.0; set(G.strip3_4958, NM(2227), Value(t79211), SITE(51204)); t79211; }); set(t79213, NM(2227), Value(t79212), SITE(51205)); t79212; }); });
}
}
}
{
(void)({ Value t79215 = G.EYE_145; ({ const bool t79214 = equal(get(G.S36_4966, NM(988), SITE(51206)), TX(15)); set(t79215, NM(2158), Value(t79214), SITE(51207)); t79214; }); });
Value run9_38027 = ({ const Value t79222 = ({ const Value t79219 = ({ const Value t79216 = get(G.EYE_145, NM(2158), SITE(51208)); !truthy(t79216) ? t79216 : Value((equal(get(t_38017->v, NM(1681), SITE(51209)), Value(1.0)) || equal(get(t_38017->v, NM(1681), SITE(51210)), Value(2.0)))); }); !truthy(t79219) ? t79219 : ({ const Value t79217 = get(G.body2_4940, NM(43), SITE(51211)); ({ const Value t79218[] = {TX(4427)}; invoke(t79217, NM(2207), SITE(51212), t79218, uint32_t(1)); }); }); }); !truthy(t79222) ? t79222 : Value(!truthy(({ const Value t79220 = get(G.body2_4940, NM(43), SITE(51213)); ({ const Value t79221[] = {TX(4428)}; invoke(t79220, NM(2207), SITE(51214), t79221, uint32_t(1)); }); }))); }); double e_38028 = Jmin(1.0, Jmax(0.0, num(({ Value t79223 = get(G.EYE_145, NM(171), SITE(51215)); add(t79223, Value(((truthy(run9_38027) ? dt_38016 : (-dt_38016)) * 4.0))); }))));
(void)({ const double t79224 = e_38028; set(G.EYE_145, NM(171), Value(t79224), SITE(51216)); t79224; });
if (!equal(({ const Value t79225 = get(G.body2_4940, NM(43), SITE(51217)); ({ const Value t79226[] = {TX(2718)}; invoke(t79225, NM(2207), SITE(51218), t79226, uint32_t(1)); }); }), run9_38027)) {
(void)({ const Value t79227 = get(G.body2_4940, NM(43), SITE(51219)); ({ const Value t79228[] = {TX(2718), run9_38027}; invoke(t79227, NM(44), SITE(51220), t79228, uint32_t(2)); }); });
}
}
(void)({ const Value t79229 = global(NM(2), SITE(51221)); ({ const Value t79230[] = {G.SEEN_201, made(SHAPE(965), {get(get(get(G.S36_4966, NM(898), SITE(51222)), NM(1983), SITE(51223)), NM(1803), SITE(51224)), Value((!!truthy(get(get(G.S36_4966, NM(2184), SITE(51225)), NM(233), SITE(51226))) && !equal(get(get(G.S36_4966, NM(1003), SITE(51227)), NM(233), SITE(51228)), Value(4.0)))), ({ Value t79231 = listed({TX(1335), TX(2805), TX(1318), TX(4603), TX(2984)}); element(t79231, get(get(G.S36_4966, NM(1003), SITE(51229)), NM(233), SITE(51230))); }), get(G.tach_4952, NM(73), SITE(51231)), get(G.tach_4952, NM(534), SITE(51232))})}; invoke(t79229, NM(400), SITE(51233), t79230, uint32_t(2)); }); });
if (less(get(G.HUD_142, NM(1545), SITE(51234)), Value(3.0), 0)) {
{
(void)({ const Value t79232 = G.tach_4952; ({ const Value t79233[] = {t_38017->v, G.SEEN_201, Value(dt_38016)}; invoke(t79232, NM(271), SITE(51235), t79233, uint32_t(3)); }); });
if (truthy(get(get(G.mini_4954, NM(81), SITE(51236)), NM(32), SITE(51237)))) {
(void)({ const Value t79234 = G.mini_4954; ({ const Value t79235[] = {t_38017->v}; invoke(t79234, NM(271), SITE(51238), t79235, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_4953, NM(81), SITE(51239)), NM(32), SITE(51240)))) {
(void)({ const Value t79236 = G.chan_4953; ({ const Value t79237[] = {t_38017->v, Value(dt_38016)}; invoke(t79236, NM(271), SITE(51241), t79237, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces_4955, NM(81), SITE(51242)), NM(32), SITE(51243)))) {
(void)({ const Value t79238 = G.traces_4955; ({ const Value t79239[] = {t_38017->v}; invoke(t79238, NM(271), SITE(51244), t79239, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_4956, NM(81), SITE(51245)), NM(32), SITE(51246)))) {
(void)({ const Value t79240 = G.cyl_4956; ({ const Value t79241[] = {t_38017->v, get(G.host3_4947, NM(2280), SITE(51247))}; invoke(t79240, NM(271), SITE(51248), t79241, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve5_4957, NM(81), SITE(51249)), NM(32), SITE(51250)))) {
(void)({ const Value t79242 = G.curve5_4957; ({ const Value t79243[] = {t_38017->v}; invoke(t79242, NM(271), SITE(51251), t79243, uint32_t(1)); }); });
}
(void)({ const Value t79244 = G.report_12; ({ const Value t79245[] = {TX(4604)}; invoke(t79244, NM(723), SITE(51252), t79245, uint32_t(1)); }); });
if (truthy(({ const Value t79246 = get(get(G.strip3_4958, NM(81), SITE(51253)), NM(32), SITE(51254)); !truthy(t79246) ? t79246 : Value(equal(get(G.S36_4966, NM(988), SITE(51255)), TX(15))); }))) {
{
(void)({ const Value t79247[] = {Value(function(w5436, "", 0, {Value(reinterpret_cast<uint64_t>(t_38017), 0), Value(dt_38016)}, 2))}; call(G.safely_5174, undefined, t79247, uint32_t(1)); });
(void)({ const Value t79248 = G.report_12; ({ const Value t79249[] = {TX(15)}; invoke(t79248, NM(723), SITE(51256), t79249, uint32_t(1)); }); });
}
}
if (((G.slow3_5161 = (G.slow3_5161 + dt_38016)) > 0.5)) {
{
(void)(G.slow3_5161 = 0.0);
(void)({ Value t79252 = ({ const Value t79250[] = {TX(4607)}; call(G.__4939, undefined, t79250, uint32_t(1)); }); ({ const Value t79251 = glue({TX(4605), Value(Jround((num(get(G.host3_4947, NM(2281), SITE(51257))) * 100.0))), TX(4606)}); set(t79252, NM(2172), t79251, SITE(51258)); t79251; }); });
}
}
return undefined;
}
// send 158493
Value w5433(const Call& c) { Globals& G = *now_; (void)c;     Value k_38019 = c[0]; Value v_38020 = c[1]; 
return ({ const Value t79253 = G.host3_4947; ({ const Value t79254[] = {TX(2552), made(SHAPE(946), {k_38019, v_38020})}; invoke(t79253, NM(2174), SITE(51259), t79254, uint32_t(2)); }); });
}
// function 85
Value w5461(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_38052 = c[0]; 
return ({ const Value t79388 = self; ({ const Value t79389[] = {TX(4615), t_38052}; invoke(t79388, NM(2315), SITE(51372), t79389, uint32_t(2)); }); });
}
// function 272
Value w5492(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t79674 = false; set(self, NM(891), Value(t79674), SITE(51654)); t79674; });
return undefined;
}
// off 371
Value w5505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t79750 = 0.0; set(self, NM(93), Value(t79750), SITE(51729)); t79750; });
(void)({ const double t79751 = 0.0; set(self, NM(107), Value(t79751), SITE(51730)); t79751; });
(void)({ const double t79752 = 0.0; set(self, NM(1476), Value(t79752), SITE(51731)); t79752; });
(void)({ const bool t79753 = false; set(self, NM(1003), Value(t79753), SITE(51732)); t79753; });
(void)({ const double t79754 = 0.0; set(self, NM(497), Value(t79754), SITE(51733)); t79754; });
(void)({ const Value t79755 = TX(26); set(self, NM(60), t79755, SITE(51734)); t79755; });
return undefined;
}
// soilOf 593
Value w5531(const Call& c) { Globals& G = *now_; (void)c;     Value land_38237 = c[0]; Value R3_38238 = c[1]; 
return ({ const Value t79896 = ({ const Value t79895 = get(R3_38238, NM(1106), SITE(51816)); truthy(t79895) ? t79895 : ({ Value t79892; t79892 = ({ const Value t79894 = ({ Value t79893 = G.DIRT_58; element(t79893, get(land_38237, NM(1), SITE(51817))); }); if (t79894.none()) goto L79891; get(t79894, NM(199), SITE(51818)); }); L79891: t79892; }); }); truthy(t79896) ? t79896 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// of 1145
Value w5573(const Call& c) { (void)c; Value self = c.self;    Value kind3_38638 = c[0]; Value v_38639 = c[1]; 
const Value t80675 = listOf(element(get(self, NM(524), SITE(52471)), kind3_38638)); Value k_38640 = element(t80675, 0.0); Value t80676 = element(t80675, 2.0); if (t80676.undef()) t80676 = Value(0.0); Value p_38641 = t80676;
return add(Value((num(v_38639) * num(k_38640))), p_38641);
}
// function 1600
Value w5620(const Call& c) { (void)c;     Value i_38790 = c[0]; 
return get(i_38790, NM(99), SITE(52945));
}
// function 1603
Value w5621(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_38792 = c[0]; 
return ({ Value t81154; t81154 = ({ const Value t81155 = get(self, NM(2171), SITE(52946)); if (t81155.none()) goto L81153; ({ const Value t81156[] = {element(get(i_38792, NM(99), SITE(52947)), 0.0)}; invoke(t81155, NM(10), SITE(52948), t81156, uint32_t(1)); }); }); L81153: t81154; });
}
// function 1986
Value w5684(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_39070 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_39037 = c.fn->held_()[1]; const double y02_39071 = num(c.fn->held_()[2]); const double H5_39036 = num(c.fn->held_()[3]); Box* on13_39072 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_39032 = c.fn->held_()[5];  Value q2_39073 = c[0]; Value n3_39074 = c[1]; 
if (!less(n3_39074, Value(3.0), 1)) {
return undefined;
}
Value v_39075 = (truthy(k_39070->v) ? Value(({ double t81723 = ((num(q2_39073) * 30000.0) / M_PI); (t81723 / (num(n3_39074) * 100.0)); })) : q2_39073); Value p_39076 = listed({({ const Value t81724[] = {Value((num(n3_39074) * 100.0))}; call(X_39037, undefined, t81724, uint32_t(1)); }), Value((y02_39071 - (num(({ const Value t81725[] = {Value((num(v_39075) / num(({ Value t81726 = get(self, NM(38), SITE(53438)); element(t81726, k_39070->v); }))))}; call(G.clamp2_117, undefined, t81725, uint32_t(1)); })) * (H5_39036 - 20.0))))});
if (truthy(on13_39072->v)) { (void)({ const Value t81727 = x_39032; ({ Arr* t81728 = array(1); spread(t81728, p_39076); const Value t81728r = invoke(t81727, NM(138), SITE(53439), t81728->a, uint32_t(t81728->n)); keep(t81728); t81728r; }); });
 } else { (void)({ const Value t81729 = x_39032; ({ Arr* t81730 = array(1); spread(t81730, p_39076); const Value t81730r = invoke(t81729, NM(139), SITE(53440), t81730->a, uint32_t(t81730->n)); keep(t81730); t81730r; }); });
 }
(void)(on13_39072->v = Value(true));
return undefined;
}
// back 2741
Value w5747(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39484 = c[0]; Value S37_39485 = c[1]; Value D9_39486 = c[2]; 
Value W6_39487 = TX(5045); Value st4_39488 = made(SHAPE(995), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t82801 = p_39484; ({ const Value t82802[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t82803 = p_39484; ({ const Value t82804[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5046), TX(5047), TX(5048)}; invoke(t82803, NM(1031), SITE(54084), t82804, uint32_t(7)); }); }), TX(5049), Value(1.4)}; invoke(t82801, NM(242), SITE(54085), t82802, uint32_t(5)); }); });
for (Walk t82805(listed({Value((-96.0)), Value(40.0)})); t82805.next();) { Value X_39495 = t82805.now();
{
(void)({ const Value t82806 = p_39484; ({ const Value t82807[] = {f5748(X_39495, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5050)}; invoke(t82806, NM(242), SITE(54086), t82807, uint32_t(3)); }); });
(void)({ const Value t82808 = p_39484; ({ const Value t82809[] = {f5748(X_39495, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t82810 = p_39484; ({ const Value t82811[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(2477), TX(4959)}; invoke(t82810, NM(1031), SITE(54087), t82811, uint32_t(6)); }); }), TX(4778), Value(1.0)}; invoke(t82808, NM(242), SITE(54088), t82809, uint32_t(5)); }); });
}
}
(void)({ const Value t82812 = p_39484; ({ const Value t82813[] = {f5748(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5050)}; invoke(t82812, NM(242), SITE(54089), t82813, uint32_t(3)); }); });
(void)({ const Value t82814 = p_39484; ({ const Value t82815[] = {f5748(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t82816 = p_39484; ({ const Value t82817[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(2477), TX(4959)}; invoke(t82816, NM(1031), SITE(54090), t82817, uint32_t(6)); }); }), TX(4778), Value(1.0)}; invoke(t82814, NM(242), SITE(54091), t82815, uint32_t(5)); }); });
(void)({ const Value t82818[] = {p_39484, Value((-96.0)), Value((-6.0)), Value(57.0), Value(f5694(D9_39486)), made(SHAPE(1043), {Value((-132.0)), Value(132.0), Value(8.4), st4_39488, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_39138, undefined, t82818, uint32_t(6)); });
(void)({ const Value t82819 = p_39484; ({ const Value t82820[] = {get(U2_39121, NM(86), SITE(54092)), Value((-96.0)), Value((-26.0)), Value(7.4), W6_39487}; invoke(t82819, NM(565), SITE(54093), t82820, uint32_t(5)); }); });
(void)({ const Value t82821 = p_39484; ({ const Value t82822[] = {S37_39485, Value(57.0), made(SHAPE(1020), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W6_39487, W6_39487, W6_39487}), TX(5051)})}; invoke(t82821, NM(2431), SITE(54094), t82822, uint32_t(3)); }); });
(void)({ const Value t82823 = p_39484; ({ const Value t82824[] = {S37_39485, get(S37_39485, NM(1067), SITE(54095)), get(S37_39485, NM(252), SITE(54096)), Value(58.4), Value(3.0), TX(5052)}; invoke(t82823, NM(869), SITE(54097), t82824, uint32_t(6)); }); });
(void)({ const Value t82825 = p_39484; ({ const Value t82826[] = {S37_39485, Value(41.0), Value(10.4), W6_39487, made(SHAPE(1021), {st4_39488, TX(5053)})}; invoke(t82825, NM(2432), SITE(54098), t82826, uint32_t(5)); }); });
(void)({ const Value t82827 = p_39484; ({ const Value t82828[] = {add(TX(5054), get(S37_39485, NM(2433), SITE(54099))), Value(40.0), Value((-26.0)), Value(7.0), W6_39487, made(SHAPE(1024), {Value(48.0)})}; invoke(t82827, NM(565), SITE(54100), t82828, uint32_t(6)); }); });
(void)({ const Value t82829 = get(self, NM(1121), SITE(54101)); ({ const Value t82830[] = {Value(function(w5749, "", 2, {clk2_39110, p_39484, W6_39487}, 2))}; invoke(t82829, NM(12), SITE(54102), t82830, uint32_t(1)); }); });
{ double i_39504 = 0.0;
for (; (i_39504 < 4.0); (i_39504 = (i_39504 + 1.0))) {
{
(void)({ const Value t82832 = p_39484; ({ const Value t82833[] = {Value(((-158.0) + (i_39504 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_39504 < 2.0) ? TX(5055) : TX(5056)), TX(5057), Value(0.8)}; invoke(t82832, NM(204), SITE(54103), t82833, uint32_t(8)); }); });
if ((i_39504 < 2.0)) {
(void)({ const Value t82834 = p_39484; ({ const Value t82835[] = {Value(((-155.4) + (i_39504 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_39504) ? TX(197) : TX(5058))}; invoke(t82834, NM(204), SITE(54104), t82835, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 2851
Value w5757(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39546 = c[0]; Value S37_39547 = c[1]; Value D9_39548 = c[2]; 
Value W6_39549 = TX(5080); Value st4_39550 = made(SHAPE(1044), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t82951 = p_39546; ({ const Value t82952[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t82953 = p_39546; ({ const Value t82954[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5081), TX(5082), TX(231)}; invoke(t82953, NM(1031), SITE(54172), t82954, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t82951, NM(242), SITE(54173), t82952, uint32_t(5)); }); });
(void)({ const Value t82955 = p_39546; ({ const Value t82956[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5083), TX(4778), Value(1.2)}; invoke(t82955, NM(242), SITE(54174), t82956, uint32_t(5)); }); });
for (Walk t82957(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t82957.next();) { const Value t82958 = listOf(t82957.now()); Value X_39551 = element(t82958, 0.0); Value y_39552 = element(t82958, 1.0); Value r_39553 = element(t82958, 2.0);
{
(void)({ const Value t82959 = p_39546; ({ const Value t82960[] = {X_39551, y_39552, add(r_39553, Value(2.0)), TX(4778)}; invoke(t82959, NM(207), SITE(54175), t82960, uint32_t(4)); }); });
(void)({ const Value t82961 = p_39546; ({ const Value t82962[] = {X_39551, y_39552, r_39553, TX(5084), TX(5085)}; invoke(t82961, NM(650), SITE(54176), t82962, uint32_t(5)); }); });
(void)({ const Value t82963 = p_39546; ({ const Value t82964[] = {X_39551, y_39552, Value((num(r_39553) - 0.6)), Value(0.8), TX(5086)}; invoke(t82963, NM(306), SITE(54177), t82964, uint32_t(5)); }); });
}
}
(void)({ const Value t82965 = p_39546; ({ const Value t82966[] = {S37_39547, Value(58.0), made(SHAPE(1020), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_39549, W6_39549, W6_39549}), TX(5087)})}; invoke(t82965, NM(2431), SITE(54178), t82966, uint32_t(3)); }); });
(void)({ const Value t82967 = p_39546; ({ const Value t82968[] = {S37_39547, get(S37_39547, NM(1067), SITE(54179)), get(S37_39547, NM(252), SITE(54180)), Value(57.0), Value(3.2), TX(5088)}; invoke(t82967, NM(869), SITE(54181), t82968, uint32_t(6)); }); });
(void)({ const Value t82969 = p_39546; ({ const Value t82970[] = {S37_39547, Value(41.0), Value(13.0), W6_39549, made(SHAPE(1021), {st4_39550, TX(5089)})}; invoke(t82969, NM(2432), SITE(54182), t82970, uint32_t(5)); }); });
(void)({ const Value t82971 = p_39546; ({ const Value t82972[] = {add(add(TX(4794), get(S37_39547, NM(2433), SITE(54183))), TX(4808)), Value((-98.0)), Value(42.0), Value(6.6), W6_39549, made(SHAPE(1024), {Value(46.0)})}; invoke(t82971, NM(565), SITE(54184), t82972, uint32_t(6)); }); });
(void)({ const Value t82973[] = {p_39546, Value(28.0), Value(2.0), Value(58.0), Value(f5694(D9_39548)), made(SHAPE(1045), {Value((-126.0)), Value(126.0), Value(8.4), st4_39550, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_39138, undefined, t82973, uint32_t(6)); });
(void)({ const Value t82974 = p_39546; ({ const Value t82975[] = {get(U2_39121, NM(86), SITE(54185)), Value(28.0), Value((-17.0)), Value(6.6), W6_39549}; invoke(t82974, NM(565), SITE(54186), t82975, uint32_t(5)); }); });
for (Walk t82976(get(self, NM(1121), SITE(54187))); t82976.next();) { const Value t82977 = listOf(t82976.now()); Value X_39554 = element(t82977, 0.0); Value y_39555 = element(t82977, 1.0); Value n3_39556 = element(t82977, 2.0); Value l_39557 = element(t82977, 3.0); Value r_39558 = element(t82977, 4.0);
{
(void)({ const Value t82978 = p_39546; ({ const Value t82979[] = {X_39554, y_39555, Value(32.0), TX(4778)}; invoke(t82978, NM(207), SITE(54188), t82979, uint32_t(4)); }); });
(void)({ const Value t82980 = p_39546; ({ const Value t82981[] = {X_39554, y_39555, Value(30.4), TX(5084), TX(5085)}; invoke(t82980, NM(650), SITE(54189), t82981, uint32_t(5)); }); });
{ double k_39559 = 0.0;
for (; (k_39559 <= 4.0); (k_39559 = (k_39559 + 1.0))) {
{
Value w_39560 = ({ const Value t82983[] = {Value(((-60.0) + (k_39559 * 30.0)))}; call(clk2_39110, undefined, t82983, uint32_t(1)); }); double c2_39561 = std::cos(num(w_39560)); double s2_39562 = std::sin(num(w_39560)); bool hot3_39563 = (equal(n3_39556, TX(4752)) ? (k_39559 == 4.0) : (k_39559 == 0.0));
(void)({ const Value t82984 = p_39546; ({ const Value t82985[] = {(hot3_39563 ? TX(5087) : W6_39549), Value((truthy(Jmod(k_39559, 2.0)) ? 1.1 : 2.2)), add(X_39554, Value((c2_39561 * 27.0))), add(add(y_39555, Value(4.0)), Value((s2_39562 * 27.0))), add(X_39554, Value((c2_39561 * 20.0))), add(add(y_39555, Value(4.0)), Value((s2_39562 * 20.0)))}; invoke(t82984, NM(195), SITE(54190), t82985, uint32_t(6)); }); });
}
} }
(void)({ const Value t82986 = p_39546; ({ const Value t82987[] = {l_39557, Value((num(X_39554) - 20.0)), add(y_39555, Value(12.0)), Value(7.0), W6_39549, st4_39550}; invoke(t82986, NM(2430), SITE(54191), t82987, uint32_t(6)); }); });
(void)({ const Value t82988 = p_39546; ({ const Value t82989[] = {r_39558, add(X_39554, Value(20.0)), add(y_39555, Value(12.0)), Value(7.0), W6_39549, st4_39550}; invoke(t82988, NM(2430), SITE(54192), t82989, uint32_t(6)); }); });
(void)({ const Value t82990 = p_39546; ({ const Value t82991[] = {n3_39556, X_39554, add(y_39555, Value(19.0)), Value(6.0), W6_39549, made(SHAPE(1024), {Value(28.0)})}; invoke(t82990, NM(565), SITE(54193), t82991, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2932
Value w5765(const Call& c) { (void)c;   const Value p_39597 = c.fn->held_()[0];  const Value t83094 = listOf(c[0]); Value c2_39608 = element(t83094, 0.0); Value on13_39609 = element(t83094, 1.0); Value i_39610 = c[1]; 
return ({ const Value t83095 = p_39597; ({ const Value t83096[] = {Value((38.0 + (num(i_39610) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_39609) ? c2_39608 : TX(4967))}; invoke(t83095, NM(204), SITE(54259), t83096, uint32_t(6)); }); });
}
// live 5154
Value w5932(const Call& c) { Globals& G = *now_; (void)c;     Value p_40770 = c[0]; Value S37_40771 = c[1]; Value D9_40772 = c[2]; Value v_40773 = c[3]; 
(void)({ const Value t85558 = p_40770; ({ const Value t85559[] = {Value(0.0), Value(0.0), ({ const Value t85560 = p_40770; ({ const Value t85561[] = {S37_40771, get(v_40773, NM(28), SITE(55746))}; invoke(t85560, NM(1353), SITE(55747), t85561, uint32_t(2)); }); }), TX(4797), Value(88.0), Value(6.0), TX(5403), Value(16.0)}; invoke(t85558, NM(522), SITE(55748), t85559, uint32_t(8)); }); });
(void)({ const Value t85562 = p_40770; ({ const Value t85563[] = {Value(0.0), Value(0.0), Value(9.0), TX(5404)}; invoke(t85562, NM(207), SITE(55749), t85563, uint32_t(4)); }); });
(void)({ const Value t85564 = p_40770; ({ const Value t85565[] = {get(v_40773, NM(57), SITE(55750)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t85566 = v_40773; ({ const Value t85567[] = {TX(1544), TX(5401)}; invoke(t85566, NM(196), SITE(55751), t85567, uint32_t(2)); }); }), G.DIN_190}; invoke(t85564, NM(2430), SITE(55752), t85565, uint32_t(6)); }); });
(void)({ const Value t85568[] = {p_40770, get(v_40773, NM(867), SITE(55753)), Value(0.0), Value(72.0), Value(24.0), TX(1544), Value(54.0)}; call(G.num2_196, undefined, t85568, uint32_t(7)); });
(void)({ const Value t85569 = p_40770; ({ const Value t85570[] = {get(v_40773, NM(2439), SITE(55754)), Value(0.0), Value(90.0), Value(8.0), TX(5402)}; invoke(t85569, NM(60), SITE(55755), t85570, uint32_t(5)); }); });
return undefined;
}
// live 6286
Value w6013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41235 = c[0]; Value S37_41236 = c[1]; Value D9_41237 = c[2]; Value v_41238 = c[3]; 
(void)({ const Value t87271 = self; ({ const Value t87272[] = {p_41235, S37_41236, Value(function(w6014, "", 1, {v_41238}, 2))}; invoke(t87271, NM(146), SITE(56791), t87272, uint32_t(3)); }); });
(void)({ const Value t87273 = p_41235; ({ const Value t87274[] = {get(v_41238, NM(57), SITE(56792)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t87275 = v_41238; ({ const Value t87276[] = {TX(5747), TX(5757)}; invoke(t87275, NM(196), SITE(56793), t87276, uint32_t(2)); }); }), TX(5758), made(SHAPE(1054), {Value(40.0), Value(0.06)})}; invoke(t87273, NM(2438), SITE(56794), t87274, uint32_t(7)); }); });
(void)({ const Value t87277 = p_41235; ({ const Value t87278[] = {get(v_41238, NM(867), SITE(56795)), Value((-64.0)), Value(36.0), Value(21.0), TX(5747), TX(5758), made(SHAPE(1053), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t87277, NM(2438), SITE(56796), t87278, uint32_t(7)); }); });
(void)({ const Value t87279 = p_41235; ({ const Value t87280[] = {get(v_41238, NM(2439), SITE(56797)), Value((-39.0)), Value(17.0), Value(7.4), TX(5747), made(SHAPE(1062), {TX(5235), Value(700.0), Value(25.0)})}; invoke(t87279, NM(60), SITE(56798), t87280, uint32_t(6)); }); });
(void)({ const Value t87281 = p_41235; ({ const Value t87282[] = {get(v_41238, NM(2455), SITE(56799)), Value(64.0), Value(36.0), Value(17.0), TX(5747), TX(5758), made(SHAPE(1053), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t87281, NM(2438), SITE(56800), t87282, uint32_t(7)); }); });
(void)({ const Value t87283 = p_41235; ({ const Value t87284[] = {TX(4792), Value(39.0), Value(17.0), Value(7.4), TX(5747), made(SHAPE(1062), {TX(5235), Value(700.0), Value(25.0)})}; invoke(t87283, NM(60), SITE(56801), t87284, uint32_t(6)); }); });
(void)({ const Value t87285 = p_41235; ({ const Value t87286[] = {(truthy(get(v_41238, NM(171), SITE(56805))) ? Value(Jround(num(({ const Value t87287 = G.U_107; ({ const Value t87288[] = {TX(4561), get(get(v_41238, NM(93), SITE(56802)), NM(2437), SITE(56803))}; invoke(t87287, NM(266), SITE(56804), t87288, uint32_t(2)); }); })))) : TX(26)), Value((-46.0)), Value(60.5), Value(13.0), TX(5747), TX(5758), made(SHAPE(1053), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t87285, NM(2438), SITE(56806), t87286, uint32_t(7)); }); });
(void)({ const Value t87289 = p_41235; ({ const Value t87290[] = {(truthy(get(v_41238, NM(171), SITE(56810))) ? Value(Jround(num(({ const Value t87291 = G.U_107; ({ const Value t87292[] = {TX(4561), get(get(v_41238, NM(93), SITE(56807)), NM(2179), SITE(56808))}; invoke(t87291, NM(266), SITE(56809), t87292, uint32_t(2)); }); })))) : TX(26)), Value(60.0), Value(60.5), Value(13.0), TX(5747), TX(5758), made(SHAPE(1053), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t87289, NM(2438), SITE(56811), t87290, uint32_t(7)); }); });
for (Walk t87293(listed({Value((-1.0)), Value(1.0)})); t87293.next();) { Value m3_41240 = t87293.now();
(void)({ const Value t87294 = p_41235; ({ const Value t87295[] = {Value((num(m3_41240) * 118.0)), Value((-58.0)), Value(8.0), TX(5759), get(v_41238, NM(200), SITE(56812)), TX(5760)}; invoke(t87294, NM(217), SITE(56813), t87295, uint32_t(6)); }); });
}
return undefined;
}
// live 6524
Value w6043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41346 = c[0]; Value S37_41347 = c[1]; Value D9_41348 = c[2]; Value v_41349 = c[3]; 
(void)({ const Value t87615[] = {Value(46.0), Value(function(w6044, "", 2, {v_41349, S37_41347, p_41346, self}, 2))}; call(G.rowOf_198, undefined, t87615, uint32_t(2)); });
(void)({ const Value t87616 = p_41346; ({ const Value t87617[] = {get(v_41349, NM(867), SITE(57017)), Value(24.0), Value(64.0), Value(30.0), TX(5809), TX(5808), made(SHAPE(1025), {Value(3.0), Value(78.0)})}; invoke(t87616, NM(2438), SITE(57018), t87617, uint32_t(7)); }); });
(void)({ const Value t87618 = p_41346; ({ const Value t87619[] = {get(v_41349, NM(2439), SITE(57019)), Value(75.0), Value(73.0), Value(8.6), TX(5805), made(SHAPE(1024), {Value(24.0)})}; invoke(t87618, NM(60), SITE(57020), t87619, uint32_t(6)); }); });
(void)({ const Value t87620 = p_41346; ({ const Value t87621[] = {get(v_41349, NM(57), SITE(57021)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t87622 = v_41349; ({ const Value t87623[] = {TX(5809), TX(5810)}; invoke(t87622, NM(196), SITE(57022), t87623, uint32_t(2)); }); }), TX(5808), made(SHAPE(1024), {Value(32.0)})}; invoke(t87620, NM(2438), SITE(57023), t87621, uint32_t(7)); }); });
Value f3_41350 = (truthy(get(v_41349, NM(171), SITE(57025))) ? ({ const Value t87624[] = {get(v_41349, NM(93), SITE(57024)), D9_41348}; call(G.fuel_180, undefined, t87624, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t87625[] = {Value(6.0), Value(function(w6045, "", 2, {p_41346, f3_41350, v_41349}, 2))}; call(G.rowOf_198, undefined, t87625, uint32_t(2)); });
return undefined;
}
// function 6690
Value w6070(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41442 = c.fn->held_()[0]; const Value S37_41440 = c.fn->held_()[1]; const Value p_41439 = c.fn->held_()[2];  Value i_41443 = c[0]; Value f3_41444 = c[1]; 
if (truthy(({ const Value t87855 = v_41442; ({ const Value t87856[] = {Value((num(f3_41444) * num(get(S37_41440, NM(252), SITE(57185)))))}; invoke(t87855, NM(180), SITE(57186), t87856, uint32_t(1)); }); }))) {
(void)({ const Value t87857 = self; ({ const Value t87858[] = {p_41439, f3_41444, (({ double t87860 = (num(f3_41444) * num(get(S37_41440, NM(252), SITE(57189)))); less(Value(t87860), get(S37_41440, NM(1067), SITE(57190)), 3); }) ? TX(5860) : (({ double t87859 = (num(f3_41444) * num(get(S37_41440, NM(252), SITE(57187)))); (t87859 > (num(get(S37_41440, NM(1067), SITE(57188))) * 0.78)); }) ? TX(5855) : TX(5858)))}; invoke(t87857, NM(1564), SITE(57191), t87858, uint32_t(3)); }); });
}
return undefined;
}
// function 9370
Value w6229(const Call& c) { (void)c;   const Value c2_42113 = c.fn->held_()[0]; const Value X_42114 = c.fn->held_()[1]; const Value Y_42115 = c.fn->held_()[2]; const Value x_42108 = c.fn->held_()[3]; const Value m3_42110 = c.fn->held_()[4]; const Value dir_42112 = c.fn->held_()[5]; const Value y_42109 = c.fn->held_()[6];  const Value t89304 = listOf(c[0]); Value a2_42129 = element(t89304, 0.0); Value b_42130 = element(t89304, 1.0); Value i_42131 = c[1]; 
return ({ const Value t89305 = c2_42113; const Value t89306 = element(t89305, (truthy(i_42131) ? TX(87) : TX(88))); ({ const Value t89307[] = {f6224(a2_42129, x_42108, m3_42110, dir_42112), Value(f6225(b_42130, y_42109, m3_42110))}; call(t89306, t89305, t89307, uint32_t(2)); }); });
}
// Y 11197
double f6371(Value b_43040, Value y_43029, Value m3_43030) { 
return (num(y_43029) - (num(b_43040) * num(m3_43030)));
}
// soil 11520
double f6411(Value a2_43296, Value K_43270, Value i_43271, double w_43281) { 
return ({ Value t92376 = ({ const Value t92371 = get(K_43270, NM(62), SITE(60355)); ({ const Value t92372[] = {({ Value t92373 = get(i_43271, NM(81), SITE(60356)); add(t92373, Value((num(a2_43296) * w_43281))); }), get(i_43271, NM(74), SITE(60357))}; invoke(t92371, NM(6), SITE(60358), t92372, uint32_t(2)); }); }); (num(t92376) - num(({ const Value t92374 = get(K_43270, NM(62), SITE(60359)); ({ const Value t92375[] = {get(i_43271, NM(81), SITE(60360)), get(i_43271, NM(74), SITE(60361))}; invoke(t92374, NM(6), SITE(60362), t92375, uint32_t(2)); }); }))); });
}
// stadel 11996
Value w6436(const Call& c) { Globals& G = *now_; (void)c;     Value K_43453 = c[0]; Value q2_43454 = c[1]; Value T4_43455 = c[2]; 
Value w_43456 = ({ const Value t92756[] = {K_43453, get(T4_43455, NM(0), SITE(60647)), get(T4_43455, NM(33), SITE(60648)), get(T4_43455, NM(191), SITE(60649)), get(q2_43454, NM(78), SITE(60650)), Value(function(w6437, "", 1, {T4_43455}, 2))}; call(G.hut_419, undefined, t92756, uint32_t(6)); });
(void)({ const Value t92757 = T4_43455; ({ const Value t92758[] = {({ Value t92760 = get(T4_43455, NM(0), SITE(60651)); add(t92760, Value(({ double t92759 = (num(w_43456) / 2.0); (t92759 * num(get(T4_43455, NM(191), SITE(60652)))); }))); }), get(T4_43455, NM(33), SITE(60653)), Value((num(w_43456) * 0.55))}; invoke(t92757, NM(281), SITE(60654), t92758, uint32_t(3)); }); });
return undefined;
}
// cooling 12785
Value w6474(const Call& c) { (void)c;     Value P14_43781 = c[0]; Value a2_43782 = c[1]; Value w_43783 = c[2]; Value h4_43784 = c[3]; Value s2_43785 = c[4]; Value al_43786 = c[5]; 
Value l_43787 = Value(array()); double n3_43788 = 14.0;
{ double e_43790 = 0.0;
for (; (e_43790 <= n3_43788); (e_43790 = (e_43790 + 1.0))) {
{
double u_43791 = (e_43790 / n3_43788); double q2_43792 = (0.5 * (0.62 + (0.38 * Jpow(((u_43791 - 0.74) / 0.74), 2.0))));
(void)({ const Value t94011 = l_43787; ({ const Value t94012[] = {listed({Value((u_43791 * num(h4_43784))), Value(q2_43792)})}; invoke(t94011, NM(5), SITE(61627), t94012, uint32_t(1)); }); });
}
} }

(void)({ const Value t94013 = P14_43781; ({ const Value t94014[] = {({ Arr* t94015 = array(2); spread(t94015, f6475((-1.0), l_43787, a2_43782, w_43783)); spread(t94015, ({ const Value t94016 = f6475(1.0, l_43787, a2_43782, w_43783); invoke(t94016, NM(177), SITE(61628), nullptr, uint32_t(0)); })); Value{t94015}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t94013, NM(203), SITE(61629), t94014, uint32_t(3)); }); });
(void)({ const Value t94017 = P14_43781; ({ const Value t94018[] = {({ Arr* t94019 = array(2); spread(t94019, f6475(1.0, l_43787, a2_43782, w_43783)); spread(t94019, ({ const Value t94022 = ({ const Value t94020 = f6475(1.0, l_43787, a2_43782, w_43783); ({ const Value t94021[] = {Value(function(w6477, "", 1, {a2_43782}, 2))}; invoke(t94020, NM(41), SITE(61630), t94021, uint32_t(1)); }); }); invoke(t94022, NM(177), SITE(61631), nullptr, uint32_t(0)); })); Value{t94019}; }), Value(0.15)}; invoke(t94017, NM(210), SITE(61632), t94018, uint32_t(2)); }); });
(void)({ const Value t94023 = P14_43781; ({ const Value t94024[] = {listed({f6475((-1.0), l_43787, a2_43782, w_43783), f6475(1.0, l_43787, a2_43782, w_43783), listed({listed({Value((num(a2_43782) - (num(element(element(l_43787, n3_43788), 1.0)) * num(w_43783)))), h4_43784}), listed({add(a2_43782, Value((num(element(element(l_43787, n3_43788), 1.0)) * num(w_43783)))), h4_43784})})})}; invoke(t94023, NM(205), SITE(61633), t94024, uint32_t(1)); }); });
(void)({ const Value t94025 = P14_43781; ({ const Value t94026[] = {a2_43782, add(h4_43784, Value(2.0)), Value((num(w_43783) * 0.24)), Value((num(w_43783) * 0.62)), Value((num(h4_43784) * 1.5)), al_43786, Value(13.0)}; invoke(t94025, NM(220), SITE(61634), t94026, uint32_t(7)); }); });
return undefined;
}
// boxship 13012
Value w6492(const Call& c) { Globals& G = *now_; (void)c;     Value K_43947 = c[0]; Value i_43948 = c[1]; Value T4_43949 = c[2]; 
Value A3_43950 = ({ const Value t94407[] = {K_43947, i_43948, T4_43949, Value(4.2), Value(2400.0)}; call(G.afloat_433, undefined, t94407, uint32_t(5)); });
if ((!truthy(A3_43950) || ({ double t94409 = std::fabs((({ Value t94408 = get(A3_43950, NM(76), SITE(61857)); (num(t94408) - num(get(get(K_43947, NM(204), SITE(61858)), NM(0), SITE(61859)))); }) - 200.0)); (t94409 > (1100.0 + (240.0 * num(get(A3_43950, NM(191), SITE(61860)))))); }))) {
return undefined;
}
Value P14_43951 = ({ Value t94410 = get(A3_43950, NM(798), SITE(61861)); f89(K_43947, t94410, made(SHAPE(171), {get(A3_43950, NM(85), SITE(61862))})); }); double len_43952 = 366.0; Value col_43953 = ({ Value t94413 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t94413, double(i32((num(({ const Value t94411 = T4_43949; ({ const Value t94412[] = {Value(4.0)}; invoke(t94411, NM(97), SITE(61863), t94412, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_43954 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t94414[] = {P14_43951, Value(len_43952), Value(17.0), col_43953, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_431, undefined, t94414, uint32_t(5)); });
(void)({ const Value t94415[] = {K_43947, P14_43951, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_432, undefined, t94415, uint32_t(5)); });
{ double e_43955 = 0.0;
for (; (e_43955 < 21.0); (e_43955 = (e_43955 + 1.0))) {
{
double a2_43956 = ((-168.0) + (e_43955 * 15.4));
if (((e_43955 == 4.0) || (e_43955 == 14.0))) {
{
(void)({ const Value t94417 = P14_43951; ({ const Value t94418[] = {Value(a2_43956), Value(17.0), Value(13.0), Value(((e_43955 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t94417, NM(204), SITE(61864), t94418, uint32_t(5)); }); });
if ((e_43955 == 14.0)) {
{
(void)({ const Value t94419 = P14_43951; ({ const Value t94420[] = {Value((a2_43956 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t94419, NM(204), SITE(61865), t94420, uint32_t(5)); }); });
(void)({ const Value t94421 = P14_43951; ({ const Value t94422[] = {Value((a2_43956 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_43948, NM(72), SITE(61866))}; invoke(t94421, NM(214), SITE(61867), t94422, uint32_t(9)); }); });
(void)({ const Value t94423 = P14_43951; ({ const Value t94424[] = {Value((a2_43956 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_43948, NM(72), SITE(61868)), Value(1.0))}; invoke(t94423, NM(214), SITE(61869), t94424, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_43957 = (5.0 + double(i32((num(({ const Value t94425 = T4_43949; ({ const Value t94426[] = {Value(5.0), Value(e_43955)}; invoke(t94425, NM(97), SITE(61870), t94426, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_43958 = 0.0;
for (; (q2_43958 < hh_43957); (q2_43958 = (q2_43958 + 1.0))) {
(void)({ const Value t94428 = P14_43951; ({ const Value t94429[] = {Value(a2_43956), Value((17.4 + (q2_43958 * 2.6))), Value(14.0), Value(2.6), element(BOX6_43954, double(i32((num(({ const Value t94430 = T4_43949; ({ const Value t94431[] = {Value(6.0), Value(({ double t94432 = (e_43955 * 11.0); (t94432 + q2_43958); }))}; invoke(t94430, NM(97), SITE(61871), t94431, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_43950, NM(191), SITE(61872)), Value(1.6), 1))}; invoke(t94428, NM(204), SITE(61873), t94429, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t94433 = P14_43951; ({ const Value t94434[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_261, Value(0.9)}; invoke(t94433, NM(217), SITE(61874), t94434, uint32_t(5)); }); });
(void)({ const Value t94435 = P14_43951; ({ const Value t94436[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_261, Value(0.9)}; invoke(t94435, NM(217), SITE(61875), t94436, uint32_t(5)); }); });
(void)({ const Value t94437[] = {K_43947, P14_43951, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_273, undefined, t94437, uint32_t(5)); });
for (Walk t94438(listed({Value(212.0), Value((-205.0))})); t94438.next();) { Value d_43959 = t94438.now();
{
(void)({ const Value t94439 = P14_43951; ({ const Value t94440[] = {listed({listed({Value((num(d_43959) - 14.0)), Value(0.0)}), listed({Value((num(d_43959) - 14.0)), Value(3.0)}), listed({add(d_43959, Value(9.0)), Value(3.0)}), listed({add(d_43959, Value(14.0)), Value(4.4)}), listed({add(d_43959, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t94439, NM(203), SITE(61876), t94440, uint32_t(2)); }); });
(void)({ const Value t94441 = P14_43951; ({ const Value t94442[] = {Value((num(d_43959) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t94441, NM(204), SITE(61877), t94442, uint32_t(5)); }); });
(void)({ const Value t94443 = P14_43951; ({ const Value t94444[] = {add(d_43959, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t94443, NM(204), SITE(61878), t94444, uint32_t(5)); }); });
(void)({ const Value t94445 = P14_43951; ({ const Value t94446[] = {listed({listed({listed({Value((num(d_43959) - 2.0)), Value(3.0)}), listed({Value((num(d_43959) - 2.0)), Value(12.0)})})}), get(P14_43951, NM(196), SITE(61879)), Value(0.8)}; invoke(t94445, NM(205), SITE(61880), t94446, uint32_t(3)); }); });
}
}
(void)({ const Value t94447 = P14_43951; ({ const Value t94448[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P14_43951, NM(196), SITE(61881)), Value(0.7)}; invoke(t94447, NM(205), SITE(61882), t94448, uint32_t(3)); }); });
return undefined;
}
// r 14794
Value w6625(const Call& c) { (void)c;   const Value h4_44919 = c.fn->held_()[0];   
return h4_44919;
}
// function 14845
Value w6634(const Call& c) { Globals& G = *now_; (void)c;   const Value k_44949 = c.fn->held_()[0];  Value K_44950 = c[0]; Value i_44951 = c[1]; Value T4_44952 = c[2]; 
if (truthy(({ const Value t97184[] = {K_44950, i_44951, Value(200.0)}; call(G.wet2_482, undefined, t97184, uint32_t(3)); }))) {
(void)({ const Value t97185 = G.sights2_436; const Value t97186 = element(t97185, k_44949); ({ const Value t97187[] = {K_44950, i_44951, T4_44952}; call(t97186, t97185, t97187, uint32_t(3)); }); });
}
return undefined;
}
// ropes 15668
Value w6696(const Call& c) { Globals& G = *now_; (void)c;     Value K_45209 = c[0]; Value q2_45210 = c[1]; Value T4_45211 = c[2]; 
if (!truthy(({ const Value t97752[] = {K_45209}; call(G.out_496, undefined, t97752, uint32_t(1)); }))) {
return undefined;
}
Value g_45212 = ({ const Value t97753[] = {K_45209, Value(70.0), Value(1.15), Value((num(({ const Value t97754 = T4_45211; ({ const Value t97755[] = {Value(1.0)}; invoke(t97754, NM(97), SITE(63891), t97755, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97753, uint32_t(4)); });
{ double e_45213 = 0.0;
for (; (e_45213 < 2.0); (e_45213 = (e_45213 + 1.0))) {
(void)({ const Value t97757 = K_45209; ({ const Value t97758[] = {Value(({ Value t97761 = ({ Value t97759 = get(q2_45210, NM(81), SITE(63892)); add(t97759, get(g_45212, NM(0), SITE(63893))); }); (num(t97761) - (({ Value t97760 = get(g_45212, NM(85), SITE(63894)); (num(t97760) * e_45213); }) * 1.4)); })), get(q2_45210, NM(74), SITE(63895)), ({ Obj* t97762 = object(7); copyInto(t97762, ({ const Value t97763 = K_45209; ({ const Value t97764[] = {({ Value t97765 = get(q2_45210, NM(78), SITE(63896)); add(t97765, Value(e_45213)); })}; invoke(t97763, NM(323), SITE(63897), t97764, uint32_t(1)); }); })); t97762->put(NM(79), Value(({ double t97766 = (num(get(g_45212, NM(1204), SITE(63898))) * 4.4); (t97766 + e_45213); }))); t97762->put(NM(85), get(g_45212, NM(85), SITE(63899))); t97762->put(NM(10), TX(60)); t97762->put(NM(119), ({ Value t97767 = listed({TX(6056), TX(942)}); element(t97767, e_45213); })); t97762->put(NM(115), Value(4.0)); t97762->put(NM(116), ({ Value t97768 = listed({TX(6101), TX(6034)}); element(t97768, e_45213); })); Value{t97762}; })}; invoke(t97757, NM(96), SITE(63900), t97758, uint32_t(3)); }); });
} }
return undefined;
}
// boars 16089
Value w6731(const Call& c) { (void)c;     Value K_45458 = c[0]; Value q2_45459 = c[1]; Value T4_45460 = c[2]; 
(void)({ const Value t98526 = K_45458; ({ const Value t98527[] = {q2_45459, TX(1679), made(SHAPE(1106), {Value((4.0 + double(i32((num(({ const Value t98528 = T4_45460; ({ const Value t98529[] = {Value(1.0)}; invoke(t98528, NM(97), SITE(64390), t98529, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(614)}), listed({TX(6128)}), listed({TX(6129)})})})}; invoke(t98526, NM(1419), SITE(64391), t98527, uint32_t(3)); }); });
return undefined;
}
// species 16261
Value w6747(const Call& c) { (void)c;     Value r_45532 = c[0]; 
return (less(r_45532, Value(0.7), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : listed({TX(77), Value(1.5), Value(3.0)}));
}
// hear 19091
Value w6875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_45964 = c[0]; 
Value T4_45965 = get(self, NM(798), SITE(65478)); Value t_45966 = get(T4_45965, NM(94), SITE(65479));
if ((less(t_45966, get(self, NM(1784), SITE(65480)), 3) && ((num(t_45966) - num(get(self, NM(1784), SITE(65481)))) < 0.095))) {
return undefined;
}
(void)({ const Value t99750 = t_45966; set(self, NM(1784), t99750, SITE(65482)); t99750; });
Value L2_45967 = get(T4_45965, NM(156), SITE(65483)); Value S37_45968 = get(self, NM(2525), SITE(65484)); Value gone2_45970 = Value(array());
for (Walk t99751(S37_45968); t99751.next();) { const Value t99752 = listOf(t99751.now()); Value o_45974 = element(t99752, 0.0); Value id_45975 = element(t99752, 1.0);
if (truthy(({ const Value t99759 = ({ const Value t99756 = ({ const bool t99755 = !truthy(({ const Value t99753 = L2_45967; ({ const Value t99754[] = {o_45974}; invoke(t99753, NM(241), SITE(65485), t99754, uint32_t(1)); }); })); t99755 ? Value(t99755) : get(o_45974, NM(497), SITE(65486)); }); truthy(t99756) ? t99756 : Value(!truthy(get(o_45974, NM(870), SITE(65487)))); }); truthy(t99759) ? t99759 : Value(({ double t99758 = std::fabs(({ Value t99757 = get(o_45974, NM(81), SITE(65488)); (num(t99757) - num(get(T4_45965, NM(81), SITE(65489)))); })); (t99758 > (f6876(o_45974) * 1.06)); })); }))) {
{
(void)({ const Value t99760 = S37_45968; ({ const Value t99761[] = {o_45974}; invoke(t99760, NM(471), SITE(65490), t99761, uint32_t(1)); }); });
(void)({ const Value t99762 = gone2_45970; ({ const Value t99763[] = {id_45975}; invoke(t99762, NM(5), SITE(65491), t99763, uint32_t(1)); }); });
}
}
}
Value want_45971 = ({ const Value t99766 = ({ const Value t99764 = L2_45967; ({ const Value t99765[] = {Value(function(w6877, "", 1, {S37_45968, T4_45965}, 2))}; invoke(t99764, NM(4), SITE(65492), t99765, uint32_t(1)); }); }); ({ const Value t99767[] = {Value(function(w6878, "", 2, {T4_45965}, 2))}; invoke(t99766, NM(21), SITE(65493), t99767, uint32_t(1)); }); });
for (Walk t99768(want_45971); t99768.next();) { Value o_45979 = t99768.now();
{
Value used_45980 = ({ const Value t99769[] = {({ Arr* t99770 = array(3); spread(t99770, ({ const Value t99771 = S37_45968; invoke(t99771, NM(1114), SITE(65494), nullptr, uint32_t(0)); })); spread(t99770, gone2_45970); spread(t99770, ({ const Value t99772 = get(self, NM(928), SITE(65495)); ({ const Value t99773[] = {Value(function(w6879, "", 1, {}, 2))}; invoke(t99772, NM(41), SITE(65496), t99773, uint32_t(1)); }); })); Value{t99770}; })}; construct(global(NM(428), SITE(65497)), t99769, uint32_t(1)); });
Value id_45981 = ({ const Value t99774 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t99775[] = {Value(function(w6880, "", 1, {used_45980}, 2))}; invoke(t99774, NM(326), SITE(65498), t99775, uint32_t(1)); }); });
if (truthy(({ const bool t99776 = !truthy(id_45981); !t99776 ? Value(t99776) : get(o_45979, NM(547), SITE(65499)); }))) {
{
Value b_45984 = element(({ const Value t99781 = ({ const Value t99779 = ({ Arr* t99777 = array(1); spread(t99777, ({ const Value t99778 = S37_45968; invoke(t99778, NM(415), SITE(65500), nullptr, uint32_t(0)); })); Value{t99777}; }); ({ const Value t99780[] = {Value(function(w6881, "", 1, {}, 2))}; invoke(t99779, NM(4), SITE(65501), t99780, uint32_t(1)); }); }); ({ const Value t99782[] = {Value(function(w6882, "", 2, {T4_45965}, 2))}; invoke(t99781, NM(21), SITE(65502), t99782, uint32_t(1)); }); }), 0.0);
if (truthy(b_45984)) {
{
(void)({ const Value t99783 = gone2_45970; ({ const Value t99784[] = {({ const Value t99785 = S37_45968; ({ const Value t99786[] = {b_45984}; invoke(t99785, NM(147), SITE(65503), t99786, uint32_t(1)); }); })}; invoke(t99783, NM(5), SITE(65504), t99784, uint32_t(1)); }); });
(void)({ const Value t99787 = S37_45968; ({ const Value t99788[] = {b_45984}; invoke(t99787, NM(471), SITE(65505), t99788, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_45981)) {
(void)({ const Value t99789 = S37_45968; ({ const Value t99790[] = {o_45979, id_45981}; invoke(t99789, NM(150), SITE(65506), t99790, uint32_t(2)); }); });
}
}
}
(void)({ const Value t99793 = ({ const Value t99791 = get(self, NM(928), SITE(65507)); ({ const Value t99792[] = {Value(function(w6883, "", 1, {}, 2))}; invoke(t99791, NM(4), SITE(65508), t99792, uint32_t(1)); }); }); set(self, NM(928), t99793, SITE(65509)); t99793; });
for (Walk t99794(gone2_45970); t99794.next();) { Value id_45989 = t99794.now();
(void)({ const Value t99795 = get(self, NM(928), SITE(65510)); ({ const Value t99796[] = {made(SHAPE(1196), {id_45989, Value(3.0)})}; invoke(t99795, NM(5), SITE(65511), t99796, uint32_t(1)); }); });
}
Value out7_45972 = Value(array());
for (Walk t99797(S37_45968); t99797.next();) { const Value t99798 = listOf(t99797.now()); Value o_45990 = element(t99798, 0.0); Value id_45991 = element(t99798, 1.0);
{
double full_45992 = ({ Value t99799 = get(o_45990, NM(563), SITE(65512)); (num(t99799) / Jmax(5.0, num(get(o_45990, NM(141), SITE(65513))))); }); Value pull2_45993 = ({ Value t99802 = ({ const Value t99800 = get(o_45990, NM(100), SITE(65514)); truthy(t99800) ? t99800 : Value(0.0); }); add(t99802, Value((full_45992 * Jpow(({ Value t99801 = get(o_45990, NM(141), SITE(65515)); (num(t99801) / num(get(o_45990, NM(38), SITE(65516)))); }), 3.0)))); });
(void)({ const Value t99803 = out7_45972; ({ const Value t99804[] = {made(SHAPE(1197), {id_45991, get(o_45990, NM(870), SITE(65517)), Value(({ Value t99805 = get(o_45990, NM(81), SITE(65518)); (num(t99805) - num(get(T4_45965, NM(81), SITE(65519)))); })), ({ const Value t99806 = get(T4_45965, NM(1296), SITE(65520)); ({ const Value t99807[] = {o_45990}; invoke(t99806, NM(77), SITE(65521), t99807, uint32_t(1)); }); }), Value(({ Value t99808 = get(o_45990, NM(141), SITE(65522)); (num(t99808) * num(get(o_45990, NM(85), SITE(65523)))); })), (truthy(get(o_45990, NM(547), SITE(65524))) ? Value(1.0) : ({ const Value t99809[] = {Value((num(pull2_45993) / full_45992)), Value(0.04), Value(1.0)}; call(G.clamp_25, undefined, t99809, uint32_t(3)); }))})}; invoke(t99803, NM(5), SITE(65525), t99804, uint32_t(1)); }); });
}
}
for (Walk t99810(get(self, NM(928), SITE(65526))); t99810.next();) { Value q2_45994 = t99810.now();
(void)({ const Value t99811 = out7_45972; ({ const Value t99812[] = {made(SHAPE(1197), {get(q2_45994, NM(1), SITE(65527)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t99811, NM(5), SITE(65528), t99812, uint32_t(1)); }); });
}
(void)({ const Value t99813 = self; ({ const Value t99814[] = {out7_45972, t_45966}; invoke(t99813, NM(433), SITE(65529), t99814, uint32_t(2)); }); });
(void)({ const Value t99815 = out7_45972; set(T4_45965, NM(173), t99815, SITE(65530)); t99815; });
(void)({ st4_45964; undefined; });
return undefined;
}
// sitguitar 21736
Value w7094(const Call& c) { Globals& G = *now_; (void)c;     Value t_47130 = c[0]; 
return made(SHAPE(1241), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t103053[] = {Value((num(t_47130) * 9.0))}; call(G.sin2_668, undefined, t103053, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t103054[] = {Value((num(t_47130) * 2.0))}; call(G.sin2_668, undefined, t103054, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t103055[] = {Value(0.0), ({ const Value t103056[] = {Value((num(t_47130) * 9.0))}; call(G.sin2_668, undefined, t103056, uint32_t(1)); })}; call(G.max2_671, undefined, t103055, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t103057[] = {Value((num(t_47130) * 4.5))}; call(G.sin2_668, undefined, t103057, uint32_t(1)); })))))});
}
// function 22660
Value w7178(const Call& c) { (void)c;   const Value q2_47239 = c.fn->held_()[0]; const Value k_47234 = c.fn->held_()[1];  Value v_47241 = c[0]; Value i_47242 = c[1]; 
return Value(Jround(num(add(v_47241, Value(((num(element(q2_47239, i_47242)) - num(v_47241)) * num(k_47234)))))));
}
// on 25782
Value w7250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_47570 = c[0]; Value side7_47571 = c[1]; 
double m3_47572 = ({ double t103789 = G.CELL4_788; (t103789 / G.STEP3_789); }); double n3_47573 = std::floor((num(i_47570) / m3_47572));
return ({ Value t103792 = ({ const Value t103790 = self; ({ const Value t103791[] = {Value(n3_47573), side7_47571}; invoke(t103790, NM(1564), SITE(69443), t103791, uint32_t(2)); }); }); element(t103792, (num(i_47570) - (n3_47573 * m3_47572))); });
}
// front 26948
Value w7351(const Call& c) { Globals& G = *now_; (void)c;     Value B8_47908 = c[0]; Value T4_47909 = c[1]; Value L2_47910 = c[2]; 
for (Walk t104768(L2_47910); t104768.next();) { const Value t104769 = listOf(t104768.now()); Value k_47911 = element(t104769, 0.0); Value x_47912 = element(t104769, 1.0);
{
if (equal(k_47911, TX(1603))) {
{
(void)({ const Value t104770 = B8_47908; ({ const Value t104771[] = {x_47912, Value(0.0), Value(1.3), Value(1.9), ({ const Value t104772 = T4_47909; ({ const Value t104773[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t104772, NM(601), SITE(70208), t104773, uint32_t(1)); }); })}; invoke(t104770, NM(227), SITE(70209), t104771, uint32_t(5)); }); });
(void)({ const Value t104774 = B8_47908; ({ const Value t104775[] = {add(x_47912, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t104776 = T4_47909; ({ const Value t104777[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t104776, NM(601), SITE(70210), t104777, uint32_t(1)); }); }), Value(false)}; invoke(t104774, NM(227), SITE(70211), t104775, uint32_t(6)); }); });
(void)({ const Value t104778 = B8_47908; ({ const Value t104779[] = {TX(6207), add(x_47912, Value(0.65)), Value(1.48), Value(0.3), TX(6208), Value(700.0), TX(34)}; invoke(t104778, NM(60), SITE(70212), t104779, uint32_t(7)); }); });
}
} else {
if (equal(k_47911, TX(4426))) {
{
(void)({ const Value t104780 = B8_47908; ({ const Value t104781[] = {x_47912, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t104780, NM(227), SITE(70213), t104781, uint32_t(5)); }); });
{ double e_47913 = 0.0;
for (; (e_47913 < 2.0); (e_47913 = (e_47913 + 1.0))) {
{ double q2_47914 = 0.0;
for (; (q2_47914 < 4.0); (q2_47914 = (q2_47914 + 1.0))) {
(void)({ const Value t104784 = B8_47908; ({ const Value t104785[] = {({ Value t104786 = add(x_47912, Value(0.08)); add(t104786, Value((q2_47914 * 0.35))); }), Value((0.06 + (e_47913 * 0.58))), Value(0.28), Value(0.46), ({ const Value t104787 = T4_47909; ({ const Value t104788[] = {(truthy(e_47913) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t104787, NM(601), SITE(70214), t104788, uint32_t(1)); }); }), Value(false)}; invoke(t104784, NM(227), SITE(70215), t104785, uint32_t(6)); }); });
} }
} }
(void)({ const Value t104789 = B8_47908; ({ const Value t104790[] = {listed({listed({listed({x_47912, Value(0.6)}), listed({add(x_47912, Value(1.5)), Value(0.6)})})})}; invoke(t104789, NM(205), SITE(70216), t104790, uint32_t(1)); }); });
}
} else {
if (equal(k_47911, TX(621))) {
{
(void)({ const Value t104791 = B8_47908; ({ const Value t104792[] = {x_47912, Value(0.0), Value(0.8), Value(1.25), ({ const Value t104793 = T4_47909; ({ const Value t104794[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t104793, NM(601), SITE(70217), t104794, uint32_t(1)); }); })}; invoke(t104791, NM(227), SITE(70218), t104792, uint32_t(5)); }); });
{ double e_47915 = 0.0;
for (; (e_47915 < 3.0); (e_47915 = (e_47915 + 1.0))) {
(void)({ const Value t104796 = B8_47908; ({ const Value t104797[] = {add(x_47912, Value(0.08)), Value((0.18 + (e_47915 * 0.36))), Value(0.64), Value(0.28), ({ const Value t104798 = T4_47909; ({ const Value t104799[] = {(truthy(double(i32(e_47915) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t104798, NM(601), SITE(70219), t104799, uint32_t(1)); }); }), Value(false)}; invoke(t104796, NM(227), SITE(70220), t104797, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_47911, TX(6209))) {
{
(void)({ const Value t104800 = B8_47908; ({ const Value t104801[] = {x_47912, Value(0.0), Value(0.6), Value(0.38), ({ const Value t104802 = T4_47909; ({ const Value t104803[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t104802, NM(601), SITE(70221), t104803, uint32_t(1)); }); })}; invoke(t104800, NM(227), SITE(70222), t104801, uint32_t(5)); }); });
{ double q2_47916 = 0.0;
for (; (q2_47916 < 5.0); (q2_47916 = (q2_47916 + 1.0))) {
(void)({ const Value t104805 = B8_47908; ({ const Value t104806[] = {({ Value t104807 = add(x_47912, Value(0.05)); add(t104807, Value((q2_47916 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_47916) & i32(1.0))))), Value(0.1), ({ const Value t104808 = T4_47909; ({ const Value t104809[] = {(truthy(Jmod(q2_47916, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t104810 = T4_47909; ({ const Value t104811[] = {Value(80.0)}; invoke(t104810, NM(97), SITE(70223), t104811, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t104808, NM(601), SITE(70224), t104809, uint32_t(1)); }); })}; invoke(t104805, NM(207), SITE(70225), t104806, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_47911, TX(911))) {
{
(void)({ const Value t104812 = B8_47908; ({ const Value t104813[] = {x_47912, Value(0.0), Value(0.42), Value(0.85), ({ const Value t104814 = T4_47909; ({ const Value t104815[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t104814, NM(601), SITE(70226), t104815, uint32_t(1)); }); })}; invoke(t104812, NM(227), SITE(70227), t104813, uint32_t(5)); }); });
(void)({ const Value t104816 = B8_47908; ({ const Value t104817[] = {Value((num(x_47912) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t104818 = T4_47909; ({ const Value t104819[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t104818, NM(601), SITE(70228), t104819, uint32_t(1)); }); })}; invoke(t104816, NM(227), SITE(70229), t104817, uint32_t(5)); }); });
}
} else {
if (equal(k_47911, TX(6210))) {
{
(void)({ const Value t104820 = B8_47908; ({ const Value t104821[] = {x_47912, Value(0.0), Value(0.95), Value(1.85), ({ const Value t104822 = T4_47909; ({ const Value t104823[] = {get(T4_47909, NM(833), SITE(70230))}; invoke(t104822, NM(601), SITE(70231), t104823, uint32_t(1)); }); })}; invoke(t104820, NM(227), SITE(70232), t104821, uint32_t(5)); }); });
(void)({ const Value t104824 = B8_47908; ({ const Value t104825[] = {add(x_47912, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t104826 = T4_47909; ({ const Value t104827[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t104826, NM(601), SITE(70233), t104827, uint32_t(1)); }); }), Value(false)}; invoke(t104824, NM(227), SITE(70234), t104825, uint32_t(6)); }); });
{ double e_47917 = 0.0;
for (; (e_47917 < 3.0); (e_47917 = (e_47917 + 1.0))) {
{ double q2_47918 = 0.0;
for (; (q2_47918 < 3.0); (q2_47918 = (q2_47918 + 1.0))) {
(void)({ const Value t104830 = B8_47908; ({ const Value t104831[] = {({ Value t104832 = add(x_47912, Value(0.14)); add(t104832, Value((q2_47918 * 0.17))); }), Value((0.64 + (e_47917 * 0.33))), Value(0.11), Value(0.22), ({ const Value t104833 = T4_47909; ({ const Value t104834[] = {({ Value t104836 = G.GOODS2_876; element(t104836, Jmod(({ double t104835 = (e_47917 * 3.0); (t104835 + q2_47918); }), 7.0)); })}; invoke(t104833, NM(601), SITE(70235), t104834, uint32_t(1)); }); }), Value(false)}; invoke(t104830, NM(227), SITE(70236), t104831, uint32_t(6)); }); });
} }
} }
}
}
}
}
}
}
}
}
}
return undefined;
}
// berth 27131
Value w7372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_47990 = c[0]; Value len_47991 = c[1]; Value t105109 = c[2]; if (t105109.undef()) t105109 = Value(less(({ const Value t105110 = self; invoke(t105110, NM(97), SITE(70460), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead2_47992 = t105109; Value t105111 = c[3]; if (t105111.undef()) t105111 = null; Value but_47993 = t105111; 
Value i_47994 = get(self, NM(78), SITE(70461)); bool rest5_47995 = equal(get(i_47994, NM(9), SITE(70462)), TX(18)); Value us_47996 = (less(get(self, NM(850), SITE(70464)), Value(0.0), 3) ? get(self, NM(850), SITE(70463)) : Value(2.0)); Value l_47997 = ({ const Value t105114 = ({ const Value t105112 = get(self, NM(156), SITE(70465)); ({ const Value t105113[] = {Value(function(w7373, "", 1, {but_47993, lane3_47990}, 2))}; invoke(t105112, NM(4), SITE(70466), t105113, uint32_t(1)); }); }); ({ const Value t105115[] = {Value(function(w7374, "", 1, {lane3_47990, self}, 2))}; invoke(t105114, NM(41), SITE(70467), t105115, uint32_t(1)); }); });
if (truthy(({ const Value t105117 = ({ const Value t105116 = get(self, NM(815), SITE(70468)); !truthy(t105116) ? t105116 : Value(equal(lane3_47990, TX(6188))); }); !truthy(t105117) ? t105117 : Value(less(get(get(self, NM(815), SITE(70469)), NM(820), SITE(70470)), Value(4.0), 1)); }))) {
(void)({ const Value t105118 = l_47997; ({ const Value t105119[] = {listed({get(get(self, NM(815), SITE(70471)), NM(81), SITE(70472)), get(get(self, NM(815), SITE(70473)), NM(11), SITE(70474))})}; invoke(t105118, NM(5), SITE(70475), t105119, uint32_t(1)); }); });
}
if (rest5_47995) {
{
for (Walk t105120(get(self, NM(156), SITE(70476))); t105120.next();) { Value g_48005 = t105120.now();
if (truthy(get(g_48005, NM(2620), SITE(70477)))) {
(void)({ const Value t105121 = l_47997; ({ const Value t105122[] = {listed({get(g_48005, NM(81), SITE(70478)), Value((num(get(g_48005, NM(11), SITE(70479))) - 4.0))})}; invoke(t105121, NM(5), SITE(70480), t105122, uint32_t(1)); }); });
}
}
}
}
Value docks_47999 = (rest5_47995 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t105127 = ({ const Value t105126 = ({ Arr* t105123 = array(1); spread(t105123, ({ const Value t105125 = ({ const Value t105124[] = {get(G.STOP_527, NM(842), SITE(70482))}; call(global(NM(126), SITE(70481)), undefined, t105124, uint32_t(1)); }); invoke(t105125, NM(415), SITE(70483), nullptr, uint32_t(0)); })); Value{t105123}; }); invoke(t105126, NM(177), SITE(70484), nullptr, uint32_t(0)); }); ({ const Value t105128[] = {Value(function(w7378, "", 1, {lane3_47990, us_47996, ahead2_47992}, 2))}; invoke(t105127, NM(4), SITE(70485), t105128, uint32_t(1)); }); })); Value beside4_48001 = Value(function(w7380, "beside4", 1, {len_47991, l_47997, self}, 2));
for (Walk t105129(docks_47999); t105129.next();) { Value q2_48015 = t105129.now();
{
Box* x_48016 = box(f7379(q2_48015, i_47994));
for (Walk t105130(l_47997); t105130.next();) { const Value t105131 = listOf(t105130.now()); Value s2_48017 = element(t105131, 0.0); Value n3_48018 = element(t105131, 1.0); Value t105132 = element(t105131, 2.0); if (t105132.undef()) t105132 = Value(0.0); Value in__48019 = t105132;
if (less(s2_48017, x_48016->v, 1)) {
(void)(x_48016->v = Value(({ Value t105136 = x_48016->v; Jmin(num(t105136), ({ double t105135 = (num(s2_48017) - (num(add(n3_48018, len_47991)) / 2.0)); (t105135 - ({ double t105134 = G.KEEP3_818; Jmax(Jmax(t105134, num(add(({ const Value t105133[] = {len_47991}; call(G.need_839, undefined, t105133, uint32_t(1)); }), Value(0.15)))), num(in__48019)); })); })); })));
}
}
if (truthy(({ const Value t105148 = ({ const Value t105143 = ({ const Value t105140 = ({ const bool t105138 = (({ Value t105137 = f7379(q2_48015, i_47994); (num(t105137) - num(x_48016->v)); }) < 1.6); !t105138 ? Value(t105138) : f7376(x_48016->v, l_47997, len_47991, lane3_47990, rest5_47995); }); !truthy(t105140) ? t105140 : Value(((!equal(lane3_47990, TX(1089)) || rest5_47995) || !truthy(({ const Value t105139[] = {x_48016->v}; call(beside4_48001, undefined, t105139, uint32_t(1)); })))); }); !truthy(t105143) ? t105143 : ({ const bool t105142 = (!equal(lane3_47990, TX(6188)) || rest5_47995); t105142 ? Value(t105142) : ({ const Value t105141[] = {x_48016->v, len_47991, get(i_47994, NM(81), SITE(70486)), get(self, NM(722), SITE(70487))}; call(G.opens_840, undefined, t105141, uint32_t(4)); }); }); }); !truthy(t105148) ? t105148 : ({ const Value t105147 = ({ const Value t105144 = ahead2_47992; truthy(t105144) ? t105144 : Value(rest5_47995); }); truthy(t105147) ? t105147 : Value(!truthy(({ const Value t105145 = l_47997; ({ const Value t105146[] = {Value(function(w7383, "", 1, {Value(reinterpret_cast<uint64_t>(x_48016), 0)}, 2))}; invoke(t105145, NM(8), SITE(70488), t105146, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1292), {q2_48015, x_48016->v});
}
}
}
return null;
}
// function 27784
Value w7420(const Call& c) { (void)c;   const Value s2_48196 = c.fn->held_()[0]; const Value a2_48197 = c.fn->held_()[1]; const double gap3_48201 = num(c.fn->held_()[2]); const Value b_48198 = c.fn->held_()[3];  Value c2_48205 = c[0]; Value i_48206 = c[1]; 
(void)({ const Value t105862 = (less(s2_48196, Value(0.0), 1) ? Value(({ double t105860 = (num(a2_48197) - 1.0); (t105860 - (num(i_48206) * gap3_48201)); })) : ({ Value t105861 = add(b_48198, Value(1.0)); add(t105861, Value((num(i_48206) * gap3_48201))); })); set(c2_48205, NM(0), t105862, SITE(71238)); t105862; });
return undefined;
}
// function 32770
static Sleeper g7557(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48585 = c[0]; 
Value c2_48586 = ({ const Value t108262 = S37_48585; ({ const Value t108263[] = {TX(1253), null, made(SHAPE(194), {add(get(S37_48585, NM(0), SITE(72956)), Value(0.7)), Value((num(get(S37_48585, NM(74), SITE(72957))) - 0.05)), Value((-1.0))})}; invoke(t108262, NM(889), SITE(72958), t108263, uint32_t(3)); }); }); Value a2_48587 = ({ const Value t108264 = S37_48585; ({ const Value t108265[] = {TX(665), ({ const Value t108266 = S37_48585; ({ const Value t108267[] = {TX(35), TX(32)}; invoke(t108266, NM(887), SITE(72959), t108267, uint32_t(2)); }); })}; invoke(t108264, NM(888), SITE(72960), t108265, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108268 = a2_48587; ({ const Value t108269[] = {Value((num(get(S37_48585, NM(0), SITE(72961))) - 0.5)), get(S37_48585, NM(74), SITE(72962))}; invoke(t108268, NM(886), SITE(72963), t108269, uint32_t(2)); }); })});
(void)({ const double t108270 = 1.0; set(a2_48587, NM(85), Value(t108270), SITE(72964)); t108270; });
(void)(co_await Each{({ const Value t108271 = a2_48587; ({ const Value t108272[] = {TX(770), ({ const Value t108273 = S37_48585; ({ const Value t108274[] = {Value(5.0), Value(10.0)}; invoke(t108273, NM(86), SITE(72965), t108274, uint32_t(2)); }); })}; invoke(t108271, NM(890), SITE(72966), t108272, uint32_t(2)); }); })});
(void)({ const Value t108275 = S37_48585; ({ const Value t108276[] = {TX(6235), Value((-22.0)), c2_48586}; invoke(t108275, NM(870), SITE(72967), t108276, uint32_t(3)); }); });
(void)({ const double t108277 = 0.5; set(c2_48586, NM(727), Value(t108277), SITE(72968)); t108277; });
(void)(co_await Each{({ const Value t108278 = a2_48587; ({ const Value t108279[] = {TX(770), Value(4.0)}; invoke(t108278, NM(890), SITE(72969), t108279, uint32_t(2)); }); })});
if (truthy(({ const Value t108280 = S37_48585; ({ const Value t108281[] = {Value(0.25)}; invoke(t108280, NM(571), SITE(72970), t108281, uint32_t(1)); }); }))) {
{
(void)({ const Value t108282 = S37_48585; ({ const Value t108283[] = {TX(1113), Value((-18.0)), c2_48586}; invoke(t108282, NM(870), SITE(72971), t108283, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108284 = a2_48587; ({ const Value t108285[] = {TX(907), Value(1.4)}; invoke(t108284, NM(890), SITE(72972), t108285, uint32_t(2)); }); })});
}
}
(void)({ const Value t108286 = TX(891); set(c2_48586, NM(914), t108286, SITE(72973)); t108286; });
(void)({ const Value t108287 = S37_48585; ({ const Value t108288[] = {({ const Value t108289 = Value(function(w7558, "", 0, {c2_48586, S37_48585}, 0)); call(t108289, undefined, nullptr, uint32_t(0)); })}; invoke(t108287, NM(283), SITE(72974), t108288, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108290 = a2_48587; invoke(t108290, NM(892), SITE(72975), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// L4 33316
Value w7575(const Call& c) { (void)c;     Value r_48631 = c[0]; Value f3_48632 = c[1]; Value H5_48633 = c[2]; Value T4_48634 = c[3]; Value t108561 = c[4]; if (t108561.undef()) t108561 = Value(0.08); Value g_48635 = t108561; 
return listed({listed({Value((num(r_48631) - num(g_48635))), H5_48633, T4_48634}), listed({r_48631, H5_48633, T4_48634}), listed({Value((num(f3_48632) - num(g_48635))), H5_48633, T4_48634}), listed({f3_48632, H5_48633, T4_48634})});
}
// function 34083
Value w7643(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_48854 = c.fn->held_()[0];   
return ({ const Value t109253 = get(get(self, NM(839), SITE(73746)), NM(2643), SITE(73747)); ({ const Value t109254[] = {q2_48854}; invoke(t109253, NM(471), SITE(73748), t109254, uint32_t(1)); }); });
}
// start 34331
Value w7676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R3_48958 = get(self, NM(1274), SITE(74147));
(void)({ const Value t109639 = self; Value t109638 = get(t109639, NM(469), SITE(74148)); if (!truthy(t109638)) { t109638 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R3_48958, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R3_48958, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R3_48958, undefined, nullptr, uint32_t(0))))))}); set(t109639, NM(469), t109638, SITE(74149)); } t109638; });
(void)({ const double t109640 = (5.0 + (12.0 * num(call(R3_48958, undefined, nullptr, uint32_t(0))))); set(self, NM(267), Value(t109640), SITE(74150)); t109640; });
(void)({ const Value t109641 = null; set(self, NM(1909), t109641, SITE(74151)); t109641; });
Value P14_48959 = get(self, NM(897), SITE(74152));
(void)({ const Value t109644 = (equal(get(P14_48959, NM(9), SITE(74154)), TX(18)) ? ({ const Value t109642 = G.TABLES_895; ({ const Value t109643[] = {Value(function(w7677, "", 1, {}, 2))}; invoke(t109642, NM(41), SITE(74153), t109643, uint32_t(1)); }); }) : Value(array())); set(self, NM(1508), t109644, SITE(74155)); t109644; });
if (truthy(get(P14_48959, NM(392), SITE(74156)))) {
{
(void)({ const Value t109647 = ({ const Value t109645[] = {self, get(P14_48959, NM(392), SITE(74157)), ({ const Value t109646 = get(P14_48959, NM(72), SITE(74158)); truthy(t109646) ? t109646 : Value(1.0); })}; construct(G.Room_867, t109645, uint32_t(3)); }); set(self, NM(392), t109647, SITE(74159)); t109647; });
Value S37_48962 = ({ const Value t109649 = ({ const Value t109648[] = {self, made(SHAPE(1333), {TX(1117), Value((-1.0)), Value(true)}), made(SHAPE(185), {get(P14_48959, NM(826), SITE(74160)), Value(24.0)})}; construct(G.Scene_989, t109648, uint32_t(3)); }); set(self, NM(2648), t109649, SITE(74161)); t109649; });
(void)({ const Value t109650 = S37_48962; ({ const Value t109651[] = {({ const Value t109652 = get(self, NM(392), SITE(74162)); ({ const Value t109653[] = {S37_48962}; invoke(t109652, NM(1193), SITE(74163), t109653, uint32_t(1)); }); })}; invoke(t109650, NM(283), SITE(74164), t109651, uint32_t(1)); }); });
}
}
Value E2_48960 = get(self, NM(455), SITE(74165));
if (({ Value t109654 = call(R3_48958, undefined, nullptr, uint32_t(0)); less(t109654, Value((0.5 + (0.45 * num(E2_48960)))), 0); })) {
(void)({ const Value t109655 = self; invoke(t109655, NM(1278), SITE(74166), nullptr, uint32_t(0)); });
}
if (({ Value t109656 = call(R3_48958, undefined, nullptr, uint32_t(0)); less(t109656, Value(((0.4 * num(E2_48960)) - 0.1)), 0); })) {
(void)({ const Value t109657 = self; invoke(t109657, NM(1278), SITE(74167), nullptr, uint32_t(0)); });
}
return undefined;
}
// dark 34640
Value w7742(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49182 = c[0]; 
return add(TX(1325), ({ const Value t110193 = ({ const Value t110191 = ({ const Value t110190[] = {q2_49182}; call(G.hx4_980, undefined, t110190, uint32_t(1)); }); ({ const Value t110192[] = {Value(function(w7743, "", 1, {}, 2))}; invoke(t110191, NM(41), SITE(74651), t110192, uint32_t(1)); }); }); ({ const Value t110194[] = {TX(26)}; invoke(t110193, NM(42), SITE(74652), t110194, uint32_t(1)); }); }));
}
// ladder 34878
Value w7789(const Call& c) { Globals& G = *now_; (void)c;     Value K_49510 = c[0]; Value a2_49511 = c[1]; Value x_49512 = c[2]; Value y_49513 = c[3]; Value m3_49514 = c[4]; Value t_49515 = c[5]; 
Value P14_49516 = ({ const Value t110567[] = {K_49510, a2_49511, x_49512, y_49513, m3_49514}; call(G.pen2_997, undefined, t110567, uint32_t(5)); }); Value q2_49517 = ({ const Value t110568[] = {TX(1039)}; call(t_49515, undefined, t110568, uint32_t(1)); });
(void)({ const Value t110569 = P14_49516; ({ const Value t110570[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_49517, Value(0.05)}; invoke(t110569, NM(195), SITE(74815), t110570, uint32_t(3)); }); });
(void)({ const Value t110571 = P14_49516; ({ const Value t110572[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_49517, Value(0.05)}; invoke(t110571, NM(195), SITE(74816), t110572, uint32_t(3)); }); });
{ double i_49518 = 1.0;
for (; (i_49518 < 10.0); (i_49518 = (i_49518 + 1.0))) {
(void)({ const Value t110574 = P14_49516; ({ const Value t110575[] = {listed({listed({Value(((-0.5) + (i_49518 * 0.06))), Value((i_49518 * 0.32))}), listed({Value(((-0.2) + (i_49518 * 0.055))), Value((i_49518 * 0.32))})}), q2_49517}; invoke(t110574, NM(195), SITE(74817), t110575, uint32_t(2)); }); });
} }
return undefined;
}
// grill 35092
Value w7816(const Call& c) { Globals& G = *now_; (void)c;     Value K_49733 = c[0]; Value a2_49734 = c[1]; Value x_49735 = c[2]; Value y_49736 = c[3]; Value m3_49737 = c[4]; Value t_49738 = c[5]; Value line8_49739 = c[6]; 
Value P14_49740 = ({ const Value t110942[] = {K_49733, a2_49734, x_49735, y_49736, m3_49737, line8_49739}; call(G.pen2_997, undefined, t110942, uint32_t(6)); });
(void)({ const Value t110943 = P14_49740; ({ const Value t110944[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t110945[] = {TX(1991)}; call(t_49738, undefined, t110945, uint32_t(1)); })}; invoke(t110943, NM(195), SITE(75026), t110944, uint32_t(2)); }); });
(void)({ const Value t110946 = P14_49740; ({ const Value t110947[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t110948[] = {TX(1991)}; call(t_49738, undefined, t110948, uint32_t(1)); })}; invoke(t110946, NM(195), SITE(75027), t110947, uint32_t(2)); }); });
(void)({ const Value t110949 = P14_49740; ({ const Value t110950[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t110951[] = {TX(6237)}; call(t_49738, undefined, t110951, uint32_t(1)); })}; invoke(t110949, NM(242), SITE(75028), t110950, uint32_t(2)); }); });
{ double i_49741 = 0.0;
for (; (i_49741 < 4.0); (i_49741 = (i_49741 + 1.0))) {
(void)({ const Value t110953 = P14_49740; ({ const Value t110954[] = {Value(((-0.26) + (i_49741 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t110955[] = {TX(6314)}; call(t_49738, undefined, t110955, uint32_t(1)); }), Value(false)}; invoke(t110953, NM(204), SITE(75029), t110954, uint32_t(6)); }); });
} }
(void)({ const Value t110956 = G.THINGS_1000; ({ const Value t110957[] = {K_49733, made(SHAPE(1344), {Value(0.9), Value(0.25), Value(1.0)}), x_49735, y_49736, m3_49737, t_49738}; invoke(t110956, NM(220), SITE(75030), t110957, uint32_t(6)); }); });
return undefined;
}
// draw 36243
Value w7846(const Call& c) { Globals& G = *now_; (void)c;   const Value k_49899 = c.fn->held_()[0];  Value c2_49900 = c[0]; Value x_49901 = c[1]; Value y_49902 = c[2]; Value m3_49903 = c[3]; Value o_49904 = c[4]; 
return f1421(c2_49900, k_49899, x_49901, y_49902, m3_49903, ({ Obj* t111626 = object(2); copyInto(t111626, o_49904); t111626->put(NM(962), ({ const Value t111627[] = {element(G.WILD2_1015, k_49899), get(o_49904, NM(248), SITE(75553)), made(SHAPE(1348), {get(o_49904, NM(195), SITE(75554)), ({ const Value t111629 = get(o_49904, NM(990), SITE(75555)); !truthy(t111629) ? t111629 : ({ Obj* t111628 = object(2); copyInto(t111628, get(element(G.WILD2_1015, k_49899), NM(199), SITE(75556))); copyInto(t111628, get(o_49904, NM(990), SITE(75557))); Value{t111628}; }); })})}; call(G.tint2_1019, undefined, t111627, uint32_t(3)); })); Value{t111626}; }));
}
// spot 36287
Value w7848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_49906 = c[0]; 
Value q2_49907 = ({ const Value t111639 = get(self, NM(768), SITE(75570)); ({ const Value t111640[] = {n3_49906}; invoke(t111639, NM(147), SITE(75571), t111640, uint32_t(1)); }); });
if (({ Value t111641 = q2_49907; !equal(t111641, ({ 0.0; undefined; })); })) {
return q2_49907;
}
(void)(q2_49907 = null);
Value w_49908 = get(self, NM(32), SITE(75572)); Value H5_49909 = get(get(w_49908, NM(62), SITE(75573)), NM(2545), SITE(75574));
if (truthy(({ const Value t111642 = H5_49909; !truthy(t111642) ? t111642 : Value(less(n3_49906, Value(0.0), 1)); }))) {
{ double i_49913 = 0.0;
for (; ((i_49913 < 5.0) && !truthy(q2_49907)); (i_49913 = (i_49913 + 1.0))) {
{
double s2_49914 = ({ Value t111645 = ({ Value t111644 = add(n3_49906, Value(0.08)); add(t111644, Value((0.84 * num(f7849(1.0, i_49913, w_49908, n3_49906))))); }); (num(t111645) * G.CELL5_1022); }); Value c2_49915 = ({ const Value t111646 = w_49908; ({ const Value t111647[] = {Value(s2_49914)}; invoke(t111646, NM(64), SITE(75575), t111647, uint32_t(1)); }); }); Value R3_49916 = ({ Value t111648 = get(get(w_49908, NM(62), SITE(75576)), NM(365), SITE(75577)); element(t111648, get(c2_49915, NM(67), SITE(75578))); });
if (truthy(({ const bool t111651 = (({ Value t111650 = f7849(2.0, MISSING, w_49908, n3_49906); less(t111650, ({ const Value t111649 = get(R3_49916, NM(442), SITE(75579)); truthy(t111649) ? t111649 : Value(0.0); }), 1); }) || !truthy(element(H5_49909, get(c2_49915, NM(67), SITE(75580))))); t111651 ? Value(t111651) : get(R3_49916, NM(405), SITE(75581)); }))) {
break;
}
if (truthy(({ const Value t111669 = ({ const Value t111664 = ({ const Value t111659 = ({ const Value t111652 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t111653[] = {Value(function(w7850, "", 1, {w_49908, Value(s2_49914)}, 2))}; invoke(t111652, NM(268), SITE(75582), t111653, uint32_t(1)); }); }); !truthy(t111659) ? t111659 : Value(!truthy(({ Value t111655; t111655 = ({ const Value t111656 = self; const Value t111657 = get(t111656, NM(310), SITE(75583)); if (t111657.none()) goto L111654; ({ const Value t111658[] = {Value((s2_49914 - 45.0)), Value((s2_49914 + 45.0))}; call(t111657, t111656, t111658, uint32_t(2)); }); }); L111654: t111655; }))); }); !truthy(t111664) ? t111664 : Value(!truthy(({ const Value t111662 = ({ const Value t111660 = w_49908; ({ const Value t111661[] = {Value((s2_49914 - 420.0)), Value((s2_49914 + 420.0))}; invoke(t111660, NM(83), SITE(75584), t111661, uint32_t(2)); }); }); ({ const Value t111663[] = {Value(function(w7851, "", 1, {Value(s2_49914)}, 2))}; invoke(t111662, NM(8), SITE(75585), t111663, uint32_t(1)); }); }))); }); !truthy(t111669) ? t111669 : Value(!truthy(({ const Value t111667 = ({ const Value t111665 = w_49908; ({ const Value t111666[] = {Value((s2_49914 - 9000.0)), Value((s2_49914 + 60.0))}; invoke(t111665, NM(83), SITE(75586), t111666, uint32_t(2)); }); }); ({ const Value t111668[] = {Value(function(w7852, "", 1, {Value(s2_49914)}, 2))}; invoke(t111667, NM(8), SITE(75587), t111668, uint32_t(1)); }); }))); }))) {
(void)(q2_49907 = made(SHAPE(1349), {Value(s2_49914), n3_49906, get(c2_49915, NM(67), SITE(75588))}));
}
}
} }
}
if (less(get(get(self, NM(768), SITE(75589)), NM(148), SITE(75590)), Value(400.0), 1)) {
(void)({ const Value t111670 = get(self, NM(768), SITE(75591)); invoke(t111670, NM(149), SITE(75592), nullptr, uint32_t(0)); });
}
(void)({ const Value t111671 = get(self, NM(768), SITE(75593)); ({ const Value t111672[] = {n3_49906, q2_49907}; invoke(t111671, NM(150), SITE(75594), t111672, uint32_t(2)); }); });
return q2_49907;
}
// num3 40643
Value w7936(const Call& c) { (void)c;     Value s2_50316 = c[0]; 
return ({ const Value t112450 = ({ const Value t112448 = s2_50316; ({ const Value t112449[] = {TX(25)}; invoke(t112448, NM(45), SITE(76137), t112449, uint32_t(1)); }); }); ({ const Value t112451[] = {global(NM(1012), SITE(76138))}; invoke(t112450, NM(41), SITE(76139), t112451, uint32_t(1)); }); });
}
// worn2 43150
Value w8001(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50589 = c[0]; Value k_50590 = c[1]; 
double x_50591 = Jmod(num(s2_50589), G.LOOP_1162);
return Value(({ double t113020 = ({ double t113018 = (0.5 + (0.23 * num(({ const Value t113016[] = {Value(((x_50591 * 0.83) + (num(k_50590) * 2.1)))}; call(G.sin8_1154, undefined, t113016, uint32_t(1)); })))); (t113018 + (0.15 * num(({ const Value t113017[] = {Value(((x_50591 * 0.197) + (num(k_50590) * 4.3)))}; call(G.sin8_1154, undefined, t113017, uint32_t(1)); })))); }); (t113020 + (0.12 * num(({ const Value t113019[] = {Value(((x_50591 * 2.17) + (num(k_50590) * 1.3)))}; call(G.sin8_1154, undefined, t113019, uint32_t(1)); })))); }));
}
// function 43181
Value w8008(const Call& c) { (void)c;     Value a2_50612 = c[0]; Value c2_50613 = c[1]; 
return Value(double(i32(num(({ double t113067 = (num(a2_50612) * 31.0); add(Value(t113067), ({ const Value t113065 = c2_50613; ({ const Value t113066[] = {Value(0.0)}; invoke(t113065, NM(122), SITE(76596), t113066, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 43445
Value w8072(const Call& c) { (void)c;   const Value area5_50735 = c.fn->held_()[0]; const Value dusty2_50887 = c.fn->held_()[1]; const Value out7_50726 = c.fn->held_()[2];  Value p_50894 = c[0]; 
return f8045(p_50894, dusty2_50887, made(SHAPE(184), {Value(2.0)}), out7_50726);
}
// constructor 47556
Value w8330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_52538 = c[0]; 
(void)({ const Value t117517 = world_52538; set(self, NM(32), t117517, SITE(79469)); t117517; });
(void)({ const Value t117518 = null; set(self, NM(94), t117518, SITE(79470)); t117518; });
(void)({ const double t117519 = 0.0; set(self, NM(1197), Value(t117519), SITE(79471)); t117519; });
(void)({ const double t117520 = 0.0; set(self, NM(1819), Value(t117520), SITE(79472)); t117520; });
(void)({ const double t117521 = 0.0; set(self, NM(2725), Value(t117521), SITE(79473)); t117521; });
(void)({ const double t117522 = 0.0; set(self, NM(500), Value(t117522), SITE(79474)); t117522; });
(void)({ const double t117523 = 1.0; set(self, NM(863), Value(t117523), SITE(79475)); t117523; });
(void)({ const Value t117525 = ({ const Value t117524[] = {self}; construct(G.Wild_1292, t117524, uint32_t(1)); }); set(self, NM(1010), t117525, SITE(79476)); t117525; });
(void)({ const Value t117526 = G.soft3_5434; set(self, NM(59), t117526, SITE(79477)); t117526; });
return self;
}
// between 47660
Value w8337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52603 = c[0]; Value was_52604 = c[1]; Value z_52605 = c[2]; 
if (less(get(get(K_52603, NM(91), SITE(79621)), NM(157), SITE(79622)), Value(1800.0), 0)) {
{
for (Walk t117660(listed({Value(700.0), Value(150.0)})); t117660.next();) { Value q2_52607 = t117660.now();
if ((less(was_52604, q2_52607, 3) && less(z_52605, q2_52607, 0))) {
(void)({ const Value t117661 = self; ({ const Value t117662[] = {K_52603, q2_52607}; invoke(t117661, NM(2728), SITE(79623), t117662, uint32_t(2)); }); });
}
}
}
}
Value t_52606 = get(get(self, NM(736), SITE(79624)), NM(2690), SITE(79625));
if (truthy(({ const Value t117664 = ({ const Value t117663 = t_52606; !truthy(t117663) ? t117663 : Value(less(was_52604, get(t_52606, NM(74), SITE(79626)), 3)); }); !truthy(t117664) ? t117664 : Value(less(z_52605, get(t_52606, NM(74), SITE(79627)), 0)); }))) {
(void)({ const Value t117665 = get(self, NM(1010), SITE(79628)); ({ const Value t117666[] = {K_52603}; invoke(t117665, NM(2689), SITE(79629), t117666, uint32_t(1)); }); });
}
(void)f1805(K_52603, was_52604, z_52605);
return undefined;
}
// function 47700
Value w8344(const Call& c) { (void)c;     Value p_52634 = c[0]; 
return ({ const Value t117736 = ({ const Value t117734 = p_52634; ({ const Value t117735[] = {TX(25)}; invoke(t117734, NM(45), SITE(79700), t117735, uint32_t(1)); }); }); ({ const Value t117737[] = {Value(function(w8345, "", 1, {}, 2))}; invoke(t117736, NM(41), SITE(79701), t117737, uint32_t(1)); }); });
}
// function 48519
Value w8409(const Call& c) { (void)c;     Value v_53468 = c[0]; 
return Value(std::exp((-Jpow((num(v_53468) / 62.0), 1.9))));
}
// street 48825
Value w8416(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53484 = c[0]; Value r_53485 = c[1]; 
return ({ const Value t119129[] = {({ const Value t119130[] = {get(L2_53484, NM(321), SITE(80744)), r_53485, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1348, undefined, t119130, uint32_t(5)); })}; call(G.stutter_1350, undefined, t119129, uint32_t(1)); });
}
// function 55122
Value w8646(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_54836 = c.fn->held_()[0];  Value K_54837 = c[0]; Value n3_54838 = c[1]; Value z_54839 = c[2]; Value i0_54840 = c[3]; Value N8_54841 = c[4]; Value x02_54842 = c[5]; Value dx_54843 = c[6]; Value SP_54844 = c[7]; Value Y_54845 = c[8]; 
(void)({ const Value t122438[] = {K_54837, n3_54838, z_54839, i0_54840, N8_54841, x02_54842, dx_54843, SP_54844, Y_54845}; call(first3_54836, undefined, t122438, uint32_t(9)); });
Value sd_54846 = get(get(K_54837, NM(90), SITE(82833)), NM(72), SITE(82834)); const Value t122439 = K_54837; needObject(t122439); Value c2_54847 = get(t122439, NM(99), SITE(82835)); Value css11_54848 = get(t122439, NM(188), SITE(82836)); double m3_54849 = ({ Value t122440 = get(K_54837, NM(154), SITE(82837)); (num(t122440) / num(add(z_54839, get(K_54837, NM(249), SITE(82838))))); });
if (truthy(({ const Value t122442 = ({ const Value t122441[] = {K_54837, TX(1590)}; call(G.has3_1501, undefined, t122441, uint32_t(2)); }); !truthy(t122442) ? t122442 : Value((equal(z_54839, Value(900.0)) || equal(z_54839, Value(1800.0)))); }))) {
(void)f120(K_54837, n3_54838, z_54839, i0_54840, N8_54841, x02_54842, dx_54843, SP_54844, Y_54845, made(SHAPE(1158), {Value(function(w8647, "share", 2, {K_54837, sd_54846, n3_54838}, 2)), Value((equal(z_54839, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_54839, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t122444 = ({ const Value t122443[] = {K_54837, TX(1603)}; call(G.has3_1501, undefined, t122443, uint32_t(2)); }); !truthy(t122444) ? t122444 : Value(equal(z_54839, Value(1800.0))); }))) {
(void)f120(K_54837, n3_54838, z_54839, i0_54840, N8_54841, x02_54842, dx_54843, SP_54844, Y_54845, made(SHAPE(1158), {Value(function(w8649, "share", 1, {sd_54846, K_54837}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t122447 = ({ const Value t122446 = ({ const Value t122445[] = {K_54837, TX(1603)}; call(G.has3_1501, undefined, t122445, uint32_t(2)); }); !truthy(t122446) ? t122446 : Value(less(get(K_54837, NM(300), SITE(82839)), Value(0.5), 0)); }); !truthy(t122447) ? t122447 : Value((((equal(z_54839, Value(260.0)) || equal(z_54839, Value(480.0))) || equal(z_54839, Value(900.0))) || equal(z_54839, Value(1800.0)))); }))) {
{
double G14_54856 = (num(z_54839) * 0.2); double a2_54857 = (std::floor(((num(i0_54840) * num(dx_54843)) / G14_54856)) - 1.0); double b_54858 = (std::ceil(((num(add(i0_54840, N8_54841)) * num(dx_54843)) / G14_54856)) + 1.0); Value y02_54859 = ({ Value t122448 = get(get(K_54837, NM(204), SITE(82840)), NM(33), SITE(82841)); add(t122448, get(get(K_54837, NM(204), SITE(82842)), NM(155), SITE(82843))); });
(void)({ const Value t122449 = c2_54847; invoke(t122449, NM(132), SITE(82844), nullptr, uint32_t(0)); });
double any2_54860 = 0.0;
{ Box* g_54861 = box(Value(a2_54857));
for (bool t122450 = false;; t122450 = true) { if (t122450) { g_54861 = box(g_54861->v); (g_54861->v = Value((num(g_54861->v) + 1.0)));
 } if (!less(g_54861->v, Value(b_54858), 2)) break;
{
double X_54863 = (num(({ Value t122451 = g_54861->v; add(t122451, f8651(1.0, sd_54846, g_54861, n3_54838)); })) * G14_54856);
if ((less(f8651(0.0, sd_54846, g_54861, n3_54838), Value(0.5), 1) || less(({ const Value t122452 = get(K_54837, NM(90), SITE(82845)); ({ const Value t122453[] = {Value(X_54863), Value(function(w8652, "", 1, {}, 2))}; invoke(t122452, NM(266), SITE(82846), t122453, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_54864 = ({ const Value t122454 = K_54837; ({ const Value t122455[] = {Value(X_54863), z_54839}; invoke(t122454, NM(260), SITE(82847), t122455, uint32_t(2)); }); }); Value y_54865 = ({ Value t122460 = ({ const Value t122456 = K_54837; ({ const Value t122457[] = {({ const Value t122458 = get(K_54837, NM(62), SITE(82848)); ({ const Value t122459[] = {Value(X_54863), z_54839}; invoke(t122458, NM(6), SITE(82849), t122459, uint32_t(2)); }); }), z_54839}; invoke(t122456, NM(261), SITE(82850), t122457, uint32_t(2)); }); }); add(t122460, Value(((num(z_54839) * (0.02 + (0.045 * num(f8651(2.0, sd_54846, g_54861, n3_54838))))) * m3_54849))); }); double w_54866 = ((num(z_54839) * (0.03 + (0.05 * num(f8651(3.0, sd_54846, g_54861, n3_54838))))) * m3_54849); double h4_54867 = (w_54866 * (0.1 + (0.1 * num(f8651(4.0, sd_54846, g_54861, n3_54838)))));
if ((less(y_54865, y02_54859, 1) || (h4_54867 < 0.8))) {
continue;
}
(void)(any2_54860 = 1.0);
{ double e_54870 = 0.0;
for (; (e_54870 <= 9.0); (e_54870 = (e_54870 + 1.0))) {
{
double t_54871 = ({ double t122462 = (e_54870 / 9.0); (t122462 * G.TAU6_260); }); double k_54872 = (0.8 + (0.35 * num(({ const Value t122463[] = {sd_54846, g_54861->v, Value(Jmod(e_54870, 9.0))}; call(G.hash_29, undefined, t122463, uint32_t(3)); }))));
(void)({ const Value t122464 = c2_54847; const Value t122465 = element(t122464, (truthy(e_54870) ? TX(87) : TX(88))); ({ const Value t122466[] = {add(add(x_54864, Value(((std::cos(t_54871) * w_54866) * k_54872))), Value((h4_54867 * std::sin(t_54871)))), add(y_54865, Value(((std::sin(t_54871) * h4_54867) * k_54872)))}; call(t122465, t122464, t122466, uint32_t(2)); }); });
}
} }
(void)({ const Value t122467 = c2_54847; invoke(t122467, NM(137), SITE(82851), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_54860)) {
{
(void)({ const Value t122473 = ({ const Value t122468[] = {({ const Value t122469 = K_54837; ({ const Value t122470[] = {z_54839, ({ const Value t122471 = get(K_54837, NM(190), SITE(82852)); ({ const Value t122472[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t122471, NM(229), SITE(82853), t122472, uint32_t(1)); }); })}; invoke(t122469, NM(248), SITE(82854), t122470, uint32_t(2)); }); }), Value(0.85)}; call(css11_54848, undefined, t122468, uint32_t(2)); }); set(c2_54847, NM(49), t122473, SITE(82855)); t122473; });
(void)({ const Value t122474 = c2_54847; invoke(t122474, NM(134), SITE(82856), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t122476 = ({ const Value t122475[] = {K_54837, TX(6478)}; call(G.has3_1501, undefined, t122475, uint32_t(2)); }); !truthy(t122476) ? t122476 : Value((((equal(z_54839, Value(260.0)) || equal(z_54839, Value(480.0))) || equal(z_54839, Value(900.0))) || equal(z_54839, Value(1800.0)))); }))) {
{
Value l_54873 = Value(array()); double gap3_54874 = (num(element(made(SHAPE(1442), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_54839)) * m3_54849); double rows2_54875 = (equal(z_54839, Value(260.0)) ? 5.0 : 7.0);
{ double q2_54876 = 0.0;
for (; (q2_54876 < rows2_54875); (q2_54876 = (q2_54876 + 1.0))) {
{
double G14_54877 = 14.0;
bool on13_54878 = false;
{ double i_54879 = 0.0;
for (; less(Value(i_54879), N8_54841, 0); (i_54879 = (i_54879 + 1.0))) {
{
double X_54880 = (num(add(i0_54840, Value(i_54879))) * num(dx_54843)); double g_54881 = std::floor((num(add(i0_54840, Value(i_54879))) / G14_54877)); bool yes_54882 = (less(({ const Value t122479[] = {sd_54846, Value((1680.0 + q2_54876)), Value(g_54881), n3_54838}; call(G.hash_29, undefined, t122479, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t122480 = get(K_54837, NM(90), SITE(82857)); ({ const Value t122481[] = {Value(X_54880), Value(function(w8653, "", 1, {}, 2))}; invoke(t122480, NM(266), SITE(82858), t122481, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_54882) {
{
(void)(on13_54878 = false);
continue;
}
}
Value x_54883 = add(x02_54842, Value((i_54879 * num(SP_54844)))); Value y_54884 = ({ Value t122486 = ({ Value t122484 = element(Y_54845, i_54879); add(t122484, Value((gap3_54874 * ({ double t122483 = (q2_54876 + 0.6); (t122483 + (0.3 * num(({ const Value t122482[] = {sd_54846, Value(1685.0), Value(g_54881), Value(q2_54876)}; call(G.hash_29, undefined, t122482, uint32_t(4)); })))); })))); }); add(t122486, Value((1.6 * num(({ const Value t122485[] = {sd_54846, Value((1690.0 + q2_54876)), Value((X_54880 / (num(z_54839) * 0.1)))}; call(G.noise_30, undefined, t122485, uint32_t(3)); }))))); });
(void)({ const Value t122487 = l_54873; ({ const Value t122488[] = {listed({x_54883, y_54884, Value(on13_54878)})}; invoke(t122487, NM(5), SITE(82859), t122488, uint32_t(1)); }); });
(void)(on13_54878 = true);
}
} }
}
} }
(void)({ const Value t122489 = c2_54847; invoke(t122489, NM(132), SITE(82860), nullptr, uint32_t(0)); });
for (Walk t122490(l_54873); t122490.next();) { const Value t122491 = listOf(t122490.now()); Value x_54886 = element(t122491, 0.0); Value y_54887 = element(t122491, 1.0); Value on13_54888 = element(t122491, 2.0);
(void)({ const Value t122492 = c2_54847; const Value t122493 = element(t122492, (truthy(on13_54888) ? TX(87) : TX(88))); ({ const Value t122494[] = {x_54886, y_54887}; call(t122493, t122492, t122494, uint32_t(2)); }); });
}
(void)({ const Value t122502 = ({ const Value t122495[] = {({ const Value t122496 = K_54837; ({ const Value t122497[] = {z_54839, ({ const Value t122498 = K_54837; ({ const Value t122499[] = {({ const Value t122500 = get(K_54837, NM(190), SITE(82861)); ({ const Value t122501[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t122500, NM(229), SITE(82862), t122501, uint32_t(1)); }); }), Value(0.5)}; invoke(t122498, NM(245), SITE(82863), t122499, uint32_t(2)); }); })}; invoke(t122496, NM(248), SITE(82864), t122497, uint32_t(2)); }); }), Value(0.62)}; call(css11_54848, undefined, t122495, uint32_t(2)); }); set(c2_54847, NM(131), t122502, SITE(82865)); t122502; });
(void)({ const double t122503 = Jmax(0.7, (1.1 * m3_54849)); set(c2_54847, NM(135), Value(t122503), SITE(82866)); t122503; });
(void)({ const Value t122504 = c2_54847; invoke(t122504, NM(136), SITE(82867), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t122506 = ({ const Value t122505[] = {K_54837, TX(6478)}; call(G.has3_1501, undefined, t122505, uint32_t(2)); }); !truthy(t122506) ? t122506 : Value((equal(z_54839, Value(260.0)) || equal(z_54839, Value(150.0)))); }))) {
for (Walk t122507(({ const Value t122509 = (equal(z_54839, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t122509, NM(3), SITE(82868), nullptr, uint32_t(0)); })); t122507.next();) { const Value t122508 = listOf(t122507.now()); Value e_54889 = element(t122508, 0.0); Value zz_54890 = element(t122508, 1.0);
(void)f123(K_54837, made(SHAPE(1157), {zz_54890, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_54890) / 46.0)) | i32(0.0)))), Value(function(w8654, "has", 1, {}, 2)), G.strip_1505}));
}
}
if (truthy(({ const Value t122511 = ({ const Value t122510[] = {K_54837, TX(6478)}; call(G.has3_1501, undefined, t122510, uint32_t(2)); }); !truthy(t122511) ? t122511 : Value((equal(z_54839, Value(95.0)) || equal(z_54839, Value(68.0)))); }))) {
for (Walk t122512((equal(z_54839, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t122512.next();) { Value zz_54892 = t122512.now();
(void)f123(K_54837, made(SHAPE(1157), {zz_54892, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_54839, Value(68.0)) ? 1.0 : 0.0))), Value(function(w8655, "has", 1, {}, 2)), G.strip_1505}));
}
}
if (truthy(({ const Value t122514 = ({ const Value t122513[] = {K_54837, TX(2235)}; call(G.has3_1501, undefined, t122513, uint32_t(2)); }); !truthy(t122514) ? t122514 : Value(((equal(z_54839, Value(480.0)) || equal(z_54839, Value(900.0))) || equal(z_54839, Value(1800.0)))); }))) {
{
Value d_54895 = Value(array());
{ double i_54900 = 0.0;
for (; less(Value(i_54900), N8_54841, 0); (i_54900 = (i_54900 + 1.0))) {
{
double X_54901 = (num(add(i0_54840, Value(i_54900))) * num(dx_54843)); Value w_54902 = f8656(X_54901, K_54837);
(void)({ const Value t122516 = d_54895; ({ const Value t122517[] = {Value((truthy(w_54902) ? Jmax(0.0, (num(add(({ Value t122520 = ({ const Value t122518[] = {sd_54846, add(Value(1700.0), n3_54838), Value((X_54901 / (num(z_54839) * 0.34)))}; call(G.noise_30, undefined, t122518, uint32_t(3)); }); add(t122520, Value((0.5 * num(({ const Value t122519[] = {sd_54846, add(Value(1705.0), n3_54838), Value((X_54901 / (num(z_54839) * 0.1)))}; call(G.noise_30, undefined, t122519, uint32_t(3)); }))))); }), w_54902)) - 0.42)) : 0.0))}; invoke(t122516, NM(5), SITE(82869), t122517, uint32_t(1)); }); });
}
} }
Value q2_54896 = ({ const Value t122521 = K_54837; ({ const Value t122522[] = {z_54839, ({ const Value t122523 = K_54837; ({ const Value t122524[] = {({ const Value t122525 = get(K_54837, NM(190), SITE(82870)); ({ const Value t122526[] = {(truthy(({ const Value t122531[] = {K_54837, TX(6479)}; call(G.has3_1501, undefined, t122531, uint32_t(2)); })) ? ({ const Value t122527 = K_54837; ({ const Value t122528[] = {listed({Value(70.0), Value(92.0), Value(54.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_54837, NM(244), SITE(82871))) * 0.7))}; invoke(t122527, NM(189), SITE(82872), t122528, uint32_t(3)); }); }) : ({ const Value t122529 = K_54837; ({ const Value t122530[] = {listed({Value(50.0), Value(74.0), Value(52.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_54837, NM(244), SITE(82873))) * 0.35))}; invoke(t122529, NM(189), SITE(82874), t122530, uint32_t(3)); }); }))}; invoke(t122525, NM(229), SITE(82875), t122526, uint32_t(1)); }); }), Value(0.45)}; invoke(t122523, NM(245), SITE(82876), t122524, uint32_t(2)); }); })}; invoke(t122521, NM(248), SITE(82877), t122522, uint32_t(2)); }); });
double a2_54897 = (-1.0);
(void)({ const Value t122532 = c2_54847; invoke(t122532, NM(132), SITE(82878), nullptr, uint32_t(0)); });
{ double i_54903 = 0.0;
for (; less(Value(i_54903), N8_54841, 2); (i_54903 = (i_54903 + 1.0))) {
{
bool on13_54904 = (less(Value(i_54903), N8_54841, 0) && less(element(d_54895, i_54903), Value(0.03), 1));
if ((on13_54904 && (a2_54897 < 0.0))) {
(void)(a2_54897 = i_54903);
}
if ((on13_54904 || (a2_54897 < 0.0))) {
continue;
}
if ((({ double t122534 = i_54903; (t122534 - a2_54897); }) > 2.0)) {
{
{ double e_54905 = a2_54897;
for (; ({ double t122536 = e_54905; (t122536 < i_54903); }); (e_54905 = (e_54905 + 1.0))) {
(void)({ const Value t122537 = c2_54847; const Value t122538 = element(t122537, (({ double t122539 = e_54905; (t122539 == a2_54897); }) ? TX(88) : TX(87))); ({ const Value t122540[] = {add(x02_54842, Value((e_54905 * num(SP_54844)))), Value(({ Value t122543 = element(Y_54845, e_54905); (num(t122543) - (({ double t122542 = Jmin(1.0, (num(element(d_54895, e_54905)) * 5.0)); (t122542 * (6.0 + (9.0 * num(({ const Value t122541[] = {sd_54846, Value(1706.0), add(i0_54840, Value(e_54905))}; call(G.hash_29, undefined, t122541, uint32_t(3)); }))))); }) * m3_54849)); }))}; call(t122538, t122537, t122540, uint32_t(2)); }); });
} }
{ double e_54906 = (i_54903 - 1.0);
for (; ({ double t122545 = e_54906; (t122545 >= a2_54897); }); (e_54906 = (e_54906 - 1.0))) {
(void)({ const Value t122546 = c2_54847; ({ const Value t122547[] = {add(x02_54842, Value((e_54906 * num(SP_54844)))), ({ Value t122548 = element(Y_54845, e_54906); add(t122548, Value((((Jmin(1.0, (num(element(d_54895, e_54906)) * 1.9)) * num(z_54839)) * 0.07) * m3_54849))); })}; invoke(t122546, NM(138), SITE(82879), t122547, uint32_t(2)); }); });
} }
(void)({ const Value t122549 = c2_54847; invoke(t122549, NM(137), SITE(82880), nullptr, uint32_t(0)); });
}
}
(void)(a2_54897 = (-1.0));
}
} }
(void)({ const Value t122551 = ({ const Value t122550[] = {q2_54896}; call(css11_54848, undefined, t122550, uint32_t(1)); }); set(c2_54847, NM(49), t122551, SITE(82881)); t122551; });
(void)({ const Value t122552[] = {Value(function(w8658, "", 0, {c2_54847}, 2))}; call(G.row_305, undefined, t122552, uint32_t(1)); });
}
}
if (truthy(({ const Value t122554 = ({ const Value t122553[] = {K_54837, TX(6479)}; call(G.has3_1501, undefined, t122553, uint32_t(2)); }); !truthy(t122554) ? t122554 : Value(equal(z_54839, Value(53.0))); }))) {
(void)f123(K_54837, made(SHAPE(1112), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w8659, "has", 1, {}, 2)), G.shore_1504}));
}
return undefined;
}
// function 58425
Value w8972(const Call& c) { (void)c;   const double lean5_56418 = num(c.fn->held_()[0]); const double y_56425 = num(c.fn->held_()[1]);  const Value t126349 = listOf(c[0]); Value a2_56426 = element(t126349, 0.0); Value b_56427 = element(t126349, 1.0); 
return listed({add(a2_56426, Value((lean5_56418 * y_56425))), b_56427});
}
// share 58693
Value w8985(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_56463 = c.fn->held_()[0]; const Value K_56454 = c.fn->held_()[1];  Value X_56464 = c[0]; Value zz_56465 = c[1]; 
return Value(({ Value t126432 = ({ const Value t126428[] = {sd_56463, X_56464, zz_56465}; call(G.mesa2_1627, undefined, t126428, uint32_t(3)); }); (num(t126432) * num(({ const Value t126430 = ({ const Value t126429[] = {K_56454, TX(6478)}; call(G.share_1632, undefined, t126429, uint32_t(2)); }); ({ const Value t126431[] = {X_56464}; call(t126430, undefined, t126431, uint32_t(1)); }); }))); }));
}
// function 59240
Value w9032(const Call& c) { Globals& G = *now_; (void)c;     Value e_56609 = c[0]; 
return ({ const Value t126658 = ({ const Value t126657[] = {e_56609}; call(G.dry_1679, undefined, t126657, uint32_t(1)); }); !truthy(t126658) ? t126658 : Value(less(get(get(e_56609, NM(91), SITE(85467)), NM(70), SITE(85468)), Value(17.0), 1)); });
}
// function 59415
Value w9038(const Call& c) { Globals& G = *now_; (void)c;     Value e_56615 = c[0]; 
return ({ const Value t126660 = ({ const Value t126659[] = {e_56615}; call(G.warm7_1680, undefined, t126659, uint32_t(1)); }); !truthy(t126660) ? t126660 : Value(less(get(get(e_56615, NM(91), SITE(85469)), NM(70), SITE(85470)), Value(22.0), 1)); });
}
// function 60399
Value w9105(const Call& c) { (void)c;     Value b_56926 = c[0]; 
return listed({listed({Value((-6.2)), b_56926}), listed({Value((-5.4)), b_56926})});
}
// function 61120
Value w9167(const Call& c) { (void)c;     Value __57332 = c[0]; Value e_57333 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_57333) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_57333) * 3.0))), Value(1.4)})});
}
// lakesail 61136
Value w9168(const Call& c) { Globals& G = *now_; (void)c;     Value K_57337 = c[0]; Value i_57338 = c[1]; Value T4_57339 = c[2]; 
if (less(get(({ const Value t128507 = get(K_57337, NM(90), SITE(86570)); ({ const Value t128508[] = {get(i_57338, NM(81), SITE(86571)), Value(13.0)}; invoke(t128507, NM(6), SITE(86572), t128508, uint32_t(2)); }); }), NM(70), SITE(86573)), Value(5.0), 0)) {
return undefined;
}
Value o_57340 = ({ const Value t128509[] = {K_57337, i_57338, T4_57339, Value(1.2), Value(420.0)}; call(G.afloat2_1449, undefined, t128509, uint32_t(5)); });
if (!truthy(o_57340)) {
return undefined;
}
Value P14_57341 = ({ const Value t128510[] = {K_57337, get(o_57340, NM(798), SITE(86574)), made(SHAPE(1437), {get(o_57340, NM(85), SITE(86575)), Value(Jmax(1.0, (1.6 / num(get(o_57340, NM(191), SITE(86576))))))})}; call(G.kit3_1717, undefined, t128510, uint32_t(3)); });
for (Walk t128511(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t128511.next();) { const Value t128512 = listOf(t128511.now()); Value a2_57342 = element(t128512, 0.0); Value k_57343 = element(t128512, 1.0); Value q2_57344 = element(t128512, 2.0);
{
double e_57345 = (0.04 * std::sin(num(add(Value((num(get(K_57337, NM(94), SITE(86577))) * 0.8)), a2_57342))));
(void)({ const Value t128513 = P14_57341; ({ const Value t128514[] = {listed({listed({Value((num(a2_57342) - (3.4 * num(k_57343)))), Value(0.0)}), listed({Value((num(a2_57342) - (3.7 * num(k_57343)))), Value((0.8 * num(k_57343)))}), listed({add(a2_57342, Value((3.6 * num(k_57343)))), Value((0.9 * num(k_57343)))}), listed({add(a2_57342, Value((2.8 * num(k_57343)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t128513, NM(203), SITE(86578), t128514, uint32_t(2)); }); });
(void)({ const Value t128515 = P14_57341; ({ const Value t128516[] = {listed({listed({Value(({ double t128517 = (num(a2_57342) - 0.1); (t128517 + ((10.0 * num(k_57343)) * e_57345)); })), Value((10.4 * num(k_57343)))}), listed({Value((num(a2_57342) - 0.1)), Value((1.4 * num(k_57343)))}), listed({Value((num(a2_57342) - (3.2 * num(k_57343)))), Value((1.5 * num(k_57343)))})}), q2_57344}; invoke(t128515, NM(203), SITE(86579), t128516, uint32_t(2)); }); });
(void)({ const Value t128518 = P14_57341; ({ const Value t128519[] = {listed({listed({({ Value t128520 = add(a2_57342, Value(0.2)); add(t128520, Value(((9.0 * num(k_57343)) * e_57345))); }), Value((9.0 * num(k_57343)))}), listed({add(a2_57342, Value(0.2)), Value((1.5 * num(k_57343)))}), listed({add(a2_57342, Value((3.2 * num(k_57343)))), Value((1.3 * num(k_57343)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t128518, NM(203), SITE(86580), t128519, uint32_t(2)); }); });
(void)({ const Value t128521[] = {K_57337, P14_57341, Value((num(a2_57342) - (3.0 * num(k_57343)))), add(a2_57342, Value((3.0 * num(k_57343)))), Value(1.1)}; call(G.mirror_273, undefined, t128521, uint32_t(5)); });
}
}
(void)({ const double t128522 = 1.0; set(get(K_57337, NM(99), SITE(86581)), NM(151), Value(t128522), SITE(86582)); t128522; });
return undefined;
}
// function 63949
Value w9444(const Call& c) { (void)c;     Value q2_58947 = c[0]; 
return Value(!truthy(({ const Value t132622 = listed({TX(6826), TX(6935), TX(1667)}); ({ const Value t132623[] = {element(q2_58947, 0.0)}; invoke(t132622, NM(241), SITE(89110), t132623, uint32_t(1)); }); })));
}
// kudus 64834
Value w9566(const Call& c) { Globals& G = *now_; (void)c;     Value K_59439 = c[0]; Value q2_59440 = c[1]; Value T4_59441 = c[2]; 
(void)({ Value t133281 = ({ const Value t133280[] = {T4_59441, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1837, undefined, t133280, uint32_t(4)); }); f2459(K_59439, q2_59440, T4_59441, TX(7175), t133281, 14.0, made(SHAPE(1578), {Value(function(w9567, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// bikeman 64930
Value w9587(const Call& c) { (void)c;     Value K_59533 = c[0]; Value q2_59534 = c[1]; Value T4_59535 = c[2]; 
double far6_59536 = 90.0; double v_59537 = 4.2; double u_59538 = Jmod(num(({ double t133471 = ((num(get(K_59533, NM(94), SITE(89485))) * v_59537) / far6_59536); add(Value(t133471), ({ const Value t133469 = T4_59535; ({ const Value t133470[] = {Value(1.0)}; invoke(t133469, NM(97), SITE(89486), t133470, uint32_t(1)); }); })); })), 2.0); double dir_59539 = ((u_59538 < 1.0) ? 1.0 : (-1.0)); double a2_59540 = (((u_59538 < 1.0) ? u_59538 : (2.0 - u_59538)) * far6_59536); Value k_59541 = ({ const Value t133472 = T4_59535; ({ const Value t133473[] = {Value(2.0)}; invoke(t133472, NM(97), SITE(89487), t133473, uint32_t(1)); }); });
(void)({ double t133474 = (num(add(get(q2_59534, NM(81), SITE(89488)), Value(a2_59540))) - (far6_59536 / 2.0)); Value t133475 = get(q2_59534, NM(74), SITE(89489)); Value t133476 = Value(function(w9588, "", 1, {k_59541, T4_59535}, 2)); f2464(K_59533, t133474, t133475, dir_59539, a2_59540, t133476, get(q2_59534, NM(78), SITE(89490))); });
return undefined;
}
// hens 65010
Value w9602(const Call& c) { (void)c;     Value K_59597 = c[0]; Value q2_59598 = c[1]; Value T4_59599 = c[2]; 
{ double j_59600 = 0.0;
for (; (j_59600 < 5.0); (j_59600 = (j_59600 + 1.0))) {
{
double t_59601 = ({ double t133699 = (num(get(K_59597, NM(94), SITE(89630))) * 0.35); (t133699 + (j_59600 * 1.7)); });
(void)({ const Value t133700 = K_59597; ({ const Value t133701[] = {TX(1009), add(({ Value t133702 = get(q2_59598, NM(81), SITE(89631)); add(t133702, Value((j_59600 * 0.9))); }), Value((std::sin(t_59601) * 0.7))), Value((num(({ Value t133703 = get(q2_59598, NM(74), SITE(89632)); add(t133703, Value((0.5 * Jmod(j_59600, 3.0)))); })) - 0.5)), made(SHAPE(1592), {Value(((std::cos(t_59601) > 0.0) ? 1.0 : (-1.0))), Value((t_59601 * 7.0)), Value(((std::sin(({ double t133704 = (num(get(K_59597, NM(94), SITE(89633))) * 2.0); (t133704 + (j_59600 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t133705 = listed({TX(7195), TX(7196), TX(7197)}); element(t133705, Jmod(j_59600, 3.0)); })})}; invoke(t133700, NM(914), SITE(89634), t133701, uint32_t(4)); }); });
}
} }
return undefined;
}
// tyreman 65017
Value w9603(const Call& c) { Globals& G = *now_; (void)c;     Value K_59602 = c[0]; Value q2_59603 = c[1]; Value T4_59604 = c[2]; 
Value P14_59605 = ({ const Value t133706[] = {K_59602, q2_59603, T4_59604}; call(G.straight2_1836, undefined, t133706, uint32_t(3)); }); Value tyre2_59606 = ({ const Value t133707 = T4_59604; ({ const Value t133708[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t133707, NM(134), SITE(89635), t133708, uint32_t(1)); }); });
(void)({ const Value t133709[] = {K_59602, P14_59605, Value(0.0), Value(3.0), Value(2.2), ({ const Value t133710 = T4_59604; ({ const Value t133711[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t133710, NM(134), SITE(89636), t133711, uint32_t(1)); }); })}; call(G.shade4_1846, undefined, t133709, uint32_t(6)); });
{ double e_59607 = 0.0;
for (; (e_59607 < 4.0); (e_59607 = (e_59607 + 1.0))) {
{
(void)({ const Value t133713 = P14_59605; ({ const Value t133714[] = {Value(((-2.6) + (e_59607 * 0.1))), Value(({ double t133715 = (0.34 + (e_59607 * 0.0)); (t133715 + (truthy(e_59607) ? (0.3 * e_59607) : 0.0)); })), Value(0.34), tyre2_59606, Value(true)}; invoke(t133713, NM(207), SITE(89637), t133714, uint32_t(5)); }); });
}
} }
(void)({ const Value t133716 = P14_59605; ({ const Value t133717[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_59606, Value(true)}; invoke(t133716, NM(207), SITE(89638), t133717, uint32_t(5)); }); });
(void)({ const Value t133718 = P14_59605; ({ const Value t133719[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t133720 = T4_59604; ({ const Value t133721[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t133720, NM(134), SITE(89639), t133721, uint32_t(1)); }); })}; invoke(t133718, NM(207), SITE(89640), t133719, uint32_t(4)); }); });
(void)({ const Value t133722 = P14_59605; ({ const Value t133723[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_59606}; invoke(t133722, NM(207), SITE(89641), t133723, uint32_t(4)); }); });
{ double e_59608 = 0.0;
for (; (e_59608 < 3.0); (e_59608 = (e_59608 + 1.0))) {
(void)({ const Value t133725 = P14_59605; ({ const Value t133726[] = {Value((-1.1)), Value((e_59608 * 0.24)), Value(0.8), Value(0.22), tyre2_59606}; invoke(t133725, NM(204), SITE(89642), t133726, uint32_t(5)); }); });
} }
(void)({ const Value t133727 = P14_59605; ({ const Value t133728[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t133729 = T4_59604; ({ const Value t133730[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t133729, NM(134), SITE(89643), t133730, uint32_t(1)); }); })}; invoke(t133727, NM(204), SITE(89644), t133728, uint32_t(5)); }); });
(void)({ const Value t133731 = P14_59605; ({ const Value t133732[] = {TX(7198), Value(0.2), Value(1.06), Value(0.34), ({ const Value t133733 = K_59602; ({ const Value t133734[] = {G.BLACK8_1826, Value(0.9)}; invoke(t133733, NM(188), SITE(89645), t133734, uint32_t(2)); }); })}; invoke(t133731, NM(60), SITE(89646), t133732, uint32_t(5)); }); });
(void)({ const Value t133735 = K_59602; ({ const Value t133736[] = {add(get(q2_59603, NM(81), SITE(89647)), Value(1.45)), Value((num(get(q2_59603, NM(74), SITE(89648))) - 0.3)), ({ Obj* t133737 = object(3); copyInto(t133737, ({ const Value t133738 = K_59602; ({ const Value t133739[] = {get(q2_59603, NM(78), SITE(89649))}; invoke(t133738, NM(323), SITE(89650), t133739, uint32_t(1)); }); })); t133737->put(NM(84), TX(608)); t133737->put(NM(102), TX(6087)); Value{t133737}; })}; invoke(t133735, NM(96), SITE(89651), t133736, uint32_t(3)); }); });
if (less(({ const Value t133740 = T4_59604; ({ const Value t133741[] = {Value(4.0)}; invoke(t133740, NM(97), SITE(89652), t133741, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133742[] = {K_59602, q2_59603, made(SHAPE(1588), {({ Value t133745 = listed({TX(1270), TX(1816), TX(1032)}); element(t133745, double(i32((num(({ const Value t133743 = T4_59604; ({ const Value t133744[] = {Value(5.0)}; invoke(t133743, NM(97), SITE(89653), t133744, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_59603, NM(81), SITE(89654)), Value(6.6)), Value(5.0), TX(6063)})}; call(G.van_1850, undefined, t133742, uint32_t(3)); });
}
return undefined;
}
// function 66830
Value w9782(const Call& c) { (void)c;   const Value P14_60505 = c.fn->held_()[0]; const Value mat5_60506 = c.fn->held_()[1];   
{ double e_60515 = 0.0;
for (; (e_60515 < 3.0); (e_60515 = (e_60515 + 1.0))) {
{
double x_60516 = (1.5 + (e_60515 * 0.62)); double h4_60517 = 1.05;
(void)({ const Value t136524 = P14_60505; ({ const Value t136525[] = {listed({listed({Value((x_60516 - 0.24)), Value(0.0)}), listed({Value((x_60516 - 0.3)), Value(0.6)}), listed({Value((x_60516 - 0.2)), Value(h4_60517)}), listed({Value((x_60516 + 0.2)), Value(h4_60517)}), listed({Value((x_60516 + 0.3)), Value(0.6)}), listed({Value((x_60516 + 0.24)), Value(0.0)})}), ({ const Value t136526[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_60506, undefined, t136526, uint32_t(1)); })}; invoke(t136524, NM(203), SITE(91499), t136525, uint32_t(2)); }); });
(void)({ const Value t136527 = P14_60505; ({ const Value t136528[] = {listed({listed({Value((x_60516 - 0.22)), Value((h4_60517 - 0.04))}), listed({Value((x_60516 - 0.1)), Value((h4_60517 + 0.2))}), listed({Value((x_60516 + 0.12)), Value((h4_60517 + 0.2))}), listed({Value((x_60516 + 0.22)), Value((h4_60517 - 0.04))})}), ({ const Value t136529[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_60506, undefined, t136529, uint32_t(1)); })}; invoke(t136527, NM(203), SITE(91500), t136528, uint32_t(2)); }); });
}
} }
return undefined;
}
// grill 66903
Value w9794(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60548 = c[0]; 
const Value t136664 = S37_60548; needObject(t136664); Value P14_60549 = get(t136664, NM(601), SITE(91596)); Value mat5_60550 = get(t136664, NM(197), SITE(91597)); Value K_60551 = get(t136664, NM(956), SITE(91598));
(void)({ const Value t136665[] = {S37_60548, Value(0.3), ({ const Value t136666 = S37_60548; ({ const Value t136667[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136666, NM(887), SITE(91599), t136667, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136665, uint32_t(3)); });
(void)({ const Value t136668 = P14_60549; ({ const Value t136669[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t136670[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_60550, undefined, t136670, uint32_t(1)); })}; invoke(t136668, NM(204), SITE(91600), t136669, uint32_t(5)); }); });
(void)({ const Value t136671 = P14_60549; ({ const Value t136672[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_60548, NM(196), SITE(91601)), Value(1.3)}; invoke(t136671, NM(205), SITE(91602), t136672, uint32_t(3)); }); });
(void)({ const Value t136673 = S37_60548; ({ const Value t136674[] = {Value(function(w9795, "", 0, {P14_60549, K_60551, S37_60548, mat5_60550}, 2))}; invoke(t136673, NM(1003), SITE(91603), t136674, uint32_t(1)); }); });
(void)f2526(S37_60548, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_60548, NM(180), SITE(91604)), Value(0.03), 1)) {
(void)({ const Value t136675[] = {K_60551, ({ const Value t136676 = P14_60549; ({ const Value t136677[] = {Value(0.0)}; invoke(t136676, NM(76), SITE(91605), t136677, uint32_t(1)); }); }), ({ const Value t136678 = P14_60549; ({ const Value t136679[] = {Value(0.9)}; invoke(t136678, NM(198), SITE(91606), t136679, uint32_t(1)); }); }), Value((3.6 * num(get(S37_60548, NM(191), SITE(91607))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_60548, NM(180), SITE(91608)))))}; call(G.glow_1570, undefined, t136675, uint32_t(6)); });
}
(void)({ const Value t136680 = S37_60548; ({ const Value t136681[] = {Value((-1.5)), made(SHAPE(1615), {Value(0.2), TX(608), Value(1.0), Value(1.0)})}; invoke(t136680, NM(96), SITE(91609), t136681, uint32_t(2)); }); });
(void)({ const Value t136682[] = {S37_60548, listed({Value(1.6), Value(2.4)})}; call(G.buyers_1894, undefined, t136682, uint32_t(2)); });
(void)({ const Value t136683 = S37_60548; ({ const Value t136684[] = {Value(0.3), Value(1.9)}; invoke(t136683, NM(1509), SITE(91610), t136684, uint32_t(2)); }); });
return undefined;
}
// function 66971
Value w9804(const Call& c) { (void)c;   const Value P14_60581 = c.fn->held_()[0]; const Value mat5_60582 = c.fn->held_()[1]; const Value S37_60580 = c.fn->held_()[2];   
(void)({ const Value t136779 = P14_60581; ({ const Value t136780[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t136781[] = {listed({Value(112.0), Value(148.0), Value(88.0)})}; call(mat5_60582, undefined, t136781, uint32_t(1)); }), Value(false)}; invoke(t136779, NM(204), SITE(91660), t136780, uint32_t(6)); }); });
{ double e_60584 = 0.0;
for (; (e_60584 < 8.0); (e_60584 = (e_60584 + 1.0))) {
{
double x_60585 = ((-1.45) + (e_60584 * 0.41)); Value q2_60586 = ({ Value t136784 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t136784, Jmod(num(({ double t136783 = e_60584; add(Value(t136783), get(S37_60580, NM(78), SITE(91661))); })), 3.0)); });
(void)({ const Value t136785 = P14_60581; ({ const Value t136786[] = {listed({listed({Value((x_60585 - 0.19)), Value(0.82)}), listed({Value((x_60585 - 0.05)), Value(0.92)}), listed({Value((x_60585 + 0.12)), Value(0.84)}), listed({Value((x_60585 + 0.2)), Value(0.92)}), listed({Value((x_60585 + 0.2)), Value(0.76)}), listed({Value((x_60585 + 0.12)), Value(0.8)}), listed({Value((x_60585 - 0.05)), Value(0.75)})}), ({ const Value t136787[] = {q2_60586}; call(mat5_60582, undefined, t136787, uint32_t(1)); })}; invoke(t136785, NM(203), SITE(91662), t136786, uint32_t(2)); }); });
}
} }
(void)f2525(S37_60580, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// function 66990
Value w9806(const Call& c) { (void)c;   const Value S37_60587 = c.fn->held_()[0];   
(void)f2521(S37_60587, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2521(S37_60587, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t136804 = S37_60587; ({ const Value t136805[] = {Value(2.4), made(SHAPE(1616), {Value(0.1), TX(608), Value((-1.0))})}; invoke(t136804, NM(96), SITE(91671), t136805, uint32_t(2)); }); });
return undefined;
}
// nets 68563
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value K_61215 = c[0]; Value i_61216 = c[1]; Value T4_61217 = c[2]; 
const Value t138397 = T4_61217; needObject(t138397); Value r_61218 = get(t138397, NM(97), SITE(92613)); Value lev_61219 = ({ const Value t138404 = ({ Value t138399; t138399 = ({ const Value t138403 = get(({ Value t138402 = get(K_61215, NM(344), SITE(92614)); element(t138402, get(({ const Value t138400 = get(K_61215, NM(90), SITE(92615)); ({ const Value t138401[] = {get(i_61216, NM(81), SITE(92616)), Value(12.0)}; invoke(t138400, NM(6), SITE(92617), t138401, uint32_t(2)); }); }), NM(348), SITE(92618))); }), NM(394), SITE(92619)); if (t138403.none()) goto L138398; get(t138403, NM(395), SITE(92620)); }); L138398: t138399; }); !t138404.none() ? t138404 : Value(0.0); }); Value y_61220 = ({ const Value t138405 = K_61215; ({ const Value t138406[] = {lev_61219, get(i_61216, NM(74), SITE(92621))}; invoke(t138405, NM(261), SITE(92622), t138406, uint32_t(2)); }); }); const Value t138407 = K_61215; needObject(t138407); Value c2_61221 = get(t138407, NM(99), SITE(92623)); Value css11_61222 = get(t138407, NM(188), SITE(92624)); Value L2_61223 = get(t138407, NM(190), SITE(92625));
{ double j_61224 = 0.0;
for (; (j_61224 < 2.0); (j_61224 = (j_61224 + 1.0))) {
{
Value P14_61225 = ({ const Value t138409[] = {K_61215, ({ Value t138411 = get(T4_61217, NM(76), SITE(92626)); add(t138411, Value(({ double t138410 = (j_61224 * 26.0); (t138410 * num(get(T4_61217, NM(191), SITE(92627)))); }))); }), y_61220, get(T4_61217, NM(191), SITE(92628)), get(T4_61217, NM(195), SITE(92629)), Value((truthy(j_61224) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t138409, uint32_t(6)); }); double lift6_61226 = (0.5 + (0.5 * std::sin(({ double t138414 = ({ double t138413 = (num(get(K_61215, NM(94), SITE(92630))) * 0.13); (t138413 + (num(({ const Value t138412[] = {Value(1.0)}; call(r_61218, undefined, t138412, uint32_t(1)); })) * 6.0)); }); (t138414 + (j_61224 * 2.0)); })))); double h4_61227 = (0.4 + (5.4 * num(({ const Value t138415[] = {Value(lift6_61226), Value(0.2), Value(0.8)}; call(G.ease_28, undefined, t138415, uint32_t(3)); })))); Value wood4_61228 = ({ const Value t138416 = T4_61217; ({ const Value t138417[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t138416, NM(197), SITE(92631), t138417, uint32_t(1)); }); });
(void)({ const double t138418 = 0.9; set(c2_61221, NM(135), Value(t138418), SITE(92632)); t138418; });
(void)({ const Value t138419 = P14_61225; ({ const Value t138420[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_61227 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_61228, Value(Jmax(1.1, (0.2 * num(get(T4_61217, NM(191), SITE(92633))))))}; invoke(t138419, NM(205), SITE(92634), t138420, uint32_t(3)); }); });
(void)({ const Value t138421 = P14_61225; ({ const Value t138422[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_61228}; invoke(t138421, NM(204), SITE(92635), t138422, uint32_t(5)); }); });
(void)({ const Value t138423 = P14_61225; ({ const Value t138424[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t138425 = T4_61217; ({ const Value t138426[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t138425, NM(197), SITE(92636), t138426, uint32_t(1)); }); })}; invoke(t138423, NM(203), SITE(92637), t138424, uint32_t(2)); }); });
(void)({ const Value t138427 = P14_61225; ({ const Value t138428[] = {listed({listed({Value((-6.4)), Value((h4_61227 + 1.0))}), listed({Value((-4.0)), Value((h4_61227 + 5.4)), Value(0.0), Value((h4_61227 + 6.0))}), listed({Value(4.0), Value((h4_61227 + 5.4)), Value(6.4), Value((h4_61227 + 1.0))})}), null, wood4_61228}; invoke(t138427, NM(456), SITE(92638), t138428, uint32_t(3)); }); });
(void)({ const Value t138429 = P14_61225; ({ const Value t138430[] = {listed({listed({Value((-4.0)), Value((h4_61227 + 1.6))}), listed({Value((-2.0)), Value((h4_61227 + 5.0)), Value(0.0), Value((h4_61227 + 6.0))}), listed({Value(2.0), Value((h4_61227 + 5.0)), Value(4.0), Value((h4_61227 + 1.6))})}), null, wood4_61228}; invoke(t138429, NM(456), SITE(92639), t138430, uint32_t(3)); }); });
(void)({ const Value t138431 = P14_61225; ({ const Value t138432[] = {listed({listed({Value((-6.4)), Value((h4_61227 + 1.0))}), listed({Value(0.0), Value((h4_61227 - 2.4)), Value(6.4), Value((h4_61227 + 1.0))}), listed({Value(0.0), Value((h4_61227 + 0.4)), Value((-6.4)), Value((h4_61227 + 1.0))})}), ({ const Value t138433[] = {({ const Value t138434 = K_61215; ({ const Value t138435[] = {get(L2_61223, NM(238), SITE(92640)), get(L2_61223, NM(195), SITE(92641)), Value(0.3)}; invoke(t138434, NM(189), SITE(92642), t138435, uint32_t(3)); }); }), Value(0.28)}; call(css11_61222, undefined, t138433, uint32_t(2)); })}; invoke(t138431, NM(456), SITE(92643), t138432, uint32_t(2)); }); });
if (less(get(T4_61217, NM(191), SITE(92644)), Value(1.6), 1)) {
{
Value l_61229 = Value(array());
{ double e_61230 = 1.0;
for (; (e_61230 < 8.0); (e_61230 = (e_61230 + 1.0))) {
(void)({ const Value t138437 = l_61229; ({ const Value t138438[] = {listed({listed({Value(((-6.4) + (e_61230 * 1.6))), Value(((h4_61227 + 0.8) - (std::sin(((e_61230 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_61230 * 1.6))), Value(((h4_61227 + 1.0) - (std::sin(((e_61230 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t138437, NM(5), SITE(92645), t138438, uint32_t(1)); }); });
} }
(void)({ const Value t138439 = P14_61225; ({ const Value t138440[] = {l_61229, ({ const Value t138441[] = {get(K_61215, NM(195), SITE(92646)), Value(0.3)}; call(css11_61222, undefined, t138441, uint32_t(2)); }), Value(0.6)}; invoke(t138439, NM(205), SITE(92647), t138440, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// groves2 69925
Value w10019(const Call& c) { Globals& G = *now_; (void)c;     Value X_62046 = c[0]; Value z_62047 = c[1]; Value base9_62048 = c[2]; Value k_62049 = c[3]; Value sd_62050 = c[4]; 
double n3_62051 = ({ double t140758 = (num(({ const Value t140756[] = {sd_62050, k_62049, Value((num(X_62046) / ((num(z_62047) * 0.42) + 200.0)))}; call(G.noise_30, undefined, t140756, uint32_t(3)); })) * 0.65); (t140758 + (num(({ const Value t140757[] = {sd_62050, add(k_62049, Value(40.0)), Value((num(X_62046) / ((num(z_62047) * 0.15) + 60.0)))}; call(G.noise_30, undefined, t140757, uint32_t(3)); })) * 0.35)); }); double off3_62052 = Jmax(0.0, (num(z_62047) - 46.0)); double r_62053 = (1.06 - Jhypot(num(({ const Value t140759[] = {sd_62050, add(k_62049, Value(100.0)), Value((num(X_62046) / ((num(z_62047) * 0.3) + 420.0)))}; call(G.noise_30, undefined, t140759, uint32_t(3)); })), 0.18));
return Value(({ double t140760 = ((num(base9_62048) - 0.6) + ((Jmin(off3_62052, 1500.0) * 0.045) * (0.3 + n3_62051))); (t140760 + (less(z_62047, Value(2500.0), 0) ? 0.0 : ((((less(z_62047, Value(9000.0), 0) ? 130.0 : 460.0) * r_62053) * r_62053) + (60.0 * n3_62051)))); }));
}
// function 71448
Value w10102(const Call& c) { (void)c;     Value a2_62766 = c[0]; 
return listed({listed({a2_62766, Value(0.0)}), listed({a2_62766, Value(2.0)})});
}
// function 72851
Value w10219(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63554 = c.fn->held_()[0]; const Value q2_63555 = c.fn->held_()[1]; const double dir_63557 = num(c.fn->held_()[2]); const Value u_63558 = c.fn->held_()[3]; const double n3_63560 = num(c.fn->held_()[4]); const Value T4_63556 = c.fn->held_()[5]; const Value f3_63561 = c.fn->held_()[6];   
(void)({ Value t145236 = ({ Value t145235 = get(q2_63555, NM(81), SITE(96865)); add(t145235, Value((dir_63557 * num(add(u_63558, Value(3.0)))))); }); double t145237 = (num(get(q2_63555, NM(74), SITE(96866))) - 0.2); Value t145238 = get(q2_63555, NM(78), SITE(96867)); f2732(K_63554, t145236, Value(t145237), t145238, Value(dir_63557), Value((num(u_63558) * 4.0))); });
{ double j_63562 = 0.0;
for (; (j_63562 < n3_63560); (j_63562 = (j_63562 + 1.0))) {
{
Value X_63563 = ({ Value t145240 = get(q2_63555, NM(81), SITE(96868)); add(t145240, Value((dir_63557 * (num(u_63558) - (j_63562 * 4.0))))); }); const Value t145242 = listOf(({ const Value t145241[] = {K_63554, X_63563, get(q2_63555, NM(74), SITE(96869))}; call(G.foot4_1958, undefined, t145241, uint32_t(3)); })); Value x_63564 = element(t145242, 0.0); Value y_63565 = element(t145242, 1.0); Value m3_63566 = element(t145242, 2.0); Value P14_63567 = ({ const Value t145243[] = {K_63554, x_63564, y_63565, m3_63566, get(T4_63556, NM(196), SITE(96870)), Value(dir_63557)}; call(G.pen4_1916, undefined, t145243, uint32_t(6)); });
(void)({ const Value t145244 = K_63554; ({ const Value t145245[] = {TX(1829), X_63563, get(q2_63555, NM(74), SITE(96871)), made(SHAPE(1648), {Value(dir_63557), Value(({ double t145246 = (num(u_63558) * 1.2); (t145246 + j_63562); })), ({ Value t145247 = get(K_63554, NM(94), SITE(96872)); add(t145247, Value(j_63562)); }), ({ Value t145249 = listed({TX(7333), TX(7334), TX(7335), TX(7336)}); element(t145249, Jmod(double(i32(num(({ double t145248 = j_63562; add(Value(t145248), get(q2_63555, NM(78), SITE(96873))); }))) & i32(255.0)), 4.0)); })})}; invoke(t145244, NM(914), SITE(96874), t145245, uint32_t(4)); }); });
(void)({ const Value t145250 = P14_63567; ({ const Value t145251[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t145252[] = {({ Value t145253 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t145253, Jmod(j_63562, 3.0)); })}; call(f3_63561, undefined, t145252, uint32_t(1)); })}; invoke(t145250, NM(456), SITE(96875), t145251, uint32_t(2)); }); });
(void)({ const Value t145254 = P14_63567; ({ const Value t145255[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t145256[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_63561, undefined, t145256, uint32_t(1)); }), Value(1.0)}; invoke(t145254, NM(205), SITE(96876), t145255, uint32_t(3)); }); });
(void)({ const Value t145257 = P14_63567; ({ const Value t145258[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T4_63556, NM(196), SITE(96877)), Value(0.7)}; invoke(t145257, NM(205), SITE(96878), t145258, uint32_t(3)); }); });
}
} }
return undefined;
}
// blanketriders 72980
Value w10231(const Call& c) { Globals& G = *now_; (void)c;     Value K_63650 = c[0]; Value q2_63651 = c[1]; Value T4_63652 = c[2]; 
double n3_63653 = (1.0 + double(i32((num(({ const Value t145495 = T4_63652; ({ const Value t145496[] = {Value(1.0)}; invoke(t145495, NM(97), SITE(97076), t145496, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_63654 = (less(({ const Value t145497 = T4_63652; ({ const Value t145498[] = {Value(2.0)}; invoke(t145497, NM(97), SITE(97077), t145498, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_63655 = less(({ const Value t145499 = T4_63652; ({ const Value t145500[] = {Value(4.0)}; invoke(t145499, NM(97), SITE(97078), t145500, uint32_t(1)); }); }), Value(0.7), 0); const Value t145502 = listOf((run9_63655 ? ({ const Value t145501[] = {K_63650, T4_63652, Value(1.7), Value(36.0)}; call(G.pace2_2052, undefined, t145501, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_63656 = element(t145502, 0.0); Value a2_63657 = element(t145502, 1.0); Value f3_63658 = get(T4_63652, NM(134), SITE(97079));
(void)({ const Value t145503[] = {K_63650, a2_63657, Value(function(w10232, "", 0, {Value(n3_63653), q2_63651, Value(dir_63654), u_63656, K_63650, T4_63652, Value(run9_63655), f3_63658}, 2))}; call(G.faded_2053, undefined, t145503, uint32_t(3)); });
return undefined;
}
// cart 74373
Value w10313(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63887 = c[0]; Value x_63888 = c[1]; Value w_63889 = c[2]; Value q2_63890 = c[3]; 
const Value t145816 = S37_63887; needObject(t145816); Value P14_63891 = get(t145816, NM(601), SITE(97204)); Value mat5_63892 = get(t145816, NM(197), SITE(97205));
(void)({ const Value t145817 = P14_63891; ({ const Value t145818[] = {Value((num(x_63888) - (num(w_63889) / 2.0))), Value(0.5), w_63889, Value(0.62), ({ const Value t145819[] = {q2_63890}; call(mat5_63892, undefined, t145819, uint32_t(1)); })}; invoke(t145817, NM(204), SITE(97206), t145818, uint32_t(5)); }); });
if (truthy(get(S37_63887, NM(349), SITE(97207)))) {
(void)({ const Value t145820 = P14_63891; ({ const Value t145821[] = {listed({listed({listed({Value((num(x_63888) - (num(w_63889) / 2.0))), Value(0.8)}), listed({add(x_63888, Value((num(w_63889) / 2.0))), Value(0.8)})})}), ({ const Value t145822[] = {S37_63887, Value(0.2)}; call(G.K__1885, undefined, t145822, uint32_t(2)); }), Value(0.8)}; invoke(t145820, NM(205), SITE(97208), t145821, uint32_t(3)); }); });
}
for (Walk t145823(listed({Value((-0.32)), Value(0.32)})); t145823.next();) { Value a2_63893 = t145823.now();
{
(void)({ const Value t145824 = P14_63891; ({ const Value t145825[] = {add(x_63888, Value((num(a2_63893) * num(w_63889)))), Value(0.3), Value(0.3), get(S37_63887, NM(196), SITE(97209)), Value(false)}; invoke(t145824, NM(207), SITE(97210), t145825, uint32_t(5)); }); });
(void)({ const Value t145826 = P14_63891; ({ const Value t145827[] = {add(x_63888, Value((num(a2_63893) * num(w_63889)))), Value(0.3), Value(0.2), ({ const Value t145828[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_63892, undefined, t145828, uint32_t(1)); }), Value(false)}; invoke(t145826, NM(207), SITE(97211), t145827, uint32_t(5)); }); });
}
}
(void)({ const Value t145829 = P14_63891; ({ const Value t145830[] = {listed({listed({listed({add(x_63888, Value((num(w_63889) / 2.0))), Value(1.0)}), listed({add(add(x_63888, Value((num(w_63889) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_63887, NM(196), SITE(97212)), Value(1.4)}; invoke(t145829, NM(205), SITE(97213), t145830, uint32_t(3)); }); });
return undefined;
}
// function 74419
Value w10319(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63904 = c.fn->held_()[0]; const Value K_63907 = c.fn->held_()[1];   
{ double e_63908 = 0.0;
for (; (e_63908 < 5.0); (e_63908 = (e_63908 + 1.0))) {
{
double x_63909 = ((-1.55) + (e_63908 * 0.7));
(void)f2523(S37_63904, x_63909, 0.04, 0.64, 0.16, undefined);
(void)({ double t145896 = (0.24 + (0.14 * num(({ const Value t145892 = S37_63904; ({ const Value t145893[] = {Value((20.0 + e_63908))}; invoke(t145892, NM(97), SITE(97243), t145893, uint32_t(1)); }); })))); Value t145897 = ({ Value t145895 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t145895, Jmod(double(i32(num(({ double t145894 = e_63908; add(Value(t145894), get(S37_63904, NM(78), SITE(97244))); }))) & i32(31.0)), 5.0)); }); f2521(S37_63904, x_63909, 0.18, 0.56, t145896, t145897, 5.0, (e_63908 * 7.0)); });
}
} }
(void)({ const Value t145898[] = {K_63907, add(get(S37_63904, NM(76), SITE(97245)), Value(2.2)), add(get(S37_63904, NM(74), SITE(97246)), Value(0.2)), Value(double(i32(num(get(S37_63904, NM(78), SITE(97247)))) & i32(4095.0))), made(SHAPE(1161), {Value((-1.0)), TX(847)})}; call(G.farmer_1959, undefined, t145898, uint32_t(5)); });
return undefined;
}
// function 74571
Value w10342(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63971 = c.fn->held_()[0];   
return ({ const Value t146155[] = {S37_63971, Value(2.6), Value(1.0), made(SHAPE(2), {TX(46), Value((-1.0))})}; call(G.sit_2091, undefined, t146155, uint32_t(4)); });
}
// function 74748
Value w10368(const Call& c) { (void)c;     Value __64080 = c[0]; Value e_64081 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_64081) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_64081) * 2.0))), Value(2.2)})});
}
// spiraltower 76782
Value w10512(const Call& c) { Globals& G = *now_; (void)c;     Value K_64806 = c[0]; Value i_64807 = c[1]; Value T4_64808 = c[2]; 
Value P14_64809 = ({ const Value t148232[] = {K_64806, i_64807, T4_64808}; call(G.begin_2153, undefined, t148232, uint32_t(3)); }); Value q2_64810 = ({ const Value t148233 = T4_64808; ({ const Value t148234[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t148233, NM(197), SITE(98567), t148234, uint32_t(1)); }); });
(void)({ const Value t148235 = P14_64809; ({ const Value t148236[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_64810, Value(Jmax(1.6, (0.9 * num(get(P14_64809, NM(191), SITE(98568))))))}; invoke(t148235, NM(205), SITE(98569), t148236, uint32_t(3)); }); });
(void)({ const Value t148237 = P14_64809; ({ const Value t148238[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_64810, Value(Jmax(1.1, (0.7 * num(get(P14_64809, NM(191), SITE(98570))))))}; invoke(t148237, NM(205), SITE(98571), t148238, uint32_t(3)); }); });
(void)({ const Value t148239 = P14_64809; ({ const Value t148240[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_64810}; invoke(t148239, NM(204), SITE(98572), t148240, uint32_t(5)); }); });
(void)({ const Value t148241 = P14_64809; ({ const Value t148242[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_64810}; invoke(t148241, NM(204), SITE(98573), t148242, uint32_t(5)); }); });
(void)({ const Value t148243 = P14_64809; ({ const Value t148244[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_64810}; invoke(t148243, NM(204), SITE(98574), t148244, uint32_t(5)); }); });
(void)({ const Value t148245 = P14_64809; ({ const Value t148246[] = {({ const Value t148247 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t148248[] = {Value(function(w10513, "", 1, {}, 2))}; invoke(t148247, NM(41), SITE(98575), t148248, uint32_t(1)); }); })}; invoke(t148245, NM(205), SITE(98576), t148246, uint32_t(1)); }); });
return undefined;
}
// roadboards 76925
Value w10523(const Call& c) { Globals& G = *now_; (void)c;     Value K_64889 = c[0]; Value i_64890 = c[1]; Value T4_64891 = c[2]; 
const Value t148611 = T4_64891; needObject(t148611); Value r_64892 = get(t148611, NM(97), SITE(98815)); Value P14_64893 = ({ const Value t148612[] = {K_64889, i_64890, T4_64891}; call(G.begin_2153, undefined, t148612, uint32_t(3)); }); Value mat5_64894 = ({ const Value t148613[] = {K_64889}; call(G.near6_1913, undefined, t148613, uint32_t(1)); }); const Value t148614 = K_64889; needObject(t148614); Value c2_64895 = get(t148614, NM(99), SITE(98816)); Value L2_64896 = get(t148614, NM(190), SITE(98817));
{ double j_64897 = 0.0;
for (; (j_64897 < 3.0); (j_64897 = (j_64897 + 1.0))) {
{
double a2_64898 = ((-22.0) + (j_64897 * 17.0)); double h4_64899 = (5.0 + (2.0 * num(({ const Value t148616[] = {Value(j_64897)}; call(r_64892, undefined, t148616, uint32_t(1)); })))); double k_64900 = Jmod(num(({ Value t148617 = get(i_64890, NM(72), SITE(98818)); add(t148617, Value((j_64897 * 3.0))); })), 9.0); Value back4_64901 = ({ const Value t148618[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_64900)}; call(mat5_64894, undefined, t148618, uint32_t(1)); });
(void)({ const Value t148619 = P14_64893; ({ const Value t148620[] = {listed({listed({listed({Value((a2_64898 + 2.5)), Value(0.0)}), listed({Value((a2_64898 + 2.5)), Value(h4_64899)})}), listed({listed({Value((a2_64898 + 10.5)), Value(0.0)}), listed({Value((a2_64898 + 10.5)), Value(h4_64899)})})}), ({ const Value t148621[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_64894, undefined, t148621, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_64893, NM(191), SITE(98819))))))}; invoke(t148619, NM(205), SITE(98820), t148620, uint32_t(3)); }); });
(void)({ const Value t148622 = P14_64893; ({ const Value t148623[] = {Value(a2_64898), Value(h4_64899), Value(13.0), Value(4.6), back4_64901}; invoke(t148622, NM(204), SITE(98821), t148623, uint32_t(5)); }); });
Value t_64902 = element(listed({listed({TX(7482), TX(7483)}), listed({TX(7484), TX(7485)}), listed({TX(7486), TX(7487)}), listed({TX(7471), TX(7488)}), listed({TX(7489), TX(7490)}), listed({TX(7491), TX(7492)}), listed({TX(7493), TX(7494)}), listed({TX(7495), TX(7496)}), listed({TX(7497), TX(7498)})}), k_64900); Value dark4_64903 = (truthy(({ const Value t148624 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t148625[] = {Value(k_64900)}; invoke(t148624, NM(241), SITE(98822), t148625, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t148626 = P14_64893; ({ const Value t148627[] = {element(t_64902, 0.0), Value((a2_64898 + 6.5)), Value((h4_64899 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_64902, 0.0), SITE(98823)))))), ({ const Value t148628 = K_64889; ({ const Value t148629[] = {dark4_64903, Value(0.97)}; invoke(t148628, NM(188), SITE(98824), t148629, uint32_t(2)); }); })}; invoke(t148626, NM(60), SITE(98825), t148627, uint32_t(5)); }); });
(void)({ const Value t148630 = P14_64893; ({ const Value t148631[] = {element(t_64902, 1.0), Value((a2_64898 + 6.5)), Value((h4_64899 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_64902, 1.0), SITE(98826)))))), ({ const Value t148632 = K_64889; ({ const Value t148633[] = {dark4_64903, Value(0.9)}; invoke(t148632, NM(188), SITE(98827), t148633, uint32_t(2)); }); })}; invoke(t148630, NM(60), SITE(98828), t148631, uint32_t(5)); }); });
if (less(get(L2_64896, NM(179), SITE(98829)), Value(0.02), 1)) {
{
(void)({ const Value t148636 = ({ const Value t148634 = K_64889; ({ const Value t148635[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L2_64896, NM(179), SITE(98830)))))}; invoke(t148634, NM(188), SITE(98831), t148635, uint32_t(2)); }); }); set(c2_64895, NM(49), t148636, SITE(98832)); t148636; });
(void)({ const Value t148637 = c2_64895; ({ const Value t148638[] = {({ const Value t148639 = P14_64893; ({ const Value t148640[] = {Value(a2_64898)}; invoke(t148639, NM(76), SITE(98833), t148640, uint32_t(1)); }); }), ({ const Value t148641 = P14_64893; ({ const Value t148642[] = {Value((h4_64899 + 4.6))}; invoke(t148641, NM(198), SITE(98834), t148642, uint32_t(1)); }); }), Value((13.0 * num(get(P14_64893, NM(191), SITE(98835))))), Value((4.6 * num(get(P14_64893, NM(191), SITE(98836)))))}; invoke(t148637, NM(235), SITE(98837), t148638, uint32_t(4)); }); });
}
}
(void)({ const Value t148643[] = {K_64889, P14_64893, listed({listed({Value((a2_64898 + 2.0)), Value((h4_64899 - 0.3))}), listed({Value((a2_64898 + 6.5)), Value((h4_64899 - 0.3))}), listed({Value((a2_64898 + 11.0)), Value((h4_64899 - 0.3))})}), G.WARM14_2143, Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t148643, uint32_t(6)); });
}
} }
return undefined;
}
// function 79449
Value w10717(const Call& c) { (void)c;   const double x12_66214 = num(c.fn->held_()[0]);  Value x_66222 = c[0]; 
return Value(((std::fabs(num(x_66222)) > 190.0) && less(x_66222, Value(x12_66214), 2)));
}
// otters 79978
Value w10772(const Call& c) { Globals& G = *now_; (void)c;     Value K_66588 = c[0]; Value q2_66589 = c[1]; Value T4_66590 = c[2]; 
Value lev_66591 = ({ const Value t153707[] = {K_66588, get(q2_66589, NM(81), SITE(101753))}; call(G.levOf_2246, undefined, t153707, uint32_t(2)); }); Value P14_66592 = ({ const Value t153708[] = {K_66588, get(T4_66590, NM(0), SITE(101754)), ({ const Value t153709 = K_66588; ({ const Value t153710[] = {lev_66591, get(q2_66589, NM(74), SITE(101755))}; invoke(t153709, NM(261), SITE(101756), t153710, uint32_t(2)); }); }), get(T4_66590, NM(191), SITE(101757)), get(T4_66590, NM(196), SITE(101758))}; call(G.pen4_1916, undefined, t153708, uint32_t(5)); }); Value f3_66593 = get(T4_66590, NM(134), SITE(101759));
(void)({ const Value t153711 = P14_66592; ({ const Value t153712[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t153713[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_66593, undefined, t153713, uint32_t(1)); })}; invoke(t153711, NM(203), SITE(101760), t153712, uint32_t(2)); }); });
{ double e_66594 = 0.0;
for (; (e_66594 < 3.0); (e_66594 = (e_66594 + 1.0))) {
{
double w_66595 = ({ double t153715 = (num(get(K_66588, NM(94), SITE(101761))) * 0.8); (t153715 + (e_66594 * 2.0)); }); double a2_66596 = (((-1.5) + (e_66594 * 1.4)) + (0.3 * std::sin(w_66595))); double up6_66597 = (0.1 * Jmax(0.0, std::sin((w_66595 * 1.7)))); double b_66598 = (0.3 + (e_66594 * 0.03)); double d_66599 = (truthy(double(i32(e_66594) & i32(1.0))) ? (-1.0) : 1.0); Value c0_66601 = ({ const Value t153716[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_66593, undefined, t153716, uint32_t(1)); });
(void)({ const Value t153717 = P14_66592; ({ const Value t153718[] = {listed({listed({Value(f10773((-0.5), a2_66596, d_66599)), Value(b_66598)}), listed({Value(f10773((-0.44), a2_66596, d_66599)), Value(((b_66598 + 0.3) + up6_66597)), Value(f10773(0.1, a2_66596, d_66599)), Value(((b_66598 + 0.3) + up6_66597))}), listed({Value(f10773(0.4, a2_66596, d_66599)), Value(((b_66598 + 0.5) + up6_66597)), Value(f10773(0.56, a2_66596, d_66599)), Value(((b_66598 + 0.4) + up6_66597))}), listed({Value(f10773(0.7, a2_66596, d_66599)), Value((b_66598 + 0.3)), Value(f10773(0.5, a2_66596, d_66599)), Value((b_66598 + 0.2))}), listed({Value(f10773(0.3, a2_66596, d_66599)), Value(b_66598)})}), c0_66601}; invoke(t153717, NM(456), SITE(101762), t153718, uint32_t(2)); }); });
(void)({ const Value t153719 = P14_66592; ({ const Value t153720[] = {listed({listed({listed({Value(f10773((-0.46), a2_66596, d_66599)), Value((b_66598 + 0.08))}), listed({Value(f10773((-1.0), a2_66596, d_66599)), Value((b_66598 - 0.04))})})}), c0_66601, Value(Jmax(1.2, (0.1 * num(get(P14_66592, NM(191), SITE(101763))))))}; invoke(t153719, NM(205), SITE(101764), t153720, uint32_t(3)); }); });
(void)({ const Value t153721 = P14_66592; ({ const Value t153722[] = {listed({listed({Value(f10773(0.4, a2_66596, d_66599)), Value(((b_66598 + 0.3) + up6_66597))}), listed({Value(f10773(0.66, a2_66596, d_66599)), Value(((b_66598 + 0.36) + up6_66597))}), listed({Value(f10773(0.52, a2_66596, d_66599)), Value((b_66598 + 0.18))})}), ({ const Value t153723[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_66593, undefined, t153723, uint32_t(1)); }), Value(false)}; invoke(t153721, NM(456), SITE(101765), t153722, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 81541
Value w10903(const Call& c) { (void)c;   const Value x_67039 = c.fn->held_()[0]; const Value d_67041 = c.fn->held_()[1];  Value __67042 = c[0]; Value i_67043 = c[1]; 
return add(x_67039, Value((num(i_67043) * num(d_67041))));
}
// roofOver 81873
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value w_67140 = c[0]; Value s2_67141 = c[1]; 
Value c2_67142 = ({ const Value t154876[] = {w_67140, s2_67141}; call(G.chapter_2338, undefined, t154876, uint32_t(2)); }); Value q2_67143 = ({ const Value t154877 = get(c2_67142, NM(1108), SITE(102517)); truthy(t154877) ? t154877 : get(c2_67142, NM(813), SITE(102518)); });
if (!truthy(q2_67143)) {
return TX(26);
}
Value l_67144 = get(q2_67143, NM(2827), SITE(102519));
return ((less(s2_67141, element(get(element(l_67144, 0.0), NM(1547), SITE(102521)), 0.0), 1) && less(s2_67141, ({ const Value t154880 = get(({ const Value t154878 = l_67144; ({ const Value t154879[] = {Value((-1.0))}; invoke(t154878, NM(6), SITE(102522), t154879, uint32_t(1)); }); }), NM(1547), SITE(102523)); ({ const Value t154881[] = {Value((-1.0))}; invoke(t154880, NM(6), SITE(102524), t154881, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_67142, NM(1108), SITE(102520))) ? TX(1617) : TX(1394)) : TX(26));
}
// hang 82268
Value w10981(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67388 = c[0]; Value w_67389 = c[1]; Value h4_67390 = c[2]; Value sd_67391 = c[3]; 
double n3_67393 = Jmax(3.0, Jround((num(h4_67390) / 16.0))); Value st4_67394 = ({ Value t155311 = G.STONE3_2364; element(t155311, Jmod(num(add(sd_67391, Value(3.0))), 5.0)); });
double y_67395 = 8.0;
{ double i_67398 = 0.0;
for (; (i_67398 < n3_67393); (i_67398 = (i_67398 + 1.0))) {
{
double W6_67399 = ({ double t155313 = (num(w_67389) * (1.0 - (0.62 * Jpow((i_67398 / n3_67393), 1.2)))); (t155313 * (0.94 + (0.12 * num(f10982(i_67398, sd_67391))))); }); double hh_67400 = (num(h4_67390) / n3_67393);
(void)({ const Value t155314 = B8_67388; ({ const Value t155315[] = {Value(((-W6_67399) / 2.0)), Value(((-y_67395) - hh_67400)), Value(W6_67399), Value((hh_67400 + (truthy(i_67398) ? 0.0 : 8.0))), (truthy(double(i32(i_67398) & i32(1.0))) ? ({ const Value t155316[] = {st4_67394, element(G.METAL2_2365, 0.0), Value(0.3)}; call(G.mixc2_2356, undefined, t155316, uint32_t(3)); }) : st4_67394)}; invoke(t155314, NM(204), SITE(102754), t155315, uint32_t(5)); }); });
(void)({ const Value t155317 = B8_67388; ({ const Value t155318[] = {Value((((-W6_67399) / 2.0) + 0.8)), Value(((W6_67399 / 2.0) - 0.8)), Value((((-y_67395) - hh_67400) + 0.8)), Value(((-y_67395) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_67391, Value(i_67398)), Value(0.66)}; invoke(t155317, NM(1568), SITE(102755), t155318, uint32_t(10)); }); });
if (truthy(({ const double t155319 = i_67398; !truthy(t155319) ? Value(t155319) : Value(less(f10982((i_67398 + 9.0), sd_67391), Value(0.6), 0)); }))) {
(void)({ const Value t155320 = B8_67388; ({ const Value t155321[] = {Value((((-W6_67399) / 2.0) - 0.6)), Value(((-y_67395) - 0.8)), Value((W6_67399 + 1.2)), Value(1.4), add(sd_67391, Value(i_67398))}; invoke(t155320, NM(25), SITE(102756), t155321, uint32_t(5)); }); });
}
(void)(y_67395 = (y_67395 + hh_67400));
}
} }
(void)({ const Value t155322 = B8_67388; ({ const Value t155323[] = {Value(((-num(w_67389)) / 2.0)), Value((-y_67395)), w_67389, Value(y_67395), Value(0.24)}; invoke(t155322, NM(40), SITE(102757), t155323, uint32_t(5)); }); });
double R3_67396 = (num(w_67389) * 0.2);
(void)({ const Value t155324 = B8_67388; ({ const Value t155325[] = {listed({listed({Value((-R3_67396)), Value((-y_67395))}), listed({Value(((-R3_67396) * 1.2)), Value(((-y_67395) - (R3_67396 * 1.6))), Value(0.0), Value(((-y_67395) - (R3_67396 * 1.9)))}), listed({Value((R3_67396 * 1.2)), Value(((-y_67395) - (R3_67396 * 1.6))), Value(R3_67396), Value((-y_67395))})}), ({ const Value t155326 = B8_67388; ({ const Value t155327[] = {G.WARM17_2357, Value(0.9), Value(0.3)}; invoke(t155326, NM(171), SITE(102758), t155327, uint32_t(3)); }); })}; invoke(t155324, NM(203), SITE(102759), t155325, uint32_t(2)); }); });
(void)({ const Value t155328 = B8_67388; ({ const Value t155329[] = {listed({listed({Value(((-R3_67396) * 1.05)), Value(((-y_67395) - (R3_67396 * 0.7)))}), listed({Value((R3_67396 * 1.05)), Value(((-y_67395) - (R3_67396 * 0.7)))})})}; invoke(t155328, NM(195), SITE(102760), t155329, uint32_t(1)); }); });
if (truthy(get(B8_67388, NM(86), SITE(102761)))) {
(void)({ const Value t155330 = B8_67388; ({ const Value t155331[] = {Value(0.0), Value(((-y_67395) - R3_67396)), Value((R3_67396 * 3.0)), G.WARM17_2357, Value(0.5)}; invoke(t155330, NM(280), SITE(102762), t155331, uint32_t(5)); }); });
}
(void)({ const Value t155332 = B8_67388; ({ const Value t155333[] = {listed({listed({Value(0.0), Value(((-y_67395) - (R3_67396 * 1.9)))}), listed({Value(0.0), Value((((-y_67395) - (R3_67396 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t155332, NM(195), SITE(102763), t155333, uint32_t(3)); }); });
return undefined;
}
// kid2 82836
Value w11051(const Call& c) { (void)c;     Value E2_67780 = c[0]; Value k_67781 = c[1]; Value x_67782 = c[2]; Value o_67783 = c[3]; 
return ({ const Value t156155 = E2_67780; ({ const Value t156156[] = {k_67781, x_67782, ({ Obj* t156157 = object(5); t156157->put(NM(107), Value((0.6 + (0.12 * num(({ const Value t156158 = E2_67780; ({ const Value t156159[] = {add(k_67781, Value(30.0))}; invoke(t156158, NM(97), SITE(103094), t156159, uint32_t(1)); }); })))))); t156157->put(NM(117), Value(0.0)); t156157->put(NM(111), Value(0.0)); t156157->put(NM(119), Value(0.0)); copyInto(t156157, o_67783); Value{t156157}; })}; invoke(t156155, NM(877), SITE(103095), t156156, uint32_t(3)); }); });
}
// tea 82868
Value w11056(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67793 = c[0]; 
(void)({ const Value t156205 = get(E2_67793, NM(601), SITE(103129)); ({ const Value t156206[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t156207 = E2_67793; ({ const Value t156208[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t156207, NM(199), SITE(103130), t156208, uint32_t(1)); }); }), Value(true)}; invoke(t156205, NM(204), SITE(103131), t156206, uint32_t(6)); }); });
for (Walk t156209(listed({Value((-0.8)), Value(0.75)})); t156209.next();) { Value x_67794 = t156209.now();
(void)({ const Value t156210 = get(E2_67793, NM(601), SITE(103132)); ({ const Value t156211[] = {listed({listed({listed({x_67794, Value(0.0)}), listed({x_67794, Value(0.7)})})}), ({ const Value t156212 = E2_67793; ({ const Value t156213[] = {G.POST_2397}; invoke(t156212, NM(199), SITE(103133), t156213, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_67793, NM(191), SITE(103134))))))}; invoke(t156210, NM(205), SITE(103135), t156211, uint32_t(3)); }); });
}
if (less(get(E2_67793, NM(891), SITE(103136)), Value(0.25), 1)) {
for (Walk t156214(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(990)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(991)})})); t156214.next();) { const Value t156215 = listOf(t156214.now()); Value k_67795 = element(t156215, 0.0); Value x_67796 = element(t156215, 1.0); Value d_67797 = element(t156215, 2.0); Value p_67798 = element(t156215, 3.0);
{
(void)({ const Value t156216 = get(E2_67793, NM(601), SITE(103137)); ({ const Value t156217[] = {Value((num(x_67796) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t156218 = E2_67793; ({ const Value t156219[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t156218, NM(199), SITE(103138), t156219, uint32_t(1)); }); }), Value(true)}; invoke(t156216, NM(204), SITE(103139), t156217, uint32_t(6)); }); });
(void)({ const Value t156220 = E2_67793; ({ const Value t156221[] = {k_67795, x_67796, ({ Obj* t156222 = object(4); t156222->put(NM(84), p_67798); t156222->put(NM(85), d_67797); t156222->put(NM(117), Value(0.0)); copyInto(t156222, (equal(k_67795, Value(1.0)) ? made(SHAPE(1694), {TX(7056)}) : Value(0.0))); Value{t156222}; })}; invoke(t156220, NM(877), SITE(103140), t156221, uint32_t(3)); }); });
}
}
}
return undefined;
}
// mural 85562
Value w11193(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68233 = c[0]; Value w_68234 = c[1]; Value h4_68235 = c[2]; Value sd_68236 = c[3]; 
(void)({ const Value t157151[] = {B8_68233, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2496, undefined, t157151, uint32_t(3)); });
{ Box* i_68237 = box(Value(0.0));
for (bool t157152 = false;; t157152 = true) { if (t157152) { i_68237 = box(i_68237->v); (i_68237->v = Value((num(i_68237->v) + 1.0)));
 } if (!less(i_68237->v, Value(5.0), 0)) break;
{
double x_68238 = ((-5.1) + (num(i_68237->v) * 2.1)); double y_68239 = (1.9 + (0.3 * num(({ const Value t157153[] = {sd_68236, i_68237->v}; call(G.hash_29, undefined, t157153, uint32_t(2)); }))));
(void)({ const Value t157154 = B8_68233; ({ const Value t157155[] = {Value((x_68238 - 0.06)), Value((y_68239 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t157154, NM(204), SITE(103770), t157155, uint32_t(6)); }); });
(void)({ const Value t157156 = B8_68233; ({ const Value t157157[] = {Value(x_68238), Value(y_68239), Value(1.74), Value(1.38), ({ Value t157158 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t157158, Jmod(num(add(sd_68236, i_68237->v)), 5.0)); }), Value(0.0)}; invoke(t157156, NM(204), SITE(103771), t157157, uint32_t(6)); }); });
double t_68241 = Jmod(num(add(sd_68236, i_68237->v)), 5.0); Value bright2_68242 = ({ Value t157159 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t157159, std::floor((5.0 * num(f11194(1.0, sd_68236, i_68237))))); });
if (((t_68241 == 0.0) || (t_68241 == 3.0))) {
{
(void)({ const Value t157160 = B8_68233; ({ const Value t157161[] = {Value((x_68238 + 1.3)), Value((y_68239 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t157160, NM(207), SITE(103772), t157161, uint32_t(4)); }); });
(void)({ const Value t157162 = B8_68233; ({ const Value t157163[] = {listed({listed({Value(x_68238), Value(y_68239)}), listed({Value(x_68238), Value((y_68239 + 0.3))}), listed({Value((x_68238 + 1.74)), Value((y_68239 + 0.24))}), listed({Value((x_68238 + 1.74)), Value(y_68239)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t157162, NM(203), SITE(103773), t157163, uint32_t(3)); }); });
(void)({ const Value t157164 = B8_68233; ({ const Value t157165[] = {listed({listed({Value((x_68238 + 0.4)), Value((y_68239 + 0.3))}), listed({Value((x_68238 + 0.4)), Value((y_68239 + 0.8))}), listed({Value((x_68238 + 0.55)), Value((y_68239 + 1.1))}), listed({Value((x_68238 + 0.7)), Value((y_68239 + 0.8))}), listed({Value((x_68238 + 0.7)), Value((y_68239 + 0.3))})}), bright2_68242, Value(0.0)}; invoke(t157164, NM(203), SITE(103774), t157165, uint32_t(3)); }); });
}
} else {
if ((t_68241 == 1.0)) {
{
(void)({ const Value t157166 = B8_68233; ({ const Value t157167[] = {listed({listed({Value(x_68238), Value(y_68239)}), listed({Value(x_68238), Value((y_68239 + 0.3))}), listed({Value((x_68238 + 1.74)), Value((y_68239 + 0.3))}), listed({Value((x_68238 + 1.74)), Value(y_68239)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t157166, NM(203), SITE(103775), t157167, uint32_t(3)); }); });
(void)({ const Value t157168 = B8_68233; ({ const Value t157169[] = {Value((x_68238 + 0.3)), Value((y_68239 + 0.3)), Value(0.6), Value(0.4), bright2_68242, Value(0.0)}; invoke(t157168, NM(204), SITE(103776), t157169, uint32_t(6)); }); });
(void)({ const Value t157170 = B8_68233; ({ const Value t157171[] = {listed({listed({Value((x_68238 + 0.2)), Value((y_68239 + 0.7))}), listed({Value((x_68238 + 0.6)), Value((y_68239 + 1.05))}), listed({Value((x_68238 + 1.0)), Value((y_68239 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t157170, NM(203), SITE(103777), t157171, uint32_t(3)); }); });
(void)({ const Value t157172 = B8_68233; ({ const Value t157173[] = {Value((x_68238 + 1.4)), Value((y_68239 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t157172, NM(207), SITE(103778), t157173, uint32_t(4)); }); });
}
} else {
if ((t_68241 == 2.0)) {
{
(void)({ const Value t157174 = B8_68233; ({ const Value t157175[] = {Value((x_68238 + 0.3)), Value((y_68239 + 0.3)), Value(1.1), Value(0.3), bright2_68242, Value(0.0)}; invoke(t157174, NM(204), SITE(103779), t157175, uint32_t(6)); }); });
(void)({ const Value t157176 = B8_68233; ({ const Value t157177[] = {Value((x_68238 + 0.55)), Value((y_68239 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t157176, NM(207), SITE(103780), t157177, uint32_t(4)); }); });
(void)({ const Value t157178 = B8_68233; ({ const Value t157179[] = {Value((x_68238 + 1.15)), Value((y_68239 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t157178, NM(207), SITE(103781), t157179, uint32_t(4)); }); });
(void)({ const Value t157180 = B8_68233; ({ const Value t157181[] = {Value((x_68238 + 0.6)), Value((y_68239 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t157180, NM(204), SITE(103782), t157181, uint32_t(6)); }); });
}
} else {
{
for (Walk t157182(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t157182.next();) { const Value t157183 = listOf(t157182.now()); Value e_68244 = element(t157183, 0.0); Value k_68245 = element(t157183, 1.0);
{
(void)({ const Value t157184 = B8_68233; ({ const Value t157185[] = {listed({listed({add(Value(x_68238), e_68244), Value((y_68239 + 0.1))}), listed({add(Value(x_68238), e_68244), add(Value((y_68239 + 0.1)), k_68245)})}), bright2_68242, Value(0.1)}; invoke(t157184, NM(195), SITE(103783), t157185, uint32_t(3)); }); });
(void)({ const Value t157186 = B8_68233; ({ const Value t157187[] = {add(Value(x_68238), e_68244), add(Value((y_68239 + 0.2)), k_68245), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t157186, NM(207), SITE(103784), t157187, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t157188 = B8_68233; ({ const Value t157189[] = {add(add(TX(7750), Value((1.0 + Jmod(num(sd_68236), 4.0)))), TX(1089)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t157188, NM(60), SITE(103785), t157189, uint32_t(5)); }); });
(void)({ const Value t157190 = B8_68233; ({ const Value t157191[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_68236, Value(1.0)), Value(0.8)}; invoke(t157190, NM(25), SITE(103786), t157191, uint32_t(6)); }); });
(void)({ const Value t157192 = B8_68233; ({ const Value t157193[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157192, NM(204), SITE(103787), t157193, uint32_t(5)); }); });
for (Walk t157194(listed({Value((-1.8)), Value(1.7)})); t157194.next();) { Value x_68246 = t157194.now();
(void)({ const Value t157195 = B8_68233; ({ const Value t157196[] = {x_68246, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157195, NM(204), SITE(103788), t157196, uint32_t(5)); }); });
}
(void)({ const Value t157197[] = {B8_68233, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2495, undefined, t157197, uint32_t(2)); });
return undefined;
}
// kindOf4 86592
Value w11253(const Call& c) { (void)c;     Value i_68563 = c[0]; 
return ({ const Value t158067 = get(i_68563, NM(454), SITE(104320)); truthy(t158067) ? t158067 : TX(191); });
}
// function 86694
Value w11261(const Call& c) { (void)c;     Value v_68633 = c[0]; 
return Value(Jmin(255.0, (num(v_68633) * 1.25)));
}
// bon 88324
Value w11394(const Call& c) { (void)c;     Value d_69306 = c[0]; 
return Value((less(d_69306, Value(222.0), 1) && less(d_69306, Value(230.0), 0)));
}
// function 88523
Value w11424(const Call& c) { (void)c;   const Value x_69493 = c.fn->held_()[0]; const Value w_69495 = c.fn->held_()[1]; const Value y_69494 = c.fn->held_()[2]; const Value h4_69496 = c.fn->held_()[3];  Value u_69503 = c[0]; 
return listed({listed({Value((num(x_69493) - ({ double t160344 = (num(w_69495) * 0.5); (t160344 * std::sqrt((1.0 - (((4.0 * num(u_69503)) * num(u_69503)) * 0.9)))); }))), add(y_69494, Value((num(u_69503) * num(h4_69496))))}), listed({add(x_69493, Value(({ double t160345 = (num(w_69495) * 0.5); (t160345 * std::sqrt((1.0 - (((4.0 * num(u_69503)) * num(u_69503)) * 0.9)))); }))), add(y_69494, Value((num(u_69503) * num(h4_69496))))})});
}
// pole 90706
Value w11533(const Call& c) { Globals& G = *now_; (void)c;     Value K_70089 = c[0]; Value P14_70090 = c[1]; Value a2_70091 = c[2]; Value h4_70092 = c[3]; Value w_70093 = c[4]; Value hh_70094 = c[5]; Value t_70095 = c[6]; Value q2_70096 = c[7]; Value t161242 = c[8]; if (t161242.undef()) t161242 = Value(object()); Value o_70097 = t161242; 
Value f3_70098 = ({ const Value t161243[] = {K_70089}; call(G.near6_1913, undefined, t161243, uint32_t(1)); });
(void)({ const Value t161244 = P14_70090; ({ const Value t161245[] = {listed({listed({listed({a2_70091, Value(0.0)}), listed({a2_70091, h4_70092})})}), ({ const Value t161246[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_70098, undefined, t161246, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P14_70090, NM(191), SITE(106013))))))}; invoke(t161244, NM(205), SITE(106014), t161245, uint32_t(3)); }); });
(void)({ const Value t161247[] = {K_70089, P14_70090, Value((num(a2_70091) - (num(w_70093) / 2.0))), h4_70092, w_70093, hh_70094, t_70095, q2_70096, o_70097}; call(G.plate2_2645, undefined, t161247, uint32_t(9)); });
return undefined;
}
// laketorii 91800
Value w11577(const Call& c) { Globals& G = *now_; (void)c;     Value K_70458 = c[0]; Value i_70459 = c[1]; Value T4_70460 = c[2]; 
Value P14_70461 = ({ const Value t162288[] = {K_70458, get(T4_70460, NM(76), SITE(106543)), ({ const Value t162289 = K_70458; ({ const Value t162290[] = {Value(0.0), get(i_70459, NM(74), SITE(106544))}; invoke(t162289, NM(261), SITE(106545), t162290, uint32_t(2)); }); }), get(T4_70460, NM(191), SITE(106546)), get(T4_70460, NM(195), SITE(106547))}; call(G.pen5_2630, undefined, t162288, uint32_t(5)); });
(void)({ const Value t162291[] = {K_70458, P14_70461, Value(0.0), Value(9.0), G.VERM_2624, made(SHAPE(1762), {Value(1.0)})}; call(G.torii_2650, undefined, t162291, uint32_t(6)); });
(void)({ const Value t162292[] = {K_70458, P14_70461, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_2765, undefined, t162292, uint32_t(4)); });
(void)({ const Value t162293 = P14_70461; ({ const Value t162294[] = {({ const Value t162295[] = {get(i_70459, NM(72), SITE(106548)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_1930, undefined, t162295, uint32_t(7)); }), ({ const Value t162296 = T4_70460; ({ const Value t162297[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t162296, NM(197), SITE(106549), t162297, uint32_t(1)); }); })}; invoke(t162293, NM(203), SITE(106550), t162294, uint32_t(2)); }); });
return undefined;
}
// fire3 92283
Value w11622(const Call& c) { Globals& G = *now_; (void)c;     Value K_70811 = c[0]; Value P14_70812 = c[1]; Value a2_70813 = c[2]; Value s2_70814 = c[3]; 
Value n3_70815 = ({ const Value t163389[] = {Value(double(i32(num(s2_70814)) & i32(63.0))), Value(5.0), Value((num(get(K_70811, NM(94), SITE(107112))) * 4.0))}; call(G.noise_30, undefined, t163389, uint32_t(3)); });
Value n22_70816 = ({ const Value t163390[] = {Value(double(i32(num(s2_70814)) & i32(63.0))), Value(9.0), Value((num(get(K_70811, NM(94), SITE(107113))) * 5.0))}; call(G.noise_30, undefined, t163390, uint32_t(3)); }); double t_70817 = (0.06 * num(({ const Value t163391[] = {Value(double(i32(num(s2_70814)) & i32(63.0))), Value(2.0), Value((num(get(K_70811, NM(94), SITE(107114))) * 3.0))}; call(G.noise_30, undefined, t163391, uint32_t(3)); })));
(void)({ const Value t163392 = P14_70812; ({ const Value t163393[] = {listed({listed({Value((num(a2_70813) - 0.3)), Value(0.1)}), listed({Value((num(a2_70813) - 0.44)), Value(0.34), Value((num(a2_70813) - 0.2)), Value((0.56 + (0.12 * num(n22_70816))))}), listed({Value((num(a2_70813) - 0.2)), Value(0.4), Value((num(a2_70813) - 0.08)), Value(0.44)}), listed({Value((num(a2_70813) - 0.08)), Value(0.7), add(add(a2_70813, Value(0.04)), Value(t_70817)), Value((0.9 + (0.2 * num(n3_70815))))}), listed({add(a2_70813, Value(0.06)), Value(0.6), add(a2_70813, Value(0.16)), Value(0.46)}), listed({add(a2_70813, Value(0.24)), Value(0.5), add(a2_70813, Value(0.24)), Value((0.66 - (0.1 * num(n22_70816))))}), listed({add(a2_70813, Value(0.44)), Value(0.4), add(a2_70813, Value(0.3)), Value(0.1)})}), ({ const Value t163394 = K_70811; ({ const Value t163395[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t163394, NM(188), SITE(107115), t163395, uint32_t(2)); }); }), Value(false)}; invoke(t163392, NM(456), SITE(107116), t163393, uint32_t(3)); }); });
(void)({ const Value t163396 = P14_70812; ({ const Value t163397[] = {listed({listed({Value((num(a2_70813) - 0.16)), Value(0.1)}), listed({Value((num(a2_70813) - 0.22)), Value(0.3), Value((num(a2_70813) - 0.02)), Value((0.5 + (0.1 * num(n3_70815))))}), listed({add(a2_70813, Value(0.2)), Value(0.32), add(a2_70813, Value(0.16)), Value(0.1)})}), ({ const Value t163398 = K_70811; ({ const Value t163399[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t163398, NM(188), SITE(107117), t163399, uint32_t(2)); }); }), Value(false)}; invoke(t163396, NM(456), SITE(107118), t163397, uint32_t(3)); }); });
(void)({ const Value t163400 = P14_70812; ({ const Value t163401[] = {listed({listed({listed({Value((num(a2_70813) - 0.5)), Value(0.05)}), listed({add(a2_70813, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_70813) - 0.5)), Value(0.16)}), listed({add(a2_70813, Value(0.5)), Value(0.05)})})}), ({ const Value t163403 = ({ const Value t163402[] = {K_70811}; call(G.near6_1913, undefined, t163402, uint32_t(1)); }); ({ const Value t163404[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t163403, undefined, t163404, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P14_70812, NM(191), SITE(107119))))))}; invoke(t163400, NM(205), SITE(107120), t163401, uint32_t(3)); }); });
(void)({ const Value t163405[] = {K_70811, ({ const Value t163406 = P14_70812; ({ const Value t163407[] = {a2_70813}; invoke(t163406, NM(76), SITE(107121), t163407, uint32_t(1)); }); }), ({ const Value t163408 = P14_70812; ({ const Value t163409[] = {Value(0.5)}; invoke(t163408, NM(198), SITE(107122), t163409, uint32_t(1)); }); }), Value(({ double t163410 = (3.0 + (0.5 * num(n3_70815))); (t163410 * num(get(P14_70812, NM(191), SITE(107123)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t163411[] = {K_70811}; call(G.eve3_2639, undefined, t163411, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t163405, uint32_t(6)); });
return undefined;
}
// vending 92594
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value K_70962 = c[0]; Value q2_70963 = c[1]; Value T4_70964 = c[2]; 
Value P14_70965 = ({ const Value t163677[] = {K_70962, T4_70964}; call(G.at7_2782, undefined, t163677, uint32_t(2)); }); double n3_70966 = (1.0 + double(i32((num(({ const Value t163678 = T4_70964; ({ const Value t163679[] = {Value(1.0)}; invoke(t163678, NM(97), SITE(107270), t163679, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_70967 = ({ const Value t163680[] = {K_70962}; call(G.near6_1913, undefined, t163680, uint32_t(1)); }); const Value t163681 = K_70962; needObject(t163681); Value L2_70968 = get(t163681, NM(190), SITE(107271));
(void)({ const Value t163682 = T4_70964; ({ const Value t163683[] = {get(T4_70964, NM(0), SITE(107272)), get(T4_70964, NM(33), SITE(107273)), Value((n3_70966 * 0.7))}; invoke(t163682, NM(281), SITE(107274), t163683, uint32_t(3)); }); });
(void)({ const Value t163684 = P14_70965; ({ const Value t163685[] = {Value((((-n3_70966) * 0.55) - 0.1)), Value(0.0), Value(((n3_70966 * 1.1) + 0.2)), Value(0.08), ({ const Value t163686[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_70967, undefined, t163686, uint32_t(1)); })}; invoke(t163684, NM(204), SITE(107275), t163685, uint32_t(5)); }); });
{ double e_70969 = 0.0;
for (; (e_70969 < n3_70966); (e_70969 = (e_70969 + 1.0))) {
(void)({ double t163689 = (((-n3_70966) * 0.55) + (e_70969 * 1.1)); f3298(K_70962, P14_70965, Value(t163689), ({ Value t163688 = get(q2_70963, NM(78), SITE(107276)); add(t163688, Value(e_70969)); }), MISSING); });
} }
(void)({ const Value t163690 = P14_70965; ({ const Value t163691[] = {Value(((n3_70966 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t163692[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_70967, undefined, t163692, uint32_t(1)); })}; invoke(t163690, NM(204), SITE(107277), t163691, uint32_t(5)); }); });
(void)({ const Value t163693 = P14_70965; ({ const Value t163694[] = {Value(((n3_70966 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t163695[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_70967, undefined, t163695, uint32_t(1)); }), Value(false)}; invoke(t163693, NM(207), SITE(107278), t163694, uint32_t(5)); }); });
(void)({ const Value t163696 = P14_70965; ({ const Value t163697[] = {Value(((n3_70966 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t163698[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_70967, undefined, t163698, uint32_t(1)); }), Value(false)}; invoke(t163696, NM(207), SITE(107279), t163697, uint32_t(5)); }); });
if (less(({ const Value t163699[] = {K_70962}; call(G.eve3_2639, undefined, t163699, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t163700 = get(K_70962, NM(99), SITE(107280)); invoke(t163700, NM(54), SITE(107281), nullptr, uint32_t(0)); });
(void)({ const Value t163701 = get(K_70962, NM(99), SITE(107282)); ({ const Value t163702[] = {({ const Value t163703 = P14_70965; ({ const Value t163704[] = {Value(0.0)}; invoke(t163703, NM(76), SITE(107283), t163704, uint32_t(1)); }); }), ({ const Value t163705 = P14_70965; ({ const Value t163706[] = {Value((-0.05))}; invoke(t163705, NM(198), SITE(107284), t163706, uint32_t(1)); }); })}; invoke(t163701, NM(153), SITE(107285), t163702, uint32_t(2)); }); });
(void)({ const Value t163707 = get(K_70962, NM(99), SITE(107286)); ({ const Value t163708[] = {Value(1.0), Value(0.16)}; invoke(t163707, NM(128), SITE(107287), t163708, uint32_t(2)); }); });
(void)({ const Value t163709[] = {K_70962, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_70965, NM(191), SITE(107288))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t163710[] = {K_70962}; call(G.eve3_2639, undefined, t163710, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t163709, uint32_t(6)); });
(void)({ const Value t163711 = get(K_70962, NM(99), SITE(107289)); invoke(t163711, NM(61), SITE(107290), nullptr, uint32_t(0)); });
{ double e_70970 = 0.0;
for (; (e_70970 < 4.0); (e_70970 = (e_70970 + 1.0))) {
{
double a2_70971 = ({ double t163714 = ({ Value t163713 = get(K_70962, NM(94), SITE(107291)); (num(t163713) * (1.7 + (e_70970 * 0.3))); }); (t163714 + (e_70970 * 2.0)); });
(void)({ const Value t163715 = P14_70965; ({ const Value t163716[] = {Value((std::sin(a2_70971) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_70971 * 1.7) + e_70970))))), Value(0.03), ({ const Value t163717 = K_70962; ({ const Value t163718[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t163719[] = {K_70962}; call(G.eve3_2639, undefined, t163719, uint32_t(1)); }))))}; invoke(t163717, NM(188), SITE(107292), t163718, uint32_t(2)); }); }), Value(false)}; invoke(t163715, NM(207), SITE(107293), t163716, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t163720 = T4_70964; ({ const Value t163721[] = {Value(3.0)}; invoke(t163720, NM(97), SITE(107294), t163721, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t163722[] = {K_70962}; call(G.hourOf_2628, undefined, t163722, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t163723 = K_70962; ({ const Value t163724[] = {Value((num(get(q2_70963, NM(81), SITE(107295))) - 0.3)), Value((num(get(q2_70963, NM(74), SITE(107296))) - 0.3)), ({ Obj* t163725 = object(3); copyInto(t163725, ({ const Value t163726 = K_70962; ({ const Value t163727[] = {get(q2_70963, NM(78), SITE(107297))}; invoke(t163726, NM(323), SITE(107298), t163727, uint32_t(1)); }); })); t163725->put(NM(84), TX(638)); t163725->put(NM(85), Value(1.0)); Value{t163725}; })}; invoke(t163723, NM(96), SITE(107299), t163724, uint32_t(3)); }); });
}
return undefined;
}
// kimonos 93000
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K_71262 = c[0]; Value q2_71263 = c[1]; Value T4_71264 = c[2]; 
double n3_71265 = (1.0 + double(i32((num(({ const Value t164609 = T4_71264; ({ const Value t164610[] = {Value(3.0)}; invoke(t164609, NM(97), SITE(107817), t164610, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_71266 = ({ const Value t164611 = G.WHEN_2632; ({ const Value t164612[] = {({ const Value t164613[] = {K_71262}; call(G.dayOf2_2627, undefined, t164613, uint32_t(1)); })}; invoke(t164611, NM(1623), SITE(107818), t164612, uint32_t(1)); }); }); bool still11_71267 = less(({ const Value t164614 = T4_71264; ({ const Value t164615[] = {Value(4.0)}; invoke(t164614, NM(97), SITE(107819), t164615, uint32_t(1)); }); }), Value(0.3), 0); bool par_71268 = ((less(get(get(K_71262, NM(190), SITE(107820)), NM(223), SITE(107821)), Value(0.7), 1) && less(get(get(K_71262, NM(91), SITE(107822)), NM(159), SITE(107823)), Value(0.5), 0)) && less(({ const Value t164616 = T4_71264; ({ const Value t164617[] = {Value(5.0)}; invoke(t164616, NM(97), SITE(107824), t164617, uint32_t(1)); }); }), Value(0.45), 0));
Value one7_71269 = Value(function(w11697, "one7", 4, {K_71262, q2_71263, summer3_71266, Value(par_71268), T4_71264}, 2));
if (still11_71267) {
{ double j_71277 = 0.0;
for (; (j_71277 < n3_71265); (j_71277 = (j_71277 + 1.0))) {
(void)({ Value t164620 = ({ Value t164619 = get(q2_71263, NM(81), SITE(107825)); add(t164619, Value((j_71277 * 0.9))); }); double t164621 = j_71277; f11697(t164620, Value(t164621), Value((truthy(double(i32(j_71277) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_71262, q2_71263, summer3_71266, par_71268, T4_71264); });
} }
} else {
(void)({ const Value t164622[] = {K_71262, q2_71263, T4_71264, Value(n3_71265), Value(44.0), Value(0.75), one7_71269}; call(G.walkers3_2786, undefined, t164622, uint32_t(7)); });
}
return undefined;
}
// function 94574
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value e_71920 = c[0]; 
return ({ const Value t166223 = ({ const Value t166221[] = {e_71920}; call(G.fair4_2825, undefined, t166221, uint32_t(1)); }); !truthy(t166223) ? t166223 : Value(!truthy(({ const Value t166222[] = {e_71920}; call(G.white_2827, undefined, t166222, uint32_t(1)); }))); });
}
// bay3 96042
Value w11948(const Call& c) { Globals& G = *now_; (void)c;     Value d_72527 = c[0]; 
return ({ const Value t167212[] = {Value((66.0 - num(({ const Value t167213[] = {d_72527}; call(G.abs9_2929, undefined, t167213, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t167212, uint32_t(3)); });
}
// function 96755
Value w12064(const Call& c) { (void)c;     Value f3_72998 = c[0]; 
return add(get(f3_72998, NM(1630), SITE(110050)), Value(1.36));
}
// function 97132
Value w12160(const Call& c) { (void)c;   const Value o_73544 = c.fn->held_()[0]; const double e_73548 = num(c.fn->held_()[1]);  Value f3_73557 = c[0]; 
return add(({ const Value t168794[] = {f3_73557}; call(o_73544, undefined, t168794, uint32_t(1)); }), Value(e_73548));
}
// plate5 97617
Value f12257(double w_74016, double h4_74017, Value t_74018, Value k_74019) { 
return Value(function(w12258, "", 1, {Value(w_74016), Value(h4_74017), t_74018}, 2));
}
// function 97635
Value w12266(const Call& c) { (void)c;      
return Value((-8.2));
}
// mix6 99276
Value w12343(const Call& c) { (void)c;     Value a2_74292 = c[0]; Value b_74293 = c[1]; Value f3_74294 = c[2]; 
return add(a2_74292, Value(((num(b_74293) - num(a2_74292)) * num(f3_74294))));
}
// ROW5 99588
Value w12362(const Call& c) { (void)c;     Value i_74406 = c[0]; 
return Value((2.63 - (num(i_74406) * 0.275)));
}
// colours 100193
Value w12398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74548 = c[0]; Value z_74549 = c[1]; Value h4_74550 = c[2]; Value side7_74551 = c[3]; Value s0_74552 = c[4]; 
Value w_74553 = get(self, NM(32), SITE(111794)); const Value t170523 = listOf(({ const Value t170521 = w_74553; ({ const Value t170522[] = {X_74548}; invoke(t170521, NM(373), SITE(111795), t170522, uint32_t(1)); }); })); Value a2_74554 = element(t170523, 0.0); Value b_74555 = element(t170523, 1.0); Value t_74556 = element(t170523, 2.0); Value R3_74557 = ({ Value t170525 = get(get(self, NM(62), SITE(111796)), NM(344), SITE(111797)); element(t170525, (less(({ const Value t170524[] = {get(w_74553, NM(72), SITE(111798)), Value(77.0), Value(std::floor((num(X_74548) / 9.0))), Value(double(i32(num(z_74549)) | i32(0.0)))}; call(G.hash_29, undefined, t170524, uint32_t(4)); }), t_74556, 0) ? b_74555 : a2_74554)); });
if ((less(z_74549, Value(34.0), 0) && false)) {
return get(R3_74557, NM(336), SITE(111799));
}
Value c2_74558 = undefined;
if (truthy(get(self, NM(291), SITE(111800)))) {
{
Value A3_74561 = element(get(get(self, NM(62), SITE(111801)), NM(344), SITE(111802)), a2_74554); Value B8_74562 = element(get(get(self, NM(62), SITE(111803)), NM(344), SITE(111804)), b_74555); double d2_74563 = (0.95 + (0.1 * num(({ const Value t170526[] = {get(w_74553, NM(72), SITE(111805)), Value(22.0), Value(std::floor((num(X_74548) / 20.0))), Value(double(i32(num(z_74549)) | i32(0.0)))}; call(G.hash_29, undefined, t170526, uint32_t(4)); }))));
return made(SHAPE(1820), {({ const Value t170532 = ({ const Value t170527[] = {({ const Value t170528 = self; ({ const Value t170529[] = {get(A3_74561, NM(336), SITE(111806))}; invoke(t170528, NM(907), SITE(111807), t170529, uint32_t(1)); }); }), ({ const Value t170530 = self; ({ const Value t170531[] = {get(B8_74562, NM(336), SITE(111808))}; invoke(t170530, NM(907), SITE(111809), t170531, uint32_t(1)); }); }), t_74556}; call(G.mixc6_3112, undefined, t170527, uint32_t(3)); }); ({ const Value t170533[] = {Value(function(w12399, "", 1, {Value(d2_74563)}, 2))}; invoke(t170532, NM(41), SITE(111810), t170533, uint32_t(1)); }); }), ({ const Value t170534[] = {({ const Value t170537 = ({ const Value t170535 = self; ({ const Value t170536[] = {get(A3_74561, NM(308), SITE(111811))}; invoke(t170535, NM(907), SITE(111812), t170536, uint32_t(1)); }); }); truthy(t170537) ? t170537 : G.ROCK2_3118; }), ({ const Value t170540 = ({ const Value t170538 = self; ({ const Value t170539[] = {get(B8_74562, NM(308), SITE(111813))}; invoke(t170538, NM(907), SITE(111814), t170539, uint32_t(1)); }); }); truthy(t170540) ? t170540 : G.ROCK2_3118; }), t_74556}; call(G.mixc6_3112, undefined, t170534, uint32_t(3)); }), ({ Value t170541 = get(get(self, NM(62), SITE(111815)), NM(344), SITE(111816)); element(t170541, (less(t_74556, Value(0.5), 0) ? a2_74554 : b_74555)); })});
}
}
if (truthy(({ const Value t170543 = ({ const bool t170542 = less(z_74549, Value(62.0), 1); !t170542 ? Value(t170542) : get(R3_74557, NM(1347), SITE(111817)); }); !truthy(t170543) ? t170543 : Value(!truthy(get(R3_74557, NM(66), SITE(111818)))); }))) {
{
double W6_74565 = ((num(z_74549) * 0.42) + 26.0); double cell3_74566 = std::floor(num(({ double t170545 = (num(X_74548) / W6_74565); add(Value(t170545), ({ const Value t170544[] = {get(w_74553, NM(72), SITE(111819)), Value(9.0), Value(double(i32(num(z_74549)) | i32(0.0)))}; call(G.hash_29, undefined, t170544, uint32_t(3)); })); }))); Value F6_74567 = get(R3_74557, NM(1347), SITE(111820)); Value q2_74568 = ({ const Value t170546 = self; ({ const Value t170547[] = {element(F6_74567, ({ double t170550 = std::floor(({ Value t170549 = ({ const Value t170548[] = {get(w_74553, NM(72), SITE(111821)), Value(21.0), Value(cell3_74566), Value(double(i32(num(z_74549)) | i32(0.0))), side7_74551}; call(G.hash_29, undefined, t170548, uint32_t(5)); }); (num(t170549) * num(lengthOf(F6_74567, SITE(111822)))); })); Jmod(t170550, num(lengthOf(F6_74567, SITE(111823)))); }))}; invoke(t170546, NM(907), SITE(111824), t170547, uint32_t(1)); }); });
(void)(c2_74558 = (truthy(({ const Value t170553 = global(NM(126), SITE(111827)); ({ const Value t170554[] = {q2_74568}; invoke(t170553, NM(1505), SITE(111828), t170554, uint32_t(1)); }); })) ? q2_74568 : ({ const Value t170551 = self; ({ const Value t170552[] = {get(R3_74557, NM(336), SITE(111825))}; invoke(t170551, NM(907), SITE(111826), t170552, uint32_t(1)); }); })));
if (truthy(get(R3_74557, NM(453), SITE(111829)))) {
(void)(c2_74558 = ({ const Value t170555[] = {({ const Value t170556 = self; ({ const Value t170557[] = {get(R3_74557, NM(336), SITE(111830))}; invoke(t170556, NM(907), SITE(111831), t170557, uint32_t(1)); }); }), c2_74558, Value((0.4 + (0.45 * num(({ const Value t170558[] = {z_74549, Value(150.0), Value(900.0)}; call(G.ease_28, undefined, t170558, uint32_t(3)); })))))}; call(G.mixc6_3112, undefined, t170555, uint32_t(3)); }));
}
}
} else {
(void)(c2_74558 = ({ const Value t170559 = self; ({ const Value t170560[] = {get(R3_74557, NM(336), SITE(111832))}; invoke(t170559, NM(907), SITE(111833), t170560, uint32_t(1)); }); }));
}
double d_74559 = (0.94 + (0.12 * num(({ const Value t170561[] = {get(w_74553, NM(72), SITE(111834)), Value(22.0), Value(std::floor((num(X_74548) / 20.0))), Value(double(i32(num(z_74549)) | i32(0.0)))}; call(G.hash_29, undefined, t170561, uint32_t(4)); }))));
(void)(c2_74558 = listed({Value((num(element(c2_74558, 0.0)) * d_74559)), Value((num(element(c2_74558, 1.0)) * d_74559)), Value((num(element(c2_74558, 2.0)) * d_74559))}));
Value rock2_74560 = ({ const Value t170562 = self; ({ const Value t170563[] = {get(R3_74557, NM(308), SITE(111835))}; invoke(t170562, NM(907), SITE(111836), t170563, uint32_t(1)); }); });
return made(SHAPE(1820), {c2_74558, rock2_74560, R3_74557});
}
// function 101162
Value w12570(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_75601 = c[0]; 
return ({ const Value t172552 = self; ({ const Value t172553[] = {k_75601, Value(G.PIECE_3101), Value(10.0), G.NEARD_3110, Value(true)}; invoke(t172552, NM(2959), SITE(113830), t172553, uint32_t(5)); }); });
}
// back 102965
Value w12679(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76062 = c[0]; 
(void)({ const Value t173620 = P14_76062; ({ const Value t173621[] = {({ const Value t173622[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx_3162, undefined, t173622, uint32_t(4)); }), TX(2304)}; invoke(t173620, NM(154), SITE(114716), t173621, uint32_t(2)); }); });
(void)({ const Value t173623[] = {P14_76062, TX(8010), TX(8011)}; call(G.line5_3185, undefined, t173623, uint32_t(3)); });
(void)({ const Value t173624 = P14_76062; ({ const Value t173625[] = {({ const Value t173626[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3162, undefined, t173626, uint32_t(4)); }), TX(2304)}; invoke(t173624, NM(169), SITE(114717), t173625, uint32_t(2)); }); });
(void)({ const Value t173627[] = {P14_76062, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(8012), Value(true), Value(0.8)}; call(G.lam_5878, undefined, t173627, uint32_t(5)); });
(void)({ const Value t173628 = P14_76062; ({ const Value t173629[] = {({ const Value t173630[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx_3162, undefined, t173630, uint32_t(5)); }), TX(1407)}; invoke(t173628, NM(154), SITE(114718), t173629, uint32_t(2)); }); });
return undefined;
}
// back 103748
Value w12737(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76196 = c[0]; 
(void)({ const Value t174364[] = {P14_76196, ({ const Value t174365[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx_3162, undefined, t174365, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one5_3205, undefined, t174364, uint32_t(5)); });
(void)({ const Value t174366 = P14_76196; ({ const Value t174367[] = {({ const Value t174368[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx_3162, undefined, t174368, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t174366, NM(154), SITE(114932), t174367, uint32_t(3)); }); });
(void)({ const Value t174369 = P14_76196; ({ const Value t174370[] = {({ const Value t174371[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx_3162, undefined, t174371, uint32_t(5)); }), Value(0.6), TX(2318), Value(0.4)}; invoke(t174369, NM(156), SITE(114933), t174370, uint32_t(4)); }); });
(void)({ const Value t174372 = P14_76196; ({ const Value t174373[] = {({ const Value t174374[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx_3162, undefined, t174374, uint32_t(5)); }), TX(2304), Value(0.7)}; invoke(t174372, NM(154), SITE(114934), t174373, uint32_t(3)); }); });
Value L2_76197 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t174375[] = {P14_76196, L2_76197, TX(8072), Value(true), Value(4.0), TX(2304)}; call(G.lam_5878, undefined, t174375, uint32_t(6)); });
(void)({ const Value t174376[] = {P14_76196, Value(46.0), Value(74.0), TX(1551), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_5881, undefined, t174376, uint32_t(7)); });
(void)({ const Value t174377[] = {P14_76196, Value(61.0), TX(1685)}; call(G.plate3_5882, undefined, t174377, uint32_t(3)); });
(void)({ const Value t174378 = P14_76196; ({ const Value t174379[] = {({ const Value t174380[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx_3162, undefined, t174380, uint32_t(5)); }), TX(8024)}; invoke(t174378, NM(169), SITE(114935), t174379, uint32_t(2)); }); });
(void)({ const Value t174381 = P14_76196; ({ const Value t174382[] = {TX(1405), ({ const Value t174383[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx_3162, undefined, t174383, uint32_t(5)); })}; invoke(t174381, NM(217), SITE(114936), t174382, uint32_t(2)); }); });
(void)({ const Value t174384[] = {P14_76196, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174384, uint32_t(4)); });
return undefined;
}
// first 105379
Value w12860(const Call& c) { (void)c;     Value P14_76458 = c[0]; Value back4_76459 = c[1]; 
Value d_76460 = TX(8171);
if (truthy(back4_76459)) {
{
(void)({ const Value t176075 = P14_76458; ({ const Value t176076[] = {d_76460, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t176075, NM(154), SITE(115402), t176076, uint32_t(2)); }); });
(void)({ const Value t176077 = P14_76458; ({ const Value t176078[] = {d_76460, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t176077, NM(192), SITE(115403), t176078, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 107408
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76870 = c[0]; 
(void)({ Value t178500 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4056(P14_76870, t178500, TX(35), made(SHAPE(596), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_76871 = ({ const Value t178501[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan_3164, undefined, t178501, uint32_t(5)); });
(void)({ const Value t178502 = P14_76870; ({ const Value t178503[] = {d_76871, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178502, NM(154), SITE(116192), t178503, uint32_t(2)); }); });
(void)({ const Value t178504[] = {P14_76870, TX(166), ({ const Value t178505[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx_3162, undefined, t178505, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178504, uint32_t(3)); });
(void)({ const Value t178506[] = {P14_76870, TX(1711), ({ const Value t178507[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx_3162, undefined, t178507, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178506, uint32_t(3)); });
(void)({ const Value t178508[] = {P14_76870, ({ const Value t178509[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx_3162, undefined, t178509, uint32_t(4)); }), Value(function(w13012, "", 0, {P14_76870}, 2))}; call(G.inside7_3169, undefined, t178508, uint32_t(3)); });
(void)({ const Value t178510 = P14_76870; ({ const Value t178511[] = {({ const Value t178512[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx_3162, undefined, t178512, uint32_t(5)); }), TX(2349)}; invoke(t178510, NM(154), SITE(116193), t178511, uint32_t(2)); }); });
for (Walk t178513(listed({Value(58.0)})); t178513.next();) { Value x_76872 = t178513.now();
(void)({ const Value t178514 = P14_76870; ({ const Value t178515[] = {glue({TX(2295), x_76872, TX(8221), add(x_76872, Value(18.0)), TX(8326)}), Value(5.0), TX(2318), Value(1.0)}; invoke(t178514, NM(1709), SITE(116194), t178515, uint32_t(4)); }); });
}
(void)f4090(P14_76870);
return undefined;
}
// function 107742
Value w13049(const Call& c) { (void)c;     Value v_76937 = c[0]; 
return ({ Obj* t178822 = object(2); copyInto(t178822, v_76937); t178822->put(NM(0), Value((-num(get(v_76937, NM(0), SITE(116289)))))); Value{t178822}; });
}
// draw 109880
Value w13116(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77476 = c[0]; 
Value R3_77477 = ({ const Value t183233[] = {TX(9240)}; call(G.m_3292, undefined, t183233, uint32_t(1)); });
(void)({ const Value t183234 = P14_77476; ({ const Value t183235[] = {R3_77477, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t183234, NM(156), SITE(117816), t183235, uint32_t(4)); }); });
(void)({ const Value t183236 = P14_77476; ({ const Value t183237[] = {R3_77477, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t183236, NM(156), SITE(117817), t183237, uint32_t(4)); }); });
(void)({ const Value t183238 = P14_77476; ({ const Value t183239[] = {({ const Value t183240[] = {TX(9241)}; call(G.s_3291, undefined, t183240, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t183238, NM(156), SITE(117818), t183239, uint32_t(4)); }); });
(void)({ const Value t183241 = P14_77476; ({ const Value t183242[] = {({ const Value t183243[] = {TX(9242)}; call(G.s_3291, undefined, t183243, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t183241, NM(156), SITE(117819), t183242, uint32_t(4)); }); });
(void)({ const Value t183244 = P14_77476; ({ const Value t183245[] = {({ const Value t183246[] = {TX(9243)}; call(G.s_3291, undefined, t183246, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t183244, NM(156), SITE(117820), t183245, uint32_t(4)); }); });
(void)({ const Value t183247 = P14_77476; ({ const Value t183248[] = {({ const Value t183249[] = {TX(9244)}; call(G.s_3291, undefined, t183249, uint32_t(1)); }), TX(1408)}; invoke(t183247, NM(154), SITE(117821), t183248, uint32_t(2)); }); });
(void)({ const Value t183250 = P14_77476; ({ const Value t183251[] = {({ const Value t183252[] = {TX(9245)}; call(G.s_3291, undefined, t183252, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t183250, NM(1709), SITE(117822), t183251, uint32_t(4)); }); });
(void)({ const Value t183253 = P14_77476; ({ const Value t183254[] = {({ const Value t183255[] = {TX(9246)}; call(G.s_3291, undefined, t183255, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t183253, NM(1709), SITE(117823), t183254, uint32_t(4)); }); });
Value F6_77478 = ({ const Value t183256[] = {TX(9247)}; call(G.s_3291, undefined, t183256, uint32_t(1)); });
(void)({ const Value t183257 = P14_77476; ({ const Value t183258[] = {F6_77478, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t183257, NM(154), SITE(117824), t183258, uint32_t(2)); }); });
(void)({ const Value t183259 = P14_77476; ({ const Value t183260[] = {F6_77478, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(1408), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t183259, NM(192), SITE(117825), t183260, uint32_t(4)); }); });
(void)({ const Value t183261 = P14_77476; ({ const Value t183262[] = {F6_77478, Value(0.3), TX(1408), Value(0.8)}; invoke(t183261, NM(156), SITE(117826), t183262, uint32_t(4)); }); });
(void)({ const Value t183263 = P14_77476; ({ const Value t183264[] = {({ const Value t183265[] = {TX(9248)}; call(G.s_3291, undefined, t183265, uint32_t(1)); }), TX(1408)}; invoke(t183263, NM(169), SITE(117827), t183264, uint32_t(2)); }); });
(void)({ const Value t183266 = P14_77476; ({ const Value t183267[] = {({ const Value t183268[] = {TX(9249)}; call(G.s_3291, undefined, t183268, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t183266, NM(1709), SITE(117828), t183267, uint32_t(4)); }); });
(void)({ const Value t183269 = P14_77476; ({ const Value t183270[] = {({ const Value t183271[] = {TX(9250)}; call(G.s_3291, undefined, t183271, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183269, NM(169), SITE(117829), t183270, uint32_t(2)); }); });
(void)({ const Value t183272 = P14_77476; ({ const Value t183273[] = {({ const Value t183274[] = {TX(9250)}; call(G.s_3291, undefined, t183274, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t183272, NM(1709), SITE(117830), t183273, uint32_t(4)); }); });
Value A3_77479 = ({ const Value t183275[] = {TX(9251)}; call(G.m_3292, undefined, t183275, uint32_t(1)); });
(void)({ const Value t183276 = P14_77476; ({ const Value t183277[] = {A3_77479, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t183276, NM(154), SITE(117831), t183277, uint32_t(2)); }); });
(void)({ const Value t183278 = P14_77476; ({ const Value t183279[] = {A3_77479, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t183278, NM(192), SITE(117832), t183279, uint32_t(4)); }); });
(void)({ const Value t183280 = P14_77476; ({ const Value t183281[] = {A3_77479, Value(0.35), TX(1408), Value(0.8)}; invoke(t183280, NM(156), SITE(117833), t183281, uint32_t(4)); }); });
(void)({ const Value t183282 = P14_77476; ({ const Value t183283[] = {({ const Value t183284[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring3_3294, undefined, t183284, uint32_t(3)); }), TX(1408)}; invoke(t183282, NM(154), SITE(117834), t183283, uint32_t(2)); }); });
(void)({ const Value t183285 = P14_77476; ({ const Value t183286[] = {({ const Value t183287[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring3_3294, undefined, t183287, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t183285, NM(154), SITE(117835), t183286, uint32_t(2)); }); });
(void)({ const Value t183288 = P14_77476; ({ const Value t183289[] = {({ const Value t183290[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3294, undefined, t183290, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t183288, NM(154), SITE(117836), t183289, uint32_t(2)); }); });
(void)({ const Value t183291 = P14_77476; ({ const Value t183292[] = {({ const Value t183293[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3294, undefined, t183293, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t183291, NM(156), SITE(117837), t183292, uint32_t(4)); }); });
(void)({ const Value t183294 = P14_77476; ({ const Value t183295[] = {({ const Value t183296[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3294, undefined, t183296, uint32_t(3)); }), TX(1408)}; invoke(t183294, NM(154), SITE(117838), t183295, uint32_t(2)); }); });
(void)({ const Value t183297 = P14_77476; ({ const Value t183298[] = {({ const Value t183299[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3294, undefined, t183299, uint32_t(3)); }), Value(0.25), TX(2336), Value(0.7)}; invoke(t183297, NM(156), SITE(117839), t183298, uint32_t(4)); }); });
(void)({ const Value t183300 = P14_77476; ({ const Value t183301[] = {({ const Value t183302[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring3_3294, undefined, t183302, uint32_t(3)); }), TX(1408)}; invoke(t183300, NM(154), SITE(117840), t183301, uint32_t(2)); }); });
(void)({ const Value t183303 = P14_77476; ({ const Value t183304[] = {({ const Value t183305[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring3_3294, undefined, t183305, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t183303, NM(156), SITE(117841), t183304, uint32_t(4)); }); });
(void)({ const Value t183306 = P14_77476; ({ const Value t183307[] = {TX(9252), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t183306, NM(156), SITE(117842), t183307, uint32_t(4)); }); });
(void)({ const Value t183308 = P14_77476; ({ const Value t183309[] = {({ const Value t183310[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box4_3295, undefined, t183310, uint32_t(5)); }), TX(1408)}; invoke(t183308, NM(154), SITE(117843), t183309, uint32_t(2)); }); });
(void)({ const Value t183311 = P14_77476; ({ const Value t183312[] = {TX(9253), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t183311, NM(156), SITE(117844), t183312, uint32_t(4)); }); });
return undefined;
}
// draw 119583
Value w13555(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80107 = c[0]; Value L2_80108 = c[1]; Value X_80109 = c[2]; 
const Value t201108 = listOf(({ const Value t201107[] = {P14_80107, L2_80108, X_80109, made(SHAPE(1895), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_3483, undefined, t201107, uint32_t(4)); })); Value x_80110 = element(t201108, 0.0); Value y_80111 = element(t201108, 1.0);
(void)({ const Value t201109[] = {P14_80107, ({ const Value t201110[] = {Value((num(x_80110) * 1.1)), Value(0.0), Value((num(x_80110) * 0.92)), y_80111, Value(3.0)}; call(G.between4_3493, undefined, t201110, uint32_t(5)); }), Value(0.0), y_80111, Value(0.07)}; call(G.raise_3486, undefined, t201109, uint32_t(5)); });
(void)({ const Value t201111[] = {P14_80107, ({ const Value t201112[] = {Value((num(x_80110) * 1.4)), Value(0.0), Value((num(x_80110) * 1.34)), y_80111, Value(5.0)}; call(G.two5_3491, undefined, t201112, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_3485, undefined, t201111, uint32_t(4)); });
(void)({ const Value t201113[] = {P14_80107, Value((num(x_80110) * 1.42)), Value((num(x_80110) * 1.4)), Value(0.0), add(L2_80108, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(1892), {Value(5.0)})}; call(G.wing_3481, undefined, t201113, uint32_t(8)); });
(void)({ const Value t201114[] = {P14_80107, Value((num(x_80110) * 0.62)), Value((num(x_80110) * 0.42)), Value(0.0), Value((num(L2_80108) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(1902), {Value(14.0)})}; call(G.swell_3480, undefined, t201114, uint32_t(8)); });
(void)({ const Value t201115 = P14_80107; ({ const Value t201116[] = {glue({TX(2295), ({ const Value t201117[] = {Value(((-num(x_80110)) * 0.6))}; call(G.N5_3479, undefined, t201117, uint32_t(1)); }), TX(12579), ({ const Value t201118[] = {Value((num(x_80110) * 0.6))}; call(G.N5_3479, undefined, t201118, uint32_t(1)); }), TX(12579), ({ const Value t201119[] = {Value((num(x_80110) * 0.42))}; call(G.N5_3479, undefined, t201119, uint32_t(1)); }), TX(25), ({ const Value t201120[] = {Value((num(L2_80108) * 0.3))}; call(G.N5_3479, undefined, t201120, uint32_t(1)); }), TX(2314), ({ const Value t201121[] = {Value((num(L2_80108) * 0.33))}; call(G.N5_3479, undefined, t201121, uint32_t(1)); }), TX(183), ({ const Value t201122[] = {Value(((-num(x_80110)) * 0.42))}; call(G.N5_3479, undefined, t201122, uint32_t(1)); }), TX(25), ({ const Value t201123[] = {Value((num(L2_80108) * 0.3))}; call(G.N5_3479, undefined, t201123, uint32_t(1)); }), TX(2297)}), Value(3.0), Value((num(L2_80108) * 0.32)), listed({listed({Value(0.0), TX(1408), Value(0.85)}), listed({Value(0.35), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.04)})})}; invoke(t201115, NM(192), SITE(124218), t201116, uint32_t(4)); }); });
(void)({ const Value t201124 = P14_80107; ({ const Value t201125[] = {glue({TX(2295), ({ const Value t201126[] = {Value(((-num(x_80110)) * 0.6))}; call(G.N5_3479, undefined, t201126, uint32_t(1)); }), TX(12579), ({ const Value t201127[] = {Value(((-num(x_80110)) * 0.42))}; call(G.N5_3479, undefined, t201127, uint32_t(1)); }), TX(25), ({ const Value t201128[] = {Value((num(L2_80108) * 0.3))}; call(G.N5_3479, undefined, t201128, uint32_t(1)); }), TX(2314), ({ const Value t201129[] = {Value((num(L2_80108) * 0.33))}; call(G.N5_3479, undefined, t201129, uint32_t(1)); }), TX(183), ({ const Value t201130[] = {Value((num(x_80110) * 0.42))}; call(G.N5_3479, undefined, t201130, uint32_t(1)); }), TX(25), ({ const Value t201131[] = {Value((num(L2_80108) * 0.3))}; call(G.N5_3479, undefined, t201131, uint32_t(1)); }), TX(2296), ({ const Value t201132[] = {Value((num(x_80110) * 0.6))}; call(G.N5_3479, undefined, t201132, uint32_t(1)); }), TX(12580)}), Value(0.5), TX(1408), Value(0.7)}; invoke(t201124, NM(156), SITE(124219), t201125, uint32_t(4)); }); });
return undefined;
}
// function 122031
Value w13794(const Call& c) { (void)c;   const Value L2_81418 = c.fn->held_()[0]; const Value z_81419 = c.fn->held_()[1]; const Value m3_81420 = c.fn->held_()[2];  Value e_81421 = c[0]; Value i_81422 = c[1]; 
Value q2_81423 = ({ const Value t204527 = L2_81418; ({ const Value t204528[] = {e_81421}; invoke(t204527, NM(229), SITE(127042), t204528, uint32_t(1)); }); });
{ double k_81424 = 0.0;
for (; (k_81424 < 3.0); (k_81424 = (k_81424 + 1.0))) {
(void)({ double t204533 = ({ double t204531 = (num(i_81422) * 4.0); (t204531 + k_81424); }); ({ const double t204532 = (({ Value t204530 = element(q2_81423, k_81424); (num(t204530) - num(element(z_81419, k_81424))); }) / 255.0); put(m3_81420, Value(t204533), Value(t204532)); t204532; }); });
} }
return undefined;
}
// function 122389
Value w13823(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81537 = c.fn->held_()[0]; const Value st4_81503 = c.fn->held_()[1]; const Value s2_81506 = c.fn->held_()[2];   
return ({ const Value t205370 = get(self, NM(1387), SITE(127798)); ({ const Value t205371[] = {self, K_81537, st4_81503, s2_81506}; invoke(t205370, NM(83), SITE(127799), t205371, uint32_t(4)); }); });
}
// function 123252
Value w13920(const Call& c) { (void)c;     Value c2_82089 = c[0]; 
return ({ Value t206275 = get(c2_82089, NM(0), SITE(128614)); add(t206275, f13918(c2_82089)); });
}
// units 123327
Value w13931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t206376 = get(self, NM(818), SITE(128716)); equal(t206376, ({ Value t206375 = get(G.U_107, NM(86), SITE(128717)); add(t206375, get(self, NM(167), SITE(128718))); })); })) {
return undefined;
}
(void)({ const Value t206378 = ({ Value t206377 = get(G.U_107, NM(86), SITE(128719)); add(t206377, get(self, NM(167), SITE(128720))); }); set(self, NM(818), t206378, SITE(128721)); t206378; });
bool mi_82141 = less(get(G.U_107, NM(107), SITE(128722)), Value(1.0), 0);
for (Walk t206379(get(self, NM(190), SITE(128723))); t206379.next();) { Value c2_82143 = t206379.now();
if (equal(get(c2_82143, NM(107), SITE(128724)), TX(4722))) {
{
const Value t206380 = listOf(get(c2_82143, NM(2924), SITE(128725))); Value a2_82144 = element(t206380, 0.0); Value b_82145 = element(t206380, 1.0); Value d_82146 = element(t206380, 2.0); Value e_82147 = element(t206380, 3.0);
(void)({ const Value t206381 = global(NM(2), SITE(128726)); ({ const Value t206382[] = {c2_82143, made(SHAPE(1969), {(mi_82141 ? d_82146 : a2_82144), (mi_82141 ? e_82147 : b_82145), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_82141 ? (equal(e_82147, Value(10.0)) ? 2.0 : 4.0) : (equal(b_82145, Value(40.0)) ? 4.0 : (truthy(get(c2_82143, NM(3122), SITE(128727))) ? 2.0 : 4.0))))})}; invoke(t206381, NM(400), SITE(128728), t206382, uint32_t(2)); }); });
}
}
}
Value s2_82142 = ({ const Value t206383 = get(self, NM(190), SITE(128729)); ({ const Value t206384[] = {Value(function(w13932, "", 1, {}, 2))}; invoke(t206383, NM(326), SITE(128730), t206384, uint32_t(1)); }); });
(void)({ const double t206385 = (mi_82141 ? 220.0 : 350.0); set(self, NM(499), Value(t206385), SITE(128731)); t206385; });
if (truthy(s2_82142)) {
(void)({ const Value t206386 = get(s2_82142, NM(587), SITE(128732)); set(self, NM(499), t206386, SITE(128733)); t206386; });
}
return undefined;
}
// at11 123771
Value f13973(double i_82440, Value shut3_82434, Value a2_82433, Value n3_82435) { 
return (truthy(shut3_82434) ? element(a2_82433, Jmod(num(add(Value(i_82440), n3_82435)), num(n3_82435))) : element(a2_82433, Jmax(0.0, Jmin((num(n3_82435) - 1.0), i_82440))));
}
// high 123819
Value w13983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82484 = c[0]; Value o_82485 = c[1]; 
Value y_82486 = ({ const Value t207161 = (equal(Value(kindOf(t_82484)), TX(86)) ? ({ const Value t207160[] = {t_82484}; call(G.list2_3641, undefined, t207160, uint32_t(1)); }) : t_82484); ({ const Value t207162[] = {Value(function(w13984, "", 1, {o_82485, self}, 2))}; invoke(t207161, NM(41), SITE(129436), t207162, uint32_t(1)); }); });
return listed({({ const Value t207163 = global(NM(39), SITE(129437)); ({ Arr* t207164 = array(1); spread(t207164, y_82486); const Value t207164r = invoke(t207163, NM(251), SITE(129438), t207164->a, uint32_t(t207164->n)); keep(t207164); t207164r; }); }), ({ const Value t207165 = global(NM(39), SITE(129439)); ({ Arr* t207166 = array(1); spread(t207166, y_82486); const Value t207166r = invoke(t207165, NM(252), SITE(129440), t207166->a, uint32_t(t207166->n)); keep(t207166); t207166r; }); })});
}
// crank2 124205
Value w14032(const Call& c) { (void)c;     Value D9_82700 = c[0]; Value b_82701 = c[1]; Value h4_82702 = c[2]; Value t207772 = c[3]; if (t207772.undef()) t207772 = Value(4.0); Value x_82703 = t207772; Value t207773 = c[4]; if (t207773.undef()) t207773 = Value(8.6); Value y_82704 = t207773; 
double l_82705 = Jhypot(num(x_82703), num(y_82704)); Value e_82706 = listed({add(b_82701, Value((num(x_82703) * (1.0 + (0.6 / l_82705))))), add(h4_82702, Value((num(y_82704) * (1.0 + (0.6 / l_82705)))))});
(void)({ const Value t207774 = D9_82700; ({ const Value t207775[] = {({ const Value t207776 = D9_82700; ({ const Value t207777[] = {b_82701, h4_82702, Value(2.4)}; invoke(t207776, NM(40), SITE(129762), t207777, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t207774, NM(154), SITE(129763), t207775, uint32_t(4)); }); });
(void)({ const Value t207778 = D9_82700; ({ const Value t207779[] = {({ const Value t207780 = D9_82700; ({ const Value t207781[] = {b_82701, h4_82702, Value(2.4)}; invoke(t207780, NM(40), SITE(129764), t207781, uint32_t(3)); }); }), Value(0.35), TX(2336), Value(0.8), Value(1.0)}; invoke(t207778, NM(306), SITE(129765), t207779, uint32_t(5)); }); });
(void)({ const Value t207782 = D9_82700; ({ const Value t207783[] = {listed({listed({b_82701, h4_82702}), listed({add(b_82701, x_82703), add(h4_82702, y_82704)})}), Value(1.7), TX(2336), Value(0.95), Value(3.0)}; invoke(t207782, NM(156), SITE(129766), t207783, uint32_t(5)); }); });
(void)({ const Value t207784 = D9_82700; ({ const Value t207785[] = {listed({listed({Value((num(b_82701) - 0.3)), h4_82702}), listed({Value((num(add(b_82701, x_82703)) - 0.3)), add(h4_82702, y_82704)})}), Value(0.35), TX(1551), Value(0.4), Value(3.0)}; invoke(t207784, NM(156), SITE(129767), t207785, uint32_t(5)); }); });
(void)({ const Value t207786 = D9_82700; ({ const Value t207787[] = {({ const Value t207788 = D9_82700; ({ Arr* t207789 = array(2); spread(t207789, e_82706); t207789->push(Value(2.0)); const Value t207789r = invoke(t207788, NM(40), SITE(129768), t207789->a, uint32_t(t207789->n)); keep(t207789); t207789r; }); }), TX(1408), Value(1.0), Value(6.0)}; invoke(t207786, NM(154), SITE(129769), t207787, uint32_t(4)); }); });
(void)({ const Value t207790 = D9_82700; ({ const Value t207791[] = {({ const Value t207792 = D9_82700; ({ Arr* t207793 = array(2); spread(t207793, e_82706); t207793->push(Value(2.0)); const Value t207793r = invoke(t207792, NM(40), SITE(129770), t207793->a, uint32_t(t207793->n)); keep(t207793); t207793r; }); }), Value(0.3), TX(2318), Value(0.8), Value(6.0)}; invoke(t207790, NM(306), SITE(129771), t207791, uint32_t(5)); }); });
return undefined;
}
// after 124247
Value w14036(const Call& c) { (void)c;     Value D9_82719 = c[0]; Value P14_82720 = c[1]; Value far6_82721 = c[2]; 
if (truthy(far6_82721)) {
return undefined;
}

(void)({ const Value t207837 = P14_82720; ({ const Value t207838[] = {f14037(1.7, D9_82719), TX(1408)}; invoke(t207837, NM(154), SITE(129791), t207838, uint32_t(2)); }); });
(void)({ const Value t207839 = P14_82720; ({ const Value t207840[] = {f14037(1.7, D9_82719), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t207839, NM(156), SITE(129792), t207840, uint32_t(4)); }); });
return undefined;
}
// also 124470
Value w14048(const Call& c) { (void)c;     Value P14_82754 = c[0]; Value near11_82755 = c[1]; Value far6_82756 = c[2]; 
Value r_82757 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t208072 = P14_82754; ({ const Value t208073[] = {({ const Value t208074 = far6_82756; ({ const Value t208075[] = {({ const Value t208078 = ({ const Value t208076 = far6_82756; ({ const Value t208077[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t208076, NM(40), SITE(129900), t208077, uint32_t(3)); }); }); ({ const Value t208079[] = {Value(function(w14049, "", 2, {r_82757}, 2))}; invoke(t208078, NM(41), SITE(129901), t208079, uint32_t(1)); }); })}; invoke(t208074, NM(571), SITE(129902), t208075, uint32_t(1)); }); }), TX(2336)}; invoke(t208072, NM(154), SITE(129903), t208073, uint32_t(2)); }); });
(void)({ const Value t208080 = P14_82754; ({ const Value t208081[] = {({ const Value t208082 = far6_82756; ({ const Value t208083[] = {({ const Value t208086 = ({ const Value t208084 = far6_82756; ({ const Value t208085[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t208084, NM(40), SITE(129904), t208085, uint32_t(3)); }); }); ({ const Value t208087[] = {Value(function(w14050, "", 2, {r_82757}, 2))}; invoke(t208086, NM(41), SITE(129905), t208087, uint32_t(1)); }); })}; invoke(t208082, NM(571), SITE(129906), t208083, uint32_t(1)); }); }), TX(1408)}; invoke(t208080, NM(154), SITE(129907), t208081, uint32_t(2)); }); });
for (Walk t208088(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t208088.next();) { Value y_82762 = t208088.now();
(void)({ const Value t208089 = P14_82754; ({ const Value t208090[] = {({ const Value t208091 = far6_82756; ({ const Value t208092[] = {listed({listed({Value(({ Value t208093 = element(r_82757, 0.0); (num(t208093) - std::sqrt((9.6 - (num(y_82762) * num(y_82762))))); })), add(element(r_82757, 1.0), y_82762)}), listed({({ Value t208094 = element(r_82757, 0.0); add(t208094, Value(std::sqrt((9.6 - (num(y_82762) * num(y_82762)))))); }), add(element(r_82757, 1.0), y_82762)})}), Value(false)}; invoke(t208091, NM(571), SITE(129908), t208092, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t208089, NM(156), SITE(129909), t208090, uint32_t(4)); }); });
}
return undefined;
}
// ENGINES 126020
Value w14180(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_3724;
}
// clip 126284
Value w14265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83296 = c[0]; Value b_83297 = c[1]; Value w_83298 = c[2]; Value h4_83299 = c[3]; Value f3_83300 = c[4]; Value t209996 = c[5]; if (t209996.undef()) t209996 = Value(0.0); Value r_83301 = t209996; 
Value x_83302 = get(self, NM(0), SITE(131101));
(void)({ const Value t209997 = x_83302; invoke(t209997, NM(54), SITE(131102), nullptr, uint32_t(0)); });
(void)({ const Value t209998 = x_83302; invoke(t209998, NM(132), SITE(131103), nullptr, uint32_t(0)); });
if (truthy(r_83301)) { (void)({ const Value t209999 = x_83302; ({ const Value t210000[] = {a2_83296, b_83297, w_83298, h4_83299, r_83301}; invoke(t209999, NM(1468), SITE(131104), t210000, uint32_t(5)); }); });
 } else { (void)({ const Value t210001 = x_83302; ({ const Value t210002[] = {a2_83296, b_83297, w_83298, h4_83299}; invoke(t210001, NM(227), SITE(131105), t210002, uint32_t(4)); }); });
 }
(void)({ const Value t210003 = x_83302; invoke(t210003, NM(254), SITE(131106), nullptr, uint32_t(0)); });
(void)({ const Value t210004[] = {self}; call(f3_83300, undefined, t210004, uint32_t(1)); });
(void)({ const Value t210005 = x_83302; invoke(t210005, NM(61), SITE(131107), nullptr, uint32_t(0)); });
return undefined;
}
// brick 126936
Value w14343(const Call& c) { (void)c;     Value p_83560 = c[0]; Value t210884 = c[1]; if (t210884.undef()) t210884 = TX(3486); Value c2_83561 = t210884; 
(void)({ const Value t210885 = p_83560; ({ const Value t210886[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_83561}; invoke(t210885, NM(97), SITE(131587), t210886, uint32_t(5)); }); });
(void)({ const Value t210887 = p_83560; ({ const Value t210888[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5024), Value(0.008)}; invoke(t210887, NM(156), SITE(131588), t210888, uint32_t(3)); }); });
return undefined;
}
// plan 127134
Value w14368(const Call& c) { (void)c;     Value i_83606 = c[0]; Value wide3_83607 = c[1]; Value G14_83608 = c[2]; 
return made(SHAPE(1982), {Value(array()), Value(object()), get(G14_83608, NM(99), SITE(131632)), Value((num(get(G14_83608, NM(99), SITE(131633))) - 2.3)), add(get(G14_83608, NM(99), SITE(131634)), Value(2.3)), add(get(G14_83608, NM(99), SITE(131635)), Value(2.6)), add(get(G14_83608, NM(99), SITE(131636)), Value(0.5))});
}
// boxGoes 128570
Value w14488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_84109 = c[0]; 
Value x_84110 = get(self, NM(297), SITE(132463)); Value v_84111 = get(self, NM(141), SITE(132464)); bool chain2_84112 = (equal(get(self, NM(9), SITE(132465)), TX(1209)) || equal(get(self, NM(9), SITE(132466)), TX(3597)));
(void)({ const Value t212174 = made(SHAPE(2004), {mode_84109, Value(0.0), Value(chain2_84112), Value(0.05)}); set(self, NM(204), t212174, SITE(132467)); t212174; });
if (equal(mode_84109, Value(1.0))) {
{
{ double n3_84113 = 0.0;
for (; (n3_84113 < 7.0); (n3_84113 = (n3_84113 + 1.0))) {
(void)({ const Value t212176 = self; ({ const Value t212177[] = {get(G.BIT_3059, NM(2929), SITE(132468)), ({ Value t212178 = add(x_84110, Value((num(get(self, NM(1087), SITE(132469))) * 0.5))); add(t212178, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_84111) * num(({ const Value t212179[] = {Value(0.7), Value(1.0)}; call(G.between3_3053, undefined, t212179, uint32_t(2)); })))), ({ const Value t212180[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3053, undefined, t212180, uint32_t(2)); }), ({ const Value t212181[] = {Value(0.02), Value(0.05)}; call(G.between3_3053, undefined, t212181, uint32_t(2)); }), Value(0.03)}; invoke(t212176, NM(2928), SITE(132470), t212177, uint32_t(7)); }); });
} }
(void)({ const Value t212187 = ({ const Value t212182 = self; ({ const Value t212183[] = {get(G.BIT_3059, NM(57), SITE(132471)), add(x_84110, Value((num(get(self, NM(1087), SITE(132472))) * 0.5))), Value(0.2), Value(({ double t212186 = (num(v_84111) * 0.8); (t212186 + (truthy(({ const Value t212185 = get(self, NM(838), SITE(132473)); truthy(t212185) ? t212185 : Value(less(v_84111, Value(3.0), 0)); })) ? (-num(({ const Value t212184[] = {Value(0.9), Value(1.5)}; call(G.between3_3053, undefined, t212184, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(9), SITE(132474)), TX(1268)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t212182, NM(2928), SITE(132475), t212183, uint32_t(8)); }); }); set(self, NM(57), t212187, SITE(132476)); t212187; });
(void)({ const double t212188 = Jmax(num(get(self, NM(2056), SITE(132477))), 0.6); set(self, NM(2056), Value(t212188), SITE(132478)); t212188; });
}
}
if ((equal(mode_84109, Value(2.0)) && chain2_84112)) {
(void)({ const Value t212189 = self; ({ const Value t212190[] = {get(G.BIT_3059, NM(3208), SITE(132479)), add(x_84110, Value((num(get(self, NM(1087), SITE(132480))) * 0.4))), Value(0.3), Value((num(v_84111) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t212189, NM(2928), SITE(132481), t212190, uint32_t(7)); }); });
}
if (equal(mode_84109, Value(3.0))) {
(void)({ const double t212191 = 1.0; set(self, NM(3183), Value(t212191), SITE(132482)); t212191; });
}
(void)({ const Value t212192 = get(self, NM(2268), SITE(132483)); const Value t212194 = get(t212192, NM(3201), SITE(132484)); const Value t212195 = add(t212194, Value((equal(mode_84109, Value(2.0)) ? (-0.6) : (-0.3)))); set(t212192, NM(3201), t212195, SITE(132485)); t212195; });
return undefined;
}
// function 129842
Value w14572(const Call& c) { (void)c;     Value h4_84787 = c[0]; 
return h4_84787;
}
// saw 132028
Value w14782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2168), SITE(137386)))) {
return undefined;
}
Value c2_85840 = ({ Value t217478 = get(get(self, NM(3283), SITE(137387)), NM(1363), SITE(137388)); element(t217478, get(self, NM(78), SITE(137389))); }); Value car3_85841 = ({ const Value t217479 = self; invoke(t217479, NM(898), SITE(137390), nullptr, uint32_t(0)); });
(void)({ const Value t217480 = get(self, NM(2168), SITE(137391)); ({ const Value t217481[] = {car3_85841, get(car3_85841, NM(1750), SITE(137392)), get(car3_85841, NM(2159), SITE(137393)), get(({ Value t217482 = get(c2_85840, NM(1300), SITE(137394)); element(t217482, get(get(get(self, NM(3283), SITE(137395)), NM(3301), SITE(137396)), NM(1300), SITE(137397))); }), NM(1871), SITE(137398))}; invoke(t217480, NM(271), SITE(137399), t217481, uint32_t(4)); }); });
return undefined;
}
// function 132596
Value w14820(const Call& c) { (void)c;     Value p_85931 = c[0]; 
return Value(!equal(get(p_85931, NM(3359), SITE(137844)), Value(2.0)));
}
// walking 132649
Value w14823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_85941 = get(get(self, NM(2961), SITE(137908)), NM(3337), SITE(137909)); Value W6_85942 = get(self, NM(1010), SITE(137910));
if (less(get(self, NM(1999), SITE(137911)), Value(0.0), 1)) {
return ({ const Value t218036 = self; invoke(t218036, NM(3356), SITE(137912), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t218037 = get(get(self, NM(907), SITE(137913)), NM(823), SITE(137914)); !truthy(t218037) ? t218037 : get(get(self, NM(907), SITE(137915)), NM(1915), SITE(137916)); }))) {
return (truthy(({ const Value t218044 = ({ const Value t218040 = get(self, NM(418), SITE(137918)); ({ const Value t218041[] = {Value(function(w14824, "", 1, {}, 2))}; invoke(t218040, NM(8), SITE(137919), t218041, uint32_t(1)); }); }); truthy(t218044) ? t218044 : ({ const Value t218042 = get(self, NM(1323), SITE(137920)); ({ const Value t218043[] = {Value(function(w14825, "", 1, {}, 2))}; invoke(t218042, NM(8), SITE(137921), t218043, uint32_t(1)); }); }); })) ? null : ({ const Value t218038 = self; ({ const Value t218039[] = {Value(0.7), Value(2.0), TX(955), made(SHAPE(2067), {Value(0.35), Value(0.5)})}; invoke(t218038, NM(3346), SITE(137917), t218039, uint32_t(4)); }); }));
}
if (truthy(({ const Value t218045 = get(get(self, NM(907), SITE(137922)), NM(1211), SITE(137923)); truthy(t218045) ? t218045 : get(get(self, NM(907), SITE(137924)), NM(921), SITE(137925)); }))) {
return ({ const Value t218046 = self; invoke(t218046, NM(3356), SITE(137926), nullptr, uint32_t(0)); });
}
(void)({ const Value t218047 = self; ({ const Value t218048[] = {Value(0.8), Value(1.0), TX(712), made(SHAPE(2067), {Value(0.4), Value(0.6)})}; invoke(t218047, NM(3346), SITE(137927), t218048, uint32_t(4)); }); });
(void)({ const Value t218049 = self; ({ const Value t218050[] = {Value(0.7), Value(1.0), ((less(e_85941, Value(1.0), 1) && less(W6_85942, Value(0.4), 1)) ? listed({TX(13470), TX(955)}) : TX(955)), made(SHAPE(2067), {Value(0.4), Value(4.0)})}; invoke(t218049, NM(3346), SITE(137928), t218050, uint32_t(4)); }); });
(void)({ const Value t218051 = self; ({ const Value t218052[] = {Value((num(W6_85942) * 0.5)), Value(1.0), listed({TX(1203), TX(13459), TX(925)}), made(SHAPE(2064), {Value((7.0 + (2.0 * num(({ const Value t218053 = self; invoke(t218053, NM(1274), SITE(137929), nullptr, uint32_t(0)); })))))})}; invoke(t218051, NM(3346), SITE(137930), t218052, uint32_t(4)); }); });
return undefined;
}
// function 133247
Value w14906(const Call& c) { (void)c;     Value e_86213 = c[0]; 
return Value(({ double t219074 = (({ double t219073 = ({ Value t219070 = ({ const Value t219066 = e_86213; ({ const Value t219067[] = {TX(1708), TX(1654), TX(44)}; invoke(t219066, NM(6), SITE(138916), t219067, uint32_t(3)); }); }); (num(t219070) * num(({ const Value t219068 = e_86213; ({ const Value t219069[] = {Value((-4.0)), Value(2.0)}; invoke(t219068, NM(350), SITE(138917), t219069, uint32_t(2)); }); }))); }); (t219073 * num(add(({ const Value t219071 = e_86213; ({ const Value t219072[] = {Value(60.0), Value(200.0)}; invoke(t219071, NM(368), SITE(138918), t219072, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t219074 * double(less(get(e_86213, NM(155), SITE(138919)), Value(2000.0), 0))); }));
}
// function 133253
Value w14912(const Call& c) { Globals& G = *now_; (void)c;     Value e_86219 = c[0]; 
return Value(({ double t219126 = ({ double t219125 = ({ Value t219122 = ({ const Value t219119[] = {e_86219, TX(1879), TX(13487), TX(6068), TX(6067), TX(148)}; call(G.at9_3975, undefined, t219119, uint32_t(6)); }); (num(t219122) * num(({ const Value t219120 = e_86219; ({ const Value t219121[] = {Value((-3.0)), Value(2.0)}; invoke(t219120, NM(350), SITE(138941), t219121, uint32_t(2)); }); }))); }); (t219125 * num(({ const Value t219123 = e_86219; ({ const Value t219124[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t219123, NM(368), SITE(138942), t219124, uint32_t(3)); }); }))); }); (t219126 * (truthy(get(e_86219, NM(2879), SITE(138943))) ? 0.5 : 1.0)); }));
}
// function 133357
Value w15010(const Call& c) { (void)c;     Value e_86317 = c[0]; 
return Value(({ double t219816 = ({ Value t219814 = ({ const Value t219811 = e_86317; ({ const Value t219812[] = {TX(7380), TX(168), TX(13171), TX(97)}; invoke(t219811, NM(6), SITE(139282), t219812, uint32_t(4)); }); }); (num(t219814) * (truthy(({ const Value t219813 = get(e_86317, NM(1290), SITE(139283)); truthy(t219813) ? t219813 : Value(less(get(e_86317, NM(69), SITE(139284)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t219816 * num(({ Value t219815 = get(e_86317, NM(292), SITE(139285)); add(t219815, Value((0.7 * num(get(e_86317, NM(3415), SITE(139286)))))); }))); }));
}
// function 133407
Value w15056(const Call& c) { Globals& G = *now_; (void)c;     Value e_86363 = c[0]; 
return Value((({ double t220224 = ({ Value t220222 = ({ const Value t220220[] = {e_86363, TX(97), TX(1763), TX(7605), TX(1881), TX(13507)}; call(G.at9_3975, undefined, t220220, uint32_t(6)); }); (num(t220222) * num(({ const Value t220221[] = {e_86363, Value(13.5), Value(19.0)}; call(G.hours_3976, undefined, t220221, uint32_t(3)); }))); }); (t220224 * num(({ const Value t220223[] = {get(e_86363, NM(70), SITE(139455)), Value(20.0), Value(26.0)}; call(G.up3_3973, undefined, t220223, uint32_t(3)); }))); }) * 0.4));
}
// vacuum 134181
Value w15337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86840 = c[0]; 
Value t_86841 = get(self, NM(93), SITE(141027));
if (truthy(({ const Value t222480 = ({ const bool t222479 = less(get(self, NM(497), SITE(141028)), Value(40.0), 0); t222479 ? Value(t222479) : get(o_86840, NM(2178), SITE(141029)); }); truthy(t222480) ? t222480 : Value(less(get(o_86840, NM(173), SITE(141030)), Value(0.0), 1)); }))) {
{
(void)({ const double t222482 = ({ Value t222481 = get(self, NM(1494), SITE(141031)); Jmax(num(t222481), num(add(t_86841, Value(30.0)))); }); set(self, NM(1494), Value(t222482), SITE(141032)); t222482; });
return undefined;
}
}
if (less(t_86841, get(self, NM(1494), SITE(141033)), 0)) {
return undefined;
}
Value k_86842 = (less(({ const Value t222484 = self; invoke(t222484, NM(1274), SITE(141035), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(13563) : (less(({ const Value t222483 = self; invoke(t222483, NM(1274), SITE(141034), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(13564) : TX(13565))); Value L2_86843 = ({ const Value t222485 = self; ({ const Value t222486[] = {k_86842}; invoke(t222485, NM(3444), SITE(141036), t222486, uint32_t(1)); }); });
(void)({ const Value t222489 = ({ Value t222488 = add(t_86841, Value(75.0)); add(t222488, Value((150.0 * num(({ const Value t222487 = self; invoke(t222487, NM(1274), SITE(141037), nullptr, uint32_t(0)); }))))); }); set(self, NM(1494), t222489, SITE(141038)); t222489; });
if (!truthy(lengthOf(L2_86843, SITE(141039)))) {
return undefined;
}
Value c2_86844 = element(L2_86843, double(i32(({ Value t222491 = ({ const Value t222490 = self; invoke(t222490, NM(1274), SITE(141040), nullptr, uint32_t(0)); }); (num(t222491) * num(lengthOf(L2_86843, SITE(141041)))); })) | i32(0.0)));
(void)({ Value t222493; t222493 = ({ const Value t222494 = get(self, NM(80), SITE(141042)); const Value t222495 = get(t222494, NM(3372), SITE(141043)); if (t222495.none()) goto L222492; ({ const Value t222496[] = {c2_86844, element(made(SHAPE(2101), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_86842), Value(!equal(k_86842, TX(13563)))}; call(t222495, t222494, t222496, uint32_t(3)); }); }); L222492: t222493; });
(void)({ Value t222498; t222498 = ({ const Value t222499 = self; const Value t222500 = get(t222499, NM(1802), SITE(141044)); if (t222500.none()) goto L222497; ({ const Value t222501[] = {made(SHAPE(2102), {t_86841, c2_86844})}; call(t222500, t222499, t222501, uint32_t(1)); }); }); L222497: t222498; });
return undefined;
}
// function 134770
Value w15396(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0];  Value k2_87083 = c[0]; 
return element(element(H5_87068, k2_87083), 0.0);
}
// clock6 135505
Value w15469(const Call& c) { (void)c;      
return Value((num(({ const Value t224518 = global(NM(486), SITE(142996)); invoke(t224518, NM(907), SITE(142997), nullptr, uint32_t(0)); })) / 1000.0));
}
// has 135791
Value w15514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_87553 = c[0]; 
return ({ const Value t224886 = ({ const Value t224884 = global(NM(2), SITE(143335)); ({ const Value t224885[] = {get(self, NM(141), SITE(143336))}; invoke(t224884, NM(1114), SITE(143337), t224885, uint32_t(1)); }); }); ({ const Value t224887[] = {Value(function(w15515, "", 1, {g_87553}, 2))}; invoke(t224886, NM(8), SITE(143338), t224887, uint32_t(1)); }); });
}
// function 135999
Value w15556(const Call& c) { (void)c;   const Value d_87650 = c.fn->held_()[0];  Value n3_87651 = c[0]; Value q2_87652 = c[1]; 
return Value((((num(n3_87651) * num(element(get(d_87650, NM(28), SITE(143574)), q2_87652))) * M_PI) / 30000.0));
}
// foot7 136251
Value f15582(Value a2_87793, Value b_87794, Value l_87795, Value al_87796, Value x_87763, Value k_87766) { if (missing(al_87796)) al_87796 = Value(0.4); 
return ({ double t225826 = Jmax(2.0, (0.07 * num(k_87766))); f1825(x_87763, a2_87793, b_87794, l_87795, Value(t225826), listed({Value(8.0), Value(12.0), Value(14.0)}), al_87796); });
}
Value w15582(const Call& c) { (void)c; const Value x_87763 = c.fn->held_()[0]; const Value k_87766 = c.fn->held_()[1]; return Value(f15582(c[0], c[1], c[2], c[3], x_87763, k_87766)); }
// function 137411
Value w15660(const Call& c) { (void)c;   const Value s2_88358 = c.fn->held_()[0];  Value q2_88384 = c[0]; 
return Value(less(get(q2_88384, NM(81), SITE(145447)), s2_88358, 2));
}
// put5 138504
Value f15759(double y2_88783, Value L2_88784, Value x_88694, double W0_88781, Value l0_88780, double H5_88705) { 

while ((less(lengthOf(L2_88784, SITE(147143)), Value(2.0), 1) && less(f15760(L2_88784, x_88694), Value(W0_88781), 1))) {
(void)({ const Value t228656 = L2_88784; ({ const Value t228657[] = {(less(({ const Value t228660 = L2_88784; ({ const Value t228661[] = {Value(function(w15762, "", 1, {}, 2))}; invoke(t228660, NM(475), SITE(147145), t228661, uint32_t(1)); }); }), Value(0.0), 0) ? Value(1.0) : ({ const Value t228658 = L2_88784; ({ const Value t228659[] = {Value(function(w15763, "", 1, {}, 2))}; invoke(t228658, NM(475), SITE(147144), t228659, uint32_t(1)); }); })), Value(1.0)}; invoke(t228656, NM(284), SITE(147146), t228657, uint32_t(2)); }); });
}
Value W6_88786 = ({ const Value t228662 = L2_88784; ({ const Value t228663[] = {Value(function(w15764, "", 1, {x_88694}, 2))}; invoke(t228662, NM(41), SITE(147147), t228663, uint32_t(1)); }); }); double gap3_88787 = ({ double t228666 = (W0_88781 - num(({ const Value t228664 = W6_88786; ({ const Value t228665[] = {Value(function(w15765, "", 2, {}, 2)), Value(0.0)}; invoke(t228664, NM(473), SITE(147148), t228665, uint32_t(2)); }); }))); (t228666 / (num(lengthOf(L2_88784, SITE(147149))) - 1.0)); });
Box* X_88788 = box(l0_88780);
(void)({ const Value t228667 = L2_88784; ({ const Value t228668[] = {Value(function(w15766, "", 2, {Value(y2_88783), Value(H5_88705), x_88694, Value(reinterpret_cast<uint64_t>(X_88788), 0), W6_88786, Value(gap3_88787)}, 2))}; invoke(t228667, NM(12), SITE(147150), t228668, uint32_t(1)); }); });
return undefined;
}
// poll 138694
Value w15790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88840 = c[0]; 
Value p_88841 = ({ const Value t228844 = self; invoke(t228844, NM(326), SITE(147300), nullptr, uint32_t(0)); });
if (!truthy(p_88841)) {
{
if (truthy(get(self, NM(171), SITE(147301)))) {
{
(void)({ const bool t228845 = false; set(self, NM(171), Value(t228845), SITE(147302)); t228845; });
(void)({ const Value t228846 = self; invoke(t228846, NM(3578), SITE(147303), nullptr, uint32_t(0)); });
(void)({ const Value t228847 = get(self, NM(155), SITE(147304)); ({ const Value t228848[] = {Value(false)}; invoke(t228847, NM(1094), SITE(147305), t228848, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(171), SITE(147306))) || ({ Value t228849 = get(p_88841, NM(1), SITE(147307)); !equal(t228849, get(self, NM(1), SITE(147308))); }))) {
{
(void)({ const Value t228850 = get(p_88841, NM(1), SITE(147309)); set(self, NM(1), t228850, SITE(147310)); t228850; });
(void)({ const bool t228851 = true; set(self, NM(171), Value(t228851), SITE(147311)); t228851; });
(void)({ const bool t228852 = equal(get(p_88841, NM(3579), SITE(147312)), TX(13783)); set(self, NM(2383), Value(t228852), SITE(147313)); t228852; });
(void)({ const Value t228853 = Value(object()); set(self, NM(433), t228853, SITE(147314)); t228853; });
(void)({ const Value t228854 = get(p_88841, NM(3577), SITE(147315)); ({ const Value t228855[] = {Value(function(w15791, "", 2, {self}, 2))}; invoke(t228854, NM(12), SITE(147316), t228855, uint32_t(1)); }); });
(void)({ const Value t228856 = Value(object()); set(self, NM(1205), t228856, SITE(147317)); t228856; });
(void)({ const Value t228859 = ({ const Value t228857 = get(p_88841, NM(2393), SITE(147318)); ({ const Value t228858[] = {Value(function(w15792, "", 1, {}, 2))}; invoke(t228857, NM(41), SITE(147319), t228858, uint32_t(1)); }); }); set(self, NM(3580), t228859, SITE(147320)); t228859; });
(void)({ const Value t228860 = get(self, NM(155), SITE(147321)); ({ const Value t228861[] = {Value(true)}; invoke(t228860, NM(1094), SITE(147322), t228861, uint32_t(1)); }); });
}
}
Value now3_88842 = Value(object()); Value code_88843 = Value(function(w15793, "code", 1, {p_88841, self}, 2));
if (truthy(get(self, NM(822), SITE(147323)))) {
{
(void)({ const Value t228863 = self; Value t228862 = get(t228863, NM(799), SITE(147324)); if (!truthy(t228862)) { t228862 = made(SHAPE(2216), {({ const Value t228864 = get(p_88841, NM(2393), SITE(147326)); ({ const Value t228865[] = {Value(function(w15794, "", 1, {}, 2))}; invoke(t228864, NM(41), SITE(147327), t228865, uint32_t(1)); }); }), ({ Arr* t228866 = array(1); spread(t228866, get(p_88841, NM(3577), SITE(147328))); Value{t228866}; })}); set(t228863, NM(799), t228862, SITE(147325)); } t228862; });
Box* hit2_88849 = box(null);
(void)({ const Value t228867 = get(p_88841, NM(2393), SITE(147329)); ({ const Value t228868[] = {Value(function(w15795, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_88849), 0), self}, 2))}; invoke(t228867, NM(12), SITE(147330), t228868, uint32_t(1)); }); });
(void)({ const Value t228869 = get(p_88841, NM(3577), SITE(147331)); ({ const Value t228870[] = {Value(function(w15796, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_88849), 0), self}, 2))}; invoke(t228869, NM(12), SITE(147332), t228870, uint32_t(1)); }); });
if (truthy(hit2_88849->v)) {
{
Value f3_88855 = get(self, NM(822), SITE(147333));
(void)({ const Value t228871 = null; set(self, NM(822), t228871, SITE(147334)); t228871; });
(void)({ const bool t228872 = true; set(self, NM(474), Value(t228872), SITE(147335)); t228872; });
(void)({ const Value t228873[] = {hit2_88849->v}; call(f3_88855, undefined, t228873, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(155), SITE(147336)), NM(180), SITE(147337)))) {
{
Value l_88856 = ({ const Value t228878 = ({ const Value t228876 = ({ const Value t228874 = get(p_88841, NM(2393), SITE(147338)); ({ const Value t228875[] = {Value(function(w15797, "", 2, {}, 2))}; invoke(t228874, NM(41), SITE(147339), t228875, uint32_t(1)); }); }); ({ const Value t228877[] = {Value(function(w15798, "", 1, {}, 2))}; invoke(t228876, NM(4), SITE(147340), t228877, uint32_t(1)); }); }); invoke(t228878, NM(42), SITE(147341), nullptr, uint32_t(0)); });
if (!equal(l_88856, get(self, NM(180), SITE(147342)))) {
{
(void)({ const Value t228879 = l_88856; set(self, NM(180), t228879, SITE(147343)); t228879; });
(void)({ const Value t228880 = get(self, NM(155), SITE(147344)); ({ const Value t228881[] = {(truthy(l_88856) ? ({ const Value t228882 = l_88856; ({ const Value t228883[] = {TX(25)}; invoke(t228882, NM(45), SITE(147345), t228883, uint32_t(1)); }); }) : Value(array()))}; invoke(t228880, NM(180), SITE(147346), t228881, uint32_t(1)); }); });
}
}
}
}
Value any2_88844 = ({ const Value t228884 = get(p_88841, NM(2393), SITE(147347)); ({ const Value t228885[] = {Value(function(w15799, "", 1, {}, 2))}; invoke(t228884, NM(8), SITE(147348), t228885, uint32_t(1)); }); });
if (truthy(get(self, NM(474), SITE(147349)))) {
{
if (truthy(any2_88844)) {
return undefined;
}
(void)({ const bool t228886 = false; set(self, NM(474), Value(t228886), SITE(147350)); t228886; });
}
}
if (truthy(({ const Value t228887 = get(self, NM(155), SITE(147351)); invoke(t228887, NM(2246), SITE(147352), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3581), SITE(147353)))) {
{
(void)({ const bool t228888 = true; set(self, NM(3581), Value(t228888), SITE(147354)); t228888; });
(void)({ const Value t228889 = self; invoke(t228889, NM(3578), SITE(147355), nullptr, uint32_t(0)); });
(void)({ const Value t228890 = any2_88844; set(self, NM(474), t228890, SITE(147356)); t228890; });
if (truthy(any2_88844)) {
return undefined;
}
}
}
(void)({ const Value t228891 = self; ({ const Value t228892[] = {p_88841, dt_88840}; invoke(t228891, NM(2246), SITE(147357), t228892, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3581), SITE(147358)))) {
{
(void)({ const bool t228893 = false; set(self, NM(3581), Value(t228893), SITE(147359)); t228893; });
(void)({ const Value t228894 = Value(object()); set(self, NM(1205), t228894, SITE(147360)); t228894; });
(void)({ const Value t228895 = any2_88844; set(self, NM(474), t228895, SITE(147361)); t228895; });
if (truthy(any2_88844)) {
return undefined;
}
}
}
for (Walk t228896(listed({TX(4426), TX(4490)})); t228896.next();) { Value n3_88861 = t228896.now();
{
Value v_88862 = ({ const Value t228897 = self; ({ const Value t228898[] = {p_88841, n3_88861, dt_88840}; invoke(t228897, NM(3582), SITE(147362), t228898, uint32_t(3)); }); });
if (((std::fabs((num(v_88862) - num(({ const Value t228899 = element(get(self, NM(141), SITE(147363)), n3_88861); truthy(t228899) ? t228899 : Value(0.0); })))) > 0.004) || (!equal(v_88862, element(get(self, NM(141), SITE(147364)), n3_88861)) && (equal(v_88862, Value(0.0)) || equal(v_88862, Value(1.0)))))) {
{
(void)({ const Value t228900 = v_88862; put(get(self, NM(141), SITE(147365)), n3_88861, t228900); t228900; });
(void)({ const Value t228901 = get(self, NM(155), SITE(147366)); ({ const Value t228902[] = {n3_88861, v_88862}; invoke(t228901, NM(517), SITE(147367), t228902, uint32_t(2)); }); });
}
}
}
}
{
Value v_88863 = ({ const Value t228903[] = {Value(((num(({ const Value t228904 = self; ({ const Value t228905[] = {p_88841, get(get(self, NM(41), SITE(147368)), NM(522), SITE(147369))}; invoke(t228904, NM(1593), SITE(147370), t228905, uint32_t(2)); }); })) - 0.12) / 0.8))}; call(G.clamp26_4113, undefined, t228903, uint32_t(1)); });
if (((std::fabs((num(v_88863) - num(({ const Value t228906 = get(get(self, NM(141), SITE(147371)), NM(522), SITE(147372)); truthy(t228906) ? t228906 : Value(0.0); })))) > 0.02) || (!equal(v_88863, ({ const Value t228907 = get(get(self, NM(141), SITE(147373)), NM(522), SITE(147374)); truthy(t228907) ? t228907 : Value(0.0); })) && (equal(v_88863, Value(0.0)) || equal(v_88863, Value(1.0)))))) {
{
(void)({ const Value t228908 = v_88863; set(get(self, NM(141), SITE(147375)), NM(522), t228908, SITE(147376)); t228908; });
(void)({ const Value t228909 = get(self, NM(155), SITE(147377)); ({ const Value t228910[] = {TX(4336), v_88863}; invoke(t228909, NM(517), SITE(147378), t228910, uint32_t(2)); }); });
}
}
}
for (Keys t228911(get(self, NM(41), SITE(147379))); t228911.next();) { Value a2_88864 = t228911.now();
if (((!equal(a2_88864, TX(4426)) && !equal(a2_88864, TX(4490))) && !equal(a2_88864, TX(4336)))) {
{
(void)({ const Value t228913 = ({ const Value t228912[] = {element(get(self, NM(41), SITE(147380)), a2_88864)}; call(code_88843, undefined, t228912, uint32_t(1)); }); put(now3_88842, a2_88864, t228913); t228913; });
if (truthy(({ const Value t228914 = element(now3_88842, a2_88864); !truthy(t228914) ? t228914 : Value(!truthy(element(get(self, NM(1205), SITE(147381)), a2_88864))); }))) {
(void)({ Value t228916; t228916 = ({ const Value t228917 = element(get(get(self, NM(155), SITE(147382)), NM(1868), SITE(147383)), a2_88864); if (t228917.none()) goto L228915; const Value t228918 = get(t228917, NM(730), SITE(147384)); if (t228918.none()) goto L228915; call(t228918, t228917, nullptr, uint32_t(0)); }); L228915: t228916; });
}
if (truthy(({ const bool t228919 = !truthy(element(now3_88842, a2_88864)); !t228919 ? Value(t228919) : element(get(self, NM(1205), SITE(147385)), a2_88864); }))) {
(void)({ Value t228921; t228921 = ({ const Value t228922 = element(get(get(self, NM(155), SITE(147386)), NM(1868), SITE(147387)), a2_88864); if (t228922.none()) goto L228920; const Value t228923 = get(t228922, NM(603), SITE(147388)); if (t228923.none()) goto L228920; call(t228923, t228922, nullptr, uint32_t(0)); }); L228920: t228921; });
}
}
}
}
(void)({ const Value t228924 = now3_88842; set(self, NM(1205), t228924, SITE(147389)); t228924; });
return undefined;
}
// grown 139664
Value w15850(const Call& c) { (void)c;     Value x_88989 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t229214 = get(x_88989, NM(192), SITE(147607)); !t229214.none() ? t229214 : Value(1.0); })))));
}
// text 140379
Value w15975(const Call& c) { (void)c;      
return TX(13833);
}
// title 140395
Value w16022(const Call& c) { (void)c;      
return TX(13864);
}
// gear 140812
Value w16085(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89379 = c[0]; Value k_89380 = c[1]; Value id_89381 = c[2]; 
(void)({ const Value t230199[] = {s2_89379}; call(G.free2_4290, undefined, t230199, uint32_t(1)); });
Value g_89382 = element(G.GEAR_4227, k_89380);
(void)({ const Value t230200[] = {s2_89379, get(g_89382, NM(452), SITE(148357))}; call(G.cash_4292, undefined, t230200, uint32_t(2)); });
if (equal(get(g_89382, NM(877), SITE(148358)), TX(2701))) {
{
(void)({ const Value t230201[] = {Value(!truthy(element(get(s2_89379, NM(57), SITE(148359)), k_89380))), TX(13946)}; call(G.need2_4289, undefined, t230201, uint32_t(2)); });
if (truthy(get(g_89382, NM(1849), SITE(148360)))) {
(void)({ const Value t230202[] = {s2_89379, get(g_89382, NM(1849), SITE(148361))}; call(G.evening_4291, undefined, t230202, uint32_t(2)); });
}
(void)({ const bool t230203 = true; put(get(s2_89379, NM(57), SITE(148362)), k_89380, Value(t230203)); t230203; });
}
} else {
{
Value c2_89383 = ({ const Value t230204[] = {s2_89379, id_89381}; call(G.own7_4226, undefined, t230204, uint32_t(2)); });
(void)({ const Value t230205[] = {({ const Value t230206 = c2_89383; !truthy(t230206) ? t230206 : Value(!truthy(element(get(c2_89383, NM(1915), SITE(148363)), k_89380))); }), TX(13947)}; call(G.need2_4289, undefined, t230205, uint32_t(2)); });
(void)({ const double t230207 = 1.0; put(get(c2_89383, NM(1915), SITE(148364)), k_89380, Value(t230207)); t230207; });
}
}
(void)f4379(s2_89379, Value((-num(get(g_89382, NM(452), SITE(148365))))), TX(13948));
if (equal(k_89380, TX(2800))) {
(void)({ const Value t230208[] = {s2_89379, TX(13949), TX(2606)}; call(G.note_4199, undefined, t230208, uint32_t(3)); });
}
return undefined;
}
// final 140846
Value w16088(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89392 = c[0]; Value id_89393 = c[1]; Value fd_89394 = c[2]; Value t230238 = c[3]; if (t230238.undef()) t230238 = TX(2701); Value who4_89395 = t230238; 
(void)({ const Value t230239[] = {s2_89392}; call(G.free2_4290, undefined, t230239, uint32_t(1)); });
Value c2_89396 = ({ const Value t230240[] = {s2_89392, id_89393}; call(G.own7_4226, undefined, t230240, uint32_t(2)); }); Value p_89397 = ({ const Value t230241[] = {({ Value t230243; t230243 = ({ const Value t230244 = c2_89396; if (t230244.none()) goto L230242; get(t230244, NM(78), SITE(148378)); }); L230242: t230243; }), who4_89395}; call(G.finalPrice_4296, undefined, t230241, uint32_t(2)); });
(void)({ const Value t230245[] = {({ const Value t230254 = ({ const Value t230252 = ({ const Value t230249 = ({ const Value t230246 = c2_89396; !truthy(t230246) ? t230246 : Value(!truthy(get(c2_89396, NM(1804), SITE(148379)))); }); !truthy(t230249) ? t230249 : Value(({ Value t230248 = get(c2_89396, NM(892), SITE(148380)); less(t230248, ({ const Value t230247[] = {s2_89392}; call(G.stamp2_4225, undefined, t230247, uint32_t(1)); }), 2); })); }); !truthy(t230252) ? t230252 : ({ const Value t230250 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t230251[] = {Value(num(fd_89394))}; invoke(t230250, NM(241), SITE(148381), t230251, uint32_t(1)); }); }); }); !truthy(t230254) ? t230254 : Value(({ Value t230253 = get(c2_89396, NM(1811), SITE(148382)); !equal(t230253, Value(num(fd_89394))); })); }), TX(13952)}; call(G.need2_4289, undefined, t230245, uint32_t(2)); });
(void)({ const Value t230255[] = {s2_89392, p_89397}; call(G.cash_4292, undefined, t230255, uint32_t(2)); });
if (equal(who4_89395, TX(2701))) {
(void)({ const Value t230256[] = {s2_89392}; call(G.evening_4291, undefined, t230256, uint32_t(1)); });
}
(void)({ double t230257 = (-num(p_89397)); f4379(s2_89392, Value(t230257), (equal(who4_89395, TX(2701)) ? TX(2742) : TX(2755))); });
(void)({ const double t230258 = num(fd_89394); set(c2_89396, NM(1811), Value(t230258), SITE(148383)); t230258; });
return undefined;
}
// stage 141217
Value w16121(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89492 = c[0]; Value v_89493 = c[1]; 
Value e_89494 = get(s2_89492, NM(1899), SITE(148768));
(void)({ const Value t230755[] = {({ const Value t230756 = e_89494; !truthy(t230756) ? t230756 : Value(equal(get(e_89494, NM(1681), SITE(148769)), TX(3061))); }), TX(13911)}; call(G.need2_4289, undefined, t230755, uint32_t(2)); });
if (truthy(({ const bool t230757 = !looseEqual(v_89493, null); !t230757 ? Value(t230757) : get(e_89494, NM(1920), SITE(148770)); }))) {
(void)({ const Value t230758 = G.A2_4293; ({ const Value t230759[] = {s2_89492, v_89493}; invoke(t230758, NM(1921), SITE(148771), t230759, uint32_t(2)); }); });
}
(void)({ const Value t230760 = TX(2795); set(e_89494, NM(988), t230760, SITE(148772)); t230760; });
(void)({ const Value t230761 = TX(494); set(e_89494, NM(1681), t230761, SITE(148773)); t230761; });
return undefined;
}
// function 142322
Value w16194(const Call& c) { (void)c;     Value __89639 = c[0]; Value k_89640 = c[1]; 
return add(TX(3365), k_89640);
}
// function 142333
Value w16204(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89656 = c[0]; 
return ({ const Value t231154[] = {glue({TX(14137), ({ const Value t231155[] = {get(c2_89656, NM(78), SITE(149226))}; call(G.the_4153, undefined, t231155, uint32_t(1)); })}), listed({TX(2686), get(c2_89656, NM(1), SITE(149227))}), made(SHAPE(2256), {glue({get(get(c2_89656, NM(1804), SITE(149228)), NM(37), SITE(149229)), TX(2772), (less(get(get(c2_89656, NM(1804), SITE(149230)), NM(37), SITE(149231)), Value(1.0), 1) ? TX(476) : TX(26)), TX(2684)}), Value(1.0)})}; call(G.ch_4341, undefined, t231154, uint32_t(3)); });
}
// function 142420
Value w16254(const Call& c) { (void)c;   const Value s2_89764 = c.fn->held_()[0];  Value k2_89775 = c[0]; 
return element(get(s2_89764, NM(57), SITE(149918)), k2_89775);
}
// function 142427
Value w16260(const Call& c) { (void)c;     Value x_89781 = c[0]; 
return get(x_89781, NM(154), SITE(149930));
}
// function 142473
Value w16296(const Call& c) { (void)c;   const Value id_89839 = c.fn->held_()[0];  Value x_89844 = c[0]; 
return Value(({ Value t232077 = get(x_89844, NM(1), SITE(150165)); equal(t232077, Value(num(id_89839))); }));
}
// function 142485
Value w16307(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89858 = c.fn->held_()[0];  Value c2_89859 = c[0]; 
return made(SHAPE(2307), {get(element(G.CLASSES_4169, c2_89859), NM(18), SITE(150243)), ({ const Value t232139 = ({ const Value t232137 = f4395(s2_89858, c2_89859); ({ const Value t232138[] = {Value(0.0), Value(10.0)}; invoke(t232137, NM(187), SITE(150244), t232138, uint32_t(2)); }); }); ({ const Value t232140[] = {Value(function(w16308, "", 2, {}, 2))}; invoke(t232139, NM(41), SITE(150245), t232140, uint32_t(1)); }); })});
}
// mixc9 143003
Value w16388(const Call& c) { (void)c;     Value a2_90041 = c[0]; Value b_90042 = c[1]; Value u_90043 = c[2]; 
return ({ const Value t232678 = a2_90041; ({ const Value t232679[] = {Value(function(w16389, "", 2, {b_90042, u_90043}, 2))}; invoke(t232678, NM(41), SITE(150971), t232679, uint32_t(1)); }); });
}
// function 143901
Value w16485(const Call& c) { (void)c;     Value c2_90304 = c[0]; 
if (truthy(({ Value t233331; t233331 = ({ const Value t233332 = get(get(c2_90304, NM(81), SITE(151625)), NM(1417), SITE(151626)); if (t233332.none()) goto L233330; ({ const Value t233333[] = {TX(3616)}; invoke(t233332, NM(241), SITE(151627), t233333, uint32_t(1)); }); }); L233330: t233331; }))) {
return undefined;
}
(void)({ const Value t233334 = get(c2_90304, NM(1459), SITE(151628)); ({ const Value t233335[] = {get(c2_90304, NM(0), SITE(151629)), made(SHAPE(2333), {Value((1200.0 + (900.0 * std::sin((num(get(c2_90304, NM(93), SITE(151630))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t233334, NM(3521), SITE(151631), t233335, uint32_t(2)); }); });
return undefined;
}
// handchain 145055
Value w16656(const Call& c) { (void)c;     Value x_90704 = c[0]; Value a2_90705 = c[1]; Value t_90706 = c[2]; 
return Value(function(w16657, "", 1, {t_90706, x_90704, a2_90705}, 2));
}
// rest 145278
Value w16731(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_4552;
}
// hex11 145312
Value w16756(const Call& c) { (void)c;     Value h4_90818 = c[0]; 
return ({ const Value t234607 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t234608[] = {Value(function(w16757, "", 1, {h4_90818}, 2))}; invoke(t234607, NM(41), SITE(152534), t234608, uint32_t(1)); }); });
}
// fits2 145832
Value w16796(const Call& c) { (void)c;     Value G14_90932 = c[0]; 
return Value(!equal(get(G14_90932, NM(9), SITE(152797)), TX(1268)));
}
// function 146693
Value w16892(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91176 = c[0]; 
const Value t235652 = c2_91176; needObject(t235652); Value P14_91177 = get(t235652, NM(601), SITE(153329)); Value w_91178 = ({ const Value t235653[] = {TX(2701), get(P14_91177, NM(420), SITE(153330)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t235653, uint32_t(3)); }); double x_91179 = (num(get(get(get(P14_91177, NM(6), SITE(153331)), NM(3680), SITE(153332)), NM(0), SITE(153333))) - 0.22);
(void)({ const Value t235656 = ({ const Value t235654 = w_91178; ({ const Value t235655[] = {Value(x_91179), Value(1.1)}; invoke(t235654, NM(886), SITE(153334), t235655, uint32_t(2)); }); }); ({ const Value t235657[] = {Value(1.0)}; invoke(t235656, NM(613), SITE(153335), t235657, uint32_t(1)); }); });
Value t0_91180 = get(w_91178, NM(93), SITE(153336));
(void)({ const Value t235666 = ({ const Value t235664 = ({ const Value t235662 = ({ const Value t235660 = ({ const Value t235658 = w_91178; ({ const Value t235659[] = {TX(166), Value(3.6)}; invoke(t235658, NM(890), SITE(153337), t235659, uint32_t(2)); }); }); ({ const Value t235661[] = {TX(743), Value(1.2)}; invoke(t235660, NM(890), SITE(153338), t235661, uint32_t(2)); }); }); ({ const Value t235663[] = {TX(655), Value(2.6), made(SHAPE(95), {TX(606), TX(14792)})}; invoke(t235662, NM(890), SITE(153339), t235663, uint32_t(3)); }); }); ({ const Value t235665[] = {get(P14_91177, NM(420), SITE(153340)), Value(1.1)}; invoke(t235664, NM(886), SITE(153341), t235665, uint32_t(2)); }); }); invoke(t235666, NM(82), SITE(153342), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91178, NM(93), SITE(153343)), Value(array()), listed({listed({add(t0_91180, Value(0.2)), TX(912), Value(2.0), Value(0.9)}), listed({add(t0_91180, Value(3.5)), TX(14718), Value(2.0), Value(0.9)})}), Value(function(w16893, "at", 1, {w_91178, t0_91180}, 2))});
}
// view 147329
Value w17012(const Call& c) { Globals& G = *now_; (void)c;   const double a2_91503 = num(c.fn->held_()[0]);  Value t_91509 = c[0]; 
return listed({Value((a2_91503 + 0.9)), Value(1.15), ({ const Value t236626[] = {Value(1.35), Value(1.6), ({ const Value t236627[] = {t_91509, Value(0.0), Value(5.0)}; call(G.S19_4564, undefined, t236627, uint32_t(3)); })}; call(G.mix24_4559, undefined, t236626, uint32_t(3)); })});
}
// play 147338
Value w17024(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91523 = c.fn->held_()[0];  Value c2_91525 = c[0]; 
return ({ const Value t236661 = (equal(get(d_91523, NM(107), SITE(153932)), TX(4092)) ? G.smells_6075 : (equal(get(d_91523, NM(107), SITE(153931)), TX(4106)) ? G.loses_6077 : G.stops_6072)); ({ const Value t236662[] = {c2_91525, d_91523}; call(t236661, undefined, t236662, uint32_t(2)); }); });
}
// gearbox 148492
Value w17089(const Call& c) { (void)c;     Value c2_91709 = c[0]; 
return f5179(c2_91709, TX(2547));
}
// about 148790
Value w17095(const Call& c) { Globals& G = *now_; (void)c;     Value who4_91716 = c[0]; Value when_91717 = c[1]; 
return ({ const Value t236942 = ({ const Value t236940 = G.LINES6_4642; ({ const Value t236941[] = {Value(function(w17096, "", 1, {who4_91716, when_91717}, 2))}; invoke(t236940, NM(4), SITE(154109), t236941, uint32_t(1)); }); }); ({ const Value t236943[] = {Value(function(w17097, "", 1, {}, 2))}; invoke(t236942, NM(41), SITE(154110), t236943, uint32_t(1)); }); });
}
// at 149152
Value w17199(const Call& c) { (void)c;   const Value w_92005 = c.fn->held_()[0];  Value t_92006 = c[0]; 
return made(SHAPE(2345), {({ const Value t237661 = w_92005; ({ const Value t237662[] = {t_92006}; invoke(t237661, NM(6), SITE(154687), t237662, uint32_t(1)); }); })});
}
// seeded 149213
Value w17231(const Call& c) { (void)c;     Value n3_92051 = c[0]; 
Box* s2_92052 = box(Value(({ const double t237723 = Jmod(((num(n3_92051) * 48271.0) + 11.0), 2147483647.0); truthy(t237723) ? t237723 : 1.0; })));
{ double i_92053 = 0.0;
for (; (i_92053 < 5.0); (i_92053 = (i_92053 + 1.0))) {
(void)(s2_92052->v = Value(Jmod((num(s2_92052->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w17232, "", 0, {Value(reinterpret_cast<uint64_t>(s2_92052), 0)}, 2));
}
// wideOf 149917
Value w17305(const Call& c) { Globals& G = *now_; (void)c;     Value x_92269 = c[0]; Value text2_92270 = c[1]; 
(void)({ const Value t238470 = ({ const Value t238469[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t238469, uint32_t(2)); }); set(x_92269, NM(48), t238470, SITE(155432)); t238470; });
Value all6_92271 = get(({ const Value t238471 = x_92269; ({ const Value t238472[] = {text2_92270}; invoke(t238471, NM(50), SITE(155433), t238472, uint32_t(1)); }); }), NM(51), SITE(155434));
if (less(all6_92271, Value(118.0), 0)) {
return Value(128.0);
}
Value w_92272 = ({ const Value t238473 = text2_92270; ({ const Value t238474[] = {TX(183)}; invoke(t238473, NM(45), SITE(155435), t238474, uint32_t(1)); }); });
double best2_92273 = 1000000000.0;
{ double i_92274 = 1.0;
for (; ({ double t238476 = i_92274; less(Value(t238476), lengthOf(w_92272, SITE(155436)), 0); }); (i_92274 = (i_92274 + 1.0))) {
(void)(best2_92273 = ({ double t238490 = best2_92273; Jmin(t238490, ({ Value t238489 = get(({ const Value t238477 = x_92269; ({ const Value t238478[] = {({ const Value t238481 = ({ const Value t238479 = w_92272; ({ const Value t238480[] = {Value(0.0), Value(i_92274)}; invoke(t238479, NM(187), SITE(155437), t238480, uint32_t(2)); }); }); ({ const Value t238482[] = {TX(183)}; invoke(t238481, NM(42), SITE(155438), t238482, uint32_t(1)); }); })}; invoke(t238477, NM(50), SITE(155439), t238478, uint32_t(1)); }); }), NM(51), SITE(155440)); Jmax(num(t238489), num(get(({ const Value t238483 = x_92269; ({ const Value t238484[] = {({ const Value t238487 = ({ const Value t238485 = w_92272; ({ const Value t238486[] = {Value(i_92274)}; invoke(t238485, NM(187), SITE(155441), t238486, uint32_t(1)); }); }); ({ const Value t238488[] = {TX(183)}; invoke(t238487, NM(42), SITE(155442), t238488, uint32_t(1)); }); })}; invoke(t238483, NM(50), SITE(155443), t238484, uint32_t(1)); }); }), NM(51), SITE(155444)))); })); }));
} }
return Value((best2_92273 + 1.0));
}
// function 150183
Value w17347(const Call& c) { (void)c;   const Value V3_92359 = c.fn->held_()[0];  Value q2_92367 = c[0]; 
return Value(((less(({ Value t238984 = get(q2_92367, NM(0), SITE(155959)); add(t238984, get(q2_92367, NM(32), SITE(155960))); }), Value(0.0), 1) && ({ Value t238985 = get(q2_92367, NM(0), SITE(155961)); less(t238985, get(V3_92359, NM(32), SITE(155962)), 0); })) && less(({ Value t238986 = get(q2_92367, NM(33), SITE(155963)); add(t238986, get(q2_92367, NM(155), SITE(155964))); }), Value(0.0), 1)));
}
// marks2 150761
Value w17458(const Call& c) { Globals& G = *now_; (void)c;     Value car3_92701 = c[0]; 

return made(SHAPE(2445), {Value(f17461(66.0, car3_92701)), Value((truthy(({ const Value t240075 = get(get(G.FAULTS_4159, NM(2125), SITE(157040)), NM(917), SITE(157041)); ({ const Value t240076[] = {get(car3_92701, NM(78), SITE(157042))}; invoke(t240075, NM(241), SITE(157043), t240076, uint32_t(1)); }); })) ? 0.0 : f17461(48.0, car3_92701))), f17459(TX(2577), car3_92701), f17459(TX(2598), car3_92701), Value((Jround((num(({ const Value t240077[] = {Value(((78.0 - num(get(car3_92701, NM(1780), SITE(157044)))) / 60.0))}; call(G.clamp42_4704, undefined, t240077, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t240078 = f17459(TX(744), car3_92701); truthy(t240078) ? t240078 : f17459(TX(1203), car3_92701); }), f17459(TX(2575), car3_92701), Value((Jround((num(({ const Value t240079[] = {Value(((45.0 - num(get(get(car3_92701, NM(1824), SITE(157045)), NM(37), SITE(157046)))) / 45.0))}; call(G.clamp42_4704, undefined, t240079, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// back 150853
Value w17473(const Call& c) { (void)c;     Value p_92747 = c[0]; Value P14_92748 = c[1]; 
(void)({ const Value t240151 = p_92747; ({ const Value t240152[] = {add(get(P14_92748, NM(97), SITE(157109)), Value(0.1)), Value(0.02), Value(function(w17474, "", 1, {}, 2))}; invoke(t240151, NM(404), SITE(157110), t240152, uint32_t(3)); }); });
return undefined;
}
// hold 151361
Value w17552(const Call& c) { (void)c;   const Value snd_92931 = c.fn->held_()[0];  Value q2_92934 = restArgs(c, 0); 
return ({ Value t240524; t240524 = ({ const Value t240525 = snd_92931; if (t240525.none()) goto L240523; ({ Arr* t240526 = array(1); spread(t240526, q2_92934); const Value t240526r = invoke(t240525, NM(474), SITE(157397), t240526->a, uint32_t(t240526->n)); keep(t240526); t240526r; }); }); L240523: t240524; });
}
// function 151948
Value w17642(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93303 = c.fn->held_()[0]; const Value p_93302 = c.fn->held_()[1];  Value a2_93313 = c[0]; Value n3_93314 = c[1]; 
Value o_93315 = ({ const Value t241443 = G.lot3_4799; ({ const Value t241444[] = {c2_93303, n3_93314}; invoke(t241443, NM(171), SITE(157907), t241444, uint32_t(2)); }); });
for (Walk t241445(listed({Value((-1.0)), Value(1.0)})); t241445.next();) { Value s2_93316 = t241445.now();
{
(void)({ const Value t241446 = p_93302; ({ const Value t241447[] = {listed({listed({add(a2_93313, Value((num(s2_93316) * 0.44))), Value(4.69)}), listed({add(a2_93313, Value((num(s2_93316) * 0.93))), Value(4.61)}), listed({add(a2_93313, Value((num(s2_93316) * 0.92))), Value(4.57)}), listed({add(a2_93313, Value((num(s2_93316) * 0.46))), Value(4.64)})}), (less(o_93315, Value(0.3), 1) ? TX(15314) : TX(2404)), Value(0.0)}; invoke(t241446, NM(571), SITE(157908), t241447, uint32_t(3)); }); });
if (less(o_93315, Value(0.01), 1)) {
(void)({ const Value t241448 = p_93302; ({ const Value t241449[] = {add(a2_93313, Value((num(s2_93316) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_93315)))}; invoke(t241448, NM(280), SITE(157909), t241449, uint32_t(5)); }); });
}
}
}
if (less(o_93315, Value(0.01), 1)) {
{
(void)({ const Value t241450 = p_93302; ({ const Value t241451[] = {a2_93313, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_93315))), Value(2.3)}; invoke(t241450, NM(280), SITE(157910), t241451, uint32_t(6)); }); });
(void)({ const Value t241452 = p_93302; ({ const Value t241453[] = {Value((0.35 * num(o_93315))), Value(function(w17643, "", 1, {a2_93313}, 2))}; invoke(t241452, NM(952), SITE(157911), t241453, uint32_t(2)); }); });
}
}
return undefined;
}
// veil 152728
Value w17721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_93632 = c[0]; Value V3_93633 = c[1]; 
double a2_93634 = (1.0 - std::fabs(((num(m3_93632) * 2.0) - 1.0)));
(void)({ Value t242534 = get(self, NM(0), SITE(158872)); ({ const Value t242533 = glue({TX(15428), ({ const Value t242531 = Value(a2_93634); ({ const Value t242532[] = {Value(3.0)}; invoke(t242531, NM(145), SITE(158871), t242532, uint32_t(1)); }); }), TX(74)}); set(t242534, NM(49), t242533, SITE(158873)); t242533; }); });
(void)({ const Value t242535 = get(self, NM(0), SITE(158874)); ({ const Value t242536[] = {get(V3_93633, NM(0), SITE(158875)), get(V3_93633, NM(33), SITE(158876)), get(V3_93633, NM(32), SITE(158877)), get(V3_93633, NM(155), SITE(158878))}; invoke(t242535, NM(235), SITE(158879), t242536, uint32_t(4)); }); });
return undefined;
}
// function 152898
Value w17738(const Call& c) { Globals& G = *now_; (void)c;   const double l_93762 = num(c.fn->held_()[0]);  Value p3_93776 = c[0]; 
(void)({ const Value t242832 = p3_93776; ({ const Value t242833[] = {Value(0.0), Value((-0.019)), Value((l_93762 - 0.06)), Value(0.038), TX(3851), Value(1.0), Value(0.006), Value(0.005)}; invoke(t242832, NM(97), SITE(159134), t242833, uint32_t(8)); }); });
(void)({ const Value t242834 = p3_93776; ({ const Value t242835[] = {listed({listed({Value((l_93762 - 0.06)), Value((-0.019))}), listed({Value(l_93762), Value(0.0)}), listed({Value((l_93762 - 0.06)), Value(0.019)})}), TX(15457), G.INK18_4814, Value(0.005)}; invoke(t242834, NM(571), SITE(159135), t242835, uint32_t(4)); }); });
(void)({ const Value t242836 = p3_93776; ({ const Value t242837[] = {listed({listed({Value((l_93762 - 0.018)), Value((-0.006))}), listed({Value(l_93762), Value(0.0)}), listed({Value((l_93762 - 0.018)), Value(0.006)})}), TX(15455), Value(0.0)}; invoke(t242836, NM(571), SITE(159136), t242837, uint32_t(3)); }); });
(void)({ const Value t242838 = p3_93776; ({ const Value t242839[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(3993), G.INK18_4814, Value(0.0), Value(0.005)}; invoke(t242838, NM(97), SITE(159137), t242839, uint32_t(8)); }); });
return undefined;
}
// function 152982
Value w17751(const Call& c) { (void)c;   const Value q2_93829 = c.fn->held_()[0];  Value p_93835 = c[0]; 
return ({ const Value t242975 = p_93835; ({ const Value t242976[] = {Value(0.02), Value(0.016), Value(function(w17752, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_93829))))}; invoke(t242975, NM(404), SITE(159244), t242976, uint32_t(4)); }); });
}
// land 153010
Value f17757(double i_93865) { Globals& G = *now_; 
double s2_93866 = double(i32((i_93865 / 10.0)) | i32(0.0)); double q2_93867 = Jmod(i_93865, 10.0);
return ({ const Value t243058[] = {f17756(s2_93866), Value((num(element(G.LOTTIME_4810, s2_93866)) - 0.02)), Value(((q2_93867 + 1.0) / 10.0))}; call(G.mix34_4816, undefined, t243058, uint32_t(3)); });
}
// function 153443
Value w17827(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94076 = c.fn->held_()[0];  Value p3_94078 = c[0]; 
(void)({ const Value t243559 = p3_94078; ({ const Value t243560[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t243561 = p3_94078; ({ const Value t243562[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(15547)}), listed({Value(0.36), TX(15548)}), listed({Value(0.37), TX(15549)}), listed({Value(1.0), TX(15550)})}; invoke(t243561, NM(192), SITE(159636), t243562, uint32_t(8)); }); }), Value(0.0)}; invoke(t243559, NM(97), SITE(159637), t243560, uint32_t(6)); }); });
(void)({ const Value t243563 = p3_94078; ({ const Value t243564[] = {Value(0.045), Value(0.062), Value(0.02), TX(15551), Value(0.0)}; invoke(t243563, NM(80), SITE(159638), t243564, uint32_t(5)); }); });
(void)({ const Value t243565 = p3_94078; ({ const Value t243566[] = {Value(0.062), Value(0.058), Value(0.017), TX(15552), Value(0.0)}; invoke(t243565, NM(80), SITE(159639), t243566, uint32_t(5)); }); });
(void)({ const Value t243567 = p3_94078; ({ const Value t243568[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(15553), Value(0.0)}; invoke(t243567, NM(80), SITE(159640), t243568, uint32_t(5)); }); });
(void)({ const Value t243569 = p3_94078; ({ const Value t243570[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(15554), Value(0.0)}; invoke(t243569, NM(97), SITE(159641), t243570, uint32_t(6)); }); });
if (truthy(q2_94076)) {
{
double s2_94079 = 0.031; double big3_94080 = 60.0; Value c2_94081 = ({ const Value t243571 = global(NM(30), SITE(159642)); ({ const Value t243572[] = {TX(303)}; invoke(t243571, NM(591), SITE(159643), t243572, uint32_t(1)); }); });
(void)({ const double t243573 = (5.4 * big3_94080); set(c2_94081, NM(51), Value(t243573), SITE(159644)); t243573; });
(void)({ const double t243574 = (2.6 * big3_94080); set(c2_94081, NM(338), Value(t243574), SITE(159645)); t243574; });
Value o_94082 = ({ const Value t243575[] = {({ const Value t243576 = c2_94081; ({ const Value t243577[] = {TX(304)}; invoke(t243576, NM(592), SITE(159646), t243577, uint32_t(1)); }); }), Value(big3_94080)}; construct(G.Pen6_4837, t243575, uint32_t(2)); });
{ try {
(void)({ const Value t243579 = o_94082; ({ const Value t243580[] = {Value((num(get(c2_94081, NM(51), SITE(159647))) * 0.1)), Value((num(get(c2_94081, NM(338), SITE(159648))) * 0.86)), Value(function(w17828, "", 1, {q2_94076}, 2))}; invoke(t243579, NM(6), SITE(159649), t243580, uint32_t(3)); }); });
(void)({ const Value t243581 = get(p3_94078, NM(0), SITE(159650)); ({ const Value t243582[] = {get(get(p3_94078, NM(0), SITE(159651)), NM(1461), SITE(159652)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t243581, NM(152), SITE(159653), t243582, uint32_t(5)); }); });
}
 catch (Thrown& t243578) { (void)t243578; 
} }
(void)({ const Value t243583 = get(p3_94078, NM(0), SITE(159654)); invoke(t243583, NM(54), SITE(159655), nullptr, uint32_t(0)); });
(void)({ const Value t243584 = get(p3_94078, NM(0), SITE(159656)); ({ const Value t243585[] = {Value(1.0), Value((-1.0))}; invoke(t243584, NM(128), SITE(159657), t243585, uint32_t(2)); }); });
(void)({ const Value t243586 = get(p3_94078, NM(0), SITE(159658)); ({ const Value t243587[] = {c2_94081, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_94079)))), Value((5.4 * s2_94079)), Value((2.6 * s2_94079))}; invoke(t243586, NM(152), SITE(159659), t243587, uint32_t(5)); }); });
(void)({ const Value t243588 = get(p3_94078, NM(0), SITE(159660)); invoke(t243588, NM(61), SITE(159661), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 154430
Value w17965(const Call& c) { (void)c;   const Value q2_94642 = c.fn->held_()[0];  Value p3_94653 = c[0]; 
return ({ Value t244957 = get(get(q2_94642, NM(815), SITE(160396)), NM(78), SITE(160397)); f4139(p3_94653, t244957, made(SHAPE(761), {Value(1.0)})); });
}
// function 154831
Value w18032(const Call& c) { Globals& G = *now_; (void)c;   const Value u_94830 = c.fn->held_()[0];  Value p2_94833 = c[0]; 
(void)({ const Value t245404 = p2_94833; ({ const Value t245405[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t245404, NM(281), SITE(160579), t245405, uint32_t(3)); }); });
(void)({ const Value t245406[] = {p2_94833, Value(3.0)}; call(G.lying2_3717, undefined, t245406, uint32_t(2)); });
(void)({ const Value t245407 = p2_94833; ({ const Value t245408[] = {Value(0.72), Value(0.0), Value(function(w18033, "", 1, {}, 2))}; invoke(t245407, NM(404), SITE(160580), t245408, uint32_t(3)); }); });
if (less(u_94830, Value(1.0), 0)) {
(void)({ const Value t245409 = p2_94833; ({ const Value t245410[] = {Value(1.0), Value(function(w18034, "", 0, {}, 2))}; invoke(t245409, NM(952), SITE(160581), t245410, uint32_t(2)); }); });
}
Value a2_94834 = ({ const Value t245411[] = {Value((-0.4)), Value(0.6), u_94830}; call(G.mix37_4888, undefined, t245411, uint32_t(3)); });
(void)({ const Value t245412 = p2_94833; ({ const Value t245413[] = {glue({TX(2295), a2_94834, TX(4146), add(a2_94834, Value(0.03)), TX(183), ({ const Value t245414[] = {Value(0.64), Value(0.6), u_94830}; call(G.mix37_4888, undefined, t245414, uint32_t(3)); }), TX(183), add(a2_94834, ({ const Value t245415[] = {Value(0.35), Value(0.22), u_94830}; call(G.mix37_4888, undefined, t245415, uint32_t(3)); })), TX(15773), ({ const Value t245416[] = {Value(0.75), Value(1.0), u_94830}; call(G.mix37_4888, undefined, t245416, uint32_t(3)); }), TX(15774), ({ const Value t245417[] = {Value(1.1), Value(1.2), u_94830}; call(G.mix37_4888, undefined, t245417, uint32_t(3)); }), TX(183), ({ const Value t245418[] = {Value(0.68), Value(0.74), u_94830}; call(G.mix37_4888, undefined, t245418, uint32_t(3)); }), TX(183), ({ const Value t245419[] = {Value(1.12), Value(1.52), u_94830}; call(G.mix37_4888, undefined, t245419, uint32_t(3)); }), TX(183), ({ const Value t245420[] = {Value(0.4), Value(0.86), u_94830}; call(G.mix37_4888, undefined, t245420, uint32_t(3)); }), TX(1751), ({ const Value t245421[] = {Value(1.14), Value(1.5), u_94830}; call(G.mix37_4888, undefined, t245421, uint32_t(3)); }), TX(183), ({ const Value t245422[] = {Value(0.2), Value(0.7), u_94830}; call(G.mix37_4888, undefined, t245422, uint32_t(3)); }), TX(15775), ({ const Value t245423[] = {Value(0.1), Value(0.4), u_94830}; call(G.mix37_4888, undefined, t245423, uint32_t(3)); }), TX(15776), ({ const Value t245424[] = {Value(0.7), Value(0.9), u_94830}; call(G.mix37_4888, undefined, t245424, uint32_t(3)); }), TX(4146), ({ const Value t245425[] = {Value(0.4), Value(0.8), u_94830}; call(G.mix37_4888, undefined, t245425, uint32_t(3)); }), TX(2483), ({ const Value t245426[] = {Value(0.2), Value(0.72), u_94830}; call(G.mix37_4888, undefined, t245426, uint32_t(3)); }), TX(4146), ({ const Value t245427[] = {Value((-0.1)), Value(0.66), u_94830}; call(G.mix37_4888, undefined, t245427, uint32_t(3)); }), TX(15777), a2_94834, TX(15778)}), TX(15779), G.INK21_4886, Value(0.02)}; invoke(t245412, NM(755), SITE(160582), t245413, uint32_t(4)); }); });
for (Walk t245428(listed({Value(0.8), Value(0.95), Value(1.05)})); t245428.next();) { Value b_94836 = t245428.now();
(void)({ const Value t245429 = p2_94833; ({ const Value t245430[] = {listed({listed({b_94836, Value(0.08)}), listed({Value((num(b_94836) - 0.03)), Value(0.5)})}), TX(15780), Value(0.015)}; invoke(t245429, NM(156), SITE(160583), t245430, uint32_t(3)); }); });
}
return undefined;
}
// click 155558
Value w18164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_95122 = c[0]; 
Value b_95123 = ({ const Value t246396 = get(e_95122, NM(3299), SITE(161200)); ({ const Value t246397[] = {TX(13329)}; invoke(t246396, NM(3300), SITE(161201), t246397, uint32_t(1)); }); });
if (truthy(({ const Value t246401 = ({ const bool t246398 = !truthy(b_95123); t246398 ? Value(t246398) : get(b_95123, NM(2250), SITE(161202)); }); truthy(t246401) ? t246401 : Value(!truthy(({ const Value t246399 = get(self, NM(290), SITE(161203)); ({ const Value t246400[] = {b_95123}; invoke(t246399, NM(2207), SITE(161204), t246400, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_95124 = get(b_95123, NM(2224), SITE(161205));
if (!looseEqual(get(d_95124, NM(753), SITE(161206)), null)) {
{
if (!truthy(get(e_95122, NM(1056), SITE(161207)))) {
{
(void)({ Value t246403; t246403 = ({ const Value t246404 = get(G.Runs_4357, NM(907), SITE(161208)); if (t246404.none()) goto L246402; ({ const Value t246405[] = {Value(num(get(d_95124, NM(753), SITE(161209))))}; invoke(t246404, NM(2495), SITE(161210), t246405, uint32_t(1)); }); }); L246402: t246403; });
(void)({ const Value t246406[] = {Value(function(w18165, "", 0, {}, 2)), Value(700.0)}; call(global(NM(999), SITE(161211)), undefined, t246406, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_95124, NM(3760), SITE(161212)), null)) {
{
if (!truthy(get(e_95122, NM(1056), SITE(161213)))) {
{
(void)({ Value t246408; t246408 = ({ const Value t246409 = get(self, NM(3283), SITE(161214)); const Value t246410 = get(t246409, NM(3760), SITE(161215)); if (t246410.none()) goto L246407; ({ const Value t246411[] = {Value(true)}; call(t246410, t246409, t246411, uint32_t(1)); }); }); L246407: t246408; });
(void)({ const Value t246412[] = {Value(function(w18166, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(999), SITE(161216)), undefined, t246412, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_95123, get(get(self, NM(82), SITE(161217)), NM(204), SITE(161218)))) {
return ({ ({ const Value t246413 = get(self, NM(82), SITE(161219)); invoke(t246413, NM(1600), SITE(161220), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_95123, get(get(self, NM(907), SITE(161221)), NM(204), SITE(161222)))) {
return ({ ({ const Value t246414 = get(self, NM(907), SITE(161223)); invoke(t246414, NM(1600), SITE(161224), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_95123, get(get(self, NM(3755), SITE(161225)), NM(204), SITE(161226)))) {
{
if (truthy(({ const Value t246416 = ({ const Value t246415 = get(self, NM(3755), SITE(161227)); invoke(t246415, NM(1600), SITE(161228), nullptr, uint32_t(0)); }); truthy(t246416) ? t246416 : Value(!truthy(get(d_95124, NM(886), SITE(161229)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_95124, NM(392), SITE(161230)), null)) {
{
(void)({ const Value t246417 = get(self, NM(331), SITE(161231)); ({ const Value t246418[] = {get(d_95124, NM(392), SITE(161232))}; invoke(t246417, NM(899), SITE(161233), t246418, uint32_t(1)); }); });
return ({ const Value t246419 = self; ({ const Value t246420[] = {Value(true)}; invoke(t246419, NM(271), SITE(161234), t246420, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(484), SITE(161235)), null)) {
{
(void)({ const Value t246421 = self; invoke(t246421, NM(1971), SITE(161236), nullptr, uint32_t(0)); });
Value f3_95125 = (equal(get(d_95124, NM(484), SITE(161241)), TX(70)) ? ({ const Value t246422[] = {get(self, NM(81), SITE(161237)), element(get(self, NM(6), SITE(161238)), 1.0)}; call(G.walkRound_4754, undefined, t246422, uint32_t(2)); }) : ({ Value t246423 = get(self, NM(3763), SITE(161239)); element(t246423, num(get(d_95124, NM(484), SITE(161240)))); }));
if (truthy(({ const bool t246424 = equal(get(d_95124, NM(484), SITE(161242)), TX(70)); !t246424 ? Value(t246424) : f3_95125; }))) {
{
Value l_95126 = ({ const Value t246425 = get(get(self, NM(81), SITE(161243)), NM(1654), SITE(161244)); ({ const Value t246426[] = {Value(function(w18167, "", 1, {self}, 2))}; invoke(t246425, NM(326), SITE(161245), t246426, uint32_t(1)); }); });
if (truthy(l_95126)) {
{
(void)({ const Value t246431 = ({ const Value t246429 = ({ const Value t246427 = global(NM(2), SITE(161246)); ({ const Value t246428[] = {get(get(f3_95125, NM(755), SITE(161247)), NM(191), SITE(161248))}; invoke(t246427, NM(415), SITE(161249), t246428, uint32_t(1)); }); }); ({ const Value t246430[] = {Value(function(w18168, "", 1, {f3_95125}, 2))}; invoke(t246429, NM(4), SITE(161250), t246430, uint32_t(1)); }); }); set(l_95126, NM(3314), t246431, SITE(161251)); t246431; });
(void)({ const Value t246432 = self; invoke(t246432, NM(54), SITE(161252), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_95125)) {
(void)({ const Value t246433 = get(self, NM(484), SITE(161253)); ({ const Value t246434[] = {f3_95125, Value(function(w18169, "", 0, {self}, 2))}; invoke(t246433, NM(425), SITE(161254), t246434, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_95124, NM(886), SITE(161255)), null)) {
{
(void)({ const Value t246435 = e_95122; invoke(t246435, NM(3322), SITE(161256), nullptr, uint32_t(0)); });
return ({ const Value t246436 = self; ({ Arr* t246437 = array(1); spread(t246437, ({ const Value t246438 = global(NM(2313), SITE(161257)); ({ const Value t246439[] = {get(d_95124, NM(886), SITE(161258))}; invoke(t246438, NM(3291), SITE(161259), t246439, uint32_t(1)); }); })); const Value t246437r = invoke(t246436, NM(3758), SITE(161260), t246437->a, uint32_t(t246437->n)); keep(t246437); t246437r; }); });
}
}
if (!looseEqual(get(d_95124, NM(1738), SITE(161261)), null)) {
{
(void)({ Value t246442 = get(self, NM(1738), SITE(161264)); Value t246443 = get(d_95124, NM(1738), SITE(161265)); ({ const bool t246441 = !truthy(({ Value t246440 = get(self, NM(1738), SITE(161262)); element(t246440, get(d_95124, NM(1738), SITE(161263))); })); put(t246442, t246443, Value(t246441)); t246441; }); });
return ({ const Value t246444 = self; ({ const Value t246445[] = {Value(true)}; invoke(t246444, NM(271), SITE(161266), t246445, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(1921), SITE(161267)), null)) {
{
(void)({ const double t246447 = (Jround((num(({ Value t246446 = get(self, NM(1921), SITE(161268)); add(t246446, Value(num(get(d_95124, NM(1921), SITE(161269))))); })) * 100.0)) / 100.0); set(self, NM(1921), Value(t246447), SITE(161270)); t246447; });
return ({ const Value t246448 = self; ({ const Value t246449[] = {Value(true)}; invoke(t246448, NM(271), SITE(161271), t246449, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(150), SITE(161272)), null)) {
{
(void)({ const double t246450 = num(get(d_95124, NM(150), SITE(161273))); set(self, NM(1921), Value(t246450), SITE(161274)); t246450; });
return ({ const Value t246451 = self; ({ const Value t246452[] = {Value(true)}; invoke(t246451, NM(271), SITE(161275), t246452, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(1313), SITE(161276)), null)) {
{
if (!equal(get(self, NM(265), SITE(161277)), TX(4525))) {
{
(void)({ const Value t246453 = TX(4525); set(self, NM(265), t246453, SITE(161278)); t246453; });
return ({ const Value t246454 = self; ({ const Value t246455[] = {Value(true)}; invoke(t246454, NM(271), SITE(161279), t246455, uint32_t(1)); }); });
}
}
(void)({ Value t246457; t246457 = ({ const Value t246458 = get(self, NM(3283), SITE(161280)); const Value t246459 = get(t246458, NM(3764), SITE(161281)); if (t246459.none()) goto L246456; call(t246459, t246458, nullptr, uint32_t(0)); }); L246456: t246457; });
return ({ const Value t246460 = self; invoke(t246460, NM(425), SITE(161282), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_95124, NM(1859), SITE(161283)), null)) {
{
(void)({ const double t246461 = num(get(d_95124, NM(1859), SITE(161284))); set(self, NM(171), Value(t246461), SITE(161285)); t246461; });
Value l_95129 = ({ const Value t246462 = get(get(self, NM(81), SITE(161286)), NM(1654), SITE(161287)); ({ const Value t246463[] = {Value(function(w18170, "", 1, {self}, 2))}; invoke(t246462, NM(326), SITE(161288), t246463, uint32_t(1)); }); });
if (truthy(l_95129)) {
{
(void)({ const Value t246465 = ({ const Value t246464[] = {get(self, NM(81), SITE(161289)), TX(14433), get(l_95129, NM(1), SITE(161290))}; call(G.act2_5988, undefined, t246464, uint32_t(3)); }); set(self, NM(81), t246465, SITE(161291)); t246465; });
(void)({ const Value t246466 = self; invoke(t246466, NM(54), SITE(161292), nullptr, uint32_t(0)); });
}
}
Value own8_95130 = (truthy(l_95129) ? null : ({ const Value t246467 = get(get(self, NM(81), SITE(161293)), NM(1363), SITE(161294)); ({ const Value t246468[] = {Value(function(w18171, "", 1, {self}, 2))}; invoke(t246467, NM(326), SITE(161295), t246468, uint32_t(1)); }); }));
(void)({ Value t246470; t246470 = ({ const Value t246471 = get(self, NM(3283), SITE(161296)); const Value t246472 = get(t246471, NM(1859), SITE(161297)); if (t246472.none()) goto L246469; ({ const Value t246473[] = {({ Value t246475 = get(self, NM(81), SITE(161298)); f4499(t246475, ({ const Value t246474 = own8_95130; truthy(t246474) ? t246474 : get(l_95129, NM(898), SITE(161299)); })); }), (truthy(({ Value t246477; t246477 = ({ const Value t246478 = own8_95130; if (t246478.none()) goto L246476; get(t246478, NM(1818), SITE(161300)); }); L246476: t246477; })) ? Value(function(w18172, "", 0, {own8_95130, self}, 2)) : null)}; call(t246472, t246471, t246473, uint32_t(2)); }); }); L246469: t246470; });
return ({ const Value t246479 = self; ({ const Value t246480[] = {Value(true)}; invoke(t246479, NM(271), SITE(161301), t246480, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(200), SITE(161302)), null)) {
{
(void)({ Value t246482; t246482 = ({ const Value t246483 = get(self, NM(3283), SITE(161303)); const Value t246484 = get(t246483, NM(200), SITE(161304)); if (t246484.none()) goto L246481; ({ const Value t246485[] = {Value(num(get(d_95124, NM(200), SITE(161305))))}; call(t246484, t246483, t246485, uint32_t(1)); }); }); L246481: t246482; });
return ({ const Value t246486 = self; ({ const Value t246487[] = {Value(true)}; invoke(t246486, NM(271), SITE(161306), t246487, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(2158), SITE(161307)), null)) {
return ({ const Value t246488 = self; invoke(t246488, NM(2158), SITE(161308), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_95124, NM(1459), SITE(161309)), null)) {
{
Value a2_95133 = listed({TX(2025)});
if (truthy(get(self, NM(1921), SITE(161310)))) {
(void)({ const Value t246489 = a2_95133; ({ const Value t246490[] = {get(self, NM(1921), SITE(161311))}; invoke(t246489, NM(5), SITE(161312), t246490, uint32_t(1)); }); });
}
return ({ const Value t246491 = self; ({ const Value t246492[] = {a2_95133}; invoke(t246491, NM(890), SITE(161313), t246492, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(86), SITE(161314)), null)) {
{
Value c2_95134 = ({ Value t246493 = get(self, NM(83), SITE(161315)); element(t246493, num(get(d_95124, NM(86), SITE(161316)))); });
if (!truthy(c2_95134)) {
return undefined;
}
if (truthy(get(c2_95134, NM(479), SITE(161317)))) {
return ({ const Value t246494 = self; ({ Arr* t246495 = array(1); spread(t246495, get(c2_95134, NM(479), SITE(161318))); const Value t246495r = invoke(t246494, NM(3758), SITE(161319), t246495->a, uint32_t(t246495->n)); keep(t246495); t246495r; }); });
}
if (!looseEqual(get(c2_95134, NM(385), SITE(161320)), null)) {
return ({ const Value t246496 = self; ({ const Value t246497[] = {c2_95134}; invoke(t246496, NM(892), SITE(161321), t246497, uint32_t(1)); }); });
}
Value key7_95135 = ({ const Value t246498 = global(NM(2313), SITE(161322)); ({ const Value t246499[] = {get(c2_95134, NM(890), SITE(161323))}; invoke(t246498, NM(2314), SITE(161324), t246499, uint32_t(1)); }); });
if (truthy(({ const Value t246501 = ({ Value t246500 = G.SURE_4935; element(t246500, element(get(c2_95134, NM(890), SITE(161325)), 0.0)); }); !truthy(t246501) ? t246501 : Value(!equal(get(self, NM(265), SITE(161326)), key7_95135)); }))) {
{
(void)({ const Value t246502 = key7_95135; set(self, NM(265), t246502, SITE(161327)); t246502; });
return ({ const Value t246503 = self; ({ const Value t246504[] = {Value(true)}; invoke(t246503, NM(271), SITE(161328), t246504, uint32_t(1)); }); });
}
}
return ({ const Value t246505 = self; ({ const Value t246506[] = {get(c2_95134, NM(890), SITE(161329))}; invoke(t246505, NM(890), SITE(161330), t246506, uint32_t(1)); }); });
}
}
return undefined;
}
// chips 155928
Value w18272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95363 = c[0]; 
return glue({TX(16080), ({ const Value t247255 = ({ const Value t247253 = l_95363; ({ const Value t247254[] = {Value(function(w18273, "", 1, {}, 2))}; invoke(t247253, NM(41), SITE(162135), t247254, uint32_t(1)); }); }); ({ const Value t247256[] = {TX(26)}; invoke(t247255, NM(42), SITE(162136), t247256, uint32_t(1)); }); }), TX(4392)});
}
// function 155938
Value w18279(const Call& c) { (void)c;     Value p_95379 = c[0]; Value k_95380 = c[1]; 
return (truthy(p_95379) ? listed({Value(((2.0 * num(k_95380)) + 2.0))}) : Value(array()));
}
// function 156948
Value w18406(const Call& c) { Globals& G = *now_; (void)c;     Value b_95516 = c[0]; Value i_95517 = c[1]; 
return ({ const Value t248068[] = {b_95516, Value(function(w18407, "", 0, {i_95517}, 2)), Value(function(w18408, "", 0, {}, 2))}; call(G.press2_5008, undefined, t248068, uint32_t(3)); });
}
// function 157259
Value w18477(const Call& c) { (void)c;     Value k_95602 = c[0]; 
return element(k_95602, 1.0);
}
// display 157262
Value w18480(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_95605 = ({ const Value t248427 = get(get(G.S36_4966, NM(1003), SITE(163293)), NM(77), SITE(163294)); truthy(t248427) ? t248427 : G.SIDE_STD_148; });
return glue({call(G.onScreen_5113, undefined, nullptr, uint32_t(0)), ({ const Value t248428[] = {TX(16271), TX(16272), listed({TX(16273), TX(16274), TX(16275)}), get(get(G.S36_4966, NM(1003), SITE(163295)), NM(830), SITE(163296)), ({ Value t248433 = listed({TX(26), TX(16393), glue({TX(16394), ({ const Value t248431 = ({ const Value t248429 = listed({TX(4697), TX(4501), TX(4561), TX(4351), TX(4212), TX(4683)}); ({ const Value t248430[] = {Value(function(w18481, "", 1, {}, 2))}; invoke(t248429, NM(41), SITE(163297), t248430, uint32_t(1)); }); }); ({ const Value t248432[] = {TX(2677)}; invoke(t248431, NM(42), SITE(163298), t248432, uint32_t(1)); }); }), TX(2621)})}); element(t248433, get(get(G.S36_4966, NM(1003), SITE(163299)), NM(830), SITE(163300))); })}; call(G.ask_5098, undefined, t248428, uint32_t(5)); }), ({ const Value t248434[] = {TX(16395), TX(16396), listed({TX(16275), TX(16397)}), get(get(G.S36_4966, NM(1003), SITE(163301)), NM(73), SITE(163302))}; call(G.ask_5098, undefined, t248434, uint32_t(4)); }), ({ const Value t248435[] = {TX(16398), TX(16399), listed({TX(16277), TX(16278)}), get(get(G.S36_4966, NM(1003), SITE(163303)), NM(18), SITE(163304)), TX(16400)}; call(G.ask_5098, undefined, t248435, uint32_t(5)); }), ({ const Value t248436[] = {TX(16401), TX(16402), listed({TX(16275), TX(16403), TX(16404), TX(16405), TX(16277)}), get(get(G.S36_4966, NM(1003), SITE(163305)), NM(233), SITE(163306)), (truthy(get(get(G.S36_4966, NM(2184), SITE(163307)), NM(233), SITE(163308))) ? TX(26) : TX(16406))}; call(G.ask_5098, undefined, t248436, uint32_t(5)); }), ({ const Value t248437[] = {TX(16407), TX(16408), G.SENSE_69, get(get(G.S36_4966, NM(1003), SITE(163309)), NM(2363), SITE(163310)), ({ Value t248438 = listed({TX(16409), TX(16410), TX(16411), TX(16412)}); element(t248438, get(get(G.S36_4966, NM(1003), SITE(163311)), NM(2363), SITE(163312))); })}; call(G.ask_5098, undefined, t248437, uint32_t(5)); }), (truthy(get(get(G.S36_4966, NM(1003), SITE(163315)), NM(2363), SITE(163316))) ? ({ const Value t248441 = ({ const Value t248439 = listed({TX(1092), TX(4640)}); ({ const Value t248440[] = {Value(function(w18482, "", 1, {}, 2))}; invoke(t248439, NM(41), SITE(163313), t248440, uint32_t(1)); }); }); ({ const Value t248442[] = {TX(26)}; invoke(t248441, NM(42), SITE(163314), t248442, uint32_t(1)); }); }) : TX(26)), ({ const Value t248443[] = {TX(16413), TX(16414), listed({TX(16277), TX(16415), TX(16371)}), get(get(G.S36_4966, NM(1003), SITE(163317)), NM(2230), SITE(163318)), ({ Value t248444 = listed({TX(16416), TX(16417), TX(16418)}); element(t248444, get(get(G.S36_4966, NM(1003), SITE(163319)), NM(2230), SITE(163320))); })}; call(G.ask_5098, undefined, t248443, uint32_t(5)); }), (truthy(get(get(G.S36_4966, NM(1003), SITE(163324)), NM(73), SITE(163325))) ? TX(26) : ({ const Value t248445[] = {TX(16419), TX(16420), ({ Arr* t248446 = array(2); t248446->push(TX(16421)); spread(t248446, ({ const Value t248447 = G.EXTRA_199; ({ const Value t248448[] = {Value(function(w18483, "", 1, {}, 2))}; invoke(t248447, NM(41), SITE(163321), t248448, uint32_t(1)); }); })); Value{t248446}; }), get(get(G.S36_4966, NM(1003), SITE(163322)), NM(1921), SITE(163323))}; call(G.ask_5098, undefined, t248445, uint32_t(4)); })), TX(16422), lengthOf(sd_95605, SITE(163326)), TX(16423), ({ const Value t248453 = ({ const Value t248451 = ({ const Value t248449 = global(NM(2), SITE(163327)); ({ const Value t248450[] = {G.SIDE_147}; invoke(t248449, NM(3), SITE(163328), t248450, uint32_t(1)); }); }); ({ const Value t248452[] = {Value(function(w18484, "", 1, {sd_95605}, 2))}; invoke(t248451, NM(41), SITE(163329), t248452, uint32_t(1)); }); }); ({ const Value t248454[] = {TX(26)}; invoke(t248453, NM(42), SITE(163330), t248454, uint32_t(1)); }); }), TX(16424), (truthy(get(get(G.S36_4966, NM(1003), SITE(163331)), NM(77), SITE(163332))) ? TX(16425) : TX(26)), ({ const Value t248455[] = {TX(16426), TX(16427), listed({TX(16277), TX(16278)}), get(get(G.S36_4966, NM(1003), SITE(163333)), NM(3783), SITE(163334)), TX(16428)}; call(G.ask_5098, undefined, t248455, uint32_t(5)); })});
}
// function 157270
Value w18486(const Call& c) { (void)c;     Value a2_95611 = c[0]; 
return listed({element(a2_95611, 0.0), element(a2_95611, 1.0)});
}
// function 157278
Value w18493(const Call& c) { (void)c;     Value q2_95629 = c[0]; 
return (truthy(({ const Value t248500 = q2_95629; ({ const Value t248501[] = {TX(4483)}; invoke(t248500, NM(325), SITE(163367), t248501, uint32_t(1)); }); })) ? TX(16458) : element(({ const Value t248498 = q2_95629; ({ const Value t248499[] = {TX(102)}; invoke(t248498, NM(45), SITE(163366), t248499, uint32_t(1)); }); }), 0.0));
}
// sky 157335
Value w18513(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t248615(G.SKYSET_5117); t248615.next();) { Value k_95653 = t248615.now();
(void)({ const Value t248616 = G.tour_5129; ({ const Value t248617[] = {k_95653, element(G.TOUR_4089, k_95653)}; invoke(t248616, NM(421), SITE(163459), t248617, uint32_t(2)); }); });
}
(void)({ const Value t248618 = G.tour_5129; invoke(t248618, NM(425), SITE(163460), nullptr, uint32_t(0)); });
return undefined;
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f52, "puff.js:9 puff"},
{(const void*)w261, "road.js:72 function"},
{(const void*)w291, "road.js:138 function"},
{(const void*)f323, "road.js:32 next3"},
{(const void*)w339, "road.js:48 function"},
{(const void*)w343, "road.js:49 function"},
{(const void*)f344, "road.js:49 drawn"},
{(const void*)f354, "road.js:165 seek"},
{(const void*)w557, "figure.js:197 tray"},
{(const void*)w719, "stationroom.js:98 function"},
{(const void*)w723, "stationroom.js:106 function"},
{(const void*)w782, "restplace.js:38 function"},
{(const void*)w848, "stationlocal.js:63 when"},
{(const void*)w862, "stationlocal.js:70 function"},
{(const void*)w879, "stationlocal.js:80 function"},
{(const void*)g901, "stationlocal.js:96 function"}, {(const void*)w901, "stationlocal.js:96 function"},
{(const void*)w927, "stationlocal.js:119 guest"},
{(const void*)g1012, "stationlocal.js:162 function"}, {(const void*)w1012, "stationlocal.js:162 function"},
{(const void*)w1043, "stationwild.js:19 function"},
{(const void*)w1238, "stationrest.js:71 function"},
{(const void*)g1283, "stationmoonrest.js:40 function"}, {(const void*)w1283, "stationmoonrest.js:40 function"},
{(const void*)w1290, "stationmoonrest.js:41 function"},
{(const void*)g1321, "stationmoon.js:16 function"}, {(const void*)w1321, "stationmoon.js:16 function"},
{(const void*)g1334, "stationmoon.js:19 function"}, {(const void*)w1334, "stationmoon.js:19 function"},
{(const void*)f1427, "africabeasts.js:97 neck"},
{(const void*)w1440, "africabeasts.js:109 function"},
{(const void*)w1520, "carart.js:1235 moveTo"},
{(const void*)f1529, "carart.js:1242 ray"},
{(const void*)f1558, "carart.js:1334 drawCar"}, {(const void*)w1558, "carart.js:1334 drawCar"},
{(const void*)f1609, "carart.js:1445 wheels2"},
{(const void*)w1664, "groundwork.js:25 function"},
{(const void*)f1759, "roadpaint.js:106 pole2"},
{(const void*)f1770, "cloudpaint.js:73 mass"},
{(const void*)f1797, "clouds.js:195 put5"},
{(const void*)f1835, "light.js:64 tab"},
{(const void*)w1937, "roadview.js:389 function"},
{(const void*)f1959, "roadview.js:413 on13"},
{(const void*)w2042, "roadview.js:579 function"},
{(const void*)f2081, "roadview.js:648 lobe2"},
{(const void*)w2096, "roadview.js:150 function"},
{(const void*)f2105, "roadview.js:159 beamOf"},
{(const void*)w2154, "roadview.js:261 function"},
{(const void*)f2197, "roadview.js:702 lay3"},
{(const void*)f2241, "alpsland.js:68 full"},
{(const void*)f2400, "nevadacanyon.js:49 bottom"},
{(const void*)w2598, "asiaview.js:154 function"},
{(const void*)w2787, "floridaview.js:329 function"},
{(const void*)w2845, "floridacity.js:38 function"},
{(const void*)f2851, "moonlock.js:33 P14"},
{(const void*)w2867, "moonlock.js:59 function"},
{(const void*)f3020, "mooncity.js:180 boats"},
{(const void*)w3098, "moonsky.js:37 night7"},
{(const void*)w3110, "moonsky.js:80 function"},
{(const void*)f3114, "moonlockview.js:37 lockWalls"},
{(const void*)f3134, "moonlockview.js:93 strip4"},
{(const void*)f3168, "moonrest.js:31 leg3"},
{(const void*)w3193, "dreamview.js:56 r"},
{(const void*)w3198, "dreamview.js:88 function"},
{(const void*)f3215, "dreamview.js:171 house5"},
{(const void*)w3253, "japankit.js:168 function"},
{(const void*)w3296, "japantokyo.js:100 function"},
{(const void*)w3387, "japantowns.js:17 function"},
{(const void*)w3398, "japantowns.js:30 function"},
{(const void*)f3466, "japanroad.js:14 farwall"},
{(const void*)f3489, "mould.js:11 go4"},
{(const void*)w3725, "houses.js:38 function"},
{(const void*)f3847, "skin.js:28 big3"},
{(const void*)w3861, "solid.js:8 draw"},
{(const void*)w3896, "solid.js:34 function"},
{(const void*)w3925, "solid.js:59 function"},
{(const void*)w3926, "solid.js:60 function"},
{(const void*)w4053, "traffic.js:152 function"},
{(const void*)w4142, "shopwrecks.js:16 function"},
{(const void*)w4153, "shopwrecks.js:42 function"},
{(const void*)f4177, "crash.js:131 face4"},
{(const void*)f4192, "order.js:9 order2"},
{(const void*)w4210, "garage.js:14 function"},
{(const void*)f4238, "echo.js:9 echo"},
{(const void*)w4564, "career.js:841 function"},
{(const void*)w4574, "career.js:842 function"},
{(const void*)w4589, "career.js:851 hint"},
{(const void*)f4605, "shopyard.js:6 yard"},
{(const void*)w4722, "shopunder.js:39 function"},
{(const void*)w4751, "shopollie.js:65 function"},
{(const void*)w4755, "shopollie.js:66 function"},
{(const void*)w4786, "shopollie.js:129 function"},
{(const void*)w4795, "shopollie.js:132 function"},
{(const void*)w4917, "shophome.js:109 function"},
{(const void*)w4927, "shophome.js:116 function"},
{(const void*)w5064, "shopshed.js:263 function"},
{(const void*)w5094, "shopshed.js:287 function"},
{(const void*)f5164, "shopacts.js:52 small8"},
{(const void*)f5208, "shopacts.js:119 rub"},
{(const void*)w5253, "shopvoice.js:79 function"},
{(const void*)w5307, "shopbig.js:15 at"},
{(const void*)w5364, "main.js:44 function"},
{(const void*)f5383, "main.js:113 rivalNow"},
{(const void*)f5411, "main.js:380 buttons"},
{(const void*)f5414, "main.js:387 go2"}, {(const void*)w5414, "main.js:387 go2"},
{(const void*)f5432, "main.js:545 picture3"},
{(const void*)w5433, "main.js:551 send"},
{(const void*)w5461, "report.js:17 function"},
{(const void*)w5492, "report.js:47 function"},
{(const void*)w5505, "ready.js:14 off"},
{(const void*)w5531, "roadshape.js:77 soilOf"},
{(const void*)w5573, "units.js:19 of"},
{(const void*)w5620, "draw.js:118 function"},
{(const void*)w5621, "draw.js:118 function"},
{(const void*)w5684, "draw.js:240 function"},
{(const void*)w5747, "dials2.js:144 back"},
{(const void*)w5757, "dials2.js:169 back"},
{(const void*)w5765, "dials2.js:187 function"},
{(const void*)w5932, "dials.js:122 live"},
{(const void*)w6013, "dials.js:323 live"},
{(const void*)w6043, "dials.js:361 live"},
{(const void*)w6070, "dials.js:381 function"},
{(const void*)w6229, "germanyview.js:6 function"},
{(const void*)f6371, "alpsview.js:33 Y"},
{(const void*)f6411, "alpsview.js:78 soil"},
{(const void*)w6436, "alpsview.js:130 stadel"},
{(const void*)w6474, "germanysights.js:6 cooling"},
{(const void*)w6492, "germanysights.js:53 boxship"},
{(const void*)w6625, "germanyland.js:149 r"},
{(const void*)w6634, "germanyland.js:160 function"},
{(const void*)w6696, "germanylittles.js:61 ropes"},
{(const void*)w6731, "germanylittles.js:116 boars"},
{(const void*)w6747, "europe.js:34 species"},
{(const void*)w6875, "roadfast.js:75 hear"},
{(const void*)w7094, "figure.js:58 sitguitar"},
{(const void*)w7178, "fauna.js:11 function"},
{(const void*)w7250, "roadside.js:52 on"},
{(const void*)w7351, "roadstop.js:79 front"},
{(const void*)w7372, "roadstop.js:125 berth"},
{(const void*)w7420, "stationlocal.js:8 function"},
{(const void*)g7557, "stationplays.js:117 function"}, {(const void*)w7557, "stationplays.js:117 function"},
{(const void*)w7575, "pets.js:3 L4"},
{(const void*)w7643, "stationlife.js:109 function"},
{(const void*)w7676, "stationlife.js:156 start"},
{(const void*)w7742, "stationlife.js:235 dark"},
{(const void*)w7789, "stationlife.js:256 ladder"},
{(const void*)w7816, "stationlife.js:260 grill"},
{(const void*)w7846, "africabeasts.js:123 draw"},
{(const void*)w7848, "roadherd.js:17 spot"},
{(const void*)w7936, "carart.js:1157 num3"},
{(const void*)w8001, "roadage.js:42 worn2"},
{(const void*)w8008, "roadage.js:49 function"},
{(const void*)w8072, "roadage.js:122 function"},
{(const void*)w8330, "weatherview.js:29 constructor"},
{(const void*)w8337, "weatherview.js:54 between"},
{(const void*)w8344, "weatherview.js:63 function"},
{(const void*)w8409, "light.js:47 function"},
{(const void*)w8416, "light.js:145 street"},
{(const void*)w8646, "alpsland.js:22 function"},
{(const void*)w8972, "nevadaland.js:28 function"},
{(const void*)w8985, "nevadaland.js:71 share"},
{(const void*)w9032, "nevadaregions.js:14 function"},
{(const void*)w9038, "nevadaregions.js:37 function"},
{(const void*)w9105, "nevadasights.js:40 function"},
{(const void*)w9167, "nevadasights.js:114 function"},
{(const void*)w9168, "nevadasights.js:115 lakesail"},
{(const void*)w9444, "nevada.js:38 function"},
{(const void*)w9566, "africalittles.js:44 kudus"},
{(const void*)w9587, "africalittles.js:60 bikeman"},
{(const void*)w9602, "africalittles.js:69 hens"},
{(const void*)w9603, "africalittles.js:71 tyreman"},
{(const void*)w9782, "africamarket.js:21 function"},
{(const void*)w9794, "africamarket.js:30 grill"},
{(const void*)w9804, "africamarket.js:37 function"},
{(const void*)w9806, "africamarket.js:38 function"},
{(const void*)w9916, "asiaview.js:254 nets"},
{(const void*)w10019, "asiaplaces.js:30 groves2"},
{(const void*)w10102, "asiaplaces.js:241 function"},
{(const void*)w10219, "africaplaces.js:209 function"},
{(const void*)w10231, "africaplaces.js:227 blanketriders"},
{(const void*)w10313, "asiabazaar.js:11 cart"},
{(const void*)w10319, "asiabazaar.js:17 function"},
{(const void*)w10342, "asiabazaar.js:35 function"},
{(const void*)w10368, "asiabazaar.js:71 function"},
{(const void*)w10512, "floridaview.js:186 spiraltower"},
{(const void*)w10523, "floridaview.js:199 roadboards"},
{(const void*)w10717, "floridaplaces.js:209 function"},
{(const void*)w10772, "floridaplaces.js:262 otters"},
{(const void*)w10903, "moonlock.js:12 function"},
{(const void*)w10932, "moonplace.js:30 roofOver"},
{(const void*)w10981, "moonstamp.js:68 hang"},
{(const void*)w11051, "moontown.js:75 kid2"},
{(const void*)w11056, "moontown.js:82 tea"},
{(const void*)w11193, "moonlockview.js:28 mural"},
{(const void*)w11253, "moonstation.js:6 kindOf4"},
{(const void*)w11261, "moonstation.js:41 function"},
{(const void*)w11394, "japankit.js:16 bon"},
{(const void*)w11424, "japankit.js:82 function"},
{(const void*)w11533, "japansights.js:14 pole"},
{(const void*)w11577, "japanplaces.js:50 laketorii"},
{(const void*)w11622, "japanplaces.js:99 fire3"},
{(const void*)w11656, "japanlittles.js:51 vending"},
{(const void*)w11696, "japanlittles.js:89 kimonos"},
{(const void*)w11829, "japan.js:91 function"},
{(const void*)w11948, "stop.js:7 bay3"},
{(const void*)w12064, "moon.js:69 function"},
{(const void*)w12160, "moon.js:143 function"},
{(const void*)f12257, "moon.js:223 plate5"},
{(const void*)w12266, "moon.js:228 function"},
{(const void*)w12343, "loose.js:4 mix6"},
{(const void*)w12362, "meet.js:4 ROW5"},
{(const void*)w12398, "scene.js:55 colours"},
{(const void*)w12570, "scene.js:241 function"},
{(const void*)w12679, "traffic.js:74 back"},
{(const void*)w12737, "traffic.js:191 back"},
{(const void*)w12860, "traffic.js:409 first"},
{(const void*)w13011, "traffic.js:654 nose"},
{(const void*)w13049, "eight.js:13 function"},
{(const void*)w13116, "v12.js:89 draw"},
{(const void*)w13555, "hoods.js:76 draw"},
{(const void*)w13794, "view.js:11 function"},
{(const void*)w13823, "view.js:66 function"},
{(const void*)w13920, "clocks.js:210 function"},
{(const void*)w13931, "clocks.js:226 units"},
{(const void*)f13973, "room.js:12 at11"},
{(const void*)w13983, "room.js:27 high"},
{(const void*)w14032, "street.js:3 crank2"},
{(const void*)w14036, "street.js:12 after"},
{(const void*)w14048, "eight.js:8 also"},
{(const void*)w14180, "shopthings.js:1 ENGINES"},
{(const void*)w14265, "shopthings.js:38 clip"},
{(const void*)w14343, "shopthings.js:140 brick"},
{(const void*)w14368, "shopwrecks.js:72 plan"},
{(const void*)w14488, "scene.js:317 boxGoes"},
{(const void*)w14572, "scene.js:612 function"},
{(const void*)w14782, "garage.js:89 saw"},
{(const void*)w14820, "crowd.js:141 function"},
{(const void*)w14823, "crowd.js:153 walking"},
{(const void*)w14906, "surroundlife.js:13 function"},
{(const void*)w14912, "surroundlife.js:19 function"},
{(const void*)w15010, "surroundlife.js:121 function"},
{(const void*)w15056, "surroundlife.js:170 function"},
{(const void*)w15337, "surround.js:273 vacuum"},
{(const void*)w15396, "station.js:127 function"},
{(const void*)w15469, "radio.js:28 clock6"},
{(const void*)w15514, "announcer.js:49 has"},
{(const void*)w15556, "stage.js:24 function"},
{(const void*)f15582, "stage.js:81 foot7"}, {(const void*)w15582, "stage.js:81 foot7"},
{(const void*)w15660, "roaddock.js:21 function"},
{(const void*)f15759, "tour.js:181 put5"},
{(const void*)w15790, "pad.js:31 poll"},
{(const void*)w15850, "career.js:107 grown"},
{(const void*)w15975, "career.js:449 text"},
{(const void*)w16022, "career.js:462 title"},
{(const void*)w16085, "career.js:539 gear"},
{(const void*)w16088, "career.js:542 final"},
{(const void*)w16121, "career.js:585 stage"},
{(const void*)w16194, "career.js:873 function"},
{(const void*)w16204, "career.js:877 function"},
{(const void*)w16254, "career.js:918 function"},
{(const void*)w16260, "career.js:920 function"},
{(const void*)w16296, "career.js:946 function"},
{(const void*)w16307, "career.js:950 function"},
{(const void*)w16388, "shopyard.js:4 mixc9"},
{(const void*)w16485, "shopmarta.js:43 function"},
{(const void*)w16656, "shopollie.js:151 handchain"},
{(const void*)w16731, "shophome.js:1 rest"},
{(const void*)w16756, "shopdrive.js:7 hex11"},
{(const void*)w16796, "shophome.js:6 fits2"},
{(const void*)w16892, "shophome.js:133 function"},
{(const void*)w17012, "shopshed.js:109 view"},
{(const void*)w17024, "shopshed.js:114 play"},
{(const void*)w17089, "shopacts.js:170 gearbox"},
{(const void*)w17095, "shoplines.js:37 about"},
{(const void*)w17199, "shoplife.js:47 at"},
{(const void*)w17231, "shoplife.js:70 seeded"},
{(const void*)w17305, "shop.js:12 wideOf"},
{(const void*)w17347, "shop.js:57 function"},
{(const void*)w17458, "shopdeal.js:16 marks2"},
{(const void*)w17473, "shopdeal.js:43 back"},
{(const void*)w17552, "shopfilm.js:37 hold"},
{(const void*)w17642, "firstplaces.js:121 function"},
{(const void*)w17721, "firstevening.js:123 veil"},
{(const void*)w17738, "firstevening.js:151 function"},
{(const void*)w17751, "firstevening.js:167 function"},
{(const void*)f17757, "firstevening.js:173 land"},
{(const void*)w17827, "tin.js:85 function"},
{(const void*)w17965, "weekcard.js:99 function"},
{(const void*)w18032, "weekcard.js:140 function"},
{(const void*)w18164, "careerview.js:101 click"},
{(const void*)w18272, "careerview.js:229 chips"},
{(const void*)w18279, "careerview.js:235 function"},
{(const void*)w18406, "main.js:237 function"},
{(const void*)w18477, "main.js:304 function"},
{(const void*)w18480, "main.js:306 display"},
{(const void*)w18486, "main.js:310 function"},
{(const void*)w18493, "main.js:312 function"},
{(const void*)w18513, "main.js:334 sky"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
