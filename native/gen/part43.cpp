#include "game.hpp"
// function 11518
Value w106(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9340 = c.fn->held_()[0]; const Value v_9341 = c.fn->held_()[1]; const Value q2_9324 = c.fn->held_()[2]; const double at19_9345 = num(c.fn->held_()[3]);   
(void)({ const Value t1196[] = {P15_9340, Value((num(element(v_9341, 1.0)) * 0.5)), add(element(v_9341, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_456, undefined, t1196, uint32_t(5)); });
if (truthy(get(q2_9324, NM(170), SITE(569)))) { (void)({ const Value t1197 = q2_9324; ({ const Value t1198[] = {P15_9340}; invoke(t1197, NM(170), SITE(570), t1198, uint32_t(1)); }); });
 } else { (void)({ Value t1200 = ({ const Value t1199[] = {element(v_9341, 0.0), element(v_9341, 2.0), Value(0.62)}; call(G.I_443, undefined, t1199, uint32_t(3)); }); Value t1201 = ({ 0.0; undefined; }); f108(P15_9340, Value((at19_9345 * 1.06)), t1200, 1.0, TX(119), t1201, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// stripes 14275
Value f132(Value P15_9478, double y02_9479, double y12_9480, double w_9481) { Globals& G = *now_; if (missing(w_9481)) w_9481 = 114.0; 
(void)({ const Value t1650[] = {P15_9478, ({ const Value t1651[] = {Value((-w_9481)), Value(y02_9479), Value(w_9481), Value(y12_9480)}; call(G.bx3_445, undefined, t1651, uint32_t(4)); }), Value(function(w133, "", 0, {P15_9478, Value(w_9481), Value(y02_9479), Value(y12_9480)}, 2))}; call(G.inside3_452, undefined, t1650, uint32_t(3)); });
return undefined;
}
// function 40915
Value w542(const Call& c) { (void)c;   const Value c2_12497 = c.fn->held_()[0];  const Value t7916 = listOf(c[0]); Value x_12522 = element(t7916, 0.0); Value y_12523 = element(t7916, 1.0); Value e_12524 = c[1]; 
return ({ const Value t7917 = c2_12497; const Value t7918 = element(t7917, (truthy(e_12524) ? TX(257) : TX(258))); ({ const Value t7919[] = {x_12522, y_12523}; call(t7918, t7917, t7919, uint32_t(2)); }); });
}
// wordOf 42182
Value f576(Value w_12752, Value i_12753, Value accent_12754) { Globals& G = *now_; 
Value land2_12755 = get(get(w_12752, NM(104), SITE(5199)), NM(80), SITE(5200)); Value k_12756 = ({ const Value t8342[] = {land2_12755, i_12753}; call(G.kindOf2_1303, undefined, t8342, uint32_t(2)); }); Value own9_12757 = element(G.SLABWORD_1320, k_12756); Value t_12758 = ({ const Value t8350 = ({ Value t8344; t8344 = ({ const Value t8345 = own9_12757; if (t8345.none()) goto L8343; get(t8345, NM(174), SITE(5201)); }); L8343: t8344; }); truthy(t8350) ? t8350 : (equal(land2_12755, TX(56)) ? get(i_12753, NM(91), SITE(5202)) : (equal(land2_12755, TX(560)) ? ({ const Value t8346[] = {i_12753}; call(G.larkOf_1315, undefined, t8346, uint32_t(1)); }) : (equal(k_12756, TX(559)) ? TX(548) : (equal(k_12756, TX(558)) ? G.NDEGE_1322 : (equal(land2_12755, TX(48)) ? ({ Value t8348 = G.GAS_1319; element(t8348, Jmod(num(({ const Value t8347 = get(i_12753, NM(492), SITE(5203)); truthy(t8347) ? t8347 : Value(0.0); })), 4.0)); }) : (equal(land2_12755, TX(49)) ? (equal(k_12756, TX(176)) ? TX(549) : (equal(k_12756, TX(25)) ? TX(550) : (equal(get(i_12753, NM(256), SITE(5204)), TX(555)) ? TX(551) : (equal(k_12756, TX(554)) ? TX(552) : TX(553))))) : ((equal(land2_12755, TX(509)) || equal(k_12756, TX(557))) ? ({ const Value t8349[] = {w_12752, get(i_12753, NM(103), SITE(5205)), TX(54)}; call(G.wordAt_998, undefined, t8349, uint32_t(3)); }) : ((equal(land2_12755, TX(47)) && !equal(k_12756, TX(556))) ? TX(548) : TX(2))))))))); });
if (truthy(({ const bool t8351 = !truthy(t_12758); t8351 ? Value(t8351) : get(get(w_12752, NM(104), SITE(5206)), NM(634), SITE(5207)); }))) {
return null;
}
double h4_12759 = (truthy(own9_12757) ? 0.84 : (equal(land2_12755, TX(56)) ? 1.1 : (equal(k_12756, TX(557)) ? 0.94 : 0.8)));
Value look7_12760 = (truthy(own9_12757) ? ({ Obj* t8352 = object(2); copyInto(t8352, own9_12757); t8352->put(NM(174), ({ 0.0; undefined; })); Value{t8352}; }) : (equal(k_12756, TX(558)) ? made(SHAPE(82), {null, listed({Value(128.0), Value(62.0), Value(44.0)}), listed({Value(255.0), Value(206.0), Value(140.0)})}) : (equal(k_12756, TX(563)) ? made(SHAPE(83), {null, listed({Value((num(element(accent_12754, 0.0)) * 0.55)), Value((num(element(accent_12754, 1.0)) * 0.55)), Value((num(element(accent_12754, 2.0)) * 0.55))}), listed({Value(244.0), Value(240.0), Value(226.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : ((equal(k_12756, TX(554)) || equal(k_12756, TX(562))) ? made(SHAPE(84), {G.CREAM3_1283, accent_12754, listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_12755, TX(56)) ? made(SHAPE(85), {null, listed({Value(238.0), Value(228.0), Value(204.0)})}) : (equal(k_12756, TX(557)) ? made(SHAPE(85), {null, listed({Value(150.0), Value(52.0), Value(36.0)})}) : (equal(k_12756, TX(559)) ? made(SHAPE(82), {listed({Value(84.0), Value(150.0), Value(148.0)}), listed({Value(246.0), Value(240.0), Value(222.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : (equal(land2_12755, TX(48)) ? made(SHAPE(82), {listed({Value(70.0), Value(44.0), Value(38.0)}), listed({Value(250.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(206.0), Value(120.0)})}) : (equal(k_12756, TX(25)) ? made(SHAPE(82), {accent_12754, listed({Value(240.0), Value(230.0), Value(204.0)}), listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_12755, TX(47)) ? made(SHAPE(85), {listed({Value(236.0), Value(236.0), Value(228.0)}), listed({Value(186.0), Value(70.0), Value(62.0)})}) : made(SHAPE(82), {(equal(k_12756, TX(561)) ? G.LARK_1276 : accent_12754), listed({Value(240.0), Value(242.0), Value(238.0)}), listed({Value(255.0), Value(250.0), Value(236.0)})})))))))))));
return ({ Obj* t8353 = object(5); t8353->put(NM(174), t_12758); t8353->put(NM(140), Value(h4_12759)); t8353->put(NM(4), Value(Jmax((h4_12759 * 1.8), Jmin(9.0, (((({ Value t8355 = ({ const Value t8354[] = {t_12758}; call(G.wideOf_1006, undefined, t8354, uint32_t(1)); }); (num(t8355) * (equal(land2_12755, TX(560)) ? 1.95 : 1.0)); }) * h4_12759) * 0.82) + (h4_12759 * 0.9)))))); copyInto(t8353, look7_12760); t8353->put(NM(174), t_12758); Value{t8353}; });
}
// function 48825
Value w701(const Call& c) { (void)c;   Box* top3_13515 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13712 = c[0]; 
return Value(({ Value t10592 = get(q2_13712, NM(7), SITE(6565)); less(t10592, top3_13515->v, 0); }));
}
// function 48549
Value w743(const Call& c) { (void)c;     Value __13862 = c[0]; Value i_13863 = c[1]; 
return i_13863;
}
// beach4 48584
Value f759(Value q2_13909, Box* REG_13436) { 
return ({ const Value t10794 = f758(q2_13909, REG_13436); !truthy(t10794) ? t10794 : Value(!truthy(f740(q2_13909, TX(647), REG_13436))); });
}
// height 49003
Value f785(Value s2_13958, Box* find2_13474, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* N8_13451, Box* chapters_13445, Box* build9_13469) { 
Value c2_13959 = f783(s2_13958, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469);
return element(({ const Value t10864 = c2_13959; ({ const Value t10865[] = {Value((num(s2_13958) - num(get(c2_13959, NM(486), SITE(6787)))))}; invoke(t10864, NM(227), SITE(6788), t10865, uint32_t(1)); }); }), 0.0);
}
Value w785(const Call& c) { (void)c; Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f785(c[0], find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469)); }
// carton 57325
Value w969(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value it_15340 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value area6_15333 = c.fn->held_()[4]; const Value S44_15335 = c.fn->held_()[5]; const Value c2_15327 = c.fn->held_()[6]; const Value w_15328 = c.fn->held_()[7]; const Value line10_15331 = c.fn->held_()[8];   
(void)({ double t13882 = (num(x_15338) - 0.035); f963(Value(t13882), Value((num(y_15339) - 0.05)), 0.085, 0.13, it_15340, undefined, area6_15333); });
(void)({ double t13884 = (num(x_15338) - 0.035); double t13885 = (num(y_15339) - 0.01); f963(Value(t13884), Value(t13885), 0.085, 0.04, ({ const Value t13883[] = {TX(798)}; call(tint4_15330, undefined, t13883, uint32_t(1)); }), Value(false), area6_15333); });
(void)({ Value t13886 = add(x_15338, Value(0.02)); f966(t13886, add(y_15339, Value(0.08)), S44_15335, tint4_15330, c2_15327, w_15328, line10_15331); });
return undefined;
}
// gascan 57408
Value w989(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3]; const Value line10_15331 = c.fn->held_()[4]; const Value c2_15327 = c.fn->held_()[5]; const Value w_15328 = c.fn->held_()[6];   
(void)({ double t13988 = (num(x_15338) - 0.14); double t13989 = (num(y_15339) - 0.34); f963(Value(t13988), Value(t13989), 0.3, 0.3, ({ const Value t13987[] = {TX(822)}; call(tint4_15330, undefined, t13987, uint32_t(1)); }), undefined, area6_15333); });
(void)f964(listed({listed({Value((num(x_15338) - 0.06)), Value((num(y_15339) - 0.04))}), listed({add(x_15338, Value(0.04)), Value((num(y_15339) - 0.04))})}), 0.03, undefined, line10_15331, c2_15327, w_15328);
return undefined;
}
// hammer 57514
Value w1018(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
(void)({ Value t14094 = listed({listed({Value((num(x_15338) - 0.02)), Value((num(y_15339) - 0.04))}), listed({add(x_15338, Value(0.16)), add(y_15339, Value(0.2))})}); f964(t14094, 0.03, ({ const Value t14093[] = {TX(850)}; call(tint4_15330, undefined, t14093, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ Value t14096 = listed({listed({add(x_15338, Value(0.1)), add(y_15339, Value(0.23))}), listed({add(x_15338, Value(0.22)), add(y_15339, Value(0.14))})}); f964(t14096, 0.07, ({ const Value t14095[] = {TX(520)}; call(tint4_15330, undefined, t14095, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// monkey 59709
Value f1121(Value c2_15989_p, Value x_15990, Value y_15991, Value m0_15992, Value o_15993, Value q2_15994, double walks2_15995) { Globals& G = *now_; Box* c2_15989 = box(c2_15989_p); 
Value K2_15996 = f1113(c2_15989->v, x_15990, y_15991, m0_15992, o_15993); const Value t16705 = K2_15996; needObject(t16705); Value id_15997 = get(t16705, NM(80), SITE(10613)); Value T6_15998 = get(t16705, NM(790), SITE(10614)); Value base11_15999 = get(t16705, NM(481), SITE(10615)); Value far8_16000 = get(t16705, NM(57), SITE(10616)); Value near15_16001 = get(t16705, NM(450), SITE(10617)); Value fine2_16002 = get(t16705, NM(285), SITE(10618)); Value close3_16003 = get(t16705, NM(1049), SITE(10619)); Value al_16004 = get(t16705, NM(265), SITE(10620)); Value eat_16005 = get(t16705, NM(990), SITE(10621)); Value red_16006 = ({ const Value t16706 = K2_15996; ({ const Value t16707[] = {get(q2_15994, NM(284), SITE(10622))}; invoke(t16706, NM(193), SITE(10623), t16707, uint32_t(1)); }); }); Value skin4_16007 = (truthy(get(q2_15994, NM(1006), SITE(10624))) ? red_16006 : ({ const Value t16708[] = {red_16006, base11_15999, Value(0.12)}; call(G.blend3_1878, undefined, t16708, uint32_t(3)); })); Value hand7_16008 = (truthy(get(q2_15994, NM(1006), SITE(10625))) ? ({ const Value t16709[] = {({ const Value t16710[] = {base11_15999, TX(1022), Value(0.45)}; call(G.blend3_1878, undefined, t16710, uint32_t(3)); }), red_16006, Value(0.3)}; call(G.blend3_1878, undefined, t16709, uint32_t(3)); }) : ({ const Value t16711[] = {red_16006, TX(1023), Value(0.35)}; call(G.blend3_1878, undefined, t16711, uint32_t(3)); })); Value B14_16009 = get(q2_15994, NM(1053), SITE(10626));
(void)({ const Value t16712[] = {q2_15994}; call(G.ready_1935, undefined, t16712, uint32_t(1)); });
Value look7_16010 = (truthy(({ const Value t16715 = get(K2_15996, NM(989), SITE(10628)); truthy(t16715) ? t16715 : Value((less(eat_16005, Value(0.2), 1) && !truthy(get(o_15993, NM(256), SITE(10629))))); })) ? Value(0.0) : ({ const Value t16714 = get(o_15993, NM(256), SITE(10627)); !t16714.none() ? t16714 : ({ const Value t16713[] = {T6_15998, id_15997, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_1903, undefined, t16713, uint32_t(8)); }); })); Value itch_16011 = (truthy(({ const Value t16717 = get(K2_15996, NM(989), SITE(10630)); truthy(t16717) ? t16717 : eat_16005; })) ? Value(0.0) : ({ const Value t16716[] = {T6_15998, id_15997, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_1903, undefined, t16716, uint32_t(8)); }));
double ph_16012 = (truthy(walks2_15995) ? ({ Value t16719 = ({ const Value t16718 = get(o_15993, NM(496), SITE(10631)); truthy(t16718) ? t16718 : Value(0.0); }); (num(t16719) / G.TAU18_1915); }) : 0.0); Value going2_16013 = ({ const double t16721 = walks2_15995; !truthy(t16721) ? Value(t16721) : Value(({ Value t16720 = get(o_15993, NM(496), SITE(10632)); !equal(t16720, ({ 0.0; undefined; })); })); }); double bob_16014 = (truthy(going2_16013) ? (0.009 * num(({ const Value t16722[] = {Value(((ph_16012 * G.TAU18_1915) * 2.0))}; call(G.sin5_1916, undefined, t16722, uint32_t(1)); }))) : 0.0); Value legs_16015 = Value(array()); Value arms_16016 = Value(array()); Value paws_16017 = Value(array());
Box* N8_16018 = box(undefined); Value turn8_16019 = undefined;
if (truthy(walks2_15995)) {
{
Value e_16029 = eat_16005;
(void)(N8_16018->v = listed({({ const Value t16723[] = {Value(0.258), Value(0.3), e_16029}; call(G.mix3_265, undefined, t16723, uint32_t(3)); }), add(({ const Value t16724[] = {Value(0.4), Value(0.235), e_16029}; call(G.mix3_265, undefined, t16724, uint32_t(3)); }), Value((bob_16014 * 0.6)))}));
(void)(turn8_16019 = Value(((-0.1) - (0.75 * num(e_16029)))));
for (Walk t16725(listed({Value(1.0), Value(0.0)})); t16725.next();) { Value f3_16030 = t16725.now();
{

Value h4_16032 = f1122((truthy(f3_16030) ? 0.5 : 0.0), 0.125, 0.055, going2_16013, f3_16030, ph_16012); Value a2_16033 = f1122((truthy(f3_16030) ? 0.75 : 0.25), 0.125, 0.05, going2_16013, f3_16030, ph_16012); Value H7_16034 = listed({Value(((-0.215) + (truthy(f3_16030) ? 0.025 : 0.0))), Value((0.355 + bob_16014))}); Value A4_16035 = listed({Value((0.195 + (truthy(f3_16030) ? 0.025 : 0.0))), Value(((0.37 + bob_16014) - (num(e_16029) * 0.05)))}); Value F6_16036 = listed({Value((num(({ Value t16726 = element(H7_16034, 0.0); add(t16726, element(h4_16032, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_16032, 1.0))}); Value W9_16037 = listed({add(({ Value t16727 = element(A4_16035, 0.0); add(t16727, element(a2_16033, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_16033, 1.0))}); Value kn_16038 = ({ const Value t16728[] = {element(H7_16034, 0.0), element(H7_16034, 1.0), element(F6_16036, 0.0), element(F6_16036, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_1896, undefined, t16728, uint32_t(7)); }); Value el2_16039 = ({ const Value t16729[] = {element(A4_16035, 0.0), element(A4_16035, 1.0), element(W9_16037, 0.0), element(W9_16037, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_1896, undefined, t16729, uint32_t(7)); }); double lift6_16040 = (num(element(h4_16032, 1.0)) * 1.6); double l2_16041 = (num(element(a2_16033, 1.0)) * 1.4);
(void)({ const Value t16734 = listed({listed({listed({H7_16034, listed({({ const Value t16730[] = {element(H7_16034, 0.0), element(kn_16038, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t16730, uint32_t(3)); }), ({ const Value t16731[] = {element(H7_16034, 1.0), element(kn_16038, 1.0), Value(0.55)}; call(G.mix3_265, undefined, t16731, uint32_t(3)); })}), kn_16038, listed({({ const Value t16732[] = {element(kn_16038, 0.0), element(F6_16036, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t16732, uint32_t(3)); }), ({ const Value t16733[] = {element(kn_16038, 1.0), element(F6_16036, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t16733, uint32_t(3)); })}), F6_16036}), listed({Value((0.076 * num(B14_16009))), Value((0.062 * num(B14_16009))), Value((0.044 * num(B14_16009))), Value((0.032 * num(B14_16009))), Value((0.019 * num(B14_16009)))})})}); put(legs_16015, f3_16030, t16734); t16734; });
(void)({ const Value t16739 = listed({listed({listed({listed({Value((num(element(A4_16035, 0.0)) - 0.01)), add(element(A4_16035, 1.0), Value(0.02))}), listed({({ const Value t16735[] = {element(A4_16035, 0.0), element(el2_16039, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16735, uint32_t(3)); }), ({ const Value t16736[] = {element(A4_16035, 1.0), element(el2_16039, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16736, uint32_t(3)); })}), el2_16039, listed({({ const Value t16737[] = {element(el2_16039, 0.0), element(W9_16037, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16737, uint32_t(3)); }), ({ const Value t16738[] = {element(el2_16039, 1.0), element(W9_16037, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16738, uint32_t(3)); })}), W9_16037}), listed({Value((0.06 * num(B14_16009))), Value((0.046 * num(B14_16009))), Value((0.036 * num(B14_16009))), Value((0.029 * num(B14_16009))), Value((0.017 * num(B14_16009)))})})}); put(arms_16016, f3_16030, t16739); t16739; });
(void)({ const Value t16743 = listed({listed({listed({Value((num(element(F6_16036, 0.0)) - 0.024)), Value((num(element(F6_16036, 1.0)) - 0.024))}), listed({add(element(F6_16036, 0.0), Value(0.02)), Value(((num(element(F6_16036, 1.0)) - 0.024) - (lift6_16040 * 0.2)))}), listed({add(element(F6_16036, 0.0), Value(0.072)), ({ const Value t16740[] = {Value(0.011), Value(((num(element(F6_16036, 1.0)) - 0.031) - lift6_16040))}; call(G.max5_1918, undefined, t16740, uint32_t(2)); })})}), listed({listed({Value((num(element(W9_16037, 0.0)) - 0.008)), Value((num(element(W9_16037, 1.0)) - 0.012))}), listed({add(element(W9_16037, 0.0), Value(0.024)), ({ const Value t16741[] = {Value(0.012), Value((num(element(W9_16037, 1.0)) - 0.02))}; call(G.max5_1918, undefined, t16741, uint32_t(2)); })}), listed({add(element(W9_16037, 0.0), Value(0.056)), ({ const Value t16742[] = {Value(0.01), Value(((num(element(W9_16037, 1.0)) - 0.025) - l2_16041))}; call(G.max5_1918, undefined, t16742, uint32_t(2)); })})})}); put(paws_16017, f3_16030, t16743); t16743; });
}
}
}
} else {
{
(void)(N8_16018->v = listed({Value(0.03), Value((0.438 + (truthy(near15_16001) ? (0.004 * num(({ const Value t16744[] = {add(Value((num(T6_15998) * 1.7)), id_15997)}; call(G.sin5_1916, undefined, t16744, uint32_t(1)); }))) : 0.0)))}));
(void)(turn8_16019 = Value(((-0.12) * num(eat_16005))));
double s2_16049 = (truthy(eat_16005) ? (num(eat_16005) * num(({ const Value t16745[] = {({ const Value t16746[] = {add(Value((num(T6_15998) * 1.25)), id_15997)}; call(G.sin5_1916, undefined, t16746, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t16745, uint32_t(3)); }))) : 0.0);
for (Walk t16747(listed({Value(1.0), Value(0.0)})); t16747.next();) { Value f3_16050 = t16747.now();
{
double d_16051 = (truthy(f3_16050) ? 0.045 : 0.0); Value H7_16052 = listed({Value(((-0.09) + d_16051)), Value(0.105)}); Value kn_16053 = listed({Value((0.13 + d_16051)), Value((0.262 + (truthy(f3_16050) ? 0.012 : 0.0)))}); Value F6_16054 = listed({Value((0.088 + d_16051)), Value(0.045)}); Value A4_16055 = listed({Value((0.022 + (d_16051 * 0.6))), Value(0.375)});
Value W9_16056 = listed({Value((0.165 + d_16051)), Value((0.292 + (truthy(f3_16050) ? 0.012 : 0.0)))}); Value tip2_16057 = listed({Value((0.206 + d_16051)), Value(0.246)});
if (!truthy(f3_16050)) {
{
Value to2_16059 = (truthy(eat_16005) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_16060 = (truthy(eat_16005) ? Value(s2_16049) : itch_16011);
(void)(W9_16056 = listed({({ const Value t16748[] = {element(W9_16056, 0.0), element(to2_16059, 0.0), k_16060}; call(G.mix3_265, undefined, t16748, uint32_t(3)); }), ({ Value t16751 = ({ const Value t16749[] = {element(W9_16056, 1.0), element(to2_16059, 1.0), k_16060}; call(G.mix3_265, undefined, t16749, uint32_t(3)); }); add(t16751, Value((truthy(itch_16011) ? ((0.014 * num(({ const Value t16750[] = {Value((num(T6_15998) * 34.0))}; call(G.sin5_1916, undefined, t16750, uint32_t(1)); }))) * num(itch_16011)) : 0.0))); })}));
(void)(tip2_16057 = listed({({ const Value t16752[] = {element(tip2_16057, 0.0), ({ Value t16753 = element(to2_16059, 0.0); add(t16753, Value((truthy(eat_16005) ? 0.042 : 0.012))); }), k_16060}; call(G.mix3_265, undefined, t16752, uint32_t(3)); }), ({ Value t16757 = ({ const Value t16754[] = {element(tip2_16057, 1.0), ({ Value t16755 = element(to2_16059, 1.0); add(t16755, Value((truthy(eat_16005) ? 0.016 : 0.04))); }), k_16060}; call(G.mix3_265, undefined, t16754, uint32_t(3)); }); add(t16757, Value((truthy(itch_16011) ? ((0.018 * num(({ const Value t16756[] = {Value((num(T6_15998) * 34.0))}; call(G.sin5_1916, undefined, t16756, uint32_t(1)); }))) * num(itch_16011)) : 0.0))); })}));
}
}
Value el2_16058 = ({ const Value t16758[] = {element(A4_16055, 0.0), element(A4_16055, 1.0), element(W9_16056, 0.0), element(W9_16056, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_1896, undefined, t16758, uint32_t(7)); });
(void)({ const Value t16763 = listed({listed({listed({H7_16052, listed({({ const Value t16759[] = {element(H7_16052, 0.0), element(kn_16053, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t16759, uint32_t(3)); }), ({ const Value t16760[] = {element(H7_16052, 1.0), element(kn_16053, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t16760, uint32_t(3)); })}), kn_16053}), listed({Value((0.085 * num(B14_16009))), Value((0.07 * num(B14_16009))), Value((0.044 * num(B14_16009)))})}), listed({listed({listed({Value((num(element(kn_16053, 0.0)) - 0.02)), add(element(kn_16053, 1.0), Value(0.008))}), listed({add(element(kn_16053, 0.0), Value(0.004)), Value((num(element(kn_16053, 1.0)) - 0.03))}), listed({add(({ const Value t16761[] = {element(kn_16053, 0.0), element(F6_16054, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16761, uint32_t(3)); }), Value(0.006)), ({ const Value t16762[] = {element(kn_16053, 1.0), element(F6_16054, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16762, uint32_t(3)); })}), F6_16054}), listed({Value((0.03 * num(B14_16009))), Value((0.042 * num(B14_16009))), Value((0.034 * num(B14_16009))), Value((0.02 * num(B14_16009)))})})}); put(legs_16015, f3_16050, t16763); t16763; });
(void)({ const Value t16768 = listed({listed({listed({A4_16055, listed({({ const Value t16764[] = {element(A4_16055, 0.0), element(el2_16058, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16764, uint32_t(3)); }), ({ const Value t16765[] = {element(A4_16055, 1.0), element(el2_16058, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16765, uint32_t(3)); })}), el2_16058, listed({({ const Value t16766[] = {element(el2_16058, 0.0), element(W9_16056, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16766, uint32_t(3)); }), ({ const Value t16767[] = {element(el2_16058, 1.0), element(W9_16056, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16767, uint32_t(3)); })}), W9_16056}), listed({Value((0.054 * num(B14_16009))), Value((0.046 * num(B14_16009))), Value((0.038 * num(B14_16009))), Value((0.031 * num(B14_16009))), Value((0.017 * num(B14_16009)))})})}); put(arms_16016, f3_16050, t16768); t16768; });
(void)({ const Value t16771 = listed({listed({listed({Value((num(element(F6_16054, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_16054, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_16054, 0.0), Value(0.1)), Value(0.013)})}), listed({W9_16056, listed({({ const Value t16769[] = {element(W9_16056, 0.0), element(tip2_16057, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16769, uint32_t(3)); }), add(({ const Value t16770[] = {element(W9_16056, 1.0), element(tip2_16057, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16770, uint32_t(3)); }), Value(0.006))}), tip2_16057})}); put(paws_16017, f3_16050, t16771); t16771; });
}
}
}
}

if (truthy(({ const Value t16772 = fine2_16002; truthy(t16772) ? t16772 : get(q2_15994, NM(394), SITE(10633)); }))) {
{
(void)({ const Value t16773 = c2_15989->v; invoke(t16773, NM(119), SITE(10634), nullptr, uint32_t(0)); });
double s2_16065 = (0.05 * num(({ const Value t16774[] = {add(Value((num(({ const Value t16775 = get(o_15993, NM(983), SITE(10635)); truthy(t16775) ? t16775 : T6_15998; })) * 1.1)), id_15997)}; call(G.sin5_1916, undefined, t16774, uint32_t(1)); })));
if (!truthy(get(q2_15994, NM(394), SITE(10636)))) {
{
if (truthy(walks2_15995)) {
(void)({ Value t16776 = c2_15989->v; Value t16777 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_16065 * 0.3)))})}); f1060(t16776, t16777, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t16778 = c2_15989->v; Value t16779 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f1060(t16778, t16779, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_15995)) {
(void)({ Value t16780 = c2_15989->v; Value t16781 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_16065)), Value(0.69)}), listed({Value(((-0.44) + (s2_16065 * 1.6))), Value(0.765)})}); f1060(t16780, t16781, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t16782 = c2_15989->v; Value t16783 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_16065 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_16065))})}); f1060(t16782, t16783, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t16784 = K2_15996; invoke(t16784, NM(48), SITE(10637), nullptr, uint32_t(0)); });
(void)({ const Value t16785 = K2_15996; ({ const Value t16786[] = {(truthy(get(q2_15994, NM(1006), SITE(10638))) ? base11_15999 : ({ const Value t16787[] = {base11_15999, TX(911), Value(0.12)}; call(G.blend3_1878, undefined, t16787, uint32_t(3)); }))}; invoke(t16785, NM(204), SITE(10639), t16786, uint32_t(1)); }); });
}
}
(void)({ const Value t16788 = c2_15989->v; invoke(t16788, NM(119), SITE(10640), nullptr, uint32_t(0)); });
(void)f1123(element(legs_16015, 1.0), c2_15989);
(void)f1123(element(arms_16016, 1.0), c2_15989);
(void)({ const Value t16789 = K2_15996; invoke(t16789, NM(48), SITE(10641), nullptr, uint32_t(0)); });
(void)({ const Value t16790 = K2_15996; ({ const Value t16791[] = {far8_16000}; invoke(t16790, NM(204), SITE(10642), t16791, uint32_t(1)); }); });
if (truthy(fine2_16002)) {
(void)f1124(1.0, c2_15989, paws_16017, K2_15996, hand7_16008);
}

Value body3_16023 = (truthy(walks2_15995) ? get(q2_15994, NM(997), SITE(10643)) : get(q2_15994, NM(846), SITE(10644)));
if (truthy(fine2_16002)) {
{
(void)({ Value t16793 = c2_15989->v; ({ const double t16792 = (num(al_16004) * num(get(K2_15996, NM(452), SITE(10645)))); set(t16793, NM(30), Value(t16792), SITE(10646)); t16792; }); });
(void)({ Value t16795 = c2_15989->v; ({ const Value t16794 = get(K2_15996, NM(49), SITE(10647)); set(t16795, NM(289), t16794, SITE(10648)); t16794; }); });
(void)({ Value t16797 = c2_15989->v; ({ const double t16796 = (num(get(K2_15996, NM(1048), SITE(10649))) * 2.0); set(t16797, NM(290), Value(t16796), SITE(10650)); t16796; }); });
if (truthy(bob_16014)) {
(void)({ const Value t16798 = c2_15989->v; ({ const Value t16799[] = {Value(0.0), Value(bob_16014)}; invoke(t16798, NM(187), SITE(10651), t16799, uint32_t(2)); }); });
}
(void)({ const Value t16800 = c2_15989->v; ({ const Value t16801[] = {body3_16023}; invoke(t16800, NM(291), SITE(10652), t16801, uint32_t(1)); }); });
if (truthy(bob_16014)) {
(void)({ const Value t16802 = c2_15989->v; ({ const Value t16803[] = {Value(0.0), Value((-bob_16014))}; invoke(t16802, NM(187), SITE(10653), t16803, uint32_t(2)); }); });
}
(void)({ const Value t16804 = al_16004; set(c2_15989->v, NM(30), t16804, SITE(10654)); t16804; });
(void)({ const Value t16805 = c2_15989->v; invoke(t16805, NM(119), SITE(10655), nullptr, uint32_t(0)); });
(void)f1123(element(legs_16015, 0.0), c2_15989);
if (truthy(walks2_15995)) {
(void)f1123(element(arms_16016, 0.0), c2_15989);
}
(void)({ const Value t16806 = K2_15996; invoke(t16806, NM(48), SITE(10656), nullptr, uint32_t(0)); });
(void)f1125(c2_15989, walks2_15995, bob_16014, eat_16005, N8_16018, B14_16009);
(void)({ const Value t16807 = K2_15996; invoke(t16807, NM(48), SITE(10657), nullptr, uint32_t(0)); });
}
}
Box* A3_16024 = box(al_16004);

if (truthy(bob_16014)) {
(void)({ const Value t16808 = c2_15989->v; ({ const Value t16809[] = {Value(0.0), Value(bob_16014)}; invoke(t16808, NM(187), SITE(10658), t16809, uint32_t(2)); }); });
}
(void)({ Value t16810 = add(TX(74), Value(walks2_15995)); Value t16811 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f1126(t16810, t16811, Value(function(w1128, "", 0, {base11_15999, Value(reinterpret_cast<uint64_t>(c2_15989), 0), body3_16023, fine2_16002, Value(walks2_15995)}, 2)), c2_15989, q2_15994, base11_15999, fine2_16002, near15_16001, close3_16003, al_16004, A3_16024, K2_15996); });
if (truthy(bob_16014)) {
(void)({ const Value t16812 = c2_15989->v; ({ const Value t16813[] = {Value(0.0), Value((-bob_16014))}; invoke(t16812, NM(187), SITE(10659), t16813, uint32_t(2)); }); });
}
if (truthy(({ const Value t16815 = ({ const Value t16814 = get(q2_15994, NM(1006), SITE(10660)); !truthy(t16814) ? t16814 : fine2_16002; }); !truthy(t16815) ? t16815 : Value(walks2_15995); }))) {
{
(void)({ const Value t16816 = c2_15989->v; invoke(t16816, NM(119), SITE(10661), nullptr, uint32_t(0)); });
(void)({ const Value t16817 = c2_15989->v; ({ const Value t16818[] = {Value((-0.318)), Value((0.372 + bob_16014)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU18_1915)}; invoke(t16817, NM(324), SITE(10662), t16818, uint32_t(7)); }); });
(void)({ const Value t16819 = K2_15996; ({ const Value t16820[] = {({ const Value t16821[] = {red_16006, base11_15999, Value(0.25)}; call(G.blend3_1878, undefined, t16821, uint32_t(3)); })}; invoke(t16819, NM(204), SITE(10663), t16820, uint32_t(1)); }); });
}
}
(void)({ const Value t16822 = c2_15989->v; invoke(t16822, NM(119), SITE(10664), nullptr, uint32_t(0)); });
(void)f1123(element(legs_16015, 0.0), c2_15989);
if (truthy(walks2_15995)) {
(void)f1123(element(arms_16016, 0.0), c2_15989);
}
(void)({ const Value t16823 = K2_15996; ({ const Value t16824[] = {base11_15999}; invoke(t16823, NM(204), SITE(10665), t16824, uint32_t(1)); }); });
if (truthy(fine2_16002)) {
(void)({ const Value t16825 = K2_15996; ({ const Value t16826[] = {Value((truthy(walks2_15995) ? 0.42 : 0.34)), Value(0.3)}; invoke(t16825, NM(1052), SITE(10666), t16826, uint32_t(2)); }); });
}
if (truthy(close3_16003)) {
{
(void)({ const Value t16827 = c2_15989->v; invoke(t16827, NM(119), SITE(10667), nullptr, uint32_t(0)); });
if (truthy(walks2_15995)) {
{
(void)({ const Value t16828 = c2_15989->v; ({ const Value t16829[] = {Value((-0.13)), Value((0.3 + bob_16014))}; invoke(t16828, NM(326), SITE(10668), t16829, uint32_t(2)); }); });
(void)({ const Value t16830 = c2_15989->v; ({ const Value t16831[] = {Value((-0.115)), Value((0.38 + bob_16014)), Value((-0.17)), Value((0.42 + bob_16014))}; invoke(t16830, NM(327), SITE(10669), t16831, uint32_t(4)); }); });
(void)({ const Value t16832 = c2_15989->v; ({ const Value t16833[] = {Value(0.125), Value((0.3 + bob_16014))}; invoke(t16832, NM(326), SITE(10670), t16833, uint32_t(2)); }); });
(void)({ const Value t16834 = c2_15989->v; ({ const Value t16835[] = {Value(0.115), Value((0.38 + bob_16014)), Value(0.16), Value((0.43 + bob_16014))}; invoke(t16834, NM(327), SITE(10671), t16835, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t16836 = c2_15989->v; ({ const Value t16837[] = {Value((-0.165)), Value(0.17)}; invoke(t16836, NM(326), SITE(10672), t16837, uint32_t(2)); }); });
(void)({ const Value t16838 = c2_15989->v; ({ const Value t16839[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t16838, NM(327), SITE(10673), t16839, uint32_t(4)); }); });
(void)({ const Value t16840 = c2_15989->v; ({ const Value t16841[] = {Value(0.02), Value(0.1)}; invoke(t16840, NM(326), SITE(10674), t16841, uint32_t(2)); }); });
(void)({ const Value t16842 = c2_15989->v; ({ const Value t16843[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t16842, NM(327), SITE(10675), t16843, uint32_t(4)); }); });
}
}
(void)({ const Value t16844 = K2_15996; ({ const Value t16845[] = {TX(1024), Value(0.006)}; invoke(t16844, NM(451), SITE(10676), t16845, uint32_t(2)); }); });
}
}
(void)f1125(c2_15989, walks2_15995, bob_16014, eat_16005, N8_16018, B14_16009);
(void)({ const Value t16846 = K2_15996; ({ const Value t16847[] = {base11_15999}; invoke(t16846, NM(204), SITE(10677), t16847, uint32_t(1)); }); });
if (truthy(fine2_16002)) {
(void)f1124(0.0, c2_15989, paws_16017, K2_15996, hand7_16008);
}
bool front7_16026 = less(look7_16010, Value(0.5), 1); double sq_16027 = (less(look7_16010, Value(0.0), 1) ? (front7_16026 ? (0.55 + ((0.45 * (num(look7_16010) - 0.5)) * 2.0)) : (1.0 - (num(look7_16010) * 0.8))) : 1.0); double hs_16028 = ({ double t16848 = (truthy(get(K2_15996, NM(1050), SITE(10678))) ? 1.24 : 1.0); (t16848 * (truthy(get(q2_15994, NM(1006), SITE(10679))) ? 1.06 : 1.04)); });
(void)({ const Value t16849 = c2_15989->v; invoke(t16849, NM(35), SITE(10680), nullptr, uint32_t(0)); });
(void)({ const Value t16850 = c2_15989->v; ({ const Value t16851[] = {element(N8_16018->v, 0.0), element(N8_16018->v, 1.0)}; invoke(t16850, NM(187), SITE(10681), t16851, uint32_t(2)); }); });
if (front7_16026) {
(void)({ const Value t16852 = c2_15989->v; ({ const Value t16853[] = {Value(0.022), Value(0.0)}; invoke(t16852, NM(187), SITE(10682), t16853, uint32_t(2)); }); });
} else {
(void)({ const Value t16854 = c2_15989->v; ({ const Value t16855[] = {turn8_16019}; invoke(t16854, NM(279), SITE(10683), t16855, uint32_t(1)); }); });
}
(void)({ const Value t16856 = c2_15989->v; ({ const Value t16857[] = {Value((hs_16028 * sq_16027)), Value(hs_16028)}; invoke(t16856, NM(188), SITE(10684), t16857, uint32_t(2)); }); });
if (front7_16026) {
(void)f1130(c2_15989->v, K2_15996, q2_15994, skin4_16007, base11_15999);
} else {
{
(void)({ Value t16859 = ({ Value t16858 = add(TX(975), skin4_16007); add(t16858, get(K2_15996, NM(49), SITE(10685))); }); Value t16860 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f1126(t16859, t16860, Value(function(w1129, "", 0, {q2_15994, Value(reinterpret_cast<uint64_t>(A3_16024), 0), K2_15996, Value(reinterpret_cast<uint64_t>(c2_15989), 0), fine2_16002, base11_15999, m0_15992, skin4_16007, near15_16001}, 2)), c2_15989, q2_15994, base11_15999, fine2_16002, near15_16001, close3_16003, al_16004, A3_16024, K2_15996); });
(void)({ const Value t16861 = K2_15996; ({ const Value t16862[] = {Value(0.074), Value(0.1), Value(0.0098), TX(1025)}; invoke(t16861, NM(287), SITE(10686), t16862, uint32_t(4)); }); });
if (truthy(near15_16001)) {
{
(void)({ const Value t16863 = c2_15989->v; invoke(t16863, NM(119), SITE(10687), nullptr, uint32_t(0)); });
(void)({ const Value t16864 = c2_15989->v; ({ const Value t16865[] = {Value(0.121), Value(0.056)}; invoke(t16864, NM(326), SITE(10688), t16865, uint32_t(2)); }); });
(void)({ const Value t16866 = c2_15989->v; ({ const Value t16867[] = {Value(0.114), Value(0.05)}; invoke(t16866, NM(276), SITE(10689), t16867, uint32_t(2)); }); });
(void)({ const Value t16868 = K2_15996; ({ const Value t16869[] = {TX(1026), Value(0.006)}; invoke(t16868, NM(451), SITE(10690), t16869, uint32_t(2)); }); });
double op_16075 = (truthy(eat_16005) ? (0.006 * num(add(Value(1.0), ({ const Value t16870[] = {Value((num(T6_15998) * 9.0))}; call(G.sin5_1916, undefined, t16870, uint32_t(1)); })))) : 0.0);
(void)({ const Value t16871 = c2_15989->v; invoke(t16871, NM(119), SITE(10691), nullptr, uint32_t(0)); });
(void)({ const Value t16872 = c2_15989->v; ({ const Value t16873[] = {Value((truthy(get(q2_15994, NM(1006), SITE(10692))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t16872, NM(326), SITE(10693), t16873, uint32_t(2)); }); });
(void)({ const Value t16874 = c2_15989->v; ({ const Value t16875[] = {Value(0.108), Value((0.013 - op_16075)), Value(0.088), Value(0.023)}; invoke(t16874, NM(327), SITE(10694), t16875, uint32_t(4)); }); });
(void)({ const Value t16876 = K2_15996; ({ const Value t16877[] = {TX(1027), Value(0.0055)}; invoke(t16876, NM(451), SITE(10695), t16877, uint32_t(2)); }); });
(void)({ const Value t16878 = c2_15989->v; invoke(t16878, NM(119), SITE(10696), nullptr, uint32_t(0)); });
(void)({ const Value t16879 = c2_15989->v; ({ const Value t16880[] = {Value(0.087), Value(0.088)}; invoke(t16879, NM(326), SITE(10697), t16880, uint32_t(2)); }); });
(void)({ const Value t16881 = c2_15989->v; ({ const Value t16882[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t16881, NM(327), SITE(10698), t16882, uint32_t(4)); }); });
(void)({ const Value t16883 = K2_15996; ({ const Value t16884[] = {TX(1028), Value(0.005)}; invoke(t16883, NM(451), SITE(10699), t16884, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t16885 = c2_15989->v; invoke(t16885, NM(40), SITE(10700), nullptr, uint32_t(0)); });
if (!truthy(walks2_15995)) {
{
(void)({ const Value t16886 = c2_15989->v; invoke(t16886, NM(119), SITE(10701), nullptr, uint32_t(0)); });
(void)f1123(element(arms_16016, 0.0), c2_15989);
(void)({ const Value t16887 = K2_15996; invoke(t16887, NM(48), SITE(10702), nullptr, uint32_t(0)); });
(void)({ const Value t16888 = K2_15996; ({ const Value t16889[] = {base11_15999}; invoke(t16888, NM(204), SITE(10703), t16889, uint32_t(1)); }); });
(void)({ const Value t16890 = K2_15996; ({ const Value t16891[] = {Value(0.4), Value(0.22)}; invoke(t16890, NM(1052), SITE(10704), t16891, uint32_t(2)); }); });
if (truthy(fine2_16002)) {
{
(void)({ const Value t16892 = c2_15989->v; invoke(t16892, NM(119), SITE(10705), nullptr, uint32_t(0)); });
(void)({ Value t16893 = c2_15989->v; Value t16894 = element(element(paws_16017, 0.0), 1.0); f1060(t16893, t16894, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t16895 = K2_15996; ({ const Value t16896[] = {hand7_16008}; invoke(t16895, NM(204), SITE(10706), t16896, uint32_t(1)); }); });
if (truthy(({ const bool t16897 = less(eat_16005, Value(0.3), 1); !t16897 ? Value(t16897) : near15_16001; }))) {
{
Value t_16076 = element(element(element(paws_16017, 0.0), 1.0), 2.0);
(void)({ const Value t16898 = c2_15989->v; invoke(t16898, NM(119), SITE(10707), nullptr, uint32_t(0)); });
(void)({ const Value t16899 = c2_15989->v; ({ const Value t16900[] = {add(element(t_16076, 0.0), Value(0.004)), add(element(t_16076, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU18_1915)}; invoke(t16899, NM(275), SITE(10708), t16900, uint32_t(5)); }); });
(void)({ const Value t16901 = K2_15996; ({ const Value t16902[] = {({ const Value t16903 = K2_15996; ({ const Value t16904[] = {TX(1029)}; invoke(t16903, NM(193), SITE(10709), t16904, uint32_t(1)); }); })}; invoke(t16901, NM(204), SITE(10710), t16902, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_16003)) {
for (Walk t16905(({ const Value t16906 = element(paws_16017, 0.0); ({ const Value t16907[] = {Value(0.0), Value((truthy(walks2_15995) ? 2.0 : 1.0))}; invoke(t16906, NM(74), SITE(10711), t16907, uint32_t(2)); }); })); t16905.next();) { Value p_16077 = t16905.now();
{
(void)({ const Value t16908 = c2_15989->v; invoke(t16908, NM(119), SITE(10712), nullptr, uint32_t(0)); });
for (Walk t16909(listed({Value(0.0), Value(0.014)})); t16909.next();) { Value e_16078 = t16909.now();
{
(void)({ const Value t16910 = c2_15989->v; ({ const Value t16911[] = {Value(((num(element(element(p_16077, 2.0), 0.0)) - num(e_16078)) - 0.022)), add(element(element(p_16077, 2.0), 1.0), Value(0.009))}; invoke(t16910, NM(326), SITE(10713), t16911, uint32_t(2)); }); });
(void)({ const Value t16912 = c2_15989->v; ({ const Value t16913[] = {Value(((num(element(element(p_16077, 2.0), 0.0)) - num(e_16078)) - 0.006)), Value((num(element(element(p_16077, 2.0), 1.0)) - 0.004))}; invoke(t16912, NM(276), SITE(10714), t16913, uint32_t(2)); }); });
}
}
(void)({ const Value t16914 = K2_15996; ({ const Value t16915[] = {TX(1030), Value(0.004)}; invoke(t16914, NM(451), SITE(10715), t16915, uint32_t(2)); }); });
}
}
}
(void)({ const Value t16916 = c2_15989->v; invoke(t16916, NM(40), SITE(10716), nullptr, uint32_t(0)); });
return undefined;
}
// function 62474
Value w1228(const Call& c) { (void)c;   const Value far8_16812 = c.fn->held_()[0]; const Value i_16795 = c.fn->held_()[1];  Value X_16833 = c[0]; 
return Value((num(f1224(X_16833, i_16795)) - 0.2));
}
// function 62606
Value w1253(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16952 = c.fn->held_()[0]; const Value i_16948 = c.fn->held_()[1]; const Value K2_16947 = c.fn->held_()[2]; const Value T6_16965 = c.fn->held_()[3]; const Value live3_16950 = c.fn->held_()[4]; const Value box11_16961 = c.fn->held_()[5];  Value B14_16970 = c[0]; 
Value R6_16971 = ({ const Value t19300[] = {world_16952, i_16948}; call(G.roomOf_2088, undefined, t19300, uint32_t(2)); });
if (truthy(R6_16971)) {
(void)({ const Value t19301[] = {K2_16947, B14_16970, T6_16965, R6_16971, made(SHAPE(176), {({ const Value t19302 = get(i_16948, NM(492), SITE(12258)); truthy(t19302) ? t19302 : Value(1.0); }), ({ Value t19304; t19304 = ({ const Value t19305 = live3_16950; if (t19305.none()) goto L19303; get(t19305, NM(673), SITE(12259)); }); L19303: t19304; }), ({ const Value t19309 = ({ Value t19307; t19307 = ({ const Value t19308 = live3_16950; if (t19308.none()) goto L19306; invoke(t19308, NM(1093), SITE(12260), nullptr, uint32_t(0)); }); L19306: t19307; }); truthy(t19309) ? t19309 : Value(array()); }), box11_16961})}; call(G.drawRoom_7464, undefined, t19301, uint32_t(5)); });
}
return undefined;
}
// function 63342
Value w1290(const Call& c) { (void)c;   const Value P15_17111 = c.fn->held_()[0]; const Value css12_17102 = c.fn->held_()[1]; const Value mixc18_17103 = c.fn->held_()[2]; const Value n3_17113 = c.fn->held_()[3]; const Value c2_17100 = c.fn->held_()[4]; const Value look7_17110 = c.fn->held_()[5]; const Value K2_17098 = c.fn->held_()[6]; const Value box11_17108 = c.fn->held_()[7]; const Value out10_17109 = c.fn->held_()[8];  Value x_17148 = c[0]; Value q2_17149 = c[1]; 
return ({ double t19719 = (num(x_17148) - 1.0); Value t19720 = add(x_17148, Value(1.0)); f1278(24.55, t19719, t19720, Value(function(w1291, "", 1, {x_17148, P15_17111, q2_17149, css12_17102, mixc18_17103, n3_17113, c2_17100, look7_17110, K2_17098}, 2)), box11_17108, out10_17109, c2_17100); });
}
// hop 63619
static Sleeper g1322(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17307 = c[0]; Value a2_17308 = c[1]; Value x_17309 = c[2]; Value t20081 = c[3]; if (t20081.undef()) t20081 = Value(0.0); Value up6_17310 = t20081; Value t20082 = c[4]; if (t20082.undef()) t20082 = Value(0.3); Value h4_17311 = t20082; 
Value x02_17312 = get(a2_17308, NM(7), SITE(12776)); Value u0_17313 = ({ const Value t20083 = get(a2_17308, NM(145), SITE(12777)); truthy(t20083) ? t20083 : Value(0.0); }); double T6_17314 = ((0.3 + (0.28 * std::sqrt(num(h4_17311)))) + (0.09 * std::fabs((num(x_17309) - num(x02_17312)))));
if ((std::fabs((num(x_17309) - num(x02_17312))) > 0.05)) {
(void)({ const double t20084 = (less(x_17309, x02_17312, 0) ? (-1.0) : 1.0); set(a2_17308, NM(370), Value(t20084), SITE(12778)); t20084; });
}
(void)({ const Value t20085 = a2_17308; invoke(t20085, NM(780), SITE(12779), nullptr, uint32_t(0)); });
(void)({ const double t20086 = 0.0; set(a2_17308, NM(990), Value(t20086), SITE(12780)); t20086; });
double t_17315 = 0.0;
while ((t_17315 < T6_17314)) {
{
(void)(t_17315 = Jmin(T6_17314, num(({ double t20087 = t_17315; add(Value(t20087), (co_await Rest{undefined})); }))));
double u_17316 = (t_17315 / T6_17314); double v_17317 = ({ double t20089 = ({ double t20088 = (num(up6_17310) - num(u0_17313)); (t20088 + ((4.0 * num(h4_17311)) * (1.0 - (2.0 * u_17316)))); }); (t20089 / Jmax(0.5, (std::fabs((num(x_17309) - num(x02_17312))) + 0.3))); });
(void)({ const Value t20090 = add(x02_17312, Value(((num(x_17309) - num(x02_17312)) * u_17316))); set(a2_17308, NM(7), t20090, SITE(12781)); t20090; });
(void)({ const double t20092 = Jmax(0.0, num(({ Value t20091 = add(u0_17313, Value(((num(up6_17310) - num(u0_17313)) * u_17316))); add(t20091, Value((((4.0 * num(h4_17311)) * u_17316) * (1.0 - u_17316)))); }))); set(a2_17308, NM(145), Value(t20092), SITE(12782)); t20092; });
(void)({ const double t20093 = Jmax(0.01, u_17316); set(a2_17308, NM(756), Value(t20093), SITE(12783)); t20093; });
(void)({ const double t20094 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_17317) * 0.6))) * num(get(a2_17308, NM(370), SITE(12784)))); set(a2_17308, NM(380), Value(t20094), SITE(12785)); t20094; });
}
}
(void)({ const Value t20095 = up6_17310; set(a2_17308, NM(145), t20095, SITE(12786)); t20095; });
(void)({ const Value t20096 = ({ 0.0; undefined; }); set(a2_17308, NM(756), t20096, SITE(12787)); t20096; });
(void)({ const double t20097 = 0.0; set(a2_17308, NM(380), Value(t20097), SITE(12788)); t20097; });
co_return undefined;
}
Value w1322(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1322(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64084
static Sleeper g1373(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17436 = c[0]; 
Value s2_17437 = ({ const Value t20919 = S44_17436; ({ const Value t20920[] = {Value((-1.0)), Value(1.0)}; invoke(t20919, NM(1128), SITE(13206), t20920, uint32_t(2)); }); }); Value f3_17438 = ({ const Value t20921 = S44_17436; ({ const Value t20922[] = {TX(914), null, made(SHAPE(284), {(less(s2_17437, Value(0.0), 1) ? Value((num(element(get(S44_17436, NM(603), SITE(13207)), 0.0)) - 1.0)) : add(element(get(S44_17436, NM(603), SITE(13208)), 1.0), Value(1.0))), get(S44_17436, NM(493), SITE(13209)), TX(1420)})}; invoke(t20921, NM(1130), SITE(13210), t20922, uint32_t(3)); }); }); Value b_17439 = ({ const Value t20923 = S44_17436; ({ const Value t20924[] = {TX(780), get(S44_17436, NM(7), SITE(13211)), get(S44_17436, NM(493), SITE(13212))}; invoke(t20923, NM(411), SITE(13213), t20924, uint32_t(3)); }); });
(void)({ const Value t20925 = s2_17437; set(f3_17438, NM(370), t20925, SITE(13214)); t20925; });
(void)(co_await Each{({ const Value t20926 = f3_17438; ({ const Value t20927[] = {Value(({ Value t20928 = get(S44_17436, NM(7), SITE(13215)); (num(t20928) - (num(s2_17437) * 1.5)); })), get(S44_17436, NM(493), SITE(13216)), made(SHAPE(270), {Value(0.9)})}; invoke(t20926, NM(1127), SITE(13217), t20927, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20929 = S44_17436; ({ const Value t20930[] = {Value(2.0)}; invoke(t20929, NM(1069), SITE(13218), t20930, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20931 = f3_17438; ({ const Value t20932[] = {Value(({ Value t20933 = get(S44_17436, NM(7), SITE(13219)); (num(t20933) - (num(s2_17437) * 0.4)); })), get(S44_17436, NM(493), SITE(13220)), made(SHAPE(270), {Value(0.4)})}; invoke(t20931, NM(1127), SITE(13221), t20932, uint32_t(3)); }); })});
(void)({ const double t20934 = 1.0; set(f3_17438, NM(990), Value(t20934), SITE(13222)); t20934; });
(void)({ const Value t20935 = S44_17436; ({ const Value t20936[] = {TX(1421), Value((-26.0)), f3_17438}; invoke(t20935, NM(1113), SITE(13223), t20936, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20937 = S44_17436; ({ const Value t20938[] = {({ const Value t20939 = S44_17436; ({ const Value t20940[] = {Value(5.0), Value(10.0)}; invoke(t20939, NM(126), SITE(13224), t20940, uint32_t(2)); }); })}; invoke(t20937, NM(1069), SITE(13225), t20938, uint32_t(1)); }); })});
(void)({ const double t20941 = 0.0; set(f3_17438, NM(990), Value(t20941), SITE(13226)); t20941; });
(void)({ const bool t20942 = true; set(b_17439, NM(1135), Value(t20942), SITE(13227)); t20942; });
(void)(co_await Each{({ const Value t20943 = f3_17438; ({ const Value t20944[] = {(less(s2_17437, Value(0.0), 1) ? add(element(get(S44_17436, NM(603), SITE(13228)), 1.0), Value(1.0)) : Value((num(element(get(S44_17436, NM(603), SITE(13229)), 0.0)) - 1.0))), get(S44_17436, NM(493), SITE(13230)), made(SHAPE(270), {Value(3.0)})}; invoke(t20943, NM(1127), SITE(13231), t20944, uint32_t(3)); }); })});
(void)({ const bool t20945 = true; set(f3_17438, NM(1135), Value(t20945), SITE(13232)); t20945; });
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65235
static Sleeper g1558(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17829 = c[0]; 
Value r4_17830 = ({ const Value t23462 = S44_17829; ({ const Value t23463[] = {TX(1368), TX(13)}; invoke(t23462, NM(1129), SITE(14915), t23463, uint32_t(2)); }); }); Value c2_17831 = ({ const Value t23464 = S44_17829; ({ const Value t23465[] = {TX(1165), TX(13)}; invoke(t23464, NM(1129), SITE(14916), t23465, uint32_t(2)); }); }); Value s2_17832 = ({ const Value t23466 = S44_17829; ({ const Value t23467[] = {TX(1342), TX(13)}; invoke(t23466, NM(1129), SITE(14917), t23467, uint32_t(2)); }); });
(void)({ const Value t23468 = TX(1075); set(c2_17831, NM(84), t23468, SITE(14918)); t23468; });
(void)({ const Value t23469 = c2_17831; const Value t23471 = get(t23469, NM(7), SITE(14919)); const Value t23472 = add(t23471, Value(1.0)); set(t23469, NM(7), t23472, SITE(14920)); t23472; });
(void)(co_await Each{({ const Value t23473 = S44_17829; ({ const Value t23474[] = {({ const Value t23475 = r4_17830; ({ const Value t23476[] = {Value((num(get(S44_17829, NM(7), SITE(14921))) - 1.2)), get(S44_17829, NM(493), SITE(14922))}; invoke(t23475, NM(1127), SITE(14923), t23476, uint32_t(2)); }); }), ({ const Value t23477 = c2_17831; ({ const Value t23478[] = {add(get(S44_17829, NM(7), SITE(14924)), Value(1.2)), get(S44_17829, NM(493), SITE(14925))}; invoke(t23477, NM(1127), SITE(14926), t23478, uint32_t(2)); }); }), ({ const Value t23479 = s2_17832; ({ const Value t23480[] = {add(get(S44_17829, NM(7), SITE(14927)), Value(2.1)), get(S44_17829, NM(493), SITE(14928))}; invoke(t23479, NM(1127), SITE(14929), t23480, uint32_t(2)); }); })}; invoke(t23473, NM(292), SITE(14930), t23474, uint32_t(3)); }); })});
(void)({ const double t23481 = 1.0; set(r4_17830, NM(370), Value(t23481), SITE(14931)); t23481; });
(void)({ const double t23483 = ({ const double t23482 = (-1.0); set(s2_17832, NM(370), Value(t23482), SITE(14932)); t23482; }); set(c2_17831, NM(370), Value(t23483), SITE(14933)); t23483; });
{ double i_17833 = 0.0;
for (; (i_17833 < 3.0); (i_17833 = (i_17833 + 1.0))) {
{
(void)({ const Value t23485 = S44_17829; ({ const Value t23486[] = {({ const Value t23487 = c2_17831; ({ const Value t23488[] = {TX(1071), Value(9.0), made(SHAPE(181), {TX(1075)})}; invoke(t23487, NM(1131), SITE(14934), t23488, uint32_t(3)); }); })}; invoke(t23485, NM(453), SITE(14935), t23486, uint32_t(1)); }); });
(void)({ const Value t23489 = S44_17829; ({ const Value t23490[] = {({ const Value t23491 = s2_17832; ({ const Value t23492[] = {TX(1375), Value(9.0)}; invoke(t23491, NM(1131), SITE(14936), t23492, uint32_t(2)); }); })}; invoke(t23489, NM(453), SITE(14937), t23490, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23493 = r4_17830; ({ const Value t23494[] = {TX(1184), Value(6.0), made(SHAPE(181), {TX(1448)})}; invoke(t23493, NM(1131), SITE(14938), t23494, uint32_t(3)); }); })});
if ((i_17833 < 2.0)) {
{
Value p_17834 = ({ const Value t23495 = S44_17829; ({ const Value t23496[] = {TX(1131), ({ const Value t23497 = S44_17829; ({ const Value t23498[] = {TX(13), TX(9)}; invoke(t23497, NM(1128), SITE(14939), t23498, uint32_t(2)); }); })}; invoke(t23495, NM(1129), SITE(14940), t23496, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23499 = p_17834; ({ const Value t23500[] = {add(get(S44_17829, NM(7), SITE(14941)), Value(0.1)), get(S44_17829, NM(493), SITE(14942)), made(SHAPE(270), {Value(1.8)})}; invoke(t23499, NM(1127), SITE(14943), t23500, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23501 = p_17834; ({ const Value t23502[] = {TX(1413), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t23501, NM(1131), SITE(14944), t23502, uint32_t(3)); }); })});
(void)({ const Value t23503 = S44_17829; ({ const Value t23504[] = {TX(1506), Value((-16.0)), r4_17830}; invoke(t23503, NM(1113), SITE(14945), t23504, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23505 = S44_17829; ({ const Value t23506[] = {({ const Value t23507 = r4_17830; ({ const Value t23508[] = {TX(1379), Value(2.4)}; invoke(t23507, NM(1131), SITE(14946), t23508, uint32_t(2)); }); }), ({ const Value t23509 = c2_17831; ({ const Value t23510[] = {TX(1382), Value(2.0)}; invoke(t23509, NM(1131), SITE(14947), t23510, uint32_t(2)); }); })}; invoke(t23505, NM(292), SITE(14948), t23506, uint32_t(2)); }); })});
(void)({ const Value t23511 = S44_17829; ({ const Value t23512[] = {({ const Value t23513 = p_17834; invoke(t23513, NM(143), SITE(14949), nullptr, uint32_t(0)); })}; invoke(t23511, NM(453), SITE(14950), t23512, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t23514 = S44_17829; ({ const Value t23515[] = {({ const Value t23516 = r4_17830; ({ const Value t23517[] = {TX(1261), Value(2.0)}; invoke(t23516, NM(1131), SITE(14951), t23517, uint32_t(2)); }); }), ({ const Value t23518 = c2_17831; ({ const Value t23519[] = {TX(1261), Value(2.0)}; invoke(t23518, NM(1131), SITE(14952), t23519, uint32_t(2)); }); }), ({ const Value t23520 = s2_17832; ({ const Value t23521[] = {TX(1428), Value(2.0)}; invoke(t23520, NM(1131), SITE(14953), t23521, uint32_t(2)); }); })}; invoke(t23514, NM(292), SITE(14954), t23515, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23522 = S44_17829; ({ const Value t23523[] = {({ const Value t23524 = r4_17830; ({ const Value t23525[] = {Value((-1.0))}; invoke(t23524, NM(143), SITE(14955), t23525, uint32_t(1)); }); }), ({ const Value t23526 = c2_17831; ({ const Value t23527[] = {Value(1.0)}; invoke(t23526, NM(143), SITE(14956), t23527, uint32_t(1)); }); }), ({ const Value t23528 = s2_17832; ({ const Value t23529[] = {Value(1.0)}; invoke(t23528, NM(143), SITE(14957), t23529, uint32_t(1)); }); })}; invoke(t23522, NM(292), SITE(14958), t23523, uint32_t(3)); }); })});
co_return undefined;
}
Value w1558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66833
static Sleeper g1734(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18269 = c[0]; 
Value l_18270 = ({ const Value t26746 = global(NM(122), SITE(17144)); ({ const Value t26747[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w1735, "", 2, {S44_18269}, 2))}; invoke(t26746, NM(123), SITE(17145), t26747, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26748 = S44_18269; ({ Arr* t26749 = array(1); spread(t26749, ({ const Value t26750 = l_18270; ({ const Value t26751[] = {Value(function(w1736, "", 1, {S44_18269}, 2))}; invoke(t26750, NM(16), SITE(17146), t26751, uint32_t(1)); }); })); const Value t26749r = invoke(t26748, NM(292), SITE(17147), t26749->a, uint32_t(t26749->n)); keep(t26749); t26749r; }); })});
Value c2_18271 = ({ const Value t26752 = S44_18269; ({ const Value t26753[] = {TX(1368), TX(9)}; invoke(t26752, NM(1129), SITE(17148), t26753, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26754 = c2_18271; ({ const Value t26755[] = {add(get(S44_18269, NM(7), SITE(17149)), Value(3.2)), get(S44_18269, NM(493), SITE(17150))}; invoke(t26754, NM(1127), SITE(17151), t26755, uint32_t(2)); }); })});
(void)({ const double t26756 = (-1.0); set(c2_18271, NM(370), Value(t26756), SITE(17152)); t26756; });
(void)({ const Value t26757 = TX(1191); set(element(l_18270, 2.0), NM(84), t26757, SITE(17153)); t26757; });
Value off3_18272 = ({ const Value t26758 = S44_18269; ({ const Value t26759[] = {TX(1191), element(l_18270, 2.0), Value((-16.0))}; invoke(t26758, NM(1144), SITE(17154), t26759, uint32_t(3)); }); });
(void)({ const Value t26760 = l_18270; ({ const Value t26761[] = {Value(function(w1737, "", 2, {}, 2))}; invoke(t26760, NM(21), SITE(17155), t26761, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26762 = c2_18271; ({ const Value t26763[] = {TX(497), ({ const Value t26764 = S44_18269; ({ const Value t26765[] = {Value(18.0), Value(30.0)}; invoke(t26764, NM(126), SITE(17156), t26765, uint32_t(2)); }); })}; invoke(t26762, NM(1131), SITE(17157), t26763, uint32_t(2)); }); })});
(void)call(off3_18272, undefined, nullptr, uint32_t(0));
(void)({ const Value t26766 = l_18270; ({ const Value t26767[] = {Value(function(w1738, "", 1, {}, 2))}; invoke(t26766, NM(21), SITE(17158), t26767, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26768 = S44_18269; ({ Arr* t26769 = array(2); t26769->push(({ const Value t26770 = c2_18271; ({ const Value t26771[] = {TX(1428), Value(3.0)}; invoke(t26770, NM(1131), SITE(17159), t26771, uint32_t(2)); }); })); spread(t26769, ({ const Value t26772 = l_18270; ({ const Value t26773[] = {Value(function(w1739, "", 1, {}, 2))}; invoke(t26772, NM(16), SITE(17160), t26773, uint32_t(1)); }); })); const Value t26769r = invoke(t26768, NM(292), SITE(17161), t26769->a, uint32_t(t26769->n)); keep(t26769); t26769r; }); })});
(void)(co_await Each{({ const Value t26774 = S44_18269; ({ Arr* t26775 = array(2); t26775->push(({ const Value t26776 = c2_18271; ({ const Value t26777[] = {Value(1.0)}; invoke(t26776, NM(143), SITE(17162), t26777, uint32_t(1)); }); })); spread(t26775, ({ const Value t26778 = l_18270; ({ const Value t26779[] = {Value(function(w1740, "", 1, {}, 2))}; invoke(t26778, NM(16), SITE(17163), t26779, uint32_t(1)); }); })); const Value t26775r = invoke(t26774, NM(292), SITE(17164), t26775->a, uint32_t(t26775->n)); keep(t26775); t26775r; }); })});
co_return undefined;
}
Value w1734(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1734(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tone 72405
Value w1947(const Call& c) { (void)c;   const Value dark5_19133 = c.fn->held_()[0];   
return dark5_19133;
}
// still13 74424
double f1986(Value X_19911, Value z_19912, Value kind3_19913, Value calm2_19888, Value stay_19877) { Globals& G = *now_; 
double k_19914 = 1.0;
for (Walk t32062(calm2_19888); t32062.next();) { const Value t32063 = listOf(t32062.now()); Value x_19915 = element(t32063, 0.0); Value half6_19916 = element(t32063, 1.0); Value Z7_19917 = element(t32063, 2.0); Value on14_19918 = element(t32063, 3.0);
(void)(k_19914 = ({ double t32068 = k_19914; (t32068 * (1.0 - ({ double t32067 = ({ double t32065 = (num(on14_19918) * ((equal(kind3_19913, TX(1805)) && !truthy(({ const Value t32064 = stay_19877; !truthy(t32064) ? t32064 : Value(less(z_19912, Value((num(Z7_19917) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t32065 * std::exp((-Jpow(((num(X_19911) - num(x_19915)) / num(half6_19916)), 4.0)))); }); (t32067 * num((truthy(stay_19877) ? Value(1.0) : ({ const Value t32066[] = {z_19912, Value((num(Z7_19917) * 0.22)), Value((num(Z7_19917) * 0.42))}; call(G.ease_267, undefined, t32066, uint32_t(3)); })))); }))); }));
}
return k_19914;
}
// function 79131
Value w2091(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20563 = c.fn->held_()[0]; const Value c2_20542 = c.fn->held_()[1]; const Value m3_20553 = c.fn->held_()[2]; const Value PX_20546 = c.fn->held_()[3]; const Value z_20552 = c.fn->held_()[4]; const Value PY_20547 = c.fn->held_()[5]; const Value world_20548 = c.fn->held_()[6];  Value X_20739 = c[0]; Value t_20740 = c[1]; Value i_20741 = c[2]; 
double v_20742 = ({ double t33613 = (num(t_20740) - 0.8); (t33613 * Jpow(num(({ const Value t33612[] = {sd_20563, Value(1062.0), i_20741}; call(G.hash_268, undefined, t33612, uint32_t(3)); })), 1.6)); }); double r4_20743 = (0.14 + (0.26 * num(({ const Value t33614[] = {sd_20563, Value(1063.0), i_20741}; call(G.hash_268, undefined, t33614, uint32_t(3)); })))); const Value t33615 = listOf(f2083(X_20739, Value(v_20742), PX_20546, z_20552, m3_20553, PY_20547, world_20548)); Value x_20744 = element(t33615, 0.0); Value y_20745 = element(t33615, 1.0);
{ double e_20746 = (-2.0);
for (; (e_20746 <= 2.0); (e_20746 = (e_20746 + 1.0))) {
{
(void)({ const Value t33617 = c2_20542; ({ const Value t33618[] = {add(x_20744, Value(((((e_20746 * 0.35) - 0.1) * r4_20743) * num(m3_20553)))), y_20745}; invoke(t33617, NM(326), SITE(21572), t33618, uint32_t(2)); }); });
(void)({ const Value t33619 = c2_20542; ({ const Value t33620[] = {add(x_20744, Value((((e_20746 * 0.62) * r4_20743) * num(m3_20553)))), Value((num(y_20745) - (((1.1 - ({ double t33621 = (0.16 * e_20746); (t33621 * e_20746); })) * r4_20743) * num(m3_20553))))}; invoke(t33619, NM(276), SITE(21573), t33620, uint32_t(2)); }); });
(void)({ const Value t33622 = c2_20542; ({ const Value t33623[] = {add(x_20744, Value(((((e_20746 * 0.35) + 0.1) * r4_20743) * num(m3_20553)))), y_20745}; invoke(t33622, NM(276), SITE(21574), t33623, uint32_t(2)); }); });
}
} }
return undefined;
}
// e1 79854
Value f2140(Value X_21114, Value world_21089, Value noise4_21098, Value sd_21102, Value calm2_21108) { Globals& G = *now_; 
return ({ Value t34256 = ({ Value t34254 = add(({ const Value t34250[] = {({ const Value t34251 = world_21089; ({ const Value t34252[] = {X_21114}; invoke(t34251, NM(497), SITE(22070), t34252, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34250, uint32_t(1)); }), Value(0.3)); add(t34254, Value((0.6 * num(({ const Value t34253[] = {sd_21102, Value(1743.0), Value((num(X_21114) / 8.0))}; call(noise4_21098, undefined, t34253, uint32_t(3)); }))))); }); add(t34256, Value(((0.3 * num(({ const Value t34255[] = {sd_21102, Value(1744.0), Value((num(X_21114) / 2.1))}; call(noise4_21098, undefined, t34255, uint32_t(3)); }))) * num(calm2_21108)))); });
}
Value w2140(const Call& c) { (void)c; const Value world_21089 = c.fn->held_()[0]; const Value noise4_21098 = c.fn->held_()[1]; const Value sd_21102 = c.fn->held_()[2]; const Value calm2_21108 = c.fn->held_()[3]; return Value(f2140(c[0], world_21089, noise4_21098, sd_21102, calm2_21108)); }
// done2 80005
Value f2177(Box* l_21275, Value c2_21149, Value PX_21150, Value X0_21163, Value dX_21165, Box* mid6_21189, Value Q6_21161, Value a2_21274, Value PY_21151, Value H7_21167, Value b_21273, Value css12_21153, Value mixc18_21154, Value L5_21155) { 
if (less(lengthOf(l_21275->v, SITE(22199)), Value(1.0), 1)) {
{
(void)({ const Value t34469 = c2_21149; invoke(t34469, NM(119), SITE(22200), nullptr, uint32_t(0)); });
(void)({ const Value t34470 = l_21275->v; ({ const Value t34471[] = {Value(function(w2178, "", 2, {c2_21149, PX_21150, X0_21163, dX_21165, Value(reinterpret_cast<uint64_t>(mid6_21189), 0), Q6_21161, a2_21274, PY_21151, H7_21167}, 2))}; invoke(t34470, NM(21), SITE(22201), t34471, uint32_t(1)); }); });
for (Walk t34472(({ const Value t34473 = l_21275->v; invoke(t34473, NM(59), SITE(22202), nullptr, uint32_t(0)); })); t34472.next();) { Value i_21281 = t34472.now();
(void)({ const Value t34474 = c2_21149; ({ const Value t34475[] = {({ const Value t34476[] = {add(X0_21163, Value((num(i_21281) * num(dX_21165)))), Value(({ double t34477 = f2179(element(Q6_21161, i_21281)); (t34477 + (num(b_21273) * f2176(i_21281, Q6_21161))); }))}; call(PX_21150, undefined, t34476, uint32_t(2)); }), ({ const Value t34478[] = {({ const Value t34479[] = {add(X0_21163, Value((num(i_21281) * num(dX_21165))))}; call(H7_21167, undefined, t34479, uint32_t(1)); }), Value(({ double t34480 = f2179(element(Q6_21161, i_21281)); (t34480 + (num(b_21273) * f2176(i_21281, Q6_21161))); }))}; call(PY_21151, undefined, t34478, uint32_t(2)); })}; invoke(t34474, NM(276), SITE(22203), t34475, uint32_t(2)); }); });
}
(void)({ const Value t34481 = c2_21149; invoke(t34481, NM(277), SITE(22204), nullptr, uint32_t(0)); });
(void)({ const Value t34483 = ({ const Value t34482[] = {f2149(listed({Value(62.0), Value(128.0), Value(86.0)}), mixc18_21154, L5_21155), Value(0.82)}; call(css12_21153, undefined, t34482, uint32_t(2)); }); set(c2_21149, NM(27), t34483, SITE(22205)); t34483; });
(void)({ const Value t34484 = c2_21149; invoke(t34484, NM(204), SITE(22206), nullptr, uint32_t(0)); });
}
}
(void)(l_21275->v = Value(array()));
return undefined;
}
// clouds2 82193
Value f2262(Value world_22024, Box* view10_22060, Box* c2_22022, Box* L5_22080, Value box11_22023, Box* right2_22057, Box* w_22027, Box* yh_22055, Box* f3_22043, Box* dz_22035, Box* s2_22045, Value st6_22025, Box* time_22037, Box* here__22078, Box* sky3_22061, Box* sunX_22064, Box* sunEl_22062, Box* carX_22053, Box* here3_22050, Box* k_22042, Box* PX_22058, Box* PY_22059, Box* H0_22052) { Globals& G = *now_; 
if (!truthy(get(get(world_22024, NM(104), SITE(23862)), NM(1064), SITE(23863)))) {
{
(void)f1983(made(SHAPE(455), {view10_22060->v, c2_22022->v, G.css2_2554, G.mixc3_2555, L5_22080->v, box11_22023, right2_22057->v, w_22027->v, yh_22055->v, f3_22043->v, dz_22035->v, s2_22045->v, st6_22025, time_22037->v, here__22078->v, world_22024, sky3_22061->v, sunX_22064->v, sunEl_22062->v, carX_22053->v}));
return undefined;
}
}
Value deg_22311 = Value(function(w2263, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0)}, 2)); Value tan_22312 = Value(function(w2264, "tan", 1, {box11_22023, Value(reinterpret_cast<uint64_t>(w_22027), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0)}, 2));
if (less(get(L5_22080->v, NM(227), SITE(23864)), Value(0.02), 1)) {
(void)f2268(deg_22311, tan_22312, time_22037, st6_22025, k_22042, dz_22035, f3_22043, s2_22045, carX_22053, box11_22023, right2_22057, world_22024, L5_22080, PX_22058, yh_22055, c2_22022, here3_22050);
}
if (less(get(here3_22050->v, NM(533), SITE(23865)), Value(0.004), 0)) {
return undefined;
}
double below5_22313 = (1.0 - num(({ const Value t37184[] = {sunEl_22062->v, Value(1.0), Value(7.0)}; call(G.ease_267, undefined, t37184, uint32_t(3)); })));
for (Walk t37185(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t37185.next();) { const Value t37186 = listOf(t37185.now()); Value z_22316 = element(t37186, 0.0); Value alt_22317 = element(t37186, 1.0); Value lay6_22318 = element(t37186, 2.0);
{
double gap3_22319 = (truthy(lay6_22318) ? 5200.0 : 3100.0); double drift2_22320 = ({ double t37187 = (num(time_22037->v) * 6.0); (t37187 + (num(get(st6_22025, NM(174), SITE(23866))) * 9000.0)); }); double more8_22321 = (2.0 + std::ceil(((({ double t37188 = (((truthy(lay6_22318) ? 105.0 : 180.0) * num(k_22042->v)) / 6.0); (t37188 * num(add(z_22316, dz_22035->v))); }) / num(f3_22043->v)) / gap3_22319))); double a2_22322 = (std::floor((({ Value t37190 = add(s2_22045->v, Value(drift2_22320)); (num(t37190) - (({ double t37189 = (num(carX_22053->v) - num(get(box11_22023, NM(7), SITE(23867)))); (t37189 * num(add(z_22316, dz_22035->v))); }) / num(f3_22043->v))); }) / gap3_22319)) - more8_22321); double b_22323 = (std::ceil((num(({ Value t37192 = add(s2_22045->v, Value(drift2_22320)); add(t37192, Value((({ double t37191 = (num(right2_22057->v) - num(carX_22053->v)); (t37191 * num(add(z_22316, dz_22035->v))); }) / num(f3_22043->v)))); })) / gap3_22319)) + more8_22321);
{ Box* i_22324 = box(Value(a2_22322));
for (bool t37193 = false;; t37193 = true) { if (t37193) { i_22324 = box(i_22324->v); (i_22324->v = Value((num(i_22324->v) + 1.0)));
 } if (!less(i_22324->v, Value(b_22323), 2)) break;
{
Value r4_22325 = ({ const Value t37194[] = {get(world_22024, NM(492), SITE(23868)), add(Value(900.0), lay6_22318), i_22324->v}; call(G.hash_268, undefined, t37194, uint32_t(3)); }); Value come_22326 = ({ const Value t37195[] = {Value(((((num(get(here3_22050->v, NM(533), SITE(23869))) * 1.05) + 0.045) - num(r4_22325)) / 0.09))}; call(G.clamp4_264, undefined, t37195, uint32_t(1)); });
if (less(come_22326, Value(0.0), 2)) {
continue;
}
Value X_22327 = f2571(Value((({ double t37197 = (num(i_22324->v) * gap3_22319); (t37197 + ((num(({ const Value t37196[] = {get(world_22024, NM(492), SITE(23870)), add(Value(902.0), lay6_22318), i_22324->v}; call(G.hash_268, undefined, t37196, uint32_t(3)); })) * gap3_22319) * 0.8)); }) - drift2_22320)), z_22316, carX_22053, s2_22045, f3_22043, dz_22035); double Y2_22328 = f2572(add(H0_22052->v, Value((num(alt_22317) * (0.75 + (0.8 * num(({ const Value t37198[] = {get(world_22024, NM(492), SITE(23871)), add(Value(904.0), lay6_22318), i_22324->v}; call(G.hash_268, undefined, t37198, uint32_t(3)); }))))))), z_22316, yh_22055, H0_22052, f3_22043, dz_22035); double W9_22329 = ((({ double t37200 = (truthy(lay6_22318) ? 70.0 : 120.0); (t37200 * num(add(Value(0.5), ({ const Value t37199[] = {get(world_22024, NM(492), SITE(23872)), Value(906.0), i_22324->v}; call(G.hash_268, undefined, t37199, uint32_t(3)); })))); }) * num(k_22042->v)) / 6.0); double q2_22330 = ({ double t37203 = ((({ double t37202 = (truthy(lay6_22318) ? 2.2 : 6.0); (t37202 * num(add(Value(0.5), ({ const Value t37201[] = {get(world_22024, NM(492), SITE(23873)), Value(908.0), i_22324->v}; call(G.hash_268, undefined, t37201, uint32_t(3)); })))); }) * num(k_22042->v)) / 6.0); Jmax(t37203, (truthy(lay6_22318) ? (0.036 * W9_22329) : 0.0)); });
if ((({ Value t37204 = add(X_22327, Value(W9_22329)); less(t37204, Value((num(get(box11_22023, NM(7), SITE(23874))) - 5.0)), 0); }) || ({ double t37205 = (num(X_22327) - W9_22329); less(Value(t37205), add(right2_22057->v, Value(5.0)), 1); }))) {
continue;
}
double nn_22332 = ({ double t37208 = (truthy(lay6_22318) ? 4.0 : (6.0 + double(i32((num(f2265(1.0, world_22024, i_22324)) * 4.0)) | i32(0.0)))); (t37208 + Jround(({ double t37207 = (truthy(lay6_22318) ? 6.0 : 4.0); (t37207 * num(({ const Value t37206[] = {Value(((2.0 * W9_22329) / num(w_22027->v))), Value(0.5), Value(2.0)}; call(G.ease_267, undefined, t37206, uint32_t(3)); }))); }))); }); Value P16_22333 = Value(array()); Value edge__22334 = listed({Value(0.0)});
Value sum5_22335 = Value(0.0);
{ double j_22347 = 0.0;
for (; (j_22347 < nn_22332); (j_22347 = (j_22347 + 1.0))) {
{
(void)(sum5_22335 = ({ Value t37210 = sum5_22335; add(t37210, add(Value(0.35), f2265((10.0 + j_22347), world_22024, i_22324))); }));
(void)({ const Value t37211 = edge__22334; ({ const Value t37212[] = {sum5_22335}; invoke(t37211, NM(2), SITE(23875), t37212, uint32_t(1)); }); });
}
} }
{ double j_22348 = 0.0;
for (; (j_22348 <= nn_22332); (j_22348 = (j_22348 + 1.0))) {
(void)({ const Value t37214 = P16_22333; ({ const Value t37215[] = {Value(({ double t37217 = (num(X_22327) - W9_22329); (t37217 + ({ double t37216 = ((2.0 * W9_22329) * num(element(edge__22334, j_22348))); (t37216 / num(sum5_22335)); })); }))}; invoke(t37214, NM(2), SITE(23876), t37215, uint32_t(1)); }); });
} }

const Value t37221 = listOf(({ const Value t37218 = L5_22080->v; ({ const Value t37219[] = {Value(f2264(({ const Value t37220[] = {X_22327, get(box11_22023, NM(7), SITE(23877)), right2_22057->v}; call(G.clamp4_264, undefined, t37220, uint32_t(3)); }), box11_22023, w_22027, f3_22043)), Value(f2263(Value(Y2_22328), yh_22055, f3_22043)), lay6_22318}; invoke(t37218, NM(533), SITE(23878), t37219, uint32_t(3)); }); })); Value body3_22337 = element(t37221, 0.0); Value rim4_22338 = element(t37221, 1.0); Value sky4_22339 = ({ const Value t37222 = L5_22080->v; ({ const Value t37223[] = {Value(f2264(({ const Value t37224[] = {X_22327, get(box11_22023, NM(7), SITE(23879)), right2_22057->v}; call(G.clamp4_264, undefined, t37224, uint32_t(3)); }), box11_22023, w_22027, f3_22043)), Value(f2263(Value(Y2_22328), yh_22055, f3_22043))}; invoke(t37222, NM(602), SITE(23880), t37223, uint32_t(2)); }); }); double full_22340 = ({ double t37231 = ({ double t37229 = ({ double t37226 = (({ double t37225 = (truthy(lay6_22318) ? 0.34 : 0.62); (t37225 * (0.5 + (0.5 * num(get(here3_22050->v, NM(533), SITE(23881)))))); }) * num(come_22326)); (t37226 * (1.0 - num(get(L5_22080->v, NM(1246), SITE(23882))))); }); (t37229 * (1.0 - num(({ const Value t37227[] = {({ const Value t37228 = get(here3_22050->v, NM(534), SITE(23883)); truthy(t37228) ? t37228 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t37227, uint32_t(3)); })))); }); (t37231 * num(({ const Value t37230[] = {get(here3_22050->v, NM(533), SITE(23884)), Value(0.0), Value(0.04)}; call(G.ease_267, undefined, t37230, uint32_t(3)); }))); });
(void)({ const Value t37232 = c2_22022->v; invoke(t37232, NM(119), SITE(23885), nullptr, uint32_t(0)); });
(void)f2266(1.0, 0.0, c2_22022, P16_22333, Y2_22328, nn_22332, q2_22330, world_22024, i_22324);
(void)({ const Value t37233 = c2_22022->v; ({ const Value t37234[] = {add(X_22327, Value((W9_22329 * 0.72))), Value((Y2_22328 + ((q2_22330 * 0.42) * num(f2265(5.0, world_22024, i_22324))))), add(X_22327, Value((W9_22329 * 0.3))), Value((Y2_22328 + (q2_22330 * ((0.62 * num(f2265(6.0, world_22024, i_22324))) - 0.12)))), add(X_22327, Value((W9_22329 * ((0.2 * num(f2265(7.0, world_22024, i_22324))) - 0.1)))), Value((Y2_22328 + ({ double t37235 = (q2_22330 * (truthy(lay6_22318) ? 0.9 : 0.34)); (t37235 * num(f2265(8.0, world_22024, i_22324))); })))}; invoke(t37233, NM(338), SITE(23886), t37234, uint32_t(6)); }); });
(void)({ const Value t37236 = c2_22022->v; ({ const Value t37237[] = {Value((num(X_22327) - (W9_22329 * 0.3))), Value((Y2_22328 + (q2_22330 * ((0.5 * num(f2265(9.0, world_22024, i_22324))) - 0.14)))), Value((num(X_22327) - (W9_22329 * 0.68))), Value((Y2_22328 + ((q2_22330 * 0.44) * num(f2265(70.0, world_22024, i_22324))))), element(P16_22333, 0.0), Value(Y2_22328)}; invoke(t37236, NM(338), SITE(23887), t37237, uint32_t(6)); }); });
double melt_22341 = ({ Value t37240 = ({ const Value t37238[] = {get(here3_22050->v, NM(533), SITE(23888)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t37238, uint32_t(3)); }); Jmax(num(t37240), num(({ const Value t37239[] = {Value(((2.0 * W9_22329) / num(w_22027->v))), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t37239, uint32_t(3)); }))); });
if (truthy(lay6_22318)) {
{
Value col_22360 = ({ const Value t37241[] = {body3_22337, rim4_22338, ({ const Value t37242[] = {Value(0.5), Value(0.85), Value(below5_22313)}; call(G.mix3_265, undefined, t37242, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t37241, uint32_t(3)); }); double A4_22361 = Jmin(0.9, (full_22340 * num(({ const Value t37243[] = {Value(1.0), Value(1.5), get(L5_22080->v, NM(863), SITE(23889))}; call(G.mix3_265, undefined, t37243, uint32_t(3)); }))));
if ((melt_22341 > 0.02)) {
{
Value g2_22362 = ({ const Value t37244 = c2_22022->v; ({ const Value t37245[] = {Value(0.0), Value((Y2_22328 - (q2_22330 * 1.1))), Value(0.0), Value((Y2_22328 + (q2_22330 * 0.1)))}; invoke(t37244, NM(301), SITE(23890), t37245, uint32_t(4)); }); });
(void)({ const Value t37246 = g2_22362; ({ const Value t37247[] = {Value(0.0), ({ const Value t37248[] = {col_22360, Value(A4_22361)}; call(G.css2_2554, undefined, t37248, uint32_t(2)); })}; invoke(t37246, NM(45), SITE(23891), t37247, uint32_t(2)); }); });
(void)({ const Value t37249 = g2_22362; ({ const Value t37250[] = {Value(0.35), ({ const Value t37251[] = {col_22360, Value(A4_22361)}; call(G.css2_2554, undefined, t37251, uint32_t(2)); })}; invoke(t37249, NM(45), SITE(23892), t37250, uint32_t(2)); }); });
(void)({ const Value t37252 = g2_22362; ({ const Value t37253[] = {Value(1.0), ({ const Value t37254[] = {col_22360, Value((A4_22361 * (1.0 - melt_22341)))}; call(G.css2_2554, undefined, t37254, uint32_t(2)); })}; invoke(t37252, NM(45), SITE(23893), t37253, uint32_t(2)); }); });
(void)({ const Value t37255 = g2_22362; set(c2_22022->v, NM(27), t37255, SITE(23894)); t37255; });
}
} else {
(void)({ Value t37258 = c2_22022->v; ({ const Value t37257 = ({ const Value t37256[] = {col_22360, Value(A4_22361)}; call(G.css2_2554, undefined, t37256, uint32_t(2)); }); set(t37258, NM(27), t37257, SITE(23895)); t37257; }); });
}
(void)({ const Value t37259 = c2_22022->v; invoke(t37259, NM(204), SITE(23896), nullptr, uint32_t(0)); });
continue;
}
}
double hide_22342 = (num(come_22326) * num(({ const Value t37260[] = {get(here3_22050->v, NM(533), SITE(23897)), Value(0.0), Value(0.04)}; call(G.ease_267, undefined, t37260, uint32_t(3)); }))); Value g_22343 = ({ const Value t37261 = c2_22022->v; ({ const Value t37262[] = {Value(0.0), Value((Y2_22328 - (q2_22330 * 1.25))), Value(0.0), Value((Y2_22328 + (q2_22330 * 0.3)))}; invoke(t37261, NM(301), SITE(23898), t37262, uint32_t(4)); }); });
Value w1_22345 = ({ const Value t37263[] = {Value(1.0), Value(1.35), get(L5_22080->v, NM(863), SITE(23899))}; call(G.mix3_265, undefined, t37263, uint32_t(3)); });
(void)f2267(0.0, ({ const Value t37264[] = {Value(0.9), Value(0.22), Value(below5_22313)}; call(G.mix3_265, undefined, t37264, uint32_t(3)); }), w1_22345, 0.96, g_22343, sky4_22339, body3_22337, rim4_22338, full_22340, hide_22342);
(void)({ Value t37266 = ({ const Value t37265[] = {Value(0.5), Value(0.08), Value(below5_22313)}; call(G.mix3_265, undefined, t37265, uint32_t(3)); }); f2267(0.5, t37266, Value((0.9 * num(w1_22345))), 0.95, g_22343, sky4_22339, body3_22337, rim4_22338, full_22340, hide_22342); });
(void)({ Value t37271 = ({ const Value t37267[] = {Value(0.3), Value(0.8), Value(below5_22313)}; call(G.mix3_265, undefined, t37267, uint32_t(3)); }); double t37272 = (0.8 * num(w1_22345)); f2267(0.82, t37271, Value(t37272), ({ Value t37270 = ({ const Value t37268[] = {Value(0.8), Value(0.95), Value(below5_22313)}; call(G.mix3_265, undefined, t37268, uint32_t(3)); }); (num(t37270) * num(({ const Value t37269[] = {Value(1.0), Value(0.45), Value(melt_22341)}; call(G.mix3_265, undefined, t37269, uint32_t(3)); }))); }), g_22343, sky4_22339, body3_22337, rim4_22338, full_22340, hide_22342); });
(void)({ Value t37275 = ({ const Value t37273[] = {Value(0.05), Value(1.0), Value(below5_22313)}; call(G.mix3_265, undefined, t37273, uint32_t(3)); }); double t37276 = (0.62 * num(w1_22345)); f2267(1.0, t37275, Value(t37276), (num(({ const Value t37274[] = {Value(0.6), Value(0.12), Value(below5_22313)}; call(G.mix3_265, undefined, t37274, uint32_t(3)); })) * (1.0 - melt_22341)), g_22343, sky4_22339, body3_22337, rim4_22338, full_22340, hide_22342); });
(void)({ const Value t37277 = g_22343; set(c2_22022->v, NM(27), t37277, SITE(23900)); t37277; });
(void)({ const Value t37278 = c2_22022->v; invoke(t37278, NM(204), SITE(23901), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 83104
Value w2310(const Call& c) { (void)c;   const double lit8_22653 = num(c.fn->held_()[0]); const bool wet__22606 = truthy(c.fn->held_()[1]);  Value v2_22728 = c[0]; Value k__22729 = c[1]; 
return Value(({ double t38069 = (num(v2_22728) * lit8_22653); (t38069 * num((wet__22606 ? Value(1.0) : element(listed({Value(1.14), Value(1.12), Value(1.04)}), k__22729)))); }));
}
// shimmer 83472
Value f2342(double n3_22983, Value z_22984, double N8_22985, Value x02_22986, Box* here3_22050, Box* sunEl_22062, Box* L5_22080, Box* c2_22022, Box* s2_22045, Value world_22024, Box* PX_22058, Box* SP_22125, Box* Y_22190, Box* time_22037, Box* yh_22055, Box* carX_22053, Box* f3_22043, Box* dz_22035) { Globals& G = *now_; 
double hot4_22987 = ({ double t38630 = ({ Value t38629 = ({ const Value t38627[] = {get(here3_22050->v, NM(490), SITE(24591)), Value(17.0), Value(27.0)}; call(G.ease_267, undefined, t38627, uint32_t(3)); }); (num(t38629) * num(({ const Value t38628[] = {sunEl_22062->v, Value(12.0), Value(30.0)}; call(G.ease_267, undefined, t38628, uint32_t(3)); }))); }); (t38630 * (1.0 - num(get(here3_22050->v, NM(533), SITE(24592))))); });
if ((hot4_22987 < 0.05)) {
return undefined;
}
(void)({ Value t38634 = c2_22022->v; ({ const Value t38633 = ({ const Value t38631[] = {({ const Value t38632[] = {get(L5_22080->v, NM(579), SITE(24593)), G.WHITE10_2631, Value(0.15)}; call(G.mixc3_2555, undefined, t38632, uint32_t(3)); }), Value((0.75 * hot4_22987))}; call(G.css2_2554, undefined, t38631, uint32_t(2)); }); set(t38634, NM(27), t38633, SITE(24594)); t38633; }); });
(void)({ const Value t38635 = c2_22022->v; invoke(t38635, NM(119), SITE(24595), nullptr, uint32_t(0)); });
{ double i_22988 = 0.0;
for (; (i_22988 < 9.0); (i_22988 = (i_22988 + 1.0))) {
{
double gap3_22989 = ((330.0 * num(z_22984)) / 1800.0); double j_22990 = (({ double t38637 = std::floor((num(s2_22045->v) / gap3_22989)); (t38637 + i_22988); }) - 4.0);
if (less(({ const Value t38638[] = {get(world_22024, NM(492), SITE(24596)), Value(875.0), Value(j_22990), Value(n3_22983)}; call(G.hash_268, undefined, t38638, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_22991 = f2571(Value((num(add(Value(j_22990), ({ const Value t38639[] = {get(world_22024, NM(492), SITE(24597)), Value(876.0), Value(j_22990), Value(n3_22983)}; call(G.hash_268, undefined, t38639, uint32_t(4)); }))) * gap3_22989)), z_22984, carX_22053, s2_22045, f3_22043, dz_22035); double q2_22992 = Jround(({ double t38640 = (num(x_22991) - num(x02_22986)); (t38640 / num(SP_22125->v)); }));
if (((q2_22992 < 1.0) || (q2_22992 > (N8_22985 - 2.0)))) {
continue;
}
double W9_22993 = (26.0 + (50.0 * num(({ const Value t38641[] = {get(world_22024, NM(492), SITE(24598)), Value(877.0), Value(j_22990)}; call(G.hash_268, undefined, t38641, uint32_t(3)); })))); Value y_22994 = add(element(Y_22190->v, q2_22992), Value(2.2)); double u_22995 = ((num(time_22037->v) * 5.0) + j_22990);
if (less(y_22994, Value((num(yh_22055->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t38642 = c2_22022->v; ({ const Value t38643[] = {Value((num(x_22991) - W9_22993)), y_22994}; invoke(t38642, NM(326), SITE(24599), t38643, uint32_t(2)); }); });
{ double e_22996 = 1.0;
for (; (e_22996 <= 12.0); (e_22996 = (e_22996 + 1.0))) {
(void)({ const Value t38645 = c2_22022->v; ({ const Value t38646[] = {Value(({ double t38647 = (num(x_22991) - W9_22993); (t38647 + ((W9_22993 * e_22996) / 6.0)); })), Value((num(y_22994) - ({ double t38648 = std::sin(((e_22996 / 12.0) * M_PI)); (t38648 * (1.3 + (0.5 * std::sin((u_22995 + (e_22996 * 1.9)))))); })))}; invoke(t38645, NM(276), SITE(24600), t38646, uint32_t(2)); }); });
} }
{ double e_22997 = 11.0;
for (; (e_22997 >= 0.0); (e_22997 = (e_22997 - 1.0))) {
(void)({ const Value t38650 = c2_22022->v; ({ const Value t38651[] = {Value(({ double t38652 = (num(x_22991) - W9_22993); (t38652 + ((W9_22993 * e_22997) / 6.0)); })), add(y_22994, Value(({ double t38653 = std::sin(((e_22997 / 12.0) * M_PI)); (t38653 * (0.9 + (0.4 * std::sin(((u_22995 * 1.3) + (e_22997 * 2.3)))))); })))}; invoke(t38650, NM(276), SITE(24601), t38651, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t38654 = c2_22022->v; invoke(t38654, NM(204), SITE(24602), nullptr, uint32_t(0)); });
return undefined;
}
// lit8 84215
Value f2419(Value a2_23521, Value j_23522, Box* L5_22080, Value r4_23503, Box* win3_22102, double haze2_23504, Value i_23499) { Globals& G = *now_; if (missing(a2_23521)) a2_23521 = Value(1.0); 
return ({ const Value t40430[] = {G.WARM11_2630, Value(((num((equal(j_23522, ({ 0.0; undefined; })) ? ({ const Value t40431[] = {get(L5_22080->v, NM(630), SITE(25655)), f2416(Value(58.0), undefined, i_23499), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2590, undefined, t40431, uint32_t(5)); }) : ({ const Value t40432[] = {f2416(Value(60.0), j_23522, i_23499), f2416(Value(61.0), j_23522, i_23499)}; call(win3_22102->v, undefined, t40432, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_23504))) * num(a2_23521)))}; call(G.css2_2554, undefined, t40430, uint32_t(2)); });
}
Value w2419(const Call& c) { (void)c; Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_23503 = c.fn->held_()[1]; Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_23504 = num(c.fn->held_()[3]); const Value i_23499 = c.fn->held_()[4]; return Value(f2419(c[0], c[1], L5_22080, r4_23503, win3_22102, haze2_23504, i_23499)); }
// field5 84782
Value f2443(Value X2_23732, Value z_23705, Value world_22024, Box* land2_22040) { 
return (less(z_23705, Value(52.0), 0) ? ({ const Value t40858 = world_22024; ({ const Value t40859[] = {X2_23732}; invoke(t40858, NM(42), SITE(25889), t40859, uint32_t(1)); }); }) : ({ const Value t40860 = land2_22040->v; ({ const Value t40861[] = {X2_23732, z_23705}; invoke(t40860, NM(81), SITE(25890), t40861, uint32_t(2)); }); }));
}
Value w2443(const Call& c) { (void)c; const Value z_23705 = c.fn->held_()[0]; const Value world_22024 = c.fn->held_()[1]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2443(c[0], z_23705, world_22024, land2_22040)); }
// pt 84822
Value f2444(double u_23760, double w__23761, Value x_23713, double K2_23756, double S44_23755, double m3_23708, Value y_23714) { 
return listed({add(x_23713, Value((((u_23760 * K2_23756) - (w__23761 * S44_23755)) * m3_23708))), Value((num(y_23714) - (((4.0 + (u_23760 * S44_23755)) + (w__23761 * K2_23756)) * m3_23708)))});
}
// strip6 85422
Value f2483(double d0_24016, double d1_24017, double a2_24018, Box* c2_22022, double z0_24006, Value z1_24007, Box* frost_22113, Value col_24009, Value q2_24005, Value world_22024, Box* land2_22040, Box* PX_22058, Box* PY_22059, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052, Box* snowy7_22112, Box* white2_22074) { Globals& G = *now_; 
(void)({ const Value t41441 = c2_22022->v; invoke(t41441, NM(119), SITE(26234), nullptr, uint32_t(0)); });
{ double i_24019 = 0.0;
for (; (i_24019 <= 8.0); (i_24019 = (i_24019 + 1.0))) {
(void)({ const Value t41443 = c2_22022->v; const Value t41444 = element(t41443, (truthy(i_24019) ? TX(257) : TX(258))); ({ Arr* t41445 = array(1); spread(t41445, f2482(({ const Value t41446[] = {Value(z0_24006), z1_24007, Value((i_24019 / 8.0))}; call(G.mix3_265, undefined, t41446, uint32_t(3)); }), d0_24016, z0_24006, q2_24005, world_22024, land2_22040, PX_22058, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052)); const Value t41445r = call(t41444, t41443, t41445->a, uint32_t(t41445->n)); keep(t41445); t41445r; }); });
} }
{ double i_24020 = 8.0;
for (; (i_24020 >= 0.0); (i_24020 = (i_24020 - 1.0))) {
(void)({ const Value t41448 = c2_22022->v; ({ Arr* t41449 = array(1); spread(t41449, f2482(({ const Value t41450[] = {Value(z0_24006), z1_24007, Value((i_24020 / 8.0))}; call(G.mix3_265, undefined, t41450, uint32_t(3)); }), d1_24017, z0_24006, q2_24005, world_22024, land2_22040, PX_22058, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052)); const Value t41449r = invoke(t41448, NM(276), SITE(26235), t41449->a, uint32_t(t41449->n)); keep(t41449); t41449r; }); });
} }
(void)({ const Value t41451 = c2_22022->v; invoke(t41451, NM(277), SITE(26236), nullptr, uint32_t(0)); });
(void)({ Value t41454 = c2_22022->v; ({ const Value t41453 = ({ const Value t41452[] = {f2588(col_24009, Value(0.7), snowy7_22112, white2_22074), Value(a2_24018)}; call(G.css2_2554, undefined, t41452, uint32_t(2)); }); set(t41454, NM(27), t41453, SITE(26237)); t41453; }); });
(void)({ const Value t41455 = c2_22022->v; invoke(t41455, NM(204), SITE(26238), nullptr, uint32_t(0)); });
return undefined;
}
// ride6 85946
Value f2526(Value o_24311, Value z_24312, Value H7_24313, Value world_22024, Box* f3_22043, Box* dz_22035, Box* PX_22058, Value box11_22023, Box* right2_22057, Box* PY_22059, Box* vel_22031, Box* headlamp_22295, Box* glare2_22097, Box* thick_22099, Box* c2_22022, Box* L5_22080, Box* time_22037, Box* own9_22030, Box* mo_22029, Box* veh_22293, Box* carX_22053, Box* s2_22045, Box* yh_22055, Box* H0_22052, Box* need3_22088, Box* bore2_22087, Box* SOFT11_22083, Box* onGround_22086, Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* land2_22040, Box* v_22032, Box* k_22042, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* line10_22119, Box* pale2_22118, Box* white2_22074, Box* here3_22050, Box* here__22078, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* tone3_22123, Box* across4_22206, Box* airy2_22121, Box* frost_22113, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* near15_22174, Box* clearOf_22181, Box* kit__22130, Box* eye5_22051, Box* note2_22128, Box* rests_22026, Box* LIT6_22165, Box* facing_22067, Box* w_22027) { Globals& G = *now_; if (missing(H7_24313)) H7_24313 = get(world_22024, NM(42), SITE(26732)); 
double m3_24314 = (num(f3_22043->v) / num(add(z_24312, dz_22035->v))); Value x_24315 = f2571(get(o_24311, NM(103), SITE(26733)), z_24312, carX_22053, s2_22045, f3_22043, dz_22035); double W9_24316 = (num(get(o_24311, NM(85), SITE(26734))) * m3_24314);
if ((less(x_24315, Value(({ Value t42256 = get(box11_22023, NM(7), SITE(26735)); (num(t42256) - (truthy(get(o_24311, NM(822), SITE(26736))) ? (9.0 * m3_24314) : W9_24316)); })), 0) || less(x_24315, add(right2_22057->v, Value((truthy(get(o_24311, NM(822), SITE(26737))) ? (9.0 * m3_24314) : W9_24316))), 1))) {
return undefined;
}
double y_24317 = f2572(({ const Value t42257[] = {get(o_24311, NM(103), SITE(26738))}; call(H7_24313, undefined, t42257, uint32_t(1)); }), z_24312, yh_22055, H0_22052, f3_22043, dz_22035); double rel_24318 = ((std::fabs((num(vel_22031->v) - ({ Value t42258 = get(o_24311, NM(370), SITE(26739)); (num(t42258) * num(get(o_24311, NM(296), SITE(26740)))); }))) * 0.012) * m3_24314); double a2_24319 = (1.0 / (1.0 + (rel_24318 / 30.0))); Value beam2_24320 = ((f2581(o_24311) || (less(get(o_24311, NM(174), SITE(26741)), Value(2.0), 1) && !truthy(get(o_24311, NM(1135), SITE(26742))))) ? Value(0.0) : f2582(o_24311, L5_22080, world_22024, need3_22088));
if (less(beam2_24320, Value(0.01), 1)) {
(void)({ Value t42263 = add(x_24315, Value(((({ Value t42259 = get(o_24311, NM(370), SITE(26743)); (num(t42259) * num(get(o_24311, NM(85), SITE(26744)))); }) * 0.48) * m3_24314))); Value t42264 = get(o_24311, NM(370), SITE(26745)); double t42265 = (({ double t42260 = (0.035 * (0.1 + (0.9 * num(glare2_22097->v)))); (t42260 + (0.26 * num(thick_22099->v))); }) * num(beam2_24320)); f2541(t42263, Value(y_24317), Value(m3_24314), t42264, Value(t42265), Value(20.0), z_24312, ({ Value t42262 = get(o_24311, NM(103), SITE(26746)); add(t42262, Value((({ Value t42261 = get(o_24311, NM(370), SITE(26747)); (num(t42261) * num(get(o_24311, NM(85), SITE(26748)))); }) * 0.48))); }), H7_24313, world_22024, PY_22059, yh_22055, H0_22052, f3_22043, dz_22035, c2_22022); });
}
(void)f2521(x_24315, y_24317, W9_24316, z_24312, get(o_24311, NM(370), SITE(26749)), f3_22043, dz_22035, world_22024, L5_22080, bore2_22087, SOFT11_22083, onGround_22086, s2_22045, carX_22053, PX_22058, PY_22059, c2_22022, yh_22055, H0_22052);
(void)({ Value t42270 = c2_22022->v; double t42271 = std::atan((({ Value t42268 = ({ const Value t42266[] = {add(get(o_24311, NM(103), SITE(26750)), Value(1.0))}; call(H7_24313, undefined, t42266, uint32_t(1)); }); (num(t42268) - num(({ const Value t42267[] = {Value((num(get(o_24311, NM(103), SITE(26751))) - 1.0))}; call(H7_24313, undefined, t42267, uint32_t(1)); }))); }) / 2.0)); Value t42272 = get(L5_22080->v, NM(65), SITE(26752)); f872(t42270, o_24311, x_24315, y_24317, m3_24314, t42271, t42272, time_22037->v, ((less(get(o_24311, NM(370), SITE(26753)), Value(0.0), 1) && less(get(o_24311, NM(103), SITE(26754)), own9_22030->v, 1)) && ({ Value t42269 = get(o_24311, NM(103), SITE(26755)); less(t42269, add(own9_22030->v, Value(50.0)), 0); }))); });
(void)({ Value t42274; t42274 = ({ const Value t42275 = mo_22029->v; if (t42275.none()) goto L42273; ({ const Value t42276[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), o_24311, x_24315, Value(y_24317), Value(m3_24314), Value(less(beam2_24320, Value(0.3), 1))}; invoke(t42275, NM(1578), SITE(26756), t42276, uint32_t(6)); }); }); L42273: t42274; });
(void)({ Value t42278; t42278 = ({ const Value t42279 = get(world_22024, NM(104), SITE(26757)); const Value t42280 = get(t42279, NM(1579), SITE(26758)); if (t42280.none()) goto L42277; ({ const Value t42281[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), o_24311, x_24315, Value(y_24317), Value(m3_24314), z_24312}; call(t42280, t42279, t42281, uint32_t(6)); }); }); L42277: t42278; });
if ((std::fabs(num(({ const Value t42282 = get(o_24311, NM(1300), SITE(26759)); truthy(t42282) ? t42282 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t42283 = c2_22022->v; invoke(t42283, NM(35), SITE(26760), nullptr, uint32_t(0)); });
(void)({ Value t42284 = get(o_24311, NM(370), SITE(26761)); Value t42285 = get(o_24311, NM(1300), SITE(26762)); Value t42286 = get(o_24311, NM(296), SITE(26763)); f2525(t42284, t42285, t42286, x_24315, y_24317, get(o_24311, NM(85), SITE(26764)), c2_22022, eye5_22051); });
(void)f2528(o_24311, z_24312, H7_24313, Value(less(beam2_24320, Value(0.5), 1)), note2_22128, c2_22022, rests_22026, f3_22043, dz_22035, world_22024, tone3_22123, L5_22080, airy2_22121, pale2_22118, time_22037, PX_22058, PY_22059, mo_22029, need3_22088, LIT6_22165, near15_22174, carX_22053, s2_22045, yh_22055, H0_22052, facing_22067, sunX_22064, w_22027, st6_22025, keep4_22134, big4_22127, turn8_22039, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, land2_22040, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, line10_22119, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130);
(void)({ const Value t42287 = c2_22022->v; invoke(t42287, NM(40), SITE(26765), nullptr, uint32_t(0)); });
}
} else {
(void)f2528(o_24311, z_24312, H7_24313, Value(less(beam2_24320, Value(0.5), 1)), note2_22128, c2_22022, rests_22026, f3_22043, dz_22035, world_22024, tone3_22123, L5_22080, airy2_22121, pale2_22118, time_22037, PX_22058, PY_22059, mo_22029, need3_22088, LIT6_22165, near15_22174, carX_22053, s2_22045, yh_22055, H0_22052, facing_22067, sunX_22064, w_22027, st6_22025, keep4_22134, big4_22127, turn8_22039, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, land2_22040, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, line10_22119, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130);
}
if (less(beam2_24320, Value(0.01), 1)) {
(void)({ Value t42290 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); Value t42291 = add(x_24315, Value(((({ Value t42288 = get(o_24311, NM(370), SITE(26766)); (num(t42288) * num(get(o_24311, NM(85), SITE(26767)))); }) * 0.47) * m3_24314))); Value t42292 = G.LAMP4_2633; f2251(t42290, t42291, (y_24317 - (0.66 * m3_24314)), (4.2 * m3_24314), t42292, ({ double t42289 = (0.8 * num(beam2_24320)); (t42289 * (0.2 + (0.8 * num(glare2_22097->v)))); })); });
}
if ((rel_24318 > 7.0)) {
{
(void)({ Value t42300 = c2_22022->v; ({ const Value t42299 = ({ const Value t42293[] = {({ const Value t42294[] = {({ const Value t42295 = L5_22080->v; ({ const Value t42296[] = {({ const Value t42297[] = {({ const Value t42298 = get(o_24311, NM(193), SITE(26768)); truthy(t42298) ? t42298 : TX(2049); })}; call(G.hex5_2553, undefined, t42297, uint32_t(1)); })}; invoke(t42295, NM(193), SITE(26769), t42296, uint32_t(1)); }); }), get(L5_22080->v, NM(579), SITE(26770)), Value(0.35)}; call(G.mixc3_2555, undefined, t42294, uint32_t(3)); }), Value((0.3 * (1.0 - a2_24319)))}; call(G.css2_2554, undefined, t42293, uint32_t(2)); }); set(t42300, NM(289), t42299, SITE(26771)); t42299; }); });
(void)({ const double t42301 = 1.0; set(c2_22022->v, NM(290), Value(t42301), SITE(26772)); t42301; });
(void)({ const Value t42302 = c2_22022->v; invoke(t42302, NM(119), SITE(26773), nullptr, uint32_t(0)); });
for (Walk t42303(listed({Value(0.35), Value(0.8)})); t42303.next();) { Value e_24321 = t42303.now();
{
(void)({ const Value t42304 = c2_22022->v; ({ const Value t42305[] = {Value(((num(x_24315) - (W9_24316 / 2.0)) - rel_24318)), Value((y_24317 - (num(e_24321) * m3_24314)))}; invoke(t42304, NM(326), SITE(26774), t42305, uint32_t(2)); }); });
(void)({ const Value t42306 = c2_22022->v; ({ const Value t42307[] = {Value((num(x_24315) - (W9_24316 / 2.0))), Value((y_24317 - (num(e_24321) * m3_24314)))}; invoke(t42306, NM(276), SITE(26775), t42307, uint32_t(2)); }); });
(void)({ const Value t42308 = c2_22022->v; ({ const Value t42309[] = {add(x_24315, Value((W9_24316 / 2.0))), Value((y_24317 - (num(e_24321) * m3_24314)))}; invoke(t42308, NM(326), SITE(26776), t42309, uint32_t(2)); }); });
(void)({ const Value t42310 = c2_22022->v; ({ const Value t42311[] = {add(add(x_24315, Value((W9_24316 / 2.0))), Value(rel_24318)), Value((y_24317 - (num(e_24321) * m3_24314)))}; invoke(t42310, NM(276), SITE(26777), t42311, uint32_t(2)); }); });
}
}
(void)({ const Value t42312 = c2_22022->v; invoke(t42312, NM(291), SITE(26778), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2526(const Call& c) { (void)c; const Value world_22024 = c.fn->held_()[0]; Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22023 = c.fn->held_()[4]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22029 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_22088 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_22087 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT11_22083 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_22086 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22025 = c.fn->held_()[25]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye5_22051 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_22128 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_22026 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* LIT6_22165 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_22067 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_22027 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2526(c[0], c[1], c[2], world_22024, f3_22043, dz_22035, PX_22058, box11_22023, right2_22057, PY_22059, vel_22031, headlamp_22295, glare2_22097, thick_22099, c2_22022, L5_22080, time_22037, own9_22030, mo_22029, veh_22293, carX_22053, s2_22045, yh_22055, H0_22052, need3_22088, bore2_22087, SOFT11_22083, onGround_22086, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, land2_22040, v_22032, k_22042, bot_22056, X0_22158, X1_22159, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, near15_22174, clearOf_22181, kit__22130, eye5_22051, note2_22128, rests_22026, LIT6_22165, facing_22067, w_22027)); }
// function 85301
Value w2673(const Call& c) { (void)c;   const double M7_22160 = num(c.fn->held_()[0]); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22157 = num(c.fn->held_()[2]); const Value A3_22163 = c.fn->held_()[3]; Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22161 = c.fn->held_()[6]; Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22023 = c.fn->held_()[10]; Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_25069 = 0.0;
for (; (i_25069 <= M7_22160); (i_25069 = (i_25069 + 1.0))) {
{
double X_25070 = num(add(X0_22158->v, Value((i_25069 * dX_22157)))); Value z_25071 = add(element(A3_22163, i_25069), Value(4.6)); Value x_25072 = f2571(Value(X_25070), z_25071, carX_22053, s2_22045, f3_22043, dz_22035); double y_25073 = f2572(element(P15_22161, i_25069), z_25071, yh_22055, H0_22052, f3_22043, dz_22035);
if (truthy(i_25069)) { (void)({ const Value t43506 = c2_22022->v; ({ const Value t43507[] = {x_25072, Value(y_25073)}; invoke(t43506, NM(276), SITE(27473), t43507, uint32_t(2)); }); });
 } else { (void)({ const Value t43508 = c2_22022->v; ({ const Value t43509[] = {x_25072, Value(y_25073)}; invoke(t43508, NM(326), SITE(27474), t43509, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t43510 = c2_22022->v; ({ const Value t43511[] = {add(right2_22057->v, Value(20.0)), add(bot_22056->v, Value(2.0))}; invoke(t43510, NM(276), SITE(27475), t43511, uint32_t(2)); }); });
(void)({ const Value t43512 = c2_22022->v; ({ const Value t43513[] = {Value((num(get(box11_22023, NM(7), SITE(27476))) - 20.0)), add(bot_22056->v, Value(2.0))}; invoke(t43512, NM(276), SITE(27477), t43513, uint32_t(2)); }); });
(void)({ const Value t43514 = c2_22022->v; invoke(t43514, NM(277), SITE(27478), nullptr, uint32_t(0)); });
return undefined;
}
// function 86087
Value w2687(const Call& c) { (void)c;   Box* mine7_22304 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_25106 = c[0]; 
return ({ const Value t43561 = mine7_22304->v; ({ const Value t43562[] = {q2_25106}; invoke(t43561, NM(372), SITE(27496), t43562, uint32_t(1)); }); });
}
// function 86616
Value w2706(const Call& c) { (void)c;     Value p_25266 = c[0]; Value q2_25267 = c[1]; 
return Value(({ Value t43937 = get(p_25266, NM(103), SITE(27851)); (num(t43937) - num(get(q2_25267, NM(103), SITE(27852)))); }));
}
// relief 89987
Value f2774(Value K2_25614, Value n3_25615, Value z_25616, Value i0_25617, Value N8_25618, Value x02_25619, Value SP_25620, Value Y_25621) { Globals& G = *now_; 
const Value t44645 = K2_25614; needObject(t44645); Value c2_25622 = get(t44645, NM(186), SITE(28331)); Value css12_25623 = get(t44645, NM(555), SITE(28332)); Value mixc18_25624 = get(t44645, NM(556), SITE(28333)); Value L5_25625 = get(t44645, NM(207), SITE(28334)); Value sd_25626 = get(get(K2_25614, NM(500), SITE(28335)), NM(492), SITE(28336)); Value g_25627 = ({ const Value t44646[] = {K2_25614}; call(G.dusk2_2854, undefined, t44646, uint32_t(1)); }); Value air_25628 = ({ const Value t44647 = K2_25614; ({ const Value t44648[] = {z_25616}; invoke(t44647, NM(589), SITE(28337), t44648, uint32_t(1)); }); }); double hard_25629 = ({ double t44652 = ({ double t44650 = ({ double t44649 = (0.3 + (0.7 * num(get(L5_25625, NM(575), SITE(28338))))); (t44649 * (0.35 + (0.65 * num(get(L5_25625, NM(576), SITE(28339)))))); }); double t44651 = (0.75 * num(g_25627)); Jmax(Jmax(t44650, t44651), (0.5 * num(get(L5_25625, NM(576), SITE(28340))))); }); (t44652 * (1.0 - (0.55 * num(air_25628)))); }); Value Rw_25630 = element(get(get(K2_25614, NM(104), SITE(28341)), NM(855), SITE(28342)), n3_25615); Value feet4_25631 = construct(global(NM(679), SITE(28343)), nullptr, uint32_t(0)); Value dark5_25634 = ({ const Value t44653[] = {({ const Value t44654[] = {get(L5_25625, NM(104), SITE(28344)), get(L5_25625, NM(13), SITE(28345)), Value(0.4)}; call(mixc18_25624, undefined, t44654, uint32_t(3)); }), get(L5_25625, NM(579), SITE(28346)), Value((num(air_25628) * 0.6))}; call(mixc18_25624, undefined, t44653, uint32_t(3)); }); Value S44_25635 = Value(array()); Value G22_25636 = Value(array());
if ((hard_25629 < 0.05)) {
return undefined;
}
if (less(g_25627, Value(0.02), 1)) {
{
(void)({ const Value t44655 = c2_25622; invoke(t44655, NM(119), SITE(28347), nullptr, uint32_t(0)); });
{ double i_25643 = (num(N8_25618) - 1.0);
for (; (i_25643 >= 0.0); (i_25643 = (i_25643 - 1.0))) {
(void)({ const Value t44657 = c2_25622; ({ const Value t44658[] = {add(x02_25619, Value((i_25643 * num(SP_25620)))), Value(({ Value t44659 = element(Y_25621, i_25643); Jmax(num(t44659), num(f2776(Value(i_25643), i0_25617, feet4_25631, Rw_25630, K2_25614, n3_25615, z_25616))); }))}; invoke(t44657, NM(276), SITE(28348), t44658, uint32_t(2)); }); });
} }
{ double i_25644 = 0.0;
for (; less(Value(i_25644), N8_25618, 0); (i_25644 = (i_25644 + 1.0))) {
(void)({ const Value t44661 = c2_25622; ({ const Value t44662[] = {add(x02_25619, Value((i_25644 * num(SP_25620)))), element(Y_25621, i_25644)}; invoke(t44661, NM(276), SITE(28349), t44662, uint32_t(2)); }); });
} }
(void)({ const Value t44663 = c2_25622; invoke(t44663, NM(277), SITE(28350), nullptr, uint32_t(0)); });
(void)({ const Value t44666 = ({ const Value t44664[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t44665 = (0.42 * num(g_25627)); (t44665 * (1.0 - (0.4 * num(air_25628)))); }))}; call(css12_25623, undefined, t44664, uint32_t(2)); }); set(c2_25622, NM(27), t44666, SITE(28351)); t44666; });
(void)({ const Value t44667 = c2_25622; invoke(t44667, NM(204), SITE(28352), nullptr, uint32_t(0)); });
}
}
{ double i_25645 = 2.0;
for (; ({ double t44669 = i_25645; (t44669 < (num(N8_25618) - 2.0)); }); (i_25645 = (i_25645 + 1.0))) {
{
if ((({ Value t44670 = f2776(Value(i_25645), i0_25617, feet4_25631, Rw_25630, K2_25614, n3_25615, z_25616); (num(t44670) - num(element(Y_25621, i_25645))); }) < 7.0)) {
continue;
}
if ((((({ Value t44671 = element(Y_25621, i_25645); less(t44671, element(Y_25621, (i_25645 - 1.0)), 0); }) && ({ Value t44672 = element(Y_25621, i_25645); less(t44672, element(Y_25621, (i_25645 + 1.0)), 2); })) && ({ Value t44673 = element(Y_25621, i_25645); less(t44673, Value((num(element(Y_25621, (i_25645 - 2.0))) - 0.5)), 0); })) && ({ Value t44674 = element(Y_25621, i_25645); less(t44674, Value((num(element(Y_25621, (i_25645 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t44675 = S44_25635; ({ const Value t44676[] = {Value(i_25645)}; invoke(t44675, NM(2), SITE(28353), t44676, uint32_t(1)); }); });
} else {
if (({ Value t44679 = ({ const Value t44677[] = {sd_25626, add(Value(1740.0), n3_25615), add(i0_25617, Value(i_25645))}; call(G.hash_268, undefined, t44677, uint32_t(3)); }); less(t44679, Value((0.25 + (0.5 * num(({ const Value t44678[] = {sd_25626, add(Value(1754.0), n3_25615), Value((num(add(i0_25617, Value(i_25645))) / 11.0))}; call(G.noise_269, undefined, t44678, uint32_t(3)); }))))), 0); })) {
(void)({ const Value t44680 = G22_25636; ({ const Value t44681[] = {Value(i_25645)}; invoke(t44680, NM(2), SITE(28354), t44681, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t44682[] = {Value((-num(({ const Value t44683[] = {K2_25614}; call(G.sunSide_1153, undefined, t44683, uint32_t(1)); })))), Value(function(w2777, "", 2, {c2_25622, S44_25635, x02_25619, SP_25620, Y_25621, i0_25617, sd_25626, n3_25615, N8_25618, css12_25623, dark5_25634, Value(hard_25629), G22_25636, feet4_25631, Rw_25630, K2_25614, z_25616}, 2))}; call(G.halves_1154, undefined, t44682, uint32_t(2)); });
(void)({ const Value t44684 = c2_25622; invoke(t44684, NM(119), SITE(28355), nullptr, uint32_t(0)); });
for (Walk t44685(G22_25636); t44685.next();) { Value i_25667 = t44685.now();
{
Value j_25668 = add(i0_25617, i_25667); Value h4_25669 = ({ const Value t44686[] = {sd_25626, add(Value(1753.0), n3_25615), j_25668}; call(G.hash_268, undefined, t44686, uint32_t(3)); }); Value foot8_25670 = f2776(i_25667, i0_25617, feet4_25631, Rw_25630, K2_25614, n3_25615, z_25616);
if (less(h4_25669, Value(0.5), 1)) {
continue;
}
double x_25671 = (num(add(x02_25619, Value((num(i_25667) * num(SP_25620))))) - 3.0); Value y_25672 = ({ Value t44688 = element(Y_25621, i_25667); add(t44688, Value(({ double t44687 = (num(foot8_25670) - num(element(Y_25621, i_25667))); (t44687 * (0.24 + (0.4 * num(h4_25669)))); }))); }); double l_25673 = (5.0 + (12.0 * num(h4_25669)));
(void)({ const Value t44689 = c2_25622; ({ const Value t44690[] = {Value(x_25671), y_25672}; invoke(t44689, NM(326), SITE(28356), t44690, uint32_t(2)); }); });
(void)({ const Value t44691 = c2_25622; ({ const Value t44692[] = {Value((x_25671 + l_25673)), add(y_25672, Value((l_25673 * 0.3)))}; invoke(t44691, NM(276), SITE(28357), t44692, uint32_t(2)); }); });
(void)({ const Value t44693 = c2_25622; ({ const Value t44694[] = {Value((x_25671 + (l_25673 * 0.7))), add(y_25672, Value((l_25673 * 0.5)))}; invoke(t44693, NM(276), SITE(28358), t44694, uint32_t(2)); }); });
(void)({ const Value t44695 = c2_25622; invoke(t44695, NM(277), SITE(28359), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44700 = ({ const Value t44696[] = {({ const Value t44697[] = {get(L5_25625, NM(579), SITE(28360)), ({ const Value t44698 = L5_25625; ({ const Value t44699[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t44698, NM(193), SITE(28361), t44699, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_25628))))}; call(mixc18_25624, undefined, t44697, uint32_t(3)); }), Value((0.24 * hard_25629))}; call(css12_25623, undefined, t44696, uint32_t(2)); }); set(c2_25622, NM(27), t44700, SITE(28362)); t44700; });
(void)({ const Value t44701 = c2_25622; invoke(t44701, NM(204), SITE(28363), nullptr, uint32_t(0)); });
return undefined;
}
// function 92041
Value w2875(const Call& c) { (void)c;   const double X_26345 = num(c.fn->held_()[0]); const Value W9_26346 = c.fn->held_()[1];  Value t_26352 = c[0]; 
return Value(((X_26345 > (num(get(t_26352, NM(103), SITE(29194))) - 160.0)) && ({ Value t46072 = add(Value(X_26345), W9_26346); less(t46072, add(get(t_26352, NM(101), SITE(29195)), Value(200.0)), 0); })));
}
// strip6 101228
Value f3101(Value l_27974, double a2_27975, double b_27976, Value c2_27882) { 
(void)({ const Value t49626 = c2_27882; invoke(t49626, NM(119), SITE(31292), nullptr, uint32_t(0)); });
for (Walk t49627(l_27974); t49627.next();) { const Value t49628 = listOf(t49627.now()); Value tk_27977 = element(t49628, 0.0); Value q2_27978 = element(t49628, 1.0);
{
double A3_27979 = (a2_27975 * num(tk_27977)); double B14_27980 = ((b_27976 < 0.0) ? (-b_27976) : (b_27976 * num(tk_27977)));
(void)({ const Value t49629 = q2_27978; ({ const Value t49630[] = {Value(function(w3102, "", 2, {c2_27882, Value(A3_27979)}, 2))}; invoke(t49629, NM(21), SITE(31293), t49630, uint32_t(1)); }); });
{ double i_27983 = (num(lengthOf(q2_27978, SITE(31294))) - 1.0);
for (; (i_27983 >= 0.0); (i_27983 = (i_27983 - 1.0))) {
(void)({ const Value t49632 = c2_27882; ({ const Value t49633[] = {element(element(q2_27978, i_27983), 0.0), ({ Value t49634 = element(element(q2_27978, i_27983), 1.0); add(t49634, Value((num(element(element(q2_27978, i_27983), 3.0)) * B14_27980))); })}; invoke(t49632, NM(276), SITE(31295), t49633, uint32_t(2)); }); });
} }
(void)({ const Value t49635 = c2_27882; invoke(t49635, NM(277), SITE(31296), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 108046
Value f3259(double n3_29388, Value sd_29369, Value i_29366) { Globals& G = *now_; 
return ({ const Value t52780[] = {sd_29369, Value((3320.0 + n3_29388)), i_29366}; call(G.hash_268, undefined, t52780, uint32_t(3)); });
}
// oldbridge 109474
Value f3268(Value K2_29512) { Globals& G = *now_; 
const Value t52958 = K2_29512; needObject(t52958); Value c2_29513 = get(t52958, NM(186), SITE(33117)); Value css12_29514 = get(t52958, NM(555), SITE(33118)); Value mixc18_29515 = get(t52958, NM(556), SITE(33119)); Value L5_29516 = get(t52958, NM(207), SITE(33120)); Value PX_29517 = get(t52958, NM(592), SITE(33121)); Value PY_29518 = get(t52958, NM(593), SITE(33122)); Value f3_29519 = get(t52958, NM(116), SITE(33123)); Value dz_29520 = get(t52958, NM(587), SITE(33124)); Value box11_29521 = get(t52958, NM(476), SITE(33125)); Value right2_29522 = get(t52958, NM(595), SITE(33126)); double z_29523 = 104.0; double m3_29524 = (num(f3_29519) / num(add(Value(z_29523), dz_29520))); double deck4_29525 = 4.6; double G22_29526 = 13.0; Value near__29527 = ({ const Value t52959 = get(K2_29512, NM(450), SITE(33127)); ({ const Value t52960[] = {Value(function(w3269, "", 1, {}, 2))}; invoke(t52959, NM(70), SITE(33128), t52960, uint32_t(1)); }); });
if (!truthy(lengthOf(near__29527, SITE(33129)))) {
return undefined;
}
for (Walk t52961(near__29527); t52961.next();) { Value b_29529 = t52961.now();
{
double a0_29530 = ({ Value t52965 = add(get(b_29529, NM(103), SITE(33130)), Value(40.0)); Jmax(num(t52965), (num(({ Value t52964 = get(K2_29512, NM(103), SITE(33131)); add(t52964, Value((({ Value t52963 = get(box11_29521, NM(7), SITE(33132)); (num(t52963) - num(({ const Value t52962[] = {get(K2_29512, NM(103), SITE(33133)), Value(z_29523)}; call(PX_29517, undefined, t52962, uint32_t(2)); }))); }) / m3_29524))); })) - 20.0)); }); double b0_29531 = ({ double t52968 = (num(get(b_29529, NM(101), SITE(33134))) - 40.0); Jmin(t52968, num(add(({ Value t52967 = get(K2_29512, NM(103), SITE(33135)); add(t52967, Value(((num(right2_29522) - num(({ const Value t52966[] = {get(K2_29512, NM(103), SITE(33136)), Value(z_29523)}; call(PX_29517, undefined, t52966, uint32_t(2)); }))) / m3_29524))); }), Value(20.0)))); });
if ((b0_29531 <= a0_29530)) {
continue;
}
Value gone2_29532 = ({ Value t52971 = get(b_29529, NM(103), SITE(33137)); add(t52971, Value(({ Value t52970 = get(b_29529, NM(85), SITE(33138)); (num(t52970) * (0.38 + (0.24 * num(({ const Value t52969[] = {Value(double(i32(num(get(b_29529, NM(103), SITE(33139)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t52969, uint32_t(2)); }))))); }))); }); Value col_29534 = ({ const Value t52972 = K2_29512; ({ const Value t52973[] = {Value(z_29523), ({ const Value t52974 = L5_29516; ({ const Value t52975[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t52974, NM(193), SITE(33140), t52975, uint32_t(1)); }); })}; invoke(t52972, NM(372), SITE(33141), t52973, uint32_t(2)); }); }); Value y_29535 = ({ const Value t52976[] = {Value(deck4_29525), Value(z_29523)}; call(PY_29518, undefined, t52976, uint32_t(2)); }); Value y02_29536 = ({ const Value t52977[] = {Value(0.0), Value(z_29523)}; call(PY_29518, undefined, t52977, uint32_t(2)); });
(void)({ const Value t52978 = c2_29513; invoke(t52978, NM(119), SITE(33142), nullptr, uint32_t(0)); });
{ double i_29538 = std::floor((a0_29530 / G22_29526));
for (; (i_29538 <= (b0_29531 / G22_29526)); (i_29538 = (i_29538 + 1.0))) {
{
double X_29539 = (i_29538 * G22_29526);
if ((less(Value(X_29539), add(get(b_29529, NM(103), SITE(33143)), Value(40.0)), 0) || (X_29539 > (num(get(b_29529, NM(101), SITE(33144))) - 40.0)))) {
continue;
}
Value x_29540 = ({ const Value t52980[] = {Value(X_29539), Value(z_29523)}; call(PX_29517, undefined, t52980, uint32_t(2)); }); double w_29541 = (1.5 * m3_29524);
if (!f3270(X_29539, gone2_29532, G22_29526)) {
(void)({ const Value t52981 = c2_29513; ({ const Value t52982[] = {Value((num(x_29540) - (w_29541 / 2.0))), add(y_29535, Value((0.9 * m3_29524))), Value(w_29541), Value(((num(y02_29536) - num(y_29535)) - (0.9 * m3_29524)))}; invoke(t52981, NM(120), SITE(33145), t52982, uint32_t(4)); }); });
} else {
(void)({ const Value t52983 = c2_29513; ({ const Value t52984[] = {Value((num(x_29540) - (w_29541 / 2.0))), add(y_29535, Value((2.6 * m3_29524))), Value(w_29541), Value(((num(y02_29536) - num(y_29535)) - (2.6 * m3_29524)))}; invoke(t52983, NM(120), SITE(33146), t52984, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t52987 = ({ const Value t52985[] = {({ const Value t52986[] = {col_29534, G.BLACK15_3412, Value(0.22)}; call(mixc18_29515, undefined, t52986, uint32_t(3)); })}; call(css12_29514, undefined, t52985, uint32_t(1)); }); set(c2_29513, NM(27), t52987, SITE(33147)); t52987; });
(void)({ const Value t52988 = c2_29513; invoke(t52988, NM(204), SITE(33148), nullptr, uint32_t(0)); });
(void)({ const Value t52990 = ({ const Value t52989[] = {get(K2_29512, NM(49), SITE(33149)), Value(0.5)}; call(css12_29514, undefined, t52989, uint32_t(2)); }); set(c2_29513, NM(289), t52990, SITE(33150)); t52990; });
(void)({ const double t52991 = 0.8; set(c2_29513, NM(290), Value(t52991), SITE(33151)); t52991; });
(void)({ const Value t52992 = c2_29513; invoke(t52992, NM(291), SITE(33152), nullptr, uint32_t(0)); });
(void)({ const Value t52993 = c2_29513; invoke(t52993, NM(119), SITE(33153), nullptr, uint32_t(0)); });
for (Walk t52994(listed({listed({Value(a0_29530), Value(Jmin(b0_29531, (num(gone2_29532) - (G22_29526 * 1.5))))}), listed({Value(Jmax(a0_29530, num(add(gone2_29532, Value((G22_29526 * 1.5)))))), Value(b0_29531)})})); t52994.next();) { const Value t52995 = listOf(t52994.now()); Value p_29542 = element(t52995, 0.0); Value q2_29543 = element(t52995, 1.0);
if (less(q2_29543, p_29542, 1)) {
(void)({ const Value t52996 = c2_29513; ({ const Value t52997[] = {({ const Value t52998[] = {p_29542, Value(z_29523)}; call(PX_29517, undefined, t52998, uint32_t(2)); }), y_29535, Value(((num(q2_29543) - num(p_29542)) * m3_29524)), Value((1.0 * m3_29524))}; invoke(t52996, NM(120), SITE(33154), t52997, uint32_t(4)); }); });
}
}
(void)({ const Value t53000 = ({ const Value t52999[] = {col_29534}; call(css12_29514, undefined, t52999, uint32_t(1)); }); set(c2_29513, NM(27), t53000, SITE(33155)); t53000; });
(void)({ const Value t53001 = c2_29513; invoke(t53001, NM(204), SITE(33156), nullptr, uint32_t(0)); });
(void)({ const Value t53002 = c2_29513; invoke(t53002, NM(291), SITE(33157), nullptr, uint32_t(0)); });
(void)({ const Value t53003 = c2_29513; invoke(t53003, NM(119), SITE(33158), nullptr, uint32_t(0)); });
{ double i_29544 = std::floor((a0_29530 / 6.5));
for (; (i_29544 <= (b0_29531 / 6.5)); (i_29544 = (i_29544 + 1.0))) {
{
double X_29545 = (i_29544 * 6.5);
if ((((f3270(X_29545, gone2_29532, G22_29526) || f3270((X_29545 + 6.5), gone2_29532, G22_29526)) || less(Value(X_29545), add(get(b_29529, NM(103), SITE(33159)), Value(40.0)), 0)) || (X_29545 > (num(get(b_29529, NM(101), SITE(33160))) - 46.0)))) {
continue;
}
Value x_29546 = ({ const Value t53005[] = {Value(X_29545), Value(z_29523)}; call(PX_29517, undefined, t53005, uint32_t(2)); }); Value x2_29547 = ({ const Value t53006[] = {Value((X_29545 + 6.5)), Value(z_29523)}; call(PX_29517, undefined, t53006, uint32_t(2)); });
(void)({ const Value t53007 = c2_29513; ({ const Value t53008[] = {x_29546, y_29535}; invoke(t53007, NM(326), SITE(33161), t53008, uint32_t(2)); }); });
(void)({ const Value t53009 = c2_29513; ({ const Value t53010[] = {x_29546, Value((num(y_29535) - (1.1 * m3_29524)))}; invoke(t53009, NM(276), SITE(33162), t53010, uint32_t(2)); }); });
(void)({ const Value t53011 = c2_29513; ({ const Value t53012[] = {x_29546, Value((num(y_29535) - (1.0 * m3_29524)))}; invoke(t53011, NM(326), SITE(33163), t53012, uint32_t(2)); }); });
(void)({ const Value t53013 = c2_29513; ({ const Value t53014[] = {x2_29547, Value((num(y_29535) - (1.0 * m3_29524)))}; invoke(t53013, NM(276), SITE(33164), t53014, uint32_t(2)); }); });
(void)({ const Value t53015 = c2_29513; ({ const Value t53016[] = {x_29546, Value((num(y_29535) - (0.55 * m3_29524)))}; invoke(t53015, NM(326), SITE(33165), t53016, uint32_t(2)); }); });
(void)({ const Value t53017 = c2_29513; ({ const Value t53018[] = {x2_29547, Value((num(y_29535) - (0.55 * m3_29524)))}; invoke(t53017, NM(276), SITE(33166), t53018, uint32_t(2)); }); });
}
} }
(void)({ const Value t53023 = ({ const Value t53019[] = {({ const Value t53020[] = {({ const Value t53021 = L5_29516; ({ const Value t53022[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t53021, NM(193), SITE(33167), t53022, uint32_t(1)); }); }), get(L5_29516, NM(49), SITE(33168)), Value(0.3)}; call(mixc18_29515, undefined, t53020, uint32_t(3)); }), Value(0.75)}; call(css12_29514, undefined, t53019, uint32_t(2)); }); set(c2_29513, NM(289), t53023, SITE(33169)); t53023; });
(void)({ const double t53024 = 0.9; set(c2_29513, NM(290), Value(t53024), SITE(33170)); t53024; });
(void)({ const Value t53025 = c2_29513; invoke(t53025, NM(291), SITE(33171), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 111249
Value f3299(Value n3_29830, Value world_29802, Box* i_29826) { Globals& G = *now_; 
return ({ const Value t53526[] = {get(world_29802, NM(492), SITE(33534)), add(Value(2300.0), n3_29830), i_29826->v}; call(G.hash_268, undefined, t53526, uint32_t(3)); });
}
Value w3299(const Call& c) { (void)c; const Value world_29802 = c.fn->held_()[0]; Box* i_29826 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3299(c[0], world_29802, i_29826)); }
// function 116779
Value w3416(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_30818 = c.fn->held_()[0];  Value B14_30826 = c[0]; 
return ({ const Value t55914 = G.TOWER2_3641; const Value t55915 = element(t55914, get(D11_30818, NM(83), SITE(34885))); ({ const Value t55916[] = {B14_30826, get(D11_30818, NM(4), SITE(34886)), get(D11_30818, NM(140), SITE(34887)), get(D11_30818, NM(1723), SITE(34888))}; call(t55915, t55914, t55916, uint32_t(4)); }); });
}
// function 117295
Value w3467(const Call& c) { Globals& G = *now_; (void)c;   const Value X_31220 = c.fn->held_()[0]; const Value d_31221 = c.fn->held_()[1]; const Value a2_31212 = c.fn->held_()[2]; const Value Q6_31142 = c.fn->held_()[3]; const double z_31211 = num(c.fn->held_()[4]); const Value K2_31141 = c.fn->held_()[5]; const Value j_31222 = c.fn->held_()[6]; const double zz_31223 = num(c.fn->held_()[7]); const Value L5_31145 = c.fn->held_()[8]; const double m3_31213 = num(c.fn->held_()[9]);   
{ Box* e_31224 = box(Value(0.0));
for (bool t56822 = false;; t56822 = true) { if (t56822) { e_31224 = box(e_31224->v); (e_31224->v = Value((num(e_31224->v) + 1.0)));
 } if (!less(e_31224->v, Value(3.0), 0)) break;
{
double C7_31225 = (num(X_31220) - ((num(d_31221) * num(e_31224->v)) * 9.7));
if (((C7_31225 < (num(a2_31212) - 2.0)) || less(Value(C7_31225), add(({ const Value t56823 = Q6_31142; ({ const Value t56824[] = {Value(z_31211)}; invoke(t56823, NM(129), SITE(35476), t56824, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t56825[] = {K2_31141, glue({TX(2314), Value((equal(e_31224->v, Value(0.0)) ? 1.0 : (equal(e_31224->v, Value(2.0)) ? 2.0 : 0.0))), TX(254), j_31222}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t56826 = K2_31141; ({ const Value t56827[] = {Value(C7_31225), Value(zz_31223)}; invoke(t56826, NM(592), SITE(35477), t56827, uint32_t(2)); }); }), ({ const Value t56828 = K2_31141; ({ const Value t56829[] = {add(({ const Value t56830 = Q6_31142; ({ const Value t56831[] = {Value(C7_31225)}; invoke(t56830, NM(640), SITE(35478), t56831, uint32_t(1)); }); }), Value(0.3)), Value(zz_31223)}; invoke(t56828, NM(593), SITE(35479), t56829, uint32_t(2)); }); }), Value(({ Value t56832 = get(K2_31141, NM(116), SITE(35480)); (num(t56832) / num(add(Value(zz_31223), get(K2_31141, NM(587), SITE(35481))))); })), Value(function(w3468, "", 1, {Value(reinterpret_cast<uint64_t>(e_31224), 0), j_31222}, 2)), get(L5_31145, NM(65), SITE(35482)), made(SHAPE(550), {Value(less(d_31221, Value(0.0), 0))})}; call(G.lay2_7774, undefined, t56825, uint32_t(11)); });
}
} }
(void)({ m3_31213; undefined; });
return undefined;
}
// ripples 117935
Value f3547(Value K2_31637, Value Q6_31638) { Globals& G = *now_; 
if (truthy(get(K2_31637, NM(1720), SITE(36075)))) {
return undefined;
}
const Value t57930 = K2_31637; needObject(t57930); Value c2_31639 = get(t57930, NM(186), SITE(36076)); Value l_31640 = Value(array());
{ double i_31641 = 0.0;
for (; (i_31641 < 46.0); (i_31641 = (i_31641 + 1.0))) {
{
double z_31642 = (66.0 * Jpow(6.6, num(({ const Value t57932[] = {Value(9.0), Value(i_31641)}; call(G.hash_268, undefined, t57932, uint32_t(2)); })))); double G22_31643 = (z_31642 * 1.5); double n3_31644 = std::floor((num(({ Value t57934 = get(K2_31637, NM(103), SITE(36077)); add(t57934, Value(((num(({ const Value t57933[] = {Value(8.0), Value(i_31641)}; call(G.hash_268, undefined, t57933, uint32_t(2)); })) - 0.5) * G22_31643))); })) / G22_31643)); double X_31645 = ({ double t57939 = (num(({ Value t57937 = add(Value(n3_31644), ({ const Value t57935[] = {Value(7.0), Value(i_31641)}; call(G.hash_268, undefined, t57935, uint32_t(2)); })); add(t57937, Value(((num(({ const Value t57936[] = {Value(6.0), Value(i_31641), Value(n3_31644)}; call(G.hash_268, undefined, t57936, uint32_t(3)); })) - 0.5) * 0.5))); })) * G22_31643); (t57939 + ((std::sin(({ double t57938 = (num(get(K2_31637, NM(502), SITE(36078))) * 0.4); (t57938 + i_31641); })) * z_31642) * 0.01)); });
if ((less(Value(X_31645), add(({ const Value t57940 = Q6_31638; ({ const Value t57941[] = {Value(z_31642)}; invoke(t57940, NM(60), SITE(36079), t57941, uint32_t(1)); }); }), Value(6.0)), 0) || (X_31645 > (num(({ const Value t57942 = Q6_31638; ({ const Value t57943[] = {Value(z_31642)}; invoke(t57942, NM(129), SITE(36080), t57943, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t57944 = l_31640; ({ const Value t57945[] = {listed({({ const Value t57946 = K2_31637; ({ const Value t57947[] = {Value(X_31645), Value(z_31642)}; invoke(t57946, NM(592), SITE(36081), t57947, uint32_t(2)); }); }), ({ const Value t57948 = K2_31637; ({ const Value t57949[] = {Value(({ Value t57952 = ({ const Value t57950 = Q6_31638; ({ const Value t57951[] = {Value(X_31645)}; invoke(t57950, NM(640), SITE(36082), t57951, uint32_t(1)); }); }); (num(t57952) - G.DEEP2_3717); })), Value(z_31642)}; invoke(t57948, NM(593), SITE(36083), t57949, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t57953[] = {Value(5.0), Value(i_31641)}; call(G.hash_268, undefined, t57953, uint32_t(2)); })))))})}; invoke(t57944, NM(2), SITE(36084), t57945, uint32_t(1)); }); });
}
} }
(void)({ const Value t57958 = ({ const Value t57954 = K2_31637; ({ const Value t57955[] = {({ const Value t57956 = K2_31637; ({ const Value t57957[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM21_3624, Value((0.4 * num(get(get(K2_31637, NM(207), SITE(36085)), NM(65), SITE(36086)))))}; invoke(t57956, NM(556), SITE(36087), t57957, uint32_t(3)); }); }), Value(0.22)}; invoke(t57954, NM(555), SITE(36088), t57955, uint32_t(2)); }); }); set(c2_31639, NM(27), t57958, SITE(36089)); t57958; });
for (Walk t57959(l_31640); t57959.next();) { const Value t57960 = listOf(t57959.now()); Value x_31646 = element(t57960, 0.0); Value y_31647 = element(t57960, 1.0); Value w_31648 = element(t57960, 2.0);
(void)({ const Value t57961 = c2_31639; ({ const Value t57962[] = {Value((num(x_31646) - (num(w_31648) / 2.0))), y_31647, w_31648, Value(0.9)}; invoke(t57961, NM(46), SITE(36090), t57962, uint32_t(4)); }); });
}
return undefined;
}
// function 119350
Value w3652(const Call& c) { (void)c;   const Value K2_32460 = c.fn->held_()[0]; const Value q2_32464 = c.fn->held_()[1]; const Value S44_32465 = c.fn->held_()[2]; Box* k_32466 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3661(K2_32460, q2_32464, S44_32465, num(k_32466->v));
}
// kerb 119379
Value f3658(Value K2_32483, Value q2_32484) { Globals& G = *now_; 
const Value t59730 = K2_32483; needObject(t59730); Value c2_32485 = get(t59730, NM(186), SITE(37217)); Value PX_32486 = get(t59730, NM(592), SITE(37218)); Value PY_32487 = get(t59730, NM(593), SITE(37219)); Value f3_32488 = get(t59730, NM(116), SITE(37220)); Value dz_32489 = get(t59730, NM(587), SITE(37221)); double a2_32491 = ({ Value t59731 = get(q2_32484, NM(60), SITE(37222)); Jmax(num(t59731), (num(get(K2_32483, NM(498), SITE(37223))) - 3.0)); }); double b_32492 = ({ Value t59732 = get(q2_32484, NM(129), SITE(37224)); Jmin(num(t59732), num(add(get(K2_32483, NM(499), SITE(37225)), Value(3.0)))); });
if ((b_32492 <= a2_32491)) {
return undefined;
}
(void)({ double t59735 = (num(G.Z0_3747) - 0.1); f3660(t59735, 0.0, Value(26.9), 0.0, ({ const Value t59733[] = {K2_32483, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t59734[] = {K2_32483}; call(G.soft5_3756, undefined, t59734, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59733, uint32_t(3)); }), c2_32485, PX_32486, a2_32491, PY_32487, b_32492, K2_32483); });
(void)f3660(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t59736[] = {K2_32483, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit5_3757, undefined, t59736, uint32_t(3)); }), c2_32485, PX_32486, a2_32491, PY_32487, b_32492, K2_32483);
(void)({ const Value t59737 = c2_32485; invoke(t59737, NM(119), SITE(37226), nullptr, uint32_t(0)); });
{ double X_32502 = std::ceil(a2_32491);
for (; (X_32502 < b_32492); (void)(X_32502 = (X_32502 + 1.0))) {
{
(void)({ const Value t59739 = c2_32485; ({ const Value t59740[] = {({ const Value t59741[] = {Value(X_32502), Value(28.0)}; call(PX_32486, undefined, t59741, uint32_t(2)); }), ({ const Value t59742[] = {f3659(X_32502, K2_32483), Value(28.0)}; call(PY_32487, undefined, t59742, uint32_t(2)); })}; invoke(t59739, NM(326), SITE(37227), t59740, uint32_t(2)); }); });
(void)({ const Value t59743 = c2_32485; ({ const Value t59744[] = {({ const Value t59745[] = {Value((X_32502 + 0.6)), Value(27.0)}; call(PX_32486, undefined, t59745, uint32_t(2)); }), ({ const Value t59746[] = {f3659(X_32502, K2_32483), Value(27.0)}; call(PY_32487, undefined, t59746, uint32_t(2)); })}; invoke(t59743, NM(276), SITE(37228), t59744, uint32_t(2)); }); });
}
} }
(void)({ const Value t59750 = ({ const Value t59747 = K2_32483; ({ const Value t59748[] = {G.BLACK18_3752, Value((0.35 * (1.0 - (0.8 * num(({ const Value t59749[] = {get(K2_32483, NM(645), SITE(37229))}; call(G.clamp4_264, undefined, t59749, uint32_t(1)); }))))))}; invoke(t59747, NM(555), SITE(37230), t59748, uint32_t(2)); }); }); set(c2_32485, NM(289), t59750, SITE(37231)); t59750; });
(void)({ const double t59751 = 1.0; set(c2_32485, NM(290), Value(t59751), SITE(37232)); t59751; });
(void)({ const Value t59752 = c2_32485; invoke(t59752, NM(291), SITE(37233), nullptr, uint32_t(0)); });
(void)({ Value t59755 = G.Z1_3748; f3660(36.3, 0.22, t59755, 0.22, ({ const Value t59753[] = {K2_32483, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t59754[] = {K2_32483}; call(G.soft5_3756, undefined, t59754, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59753, uint32_t(3)); }), c2_32485, PX_32486, a2_32491, PY_32487, b_32492, K2_32483); });
(void)f3660(36.3, 0.0, Value(36.3), 0.22, ({ const Value t59756[] = {K2_32483, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t59757[] = {K2_32483}; call(G.soft5_3756, undefined, t59757, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59756, uint32_t(3)); }), c2_32485, PX_32486, a2_32491, PY_32487, b_32492, K2_32483);
double m3_32494 = (num(f3_32488) / num(add(Value(36.4), dz_32489))); double calm2_32495 = (1.0 - (0.8 * num(({ const Value t59758[] = {get(K2_32483, NM(645), SITE(37234))}; call(G.clamp4_264, undefined, t59758, uint32_t(1)); }))));
(void)({ const Value t59759 = c2_32485; invoke(t59759, NM(119), SITE(37235), nullptr, uint32_t(0)); });
for (Walk t59760(listed({Value(0.8), Value(1.25)})); t59760.next();) { Value h4_32503 = t59760.now();
{
(void)({ const Value t59761 = c2_32485; ({ const Value t59762[] = {({ const Value t59763[] = {Value(a2_32491), Value(36.4)}; call(PX_32486, undefined, t59763, uint32_t(2)); }), ({ const Value t59764[] = {add(f3659(a2_32491, K2_32483), h4_32503), Value(36.4)}; call(PY_32487, undefined, t59764, uint32_t(2)); })}; invoke(t59761, NM(326), SITE(37236), t59762, uint32_t(2)); }); });
(void)({ const Value t59765 = c2_32485; ({ const Value t59766[] = {({ const Value t59767[] = {Value(b_32492), Value(36.4)}; call(PX_32486, undefined, t59767, uint32_t(2)); }), ({ const Value t59768[] = {add(f3659(b_32492, K2_32483), h4_32503), Value(36.4)}; call(PY_32487, undefined, t59768, uint32_t(2)); })}; invoke(t59765, NM(276), SITE(37237), t59766, uint32_t(2)); }); });
}
}
{ double X_32504 = (std::ceil((a2_32491 / 2.4)) * 2.4);
for (; (X_32504 < b_32492); (void)(X_32504 = (X_32504 + 2.4))) {
{
(void)({ const Value t59770 = c2_32485; ({ const Value t59771[] = {({ const Value t59772[] = {Value(X_32504), Value(36.4)}; call(PX_32486, undefined, t59772, uint32_t(2)); }), ({ const Value t59773[] = {add(f3659(X_32504, K2_32483), Value(0.2)), Value(36.4)}; call(PY_32487, undefined, t59773, uint32_t(2)); })}; invoke(t59770, NM(326), SITE(37238), t59771, uint32_t(2)); }); });
(void)({ const Value t59774 = c2_32485; ({ const Value t59775[] = {({ const Value t59776[] = {Value(X_32504), Value(36.4)}; call(PX_32486, undefined, t59776, uint32_t(2)); }), ({ const Value t59777[] = {add(f3659(X_32504, K2_32483), Value(1.25)), Value(36.4)}; call(PY_32487, undefined, t59777, uint32_t(2)); })}; invoke(t59774, NM(276), SITE(37239), t59775, uint32_t(2)); }); });
}
} }
(void)({ const Value t59780 = ({ const Value t59778[] = {K2_32483, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t59779[] = {K2_32483}; call(G.soft5_3756, undefined, t59779, uint32_t(1)); })))), null, Value((0.8 * calm2_32495))}; call(G.lit5_3757, undefined, t59778, uint32_t(5)); }); set(c2_32485, NM(289), t59780, SITE(37240)); t59780; });
(void)({ const double t59781 = Jmax(1.0, (0.05 * m3_32494)); set(c2_32485, NM(290), Value(t59781), SITE(37241)); t59781; });
(void)({ const Value t59782 = c2_32485; invoke(t59782, NM(291), SITE(37242), nullptr, uint32_t(0)); });
return undefined;
}
// lockhouse 120334
Value f3682(Value K2_32644, Value B14_32645, Value look7_32646, Value P15_32647, Value warm16_32648, Value i_32649, Value WC2_32650) { Globals& G = *now_; 
const Value t60070 = K2_32644; needObject(t60070); Value c2_32651 = get(t60070, NM(186), SITE(37422)); Value L5_32652 = get(t60070, NM(207), SITE(37423)); const Value t60071 = WC2_32650; needObject(t60071); Value a2_32653 = get(t60071, NM(60), SITE(37424)); Value b_32654 = get(t60071, NM(129), SITE(37425)); Value m3_32655 = get(B14_32645, NM(302), SITE(37426)); Value n3_32656 = get(L5_32652, NM(65), SITE(37427)); Value state4_32657 = ({ const Value t60072[] = {K2_32644, i_32649}; call(G.doors2_3820, undefined, t60072, uint32_t(2)); }); double H7_32658 = 2.75;
for (Walk t60073(listed({add(a2_32653, Value(0.5)), Value((num(b_32654) - 0.5))})); t60073.next();) { Value x_32660 = t60073.now();
(void)({ const Value t60074 = B14_32645; ({ const Value t60075[] = {Value((num(x_32660) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t60076[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P15_32647, undefined, t60076, uint32_t(1)); })}; invoke(t60074, NM(120), SITE(37428), t60075, uint32_t(5)); }); });
}
(void)({ const Value t60077 = B14_32645; ({ const Value t60078[] = {listed({listed({add(a2_32653, Value(0.2)), Value(0.24)}), listed({a2_32653, Value(0.6)}), listed({a2_32653, Value(2.2)}), listed({add(a2_32653, Value(0.3)), Value((H7_32658 - 0.1))}), listed({Value((num(b_32654) - 0.3)), Value((H7_32658 - 0.1))}), listed({b_32654, Value(2.2)}), listed({b_32654, Value(0.6)}), listed({Value((num(b_32654) - 0.2)), Value(0.24)})}), ({ const Value t60079[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32647, undefined, t60079, uint32_t(1)); })}; invoke(t60077, NM(581), SITE(37429), t60078, uint32_t(2)); }); });
(void)({ const Value t60080 = B14_32645; ({ const Value t60081[] = {a2_32653, Value(0.24), Value((num(b_32654) - num(a2_32653))), Value(0.4), ({ const Value t60082[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P15_32647, undefined, t60082, uint32_t(1)); }), Value(false)}; invoke(t60080, NM(120), SITE(37430), t60081, uint32_t(6)); }); });
(void)({ const Value t60083 = B14_32645; ({ const Value t60084[] = {add(a2_32653, Value(0.02)), Value(1.98), Value(((num(b_32654) - num(a2_32653)) - 0.04)), Value(0.13), ({ const Value t60085[] = {get(look7_32646, NM(417), SITE(37431))}; call(P15_32647, undefined, t60085, uint32_t(1)); }), Value(false)}; invoke(t60083, NM(120), SITE(37432), t60084, uint32_t(6)); }); });
(void)({ const Value t60086 = B14_32645; ({ const Value t60087[] = {({ const Value t60088 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t60089[] = {Value(function(w3683, "", 1, {a2_32653, b_32654, Value(H7_32658)}, 2))}; invoke(t60088, NM(16), SITE(37433), t60089, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t60086, NM(210), SITE(37434), t60087, uint32_t(3)); }); });
double N8_32659 = 11.0;
(void)({ const Value t60090[] = {B14_32645, P15_32647, ({ const Value t60091 = global(NM(122), SITE(37435)); ({ const Value t60092[] = {made(SHAPE(6), {Value(N8_32659)}), Value(function(w3684, "", 2, {Value(N8_32659), a2_32653, b_32654, Value(H7_32658)}, 2))}; invoke(t60091, NM(123), SITE(37436), t60092, uint32_t(2)); }); }), Value(0.62), ({ const Value t60093 = get(i_32649, NM(492), SITE(37437)); truthy(t60093) ? t60093 : Value(1.0); })}; call(G.sacks_3819, undefined, t60090, uint32_t(5)); });
for (Walk t60094(listed({listed({Value((num(get(WC2_32650, NM(1073), SITE(37438))) - 0.5)), Value(0.0)}), listed({add(get(WC2_32650, NM(1073), SITE(37439)), Value(1.6)), Value(1.0)})})); t60094.next();) { const Value t60095 = listOf(t60094.now()); Value x_32665 = element(t60095, 0.0); Value who3_32666 = element(t60095, 1.0);
{
const Value t60097 = listOf(({ const Value t60096[] = {add(x_32665, Value(0.5))}; call(state4_32657, undefined, t60096, uint32_t(1)); })); Value open11_32667 = element(t60097, 0.0); Value busy3_32668 = element(t60097, 1.0); double r4_32669 = 0.16;
(void)({ const Value t60098 = B14_32645; ({ const Value t60099[] = {f3685(0.1, 0.02, 2.24, x_32665, r4_32669), ({ const Value t60100[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P15_32647, undefined, t60100, uint32_t(1)); })}; invoke(t60098, NM(581), SITE(37440), t60099, uint32_t(2)); }); });
(void)({ const Value t60101 = B14_32645; ({ const Value t60102[] = {f3685(0.0, 0.06, 2.14, x_32665, r4_32669), (less(open11_32667, Value(0.02), 1) ? ({ const Value t60103 = K2_32644; ({ const Value t60104[] = {({ const Value t60105[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P15_32647, undefined, t60105, uint32_t(1)); }), G.WARM23_3814, Value(0.5)}; invoke(t60103, NM(556), SITE(37441), t60104, uint32_t(3)); }); }) : ({ const Value t60106[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P15_32647, undefined, t60106, uint32_t(1)); }))}; invoke(t60101, NM(581), SITE(37442), t60102, uint32_t(2)); }); });
if (less(open11_32667, Value(0.02), 1)) {
{
(void)({ const Value t60107 = B14_32645; ({ const Value t60108[] = {listed({listed({listed({add(x_32665, Value(0.16)), Value(0.5)}), listed({add(x_32665, Value(0.16)), Value(1.7)})}), listed({listed({add(x_32665, Value(0.84)), Value(0.5)}), listed({add(x_32665, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t60107, NM(210), SITE(37443), t60108, uint32_t(3)); }); });
(void)({ const Value t60109 = B14_32645; ({ const Value t60110[] = {add(x_32665, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t60111[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P15_32647, undefined, t60111, uint32_t(1)); }), Value(false)}; invoke(t60109, NM(120), SITE(37444), t60110, uint32_t(6)); }); });
}
}
double w_32671 = (1.0 - num(open11_32667));
if ((w_32671 > 0.03)) {
{
(void)({ const Value t60112 = B14_32645; ({ const Value t60113[] = {listed({listed({add(x_32665, open11_32667), Value(0.06)}), listed({add(x_32665, open11_32667), Value((2.14 - (less(open11_32667, Value(0.1), 0) ? r4_32669 : 0.0)))}), listed({add(add(x_32665, open11_32667), Value(Jmin(r4_32669, (w_32671 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_32665, Value(1.0))) - Jmin(r4_32669, (w_32671 * 0.4)))), Value(2.14)}), listed({add(x_32665, Value(1.0)), Value((2.14 - r4_32669))}), listed({add(x_32665, Value(1.0)), Value(0.06)})}), ({ const Value t60114[] = {(truthy(who3_32666) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P15_32647, undefined, t60114, uint32_t(1)); })}; invoke(t60112, NM(581), SITE(37445), t60113, uint32_t(2)); }); });
if ((w_32671 > 0.6)) {
{
Value X2_32678 = add(add(x_32665, open11_32667), Value((w_32671 / 2.0)));
(void)({ const Value t60115 = B14_32645; ({ const Value t60116[] = {X2_32678, Value(1.56), Value(0.15), ({ const Value t60117 = K2_32644; ({ const Value t60118[] = {({ const Value t60119 = K2_32644; ({ const Value t60120[] = {({ const Value t60121[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P15_32647, undefined, t60121, uint32_t(1)); }), G.WARM23_3814, Value((0.35 + (0.6 * num(n3_32656))))}; invoke(t60119, NM(556), SITE(37446), t60120, uint32_t(3)); }); })}; invoke(t60117, NM(555), SITE(37447), t60118, uint32_t(1)); }); })}; invoke(t60115, NM(349), SITE(37448), t60116, uint32_t(4)); }); });
(void)({ const Value t60122 = B14_32645; ({ const Value t60123[] = {X2_32678, Value(0.98), Value(0.075), ({ const Value t60124 = K2_32644; ({ const Value t60125[] = {G.WHITE23_3816, Value(0.9)}; invoke(t60124, NM(555), SITE(37449), t60125, uint32_t(2)); }); })}; invoke(t60122, NM(349), SITE(37450), t60123, uint32_t(4)); }); });
(void)({ const Value t60126 = B14_32645; ({ const Value t60127[] = {(truthy(who3_32666) ? listed({listed({X2_32678, Value(0.9)}), listed({Value((num(X2_32678) - 0.15)), Value(0.52)}), listed({add(X2_32678, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_32678) - 0.12)), Value(0.88)}), listed({add(X2_32678, Value(0.12)), Value(0.88)}), listed({add(X2_32678, Value(0.07)), Value(0.52)}), listed({Value((num(X2_32678) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t60126, NM(581), SITE(37451), t60127, uint32_t(3)); }); });
}
}
}
}
Value X_32672 = ({ const Value t60128 = B14_32645; ({ const Value t60129[] = {add(x_32665, Value(0.5))}; invoke(t60128, NM(477), SITE(37452), t60129, uint32_t(1)); }); }); Value Y_32673 = ({ const Value t60130 = B14_32645; ({ const Value t60131[] = {Value(2.34), x_32665}; invoke(t60130, NM(560), SITE(37453), t60131, uint32_t(2)); }); }); Value q2_32674 = (truthy(busy3_32668) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t60134 = ({ const Value t60132 = K2_32644; ({ const Value t60133[] = {q2_32674}; invoke(t60132, NM(555), SITE(37454), t60133, uint32_t(1)); }); }); set(c2_32651, NM(27), t60134, SITE(37455)); t60134; });
(void)({ const Value t60135 = c2_32651; ({ const Value t60136[] = {Value((num(X_32672) - (0.16 * num(m3_32655)))), Value((num(Y_32673) - (0.04 * num(m3_32655)))), Value((0.32 * num(m3_32655))), Value(Jmax(1.6, (0.07 * num(m3_32655))))}; invoke(t60135, NM(46), SITE(37456), t60136, uint32_t(4)); }); });
if (less(n3_32656, Value(0.02), 1)) {
(void)({ const Value t60137[] = {K2_32644, X_32672, Y_32673, Value((0.8 * num(m3_32655))), q2_32674, Value((0.32 * num(n3_32656)))}; call(G.glowAt_3818, undefined, t60137, uint32_t(6)); });
}
}
}
for (Walk t60138(listed({add(a2_32653, Value(0.34)), Value((num(b_32654) - 0.98))})); t60138.next();) { Value x_32679 = t60138.now();
{
(void)({ const Value t60139 = B14_32645; ({ const Value t60140[] = {x_32679, Value(1.14), Value(0.62), Value(0.62), ({ const Value t60141 = K2_32644; ({ const Value t60142[] = {({ const Value t60143 = K2_32644; ({ const Value t60144[] = {({ const Value t60145[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P15_32647, undefined, t60145, uint32_t(1)); }), G.WARM23_3814, Value((0.16 + (0.7 * num(n3_32656))))}; invoke(t60143, NM(556), SITE(37457), t60144, uint32_t(3)); }); })}; invoke(t60141, NM(555), SITE(37458), t60142, uint32_t(1)); }); })}; invoke(t60139, NM(120), SITE(37459), t60140, uint32_t(5)); }); });
(void)({ const Value t60146 = B14_32645; ({ const Value t60147[] = {listed({listed({listed({add(x_32679, Value(0.31)), Value(1.14)}), listed({add(x_32679, Value(0.31)), Value(1.76)})})})}; invoke(t60146, NM(210), SITE(37460), t60147, uint32_t(1)); }); });
if (less(n3_32656, Value(0.02), 1)) {
(void)({ const Value t60148[] = {K2_32644, ({ const Value t60149 = B14_32645; ({ const Value t60150[] = {add(x_32679, Value(0.31))}; invoke(t60149, NM(477), SITE(37461), t60150, uint32_t(1)); }); }), ({ const Value t60151 = B14_32645; ({ const Value t60152[] = {Value(1.45), x_32679}; invoke(t60151, NM(560), SITE(37462), t60152, uint32_t(2)); }); }), Value((1.5 * num(m3_32655))), G.WARM23_3814, Value((0.2 * num(n3_32656)))}; call(G.glowAt_3818, undefined, t60148, uint32_t(6)); });
}
}
}
(void)({ const Value t60153 = B14_32645; ({ const Value t60154[] = {Value((num(add(a2_32653, Value(((num(b_32654) - num(a2_32653)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t60155 = K2_32644; ({ const Value t60156[] = {({ const Value t60157[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P15_32647, undefined, t60157, uint32_t(1)); })}; invoke(t60155, NM(555), SITE(37463), t60156, uint32_t(1)); }); })}; invoke(t60153, NM(120), SITE(37464), t60154, uint32_t(5)); }); });
(void)({ const Value t60158 = B14_32645; ({ const Value t60159[] = {TX(2382), add(a2_32653, Value(((num(b_32654) - num(a2_32653)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t60160 = K2_32644; ({ const Value t60161[] = {({ const Value t60162 = K2_32644; ({ const Value t60163[] = {({ const Value t60164[] = {G.WHITE23_3816}; call(P15_32647, undefined, t60164, uint32_t(1)); }), G.COOL4_3815, Value(0.6)}; invoke(t60162, NM(556), SITE(37465), t60163, uint32_t(3)); }); }), Value(0.95)}; invoke(t60160, NM(555), SITE(37466), t60161, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t60158, NM(39), SITE(37467), t60159, uint32_t(7)); }); });
for (Walk t60165(listed({listed({add(b_32654, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_32654, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t60165.next();) { const Value t60166 = listOf(t60165.now()); Value x_32680 = element(t60166, 0.0); Value q2_32681 = element(t60166, 1.0);
(void)({ const Value t60167 = B14_32645; ({ const Value t60168[] = {listed({listed({Value((num(x_32680) - 0.11)), Value(0.0)}), listed({Value((num(x_32680) - 0.11)), Value(1.05)}), listed({Value((num(x_32680) - 0.05)), Value(1.18)}), listed({add(x_32680, Value(0.05)), Value(1.18)}), listed({add(x_32680, Value(0.11)), Value(1.05)}), listed({add(x_32680, Value(0.11)), Value(0.0)})}), ({ const Value t60169[] = {q2_32681}; call(P15_32647, undefined, t60169, uint32_t(1)); })}; invoke(t60167, NM(581), SITE(37468), t60168, uint32_t(2)); }); });
}
(void)({ const Value t60170 = B14_32645; ({ const Value t60171[] = {add(b_32654, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t60172[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P15_32647, undefined, t60172, uint32_t(1)); })}; invoke(t60170, NM(120), SITE(37469), t60171, uint32_t(5)); }); });
(void)({ const Value t60173 = B14_32645; ({ const Value t60174[] = {listed({listed({listed({add(b_32654, Value(0.87)), Value(1.0)}), listed({add(b_32654, Value(1.16)), Value(0.8)}), listed({add(b_32654, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_32655)))), Value(1.0), ({ const Value t60175[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P15_32647, undefined, t60175, uint32_t(1)); })}; invoke(t60173, NM(210), SITE(37470), t60174, uint32_t(4)); }); });
(void)({ const Value t60176 = B14_32645; ({ const Value t60177[] = {TX(2383), add(b_32654, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t60178 = K2_32644; ({ const Value t60179[] = {({ const Value t60180[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P15_32647, undefined, t60180, uint32_t(1)); })}; invoke(t60178, NM(555), SITE(37471), t60179, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t60176, NM(39), SITE(37472), t60177, uint32_t(7)); }); });
if (less(n3_32656, Value(0.01), 1)) {
(void)({ const Value t60181[] = {K2_32644, ({ const Value t60182 = B14_32645; ({ const Value t60183[] = {add(get(WC2_32650, NM(1073), SITE(37473)), Value(0.8))}; invoke(t60182, NM(477), SITE(37474), t60183, uint32_t(1)); }); }), ({ const Value t60184 = B14_32645; ({ const Value t60185[] = {Value(2.3), get(WC2_32650, NM(1073), SITE(37475))}; invoke(t60184, NM(560), SITE(37476), t60185, uint32_t(2)); }); }), Value((3.4 * num(m3_32655))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_32656)))}; call(G.glowAt_3818, undefined, t60181, uint32_t(6)); });
}
return undefined;
}
Value w3682(const Call& c) { (void)c;  return Value(f3682(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// y 122220
double f3748(double h4_33151, Value base11_33134, double u_33131) { 
return (num(base11_33134) - ((h4_33151 / 1000.0) * u_33131));
}
// r4 123362
Value f3853(double n3_33980, Value s2_33969) { Globals& G = *now_; 
return ({ const Value t63092[] = {s2_33969, Value(n3_33980), Value(39.0)}; call(G.hash_268, undefined, t63092, uint32_t(3)); });
}
// wall6 123429
double f3869(Value X_34061, double H7_34021, Value a0_34044, Value b0_34045) { 
return ((f3866(X_34061, H7_34021, a0_34044, b0_34045) < 5.2) ? 0.0 : (f3866(X_34061, H7_34021, a0_34044, b0_34045) - 1.6));
}
Value w3869(const Call& c) { (void)c; const double H7_34021 = num(c.fn->held_()[0]); const Value a0_34044 = c.fn->held_()[1]; const Value b0_34045 = c.fn->held_()[2]; return Value(f3869(c[0], H7_34021, a0_34044, b0_34045)); }
// function 123807
Value w3909(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34334 = c.fn->held_()[0];  Value X_34343 = c[0]; 
return ({ const Value t63953[] = {K2_34334, X_34343}; call(G.deckAt_3994, undefined, t63953, uint32_t(2)); });
}
// cardealer 124547
Value f3965(Value K2_34759, Value i_34760, Value T6_34761) { Globals& G = *now_; 
Value P15_34762 = ({ const Value t65190[] = {K2_34759, T6_34761}; call(G.at10_4012, undefined, t65190, uint32_t(2)); }); const Value t65191 = K2_34759; needObject(t65191); Value L5_34763 = get(t65191, NM(207), SITE(40085)); Value f3_34764 = ({ const Value t65192[] = {K2_34759}; call(G.near6_3171, undefined, t65192, uint32_t(1)); }); Value s2_34765 = get(i_34760, NM(492), SITE(40086)); Value q2_34766 = ({ Value t65194 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t65194, ({ const Value t65193[] = {s2_34765, Value(3.0)}; call(G.mod2_3958, undefined, t65193, uint32_t(2)); })); });
(void)({ const Value t65195 = P15_34762; ({ const Value t65196[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t65197[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34764, undefined, t65197, uint32_t(1)); })}; invoke(t65195, NM(476), SITE(40087), t65196, uint32_t(5)); }); });
(void)({ const Value t65198 = P15_34762; ({ const Value t65199[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t65200 = K2_34759; ({ const Value t65201[] = {({ const Value t65202 = K2_34759; ({ const Value t65203[] = {({ const Value t65204 = K2_34759; ({ const Value t65205[] = {({ const Value t65206 = L5_34763; ({ const Value t65207[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t65206, NM(193), SITE(40088), t65207, uint32_t(1)); }); }), get(L5_34763, NM(579), SITE(40089)), Value(0.3)}; invoke(t65204, NM(556), SITE(40090), t65205, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t65208[] = {K2_34759}; call(G.eve3_3904, undefined, t65208, uint32_t(1)); })))))}; invoke(t65202, NM(556), SITE(40091), t65203, uint32_t(3)); }); })}; invoke(t65200, NM(555), SITE(40092), t65201, uint32_t(1)); }); })}; invoke(t65198, NM(476), SITE(40093), t65199, uint32_t(5)); }); });
(void)({ const Value t65209 = P15_34762; ({ const Value t65210[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t65211[] = {K2_34759, q2_34766, Value(0.8)}; call(G.lit6_3906, undefined, t65211, uint32_t(3)); })}; invoke(t65209, NM(476), SITE(40094), t65210, uint32_t(5)); }); });
(void)({ const Value t65212 = P15_34762; ({ const Value t65213[] = {TX(2527), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t65214 = K2_34759; ({ const Value t65215[] = {G.WHITE25_3884, Value(0.97)}; invoke(t65214, NM(555), SITE(40095), t65215, uint32_t(2)); }); })}; invoke(t65212, NM(39), SITE(40096), t65213, uint32_t(5)); }); });
Value l_34767 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t65216(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t65216.next();) { Value a2_34768 = t65216.now();
(void)({ const Value t65217 = P15_34762; ({ const Value t65218[] = {listed({listed({listed({a2_34768, Value(0.0)}), listed({a2_34768, Value(7.0)})})}), ({ const Value t65219[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_34764, undefined, t65219, uint32_t(1)); }), Value(1.4)}; invoke(t65217, NM(210), SITE(40097), t65218, uint32_t(3)); }); });
}
{ double e_34769 = 0.0;
for (; (e_34769 < 22.0); (e_34769 = (e_34769 + 1.0))) {
{
double u_34770 = (e_34769 / 21.0); Value x_34771 = ({ const Value t65221[] = {element(element(l_34767, 0.0), 0.0), element(element(l_34767, 1.0), 0.0), Value(u_34770)}; call(G.mix3_265, undefined, t65221, uint32_t(3)); }); double y_34772 = (6.9 - (0.8 * std::fabs(std::sin(((u_34770 * M_PI) * 2.0))))); double d_34773 = (0.14 * std::sin(({ double t65222 = (num(get(K2_34759, NM(502), SITE(40098))) * 3.0); (t65222 + e_34769); })));
(void)({ const Value t65223 = P15_34762; ({ const Value t65224[] = {listed({listed({Value((num(x_34771) - 0.3)), Value(y_34772)}), listed({add(x_34771, Value(0.3)), Value(y_34772)}), listed({add(x_34771, Value(d_34773)), Value((y_34772 - 0.7))})}), ({ const Value t65225[] = {({ Value t65226 = G.BAND_3891; element(t65226, Jmod(e_34769, 6.0)); })}; call(f3_34764, undefined, t65225, uint32_t(1)); }), Value(false)}; invoke(t65223, NM(562), SITE(40099), t65224, uint32_t(3)); }); });
}
} }
(void)({ const Value t65227[] = {K2_34759, i_34760, Value((-13.0)), Value(14.0), Value((num(get(i_34760, NM(493), SITE(40100))) - 0.6)), Value((num(get(i_34760, NM(493), SITE(40101))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_4013, undefined, t65227, uint32_t(7)); });
{ double e_34774 = 0.0;
for (; (e_34774 < 4.0); (e_34774 = (e_34774 + 1.0))) {
{
(void)({ const Value t65229[] = {K2_34759, Value(({ double t65230 = (num(get(i_34760, NM(103), SITE(40102))) - 9.0); (t65230 + (e_34774 * 6.4)); })), Value((num(get(i_34760, NM(493), SITE(40103))) - 3.6)), ({ Value t65232 = listed({TX(2437), TX(2438), TX(137), TX(2440), TX(2528)}); element(t65232, ({ const Value t65231[] = {add(s2_34765, Value(e_34774)), Value(5.0)}; call(G.mod2_3958, undefined, t65231, uint32_t(2)); })); }), Value(1.0), add(s2_34765, Value((e_34774 * 3.0)))}; call(G.park3_4015, undefined, t65229, uint32_t(6)); });
}
} }
{ double e_34775 = 0.0;
for (; (e_34775 < 3.0); (e_34775 = (e_34775 + 1.0))) {
(void)({ double t65235 = (8.0 + (e_34775 * 1.4)); f3966(K2_34759, P15_34762, t65235, 3.0, q2_34766, ({ Value t65234 = listed({TX(2529), TX(2530), TX(2531)}); element(t65234, e_34775); }), undefined); });
} }
return undefined;
}
Value w3965(const Call& c) { (void)c;  return Value(f3965(c[0], c[1], c[2])); }
// f3 124812
Value f3985(Value q2_34965, Value K2_34951, Value o_34955) { 
return ({ const Value t65879 = K2_34951; ({ const Value t65880[] = {({ const Value t65881 = K2_34951; ({ const Value t65882[] = {({ const Value t65883 = K2_34951; ({ const Value t65884[] = {get(o_34955, NM(493), SITE(40455)), ({ const Value t65885 = get(K2_34951, NM(207), SITE(40456)); ({ const Value t65886[] = {q2_34965}; invoke(t65885, NM(193), SITE(40457), t65886, uint32_t(1)); }); })}; invoke(t65883, NM(372), SITE(40458), t65884, uint32_t(2)); }); }), get(get(K2_34951, NM(207), SITE(40459)), NM(104), SITE(40460)), Value((0.16 + (0.3 * (1.0 - num(get(get(K2_34951, NM(207), SITE(40461)), NM(576), SITE(40462)))))))}; invoke(t65881, NM(556), SITE(40463), t65882, uint32_t(3)); }); })}; invoke(t65879, NM(555), SITE(40464), t65880, uint32_t(1)); }); });
}
// function 124862
Value w3993(const Call& c) { (void)c;   const double y_34989 = num(c.fn->held_()[0]); const double a2_34979 = num(c.fn->held_()[1]); const Value L__34987 = c.fn->held_()[2]; const Value w_34983 = c.fn->held_()[3]; const Value K2_34977 = c.fn->held_()[4]; const Value e_34988 = c.fn->held_()[5]; const Value s2_34981 = c.fn->held_()[6]; const double d_34990 = num(c.fn->held_()[7]);  Value i_35000 = c[0]; 
return listed({listed({Value(f3992((0.2 + (num(i_35000) * 0.17)), a2_34979, L__34987, w_34983)), Value(((y_34989 + f3991((0.2 + (num(i_35000) * 0.17)), K2_34977, e_34988, s2_34981, d_34990, L__34987)) + 0.28))}), listed({Value(f3992((0.24 + (num(i_35000) * 0.17)), a2_34979, L__34987, w_34983)), Value((y_34989 + f3991((0.2 + (num(i_35000) * 0.17)), K2_34977, e_34988, s2_34981, d_34990, L__34987)))}), listed({Value(f3992((0.2 + (num(i_35000) * 0.17)), a2_34979, L__34987, w_34983)), Value(((y_34989 + f3991((0.2 + (num(i_35000) * 0.17)), K2_34977, e_34988, s2_34981, d_34990, L__34987)) - 0.28))})});
}
// r4 129138
Value f4044(Value n3_35471, Value e_35472, Value seed2_35457) { Globals& G = *now_; if (missing(e_35472)) e_35472 = Value(0.0); 
return ({ const Value t66847[] = {seed2_35457, n3_35471, e_35472}; call(G.hash_268, undefined, t66847, uint32_t(3)); });
}
// brookAt 129435
Value f4086(Value land2_35821, Value b_35822, double z_35823, Value side8_35824) { Globals& G = *now_; 
if (less(get(b_35822, NM(718), SITE(41230)), Value(15.0), 0)) {
return null;
}
Value M7_35825 = ({ const Value t67301 = land2_35821; Value t67300 = get(t67301, NM(1789), SITE(41231)); if (!truthy(t67300)) { t67300 = construct(global(NM(679), SITE(41233)), nullptr, uint32_t(0)); set(t67301, NM(1789), t67300, SITE(41232)); } t67300; }); double key7_35826 = (num(get(b_35822, NM(103), SITE(41234))) * num(side8_35824));
Value end2_35827 = ({ const Value t67302 = M7_35825; ({ const Value t67303[] = {Value(key7_35826)}; invoke(t67302, NM(75), SITE(41235), t67303, uint32_t(1)); }); }); double c2_35828 = (num(({ Value t67304 = get(b_35822, NM(103), SITE(41236)); add(t67304, get(b_35822, NM(101), SITE(41237))); })) / 2.0); Value bend4_35829 = ({ const Value t67305[] = {b_35822}; call(G.winds_4189, undefined, t67305, uint32_t(1)); });
if (({ Value t67306 = end2_35827; equal(t67306, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_35825, NM(111), SITE(41238)), Value(60.0), 1)) {
(void)({ const Value t67307 = M7_35825; invoke(t67307, NM(530), SITE(41239), nullptr, uint32_t(0)); });
}
(void)(end2_35827 = Value(38.0));
while ((less(end2_35827, Value(900.0), 0) && ({ Value t67314 = ({ const Value t67308 = land2_35821; ({ const Value t67309[] = {({ Value t67313 = add(Value(c2_35828), ({ const Value t67310 = land2_35821; ({ const Value t67311[] = {b_35822, end2_35827, side8_35824}; invoke(t67310, NM(245), SITE(41240), t67311, uint32_t(3)); }); })); add(t67313, ({ const Value t67312[] = {end2_35827}; call(bend4_35829, undefined, t67312, uint32_t(1)); })); }), end2_35827, side8_35824}; invoke(t67308, NM(599), SITE(41241), t67309, uint32_t(3)); }); }); less(t67314, Value((num(get(b_35822, NM(718), SITE(41242))) * 0.45)), 3); }))) {
(void)(end2_35827 = Value((num(end2_35827) * 1.09)));
}
(void)({ const Value t67315 = M7_35825; ({ const Value t67316[] = {Value(key7_35826), end2_35827}; invoke(t67315, NM(76), SITE(41243), t67316, uint32_t(2)); }); });
}
}
return (less(Value(z_35823), end2_35827, 0) ? ({ Value t67320 = add(Value(c2_35828), ({ const Value t67317 = land2_35821; ({ const Value t67318[] = {b_35822, Value(z_35823), side8_35824}; invoke(t67317, NM(245), SITE(41244), t67318, uint32_t(3)); }); })); add(t67320, ({ const Value t67319[] = {Value(z_35823)}; call(bend4_35829, undefined, t67319, uint32_t(1)); })); }) : null);
}
// function 129821
Value w4156(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36111 = c.fn->held_()[0];  Value e_36183 = c[0]; 
return ({ const Value t68050[] = {sc_36111, get(e_36183, NM(1195), SITE(41895))}; call(G.G__4210, undefined, t68050, uint32_t(2)); });
}
// to2 129924
double f4193(Value p_36352, double bx4_36293, double bz_36294) { 
return ({ double t68294 = (num(element(p_36352, 0.0)) * bx4_36293); (t68294 + (num(element(p_36352, 2.0)) * bz_36294)); });
}
// r4 130107
Value f4211(Value e_36588, Value sd_36514, Box* i_36532, Box* j_36528, Value side8_36530) { Globals& G = *now_; 
return ({ const Value t68683[] = {sd_36514, add(Value(1650.0), e_36588), ({ double t68684 = (num(i_36532->v) * 128.0); add(Value(t68684), j_36528->v); }), side8_36530}; call(G.hash_268, undefined, t68683, uint32_t(4)); });
}
Value w4211(const Call& c) { (void)c; const Value sd_36514 = c.fn->held_()[0]; Box* i_36532 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36528 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36530 = c.fn->held_()[3]; return Value(f4211(c[0], sd_36514, i_36532, j_36528, side8_36530)); }
// function 130249
Value w4243(const Call& c) { (void)c;     Value i_36825 = c[0]; 
return (equal(get(i_36825, NM(83), SITE(42644)), TX(495)) ? Value((num(get(i_36825, NM(103), SITE(42638))) - 45.0)) : (equal(get(i_36825, NM(83), SITE(42643)), TX(61)) ? Value((num(get(i_36825, NM(103), SITE(42639))) - 130.0)) : (equal(get(i_36825, NM(83), SITE(42642)), TX(623)) ? Value((num(get(i_36825, NM(103), SITE(42640))) - 20.0)) : get(i_36825, NM(103), SITE(42641)))));
}
// function 130258
Value w4247(const Call& c) { (void)c;   const double X_36832 = num(c.fn->held_()[0]);  Value q2_36850 = c[0]; 
return Value((std::fabs((X_36832 - num(get(q2_36850, NM(103), SITE(42649))))) < 170.0));
}
// block5 130445
Value f4272(Value sc_37058, Value L5_37059, Value out10_37060, Value P15_37061, Value s2_37062, double end2_37063, Value side8_37064, Value c2_37065, Value F6_37066, Value cut3_37067, Value free4_37068, Value keep4_37069) { Globals& G = *now_; 
if (truthy(cut3_37067)) {
return undefined;
}
double H7_37070 = ({ Value t69424 = get(get(P15_37061, NM(1195), SITE(42844)), NM(227), SITE(42845)); (num(t69424) * num(get(F6_37066, NM(145), SITE(42846)))); }); Value T6_37071 = listed({get(get(P15_37061, NM(1195), SITE(42847)), NM(123), SITE(42848)), Value(20.0), Value(46.0), Value(86.0), get(get(P15_37061, NM(1195), SITE(42849)), NM(428), SITE(42850))}); double G22_37072 = 8.0;
Value last4_37073 = null;
{ Box* X_37074 = box(s2_37062);
for (bool t69425 = false;; t69425 = true) { if (t69425) { X_37074 = box(X_37074->v); (void)(X_37074->v = Value(Jmin(end2_37063, num(add(X_37074->v, Value(G22_37072))))));
 } 
{
Value l_37075 = (truthy(({ const Value t69430 = ({ const Value t69428[] = {X_37074->v, Value(6.0)}; call(free4_37068, undefined, t69428, uint32_t(2)); }); !truthy(t69430) ? t69430 : Value(!truthy(({ const Value t69429[] = {keep4_37069, X_37074->v, add(element(T6_37071, 0.0), Value(2.0)), side8_37064}; call(G.held3_4242, undefined, t69429, uint32_t(4)); }))); })) ? ({ const Value t69426 = T6_37071; ({ const Value t69427[] = {Value(function(w4273, "", 1, {sc_37058, out10_37060, Value(reinterpret_cast<uint64_t>(X_37074), 0), side8_37064}, 2))}; invoke(t69426, NM(16), SITE(42851), t69427, uint32_t(1)); }); }) : null); Value h4_37077 = ({ const Value t69431 = T6_37071; ({ const Value t69432[] = {Value(function(w4275, "", 2, {Value(H7_37070), sc_37058, Value(reinterpret_cast<uint64_t>(X_37074), 0)}, 2))}; invoke(t69431, NM(16), SITE(42852), t69432, uint32_t(1)); }); });
double n3_37078 = (truthy(l_37075) ? 1.0 : 0.0);
while (truthy(({ const Value t69436 = ({ const Value t69434 = l_37075; !truthy(t69434) ? t69434 : Value(({ double t69433 = n3_37078; less(Value(t69433), lengthOf(T6_37071, SITE(42853)), 0); })); }); !truthy(t69436) ? t69436 : ({ const Value t69435[] = {sc_37058, element(l_37075, (n3_37078 - 1.0)), element(l_37075, n3_37078), X_37074->v, side8_37064}; call(G.good_4253, undefined, t69435, uint32_t(5)); }); }))) {
(n3_37078 = (n3_37078 + 1.0));
}
Value now4_37079 = ((n3_37078 > 1.0) ? made(SHAPE(667), {l_37075, h4_37077, Value(n3_37078), X_37074->v}) : null);
Value low9_37081 = ({ const Value t69437[] = {c2_37065, Value(0.6)}; call(G.mul_4250, undefined, t69437, uint32_t(2)); });

if (truthy(({ const Value t69438 = now4_37079; !truthy(t69438) ? t69438 : last4_37073; }))) {
{
double m3_37098 = ({ Value t69439 = get(now4_37079, NM(126), SITE(42854)); Jmin(num(t69439), num(get(last4_37073, NM(126), SITE(42855)))); });
(void)({ Value t69440 = element(get(last4_37073, NM(117), SITE(42856)), 0.0); Value t69441 = element(get(last4_37073, NM(140), SITE(42857)), 0.0); Value t69442 = element(get(now4_37079, NM(117), SITE(42858)), 0.0); Value t69443 = element(get(now4_37079, NM(140), SITE(42859)), 0.0); f4277(t69440, t69441, t69442, t69443, listed({get(last4_37073, NM(477), SITE(42860)), X_37074->v}), 1.0, L5_37059, low9_37081, c2_37065); });
{ double j_37099 = 1.0;
for (; (j_37099 < m3_37098); (j_37099 = (j_37099 + 1.0))) {
(void)({ const Value t69445 = L5_37059; ({ const Value t69446[] = {({ const Value t69448 = ({ Value t69447 = get(last4_37073, NM(117), SITE(42861)); element(t69447, (j_37099 - 1.0)); }); ({ const Value t69449[] = {Value(0.0), ({ Value t69450 = get(last4_37073, NM(140), SITE(42862)); element(t69450, (j_37099 - 1.0)); })}; invoke(t69448, NM(81), SITE(42863), t69449, uint32_t(2)); }); }), ({ const Value t69452 = ({ Value t69451 = get(now4_37079, NM(117), SITE(42864)); element(t69451, (j_37099 - 1.0)); }); ({ const Value t69453[] = {Value(0.0), ({ Value t69454 = get(now4_37079, NM(140), SITE(42865)); element(t69454, (j_37099 - 1.0)); })}; invoke(t69452, NM(81), SITE(42866), t69453, uint32_t(2)); }); }), ({ const Value t69456 = ({ Value t69455 = get(now4_37079, NM(117), SITE(42867)); element(t69455, j_37099); }); ({ const Value t69457[] = {Value(0.0), ({ Value t69458 = get(now4_37079, NM(140), SITE(42868)); element(t69458, j_37099); })}; invoke(t69456, NM(81), SITE(42869), t69457, uint32_t(2)); }); }), ({ const Value t69460 = ({ Value t69459 = get(last4_37073, NM(117), SITE(42870)); element(t69459, j_37099); }); ({ const Value t69461[] = {Value(0.0), ({ Value t69462 = get(last4_37073, NM(140), SITE(42871)); element(t69462, j_37099); })}; invoke(t69460, NM(81), SITE(42872), t69461, uint32_t(2)); }); }), c2_37065, Value(4.0), ({ Value t69463 = get(last4_37073, NM(477), SITE(42873)); f4276(t69463, element(T6_37071, (j_37099 - 1.0))); }), ({ Value t69464 = X_37074->v; f4276(t69464, element(T6_37071, (j_37099 - 1.0))); }), ({ Value t69465 = X_37074->v; f4276(t69465, element(T6_37071, j_37099)); }), ({ Value t69466 = get(last4_37073, NM(477), SITE(42874)); f4276(t69466, element(T6_37071, j_37099)); })}; invoke(t69445, NM(1749), SITE(42875), t69446, uint32_t(10)); }); });
} }
if ((less(X_37074->v, Value(end2_37063), 3) && (end2_37063 >= (num(get(P15_37061, NM(61), SITE(42876))) - 0.01)))) {
(void)f4278(now4_37079, T6_37071, L5_37059, low9_37081, c2_37065);
}
}
} else {
if (truthy(({ const Value t69468 = now4_37079; !truthy(t69468) ? t69468 : Value(({ Value t69467 = X_37074->v; less(t69467, add(get(P15_37061, NM(117), SITE(42877)), Value(0.01)), 2); })); }))) {
(void)f4278(now4_37079, T6_37071, L5_37059, low9_37081, c2_37065);
} else {
if (truthy(({ const Value t69470 = ({ const Value t69469 = now4_37079; !truthy(t69469) ? t69469 : Value(!truthy(last4_37073)); }); !truthy(t69470) ? t69470 : Value(less(X_37074->v, s2_37062, 1)); }))) {
(void)f4278(now4_37079, T6_37071, L5_37059, low9_37081, c2_37065);
} else {
if (truthy(({ const bool t69471 = !truthy(now4_37079); !t69471 ? Value(t69471) : last4_37073; }))) {
(void)f4278(last4_37073, T6_37071, L5_37059, low9_37081, c2_37065);
}
}
}
}
(void)(last4_37073 = now4_37079);
if (less(X_37074->v, Value(end2_37063), 3)) {
break;
}
}
} }
return undefined;
}
// wx 132031
double f4395(Value s2_37964, Value t_37907, Value K2_37911) { 
return ({ double t71287 = Jmod((num(s2_37964) - num(get(t_37907, NM(103), SITE(43917)))), 3600.0); (t71287 + (truthy(get(K2_37911, NM(92), SITE(43918))) ? 10000.0 : 1.0)); });
}
// function 134561
Value w4450(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38478 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_38476 = num(c.fn->held_()[1]);  Value k_38479 = restArgs(c, 0); 
return ({ Arr* t71763 = array(3); t71763->push(i_38478->v); t71763->push(Value((640.0 + e_38476))); spread(t71763, k_38479); const Value t71763r = call(G.hash_268, undefined, t71763->a, uint32_t(t71763->n)); keep(t71763); t71763r; });
}
// function 135099
Value w4529(const Call& c) { Globals& G = *now_; (void)c;     Value v_38999 = c[0]; Value n3_39000 = c[1]; 
return ({ const Value t72419[] = {v_38999, element(G.AIR7_4428, n3_39000), Value(0.06)}; call(G.mix3_265, undefined, t72419, uint32_t(3)); });
}
// function 137385
Value w4586(const Call& c) { (void)c;     Value s2_39567 = c[0]; 
return listed({get(s2_39567, NM(368), SITE(45340)), (truthy(get(s2_39567, NM(565), SITE(45344))) ? get(get(s2_39567, NM(565), SITE(45341)), NM(369), SITE(45342)) : get(s2_39567, NM(369), SITE(45343)))});
}
// function 137528
Value w4602(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39619 = c.fn->held_()[0]; const Value b_39620 = c.fn->held_()[1]; const Value c2_39621 = c.fn->held_()[2];  Value q2_39623 = c[0]; 
return ({ const bool t73776 = ((!equal(q2_39623, a2_39619) && !equal(q2_39623, b_39620)) && !equal(q2_39623, c2_39621)); !t73776 ? Value(t73776) : ({ const Value t73775[] = {listed({a2_39619, b_39620, c2_39621}), element(q2_39623, 0.0), element(q2_39623, 1.0)}; call(G.inside10_4500, undefined, t73775, uint32_t(3)); }); });
}
// function 137713
Value w4642(const Call& c) { (void)c;   const Value q2_39797 = c.fn->held_()[0]; const double nl_39802 = num(c.fn->held_()[1]);  Value __39812 = c[0]; Value i_39813 = c[1]; 
return ({ Value t74152 = get(q2_39797, NM(368), SITE(45840)); add(t74152, Value(({ Value t74151 = get(q2_39797, NM(140), SITE(45841)); (num(t74151) * (truthy(({ const Value t74150 = get(q2_39797, NM(15), SITE(45842)); !truthy(t74150) ? t74150 : Value(less(get(q2_39797, NM(4), SITE(45843)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_39813)) / nl_39802)))) : (num(i_39813) / nl_39802))); }))); });
}
// function 139407
Value w4811(const Call& c) { (void)c;   const Value c2_40808 = c.fn->held_()[0]; const Value x_40809 = c.fn->held_()[1]; const double e_40817 = num(c.fn->held_()[2]); const Value y_40810 = c.fn->held_()[3]; const Value m3_40811 = c.fn->held_()[4];  const Value t75786 = listOf(c[0]); Value a2_40821 = element(t75786, 0.0); Value b_40822 = element(t75786, 1.0); Value i_40823 = c[1]; 
return (truthy(i_40823) ? ({ const Value t75787 = c2_40808; ({ const Value t75788[] = {add(x_40809, Value((num(a2_40821) * e_40817))), Value((num(y_40810) - ((num(b_40822) * num(m3_40811)) * 1.18)))}; invoke(t75787, NM(276), SITE(47176), t75788, uint32_t(2)); }); }) : ({ const Value t75789 = c2_40808; ({ const Value t75790[] = {add(x_40809, Value((num(a2_40821) * e_40817))), Value((num(y_40810) - ((num(b_40822) * num(m3_40811)) * 1.18)))}; invoke(t75789, NM(326), SITE(47177), t75790, uint32_t(2)); }); }));
}
// z 139533
Value w4821(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY7_40859 = c.fn->held_()[0];  Value s2_40868 = c[0]; Value at19_40869 = c[1]; Value t75845 = c[2]; if (t75845.undef()) t75845 = Value(1.0); Value dir_40870 = t75845; 
return ({ const Value t75846[] = {WAY7_40859, at19_40869, dir_40870}; call(G.zOf_296, undefined, t75846, uint32_t(3)); });
}
// blind 139536
Value w4824(const Call& c) { (void)c;      
return Value(false);
}
// handmade 139767
Value f4843(Value L5_40878, Value F6_40894, Value out10_40879, Value cache2_40884, Value sc_40877, Value S03_40881) { Globals& G = *now_; 
Value bam_40971 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_40972 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4844((G.EL2_4600 - 0.75), 5.3, 0.12, L5_40878, F6_40894, bam_40971, out10_40879, cache2_40884, sc_40877, S03_40881);
(void)f4844((G.ER2_4601 + 0.7), 5.5, (-0.08), L5_40878, F6_40894, bam_40971, out10_40879, cache2_40884, sc_40877, S03_40881);
double W9_40974 = (({ double t76239 = G.ER2_4601; (t76239 - G.EL2_4600); }) + 1.5); double n3_40975 = 20.0;
{ double i_40985 = 0.0;
for (; (i_40985 < n3_40975); (i_40985 = (i_40985 + 1.0))) {
{ double j_40986 = 0.0;
for (; (j_40986 < 2.0); (j_40986 = (j_40986 + 1.0))) {
(void)({ const Value t76242 = L5_40878; ({ const Value t76243[] = {({ double t76244 = (i_40985 / n3_40975); f4846(t76244, (j_40986 * 0.42), F6_40894, W9_40974, out10_40879, cache2_40884, sc_40877, S03_40881); }), ({ double t76245 = ((i_40985 + 1.0) / n3_40975); f4846(t76245, (j_40986 * 0.42), F6_40894, W9_40974, out10_40879, cache2_40884, sc_40877, S03_40881); }), ({ double t76246 = ((i_40985 + 1.0) / n3_40975); f4846(t76246, ((j_40986 * 0.42) + 0.42), F6_40894, W9_40974, out10_40879, cache2_40884, sc_40877, S03_40881); }), ({ double t76247 = (i_40985 / n3_40975); f4846(t76247, ((j_40986 * 0.42) + 0.42), F6_40894, W9_40974, out10_40879, cache2_40884, sc_40877, S03_40881); }), (truthy(double(i32(({ double t76248 = i_40985; (t76248 + j_40986); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t76242, NM(1749), SITE(47344), t76243, uint32_t(6)); }); });
} }
} }
{ double i_40987 = 0.0;
for (; (i_40987 < 46.0); (i_40987 = (i_40987 + 1.0))) {
{
double u_40988 = ((i_40987 + 0.5) / 46.0); Value p_40989 = ({ double t76250 = (num(F6_40894) - 0.07); double t76251 = ((G.EL2_4600 - 0.7) + (u_40988 * W9_40974)); f4848(Value(t76250), Value(t76251), Value(((f4845(u_40988) - 0.1) - (0.22 * std::fabs(std::sin(((u_40988 * M_PI) * 7.0)))))), out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ const Value t76252 = L5_40878; ({ const Value t76253[] = {listed({Value((num(element(p_40989, 0.0)) - 0.1)), Value((num(element(p_40989, 1.0)) - 0.1)), element(p_40989, 2.0)}), listed({add(element(p_40989, 0.0), Value(0.1)), Value((num(element(p_40989, 1.0)) - 0.1)), element(p_40989, 2.0)}), listed({add(element(p_40989, 0.0), Value(0.1)), add(element(p_40989, 1.0), Value(0.1)), element(p_40989, 2.0)}), listed({Value((num(element(p_40989, 0.0)) - 0.1)), add(element(p_40989, 1.0), Value(0.1)), element(p_40989, 2.0)}), element(gold2_40972, (truthy(Jmod(i_40987, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76252, NM(1749), SITE(47345), t76253, uint32_t(6)); }); });
}
} }
for (Walk t76254(listed({listed({Value((G.EL2_4600 - 0.75)), Value(0.12)}), listed({Value((G.ER2_4601 + 0.7)), Value((-0.08))})})); t76254.next();) { const Value t76255 = listOf(t76254.now()); Value o_40990 = element(t76255, 0.0); Value l_40991 = element(t76255, 1.0);
{ double i_40992 = 0.0;
for (; (i_40992 < 26.0); (i_40992 = (i_40992 + 1.0))) {
{
double h4_40993 = (0.5 + (i_40992 * 0.16)); double t_40994 = (i_40992 * 1.1);
Value p_40995 = ({ double t76258 = ((num(F6_40894) - 0.1) - (0.03 * std::cos(t_40994))); f4848(Value(t76258), add(({ Value t76257 = add(o_40990, Value(0.06)); add(t76257, Value(((num(l_40991) * h4_40993) / 5.3))); }), Value((0.1 * std::sin(t_40994)))), Value(h4_40993), out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ const Value t76259 = L5_40878; ({ const Value t76260[] = {listed({Value((num(element(p_40995, 0.0)) - 0.09)), Value((num(element(p_40995, 1.0)) - 0.09)), element(p_40995, 2.0)}), listed({add(element(p_40995, 0.0), Value(0.09)), Value((num(element(p_40995, 1.0)) - 0.09)), element(p_40995, 2.0)}), listed({add(element(p_40995, 0.0), Value(0.09)), add(element(p_40995, 1.0), Value(0.09)), element(p_40995, 2.0)}), listed({Value((num(element(p_40995, 0.0)) - 0.09)), add(element(p_40995, 1.0), Value(0.09)), element(p_40995, 2.0)}), element(gold2_40972, (truthy(Jmod(i_40992, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76259, NM(1749), SITE(47346), t76260, uint32_t(6)); }); });
}
} }
}
for (Walk t76261(listed({Value(0.22), Value(0.5), Value(0.78)})); t76261.next();) { Value u_40996 = t76261.now();
(void)({ const Value t76262 = get(out10_40879, NM(197), SITE(47347)); ({ const Value t76263[] = {made(SHAPE(674), {({ double t76266 = (num(F6_40894) - 0.4); f4848(Value(t76266), Value(({ double t76265 = G.EL2_4600; (t76265 + (num(u_40996) * ({ double t76264 = G.ER2_4601; (t76264 - G.EL2_4600); }))); })), Value(4.0), out10_40879, cache2_40884, sc_40877, S03_40881); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t76269 = (num(F6_40894) - 0.8); f4848(Value(t76269), Value(({ double t76268 = G.EL2_4600; (t76268 + (num(u_40996) * ({ double t76267 = G.ER2_4601; (t76267 - G.EL2_4600); }))); })), Value(0.05), out10_40879, cache2_40884, sc_40877, S03_40881); })})}; invoke(t76262, NM(2), SITE(47348), t76263, uint32_t(1)); }); });
}
return undefined;
}
// y 139773
double f4845(double u_40982) { 
return ((4.35 - (0.32 * std::sin((u_40982 * M_PI)))) + (0.1 * u_40982));
}
// face7 139567
Value f4852(Value X0_41007, Value X1_41008, double o0_41009, Value o1_41010, double y02_41011, Value y12_41012, Value c2_41013, double k_41014, Value L5_40878, Value out10_40879, Value cache2_40884, Value sc_40877, Value S03_40881) { if (missing(k_41014)) k_41014 = 3.0; 
return ({ const Value t76286 = L5_40878; ({ const Value t76287[] = {f4848(X0_41007, Value(o0_41009), Value(y02_41011), out10_40879, cache2_40884, sc_40877, S03_40881), f4848(X1_41008, o1_41010, Value(y02_41011), out10_40879, cache2_40884, sc_40877, S03_40881), f4848(X1_41008, o1_41010, y12_41012, out10_40879, cache2_40884, sc_40877, S03_40881), f4848(X0_41007, Value(o0_41009), y12_41012, out10_40879, cache2_40884, sc_40877, S03_40881), c2_41013, Value(k_41014)}; invoke(t76286, NM(1749), SITE(47360), t76287, uint32_t(6)); }); });
}
// mast4 140455
bool f4938(double X_41693, double i0_41652, double G22_41647, double i1_41653) { 
return ((X_41693 > (i0_41652 * G22_41647)) && (X_41693 < (i1_41653 * G22_41647)));
}
// function 140569
Value w4956(const Call& c) { (void)c;     const Value t77391 = listOf(c[0]); Value s3_41795 = element(t77391, 0.0); Value z_41796 = element(t77391, 1.0); Value size2_41797 = element(t77391, 2.0); Value paint4_41798 = element(t77391, 3.0); Value H7_41799 = element(t77391, 4.0); 
return made(SHAPE(735), {s3_41795, z_41796, size2_41797, paint4_41798, H7_41799});
}
// find2 143823
Value f5004(Value y_42086, double dir_42087, Value from4_42065, Value len3_42064, Value corner5_42069, Value turn8_42073, Value W9_42061, double reach9_42072, Value X_42062) { Globals& G = *now_; 
Value z0_42088 = ((dir_42087 > 0.0) ? from4_42065 : len3_42064);
double q2_42089 = 0.0;
if (((!truthy(corner5_42069) || (dir_42087 < 0.0)) || !truthy(({ const Value t77692[] = {corner5_42069, y_42086}; call(G.round12_4748, undefined, t77692, uint32_t(2)); })))) {
{
Value l_42090 = element(turn8_42073, ((dir_42087 > 0.0) ? 0.0 : 1.0)); Value w_42091 = ({ const Value t77693[] = {y_42086}; call(W9_42061, undefined, t77693, uint32_t(1)); });
{ double i_42092 = (num(lengthOf(l_42090, SITE(48275))) - 1.0);
for (; (i_42092 >= 0.0); (i_42092 = (i_42092 - 1.0))) {
if (((num(w_42091) * num(element(l_42090, i_42092))) > 0.43)) {
return add(z0_42088, Value(((dir_42087 * (i_42092 + 1.0)) / 2.0)));
}
} }
return z0_42088;
}
}
{ double d_42093 = 0.0;
for (; (d_42093 < reach9_42072); (void)(d_42093 = (d_42093 + 0.5))) {
if ((std::fabs(({ Value t77698 = ({ const Value t77696[] = {y_42086, add(z0_42088, Value((dir_42087 * (d_42093 + 0.5))))}; call(X_42062, undefined, t77696, uint32_t(2)); }); (num(t77698) - num(({ const Value t77697[] = {y_42086, add(z0_42088, Value((dir_42087 * d_42093)))}; call(X_42062, undefined, t77697, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_42089 = (d_42093 + 0.5));
}
} }
return add(z0_42088, Value((dir_42087 * q2_42089)));
}
// function 143840
Value w5011(const Call& c) { (void)c;   const Value f3_42101 = c.fn->held_()[0];  Value q2_42105 = c[0]; 
return ({ const Value t77711[] = {get(q2_42105, NM(124), SITE(48284))}; call(f3_42101, undefined, t77711, uint32_t(1)); });
}
// X 144548
Value f5145(Value a2_42855, Value b_42856, Value W9_42717, Value E2_42460, Value len3_42475) { Globals& G = *now_; 
return f5123(({ Value t79467 = f5116(a2_42855, E2_42460); (num(t79467) * num(({ const Value t79465[] = {get(E2_42460, NM(142), SITE(49301)), ({ const Value t79466[] = {Value((num(b_42856) / num(len3_42475)))}; call(G.clamp4_264, undefined, t79466, uint32_t(1)); })}; call(G.line6_4752, undefined, t79465, uint32_t(2)); }))); }), a2_42855, b_42856, E2_42460);
}
// top3 144994
double f5253(Value m4_43480, Value len3_42475, Value Ol_42483) { 
return (num(f5096(Value((num(len3_42475) - num(m4_43480))), Ol_42483, len3_42475)) / 100.0);
}
// function 165016
Value w5519(const Call& c) { (void)c;   const double n3_45332 = num(c.fn->held_()[0]); const double lo_45329 = num(c.fn->held_()[1]); const double span7_45331 = num(c.fn->held_()[2]);  Value v_45344 = c[0]; Value i_45345 = c[1]; 
return listed({Value((2.0 + ((num(i_45345) / n3_45332) * 96.0))), Value((25.0 - (((num(v_45344) - lo_45329) / span7_45331) * 20.0)))});
}
// sprite 168966
Value f5529(Value j_45397) { 
Value w_45398 = get(j_45397, NM(4), SITE(52149)); double h4_45399 = double(i32(num(get(j_45397, NM(140), SITE(52150)))) >> (u32(1.0) & 31)); Value D11_45400 = get(j_45397, NM(235), SITE(52151)); Value o_45401 = ({ const Value t83541[] = {Value(((num(w_45398) * h4_45399) * 4.0))}; construct(global(NM(241), SITE(52152)), t83541, uint32_t(1)); });
Value a2_45402 = w_45398; double b_45403 = 0.0; double low9_45404 = 0.0;
{ double y_45406 = 0.0; double i_45407 = 0.0;
for (; (y_45406 < h4_45399); (y_45406 = (y_45406 + 1.0))) {
{ double x_45408 = 0.0;
for (; less(Value(x_45408), w_45398, 0); (x_45408 = (x_45408 + 1.0)), (void)(i_45407 = (i_45407 + 4.0))) {
{
Value s2_45409 = element(D11_45400, (({ double t83544 = i_45407; (t83544 + ((num(w_45398) * h4_45399) * 4.0)); }) + 1.0));
(void)({ double t83546 = i_45407; ({ const Value t83545 = element(D11_45400, i_45407); put(o_45401, Value(t83546), t83545); t83545; }); });
(void)({ double t83548 = (i_45407 + 1.0); ({ const Value t83547 = element(D11_45400, (i_45407 + 1.0)); put(o_45401, Value(t83548), t83547); t83547; }); });
(void)({ double t83550 = (i_45407 + 2.0); ({ const Value t83549 = element(D11_45400, (i_45407 + 2.0)); put(o_45401, Value(t83550), t83549); t83549; }); });
(void)({ double t83552 = (i_45407 + 3.0); ({ const Value t83551 = (less(s2_45409, Value(6.0), 0) ? Value(0.0) : s2_45409); put(o_45401, Value(t83552), t83551); t83551; }); });
if (less(s2_45409, Value(236.0), 1)) {
{
if (({ double t83553 = x_45408; less(Value(t83553), a2_45402, 0); })) {
(void)(a2_45402 = Value(x_45408));
}
if (({ double t83554 = x_45408; (t83554 > b_45403); })) {
(void)(b_45403 = x_45408);
}
(void)(low9_45404 = y_45406);
}
}
}
} }
} }
Value c2_45405 = ({ const Value t83555[] = {w_45398, Value(h4_45399)}; construct(global(NM(2080), SITE(52153)), t83555, uint32_t(2)); });
(void)({ const Value t83558 = ({ const Value t83556 = c2_45405; ({ const Value t83557[] = {TX(20)}; invoke(t83556, NM(43), SITE(52154), t83557, uint32_t(1)); }); }); ({ const Value t83559[] = {({ const Value t83560[] = {o_45401, w_45398, Value(h4_45399)}; construct(global(NM(232), SITE(52155)), t83560, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t83558, NM(243), SITE(52156), t83559, uint32_t(3)); }); });
return made(SHAPE(827), {c2_45405, w_45398, Value(h4_45399), Value(({ double t83561 = b_45403; (t83561 - num(a2_45402)); })), Value((num(({ Value t83562 = a2_45402; add(t83562, Value(b_45403)); })) / 2.0)), Value((low9_45404 - 2.0))});
}
// asking2 171070
Value f5589(Value s2_45707, Value c2_45708, Value k_45709, Value base11_45710, Box* HANDS3_45480, Box* ch2_45498, Box* stamp3_45491) { Globals& G = *now_; 
Value D11_45711 = element(G.DOOMED_131, k_45709); Value d_45712 = get(get(s2_45707, NM(2143), SITE(52913)), NM(2146), SITE(52914)); Value asked6_45713 = ({ const Value t84208 = ({ Value t84206; t84206 = ({ const Value t84207 = d_45712; if (t84207.none()) goto L84205; get(t84207, NM(2178), SITE(52915)); }); L84205: t84206; }); truthy(t84208) ? t84208 : Value(array()); }); bool all6_45714 = less(lengthOf(asked6_45713, SITE(52916)), Value(2.0), 1); Value g_45715 = get(base11_45710, NM(2171), SITE(52917));
for (Walk t84209(listed({TX(3158), TX(3159), TX(3160)})); t84209.next();) { Value w_45716 = t84209.now();
(void)({ const Value t84210 = g_45715; ({ const Value t84211[] = {(truthy(({ const Value t84213 = asked6_45713; ({ const Value t84214[] = {w_45716}; invoke(t84213, NM(443), SITE(52922), t84214, uint32_t(1)); }); })) ? made(SHAPE(848), {get(element(HANDS3_45480->v, w_45716), NM(91), SITE(52918)), element(get(D11_45711, NM(1283), SITE(52919)), w_45716), Value(array())}) : made(SHAPE(845), {TX(2), listed({({ const Value t84212[] = {glue({TX(3161), get(element(HANDS3_45480->v, w_45716), NM(91), SITE(52920))}), listed({TX(191), get(c2_45708, NM(80), SITE(52921)), w_45716}), made(SHAPE(858), {TX(3162), (truthy(f5595(s2_45707, c2_45708, stamp3_45491)) ? TX(2) : TX(3085))})}; call(ch2_45498->v, undefined, t84212, uint32_t(3)); })})}))}; invoke(t84210, NM(2), SITE(52923), t84211, uint32_t(1)); }); });
}
return ({ Obj* t84215 = object(5); copyInto(t84215, base11_45710); t84215->put(NM(107), get(D11_45711, NM(91), SITE(52924))); t84215->put(NM(1451), Value(all6_45714)); t84215->put(NM(158), listed({TX(1563), Value(toStr(get(c2_45708, NM(80), SITE(52925))))})); t84215->put(NM(39), (all6_45714 ? glue({TX(3163), get(D11_45711, NM(2159), SITE(52926))}) : get(D11_45711, NM(774), SITE(52927)))); Value{t84215}; });
}
// start3 170706
Value f5615(Value s2_45765, Value c2_45766, Value e_45767, Box* bodily_45539, Box* OWNED2_45538, Box* FAULTS2_45481) { 
(void)f5613(c2_45766, bodily_45539, OWNED2_45538, FAULTS2_45481);
(void)({ const Value t84313 = ({ const Value t84311 = get(s2_45765, NM(2151), SITE(53028)); ({ const Value t84312[] = {Value(function(w5616, "", 1, {c2_45766}, 2))}; invoke(t84311, NM(70), SITE(53029), t84312, uint32_t(1)); }); }); set(s2_45765, NM(2151), t84313, SITE(53030)); t84313; });
(void)({ const Value t84317 = made(SHAPE(863), {get(e_45767, NM(152), SITE(53031)), e_45767, Value(array()), Value(!!truthy(({ Value t84315; t84315 = ({ const Value t84316 = get(e_45767, NM(391), SITE(53032)); if (t84316.none()) goto L84314; get(t84316, NM(400), SITE(53033)); }); L84314: t84315; }))), Value(array())}); set(c2_45766, NM(717), t84317, SITE(53034)); t84317; });
return undefined;
}
// dream 170869
Value w5640(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45517 = c.fn->held_()[0]; Box* own9_45492 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45488 = c.fn->held_()[2]; Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_45495 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_45484 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_45497 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_45841 = c[0]; Value id_45842 = c[1]; Value who3_45843 = c[2]; 
(void)({ const Value t84578[] = {s2_45841}; call(free4_45517, undefined, t84578, uint32_t(1)); });
Value c2_45844 = ({ const Value t84579[] = {s2_45841, id_45842}; call(own9_45492->v, undefined, t84579, uint32_t(2)); }); Value k_45845 = ({ const Value t84580 = c2_45844; !truthy(t84580) ? t84580 : f5606(s2_45841, c2_45844, die2_45497); });
(void)({ const Value t84581[] = {({ const Value t84582 = k_45845; !truthy(t84582) ? t84582 : f5595(s2_45841, c2_45844, stamp3_45491); }), TX(3184)}; call(need3_45488, undefined, t84581, uint32_t(2)); });
(void)({ const Value t84583[] = {element(get(element(G.DOOMED_131, k_45845), NM(1283), SITE(53242)), who3_45843), TX(3215)}; call(need3_45488, undefined, t84583, uint32_t(2)); });
Value d_45846 = ({ const Value t84585 = get(s2_45841, NM(2143), SITE(53245)); Value t84584 = get(t84585, NM(2146), SITE(53243)); if (!truthy(t84584)) { t84584 = made(SHAPE(869), {k_45845, get(c2_45844, NM(80), SITE(53246)), TX(191), Value(array()), Value(0.0)}); set(t84585, NM(2146), t84584, SITE(53244)); } t84584; });
(void)({ const Value t84586[] = {Value((equal(get(d_45846, NM(1613), SITE(53247)), TX(191)) && !truthy(({ const Value t84587 = get(d_45846, NM(2178), SITE(53248)); ({ const Value t84588[] = {who3_45843}; invoke(t84587, NM(443), SITE(53249), t84588, uint32_t(1)); }); })))), TX(3216)}; call(need3_45488, undefined, t84586, uint32_t(2)); });
(void)({ const Value t84589 = get(d_45846, NM(2178), SITE(53250)); ({ const Value t84590[] = {who3_45843}; invoke(t84589, NM(2), SITE(53251), t84590, uint32_t(1)); }); });
if (less(lengthOf(get(d_45846, NM(2178), SITE(53252)), SITE(53253)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t84591 = TX(3067); set(d_45846, NM(1613), t84591, SITE(53254)); t84591; });
(void)({ const Value t84595 = ({ Value t84594 = add(({ const Value t84592[] = {s2_45841}; call(stamp3_45491->v, undefined, t84592, uint32_t(1)); }), Value(3.0)); add(t84594, Value(std::floor(num(({ const Value t84593[] = {s2_45841, Value(0.0), Value(4.0)}; call(between6_45495->v, undefined, t84593, uint32_t(3)); }))))); }); set(d_45846, NM(81), t84595, SITE(53255)); t84595; });
(void)({ const Value t84596[] = {s2_45841, glue({TX(3217), get(element(G.DOOMED_131, k_45845), NM(466), SITE(53256)), TX(3218)})}; call(note2_45484->v, undefined, t84596, uint32_t(2)); });
return undefined;
}
// function 172952
Value w5781(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_46343 = c.fn->held_()[0]; const Value s2_46342 = c.fn->held_()[1];  Value id_46345 = c[0]; 
return ({ const Value t85782 = ({ const Value t85778 = get(element(G.RIVALS_5773, id_46345), NM(2295), SITE(54390)); ({ const Value t85779[] = {cls_46343}; invoke(t85778, NM(443), SITE(54391), t85779, uint32_t(1)); }); }); !truthy(t85782) ? t85782 : Value(({ Value t85781 = get(element(get(s2_46342, NM(2166), SITE(54392)), id_46345), NM(143), SITE(54393)); less(t85781, ({ const Value t85780[] = {s2_46342}; call(G.stamp2_5823, undefined, t85780, uint32_t(1)); }), 2); })); });
}
// mk 173391
Value f5845(Value by3_46540, Value g_46541, double base11_46542, Value s2_46532, double k_46533) { Globals& G = *now_; 
Value o_46543 = ({ const Value t86456 = G.GOALS_5884; const Value t86457 = element(t86456, g_46541); ({ const Value t86458[] = {s2_46532}; call(t86457, t86456, t86458, uint32_t(1)); }); });
return ({ Obj* t86459 = object(6); t86459->put(NM(1625), by3_46540); copyInto(t86459, o_46543); t86459->put(NM(219), Value(0.0)); t86459->put(NM(1075), ({ const Value t86460[] = {Value((base11_46542 * k_46533))}; call(G.round52_5710, undefined, t86460, uint32_t(1)); })); t86459->put(NM(145), ({ const Value t86461[] = {Value(((base11_46542 * k_46533) * 0.2))}; call(G.round52_5710, undefined, t86461, uint32_t(1)); })); t86459->put(NM(1081), Value(({ double t86463 = G.LAST_RACE_5766; Jmin(t86463, num(({ Value t86462 = get(s2_46532, NM(2121), SITE(54961)); add(t86462, Value((equal(g_46541, TX(767)) ? 9.0 : 8.0))); }))); }))); Value{t86459}; });
}
// eventInfo 174450
Value f5864(Value s2_46623, Value key7_46624) { Globals& G = *now_; 
const Value t86690 = listOf(({ const Value t86688 = key7_46624; ({ const Value t86689[] = {TX(115)}; invoke(t86688, NM(20), SITE(55166), t86689, uint32_t(1)); }); })); Value k_46625 = element(t86690, 0.0); Value x_46626 = element(t86690, 1.0); Value q2_46627 = made(SHAPE(942), {key7_46624, k_46625});
if (equal(k_46625, TX(3553))) {
return ({ Obj* t86691 = object(8); copyInto(t86691, q2_46627); t86691->put(NM(91), (equal(x_46626, TX(3560)) ? TX(3558) : TX(3559))); t86691->put(NM(576), TX(3236)); t86691->put(NM(2234), Value(G.FRIDAY_5767)); t86691->put(NM(1450), Value(2.0)); t86691->put(NM(2326), Value(6.0)); t86691->put(NM(1168), Value(0.0)); t86691->put(NM(39), (equal(x_46626, TX(3560)) ? TX(3561) : TX(3562))); Value{t86691}; });
}
if (equal(k_46625, TX(981))) {
{
Value c2_46628 = element(G.CLASSES_5756, x_46626);
return ({ Obj* t86692 = object(15); copyInto(t86692, q2_46627); t86692->put(NM(2295), x_46626); t86692->put(NM(91), glue({TX(3563), Value((num(get(s2_46623, NM(2121), SITE(55167))) / 2.0)), TX(2834), get(c2_46628, NM(91), SITE(55168))})); t86692->put(NM(576), TX(3235)); t86692->put(NM(2234), get(c2_46628, NM(2234), SITE(55169))); t86692->put(NM(2327), get(c2_46628, NM(2327), SITE(55170))); t86692->put(NM(2233), get(c2_46628, NM(2233), SITE(55171))); t86692->put(NM(1450), Value(2.0)); t86692->put(NM(2326), Value(1.0)); t86692->put(NM(1168), Value(4.0)); t86692->put(NM(2290), Value(true)); t86692->put(NM(319), get(c2_46628, NM(319), SITE(55172))); t86692->put(NM(320), get(c2_46628, NM(320), SITE(55173))); t86692->put(NM(145), get(c2_46628, NM(145), SITE(55174))); t86692->put(NM(39), glue({TX(3564), (less(get(c2_46628, NM(319), SITE(55176)), Value(8.0), 0) ? TX(2) : add(({ const Value t86693[] = {get(c2_46628, NM(319), SITE(55175))}; call(G.sec5_5711, undefined, t86693, uint32_t(1)); }), TX(3565))), (less(get(c2_46628, NM(320), SITE(55179)), Value(25.0), 0) ? add(({ Value t86695 = add((less(get(c2_46628, NM(319), SITE(55177)), Value(8.0), 0) ? TX(18) : TX(3566)), TX(3567)); add(t86695, ({ const Value t86694[] = {get(c2_46628, NM(320), SITE(55178))}; call(G.sec5_5711, undefined, t86694, uint32_t(1)); })); }), TX(2837)) : TX(2)), TX(2883)})); Value{t86692}; });
}
}
if (equal(k_46625, TX(3491))) {
{
Value g_46629 = element(G.GROUPS2_5758, x_46626);
return ({ Obj* t86696 = object(13); copyInto(t86696, q2_46627); t86696->put(NM(2328), x_46626); t86696->put(NM(91), glue({TX(3568), get(g_46629, NM(91), SITE(55180))})); t86696->put(NM(576), TX(3235)); t86696->put(NM(2234), get(g_46629, NM(2234), SITE(55181))); t86696->put(NM(2233), get(g_46629, NM(2233), SITE(55182))); t86696->put(NM(1450), Value(2.0)); t86696->put(NM(2326), Value(1.0)); t86696->put(NM(1168), Value(3.0)); t86696->put(NM(1508), get(g_46629, NM(1508), SITE(55183))); t86696->put(NM(1894), Value(true)); t86696->put(NM(145), get(g_46629, NM(145), SITE(55184))); t86696->put(NM(39), (equal(x_46626, TX(3574)) ? TX(3569) : glue({TX(3570), (equal(x_46626, TX(189)) ? TX(3571) : TX(3572)), TX(3573), ({ const Value t86697[] = {Value((num(({ const Value t86698 = global(NM(14), SITE(55185)); ({ Arr* t86699 = array(1); spread(t86699, ({ const Value t86700 = get(g_46629, NM(1508), SITE(55186)); ({ const Value t86701[] = {Value(function(w5865, "", 1, {}, 2))}; invoke(t86700, NM(16), SITE(55187), t86701, uint32_t(1)); }); })); const Value t86699r = invoke(t86698, NM(134), SITE(55188), t86699->a, uint32_t(t86699->n)); keep(t86699); t86699r; }); })) * 0.985))}; call(G.sec5_5711, undefined, t86697, uint32_t(1)); }), TX(2939)}))); Value{t86696}; });
}
}
if (equal(k_46625, TX(637))) {
return ({ Obj* t86702 = object(15); copyInto(t86702, q2_46627); t86702->put(NM(83), TX(3356)); t86702->put(NM(1902), TX(637)); t86702->put(NM(640), TX(2604)); t86702->put(NM(91), element(get(G.SAY3_4383, NM(2329), SITE(55189)), 0.0)); t86702->put(NM(576), TX(3236)); t86702->put(NM(2234), Value(40.0)); t86702->put(NM(2233), listed({Value(500.0), Value(180.0), Value(70.0)})); t86702->put(NM(1450), Value(5.0)); t86702->put(NM(2326), Value(0.0)); t86702->put(NM(1168), Value(3.0)); t86702->put(NM(2290), Value(true)); t86702->put(NM(1437), Value(true)); t86702->put(NM(145), Value(2.0)); t86702->put(NM(39), TX(3575)); Value{t86702}; });
}
if (equal(k_46625, TX(3552))) {
return ({ Obj* t86703 = object(13); copyInto(t86703, q2_46627); t86703->put(NM(83), TX(3356)); t86703->put(NM(91), TX(3576)); t86703->put(NM(576), TX(3235)); t86703->put(NM(2234), Value(25.0)); t86703->put(NM(2233), listed({Value(200.0), Value(50.0), Value(0.0)})); t86703->put(NM(1450), Value(0.0)); t86703->put(NM(2326), Value(1.0)); t86703->put(NM(1168), Value(2.0)); t86703->put(NM(2290), Value(true)); t86703->put(NM(211), Value(true)); t86703->put(NM(145), Value(3.0)); t86703->put(NM(39), TX(3577)); Value{t86703}; });
}
if (equal(k_46625, TX(3356))) {
return ({ Obj* t86704 = object(12); copyInto(t86704, q2_46627); t86704->put(NM(91), TX(3578)); t86704->put(NM(576), TX(3235)); t86704->put(NM(2234), Value(50.0)); t86704->put(NM(2233), listed({Value(1000.0), Value(350.0), Value(140.0)})); t86704->put(NM(1450), Value(0.0)); t86704->put(NM(2326), Value(0.0)); t86704->put(NM(1168), Value(3.0)); t86704->put(NM(2290), Value(true)); t86704->put(NM(1437), Value(true)); t86704->put(NM(145), Value(5.0)); t86704->put(NM(39), TX(3579)); Value{t86704}; });
}
if (truthy(({ const bool t86705 = equal(k_46625, TX(3580)); !t86705 ? Value(t86705) : x_46626; }))) {
return ({ Obj* t86706 = object(14); copyInto(t86706, q2_46627); t86706->put(NM(91), TX(3581)); t86706->put(NM(576), TX(3235)); t86706->put(NM(2234), Value(600.0)); t86706->put(NM(2327), Value(150.0)); t86706->put(NM(2233), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t86706->put(NM(1450), Value(2.0)); t86706->put(NM(2326), Value(1.0)); t86706->put(NM(1168), Value(6.0)); t86706->put(NM(2290), Value(true)); t86706->put(NM(1558), Value(0.62)); t86706->put(NM(145), Value(25.0)); t86706->put(NM(2255), Value(200.0)); t86706->put(NM(39), TX(3582)); Value{t86706}; });
}
if (equal(k_46625, TX(3580))) {
return ({ Obj* t86707 = object(14); copyInto(t86707, q2_46627); t86707->put(NM(91), TX(3583)); t86707->put(NM(576), TX(3235)); t86707->put(NM(2234), Value(250.0)); t86707->put(NM(2327), Value(75.0)); t86707->put(NM(2233), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t86707->put(NM(1450), Value(2.0)); t86707->put(NM(2326), Value(1.0)); t86707->put(NM(1168), Value(5.0)); t86707->put(NM(2290), Value(true)); t86707->put(NM(1558), Value(0.8)); t86707->put(NM(145), Value(12.0)); t86707->put(NM(2255), Value(120.0)); t86707->put(NM(39), TX(3584)); Value{t86707}; });
}
if (equal(k_46625, TX(2646))) {
{
Value w_46631 = (equal(x_46626, TX(628)) ? G.VILLAGE_5855 : ({ Value t86709; t86709 = ({ const Value t86710 = element(G.LAND2_5854, x_46626); if (t86710.none()) goto L86708; get(t86710, NM(1571), SITE(55190)); }); L86708: t86709; }));
return ({ const Value t86724 = w_46631; !truthy(t86724) ? t86724 : ({ Obj* t86711 = object(18); copyInto(t86711, q2_46627); t86711->put(NM(83), TX(3580)); t86711->put(NM(1571), ({ const Value t86712 = get(w_46631, NM(104), SITE(55191)); truthy(t86712) ? t86712 : x_46626; })); t86711->put(NM(1902), ({ const Value t86713 = get(w_46631, NM(1902), SITE(55192)); truthy(t86713) ? t86713 : TX(2); })); t86711->put(NM(640), ({ const Value t86714 = get(w_46631, NM(640), SITE(55193)); truthy(t86714) ? t86714 : TX(2); })); t86711->put(NM(91), get(w_46631, NM(91), SITE(55194))); t86711->put(NM(576), TX(3235)); t86711->put(NM(2234), get(w_46631, NM(2234), SITE(55195))); t86711->put(NM(2233), ({ const Value t86716 = ({ Arr* t86715 = array(2); spread(t86715, get(w_46631, NM(2233), SITE(55196))); t86715->push(Value(0.0)); Value{t86715}; }); ({ const Value t86717[] = {Value(0.0), Value(5.0)}; invoke(t86716, NM(74), SITE(55197), t86717, uint32_t(2)); }); })); t86711->put(NM(1450), get(w_46631, NM(1450), SITE(55198))); t86711->put(NM(2326), Value(1.0)); t86711->put(NM(1168), Value(4.0)); t86711->put(NM(2290), Value(true)); t86711->put(NM(1558), Value(0.95)); t86711->put(NM(145), Value(8.0)); t86711->put(NM(1620), get(w_46631, NM(1620), SITE(55199))); t86711->put(NM(2255), ({ const Value t86718[] = {Value((80.0 + (num(get(w_46631, NM(1620), SITE(55200))) * 0.45)))}; call(G.round52_5710, undefined, t86718, uint32_t(1)); })); t86711->put(NM(39), glue({get(w_46631, NM(39), SITE(55201)), TX(67), (truthy(get(w_46631, NM(104), SITE(55210))) ? glue({TX(3585), get(w_46631, NM(1620), SITE(55202)), TX(2036)}) : (equal(x_46626, G.here_5881) ? glue({get(w_46631, NM(1620), SITE(55203)), TX(3586)}) : (truthy(({ const Value t86723 = ({ const Value t86719 = listed({TX(49), TX(56)}); ({ const Value t86720[] = {x_46626}; invoke(t86719, NM(443), SITE(55208), t86720, uint32_t(1)); }); }); !truthy(t86723) ? t86723 : ({ const Value t86721 = listed({TX(49), TX(56)}); ({ const Value t86722[] = {G.here_5881}; invoke(t86721, NM(443), SITE(55209), t86722, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND2_5854, x_46626), NM(91), SITE(55204)), TX(2834), get(w_46631, NM(1620), SITE(55205)), TX(3586)}) : glue({get(element(G.LAND2_5854, x_46626), NM(91), SITE(55206)), TX(3587), get(w_46631, NM(1620), SITE(55207)), TX(2036)})))), TX(2883)})); Value{t86711}; }); });
}
}
if (equal(k_46625, TX(3551))) {
return ({ Obj* t86725 = object(9); copyInto(t86725, q2_46627); t86725->put(NM(91), TX(3588)); t86725->put(NM(576), TX(3235)); t86725->put(NM(2234), Value(150.0)); t86725->put(NM(1450), Value(num(x_46626))); t86725->put(NM(2326), Value(0.0)); t86725->put(NM(1168), Value(0.0)); t86725->put(NM(293), Value(2.0)); t86725->put(NM(39), glue({TX(3589), ({ Value t86726 = listed({TX(2), TX(2), TX(2), TX(3590), TX(3591)}); element(t86726, num(x_46626)); }), TX(3592)})); Value{t86725}; });
}
if (equal(k_46625, TX(767))) {
return ({ Obj* t86727 = object(12); copyInto(t86727, q2_46627); t86727->put(NM(91), (truthy(({ const Value t86733 = ({ const Value t86728 = G.GROUPC_5924; ({ const Value t86729[] = {Value(num(x_46626))}; invoke(t86728, NM(443), SITE(55211), t86729, uint32_t(1)); }); }); !truthy(t86733) ? t86733 : ({ const Value t86730 = G.GROUPC_5924; ({ const Value t86731[] = {({ const Value t86732[] = {Value(num(x_46626))}; call(G.foeOf_5925, undefined, t86732, uint32_t(1)); })}; invoke(t86730, NM(443), SITE(55212), t86731, uint32_t(1)); }); }); })) ? TX(3593) : TX(3594))); t86727->put(NM(576), TX(3235)); t86727->put(NM(2234), Value(0.0)); t86727->put(NM(1450), Value(2.0)); t86727->put(NM(2326), Value(1.0)); t86727->put(NM(1168), Value(1.0)); t86727->put(NM(1894), Value(true)); t86727->put(NM(1119), Value(num(x_46626))); t86727->put(NM(2233), listed({Value(2000.0), Value(1000.0)})); t86727->put(NM(145), Value(8.0)); t86727->put(NM(39), glue({TX(3595), ({ const Value t86734[] = {Value(num(x_46626))}; call(G.carName_5726, undefined, t86734, uint32_t(1)); }), TX(3596), ({ const Value t86735[] = {({ const Value t86736[] = {Value(num(x_46626))}; call(G.foeOf_5925, undefined, t86736, uint32_t(1)); })}; call(G.carName_5726, undefined, t86735, uint32_t(1)); }), TX(3597)})); Value{t86727}; });
}
if (equal(k_46625, TX(3554))) {
{
Value g_46632 = ({ Value t86737 = get(s2_46623, NM(2151), SITE(55213)); element(t86737, num(x_46626)); });
if (!truthy(g_46632)) {
return null;
}
return ({ Obj* t86738 = object(10); copyInto(t86738, q2_46627); t86738->put(NM(91), glue({TX(3598), get(({ Value t86739 = G.RIVALS_5773; element(t86739, get(g_46632, NM(1913), SITE(55214))); }), NM(126), SITE(55215))})); t86738->put(NM(576), TX(3236)); t86738->put(NM(2234), Value(0.0)); t86738->put(NM(1450), get(g_46632, NM(1450), SITE(55216))); t86738->put(NM(2326), Value(0.0)); t86738->put(NM(1168), Value(1.0)); t86738->put(NM(127), g_46632); t86738->put(NM(1894), Value(true)); t86738->put(NM(39), (truthy(get(g_46632, NM(1027), SITE(55218))) ? TX(3599) : glue({({ const Value t86740[] = {get(g_46632, NM(2304), SITE(55217))}; call(G.money_5709, undefined, t86740, uint32_t(1)); }), TX(3600)}))); Value{t86738}; });
}
}
return null;
}
// mayEnter 174510
Value f5872(Value s2_46642, Value key7_46643, Value ref_46644) { Globals& G = *now_; 
Value q2_46645 = f5864(s2_46642, key7_46643);
if (!truthy(q2_46645)) {
return made(SHAPE(943), {TX(3612)});
}
if (truthy(get(q2_46645, NM(1119), SITE(55259)))) {
return made(SHAPE(944), {TX(2), null, q2_46645, Value(array())});
}
Value drive3_46646 = (truthy(({ const Value t86796 = Value(toStr(ref_46644)); ({ const Value t86797[] = {TX(2385)}; invoke(t86796, NM(201), SITE(55262), t86797, uint32_t(1)); }); })) ? ({ Value t86795 = get(s2_46642, NM(2276), SITE(55260)); element(t86795, num(element(({ const Value t86793 = Value(toStr(ref_46644)); ({ const Value t86794[] = {TX(115)}; invoke(t86793, NM(20), SITE(55261), t86794, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t86798 = drive3_46646; !truthy(t86798) ? t86798 : Value(!equal(get(drive3_46646, NM(221), SITE(55263)), key7_46643)); }))) {
return made(SHAPE(943), {TX(3613)});
}
Value car3_46647 = (truthy(drive3_46646) ? ({ const Value t86799[] = {s2_46642, drive3_46646}; call(G.lent_5931, undefined, t86799, uint32_t(2)); }) : (equal(ref_46644, TX(3614)) ? get(s2_46642, NM(2088), SITE(55264)) : ({ const Value t86800[] = {s2_46642, ref_46644}; call(G.own8_5824, undefined, t86800, uint32_t(2)); })));
if (!truthy(car3_46647)) {
return made(SHAPE(943), {TX(3615)});
}
double et_46648 = ({ Value t86802 = ({ const Value t86801[] = {car3_46647}; call(G.expected_5817, undefined, t86801, uint32_t(1)); }); Jmin(num(t86802), (f5772(car3_46647, undefined, undefined) * 1.0)); }); Value all6_46649 = ({ Arr* t86803 = array(2); t86803->push(Value(et_46648)); spread(t86803, ({ const Value t86808 = ({ const Value t86806 = ({ const Value t86804 = get(car3_46647, NM(2089), SITE(55265)); ({ const Value t86805[] = {Value(function(w5873, "", 1, {}, 2))}; invoke(t86804, NM(70), SITE(55266), t86805, uint32_t(1)); }); }); ({ const Value t86807[] = {Value(function(w5874, "", 1, {}, 2))}; invoke(t86806, NM(16), SITE(55267), t86807, uint32_t(1)); }); }); ({ const Value t86809[] = {Value((-8.0))}; invoke(t86808, NM(74), SITE(55268), t86809, uint32_t(1)); }); })); Value{t86803}; }); double quick2_46650 = (num(({ const Value t86810 = global(NM(14), SITE(55269)); ({ Arr* t86811 = array(1); spread(t86811, all6_46649); const Value t86811r = invoke(t86810, NM(134), SITE(55270), t86811->a, uint32_t(t86811->n)); keep(t86811); t86811r; }); })) * 0.997);
Value off3_46651 = TX(2);
if (less(get(s2_46642, NM(2106), SITE(55271)), Value(0.0), 0)) {
(void)(off3_46651 = TX(3296));
} else {
if ((equal(get(q2_46645, NM(576), SITE(55272)), TX(3236)) && less(get(s2_46642, NM(2173), SITE(55273)), Value(1.0), 0))) {
(void)(off3_46651 = TX(3199));
} else {
if (truthy(({ const bool t86813 = equal(get(q2_46645, NM(576), SITE(55274)), TX(3236)); !t86813 ? Value(t86813) : ({ const Value t86812 = get(s2_46642, NM(2269), SITE(55275)); truthy(t86812) ? t86812 : get(s2_46642, NM(2270), SITE(55276)); }); }))) {
(void)(off3_46651 = TX(3616));
} else {
if (truthy(({ const bool t86814 = !equal(get(q2_46645, NM(576), SITE(55277)), TX(3236)); !t86814 ? Value(t86814) : get(s2_46642, NM(2270), SITE(55278)); }))) {
(void)(off3_46651 = TX(3617));
} else {
if (!truthy(({ const Value t86815[] = {s2_46642, car3_46647}; call(G.ready6_5821, undefined, t86815, uint32_t(2)); }))) {
(void)(off3_46651 = (({ Value t86817 = get(car3_46647, NM(143), SITE(55280)); less(t86817, ({ const Value t86816[] = {s2_46642}; call(G.stamp2_5823, undefined, t86816, uint32_t(1)); }), 1); }) ? TX(3140) : (truthy(get(car3_46647, NM(2133), SITE(55279))) ? TX(3287) : TX(3219))));
} else {
if (less(get(get(car3_46647, NM(1844), SITE(55281)), NM(12), SITE(55282)), Value(4.0), 2)) {
(void)(off3_46651 = TX(3618));
} else {
if (truthy(({ const Value t86820 = get(q2_46645, NM(1508), SITE(55283)); !truthy(t86820) ? t86820 : Value(!truthy(({ const Value t86818 = get(q2_46645, NM(1508), SITE(55284)); ({ const Value t86819[] = {get(car3_46647, NM(495), SITE(55285))}; invoke(t86818, NM(443), SITE(55286), t86819, uint32_t(1)); }); }))); }))) {
(void)(off3_46651 = TX(3619));
} else {
if (truthy(({ const Value t86821 = get(q2_46645, NM(319), SITE(55287)); !truthy(t86821) ? t86821 : Value(less(Value(quick2_46650), get(q2_46645, NM(319), SITE(55288)), 0)); }))) {
(void)(off3_46651 = glue({TX(3620)}));
} else {
if (truthy(({ const Value t86822 = get(q2_46645, NM(320), SITE(55289)); !truthy(t86822) ? t86822 : Value(less(Value(quick2_46650), get(q2_46645, NM(320), SITE(55290)), 1)); }))) {
(void)(off3_46651 = TX(3621));
} else {
if (truthy(({ const Value t86827 = ({ const Value t86826 = get(q2_46645, NM(2295), SITE(55291)); !truthy(t86826) ? t86826 : ({ Value t86824; t86824 = ({ const Value t86825 = get(get(s2_46642, NM(2143), SITE(55292)), NM(145), SITE(55293)); if (t86825.none()) goto L86823; element(t86825, get(q2_46645, NM(2295), SITE(55294))); }); L86823: t86824; }); }); !truthy(t86827) ? t86827 : Value(!truthy(drive3_46646)); }))) {
(void)(off3_46651 = TX(3622));
} else {
if (truthy(({ const Value t86831 = ({ const Value t86829 = ({ const Value t86828 = get(q2_46645, NM(127), SITE(55295)); !truthy(t86828) ? t86828 : Value(!truthy(drive3_46646)); }); !truthy(t86829) ? t86829 : Value(!equal(ref_46644, TX(3614))); }); !truthy(t86831) ? t86831 : Value(({ Value t86830 = get(get(q2_46645, NM(127), SITE(55296)), NM(1137), SITE(55297)); !equal(t86830, get(car3_46647, NM(80), SITE(55298))); })); }))) {
(void)(off3_46651 = TX(3623));
} else {
if (truthy(({ const Value t86832 = get(q2_46645, NM(127), SITE(55299)); !truthy(t86832) ? t86832 : Value(equal(ref_46644, TX(3614))); }))) {
(void)(off3_46651 = TX(3624));
} else {
if (truthy(({ const bool t86834 = equal(get(q2_46645, NM(1902), SITE(55300)), TX(637)); !t86834 ? Value(t86834) : ({ const Value t86833[] = {get(car3_46647, NM(495), SITE(55301))}; call(G.noRoof_5927, undefined, t86833, uint32_t(1)); }); }))) {
(void)(off3_46651 = (equal(get(({ Value t86835 = G.CARS6_5720; element(t86835, get(car3_46647, NM(495), SITE(55302))); }), NM(83), SITE(55303)), TX(3355)) ? TX(3625) : TX(3626)));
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
Value miss_46652 = ({ Value t86837 = ({ const Value t86836[] = {car3_46647, Value(quick2_46650)}; call(G.trapOf_5807, undefined, t86836, uint32_t(2)); }); f5773(s2_46642, car3_46647, Value(quick2_46650), t86837, Value((!truthy(get(car3_46647, NM(2167), SITE(55304))) && !truthy(drive3_46646)))); }); Value parts5_46653 = (truthy(drive3_46646) ? Value(array()) : ({ const Value t86842 = listed({listed({TX(3627), get(q2_46645, NM(2234), SITE(55305))}), listed({TX(3304), (truthy(({ const Value t86839[] = {s2_46642, q2_46645, car3_46647}; call(G.isThere_5928, undefined, t86839, uint32_t(3)); })) ? Value(0.0) : ({ const Value t86838 = get(q2_46645, NM(2255), SITE(55306)); truthy(t86838) ? t86838 : Value(0.0); }))}), listed({TX(54), (truthy(({ const Value t86841[] = {s2_46642, q2_46645, car3_46647}; call(G.isThere_5928, undefined, t86841, uint32_t(3)); })) ? Value(0.0) : ({ const Value t86840[] = {q2_46645, car3_46647}; call(G.tripFuel_5929, undefined, t86840, uint32_t(2)); }))})}); ({ const Value t86843[] = {Value(function(w5875, "", 1, {}, 2))}; invoke(t86842, NM(70), SITE(55307), t86843, uint32_t(1)); }); })); Value fee_46654 = ({ const Value t86844[] = {({ const Value t86845 = parts5_46653; ({ const Value t86846[] = {Value(function(w5876, "", 1, {}, 2))}; invoke(t86845, NM(16), SITE(55308), t86846, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t86844, uint32_t(1)); });
if (truthy(({ const bool t86847 = !truthy(off3_46651); !t86847 ? Value(t86847) : lengthOf(miss_46652, SITE(55309)); }))) {
(void)(off3_46651 = glue({get(({ Value t86848 = G.GEAR_5825; element(t86848, element(miss_46652, 0.0)); }), NM(91), SITE(55310)), TX(3628), get(({ Value t86849 = G.GEAR_5825; element(t86849, element(miss_46652, 0.0)); }), NM(2292), SITE(55311)), TX(3629)}));
}
if ((!truthy(off3_46651) && less(get(s2_46642, NM(2106), SITE(55312)), fee_46654, 0))) {
(void)(off3_46651 = TX(3526));
}
bool must_46655 = ((!!truthy(({ Value t86851; t86851 = ({ const Value t86852 = get(s2_46642, NM(2175), SITE(55313)); if (t86852.none()) goto L86850; get(t86852, NM(220), SITE(55314)); }); L86850: t86851; })) && ({ Value t86853 = get(get(s2_46642, NM(2175), SITE(55315)), NM(220), SITE(55316)); equal(t86853, get(car3_46647, NM(80), SITE(55317))); })) && equal(get(q2_46645, NM(576), SITE(55318)), TX(3235)));
if (((!truthy(off3_46651) && must_46655) && ({ Value t86855 = get(s2_46642, NM(2273), SITE(55319)); less(t86855, ({ const Value t86854[] = {s2_46642}; call(G.stamp2_5823, undefined, t86854, uint32_t(1)); }), 1); }))) {
(void)(off3_46651 = TX(3630));
}
if (truthy(({ const Value t86859 = ({ const Value t86858 = ({ const bool t86856 = !truthy(off3_46651); !t86856 ? Value(t86856) : get(q2_46645, NM(127), SITE(55320)); }); !truthy(t86858) ? t86858 : Value(({ Value t86857 = get(s2_46642, NM(2106), SITE(55321)); less(t86857, get(get(q2_46645, NM(127), SITE(55322)), NM(2304), SITE(55323)), 0); })); }); !truthy(t86859) ? t86859 : Value(!truthy(get(get(q2_46645, NM(127), SITE(55324)), NM(1027), SITE(55325)))); }))) {
(void)(off3_46651 = TX(3631));
}
return made(SHAPE(945), {off3_46651, q2_46645, car3_46647, drive3_46646, miss_46652, fee_46654, parts5_46653, Value(must_46655)});
}
// usual2 174682
Value f5895(Value s2_46714, Value e_46715) { Globals& G = *now_; 

if (truthy(get(e_46715, NM(2034), SITE(55589)))) {
return Value((f5896(get(e_46715, NM(2034), SITE(55590)), e_46715, s2_46714) * 1.01));
}
Value f3_46717 = ({ const Value t87118[] = {e_46715, get(e_46715, NM(2333), SITE(55591))}; call(G.fieldOf_5934, undefined, t87118, uint32_t(2)); }); Value p_46718 = ({ const Value t87119[] = {s2_46714, get(e_46715, NM(2333), SITE(55592))}; call(G.person5_5828, undefined, t87119, uint32_t(2)); });
return (truthy(f3_46717) ? Value(({ double t87120 = f5896(get(f3_46717, NM(495), SITE(55593)), e_46715, s2_46714); (t87120 * num(get(f3_46717, NM(152), SITE(55594)))); })) : ({ double t87126 = ({ double t87121 = f5896(get(p_46718, NM(495), SITE(55595)), e_46715, s2_46714); (t87121 * num(get(p_46718, NM(442), SITE(55596)))); }); add(Value(t87126), ({ const Value t87125 = ({ Value t87123; t87123 = ({ const Value t87124 = get(e_46715, NM(127), SITE(55597)); if (t87124.none()) goto L87122; get(t87124, NM(655), SITE(55598)); }); L87122: t87123; }); truthy(t87125) ? t87125 : Value(0.0); })); }));
}
// function 174997
Value w5917(const Call& c) { (void)c;   const Value car3_46814 = c.fn->held_()[0];  Value x_46831 = c[0]; 
return Value(!equal(x_46831, car3_46814));
}
// car3 175432
Value f5961(Value c2_46978) { Globals& G = *now_; 
if ((!truthy(c2_46978) || !truthy(({ Value t88394 = G.CARS6_5720; element(t88394, get(c2_46978, NM(495), SITE(56959))); })))) {
return undefined;
}
Value w_46979 = ({ const Value t88395[] = {Value((1.0 - (num(({ Value t88397 = ({ Value t88396 = get(c2_46978, NM(2000), SITE(56960)); add(t88396, get(c2_46978, NM(2007), SITE(56961))); }); add(t88397, get(c2_46978, NM(6), SITE(56962))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp40_5705, undefined, t88395, uint32_t(3)); });
(void)({ const Value t88399 = c2_46978; Value t88398 = get(t88399, NM(2149), SITE(56963)); if (t88398.none()) { t88398 = Value((Jround((({ double t88404 = ({ Value t88402 = ({ const Value t88401 = ({ Value t88400 = G.ODO_5794; element(t88400, get(c2_46978, NM(495), SITE(56965))); }); truthy(t88401) ? t88401 : Value(0.0); }); (num(t88402) * (0.65 + (0.7 * num(w_46979)))); }); (t88404 * (0.9 + (0.02 * ({ const double t88403 = Jmod((num(get(c2_46978, NM(80), SITE(56966))) * 7.0), 10.0); truthy(t88403) ? t88403 : 0.0; })))); }) / 100.0)) * 100.0)); set(t88399, NM(2149), t88398, SITE(56964)); } t88398; });
(void)({ const Value t88406 = c2_46978; Value t88405 = get(t88406, NM(1305), SITE(56967)); if (t88405.none()) { t88405 = get(c2_46978, NM(2149), SITE(56969)); set(t88406, NM(1305), t88405, SITE(56968)); } t88405; });
(void)({ const Value t88408 = c2_46978; Value t88407 = get(t88408, NM(2186), SITE(56970)); if (t88407.none()) { t88407 = Value(Jround(Jmin(45.0, (num(({ const Value t88409 = get(c2_46978, NM(293), SITE(56972)); truthy(t88409) ? t88409 : Value(0.0); })) * 0.5)))); set(t88408, NM(2186), t88407, SITE(56971)); } t88407; });
return undefined;
}
Value w5961(const Call& c) { (void)c;  return Value(f5961(c[0])); }
// function 176547
Value w6033(const Call& c) { (void)c;     Value p2_47262 = c[0]; 
for (Walk t89181(listed({Value(0.15), Value(0.85)})); t89181.next();) { Value a2_47263 = t89181.now();
(void)({ const Value t89182 = p2_47262; ({ const Value t89183[] = {add(a2_47263, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1840), Value(0.02)}; invoke(t89182, NM(171), SITE(57543), t89183, uint32_t(6)); }); });
}
(void)({ const Value t89184 = p2_47262; ({ const Value t89185[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(4132), Value(0.025)}; invoke(t89184, NM(117), SITE(57544), t89185, uint32_t(3)); }); });
(void)({ const Value t89186 = p2_47262; ({ const Value t89187[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(4132), Value(0.025)}; invoke(t89186, NM(117), SITE(57545), t89187, uint32_t(3)); }); });
(void)({ const Value t89188 = p2_47262; ({ const Value t89189[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(4132), Value(0.025)}; invoke(t89188, NM(117), SITE(57546), t89189, uint32_t(3)); }); });
return undefined;
}
// lift3 177087
Value f6087(Value p_47386, Value G22_47387, Value up6_47388, Value near15_47389) { Globals& G = *now_; 
double top3_47390 = Jmax(0.06, (num(add(up6_47388, get(G22_47387, NM(796), SITE(57724)))) - 0.13)); double a2_47391 = (truthy(near15_47389) ? 0.0 : 0.05); Value c2_47392 = (truthy(near15_47389) ? TX(4198) : TX(421)); double y_47393 = (truthy(near15_47389) ? 0.0 : 0.02);
(void)({ const Value t89458 = p_47386; ({ const Value t89459[] = {Value((num(get(G22_47387, NM(186), SITE(57725))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1840), Value(1.0)}; invoke(t89458, NM(61), SITE(57726), t89459, uint32_t(6)); }); });
if (less(up6_47388, Value(0.02), 1)) {
(void)({ const Value t89460 = p_47386; ({ const Value t89461[] = {Value(((num(get(G22_47387, NM(186), SITE(57727))) - 0.065) + a2_47391)), Value(y_47393), Value(0.13), Value((top3_47390 - 0.05)), ({ const Value t89462 = p_47386; ({ const Value t89463[] = {Value((num(get(G22_47387, NM(186), SITE(57728))) - 0.065)), Value(0.0), add(get(G22_47387, NM(186), SITE(57729)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near15_47389) ? TX(4199) : TX(4200))}), listed({Value(0.35), (truthy(near15_47389) ? TX(4201) : TX(4202))}), listed({Value(1.0), (truthy(near15_47389) ? TX(4203) : TX(23))})}; invoke(t89462, NM(127), SITE(57730), t89463, uint32_t(7)); }); })}; invoke(t89460, NM(61), SITE(57731), t89461, uint32_t(5)); }); });
}
if (less(up6_47388, Value(0.3), 1)) {
(void)({ const Value t89464 = p_47386; ({ const Value t89465[] = {TX(4204), get(G22_47387, NM(186), SITE(57732)), Value((top3_47390 - 0.03)), Value(0.05), TX(376), TX(11), Value(600.0)}; invoke(t89464, NM(174), SITE(57733), t89465, uint32_t(7)); }); });
}
const Value t89468 = listOf(listed({Value(({ Value t89466 = get(G22_47387, NM(186), SITE(57734)); (num(t89466) - Jmin(0.92, (num(get(G22_47387, NM(435), SITE(57735))) * 0.33))); })), ({ Value t89467 = get(G22_47387, NM(186), SITE(57736)); add(t89467, Value(Jmin(0.92, (num(get(G22_47387, NM(435), SITE(57737))) * 0.33)))); })})); Value s2_47394 = element(t89468, 0.0); Value e_47395 = element(t89468, 1.0);
(void)({ const Value t89469 = p_47386; ({ const Value t89470[] = {Value((num(s2_47394) - 0.05)), Value((top3_47390 - 0.075)), Value(((num(e_47395) - num(s2_47394)) + 0.1)), Value(0.085), (truthy(near15_47389) ? TX(4205) : TX(4206)), Value(1.0), Value(0.015)}; invoke(t89469, NM(61), SITE(57738), t89470, uint32_t(7)); }); });
if (less(up6_47388, Value(0.02), 1)) {
for (Walk t89471(listed({s2_47394, e_47395})); t89471.next();) { Value q2_47396 = t89471.now();
{
(void)({ const Value t89472 = p_47386; ({ const Value t89473[] = {Value((num(q2_47396) - 0.035)), Value(top3_47390), Value(0.07), Value(Jmax(0.02, ((num(add(up6_47388, get(G22_47387, NM(796), SITE(57739)))) - top3_47390) - 0.02))), TX(1840)}; invoke(t89472, NM(61), SITE(57740), t89473, uint32_t(5)); }); });
(void)({ const Value t89474 = p_47386; ({ const Value t89475[] = {Value((num(q2_47396) - 0.06)), Value((num(add(up6_47388, get(G22_47387, NM(796), SITE(57741)))) - 0.035)), Value(0.12), Value(0.035), TX(672), Value(1.0), Value(0.01)}; invoke(t89474, NM(61), SITE(57742), t89475, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t89477 = ({ const Value t89476 = near15_47389; !truthy(t89476) ? t89476 : Value(equal(get(G22_47387, NM(83), SITE(57743)), TX(772))); }); !truthy(t89477) ? t89477 : Value(less(up6_47388, Value(0.02), 1)); }))) {
for (Walk t89478(listed({listed({Value((num(get(get(G22_47387, NM(149), SITE(57744)), NM(7), SITE(57745))) - 0.2)), Value((num(get(G22_47387, NM(227), SITE(57746))) * 0.6)), e_47395}), listed({add(get(get(G22_47387, NM(158), SITE(57747)), NM(7), SITE(57748)), Value(0.2)), Value((num(get(G22_47387, NM(227), SITE(57749))) * 0.56)), s2_47394})})); t89478.next();) { const Value t89479 = listOf(t89478.now()); Value a3_47397 = element(t89479, 0.0); Value b_47398 = element(t89479, 1.0); Value q2_47399 = element(t89479, 2.0);
{
Value y2_47400 = add(up6_47388, b_47398); double m3_47401 = 0.42; Value X_47402 = ({ const Value t89480[] = {a3_47397, q2_47399, Value(m3_47401)}; call(G.mix17_6010, undefined, t89480, uint32_t(3)); }); Value Y_47403 = ({ const Value t89481[] = {y2_47400, Value((top3_47390 - 0.02)), Value(m3_47401)}; call(G.mix17_6010, undefined, t89481, uint32_t(3)); }); double r4_47404 = ({ double t89482 = ((top3_47390 - 0.02) - num(y2_47400)); std::atan2(t89482, (num(q2_47399) - num(a3_47397))); });
(void)({ const Value t89483 = p_47386; ({ const Value t89484[] = {listed({listed({a3_47397, y2_47400}), listed({q2_47399, Value((top3_47390 - 0.02))})}), TX(4207), Value(0.036)}; invoke(t89483, NM(117), SITE(57750), t89484, uint32_t(3)); }); });
(void)({ const Value t89485 = p_47386; ({ const Value t89486[] = {listed({listed({a3_47397, y2_47400}), listed({q2_47399, Value((top3_47390 - 0.02))})}), TX(4208), Value(0.024)}; invoke(t89485, NM(117), SITE(57751), t89486, uint32_t(3)); }); });
(void)({ const Value t89487 = p_47386; ({ const Value t89488[] = {X_47402, Y_47403, Value(function(w6088, "", 1, {}, 2)), Value(r4_47404)}; invoke(t89487, NM(664), SITE(57752), t89488, uint32_t(4)); }); });
(void)({ const Value t89489 = p_47386; ({ const Value t89490[] = {a3_47397, y2_47400, Value(0.014), TX(1864), Value(0.7)}; invoke(t89489, NM(171), SITE(57753), t89490, uint32_t(5)); }); });
(void)({ const Value t89491 = p_47386; ({ const Value t89492[] = {q2_47399, Value((top3_47390 - 0.02)), Value(0.014), TX(1864), Value(0.7)}; invoke(t89491, NM(171), SITE(57754), t89492, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 177921
Value w6164(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47631 = c.fn->held_()[0];  Value p2_47694 = c[0]; 
(void)({ const Value t90071 = p2_47694; ({ const Value t90072[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(4304)}; invoke(t90071, NM(61), SITE(58098), t90072, uint32_t(5)); }); });
{ double r4_47695 = 0.0;
for (; (r4_47695 < 4.0); (r4_47695 = (r4_47695 + 1.0))) {
{ double c2_47696 = 0.0;
for (; (c2_47696 < 6.0); (c2_47696 = (c2_47696 + 1.0))) {
{
double n3_47697 = ({ double t90075 = (r4_47695 * 6.0); (t90075 + c2_47696); }); double a2_47698 = (0.01 + (c2_47696 * 0.198)); double b_47699 = (0.5 - (r4_47695 * 0.163)); bool out10_47700 = equal(Value(n3_47697), ({ const Value t90076 = get(s2_47631, NM(137), SITE(58099)); !t90076.none() ? t90076 : Value(9.0); }));
(void)({ const Value t90077 = p2_47694; ({ const Value t90078[] = {Value(a2_47698), Value(b_47699), Value(0.186), Value(0.15), ({ const Value t90079 = p2_47694; ({ const Value t90080[] = {Value(0.0), Value(b_47699), Value(0.0), Value((b_47699 + 0.15)), listed({Value(0.0), TX(4305)}), listed({Value(1.0), TX(4306)})}; invoke(t90079, NM(127), SITE(58100), t90080, uint32_t(6)); }); })}; invoke(t90077, NM(61), SITE(58101), t90078, uint32_t(5)); }); });
(void)({ const Value t90081 = p2_47694; ({ const Value t90082[] = {Value((a2_47698 + 0.025)), Value((b_47699 + 0.075)), Value(0.136), Value(0.048), TX(4307), TX(4308), Value(0.005)}; invoke(t90081, NM(61), SITE(58102), t90082, uint32_t(7)); }); });
(void)({ const Value t90083 = p2_47694; ({ const Value t90084[] = {element(G.LABEL_6087, n3_47697), Value((a2_47698 + 0.093)), Value((b_47699 + 0.087)), Value((less(lengthOf(element(G.LABEL_6087, n3_47697), SITE(58103)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4309)}; invoke(t90083, NM(174), SITE(58104), t90084, uint32_t(5)); }); });
(void)({ const Value t90085 = p2_47694; ({ const Value t90086[] = {Value((a2_47698 + 0.093)), Value((b_47699 + 0.035)), Value(0.012), G.BRASS_6069}; invoke(t90085, NM(171), SITE(58105), t90086, uint32_t(4)); }); });
if (out10_47700) {
{
(void)({ const Value t90087 = p2_47694; ({ const Value t90088[] = {Value((a2_47698 - 0.006)), Value((b_47699 - 0.012)), Value(0.198), Value(0.03), TX(4310)}; invoke(t90087, NM(61), SITE(58106), t90088, uint32_t(5)); }); });
(void)({ const Value t90089 = p2_47694; ({ const Value t90090[] = {Value(a2_47698), Value((b_47699 + 0.138)), Value(0.186), Value(0.02), TX(4311), Value(0.0)}; invoke(t90089, NM(61), SITE(58107), t90090, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 178132
Value w6188(const Call& c) { (void)c;   const Value z_47748 = c.fn->held_()[0]; const Value t_47742 = c.fn->held_()[1]; const Value d_47743 = c.fn->held_()[2];  Value p3_47754 = c[0]; 
(void)({ const Value t90307 = p3_47754; ({ const Value t90308[] = {TX(4370), Value(0.0), f6183(listed({Value(84.0), Value(64.0), Value(48.0)}), d_47743), Value(0.03)}; invoke(t90307, NM(550), SITE(58199), t90308, uint32_t(4)); }); });
if (!equal(z_47748, TX(4371))) {
for (Walk t90309(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t90309.next();) { const Value t90310 = listOf(t90309.now()); Value a2_47755 = element(t90310, 0.0); Value b_47756 = element(t90310, 1.0); Value r4_47757 = element(t90310, 2.0);
(void)({ const Value t90311 = p3_47754; ({ const Value t90312[] = {add(a2_47755, Value((0.005 * std::sin(num(add(t_47742, Value((num(b_47756) * 9.0)))))))), b_47756, r4_47757, f6183((equal(z_47748, TX(4372)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_47748, TX(4369)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_47743), Value(0.0)}; invoke(t90311, NM(171), SITE(58200), t90312, uint32_t(5)); }); });
}
}
if ((equal(z_47748, TX(4369)) || equal(z_47748, TX(4373)))) {
{ double n3_47758 = 0.0;
for (; (n3_47758 < 6.0); (n3_47758 = (n3_47758 + 1.0))) {
(void)({ const Value t90314 = p3_47754; ({ const Value t90315[] = {Value(((-0.16) + (n3_47758 * 0.06))), Value((0.44 + (Jmod((n3_47758 * 5.0), 4.0) * 0.045))), Value(0.014), f6183(listed({Value(190.0), Value(52.0), Value(38.0)}), d_47743), Value(0.0)}; invoke(t90314, NM(171), SITE(58201), t90315, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 178766
Value w6228(const Call& c) { (void)c;   const Value R6_47915 = c.fn->held_()[0];  Value q2_47943 = c[0]; 
return Value((num(q2_47943) * (0.86 + (0.28 * num(call(R6_47915, undefined, nullptr, uint32_t(0)))))));
}
// function 179706
Value w6313(const Call& c) { (void)c;     Value p2_48165 = c[0]; 
(void)({ const Value t91607 = p2_48165; ({ const Value t91608[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4592), Value(1.0), Value(0.006)}; invoke(t91607, NM(61), SITE(58887), t91608, uint32_t(7)); }); });
(void)({ const Value t91609 = p2_48165; ({ const Value t91610[] = {Value(0.1), Value(0.14), Value(0.065), TX(4593), Value(0.0)}; invoke(t91609, NM(171), SITE(58888), t91610, uint32_t(5)); }); });
(void)({ const Value t91611 = p2_48165; ({ const Value t91612[] = {TX(4594), Value(0.1), Value(0.125), Value(0.042), TX(4218)}; invoke(t91611, NM(174), SITE(58889), t91612, uint32_t(5)); }); });
(void)({ const Value t91613 = p2_48165; ({ const Value t91614[] = {TX(4595), Value(0.1), Value(0.02), Value(0.032), TX(4484)}; invoke(t91613, NM(174), SITE(58890), t91614, uint32_t(5)); }); });
return undefined;
}
// function 180761
Value w6364(const Call& c) { (void)c;   const Value X_48313 = c.fn->held_()[0];  Value p_48320 = c[0]; 
return ({ const Value t92046 = p_48320; ({ const Value t92047[] = {X_48313, Value(0.12), Value(function(w6365, "", 1, {}, 2))}; invoke(t92046, NM(664), SITE(59111), t92047, uint32_t(3)); }); });
}
// function 180779
Value w6374(const Call& c) { (void)c;   const Value t_48332 = c.fn->held_()[0]; const Value X_48326 = c.fn->held_()[1]; const Value u_48333 = c.fn->held_()[2];  Value p_48337 = c[0]; 
if (less(t_48332, Value(13.1), 1)) {
(void)({ const Value t92116 = p_48337; ({ const Value t92117[] = {add(X_48326, Value(1.65)), Value(0.0), Value(function(w6375, "", 1, {}, 2))}; invoke(t92116, NM(664), SITE(59139), t92117, uint32_t(3)); }); });
} else {
(void)({ const Value t92118 = p_48337; ({ const Value t92119[] = {X_48326, Value(0.02), Value(function(w6376, "", 1, {u_48333, t_48332}, 2))}; invoke(t92118, NM(664), SITE(59140), t92119, uint32_t(3)); }); });
}
return undefined;
}
// fit3 181737
Value f6612(Value c2_49161) { Globals& G = *now_; 
const Value t93588 = c2_49161; needObject(t93588); Value G22_49162 = get(t93588, NM(703), SITE(60094)); Value d_49163 = ({ const Value t93589[] = {G22_49162}; call(G.side7_6260, undefined, t93589, uint32_t(1)); }); Value mx_49164 = ({ const Value t93590[] = {G22_49162}; call(G.lean5_6261, undefined, t93590, uint32_t(1)); }); bool gas_49165 = equal(get(c2_49161, NM(1390), SITE(60095)), TX(4820)); Value y_49166 = get(G22_49162, NM(2406), SITE(60096));
if (truthy(({ const bool t93591 = gas_49165; !t93591 ? Value(t93591) : get(G22_49162, NM(1073), SITE(60097)); }))) {
return f6608(c2_49161);
}
return made(SHAPE(1003), {TX(4817), listed({Value((num(mx_49164) - (num(d_49163) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_49161, NM(425), SITE(60098)), TX(4817)})}), ({ Arr* t93592 = array(3); t93592->push(listed({Value(0.06), TX(4816)})); spread(t93592, ({ const Value t93593[] = {({ const Value t93594[] = {Value(1.72), Value(3.2)}; call(G.backs2_6031, undefined, t93594, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93593, uint32_t(2)); })); t93592->push(listed({Value(3.83), TX(4811)})); Value{t93592}; }), Value(function(w6613, "at", 1, {c2_49161, mx_49164, d_49163, y_49166, Value(gas_49165)}, 0))});
}
Value w6612(const Call& c) { (void)c;  return Value(f6612(c[0])); }
// at19 182644
Value f6658(double k_49369, Value v_49370, Value s2_49371) { 
return (truthy(Jmod(k_49369, 2.0)) ? Value((((k_49369 + 1.0) * num(s2_49371)) - num(v_49370))) : add(Value((k_49369 * num(s2_49371))), v_49370));
}
// function 184388
Value w6692(const Call& c) { (void)c;   const Value g_49552 = c.fn->held_()[0]; const Value G22_49533 = c.fn->held_()[1]; const Value d_49531 = c.fn->held_()[2]; const Value t_49546 = c.fn->held_()[3];  Value p_49554 = c[0]; 
return ({ const Value t94283 = p_49554; ({ const Value t94284[] = {g_49552, Value(0.0), Value(function(w6693, "", 1, {G22_49533, d_49531, t_49546}, 2))}; invoke(t94283, NM(664), SITE(60595), t94284, uint32_t(3)); }); });
}
// y 184571
double f6746(double u_49741) { 
return (2.5 - (0.34 * std::sin((u_49741 * M_PI))));
}
// function 184843
Value w6760(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49779 = c.fn->held_()[0]; const Value s2_49780 = c.fn->held_()[1]; const Value n3_49781 = c.fn->held_()[2];   
return f6518(a2_49779, s2_49780, n3_49781, G.coatOf2_5799);
}
// far8 188933
Value f6773(Value q2_49897, Value p2_49893, Value f3_49883) { Globals& G = *now_; 
(void)({ const Value t94989[] = {p2_49893, q2_49897, get(f3_49883, NM(65), SITE(61170)), Value(0.1)}; call(G.sleeve_6564, undefined, t94989, uint32_t(4)); });
return undefined;
}
// function 197599
Value w6911(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50378 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97565 = G.tour_7081; ({ const Value t97566[] = {t_50378->v}; invoke(t97565, NM(451), SITE(63944), t97566, uint32_t(1)); }); });
}
// function 464
Value w6985(const Call& c) { (void)c;   const Value k_50518 = c.fn->held_()[0]; const Value d_50517 = c.fn->held_()[1];  Value m3_50519 = c[0]; Value r4_50520 = c[1]; Value i_50521 = c[2]; 
Value v_50522 = (truthy(k_50518) ? element(get(d_50517, NM(1), SITE(64455)), i_50521) : Value((((num(element(get(d_50517, NM(1), SITE(64456)), i_50521)) * num(r4_50520)) * M_PI) / 30000.0)));
return (less(v_50522, element(m3_50519, 1.0), 1) ? listed({Value((Jround((num(r4_50520) / 10.0)) * 10.0)), v_50522}) : m3_50519);
}
// few 723
Value w7023(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98324 = ({ const Value t98321 = ({ const bool t98319 = (equal(get(G.HUD_71, NM(551), SITE(64713)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(64714)), Value(2.0))); !t98319 ? Value(t98319) : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98321) ? t98321 : ({ const Value t98320 = get(G.upright_67, NM(2568), SITE(64715)); truthy(t98320) ? t98320 : get(G.low_68, NM(2568), SITE(64716)); }); }); !truthy(t98324) ? t98324 : Value(!truthy(({ const Value t98322 = get(get(global(NM(5), SITE(64717)), NM(6), SITE(64718)), NM(18), SITE(64719)); ({ const Value t98323[] = {TX(5117)}; invoke(t98322, NM(2082), SITE(64720), t98323, uint32_t(1)); }); }))); });
}
// function 1121
Value w7102(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_50939 = num(c.fn->held_()[0]); const double foot8_50943 = num(c.fn->held_()[1]); const Value b_50959 = c.fn->held_()[2]; const double fs_50942 = num(c.fn->held_()[3]); const double over25_50944 = num(c.fn->held_()[4]); const Value cw_50938 = c.fn->held_()[5]; const Value row9_50937 = c.fn->held_()[6]; const Value h4_50935 = c.fn->held_()[7]; const double L5_50936 = num(c.fn->held_()[8]); const Value w_50934 = c.fn->held_()[9]; const double y02_50940 = num(c.fn->held_()[10]);  Value c2_50960 = c[0]; Value i_50961 = c[1]; 
const Value t98987 = listOf(f7097(i_50961, row9_50937, cw_50938, h4_50935, ch2_50939, L5_50936, w_50934, y02_50940)); Value px3_50962 = element(t98987, 0.0); Value py2_50963 = element(t98987, 1.0); double y_50964 = (num(add(py2_50963, Value(ch2_50939))) - foot8_50943);
(void)({ const Value t98988[] = {b_50959, element(c2_50960, 1.0), px3_50962, Value(((y_50964 - (fs_50942 * 0.82)) - over25_50944)), Value(13.0)}; call(G.label_60, undefined, t98988, uint32_t(5)); });
(void)({ const Value t98990 = ({ const Value t98989[] = {Value(12.0)}; call(G.F_31, undefined, t98989, uint32_t(1)); }); set(b_50959, NM(26), t98990, SITE(65311)); t98990; });
(void)({ const Value t98991 = get(G.C_30, NM(215), SITE(65312)); set(b_50959, NM(27), t98991, SITE(65313)); t98991; });
(void)({ const Value t98992 = TX(9); set(b_50959, NM(31), t98992, SITE(65314)); t98992; });
(void)({ const Value t98993 = b_50959; ({ const Value t98994[] = {element(c2_50960, 2.0), Value((num(add(px3_50962, cw_50938)) - 2.0)), Value((y_50964 - 6.0))}; invoke(t98993, NM(33), SITE(65315), t98994, uint32_t(3)); }); });
(void)({ const Value t98995 = TX(13); set(b_50959, NM(31), t98995, SITE(65316)); t98995; });
(void)({ const Value t98996 = get(G.C_30, NM(49), SITE(65317)); set(b_50959, NM(27), t98996, SITE(65318)); t98996; });
(void)({ const Value t98997 = b_50959; ({ const Value t98998[] = {px3_50962, Value(y_50964), cw_50938, Value(2.0)}; invoke(t98997, NM(46), SITE(65319), t98998, uint32_t(4)); }); });
{ double k_50965 = 0.0;
for (; (k_50965 <= 10.0); (k_50965 = (k_50965 + 1.0))) {
{
(void)({ const Value t99000 = (truthy(Jmod(k_50965, 5.0)) ? TX(5440) : TX(2925)); set(b_50959, NM(27), t99000, SITE(65320)); t99000; });
(void)({ const Value t99001 = b_50959; ({ const Value t99002[] = {add(px3_50962, Value((({ double t99003 = (num(cw_50938) - 1.0); (t99003 * k_50965); }) / 10.0))), Value((y_50964 + 2.0)), Value(1.0), Value((truthy(Jmod(k_50965, 5.0)) ? 2.0 : 4.0))}; invoke(t99001, NM(46), SITE(65321), t99002, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 3436
Value w7318(const Call& c) { (void)c;   const Value clk2_51218 = c.fn->held_()[0]; const Value p_52387 = c.fn->held_()[1]; const Value W9_52390 = c.fn->held_()[2];  const Value t102466 = listOf(c[0]); Value x_52393 = element(t102466, 0.0); Value y_52394 = element(t102466, 1.0); Value i_52395 = c[1]; 
{ double k_52396 = 0.0;
for (; (k_52396 <= 4.0); (k_52396 = (k_52396 + 1.0))) {
{
Value a2_52397 = ({ const Value t102468[] = {Value(((-58.0) + (k_52396 * 29.0)))}; call(clk2_51218, undefined, t102468, uint32_t(1)); }); double c2_52398 = std::cos(num(a2_52397)); double s2_52399 = std::sin(num(a2_52397));
(void)({ const Value t102469 = p_52387; ({ const Value t102470[] = {((equal(i_52395, Value(1.0)) ? (k_52396 == 0.0) : (less(i_52395, Value(1.0), 1) && (k_52396 == 4.0))) ? TX(5868) : W9_52390), Value((truthy(Jmod(k_52396, 2.0)) ? 1.1 : 2.0)), add(x_52393, Value((c2_52398 * 24.0))), add(add(y_52394, Value(9.0)), Value((s2_52399 * 24.0))), add(x_52393, Value((c2_52398 * 18.0))), add(add(y_52394, Value(9.0)), Value((s2_52399 * 18.0)))}; invoke(t102469, NM(49), SITE(67490), t102470, uint32_t(6)); }); });
}
} }
(void)({ const Value t102471 = p_52387; ({ const Value t102472[] = {element(listed({TX(4146), TX(5491), TX(5487), TX(5495)}), i_52395), x_52393, add(y_52394, Value(23.0)), Value(7.0), TX(5533), made(SHAPE(1309), {Value(5.4), Value(44.0)})}; invoke(t102471, NM(440), SITE(67491), t102472, uint32_t(6)); }); });
return undefined;
}
// back 6360
Value w7548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53683 = c[0]; Value S44_53684 = c[1]; Value D11_53685 = c[2]; 
(void)({ const Value t105812 = p_53683; ({ const Value t105813[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1913), TX(5883), Value(1.2)}; invoke(t105812, NM(476), SITE(69627), t105813, uint32_t(8)); }); });
for (Walk t105814(listed({Value((-1.0)), Value(1.0)})); t105814.next();) { Value m3_53689 = t105814.now();
{
(void)({ const Value t105815 = p_53683; ({ const Value t105816[] = {Value((num(m3_53689) * 78.0)), Value(0.0), Value(81.0), TX(5883)}; invoke(t105815, NM(349), SITE(69628), t105816, uint32_t(4)); }); });
(void)({ const Value t105817 = p_53683; ({ const Value t105818[] = {Value((num(m3_53689) * 78.0)), Value(0.0), Value(79.6), ({ const Value t105819 = p_53683; ({ const Value t105820[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5551), TX(5985), TX(6552)}; invoke(t105819, NM(335), SITE(69629), t105820, uint32_t(7)); }); })}; invoke(t105817, NM(349), SITE(69630), t105818, uint32_t(4)); }); });
(void)({ const Value t105821 = p_53683; ({ const Value t105822[] = {Value((num(m3_53689) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6553)}; invoke(t105821, NM(48), SITE(69631), t105822, uint32_t(5)); }); });
(void)({ const Value t105823 = p_53683; ({ const Value t105824[] = {Value((num(m3_53689) * 78.0)), Value(0.0), Value(69.0), TX(5517)}; invoke(t105823, NM(349), SITE(69632), t105824, uint32_t(4)); }); });
(void)({ const Value t105825 = p_53683; ({ const Value t105826[] = {Value((num(m3_53689) * 78.0)), Value(0.0), Value(67.0), TX(6554), TX(5516)}; invoke(t105825, NM(914), SITE(69633), t105826, uint32_t(5)); }); });
}
}
(void)({ const Value t105827 = p_53683; ({ const Value t105828[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5517), TX(6555), Value(1.2)}; invoke(t105827, NM(476), SITE(69634), t105828, uint32_t(8)); }); });
(void)({ const Value t105829 = p_53683; ({ const Value t105830[] = {S44_53684, Value(65.0), made(SHAPE(1341), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6556), TX(6556), Value(0.0)}), TX(6550)})}; invoke(t105829, NM(2733), SITE(69635), t105830, uint32_t(3)); }); });
(void)({ const Value t105831 = p_53683; ({ const Value t105832[] = {S44_53684, get(S44_53684, NM(24), SITE(69636)), get(S44_53684, NM(130), SITE(69637)), Value(64.0), Value(5.0), TX(6550)}; invoke(t105831, NM(1112), SITE(69638), t105832, uint32_t(6)); }); });
(void)({ const Value t105833 = p_53683; ({ const Value t105834[] = {S44_53684, Value(44.0), Value(13.0), TX(6556), made(SHAPE(1296), {G.TALL_164, TX(6557)})}; invoke(t105833, NM(2734), SITE(69639), t105834, uint32_t(5)); }); });
(void)({ const Value t105835 = p_53683; ({ const Value t105836[] = {add(TX(5650), get(S44_53684, NM(2735), SITE(69640))), Value((-78.0)), Value(26.0), Value(7.6), TX(6558)}; invoke(t105835, NM(440), SITE(69641), t105836, uint32_t(5)); }); });
double top3_53686 = ({ Value t105837 = get(get(D11_53685, NM(1137), SITE(69642)), NM(2525), SITE(69643)); (num(t105837) * num(get(G.U_21, NM(152), SITE(69644)))); }); Value st6_53687 = ({ const Value t105840 = ({ const Value t105838 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t105839[] = {Value(function(w7549, "", 1, {Value(top3_53686)}, 2))}; invoke(t105838, NM(208), SITE(69645), t105839, uint32_t(1)); }); }); truthy(t105840) ? t105840 : Value(200.0); }); Value V5_53688 = made(SHAPE(1366), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top3_53686 / num(st6_53687))) * num(st6_53687))), st6_53687, Value(1.0), Value(1000000000.0)});
(void)({ const Value t105841 = V5_53688; set(self, NM(789), t105841, SITE(69646)); t105841; });
(void)({ const Value t105842 = p_53683; ({ const Value t105843[] = {V5_53688, Value(65.0), made(SHAPE(1355), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6556), TX(6556), Value(0.0)})})}; invoke(t105842, NM(2733), SITE(69647), t105843, uint32_t(3)); }); });
(void)({ const Value t105844 = p_53683; ({ const Value t105845[] = {V5_53688, Value(45.0), Value(12.0), TX(6556), made(SHAPE(1311), {G.TALL_164})}; invoke(t105844, NM(2734), SITE(69648), t105845, uint32_t(5)); }); });
(void)({ const Value t105846 = p_53683; ({ const Value t105847[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5517), TX(6559)}; invoke(t105846, NM(476), SITE(69649), t105847, uint32_t(7)); }); });
return undefined;
}
// function 6598
Value w7584(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53810 = c.fn->held_()[0]; const Value S44_53808 = c.fn->held_()[1]; const Value p_53807 = c.fn->held_()[2];  Value i_53811 = c[0]; Value f3_53812 = c[1]; 
if (truthy(({ const Value t106177 = v_53810; ({ const Value t106178[] = {Value((num(f3_53812) * num(get(S44_53808, NM(130), SITE(69875)))))}; invoke(t106177, NM(66), SITE(69876), t106178, uint32_t(1)); }); }))) {
(void)({ const Value t106179 = self; ({ const Value t106180[] = {p_53807, f3_53812, (({ double t106182 = (num(f3_53812) * num(get(S44_53808, NM(130), SITE(69879)))); less(Value(t106182), get(S44_53808, NM(24), SITE(69880)), 3); }) ? TX(6620) : (({ double t106181 = (num(f3_53812) * num(get(S44_53808, NM(130), SITE(69877)))); (t106181 > (num(get(S44_53808, NM(24), SITE(69878))) * 0.78)); }) ? TX(6615) : TX(6618)))}; invoke(t106179, NM(1726), SITE(69881), t106180, uint32_t(3)); }); });
}
return undefined;
}
// function 7374
Value w7653(const Call& c) { (void)c;     Value c2_54210 = c[0]; 
return element(c2_54210, 0.0);
}
// function 7492
Value w7668(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54281 = c.fn->held_()[0]; const Value q2_54282 = c.fn->held_()[1]; const Value f3_54280 = c.fn->held_()[2];  Value i_54283 = c[0]; 
return ({ const Value t107426[] = {element(p_54281, i_54283), element(q2_54282, i_54283), f3_54280}; call(G.mix2_189, undefined, t107426, uint32_t(3)); });
}
// function 8027
Value w7737(const Call& c) { (void)c;     Value c3_54525 = c[0]; 
return Value(equal(get(c3_54525, NM(152), SITE(71443)), TX(54)));
}
// soilOf 9659
Value w7896(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55197 = c[0]; Value R6_55198 = c[1]; 
return ({ const Value t109531 = ({ const Value t109530 = get(R6_55198, NM(1405), SITE(72941)); truthy(t109530) ? t109530 : ({ Value t109527; t109527 = ({ const Value t109529 = ({ Value t109528 = G.DIRT_311; element(t109528, get(land2_55197, NM(80), SITE(72942))); }); if (t109529.none()) goto L109526; get(t109529, NM(178), SITE(72943)); }); L109526: t109527; }); }); truthy(t109531) ? t109531 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// reset 9751
Value w7910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109614 = null; set(self, NM(2583), t109614, SITE(72998)); t109614; });
return undefined;
}
// rod 11042
Value w8029(const Call& c) { (void)c;     Value K2_55976 = c[0]; Value a2_55977 = c[1]; Value b_55978 = c[2]; Value r4_55979 = c[3]; Value k_55980 = c[4]; Value t110890 = c[5]; if (t110890.undef()) t110890 = Value(6.0); Value n3_55981 = t110890; 
return ({ const Value t110891 = K2_55976; ({ const Value t110892[] = {listed({listed({element(a2_55977, 0.0), element(a2_55977, 1.0), element(a2_55977, 2.0), r4_55979, r4_55979}), listed({element(b_55978, 0.0), element(b_55978, 1.0), element(b_55978, 2.0), r4_55979, r4_55979})}), k_55980, n3_55981, Value(1.0), Value(0.2)}; invoke(t110891, NM(570), SITE(73868), t110892, uint32_t(5)); }); });
}
// function 11279
Value w8065(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56094 = c.fn->held_()[0];  Value s2_56098 = c[0]; 
return ({ const Value t111220 = K2_56094; ({ const Value t111221[] = {listed({listed({Value(168.0), Value(114.0), Value((num(s2_56098) * 36.0)), Value(4.0), Value(1.4)}), listed({Value(168.0), Value(124.0), Value((num(s2_56098) * 36.0)), Value(4.0), Value(1.4)})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.2)}; invoke(t111220, NM(570), SITE(73956), t111221, uint32_t(5)); }); });
}
// over 11729
Value w8107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56240 = c[0]; 
(void)({ const Value t111560 = P15_56240; ({ const Value t111561[] = {({ const Value t111562[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx3_445, undefined, t111562, uint32_t(5)); }), TX(119)}; invoke(t111560, NM(129), SITE(74050), t111561, uint32_t(2)); }); });
return undefined;
}
// bigear 12131
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56315 = c[0]; Value x_56316 = c[1]; Value y_56317 = c[2]; Value w_56318 = c[3]; Value h4_56319 = c[4]; Value back6_56320 = c[5]; Value t111907 = c[6]; if (t111907.undef()) t111907 = Value(6.0); Value arm3_56321 = t111907; 
(void)({ const Value t111908 = P15_56315; ({ const Value t111909[] = {glue({TX(89), Value((num(x_56316) - 6.0)), TX(1), add(y_56317, Value((num(h4_56319) * 0.42))), TX(69), add(add(x_56316, arm3_56321), Value(3.0)), TX(1), add(y_56317, Value((num(h4_56319) * 0.42)))}), Value(2.6), TX(119), Value(1.0)}; invoke(t111908, NM(128), SITE(74163), t111909, uint32_t(4)); }); });
(void)({ const Value t111910 = P15_56315; ({ const Value t111911[] = {glue({TX(89), Value((num(x_56316) - 6.0)), TX(1), Value((num(y_56317) - (num(h4_56319) * 0.42))), TX(69), add(add(x_56316, arm3_56321), Value(3.0)), TX(1), Value((num(y_56317) - (num(h4_56319) * 0.4)))}), Value(2.2), TX(119), Value(1.0)}; invoke(t111910, NM(128), SITE(74164), t111911, uint32_t(4)); }); });
Value d_56322 = ({ const Value t111912[] = {add(x_56316, arm3_56321), Value((num(y_56317) - (num(h4_56319) / 2.0))), add(add(x_56316, arm3_56321), w_56318), add(y_56317, Value((num(h4_56319) / 2.0))), Value(4.0)}; call(G.bx3_445, undefined, t111912, uint32_t(5)); });
(void)({ const Value t111913 = P15_56315; ({ const Value t111914[] = {d_56322, TX(119)}; invoke(t111913, NM(129), SITE(74165), t111914, uint32_t(2)); }); });
if (truthy(back6_56320)) {
{
(void)({ const Value t111915 = P15_56315; ({ const Value t111916[] = {({ const Value t111917[] = {add(add(x_56316, arm3_56321), Value(2.0)), Value((num(y_56317) - (num(h4_56319) * 0.12))), Value((num(add(add(x_56316, arm3_56321), w_56318)) - 2.0)), Value((num(add(y_56317, Value((num(h4_56319) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx3_445, undefined, t111917, uint32_t(5)); }), Value((num(y_56317) - (num(h4_56319) * 0.12))), add(y_56317, Value((num(h4_56319) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t111915, NM(135), SITE(74166), t111916, uint32_t(4)); }); });
(void)({ const Value t111918 = P15_56315; ({ const Value t111919[] = {({ const Value t111920[] = {add(add(x_56316, arm3_56321), Value(2.0)), Value(((num(y_56317) - (num(h4_56319) / 2.0)) + 2.4)), Value((num(add(add(x_56316, arm3_56321), w_56318)) - 2.0)), Value((num(y_56317) - (num(h4_56319) * 0.16))), Value(2.0)}; call(G.bx3_445, undefined, t111920, uint32_t(5)); }), Value((num(y_56317) - (num(h4_56319) / 2.0))), Value((num(y_56317) - (num(h4_56319) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t111918, NM(135), SITE(74167), t111919, uint32_t(4)); }); });
}
} else {
(void)({ const Value t111921 = P15_56315; ({ const Value t111922[] = {d_56322, Value((num(y_56317) - (num(h4_56319) / 2.0))), add(y_56317, Value((num(h4_56319) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t111921, NM(135), SITE(74168), t111922, uint32_t(4)); }); });
}
return undefined;
}
// back 13434
Value w8234(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56525 = c[0]; 
(void)({ const Value t113447[] = {P15_56525, TX(7072)}; call(G.line_468, undefined, t113447, uint32_t(2)); });
(void)({ const Value t113448 = P15_56525; ({ const Value t113449[] = {({ const Value t113450[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113450, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113448, NM(116), SITE(74589), t113449, uint32_t(3)); }); });
(void)({ const Value t113451[] = {P15_56525, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(7073), Value(true), Value(2.6), TX(6947)}; call(G.lam_7232, undefined, t113451, uint32_t(6)); });
(void)({ const Value t113452 = P15_56525; ({ const Value t113453[] = {TX(287), ({ const Value t113454[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx3_445, undefined, t113454, uint32_t(5)); })}; invoke(t113452, NM(133), SITE(74590), t113453, uint32_t(2)); }); });
(void)({ const Value t113455 = P15_56525; ({ const Value t113456[] = {({ const Value t113457[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx3_445, undefined, t113457, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t113455, NM(116), SITE(74591), t113456, uint32_t(3)); }); });
(void)f116(P15_56525);
(void)({ const Value t113458[] = {P15_56525, Value(76.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7236, undefined, t113458, uint32_t(5)); });
return undefined;
}
// first 13629
Value w8251(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56571 = c[0]; 
(void)({ const Value t113619[] = {P15_56571, Value(118.0), Value(122.0)}; call(G.deck_529, undefined, t113619, uint32_t(3)); });
return undefined;
}
// lid 15858
Value w8412(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57013 = c[0]; 
(void)f146(P15_57013);
(void)({ const Value t116073 = P15_57013; ({ const Value t116074[] = {({ const Value t116075[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t116075, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116073, NM(116), SITE(75483), t116074, uint32_t(3)); }); });
return undefined;
}
// rear 18156
Value w8519(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57562 = c[0]; 
Value B14_57563 = ({ const Value t120346[] = {G.S4_593, TX(8047)}; call(G.hull_578, undefined, t120346, uint32_t(2)); });
(void)({ const Value t120347 = P15_57562; ({ const Value t120348[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t120347, NM(150), SITE(76948), t120348, uint32_t(3)); }); });
(void)({ const Value t120349 = P15_57562; ({ const Value t120350[] = {({ const Value t120351[] = {TX(8048)}; call(G.m_577, undefined, t120351, uint32_t(1)); }), TX(70)}; invoke(t120349, NM(116), SITE(76949), t120350, uint32_t(2)); }); });
(void)({ const Value t120352 = P15_57562; ({ const Value t120353[] = {B14_57563}; invoke(t120352, NM(116), SITE(76950), t120353, uint32_t(1)); }); });
(void)({ const Value t120354[] = {P15_57562, B14_57563, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t120354, uint32_t(6)); });
(void)({ const Value t120355 = P15_57562; ({ const Value t120356[] = {({ const Value t120357[] = {TX(8049)}; call(G.s_576, undefined, t120357, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120355, NM(135), SITE(76951), t120356, uint32_t(4)); }); });
Value G22_57564 = ({ const Value t120358[] = {TX(8050)}; call(G.m_577, undefined, t120358, uint32_t(1)); });
(void)({ const Value t120359 = P15_57562; ({ const Value t120360[] = {G22_57564, TX(70)}; invoke(t120359, NM(116), SITE(76952), t120360, uint32_t(2)); }); });
(void)({ const Value t120361 = P15_57562; ({ const Value t120362[] = {({ const Value t120363[] = {TX(8051)}; call(G.m_577, undefined, t120363, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t120361, NM(127), SITE(76953), t120362, uint32_t(4)); }); });
(void)({ const Value t120364 = P15_57562; ({ const Value t120365[] = {TX(287), ({ const Value t120366[] = {TX(8052)}; call(G.m_577, undefined, t120366, uint32_t(1)); }), TX(6947)}; invoke(t120364, NM(133), SITE(76954), t120365, uint32_t(3)); }); });
(void)({ const Value t120367 = P15_57562; ({ const Value t120368[] = {({ const Value t120369[] = {TX(8053)}; call(G.s_576, undefined, t120369, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120367, NM(135), SITE(76955), t120368, uint32_t(4)); }); });
Value H7_57565 = ({ const Value t120370[] = {TX(8054)}; call(G.s_576, undefined, t120370, uint32_t(1)); });
(void)({ const Value t120371 = P15_57562; ({ const Value t120372[] = {H7_57565}; invoke(t120371, NM(129), SITE(76956), t120372, uint32_t(1)); }); });
(void)({ const Value t120373 = P15_57562; ({ const Value t120374[] = {H7_57565, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.95)})})}; invoke(t120373, NM(135), SITE(76957), t120374, uint32_t(4)); }); });
(void)({ const Value t120375 = P15_57562; ({ const Value t120376[] = {H7_57565, Value(0.35), TX(123), Value(0.4)}; invoke(t120375, NM(128), SITE(76958), t120376, uint32_t(4)); }); });
Value L5_57566 = ({ const Value t120377[] = {TX(8055)}; call(G.m_577, undefined, t120377, uint32_t(1)); });
(void)({ const Value t120378 = P15_57562; ({ const Value t120379[] = {L5_57566}; invoke(t120378, NM(116), SITE(76959), t120379, uint32_t(1)); }); });
(void)({ const Value t120380 = P15_57562; ({ const Value t120381[] = {L5_57566, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.55)}), listed({Value(0.72), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120380, NM(127), SITE(76960), t120381, uint32_t(4)); }); });
(void)({ const Value t120382 = P15_57562; ({ const Value t120383[] = {({ const Value t120384[] = {TX(8056)}; call(G.s_576, undefined, t120384, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120382, NM(117), SITE(76961), t120383, uint32_t(4)); }); });
(void)({ const Value t120385 = P15_57562; ({ const Value t120386[] = {TX(8057), Value(0.4), TX(123), Value(0.8)}; invoke(t120385, NM(128), SITE(76962), t120386, uint32_t(4)); }); });
(void)({ const Value t120387 = P15_57562; ({ const Value t120388[] = {({ const Value t120389[] = {TX(8058)}; call(G.s_576, undefined, t120389, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t120387, NM(117), SITE(76963), t120388, uint32_t(4)); }); });
for (Walk t120390(listed({listed({Value(73.6), Value(80.6), TX(143)}), listed({Value(58.4), Value(81.8), TX(144)})})); t120390.next();) { const Value t120391 = listOf(t120390.now()); Value x_57573 = element(t120391, 0.0); Value y_57574 = element(t120391, 1.0); Value k_57575 = element(t120391, 2.0);
{
(void)({ const Value t120392 = P15_57562; ({ const Value t120393[] = {({ const Value t120394[] = {x_57573, y_57574, Value(7.0)}; call(G.ring_579, undefined, t120394, uint32_t(3)); }), TX(70)}; invoke(t120392, NM(129), SITE(76964), t120393, uint32_t(2)); }); });
(void)({ const Value t120395 = P15_57562; ({ const Value t120396[] = {TX(60), ({ const Value t120397[] = {x_57573, y_57574, Value(6.3)}; call(G.ring_579, undefined, t120397, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t120395, NM(133), SITE(76965), t120396, uint32_t(3)); }); });
(void)({ const Value t120398 = P15_57562; ({ const Value t120399[] = {({ const Value t120400[] = {x_57573, y_57574, Value(3.7)}; call(G.ring_579, undefined, t120400, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t120398, NM(129), SITE(76966), t120399, uint32_t(2)); }); });
(void)({ const Value t120401 = P15_57562; ({ const Value t120402[] = {k_57575, ({ const Value t120403[] = {x_57573, y_57574, Value(2.6)}; call(G.ring_579, undefined, t120403, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t120401, NM(133), SITE(76967), t120402, uint32_t(3)); }); });
(void)({ const Value t120404 = P15_57562; ({ const Value t120405[] = {({ const Value t120406[] = {x_57573, y_57574, Value(3.5)}; call(G.ring_579, undefined, t120406, uint32_t(3)); }), Value((num(y_57574) - 3.5)), add(y_57574, Value(3.5)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t120404, NM(135), SITE(76968), t120405, uint32_t(4)); }); });
(void)({ const Value t120407 = P15_57562; ({ const Value t120408[] = {({ const Value t120409[] = {x_57573, y_57574, Value(2.6)}; call(G.ring_579, undefined, t120409, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t120407, NM(128), SITE(76969), t120408, uint32_t(4)); }); });
}
}
(void)({ const Value t120410 = P15_57562; ({ const Value t120411[] = {({ const Value t120412[] = {TX(8059)}; call(G.m_577, undefined, t120412, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.45), TX(281), Value(0.02)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t120410, NM(127), SITE(76970), t120411, uint32_t(4)); }); });
Value U2_57567 = ({ const Value t120413[] = {TX(8060)}; call(G.m_577, undefined, t120413, uint32_t(1)); });
(void)({ const Value t120414 = P15_57562; ({ const Value t120415[] = {U2_57567, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.86), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t120414, NM(127), SITE(76971), t120415, uint32_t(4)); }); });
(void)({ const Value t120416 = P15_57562; ({ const Value t120417[] = {({ const Value t120418[] = {TX(8061)}; call(G.s_576, undefined, t120418, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120416, NM(128), SITE(76972), t120417, uint32_t(4)); }); });
(void)({ const Value t120419 = P15_57562; ({ const Value t120420[] = {({ const Value t120421[] = {TX(8062)}; call(G.s_576, undefined, t120421, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t120419, NM(128), SITE(76973), t120420, uint32_t(4)); }); });
Value K2_57568 = ({ const Value t120422[] = {TX(8063)}; call(G.s_576, undefined, t120422, uint32_t(1)); });
(void)({ const Value t120423 = P15_57562; ({ const Value t120424[] = {K2_57568, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.34)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t120423, NM(135), SITE(76974), t120424, uint32_t(4)); }); });
(void)({ const Value t120425 = P15_57562; ({ const Value t120426[] = {({ const Value t120427[] = {TX(8064)}; call(G.s_576, undefined, t120427, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120425, NM(117), SITE(76975), t120426, uint32_t(4)); }); });
(void)({ const Value t120428 = P15_57562; ({ const Value t120429[] = {({ const Value t120430[] = {TX(8065)}; call(G.s_576, undefined, t120430, uint32_t(1)); }), Value(0.3), TX(123), Value(0.3)}; invoke(t120428, NM(128), SITE(76976), t120429, uint32_t(4)); }); });
(void)({ const Value t120431 = P15_57562; ({ const Value t120432[] = {({ const Value t120433[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box3_580, undefined, t120433, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t120431, NM(129), SITE(76977), t120432, uint32_t(3)); }); });
(void)({ const Value t120434 = P15_57562; ({ const Value t120435[] = {({ const Value t120436[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring_579, undefined, t120436, uint32_t(3)); }), TX(70)}; invoke(t120434, NM(116), SITE(76978), t120435, uint32_t(2)); }); });
(void)({ const Value t120437 = P15_57562; ({ const Value t120438[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t120437, NM(136), SITE(76979), t120438, uint32_t(4)); }); });
for (Walk t120439(listed({Value(43.0), Value(70.0)})); t120439.next();) { Value x_57576 = t120439.now();
(void)({ const Value t120440 = P15_57562; ({ const Value t120441[] = {({ const Value t120442[] = {x_57576, Value((less(x_57576, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring_579, undefined, t120442, uint32_t(3)); }), Value(0.25), TX(123), Value(0.7)}; invoke(t120440, NM(128), SITE(76980), t120441, uint32_t(4)); }); });
}
(void)({ const Value t120443 = P15_57562; ({ const Value t120444[] = {({ const Value t120445[] = {TX(8066)}; call(G.m_577, undefined, t120445, uint32_t(1)); }), TX(70)}; invoke(t120443, NM(116), SITE(76981), t120444, uint32_t(2)); }); });
Value D11_57569 = ({ const Value t120446[] = {TX(8067)}; call(G.m_577, undefined, t120446, uint32_t(1)); });
(void)({ const Value t120447 = P15_57562; ({ const Value t120448[] = {D11_57569, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t120447, NM(116), SITE(76982), t120448, uint32_t(2)); }); });
(void)({ const Value t120449 = P15_57562; ({ const Value t120450[] = {D11_57569, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t120449, NM(127), SITE(76983), t120450, uint32_t(4)); }); });
Value J4_57570 = ({ const Value t120451[] = {TX(8068)}; call(G.m_577, undefined, t120451, uint32_t(1)); });
(void)({ const Value t120452 = P15_57562; ({ const Value t120453[] = {J4_57570}; invoke(t120452, NM(116), SITE(76984), t120453, uint32_t(1)); }); });
(void)({ const Value t120454 = P15_57562; ({ const Value t120455[] = {J4_57570, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t120454, NM(127), SITE(76985), t120455, uint32_t(4)); }); });
(void)({ const Value t120456 = P15_57562; ({ const Value t120457[] = {J4_57570, Value(0.3), TX(123), Value(0.6)}; invoke(t120456, NM(117), SITE(76986), t120457, uint32_t(4)); }); });
(void)({ const Value t120458 = P15_57562; ({ const Value t120459[] = {({ const Value t120460[] = {TX(8069)}; call(G.s_576, undefined, t120460, uint32_t(1)); })}; invoke(t120458, NM(129), SITE(76987), t120459, uint32_t(1)); }); });
(void)({ const Value t120461 = P15_57562; ({ const Value t120462[] = {({ const Value t120463[] = {TX(8069)}; call(G.s_576, undefined, t120463, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.35)})})}; invoke(t120461, NM(135), SITE(76988), t120462, uint32_t(4)); }); });
(void)({ const Value t120464 = P15_57562; ({ const Value t120465[] = {({ const Value t120466[] = {TX(8069)}; call(G.s_576, undefined, t120466, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t120464, NM(128), SITE(76989), t120465, uint32_t(4)); }); });
(void)({ const Value t120467 = P15_57562; ({ const Value t120468[] = {({ const Value t120469[] = {TX(8070)}; call(G.s_576, undefined, t120469, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120467, NM(129), SITE(76990), t120468, uint32_t(2)); }); });
Value E2_57571 = ({ const Value t120470[] = {TX(8071)}; call(G.s_576, undefined, t120470, uint32_t(1)); });
(void)({ const Value t120471 = P15_57562; ({ const Value t120472[] = {E2_57571, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t120471, NM(129), SITE(76991), t120472, uint32_t(2)); }); });
(void)({ const Value t120473 = P15_57562; ({ const Value t120474[] = {E2_57571, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t120473, NM(135), SITE(76992), t120474, uint32_t(4)); }); });
(void)({ const Value t120475 = P15_57562; ({ const Value t120476[] = {E2_57571, Value(0.4), TX(70), Value(0.7)}; invoke(t120475, NM(128), SITE(76993), t120476, uint32_t(4)); }); });
(void)({ const Value t120477 = P15_57562; ({ const Value t120478[] = {({ const Value t120479[] = {TX(8072)}; call(G.s_576, undefined, t120479, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t120477, NM(129), SITE(76994), t120478, uint32_t(2)); }); });
Value O2_57572 = ({ const Value t120480[] = {TX(8073)}; call(G.s_576, undefined, t120480, uint32_t(1)); });
(void)({ const Value t120481 = P15_57562; ({ const Value t120482[] = {O2_57572, TX(70)}; invoke(t120481, NM(129), SITE(76995), t120482, uint32_t(2)); }); });
{ double y_57577 = 29.2; double q2_57578 = 0.0;
for (; (y_57577 < 41.6); (void)(y_57577 = (y_57577 + 0.95)), (q2_57578 = (q2_57578 + 1.0))) {
{ double x_57579 = (54.6 + (Jmod(q2_57578, 2.0) * 0.6));
for (; (x_57579 < 80.0); (void)(x_57579 = (x_57579 + 1.2))) {
if ((({ double t120485 = x_57579; (t120485 > (54.0 + (Jmax(0.0, (35.0 - y_57577)) * 0.85))); }) && ({ double t120486 = x_57579; (t120486 < (79.6 - (Jmax(0.0, (34.0 - y_57577)) * 1.1))); }))) {
(void)({ const Value t120487 = P15_57562; ({ const Value t120488[] = {({ const Value t120489[] = {Value(x_57579), Value(y_57577), Value(0.3)}; call(G.ring_579, undefined, t120489, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t120487, NM(129), SITE(76996), t120488, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120490 = P15_57562; ({ const Value t120491[] = {O2_57572, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t120490, NM(128), SITE(76997), t120491, uint32_t(4)); }); });
for (Walk t120492(listed({Value(73.8), Value(61.8)})); t120492.next();) { Value x_57580 = t120492.now();
{
(void)({ const Value t120493 = P15_57562; ({ const Value t120494[] = {x_57580, Value(35.4), Value(5.3)}; invoke(t120493, NM(153), SITE(76998), t120494, uint32_t(3)); }); });
(void)({ const Value t120495 = P15_57562; ({ const Value t120496[] = {({ const Value t120497[] = {x_57580, Value(35.4), Value(5.0)}; call(G.ring_579, undefined, t120497, uint32_t(3)); }), Value(0.4), TX(116), Value(0.9)}; invoke(t120495, NM(128), SITE(76999), t120496, uint32_t(4)); }); });
(void)({ const Value t120498 = P15_57562; ({ const Value t120499[] = {({ const Value t120500[] = {x_57580, Value(35.4), Value(4.2)}; call(G.ring_579, undefined, t120500, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120498, NM(135), SITE(77000), t120499, uint32_t(4)); }); });
}
}
(void)({ const Value t120501 = P15_57562; ({ const Value t120502[] = {({ const Value t120503[] = {TX(8074)}; call(G.s_576, undefined, t120503, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120501, NM(128), SITE(77001), t120502, uint32_t(4)); }); });
return undefined;
}
// function 19792
Value w8579(const Call& c) { (void)c;     Value q2_57815 = c[0]; 
return get(q2_57815, NM(124), SITE(77343));
}
// ventsOf 20090
Value w8618(const Call& c) { Globals& G = *now_; (void)c;     Value i_57898 = c[0]; Value d_57899 = c[1]; 
Value l_57900 = Value(array()); Value out10_57901 = Value(object());
for (Walk t121376(({ const Value t121377 = element(G.VENTS_668, i_57898); truthy(t121377) ? t121377 : Value(array()); })); t121376.next();) { Value row9_57902 = t121376.now();
{
if (truthy(({ const Value t121378 = row9_57902; ({ const Value t121379[] = {TX(8161)}; invoke(t121378, NM(201), SITE(77423), t121379, uint32_t(1)); }); }))) {
{
const Value t121384 = listOf(({ const Value t121382 = ({ const Value t121380 = row9_57902; ({ const Value t121381[] = {Value(5.0)}; invoke(t121380, NM(74), SITE(77424), t121381, uint32_t(1)); }); }); ({ const Value t121383[] = {TX(115)}; invoke(t121382, NM(20), SITE(77425), t121383, uint32_t(1)); }); })); Value k_57906 = element(t121384, 0.0); Value r4_57907 = element(t121384, 1.0); const Value t121389 = listOf(({ const Value t121387 = ({ const Value t121385 = r4_57907; ({ const Value t121386[] = {TX(114)}; invoke(t121385, NM(20), SITE(77426), t121386, uint32_t(1)); }); }); ({ const Value t121388[] = {global(NM(305), SITE(77427))}; invoke(t121387, NM(16), SITE(77428), t121388, uint32_t(1)); }); })); Value a2_57908 = element(t121389, 0.0); Value t121390 = element(t121389, 1.0); if (t121390.undef()) t121390 = a2_57908; Value b_57909 = t121390;
{ Value n3_57910 = a2_57908;
for (; less(n3_57910, b_57909, 2); (n3_57910 = Value((num(n3_57910) + 1.0)))) {
(void)({ const Value t121395 = ({ const Value t121393 = out10_57901; const Value t121394 = k_57906; Value t121392 = element(t121393, t121394); if (!truthy(t121392)) { t121392 = construct(global(NM(306), SITE(77429)), nullptr, uint32_t(0)); put(t121393, t121394, t121392); } t121392; }); ({ const Value t121396[] = {n3_57910}; invoke(t121395, NM(307), SITE(77430), t121396, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_57903 = ({ const Value t121397 = row9_57902; ({ const Value t121398[] = {regex(TX(8162), "")}; invoke(t121397, NM(309), SITE(77431), t121398, uint32_t(1)); }); });
if (!truthy(m3_57903)) {
throw Thrown{({ const Value t121399[] = {add(add(add(TX(8163), i_57898), TX(2953)), row9_57902)}; call(global(NM(1611), SITE(77432)), undefined, t121399, uint32_t(1)); })};
}
Value v_57904 = ({ const Value t121403 = ({ const Value t121401 = ({ const Value t121400 = element(m3_57903, 2.0); invoke(t121400, NM(328), SITE(77433), nullptr, uint32_t(0)); }); ({ const Value t121402[] = {TX(67)}; invoke(t121401, NM(20), SITE(77434), t121402, uint32_t(1)); }); }); ({ const Value t121404[] = {global(NM(305), SITE(77435))}; invoke(t121403, NM(16), SITE(77436), t121404, uint32_t(1)); }); }); Value q2_57905 = ((equal(element(m3_57903, 1.0), TX(213)) || equal(element(m3_57903, 1.0), TX(212))) ? made(SHAPE(1449), {element(v_57904, 0.0), element(v_57904, 1.0), ({ const Value t121405 = element(v_57904, 2.0); truthy(t121405) ? t121405 : Value(0.0); }), ({ const Value t121406 = element(v_57904, 3.0); truthy(t121406) ? t121406 : Value(1.0); })}) : (equal(element(m3_57903, 1.0), TX(214)) ? made(SHAPE(1396), {element(v_57904, 0.0), element(v_57904, 1.0)}) : made(SHAPE(927), {element(v_57904, 0.0)})));
if (!truthy(({ const Value t121407 = regex(TX(8164), ""); ({ const Value t121408[] = {element(m3_57903, 3.0)}; invoke(t121407, NM(72), SITE(77437), t121408, uint32_t(1)); }); }))) {
{
(void)({ const Value t121409 = l_57900; ({ const Value t121410[] = {({ Obj* t121411 = object(3); t121411->put(NM(83), element(m3_57903, 1.0)); copyInto(t121411, q2_57905); t121411->put(NM(314), element(m3_57903, 3.0)); Value{t121411}; })}; invoke(t121409, NM(2), SITE(77438), t121410, uint32_t(1)); }); });
continue;
}
}
for (Walk t121412(({ const Value t121413 = element(m3_57903, 3.0); ({ const Value t121414[] = {TX(67)}; invoke(t121413, NM(20), SITE(77439), t121414, uint32_t(1)); }); })); t121412.next();) { Value ref_57911 = t121412.now();
{
const Value t121417 = listOf(({ const Value t121415 = ref_57911; ({ const Value t121416[] = {TX(115)}; invoke(t121415, NM(20), SITE(77440), t121416, uint32_t(1)); }); })); Value k_57912 = element(t121417, 0.0); Value r4_57913 = element(t121417, 1.0); const Value t121422 = listOf(({ const Value t121420 = ({ const Value t121418 = r4_57913; ({ const Value t121419[] = {TX(114)}; invoke(t121418, NM(20), SITE(77441), t121419, uint32_t(1)); }); }); ({ const Value t121421[] = {global(NM(305), SITE(77442))}; invoke(t121420, NM(16), SITE(77443), t121421, uint32_t(1)); }); })); Value a2_57914 = element(t121422, 0.0); Value t121423 = element(t121422, 1.0); if (t121423.undef()) t121423 = a2_57914; Value b_57915 = t121423; Value S44_57916 = ({ const Value t121424[] = {element(d_57899, k_57912)}; call(G.split_669, undefined, t121424, uint32_t(1)); });
{ Value n3_57917 = a2_57914;
for (; less(n3_57917, b_57915, 2); (n3_57917 = Value((num(n3_57917) + 1.0)))) {
{
if (!truthy(element(S44_57916, n3_57917))) {
throw Thrown{({ const Value t121426[] = {add(add(add(TX(8163), i_57898), TX(2953)), ref_57911)}; call(global(NM(1611), SITE(77444)), undefined, t121426, uint32_t(1)); })};
}
(void)({ const Value t121430 = ({ const Value t121428 = out10_57901; const Value t121429 = k_57912; Value t121427 = element(t121428, t121429); if (!truthy(t121427)) { t121427 = construct(global(NM(306), SITE(77445)), nullptr, uint32_t(0)); put(t121428, t121429, t121427); } t121427; }); ({ const Value t121431[] = {n3_57917}; invoke(t121430, NM(307), SITE(77446), t121431, uint32_t(1)); }); });
(void)({ const Value t121432 = l_57900; ({ const Value t121433[] = {({ Obj* t121434 = object(3); t121434->put(NM(83), element(m3_57903, 1.0)); copyInto(t121434, q2_57905); t121434->put(NM(314), element(S44_57916, n3_57917)); Value{t121434}; })}; invoke(t121432, NM(2), SITE(77447), t121433, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1450), {l_57900, out10_57901});
}
// closePath 23789
Value w8638(const Call& c) { (void)c;   const Value p_57970 = c.fn->held_()[0];   
(void)({ const Value t121587 = p_57970; invoke(t121587, NM(277), SITE(77515), nullptr, uint32_t(0)); });
return undefined;
}
// VISOR2 23851
Value w8643(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121619 = G.visor_697; if (t121619.none()) { t121619 = ({ const Value t121620[] = {TX(8169)}; call(G.make2_690, undefined, t121620, uint32_t(1)); }); G.visor_697 = t121619; } t121619; });
}
// bonnet 26132
Value w8742(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58378 = c[0]; 
Value b_58379 = ({ const Value t123400[] = {TX(8427)}; call(G.shut_739, undefined, t123400, uint32_t(1)); });
(void)({ const Value t123401 = P15_58378; ({ const Value t123402[] = {b_58379, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123401, NM(127), SITE(78198), t123402, uint32_t(4)); }); });
(void)({ const Value t123403 = P15_58378; ({ const Value t123404[] = {({ const Value t123405[] = {TX(8428)}; call(G.run2_740, undefined, t123405, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123403, NM(117), SITE(78199), t123404, uint32_t(4)); }); });
(void)({ const Value t123406 = P15_58378; ({ const Value t123407[] = {({ const Value t123408[] = {TX(8429)}; call(G.run2_740, undefined, t123408, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123406, NM(117), SITE(78200), t123407, uint32_t(4)); }); });
(void)({ const Value t123409 = P15_58378; ({ const Value t123410[] = {({ const Value t123411[] = {TX(8430)}; call(G.run2_740, undefined, t123411, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123409, NM(117), SITE(78201), t123410, uint32_t(4)); }); });
(void)({ const Value t123412 = P15_58378; ({ const Value t123413[] = {({ const Value t123414[] = {TX(8431)}; call(G.shut_739, undefined, t123414, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t123412, NM(127), SITE(78202), t123413, uint32_t(4)); }); });
return undefined;
}
// bonnet 26280
Value w8747(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58399 = c[0]; 
Value b_58400 = ({ const Value t123735[] = {TX(8503)}; call(G.shut_739, undefined, t123735, uint32_t(1)); });
(void)({ const Value t123736 = P15_58399; ({ const Value t123737[] = {b_58400, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123736, NM(127), SITE(78309), t123737, uint32_t(4)); }); });
(void)({ const Value t123738 = P15_58399; ({ const Value t123739[] = {({ const Value t123740[] = {TX(8504)}; call(G.run2_740, undefined, t123740, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123738, NM(117), SITE(78310), t123739, uint32_t(4)); }); });
(void)({ const Value t123741 = P15_58399; ({ const Value t123742[] = {({ const Value t123743[] = {TX(8505)}; call(G.run2_740, undefined, t123743, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123741, NM(117), SITE(78311), t123742, uint32_t(4)); }); });
(void)({ const Value t123744 = P15_58399; ({ const Value t123745[] = {({ const Value t123746[] = {TX(8506)}; call(G.run2_740, undefined, t123746, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t123744, NM(117), SITE(78312), t123745, uint32_t(4)); }); });
(void)({ const Value t123747 = P15_58399; ({ const Value t123748[] = {({ const Value t123749[] = {TX(8507)}; call(G.run2_740, undefined, t123749, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t123747, NM(117), SITE(78313), t123748, uint32_t(4)); }); });
return undefined;
}
// function 27550
Value w8817(const Call& c) { (void)c;   const Value b_58694 = c.fn->held_()[0]; const Value y_58695 = c.fn->held_()[1]; const Value r4_58697 = c.fn->held_()[2]; const double Z7_58699 = num(c.fn->held_()[3]);  Value __58700 = c[0]; Value n3_58701 = c[1]; 
return listed({add(b_58694, Value(0.4)), add(y_58695, Value(((std::sin(((num(n3_58701) / 6.0) * M_PI)) * num(r4_58697)) * 0.94))), Value((Z7_58699 + ((std::cos(((num(n3_58701) / 6.0) * M_PI)) * num(r4_58697)) * 0.94)))});
}
// under2 28256
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58820 = c[0]; Value w_58821 = c[1]; Value y02_58822 = c[2]; Value y12_58823 = c[3]; 
return ({ const Value t126632 = P15_58820; ({ const Value t126633[] = {({ const Value t126634[] = {Value(0.0), Value((num(add(y02_58822, y12_58823)) / 2.0)), w_58821, Value((num(y12_58823) - num(y02_58822))), Value(2.0)}; call(G.box5_806, undefined, t126634, uint32_t(5)); }), y02_58822, y12_58823, listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.5), TX(70), Value(0.85)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t126632, NM(127), SITE(79313), t126633, uint32_t(4)); }); });
}
// dash 29076
Value w8883(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58999 = c[0]; 
(void)({ const Value t127960 = P15_58999; ({ const Value t127961[] = {TX(9288), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t127960, NM(116), SITE(79845), t127961, uint32_t(2)); }); });
(void)({ const Value t127962 = P15_58999; ({ const Value t127963[] = {TX(9289), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t127962, NM(127), SITE(79846), t127963, uint32_t(4)); }); });
Value A3_59000 = TX(9290); Value M7_59001 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t127964 = P15_58999; ({ const Value t127965[] = {A3_59000, Value((-36.0)), Value((-18.0)), M7_59001}; invoke(t127964, NM(127), SITE(79847), t127965, uint32_t(4)); }); });
(void)({ const Value t127966 = P15_58999; ({ const Value t127967[] = {A3_59000, Value(0.6), TX(152), Value(0.8)}; invoke(t127966, NM(117), SITE(79848), t127967, uint32_t(4)); }); });
(void)({ const Value t127968[] = {P15_58999, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t127968, uint32_t(7)); });
(void)({ const Value t127969 = P15_58999; ({ const Value t127970[] = {TX(9291), Value((-35.0)), Value((-20.0)), M7_59001}; invoke(t127969, NM(127), SITE(79849), t127970, uint32_t(4)); }); });
(void)({ const Value t127971 = P15_58999; ({ const Value t127972[] = {TX(9292), Value(0.6), TX(152), Value(0.7)}; invoke(t127971, NM(117), SITE(79850), t127972, uint32_t(4)); }); });
(void)({ const Value t127973 = P15_58999; ({ const Value t127974[] = {TX(9293), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t127973, NM(116), SITE(79851), t127974, uint32_t(2)); }); });
(void)({ const Value t127975 = P15_58999; ({ const Value t127976[] = {TX(9294), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t127975, NM(116), SITE(79852), t127976, uint32_t(2)); }); });
(void)({ const Value t127977 = P15_58999; ({ const Value t127978[] = {TX(9295), Value(0.7), TX(152), Value(0.7)}; invoke(t127977, NM(117), SITE(79853), t127978, uint32_t(4)); }); });
(void)({ const Value t127979 = P15_58999; ({ const Value t127980[] = {({ const Value t127981[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box5_806, undefined, t127981, uint32_t(5)); }), TX(70)}; invoke(t127979, NM(116), SITE(79854), t127980, uint32_t(2)); }); });
(void)({ const Value t127982 = P15_58999; ({ const Value t127983[] = {({ const Value t127984[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t127984, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t127982, NM(116), SITE(79855), t127983, uint32_t(2)); }); });
for (Walk t127985(listed({Value(33.6), Value(48.4)})); t127985.next();) { Value x_59002 = t127985.now();
{
(void)({ const Value t127986 = P15_58999; ({ const Value t127987[] = {({ const Value t127988[] = {x_59002, Value((-35.6)), Value(1.7)}; call(G.ell_805, undefined, t127988, uint32_t(3)); }), TX(152)}; invoke(t127986, NM(116), SITE(79856), t127987, uint32_t(2)); }); });
(void)({ const Value t127989 = P15_58999; ({ const Value t127990[] = {({ const Value t127991[] = {x_59002, Value((-35.6)), Value(0.8)}; call(G.ell_805, undefined, t127991, uint32_t(3)); }), TX(129)}; invoke(t127989, NM(116), SITE(79857), t127990, uint32_t(2)); }); });
}
}
(void)({ const Value t127992 = P15_58999; ({ const Value t127993[] = {({ const Value t127994[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box5_806, undefined, t127994, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t127992, NM(116), SITE(79858), t127993, uint32_t(3)); }); });
{ double x_59003 = 34.6;
for (; (x_59003 < 48.0); (void)(x_59003 = (x_59003 + 1.6))) {
(void)({ const Value t127996 = P15_58999; ({ const Value t127997[] = {glue({TX(89), Value(x_59003), TX(9296)}), Value(0.4), TX(129), Value(0.6)}; invoke(t127996, NM(117), SITE(79859), t127997, uint32_t(4)); }); });
} }
(void)({ const Value t127998[] = {P15_58999, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror_811, undefined, t127998, uint32_t(5)); });
return undefined;
}
// side3 29790
Value w8925(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59227 = c[0]; Value d_59228 = c[1]; Value x02_59229 = c[2]; Value x12_59230 = c[3]; Value stops2_59231 = c[4]; 
(void)({ const Value t129174 = P15_59227; ({ const Value t129175[] = {d_59228, x02_59229, x12_59230, stops2_59231}; invoke(t129174, NM(131), SITE(80338), t129175, uint32_t(4)); }); });
(void)({ const Value t129176 = P15_59227; ({ const Value t129177[] = {({ const Value t129178[] = {d_59228}; call(G.mir_842, undefined, t129178, uint32_t(1)); }), Value((-num(x02_59229))), Value((-num(x12_59230))), stops2_59231}; invoke(t129176, NM(131), SITE(80339), t129177, uint32_t(4)); }); });
return undefined;
}
// cell 31514
Value w8992(const Call& c) { (void)c;     Value t_59624 = c[0]; 
return Value(!truthy(get(t_59624, NM(2532), SITE(81493))));
}
// front 32568
Value w9036(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59948 = c[0]; 
Value D11_59949 = ({ const Value t133927[] = {G.F40_881}; call(G.sym_803, undefined, t133927, uint32_t(1)); }); Value Q6_59950 = TX(10462);
(void)({ const Value t133928 = P15_59948; ({ const Value t133929[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t133928, NM(150), SITE(82193), t133929, uint32_t(3)); }); });
(void)({ const Value t133930[] = {P15_59948, Value(116.0), Value(13.0), Value(24.0)}; call(G.under2_809, undefined, t133930, uint32_t(4)); });
(void)({ const Value t133931 = P15_59948; ({ const Value t133932[] = {Q6_59950, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t133931, NM(129), SITE(82194), t133932, uint32_t(2)); }); });
(void)({ const Value t133933 = P15_59948; ({ const Value t133934[] = {D11_59949}; invoke(t133933, NM(116), SITE(82195), t133934, uint32_t(1)); }); });
(void)({ const Value t133935[] = {P15_59948, D11_59949, Value(88.0), Value(22.0), Value(141.6)}; call(G.round6_807, undefined, t133935, uint32_t(5)); });
(void)({ const Value t133936 = P15_59948; ({ const Value t133937[] = {Q6_59950, Value(0.3), TX(123), Value(0.7)}; invoke(t133936, NM(128), SITE(82196), t133937, uint32_t(4)); }); });
Value W9_59951 = TX(10479);
(void)({ const Value t133938[] = {P15_59948, W9_59951, TX(10480), Value(96.0), Value(134.0)}; call(G.pane3_810, undefined, t133938, uint32_t(5)); });
(void)({ const Value t133939 = P15_59948; ({ const Value t133940[] = {TX(10481), Value(1.0), TX(70)}; invoke(t133939, NM(117), SITE(82197), t133940, uint32_t(3)); }); });
(void)({ const Value t133941 = P15_59948; ({ const Value t133942[] = {({ const Value t133943[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_805, undefined, t133943, uint32_t(3)); }), TX(70)}; invoke(t133941, NM(116), SITE(82198), t133942, uint32_t(2)); }); });
(void)({ const Value t133944 = P15_59948; ({ const Value t133945[] = {({ const Value t133946[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_805, undefined, t133946, uint32_t(3)); }), TX(70)}; invoke(t133944, NM(116), SITE(82199), t133945, uint32_t(2)); }); });
Value N8_59952 = TX(10482);
(void)({ const Value t133947 = P15_59948; ({ const Value t133948[] = {N8_59952, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133947, NM(127), SITE(82200), t133948, uint32_t(4)); }); });
(void)({ const Value t133949 = P15_59948; ({ const Value t133950[] = {TX(10483), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.6), TX(281), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t133949, NM(135), SITE(82201), t133950, uint32_t(4)); }); });
(void)({ const Value t133951 = P15_59948; ({ const Value t133952[] = {TX(10484), Value(0.45), TX(113), Value(0.65)}; invoke(t133951, NM(128), SITE(82202), t133952, uint32_t(4)); }); });
(void)({ const Value t133953 = P15_59948; ({ const Value t133954[] = {TX(10485), Value(0.5), TX(123), Value(0.8)}; invoke(t133953, NM(128), SITE(82203), t133954, uint32_t(4)); }); });
(void)({ const Value t133955 = P15_59948; ({ const Value t133956[] = {TX(10486), Value(0.45), TX(123), Value(0.7)}; invoke(t133955, NM(117), SITE(82204), t133956, uint32_t(4)); }); });
(void)({ const Value t133957 = P15_59948; ({ const Value t133958[] = {TX(10487), Value(0.5), TX(123), Value(0.8)}; invoke(t133957, NM(128), SITE(82205), t133958, uint32_t(4)); }); });
Value G22_59953 = TX(10488);
(void)({ const Value t133959 = P15_59948; ({ const Value t133960[] = {TX(10489), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t133959, NM(127), SITE(82206), t133960, uint32_t(4)); }); });
(void)({ const Value t133961 = P15_59948; ({ const Value t133962[] = {G22_59953, TX(116)}; invoke(t133961, NM(116), SITE(82207), t133962, uint32_t(2)); }); });
(void)({ const Value t133963 = P15_59948; ({ const Value t133964[] = {G22_59953, Value(0.4), TX(123), Value(0.8)}; invoke(t133963, NM(117), SITE(82208), t133964, uint32_t(4)); }); });
Value V5_59954 = TX(10490);
(void)({ const Value t133965 = P15_59948; ({ const Value t133966[] = {V5_59954, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t133965, NM(116), SITE(82209), t133966, uint32_t(2)); }); });
{ double x_59958 = (-26.0);
for (; (x_59958 < 27.0); (void)(x_59958 = (x_59958 + 2.2))) {
(void)({ const Value t133968 = P15_59948; ({ const Value t133969[] = {glue({TX(89), Value((x_59958 * 0.98)), TX(10491), Value((x_59958 * 1.05)), TX(9253)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t133968, NM(117), SITE(82210), t133969, uint32_t(4)); }); });
} }
(void)({ const Value t133970 = P15_59948; ({ const Value t133971[] = {TX(10492), Value(1.7), TX(116)}; invoke(t133970, NM(117), SITE(82211), t133971, uint32_t(3)); }); });
(void)({ const Value t133972 = P15_59948; ({ const Value t133973[] = {({ const Value t133974[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t133974, uint32_t(5)); }), TX(116)}; invoke(t133972, NM(116), SITE(82212), t133973, uint32_t(2)); }); });
(void)({ const Value t133975 = P15_59948; ({ const Value t133976[] = {({ const Value t133977[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box5_806, undefined, t133977, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t133975, NM(116), SITE(82213), t133976, uint32_t(2)); }); });
(void)({ const Value t133978 = P15_59948; ({ const Value t133979[] = {({ const Value t133980[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t133980, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133978, NM(117), SITE(82214), t133979, uint32_t(4)); }); });
Value L5_59955 = TX(10493);
(void)({ const Value t133981 = P15_59948; ({ const Value t133982[] = {L5_59955, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t133981, NM(129), SITE(82215), t133982, uint32_t(2)); }); });
(void)({ const Value t133983 = P15_59948; ({ const Value t133984[] = {TX(10494), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t133983, NM(129), SITE(82216), t133984, uint32_t(2)); }); });
(void)({ const Value t133985 = P15_59948; ({ const Value t133986[] = {TX(7020), ({ const Value t133987[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box5_806, undefined, t133987, uint32_t(5)); })}; invoke(t133985, NM(133), SITE(82217), t133986, uint32_t(2)); }); });
(void)({ const Value t133988 = P15_59948; ({ const Value t133989[] = {TX(117), ({ const Value t133990[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box5_806, undefined, t133990, uint32_t(5)); })}; invoke(t133988, NM(133), SITE(82218), t133989, uint32_t(2)); }); });
(void)({ const Value t133991 = P15_59948; ({ const Value t133992[] = {({ const Value t133993[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_805, undefined, t133993, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t133991, NM(129), SITE(82219), t133992, uint32_t(3)); }); });
{ double x_59959 = 36.6;
for (; (x_59959 < 66.0); (void)(x_59959 = (x_59959 + 1.5))) {
(void)({ const Value t133995 = P15_59948; ({ const Value t133996[] = {glue({TX(89), Value(x_59959), TX(10495), Value(x_59959), TX(10496)}), Value(0.18), TX(129), Value(0.5)}; invoke(t133995, NM(128), SITE(82220), t133996, uint32_t(4)); }); });
} }
(void)({ const Value t133997 = P15_59948; ({ const Value t133998[] = {TX(143), TX(10497), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t133997, NM(133), SITE(82221), t133998, uint32_t(3)); }); });
(void)({ const Value t133999 = P15_59948; ({ const Value t134000[] = {TX(10498), Value(0.5), TX(70), Value(0.8)}; invoke(t133999, NM(128), SITE(82222), t134000, uint32_t(4)); }); });
(void)({ const Value t134001 = P15_59948; ({ const Value t134002[] = {L5_59955, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134001, NM(135), SITE(82223), t134002, uint32_t(4)); }); });
(void)({ const Value t134003 = P15_59948; ({ const Value t134004[] = {L5_59955, Value(0.5), TX(123), Value(0.85)}; invoke(t134003, NM(128), SITE(82224), t134004, uint32_t(4)); }); });
(void)({ const Value t134005 = P15_59948; ({ const Value t134006[] = {TX(10499), Value(0.4), TX(123), Value(0.5)}; invoke(t134005, NM(128), SITE(82225), t134006, uint32_t(4)); }); });
Value U2_59956 = TX(10500);
(void)({ const Value t134007 = P15_59948; ({ const Value t134008[] = {U2_59956, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t134007, NM(116), SITE(82226), t134008, uint32_t(2)); }); });
(void)({ const Value t134009 = P15_59948; ({ const Value t134010[] = {U2_59956, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t134009, NM(127), SITE(82227), t134010, uint32_t(4)); }); });
(void)({ const Value t134011 = P15_59948; ({ const Value t134012[] = {U2_59956, Value(0.4), TX(123), Value(0.8)}; invoke(t134011, NM(117), SITE(82228), t134012, uint32_t(4)); }); });
(void)({ const Value t134013 = P15_59948; ({ const Value t134014[] = {TX(10501), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t134013, NM(127), SITE(82229), t134014, uint32_t(4)); }); });
(void)({ const Value t134015 = P15_59948; ({ const Value t134016[] = {TX(10502), Value(0.35), TX(123), Value(0.4)}; invoke(t134015, NM(117), SITE(82230), t134016, uint32_t(4)); }); });
(void)({ const Value t134017 = P15_59948; ({ const Value t134018[] = {({ const Value t134019[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box5_806, undefined, t134019, uint32_t(5)); }), TX(70)}; invoke(t134017, NM(116), SITE(82231), t134018, uint32_t(2)); }); });
{ double y_59960 = 30.0;
for (; (y_59960 < 36.0); (void)(y_59960 = (y_59960 + 1.4))) {
(void)({ const Value t134021 = P15_59948; ({ const Value t134022[] = {glue({TX(9346), Value(y_59960), TX(10503), Value(y_59960)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t134021, NM(117), SITE(82232), t134022, uint32_t(4)); }); });
} }
Value O2_59957 = TX(10504);
(void)({ const Value t134023 = P15_59948; ({ const Value t134024[] = {O2_59957, TX(70)}; invoke(t134023, NM(129), SITE(82233), t134024, uint32_t(2)); }); });
(void)({ const Value t134025 = P15_59948; ({ const Value t134026[] = {O2_59957, Value(0.45), TX(123), Value(0.7)}; invoke(t134025, NM(128), SITE(82234), t134026, uint32_t(4)); }); });
(void)({ const Value t134027 = P15_59948; ({ const Value t134028[] = {({ const Value t134029[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box5_806, undefined, t134029, uint32_t(5)); }), TX(116)}; invoke(t134027, NM(129), SITE(82235), t134028, uint32_t(2)); }); });
(void)({ const Value t134030 = P15_59948; ({ const Value t134031[] = {TX(7020), ({ const Value t134032[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box5_806, undefined, t134032, uint32_t(5)); })}; invoke(t134030, NM(133), SITE(82236), t134031, uint32_t(2)); }); });
{ double y_59961 = 30.2;
for (; (y_59961 < 36.0); (void)(y_59961 = (y_59961 + 1.4))) {
(void)({ const Value t134034 = P15_59948; ({ const Value t134035[] = {glue({TX(10505), Value(y_59961), TX(10506), Value(y_59961)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t134034, NM(128), SITE(82237), t134035, uint32_t(4)); }); });
} }
(void)({ const Value t134036 = P15_59948; ({ const Value t134037[] = {TX(10507), Value(0.5), TX(123), Value(0.6)}; invoke(t134036, NM(117), SITE(82238), t134037, uint32_t(4)); }); });
(void)({ const Value t134038 = P15_59948; ({ const Value t134039[] = {TX(10508), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t134038, NM(127), SITE(82239), t134039, uint32_t(4)); }); });
(void)({ const Value t134040 = P15_59948; ({ const Value t134041[] = {({ const Value t134042[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t134042, uint32_t(5)); }), TX(70)}; invoke(t134040, NM(116), SITE(82240), t134041, uint32_t(2)); }); });
(void)({ const Value t134043 = P15_59948; ({ const Value t134044[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t134043, NM(136), SITE(82241), t134044, uint32_t(4)); }); });
(void)({ const Value t134045 = P15_59948; ({ const Value t134046[] = {({ const Value t134047[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_805, undefined, t134047, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t134045, NM(129), SITE(82242), t134046, uint32_t(2)); }); });
return undefined;
}
// bonnet 33307
Value w9058(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60151 = c[0]; 
Value d_60152 = ({ const Value t135213[] = {TX(10718)}; call(G.shut_739, undefined, t135213, uint32_t(1)); });
(void)({ const Value t135214 = P15_60151; ({ const Value t135215[] = {d_60152}; invoke(t135214, NM(116), SITE(82686), t135215, uint32_t(1)); }); });
(void)({ const Value t135216 = P15_60151; ({ const Value t135217[] = {d_60152, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135216, NM(127), SITE(82687), t135217, uint32_t(4)); }); });
for (Walk t135218(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t135218.next();) { const Value t135219 = listOf(t135218.now()); Value a2_60153 = element(t135219, 0.0); Value b_60154 = element(t135219, 1.0); Value c2_60155 = element(t135219, 2.0); Value e_60156 = element(t135219, 3.0);
{
(void)({ const Value t135220 = P15_60151; ({ const Value t135221[] = {({ const Value t135222[] = {glue({a2_60153, TX(10719), b_60154, TX(10720), e_60156, TX(10721), c2_60155, TX(10722)})}; call(G.shut_739, undefined, t135222, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135220, NM(116), SITE(82688), t135221, uint32_t(2)); }); });
(void)({ const Value t135223 = P15_60151; ({ const Value t135224[] = {glue({TX(89), add(a2_60153, Value(2.0)), TX(10723), Value((num(b_60154) - 1.0)), TX(10724), add(a2_60153, Value(3.0)), TX(10725), Value((num(b_60154) - 2.0)), TX(10726)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135223, NM(117), SITE(82689), t135224, uint32_t(4)); }); });
}
}
(void)({ const Value t135225 = P15_60151; ({ const Value t135226[] = {({ const Value t135227[] = {TX(10727)}; call(G.run2_740, undefined, t135227, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t135225, NM(117), SITE(82690), t135226, uint32_t(4)); }); });
return undefined;
}
// draw 33696
Value w9077(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60212 = c[0]; 
(void)({ const Value t136007[] = {P15_60212, Value(3.4), Value(25.0)}; call(G.stalks_751, undefined, t136007, uint32_t(3)); });
Value c2_60213 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t136008(listed({Value((-1.0)), Value(1.0)})); t136008.next();) { Value k_60215 = t136008.now();
{
(void)({ const Value t136009[] = {P15_60212, listed({listed({Value((num(k_60215) * 4.0)), Value(2.4)}), listed({Value((num(k_60215) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_60213}; call(G.spoke2_749, undefined, t136009, uint32_t(5)); });
(void)({ const Value t136010 = P15_60212; ({ const Value t136011[] = {glue({TX(89), Value((num(k_60215) * 8.0)), TX(10870), Value((num(k_60215) * 16.4)), TX(10871)}), Value(0.4), TX(92), Value(0.25)}; invoke(t136010, NM(117), SITE(82960), t136011, uint32_t(4)); }); });
}
}
(void)({ const Value t136012[] = {P15_60212, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_60213}; call(G.spoke2_749, undefined, t136012, uint32_t(5)); });
(void)({ const Value t136013[] = {P15_60212, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim_748, undefined, t136013, uint32_t(4)); });
Value h4_60214 = ({ const Value t136014[] = {TX(10872)}; call(G.half_737, undefined, t136014, uint32_t(1)); });
(void)({ const Value t136015 = P15_60212; ({ const Value t136016[] = {h4_60214, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t136015, NM(127), SITE(82961), t136016, uint32_t(4)); }); });
(void)({ const Value t136017 = P15_60212; ({ const Value t136018[] = {h4_60214, Value(0.45), TX(70), Value(0.8)}; invoke(t136017, NM(117), SITE(82962), t136018, uint32_t(4)); }); });
(void)({ const Value t136019 = P15_60212; ({ const Value t136020[] = {({ const Value t136021[] = {TX(10873)}; call(G.half_737, undefined, t136021, uint32_t(1)); }), Value(0.3), TX(70), Value(0.5)}; invoke(t136019, NM(117), SITE(82963), t136020, uint32_t(4)); }); });
return undefined;
}
// jets 35134
Value w9142(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60657 = c[0]; Value x_60658 = c[1]; Value y_60659 = c[2]; 
return ({ const Value t138756 = P15_60657; ({ const Value t138757[] = {({ const Value t138758[] = {Value((num(x_60658) - 1.4)), Value((num(y_60659) - 0.8)), add(x_60658, Value(1.4)), add(y_60659, Value(0.8)), Value(0.5)}; call(G.box6_932, undefined, t138758, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t138756, NM(129), SITE(83922), t138757, uint32_t(3)); }); });
}
// draw 35474
Value w9188(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60898 = c[0]; Value L5_60899 = c[1]; Value X_60900 = c[2]; 
const Value t139321 = listOf(({ const Value t139320[] = {P15_60898, L5_60899, X_60900, made(SHAPE(1477), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139320, uint32_t(4)); })); Value x_60901 = element(t139321, 0.0); Value y_60902 = element(t139321, 1.0);
(void)({ const Value t139322[] = {P15_60898, ({ const Value t139323[] = {Value((num(x_60901) * 0.62)), Value(0.0), Value((num(x_60901) * 0.5)), Value((num(y_60902) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139323, uint32_t(5)); }), Value(0.0), y_60902, Value(0.08)}; call(G.raise_929, undefined, t139322, uint32_t(5)); });
(void)({ const Value t139324[] = {P15_60898, ({ const Value t139325[] = {Value((num(x_60901) * 0.62)), Value(0.0), Value((num(x_60901) * 0.5)), Value((num(y_60902) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139325, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_928, undefined, t139324, uint32_t(4)); });
Value q2_60903 = ({ const Value t139326[] = {Value((num(L5_60899) - 28.0))}; call(X_60900, undefined, t139326, uint32_t(1)); });
(void)({ const Value t139327[] = {P15_60898, Value((num(q2_60903) * 0.84)), Value((num(q2_60903) * 0.76)), Value(0.0), add(L5_60899, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139327, uint32_t(8)); });
(void)({ const Value t139328[] = {P15_60898, Value((num(q2_60903) * 0.54)), Value((num(q2_60903) * 0.86)), Value((num(L5_60899) - 44.0)), Value((num(L5_60899) - 13.0))}; call(G.lid3_933, undefined, t139328, uint32_t(5)); });
return undefined;
}
// ln 35756
Value w9251(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61195 = c[0]; 
return ({ const Value t139882[] = {({ const Value t139883 = a2_61195; ({ const Value t139884[] = {Value(function(w9252, "", 1, {self}, 2))}; invoke(t139883, NM(16), SITE(84189), t139884, uint32_t(1)); }); }), Value(false)}; call(G.curve2_949, undefined, t139882, uint32_t(2)); });
}
// sail 35779
Value w9253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61199 = c[0]; Value b_61200 = c[1]; Value t139886 = c[2]; if (t139886.undef()) t139886 = TX(119); Value col_61201 = t139886; 
const Value t139888 = listOf(({ const Value t139887 = get(get(self, NM(806), SITE(84191)), NM(62), SITE(84192)); truthy(t139887) ? t139887 : listed({Value(9.0)}); })); Value wf_61202 = element(t139888, 0.0); double u_61203 = (num(add(element(get(get(self, NM(806), SITE(84193)), NM(191), SITE(84194)), 0.0), wf_61202)) - 0.5); Value fr_61204 = (truthy(get(get(self, NM(806), SITE(84197)), NM(386), SITE(84198))) ? element(get(get(self, NM(806), SITE(84195)), NM(386), SITE(84196)), 0.0) : Value(0.0)); double t_61205 = (num(b_61200) / ({ Value t139889 = element(get(get(self, NM(806), SITE(84199)), NM(13), SITE(84200)), 1.0); (num(t139889) - num(element(get(get(self, NM(806), SITE(84201)), NM(191), SITE(84202)), 1.0))); })); Value e_61206 = ({ const Value t139890 = self; ({ const Value t139891[] = {Value(t_61205), Value(1.0)}; invoke(t139890, NM(1071), SITE(84203), t139891, uint32_t(2)); }); }); Value q2_61207 = listed({listed({Value((num(add(Value(u_61203), fr_61204)) - 4.0)), Value((num(({ const Value t139892 = self; ({ const Value t139893[] = {Value((num(add(Value(u_61203), fr_61204)) - 4.0))}; invoke(t139892, NM(13), SITE(84204), t139893, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_61203), fr_61204), a2_61199), Value((num(({ const Value t139894 = self; ({ const Value t139895[] = {add(add(Value(u_61203), fr_61204), a2_61199)}; invoke(t139894, NM(13), SITE(84205), t139895, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_61206, 0.0), fr_61204), Value(0.3)), element(e_61206, 1.0), Value(true)}), listed({Value((num(add(element(e_61206, 0.0), fr_61204)) - 4.0)), element(e_61206, 1.0), Value(true)})}); Value d_61208 = ({ const Value t139896 = self; ({ const Value t139897[] = {q2_61207}; invoke(t139896, NM(124), SITE(84206), t139897, uint32_t(1)); }); });
(void)({ const Value t139898 = get(self, NM(876), SITE(84207)); ({ const Value t139899[] = {d_61208, col_61201}; invoke(t139898, NM(116), SITE(84208), t139899, uint32_t(2)); }); });
(void)({ const Value t139900 = get(self, NM(876), SITE(84209)); ({ const Value t139901[] = {d_61208, Value((num(get(self, NM(103), SITE(84210))) * u_61203)), Value(({ Value t139902 = get(self, NM(103), SITE(84211)); (num(t139902) * num(add(Value(u_61203), a2_61199))); })), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t139900, NM(131), SITE(84212), t139901, uint32_t(4)); }); });
(void)({ const Value t139903 = get(self, NM(876), SITE(84213)); ({ const Value t139904[] = {d_61208, Value(0.35), TX(70), Value(0.8)}; invoke(t139903, NM(117), SITE(84214), t139904, uint32_t(4)); }); });
return undefined;
}
// lookOf 37812
Value w9399(const Call& c) { Globals& G = *now_; (void)c;     Value w_61719 = c[0]; Value X_61720 = c[1]; 
Value M7_61721 = ({ const Value t142110 = w_61719; Value t142109 = get(t142110, NM(783), SITE(85314)); if (!truthy(t142109)) { t142109 = construct(global(NM(679), SITE(85316)), nullptr, uint32_t(0)); set(t142110, NM(783), t142109, SITE(85315)); } t142109; }); Value q2_61722 = ({ const Value t142111 = w_61719; ({ const Value t142112[] = {X_61720}; invoke(t142111, NM(480), SITE(85317), t142112, uint32_t(1)); }); }); Value key7_61723 = get(q2_61722, NM(486), SITE(85318));
Value e_61724 = ({ const Value t142113 = M7_61721; ({ const Value t142114[] = {key7_61723}; invoke(t142113, NM(75), SITE(85319), t142114, uint32_t(1)); }); });
if (!truthy(e_61724)) {
{
Value a2_61725 = get(({ const Value t142115 = w_61719; ({ const Value t142116[] = {Value((num(get(q2_61722, NM(486), SITE(85320))) - 5.0))}; invoke(t142115, NM(480), SITE(85321), t142116, uint32_t(1)); }); }), NM(329), SITE(85322)); Value b_61726 = get(({ const Value t142117 = w_61719; ({ const Value t142118[] = {add(get(q2_61722, NM(101), SITE(85323)), Value(5.0))}; invoke(t142117, NM(480), SITE(85324), t142118, uint32_t(1)); }); }), NM(329), SITE(85325));
(void)({ const Value t142119 = M7_61721; ({ const Value t142120[] = {key7_61723, (e_61724 = made(SHAPE(1508), {get(get(q2_61722, NM(329), SITE(85326)), NM(256), SITE(85327)), ({ Value t142121 = get(q2_61722, NM(486), SITE(85328)); add(t142121, Value((truthy(get(a2_61725, NM(256), SITE(85329))) ? 0.0 : G.OPEN_1024))); }), Value(({ Value t142122 = get(q2_61722, NM(101), SITE(85330)); (num(t142122) - (truthy(get(b_61726, NM(256), SITE(85331))) ? 0.0 : G.OPEN_1024)); })), get(q2_61722, NM(486), SITE(85332)), get(q2_61722, NM(101), SITE(85333)), Value((num(({ Value t142123 = get(q2_61722, NM(486), SITE(85334)); add(t142123, get(q2_61722, NM(101), SITE(85335))); })) / 2.0)), get(q2_61722, NM(329), SITE(85336)), get(get(q2_61722, NM(329), SITE(85337)), NM(1244), SITE(85338)), Value(!!truthy(get(a2_61725, NM(256), SITE(85339)))), Value(!!truthy(get(b_61726, NM(256), SITE(85340))))}))}; invoke(t142119, NM(76), SITE(85341), t142120, uint32_t(2)); }); });
if (less(get(M7_61721, NM(111), SITE(85342)), Value(60.0), 1)) {
(void)({ const Value t142124 = M7_61721; ({ const Value t142125[] = {get(({ const Value t142127 = ({ const Value t142126 = M7_61721; invoke(t142126, NM(112), SITE(85343), nullptr, uint32_t(0)); }); invoke(t142127, NM(113), SITE(85344), nullptr, uint32_t(0)); }), NM(114), SITE(85345))}; invoke(t142124, NM(115), SITE(85346), t142125, uint32_t(1)); }); });
}
}
}
return ((less(X_61720, get(e_61724, NM(60), SITE(85347)), 1) && less(X_61720, get(e_61724, NM(129), SITE(85348)), 0)) ? e_61724 : null);
}
// beginPath 38246
Value w9417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has2_1068 = (G.held_1069 = false));
(void)(G.x0_1056 = (G.y0_1057 = Value(1000000000.0)));
(void)(G.x1_1058 = (G.y1_1059 = Value((-1000000000.0))));
(void)({ const Value t142195 = get(G.P_1053, NM(119), SITE(85407)); ({ const Value t142196[] = {self}; invoke(t142195, NM(516), SITE(85408), t142196, uint32_t(1)); }); });
return undefined;
}
// n 38943
Value w9512(const Call& c) { (void)c;     Value r4_62210 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t142919[] = {Value(4.0)}; call(r4_62210, undefined, t142919, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// function 40810
Value w9620(const Call& c) { (void)c;   const double X_62797 = num(c.fn->held_()[0]);  Value q2_62799 = c[0]; 
return Value(((equal(get(q2_62799, NM(83), SITE(86925)), TX(492)) && (X_62797 > (num(get(q2_62799, NM(103), SITE(86926))) - 40.0))) && less(Value(X_62797), add(get(q2_62799, NM(101), SITE(86927)), Value(40.0)), 0)));
}
// apse 41103
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62921 = c[0]; Value a2_62922 = c[1]; Value w_62923 = c[2]; Value h4_62924 = c[3]; Value q2_62925 = c[4]; Value roof6_62926 = c[5]; Value s2_62927 = c[6]; 
(void)({ const Value t144370 = P15_62921; ({ const Value t144371[] = {a2_62922, Value((-2.0)), w_62923, add(h4_62924, Value(2.0)), q2_62925}; invoke(t144370, NM(570), SITE(87023), t144371, uint32_t(5)); }); });
(void)({ const Value t144372 = P15_62921; ({ const Value t144373[] = {listed({listed({Value((num(a2_62922) - 0.4)), Value((num(h4_62924) - 0.2))}), listed({add(a2_62922, Value((num(w_62923) * 0.2))), add(h4_62924, Value((num(w_62923) * 0.26)))}), listed({add(a2_62922, Value((num(w_62923) / 2.0))), add(h4_62924, Value((num(w_62923) * 0.36)))}), listed({add(a2_62922, Value((num(w_62923) * 0.8))), add(h4_62924, Value((num(w_62923) * 0.26)))}), listed({add(add(a2_62922, w_62923), Value(0.4)), Value((num(h4_62924) - 0.2))})}), ({ const Value t144374 = P15_62921; ({ const Value t144375[] = {roof6_62926}; invoke(t144374, NM(565), SITE(87024), t144375, uint32_t(1)); }); })}; invoke(t144372, NM(562), SITE(87025), t144373, uint32_t(2)); }); });
(void)({ const Value t144376[] = {P15_62921, add(a2_62922, Value((num(w_62923) * 0.2))), Value((num(h4_62924) * 0.42)), Value(2.0), Value((num(w_62923) * 0.36)), Value((num(w_62923) * 0.18)), Value((num(h4_62924) * 0.36)), s2_62927}; call(G.win_1219, undefined, t144376, uint32_t(8)); });
return undefined;
}
// draw 41287
Value w9657(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62998 = c[0]; Value r4_62999 = c[1]; Value s2_63000 = c[2]; 
(void)({ const Value t144676 = P15_62998; ({ const Value t144677[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_1212}; invoke(t144676, NM(570), SITE(87147), t144677, uint32_t(5)); }); });
(void)({ const Value t144678 = P15_62998; ({ const Value t144679[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t144680 = P15_62998; ({ const Value t144681[] = {G.COPPER_1214}; invoke(t144680, NM(565), SITE(87148), t144681, uint32_t(1)); }); })}; invoke(t144678, NM(562), SITE(87149), t144679, uint32_t(2)); }); });
(void)({ const Value t144682 = P15_62998; ({ const Value t144683[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_63000, made(SHAPE(510), {Value(1.0), Value(0.3)})}; invoke(t144682, NM(569), SITE(87150), t144683, uint32_t(10)); }); });
(void)({ const Value t144684 = P15_62998; ({ const Value t144685[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_1212}; invoke(t144684, NM(570), SITE(87151), t144685, uint32_t(5)); }); });
(void)({ const Value t144686 = P15_62998; ({ const Value t144687[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_63000, Value(1.0)), made(SHAPE(510), {Value(1.0), Value(0.3)})}; invoke(t144686, NM(569), SITE(87152), t144687, uint32_t(10)); }); });
Value l_63001 = Value(array());
{ double e_63002 = 0.0;
for (; (e_63002 <= 10.0); (e_63002 = (e_63002 + 1.0))) {
{
double t_63003 = (M_PI * (1.0 - (e_63002 / 10.0)));
(void)({ const Value t144689 = l_63001; ({ const Value t144690[] = {listed({Value((20.0 + (12.5 * std::cos(t_63003)))), Value((24.3 + (7.6 * std::sin(t_63003))))})}; invoke(t144689, NM(2), SITE(87153), t144690, uint32_t(1)); }); });
}
} }
(void)({ const Value t144691 = P15_62998; ({ const Value t144692[] = {l_63001, ({ const Value t144693 = P15_62998; ({ const Value t144694[] = {G.COPPER_1214}; invoke(t144693, NM(565), SITE(87154), t144694, uint32_t(1)); }); })}; invoke(t144691, NM(562), SITE(87155), t144692, uint32_t(2)); }); });
(void)({ const Value t144695 = P15_62998; ({ const Value t144696[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_1212}; invoke(t144695, NM(476), SITE(87156), t144696, uint32_t(5)); }); });
(void)({ const Value t144697[] = {P15_62998, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_1214, Value(0.2)}; call(G.tri_1218, undefined, t144697, uint32_t(7)); });
(void)({ const Value t144698[] = {P15_62998, Value(20.0), Value(36.0)}; call(G.cross2_1220, undefined, t144698, uint32_t(3)); });
(void)({ const Value t144699 = P15_62998; ({ const Value t144700[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_1212}; invoke(t144699, NM(476), SITE(87157), t144700, uint32_t(5)); }); });
(void)({ const Value t144701 = P15_62998; ({ const Value t144702[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_1212}; invoke(t144701, NM(562), SITE(87158), t144702, uint32_t(2)); }); });
for (Walk t144703(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t144703.next();) { Value a2_63004 = t144703.now();
(void)({ const Value t144704 = P15_62998; ({ const Value t144705[] = {a2_63004, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t144704, NM(570), SITE(87159), t144705, uint32_t(5)); }); });
}
(void)({ const Value t144706 = P15_62998; ({ const Value t144707[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t144706, NM(476), SITE(87160), t144707, uint32_t(5)); }); });
return undefined;
}
// far 42137
Value w9744(const Call& c) { Globals& G = *now_; (void)c;     Value x_63429 = c[0]; 
return (less(x_63429, Value((-10.4)), 0) ? ({ const Value t145766[] = {Value(5.7), Value(19.4), Value((num(add(x_63429, Value(19.0))) / 8.6))}; call(G.mix3_265, undefined, t145766, uint32_t(3)); }) : Value(19.4));
}
// shop 42523
Value w9822(const Call& c) { (void)c;     Value K2_63733 = c[0]; Value i_63734 = c[1]; Value B14_63735 = c[2]; Value T6_63736 = c[3]; 
Value P15_63737 = get(T6_63736, NM(876), SITE(88389)); const Value t146631 = K2_63733; needObject(t146631); Value L5_63738 = get(t146631, NM(207), SITE(88390));
(void)({ const Value t146632 = B14_63735; ({ const Value t146633[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.6), ({ const Value t146634[] = {listed({Value(228.0), Value(228.0), Value(222.0)})}; call(P15_63737, undefined, t146634, uint32_t(1)); })}; invoke(t146632, NM(120), SITE(88391), t146633, uint32_t(5)); }); });
(void)({ const Value t146635 = B14_63735; ({ const Value t146636[] = {Value((-9.2)), Value(3.45), Value(23.4), Value(1.2), ({ const Value t146637 = K2_63733; ({ const Value t146638[] = {({ const Value t146639 = K2_63733; ({ const Value t146640[] = {({ const Value t146641[] = {get(T6_63736, NM(1079), SITE(88392))}; call(P15_63737, undefined, t146641, uint32_t(1)); }), get(T6_63736, NM(1079), SITE(88393)), Value((0.6 * num(get(L5_63738, NM(65), SITE(88394)))))}; invoke(t146639, NM(556), SITE(88395), t146640, uint32_t(3)); }); })}; invoke(t146637, NM(555), SITE(88396), t146638, uint32_t(1)); }); })}; invoke(t146635, NM(120), SITE(88397), t146636, uint32_t(5)); }); });
(void)({ const Value t146642 = T6_63736; ({ const Value t146643[] = {B14_63735}; invoke(t146642, NM(673), SITE(88398), t146643, uint32_t(1)); }); });
(void)({ const Value t146644 = B14_63735; ({ const Value t146645[] = {TX(549), Value((-5.4)), Value(3.72), Value(0.8), ({ const Value t146646 = K2_63733; ({ const Value t146647[] = {(less(get(L5_63738, NM(65), SITE(88399)), Value(0.3), 1) ? listed({Value(255.0), Value(250.0), Value(236.0)}) : ({ const Value t146648[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(P15_63737, undefined, t146648, uint32_t(1)); }))}; invoke(t146646, NM(555), SITE(88400), t146647, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146644, NM(39), SITE(88401), t146645, uint32_t(7)); }); });
return undefined;
}
// function 42989
Value w9855(const Call& c) { (void)c;   const Value c2_63893 = c.fn->held_()[0]; const Value X_63897 = c.fn->held_()[1]; const Value m3_63896 = c.fn->held_()[2]; const Value y_63898 = c.fn->held_()[3];  const Value t147062 = listOf(c[0]); Value a2_63910 = element(t147062, 0.0); Value b_63911 = element(t147062, 1.0); Value e_63912 = c[1]; 
return ({ const Value t147063 = c2_63893; const Value t147064 = element(t147063, (truthy(e_63912) ? TX(257) : TX(258))); ({ const Value t147065[] = {add(X_63897, Value((num(a2_63910) * num(m3_63896)))), Value((num(y_63898) - (num(b_63911) * num(m3_63896))))}; call(t147064, t147063, t147065, uint32_t(2)); }); });
}
// function 43244
Value w9893(const Call& c) { (void)c;   const Value K2_64089 = c.fn->held_()[0]; const Value i_64090 = c.fn->held_()[1]; const double w_64100 = num(c.fn->held_()[2]);  Value a2_64122 = c[0]; 
return Value((f9889(a2_64122, K2_64089, i_64090, w_64100) - 1.5));
}
// ibex 43576
Value w9908(const Call& c) { (void)c;     Value K2_64221 = c[0]; Value q2_64222 = c[1]; 
(void)({ const Value t147819 = K2_64221; ({ const Value t147820[] = {q2_64222, TX(934), made(SHAPE(324), {Value(10.0)})}; invoke(t147819, NM(1570), SITE(89208), t147820, uint32_t(3)); }); });
return undefined;
}
// winding 44684
Value w9963(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64663 = c[0]; Value i_64664 = c[1]; Value T6_64665 = c[2]; 
Value P15_64666 = f477(K2_64663, T6_64665, made(SHAPE(1557), {Value((less(({ const Value t149352 = T6_64665; ({ const Value t149353[] = {Value(1.0)}; invoke(t149352, NM(61), SITE(90383), t149353, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_64667 = (48.0 + (12.0 * num(({ const Value t149354 = T6_64665; ({ const Value t149355[] = {Value(2.0)}; invoke(t149354, NM(61), SITE(90384), t149355, uint32_t(1)); }); })))); Value red_64668 = (less(({ const Value t149356 = T6_64665; ({ const Value t149357[] = {Value(3.0)}; invoke(t149356, NM(61), SITE(90385), t149357, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_64669 = Jmax(1.1, (1.3 * num(get(T6_64665, NM(302), SITE(90386))))); double t_64670 = (num(get(K2_64663, NM(502), SITE(90387))) * 0.5); bool turn8_64671 = less(get(get(K2_64663, NM(207), SITE(90388)), NM(630), SITE(90389)), Value((-3.0)), 1);
(void)({ const Value t149358 = P15_64666; ({ const Value t149359[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_1159}; invoke(t149358, NM(476), SITE(90390), t149359, uint32_t(5)); }); });
(void)({ const Value t149360 = P15_64666; ({ const Value t149361[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t149360, NM(476), SITE(90391), t149361, uint32_t(5)); }); });
(void)({ const Value t149362 = P15_64666; ({ const Value t149363[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_64664, NM(492), SITE(90392))}; invoke(t149362, NM(569), SITE(90393), t149363, uint32_t(9)); }); });
(void)({ const Value t149364 = P15_64666; ({ const Value t149365[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_64664, NM(492), SITE(90394)), Value(3.0))}; invoke(t149364, NM(569), SITE(90395), t149365, uint32_t(9)); }); });
(void)({ const Value t149366 = P15_64666; ({ const Value t149367[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_1159}; invoke(t149366, NM(476), SITE(90396), t149367, uint32_t(5)); }); });
(void)({ const Value t149368 = P15_64666; ({ const Value t149369[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_64664, NM(492), SITE(90397)), Value(5.0))}; invoke(t149368, NM(569), SITE(90398), t149369, uint32_t(9)); }); });
for (Walk t149370(listed({Value((-1.0)), Value(1.0)})); t149370.next();) { Value d_64672 = t149370.now();
{
(void)({ const Value t149371 = P15_64666; ({ const Value t149372[] = {listed({listed({listed({Value((num(d_64672) * 23.0)), Value(0.0)}), listed({Value((num(d_64672) * 3.4)), Value(h4_64667)})}), listed({listed({Value((num(d_64672) * 15.0)), Value(0.0)}), listed({Value((num(d_64672) * 3.0)), Value((h4_64667 - 5.0))})})}), red_64668, Value((w_64669 * 1.25))}; invoke(t149371, NM(210), SITE(90399), t149372, uint32_t(3)); }); });
(void)({ const Value t149373 = P15_64666; ({ const Value t149374[] = {listed({listed({Value((num(d_64672) * 23.0)), Value(0.0)}), listed({Value((num(d_64672) * 3.4)), Value(h4_64667)})}), listed({listed({Value((num(d_64672) * 15.0)), Value(0.0)}), listed({Value((num(d_64672) * 3.0)), Value((h4_64667 - 5.0))})}), Value(7.0), red_64668, Value((w_64669 * 0.5))}; invoke(t149373, NM(571), SITE(90400), t149374, uint32_t(5)); }); });
}
}
(void)({ const Value t149375 = P15_64666; ({ const Value t149376[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_64667)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_64667)})}), Value(9.0), red_64668, Value((w_64669 * 0.6))}; invoke(t149375, NM(571), SITE(90401), t149376, uint32_t(5)); }); });
(void)({ const Value t149377 = P15_64666; ({ const Value t149378[] = {listed({listed({listed({Value((-8.0)), Value((h4_64667 - 6.0))}), listed({Value(8.0), Value((h4_64667 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_64667 - 13.0))}), listed({Value(7.0), Value((h4_64667 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_64667)}), listed({Value(7.0), Value(h4_64667)})})}), red_64668, Value(w_64669)}; invoke(t149377, NM(210), SITE(90402), t149378, uint32_t(3)); }); });
for (Walk t149379(listed({listed({Value((-3.7)), Value((h4_64667 - 2.0))}), listed({Value(3.7), Value((h4_64667 - 2.0))}), listed({Value((-3.7)), Value((h4_64667 - 9.4))}), listed({Value(3.7), Value((h4_64667 - 9.4))})})); t149379.next();) { const Value t149380 = listOf(t149379.now()); Value a2_64673 = element(t149380, 0.0); Value b_64674 = element(t149380, 1.0);
{
(void)({ const Value t149381 = P15_64666; ({ const Value t149382[] = {a2_64673, b_64674, Value(3.4), null}; invoke(t149381, NM(349), SITE(90403), t149382, uint32_t(4)); }); });
Value l_64675 = Value(array());
{ double e_64676 = 0.0;
for (; (e_64676 < 4.0); (e_64676 = (e_64676 + 1.0))) {
{
double q2_64677 = ((({ double t149384 = e_64676; (t149384 * G.TAU8_1155); }) / 8.0) + (turn8_64671 ? (t_64670 * Jsign(num(a2_64673))) : 0.0));
(void)({ const Value t149385 = l_64675; ({ const Value t149386[] = {listed({listed({Value((num(a2_64673) - (std::cos(q2_64677) * 3.4))), Value((num(b_64674) - (std::sin(q2_64677) * 3.4)))}), listed({add(a2_64673, Value((std::cos(q2_64677) * 3.4))), add(b_64674, Value((std::sin(q2_64677) * 3.4)))})})}; invoke(t149385, NM(2), SITE(90404), t149386, uint32_t(1)); }); });
}
} }
(void)({ const Value t149387 = P15_64666; ({ const Value t149388[] = {l_64675, get(P15_64666, NM(190), SITE(90405)), Value(0.6)}; invoke(t149387, NM(210), SITE(90406), t149388, uint32_t(3)); }); });
}
}
(void)({ const Value t149389 = P15_64666; ({ const Value t149390[] = {listed({listed({listed({Value((-7.0)), Value((h4_64667 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_64667 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P15_64666, NM(190), SITE(90407)), Value(0.7)}; invoke(t149389, NM(210), SITE(90408), t149390, uint32_t(3)); }); });
(void)({ const Value t149391 = P15_64666; ({ const Value t149392[] = {Value(0.0), Value((h4_64667 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t149391, NM(133), SITE(90409), t149392, uint32_t(6)); }); });
(void)({ const Value t149393 = P15_64666; ({ const Value t149394[] = {Value(0.0), Value((h4_64667 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t149393, NM(572), SITE(90410), t149394, uint32_t(5)); }); });
return undefined;
}
// spires 44940
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64802 = c[0]; Value i_64803 = c[1]; Value T6_64804 = c[2]; 
Value g_64805 = ({ const Value t149790 = K2_64802; ({ const Value t149791[] = {Value(0.3), get(T6_64804, NM(302), SITE(90650))}; invoke(t149790, NM(34), SITE(90651), t149791, uint32_t(2)); }); }); Value P15_64806 = f477(K2_64802, T6_64804, made(SHAPE(963), {g_64805}));
{ double e_64807 = 0.0;
for (; (e_64807 < 30.0); (e_64807 = (e_64807 + 1.0))) {
{
double a2_64808 = ({ double t149795 = ((e_64807 - 15.0) * 21.0); (t149795 + (9.0 * num(({ const Value t149793 = T6_64804; ({ const Value t149794[] = {Value(1.0), Value(e_64807)}; invoke(t149793, NM(61), SITE(90652), t149794, uint32_t(2)); }); })))); }); double h4_64809 = (17.0 + (12.0 * num(({ const Value t149796 = T6_64804; ({ const Value t149797[] = {Value(2.0), Value(e_64807)}; invoke(t149796, NM(61), SITE(90653), t149797, uint32_t(2)); }); })))); double w_64810 = (18.0 + (8.0 * num(({ const Value t149798 = T6_64804; ({ const Value t149799[] = {Value(3.0), Value(e_64807)}; invoke(t149798, NM(61), SITE(90654), t149799, uint32_t(2)); }); })))); Value q2_64811 = ({ const Value t149800 = T6_64804; ({ const Value t149801[] = {Value(4.0), Value(e_64807)}; invoke(t149800, NM(61), SITE(90655), t149801, uint32_t(2)); }); });
(void)({ const Value t149802 = P15_64806; ({ const Value t149803[] = {Value(a2_64808), Value((-3.0)), Value(w_64810), Value(h4_64809), (less(q2_64811, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_64811, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t149802, NM(476), SITE(90656), t149803, uint32_t(5)); }); });
(void)({ const Value t149804 = P15_64806; ({ const Value t149805[] = {listed({listed({Value((a2_64808 - 0.5)), Value((h4_64809 - 3.4))}), listed({Value((a2_64808 + 3.0)), Value((h4_64809 + 3.0))}), listed({Value(((a2_64808 + w_64810) - 3.0)), Value((h4_64809 + 3.0))}), listed({Value(((a2_64808 + w_64810) + 0.5)), Value((h4_64809 - 3.4))})}), ({ const Value t149806 = P15_64806; ({ const Value t149807[] = {(less(q2_64811, Value(0.4), 0) ? G.COPPER2_1376 : G.TILE_1161)}; invoke(t149806, NM(565), SITE(90657), t149807, uint32_t(1)); }); })}; invoke(t149804, NM(562), SITE(90658), t149805, uint32_t(2)); }); });
(void)({ const Value t149808 = P15_64806; ({ const Value t149809[] = {Value((a2_64808 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t149810 = get(i_64803, NM(492), SITE(90659)); add(t149810, Value(e_64807)); }), made(SHAPE(1526), {Value(0.8)})}; invoke(t149808, NM(569), SITE(90660), t149809, uint32_t(10)); }); });
}
} }
(void)({ const Value t149811 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t149812[] = {Value(function(w9976, "", 1, {P15_64806}, 2))}; invoke(t149811, NM(21), SITE(90661), t149812, uint32_t(1)); }); });
return undefined;
}
// function 45853
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65326 = c[0]; Value i_65327 = c[1]; Value T6_65328 = c[2]; 
Value g_65329 = ({ const Value t151503 = K2_65326; ({ const Value t151504[] = {Value(0.3), get(T6_65328, NM(302), SITE(91673))}; invoke(t151503, NM(34), SITE(91674), t151504, uint32_t(2)); }); }); Value P15_65330 = f477(K2_65326, T6_65328, made(SHAPE(963), {g_65329})); double n3_65331 = 22.0;
for (Walk t151505(listed({Value(1.0), Value(0.0)})); t151505.next();) { Value back6_65332 = t151505.now();
{ double e_65333 = 0.0;
for (; (e_65333 < n3_65331); (e_65333 = (e_65333 + 1.0))) {
{
double a2_65334 = ({ double t151509 = ((e_65333 - (n3_65331 / 2.0)) * 25.0); (t151509 + (12.0 * num(({ const Value t151507 = T6_65328; ({ const Value t151508[] = {add(Value(1.0), back6_65332), Value(e_65333)}; invoke(t151507, NM(61), SITE(91675), t151508, uint32_t(2)); }); })))); }); double mid6_65335 = std::exp((-Jpow(((e_65333 - (n3_65331 * 0.45)) / 5.0), 2.0))); double h4_65336 = (truthy(back6_65332) ? ({ double t151514 = (26.0 + ((58.0 * mid6_65335) * num(({ const Value t151510 = T6_65328; ({ const Value t151511[] = {Value(3.0), Value(e_65333)}; invoke(t151510, NM(61), SITE(91676), t151511, uint32_t(2)); }); })))); (t151514 + (8.0 * num(({ const Value t151512 = T6_65328; ({ const Value t151513[] = {Value(4.0), Value(e_65333)}; invoke(t151512, NM(61), SITE(91677), t151513, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t151515 = T6_65328; ({ const Value t151516[] = {Value(5.0), Value(e_65333)}; invoke(t151515, NM(61), SITE(91678), t151516, uint32_t(2)); }); }))))); double w_65337 = (13.0 + (11.0 * num(({ const Value t151517 = T6_65328; ({ const Value t151518[] = {add(Value(6.0), back6_65332), Value(e_65333)}; invoke(t151517, NM(61), SITE(91679), t151518, uint32_t(2)); }); })))); Value q2_65338 = ({ Value t151521 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t151521, double(i32((num(({ const Value t151519 = T6_65328; ({ const Value t151520[] = {add(Value(8.0), back6_65332), Value(e_65333)}; invoke(t151519, NM(61), SITE(91680), t151520, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t151522 = T6_65328; ({ const Value t151523[] = {add(Value(10.0), back6_65332), Value(e_65333)}; invoke(t151522, NM(61), SITE(91681), t151523, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t151524 = P15_65330; ({ const Value t151525[] = {Value(a2_65334), Value((-4.0)), Value(w_65337), Value((h4_65336 + 4.0)), q2_65338}; invoke(t151524, NM(476), SITE(91682), t151525, uint32_t(5)); }); });
if ((!truthy(back6_65332) && less(({ const Value t151526 = T6_65328; ({ const Value t151527[] = {Value(12.0), Value(e_65333)}; invoke(t151526, NM(61), SITE(91683), t151527, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t151528 = P15_65330; ({ const Value t151529[] = {listed({listed({Value((a2_65334 - 0.5)), Value((h4_65336 - 0.2))}), listed({Value((a2_65334 + 3.0)), Value((h4_65336 + 5.0))}), listed({Value(((a2_65334 + w_65337) - 3.0)), Value((h4_65336 + 5.0))}), listed({Value(((a2_65334 + w_65337) + 0.5)), Value((h4_65336 - 0.2))})}), ({ const Value t151530 = P15_65330; ({ const Value t151531[] = {G.TILE_1161}; invoke(t151530, NM(565), SITE(91684), t151531, uint32_t(1)); }); })}; invoke(t151528, NM(562), SITE(91685), t151529, uint32_t(2)); }); });
} else {
(void)({ const Value t151532 = P15_65330; ({ const Value t151533[] = {Value((a2_65334 + (w_65337 * 0.3))), Value(h4_65336), Value((w_65337 * 0.3)), Value(2.6), q2_65338, Value(false)}; invoke(t151532, NM(476), SITE(91686), t151533, uint32_t(6)); }); });
}
(void)({ const Value t151534 = P15_65330; ({ const Value t151535[] = {Value((a2_65334 + 1.6)), Value(2.0), Value(std::floor(((w_65337 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_65336 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t151537 = ({ Value t151536 = get(i_65327, NM(492), SITE(91687)); add(t151536, Value(e_65333)); }); add(t151537, Value((num(back6_65332) * 40.0))); }), made(SHAPE(1526), {Value(0.94)})}; invoke(t151534, NM(569), SITE(91688), t151535, uint32_t(10)); }); });
if (truthy(({ const Value t151538 = back6_65332; !truthy(t151538) ? t151538 : Value((h4_65336 > 58.0)); }))) {
(void)({ const Value t151539 = P15_65330; ({ const Value t151540[] = {Value((a2_65334 + (w_65337 / 2.0))), Value((h4_65336 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t151539, NM(133), SITE(91689), t151540, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t151541 = P15_65330; ({ const Value t151542[] = {Value((-58.0)), Value(function(w10037, "", 0, {K2_65326, T6_65328, g_65329, i_65327}, 2))}; invoke(t151541, NM(224), SITE(91690), t151542, uint32_t(2)); }); });
return undefined;
}
// day 46792
Value w10132(const Call& c) { (void)c;     Value e_65833 = c[0]; 
return Value(less(get(e_65833, NM(604), SITE(92319)), Value((-4.0)), 1));
}
// kiosk 47290
Value w10162(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65914 = c[0]; Value q2_65915 = c[1]; Value T6_65916 = c[2]; 
Value P15_65917 = f477(K2_65914, T6_65916, undefined); Value c1_65918 = ({ Value t152628 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t152628, double(i32((num(({ const Value t152626 = T6_65916; ({ const Value t152627[] = {Value(1.0)}; invoke(t152626, NM(61), SITE(92373), t152627, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152629 = T6_65916; ({ const Value t152630[] = {get(T6_65916, NM(7), SITE(92374)), get(T6_65916, NM(8), SITE(92375)), Value(2.4)}; invoke(t152629, NM(239), SITE(92376), t152630, uint32_t(3)); }); });
(void)({ const Value t152631 = P15_65917; ({ const Value t152632[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t152631, NM(476), SITE(92377), t152632, uint32_t(5)); }); });
(void)({ const Value t152633 = P15_65917; ({ const Value t152634[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t152635 = K2_65914; ({ const Value t152636[] = {({ const Value t152637 = K2_65914; ({ const Value t152638[] = {({ const Value t152639 = get(K2_65914, NM(207), SITE(92378)); ({ const Value t152640[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t152639, NM(193), SITE(92379), t152640, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t152641 = get(K2_65914, NM(207), SITE(92380)); ({ const Value t152642[] = {({ const Value t152643 = T6_65916; ({ const Value t152644[] = {Value(2.0)}; invoke(t152643, NM(61), SITE(92381), t152644, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152641, NM(220), SITE(92382), t152642, uint32_t(4)); }); }))))}; invoke(t152637, NM(556), SITE(92383), t152638, uint32_t(3)); }); })}; invoke(t152635, NM(555), SITE(92384), t152636, uint32_t(1)); }); })}; invoke(t152633, NM(476), SITE(92385), t152634, uint32_t(5)); }); });
(void)({ const Value t152645[] = {P15_65917, K2_65914, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_65915, NM(495), SITE(92386))}; call(G.inside4_1451, undefined, t152645, uint32_t(7)); });
(void)({ const Value t152646 = P15_65917; ({ const Value t152647[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t152646, NM(476), SITE(92387), t152647, uint32_t(5)); }); });
(void)({ const Value t152648 = P15_65917; ({ const Value t152649[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t152648, NM(476), SITE(92388), t152649, uint32_t(5)); }); });
(void)({ const Value t152650[] = {P15_65917, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_65918, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes3_1447, undefined, t152650, uint32_t(9)); });
(void)({ const Value t152651 = P15_65917; ({ const Value t152652[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t152651, NM(476), SITE(92389), t152652, uint32_t(5)); }); });
(void)({ const Value t152653 = P15_65917; ({ const Value t152654[] = {TX(11746), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t152653, NM(39), SITE(92390), t152654, uint32_t(5)); }); });
{ double e_65919 = 0.0;
for (; (e_65919 < 4.0); (e_65919 = (e_65919 + 1.0))) {
(void)({ const Value t152656 = P15_65917; ({ const Value t152657[] = {Value(((-1.8) + (e_65919 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t152658 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t152658, Jmod(e_65919, 3.0)); }), Value(false)}; invoke(t152656, NM(476), SITE(92391), t152657, uint32_t(6)); }); });
} }
if ((less(get(get(K2_65914, NM(207), SITE(92392)), NM(630), SITE(92393)), Value((-9.0)), 1) && less(get(get(K2_65914, NM(501), SITE(92394)), NM(489), SITE(92395)), Value(0.4), 0))) {
{
(void)({ const Value t152659[] = {K2_65914, q2_65915, Value(2.9), made(SHAPE(298), {TX(1074), Value((-1.0))})}; call(G.one5_1445, undefined, t152659, uint32_t(4)); });
(void)({ const Value t152660[] = {K2_65914, q2_65915, Value(3.8), made(SHAPE(1578), {TX(1074), Value((-1.0)), Value(1.0), TX(11747)}), Value(1.0)}; call(G.one5_1445, undefined, t152660, uint32_t(5)); });
if (less(({ const Value t152661 = T6_65916; ({ const Value t152662[] = {Value(3.0)}; invoke(t152661, NM(61), SITE(92396), t152662, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152663[] = {K2_65914, q2_65915, Value((-2.8)), made(SHAPE(1579), {Value(1.0), TX(500)}), Value(2.0)}; call(G.one5_1445, undefined, t152663, uint32_t(5)); });
}
}
}
return undefined;
}
// line4 49594
Value w10283(const Call& c) { (void)c;     Value c2_66531 = c[0]; Value p_66532 = c[1]; 
(void)({ const Value t154122 = c2_66531; invoke(t154122, NM(119), SITE(93249), nullptr, uint32_t(0)); });
(void)({ const Value t154123 = p_66532; ({ const Value t154124[] = {Value(function(w10284, "", 2, {c2_66531}, 2))}; invoke(t154123, NM(21), SITE(93250), t154124, uint32_t(1)); }); });
return undefined;
}
// function 49774
Value w10295(const Call& c) { (void)c;     const Value t154156 = listOf(c[0]); Value x_66553 = element(t154156, 0.0); Value y_66554 = element(t154156, 1.0); Value z_66555 = element(t154156, 2.0); Value floor9_66556 = element(t154156, 3.0); Value foot8_66557 = element(t154156, 4.0); Value i_66558 = c[1]; 
return made(SHAPE(1605), {f185(made(SHAPE(1603), {listed({x_66553, add(y_66554, Value(9.0))}), Value((truthy(double(i32(num(i_66558)) & i32(1.0))) ? (-2.0) : (-7.0))), Value((truthy(double(i32(num(i_66558)) & i32(1.0))) ? 6.0 : 0.0)), listed({add(x_66553, Value(27.0)), add(y_66554, Value(24.0)), Value((truthy(double(i32(num(i_66558)) & i32(1.0))) ? 12.0 : 8.0))}), listed({foot8_66557, floor9_66556, Value(11.0)}), Value(0.5), Value(3.5)})), null, z_66555});
}
// bikes 50037
Value w10335(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66642 = c[0]; Value a2_66643 = c[1]; Value b_66644 = c[2]; Value y_66645 = c[3]; 
double m3_66646 = (num(add(a2_66643, b_66644)) / 2.0); double r4_66647 = 0.3;
for (Walk t154335(listed({Value((m3_66646 - 0.48)), Value((m3_66646 + 0.48))})); t154335.next();) { Value x_66648 = t154335.now();
{
(void)({ const Value t154336 = c2_66642; ({ const Value t154337[] = {add(x_66648, Value(r4_66647)), add(y_66645, Value(0.38))}; invoke(t154336, NM(326), SITE(93358), t154337, uint32_t(2)); }); });
(void)({ const Value t154338 = c2_66642; ({ const Value t154339[] = {x_66648, add(y_66645, Value(0.38)), Value(r4_66647), Value(0.0), Value(G.TAU14_1579)}; invoke(t154338, NM(275), SITE(93359), t154339, uint32_t(5)); }); });
}
}
(void)({ const Value t154340 = c2_66642; ({ const Value t154341[] = {Value((m3_66646 - 0.48)), add(y_66645, Value(0.38))}; invoke(t154340, NM(326), SITE(93360), t154341, uint32_t(2)); }); });
(void)({ const Value t154342 = c2_66642; ({ const Value t154343[] = {Value((m3_66646 - 0.15)), add(y_66645, Value(0.82))}; invoke(t154342, NM(276), SITE(93361), t154343, uint32_t(2)); }); });
(void)({ const Value t154344 = c2_66642; ({ const Value t154345[] = {Value((m3_66646 + 0.36)), add(y_66645, Value(0.86))}; invoke(t154344, NM(276), SITE(93362), t154345, uint32_t(2)); }); });
(void)({ const Value t154346 = c2_66642; ({ const Value t154347[] = {Value(m3_66646), add(y_66645, Value(0.36))}; invoke(t154346, NM(276), SITE(93363), t154347, uint32_t(2)); }); });
(void)({ const Value t154348 = c2_66642; invoke(t154348, NM(277), SITE(93364), nullptr, uint32_t(0)); });
(void)({ const Value t154349 = c2_66642; ({ const Value t154350[] = {Value((m3_66646 - 0.18)), add(y_66645, Value(0.92))}; invoke(t154349, NM(326), SITE(93365), t154350, uint32_t(2)); }); });
(void)({ const Value t154351 = c2_66642; ({ const Value t154352[] = {Value(m3_66646), add(y_66645, Value(0.36))}; invoke(t154351, NM(276), SITE(93366), t154352, uint32_t(2)); }); });
(void)({ const Value t154353 = c2_66642; ({ const Value t154354[] = {Value((m3_66646 + 0.3)), add(y_66645, Value(0.98))}; invoke(t154353, NM(326), SITE(93367), t154354, uint32_t(2)); }); });
(void)({ const Value t154355 = c2_66642; ({ const Value t154356[] = {Value((m3_66646 + 0.48)), add(y_66645, Value(0.38))}; invoke(t154355, NM(276), SITE(93368), t154356, uint32_t(2)); }); });
(void)({ const Value t154357 = c2_66642; ({ const Value t154358[] = {Value((m3_66646 - 0.28)), add(y_66645, Value(0.92))}; invoke(t154357, NM(326), SITE(93369), t154358, uint32_t(2)); }); });
(void)({ const Value t154359 = c2_66642; ({ const Value t154360[] = {Value((m3_66646 - 0.06)), add(y_66645, Value(0.92))}; invoke(t154359, NM(276), SITE(93370), t154360, uint32_t(2)); }); });
(void)({ const Value t154361 = c2_66642; ({ const Value t154362[] = {a2_66643, add(y_66645, Value(0.06))}; invoke(t154361, NM(326), SITE(93371), t154362, uint32_t(2)); }); });
(void)({ const Value t154363 = c2_66642; ({ const Value t154364[] = {add(b_66644, Value(0.1)), add(y_66645, Value(0.06))}; invoke(t154363, NM(276), SITE(93372), t154364, uint32_t(2)); }); });
return undefined;
}
// back 51944
Value w10466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67219 = c[0]; Value tm_67220 = c[1]; 
if (equal(M7_67219, get(self, NM(790), SITE(94937)))) {
{
(void)({ const Value t155877 = made(SHAPE(1633), {Value(0.0), Value(true), Value((less(tm_67220, Value(2.2), 0) && less(get(M7_67219, NM(143), SITE(94938)), Value(0.4), 1)))}); set(self, NM(2983), t155877, SITE(94939)); t155877; });
if ((less(get(M7_67219, NM(143), SITE(94940)), Value(0.5), 1) && !truthy(get(self, NM(3000), SITE(94941))))) {
{
(void)({ const bool t155878 = true; set(self, NM(3000), Value(t155878), SITE(94942)); t155878; });
({ const Value t155879 = get(self, NM(1972), SITE(94943)); const Value t155881 = get(t155879, NM(158), SITE(94944)); const double t155882 = (num(t155881) + 1.0); set(t155879, NM(158), Value(t155882), SITE(94945)); t155882; });
}
}
if (less(get(M7_67219, NM(143), SITE(94946)), Value(0.1), 0)) {
(void)({ const bool t155883 = false; set(self, NM(3000), Value(t155883), SITE(94947)); t155883; });
}
}
} else {
{
(void)({ const double t155884 = 0.0; set(M7_67219, NM(776), Value(t155884), SITE(94948)); t155884; });
(void)({ const double t155885 = 0.0; set(M7_67219, NM(2517), Value(t155885), SITE(94949)); t155885; });
(void)({ const double t155886 = 0.0; set(M7_67219, NM(2207), Value(t155886), SITE(94950)); t155886; });
(void)({ const double t155887 = 0.4; set(M7_67219, NM(2984), Value(t155887), SITE(94951)); t155887; });
(void)({ const bool t155888 = true; set(M7_67219, NM(1224), Value(t155888), SITE(94952)); t155888; });
}
}
return undefined;
}
// aside 54481
Value w10678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68430 = c[0]; 
return Value(Jmax(0.0, ({ double t159278 = (Jmin(0.47, num(({ const Value t159275 = self; ({ const Value t159276[] = {o_68430}; invoke(t159275, NM(1439), SITE(98427), t159276, uint32_t(1)); }); }))) + 0.03); (t159278 - std::fabs(({ double t159277 = Jmax(0.0, num(get(self, NM(143), SITE(98428)))); (t159277 - num(get(o_68430, NM(81), SITE(98429)))); }))); })));
}
// near15 54550
Value w10687(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_68457 = c.fn->held_()[0];  Value x_68471 = c[0]; Value at19_68472 = c[1]; Value wide4_68473 = c[2]; 
return Value(((!equal(x_68471, o_68457) && !truthy(get(x_68471, NM(780), SITE(98560)))) && ({ double t159383 = std::fabs(({ Value t159382 = ({ const Value t159378 = get(self, NM(4), SITE(98561)); ({ const Value t159379[] = {get(x_68471, NM(103), SITE(98562)), get(x_68471, NM(81), SITE(98563)), get(x_68471, NM(370), SITE(98564))}; invoke(t159378, NM(493), SITE(98565), t159379, uint32_t(3)); }); }); (num(t159382) - num(({ const Value t159380 = get(self, NM(4), SITE(98566)); ({ const Value t159381[] = {get(o_68457, NM(103), SITE(98567)), at19_68472, get(o_68457, NM(370), SITE(98568))}; invoke(t159380, NM(493), SITE(98569), t159381, uint32_t(3)); }); }))); })); (t159383 < (num(wide4_68473) * 3.7)); })));
}
// function 55397
Value w10719(const Call& c) { (void)c;   const Value m3_68776 = c.fn->held_()[0]; const Value o_68764 = c.fn->held_()[1];  Value h4_68788 = c[0]; 
return Value(((!truthy(({ const Value t160711 = get(h4_68788, NM(189), SITE(100337)); !truthy(t160711) ? t160711 : m3_68776; })) && (({ double t160713 = ({ Value t160712 = get(h4_68788, NM(103), SITE(100338)); (num(t160712) - num(get(o_68764, NM(103), SITE(100339)))); }); (t160713 * num(get(o_68764, NM(370), SITE(100340)))); }) > (-20.0))) && (({ double t160715 = ({ Value t160714 = get(h4_68788, NM(103), SITE(100341)); (num(t160714) - num(get(o_68764, NM(103), SITE(100342)))); }); (t160715 * num(get(o_68764, NM(370), SITE(100343)))); }) < 330.0)));
}
// deckOn 55983
Value w10739(const Call& c) { Globals& G = *now_; (void)c;     Value w_68883 = c[0]; Value X_68884 = c[1]; Value list5_68885 = c[2]; Value t160925 = c[3]; if (t160925.undef()) t160925 = Value(1.0); Value side8_68886 = t160925; 
return ({ const Value t160943 = ({ const Value t160940 = ({ const Value t160934 = ({ const Value t160927 = ({ const Value t160926[] = {get(w_68883, NM(104), SITE(100573))}; call(G.decks_1807, undefined, t160926, uint32_t(1)); }); !truthy(t160927) ? t160927 : Value(!truthy(get(w_68883, NM(482), SITE(100574)))); }); !truthy(t160934) ? t160934 : Value(!!truthy(({ Value t160929; t160929 = ({ const Value t160933 = ({ Value t160932 = get(get(w_68883, NM(104), SITE(100575)), NM(675), SITE(100576)); element(t160932, get(({ const Value t160930 = w_68883; ({ const Value t160931[] = {X_68884}; invoke(t160930, NM(81), SITE(100577), t160931, uint32_t(1)); }); }), NM(650), SITE(100578))); }); if (t160933.none()) goto L160928; get(t160933, NM(1244), SITE(100579)); }); L160928: t160929; }))); }); !truthy(t160940) ? t160940 : Value(!truthy(({ const Value t160938 = ({ const Value t160937 = list5_68885; truthy(t160937) ? t160937 : ({ const Value t160935 = w_68883; ({ const Value t160936[] = {Value((num(X_68884) - 240.0)), add(X_68884, Value(240.0))}; invoke(t160935, NM(100), SITE(100580), t160936, uint32_t(2)); }); }); }); ({ const Value t160939[] = {Value(function(w10740, "", 1, {side8_68886, X_68884}, 2))}; invoke(t160938, NM(73), SITE(100581), t160939, uint32_t(1)); }); }))); }); !truthy(t160943) ? t160943 : Value(!less(({ const Value t160941 = w_68883; ({ const Value t160942[] = {X_68884}; invoke(t160941, NM(685), SITE(100582), t160942, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// look 56088
Value w10764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68931 = c[0]; Value t161015 = c[1]; if (t161015.undef()) t161015 = Value(1.0); Value side8_68932 = t161015; 
Value n3_68933 = ({ const Value t161016[] = {Value((num(s2_68931) / G.STEP3_1814))}; call(G.floor_1820, undefined, t161016, uint32_t(1)); }); double k_68934 = ({ double t161017 = (num(n3_68933) * 2.0); (t161017 + (less(side8_68932, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t161018 = self; ({ const Value t161019[] = {get(self, NM(207), SITE(100646)), Value(k_68934), Value(function(w10765, "", 0, {n3_68933, side8_68932, self}, 2)), Value(1500.0)}; invoke(t161018, NM(400), SITE(100647), t161019, uint32_t(4)); }); });
}
// lane 56122
Value w10770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68965 = c[0]; Value side8_68966 = c[1]; Value l_68967 = c[2]; 
Value q2_68968 = ({ const Value t161096 = get(self, NM(4), SITE(100691)); ({ const Value t161097[] = {s2_68965}; invoke(t161096, NM(497), SITE(100692), t161097, uint32_t(1)); }); });
return (less(l_68967, Value((num((less(side8_68966, Value(0.0), 1) ? get(q2_68968, NM(126), SITE(100693)) : get(q2_68968, NM(302), SITE(100694)))) - 0.98)), 1) ? null : Value((less(side8_68966, Value(0.0), 1) ? (G.LANE_288 * num(l_68967)) : ({ double t161100 = ({ Value t161099 = ({ const Value t161098[] = {q2_68968}; call(G.base_295, undefined, t161098, uint32_t(1)); }); (num(t161099) - G.OURS_289); }); (t161100 + (G.LANE_288 * num(l_68967))); }))));
}
// loose 56490
Value w10847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69400 = c[0]; 
Value w_69401 = get(self, NM(4), SITE(100975)); Value k_69402 = ({ const Value t161882 = self; ({ const Value t161883[] = {s2_69400}; invoke(t161882, NM(256), SITE(100976), t161883, uint32_t(1)); }); }); Value R6_69403 = ({ const Value t161884 = w_69401; ({ const Value t161885[] = {s2_69400}; invoke(t161884, NM(690), SITE(100977), t161885, uint32_t(1)); }); }); Value g_69404 = (equal(Value(kindOf(get(R6_69403, NM(640), SITE(100981)))), TX(543)) ? ({ const Value t161886 = R6_69403; ({ const Value t161887[] = {Value(Jmod(num(get(w_69401, NM(629), SITE(100978))), 365.0))}; invoke(t161886, NM(640), SITE(100979), t161887, uint32_t(1)); }); }) : get(R6_69403, NM(640), SITE(100980))); Value S44_69405 = ({ const Value t161888[] = {get(w_69401, NM(104), SITE(100982)), R6_69403}; call(G.soilOf_312, undefined, t161888, uint32_t(2)); }); Value G22_69406 = (truthy(({ const Value t161889 = global(NM(122), SITE(100983)); ({ const Value t161890[] = {g_69404}; invoke(t161889, NM(785), SITE(100984), t161890, uint32_t(1)); }); })) ? g_69404 : S44_69405); Value t_69407 = get(k_69402, NM(168), SITE(100985)); Value m3_69408 = ({ const Value t161891 = S44_69405; ({ const Value t161892[] = {Value(function(w10848, "", 2, {G22_69406}, 2))}; invoke(t161891, NM(16), SITE(100986), t161892, uint32_t(1)); }); }); double g3_69409 = (num(({ Value t161894 = ({ Value t161893 = element(m3_69408, 0.0); add(t161893, element(m3_69408, 1.0)); }); add(t161894, element(m3_69408, 2.0)); })) / 3.0);
return listed({({ const Value t161895 = t_69407; ({ const Value t161896[] = {Value(function(w10849, "", 2, {m3_69408, Value(g3_69409)}, 2))}; invoke(t161895, NM(16), SITE(100987), t161896, uint32_t(1)); }); }), ({ const Value t161897 = t_69407; ({ const Value t161898[] = {Value(function(w10850, "", 2, {S44_69405, G22_69406}, 2))}; invoke(t161897, NM(16), SITE(100988), t161898, uint32_t(1)); }); })});
}
// cheer 56668
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value t_69541 = c[0]; 
return made(SHAPE(1715), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t162131[] = {Value((num(t_69541) * 12.0))}; call(G.sin3_1842, undefined, t162131, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t162132[] = {({ const Value t162133[] = {Value((num(t_69541) * 7.0))}; call(G.sin3_1842, undefined, t162133, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162132, uint32_t(1)); }))))});
}
// function 57693
Value w10993(const Call& c) { (void)c;   const Value s2_69628 = c.fn->held_()[0];  Value i_69630 = c[0]; 
return ({ const Value t162279[] = {({ Value t162280 = element(s2_69628, i_69630); add(t162280, element(s2_69628, i_69630)); }), Value(16.0)}; call(global(NM(414), SITE(101043)), undefined, t162279, uint32_t(2)); });
}
// function 61419
Value w11160(const Call& c) { (void)c;     Value a2_70278 = c[0]; 
return (truthy(({ const Value t163521 = ({ const Value t163520 = a2_70278; !truthy(t163520) ? t163520 : Value(!truthy(get(a2_70278, NM(1135), SITE(101883)))); }); !truthy(t163521) ? t163521 : lengthOf(get(get(a2_70278, NM(846), SITE(101884)), NM(1615), SITE(101885)), SITE(101886)); })) ? a2_70278 : null);
}
// sit 61496
static Sleeper g11168(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70304 = c[0]; Value secs2_70305 = c[1]; 
Value S44_70306 = get(a2_70304, NM(846), SITE(102002)); Value p_70307 = get(self, NM(124), SITE(102003));
if (looseEqual(get(p_70307, NM(790), SITE(102004)), null)) {
co_return Value(false);
}
Value n3_70308 = ({ const Value t163643 = get(self, NM(1165), SITE(102005)); ({ const Value t163644[] = {null}; invoke(t163643, NM(229), SITE(102006), t163644, uint32_t(1)); }); });
if (less(n3_70308, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t163645 = a2_70304; put(get(self, NM(1165), SITE(102007)), n3_70308, t163645); t163645; });
(void)(co_await Each{({ const Value t163646 = a2_70304; ({ const Value t163647[] = {({ Value t163648 = get(p_70307, NM(790), SITE(102008)); add(t163648, Value((truthy(n3_70308) ? 0.62 : (-0.62)))); }), add(get(G.IN_2056, NM(149), SITE(102009)), Value(0.3)), made(SHAPE(1752), {Value(true)})}; invoke(t163646, NM(1127), SITE(102010), t163647, uint32_t(3)); }); })});
(void)({ const double t163649 = (truthy(n3_70308) ? (-1.0) : 1.0); set(a2_70304, NM(370), Value(t163649), SITE(102011)); t163649; });
(void)({ const Value t163651 = ({ const Value t163650 = TX(1320); set(a2_70304, NM(361), t163650, SITE(102012)); t163650; }); set(a2_70304, NM(723), t163651, SITE(102013)); t163651; });
Value T6_70309 = add(get(S44_70306, NM(174), SITE(102014)), secs2_70305);
while ((less(get(S44_70306, NM(174), SITE(102015)), T6_70309, 0) && !truthy(get(self, NM(3118), SITE(102016))))) {
{
Value two11_70310 = ({ const Value t163652 = get(self, NM(1165), SITE(102017)); ({ const Value t163653[] = {global(NM(332), SITE(102018))}; invoke(t163652, NM(597), SITE(102019), t163653, uint32_t(1)); }); }); Value k_70311 = (truthy(({ const Value t163658 = two11_70310; !truthy(t163658) ? t163658 : ({ const Value t163656 = S44_70306; ({ const Value t163657[] = {Value(0.6)}; invoke(t163656, NM(124), SITE(102021), t163657, uint32_t(1)); }); }); })) ? TX(1464) : ({ const Value t163654 = S44_70306; ({ const Value t163655[] = {TX(1463), TX(1619), TX(1320), TX(1463), TX(498), TX(1139)}; invoke(t163654, NM(1128), SITE(102020), t163655, uint32_t(6)); }); }));
if ((equal(k_70311, TX(498)) || equal(k_70311, TX(1139)))) {
(void)(co_await Each{({ const Value t163659 = a2_70304; ({ const Value t163660[] = {TX(1320), ({ const Value t163661 = S44_70306; ({ const Value t163662[] = {Value(5.0), Value(12.0)}; invoke(t163661, NM(126), SITE(102022), t163662, uint32_t(2)); }); }), made(SHAPE(181), {k_70311})}; invoke(t163659, NM(1131), SITE(102023), t163660, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t163663 = a2_70304; ({ const Value t163664[] = {k_70311, ({ const Value t163665 = S44_70306; ({ const Value t163666[] = {Value(4.0), Value(11.0)}; invoke(t163665, NM(126), SITE(102024), t163666, uint32_t(2)); }); }), made(SHAPE(181), {(equal(k_70311, TX(1463)) ? TX(1074) : (equal(k_70311, TX(1619)) ? TX(1123) : ({ 0.0; undefined; })))})}; invoke(t163663, NM(1131), SITE(102025), t163664, uint32_t(3)); }); })});
}
}
}
(void)({ const double t163667 = 0.0; set(a2_70304, NM(723), Value(t163667), SITE(102026)); t163667; });
(void)({ const Value t163668 = TX(500); set(a2_70304, NM(361), t163668, SITE(102027)); t163668; });
(void)({ const Value t163669 = null; put(get(self, NM(1165), SITE(102028)), n3_70308, t163669); t163669; });
co_return Value(true);
}
Value w11168(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11168(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// kiosk 62075
Value w11200(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70467 = c[0]; Value i_70468 = c[1]; Value B14_70469 = c[2]; Value T6_70470 = c[3]; 
Value P15_70471 = get(T6_70470, NM(876), SITE(102349)); const Value t164205 = K2_70467; needObject(t164205); Value L5_70472 = get(t164205, NM(207), SITE(102350)); Value tile2_70473 = (truthy(double(i32(num(get(i_70468, NM(492), SITE(102351)))) & i32(1.0))) ? listed({Value(127.0), Value(167.0), Value(154.0)}) : listed({Value(216.0), Value(196.0), Value(150.0)})); Value ochre_70474 = ({ Value t164206 = listed({listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(206.0), Value(140.0), Value(104.0)}), listed({Value(226.0), Value(196.0), Value(140.0)})}); element(t164206, Jmod(num(get(i_70468, NM(492), SITE(102352))), 3.0)); }); Value green5_70475 = listed({Value(74.0), Value(104.0), Value(84.0)});
(void)({ const Value t164207 = B14_70469; ({ const Value t164208[] = {Value(5.9), Value(0.0), Value(8.2), Value(7.2), ({ const Value t164209[] = {ochre_70474}; call(P15_70471, undefined, t164209, uint32_t(1)); })}; invoke(t164207, NM(120), SITE(102353), t164208, uint32_t(5)); }); });
(void)({ const Value t164210 = B14_70469; ({ const Value t164211[] = {listed({listed({Value(5.3), Value(7.0)}), listed({Value(6.6), Value(8.6)}), listed({Value(13.4), Value(8.6)}), listed({Value(14.7), Value(7.0)})}), ({ const Value t164212[] = {K2_70467, T6_70470, listed({Value(172.0), Value(98.0), Value(68.0)})}; call(G.top2_2069, undefined, t164212, uint32_t(3)); })}; invoke(t164210, NM(581), SITE(102354), t164211, uint32_t(2)); }); });
(void)({ const Value t164213 = B14_70469; ({ const Value t164214[] = {Value(7.2), Value(8.0), Value(0.7), Value(1.3), ({ const Value t164215[] = {listed({Value(190.0), Value(130.0), Value(96.0)})}; call(P15_70471, undefined, t164215, uint32_t(1)); })}; invoke(t164213, NM(120), SITE(102355), t164214, uint32_t(5)); }); });
{ double f3_70476 = 0.0;
for (; (f3_70476 < 2.0); (f3_70476 = (f3_70476 + 1.0))) {
{ double e_70477 = 0.0;
for (; (e_70477 < 3.0); (e_70477 = (e_70477 + 1.0))) {
{
double x_70478 = (6.9 + (e_70477 * 2.45)); double y_70479 = (1.0 + (f3_70476 * 3.0));
(void)({ const Value t164218 = B14_70469; ({ const Value t164219[] = {Value(x_70478), Value(y_70479), Value(1.0), Value(1.7), ({ const Value t164220[] = {K2_70467, T6_70470, ({ const Value t164221[] = {get(i_70468, NM(492), SITE(102356)), Value(e_70477), Value((f3_70476 + 3.0))}; call(G.hash_268, undefined, t164221, uint32_t(3)); })}; call(G.lit4_2065, undefined, t164220, uint32_t(3)); })}; invoke(t164218, NM(120), SITE(102357), t164219, uint32_t(5)); }); });
for (Walk t164222(listed({Value((-0.46)), Value(1.0)})); t164222.next();) { Value u_70480 = t164222.now();
(void)({ const Value t164223 = B14_70469; ({ const Value t164224[] = {add(Value(x_70478), u_70480), Value(y_70479), Value(0.46), Value(1.7), ({ const Value t164225[] = {green5_70475}; call(P15_70471, undefined, t164225, uint32_t(1)); })}; invoke(t164223, NM(120), SITE(102358), t164224, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t164226 = B14_70469; ({ const Value t164227[] = {Value(6.6), Value(3.66), Value(2.6), Value(0.14), ({ const Value t164228[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(P15_70471, undefined, t164228, uint32_t(1)); })}; invoke(t164226, NM(120), SITE(102359), t164227, uint32_t(5)); }); });
if (less(get(B14_70469, NM(302), SITE(102360)), Value(5.0), 1)) {
(void)({ const Value t164229 = B14_70469; ({ const Value t164230[] = {({ const Value t164231[] = {Value(3.8), Value(4.6), Value(6.7), Value(9.2), Value(0.3)}; call(G.cols_2068, undefined, t164231, uint32_t(5)); }), Value(0.8), Value(0.9), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t164229, NM(210), SITE(102361), t164230, uint32_t(4)); }); });
}
(void)({ const Value t164232 = B14_70469; ({ const Value t164233[] = {Value((-4.8)), Value(0.0), Value(10.7), Value(3.5), ({ const Value t164234[] = {tile2_70473}; call(P15_70471, undefined, t164234, uint32_t(1)); })}; invoke(t164232, NM(120), SITE(102362), t164233, uint32_t(5)); }); });
if (less(get(B14_70469, NM(302), SITE(102363)), Value(6.0), 1)) {
(void)({ const Value t164235 = B14_70469; ({ const Value t164236[] = {({ const Value t164237[] = {Value(0.0), Value(3.5), Value((-4.5)), Value(5.8), Value(0.28)}; call(G.cols_2068, undefined, t164237, uint32_t(5)); }), Value(0.6), Value(0.3)}; invoke(t164235, NM(210), SITE(102364), t164236, uint32_t(3)); }); });
}
(void)({ const Value t164238 = B14_70469; ({ const Value t164239[] = {Value((-5.5)), Value(3.45), Value(11.6), Value(0.34), ({ const Value t164240[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_70471, undefined, t164240, uint32_t(1)); })}; invoke(t164238, NM(120), SITE(102365), t164239, uint32_t(5)); }); });
(void)({ const Value t164241 = T6_70470; ({ const Value t164242[] = {B14_70469}; invoke(t164241, NM(673), SITE(102366), t164242, uint32_t(1)); }); });
for (Walk t164243(listed({listed({Value((-4.1)), Value(0.8), Value(4.3), Value(1.8)}), listed({Value(2.3), Value(0.8), Value(3.0), Value(1.8)})})); t164243.next();) { const Value t164244 = listOf(t164243.now()); Value x_70481 = element(t164244, 0.0); Value y_70482 = element(t164244, 1.0); Value w_70483 = element(t164244, 2.0); Value h4_70484 = element(t164244, 3.0);
for (Walk t164245(listed({listed({x_70481, y_70482, Value(1.0), Value(1.0)}), listed({add(x_70481, w_70483), y_70482, Value((-1.0)), Value(1.0)}), listed({x_70481, add(y_70482, h4_70484), Value(1.0), Value((-1.0))}), listed({add(x_70481, w_70483), add(y_70482, h4_70484), Value((-1.0)), Value((-1.0))})})); t164245.next();) { const Value t164246 = listOf(t164245.now()); Value u_70485 = element(t164246, 0.0); Value v_70486 = element(t164246, 1.0); Value a2_70487 = element(t164246, 2.0); Value b_70488 = element(t164246, 3.0);
(void)({ const Value t164247 = B14_70469; ({ const Value t164248[] = {listed({listed({u_70485, v_70486}), listed({add(u_70485, Value((num(a2_70487) * 0.3))), v_70486}), listed({add(u_70485, Value((num(a2_70487) * 0.09))), add(v_70486, Value((num(b_70488) * 0.09)))}), listed({u_70485, add(v_70486, Value((num(b_70488) * 0.3)))})}), ({ const Value t164249[] = {tile2_70473}; call(P15_70471, undefined, t164249, uint32_t(1)); }), Value(false)}; invoke(t164247, NM(581), SITE(102367), t164248, uint32_t(3)); }); });
}
}
(void)({ const Value t164250 = B14_70469; ({ const Value t164251[] = {Value((-4.6)), Value(2.72), Value(5.0), Value(0.62), ({ const Value t164252[] = {listed({Value(46.0), Value(76.0), Value(70.0)})}; call(P15_70471, undefined, t164252, uint32_t(1)); })}; invoke(t164250, NM(120), SITE(102368), t164251, uint32_t(5)); }); });
(void)({ const Value t164253[] = {K2_70467, B14_70469, T6_70470, TX(11901), Value((-2.1)), Value(2.86), Value(0.46), listed({Value(244.0), Value(236.0), Value(212.0)})}; call(G.say2_2066, undefined, t164253, uint32_t(8)); });
(void)({ const Value t164254 = B14_70469; ({ const Value t164255[] = {Value(5.2), Value(1.3), Value(0.55), Value(0.9), ({ const Value t164256 = K2_70467; ({ const Value t164257[] = {({ const Value t164258 = K2_70467; ({ const Value t164259[] = {({ const Value t164260[] = {listed({Value(40.0), Value(70.0), Value(130.0)})}; call(P15_70471, undefined, t164260, uint32_t(1)); }), listed({Value(90.0), Value(130.0), Value(220.0)}), Value((0.6 * num(get(L5_70472, NM(65), SITE(102369)))))}; invoke(t164258, NM(556), SITE(102370), t164259, uint32_t(3)); }); })}; invoke(t164256, NM(555), SITE(102371), t164257, uint32_t(1)); }); })}; invoke(t164254, NM(120), SITE(102372), t164255, uint32_t(5)); }); });
(void)({ const Value t164261 = B14_70469; ({ const Value t164262[] = {TX(394), Value(5.48), Value(1.45), Value(0.6), ({ const Value t164263 = K2_70467; ({ const Value t164264[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t164263, NM(555), SITE(102373), t164264, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t164261, NM(39), SITE(102374), t164262, uint32_t(7)); }); });
if (!truthy(get(T6_70470, NM(682), SITE(102375)))) {
{
for (Walk t164265(listed({listed({Value((-6.6)), Value(1.0)}), listed({Value((-7.8)), Value((-1.0))})})); t164265.next();) { const Value t164266 = listOf(t164265.now()); Value x_70489 = element(t164266, 0.0); Value d_70490 = element(t164266, 1.0);
{
(void)({ const Value t164267 = B14_70469; ({ const Value t164268[] = {listed({listed({listed({x_70489, Value(0.0)}), listed({add(x_70489, Value(0.04)), Value(0.46)})}), listed({listed({add(x_70489, Value(0.46)), Value(0.0)}), listed({add(x_70489, Value(0.44)), Value(0.46)})})}), Value(1.2), Value(1.0), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t164267, NM(210), SITE(102376), t164268, uint32_t(4)); }); });
(void)({ const Value t164269 = B14_70469; ({ const Value t164270[] = {x_70489, Value(0.44), Value(0.5), Value(0.08), ({ const Value t164271[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70471, undefined, t164271, uint32_t(1)); })}; invoke(t164269, NM(120), SITE(102377), t164270, uint32_t(5)); }); });
(void)({ const Value t164272 = B14_70469; ({ const Value t164273[] = {(less(d_70490, Value(0.0), 1) ? x_70489 : add(x_70489, Value(0.42))), Value(0.5), Value(0.08), Value(0.5), ({ const Value t164274[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70471, undefined, t164274, uint32_t(1)); })}; invoke(t164272, NM(120), SITE(102378), t164273, uint32_t(5)); }); });
}
}
(void)({ const Value t164275 = B14_70469; ({ const Value t164276[] = {Value((-7.05)), Value(0.0), Value(0.3), Value(0.62), ({ const Value t164277[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(P15_70471, undefined, t164277, uint32_t(1)); })}; invoke(t164275, NM(120), SITE(102379), t164276, uint32_t(5)); }); });
(void)({ const Value t164278 = B14_70469; ({ const Value t164279[] = {Value((-9.6)), Value(0.26), Value(0.26), ({ const Value t164280[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70471, undefined, t164280, uint32_t(1)); })}; invoke(t164278, NM(349), SITE(102380), t164279, uint32_t(4)); }); });
(void)({ const Value t164281 = B14_70469; ({ const Value t164282[] = {Value((-10.9)), Value(0.26), Value(0.26), ({ const Value t164283[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70471, undefined, t164283, uint32_t(1)); })}; invoke(t164281, NM(349), SITE(102381), t164282, uint32_t(4)); }); });
(void)({ const Value t164284 = B14_70469; ({ const Value t164285[] = {listed({listed({Value((-11.2)), Value(0.4)}), listed({Value((-11.0)), Value(0.9)}), listed({Value((-10.5)), Value(0.86)}), listed({Value((-10.2)), Value(0.42)}), listed({Value((-9.8)), Value(0.42)}), listed({Value((-9.7)), Value(1.1)}), listed({Value((-9.5)), Value(1.1)}), listed({Value((-9.4)), Value(0.4)})}), ({ const Value t164286[] = {listed({Value(126.0), Value(168.0), Value(160.0)})}; call(P15_70471, undefined, t164286, uint32_t(1)); })}; invoke(t164284, NM(581), SITE(102382), t164285, uint32_t(2)); }); });
(void)({ const Value t164287 = B14_70469; ({ const Value t164288[] = {Value((-11.1)), Value(0.88), Value(0.75), Value(0.13), ({ const Value t164289[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; call(P15_70471, undefined, t164289, uint32_t(1)); })}; invoke(t164287, NM(120), SITE(102383), t164288, uint32_t(5)); }); });
}
}
(void)({ const Value t164290[] = {B14_70469, T6_70470, Value((-5.8)), Value(0.9), listed({Value(60.0), Value(92.0), Value(120.0)}), listed({Value(214.0), Value(104.0), Value(130.0)})}; call(G.pot_2071, undefined, t164290, uint32_t(6)); });
return undefined;
}
// function 63052
Value w11278(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_70811 = c.fn->held_()[0]; const Value i_70812 = c.fn->held_()[1]; Box* r4_70862 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_70864 = c[0]; 
return ({ const Value t165695 = ({ const Value t165691 = ({ const Value t165690 = ({ const bool t165689 = ((!equal(q3_70864, g_70811) && !truthy(get(q3_70864, NM(1585), SITE(103470)))) && !truthy(get(q3_70864, NM(639), SITE(103471)))); !t165689 ? Value(t165689) : ({ const bool t165688 = less(get(q3_70864, NM(174), SITE(103472)), Value(0.0), 0); t165688 ? Value(t165688) : get(q3_70864, NM(1135), SITE(103473)); }); }); !truthy(t165690) ? t165690 : Value((std::fabs(num(get(q3_70864, NM(296), SITE(103474)))) < 0.1)); }); !truthy(t165691) ? t165691 : Value(!less(get(q3_70864, NM(158), SITE(103475)), Value(0.0), 1)); }); !truthy(t165695) ? t165695 : Value(({ Value t165694 = get(q3_70864, NM(476), SITE(103476)); f1163(t165694, ({ const Value t165692 = self; ({ const Value t165693[] = {g_70811, i_70812, add(r4_70862->v, Value(0.5))}; invoke(t165692, NM(148), SITE(103477), t165693, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 63765
Value w11331(const Call& c) { (void)c;   const Value X_71038 = c.fn->held_()[0]; const Value S44_71033 = c.fn->held_()[1];  Value a2_71044 = c[0]; Value i_71045 = c[1]; 
(void)({ const double t166374 = (less(element(X_71038, i_71045), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_71044, NM(370), Value(t166374), SITE(104006)); t166374; });
(void)({ const Value t166376 = ({ const Value t166375 = TX(1619); set(a2_71044, NM(361), t166375, SITE(104007)); t166375; }); set(a2_71044, NM(723), t166376, SITE(104008)); t166376; });
return ({ const Value t166377 = S44_71033; ({ const Value t166378[] = {TX(1497), get(a2_71044, NM(7), SITE(104009)), add(get(a2_71044, NM(493), SITE(104010)), Value(0.02)), made(SHAPE(279), {TX(11914)})}; invoke(t166377, NM(411), SITE(104011), t166378, uint32_t(4)); }); });
}
// function 67857
static Sleeper g11379(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71163 = c[0]; 
(void)({ const Value t166833 = S44_71163; ({ const Value t166834[] = {TX(2018), get(S44_71163, NM(7), SITE(104351)), add(get(S44_71163, NM(493), SITE(104352)), Value(0.1))}; invoke(t166833, NM(411), SITE(104353), t166834, uint32_t(3)); }); });
Value side8_71164 = ({ const Value t166835 = S44_71163; ({ const Value t166836[] = {TX(13), TX(9)}; invoke(t166835, NM(1128), SITE(104354), t166836, uint32_t(2)); }); }); Value a2_71165 = ({ const Value t166837 = S44_71163; ({ const Value t166838[] = {({ const Value t166839 = S44_71163; ({ const Value t166840[] = {TX(53), TX(1119)}; invoke(t166839, NM(1128), SITE(104355), t166840, uint32_t(2)); }); }), side8_71164}; invoke(t166837, NM(1129), SITE(104356), t166838, uint32_t(2)); }); }); Value b_71166 = ({ const Value t166841 = S44_71163; ({ const Value t166842[] = {({ const Value t166843 = S44_71163; ({ const Value t166844[] = {TX(1118), TX(1342)}; invoke(t166843, NM(1128), SITE(104357), t166844, uint32_t(2)); }); }), side8_71164}; invoke(t166841, NM(1129), SITE(104358), t166842, uint32_t(2)); }); });
(void)({ const Value t166845 = b_71166; const Value t166847 = get(t166845, NM(7), SITE(104359)); const double t166848 = (num(t166847) - (num(get(b_71166, NM(370), SITE(104360))) * 0.9)); set(t166845, NM(7), Value(t166848), SITE(104361)); t166848; });
(void)(co_await Each{({ const Value t166849 = S44_71163; ({ const Value t166850[] = {({ const Value t166851 = a2_71165; ({ const Value t166852[] = {Value((num(get(S44_71163, NM(7), SITE(104362))) - 0.45)), get(S44_71163, NM(493), SITE(104363))}; invoke(t166851, NM(1127), SITE(104364), t166852, uint32_t(2)); }); }), ({ const Value t166853 = b_71166; ({ const Value t166854[] = {add(get(S44_71163, NM(7), SITE(104365)), Value(0.35)), get(S44_71163, NM(493), SITE(104366))}; invoke(t166853, NM(1127), SITE(104367), t166854, uint32_t(2)); }); })}; invoke(t166849, NM(292), SITE(104368), t166850, uint32_t(2)); }); })});
(void)({ const double t166856 = ({ const double t166855 = 1.0; set(b_71166, NM(370), Value(t166855), SITE(104369)); t166855; }); set(a2_71165, NM(370), Value(t166856), SITE(104370)); t166856; });
(void)({ const Value t166858 = ({ const Value t166857 = TX(1320); set(b_71166, NM(723), t166857, SITE(104371)); t166857; }); set(a2_71165, NM(723), t166858, SITE(104372)); t166858; });
{ double i_71167 = 0.0;
for (; (i_71167 < 4.0); (i_71167 = (i_71167 + 1.0))) {
{
(void)(co_await Each{({ const Value t166860 = S44_71163; ({ const Value t166861[] = {({ const Value t166862 = a2_71165; ({ const Value t166863[] = {({ const Value t166864 = S44_71163; ({ const Value t166865[] = {TX(1464), TX(1320), TX(1619), TX(1463)}; invoke(t166864, NM(1128), SITE(104373), t166865, uint32_t(4)); }); }), ({ const Value t166866 = S44_71163; ({ const Value t166867[] = {Value(5.0), Value(9.0)}; invoke(t166866, NM(126), SITE(104374), t166867, uint32_t(2)); }); }), made(SHAPE(181), {({ const Value t166868 = S44_71163; ({ const Value t166869[] = {TX(1123), TX(1074)}; invoke(t166868, NM(1128), SITE(104375), t166869, uint32_t(2)); }); })})}; invoke(t166862, NM(1131), SITE(104376), t166863, uint32_t(3)); }); }), ({ const Value t166870 = b_71166; ({ const Value t166871[] = {({ const Value t166872 = S44_71163; ({ const Value t166873[] = {TX(1464), TX(1320), TX(1619)}; invoke(t166872, NM(1128), SITE(104377), t166873, uint32_t(3)); }); }), ({ const Value t166874 = S44_71163; ({ const Value t166875[] = {Value(5.0), Value(9.0)}; invoke(t166874, NM(126), SITE(104378), t166875, uint32_t(2)); }); })}; invoke(t166870, NM(1131), SITE(104379), t166871, uint32_t(2)); }); })}; invoke(t166860, NM(292), SITE(104380), t166861, uint32_t(2)); }); })});
if (truthy(({ const Value t166876 = S44_71163; ({ const Value t166877[] = {Value(0.3)}; invoke(t166876, NM(124), SITE(104381), t166877, uint32_t(1)); }); }))) {
(void)({ const Value t166878 = S44_71163; ({ const Value t166879[] = {TX(1488), Value((-24.0)), b_71166}; invoke(t166878, NM(1113), SITE(104382), t166879, uint32_t(3)); }); });
}
}
} }
(void)({ const double t166881 = ({ const double t166880 = 0.0; set(b_71166, NM(723), Value(t166880), SITE(104383)); t166880; }); set(a2_71165, NM(723), Value(t166881), SITE(104384)); t166881; });
(void)(co_await Each{({ const Value t166882 = S44_71163; ({ const Value t166883[] = {({ const Value t166884 = a2_71165; invoke(t166884, NM(143), SITE(104385), nullptr, uint32_t(0)); }), ({ const Value t166885 = b_71166; invoke(t166885, NM(143), SITE(104386), nullptr, uint32_t(0)); })}; invoke(t166882, NM(292), SITE(104387), t166883, uint32_t(2)); }); })});
co_return undefined;
}
Value w11379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 69707
Value w11492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105992)), NM(219), SITE(105993));
}
// alone 70456
Value w11624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_71955 = c[0]; Value a2_71956 = c[1]; 
Value P15_71957 = get(self, NM(1136), SITE(107173));
if (!truthy(P15_71957)) {
return undefined;
}
(void)({ Value t170343 = ({ Obj* t170330 = object(2); copyInto(t170330, K2_71955); t170330->put(NM(1083), self); Value{t170330}; }); Value t170344 = ({ const Value t170331 = K2_71955; ({ const Value t170332[] = {({ Value t170333 = get(P15_71957, NM(103), SITE(107174)); add(t170333, get(a2_71956, NM(7), SITE(107175))); }), get(a2_71956, NM(493), SITE(107176))}; invoke(t170331, NM(592), SITE(107177), t170332, uint32_t(2)); }); }); Value t170345 = ({ const Value t170334 = K2_71955; ({ const Value t170335[] = {({ Value t170340 = ({ const Value t170336 = get(K2_71955, NM(500), SITE(107178)); ({ const Value t170337[] = {({ Value t170338 = get(P15_71957, NM(103), SITE(107179)); add(t170338, get(a2_71956, NM(7), SITE(107180))); })}; invoke(t170336, NM(42), SITE(107181), t170337, uint32_t(1)); }); }); add(t170340, ({ const Value t170339 = get(a2_71956, NM(145), SITE(107182)); truthy(t170339) ? t170339 : Value(0.0); })); }), get(a2_71956, NM(493), SITE(107183))}; invoke(t170334, NM(593), SITE(107184), t170335, uint32_t(2)); }); }); f1916(t170343, a2_71956, t170344, t170345, ({ Value t170342 = get(K2_71955, NM(116), SITE(107185)); (num(t170342) / num(({ Value t170341 = get(a2_71956, NM(493), SITE(107186)); add(t170341, get(K2_71955, NM(587), SITE(107187))); }))); })); });
return undefined;
}
// bin 70740
Value w11676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72271 = c[0]; Value a2_72272 = c[1]; Value x_72273 = c[2]; Value y_72274 = c[3]; Value m3_72275 = c[4]; Value t_72276 = c[5]; Value line10_72277 = c[6]; 
Value P15_72278 = ({ const Value t170751[] = {K2_72271, a2_72272, x_72273, y_72274, m3_72275, line10_72277}; call(G.pen2_2212, undefined, t170751, uint32_t(6)); });
if (truthy(get(a2_72272, NM(1151), SITE(107401)))) {
(void)({ const Value t170752 = P15_72278; ({ const Value t170753[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t170754[] = {TX(11996)}; call(t_72276, undefined, t170754, uint32_t(1)); })}; invoke(t170752, NM(476), SITE(107402), t170753, uint32_t(5)); }); });
} else {
{
(void)({ const Value t170755 = P15_72278; ({ const Value t170756[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t170757[] = {TX(11996)}; call(t_72276, undefined, t170757, uint32_t(1)); })}; invoke(t170755, NM(476), SITE(107403), t170756, uint32_t(5)); }); });
(void)({ const Value t170758 = P15_72278; ({ const Value t170759[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t170760[] = {TX(11997)}; call(t_72276, undefined, t170760, uint32_t(1)); })}; invoke(t170758, NM(476), SITE(107404), t170759, uint32_t(5)); }); });
}
}
return undefined;
}
// near15 72303
bool f11756(double c2_72810, Value q2_72790) { Globals& G = *now_; 
return (({ double t172107 = std::fabs((num(get(q2_72790, NM(493), SITE(108415))) - c2_72810)); (t172107 < G.CLEAR3_2241); }) || (equal(get(q2_72790, NM(1221), SITE(108416)), TX(1794)) && ({ double t172110 = ({ double t172108 = (num(get(q2_72790, NM(1097), SITE(108417))) - c2_72810); (t172108 * (num(get(q2_72790, NM(493), SITE(108418))) - c2_72810)); }); (t172110 <= ({ double t172109 = G.CLEAR3_2241; (t172109 * std::fabs((num(get(q2_72790, NM(493), SITE(108419))) - c2_72810))); })); })));
}
// bottles 72575
Value w11788(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_2436;
}
// make6 74058
Value w11935(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double step5_73616 = num(c.fn->held_()[0]); const Value kind3_73608 = c.fn->held_()[1]; const Value cw_73609 = c.fn->held_()[2]; const Value ch2_73610 = c.fn->held_()[3]; const Value seed2_73611 = c.fn->held_()[4]; const Value p_73612 = c.fn->held_()[5];  Value key8_73620 = c[0]; Value ph_73621 = c[1]; Value t173389 = c[2]; if (t173389.undef()) t173389 = Value(step5_73616); Value form2_73622 = t173389; 
Value q3_73623 = made(SHAPE(1842), {key8_73620, kind3_73608, cw_73609, ch2_73610, seed2_73611, p_73612, form2_73622, form2_73622, Value(0.0), null, null, ph_73621, null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t173390 = G.LOOK6_2320; element(t173390, element(G.KIN3_2321, kind3_73608)); })});
(void)({ const Value t173391 = get(self, NM(663), SITE(108898)); ({ const Value t173392[] = {key8_73620, q3_73623}; invoke(t173391, NM(76), SITE(108899), t173392, uint32_t(2)); }); });
return q3_73623;
}
// h4 75335
Value w11992(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_73915 = c.fn->held_()[0];  Value n3_73939 = c[0]; 
return ({ const Value t174648[] = {get(self, NM(492), SITE(110151)), n3_73939, i_73915}; call(G.hash_268, undefined, t174648, uint32_t(3)); });
}
// parasol 75866
Value w12038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74139 = c[0]; Value e_74140 = c[1]; Value c2_74141 = c[2]; Value P15_74142 = c[3]; Value t_74143 = c[4]; 
(void)({ const Value t175249 = c2_74141; ({ const Value t175250[] = {Value(((num(t_74143) * num(get(e_74140, NM(412), SITE(110627)))) * 0.6))}; invoke(t175249, NM(279), SITE(110628), t175250, uint32_t(1)); }); });
(void)({ const Value t175251 = c2_74141; const Value t175253 = get(t175251, NM(290), SITE(110629)); const double t175254 = (num(t175253) * 1.5); set(t175251, NM(290), Value(t175254), SITE(110630)); t175254; });
(void)({ const Value t175255 = c2_74141; invoke(t175255, NM(119), SITE(110631), nullptr, uint32_t(0)); });
(void)({ const Value t175256 = c2_74141; ({ const Value t175257[] = {Value(0.0), Value(0.4)}; invoke(t175256, NM(326), SITE(110632), t175257, uint32_t(2)); }); });
(void)({ const Value t175258 = c2_74141; ({ const Value t175259[] = {Value(0.0), Value((-1.7))}; invoke(t175258, NM(276), SITE(110633), t175259, uint32_t(2)); }); });
(void)({ const Value t175260 = c2_74141; invoke(t175260, NM(291), SITE(110634), nullptr, uint32_t(0)); });
(void)({ const Value t175261[] = {c2_74141, Value(1.25), Value(0.55)}; call(G.awning_2384, undefined, t175261, uint32_t(3)); });
(void)({ const Value t175263 = ({ const Value t175262[] = {(less(get(e_74140, NM(1197), SITE(110635)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74142, undefined, t175262, uint32_t(1)); }); set(c2_74141, NM(27), t175263, SITE(110636)); t175263; });
(void)({ const Value t175264 = c2_74141; invoke(t175264, NM(204), SITE(110637), nullptr, uint32_t(0)); });
(void)({ const Value t175265 = c2_74141; invoke(t175265, NM(291), SITE(110638), nullptr, uint32_t(0)); });
return undefined;
}
// engineSize 77797
Value w12199(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75505 = c[0]; 
Value i_75506 = ({ const Value t178139[] = {place9_75505}; call(G.engineOf_128, undefined, t178139, uint32_t(1)); }); const Value t178141 = listOf(({ const Value t178140 = element(G.ENGINES_2421, i_75506); truthy(t178140) ? t178140 : listed({Value(4.0), TX(1825)}); })); Value n3_75507 = element(t178141, 0.0); Value k_75508 = element(t178141, 1.0); Value across4_75509 = element(t178141, 2.0); Value bank7_75510 = ((equal(k_75508, TX(1826)) || equal(k_75508, TX(1827))) ? Value((num(n3_75507) / 2.0)) : n3_75507);
return (truthy(({ const Value t178142 = across4_75509; !truthy(t178142) ? t178142 : Value(equal(k_75508, TX(1825))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_75508, TX(1845)) ? listed({Value((0.26 + (0.13 * num(n3_75507)))), Value(0.46)}) : (equal(k_75508, TX(1827)) ? listed({Value((0.3 + (0.12 * num(bank7_75510)))), Value(0.4)}) : (equal(k_75508, TX(17)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_75508, TX(1826)) ? listed({Value((truthy(across4_75509) ? 0.5 : (0.26 + (0.115 * num(bank7_75510))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_75510)))), Value(0.6)}))))));
}
// bottles 78005
Value w12213(const Call& c) { Globals& G = *now_; (void)c;     Value p_75557 = c[0]; 
(void)({ const Value t178327 = p_75557; ({ const Value t178328[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t178327, NM(239), SITE(113068), t178328, uint32_t(3)); }); });
for (Walk t178329(listed({listed({Value((-0.13)), Value(1.3), TX(1834)}), listed({Value(0.12), Value(1.12), TX(4132)})})); t178329.next();) { const Value t178330 = listOf(t178329.now()); Value a2_75558 = element(t178330, 0.0); Value h4_75559 = element(t178330, 1.0); Value c2_75560 = element(t178330, 2.0);
{
(void)({ const Value t178331 = p_75557; ({ const Value t178332[] = {Value((num(a2_75558) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_75559) - 0.25)), ({ const Value t178333 = p_75557; ({ const Value t178334[] = {Value((num(a2_75558) - 0.1)), Value(0.0), add(a2_75558, Value(0.1)), Value(0.0), listed({Value(0.0), TX(12113)}), listed({Value(0.35), c2_75560}), listed({Value(1.0), TX(12114)})}; invoke(t178333, NM(127), SITE(113069), t178334, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t178331, NM(61), SITE(113070), t178332, uint32_t(7)); }); });
(void)({ const Value t178335 = p_75557; ({ const Value t178336[] = {Value((num(a2_75558) - 0.03)), Value((num(h4_75559) - 0.15)), Value(0.06), Value(0.1), TX(4147)}; invoke(t178335, NM(61), SITE(113071), t178336, uint32_t(5)); }); });
(void)({ const Value t178337 = p_75557; ({ const Value t178338[] = {add(a2_75558, Value(0.05)), Value((num(h4_75559) - 0.08)), Value(0.035), TX(794)}; invoke(t178337, NM(171), SITE(113072), t178338, uint32_t(4)); }); });
}
}
(void)({ const Value t178339 = p_75557; ({ const Value t178340[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5932), Value(0.04)}; invoke(t178339, NM(570), SITE(113073), t178340, uint32_t(3)); }); });
(void)({ const Value t178341 = p_75557; ({ const Value t178342[] = {Value(0.24), Value(0.1), Value(0.1), TX(652)}; invoke(t178341, NM(171), SITE(113074), t178342, uint32_t(4)); }); });
(void)({ const Value t178343 = p_75557; ({ const Value t178344[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1835), Value(0.02)}; invoke(t178343, NM(117), SITE(113075), t178344, uint32_t(3)); }); });
(void)({ const Value t178345 = p_75557; ({ const Value t178346[] = {TX(12115), Value(0.0), G.RED8_2412, Value(0.018)}; invoke(t178345, NM(550), SITE(113076), t178346, uint32_t(4)); }); });
(void)({ const Value t178347 = p_75557; ({ const Value t178348[] = {TX(12116), Value(0.0), TX(4284), Value(0.018)}; invoke(t178347, NM(550), SITE(113077), t178348, uint32_t(4)); }); });
return undefined;
}
// function 78750
Value w12321(const Call& c) { (void)c;     Value n3_75884 = c[0]; 
return made(SHAPE(33), {Value((2.44 + (num(n3_75884) * 0.228))), Value(1.02)});
}
// spiky 81686
Value w12493(const Call& c) { Globals& G = *now_; (void)c;     Value x_76875 = c[0]; Value y_76876 = c[1]; Value r4_76877 = c[2]; Value s2_76878 = c[3]; Value t181132 = c[4]; if (t181132.undef()) t181132 = Value(9.0); Value n3_76879 = t181132; 
Value l_76880 = Value(array());
{ double i_76881 = 0.0;
for (; ({ double t181134 = i_76881; (t181134 < (num(n3_76879) * 2.0)); }); (i_76881 = (i_76881 + 1.0))) {
{
double a2_76882 = ((i_76881 / num(n3_76879)) * M_PI); double q2_76883 = (truthy(double(i32(i_76881) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t181135[] = {s2_76878, Value(i_76881)}; call(G.hash_268, undefined, t181135, uint32_t(2)); })))));
(void)({ const Value t181136 = l_76880; ({ const Value t181137[] = {listed({add(x_76875, Value(((std::cos(a2_76882) * num(r4_76877)) * q2_76883))), add(y_76876, Value(((std::sin(a2_76882) * num(r4_76877)) * q2_76883)))})}; invoke(t181136, NM(2), SITE(114786), t181137, uint32_t(1)); }); });
}
} }
return l_76880;
}
// scrub 81708
Value w12496(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76899 = c[0]; 
Value l_76900 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_76901 = 0.0;
for (; (i_76901 <= 34.0); (i_76901 = (i_76901 + 1.0))) {
{
double a2_76902 = ({ double t181154 = ((-1.3) + ((2.6 * i_76901) / 34.0)); (t181154 + (0.05 * (num(({ const Value t181153[] = {s2_76899, Value(i_76901), Value(2.0)}; call(G.hash_268, undefined, t181153, uint32_t(3)); })) - 0.5))); }); double r4_76903 = (truthy(double(i32(i_76901) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t181155[] = {s2_76899, Value(i_76901)}; call(G.hash_268, undefined, t181155, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t181156[] = {s2_76899, Value(i_76901)}; call(G.hash_268, undefined, t181156, uint32_t(2)); })))));
(void)({ const Value t181157 = l_76900; ({ const Value t181158[] = {listed({Value(((std::sin(a2_76902) * r4_76903) * 1.05)), Value(Jmax(0.02, (std::cos(a2_76902) * r4_76903)))})}; invoke(t181157, NM(2), SITE(114795), t181158, uint32_t(1)); }); });
}
} }
(void)({ const Value t181159 = l_76900; ({ const Value t181160[] = {listed({Value(0.1), Value(0.0)})}; invoke(t181159, NM(2), SITE(114796), t181160, uint32_t(1)); }); });
return l_76900;
}
// wake3 86795
Value w12528(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77036 = c[0]; Value P15_77037 = c[1]; Value a2_77038 = c[2]; Value len3_77039 = c[3]; 
return ({ const Value t181455 = P15_77037; ({ const Value t181456[] = {listed({listed({listed({a2_77038, Value(0.1)}), listed({Value((num(a2_77038) - num(len3_77039))), Value((-0.2))})}), listed({listed({Value((num(a2_77038) - (num(len3_77039) * 0.1))), Value((-0.35))}), listed({Value((num(a2_77038) - (num(len3_77039) * 0.8))), Value((-0.6))})})}), ({ const Value t181457 = K2_77036; ({ const Value t181458[] = {({ const Value t181459 = K2_77036; ({ const Value t181460[] = {get(get(K2_77036, NM(207), SITE(114958)), NM(49), SITE(114959)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_77036, NM(207), SITE(114960)), NM(576), SITE(114961)))))}; invoke(t181459, NM(556), SITE(114962), t181460, uint32_t(3)); }); }), Value(0.4)}; invoke(t181457, NM(555), SITE(114963), t181458, uint32_t(2)); }); }), Value(0.9)}; invoke(t181455, NM(210), SITE(114964), t181456, uint32_t(3)); }); });
}
// X 87894
Value f12631(double u_77756, Value i_77746, double d_77748) { 
return add(get(i_77746, NM(103), SITE(116195)), Value((d_77748 * (((30.0 * std::sin((u_77756 * 13.0))) * (1.0 - (0.3 * u_77756))) + (26.0 * u_77756)))));
}
// function 90984
Value w12945(const Call& c) { (void)c;   const Value K2_79237 = c.fn->held_()[0]; const Value q2_79238 = c.fn->held_()[1]; const double go4_79243 = num(c.fn->held_()[2]); const double dir_79244 = num(c.fn->held_()[3]);   
return ({ const Value t187048 = K2_79237; ({ const Value t187049[] = {TX(966), Value((num(add(get(q2_79238, NM(103), SITE(118391)), Value(go4_79243))) - 17.0)), get(q2_79238, NM(493), SITE(118392)), made(SHAPE(481), {Value(dir_79244), Value((go4_79243 / 0.3)), ({ Value t187050 = listed({TX(12574), TX(12575), TX(12576)}); element(t187050, Jmod(num(get(q2_79238, NM(495), SITE(118393))), 3.0)); }), Value((num(get(K2_79237, NM(502), SITE(118394))) * 5.0))})}; invoke(t187048, NM(1152), SITE(118395), t187049, uint32_t(4)); }); });
}
// mailboxes 91006
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79262 = c[0]; Value q2_79263 = c[1]; Value T6_79264 = c[2]; 
Value P15_79265 = ({ const Value t187119[] = {K2_79262, q2_79263, T6_79264}; call(G.straight2_2864, undefined, t187119, uint32_t(3)); }); double n3_79266 = (3.0 + double(i32((num(({ const Value t187120 = T6_79264; ({ const Value t187121[] = {Value(1.0)}; invoke(t187120, NM(61), SITE(118440), t187121, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t187122[] = {K2_79262, P15_79265, Value(0.2), Value(0.95)}; call(G.post_2870, undefined, t187122, uint32_t(4)); });
(void)({ const Value t187123[] = {K2_79262, P15_79265, Value(((n3_79266 * 0.62) - 0.4)), Value(0.95)}; call(G.post_2870, undefined, t187123, uint32_t(4)); });
(void)({ const Value t187124 = P15_79265; ({ const Value t187125[] = {Value((-0.1)), Value(0.92), Value(((n3_79266 * 0.62) + 0.1)), Value(0.09), ({ const Value t187126 = T6_79264; ({ const Value t187127[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t187126, NM(204), SITE(118441), t187127, uint32_t(1)); }); })}; invoke(t187124, NM(476), SITE(118442), t187125, uint32_t(5)); }); });
{ double j_79267 = 0.0;
for (; (j_79267 < n3_79266); (j_79267 = (j_79267 + 1.0))) {
{
double a2_79268 = (j_79267 * 0.62);
(void)({ const Value t187129 = P15_79265; ({ const Value t187130[] = {listed({listed({Value(a2_79268), Value(1.02)}), listed({Value(a2_79268), Value(1.26)}), listed({Value((a2_79268 + 0.08)), Value(1.36)}), listed({Value((a2_79268 + 0.36)), Value(1.36)}), listed({Value((a2_79268 + 0.46)), Value(1.26)}), listed({Value((a2_79268 + 0.46)), Value(1.02)})}), ({ const Value t187131 = T6_79264; ({ const Value t187132[] = {({ Value t187135 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t187135, double(i32((num(({ const Value t187133 = T6_79264; ({ const Value t187134[] = {Value((5.0 + j_79267))}; invoke(t187133, NM(61), SITE(118443), t187134, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t187131, NM(204), SITE(118444), t187132, uint32_t(1)); }); })}; invoke(t187129, NM(562), SITE(118445), t187130, uint32_t(2)); }); });
if (less(({ const Value t187136 = T6_79264; ({ const Value t187137[] = {Value((20.0 + j_79267))}; invoke(t187136, NM(61), SITE(118446), t187137, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187138 = P15_79265; ({ const Value t187139[] = {listed({listed({listed({Value((a2_79268 + 0.4)), Value(1.2)}), listed({Value((a2_79268 + 0.4)), Value(1.5)}), listed({Value((a2_79268 + 0.28)), Value(1.5)})})}), ({ const Value t187140 = T6_79264; ({ const Value t187141[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t187140, NM(204), SITE(118447), t187141, uint32_t(1)); }); }), Value(1.6)}; invoke(t187138, NM(210), SITE(118448), t187139, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// roof 91407
Value w12981(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79444 = c[0]; Value i_79445 = c[1]; Value B14_79446 = c[2]; Value T6_79447 = c[3]; Value box11_79448 = c[4]; 
if (equal(({ const Value t187639[] = {TX(48), i_79445}; call(G.kindOf2_1303, undefined, t187639, uint32_t(2)); }), TX(559))) {
{
(void)({ const Value t187640 = G.SIDE3_1324; ({ const Value t187641[] = {K2_79444, i_79445, B14_79446, T6_79447, box11_79448}; invoke(t187640, NM(3284), SITE(118786), t187641, uint32_t(5)); }); });
return undefined;
}
}
Value P15_79449 = ({ const Value t187642[] = {K2_79444, ({ const Value t187643 = B14_79446; ({ const Value t187644[] = {Value(0.0)}; invoke(t187643, NM(477), SITE(118787), t187644, uint32_t(1)); }); }), ({ const Value t187645 = B14_79446; ({ const Value t187646[] = {Value(0.0)}; invoke(t187645, NM(560), SITE(118788), t187646, uint32_t(1)); }); }), get(B14_79446, NM(302), SITE(118789)), get(T6_79447, NM(190), SITE(118790))}; call(G.pen4_2825, undefined, t187642, uint32_t(5)); }); Value F6_79450 = ({ const Value t187647[] = {Value(22.0)}; call(box11_79448, undefined, t187647, uint32_t(1)); }); double y_79451 = 4.5; const Value t187648 = K2_79444; needObject(t187648); Value c2_79453 = get(t187648, NM(186), SITE(118791)); Value L5_79454 = get(t187648, NM(207), SITE(118792)); Value acc_79455 = ({ const Value t187649 = K2_79444; ({ const Value t187650[] = {({ const Value t187651 = T6_79447; ({ const Value t187652[] = {get(T6_79447, NM(1079), SITE(118793))}; invoke(t187651, NM(876), SITE(118794), t187652, uint32_t(1)); }); })}; invoke(t187649, NM(555), SITE(118795), t187650, uint32_t(1)); }); });
for (Walk t187653(listed({Value((-11.5)), Value(11.5)})); t187653.next();) { Value a2_79457 = t187653.now();
(void)({ const Value t187654 = P15_79449; ({ const Value t187655[] = {Value((num(a2_79457) - 0.17)), Value(0.0), Value(0.34), Value(y_79451), f12982(listed({Value(170.0), Value(164.0), Value(150.0)}), K2_79444, T6_79447)}; invoke(t187654, NM(476), SITE(118796), t187655, uint32_t(5)); }); });
}
(void)({ const Value t187656 = c2_79453; invoke(t187656, NM(119), SITE(118797), nullptr, uint32_t(0)); });
(void)({ const Value t187657 = c2_79453; ({ const Value t187658[] = {({ const Value t187659 = B14_79446; ({ const Value t187660[] = {Value((-13.0))}; invoke(t187659, NM(477), SITE(118798), t187660, uint32_t(1)); }); }), ({ const Value t187661 = B14_79446; ({ const Value t187662[] = {Value(y_79451)}; invoke(t187661, NM(560), SITE(118799), t187662, uint32_t(1)); }); })}; invoke(t187657, NM(326), SITE(118800), t187658, uint32_t(2)); }); });
(void)({ const Value t187663 = c2_79453; ({ const Value t187664[] = {({ const Value t187665 = B14_79446; ({ const Value t187666[] = {Value(13.0)}; invoke(t187665, NM(477), SITE(118801), t187666, uint32_t(1)); }); }), ({ const Value t187667 = B14_79446; ({ const Value t187668[] = {Value(y_79451)}; invoke(t187667, NM(560), SITE(118802), t187668, uint32_t(1)); }); })}; invoke(t187663, NM(276), SITE(118803), t187664, uint32_t(2)); }); });
(void)({ const Value t187669 = c2_79453; ({ const Value t187670[] = {({ const Value t187671 = F6_79450; ({ const Value t187672[] = {Value(13.0)}; invoke(t187671, NM(477), SITE(118804), t187672, uint32_t(1)); }); }), ({ const Value t187673 = F6_79450; ({ const Value t187674[] = {Value(y_79451)}; invoke(t187673, NM(560), SITE(118805), t187674, uint32_t(1)); }); })}; invoke(t187669, NM(276), SITE(118806), t187670, uint32_t(2)); }); });
(void)({ const Value t187675 = c2_79453; ({ const Value t187676[] = {({ const Value t187677 = F6_79450; ({ const Value t187678[] = {Value((-13.0))}; invoke(t187677, NM(477), SITE(118807), t187678, uint32_t(1)); }); }), ({ const Value t187679 = F6_79450; ({ const Value t187680[] = {Value(y_79451)}; invoke(t187679, NM(560), SITE(118808), t187680, uint32_t(1)); }); })}; invoke(t187675, NM(276), SITE(118809), t187676, uint32_t(2)); }); });
(void)({ const Value t187681 = c2_79453; invoke(t187681, NM(277), SITE(118810), nullptr, uint32_t(0)); });
(void)({ const Value t187688 = ({ const Value t187682 = K2_79444; ({ const Value t187683[] = {({ const Value t187684 = K2_79444; ({ const Value t187685[] = {({ const Value t187686 = T6_79447; ({ const Value t187687[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t187686, NM(876), SITE(118811), t187687, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L5_79454, NM(65), SITE(118812)))))}; invoke(t187684, NM(556), SITE(118813), t187685, uint32_t(3)); }); })}; invoke(t187682, NM(555), SITE(118814), t187683, uint32_t(1)); }); }); set(c2_79453, NM(27), t187688, SITE(118815)); t187688; });
(void)({ const Value t187689 = c2_79453; invoke(t187689, NM(204), SITE(118816), nullptr, uint32_t(0)); });
(void)({ const Value t187690 = P15_79449; ({ const Value t187691[] = {listed({listed({Value((-13.6)), Value((y_79451 - 0.1))}), listed({Value((-13.1)), Value((y_79451 + 0.85))}), listed({Value(13.1), Value((y_79451 + 0.85))}), listed({Value(13.6), Value((y_79451 - 0.1))})}), f12982(listed({Value(222.0), Value(212.0), Value(188.0)}), K2_79444, T6_79447)}; invoke(t187690, NM(562), SITE(118817), t187691, uint32_t(2)); }); });
(void)({ const Value t187692 = P15_79449; ({ const Value t187693[] = {Value((-13.5)), Value((y_79451 - 0.1)), Value(27.0), Value(0.3), acc_79455, Value(false)}; invoke(t187692, NM(476), SITE(118818), t187693, uint32_t(6)); }); });
(void)({ const Value t187694[] = {K2_79444, P15_79449, listed({listed({listed({Value((-13.4)), Value((y_79451 + 0.32))}), listed({Value(13.4), Value((y_79451 + 0.32))})})}), ({ Value t187696 = G.NEON2_2822; element(t187696, ({ Value t187695 = listed({TX(59), TX(2253), TX(2180)}); element(t187695, Jmod(num(get(i_79445, NM(492), SITE(118819))), 3.0)); })); }), Value(1.2)}; call(G.tube5_2827, undefined, t187694, uint32_t(5)); });
(void)({ const Value t187697[] = {K2_79444, P15_79449, ({ Value t187698 = listed({TX(12605), TX(5282), TX(12606), TX(12607)}); element(t187698, Jmod(num(get(i_79445, NM(492), SITE(118820))), 4.0)); }), Value(0.0), Value((y_79451 + 1.05)), Value(1.15), ({ Value t187700 = G.NEON2_2822; element(t187700, ({ Value t187699 = listed({TX(2180), TX(59), TX(2253)}); element(t187699, Jmod(num(get(i_79445, NM(492), SITE(118821))), 3.0)); })); }), ({ const Value t187701[] = {K2_79444, get(i_79445, NM(492), SITE(118822))}; call(G.flick2_2829, undefined, t187701, uint32_t(2)); })}; call(G.neonText_2828, undefined, t187697, uint32_t(8)); });
if (less(get(L5_79454, NM(65), SITE(118823)), Value(0.01), 1)) {
{
(void)({ const Value t187704 = ({ const Value t187702 = K2_79444; ({ const Value t187703[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_79454, NM(65), SITE(118824))))))}; invoke(t187702, NM(555), SITE(118825), t187703, uint32_t(2)); }); }); set(c2_79453, NM(27), t187704, SITE(118826)); t187704; });
{ double e_79458 = (-10.0);
for (; (e_79458 <= 10.0); (void)(e_79458 = (e_79458 + 4.0))) {
(void)({ const Value t187706 = c2_79453; ({ const Value t187707[] = {({ const Value t187708 = B14_79446; ({ const Value t187709[] = {Value(e_79458)}; invoke(t187708, NM(477), SITE(118827), t187709, uint32_t(1)); }); }), ({ const Value t187710 = B14_79446; ({ const Value t187711[] = {Value((y_79451 - 0.2))}; invoke(t187710, NM(560), SITE(118828), t187711, uint32_t(1)); }); }), Value((1.4 * num(get(B14_79446, NM(302), SITE(118829))))), Value(1.6)}; invoke(t187706, NM(46), SITE(118830), t187707, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 92122
Value w13048(const Call& c) { (void)c;   const Value f3_79721 = c.fn->held_()[0]; const Value r4_79731 = c.fn->held_()[1]; Box* i_79728 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_79729 = num(c.fn->held_()[3]); const Value on14_79734 = c.fn->held_()[4];  Value K3_79737 = c[0]; Value P15_79738 = c[1]; 
return ({ const Value t188076[] = {P15_79738, r4_79731, i_79728->v, Value(X_79729), get(P15_79738, NM(1253), SITE(119006)), K3_79737, on14_79734}; call(f3_79721, undefined, t188076, uint32_t(7)); });
}
// function 92309
Value w13055(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_79748 = c.fn->held_()[0];  Value K2_79749 = c[0]; Value i_79750 = c[1]; Value T6_79751 = c[2]; 
if (!truthy(({ const Value t188101[] = {K2_79749, i_79750}; call(G.wet3_2769, undefined, t188101, uint32_t(2)); }))) {
return ({ const Value t188102[] = {K2_79749, i_79750, T6_79751}; call(f3_79748, undefined, t188102, uint32_t(3)); });
}
Value z_79752 = add(({ const Value t188103[] = {get(K2_79749, NM(500), SITE(119020)), get(i_79750, NM(103), SITE(119021))}; call(G.far3_1205, undefined, t188103, uint32_t(2)); }), Value(24.0));
if (less(z_79752, Value(200.0), 0)) {
return undefined;
}
double m3_79753 = ({ Value t188104 = get(K2_79749, NM(116), SITE(119022)); (num(t188104) / num(add(z_79752, get(K2_79749, NM(587), SITE(119023))))); });
(void)({ const Value t188105[] = {K2_79749, ({ Obj* t188106 = object(2); copyInto(t188106, i_79750); t188106->put(NM(493), z_79752); Value{t188106}; }), ({ Obj* t188107 = object(5); copyInto(t188107, T6_79751); t188107->put(NM(477), ({ const Value t188108 = K2_79749; ({ const Value t188109[] = {get(i_79750, NM(103), SITE(119024)), z_79752}; invoke(t188108, NM(592), SITE(119025), t188109, uint32_t(2)); }); })); t188107->put(NM(8), add(({ const Value t188110 = K2_79749; ({ const Value t188111[] = {({ const Value t188112 = get(K2_79749, NM(104), SITE(119026)); ({ const Value t188113[] = {get(i_79750, NM(103), SITE(119027)), z_79752}; invoke(t188112, NM(81), SITE(119028), t188113, uint32_t(2)); }); }), z_79752}; invoke(t188110, NM(593), SITE(119029), t188111, uint32_t(2)); }); }), Value(1.0))); t188107->put(NM(302), Value(m3_79753)); t188107->put(NM(559), ({ const Value t188114[] = {K2_79749, z_79752}; call(G.near23_2756, undefined, t188114, uint32_t(2)); })); Value{t188107}; })}; call(f3_79748, undefined, t188105, uint32_t(3)); });
return undefined;
}
// only2 92328
Value w13065(const Call& c) { (void)c;     Value l_79771 = c[0]; Value k_79772 = restArgs(c, 1); 
return ({ const Value t188144 = l_79771; ({ const Value t188145[] = {Value(function(w13066, "", 1, {k_79772}, 2))}; invoke(t188144, NM(70), SITE(119067), t188145, uint32_t(1)); }); });
}
// function 93420
Value w13119(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79928 = c.fn->held_()[0]; const Value P15_79929 = c.fn->held_()[1]; const Value l_79937 = c.fn->held_()[2]; const Value a2_79930 = c.fn->held_()[3]; const Value w_79932 = c.fn->held_()[4]; const Value b_79931 = c.fn->held_()[5]; const Value h4_79933 = c.fn->held_()[6];  Value d_79944 = c[0]; Value share9_79945 = c[1]; 
return ({ const Value t188360[] = {K2_79928, P15_79929, l_79937, listed({listed({Value((num(a2_79930) - ((num(d_79944) * num(w_79932)) * 0.06))), add(b_79931, Value((num(h4_79933) * 1.04)))}), listed({Value((num(a2_79930) - ((num(d_79944) * num(w_79932)) * 0.7))), add(b_79931, Value((num(h4_79933) * 1.04)))}), listed({Value((num(a2_79930) - ((num(d_79944) * num(w_79932)) * 0.7))), b_79931}), listed({add(a2_79930, Value(((num(d_79944) * num(w_79932)) * 0.3))), b_79931}), listed({Value((num(a2_79930) - ((num(d_79944) * num(w_79932)) * 0.1))), add(b_79931, Value((num(h4_79933) * 0.3)))})}), Value((0.2 * num(share9_79945)))}; call(G.shade5_2991, undefined, t188360, uint32_t(5)); });
}
// natbridge 93678
Value w13148(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80134 = c[0]; Value i_80135 = c[1]; Value T6_80136 = c[2]; 
Value m3_80137 = get(T6_80136, NM(302), SITE(119416)); Value P15_80138 = ({ const Value t188829[] = {K2_80134, T6_80136, made(SHAPE(1565), {({ const Value t188830 = K2_80134; ({ const Value t188831[] = {Value(0.8), m3_80137}; invoke(t188830, NM(34), SITE(119417), t188831, uint32_t(2)); }); }), Value((less(({ const Value t188832 = T6_80136; ({ const Value t188833[] = {Value(1.0)}; invoke(t188832, NM(61), SITE(119418), t188833, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188829, uint32_t(3)); }); Value c2_80139 = get(K2_80134, NM(186), SITE(119419)); Value out10_80140 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_80141 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_80142 = ({ const Value t188834[] = {K2_80134}; call(G.dusk2_2854, undefined, t188834, uint32_t(1)); });
(void)({ const Value t188835 = c2_80139; invoke(t188835, NM(119), SITE(119420), nullptr, uint32_t(0)); });
(void)({ const Value t188836 = out10_80140; ({ const Value t188837[] = {Value(function(w13149, "", 2, {c2_80139, P15_80138}, 2))}; invoke(t188836, NM(21), SITE(119421), t188837, uint32_t(1)); }); });
(void)({ const Value t188838 = hole5_80141; ({ const Value t188839[] = {Value(function(w13150, "", 1, {c2_80139, P15_80138}, 2))}; invoke(t188838, NM(21), SITE(119422), t188839, uint32_t(1)); }); });
(void)({ const Value t188840 = c2_80139; invoke(t188840, NM(277), SITE(119423), nullptr, uint32_t(0)); });
(void)({ const Value t188845 = ({ const Value t188841 = P15_80138; ({ const Value t188842[] = {({ const Value t188843 = K2_80134; ({ const Value t188844[] = {G.RED11_2980, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_80142)))}; invoke(t188843, NM(556), SITE(119424), t188844, uint32_t(3)); }); })}; invoke(t188841, NM(178), SITE(119425), t188842, uint32_t(1)); }); }); set(c2_80139, NM(27), t188845, SITE(119426)); t188845; });
(void)({ const Value t188846 = c2_80139; invoke(t188846, NM(204), SITE(119427), nullptr, uint32_t(0)); });
(void)({ const double t188847 = 0.9; set(c2_80139, NM(290), Value(t188847), SITE(119428)); t188847; });
(void)({ const Value t188848 = c2_80139; invoke(t188848, NM(291), SITE(119429), nullptr, uint32_t(0)); });
(void)({ const Value t188849 = c2_80139; invoke(t188849, NM(35), SITE(119430), nullptr, uint32_t(0)); });
(void)({ const Value t188850 = c2_80139; invoke(t188850, NM(121), SITE(119431), nullptr, uint32_t(0)); });
{ double e_80146 = 0.0;
for (; (e_80146 < 7.0); (e_80146 = (e_80146 + 1.0))) {
{
double b_80147 = ((-4.0) + (e_80146 * 7.4));
(void)({ const Value t188852 = P15_80138; ({ const Value t188853[] = {listed({listed({Value((-106.0)), Value(b_80147)}), listed({Value((-40.0)), Value((b_80147 + 1.5))}), listed({Value(30.0), Value((b_80147 + 0.6))}), listed({Value(108.0), Value((b_80147 + 2.0))}), listed({Value(108.0), Value((b_80147 + 4.2))}), listed({Value(20.0), Value((b_80147 + 3.0))}), listed({Value((-50.0)), Value((b_80147 + 3.6))}), listed({Value((-106.0)), Value((b_80147 + 2.0))})}), ({ const Value t188854 = K2_80134; ({ const Value t188855[] = {({ const Value t188856 = get(K2_80134, NM(207), SITE(119432)); ({ const Value t188857[] = {(truthy(double(i32(e_80146) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t188856, NM(193), SITE(119433), t188857, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K2_80134, NM(207), SITE(119434)), NM(576), SITE(119435)))))))}; invoke(t188854, NM(555), SITE(119436), t188855, uint32_t(2)); }); }), Value(false)}; invoke(t188852, NM(562), SITE(119437), t188853, uint32_t(3)); }); });
}
} }
(void)({ const Value t188858 = P15_80138; ({ const Value t188859[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t188858, NM(215), SITE(119438), t188859, uint32_t(2)); }); });
(void)({ const Value t188860 = c2_80139; invoke(t188860, NM(40), SITE(119439), nullptr, uint32_t(0)); });
(void)({ const Value t188861 = P15_80138; ({ const Value t188862[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t188863 = K2_80134; ({ const Value t188864[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t188863, NM(584), SITE(119440), t188864, uint32_t(2)); }); }), Value(false)}; invoke(t188861, NM(562), SITE(119441), t188862, uint32_t(3)); }); });
(void)({ const Value t188865 = P15_80138; ({ const Value t188866[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t188867 = K2_80134; ({ const Value t188868[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t188867, NM(584), SITE(119442), t188868, uint32_t(2)); }); }), Value(false)}; invoke(t188865, NM(562), SITE(119443), t188866, uint32_t(3)); }); });
{ double e_80148 = 0.0;
for (; (e_80148 < 5.0); (e_80148 = (e_80148 + 1.0))) {
(void)({ const Value t188870 = P15_80138; ({ const Value t188871[] = {Value(({ double t188873 = ((-34.0) + (e_80148 * 17.0)); (t188873 + (5.0 * num(({ const Value t188872[] = {get(i_80135, NM(492), SITE(119444)), Value(e_80148)}; call(G.hash_268, undefined, t188872, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t188874[] = {get(i_80135, NM(492), SITE(119445)), Value(e_80148), Value(1.0)}; call(G.hash_268, undefined, t188874, uint32_t(3)); }))))), TX(225), Value(e_80148)}; invoke(t188870, NM(574), SITE(119446), t188871, uint32_t(5)); }); });
} }
return undefined;
}
// controltower 94473
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80598 = c[0]; Value i_80599 = c[1]; Value T6_80600 = c[2]; 
(void)({ const Value t190223[] = {K2_80598, i_80599, Value(function(w13219, "", 0, {K2_80598, T6_80600, i_80599}, 2))}; call(G.rooted_2987, undefined, t190223, uint32_t(3)); });
(void)({ const Value t190224[] = {K2_80598, i_80599, Value(Jmax(53.0, (num(get(i_80599, NM(493), SITE(120283))) - 5.0))), listed({listed({Value((-22.0)), TX(1735), TX(11723)}), listed({Value(4.0), TX(768), TX(12869)})})}; call(G.cars2_2985, undefined, t190224, uint32_t(4)); });
return undefined;
}
// bale 94722
Value f13244(double a2_80766, double b_80767, double w_80768, double H7_80769, Value P15_80763) { 
(void)({ const Value t190698 = P15_80763; ({ const Value t190699[] = {Value(a2_80766), Value(b_80767), Value(w_80768), Value(H7_80769), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t190698, NM(476), SITE(120543), t190699, uint32_t(5)); }); });
Value l_80770 = Value(array());
{ double y_80771 = (b_80767 + 1.2);
for (; (y_80771 < (b_80767 + H7_80769)); (void)(y_80771 = (y_80771 + 1.2))) {
(void)({ const Value t190701 = l_80770; ({ const Value t190702[] = {listed({listed({Value(a2_80766), Value(y_80771)}), listed({Value((a2_80766 + w_80768)), Value(y_80771)})})}; invoke(t190701, NM(2), SITE(120544), t190702, uint32_t(1)); }); });
} }
{ double x_80772 = (a2_80766 + 2.4);
for (; (x_80772 < (a2_80766 + w_80768)); (void)(x_80772 = (x_80772 + 2.4))) {
(void)({ const Value t190704 = l_80770; ({ const Value t190705[] = {listed({listed({Value(x_80772), Value(b_80767)}), listed({Value(x_80772), Value((b_80767 + H7_80769))})})}; invoke(t190704, NM(2), SITE(120545), t190705, uint32_t(1)); }); });
} }
(void)({ const Value t190706 = P15_80763; ({ const Value t190707[] = {l_80770, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t190706, NM(210), SITE(120546), t190707, uint32_t(3)); }); });
return undefined;
}
// farmhouse 94777
Value w13252(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80798 = c[0]; Value i_80799 = c[1]; Value T6_80800 = c[2]; 
Value P15_80801 = ({ const Value t190789[] = {K2_80798, T6_80800, made(SHAPE(272), {Value((less(({ const Value t190790 = T6_80800; ({ const Value t190791[] = {Value(1.0)}; invoke(t190790, NM(61), SITE(120596), t190791, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190789, uint32_t(3)); }); Value W9_80802 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t190792 = P15_80801; ({ const Value t190793[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W9_80802, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t190792, NM(568), SITE(120597), t190793, uint32_t(8)); }); });
(void)({ const Value t190794 = P15_80801; ({ const Value t190795[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W9_80802, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t190794, NM(282), SITE(120598), t190795, uint32_t(8)); }); });
(void)({ const Value t190796 = P15_80801; ({ const Value t190797[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_80799, NM(492), SITE(120599))}; invoke(t190796, NM(569), SITE(120600), t190797, uint32_t(9)); }); });
(void)({ const Value t190798 = P15_80801; ({ const Value t190799[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_80799, NM(492), SITE(120601)), Value(1.0))}; invoke(t190798, NM(569), SITE(120602), t190799, uint32_t(9)); }); });
(void)({ const Value t190800 = P15_80801; ({ const Value t190801[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_80799, NM(492), SITE(120603)), Value(2.0))}; invoke(t190800, NM(569), SITE(120604), t190801, uint32_t(9)); }); });
(void)({ const Value t190802 = P15_80801; ({ const Value t190803[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t190802, NM(562), SITE(120605), t190803, uint32_t(2)); }); });
(void)({ const Value t190804 = P15_80801; ({ const Value t190805[] = {({ const Value t190806 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t190807[] = {Value(function(w13253, "", 1, {}, 2))}; invoke(t190806, NM(16), SITE(120606), t190807, uint32_t(1)); }); }), W9_80802, Value(1.4)}; invoke(t190804, NM(210), SITE(120607), t190805, uint32_t(3)); }); });
(void)({ const Value t190808 = P15_80801; ({ const Value t190809[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t190808, NM(568), SITE(120608), t190809, uint32_t(8)); }); });
(void)({ const Value t190810 = P15_80801; ({ const Value t190811[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t190810, NM(476), SITE(120609), t190811, uint32_t(5)); }); });
(void)({ const Value t190812 = P15_80801; ({ const Value t190813[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W9_80802, Value(1.2)}; invoke(t190812, NM(210), SITE(120610), t190813, uint32_t(3)); }); });
(void)({ const Value t190814 = P15_80801; ({ const Value t190815[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t190814, NM(476), SITE(120611), t190815, uint32_t(5)); }); });
Value l_80803 = Value(array());
(void)({ const Value t190816 = P15_80801; ({ const Value t190817[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t190816, NM(210), SITE(120612), t190817, uint32_t(3)); }); });
Value w_80804 = ({ const Value t190818 = K2_80798; ({ const Value t190819[] = {TX(12873), Value((0.6 + (num(({ const Value t190820 = get(get(K2_80798, NM(501), SITE(120613)), NM(600), SITE(120614)); truthy(t190820) ? t190820 : Value(3.0); })) * 0.3)))}; invoke(t190818, NM(639), SITE(120615), t190819, uint32_t(2)); }); });
{ double e_80806 = 0.0;
for (; (e_80806 < 10.0); (e_80806 = (e_80806 + 1.0))) {
(void)({ const Value t190822 = l_80803; ({ const Value t190823[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_80804, Value((({ double t190824 = e_80806; (t190824 * G.TAU8_1155); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_80804, Value((({ double t190825 = e_80806; (t190825 * G.TAU8_1155); }) / 10.0))))))))})})}; invoke(t190822, NM(2), SITE(120616), t190823, uint32_t(1)); }); });
} }
(void)({ const Value t190826 = P15_80801; ({ const Value t190827[] = {l_80803, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t190826, NM(210), SITE(120617), t190827, uint32_t(3)); }); });
(void)({ const Value t190828 = P15_80801; ({ const Value t190829[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t190828, NM(562), SITE(120618), t190829, uint32_t(2)); }); });
for (Walk t190830(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t190830.next();) { const Value t190831 = listOf(t190830.now()); Value a2_80807 = element(t190831, 0.0); Value h4_80808 = element(t190831, 1.0);
(void)({ const Value t190832 = P15_80801; ({ const Value t190833[] = {a2_80807, Value((-0.4)), h4_80808, TX(225), Value(double(i32(num(a2_80807)) & i32(7.0)))}; invoke(t190832, NM(574), SITE(120619), t190833, uint32_t(5)); }); });
}
(void)({ const Value t190834[] = {K2_80798, i_80799, Value((num(get(i_80799, NM(493), SITE(120620))) - 1.0)), listed({listed({Value(4.0), TX(1735), ({ Value t190835 = G.PAINT_2988; element(t190835, Jmod(num(get(i_80799, NM(492), SITE(120621))), 7.0)); })})})}; call(G.cars2_2985, undefined, t190834, uint32_t(4)); });
if (truthy(({ const Value t190836[] = {K2_80798}; call(G.day6_2979, undefined, t190836, uint32_t(1)); }))) {
{
(void)({ const Value t190837 = K2_80798; ({ const Value t190838[] = {TX(966), Value((num(get(i_80799, NM(103), SITE(120622))) - 3.0)), Value((num(get(i_80799, NM(493), SITE(120623))) - 1.0)), made(SHAPE(1955), {Value((-1.0)), TX(12874), Value((num(get(K2_80798, NM(502), SITE(120624))) * 7.0))})}; invoke(t190837, NM(1152), SITE(120625), t190838, uint32_t(4)); }); });
{ double e_80809 = 0.0;
for (; (e_80809 < 5.0); (e_80809 = (e_80809 + 1.0))) {
(void)({ const Value t190840 = P15_80801; ({ const Value t190841[] = {Value((12.6 + (e_80809 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t190842 = (num(get(K2_80798, NM(502), SITE(120626))) * 2.0); (t190842 + e_80809); }))))), Value(0.8), Value(0.9), ({ Value t190843 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t190843, Jmod(e_80809, 3.0)); }), Value(false)}; invoke(t190840, NM(476), SITE(120627), t190841, uint32_t(6)); }); });
} }
(void)({ const Value t190844 = P15_80801; ({ const Value t190845[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P15_80801, NM(190), SITE(120628)), Value(0.8)}; invoke(t190844, NM(210), SITE(120629), t190845, uint32_t(3)); }); });
}
}
return undefined;
}
// weaver 95154
Value w13302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81069 = c[0]; Value q2_81070 = c[1]; Value T6_81071 = c[2]; 
Value P15_81072 = f477(K2_81069, T6_81071, undefined);
(void)({ const Value t191406 = P15_81072; ({ const Value t191407[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t191406, NM(210), SITE(121033), t191407, uint32_t(3)); }); });
(void)({ const Value t191408 = P15_81072; ({ const Value t191409[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t191408, NM(562), SITE(121034), t191409, uint32_t(2)); }); });
(void)({ const Value t191410 = P15_81072; ({ const Value t191411[] = {({ const Value t191412 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t191413[] = {Value(function(w13303, "", 1, {}, 2))}; invoke(t191412, NM(16), SITE(121035), t191413, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t191410, NM(210), SITE(121036), t191411, uint32_t(3)); }); });
(void)({ const Value t191414 = P15_81072; ({ const Value t191415[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t191414, NM(476), SITE(121037), t191415, uint32_t(5)); }); });
(void)({ const Value t191416 = P15_81072; ({ const Value t191417[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t191416, NM(562), SITE(121038), t191417, uint32_t(3)); }); });
(void)({ const Value t191418 = P15_81072; ({ const Value t191419[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t191418, NM(562), SITE(121039), t191419, uint32_t(3)); }); });
if (truthy(({ const Value t191420[] = {K2_81069}; call(G.out5_3001, undefined, t191420, uint32_t(1)); }))) {
{
(void)({ const Value t191421[] = {K2_81069, q2_81070, Value(1.9), made(SHAPE(1968), {TX(1320), Value((-1.0)), TX(12888), TX(1424), TX(12889)})}; call(G.one7_3004, undefined, t191421, uint32_t(4)); });
(void)({ const Value t191422[] = {K2_81069, q2_81070, Value((-4.4)), made(SHAPE(272), {Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191422, uint32_t(5)); });
(void)({ const Value t191423[] = {K2_81069, q2_81070, Value((-5.4)), made(SHAPE(276), {Value(1.0), TX(1075)}), Value(2.0)}; call(G.one7_3004, undefined, t191423, uint32_t(5)); });
}
}
return undefined;
}
// canyonwalk 95176
Value w13307(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81082 = c[0]; Value q2_81083 = c[1]; Value T6_81084 = c[2]; 
(void)({ const Value t191442[] = {K2_81082, q2_81083, Value(2.0), Value(7.0), made(SHAPE(1969), {TX(511), Value(2.0), TX(12602)})}; call(G.walkers_3018, undefined, t191442, uint32_t(5)); });
return undefined;
}
// rimpoint 96594
Value w13455(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81976 = c[0]; Value i_81977 = c[1]; Value T6_81978 = c[2]; 
Value P15_81979 = ({ const Value t193773[] = {K2_81976, ({ const Value t193774[] = {K2_81976, i_81977, T6_81978}; call(G.atRoad_3022, undefined, t193774, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193773, uint32_t(2)); });
for (Walk t193775(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t193775.next();) { const Value t193776 = listOf(t193775.now()); Value a2_81980 = element(t193776, 0.0); Value h4_81981 = element(t193776, 1.0); Value n3_81982 = element(t193776, 2.0);
(void)({ const Value t193777 = P15_81979; ({ const Value t193778[] = {a2_81980, Value((-0.2)), h4_81981, TX(541), n3_81982}; invoke(t193777, NM(574), SITE(122473), t193778, uint32_t(5)); }); });
}
(void)({ const Value t193779 = P15_81979; ({ const Value t193780[] = {({ Arr* t193781 = array(5); t193781->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t193781->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t193781->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t193781->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t193781, ({ const Value t193782 = global(NM(122), SITE(122474)); ({ const Value t193783[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13456, "", 2, {}, 2))}; invoke(t193782, NM(123), SITE(122475), t193783, uint32_t(2)); }); })); Value{t193781}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P15_81979, NM(302), SITE(122476))))))}; invoke(t193779, NM(210), SITE(122477), t193780, uint32_t(3)); }); });
(void)({ const Value t193784 = P15_81979; ({ const Value t193785[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t193784, NM(210), SITE(122478), t193785, uint32_t(3)); }); });
(void)({ const Value t193786 = P15_81979; ({ const Value t193787[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t193786, NM(562), SITE(122479), t193787, uint32_t(2)); }); });
(void)({ const Value t193788 = P15_81979; ({ const Value t193789[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t193788, NM(562), SITE(122480), t193789, uint32_t(2)); }); });
(void)({ const Value t193790 = P15_81979; ({ const Value t193791[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P15_81979, NM(190), SITE(122481)), Value(1.2)}; invoke(t193790, NM(210), SITE(122482), t193791, uint32_t(3)); }); });
(void)({ const Value t193792[] = {K2_81976, i_81977, Value((num(get(i_81977, NM(493), SITE(122483))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-2.4)), made(SHAPE(1579), {Value(1.0), TX(500)})}), listed({Value(0.6), made(SHAPE(1579), {Value((-1.0)), TX(1413)})}), listed({Value(4.6), made(SHAPE(1579), {Value(1.0), TX(1076)})}), listed({Value(7.4), made(SHAPE(1902), {Value(1.0), Value(2.0), TX(12955)})}), listed({Value(8.3), made(SHAPE(1949), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_3023, undefined, t193792, uint32_t(4)); });
return undefined;
}
// function 96641
Value w13461(const Call& c) { (void)c;   const double a2_82014 = num(c.fn->held_()[0]); const double w_82015 = num(c.fn->held_()[1]);  Value __82017 = c[0]; Value e_82018 = c[1]; 
return listed({listed({Value(a2_82014), Value((3.0 + (num(e_82018) * 0.5)))}), listed({Value((a2_82014 + w_82015)), Value((3.0 + (num(e_82018) * 0.5)))})});
}
// gum 97654
Value w13546(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194456[] = {Value(6.0), G.gum_3066}; call(G.set6_3053, undefined, t194456, uint32_t(2)); });
}
// zebras 97999
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82568 = c[0]; Value q2_82569 = c[1]; Value T6_82570 = c[2]; 
(void)f2981(K2_82568, q2_82569, T6_82570, TX(1792), ({ const Value t194670[] = {T6_82570, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3098, undefined, t194670, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// function 98729
Value w13703(const Call& c) { (void)c;   const Value T6_83127 = c.fn->held_()[0]; const Value K2_83125 = c.fn->held_()[1]; const Value i_83126 = c.fn->held_()[2];   
return f13701(listed({listed({TX(13039), Value((-20.0)), Value(1.0)}), listed({TX(13039), Value((-15.0)), Value(1.0)}), listed({TX(1604), Value(20.0), Value((-1.0))}), listed({TX(1550), Value(32.0), Value((-1.0))})}), T6_83127, K2_83125, i_83126);
}
// function 99831
Value w13783(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83610 = c.fn->held_()[0]; const Value g_83609 = c.fn->held_()[1];  Value k_83623 = c[0]; Value j_83624 = c[1]; Value t_83625 = c[2]; 
(void)({ const Value t197847[] = {k_83623, j_83624, t_83625, w_83610}; call(G.bank3_3139, undefined, t197847, uint32_t(4)); });
(void)({ const Value t197848[] = {k_83623, j_83624, t_83625}; call(g_83609, undefined, t197848, uint32_t(3)); });
return undefined;
}
// function 99999
Value w13808(const Call& c) { (void)c;   const Value S44_83684 = c.fn->held_()[0]; const Value x_83685 = c.fn->held_()[1]; const Value e_83686 = c.fn->held_()[2];   
const Value t197961 = S44_83684; needObject(t197961); Value K2_83687 = get(t197961, NM(1195), SITE(125062)); Value r4_83688 = get(t197961, NM(61), SITE(125063));
if (less(({ const Value t197962[] = {Value(70.0)}; call(r4_83688, undefined, t197962, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t197965 = add(get(S44_83684, NM(477), SITE(125064)), x_83685); Value t197966 = add(get(S44_83684, NM(493), SITE(125065)), Value(0.4)); Value t197967 = add(get(S44_83684, NM(495), SITE(125066)), e_83686); f2984(K2_83687, t197965, t197966, t197967, made(SHAPE(56), {(less(({ const Value t197963[] = {Value(71.0)}; call(r4_83688, undefined, t197963, uint32_t(1)); }), Value(0.3), 0) ? TX(1076) : TX(500)), Value((less(({ const Value t197964[] = {Value(72.0)}; call(r4_83688, undefined, t197964, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t197968 = S44_83684; ({ const Value t197969[] = {x_83685, made(SHAPE(2066), {Value((-0.4)), Value((less(({ const Value t197970[] = {Value(72.0)}; call(r4_83688, undefined, t197970, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t197971[] = {Value(71.0)}; call(r4_83688, undefined, t197971, uint32_t(1)); }), Value(0.4), 0) ? TX(1076) : TX(500))}), e_83686}; invoke(t197968, NM(505), SITE(125067), t197969, uint32_t(3)); }); });
}
return undefined;
}
// along 100383
Value w13867(const Call& c) { (void)c;     Value l_83864 = restArgs(c, 0); 
return Value(function(w13868, "", 3, {l_83864}, 2));
}
// inside7 100735
Value w13911(const Call& c) { (void)c;     Value l_84097 = c[0]; Value x_84098 = c[1]; Value y_84099 = c[2]; 
bool q2_84100 = false;
{ double i_84101 = 0.0; double j_84102 = (num(lengthOf(l_84097, SITE(125638))) - 1.0);
for (; ({ double t198997 = i_84101; less(Value(t198997), lengthOf(l_84097, SITE(125639)), 0); }); (void)(j_84102 = ({ const double t198995 = i_84101; i_84101 = (t198995 + 1.0); t198995; }))) {
if ((({ bool t198998 = less(element(element(l_84097, i_84101), 1.0), y_84099, 1); !(t198998 == less(element(element(l_84097, j_84102), 1.0), y_84099, 1)); }) && less(x_84098, ({ double t199003 = ({ double t199002 = ({ double t199000 = ({ Value t198999 = element(element(l_84097, j_84102), 0.0); (num(t198999) - num(element(element(l_84097, i_84101), 0.0))); }); (t199000 * (num(y_84099) - num(element(element(l_84097, i_84101), 1.0)))); }); (t199002 / ({ Value t199001 = element(element(l_84097, j_84102), 1.0); (num(t199001) - num(element(element(l_84097, i_84101), 1.0))); })); }); add(Value(t199003), element(element(l_84097, i_84101), 0.0)); }), 0))) {
(void)(q2_84100 = !q2_84100);
}
} }
return Value(q2_84100);
}
// sampans 101994
Value w13994(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84600 = c[0]; Value i_84601 = c[1]; Value T6_84602 = c[2]; 
const Value t200241 = T6_84602; needObject(t200241); Value r4_84603 = get(t200241, NM(61), SITE(126351)); const Value t200242 = K2_84600; needObject(t200242); Value c2_84604 = get(t200242, NM(186), SITE(126352)); double end2_84605 = (less(({ Value t200245; t200245 = ({ const Value t200249 = get(({ Value t200248 = get(K2_84600, NM(646), SITE(126355)); element(t200248, get(({ const Value t200246 = get(K2_84600, NM(500), SITE(126356)); ({ const Value t200247[] = {get(i_84601, NM(103), SITE(126357)), Value(12.0)}; invoke(t200246, NM(81), SITE(126358), t200247, uint32_t(2)); }); }), NM(650), SITE(126359))); }), NM(701), SITE(126360)); if (t200249.none()) goto L200244; get(t200249, NM(702), SITE(126361)); }); L200244: t200245; }), Value(1.0), 1) ? (num(({ const Value t200243[] = {get(K2_84600, NM(500), SITE(126353)), get(i_84601, NM(103), SITE(126354))}; call(G.far3_1205, undefined, t200243, uint32_t(2)); })) - 16.0) : 214.0);
if ((end2_84605 < 130.0)) {
return undefined;
}
{ double j_84606 = 0.0;
for (; (j_84606 < 4.0); (j_84606 = (j_84606 + 1.0))) {
{
const Value t200255 = listOf((truthy(get(K2_84600, NM(780), SITE(126363))) ? listed({Value(((j_84606 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_84606) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t200251[] = {({ Value t200253 = get(K2_84600, NM(502), SITE(126362)); add(t200253, Value((300.0 * num(({ const Value t200252[] = {Value((4.0 + j_84606))}; call(r4_84603, undefined, t200252, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t200254[] = {Value(j_84606)}; call(r4_84603, undefined, t200254, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2972, undefined, t200251, uint32_t(4)); }))); Value run9_84607 = element(t200255, 0.0); Value off3_84608 = element(t200255, 1.0); Value turned3_84609 = element(t200255, 2.0); Value z_84610 = (truthy(get(K2_84600, NM(780), SITE(126365))) ? get(i_84601, NM(493), SITE(126364)) : add(Value((104.0 + (((end2_84605 - 104.0) * j_84606) / 3.0))), off3_84608)); double m3_84611 = ({ Value t200256 = get(K2_84600, NM(116), SITE(126366)); (num(t200256) / num(add(z_84610, get(K2_84600, NM(587), SITE(126367))))); }); Value P15_84612 = ({ const Value t200257[] = {K2_84600, ({ const Value t200258 = K2_84600; ({ const Value t200259[] = {add(get(i_84601, NM(103), SITE(126368)), run9_84607), z_84610}; invoke(t200258, NM(592), SITE(126369), t200259, uint32_t(2)); }); }), ({ const Value t200260 = K2_84600; ({ const Value t200261[] = {({ const Value t200262[] = {K2_84600}; call(G.level_3233, undefined, t200262, uint32_t(1)); }), z_84610}; invoke(t200260, NM(593), SITE(126370), t200261, uint32_t(2)); }); }), Value(m3_84611), get(T6_84602, NM(49), SITE(126371)), ({ const Value t200263[] = {turned3_84609, Value(0.4)}; call(G.broad_2974, undefined, t200263, uint32_t(2)); })}; call(G.pen5_3174, undefined, t200257, uint32_t(6)); });
(void)({ const double t200264 = 0.9; set(c2_84604, NM(290), Value(t200264), SITE(126372)); t200264; });
bool barge_84613 = ((j_84606 == 3.0) && less(({ const Value t200265[] = {Value(9.0)}; call(r4_84603, undefined, t200265, uint32_t(1)); }), Value(0.7), 0));
if (barge_84613) {
{
(void)({ const Value t200266 = P15_84612; ({ const Value t200267[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t200268 = T6_84602; ({ const Value t200269[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t200268, NM(559), SITE(126373), t200269, uint32_t(1)); }); })}; invoke(t200266, NM(747), SITE(126374), t200267, uint32_t(2)); }); });
(void)({ const Value t200270 = P15_84612; ({ const Value t200271[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t200272 = T6_84602; ({ const Value t200273[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t200272, NM(559), SITE(126375), t200273, uint32_t(1)); }); })}; invoke(t200270, NM(476), SITE(126376), t200271, uint32_t(5)); }); });
(void)({ const Value t200274 = P15_84612; ({ const Value t200275[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t200276 = T6_84602; ({ const Value t200277[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t200276, NM(559), SITE(126377), t200277, uint32_t(1)); }); })}; invoke(t200274, NM(562), SITE(126378), t200275, uint32_t(2)); }); });
(void)({ const Value t200278 = P15_84612; ({ const Value t200279[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t200280[] = {K2_84600, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200280, uint32_t(3)); })}; invoke(t200278, NM(476), SITE(126379), t200279, uint32_t(5)); }); });
(void)({ const Value t200281 = P15_84612; ({ const Value t200282[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t200283 = T6_84602; ({ const Value t200284[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t200283, NM(559), SITE(126380), t200284, uint32_t(1)); }); })}; invoke(t200281, NM(349), SITE(126381), t200282, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t200285[] = {K2_84600, P15_84612, Value(0.0), Value(7.0), ({ const Value t200286 = T6_84602; ({ const Value t200287[] = {({ Value t200288 = G.TEAK_3221; element(t200288, j_84606); })}; invoke(t200286, NM(559), SITE(126382), t200287, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t200285, uint32_t(5)); });
if ((m3_84611 > 1.6)) {
{
Value Q6_84614 = ({ const Value t200289[] = {K2_84600, ({ const Value t200290 = P15_84612; ({ const Value t200291[] = {Value((-2.4))}; invoke(t200290, NM(477), SITE(126383), t200291, uint32_t(1)); }); }), ({ const Value t200292 = P15_84612; ({ const Value t200293[] = {Value(0.6)}; invoke(t200292, NM(560), SITE(126384), t200293, uint32_t(1)); }); }), Value(m3_84611), get(T6_84602, NM(49), SITE(126385)), get(P15_84612, NM(370), SITE(126386))}; call(G.pen5_3174, undefined, t200289, uint32_t(6)); }); double w_84615 = (std::sin(({ double t200294 = (num(get(K2_84600, NM(502), SITE(126387))) * 1.6); (t200294 + j_84606); })) * 0.2);
(void)({ const Value t200295 = Q6_84614; ({ const Value t200296[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t200297 = T6_84602; ({ const Value t200298[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t200297, NM(559), SITE(126388), t200298, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_84611)))}; invoke(t200295, NM(210), SITE(126389), t200296, uint32_t(3)); }); });
(void)({ const Value t200299 = Q6_84614; ({ const Value t200300[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_84615 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_84615 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t200301 = T6_84602; ({ const Value t200302[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t200301, NM(559), SITE(126390), t200302, uint32_t(1)); }); })}; invoke(t200299, NM(562), SITE(126391), t200300, uint32_t(2)); }); });
(void)({ const Value t200303 = Q6_84614; ({ const Value t200304[] = {listed({listed({listed({Value((0.2 + (w_84615 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_84615)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_84615)), Value(1.9)}), listed({Value((1.8 - w_84615)), Value((-0.7))})})}), get(T6_84602, NM(49), SITE(126392)), Value(1.0)}; invoke(t200303, NM(210), SITE(126393), t200304, uint32_t(3)); }); });
(void)({ const Value t200305[] = {K2_84600, ({ const Value t200306 = Q6_84614; ({ const Value t200307[] = {Value((0.1 + (w_84615 * 0.4)))}; invoke(t200306, NM(477), SITE(126394), t200307, uint32_t(1)); }); }), ({ const Value t200308 = P15_84612; ({ const Value t200309[] = {Value(0.6)}; invoke(t200308, NM(560), SITE(126395), t200309, uint32_t(1)); }); }), Value(m3_84611), Value(1.62), Value(0.3), z_84610}; call(G.cone4_3223, undefined, t200305, uint32_t(7)); });
}
}
}
}
(void)({ const Value t200310 = P15_84612; ({ const Value t200311[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t200312 = K2_84600; ({ const Value t200313[] = {({ const Value t200314 = K2_84600; ({ const Value t200315[] = {get(get(K2_84600, NM(207), SITE(126396)), NM(49), SITE(126397)), G.WHITE14_3164, Value((0.4 * num(get(get(K2_84600, NM(207), SITE(126398)), NM(576), SITE(126399)))))}; invoke(t200314, NM(556), SITE(126400), t200315, uint32_t(3)); }); }), Value(0.35)}; invoke(t200312, NM(555), SITE(126401), t200313, uint32_t(2)); }); }), Value(0.8)}; invoke(t200310, NM(210), SITE(126402), t200311, uint32_t(3)); }); });
if (less(get(get(K2_84600, NM(207), SITE(126403)), NM(65), SITE(126404)), Value(0.01), 1)) {
(void)({ const Value t200316[] = {K2_84600, P15_84612, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_3219, Value(0.9), Value(2.0)}; call(G.lampRow_3234, undefined, t200316, uint32_t(6)); });
}
}
} }
return undefined;
}
// bigmarket 102217
Value w14009(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84763 = c[0]; Value i_84764 = c[1]; Value T6_84765 = c[2]; 
const Value t200792 = T6_84765; needObject(t200792); Value r4_84766 = get(t200792, NM(61), SITE(126721)); Value P15_84767 = ({ const Value t200793[] = {K2_84763, i_84764, T6_84765, Value(22.0)}; call(G.street2_3232, undefined, t200793, uint32_t(4)); }); Value mat5_84768 = ({ const Value t200794[] = {K2_84763}; call(G.near6_3171, undefined, t200794, uint32_t(1)); }); const Value t200795 = K2_84763; needObject(t200795); Value c2_84769 = get(t200795, NM(186), SITE(126722)); Value L5_84770 = get(t200795, NM(207), SITE(126723));
(void)({ const double t200796 = 0.9; set(c2_84769, NM(290), Value(t200796), SITE(126724)); t200796; });
(void)({ const Value t200797 = P15_84767; ({ const Value t200798[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t200799[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_84768, undefined, t200799, uint32_t(1)); })}; invoke(t200797, NM(747), SITE(126725), t200798, uint32_t(2)); }); });
(void)({ const Value t200800 = P15_84767; ({ const Value t200801[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t200802 = K2_84763; ({ const Value t200803[] = {({ const Value t200804 = K2_84763; ({ const Value t200805[] = {({ const Value t200806 = L5_84770; ({ const Value t200807[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t200806, NM(193), SITE(126726), t200807, uint32_t(1)); }); }), G.WARM15_3165, Value((0.5 * num(get(L5_84770, NM(65), SITE(126727)))))}; invoke(t200804, NM(556), SITE(126728), t200805, uint32_t(3)); }); })}; invoke(t200802, NM(555), SITE(126729), t200803, uint32_t(1)); }); })}; invoke(t200800, NM(476), SITE(126730), t200801, uint32_t(5)); }); });
{ double e_84771 = 0.0;
for (; (e_84771 < 9.0); (e_84771 = (e_84771 + 1.0))) {
(void)({ const Value t200809 = P15_84767; ({ const Value t200810[] = {Value(((-18.0) + (e_84771 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t200811[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_84768, undefined, t200811, uint32_t(1)); })}; invoke(t200809, NM(476), SITE(126731), t200810, uint32_t(5)); }); });
} }
(void)({ const Value t200812 = P15_84767; ({ const Value t200813[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t200814[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_84768, undefined, t200814, uint32_t(1)); })}; invoke(t200812, NM(476), SITE(126732), t200813, uint32_t(5)); }); });
(void)({ const Value t200815 = P15_84767; ({ const Value t200816[] = {({ const Value t200818 = ({ const Value t200817[] = {get(K2_84763, NM(500), SITE(126733)), get(i_84764, NM(103), SITE(126734)), TX(3945)}; call(G.wordAt_998, undefined, t200817, uint32_t(3)); }); truthy(t200818) ? t200818 : TX(13125); }), Value(0.0), Value(8.85), Value(1.5), ({ const Value t200819 = K2_84763; ({ const Value t200820[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t200819, NM(555), SITE(126735), t200820, uint32_t(2)); }); })}; invoke(t200815, NM(39), SITE(126736), t200816, uint32_t(5)); }); });
{ double e_84772 = 0.0;
for (; (e_84772 < 8.0); (e_84772 = (e_84772 + 1.0))) {
{
double a2_84773 = ((-17.0) + (e_84772 * 4.4)); Value q2_84774 = ({ const Value t200822[] = {({ Value t200823 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t200823, Jmod(e_84772, 4.0)); })}; call(mat5_84768, undefined, t200822, uint32_t(1)); });
(void)({ const Value t200824 = P15_84767; ({ const Value t200825[] = {listed({listed({Value(a2_84773), Value(2.6)}), listed({Value((a2_84773 + 0.5)), Value(3.3)}), listed({Value((a2_84773 + 3.3)), Value(3.3)}), listed({Value((a2_84773 + 3.8)), Value(2.6)})}), q2_84774}; invoke(t200824, NM(562), SITE(126737), t200825, uint32_t(2)); }); });
(void)({ const Value t200826 = P15_84767; ({ const Value t200827[] = {Value((a2_84773 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t200828[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_84768, undefined, t200828, uint32_t(1)); })}; invoke(t200826, NM(476), SITE(126738), t200827, uint32_t(5)); }); });
{ double k_84775 = 0.0;
for (; (k_84775 < 5.0); (k_84775 = (k_84775 + 1.0))) {
(void)({ const Value t200830 = P15_84767; ({ const Value t200831[] = {Value(((a2_84773 + 0.7) + (k_84775 * 0.55))), Value(0.95), Value(0.26), ({ const Value t200832[] = {({ Value t200834 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t200834, Jmod(({ double t200833 = e_84772; (t200833 + k_84775); }), 4.0)); })}; call(mat5_84768, undefined, t200832, uint32_t(1)); }), Value(false)}; invoke(t200830, NM(349), SITE(126739), t200831, uint32_t(5)); }); });
} }
if (less(get(L5_84770, NM(65), SITE(126740)), Value(0.01), 1)) {
(void)({ const Value t200835[] = {K2_84763, P15_84767, listed({listed({Value((a2_84773 + 1.8)), Value(2.5)})}), G.WARM15_3165, Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t200835, uint32_t(6)); });
}
}
} }
{ double e_84776 = 0.0;
for (; (e_84776 < 5.0); (e_84776 = (e_84776 + 1.0))) {
(void)({ const Value t200837[] = {K2_84763, Value(({ double t200840 = ({ double t200838 = (num(get(i_84764, NM(103), SITE(126741))) - 15.0); (t200838 + (e_84776 * 7.0)); }); (t200840 + (2.0 * num(({ const Value t200839[] = {Value(e_84776)}; call(r4_84766, undefined, t200839, uint32_t(1)); })))); })), Value((num(get(i_84764, NM(493), SITE(126742))) - 1.6)), Value(({ double t200841 = Jmod(num(get(i_84764, NM(492), SITE(126743))), 50.0); (t200841 + e_84776); })), made(SHAPE(276), {Value((truthy(double(i32(e_84776) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_84776, 2.0)) ? ({ 0.0; undefined; }) : TX(1074))})}; call(G.farmer_3227, undefined, t200837, uint32_t(5)); });
} }
return undefined;
}
// monks 102533
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85003 = c[0]; Value q2_85004 = c[1]; Value T6_85005 = c[2]; 
Value of4_85006 = ({ const Value t201495[] = {get(K2_85003, NM(500), SITE(127183)), get(q2_85004, NM(103), SITE(127184))}; call(G.peopleAt_991, undefined, t201495, uint32_t(2)); }); bool viet_85007 = (equal(of4_85006, TX(1273)) && !equal(get(({ const Value t201496 = get(K2_85003, NM(500), SITE(127185)); ({ const Value t201497[] = {get(q2_85004, NM(103), SITE(127186))}; invoke(t201496, NM(480), SITE(127187), t201497, uint32_t(1)); }); }), NM(199), SITE(127188)), TX(2100))); Value robe_85008 = (equal(of4_85006, TX(1276)) ? listed({Value(112.0), Value(40.0), Value(42.0)}) : (viet_85007 ? listed({Value(122.0), Value(92.0), Value(66.0)}) : listed({Value(206.0), Value(122.0), Value(44.0)}))); double n3_85009 = (4.0 + double(i32((num(({ const Value t201498 = T6_85005; ({ const Value t201499[] = {Value(1.0)}; invoke(t201498, NM(61), SITE(127189), t201499, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_85010 = (less(({ const Value t201500 = T6_85005; ({ const Value t201501[] = {Value(2.0)}; invoke(t201500, NM(61), SITE(127190), t201501, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85011 = (Jmod(({ double t201504 = (num(get(K2_85003, NM(502), SITE(127191))) * 0.8); (t201504 + (num(({ const Value t201502 = T6_85005; ({ const Value t201503[] = {Value(3.0)}; invoke(t201502, NM(61), SITE(127192), t201503, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
if (!viet_85007) {
(void)({ const Value t201505 = K2_85003; ({ const Value t201506[] = {get(q2_85004, NM(103), SITE(127193)), add(get(q2_85004, NM(493), SITE(127194)), Value(0.8)), ({ Obj* t201507 = object(3); copyInto(t201507, ({ const Value t201508 = K2_85003; ({ const Value t201509[] = {get(q2_85004, NM(495), SITE(127195))}; invoke(t201508, NM(631), SITE(127196), t201509, uint32_t(1)); }); })); t201507->put(NM(361), TX(530)); t201507->put(NM(370), Value((-dir_85010))); Value{t201507}; })}; invoke(t201505, NM(505), SITE(127197), t201506, uint32_t(3)); }); });
}
{ double j_85012 = 0.0;
for (; (j_85012 < n3_85009); (j_85012 = (j_85012 + 1.0))) {
{
Value X_85013 = ({ Value t201511 = get(q2_85004, NM(103), SITE(127198)); add(t201511, Value((dir_85010 * (u_85011 - (j_85012 * 1.5))))); }); double k_85014 = ((j_85012 > (n3_85009 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t201512 = K2_85003; ({ const Value t201513[] = {X_85013, get(q2_85004, NM(493), SITE(127199)), made(SHAPE(2080), {(equal(of4_85006, TX(1276)) ? TX(13136) : (viet_85007 ? TX(12537) : TX(13137))), (equal(of4_85006, TX(1276)) ? TX(13138) : (viet_85007 ? TX(13139) : TX(13140))), TX(13141), TX(13141), Value(((u_85011 * 4.0) + j_85012)), Value(dir_85010), Value(k_85014)})}; invoke(t201512, NM(505), SITE(127200), t201513, uint32_t(3)); }); });
const Value t201515 = listOf(({ const Value t201514[] = {K2_85003, X_85013, get(q2_85004, NM(493), SITE(127201))}; call(G.foot4_3225, undefined, t201514, uint32_t(3)); })); Value x_85015 = element(t201515, 0.0); Value y_85016 = element(t201515, 1.0); Value m3_85017 = element(t201515, 2.0); Value P15_85018 = ({ const Value t201516[] = {K2_85003, x_85015, y_85016, Value((num(m3_85017) * k_85014)), get(T6_85005, NM(190), SITE(127202)), Value(dir_85010)}; call(G.pen5_3174, undefined, t201516, uint32_t(6)); });
if (less(m3_85017, Value(3.0), 0)) {
continue;
}
(void)({ const Value t201517 = P15_85018; ({ const Value t201518[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_85011 * 4.0) + j_85012)))))})}), ({ const Value t201519 = T6_85005; ({ const Value t201520[] = {robe_85008}; invoke(t201519, NM(204), SITE(127203), t201520, uint32_t(1)); }); })}; invoke(t201517, NM(562), SITE(127204), t201518, uint32_t(2)); }); });
(void)({ const Value t201521 = P15_85018; ({ const Value t201522[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t201523 = K2_85003; ({ const Value t201524[] = {G.BLACK12_3166, Value(0.25)}; invoke(t201523, NM(555), SITE(127205), t201524, uint32_t(2)); }); }), Value(0.8)}; invoke(t201521, NM(210), SITE(127206), t201522, uint32_t(3)); }); });
if (!viet_85007) {
(void)({ const Value t201525 = P15_85018; ({ const Value t201526[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t201527 = T6_85005; ({ const Value t201528[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t201527, NM(204), SITE(127207), t201528, uint32_t(1)); }); }), Value(true)}; invoke(t201525, NM(349), SITE(127208), t201526, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// species 108517
Value w14489(const Call& c) { (void)c;     Value r4_87590 = c[0]; 
return (less(r4_87590, Value(0.44), 0) ? listed({TX(34), Value(13.0), Value(25.0)}) : (less(r4_87590, Value(0.6), 0) ? listed({TX(35), Value(11.0), Value(18.0)}) : (less(r4_87590, Value(0.74), 0) ? listed({TX(2564), Value(8.0), Value(14.0)}) : (less(r4_87590, Value(0.86), 0) ? listed({TX(1490), Value(2.6), Value(5.0)}) : (less(r4_87590, Value(0.94), 0) ? listed({TX(12610), Value(8.0), Value(14.0)}) : listed({TX(13314), Value(1.2), Value(2.6)}))))));
}
// spiraltower 110225
Value w14596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88165 = c[0]; Value i_88166 = c[1]; Value T6_88167 = c[2]; 
Value P15_88168 = ({ const Value t210012[] = {K2_88165, i_88166, T6_88167}; call(G.begin_3421, undefined, t210012, uint32_t(3)); }); Value q2_88169 = ({ const Value t210013 = T6_88167; ({ const Value t210014[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t210013, NM(559), SITE(132254), t210014, uint32_t(1)); }); });
(void)({ const Value t210015 = P15_88168; ({ const Value t210016[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_88169, Value(Jmax(1.6, (0.9 * num(get(P15_88168, NM(302), SITE(132255))))))}; invoke(t210015, NM(210), SITE(132256), t210016, uint32_t(3)); }); });
(void)({ const Value t210017 = P15_88168; ({ const Value t210018[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_88169, Value(Jmax(1.1, (0.7 * num(get(P15_88168, NM(302), SITE(132257))))))}; invoke(t210017, NM(210), SITE(132258), t210018, uint32_t(3)); }); });
(void)({ const Value t210019 = P15_88168; ({ const Value t210020[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_88169}; invoke(t210019, NM(476), SITE(132259), t210020, uint32_t(5)); }); });
(void)({ const Value t210021 = P15_88168; ({ const Value t210022[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_88169}; invoke(t210021, NM(476), SITE(132260), t210022, uint32_t(5)); }); });
(void)({ const Value t210023 = P15_88168; ({ const Value t210024[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_88169}; invoke(t210023, NM(476), SITE(132261), t210024, uint32_t(5)); }); });
(void)({ const Value t210025 = P15_88168; ({ const Value t210026[] = {({ const Value t210027 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t210028[] = {Value(function(w14597, "", 1, {}, 2))}; invoke(t210027, NM(16), SITE(132262), t210028, uint32_t(1)); }); })}; invoke(t210025, NM(210), SITE(132263), t210026, uint32_t(1)); }); });
return undefined;
}
// roosters 111136
Value w14685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88844 = c[0]; Value q2_88845 = c[1]; Value T6_88846 = c[2]; 
Value f3_88847 = get(T6_88846, NM(204), SITE(133624));
{ double j_88848 = 0.0;
for (; (j_88848 < 5.0); (j_88848 = (j_88848 + 1.0))) {
{
Value X_88849 = ({ Value t212118 = ({ Value t212116 = get(q2_88845, NM(103), SITE(133625)); add(t212116, Value(((num(({ const Value t212114 = T6_88846; ({ const Value t212115[] = {Value(j_88848)}; invoke(t212114, NM(61), SITE(133626), t212115, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t212118, Value((0.4 * std::sin(({ double t212117 = (num(get(K2_88844, NM(502), SITE(133627))) * 0.7); (t212117 + (j_88848 * 2.0)); }))))); }); const Value t212120 = listOf(({ const Value t212119[] = {K2_88844, X_88849, get(q2_88845, NM(493), SITE(133628))}; call(G.foot4_3225, undefined, t212119, uint32_t(3)); })); Value x_88850 = element(t212120, 0.0); Value y_88851 = element(t212120, 1.0); Value m3_88852 = element(t212120, 2.0); Value P15_88853 = ({ const Value t212121[] = {K2_88844, x_88850, y_88851, m3_88852, get(T6_88846, NM(190), SITE(133629)), Value((less(({ const Value t212122 = T6_88846; ({ const Value t212123[] = {Value((10.0 + j_88848))}; invoke(t212122, NM(61), SITE(133630), t212123, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t212121, uint32_t(6)); }); double k_88854 = (truthy(j_88848) ? 0.8 : 1.15); double peck_88855 = (truthy(({ const double t212125 = j_88848; !truthy(t212125) ? Value(t212125) : Value((std::sin(({ double t212124 = (num(get(K2_88844, NM(502), SITE(133631))) * 2.2); (t212124 + j_88848); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t212126 = P15_88853; ({ const Value t212127[] = {listed({f14686(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_88854), f14686(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_88854)}), ({ const Value t212128[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_88847, undefined, t212128, uint32_t(1)); }), Value(1.0)}; invoke(t212126, NM(210), SITE(133632), t212127, uint32_t(3)); }); });
(void)({ const Value t212129 = P15_88853; ({ const Value t212130[] = {f14686(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_88855))}), listed({Value(0.26), Value((0.54 - peck_88855))}), listed({Value(0.36), Value((0.48 - peck_88855))}), listed({Value(0.28), Value((0.6 - peck_88855))}), listed({Value(0.14), Value((0.62 - peck_88855)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_88854), ({ const Value t212131[] = {(truthy(j_88848) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_88847, undefined, t212131, uint32_t(1)); }), Value(less(m3_88852, Value(5.0), 1))}; invoke(t212129, NM(747), SITE(133633), t212130, uint32_t(3)); }); });
if (!truthy(j_88848)) {
(void)({ const Value t212132 = P15_88853; ({ const Value t212133[] = {f14686(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_88854), ({ const Value t212134[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_88847, undefined, t212134, uint32_t(1)); })}; invoke(t212132, NM(747), SITE(133634), t212133, uint32_t(2)); }); });
}
(void)({ const Value t212135 = P15_88853; ({ const Value t212136[] = {listed({f14686(listed({listed({Value(0.2), Value((0.62 - peck_88855))}), listed({Value(0.28), Value((0.66 - peck_88855))})}), k_88854)}), ({ const Value t212137[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_88847, undefined, t212137, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_88852))))}; invoke(t212135, NM(210), SITE(133635), t212136, uint32_t(3)); }); });
}
} }
return undefined;
}
// P04 111551
Value w14705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88927 = c[0]; Value T6_88928 = c[1]; Value t212391 = c[2]; if (t212391.undef()) t212391 = Value(1.0); Value dir_88929 = t212391; 
(void)({ const double t212392 = 0.9; set(get(K2_88927, NM(186), SITE(133813)), NM(290), Value(t212392), SITE(133814)); t212392; });
return ({ const Value t212393[] = {K2_88927, get(T6_88928, NM(477), SITE(133815)), add(get(T6_88928, NM(8), SITE(133816)), Value(1.0)), get(T6_88928, NM(302), SITE(133817)), get(T6_88928, NM(49), SITE(133818)), dir_88929}; call(G.pen5_3174, undefined, t212393, uint32_t(6)); });
}
// newstower 112303
Value w14745(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89165 = c[0]; Value i_89166 = c[1]; Value T6_89167 = c[2]; 
Value P15_89168 = ({ const Value t212856[] = {K2_89165, i_89166, T6_89167}; call(G.PT3_3485, undefined, t212856, uint32_t(3)); }); Value mat5_89169 = ({ const Value t212857[] = {K2_89165}; call(G.near6_3171, undefined, t212857, uint32_t(1)); }); Value wall6_89170 = ({ const Value t212858[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_89169, undefined, t212858, uint32_t(1)); }); Value rim4_89171 = ({ const Value t212859[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_89169, undefined, t212859, uint32_t(1)); }); Value dk_89172 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t212860[] = {K2_89165, P15_89168, i_89166, Value((-40.0)), Value(40.0), mat5_89169}; call(G.quay2_3490, undefined, t212860, uint32_t(6)); });
(void)({ const Value t212861 = P15_89168; ({ const Value t212862[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall6_89170}; invoke(t212861, NM(476), SITE(134043), t212862, uint32_t(5)); }); });
(void)({ const Value t212863 = P15_89168; ({ const Value t212864[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_89171}; invoke(t212863, NM(476), SITE(134044), t212864, uint32_t(5)); }); });
(void)({ const Value t212865[] = {K2_89165, P15_89168, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_89172, Value(double(i32(num(get(i_89166, NM(492), SITE(134045)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_3493, undefined, t212865, uint32_t(12)); });
{ double e_89173 = 0.0;
for (; (e_89173 < 7.0); (e_89173 = (e_89173 + 1.0))) {
{
double x_89174 = ((-21.0) + (e_89173 * 7.0));
(void)({ const Value t212867 = P15_89168; ({ const Value t212868[] = {listed({listed({Value((x_89174 - 1.5)), Value(0.1)}), listed({Value((x_89174 - 1.5)), Value(3.0)}), listed({Value((x_89174 - 1.4)), Value(4.4), Value(x_89174), Value(4.5)}), listed({Value((x_89174 + 1.4)), Value(4.4), Value((x_89174 + 1.5)), Value(3.0)}), listed({Value((x_89174 + 1.5)), Value(0.1)})}), ({ const Value t212869 = K2_89165; ({ const Value t212870[] = {({ const Value t212871 = K2_89165; ({ const Value t212872[] = {({ const Value t212873 = get(K2_89165, NM(207), SITE(134046)); ({ const Value t212874[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t212873, NM(193), SITE(134047), t212874, uint32_t(1)); }); }), G.WARM19_3477, Value((0.7 * num(get(get(K2_89165, NM(207), SITE(134048)), NM(65), SITE(134049)))))}; invoke(t212871, NM(556), SITE(134050), t212872, uint32_t(3)); }); })}; invoke(t212869, NM(555), SITE(134051), t212870, uint32_t(1)); }); })}; invoke(t212867, NM(747), SITE(134052), t212868, uint32_t(2)); }); });
}
} }
(void)({ const Value t212875 = P15_89168; ({ const Value t212876[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall6_89170}; invoke(t212875, NM(476), SITE(134053), t212876, uint32_t(5)); }); });
(void)({ const Value t212877[] = {K2_89165, P15_89168, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_89172, Value(double(i32(num(add(get(i_89166, NM(492), SITE(134054)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_3493, undefined, t212877, uint32_t(12)); });
(void)({ const Value t212878 = P15_89168; ({ const Value t212879[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_89171}; invoke(t212878, NM(476), SITE(134055), t212879, uint32_t(5)); }); });
(void)({ const Value t212880 = P15_89168; ({ const Value t212881[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall6_89170}; invoke(t212880, NM(476), SITE(134056), t212881, uint32_t(5)); }); });
for (Walk t212882(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t212882.next();) { Value x_89175 = t212882.now();
(void)({ const Value t212883 = P15_89168; ({ const Value t212884[] = {listed({listed({Value((num(x_89175) - 1.2)), Value(53.0)}), listed({Value((num(x_89175) - 1.2)), Value(57.6)}), listed({Value((num(x_89175) - 1.0)), Value(59.4), x_89175, Value(59.5)}), listed({add(x_89175, Value(1.0)), Value(59.4), add(x_89175, Value(1.2)), Value(57.6)}), listed({add(x_89175, Value(1.2)), Value(53.0)})}), ({ const Value t212885[] = {K2_89165, Value((0.2 + (num(x_89175) * 0.05)))}; call(G.pane7_3173, undefined, t212885, uint32_t(2)); })}; invoke(t212883, NM(747), SITE(134057), t212884, uint32_t(2)); }); });
}
(void)({ const Value t212886 = P15_89168; ({ const Value t212887[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_89171}; invoke(t212886, NM(476), SITE(134058), t212887, uint32_t(5)); }); });
(void)({ const Value t212888 = P15_89168; ({ const Value t212889[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall6_89170}; invoke(t212888, NM(476), SITE(134059), t212889, uint32_t(5)); }); });
(void)({ const Value t212890 = P15_89168; ({ const Value t212891[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall6_89170}; invoke(t212890, NM(476), SITE(134060), t212891, uint32_t(5)); }); });
(void)({ const Value t212892 = P15_89168; ({ const Value t212893[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t212894[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_89169, undefined, t212894, uint32_t(1)); })}; invoke(t212892, NM(747), SITE(134061), t212893, uint32_t(2)); }); });
(void)({ const Value t212895 = P15_89168; ({ const Value t212896[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t212897[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_89169, undefined, t212897, uint32_t(1)); }), Value(1.2)}; invoke(t212895, NM(210), SITE(134062), t212896, uint32_t(3)); }); });
for (Walk t212898(listed({Value((-10.6)), Value(10.6)})); t212898.next();) { Value x_89176 = t212898.now();
(void)({ const Value t212899 = P15_89168; ({ const Value t212900[] = {listed({listed({Value((num(x_89176) - 0.8)), Value(51.8)}), listed({Value((num(x_89176) - 0.5)), Value(55.0)}), listed({x_89176, Value(56.6)}), listed({add(x_89176, Value(0.5)), Value(55.0)}), listed({add(x_89176, Value(0.8)), Value(51.8)})}), rim4_89171}; invoke(t212899, NM(562), SITE(134063), t212900, uint32_t(2)); }); });
}
(void)({ const Value t212901 = P15_89168; ({ const Value t212902[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t212903[] = {K2_89165, Value(0.08)}; call(G.dark3_3486, undefined, t212903, uint32_t(2)); }), Value(false)}; invoke(t212901, NM(562), SITE(134064), t212902, uint32_t(3)); }); });
if (less(get(get(K2_89165, NM(207), SITE(134065)), NM(65), SITE(134066)), Value(0.01), 1)) {
{
(void)({ const Value t212904[] = {K2_89165, ({ const Value t212905 = P15_89168; ({ const Value t212906[] = {Value(0.0)}; invoke(t212905, NM(477), SITE(134067), t212906, uint32_t(1)); }); }), ({ const Value t212907 = P15_89168; ({ const Value t212908[] = {Value(56.0)}; invoke(t212907, NM(560), SITE(134068), t212908, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89168, NM(302), SITE(134069))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K2_89165, NM(207), SITE(134070)), NM(65), SITE(134071)))))}; call(G.glow3_3175, undefined, t212904, uint32_t(6)); });
(void)({ const Value t212909[] = {K2_89165, ({ const Value t212910 = P15_89168; ({ const Value t212911[] = {Value(0.0)}; invoke(t212910, NM(477), SITE(134072), t212911, uint32_t(1)); }); }), ({ const Value t212912 = P15_89168; ({ const Value t212913[] = {Value(30.0)}; invoke(t212912, NM(560), SITE(134073), t212913, uint32_t(1)); }); }), Value((24.0 * num(get(P15_89168, NM(302), SITE(134074))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K2_89165, NM(207), SITE(134075)), NM(65), SITE(134076)))))}; call(G.glow3_3175, undefined, t212909, uint32_t(6)); });
}
}
for (Walk t212914(listed({Value((-34.0)), Value(34.0)})); t212914.next();) { Value x_89177 = t212914.now();
(void)({ double t212916 = double(i32(num(add(get(i_89166, NM(492), SITE(134077)), x_89177))) & i32(1023.0)); f3284(K2_89165, P15_89168, x_89177, Value(15.0), Value(t212916), ({ const Value t212915[] = {G.LEAF2_3480}; call(mat5_89169, undefined, t212915, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
// oakcamp 112847
Value w14791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89530 = c[0]; Value i_89531 = c[1]; Value T6_89532 = c[2]; 
Value P15_89533 = ({ const Value t214103[] = {K2_89530, T6_89532}; call(G.P04_3484, undefined, t214103, uint32_t(2)); }); const Value t214104 = T6_89532; needObject(t214104); Value mat5_89534 = get(t214104, NM(559), SITE(134711)); Value r4_89535 = get(t214104, NM(61), SITE(134712));
for (Walk t214105(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t214105.next();) { const Value t214106 = listOf(t214105.now()); Value x_89537 = element(t214106, 0.0); Value h4_89538 = element(t214106, 1.0);
(void)({ double t214108 = double(i32(num(add(get(i_89531, NM(492), SITE(134713)), x_89537))) & i32(1023.0)); f3284(K2_89530, P15_89533, x_89537, h4_89538, Value(t214108), ({ const Value t214107[] = {G.OAK_3481}; call(mat5_89534, undefined, t214107, uint32_t(1)); }), TX(2241)); });
}
(void)({ const Value t214109 = P15_89533; ({ const Value t214110[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t214111[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_89534, undefined, t214111, uint32_t(1)); })}; invoke(t214109, NM(747), SITE(134714), t214110, uint32_t(2)); }); });
for (Walk t214112(listed({Value((-15.6)), Value((-11.0))})); t214112.next();) { Value x_89539 = t214112.now();
(void)({ const Value t214113 = P15_89533; ({ const Value t214114[] = {x_89539, Value(1.6), Value(2.0), Value(0.9), ({ const Value t214115[] = {K2_89530, ({ const Value t214116[] = {add(x_89539, Value(20.0))}; call(r4_89535, undefined, t214116, uint32_t(1)); })}; call(G.pane7_3173, undefined, t214115, uint32_t(2)); })}; invoke(t214113, NM(476), SITE(134715), t214114, uint32_t(5)); }); });
}
(void)({ const Value t214117 = P15_89533; ({ const Value t214118[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t214119[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_89534, undefined, t214119, uint32_t(1)); })}; invoke(t214117, NM(476), SITE(134716), t214118, uint32_t(5)); }); });
(void)({ const Value t214120 = P15_89533; ({ const Value t214121[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t214122[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_89534, undefined, t214122, uint32_t(1)); })}; invoke(t214120, NM(349), SITE(134717), t214121, uint32_t(4)); }); });
(void)({ const Value t214123 = P15_89533; ({ const Value t214124[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t214125[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89534, undefined, t214125, uint32_t(1)); })}; invoke(t214123, NM(562), SITE(134718), t214124, uint32_t(2)); }); });
for (Walk t214126(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t214126.next();) { const Value t214127 = listOf(t214126.now()); Value x_89540 = element(t214127, 0.0); Value q2_89541 = element(t214127, 1.0);
{
(void)({ const Value t214128 = P15_89533; ({ const Value t214129[] = {listed({listed({Value((num(x_89540) - 2.2)), Value(0.0)}), listed({Value((num(x_89540) - 1.6)), Value(1.8), x_89540, Value(2.0)}), listed({add(x_89540, Value(1.6)), Value(1.8), add(x_89540, Value(2.2)), Value(0.0)})}), ({ const Value t214130[] = {q2_89541}; call(mat5_89534, undefined, t214130, uint32_t(1)); })}; invoke(t214128, NM(747), SITE(134719), t214129, uint32_t(2)); }); });
(void)({ const Value t214131 = P15_89533; ({ const Value t214132[] = {listed({listed({Value((num(x_89540) - 0.6)), Value(0.0)}), listed({x_89540, Value(1.5)}), listed({add(x_89540, Value(0.6)), Value(0.0)})}), ({ const Value t214133[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_89534, undefined, t214133, uint32_t(1)); })}; invoke(t214131, NM(562), SITE(134720), t214132, uint32_t(2)); }); });
if ((less(get(get(K2_89530, NM(207), SITE(134721)), NM(65), SITE(134722)), Value(0.02), 1) && less(({ const Value t214134[] = {x_89540}; call(r4_89535, undefined, t214134, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t214135[] = {K2_89530, ({ const Value t214136 = P15_89533; ({ const Value t214137[] = {x_89540}; invoke(t214136, NM(477), SITE(134723), t214137, uint32_t(1)); }); }), ({ const Value t214138 = P15_89533; ({ const Value t214139[] = {Value(0.9)}; invoke(t214138, NM(560), SITE(134724), t214139, uint32_t(1)); }); }), Value((2.6 * num(get(P15_89533, NM(302), SITE(134725))))), G.WARM19_3477, Value((0.4 * num(get(get(K2_89530, NM(207), SITE(134726)), NM(65), SITE(134727)))))}; call(G.glow3_3175, undefined, t214135, uint32_t(6)); });
}
}
}
(void)({ const Value t214140 = P15_89533; ({ const Value t214141[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t214142[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_89534, undefined, t214142, uint32_t(1)); })}; invoke(t214140, NM(562), SITE(134728), t214141, uint32_t(2)); }); });
Value n3_89536 = get(get(K2_89530, NM(207), SITE(134729)), NM(65), SITE(134730));
if (less(n3_89536, Value(0.1), 1)) {
{
{ double e_89542 = 0.0;
for (; (e_89542 < 5.0); (e_89542 = (e_89542 + 1.0))) {
{
double h4_89543 = (1.0 + (0.5 * std::sin(({ double t214144 = (num(get(K2_89530, NM(502), SITE(134731))) * 9.0); (t214144 + (e_89542 * 2.0)); }))));
(void)({ const Value t214145 = P15_89533; ({ const Value t214146[] = {listed({listed({Value(((-1.4) + (e_89542 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_89542 * 0.4))), Value(h4_89543)}), listed({Value(((-0.9) + (e_89542 * 0.4))), Value(0.0)})}), ({ const Value t214147 = K2_89530; ({ const Value t214148[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_89542))), Value(80.0)}), Value(0.9)}; invoke(t214147, NM(555), SITE(134732), t214148, uint32_t(2)); }); }), Value(false)}; invoke(t214145, NM(562), SITE(134733), t214146, uint32_t(3)); }); });
}
} }
(void)({ const Value t214149[] = {K2_89530, ({ const Value t214150 = P15_89533; ({ const Value t214151[] = {Value((-0.4))}; invoke(t214150, NM(477), SITE(134734), t214151, uint32_t(1)); }); }), ({ const Value t214152 = P15_89533; ({ const Value t214153[] = {Value(0.7)}; invoke(t214152, NM(560), SITE(134735), t214153, uint32_t(1)); }); }), Value((7.0 * num(get(P15_89533, NM(302), SITE(134736))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_89536)))}; call(G.glow3_3175, undefined, t214149, uint32_t(6)); });
}
}
{ double e_89544 = 0.0;
for (; (e_89544 < 4.0); (e_89544 = (e_89544 + 1.0))) {
(void)({ const Value t214155 = K2_89530; ({ const Value t214156[] = {Value(({ double t214158 = ({ double t214157 = (num(get(i_89531, NM(103), SITE(134737))) - 4.0); (t214157 + (e_89544 * 2.4)); }); (t214158 + ((e_89544 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_89531, NM(493), SITE(134738))) - 1.0)), ({ Obj* t214159 = object(5); copyInto(t214159, ({ const Value t214160 = K2_89530; ({ const Value t214161[] = {({ Value t214162 = get(i_89531, NM(492), SITE(134739)); add(t214162, Value(e_89544)); })}; invoke(t214160, NM(631), SITE(134740), t214161, uint32_t(1)); }); })); t214159->put(NM(361), TX(1320)); t214159->put(NM(801), TX(2171)); t214159->put(NM(370), Value(((e_89544 > 1.0) ? (-1.0) : 1.0))); t214159->put(NM(84), ((e_89544 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))); Value{t214159}; })}; invoke(t214155, NM(505), SITE(134741), t214156, uint32_t(3)); }); });
} }
return undefined;
}
// function 113099
Value w14819(const Call& c) { (void)c;   const Value K2_89710 = c.fn->held_()[0]; const Value i_89711 = c.fn->held_()[1];  Value X_89727 = c[0]; 
return ({ const Value t214754 = get(K2_89710, NM(104), SITE(135039)); ({ const Value t214755[] = {X_89727, Value((num(get(i_89711, NM(493), SITE(135040))) - 1.0))}; invoke(t214754, NM(81), SITE(135041), t214755, uint32_t(2)); }); });
}
// function 114180
Value w14937(const Call& c) { (void)c;     Value e_90329 = c[0]; 
return Value(less(get(get(e_90329, NM(501), SITE(135984)), NM(489), SITE(135985)), Value(0.3), 0));
}
// r4 116000
Value f15098(double i_90975, Value sd_90965) { Globals& G = *now_; 
return ({ const Value t217557[] = {sd_90965, Value(62.0), Value(i_90975)}; call(G.hash_268, undefined, t217557, uint32_t(3)); });
}
// wash 116315
Value w15139(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91150 = c[0]; 
(void)({ const Value t217978 = E2_91150; ({ const Value t217979[] = {TX(965), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t217978, NM(716), SITE(136808), t217979, uint32_t(5)); }); });
(void)({ const Value t217980[] = {E2_91150, Value(5.0)}; call(G.cloth2_3668, undefined, t217980, uint32_t(2)); });
if (less(get(E2_91150, NM(1132), SITE(136809)), Value(0.4), 1)) {
(void)({ const Value t217981 = E2_91150; ({ const Value t217982[] = {Value(1.0), Value(2.9), made(SHAPE(2146), {TX(286), Value((-1.0)), Value(0.0)})}; invoke(t217981, NM(425), SITE(136810), t217982, uint32_t(3)); }); });
}
return undefined;
}
// haze 116845
Value w15203(const Call& c) { (void)c;     Value K2_91360 = c[0]; Value col_91361 = c[1]; Value a2_91362 = c[2]; 
if (truthy(get(K2_91360, NM(1720), SITE(137163)))) {
return undefined;
}
(void)({ Value t218449 = get(K2_91360, NM(186), SITE(137165)); ({ const Value t218448 = ({ const Value t218446 = K2_91360; ({ const Value t218447[] = {col_91361, a2_91362}; invoke(t218446, NM(555), SITE(137164), t218447, uint32_t(2)); }); }); set(t218449, NM(27), t218448, SITE(137166)); t218448; }); });
(void)({ const Value t218450 = get(K2_91360, NM(186), SITE(137167)); ({ const Value t218451[] = {get(get(K2_91360, NM(476), SITE(137168)), NM(7), SITE(137169)), get(get(K2_91360, NM(476), SITE(137170)), NM(8), SITE(137171)), Value(({ Value t218452 = get(K2_91360, NM(595), SITE(137172)); (num(t218452) - num(get(get(K2_91360, NM(476), SITE(137173)), NM(7), SITE(137174)))); })), Value(({ Value t218453 = get(K2_91360, NM(591), SITE(137175)); (num(t218453) - num(get(get(K2_91360, NM(476), SITE(137176)), NM(8), SITE(137177)))); }))}; invoke(t218450, NM(46), SITE(137178), t218451, uint32_t(4)); }); });
return undefined;
}
// P15 117461
Value f15221(Value q2_91427, Value B14_91423) { 
return (truthy(get(B14_91423, NM(126), SITE(137269))) ? listed({Value(((num(element(q2_91427, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_91427, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_91427, 2.0)) * 0.34) + 14.0))}) : q2_91427);
}
Value w15221(const Call& c) { (void)c; const Value B14_91423 = c.fn->held_()[0]; return Value(f15221(c[0], B14_91423)); }
// quad 119268
Value w15291(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91647 = c.fn->held_()[0]; const Value p_91650 = c.fn->held_()[1]; const Value X_91648 = c.fn->held_()[2]; const Value G22_91649 = c.fn->held_()[3];  Value a2_91654 = c[0]; Value b_91655 = c[1]; Value h0_91656 = c[2]; Value h1_91657 = c[3]; Value col_91658 = c[4]; Value t219086 = c[5]; if (t219086.undef()) t219086 = Value(0.0); Value d0_91659 = t219086; Value t219087 = c[6]; if (t219087.undef()) t219087 = d0_91659; Value d1_91660 = t219087; Value t219088 = c[7]; if (t219088.undef()) t219088 = Value(0.5); Value ink2_91661 = t219088; 
const Value t219089 = K2_91647; needObject(t219089); Value c2_91662 = get(t219089, NM(186), SITE(137527));
(void)({ const Value t219090 = c2_91662; invoke(t219090, NM(119), SITE(137528), nullptr, uint32_t(0)); });
(void)({ const Value t219091 = c2_91662; ({ Arr* t219092 = array(1); spread(t219092, f15290(a2_91654, h0_91656, d0_91659, K2_91647, X_91648, G22_91649)); const Value t219092r = invoke(t219091, NM(326), SITE(137529), t219092->a, uint32_t(t219092->n)); keep(t219092); t219092r; }); });
(void)({ const Value t219093 = c2_91662; ({ Arr* t219094 = array(1); spread(t219094, f15290(b_91655, h0_91656, d1_91660, K2_91647, X_91648, G22_91649)); const Value t219094r = invoke(t219093, NM(276), SITE(137530), t219094->a, uint32_t(t219094->n)); keep(t219094); t219094r; }); });
(void)({ const Value t219095 = c2_91662; ({ Arr* t219096 = array(1); spread(t219096, f15290(b_91655, h1_91657, d1_91660, K2_91647, X_91648, G22_91649)); const Value t219096r = invoke(t219095, NM(276), SITE(137531), t219096->a, uint32_t(t219096->n)); keep(t219096); t219096r; }); });
(void)({ const Value t219097 = c2_91662; ({ Arr* t219098 = array(1); spread(t219098, f15290(a2_91654, h1_91657, d0_91659, K2_91647, X_91648, G22_91649)); const Value t219098r = invoke(t219097, NM(276), SITE(137532), t219098->a, uint32_t(t219098->n)); keep(t219098); t219098r; }); });
(void)({ const Value t219099 = c2_91662; invoke(t219099, NM(277), SITE(137533), nullptr, uint32_t(0)); });
(void)({ const Value t219100 = col_91658; set(c2_91662, NM(27), t219100, SITE(137534)); t219100; });
(void)({ const Value t219101 = c2_91662; invoke(t219101, NM(204), SITE(137535), nullptr, uint32_t(0)); });
if (truthy(ink2_91661)) {
{
(void)({ const Value t219104 = ({ const Value t219102 = K2_91647; ({ const Value t219103[] = {G.BLACK18_3752, ink2_91661}; invoke(t219102, NM(555), SITE(137536), t219103, uint32_t(2)); }); }); set(c2_91662, NM(289), t219104, SITE(137537)); t219104; });
(void)({ const double t219105 = 0.8; set(c2_91662, NM(290), Value(t219105), SITE(137538)); t219105; });
(void)({ const Value t219106 = c2_91662; invoke(t219106, NM(291), SITE(137539), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// paint 119540
Value w15304(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91687 = c.fn->held_()[0];  Value B14_91689 = c[0]; 
return ({ const Value t219132[] = {B14_91689, Value(function(w15305, "", 1, {w_91687}, 2))}; call(G.onto3_3778, undefined, t219132, uint32_t(2)); });
}
// beaconmast 119903
Value w15332(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91893 = c[0]; Value q2_91894 = c[1]; Value T6_91895 = c[2]; 
Value P15_91896 = ({ const Value t219763[] = {K2_91893, T6_91895}; call(G.small8_3839, undefined, t219763, uint32_t(2)); }); Value f3_91897 = get(T6_91895, NM(204), SITE(137955)); double on14_91898 = ((Jmod(num(({ double t219766 = (num(get(K2_91893, NM(502), SITE(137956))) * 0.6); add(Value(t219766), ({ const Value t219764 = q2_91894; ({ const Value t219765[] = {Value(1.0)}; invoke(t219764, NM(61), SITE(137957), t219765, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t219767 = P15_91896; ({ const Value t219768[] = {f3724(P15_91896, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t219767, NM(210), SITE(137958), t219768, uint32_t(3)); }); });
(void)({ const Value t219769 = P15_91896; ({ const Value t219770[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t219771[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_91897, undefined, t219771, uint32_t(1)); })}; invoke(t219769, NM(476), SITE(137959), t219770, uint32_t(5)); }); });
(void)({ Value t219775 = get(K2_91893, NM(186), SITE(137961)); ({ const Value t219774 = ({ const Value t219772 = K2_91893; ({ const Value t219773[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on14_91898)))}; invoke(t219772, NM(555), SITE(137960), t219773, uint32_t(2)); }); }); set(t219775, NM(27), t219774, SITE(137962)); t219774; }); });
(void)({ const Value t219776 = get(K2_91893, NM(186), SITE(137963)); ({ const Value t219777[] = {({ const Value t219778 = P15_91896; ({ const Value t219779[] = {Value((-0.26))}; invoke(t219778, NM(477), SITE(137964), t219779, uint32_t(1)); }); }), ({ const Value t219780 = P15_91896; ({ const Value t219781[] = {Value(6.96)}; invoke(t219780, NM(560), SITE(137965), t219781, uint32_t(1)); }); }), Value((0.52 * num(get(T6_91895, NM(302), SITE(137966))))), Value((0.5 * num(get(T6_91895, NM(302), SITE(137967)))))}; invoke(t219776, NM(46), SITE(137968), t219777, uint32_t(4)); }); });
if ((on14_91898 > 0.5)) {
(void)({ const Value t219782[] = {K2_91893, ({ const Value t219783 = P15_91896; ({ const Value t219784[] = {Value(0.0)}; invoke(t219783, NM(477), SITE(137969), t219784, uint32_t(1)); }); }), ({ const Value t219785 = P15_91896; ({ const Value t219786[] = {Value(6.8)}; invoke(t219785, NM(560), SITE(137970), t219786, uint32_t(1)); }); }), Value((5.0 * num(get(T6_91895, NM(302), SITE(137971))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K2_91893, NM(207), SITE(137972)), NM(65), SITE(137973))))))}; call(G.glow3_3175, undefined, t219782, uint32_t(6)); });
}
(void)({ const Value t219787 = P15_91896; ({ const Value t219788[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t219789[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_91897, undefined, t219789, uint32_t(1)); })}; invoke(t219787, NM(476), SITE(137974), t219788, uint32_t(5)); }); });
return undefined;
}
// f3 120807
Value f15390(Value q2_92199, Value T6_92197) { 
return ({ const Value t220609 = T6_92197; ({ const Value t220610[] = {q2_92199}; invoke(t220609, NM(559), SITE(138431), t220610, uint32_t(1)); }); });
}
Value w15390(const Call& c) { (void)c; const Value T6_92197 = c.fn->held_()[0]; return Value(f15390(c[0], T6_92197)); }
// massdriver 120922
Value w15400(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92254 = c[0]; Value i_92255 = c[1]; Value T6_92256 = c[2]; 
Value P15_92257 = ({ const Value t220798[] = {K2_92254, i_92255, T6_92256}; call(G.begin2_3838, undefined, t220798, uint32_t(3)); }); Value mat5_92258 = ({ const Value t220799[] = {K2_92254, T6_92256}; call(G.matOf_3855, undefined, t220799, uint32_t(2)); }); const Value t220800 = K2_92254; needObject(t220800); Value L5_92259 = get(t220800, NM(207), SITE(138549)); Value c2_92260 = get(t220800, NM(186), SITE(138550)); double W9_92261 = 360.0; Value l_92263 = ({ const Value t220801 = global(NM(122), SITE(138551)); ({ const Value t220802[] = {made(SHAPE(6), {Value(31.0)}), Value(function(w15402, "", 2, {Value(W9_92261)}, 2))}; invoke(t220801, NM(123), SITE(138552), t220802, uint32_t(2)); }); });
(void)({ const Value t220803 = P15_92257; ({ const Value t220804[] = {({ const Value t220807 = ({ const Value t220805 = l_92263; ({ const Value t220806[] = {Value(function(w15403, "", 2, {}, 2))}; invoke(t220805, NM(70), SITE(138553), t220806, uint32_t(1)); }); }); ({ const Value t220808[] = {Value(function(w15404, "", 1, {}, 2))}; invoke(t220807, NM(206), SITE(138554), t220808, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t220803, NM(210), SITE(138555), t220804, uint32_t(3)); }); });
(void)({ const Value t220809 = P15_92257; ({ const Value t220810[] = {listed({l_92263}), ({ const Value t220811 = T6_92256; ({ const Value t220812[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t220811, NM(559), SITE(138556), t220812, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P15_92257, NM(302), SITE(138557))))))}; invoke(t220809, NM(210), SITE(138558), t220810, uint32_t(3)); }); });
(void)({ const Value t220813 = P15_92257; ({ const Value t220814[] = {listed({l_92263}), null, Value(0.8)}; invoke(t220813, NM(210), SITE(138559), t220814, uint32_t(3)); }); });
for (Walk t220815(l_92263); t220815.next();) { const Value t220816 = listOf(t220815.now()); Value x_92273 = element(t220816, 0.0); Value y_92274 = element(t220816, 1.0);
{
(void)({ const Value t220817 = P15_92257; ({ const Value t220818[] = {Value((num(x_92273) - 1.4)), Value((num(y_92274) - 4.6)), Value(2.8), Value(9.2), ({ const Value t220819[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_92258, undefined, t220819, uint32_t(1)); })}; invoke(t220817, NM(476), SITE(138560), t220818, uint32_t(5)); }); });
}
}
double u_92264 = (truthy(get(K2_92254, NM(780), SITE(138563))) ? 9.0 : (Jmod(num(({ Value t220820 = get(K2_92254, NM(502), SITE(138561)); add(t220820, Value(Jmod(num(get(i_92255, NM(492), SITE(138562))), 17.0))); })), 17.0) / 2.4));
if ((u_92264 < 1.0)) {
{
double x_92275 = ((-W9_92261) + (((2.0 * W9_92261) * u_92264) * u_92264)); double y_92276 = f15401(x_92275, W9_92261);
(void)({ const Value t220823 = ({ const Value t220821 = K2_92254; ({ const Value t220822[] = {G.CYAN2_3830, Value(0.95)}; invoke(t220821, NM(555), SITE(138564), t220822, uint32_t(2)); }); }); set(c2_92260, NM(27), t220823, SITE(138565)); t220823; });
(void)({ const Value t220824 = c2_92260; ({ const Value t220825[] = {Value((num(({ const Value t220826 = P15_92257; ({ const Value t220827[] = {Value(x_92275)}; invoke(t220826, NM(477), SITE(138566), t220827, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t220828 = P15_92257; ({ const Value t220829[] = {Value(y_92276)}; invoke(t220828, NM(560), SITE(138567), t220829, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t220824, NM(46), SITE(138568), t220825, uint32_t(4)); }); });
(void)({ const Value t220830[] = {K2_92254, ({ const Value t220831 = P15_92257; ({ const Value t220832[] = {Value(x_92275)}; invoke(t220831, NM(477), SITE(138569), t220832, uint32_t(1)); }); }), ({ const Value t220833 = P15_92257; ({ const Value t220834[] = {Value(y_92276)}; invoke(t220833, NM(560), SITE(138570), t220834, uint32_t(1)); }); }), Value(16.0), G.CYAN2_3830, Value(0.7)}; call(G.glow3_3175, undefined, t220830, uint32_t(6)); });
}
} else {
if ((u_92264 < 1.9)) {
{
double q2_92277 = (u_92264 - 1.0); double x_92278 = (W9_92261 + (q2_92277 * 900.0)); double y_92279 = (f15401(W9_92261, W9_92261) + (q2_92277 * 420.0));
(void)({ const Value t220837 = ({ const Value t220835 = K2_92254; ({ const Value t220836[] = {G.WHITE24_3828, Value((1.0 - q2_92277))}; invoke(t220835, NM(555), SITE(138571), t220836, uint32_t(2)); }); }); set(c2_92260, NM(27), t220837, SITE(138572)); t220837; });
(void)({ const Value t220838 = c2_92260; ({ const Value t220839[] = {Value((num(({ const Value t220840 = P15_92257; ({ const Value t220841[] = {Value(x_92278)}; invoke(t220840, NM(477), SITE(138573), t220841, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t220842 = P15_92257; ({ const Value t220843[] = {Value(y_92279)}; invoke(t220842, NM(560), SITE(138574), t220843, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t220838, NM(46), SITE(138575), t220839, uint32_t(4)); }); });
}
}
}
(void)({ const Value t220844 = P15_92257; ({ const Value t220845[] = {Value(((-W9_92261) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t220846[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_92258, undefined, t220846, uint32_t(1)); })}; invoke(t220844, NM(476), SITE(138576), t220845, uint32_t(5)); }); });
(void)({ L5_92259; undefined; });
return undefined;
}
// S18 121467
Value w15448(const Call& c) { (void)c;     Value u_92579 = c[0]; 
return Value(({ double t221638 = (num(u_92579) * num(u_92579)); (t221638 * (3.0 - (2.0 * num(u_92579)))); }));
}
// higan 121754
Value w15470(const Call& c) { Globals& G = *now_; (void)c;     Value d_92662 = c[0]; 
return ({ const Value t221748[] = {d_92662, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_3896, undefined, t221748, uint32_t(5)); });
}
// function 121915
Value w15504(const Call& c) { Globals& G = *now_; (void)c;   const Value x_92784 = c.fn->held_()[0]; const Value W9_92793 = c.fn->held_()[1]; const Value R6_92795 = c.fn->held_()[2]; const Value y_92786 = c.fn->held_()[3]; const Value h4_92787 = c.fn->held_()[4];  Value u_92815 = c[0]; 
return listed({listed({Value((num(x_92784) - num(({ const Value t222033[] = {W9_92793, R6_92795, u_92815}; call(G.mix3_265, undefined, t222033, uint32_t(3)); })))), add(y_92786, Value(((num(h4_92787) * num(u_92815)) * 0.96)))}), listed({add(x_92784, ({ const Value t222034[] = {W9_92793, R6_92795, u_92815}; call(G.mix3_265, undefined, t222034, uint32_t(3)); })), add(y_92786, Value(((num(h4_92787) * num(u_92815)) * 0.96)))})});
}
// chigi 121922
Value w15505(const Call& c) { (void)c;     Value K2_92817 = c[0]; Value P15_92818 = c[1]; Value x_92819 = c[2]; Value R6_92820 = c[3]; Value y_92821 = c[4]; Value col_92822 = c[5]; Value t222035 = c[6]; if (t222035.undef()) t222035 = Value(1.0); Value k_92823 = t222035; 
(void)({ const Value t222036 = P15_92818; ({ const Value t222037[] = {({ const Value t222038 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t222039[] = {Value(function(w15506, "", 1, {x_92819, R6_92820, k_92823, y_92821}, 2))}; invoke(t222038, NM(206), SITE(139259), t222039, uint32_t(1)); }); }), col_92822, Value(Jmax(1.0, ({ double t222040 = (0.16 * num(k_92823)); (t222040 * num(get(P15_92818, NM(302), SITE(139260)))); })))}; invoke(t222036, NM(210), SITE(139261), t222037, uint32_t(3)); }); });
double n3_92824 = 5.0;
{ double i_92826 = 0.0;
for (; (i_92826 < n3_92824); (i_92826 = (i_92826 + 1.0))) {
(void)({ const Value t222042 = P15_92818; ({ const Value t222043[] = {Value(({ Value t222044 = add(x_92819, Value((((i_92826 - ((n3_92824 - 1.0) / 2.0)) * num(R6_92820)) * 0.34))); (num(t222044) - (0.3 * num(k_92823))); })), add(y_92821, Value(0.22)), Value((0.6 * num(k_92823))), Value((0.28 * num(k_92823))), col_92822, Value(less(get(P15_92818, NM(302), SITE(139262)), Value(8.0), 1))}; invoke(t222042, NM(476), SITE(139263), t222043, uint32_t(6)); }); });
} }
return undefined;
}
// grow2 122154
Value w15540(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93035 = c[0]; Value P15_93036 = c[1]; Value a2_93037 = c[2]; Value h4_93038 = c[3]; Value name_93039 = c[4]; Value s2_93040 = c[5]; Value q2_93041 = c[6]; Value t222401 = c[7]; if (t222401.undef()) t222401 = Value(0.0); Value y02_93042 = t222401; Value t222402 = c[8]; if (t222402.undef()) t222402 = Value(1.0); Value w_93043 = t222402; 
const Value t222403 = K2_93035; needObject(t222403); Value c2_93044 = get(t222403, NM(186), SITE(139374)); Value g_93045 = ({ const Value t222404[] = {name_93039, s2_93040}; call(G.treeOf_3941, undefined, t222404, uint32_t(2)); }); Value l_93046 = (truthy(({ const Value t222406 = get(g_93045, NM(51), SITE(139379)); !truthy(t222406) ? t222406 : Value(((num(h4_93038) * num(get(P15_93036, NM(302), SITE(139380)))) > 16.0)); })) ? get(g_93045, NM(51), SITE(139375)) : (truthy(get(g_93045, NM(57), SITE(139378))) ? listed({get(g_93045, NM(57), SITE(139376))}) : ({ const Value t222405 = get(g_93045, NM(51), SITE(139377)); truthy(t222405) ? t222405 : listed({g_93045}); }))); Value at19_93047 = Value(function(w15541, "at19", 1, {P15_93036, a2_93037, h4_93038, w_93043, y02_93042}, 2));
Value col_93049 = ({ const Value t222414 = ({ const Value t222413 = ({ const Value t222410 = q2_93041; truthy(t222410) ? t222410 : ({ Value t222408; t222408 = ({ const Value t222409 = get(K2_93035, NM(3356), SITE(139381)); if (t222409.none()) goto L222407; element(t222409, name_93039); }); L222407: t222408; }); }); truthy(t222413) ? t222413 : element(({ const Value t222411[] = {get(get(K2_93035, NM(104), SITE(139382)), NM(1067), SITE(139383)), ({ const Value t222412[] = {K2_93035}; call(G.dayOf2_3892, undefined, t222412, uint32_t(1)); })}; call(G.season3_3944, undefined, t222411, uint32_t(2)); }), name_93039); }); truthy(t222414) ? t222414 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t222415 = c2_93044; invoke(t222415, NM(119), SITE(139384), nullptr, uint32_t(0)); });
for (Walk t222416(l_93046); t222416.next();) { Value e_93055 = t222416.now();
if (less(lengthOf(e_93055, SITE(139385)), Value(2.0), 1)) {
(void)f15542(e_93055, c2_93044, at19_93047);
}
}
(void)({ const Value t222422 = (equal(Value(kindOf(col_93049)), TX(523)) ? col_93049 : ({ const Value t222418 = ({ const Value t222417[] = {K2_93035}; call(G.near6_3171, undefined, t222417, uint32_t(1)); }); ({ const Value t222419[] = {(truthy(get(K2_93035, NM(584), SITE(139387))) ? ({ const Value t222420 = K2_93035; ({ const Value t222421[] = {col_93049, Value(0.7)}; invoke(t222420, NM(584), SITE(139386), t222421, uint32_t(2)); }); }) : col_93049)}; call(t222418, undefined, t222419, uint32_t(1)); }); })); set(c2_93044, NM(27), t222422, SITE(139388)); t222422; });
(void)({ const Value t222423 = c2_93044; invoke(t222423, NM(204), SITE(139389), nullptr, uint32_t(0)); });
if (truthy(({ const Value t222424 = get(g_93045, NM(52), SITE(139390)); !truthy(t222424) ? t222424 : Value(((num(h4_93038) * num(get(P15_93036, NM(302), SITE(139391)))) > 16.0)); }))) {
{
(void)({ const Value t222425 = c2_93044; invoke(t222425, NM(119), SITE(139392), nullptr, uint32_t(0)); });
(void)f15542(get(g_93045, NM(52), SITE(139393)), c2_93044, at19_93047);
(void)({ const Value t222429 = ({ const Value t222427 = ({ const Value t222426[] = {K2_93035}; call(G.near6_3171, undefined, t222426, uint32_t(1)); }); ({ const Value t222428[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t222427, undefined, t222428, uint32_t(1)); }); }); set(c2_93044, NM(27), t222429, SITE(139394)); t222429; });
(void)({ const Value t222430 = c2_93044; invoke(t222430, NM(204), SITE(139395), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 122699
Value f15567(double e_93178, double k_93179, double n3_93180) { Globals& G = *now_; 
return ({ const Value t222669[] = {Value((777.0 + n3_93180)), Value(e_93178), Value(k_93179)}; call(G.hash_268, undefined, t222669, uint32_t(3)); });
}
// rail 123317
Value w15586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93281 = c[0]; Value P15_93282 = c[1]; Value r4_93283 = c[2]; Value i_93284 = c[3]; Value G22_93285 = c[4]; Value X_93286 = c[5]; 
double n3_93287 = ((std::fabs(num(i_93284)) * 4.0) + 9.0);
if (less(({ const Value t222781[] = {Value(1.0)}; call(r4_93283, undefined, t222781, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t222782[] = {K2_93281, P15_93282, Value(0.0), G22_93285, Value(n3_93287), X_93286, Value((7.0 + double(i32((num(({ const Value t222783[] = {Value(2.0)}; call(r4_93283, undefined, t222783, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3984, undefined, t222782, uint32_t(8)); });
} else {
(void)({ const Value t222784[] = {K2_93281, X_93286, G22_93285, Value(function(w15587, "", 0, {K2_93281, P15_93282, G22_93285, Value(n3_93287), X_93286, r4_93283}, 2)), Value(function(w15588, "", 0, {K2_93281, P15_93282, G22_93285, Value(n3_93287), X_93286, r4_93283}, 2))}; call(G.pair2_3986, undefined, t222784, uint32_t(5)); });
}
return undefined;
}
// squidboats 125409
Value w15685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93944 = c[0]; Value i_93945 = c[1]; Value T6_93946 = c[2]; 
const Value t224449 = K2_93944; needObject(t224449); Value L5_93947 = get(t224449, NM(207), SITE(140435)); Value y_93948 = ({ const Value t224450 = K2_93944; ({ const Value t224451[] = {Value(0.0), get(i_93945, NM(493), SITE(140436))}; invoke(t224450, NM(593), SITE(140437), t224451, uint32_t(2)); }); }); double n3_93949 = 7.0;
{ double e_93950 = 0.0;
for (; (e_93950 < n3_93949); (e_93950 = (e_93950 + 1.0))) {
{
Value x_93951 = ({ Value t224457 = get(T6_93946, NM(477), SITE(140438)); add(t224457, Value(({ double t224456 = ({ double t224455 = ((e_93950 - (n3_93949 / 2.0)) * 230.0); (t224455 + (170.0 * num(({ const Value t224453 = T6_93946; ({ const Value t224454[] = {Value(e_93950)}; invoke(t224453, NM(61), SITE(140439), t224454, uint32_t(1)); }); })))); }); (t224456 * num(get(T6_93946, NM(302), SITE(140440)))); }))); });
if (less(({ const Value t224458[] = {K2_93944}; call(G.eve3_3904, undefined, t224458, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t224462 = get(K2_93944, NM(186), SITE(140442)); ({ const Value t224461 = ({ const Value t224459 = T6_93946; ({ const Value t224460[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t224459, NM(559), SITE(140441), t224460, uint32_t(1)); }); }); set(t224462, NM(27), t224461, SITE(140443)); t224461; }); });
(void)({ const Value t224463 = get(K2_93944, NM(186), SITE(140444)); ({ const Value t224464[] = {Value((num(x_93951) - 2.6)), Value((num(y_93948) - 1.8)), Value(5.2), Value(1.8)}; invoke(t224463, NM(46), SITE(140445), t224464, uint32_t(4)); }); });
}
}
if (less(({ const Value t224465[] = {K2_93944}; call(G.eve3_3904, undefined, t224465, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t224466[] = {K2_93944, x_93951, Value((num(y_93948) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t224467[] = {K2_93944}; call(G.eve3_3904, undefined, t224467, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t224466, uint32_t(6)); });
(void)({ Value t224472 = get(K2_93944, NM(186), SITE(140447)); ({ const Value t224471 = ({ const Value t224468 = K2_93944; ({ const Value t224469[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t224470[] = {K2_93944}; call(G.eve3_3904, undefined, t224470, uint32_t(1)); })}; invoke(t224468, NM(555), SITE(140446), t224469, uint32_t(2)); }); }); set(t224472, NM(27), t224471, SITE(140448)); t224471; }); });
(void)({ const Value t224473 = get(K2_93944, NM(186), SITE(140449)); ({ const Value t224474[] = {Value((num(x_93951) - 2.4)), Value((num(y_93948) - 2.8)), Value(4.8), Value(1.4)}; invoke(t224473, NM(46), SITE(140450), t224474, uint32_t(4)); }); });
(void)({ Value t224479 = get(K2_93944, NM(186), SITE(140452)); ({ const Value t224478 = ({ const Value t224475 = K2_93944; ({ const Value t224476[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t224477[] = {K2_93944}; call(G.eve3_3904, undefined, t224477, uint32_t(1)); }))))}; invoke(t224475, NM(555), SITE(140451), t224476, uint32_t(2)); }); }); set(t224479, NM(27), t224478, SITE(140453)); t224478; }); });
(void)({ const Value t224480 = get(K2_93944, NM(186), SITE(140454)); ({ const Value t224481[] = {Value((num(x_93951) - 1.2)), y_93948, Value(2.4), Value(5.0)}; invoke(t224480, NM(46), SITE(140455), t224481, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// g 125664
double f15710(double x_94130) { 
return (((66.0 * std::exp((-Jpow(((x_94130 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_94130 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// cyclists 126986
Value w15845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94990 = c[0]; Value q2_94991 = c[1]; Value T6_94992 = c[2]; 
double n3_94993 = (2.0 + double(i32((num(({ const Value t227465 = T6_94992; ({ const Value t227466[] = {Value(1.0)}; invoke(t227465, NM(61), SITE(142087), t227466, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_94994 = (less(({ const Value t227467 = T6_94992; ({ const Value t227468[] = {Value(2.0)}; invoke(t227467, NM(61), SITE(142088), t227468, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t227472 = listOf(({ const Value t227469[] = {get(K2_94990, NM(502), SITE(142089)), Value(6.4), Value(170.0), Value((num(({ const Value t227470 = T6_94992; ({ const Value t227471[] = {Value(3.0)}; invoke(t227470, NM(61), SITE(142090), t227471, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3955, undefined, t227469, uint32_t(5)); })); Value u_94995 = element(t227472, 0.0); Value a2_94996 = element(t227472, 1.0); Value g_94997 = get(get(K2_94990, NM(186), SITE(142091)), NM(30), SITE(142092)); Value H7_94998 = get(get(K2_94990, NM(500), SITE(142093)), NM(42), SITE(142094));
if (less(a2_94996, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t227474 = get(K2_94990, NM(186), SITE(142095)); ({ const double t227473 = (num(g_94997) * num(a2_94996)); set(t227474, NM(30), Value(t227473), SITE(142096)); t227473; }); });
{ double j_94999 = 0.0;
for (; (j_94999 < n3_94993); (j_94999 = (j_94999 + 1.0))) {
(void)({ const Value t227476 = K2_94990; ({ const Value t227477[] = {made(SHAPE(2231), {TX(2164), add(Value(700.0), ({ const Value t227478[] = {({ Value t227479 = get(q2_94991, NM(495), SITE(142097)); add(t227479, Value(j_94999)); }), Value(90.0)}; call(G.mod2_3958, undefined, t227478, uint32_t(2)); })), ({ Value t227480 = get(q2_94991, NM(103), SITE(142098)); add(t227480, Value((dir_94994 * (num(u_94995) - (j_94999 * 3.1))))); }), Value(dir_94994), Value((6.4 * dir_94994)), Value(1.8), ({ Value t227481 = listed({TX(1004), TX(13811), TX(12486)}); element(t227481, Jmod(j_94999, 3.0)); }), Value(((num(u_94995) - (j_94999 * 3.1)) / 0.34))}), get(q2_94991, NM(493), SITE(142099)), H7_94998}; invoke(t227476, NM(1596), SITE(142100), t227477, uint32_t(3)); }); });
} }
(void)({ const Value t227482 = g_94997; set(get(K2_94990, NM(186), SITE(142101)), NM(30), t227482, SITE(142102)); t227482; });
return undefined;
}
// near8 129334
Value w16038(const Call& c) { Globals& G = *now_; (void)c;     Value w_95803 = c[0]; Value X_95804 = c[1]; 
if (truthy(get(w_95803, NM(482), SITE(143127)))) {
return G.NONE4_4178;
}
Value m3_95805 = ({ const Value t229017 = G.M3_4179; ({ const Value t229018[] = {w_95803}; invoke(t229017, NM(75), SITE(143128), t229018, uint32_t(1)); }); });
if (!truthy(m3_95805)) {
(void)({ const Value t229019 = G.M3_4179; ({ const Value t229020[] = {w_95803, (m3_95805 = construct(global(NM(679), SITE(143129)), nullptr, uint32_t(0)))}; invoke(t229019, NM(76), SITE(143130), t229020, uint32_t(2)); }); });
}
double k_95806 = std::floor((num(X_95804) / G.CELL11_4176));
Value l_95807 = ({ const Value t229021 = m3_95805; ({ const Value t229022[] = {Value(k_95806)}; invoke(t229021, NM(75), SITE(143131), t229022, uint32_t(1)); }); });
if (!truthy(l_95807)) {
{
if (less(get(m3_95805, NM(111), SITE(143132)), Value(400.0), 1)) {
(void)({ const Value t229023 = m3_95805; invoke(t229023, NM(530), SITE(143133), nullptr, uint32_t(0)); });
}
(void)({ const Value t229024 = m3_95805; ({ const Value t229025[] = {Value(k_95806), (l_95807 = ({ const Value t229026 = w_95803; ({ const Value t229027[] = {Value(({ double t229028 = (k_95806 * G.CELL11_4176); (t229028 - G.REACH3_4177); })), Value(({ double t229029 = ((k_95806 + 1.0) * G.CELL11_4176); (t229029 + G.REACH3_4177); })), TX(495)}; invoke(t229026, NM(100), SITE(143134), t229027, uint32_t(3)); }); }))}; invoke(t229024, NM(76), SITE(143135), t229025, uint32_t(2)); }); });
}
}
return l_95807;
}
// dim5 129536
Value w16044(const Call& c) { (void)c;     Value c2_95817 = c[0]; Value k_95818 = c[1]; 
return listed({Value((num(element(c2_95817, 0.0)) * num(k_95818))), Value((num(element(c2_95817, 1.0)) * num(k_95818))), Value((num(element(c2_95817, 2.0)) * num(k_95818)))});
}
// peak3 130801
Value f16098(Value p_96111, Value q2_96112, Value r4_96113, Value c2_96114, Value L5_96092) { 
return ({ const Value t229402 = L5_96092; ({ const Value t229403[] = {p_96111, q2_96112, r4_96113, r4_96113, c2_96114, Value(3.0)}; invoke(t229402, NM(1749), SITE(143322), t229403, uint32_t(6)); }); });
}
// closer 131493
Value w16164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96482 = c[0]; Value F6_96483 = c[1]; 
if (truthy(({ const bool t229993 = less(get(g_96482, NM(493), SITE(143651)), Value(200.0), 0); t229993 ? Value(t229993) : get(F6_96483, NM(258), SITE(143652)); }))) {
return get(g_96482, NM(493), SITE(143653));
}
Value c2_96484 = get(self, NM(186), SITE(143654)); Value w_96485 = get(c2_96484, NM(4), SITE(143655)); double a2_96486 = ({ Value t229994 = get(g_96482, NM(103), SITE(143656)); (num(t229994) - num(get(F6_96483, NM(295), SITE(143657)))); }); Value b_96487 = ({ Value t229995 = get(g_96482, NM(103), SITE(143658)); add(t229995, get(F6_96483, NM(295), SITE(143659))); });
if (truthy(({ const Value t229998 = ({ const Value t229996 = w_96485; ({ const Value t229997[] = {Value((a2_96486 - 900.0)), b_96487, TX(492)}; invoke(t229996, NM(100), SITE(143660), t229997, uint32_t(3)); }); }); ({ const Value t229999[] = {Value(function(w16165, "", 1, {Value(a2_96486)}, 2))}; invoke(t229998, NM(73), SITE(143661), t229999, uint32_t(1)); }); }))) {
return get(g_96482, NM(493), SITE(143662));
}
Value S44_96488 = ({ const Value t230004 = ({ const Value t230002 = ({ const Value t230000 = w_96485; ({ const Value t230001[] = {Value((a2_96486 - 100.0)), add(b_96487, Value(100.0)), TX(616)}; invoke(t230000, NM(100), SITE(143663), t230001, uint32_t(3)); }); }); ({ const Value t230003[] = {Value(function(w16166, "", 1, {g_96482}, 2))}; invoke(t230002, NM(70), SITE(143664), t230003, uint32_t(1)); }); }); ({ const Value t230005[] = {Value(function(w16167, "", 1, {c2_96484}, 2))}; invoke(t230004, NM(16), SITE(143665), t230005, uint32_t(1)); }); });
for (Walk t230006(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t230006.next();) { Value z_96497 = t230006.now();
if (((less(z_96497, Value((num(get(g_96482, NM(493), SITE(143666))) - 20.0)), 0) && !truthy(({ const Value t230007 = S44_96488; ({ const Value t230008[] = {Value(function(w16169, "", 1, {z_96497}, 2))}; invoke(t230007, NM(73), SITE(143667), t230008, uint32_t(1)); }); }))) && !f16168(z_96497, a2_96486, b_96487, c2_96484))) {
return z_96497;
}
}
return get(g_96482, NM(493), SITE(143668));
}
// frost 131522
Value f16173(Value q2_96524, Value c2_96517) { 
return ({ const Value t230159 = c2_96517; ({ const Value t230160[] = {q2_96524}; invoke(t230159, NM(584), SITE(143766), t230160, uint32_t(1)); }); });
}
// constructor 131599
Value w16186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_96612 = c[0]; 
(void)({ const Value t230182 = ({ const Value t230181[] = {Value(9000.0)}; construct(Heap2_96612, t230181, uint32_t(1)); }); set(self, NM(207), t230182, SITE(143781)); t230182; });
return self;
}
// truck 132866
Value w16251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97022 = c[0]; Value d_97023 = c[1]; Value c2_97024 = c[2]; 
(void)({ const Value t230753 = self; ({ const Value t230754[] = {X_97022, d_97023}; invoke(t230753, NM(81), SITE(144132), t230754, uint32_t(2)); }); });
(void)({ const Value t230755 = self; ({ const Value t230756[] = {X_97022, d_97023, c2_97024, Value(6.2), Value(2.75)}; invoke(t230755, NM(1842), SITE(144133), t230756, uint32_t(5)); }); });
(void)({ const Value t230757 = self; ({ const Value t230758[] = {add(X_97022, Value(0.9)), add(X_97022, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_97023) - 0.025)), ({ const Value t230759[] = {get(G.C2_4379, NM(65), SITE(144134)), Value(1.1)}; call(G.dim10_4378, undefined, t230759, uint32_t(2)); })}; invoke(t230757, NM(621), SITE(144135), t230758, uint32_t(6)); }); });
(void)({ const Value t230760 = self; ({ const Value t230761[] = {add(X_97022, Value(0.9)), add(X_97022, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_97023) - 0.035)), get(G.C2_4379, NM(133), SITE(144136)), Value(2.0)}; invoke(t230760, NM(621), SITE(144137), t230761, uint32_t(7)); }); });
(void)({ const Value t230762 = self; ({ const Value t230763[] = {add(X_97022, Value(0.8)), add(X_97022, Value(3.8)), Value((num(d_97023) - 1.0)), Value((num(d_97023) - 0.02)), Value(2.3), Value(2.45), ({ const Value t230764[] = {({ const Value t230765 = self; ({ const Value t230766[] = {G.TENTS_4380}; invoke(t230765, NM(1128), SITE(144138), t230766, uint32_t(1)); }); }), Value(1.0)}; call(G.dim10_4378, undefined, t230764, uint32_t(2)); })}; invoke(t230762, NM(700), SITE(144139), t230763, uint32_t(7)); }); });
(void)({ const Value t230767 = self; ({ const Value t230768[] = {add(X_97022, Value(0.8)), add(X_97022, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_97023) - 0.22)), get(G.C2_4379, NM(1847), SITE(144140))}; invoke(t230767, NM(621), SITE(144141), t230768, uint32_t(6)); }); });
(void)({ const Value t230769 = self; ({ const Value t230770[] = {add(X_97022, Value(1.7)), add(d_97023, Value(0.1)), Value(0.92)}; invoke(t230769, NM(1778), SITE(144142), t230770, uint32_t(3)); }); });
(void)({ const Value t230771 = get(self, NM(197), SITE(144143)); ({ const Value t230772[] = {made(SHAPE(2251), {add(X_97022, Value(2.3)), Value((num(d_97023) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t230771, NM(2), SITE(144144), t230772, uint32_t(1)); }); });
return undefined;
}
// P15 133599
Value f16338(double u_97626, double v_97627, double z_97628, Value e_97622, Value D11_97617) { Globals& G = *now_; 
return (truthy(e_97622) ? listed({Value(((num(get(G.TOWER3_4398, NM(477), SITE(144641))) - 0.02) - z_97628)), add(get(G.TOWER3_4398, NM(8), SITE(144642)), Value(v_97627)), Value((num(add(D11_97617, get(G.TOWER3_4398, NM(664), SITE(144643)))) - u_97626))}) : listed({add(({ Value t231943 = get(G.TOWER3_4398, NM(477), SITE(144644)); add(t231943, get(G.TOWER3_4398, NM(220), SITE(144645))); }), Value(u_97626)), add(get(G.TOWER3_4398, NM(8), SITE(144646)), Value(v_97627)), Value(((num(D11_97617) - 0.02) - z_97628))}));
}
// box 135229
Value w16413(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_97990 = c.fn->held_()[0]; const Value a2_97993 = c.fn->held_()[1]; const Value sc_97989 = c.fn->held_()[2]; const Value out10_97992 = c.fn->held_()[3]; const Value at19_97991 = c.fn->held_()[4];  Value s0_98015 = c[0]; Value s1_98016 = c[1]; Value o0_98017 = c[2]; Value o1_98018 = c[3]; Value y02_98019 = c[4]; Value y12_98020 = c[5]; Value c2_98021 = c[6]; Value t233283 = c[7]; if (t233283.undef()) t233283 = Value(3.0); Value k_98022 = t233283; Value t233284 = c[8]; if (t233284.undef()) t233284 = Value(0.0); Value lamps4_98023 = t233284; 
(void)({ const Value t233285 = L5_97990; ({ const Value t233286[] = {f16409(s0_98015, o0_98017, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o1_98018, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o1_98018, y12_98020, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o0_98017, y12_98020, sc_97989, out10_97992, at19_97991), f16411(c2_98021, 0.86, k_98022), k_98022}; invoke(t233285, NM(1749), SITE(145390), t233286, uint32_t(6)); }); });
(void)({ const Value t233287 = L5_97990; ({ const Value t233288[] = {f16409(s1_98016, o1_98018, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o0_98017, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o0_98017, y12_98020, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o1_98018, y12_98020, sc_97989, out10_97992, at19_97991), f16411(c2_98021, 0.7, k_98022), k_98022}; invoke(t233287, NM(1749), SITE(145391), t233288, uint32_t(6)); }); });
(void)({ const Value t233289 = L5_97990; ({ const Value t233290[] = {f16409(s1_98016, o0_98017, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o0_98017, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o0_98017, y12_98020, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o0_98017, y12_98020, sc_97989, out10_97992, at19_97991), f16411(c2_98021, 0.76, k_98022), k_98022}; invoke(t233289, NM(1749), SITE(145392), t233290, uint32_t(6)); }); });
if (less(y12_98020, Value(0.5), 1)) {
(void)({ const Value t233291 = L5_97990; ({ const Value t233292[] = {f16409(s0_98015, o1_98018, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o1_98018, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o1_98018, y12_98020, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o1_98018, y12_98020, sc_97989, out10_97992, at19_97991), f16411(c2_98021, 0.92, k_98022), k_98022}; invoke(t233291, NM(1749), SITE(145393), t233292, uint32_t(6)); }); });
}
(void)({ const Value t233293 = L5_97990; ({ const Value t233294[] = {f16409(s0_98015, o0_98017, y12_98020, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o1_98018, y12_98020, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o1_98018, y12_98020, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o0_98017, y12_98020, sc_97989, out10_97992, at19_97991), f16411(c2_98021, 1.05, k_98022), k_98022}; invoke(t233293, NM(1749), SITE(145394), t233294, uint32_t(6)); }); });
if (truthy(({ const bool t233295 = less(y02_98019, Value(1.0), 1); !t233295 ? Value(t233295) : lamps4_98023; }))) {
{
double x_98024 = ((num(s1_98016) - num(s0_98015)) / 2.0);
(void)({ const Value t233296[] = {made(SHAPE(2275), {a2_97993}), L5_97990, add(s0_98015, Value(x_98024)), listed({listed({Value(x_98024), o0_98017}), listed({Value(x_98024), o1_98018}), listed({Value((-x_98024)), o1_98018}), listed({Value((-x_98024)), o0_98017})}), Value(function(w16414, "", 0, {y02_98019}, 2)), c2_98021, listed({Value((-x_98024)), Value(x_98024), o0_98017, o1_98018}), lamps4_98023}; call(G.soffit_4276, undefined, t233296, uint32_t(8)); });
}
} else {
if (less(y02_98019, Value(1.0), 1)) {
(void)({ const Value t233297 = L5_97990; ({ const Value t233298[] = {f16409(s1_98016, o0_98017, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o1_98018, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o1_98018, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o0_98017, y02_98019, sc_97989, out10_97992, at19_97991), f16411(c2_98021, (equal(k_98022, Value(3.0)) ? 0.95 : 0.55), k_98022), (equal(k_98022, Value(3.0)) ? Value(G.CEIL_4275) : k_98022)}; invoke(t233297, NM(1749), SITE(145395), t233298, uint32_t(6)); }); });
}
}
return undefined;
}
// japan 135547
Value w16426(const Call& c) { (void)c;     Value R6_98041 = c[0]; 
return (truthy(get(R6_98041, NM(1695), SITE(145419))) ? ({ Arr* t233320 = array(4); spread(t233320, (truthy(get(R6_98041, NM(487), SITE(145418))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t233320->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t233320->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t233320->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t233320}; }) : null);
}
// field 136064
Value w16507(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_98270 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_98457 = c[0]; Value t234073 = c[1]; if (t234073.undef()) t234073 = Value(24.0); Value n3_98458 = t234073; 
return Value(function(w16508, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_98270), 0)}, 2));
}
// sub3 136388
Value f16583(Value p_98901, Value q2_98902) { 
return listed({Value(({ Value t234794 = element(p_98901, 0.0); (num(t234794) - num(element(q2_98902, 0.0))); })), Value(({ Value t234795 = element(p_98901, 1.0); (num(t234795) - num(element(q2_98902, 1.0))); })), Value(({ Value t234796 = element(p_98901, 2.0); (num(t234796) - num(element(q2_98902, 2.0))); }))});
}
// at19 136391
Value f16589(double i_98912, double j_98913, double nu_98860, Value pts3_98871, double nv_98861, Value d_98844, Value F6_98847, Value pt_98848, Value G22_98859, Value out10_98852) { 
double n3_98914 = ((Jmod(i_98912, nu_98860) * 10.0) + j_98913);
Value p_98915 = ({ const Value t234814 = pts3_98871; ({ const Value t234815[] = {Value(n3_98914)}; invoke(t234814, NM(75), SITE(146312), t234815, uint32_t(1)); }); });
if (!truthy(p_98915)) {
(void)({ const Value t234816 = pts3_98871; ({ const Value t234817[] = {Value(n3_98914), (p_98915 = f16582(Jmod(i_98912, nu_98860), j_98913, nu_98860, nv_98861, d_98844, F6_98847, pt_98848, G22_98859, out10_98852))}; invoke(t234816, NM(76), SITE(146313), t234817, uint32_t(2)); }); });
}
return p_98915;
}
// pools 136605
Value w16668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99241 = c[0]; Value h4_99242 = c[1]; Value Q6_99243 = c[2]; Value l_99244 = c[3]; const Value t235181 = c[4]; needObject(t235181); Value z_99245 = get(t235181, NM(493), SITE(146574)); Value a2_99246 = c[5]; Value b_99247 = c[6]; 
double G22_99248 = 90.0; const Value t235182 = k_99241; needObject(t235182); Value L5_99249 = get(t235182, NM(207), SITE(146575)); Value F6_99250 = get(t235182, NM(586), SITE(146576)); Value pt_99251 = get(t235182, NM(3428), SITE(146577)); Value x02_99252 = (less(get(Q6_99243, NM(271), SITE(146580)), Value(0.0), 0) ? a2_99246 : Value((num(({ Value t235183 = get(h4_99242, NM(60), SITE(146578)); add(t235183, get(h4_99242, NM(129), SITE(146579))); })) - num(b_99247)))); Value x12_99253 = (less(get(Q6_99243, NM(271), SITE(146583)), Value(0.0), 0) ? b_99247 : Value((num(({ Value t235184 = get(h4_99242, NM(60), SITE(146581)); add(t235184, get(h4_99242, NM(129), SITE(146582))); })) - num(a2_99246))));
{ double i_99254 = std::floor((num(x02_99252) / G22_99248));
for (; ({ double t235186 = i_99254; (t235186 <= std::ceil((num(x12_99253) / G22_99248))); }); (i_99254 = (i_99254 + 1.0))) {
{
if (less(({ const Value t235187[] = {get(Q6_99243, NM(492), SITE(146584)), Value(7660.0), Value(i_99254)}; call(G.hash_268, undefined, t235187, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_99255 = ((i_99254 + 0.5) * G22_99248); double wd_99256 = (16.0 + (12.0 * num(({ const Value t235188[] = {get(Q6_99243, NM(492), SITE(146585)), Value(7661.0), Value(i_99254)}; call(G.hash_268, undefined, t235188, uint32_t(3)); }))));
if ((((less(Value(X_99255), x02_99252, 0) || less(Value(X_99255), x12_99253, 3)) || less(Value((X_99255 - wd_99256)), ({ const Value t235189 = Q6_99243; ({ const Value t235190[] = {z_99245}; invoke(t235189, NM(60), SITE(146586), t235190, uint32_t(1)); }); }), 0)) || less(Value((X_99255 + wd_99256)), ({ const Value t235191 = Q6_99243; ({ const Value t235192[] = {z_99245}; invoke(t235191, NM(129), SITE(146587), t235192, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_99257 = ({ Value t235193 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t235193, Jmod(std::fabs(i_99254), 3.0)); }); Value s2_99258 = ({ const Value t235194 = Q6_99243; ({ const Value t235195[] = {Value(X_99255)}; invoke(t235194, NM(103), SITE(146588), t235195, uint32_t(1)); }); }); Value f3_99259 = ({ const Value t235196[] = {s2_99258}; call(F6_99250, undefined, t235196, uint32_t(1)); }); Value o_99260 = ({ const Value t235197 = self; ({ const Value t235198[] = {get(Q6_99243, NM(271), SITE(146589)), f3_99259, z_99245}; invoke(t235197, NM(677), SITE(146590), t235198, uint32_t(3)); }); }); Value c2_99262 = f16669(Value(0.0), 0.0, (-0.22), pt_99251, f3_99259, o_99260);
{ double e_99268 = 0.0;
for (; (e_99268 < 18.0); (e_99268 = (e_99268 + 1.0))) {
{
double p_99269 = ((e_99268 / 18.0) * 6.2832); double q2_99270 = (((e_99268 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t235200 = L5_99249; ({ const Value t235201[] = {c2_99262, f16669(Value(p_99269), wd_99256, (-0.22), pt_99251, f3_99259, o_99260), f16669(Value(q2_99270), wd_99256, (-0.22), pt_99251, f3_99259, o_99260), c2_99262, ({ const Value t235202[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99257, Value(0.42)}; call(G.mixc11_4475, undefined, t235202, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t235203[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99257, Value(0.3)}; call(G.mixc11_4475, undefined, t235203, uint32_t(3)); })}; invoke(t235200, NM(1749), SITE(146591), t235201, uint32_t(11)); }); });
(void)({ const Value t235204 = L5_99249; ({ const Value t235205[] = {f16669(Value(p_99269), wd_99256, (-0.2), pt_99251, f3_99259, o_99260), f16669(Value(q2_99270), wd_99256, (-0.2), pt_99251, f3_99259, o_99260), f16669(Value(q2_99270), (wd_99256 + 0.8), (-0.1), pt_99251, f3_99259, o_99260), f16669(Value(p_99269), (wd_99256 + 0.8), (-0.1), pt_99251, f3_99259, o_99260), ({ const Value t235206[] = {col_99257, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc11_4475, undefined, t235206, uint32_t(3)); }), Value(2.0)}; invoke(t235204, NM(1749), SITE(146592), t235205, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(211), SITE(146593)))) {
for (Walk t235207(listed({Value(0.0), Value(1.57)})); t235207.next();) { Value e_99271 = t235207.now();
(void)({ const Value t235208 = self; ({ const Value t235209[] = {f16669(e_99271, wd_99256, 0.0, pt_99251, f3_99259, o_99260), f16669(add(e_99271, Value(3.1416)), wd_99256, 0.0, pt_99251, f3_99259, o_99260), f16669(add(e_99271, Value(3.1416)), (wd_99256 * 0.8), 9.0, pt_99251, f3_99259, o_99260), f16669(e_99271, (wd_99256 * 0.8), 9.0, pt_99251, f3_99259, o_99260), col_99257, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t235208, NM(1052), SITE(146594), t235209, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// function 136914
Value w16709(const Call& c) { (void)c;     Value a2_99487 = c[0]; Value b_99488 = c[1]; 
return Value(({ const double t235591 = ({ Value t235589 = get(b_99488, NM(542), SITE(146975)); (num(t235589) - num(get(a2_99487, NM(542), SITE(146976)))); }); truthy(t235591) ? t235591 : ({ Value t235590 = get(b_99488, NM(997), SITE(146977)); (num(t235590) - num(get(a2_99487, NM(997), SITE(146978)))); }); }));
}
// function 140554
Value w16880(const Call& c) { (void)c;   const double mid6_100111 = num(c.fn->held_()[0]);  Value K2_100113 = c[0]; 
return f3809(K2_100113, mid6_100111, 800.0);
}
// wander 140985
Value w16924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100228 = c[0]; Value o_100229 = c[1]; 
Value u_100230 = ({ const Value t237145[] = {o_100229, Value(120.0), Value(900.0)}; call(G.ease_267, undefined, t237145, uint32_t(3)); }); Value sd_100231 = get(get(self, NM(4), SITE(148178)), NM(492), SITE(148179));
return Value((less(u_100230, Value(0.0), 1) ? (num(u_100230) * ({ double t237150 = ({ double t237148 = (760.0 * num(({ const Value t237146[] = {sd_100231, Value(625.0), Value((num(o_100229) / 640.0)), Value((num(s2_100228) / 1900.0))}; call(G.noise2_270, undefined, t237146, uint32_t(4)); }))); (t237148 + (330.0 * num(({ const Value t237147[] = {sd_100231, Value(626.0), Value((num(o_100229) / 230.0)), Value((num(s2_100228) / 520.0))}; call(G.noise2_270, undefined, t237147, uint32_t(4)); })))); }); (t237150 + (90.0 * num(({ const Value t237149[] = {sd_100231, Value(627.0), Value((num(o_100229) / 90.0)), Value((num(s2_100228) / 200.0))}; call(G.noise2_270, undefined, t237149, uint32_t(4)); })))); })) : 0.0));
}
// function 141884
Value w17068(const Call& c) { (void)c;     Value i_101043 = c[0]; 
return Value(equal(get(i_101043, NM(83), SITE(149585)), TX(495)));
}
// q42 142057
Value f17095(Value A3_101207, Value B14_101208, Value C7_101209, Value D11_101210, Value c3_101211, Value d_101199, Value L5_101148) { 
return (less(d_101199, Value(0.0), 1) ? ({ const Value t239200 = L5_101148; ({ const Value t239201[] = {A3_101207, B14_101208, C7_101209, D11_101210, c3_101211, Value(3.0)}; invoke(t239200, NM(1749), SITE(149888), t239201, uint32_t(6)); }); }) : ({ const Value t239202 = L5_101148; ({ const Value t239203[] = {B14_101208, A3_101207, D11_101210, C7_101209, c3_101211, Value(3.0)}; invoke(t239202, NM(1749), SITE(149889), t239203, uint32_t(6)); }); }));
}
// back3 142909
Value w17218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102019 = c[0]; Value out10_102020 = c[1]; Value H7_102021 = c[2]; Value solid3_102022 = c[3]; 
Value c2_102023 = get(i_102019, NM(1820), SITE(151609)); Value V5_102024 = Value(array()); Value S44_102025 = Value(array()); Value sg_102026 = get(i_102019, NM(271), SITE(151610)); double lat2_102027 = (num(sg_102026) * (num(get(i_102019, NM(493), SITE(151611))) - 30.0)); Value hs_102028 = construct(global(NM(679), SITE(151612)), nullptr, uint32_t(0)); Value rise_102029 = Value(function(w17219, "rise", 1, {hs_102028, out10_102020, Value(lat2_102027), sg_102026, i_102019, self}, 2)); Value r0_102030 = ({ const Value t240772[] = {get(i_102019, NM(477), SITE(151613))}; call(rise_102029, undefined, t240772, uint32_t(1)); }); Value r12_102031 = ({ const Value t240773[] = {({ Value t240774 = get(i_102019, NM(477), SITE(151614)); add(t240774, get(i_102019, NM(997), SITE(151615))); })}; call(rise_102029, undefined, t240773, uint32_t(1)); }); bool level2_102032 = ((std::fabs((num(r12_102031) - num(r0_102030))) < 0.8) && (std::fabs((num(({ const Value t240775[] = {({ Value t240776 = get(i_102019, NM(477), SITE(151616)); add(t240776, Value((num(get(i_102019, NM(997), SITE(151617))) / 2.0))); })}; call(rise_102029, undefined, t240775, uint32_t(1)); })) - num(r0_102030))) < 0.8)); double n3_102033 = (level2_102032 ? std::ceil((num(get(i_102019, NM(997), SITE(151618))) / 50.0)) : std::ceil((num(get(i_102019, NM(997), SITE(151619))) / 10.0))); Value up6_102034 = (level2_102032 ? Value(function(w17220, "", 0, {r0_102030}, 2)) : rise_102029); double Y0_102035 = (num(H7_102021) - num(get(out10_102020, NM(8), SITE(151620)))); Value u_102036 = Value(function(w17221, "u", 1, {c2_102023}, 2)); Value at19_102037 = Value(function(w17222, "at19", 2, {out10_102020, Value(Y0_102035), up6_102034, self}, 2));
if (!truthy(solid3_102022)) {
{
{ double j_102057 = 0.0;
for (; (j_102057 < n3_102033); (j_102057 = (j_102057 + 1.0))) {
{
double ma_102058 = ({ double t240779 = ((-num(get(i_102019, NM(997), SITE(151621)))) / 2.0); (t240779 + (({ Value t240778 = get(i_102019, NM(997), SITE(151622)); (num(t240778) * j_102057); }) / n3_102033)); }); double mb_102059 = ({ double t240781 = ((-num(get(i_102019, NM(997), SITE(151623)))) / 2.0); (t240781 + (({ Value t240780 = get(i_102019, NM(997), SITE(151624)); (num(t240780) * (j_102057 + 1.0)); }) / n3_102033)); });
(void)({ Value t240788 = ({ const Value t240782[] = {({ Value t240784 = get(i_102019, NM(477), SITE(151625)); add(t240784, Value((({ Value t240783 = get(i_102019, NM(997), SITE(151626)); (num(t240783) * j_102057); }) / n3_102033))); }), Value(lat2_102027)}; call(at19_102037, undefined, t240782, uint32_t(2)); }); Value t240789 = ({ const Value t240785[] = {({ Value t240787 = get(i_102019, NM(477), SITE(151627)); add(t240787, Value((({ Value t240786 = get(i_102019, NM(997), SITE(151628)); (num(t240786) * (j_102057 + 1.0)); }) / n3_102033))); }), Value(lat2_102027)}; call(at19_102037, undefined, t240785, uint32_t(2)); }); Value t240790 = get(c2_102023, NM(368), SITE(151629)); Value t240791 = get(c2_102023, NM(369), SITE(151630)); double t240792 = f17221(Value((less(sg_102026, Value(0.0), 0) ? ma_102058 : (-ma_102058))), c2_102023); f17223(V5_102024, t240788, t240789, t240790, t240791, t240792, f17221(Value((less(sg_102026, Value(0.0), 0) ? mb_102059 : (-mb_102059))), c2_102023), c2_102023); });
}
} }
for (Walk t240793(({ const Value t240795 = get(c2_102023, NM(621), SITE(151631)); truthy(t240795) ? t240795 : Value(array()); })); t240793.next();) { const Value t240794 = listOf(t240793.now()); Value m3_102060 = element(t240794, 0.0); Value h4_102061 = element(t240794, 1.0); Value s2_102062 = element(t240794, 3.0);
{
if ((((num(s2_102062) * (-num(sg_102026))) < 0.0) || less(h4_102061, Value(5.0), 0))) {
continue;
}
double X_102063 = ({ Value t240797 = ({ Value t240796 = get(i_102019, NM(477), SITE(151632)); add(t240796, Value((num(get(i_102019, NM(997), SITE(151633))) / 2.0))); }); (num(t240797) - (num(sg_102026) * num(m3_102060))); }); double deep4_102064 = Jmin(24.0, (6.0 + (num(h4_102061) * 0.4)));
if ((less(Value(X_102063), get(i_102019, NM(477), SITE(151634)), 0) || less(Value(X_102063), ({ Value t240798 = get(i_102019, NM(477), SITE(151635)); add(t240798, get(i_102019, NM(997), SITE(151636))); }), 1))) {
continue;
}
(void)({ Value t240802 = ({ const Value t240799[] = {Value(X_102063), Value(lat2_102027)}; call(at19_102037, undefined, t240799, uint32_t(2)); }); Value t240803 = ({ const Value t240800[] = {Value(X_102063), Value((lat2_102027 + (num(sg_102026) * deep4_102064)))}; call(at19_102037, undefined, t240800, uint32_t(2)); }); double t240804 = Jmax(num(get(c2_102023, NM(368), SITE(151637))), (-3.0)); double t240805 = ({ Value t240801 = get(c2_102023, NM(369), SITE(151638)); Jmin(num(t240801), num(add(h4_102061, Value(0.4)))); }); double t240806 = f17221(add(m3_102060, Value((num(s2_102062) * 0.3))), c2_102023); f17223(S44_102025, t240802, t240803, Value(t240804), Value(t240805), t240806, f17221(add(m3_102060, Value(((num(s2_102062) * deep4_102064) * 0.7))), c2_102023), c2_102023); });
}
}
(void)({ const Value t240810 = ({ const Value t240807 = get(self, NM(522), SITE(151639)); ({ const Value t240808[] = {TX(2617), ({ const Value t240809[] = {V5_102024}; construct(global(NM(205), SITE(151640)), t240809, uint32_t(1)); })}; invoke(t240807, NM(1889), SITE(151641), t240808, uint32_t(2)); }); }); set(i_102019, NM(302), t240810, SITE(151642)); t240810; });
if (truthy(lengthOf(S44_102025, SITE(151643)))) {
(void)({ const Value t240814 = ({ const Value t240811 = get(self, NM(522), SITE(151644)); ({ const Value t240812[] = {TX(2617), ({ const Value t240813[] = {S44_102025}; construct(global(NM(205), SITE(151645)), t240813, uint32_t(1)); })}; invoke(t240811, NM(1889), SITE(151646), t240812, uint32_t(2)); }); }); set(i_102019, NM(568), t240814, SITE(151647)); t240814; });
}
(void)({ const bool t240815 = true; set(i_102019, NM(3513), Value(t240815), SITE(151648)); t240815; });
}
}
if ((less(get(i_102019, NM(493), SITE(151649)), Value(260.0), 0) && !truthy(solid3_102022))) {
(void)({ const Value t240816 = self; ({ const Value t240817[] = {i_102019, Value(function(w17224, "", 2, {at19_102037, i_102019, sg_102026, Value(lat2_102027)}, 2)), Value((num(get(i_102019, NM(997), SITE(151650))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_102036}; invoke(t240816, NM(3514), SITE(151651), t240817, uint32_t(6)); }); });
}
return undefined;
}
// function 145124
Value w17358(const Call& c) { (void)c;     Value v_102719 = c[0]; 
return Value((num(v_102719) / 2.0));
}
// id 145512
Value f17419(Value m3_102960) { 
return ({ const Value t242867 = ({ Value t242865; t242865 = ({ const Value t242866 = m3_102960; if (t242866.none()) goto L242864; get(t242866, NM(80), SITE(153521)); }); L242864: t242865; }); truthy(t242867) ? t242867 : Value(0.0); });
}
// car 145553
Value w17423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102977 = c[0]; 
(void)({ const Value t242892 = ({ const Value t242891 = self; Value t242890 = get(t242891, NM(1508), SITE(153565)); if (!truthy(t242890)) { t242890 = Value(array()); set(t242891, NM(1508), t242890, SITE(153566)); } t242890; }); ({ const Value t242893[] = {q2_102977}; invoke(t242892, NM(2), SITE(153567), t242893, uint32_t(1)); }); });
return undefined;
}
// function 146131
Value w17491(const Call& c) { (void)c;   const Value k_103202 = c.fn->held_()[0];  Value v_103203 = c[0]; 
return Value(Jmin(255.0, (num(v_103203) * num(k_103202))));
}
// one11 146313
Value f17517(Value q2_103359, Value i_103360, Box* was_103357, Value gl_103355, Value O2_103354) { 
if (({ Value t243849 = was_103357->v; !equal(t243849, get(i_103360, NM(174), SITE(154428))); })) {
(void)({ const Value t243850 = gl_103355; ({ const Value t243851[] = {(was_103357->v = get(i_103360, NM(174), SITE(154429)))}; invoke(t243850, NM(1128), SITE(154430), t243851, uint32_t(1)); }); });
}
(void)({ const Value t243852 = gl_103355; ({ const Value t243853[] = {TX(759), ({ const Value t243854[] = {q2_103359}; call(O2_103354, undefined, t243854, uint32_t(1)); })}; invoke(t243852, NM(76), SITE(154431), t243853, uint32_t(2)); }); });
(void)({ const Value t243855 = gl_103355; ({ const Value t243856[] = {get(i_103360, NM(302), SITE(154432))}; invoke(t243855, NM(451), SITE(154433), t243856, uint32_t(1)); }); });
return undefined;
}
// function 149124
Value w17722(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104513 = c.fn->held_()[0]; const Value st6_104478 = c.fn->held_()[1]; const Value s2_104482 = c.fn->held_()[2];   
return ({ const Value t247566 = get(self, NM(505), SITE(157647)); ({ const Value t247567[] = {self, K2_104513, st6_104478, s2_104482}; invoke(t247566, NM(451), SITE(157648), t247567, uint32_t(4)); }); });
}
// gleam 149417
Value w17750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104809 = c[0]; Value y_104810 = c[1]; Value c2_104811 = c[2]; Value a2_104812 = c[3]; 
Value e_104813 = get(self, NM(287), SITE(158091)); double E2_104814 = ({ Value t248004 = element(e_104813, 1.0); (num(t248004) - num(element(y_104810, 1.0))); }); double H7_104815 = ({ Value t248005 = element(p_104809, 1.0); (num(t248005) - num(element(y_104810, 1.0))); });
if (((E2_104814 < 0.2) || (H7_104815 < 0.2))) {
return undefined;
}
double u_104816 = (E2_104814 / (E2_104814 + H7_104815)); double x_104817 = (({ Value t248006 = element(p_104809, 0.0); (num(t248006) - num(element(e_104813, 0.0))); }) * u_104816); double z_104818 = (({ Value t248007 = element(p_104809, 2.0); (num(t248007) - num(element(e_104813, 2.0))); }) * u_104816); double d_104819 = Jhypot(x_104817, z_104818);
if (((d_104819 < 1.0) || (d_104819 > 60.0))) {
return undefined;
}
double r4_104820 = (0.55 + (d_104819 * 0.02)); double k_104821 = (1.0 / ({ const double t248008 = d_104819; truthy(t248008) ? t248008 : 1.0; })); double S44_104822 = (0.5 + (d_104819 * 0.075)); Value q2_104823 = listed({add(element(e_104813, 0.0), Value(x_104817)), add(element(y_104810, 1.0), Value(0.02)), add(element(e_104813, 2.0), Value(z_104818))});
for (Walk t248009(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t248009.next();) { const Value t248010 = listOf(t248009.now()); Value t_104824 = element(t248010, 0.0); Value g_104825 = element(t248010, 1.0);
(void)({ const Value t248011 = self; ({ const Value t248012[] = {listed({({ Value t248013 = element(q2_104823, 0.0); add(t248013, Value((((x_104817 * k_104821) * num(t_104824)) * S44_104822))); }), element(q2_104823, 1.0), ({ Value t248014 = element(q2_104823, 2.0); add(t248014, Value((((z_104818 * k_104821) * num(t_104824)) * S44_104822))); })}), Value((r4_104820 * 1.25)), c2_104811, Value(({ double t248016 = ((num(a2_104812) * 0.2) * num(g_104825)); (t248016 * (1.0 - num(({ const Value t248015[] = {Value(d_104819), Value(28.0), Value(60.0)}; call(G.ease_267, undefined, t248015, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t248011, NM(1044), SITE(158092), t248012, uint32_t(5)); }); });
}
return undefined;
}
// step 150270
Value w17843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rain2_105360 = c[0]; Value snow2_105361 = c[1]; Value dry6_105362 = c[2]; Value t249350 = c[3]; if (t249350.undef()) t249350 = Value(object()); const Value t249351 = t249350; needObject(t249351); Value t249352 = get(t249351, NM(790), SITE(159315)); if (t249352.undef()) t249352 = Value(12.0); Value T6_105363 = t249352; Value t249353 = get(t249351, NM(534), SITE(159316)); if (t249353.undef()) t249353 = Value(0.0); Value sand3_105364 = t249353; Value t249354 = get(t249351, NM(1405), SITE(159317)); if (t249354.undef()) t249354 = Value(0.0); Value soil_105365 = t249354; 
const Value t249355 = self; needObject(t249355); Value q2_105366 = get(t249355, NM(806), SITE(159318)); Value p_105367 = get(t249355, NM(124), SITE(159319)); Value D11_105368 = get(t249355, NM(1074), SITE(159320)); double dt_105369 = Jmin(0.05, num(get(q2_105366, NM(2637), SITE(159321)))); double v_105370 = std::fabs(num(({ const Value t249356 = get(q2_105366, NM(296), SITE(159322)); truthy(t249356) ? t249356 : Value(0.0); }))); Value W9_105371 = get(q2_105366, NM(2639), SITE(159323)); Value spray3_105372 = (truthy(dry6_105362) ? Value(0.0) : ({ const Value t249357 = get(q2_105366, NM(1800), SITE(159324)); truthy(t249357) ? t249357 : Value(0.0); })); Value heat_105373 = ({ const Value t249358 = get(q2_105366, NM(766), SITE(159325)); !t249358.none() ? t249358 : Value(1.0); }); Value pane10_105374 = add(T6_105363, Value(({ double t249360 = (16.0 * num(heat_105373)); (t249360 * (1.0 - (0.35 * num(({ const Value t249359[] = {Value((v_105370 / 50.0))}; call(G.clamp16_4984, undefined, t249359, uint32_t(1)); }))))); }))); bool melts_105375 = less(pane10_105374, Value(1.0), 1);
(void)({ const bool t249361 = true; set(self, NM(3718), Value(t249361), SITE(159326)); t249361; });
(void)({ const Value t249362 = get(self, NM(81), SITE(159327)); set(self, NM(1305), t249362, SITE(159328)); t249362; });
(void)({ const Value t249363 = (truthy(W9_105371) ? get(W9_105371, NM(81), SITE(159329)) : Value(0.0)); set(self, NM(81), t249363, SITE(159330)); t249363; });
Value turned3_105376 = ({ const Value t249366 = ({ const Value t249365 = W9_105371; !truthy(t249365) ? t249365 : Value(({ Value t249364 = get(W9_105371, NM(158), SITE(159331)); !equal(t249364, get(self, NM(158), SITE(159332))); })); }); !truthy(t249366) ? t249366 : get(W9_105371, NM(158), SITE(159333)); });
if (truthy(W9_105371)) {
(void)({ const Value t249367 = get(W9_105371, NM(158), SITE(159334)); set(self, NM(158), t249367, SITE(159335)); t249367; });
}
if (less(rain2_105360, Value(0.004), 1)) {
{
(void)({ const Value t249368 = self; const Value t249370 = get(t249368, NM(2967), SITE(159336)); const Value t249371 = add(t249370, Value(({ double t249373 = (dt_105369 * num(rain2_105360)); (t249373 * ({ double t249372 = (330.0 * num(get(p_105367, NM(2896), SITE(159337)))); (t249372 + ((70.0 * v_105370) * num(get(p_105367, NM(2895), SITE(159338))))); })); }))); set(t249368, NM(2967), t249371, SITE(159339)); t249371; });
while (less(get(self, NM(2967), SITE(159340)), Value(1.0), 3)) {
{
({ const Value t249374 = self; const Value t249376 = get(t249374, NM(2967), SITE(159341)); const double t249377 = (num(t249376) - 1.0); set(t249374, NM(2967), Value(t249377), SITE(159342)); t249377; });
Value c2_105386 = ({ const Value t249378 = self; invoke(t249378, NM(1125), SITE(159343), nullptr, uint32_t(0)); }); double w_105387 = ({ Value t249380 = ({ const Value t249379 = self; invoke(t249379, NM(1125), SITE(159344), nullptr, uint32_t(0)); }); (num(t249380) * num(get(p_105367, NM(703), SITE(159345)))); }); double u_105388 = ({ double t249382 = (num(({ const Value t249381 = self; invoke(t249381, NM(1125), SITE(159346), nullptr, uint32_t(0)); })) - 0.5); (t249382 * num(get(p_105367, NM(365), SITE(159347)))); });
if (truthy(({ const Value t249383 = self; ({ const Value t249384[] = {Value(u_105388), Value(w_105387)}; invoke(t249383, NM(446), SITE(159348), t249384, uint32_t(2)); }); }))) {
(void)({ const Value t249385 = self; ({ const Value t249386[] = {Value(u_105388), Value(w_105387), Value(({ double t249388 = (less(c2_105386, Value(0.62), 0) ? (0.09 + (0.12 * num(c2_105386))) : (less(c2_105386, Value(0.92), 0) ? (0.18 + (0.5 * (num(c2_105386) - 0.62))) : (0.34 + (0.2 * num(({ const Value t249387 = self; invoke(t249387, NM(1125), SITE(159349), nullptr, uint32_t(0)); })))))); (t249388 * (0.8 + (0.4 * num(rain2_105360)))); }))}; invoke(t249385, NM(104), SITE(159350), t249386, uint32_t(3)); }); });
}
}
}
}
} else {
(void)({ const double t249389 = 0.0; set(self, NM(2967), Value(t249389), SITE(159351)); t249389; });
}
if (less(spray3_105372, Value(0.02), 1)) {
{
(void)({ const Value t249390 = self; const Value t249392 = get(t249390, NM(285), SITE(159352)); const Value t249393 = add(t249392, Value(((dt_105369 * num(spray3_105372)) * 420.0))); set(t249390, NM(285), t249393, SITE(159353)); t249393; });
while (less(get(self, NM(285), SITE(159354)), Value(1.0), 3)) {
{
({ const Value t249394 = self; const Value t249396 = get(t249394, NM(285), SITE(159355)); const double t249397 = (num(t249396) - 1.0); set(t249394, NM(285), Value(t249397), SITE(159356)); t249397; });
double w_105389 = ({ Value t249399 = ({ const Value t249398 = self; invoke(t249398, NM(1125), SITE(159357), nullptr, uint32_t(0)); }); (num(t249399) * num(get(p_105367, NM(703), SITE(159358)))); }); double u_105390 = ({ double t249401 = (num(({ const Value t249400 = self; invoke(t249400, NM(1125), SITE(159359), nullptr, uint32_t(0)); })) - 0.5); (t249401 * num(get(p_105367, NM(365), SITE(159360)))); });
if (truthy(({ const Value t249402 = self; ({ const Value t249403[] = {Value(u_105390), Value(w_105389)}; invoke(t249402, NM(446), SITE(159361), t249403, uint32_t(2)); }); }))) {
(void)({ const Value t249404 = self; ({ const Value t249405[] = {Value(u_105390), Value(w_105389), Value((0.06 + (0.1 * num(({ const Value t249406 = self; invoke(t249406, NM(1125), SITE(159362), nullptr, uint32_t(0)); })))))}; invoke(t249404, NM(104), SITE(159363), t249405, uint32_t(3)); }); });
}
}
}
}
} else {
(void)({ const double t249407 = 0.0; set(self, NM(285), Value(t249407), SITE(159364)); t249407; });
}
if (truthy(get(self, NM(1390), SITE(159365)))) {
{
(void)({ const bool t249408 = false; set(self, NM(1390), Value(t249408), SITE(159366)); t249408; });
(void)({ const Value t249410 = ((less(T6_105363, Value(0.0), 0) && less(heat_105373, Value(0.3), 0)) ? ({ const Value t249409[] = {Value((-num(T6_105363))), Value(0.0), Value(7.0)}; call(G.ease8_4985, undefined, t249409, uint32_t(3)); }) : Value(0.0)); set(self, NM(584), t249410, SITE(159367)); t249410; });
}
} else {
if (truthy(({ const Value t249411 = get(self, NM(584), SITE(159368)); !truthy(t249411) ? t249411 : Value(less(pane10_105374, Value(0.0), 1)); }))) {
(void)({ const double t249412 = Jmax(0.0, (num(get(self, NM(584), SITE(159369))) - ((dt_105369 * Jmin(14.0, num(pane10_105374))) / 420.0))); set(self, NM(584), Value(t249412), SITE(159370)); t249412; });
}
}
if (less(snow2_105361, Value(0.01), 1)) {
{
double stick4_105391 = Jmax((melts_105375 ? 0.55 : 0.0), (less(T6_105363, Value((-5.0)), 0) ? ((v_105370 > 4.0) ? 0.05 : 0.35) : (less(T6_105363, Value((-1.0)), 0) ? 0.4 : 0.95))); Value wet7_105392 = ({ const Value t249413[] = {T6_105363, Value((-4.0)), Value(0.0)}; call(G.ease8_4985, undefined, t249413, uint32_t(3)); });
(void)({ const Value t249414 = self; const Value t249416 = get(t249414, NM(458), SITE(159371)); const Value t249417 = add(t249416, Value((({ double t249419 = (dt_105369 * num(snow2_105361)); (t249419 * ({ double t249418 = (190.0 * num(get(p_105367, NM(2896), SITE(159372)))); (t249418 + ((46.0 * v_105370) * num(get(p_105367, NM(2895), SITE(159373))))); })); }) * stick4_105391))); set(t249414, NM(458), t249417, SITE(159374)); t249417; });
while (less(get(self, NM(458), SITE(159375)), Value(1.0), 3)) {
{
({ const Value t249420 = self; const Value t249422 = get(t249420, NM(458), SITE(159376)); const double t249423 = (num(t249422) - 1.0); set(t249420, NM(458), Value(t249423), SITE(159377)); t249423; });
Value c2_105393 = ({ const Value t249424 = self; invoke(t249424, NM(1125), SITE(159378), nullptr, uint32_t(0)); }); double w_105394 = ({ Value t249426 = ({ const Value t249425 = self; invoke(t249425, NM(1125), SITE(159379), nullptr, uint32_t(0)); }); (num(t249426) * num(get(p_105367, NM(703), SITE(159380)))); }); double u_105395 = ({ double t249428 = (num(({ const Value t249427 = self; invoke(t249427, NM(1125), SITE(159381), nullptr, uint32_t(0)); })) - 0.5); (t249428 * num(get(p_105367, NM(365), SITE(159382)))); });
if (truthy(({ const Value t249429 = self; ({ const Value t249430[] = {Value(u_105395), Value(w_105394)}; invoke(t249429, NM(446), SITE(159383), t249430, uint32_t(2)); }); }))) {
(void)({ const Value t249431 = self; ({ const Value t249432[] = {Value(u_105395), Value(w_105394), Value(({ double t249433 = (0.14 + ((0.18 * num(c2_105393)) * num(c2_105393))); (t249433 * (1.0 + (0.5 * num(wet7_105392)))); })), Value((melts_105375 ? ({ double t249435 = (1.5 + (9.0 * num(({ const Value t249434 = self; invoke(t249434, NM(1125), SITE(159384), nullptr, uint32_t(0)); })))); (t249435 / Jmax(1.0, (num(pane10_105374) * 0.2))); }) : ((less(T6_105363, Value((-5.0)), 0) && (v_105370 > 4.0)) ? 0.5 : 0.0)))}; invoke(t249431, NM(3720), SITE(159385), t249432, uint32_t(4)); }); });
}
}
}
}
} else {
(void)({ const double t249436 = 0.0; set(self, NM(458), Value(t249436), SITE(159386)); t249436; });
}
if (((!truthy(dry6_105362) && less(rain2_105360, Value(0.01), 0)) && less(snow2_105361, Value(0.01), 0))) {
{
if ((less(T6_105363, Value(12.0), 1) && (v_105370 > 14.0))) {
{
(void)({ const Value t249437 = self; const Value t249439 = get(t249437, NM(3716), SITE(159387)); const Value t249440 = add(t249439, Value(((dt_105369 * v_105370) / 2600.0))); set(t249437, NM(3716), t249440, SITE(159388)); t249440; });
if (less(get(self, NM(3716), SITE(159389)), Value(1.0), 1)) {
{
(void)({ const double t249442 = (-num(({ const Value t249441 = self; invoke(t249441, NM(1125), SITE(159390), nullptr, uint32_t(0)); }))); set(self, NM(3716), Value(t249442), SITE(159391)); t249442; });
double w_105396 = ({ double t249444 = (0.1 + (0.8 * num(({ const Value t249443 = self; invoke(t249443, NM(1125), SITE(159392), nullptr, uint32_t(0)); })))); (t249444 * num(get(p_105367, NM(703), SITE(159393)))); }); double u_105397 = ({ double t249446 = (num(({ const Value t249445 = self; invoke(t249445, NM(1125), SITE(159394), nullptr, uint32_t(0)); })) - 0.5); (t249446 * num(get(p_105367, NM(365), SITE(159395)))); });
if (truthy(({ const bool t249449 = less(get(self, NM(126), SITE(159396)), Value(14.0), 0); !t249449 ? Value(t249449) : ({ const Value t249447 = self; ({ const Value t249448[] = {Value(u_105397), Value(w_105396)}; invoke(t249447, NM(446), SITE(159397), t249448, uint32_t(2)); }); }); }))) {
(void)({ const Value t249450 = self; ({ const Value t249451[] = {Value(u_105397), Value(w_105396), Value((0.1 + (0.22 * Jpow(num(({ const Value t249452 = self; invoke(t249452, NM(1125), SITE(159398), nullptr, uint32_t(0)); })), 2.0)))), Value(2.0)}; invoke(t249450, NM(307), SITE(159399), t249451, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const double t249455 = Jmin(1.0, num(({ Value t249454 = get(self, NM(899), SITE(159400)); add(t249454, Value((dt_105369 * ({ double t249453 = ((v_105370 * num(soil_105365)) / 30000.0); (t249453 + (num(sand3_105364) / 50.0)); })))); }))); set(self, NM(899), Value(t249455), SITE(159401)); t249455; });
}
} else {
if (truthy(get(self, NM(899), SITE(159402)))) {
(void)({ const double t249457 = Jmax(0.0, ({ Value t249456 = get(self, NM(899), SITE(159403)); (num(t249456) - ((dt_105369 * num(add(rain2_105360, Value((0.3 * num(snow2_105361)))))) / 12.0)); })); set(self, NM(899), Value(t249457), SITE(159404)); t249457; });
}
}
{
double w_105398 = ((less(rain2_105360, Value(0.01), 1) || (less(snow2_105361, Value(0.01), 1) && less(T6_105363, Value(0.0), 1))) ? 1.0 : 0.0);
(void)({ const Value t249464 = ({ const Value t249458[] = {Value(({ Value t249463 = ({ Value t249460 = ({ const Value t249459 = get(self, NM(3717), SITE(159405)); truthy(t249459) ? t249459 : Value(0.0); }); add(t249460, Value((dt_105369 * (truthy(w_105398) ? (num(add(rain2_105360, snow2_105361)) * 0.5) : (-(0.01 + (0.004 * v_105370))))))); }); (num(t249463) - ({ double t249462 = (dt_105369 * num(({ const Value t249461[] = {Value(v_105370), Value(9.0), Value(25.0)}; call(G.ease8_4985, undefined, t249461, uint32_t(3)); }))); (t249462 * (less(get(self, NM(3717), SITE(159406)), Value(0.15), 1) ? 0.5 : 0.0)); })); }))}; call(G.clamp16_4984, undefined, t249458, uint32_t(1)); }); set(self, NM(3717), t249464, SITE(159407)); t249464; });
}
if ((!truthy(get(self, NM(126), SITE(159408))) && !truthy(({ const Value t249465 = W9_105371; !truthy(t249465) ? t249465 : get(W9_105371, NM(1127), SITE(159409)); })))) {
return undefined;
}
const Value t249466 = self; needObject(t249466); Value head6_105377 = get(t249466, NM(255), SITE(159410)); Value next3_105378 = get(t249466, NM(113), SITE(159411));
(void)({ const Value t249467 = head6_105377; ({ const Value t249468[] = {Value((-1.0))}; invoke(t249467, NM(204), SITE(159412), t249468, uint32_t(1)); }); });
{ double i_105399 = 0.0;
for (; ({ double t249470 = i_105399; less(Value(t249470), get(self, NM(126), SITE(159413)), 0); }); (i_105399 = (i_105399 + 1.0))) {
{
Value c2_105400 = ({ const Value t249471 = self; ({ const Value t249472[] = {element(D11_105368, ({ double t249473 = i_105399; (t249473 * G.S21_4988); })), element(D11_105368, (({ double t249474 = i_105399; (t249474 * G.S21_4988); }) + 1.0))}; invoke(t249471, NM(1726), SITE(159414), t249472, uint32_t(2)); }); });
(void)({ double t249476 = i_105399; ({ const Value t249475 = element(head6_105377, c2_105400); put(next3_105378, Value(t249476), t249475); t249475; }); });
(void)({ const double t249477 = i_105399; put(head6_105377, c2_105400, Value(t249477)); t249477; });
}
} }
double heavy2_105379 = (((380.0 * 9.81) * num(get(p_105367, NM(2895), SITE(159415)))) * 0.000001); double air_105380 = (((0.22 * v_105370) * v_105370) * 0.0001); double grip2_105381 = (0.0435 * 0.01); double slow5_105382 = 0.0022; double away3_105383 = (truthy(({ const Value t249479 = dry6_105362; truthy(t249479) ? t249479 : Value(less(rain2_105360, Value(0.01), 0)); })) ? ({ double t249478 = ((dt_105369 * (0.0011 + (0.00022 * v_105370))) * (truthy(dry6_105362) ? 1.8 : 1.0)); (t249478 * (truthy(get(q2_105366, NM(766), SITE(159416))) ? 1.3 : 1.0)); }) : 0.0);
double e__105384 = (0.77 * air_105380); double small11_105385 = ((std::sqrt(((e__105384 * e__105384) + ((4.0 * heavy2_105379) * grip2_105381))) - e__105384) / (2.0 * heavy2_105379));
{ double i_105401 = (num(get(self, NM(126), SITE(159417))) - 1.0);
for (; (i_105401 >= 0.0); (i_105401 = (i_105401 - 1.0))) {
{
double o_105402 = ({ double t249481 = i_105401; (t249481 * G.S21_4988); });
Value r4_105403 = element(D11_105368, (o_105402 + 2.0));
if (less(r4_105403, Value(0.0), 2)) {
continue;
}
if ((less(element(D11_105368, (o_105402 + 6.0)), Value(0.0), 1) && (({ const Value t249482 = D11_105368; const Value t249483 = Value((o_105402 + 6.0)); const Value t249484 = element(t249482, t249483); const double t249485 = (num(t249484) - dt_105369); put(t249482, t249483, Value(t249485)); t249485; }) <= 0.0))) {
{
if ((equal(element(D11_105368, (o_105402 + 7.0)), Value(1.0)) && melts_105375)) {
{
(void)({ const double t249486 = 0.0; put(D11_105368, Value((o_105402 + 7.0)), Value(t249486)); t249486; });
(void)(r4_105403 = Value(({ const double t249487 = (num(r4_105403) * 0.6); put(D11_105368, Value((o_105402 + 2.0)), Value(t249487)); t249487; })));
}
} else {
{
(void)({ const double t249488 = 0.0; put(D11_105368, Value((o_105402 + 2.0)), Value(t249488)); t249488; });
continue;
}
}
}
}
Value kind3_105404 = element(D11_105368, (o_105402 + 7.0));
if (less(kind3_105404, Value(1.0), 1)) {
continue;
}
if (truthy(({ const Value t249490 = ({ const Value t249489 = kind3_105404; !truthy(t249489) ? t249489 : Value(melts_105375); }); !truthy(t249490) ? t249490 : Value(!truthy(element(D11_105368, (o_105402 + 6.0)))); }))) {
(void)({ const double t249493 = (4.0 + ({ double t249492 = ({ double t249491 = (50.0 * num(r4_105403)); (t249491 * num(add(Value(0.5), element(D11_105368, (o_105402 + 3.0))))); }); (t249492 / Jmax(1.0, (num(pane10_105374) * 0.2))); })); put(D11_105368, Value((o_105402 + 6.0)), Value(t249493)); t249493; });
}
if (truthy(({ const double t249494 = away3_105383; !truthy(t249494) ? Value(t249494) : Value(!truthy(kind3_105404)); }))) {
{
(void)(r4_105403 = Value(({ const double t249496 = ({ Value t249495 = r4_105403; (num(t249495) - (away3_105383 * (less(r4_105403, Value(0.14), 0) ? 1.0 : 0.5))); }); put(D11_105368, Value((o_105402 + 2.0)), Value(t249496)); t249496; })));
if (less(r4_105403, Value(0.08), 0)) {
{
(void)({ const double t249497 = 0.0; put(D11_105368, Value((o_105402 + 2.0)), Value(t249497)); t249497; });
continue;
}
}
}
}
if (((less(r4_105403, Value(small11_105385), 0) && !truthy(element(D11_105368, (o_105402 + 4.0)))) && !truthy(element(D11_105368, (o_105402 + 5.0))))) {
continue;
}
Value u_105405 = element(D11_105368, o_105402); Value w_105406 = element(D11_105368, (o_105402 + 1.0)); double h4_105407 = (num(w_105406) / num(get(p_105367, NM(703), SITE(159418)))); double U2_105408 = ((0.26 + (0.42 * num(({ const Value t249498[] = {Value(h4_105407), Value(0.02), Value(0.45)}; call(G.ease8_4985, undefined, t249498, uint32_t(3)); })))) + (0.1 * h4_105407)); double fa_105409 = ({ double t249499 = (((air_105380 * U2_105408) * U2_105408) * num(r4_105403)); (t249499 * num(r4_105403)); }); double fw_105410 = (fa_105409 - ({ double t249501 = ({ double t249500 = (heavy2_105379 * num(r4_105403)); (t249500 * num(r4_105403)); }); (t249501 * num(r4_105403)); })); double s2_105411 = (num(u_105405) / (num(get(p_105367, NM(365), SITE(159419))) / 2.0)); double fu_105412 = ((fa_105409 * s2_105411) * (0.75 - (0.35 * h4_105407))); double F6_105413 = std::sqrt(((fu_105412 * fu_105412) + (fw_105410 * fw_105410))); double hold4_105414 = ({ double t249504 = ({ double t249503 = (grip2_105381 * num(r4_105403)); (t249503 * (truthy(({ const Value t249502 = element(D11_105368, (o_105402 + 4.0)); truthy(t249502) ? t249502 : element(D11_105368, (o_105402 + 5.0)); })) ? 0.62 : 1.0)); }); (t249504 * (truthy(kind3_105404) ? 1.5 : 1.0)); });
if ((F6_105413 <= hold4_105414)) {
{
(void)({ const double t249506 = ({ const double t249505 = 0.0; put(D11_105368, Value((o_105402 + 5.0)), Value(t249505)); t249505; }); put(D11_105368, Value((o_105402 + 4.0)), Value(t249506)); t249506; });
continue;
}
}
double V5_105415 = Jmin(75.0, (((F6_105413 - hold4_105414) / (slow5_105382 * num(r4_105403))) * 100.0)); double bend4_105416 = ({ double t249509 = (std::sin(({ double t249507 = (num(w_105406) * 0.55); (t249507 + (num(element(D11_105368, (o_105402 + 3.0))) * 40.0)); })) * 0.28); (t249509 + (std::sin(({ double t249508 = (num(u_105405) * 0.9); (t249508 + (num(element(D11_105368, (o_105402 + 3.0))) * 90.0)); })) * 0.14)); }); double a2_105417 = (fu_105412 / F6_105413); double b_105418 = (fw_105410 / F6_105413);
Value vu_105419 = Value((V5_105415 * (a2_105417 - (b_105418 * bend4_105416)))); Value vw_105420 = Value((V5_105415 * (b_105418 + (a2_105417 * bend4_105416))));
double f3_105421 = (1.0 - std::exp(((-dt_105369) * 9.0)));
(void)(vu_105419 = ({ const Value t249510 = D11_105368; const Value t249511 = Value((o_105402 + 4.0)); const Value t249512 = element(t249510, t249511); const Value t249513 = add(t249512, Value((({ Value t249514 = vu_105419; (num(t249514) - num(element(D11_105368, (o_105402 + 4.0)))); }) * f3_105421))); put(t249510, t249511, t249513); t249513; }));
(void)(vw_105420 = ({ const Value t249515 = D11_105368; const Value t249516 = Value((o_105402 + 5.0)); const Value t249517 = element(t249515, t249516); const Value t249518 = add(t249517, Value((({ Value t249519 = vw_105420; (num(t249519) - num(element(D11_105368, (o_105402 + 5.0)))); }) * f3_105421))); put(t249515, t249516, t249518); t249518; }));
Value nu_105422 = add(u_105405, Value((num(vu_105419) * dt_105369))); Value nw_105423 = add(w_105406, Value((num(vw_105420) * dt_105369)));
if (((less(nw_105423, Value((-4.0)), 0) || less(nw_105423, add(get(p_105367, NM(703), SITE(159420)), Value(1.0)), 1)) || less(({ const Value t249520 = p_105367; ({ const Value t249521[] = {nu_105422, nw_105423}; invoke(t249520, NM(673), SITE(159421), t249521, uint32_t(2)); }); }), Value((-1.0)), 0))) {
{
(void)({ const double t249522 = 0.0; put(D11_105368, Value((o_105402 + 2.0)), Value(t249522)); t249522; });
continue;
}
}
(void)({ const Value t249523 = nu_105422; put(D11_105368, Value(o_105402), t249523); t249523; });
(void)({ const Value t249524 = nw_105423; put(D11_105368, Value((o_105402 + 1.0)), t249524); t249524; });
double c0_105424 = std::floor(num(({ const Value t249525[] = {Value(({ Value t249526 = add(nu_105422, Value((num(get(p_105367, NM(365), SITE(159422))) / 2.0))); (num(t249526) / G.CELL17_4989); })), Value(0.0), Value((G.GX_4990 - 1.0))}; call(G.clamp16_4984, undefined, t249525, uint32_t(3)); }))); double c1_105425 = std::floor(num(({ const Value t249527[] = {Value((num(nw_105423) / G.CELL17_4989)), Value(0.0), Value((G.GW2_4991 - 1.0))}; call(G.clamp16_4984, undefined, t249527, uint32_t(3)); })));
double all6_105426 = ({ double t249529 = ({ Value t249528 = r4_105403; (num(t249528) * num(r4_105403)); }); (t249529 * num(r4_105403)); });
{ double y_105428 = Jmax(0.0, (c1_105425 - 1.0));
for (; ({ double t249531 = y_105428; (t249531 <= Jmin((G.GW2_4991 - 1.0), (c1_105425 + 1.0))); }); (y_105428 = (y_105428 + 1.0))) {
{ double x_105429 = Jmax(0.0, (c0_105424 - 1.0));
for (; ({ double t249533 = x_105429; (t249533 <= Jmin((G.GX_4990 - 1.0), (c0_105424 + 1.0))); }); (x_105429 = (x_105429 + 1.0))) {
{ Value j_105430 = element(head6_105377, ({ double t249536 = ({ double t249535 = y_105428; (t249535 * G.GX_4990); }); (t249536 + x_105429); }));
for (; less(j_105430, Value(0.0), 3); (void)(j_105430 = element(next3_105378, j_105430))) {
if (({ Value t249537 = j_105430; !equal(t249537, Value(i_105401)); })) {
{
double e_105431 = ({ Value t249538 = j_105430; (num(t249538) * G.S21_4988); }); Value m3_105432 = element(D11_105368, (e_105431 + 2.0));
if (((less(m3_105432, Value(0.0), 2) || less(element(D11_105368, (e_105431 + 7.0)), Value(0.0), 1)) || less(m3_105432, r4_105403, 1))) {
continue;
}
double du_105433 = (num(element(D11_105368, e_105431)) - num(nu_105422)); double dw_105434 = (num(element(D11_105368, (e_105431 + 1.0))) - num(nw_105423)); Value near15_105435 = ({ Value t249539 = r4_105403; add(t249539, Value((num(m3_105432) * 0.7))); });
if ((((du_105433 * du_105433) + (dw_105434 * dw_105434)) < (num(near15_105435) * num(near15_105435)))) {
{
(void)(all6_105426 = ({ double t249540 = all6_105426; (t249540 + ((num(m3_105432) * num(m3_105432)) * num(m3_105432))); }));
(void)({ const double t249541 = 0.0; put(D11_105368, Value((e_105431 + 2.0)), Value(t249541)); t249541; });
}
}
}
}
} }
} }
} }
double way4_105427 = (({ Value t249542 = vu_105419; Jhypot(num(t249542), num(vw_105420)); }) * dt_105369);
if ((less(r4_105403, Value(0.26), 1) && less(({ const Value t249543 = self; invoke(t249543, NM(1125), SITE(159423), nullptr, uint32_t(0)); }), Value((way4_105427 * 0.55)), 0))) {
{
double m3_105436 = ({ Value t249545 = r4_105403; (num(t249545) * (0.2 + (0.28 * num(({ const Value t249544 = self; invoke(t249544, NM(1125), SITE(159424), nullptr, uint32_t(0)); }))))); });
(void)(all6_105426 = (all6_105426 - ((m3_105436 * m3_105436) * m3_105436)));
(void)({ const Value t249546 = self; ({ const Value t249547[] = {Value((num(u_105405) - (num(vu_105419) * 0.01))), Value((num(w_105406) - (num(vw_105420) * 0.01))), Value(m3_105436)}; invoke(t249546, NM(307), SITE(159425), t249547, uint32_t(3)); }); });
}
}
(void)({ const double t249548 = Jmin(0.62, Jcbrt(Jmax(0.000001, all6_105426))); put(D11_105368, Value((o_105402 + 2.0)), Value(t249548)); t249548; });
}
} }
if (({ Value t249549 = get(self, NM(81), SITE(159426)); !equal(t249549, get(self, NM(1305), SITE(159427))); })) {
(void)({ const Value t249550 = self; ({ const Value t249551[] = {W9_105371, turned3_105376, rain2_105360}; invoke(t249550, NM(180), SITE(159428), t249551, uint32_t(3)); }); });
}
{ double i_105437 = (num(get(self, NM(126), SITE(159429))) - 1.0);
for (; (i_105437 >= 0.0); (i_105437 = (i_105437 - 1.0))) {
if (less(element(D11_105368, (({ double t249553 = i_105437; (t249553 * G.S21_4988); }) + 2.0)), Value(0.0), 2)) {
(void)({ const Value t249554 = self; ({ const Value t249555[] = {Value(i_105437)}; invoke(t249554, NM(1122), SITE(159430), t249555, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 150607
Value w17858(const Call& c) { (void)c;     Value s2_105614 = c[0]; Value a2_105615 = c[1]; 
return add(s2_105614, element(a2_105615, 0.0));
}
// call2 151956
Value w17950(const Call& c) { (void)c;     Value f3_106039 = c[0]; 
return made(SHAPE(2454), {TX(1183), f3_106039});
}
// event 154858
Value w18162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_107558 = c[0]; Value a2_107559 = c[1]; Value b_107560 = c[2]; 
(void)({ const Value t255247 = get(self, NM(2202), SITE(164299)); ({ const Value t255248[] = {e_107558, a2_107559, b_107560}; invoke(t255247, NM(2240), SITE(164300), t255248, uint32_t(3)); }); });
(void)({ const Value t255249 = get(self, NM(1452), SITE(164301)); ({ const Value t255250[] = {e_107558, a2_107559, b_107560}; invoke(t255249, NM(2240), SITE(164302), t255250, uint32_t(3)); }); });
return undefined;
}
// function 155331
Value w18190(const Call& c) { Globals& G = *now_; (void)c;   const Value x_107766 = c.fn->held_()[0]; const Value X_107775 = c.fn->held_()[1]; const Value h4_107769 = c.fn->held_()[2];  Value q3_107786 = c[0]; Value i_107787 = c[1]; 
return ({ const Value t256229[] = {x_107766, q3_107786, add(X_107775, Value((num(i_107787) * 62.0))), Value((num(h4_107769) - 9.0)), Value(17.5)}; call(G.figure_105, undefined, t256229, uint32_t(5)); });
}
// function 156153
Value w18304(const Call& c) { Globals& G = *now_; (void)c;   const Value o_108089 = c.fn->held_()[0]; const Value s2_108087 = c.fn->held_()[1];  Value r4_108100 = c[0]; Value g_108101 = c[1]; 
return ({ const Value t257212[] = {add(TX(199), g_108101), glue({({ const Value t257213 = G.U_21; ({ const Value t257214[] = {Value(((((num(get(s2_108087, NM(2005), SITE(166313))) * M_PI) / 30.0) / num(r4_108100)) * 3.6))}; invoke(t257213, NM(296), SITE(166314), t257214, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(166315))})}; call(o_108089, undefined, t257212, uint32_t(2)); });
}
// missed 157185
Value w18378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_108377 = c[0]; Value A3_108378 = c[1]; 
if (truthy(({ const Value t258064 = ({ const Value t258063 = get(self, NM(761), SITE(167062)); truthy(t258063) ? t258063 : get(self, NM(639), SITE(167063)); }); truthy(t258064) ? t258064 : Value((less(u_108377, Value(0.15), 0) && less(get(self, NM(3916), SITE(167064)), Value(0.035), 0))); }))) {
return undefined;
}
Value x_108379 = get(self, NM(3916), SITE(167065)); double q2_108380 = ({ Value t258067 = ({ const Value t258065[] = {x_108379, Value(0.08), Value(0.24)}; call(G.ease13_5226, undefined, t258065, uint32_t(3)); }); (num(t258067) * num(({ const Value t258066[] = {u_108377, Value(0.3), Value(1.5)}; call(G.ease13_5226, undefined, t258066, uint32_t(3)); }))); });
(void)({ const double t258068 = 0.0; set(self, NM(3916), Value(t258068), SITE(167066)); t258068; });
if ((less(x_108379, Value(0.02), 0) || !less(get(self, NM(2697), SITE(167067)), Value(0.0001), 1))) {
return undefined;
}
if ((q2_108380 > 0.1)) {
(void)({ const double t258069 = Jmax(num(get(self, NM(2895), SITE(167068))), q2_108380); set(self, NM(2895), Value(t258069), SITE(167069)); t258069; });
}
(void)({ const bool t258070 = true; set(self, NM(761), Value(t258070), SITE(167070)); t258070; });
(void)({ const double t258073 = ({ double t258072 = std::sqrt((num(A3_108378) / num(get(self, NM(2697), SITE(167071))))); (t258072 * Jmax(0.25, (((0.96 - (3.8 * Jmin(num(x_108379), 0.1))) - (0.27 * q2_108380)) - (0.4 * num(({ const Value t258071[] = {Value((num(x_108379) - 0.2))}; call(G.clamp24_5225, undefined, t258071, uint32_t(1)); })))))); }); set(self, NM(1154), Value(t258073), SITE(167072)); t258073; });
return undefined;
}
// function 158130
Value w18460(const Call& c) { (void)c;     Value v_108800 = c[0]; 
return Value(Jmin(30.0, (Jround((num(v_108800) * 1000.0)) / 1000.0)));
}
// crashed 158908
Value w18530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_109003 = c[0]; 
Value p_109004 = get(self, NM(3015), SITE(169151)); Value n3_109005 = get(self, NM(219), SITE(169152));
if (truthy(get(n3_109005, NM(1070), SITE(169153)))) {
return undefined;
}
(void)({ const Value t260014 = get(self, NM(174), SITE(169154)); set(n3_109005, NM(1070), t260014, SITE(169155)); t260014; });
(void)({ const double t260015 = 0.0; set(self, NM(3984), Value(t260015), SITE(169156)); t260015; });
(void)({ const double t260016 = 0.0; set(p_109004, NM(1667), Value(t260016), SITE(169157)); t260016; });
(void)({ const bool t260017 = true; set(n3_109005, NM(4010), Value(t260017), SITE(169158)); t260017; });
if (less(kmh_109003, Value(22.0), 0)) {
{
(void)({ const Value t260018 = self; ({ const Value t260019[] = {Value(2.0), Value(0.3)}; invoke(t260018, NM(2335), SITE(169159), t260019, uint32_t(2)); }); });
(void)({ const Value t260020 = self; ({ const Value t260021[] = {Value(2.0), listed({TX(14409), TX(14412)}), made(SHAPE(2562), {Value(0.4), Value(true)})}; invoke(t260020, NM(3034), SITE(169160), t260021, uint32_t(3)); }); });
(void)({ const Value t260022 = self; ({ const Value t260023[] = {Value(0.8), Value(2.0), TX(1179), made(SHAPE(2566), {Value(0.4), Value(1.8)})}; invoke(t260022, NM(3997), SITE(169161), t260023, uint32_t(4)); }); });
(void)({ const Value t260024 = self; ({ const Value t260025[] = {Value(0.2)}; invoke(t260024, NM(3657), SITE(169162), t260025, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t260026 = p_109004; const Value t260028 = get(t260026, NM(3987), SITE(169163)); const double t260029 = (num(t260028) + 1.0); set(t260026, NM(3987), Value(t260029), SITE(169164)); t260029; });
(void)({ const Value t260030 = self; ({ const Value t260031[] = {Value(3.0), Value(0.12)}; invoke(t260030, NM(2335), SITE(169165), t260031, uint32_t(2)); }); });
for (Walk t260032(({ const Value t260033 = get(self, NM(1167), SITE(169166)); truthy(t260033) ? t260033 : Value(array()); })); t260032.next();) { Value v_109006 = t260032.now();
if (({ Value t260034 = get(v_109006, NM(428), SITE(169167)); less(t260034, add(get(self, NM(174), SITE(169168)), Value(0.15)), 1); })) {
(void)({ const Value t260035 = self; ({ const Value t260036[] = {v_109006, Value(0.12)}; invoke(t260035, NM(1122), SITE(169169), t260036, uint32_t(2)); }); });
}
}
(void)({ const double t260037 = 0.0; set(get(self, NM(723), SITE(169170)), NM(4014), Value(t260037), SITE(169171)); t260037; });
(void)({ const Value t260038 = self; ({ const Value t260039[] = {Value(3.0), listed({TX(1440), TX(1440), TX(14409)}), made(SHAPE(2568), {Value(1.0), Value((less(kmh_109003, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t260038, NM(3034), SITE(169172), t260039, uint32_t(3)); }); });
if (less(get(self, NM(3979), SITE(169173)), Value(0.2), 1)) {
{
(void)({ const Value t260040 = self; ({ const Value t260041[] = {Value(3.0), TX(14415), made(SHAPE(2569), {add(Value(1.3), ({ const Value t260042 = self; invoke(t260042, NM(1383), SITE(169174), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t260040, NM(1103), SITE(169175), t260041, uint32_t(3)); }); });
(void)({ const Value t260043 = self; ({ const Value t260044[] = {Value(0.8), Value(3.0), TX(14417), made(SHAPE(2563), {Value((4.2 + (2.0 * num(({ const Value t260045 = self; invoke(t260045, NM(1383), SITE(169176), nullptr, uint32_t(0)); })))))})}; invoke(t260043, NM(3997), SITE(169177), t260044, uint32_t(4)); }); });
}
}
(void)({ const double t260046 = 1.0; set(self, NM(2366), Value(t260046), SITE(169178)); t260046; });
(void)({ const bool t260047 = true; set(n3_109005, NM(1160), Value(t260047), SITE(169179)); t260047; });
(void)({ const double t260048 = 0.0; set(self, NM(3985), Value(t260048), SITE(169180)); t260048; });
(void)({ const double t260050 = (13.0 + (5.0 * num(({ const Value t260049 = self; invoke(t260049, NM(1383), SITE(169181), nullptr, uint32_t(0)); })))); set(self, NM(1567), Value(t260050), SITE(169182)); t260050; });
(void)({ const double t260051 = 0.0; set(self, NM(3983), Value(t260051), SITE(169183)); t260051; });
return undefined;
}
// mix 159479
Value w18603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109244 = c[0]; Value dt_109245 = c[1]; 
if ((!truthy(({ const Value t260987 = self; invoke(t260987, NM(4029), SITE(170108), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(140), SITE(170109)), NM(2205), SITE(170110)), NM(777), SITE(170111)), TX(14432)))) {
return undefined;
}
(void)({ const Value t260988 = self; invoke(t260988, NM(3769), SITE(170112), nullptr, uint32_t(0)); });
Value here3_109246 = ({ const Value t260989 = self; invoke(t260989, NM(501), SITE(170113), nullptr, uint32_t(0)); }); Value S44_109247 = get(self, NM(3980), SITE(170114)); Value c2_109248 = get(self, NM(2205), SITE(170115)); Value a2_109249 = get(c2_109248, NM(4025), SITE(170116));
double x_109250 = (Jmax(0.0, (std::fabs((num(({ const Value t260990 = get(t_109244, NM(1911), SITE(170117)); truthy(t260990) ? t260990 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near15_109251 = Jmax(0.42, (1.0 / (1.0 + (x_109250 * x_109250)))); double loud_109252 = (truthy(get(t_109244, NM(2532), SITE(170121))) ? ({ Value t260997 = ({ const Value t260991[] = {Value(({ Value t260994 = ({ const Value t260992 = get(t_109244, NM(0), SITE(170118)); truthy(t260992) ? t260992 : Value(0.0); }); (num(t260994) / num(({ const Value t260993 = get(t_109244, NM(2005), SITE(170119)); truthy(t260993) ? t260993 : Value(7000.0); }))); }))}; call(G.lim2_5318, undefined, t260991, uint32_t(1)); }); (num(t260997) * (0.3 + (0.7 * num(({ const Value t260995[] = {({ const Value t260996 = get(t_109244, NM(2862), SITE(170120)); truthy(t260996) ? t260996 : Value(0.0); })}; call(G.lim2_5318, undefined, t260995, uint32_t(1)); }))))); }) : 0.0); bool talk3_109253 = less(({ const Value t260998 = get(t_109244, NM(2503), SITE(170122)); truthy(t260998) ? t260998 : Value(0.0); }), Value(0.0), 1); double open11_109254 = (equal(get(self, NM(956), SITE(170123)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t261000 = add(({ const Value t260999 = get(self, NM(652), SITE(170124)); truthy(t260999) ? t260999 : Value(0.0); }), dt_109245); set(self, NM(652), t261000, SITE(170125)); t261000; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t261001 = 0.0; set(self, NM(652), Value(t261001), SITE(170126)); t261001; });
(void)({ const double t261003 = (num(({ const Value t261002 = get(self, NM(692), SITE(170127)); !t261002.none() ? t261002 : Value(0.0); })) - 0.05); set(self, NM(692), Value(t261003), SITE(170128)); t261003; });
if (less(get(self, NM(692), SITE(170129)), Value(0.0), 2)) {
{
(void)({ const double t261004 = (1.5 + (3.0 * chance())); set(self, NM(692), Value(t261004), SITE(170130)); t261004; });
(void)({ const double t261005 = ((chance() * 2.0) - 1.0); set(self, NM(4061), Value(t261005), SITE(170131)); t261005; });
}
}
(void)({ const Value t261011 = ({ Value t261010 = ({ const Value t261006 = get(self, NM(1369), SITE(170132)); truthy(t261006) ? t261006 : Value(0.0); }); add(t261010, Value((({ Value t261009 = ({ const Value t261007 = get(self, NM(4061), SITE(170133)); truthy(t261007) ? t261007 : Value(0.0); }); (num(t261009) - num(({ const Value t261008 = get(self, NM(1369), SITE(170134)); truthy(t261008) ? t261008 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1369), t261011, SITE(170135)); t261011; });
Value w_109255 = get(self, NM(1369), SITE(170136));
(void)({ const Value t261012 = get(get(self, NM(143), SITE(170137)), NM(870), SITE(170138)); ({ const Value t261013[] = {Value(({ double t261015 = (((((num(get(self, NM(2539), SITE(170139))) * open11_109254) * (0.35 + (0.65 * near15_109251))) * (talk3_109253 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_109252))) * 1.4); (t261015 * num(({ const Value t261014[] = {Value((2.6 * num(w_109255)))}; call(G.db_5319, undefined, t261014, uint32_t(1)); }))); })), a2_109249, Value(0.12)}; invoke(t261012, NM(4027), SITE(170140), t261013, uint32_t(3)); }); });
(void)({ const Value t261016 = get(get(self, NM(372), SITE(170141)), NM(4045), SITE(170142)); ({ const Value t261017[] = {Value(({ double t261018 = ((equal(get(self, NM(956), SITE(170143)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near15_109251))); (t261018 * (1.0 + (0.3 * num(w_109255)))); })), a2_109249, Value(0.15)}; invoke(t261016, NM(4027), SITE(170144), t261017, uint32_t(3)); }); });
Value kind3_109256 = (truthy(here3_109246) ? element(listed({TX(2), TX(1467), TX(14433), TX(511)}), S44_109247) : TX(2));
if (truthy(({ const bool t261026 = !equal(({ const Value t261022 = ({ Value t261020; t261020 = ({ const Value t261021 = get(self, NM(819), SITE(170145)); if (t261021.none()) goto L261019; get(t261021, NM(83), SITE(170146)); }); L261019: t261020; }); truthy(t261022) ? t261022 : TX(2); }), kind3_109256); t261026 ? Value(t261026) : ({ Value t261024; t261024 = ({ const Value t261025 = get(self, NM(819), SITE(170147)); if (t261025.none()) goto L261023; get(t261025, NM(2360), SITE(170148)); }); L261023: t261024; }); }))) {
{
if (truthy(get(self, NM(819), SITE(170149)))) {
{
(void)({ const Value t261027 = self; ({ const Value t261028[] = {get(self, NM(819), SITE(170150)), Value(0.0), Value(2.0), Value(true)}; invoke(t261027, NM(1191), SITE(170151), t261028, uint32_t(4)); }); });
if (truthy(get(get(self, NM(819), SITE(170152)), NM(2360), SITE(170153)))) {
(void)({ const Value t261029 = add(get(self, NM(174), SITE(170154)), Value(20.0)); set(self, NM(4062), t261029, SITE(170155)); t261029; });
}
(void)({ const Value t261030 = null; set(self, NM(819), t261030, SITE(170156)); t261030; });
}
}
if (truthy(({ const Value t261034 = ({ const Value t261031 = kind3_109256; !truthy(t261031) ? t261031 : Value(!truthy(get(self, NM(3518), SITE(170157)))); }); !truthy(t261034) ? t261034 : Value(({ Value t261033 = get(self, NM(174), SITE(170158)); less(t261033, ({ const Value t261032 = get(self, NM(4062), SITE(170159)); truthy(t261032) ? t261032 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t261035 = true; set(self, NM(3518), Value(t261035), SITE(170160)); t261035; });
(void)({ const Value t261038 = ({ const Value t261036 = self; ({ const Value t261037[] = {kind3_109256}; invoke(t261036, NM(1144), SITE(170161), t261037, uint32_t(1)); }); }); ({ const Value t261039[] = {Value(function(w18604, "", 1, {self}, 2))}; invoke(t261038, NM(1332), SITE(170162), t261039, uint32_t(1)); }); });
}
}
}
}
Value want_109257 = ({ const Value t261040 = self; invoke(t261040, NM(588), SITE(170163), nullptr, uint32_t(0)); });
if (truthy(({ Value t261042; t261042 = ({ const Value t261043 = get(self, NM(819), SITE(170164)); if (t261043.none()) goto L261041; get(t261043, NM(870), SITE(170165)); }); L261041: t261042; }))) {
(void)({ const Value t261044 = get(get(get(self, NM(819), SITE(170166)), NM(870), SITE(170167)), NM(870), SITE(170168)); ({ const Value t261045[] = {get(want_109257, NM(819), SITE(170169)), a2_109249, Value((less(get(self, NM(2366), SITE(170171)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3984), SITE(170170))) ? 0.5 : 0.6)))}; invoke(t261044, NM(4027), SITE(170172), t261045, uint32_t(3)); }); });
}
for (Keys t261046(G.LAYER_5320); t261046.next();) { Value k_109259 = t261046.now();
{
Value L5_109260 = ({ const Value t261048 = get(self, NM(756), SITE(170173)); const Value t261049 = k_109259; Value t261047 = element(t261048, t261049); if (!truthy(t261047)) { t261047 = made(SHAPE(2582), {null, Value(0.0), Value((-99.0))}); put(t261048, t261049, t261047); } t261047; }); Value up6_109261 = element(want_109257, k_109259); Value soon2_109262 = ({ const bool t261054 = less(up6_109261, Value(0.003), 1); t261054 ? Value(t261054) : ({ const Value t261053 = here3_109246; !truthy(t261053) ? t261053 : ({ const Value t261050 = G.LAYER_5320; const Value t261051 = element(t261050, k_109259); ({ const Value t261052[] = {self}; call(t261051, t261050, t261052, uint32_t(1)); }); }); }); });
if (truthy(({ Value t261056; t261056 = ({ const Value t261057 = get(L5_109260, NM(129), SITE(170174)); if (t261057.none()) goto L261055; get(t261057, NM(2360), SITE(170175)); }); L261055: t261056; }))) {
{
(void)({ const Value t261058 = null; set(L5_109260, NM(129), t261058, SITE(170176)); t261058; });
(void)({ const Value t261059 = add(get(self, NM(174), SITE(170177)), Value(20.0)); set(L5_109260, NM(1683), t261059, SITE(170178)); t261059; });
}
}
if (truthy(({ const Value t261063 = ({ const Value t261061 = ({ const Value t261060 = soon2_109262; !truthy(t261060) ? t261060 : Value(!truthy(get(L5_109260, NM(129), SITE(170179)))); }); !truthy(t261061) ? t261061 : Value(!truthy(get(L5_109260, NM(1132), SITE(170180)))); }); !truthy(t261063) ? t261063 : Value(({ Value t261062 = get(self, NM(174), SITE(170181)); less(t261062, get(L5_109260, NM(1683), SITE(170182)), 1); })); }))) {
{
(void)({ const bool t261064 = true; set(L5_109260, NM(1132), Value(t261064), SITE(170183)); t261064; });
(void)({ const Value t261067 = ({ const Value t261065 = self; ({ const Value t261066[] = {k_109259}; invoke(t261065, NM(1144), SITE(170184), t261066, uint32_t(1)); }); }); ({ const Value t261068[] = {Value(function(w18605, "", 1, {L5_109260, self}, 2))}; invoke(t261067, NM(1332), SITE(170185), t261068, uint32_t(1)); }); });
}
}
if (truthy(({ Value t261070; t261070 = ({ const Value t261071 = get(L5_109260, NM(129), SITE(170186)); if (t261071.none()) goto L261069; get(t261071, NM(870), SITE(170187)); }); L261069: t261070; }))) {
{
(void)({ const Value t261072 = get(get(get(L5_109260, NM(129), SITE(170188)), NM(870), SITE(170189)), NM(870), SITE(170190)); ({ const Value t261073[] = {up6_109261, a2_109249, Value(0.5)}; invoke(t261072, NM(4027), SITE(170191), t261073, uint32_t(3)); }); });
if (truthy(soon2_109262)) {
(void)({ const Value t261074 = get(self, NM(174), SITE(170192)); set(L5_109260, NM(81), t261074, SITE(170193)); t261074; });
} else {
if ((({ Value t261075 = get(self, NM(174), SITE(170194)); (num(t261075) - num(get(L5_109260, NM(81), SITE(170195)))); }) > 25.0)) {
{
(void)({ const Value t261076 = self; ({ const Value t261077[] = {get(L5_109260, NM(129), SITE(170196)), Value(0.0), Value(0.5), Value(true)}; invoke(t261076, NM(1191), SITE(170197), t261077, uint32_t(4)); }); });
(void)({ const Value t261078 = null; set(L5_109260, NM(129), t261078, SITE(170198)); t261078; });
}
}
}
}
}
}
}
return undefined;
}
// function 159609
Value w18666(const Call& c) { Globals& G = *now_; (void)c;     Value e_109335 = c[0]; 
return Value(({ double t261552 = ({ double t261551 = ({ double t261548 = ({ Value t261546 = ({ const Value t261543 = e_109335; ({ const Value t261544[] = {TX(492), TX(2238)}; invoke(t261543, NM(81), SITE(170437), t261544, uint32_t(2)); }); }); (num(t261546) * (truthy(({ const Value t261545[] = {e_109335, TX(2246), TX(494), TX(14448)}; call(G.at16_5326, undefined, t261545, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t261548 * num(({ Value t261547 = get(e_109335, NM(607), SITE(170438)); add(t261547, Value((0.5 * num(get(e_109335, NM(426), SITE(170439)))))); }))); }); (t261551 * num(({ const Value t261549 = e_109335; ({ const Value t261550[] = {Value(60.0), Value(270.0)}; invoke(t261549, NM(678), SITE(170440), t261550, uint32_t(2)); }); }))); }); (t261552 * (truthy(get(e_109335, NM(1441), SITE(170441))) ? 1.5 : 0.5)); }));
}
// function 159707
Value w18757(const Call& c) { Globals& G = *now_; (void)c;     Value e_109426 = c[0]; 
return Value((({ Value t262208 = ({ Value t262204 = ({ const Value t262200 = e_109426; ({ const Value t262201[] = {TX(492)}; invoke(t262200, NM(81), SITE(170732), t262201, uint32_t(1)); }); }); add(t262204, Value((0.4 * num(({ const Value t262202 = e_109426; ({ const Value t262203[] = {Value(500.0)}; invoke(t262202, NM(450), SITE(170733), t262203, uint32_t(1)); }); }))))); }); (num(t262208) * num(({ Value t262207 = ({ const Value t262205[] = {e_109426, Value(6.5), Value(9.2)}; call(G.hours_5327, undefined, t262205, uint32_t(3)); }); add(t262207, ({ const Value t262206[] = {e_109426, Value(18.0), Value(20.6)}; call(G.hours_5327, undefined, t262206, uint32_t(3)); })); }))); }) * 0.5));
}
// function 159765
Value w18812(const Call& c) { Globals& G = *now_; (void)c;     Value e_109484 = c[0]; 
return ({ const Value t262524[] = {get(e_109484, NM(490), SITE(170897)), Value(2.0), Value(6.0)}; call(G.up3_5324, undefined, t262524, uint32_t(3)); });
}
// function 159893
Value w18882(const Call& c) { (void)c;     Value e_109559 = c[0]; 
return Value((({ double t262932 = ({ double t262931 = ({ Value t262928 = ({ Value t262925 = get(e_109559, NM(607), SITE(171089)); add(t262925, Value((0.6 * num(get(e_109559, NM(426), SITE(171090)))))); }); (num(t262928) * num(({ const Value t262926 = e_109559; ({ const Value t262927[] = {TX(1966), TX(14440), TX(26)}; invoke(t262926, NM(81), SITE(171091), t262927, uint32_t(3)); }); }))); }); (t262931 * num(({ const Value t262929 = e_109559; ({ const Value t262930[] = {Value(75.0), Value(280.0)}; invoke(t262929, NM(678), SITE(171092), t262930, uint32_t(2)); }); }))); }); (t262932 * double(less(get(e_109559, NM(490), SITE(171093)), Value(8.0), 1))); }) * 1.4));
}
// function 159961
Value w18944(const Call& c) { (void)c;     Value e_109621 = c[0]; 
return Value((({ Value t263327 = ({ const Value t263323 = e_109621; ({ const Value t263324[] = {TX(646), TX(14446), TX(492)}; invoke(t263323, NM(81), SITE(171318), t263324, uint32_t(3)); }); }); (num(t263327) * num(({ const Value t263325 = e_109621; ({ const Value t263326[] = {Value(0.0), Value(5.0)}; invoke(t263325, NM(651), SITE(171319), t263326, uint32_t(2)); }); }))); }) * 0.7));
}
// function 159973
Value w18957(const Call& c) { (void)c;     Value e_109634 = c[0]; 
return Value((({ double t263431 = ({ double t263430 = ({ Value t263427 = ({ const Value t263423 = e_109634; ({ const Value t263424[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t263423, NM(678), SITE(171372), t263424, uint32_t(3)); }); }); (num(t263427) * num(add(({ const Value t263425 = e_109634; ({ const Value t263426[] = {Value((-5.0)), Value(1.0)}; invoke(t263425, NM(651), SITE(171373), t263426, uint32_t(2)); }); }), Value(0.1)))); }); (t263430 * num(({ const Value t263428 = e_109634; ({ const Value t263429[] = {TX(14439)}; invoke(t263428, NM(81), SITE(171374), t263429, uint32_t(1)); }); }))); }); (t263431 * double((less(get(e_109634, NM(140), SITE(171375)), Value(2300.0), 0) && less(get(e_109634, NM(140), SITE(171376)), Value(900.0), 1)))); }) * 0.9));
}
// constructor 159988
Value w18981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_109659 = c[0]; Value t263585 = c[1]; if (t263585.undef()) t263585 = Value(object()); const Value t263586 = t263585; needObject(t263586); Value t263587 = get(t263586, NM(1384), SITE(171466)); if (t263587.undef()) t263587 = get(global(NM(14), SITE(171467)), NM(1384), SITE(171468)); Value random_109660 = t263587; Value t263588 = get(t263586, NM(2089), SITE(171469)); if (t263588.undef()) t263588 = null; Value log_109661 = t263588; 
(void)({ const Value t263589 = host5_109659; set(self, NM(171), t263589, SITE(171470)); t263589; });
(void)({ const Value t263590 = random_109660; set(self, NM(1383), t263590, SITE(171471)); t263590; });
(void)({ const Value t263591 = log_109661; set(self, NM(2089), t263591, SITE(171472)); t263591; });
(void)({ const Value t263592 = self; invoke(t263592, NM(530), SITE(171473), nullptr, uint32_t(0)); });
return self;
}
// chain 161243
Value w19135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_110218 = get(get(self, NM(140), SITE(173484)), NM(2205), SITE(173485));
if (equal(c2_110218, get(self, NM(2205), SITE(173486)))) {
{
if (({ Value t265727 = get(self, NM(4121), SITE(173487)); !equal(t265727, get(self, NM(104), SITE(173488))); })) {
(void)({ const Value t265728 = self; invoke(t265728, NM(192), SITE(173489), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t265729 = c2_110218; set(self, NM(2205), t265729, SITE(173490)); t265729; });
(void)({ const Value t265730 = Value(object()); set(self, NM(588), t265730, SITE(173491)); t265730; });
for (Walk t265731(get(self, NM(1474), SITE(173492))); t265731.next();) { Value v_110224 = t265731.now();
(void)({ const Value t265732 = null; set(v_110224, NM(870), t265732, SITE(173493)); t265732; });
}
Value m3_110219 = get(self, NM(219), SITE(173494));
if (truthy(({ Value t265734; t265734 = ({ const Value t265735 = m3_110219; if (t265735.none()) goto L265733; get(t265735, NM(870), SITE(173495)); }); L265733: t265734; }))) {
{
(void)({ const bool t265736 = true; set(m3_110219, NM(2360), Value(t265736), SITE(173496)); t265736; });
(void)({ const Value t265741 = made(SHAPE(2629), {get(m3_110219, NM(152), SITE(173497)), ({ const Value t265737[] = {Value(({ Value t265739 = ({ Value t265738 = get(m3_110219, NM(81), SITE(173498)); add(t265738, get(self, NM(174), SITE(173499))); }); (num(t265739) - num(get(m3_110219, NM(4118), SITE(173500)))); })), Value(0.0), Value((num(get(({ Value t265740 = get(self, NM(4102), SITE(173501)); element(t265740, get(m3_110219, NM(152), SITE(173502))); }), NM(103), SITE(173503))) - 6.0))}; call(G.lim5_5358, undefined, t265737, uint32_t(3)); }), Value(true)}); set(self, NM(219), t265741, SITE(173504)); t265741; });
}
}

(void)({ const Value t265742 = f19136(Value(0.0), c2_110218); set(self, NM(143), t265742, SITE(173505)); t265742; });
Value top3_110223 = ({ const Value t265743 = c2_110218; invoke(t265743, NM(4036), SITE(173506), nullptr, uint32_t(0)); });
(void)({ const double t265744 = (-10.0); set(get(top3_110223, NM(4037), SITE(173507)), NM(114), Value(t265744), SITE(173508)); t265744; });
(void)({ const double t265745 = 8.0; set(get(top3_110223, NM(250), SITE(173509)), NM(114), Value(t265745), SITE(173510)); t265745; });
(void)({ const double t265746 = 8.0; set(get(top3_110223, NM(2025), SITE(173511)), NM(114), Value(t265746), SITE(173512)); t265746; });
(void)({ const double t265747 = 0.004; set(get(top3_110223, NM(4038), SITE(173513)), NM(114), Value(t265747), SITE(173514)); t265747; });
(void)({ const double t265748 = 0.2; set(get(top3_110223, NM(4039), SITE(173515)), NM(114), Value(t265748), SITE(173516)); t265748; });
(void)({ const Value t265749 = f19137(TX(14430), Value(16000.0), undefined, c2_110218); set(self, NM(372), t265749, SITE(173517)); t265749; });
(void)({ const Value t265750 = get(self, NM(372), SITE(173518)); ({ const Value t265751[] = {top3_110223}; invoke(t265750, NM(4035), SITE(173519), t265751, uint32_t(1)); }); });
(void)({ const Value t265752 = top3_110223; ({ const Value t265753[] = {get(self, NM(143), SITE(173520))}; invoke(t265752, NM(4035), SITE(173521), t265753, uint32_t(1)); }); });
(void)({ const Value t265754 = get(self, NM(143), SITE(173522)); ({ const Value t265755[] = {get(c2_110218, NM(4033), SITE(173523))}; invoke(t265754, NM(4035), SITE(173524), t265755, uint32_t(1)); }); });
(void)({ const Value t265756 = f19136(Value(1.0), c2_110218); set(self, NM(2380), t265756, SITE(173525)); t265756; });
(void)({ const Value t265757 = get(self, NM(2380), SITE(173526)); ({ const Value t265758[] = {get(self, NM(372), SITE(173527))}; invoke(t265757, NM(4035), SITE(173528), t265758, uint32_t(1)); }); });
(void)({ const Value t265759 = f19136(Value(1.0), c2_110218); set(self, NM(1012), t265759, SITE(173529)); t265759; });
(void)({ const Value t265760 = f19137(TX(14538), Value(560.0), Value(2.4), c2_110218); set(self, NM(4122), t265760, SITE(173530)); t265760; });
(void)({ const double t265761 = 5.0; set(get(get(self, NM(4122), SITE(173531)), NM(870), SITE(173532)), NM(114), Value(t265761), SITE(173533)); t265761; });
(void)({ const Value t265762 = f19137(TX(14538), Value(2700.0), Value(2.0), c2_110218); set(self, NM(4123), t265762, SITE(173534)); t265762; });
(void)({ const double t265763 = 7.0; set(get(get(self, NM(4123), SITE(173535)), NM(870), SITE(173536)), NM(114), Value(t265763), SITE(173537)); t265763; });
(void)({ const Value t265764 = f19137(TX(14539), Value(8000.0), Value(1.6), c2_110218); set(self, NM(4124), t265764, SITE(173538)); t265764; });
(void)({ const Value t265765 = f19136(Value(0.16), c2_110218); set(self, NM(4125), t265765, SITE(173539)); t265765; });
(void)({ const Value t265766 = f19137(TX(14431), Value(300.0), Value(0.8), c2_110218); set(self, NM(4126), t265766, SITE(173540)); t265766; });
(void)({ const Value t265767 = f19137(TX(14431), Value(240.0), undefined, c2_110218); set(self, NM(4127), t265767, SITE(173541)); t265767; });
(void)({ const Value t265769 = ({ const Value t265768 = c2_110218; invoke(t265768, NM(4128), SITE(173542), nullptr, uint32_t(0)); }); set(self, NM(203), t265769, SITE(173543)); t265769; });
(void)({ const Value t265770 = f19137(TX(14538), Value(1300.0), Value(0.9), c2_110218); set(self, NM(4129), t265770, SITE(173544)); t265770; });
(void)({ const Value t265771 = f19137(TX(14430), Value(4500.0), Value(0.8), c2_110218); set(self, NM(4130), t265771, SITE(173545)); t265771; });
(void)({ const Value t265772 = f19137(TX(14430), Value(5200.0), undefined, c2_110218); set(self, NM(4131), t265772, SITE(173546)); t265772; });
(void)({ const Value t265773 = f19136(Value(1.0), c2_110218); set(self, NM(328), t265773, SITE(173547)); t265773; });
(void)({ const Value t265774 = f19136(Value(0.0), c2_110218); set(self, NM(137), t265774, SITE(173548)); t265774; });
(void)({ const Value t265775 = f19136(Value(0.16), c2_110218); set(self, NM(4075), t265775, SITE(173549)); t265775; });
(void)({ const Value t265776 = get(self, NM(1012), SITE(173550)); ({ const Value t265777[] = {get(self, NM(4126), SITE(173551))}; invoke(t265776, NM(4035), SITE(173552), t265777, uint32_t(1)); }); });
(void)({ const Value t265778 = get(self, NM(4126), SITE(173553)); ({ const Value t265779[] = {get(self, NM(203), SITE(173554))}; invoke(t265778, NM(4035), SITE(173555), t265779, uint32_t(1)); }); });
(void)({ const Value t265780 = get(self, NM(203), SITE(173556)); ({ const Value t265781[] = {get(self, NM(4127), SITE(173557))}; invoke(t265780, NM(4035), SITE(173558), t265781, uint32_t(1)); }); });
(void)({ const Value t265782 = get(self, NM(4127), SITE(173559)); ({ const Value t265783[] = {get(self, NM(4122), SITE(173560))}; invoke(t265782, NM(4035), SITE(173561), t265783, uint32_t(1)); }); });
(void)({ const Value t265784 = get(self, NM(4122), SITE(173562)); ({ const Value t265785[] = {get(self, NM(4129), SITE(173563))}; invoke(t265784, NM(4035), SITE(173564), t265785, uint32_t(1)); }); });
(void)({ const Value t265786 = get(self, NM(4129), SITE(173565)); ({ const Value t265787[] = {get(self, NM(4123), SITE(173566))}; invoke(t265786, NM(4035), SITE(173567), t265787, uint32_t(1)); }); });
(void)({ const Value t265788 = get(self, NM(4123), SITE(173568)); ({ const Value t265789[] = {get(self, NM(4130), SITE(173569))}; invoke(t265788, NM(4035), SITE(173570), t265789, uint32_t(1)); }); });
(void)({ const Value t265790 = get(self, NM(4130), SITE(173571)); ({ const Value t265791[] = {get(self, NM(4131), SITE(173572))}; invoke(t265790, NM(4035), SITE(173573), t265791, uint32_t(1)); }); });
(void)({ const Value t265792 = get(self, NM(4131), SITE(173574)); ({ const Value t265793[] = {get(self, NM(328), SITE(173575))}; invoke(t265792, NM(4035), SITE(173576), t265793, uint32_t(1)); }); });
(void)({ const Value t265794 = get(self, NM(4129), SITE(173577)); ({ const Value t265795[] = {get(self, NM(4124), SITE(173578))}; invoke(t265794, NM(4035), SITE(173579), t265795, uint32_t(1)); }); });
(void)({ const Value t265796 = get(self, NM(4124), SITE(173580)); ({ const Value t265797[] = {get(self, NM(4125), SITE(173581))}; invoke(t265796, NM(4035), SITE(173582), t265797, uint32_t(1)); }); });
(void)({ const Value t265798 = get(self, NM(4125), SITE(173583)); ({ const Value t265799[] = {get(self, NM(328), SITE(173584))}; invoke(t265798, NM(4035), SITE(173585), t265799, uint32_t(1)); }); });
(void)({ const Value t265800 = get(self, NM(328), SITE(173586)); ({ const Value t265801[] = {get(self, NM(137), SITE(173587))}; invoke(t265800, NM(4035), SITE(173588), t265801, uint32_t(1)); }); });
(void)({ const Value t265802 = get(self, NM(137), SITE(173589)); ({ const Value t265803[] = {get(self, NM(372), SITE(173590))}; invoke(t265802, NM(4035), SITE(173591), t265803, uint32_t(1)); }); });
for (Walk t265804(G.ABOVE_5367); t265804.next();) { const Value t265805 = listOf(t265804.now()); Value s2_110233 = element(t265805, 0.0); Value g_110234 = element(t265805, 1.0); Value side8_110235 = element(t265805, 2.0); Value dull_110236 = element(t265805, 3.0);
{
Value d_110237 = f19138(s2_110233, c2_110218); Value l_110238 = f19137(TX(14430), dull_110236, undefined, c2_110218); Value e_110239 = f19136(g_110234, c2_110218);
(void)({ const Value t265806 = get(self, NM(4131), SITE(173592)); ({ const Value t265807[] = {d_110237}; invoke(t265806, NM(4035), SITE(173593), t265807, uint32_t(1)); }); });
(void)({ const Value t265808 = d_110237; ({ const Value t265809[] = {l_110238}; invoke(t265808, NM(4035), SITE(173594), t265809, uint32_t(1)); }); });
(void)({ const Value t265810 = l_110238; ({ const Value t265811[] = {e_110239}; invoke(t265810, NM(4035), SITE(173595), t265811, uint32_t(1)); }); });
Value end2_110240 = e_110239;
if (truthy(get(c2_110218, NM(4053), SITE(173596)))) {
{
(void)(end2_110240 = ({ const Value t265812 = c2_110218; invoke(t265812, NM(4053), SITE(173597), nullptr, uint32_t(0)); }));
(void)({ const Value t265813 = side8_110235; set(get(end2_110240, NM(971), SITE(173598)), NM(114), t265813, SITE(173599)); t265813; });
(void)({ const Value t265814 = e_110239; ({ const Value t265815[] = {end2_110240}; invoke(t265814, NM(4035), SITE(173600), t265815, uint32_t(1)); }); });
}
}
(void)({ const Value t265816 = end2_110240; ({ const Value t265817[] = {get(self, NM(4075), SITE(173601))}; invoke(t265816, NM(4035), SITE(173602), t265817, uint32_t(1)); }); });
}
}
(void)({ const Value t265818 = get(self, NM(4075), SITE(173603)); ({ const Value t265819[] = {get(self, NM(328), SITE(173604))}; invoke(t265818, NM(4035), SITE(173605), t265819, uint32_t(1)); }); });
(void)({ const Value t265820 = self; invoke(t265820, NM(192), SITE(173606), nullptr, uint32_t(0)); });
return undefined;
}
// toEar 161350
Value w19140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_110246 = c[0]; Value z_110247 = c[1]; Value who3_110248 = c[2]; 
double d_110249 = Jmax(1.0, Jhypot(num(dx_110246), num(z_110247)));
return Value((!truthy(get(self, NM(149), SITE(173663))) ? (num(dx_110246) / d_110249) : ({ double t265858 = (((-num(get(self, NM(149), SITE(173659)))) * num(z_110247)) / d_110249); (t265858 * num((truthy(who3_110248) ? ({ const Value t265856 = who3_110248; Value t265855 = get(t265856, NM(144), SITE(173660)); if (!truthy(t265855)) { t265855 = Value((less(({ const Value t265857 = self; invoke(t265857, NM(1383), SITE(173662), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t265856, NM(144), t265855, SITE(173661)); } t265855; }) : Value(1.0)))); })));
}
// function 161554
Value w19154(const Call& c) { (void)c;   const Value g_110342 = c.fn->held_()[0]; const Value s2_110341 = c.fn->held_()[1];   
{ try {
(void)({ const Value t266194 = g_110342; invoke(t266194, NM(3883), SITE(173975), nullptr, uint32_t(0)); });
(void)({ const Value t266195 = s2_110341; invoke(t266195, NM(3883), SITE(173976), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266193) { (void)t266193; 
} }
return undefined;
}
// function 161753
Value w19173(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_110461 = c.fn->held_()[0]; const Value b_110462 = c.fn->held_()[1]; const Value a2_110446 = c.fn->held_()[2];  Value q3_110468 = c[0]; Value i_110469 = c[1]; 
return ({ const Value t266537 = get(q3_110468, NM(870), SITE(174283)); ({ const Value t266538[] = {Value((equal(k_110461, TX(1262)) ? (0.8 + (0.3 * num(({ const Value t266539[] = {Value(31.0), i_110469, Value((num(get(self, NM(174), SITE(174284))) / 19.0))}; call(G.noise_269, undefined, t266539, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t266547 = ((-0.12) + (0.5 * num(({ const Value t266540[] = {add(Value(31.0), lengthOf(k_110461, SITE(174285))), i_110469, Value(({ double t266542 = (700.0 * num(get(b_110462, NM(2346), SITE(174286)))); (t266542 + ({ Value t266541 = get(self, NM(174), SITE(174287)); (num(t266541) / (6.5 + (2.0 * num(i_110469)))); })); }))}; call(G.noise_269, undefined, t266540, uint32_t(3)); })))); (t266547 - (1.6 * num(({ const Value t266543[] = {Value(((num(({ const Value t266544[] = {add(Value(57.0), lengthOf(k_110461, SITE(174288))), i_110469, Value(({ double t266546 = (900.0 * num(get(b_110462, NM(2346), SITE(174289)))); (t266546 + ({ Value t266545 = get(self, NM(174), SITE(174290)); (num(t266545) / (23.0 + (6.0 * num(i_110469)))); })); }))}; call(G.noise_269, undefined, t266544, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_5358, undefined, t266543, uint32_t(1)); })))); }))))), a2_110446, Value(0.7)}; invoke(t266537, NM(4027), SITE(174291), t266538, uint32_t(3)); }); });
}
// play 161896
static Sleeper g19192(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_110504 = c[0]; 
(void)({ const Value t266671 = self; invoke(t266671, NM(1150), SITE(174415), nullptr, uint32_t(0)); });
Value c2_110505 = get(get(self, NM(140), SITE(174416)), NM(2205), SITE(174417)); Value n3_110506 = ({ const Value t266672 = made(SHAPE(2646), {q2_110504, c2_110505}); set(self, NM(219), t266672, SITE(174418)); t266672; });
if (!equal(get(self, NM(2205), SITE(174419)), c2_110505)) {
(void)({ const Value t266673 = self; ({ const Value t266674[] = {c2_110505}; invoke(t266673, NM(717), SITE(174420), t266674, uint32_t(1)); }); });
}
{ bool t266677 = false; Value t266676; try {
Value r4_110507 = (co_await Wait{({ const Value t266678[] = {({ const Value t266679[] = {add(TX(14537), get(q2_110504, NM(4149), SITE(174422))), TX(13947)}; construct(global(NM(3560), SITE(174423)), t266679, uint32_t(2)); })}; call(global(NM(1321), SITE(174421)), undefined, t266678, uint32_t(1)); })}); Value b_110508 = (co_await Wait{({ const Value t266680 = r4_110507; invoke(t266680, NM(4030), SITE(174424), nullptr, uint32_t(0)); })}); Value buf2_110509 = (co_await Wait{({ const Value t266681[] = {Value(function(w19193, "", 2, {c2_110505, b_110508}, 2))}; construct(global(NM(3239), SITE(174425)), t266681, uint32_t(1)); })});
if (truthy(get(n3_110506, NM(2360), SITE(174426)))) {
co_return undefined;
}
Value a2_110510 = ({ const Value t266682 = self; invoke(t266682, NM(756), SITE(174427), nullptr, uint32_t(0)); });
if ((!equal(get(a2_110510, NM(806), SITE(174428)), q2_110504) || ({ Value t266683 = get(a2_110510, NM(81), SITE(174429)); less(t266683, Value((num(get(buf2_110509, NM(4052), SITE(174430))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line10_110511 = equal(get(q2_110504, NM(22), SITE(174431)), TX(965)); double from4_110512 = ((line10_110511 && ({ Value t266684 = get(a2_110510, NM(81), SITE(174433)); less(t266684, Value(G.LATE5_5378), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_110510, NM(81), SITE(174432)))));
Value s2_110513 = ({ const Value t266685 = c2_110505; invoke(t266685, NM(4048), SITE(174434), nullptr, uint32_t(0)); }); Value g_110514 = ({ const Value t266686 = c2_110505; invoke(t266686, NM(4043), SITE(174435), nullptr, uint32_t(0)); }); Value t_110515 = ({ Value t266687 = add(get(c2_110505, NM(4025), SITE(174436)), Value(0.03)); add(t266687, Value(Jmax(0.0, (-num(get(a2_110510, NM(81), SITE(174437))))))); });
(void)({ const Value t266688 = buf2_110509; set(s2_110513, NM(1781), t266688, SITE(174438)); t266688; });
(void)({ const Value t266689 = get(g_110514, NM(870), SITE(174439)); ({ const Value t266690[] = {Value(0.0), t_110515}; invoke(t266689, NM(4050), SITE(174440), t266690, uint32_t(2)); }); });
(void)({ const Value t266691 = get(g_110514, NM(870), SITE(174441)); ({ const Value t266692[] = {({ const Value t266693[] = {get(q2_110504, NM(1114), SITE(174442))}; call(G.db3_5379, undefined, t266693, uint32_t(1)); }), add(t_110515, Value((truthy(from4_110512) ? 0.4 : 0.02)))}; invoke(t266691, NM(4051), SITE(174443), t266692, uint32_t(2)); }); });
(void)({ const Value t266694 = s2_110513; ({ const Value t266695[] = {g_110514}; invoke(t266694, NM(4035), SITE(174444), t266695, uint32_t(1)); }); });
(void)({ const Value t266696 = g_110514; ({ const Value t266697[] = {get(self, NM(664), SITE(174445))}; invoke(t266696, NM(4035), SITE(174446), t266697, uint32_t(1)); }); });
(void)({ const Value t266698 = s2_110513; ({ const Value t266699[] = {t_110515, Value(from4_110512)}; invoke(t266698, NM(1139), SITE(174447), t266699, uint32_t(2)); }); });
(void)({ const Value t266700 = s2_110513; set(n3_110506, NM(1061), t266700, SITE(174448)); t266700; });
}
 catch (Thrown& t266675) { t266677 = true; t266676 = t266675.v; } if (t266677) { 
if (equal(get(self, NM(219), SITE(174449)), n3_110506)) {
(void)({ const Value t266701 = null; set(self, NM(219), t266701, SITE(174450)); t266701; });
}
(void)({ const Value t266703 = add(({ const Value t266702 = self; invoke(t266702, NM(2212), SITE(174451), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1683), t266703, SITE(174452)); t266703; });
} }
co_return undefined;
}
Value w19192(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19192(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162311
Value w19285(const Call& c) { (void)c;     Value c2_110776 = c[0]; 
return (equal(Value(kindOf(c2_110776)), TX(1960)) ? c2_110776 : get(c2_110776, NM(80), SITE(175021)));
}
// function 163066
Value w19358(const Call& c) { (void)c;     Value q2_111118 = c[0]; 
return Value(less(element(q2_111118, 0.0), Value(300.0), 1));
}
// function 164127
Value w19463(const Call& c) { (void)c;      
return Value(0.0);
}
// deep3 165288
Value w19575(const Call& c) { (void)c;     Value q2_112263 = c[0]; 
return Value((less(q2_112263, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_112263)) / 16.0)))) : (0.35 * std::exp((num(q2_112263) / 9.0)))));
}
// function 166036
Value w19624(const Call& c) { (void)c;   const Value tour2_112536 = c.fn->held_()[0];  Value k_112537 = c[0]; Value v_112538 = c[1]; 
return ({ const Value t272253 = get(tour2_112536, NM(3851), SITE(179321)); ({ const Value t272254[] = {k_112537, v_112538}; invoke(t272253, NM(2528), SITE(179322), t272254, uint32_t(2)); }); });
}
// function 166658
Value w19674(const Call& c) { (void)c;     Value l_112785 = c[0]; 
return get(l_112785, NM(49), SITE(180217));
}
// need3 167924
Value f19805(Box* L5_113346, Value x_113137) { 
return ({ const Value t275557 = L5_113346->v; ({ const Value t275558[] = {Value(function(w19806, "", 2, {x_113137}, 2)), Value((-7.0))}; invoke(t275557, NM(132), SITE(183090), t275558, uint32_t(2)); }); });
}
// reset 168137
Value w19827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275632 = null; set(self, NM(58), t275632, SITE(183136)); t275632; });
(void)({ const double t275633 = 0.0; set(self, NM(143), Value(t275633), SITE(183137)); t275633; });
(void)({ const double t275634 = 0.0; set(self, NM(296), Value(t275634), SITE(183138)); t275634; });
(void)({ const double t275635 = 0.0; set(self, NM(174), Value(t275635), SITE(183139)); t275635; });
(void)({ const Value t275636 = null; set(self, NM(2640), t275636, SITE(183140)); t275636; });
return undefined;
}
// function 169219
Value w19942(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_113898 = c.fn->held_()[0];  Value c2_113904 = c[0]; 
return ({ const Value t276919 = self; ({ const Value t276920[] = {p_113898, c2_113904}; invoke(t276919, NM(1750), SITE(184272), t276920, uint32_t(2)); }); });
}
// stand 170170
Value w20010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114222 = c[0]; Value slot_114223 = c[1]; Value longest2_114224 = c[2]; 
Value X_114225 = get(self, NM(1556), SITE(185383)); Value g_114226 = (truthy(get(get(X_114225, NM(1830), SITE(185387)), NM(2231), SITE(185388))) ? ({ const Value t278010 = get(X_114225, NM(1830), SITE(185384)); ({ const Value t278011[] = {slot_114223, get(b_114222, NM(85), SITE(185385)), longest2_114224}; invoke(t278010, NM(2231), SITE(185386), t278011, uint32_t(3)); }); }) : null); Value h4_114227 = (truthy(g_114226) ? made(SHAPE(33), {Value(({ Value t278012 = get(g_114226, NM(103), SITE(185389)); (num(t278012) - num(get(X_114225, NM(486), SITE(185390)))); })), get(g_114226, NM(8), SITE(185391))}) : ({ const Value t278013[] = {X_114225, slot_114223, get(b_114222, NM(85), SITE(185392)), longest2_114224}; call(G.gridOf_5610, undefined, t278013, uint32_t(4)); }));
(void)({ const Value t278016 = ({ const Value t278015 = ({ Value t278014 = get(X_114225, NM(486), SITE(185393)); add(t278014, get(h4_114227, NM(7), SITE(185394))); }); set(b_114222, NM(2039), t278015, SITE(185395)); t278015; }); set(b_114222, NM(103), t278016, SITE(185396)); t278016; });
(void)({ const Value t278018 = ({ const Value t278017 = get(h4_114227, NM(8), SITE(185397)); set(b_114222, NM(865), t278017, SITE(185398)); t278017; }); set(b_114222, NM(8), t278018, SITE(185399)); t278018; });
(void)({ const Value t278019 = get(b_114222, NM(8), SITE(185400)); set(b_114222, NM(792), t278019, SITE(185401)); t278019; });
(void)({ const double t278020 = (less(get(b_114222, NM(8), SITE(185402)), Value(1.8), 1) ? 1.0 : 0.0); set(b_114222, NM(776), Value(t278020), SITE(185403)); t278020; });
(void)({ const Value t278021 = slot_114223; set(b_114222, NM(1747), t278021, SITE(185404)); t278021; });
return undefined;
}
// none 171462
Value w20149(const Call& c) { (void)c;      
return TX(15360);
}
// tease 171601
Value w20198(const Call& c) { (void)c;      
return TX(15493);
}
// function 171982
Value w20298(const Call& c) { Globals& G = *now_; (void)c;     Value x_114610 = c[0]; 
return ({ const Value t278672[] = {x_114610}; call(G.told2_5666, undefined, t278672, uint32_t(1)); });
}
// function 171990
Value w20304(const Call& c) { (void)c;     Value x_114616 = c[0]; 
return Value((equal(get(get(get(x_114616, NM(103), SITE(186342)), NM(2197), SITE(186343)), NM(101), SITE(186344)), TX(3237)) || equal(get(get(get(x_114616, NM(103), SITE(186345)), NM(2197), SITE(186346)), NM(101), SITE(186347)), TX(2593))));
}
// hornsFor 172995
Value w20454(const Call& c) { Globals& G = *now_; (void)c;     Value i_114888 = c[0]; 
return (truthy(({ const Value t279081[] = {i_114888}; call(G.roadable_5796, undefined, t279081, uint32_t(1)); })) ? ({ const Value t279079 = G.HORNS2_5833; ({ const Value t279080[] = {Value(function(w20455, "", 1, {i_114888}, 2))}; invoke(t279079, NM(70), SITE(186642), t279080, uint32_t(1)); }); }) : Value(array()));
}
// feelAt 173004
Value w20457(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114891 = c[0]; 
return ({ const Value t279099 = G.FEEL2_5840; ({ const Value t279100[] = {Value(function(w20458, "", 1, {car3_114891}, 2))}; invoke(t279099, NM(4315), SITE(186652), t279100, uint32_t(1)); }); });
}
// b 173441
Value w20537(const Call& c) { Globals& G = *now_; (void)c;     Value r4_114999 = c[0]; 
return listed({add(TX(15968), ({ const Value t279303[] = {r4_114999}; call(G.him_5780, undefined, t279303, uint32_t(1)); })), TX(15969)});
}
// drove 173956
Value w20654(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115216 = c[0]; Value id_115217 = c[1]; Value t280046 = c[2]; if (t280046.undef()) t280046 = Value(object()); Value trip4_115218 = t280046; 
(void)({ const Value t280047[] = {s2_115216}; call(G.free2_5897, undefined, t280047, uint32_t(1)); });
(void)f5808(s2_115216, id_115217, trip4_115218);
return undefined;
}
// function 175554
Value w20793(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115503 = c.fn->held_()[0]; const Value refs_115507 = c.fn->held_()[1];  Value x_115521 = c[0]; 
return ({ const Value t281043[] = {get(get(x_115521, NM(806), SITE(188263)), NM(91), SITE(188264)), listed({TX(3932), get(x_115521, NM(152), SITE(188265))}), made(SHAPE(2844), {({ const Value t281045 = glue({get(get(x_115521, NM(806), SITE(188266)), NM(39), SITE(188267)), TX(67), ({ const Value t281044[] = {get(x_115521, NM(806), SITE(188268)), s2_115503}; call(G.paid_5971, undefined, t281044, uint32_t(2)); })}); invoke(t281045, NM(328), SITE(188269), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t281046 = global(NM(14), SITE(188270)); ({ Arr* t281047 = array(1); spread(t281047, ({ Arr* t281048 = array(2); spread(t281048, ({ const Value t281053 = ({ const Value t281051 = ({ const Value t281049 = refs_115507; ({ const Value t281050[] = {Value(function(w20794, "", 1, {s2_115503, x_115521}, 2))}; invoke(t281049, NM(16), SITE(188271), t281050, uint32_t(1)); }); }); ({ const Value t281052[] = {Value(function(w20795, "", 1, {}, 2))}; invoke(t281051, NM(70), SITE(188272), t281052, uint32_t(1)); }); }); ({ const Value t281054[] = {Value(function(w20796, "", 1, {}, 2))}; invoke(t281053, NM(16), SITE(188273), t281054, uint32_t(1)); }); })); t281048->push(Value((truthy(get(get(x_115521, NM(806), SITE(188274)), NM(1119), SITE(188275))) ? 0.0 : 1000000000.0))); Value{t281048}; })); const Value t281047r = invoke(t281046, NM(134), SITE(188276), t281047->a, uint32_t(t281047->n)); keep(t281047); t281047r; }); })), 1000000000.0))})}; call(G.go_5967, undefined, t281043, uint32_t(3)); });
}
// planks 176213
Value w21019(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_8323;
}
// function 176821
Value w21064(const Call& c) { (void)c;   const Value c2_116079 = c.fn->held_()[0];  Value p_116085 = c[0]; 
double f3_116086 = std::fabs(std::sin((num(get(c2_116079, NM(174), SITE(190604))) * 31.0)));
(void)({ const Value t283124 = p_116085; ({ const Value t283125[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_116086) + 0.003)), TX(4348), Value(0.0)}; invoke(t283124, NM(549), SITE(190605), t283125, uint32_t(6)); }); });
(void)({ const Value t283126 = p_116085; ({ const Value t283127[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_116086) + 0.003)), TX(4348), Value(0.0)}; invoke(t283126, NM(549), SITE(190606), t283127, uint32_t(6)); }); });
(void)({ const Value t283128 = p_116085; ({ const Value t283129[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16774), Value(0.0)}; invoke(t283128, NM(61), SITE(190607), t283129, uint32_t(6)); }); });
return undefined;
}
// function 176981
Value w21086(const Call& c) { (void)c;     Value q2_116167 = c[0]; 
return Value((num(q2_116167) / 100.0));
}
// function 177236
Value w21102(const Call& c) { (void)c;     Value c2_116234 = c[0]; 
return ({ const Value t283539 = get(c2_116234, NM(1613), SITE(190979)); ({ const Value t283540[] = {get(c2_116234, NM(7), SITE(190980))}; invoke(t283539, NM(2212), SITE(190981), t283540, uint32_t(1)); }); });
}
// S24 177458
Value w21178(const Call& c) { Globals& G = *now_; (void)c;     Value t_116323 = c[0]; Value a2_116324 = c[1]; Value b_116325 = c[2]; 
return ({ const Value t283726[] = {Value(({ double t283727 = (num(t_116323) - num(a2_116324)); (t283727 / (num(b_116325) - num(a2_116324))); }))}; call(G.ease18_6041, undefined, t283726, uint32_t(1)); });
}
// kettle 177706
Value w21200(const Call& c) { (void)c;     Value p_116387 = c[0]; Value t_116388 = c[1]; Value boil_116389 = c[2]; 
double j_116390 = (truthy(boil_116389) ? (std::sin((num(t_116388) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t283880 = p_116387; ({ const Value t283881[] = {Value(j_116390), Value(0.0), Value(function(w21201, "", 1, {}, 2))}; invoke(t283880, NM(664), SITE(191271), t283881, uint32_t(3)); }); });
{ double n3_116392 = 0.0;
for (; ({ double t283883 = n3_116392; (t283883 < (truthy(boil_116389) ? 5.0 : 2.0)); }); (n3_116392 = (n3_116392 + 1.0))) {
{
Value u_116393 = ({ double t283884 = (truthy(boil_116389) ? 0.9 : 0.28); double t283885 = n3_116392; f417(t_116388, t283884, t283885, Value((truthy(boil_116389) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t283886 = p_116387; ({ const Value t283887[] = {Value(({ double t283889 = (0.3 + (num(u_116393) * (truthy(boil_116389) ? 0.3 : 0.06))); (t283889 + (0.02 * std::sin(({ double t283888 = (num(t_116388) * 2.0); (t283888 + n3_116392); })))); })), Value((0.16 + (num(u_116393) * 0.42))), Value((0.025 + (num(u_116393) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t283890 = (truthy(boil_116389) ? 0.5 : 0.22); (t283890 * std::sin((num(u_116393) * M_PI))); }))}; invoke(t283886, NM(524), SITE(191272), t283887, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 178119
Value w21230(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_116482 = c.fn->held_()[0]; const Value G22_116481 = c.fn->held_()[1];  Value p2_116490 = c[0]; 
(void)({ const Value t284188 = p2_116490; ({ const Value t284189[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t284188, NM(239), SITE(191424), t284189, uint32_t(3)); }); });
(void)({ const Value t284190[] = {p2_116490, add(up6_116482, get(G22_116481, NM(796), SITE(191425)))}; call(G.stand2_2418, undefined, t284190, uint32_t(2)); });
return undefined;
}
// function 178195
Value w21238(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116511 = c.fn->held_()[0];  Value p_116512 = c[0]; 
Value d_116513 = ({ const Value t284234[] = {Value(({ double t284236 = num(({ const Value t284235 = get(get(c2_116511, NM(103), SITE(191470)), NM(2445), SITE(191471)); truthy(t284235) ? t284235 : construct(global(NM(768), SITE(191472)), nullptr, uint32_t(0)); })); (t284236 + (truthy(get(get(c2_116511, NM(103), SITE(191473)), NM(595), SITE(191474))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(768), SITE(191475)), t284234, uint32_t(1)); }); double a2_116514 = (std::sin((num(get(c2_116511, NM(174), SITE(191476))) * M_PI)) * 0.16); Value m3_116515 = ({ Value t284239 = ({ const Value t284237 = d_116513; invoke(t284237, NM(1382), SITE(191477), nullptr, uint32_t(0)); }); add(t284239, Value((num(({ const Value t284238 = d_116513; invoke(t284238, NM(4162), SITE(191478), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t284240 = p_116512; ({ const Value t284241[] = {Value(0.21), Value(0.36), Value(function(w21240, "", 1, {}, 2)), Value(a2_116514)}; invoke(t284240, NM(664), SITE(191479), t284241, uint32_t(4)); }); });
{ double n3_116521 = 0.0;
for (; (n3_116521 < 12.0); (n3_116521 = (n3_116521 + 1.0))) {
(void)({ const Value t284243 = p_116512; ({ const Value t284244[] = {listed({listed({Value((0.21 + (std::sin((({ double t284245 = n3_116521; (t284245 * num(G.TAU73_6052)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t284246 = n3_116521; (t284246 * num(G.TAU73_6052)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t284247 = n3_116521; (t284247 * num(G.TAU73_6052)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t284248 = n3_116521; (t284248 * num(G.TAU73_6052)); }) / 12.0)) * 0.146)))})}), G.INK11_6056, Value((truthy(Jmod(n3_116521, 3.0)) ? 0.006 : 0.012))}; invoke(t284243, NM(117), SITE(191480), t284244, uint32_t(3)); }); });
} }
(void)f21239((({ double t284250 = Jmod(num(({ const Value t284249 = d_116513; invoke(t284249, NM(1381), SITE(191481), nullptr, uint32_t(0)); })), 12.0); (t284250 + (num(m3_116515) / 60.0)); }) / 12.0), 0.085, 0.014, p_116512);
(void)f21239((num(m3_116515) / 60.0), 0.13, 0.009, p_116512);
(void)({ const Value t284251 = p_116512; ({ const Value t284252[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_6056, Value(0.0)}; invoke(t284251, NM(171), SITE(191482), t284252, uint32_t(5)); }); });
(void)({ const Value t284253 = p_116512; ({ const Value t284254[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(4307), TX(4308), Value(0.004)}; invoke(t284253, NM(61), SITE(191483), t284254, uint32_t(7)); }); });
(void)({ const Value t284255 = p_116512; ({ const Value t284256[] = {(truthy(get(get(c2_116511, NM(103), SITE(191484)), NM(595), SITE(191485))) ? TX(16903) : TX(16904)), Value(0.21), Value((-0.057)), Value(0.028), TX(4309)}; invoke(t284255, NM(174), SITE(191486), t284256, uint32_t(5)); }); });
return undefined;
}
// at 178560
Value w21315(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116715 = c.fn->held_()[0]; const Value t0_116716 = c.fn->held_()[1]; const double x_116714 = num(c.fn->held_()[2]);  Value t_116717 = c[0]; 
return made(SHAPE(2933), {({ const Value t284701 = w_116715; ({ const Value t284702[] = {t_116717}; invoke(t284701, NM(81), SITE(191854), t284702, uint32_t(1)); }); }), made(SHAPE(2939), {Value((less(t_116717, add(t0_116716, Value(1.6)), 0) && less(t_116717, Value(0.1), 1)))}), (truthy(({ const Value t284703[] = {t_116717, t0_116716, add(t0_116716, Value(2.0))}; call(G.on5_6059, undefined, t284703, uint32_t(3)); })) ? listed({Value(function(w21316, "", 1, {Value(x_116714)}, 2))}) : Value(array()))});
}
// function 178576
Value w21321(const Call& c) { (void)c;     Value p2_116732 = c[0]; 
(void)({ const Value t284742 = p2_116732; ({ const Value t284743[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4310)}; invoke(t284742, NM(61), SITE(191884), t284743, uint32_t(5)); }); });
(void)({ const Value t284744 = p2_116732; ({ const Value t284745[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4311), Value(0.0)}; invoke(t284744, NM(124), SITE(191885), t284745, uint32_t(3)); }); });
return undefined;
}
// idle 178659
Value w21362(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_8351;
}
// key 178680
Value w21378(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_6134;
}
// function 179210
Value w21429(const Call& c) { (void)c;   Box* s2_116893 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116893->v = Value(Jmod((num(s2_116893->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// at 180146
Value w21550(const Call& c) { (void)c;   const Value h4_117198 = c.fn->held_()[0]; const Value g_117197 = c.fn->held_()[1];  Value t_117200 = c[0]; 
return made(SHAPE(2943), {({ const Value t286156 = h4_117198; ({ const Value t286157[] = {t_117200}; invoke(t286156, NM(81), SITE(192930), t286157, uint32_t(1)); }); }), listed({({ const Value t286158 = g_117197; ({ const Value t286159[] = {t_117200}; invoke(t286158, NM(81), SITE(192931), t286159, uint32_t(1)); }); })})});
}
// tyre3 180626
Value f21625(double x_117396, Value y_117397, double l_117398, Value p_117392) { Globals& G = *now_; if (missing(l_117398)) l_117398 = 1.0; 
(void)({ const Value t286764 = p_117392; ({ const Value t286765[] = {Value((x_117396 - (l_117398 / 2.0))), y_117397, Value(l_117398), Value(0.3), TX(1913), G.INK14_6194, Value(0.05)}; invoke(t286764, NM(61), SITE(193291), t286765, uint32_t(7)); }); });
{ double a2_117399 = (((-l_117398) / 2.0) + 0.06);
for (; (a2_117399 < ((l_117398 / 2.0) - 0.04)); (void)(a2_117399 = (a2_117399 + 0.09))) {
(void)({ const Value t286767 = p_117392; ({ const Value t286768[] = {listed({listed({Value((x_117396 + a2_117399)), add(y_117397, Value(0.03))}), listed({Value((x_117396 + a2_117399)), add(y_117397, Value(0.27))})}), TX(17198), Value(0.02)}; invoke(t286767, NM(117), SITE(193292), t286768, uint32_t(3)); }); });
} }
return undefined;
}
// function 181875
Value w21719(const Call& c) { Globals& G = *now_; (void)c;     const Value t287213 = listOf(c[0]); Value t_117662 = element(t287213, 0.0); Value q2_117663 = tail(t287213, 1); 
return ({ Arr* t287214 = array(2); t287214->push(Value(Jmax(0.6, (num(t_117662) - G.HALF9_6268)))); spread(t287214, q2_117663); Value{t287214}; });
}
// function 182224
Value w21742(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117698 = c.fn->held_()[0]; const bool run9_117701 = truthy(c.fn->held_()[1]);  Value p2_117704 = c[0]; 
(void)({ const Value t287251 = p2_117704; ({ const Value t287252[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t287251, NM(239), SITE(193577), t287252, uint32_t(3)); }); });
(void)({ const Value t287253[] = {p2_117704, made(SHAPE(2975), {t_117698, Value(run9_117701), Value(less(t_117698, Value(6.9), 1))})}; call(G.mouse_2457, undefined, t287253, uint32_t(2)); });
return undefined;
}
// function 182272
Value w21751(const Call& c) { (void)c;   const double a2_117725 = num(c.fn->held_()[0]);  Value p_117737 = c[0]; 
return ({ const Value t287344 = p_117737; ({ const Value t287345[] = {Value((a2_117725 - 0.7)), Value(0.0), Value(function(w21752, "", 1, {}, 2))}; invoke(t287344, NM(664), SITE(193652), t287345, uint32_t(3)); }); });
}
// function 182272
Value w21752(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117738 = c[0]; 
return ({ const Value t287346[] = {p2_117738}; call(G.creeper_2420, undefined, t287346, uint32_t(1)); });
}
// function 182396
Value w21794(const Call& c) { (void)c;   const Value front7_117847 = c.fn->held_()[0]; const Value gone2_117848 = c.fn->held_()[1];  Value q3_117851 = c[0]; 
return Value((({ Value t287620 = element(q3_117851, 0.0); less(t287620, Value((num(front7_117847) - 0.1)), 0); }) && ({ Value t287621 = element(q3_117851, 0.0); less(t287621, add(gone2_117848, Value(0.3)), 1); })));
}
// function 183075
Value w21915(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_118122 = c.fn->held_()[0];  Value k_118147 = c[0]; 
return ({ const Value t288463[] = {({ const Value t288464 = get(s2_118122, NM(3978), SITE(194599)); truthy(t288464) ? t288464 : Value(object()); }), k_118147}; call(G.takes_6316, undefined, t288463, uint32_t(2)); });
}
// function 183077
Value w21916(const Call& c) { (void)c;      
return null;
}
// function 183655
Value w21996(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_118379 = c[0]; 
return ({ const Value t289478 = ({ Value t289476; t289476 = ({ const Value t289477 = element(get(self, NM(1439), SITE(195637)), id_118379); if (t289477.none()) goto L289475; get(t289477, NM(126), SITE(195638)); }); L289475: t289476; }); truthy(t289478) ? t289478 : Value(0.0); });
}
// function 183873
Value w22029(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_118520 = num(c.fn->held_()[0]);  Value p2_118522 = c[0]; 
return ({ const Value t289911 = p2_118522; ({ const Value t289912[] = {Value(0.0), Value(0.02), Value(function(w22030, "", 1, {Value(w_118520), self}, 2)), Value(0.13)}; invoke(t289911, NM(664), SITE(196073), t289912, uint32_t(4)); }); });
}
// back 184238
Value w22107(const Call& c) { (void)c;     Value p_118713 = c[0]; Value P15_118714 = c[1]; 
(void)({ const Value t290446 = p_118713; ({ const Value t290447[] = {add(get(P15_118714, NM(61), SITE(196574)), Value(0.1)), Value(0.02), Value(function(w22108, "", 1, {}, 2))}; invoke(t290446, NM(664), SITE(196575), t290447, uint32_t(3)); }); });
return undefined;
}
// function 184259
Value w22112(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118722 = c[0]; 
(void)({ const Value t290469 = p2_118722; ({ const Value t290470[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4622), G.INK15_6338, Value(0.02)}; invoke(t290469, NM(61), SITE(196587), t290470, uint32_t(7)); }); });
(void)({ const Value t290471 = p2_118722; ({ const Value t290472[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(17358), G.INK15_6338, Value(0.01)}; invoke(t290471, NM(61), SITE(196588), t290472, uint32_t(7)); }); });
return undefined;
}
// function 184424
Value w22140(const Call& c) { (void)c;   const Value d_118788 = c.fn->held_()[0];  Value c2_118789 = c[0]; 
return f6682(c2_118789, d_118788);
}
// wet6 184901
Value w22219(const Call& c) { Globals& G = *now_; (void)c;     Value p_118981 = c[0]; Value b_118982 = c[1]; Value top3_118983 = c[2]; Value c0_118984 = c[3]; Value c1_118985 = c[4]; Value R6_118986 = c[5]; Value t291059 = c[6]; if (t291059.undef()) t291059 = Value(9.0); Value n3_118987 = t291059; 
(void)({ const Value t291060 = p_118981; ({ const Value t291061[] = {element(b_118982, 0.0), Value(G.DEEP6_6399), Value(({ Value t291062 = element(b_118982, 1.0); (num(t291062) - num(element(b_118982, 0.0))); })), Value((num(top3_118983) - G.DEEP6_6399)), ({ const Value t291063 = p_118981; ({ const Value t291064[] = {Value(0.0), top3_118983, Value(0.0), Value(G.DEEP6_6399), listed({Value(0.0), c0_118984}), listed({Value(1.0), c1_118985})}; invoke(t291063, NM(127), SITE(197053), t291064, uint32_t(6)); }); }), Value(0.0)}; invoke(t291060, NM(61), SITE(197054), t291061, uint32_t(6)); }); });
{ double i_118988 = 0.0;
for (; ({ double t291067 = i_118988; (t291067 < (({ Value t291066 = element(b_118982, 1.0); (num(t291066) - num(element(b_118982, 0.0))); }) * num(n3_118987))); }); (i_118988 = (i_118988 + 1.0))) {
{
double y_118989 = (num(top3_118983) - ({ Value t291068 = call(R6_118986, undefined, nullptr, uint32_t(0)); (num(t291068) * (num(top3_118983) - G.DEEP6_6399)); })); double s2_118990 = (0.5 + ((num(top3_118983) - y_118989) * 0.5));
(void)({ const Value t291069 = p_118981; ({ const Value t291070[] = {({ const Value t291071[] = {element(b_118982, 0.0), element(b_118982, 1.0), call(R6_118986, undefined, nullptr, uint32_t(0))}; call(G.mix31_6393, undefined, t291071, uint32_t(3)); }), Value(y_118989), Value(((0.03 + (0.05 * num(call(R6_118986, undefined, nullptr, uint32_t(0))))) * s2_118990)), Value((0.012 * s2_118990)), (less(call(R6_118986, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17411) : TX(17412)), Value(0.0)}; invoke(t291069, NM(549), SITE(197055), t291070, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 186160
Value w22361(const Call& c) { (void)c;   const Value q2_119624 = c.fn->held_()[0]; const Value c2_119627 = c.fn->held_()[1];  Value p2_119641 = c[0]; 
return ({ const Value t292972 = q2_119624; ({ const Value t292973[] = {p2_119641, c2_119627}; invoke(t292972, NM(1015), SITE(198497), t292973, uint32_t(2)); }); });
}
// calendar 186278
Value w22372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293096 = self; needObject(t293096); Value x_119729 = get(t293096, NM(7), SITE(198603)); Value L5_119730 = get(t293096, NM(207), SITE(198604)); Value T6_119731 = get(t293096, NM(790), SITE(198605)); Value c2_119732 = get(L5_119730, NM(438), SITE(198606)); Value k_119733 = get(c2_119732, NM(4), SITE(198607)); Value p_119734 = ({ const Value t293097[] = {x_119729, k_119733}; construct(G.Pen5_6445, t293097, uint32_t(2)); }); Value on14_119735 = (equal(get(self, NM(220), SITE(198609)), TX(3344)) ? get(self, NM(174), SITE(198608)) : Value((-1.0))); double z_119736 = (num(k_119733) * num(get(get(self, NM(1456), SITE(198610)), NM(103), SITE(198611))));
(void)({ const Value t293098 = p_119734; ({ const Value t293099[] = {add(get(c2_119732, NM(7), SITE(198612)), Value(2.0)), add(get(c2_119732, NM(8), SITE(198613)), Value(4.0)), Value(function(w22373, "", 1, {}, 2))}; invoke(t293098, NM(81), SITE(198614), t293099, uint32_t(3)); }); });
(void)({ const Value t293100 = p_119734; ({ const Value t293101[] = {get(c2_119732, NM(7), SITE(198615)), get(c2_119732, NM(8), SITE(198616)), Value(function(w22374, "", 1, {Value(z_119736), on14_119735, T6_119731, self}, 2))}; invoke(t293100, NM(81), SITE(198617), t293101, uint32_t(3)); }); });
return undefined;
}
// function 186466
Value w22408(const Call& c) { (void)c;   const Value b_119846 = c.fn->held_()[0]; const double h4_119842 = num(c.fn->held_()[1]); Box* z_119876 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_119840 = num(c.fn->held_()[3]); const double rot_119843 = num(c.fn->held_()[4]);  Value p_119877 = c[0]; 
return ({ const Value t293444 = p_119877; ({ const Value t293445[] = {Value(0.0), Value(0.0), Value(function(w22409, "", 1, {b_119846, Value(h4_119842), Value(reinterpret_cast<uint64_t>(z_119876), 0), Value(th2_119840)}, 2)), Value(rot_119843)}; invoke(t293444, NM(664), SITE(198811), t293445, uint32_t(4)); }); });
}
// sheet10 186485
Value w22414(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_119899 = num(c.fn->held_()[0]); const double h4_119900 = num(c.fn->held_()[1]);  Value r4_119928 = c[0]; Value col_119929 = c[1]; Value z_119930 = c[2]; Value more8_119931 = c[3]; 
return ({ const Value t293489 = self; ({ const Value t293490[] = {Value(2.0), z_119930, Value(function(w22415, "", 1, {Value(w_119899), Value(h4_119900), col_119929, more8_119931, r4_119928}, 2))}; invoke(t293489, NM(1301), SITE(198837), t293490, uint32_t(3)); }); });
}
// still 186646
Value w22438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t293585 = ({ Value t293582; t293582 = ({ const Value t293583 = get(self, NM(3851), SITE(198888)); const Value t293584 = get(t293583, NM(2573), SITE(198889)); if (t293584.none()) goto L293581; call(t293584, t293583, nullptr, uint32_t(0)); }); L293581: t293582; }); !t293585.none() ? t293585 : Value(2.0); })));
}
// function 186870
Value w22466(const Call& c) { (void)c;   const Value q2_120059 = c.fn->held_()[0];  Value o2_120066 = c[0]; 
return ({ const Value t293917 = o2_120066; ({ const Value t293918[] = {get(q2_120059, NM(495), SITE(199174)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(793), {get(q2_120059, NM(1223), SITE(199175))})}; invoke(t293917, NM(1137), SITE(199176), t293918, uint32_t(5)); }); });
}
// held 186996
Value w22488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120142 = c[0]; Value a2_120143 = c[1]; Value t294123 = c[2]; if (t294123.undef()) t294123 = Value(0.0); Value off3_120144 = t294123; 
if (!equal(Value(kindOf(get(a2_120143, NM(761), SITE(199320)))), TX(1960))) {
return undefined;
}
{ Box* i_120145 = box(Value(0.0));
for (bool t294124 = false;; t294124 = true) { if (t294124) { i_120145 = box(i_120145->v); (i_120145->v = Value((num(i_120145->v) + 1.0)));
 } if (!({ Value t294125 = i_120145->v; less(t294125, get(a2_120143, NM(761), SITE(199321)), 0); })) break;
(void)({ const Value t294126 = p_120142; ({ const Value t294127[] = {({ Value t294129 = add(get(a2_120143, NM(7), SITE(199322)), off3_120144); add(t294129, Value((({ Value t294128 = i_120145->v; (num(t294128) - ((num(get(a2_120143, NM(761), SITE(199323))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_120143, NM(8), SITE(199324)), Value(0.006)), Value(function(w22489, "", 1, {Value(reinterpret_cast<uint64_t>(i_120145), 0), self}, 2)), Value((({ Value t294130 = i_120145->v; (num(t294130) - ((num(get(a2_120143, NM(761), SITE(199325))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t294126, NM(664), SITE(199326), t294127, uint32_t(4)); }); });
} }
return undefined;
}
// bar3 187522
Value w22555(const Call& c) { (void)c;     Value p_120490 = c[0]; Value w_120491 = c[1]; Value y02_120492 = c[2]; 
(void)({ const Value t294865 = p_120490; ({ const Value t294866[] = {Value((-0.1)), Value((num(y02_120492) - 0.1)), add(w_120491, Value(0.2)), Value(((0.99 - num(y02_120492)) + 0.06)), ({ const Value t294867 = p_120490; ({ const Value t294868[] = {Value(0.0), y02_120492, Value(0.0), Value(0.95), listed({Value(0.0), TX(17851)}), listed({Value(1.0), TX(17852)})}; invoke(t294867, NM(127), SITE(199737), t294868, uint32_t(6)); }); }), Value(0.0)}; invoke(t294865, NM(61), SITE(199738), t294866, uint32_t(6)); }); });
{ double a2_120493 = 0.5;
for (; less(Value(a2_120493), w_120491, 0); (void)(a2_120493 = (a2_120493 + 0.72))) {
(void)({ const Value t294870 = p_120490; ({ const Value t294871[] = {listed({listed({Value(a2_120493), y02_120492}), listed({Value(a2_120493), Value(0.93)})}), TX(17853), Value(0.012)}; invoke(t294870, NM(117), SITE(199739), t294871, uint32_t(3)); }); });
} }
(void)({ const Value t294872 = p_120490; ({ const Value t294873[] = {Value((-0.1)), Value(0.93), add(w_120491, Value(0.2)), Value(0.06), ({ const Value t294874 = p_120490; ({ const Value t294875[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17854)}), listed({Value(1.0), TX(17855)})}; invoke(t294874, NM(127), SITE(199740), t294875, uint32_t(6)); }); })}; invoke(t294872, NM(61), SITE(199741), t294873, uint32_t(5)); }); });
return undefined;
}
// function 187806
Value w22592(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120623 = c[0]; 
return ({ const Value t295257[] = {p3_120623, Value(0.0), Value(0.0), Value(function(w22593, "", 0, {}, 2))}; call(G.px2_6402, undefined, t295257, uint32_t(4)); });
}
// back 187953
Value w22623(const Call& c) { Globals& G = *now_; (void)c;     Value p_120691 = c[0]; Value w_120692 = c[1]; Value h4_120693 = c[2]; 
return ({ const Value t295375[] = {p_120691, w_120692, Value(0.6), Value(2.1)}; call(G.counter_6548, undefined, t295375, uint32_t(4)); });
}
// function 188183
Value w22659(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120779 = c.fn->held_()[0];  Value p3_120786 = c[0]; 
return ({ const Value t295655[] = {p3_120786, made(SHAPE(3104), {t_120779, TX(1320), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_2455, undefined, t295655, uint32_t(2)); });
}
// function 188438
Value w22702(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120895 = c.fn->held_()[0];  Value x_120899 = c[0]; Value k_120900 = c[1]; 
return ({ double t296021 = (num(k_120900) * 0.84); f1061(x_120899, TX(1431), Value(0.0), Value(0.0), Value(t296021), made(SHAPE(3112), {t_120895, Value((-1.0)), Value(function(w22703, "tint", 1, {}, 2)), Value(3.0), Value(({ double t296020 = (0.5 * num(({ const Value t296018[] = {t_120895, Value(2.2), Value(3.0)}; call(G.st5_6477, undefined, t296018, uint32_t(3)); }))); (t296020 * (1.0 - num(({ const Value t296019[] = {t_120895, Value(5.0), Value(6.0)}; call(G.st5_6477, undefined, t296019, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 188488
Value w22711(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120923 = c[0]; 
(void)({ const Value t296104 = p2_120923; ({ const Value t296105[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4981), G.INK21_6520, Value(0.01)}; invoke(t296104, NM(61), SITE(200216), t296105, uint32_t(7)); }); });
(void)({ const Value t296106 = p2_120923; ({ const Value t296107[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4470), G.INK21_6520, Value(0.008)}; invoke(t296106, NM(61), SITE(200217), t296107, uint32_t(7)); }); });
return undefined;
}
// back 189348
Value w22823(const Call& c) { Globals& G = *now_; (void)c;     Value p_121318 = c[0]; Value w_121319 = c[1]; Value h4_121320 = c[2]; Value q2_121321 = c[3]; 
(void)({ const Value t296992[] = {p_121318, Value((-0.1)), add(w_121319, Value(0.2)), add(h4_121320, Value(0.2)), TX(18170)}; call(G.block7_6542, undefined, t296992, uint32_t(5)); });
for (Walk t296993(listed({Value(1.2), Value(3.4), Value(5.6)})); t296993.next();) { Value a2_121322 = t296993.now();
(void)({ const Value t296994 = p_121318; ({ const Value t296995[] = {a2_121322, Value(2.5), Value(1.2), Value(0.8), TX(18171), G.INK22_6575, Value(0.02)}; invoke(t296994, NM(61), SITE(200700), t296995, uint32_t(7)); }); });
}
(void)({ const Value t296996 = p_121318; ({ const Value t296997[] = {Value((-0.1)), Value((-2.0)), add(w_121319, Value(0.2)), Value(2.72), ({ const Value t296998 = p_121318; ({ const Value t296999[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18172)}), listed({Value(1.0), TX(18173)})}; invoke(t296998, NM(127), SITE(200701), t296999, uint32_t(6)); }); }), Value(0.0)}; invoke(t296996, NM(61), SITE(200702), t296997, uint32_t(6)); }); });
for (Walk t297000(G.UNDERSHEETS_6608); t297000.next();) { const Value t297001 = listOf(t297000.now()); Value i_121323 = element(t297001, 0.0); Value a2_121324 = element(t297001, 1.0); Value y_121325 = element(t297001, 2.0); Value s2_121326 = element(t297001, 3.0); Value al_121327 = element(t297001, 4.0);
(void)({ const Value t297002 = p_121318; ({ const Value t297003[] = {al_121327, Value(function(w22824, "", 0, {p_121318, a2_121324, y_121325, q2_121321, i_121323, s2_121326}, 2))}; invoke(t297002, NM(1191), SITE(200703), t297003, uint32_t(2)); }); });
}
(void)({ const Value t297004 = p_121318; ({ const Value t297005[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17834)}; invoke(t297004, NM(61), SITE(200704), t297005, uint32_t(5)); }); });
{ double i_121329 = 0.0;
for (; (i_121329 < 6.0); (i_121329 = (i_121329 + 1.0))) {
(void)({ const Value t297007 = p_121318; ({ const Value t297008[] = {Value((6.6 + (i_121329 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4832), Value(0.0)}; invoke(t297007, NM(61), SITE(200705), t297008, uint32_t(6)); }); });
} }
return undefined;
}
// tape 189564
Value w22861(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297290[] = {Value(1.7), Value(0.1), Value(function(w22862, "", 4, {}, 2)), made(SHAPE(3132), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(18220), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT3_6618, undefined, t297290, uint32_t(4)); });
}
// dusk 190129
Value w22961(const Call& c) { (void)c;     Value q2_121641 = c[0]; 
Value e_121642 = ({ Value t298065; t298065 = ({ const Value t298068 = ({ const Value t298067 = ({ const Value t298066 = get(q2_121641, NM(267), SITE(201169)); if (t298066.none()) goto L298064; get(t298066, NM(103), SITE(201170)); }); if (t298067.none()) goto L298064; get(t298067, NM(2197), SITE(201171)); }); if (t298068.none()) goto L298064; get(t298068, NM(101), SITE(201172)); }); L298064: t298065; });
return made(SHAPE(3169), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4897), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(5030), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(18362), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w22962, "back", 3, {e_121642}, 2)), Value(function(w22963, "live", 3, {e_121642}, 2)), Value(function(w22965, "over", 1, {}, 2))});
}
// hushed 190471
Value w23016(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121815 = c[0]; 
return ({ const Value t298483[] = {Value(1.7), Value(0.0), Value(function(w23017, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(18271), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4246), Value((-22.0)), Value(0.4)})}), Value(function(w23018, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298483, uint32_t(4)); });
}
// live 190484
Value w23021(const Call& c) { Globals& G = *now_; (void)c;     Value p_121828 = c[0]; Value t_121829 = c[1]; Value q3_121830 = c[2]; 
double y_121831 = (num(get(q3_121830, NM(542), SITE(201377))) / 2.0); Value no_121832 = (equal(get(q3_121830, NM(1128), SITE(201378)), TX(3556)) ? ({ const Value t298501[] = {({ const Value t298502[] = {q3_121830, t_121829}; call(G.now3_6625, undefined, t298502, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6477, undefined, t298501, uint32_t(3)); }) : Value(0.0)); Value yes_121833 = (equal(get(q3_121830, NM(1128), SITE(201379)), TX(15435)) ? ({ const Value t298503[] = {({ const Value t298504[] = {q3_121830, t_121829}; call(G.now3_6625, undefined, t298504, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6477, undefined, t298503, uint32_t(3)); }) : Value(0.0)); double d_121834 = (0.012 * num(({ const Value t298505[] = {Value((num(t_121829) * 0.9))}; call(G.sin12_6578, undefined, t298505, uint32_t(1)); }))); double x_121835 = (0.3 - (0.05 * num(no_121832))); double e_121836 = (0.56 + (0.06 * num(yes_121833)));
(void)({ const Value t298506 = p_121828; ({ const Value t298507[] = {listed({listed({Value((x_121835 + 0.07)), Value((y_121831 - 0.055))}), listed({Value(e_121836), Value(((y_121831 - 0.05) + d_121834))}), listed({Value(e_121836), Value(((y_121831 - 0.025) + d_121834))}), listed({Value((x_121835 + 0.07)), Value((y_121831 - 0.03))})}), TX(18226), G.INK22_6575, Value(0.002)}; invoke(t298506, NM(124), SITE(201380), t298507, uint32_t(4)); }); });
{ double i_121837 = 1.0;
for (; (i_121837 < 12.0); (i_121837 = (i_121837 + 1.0))) {
(void)({ const Value t298509 = p_121828; ({ const Value t298510[] = {listed({listed({({ const Value t298511[] = {Value((x_121835 + 0.08)), Value(e_121836), Value((i_121837 / 12.0))}; call(G.mix38_6577, undefined, t298511, uint32_t(3)); }), Value((y_121831 - 0.03))}), listed({({ const Value t298512[] = {Value((x_121835 + 0.08)), Value(e_121836), Value((i_121837 / 12.0))}; call(G.mix38_6577, undefined, t298512, uint32_t(3)); }), Value(((y_121831 - 0.036) - (truthy(Jmod(i_121837, 2.0)) ? 0.0 : 0.006)))})}), TX(5700), Value(0.0014)}; invoke(t298509, NM(117), SITE(201381), t298510, uint32_t(3)); }); });
} }
(void)({ const Value t298513 = p_121828; ({ const Value t298514[] = {Value((e_121836 - 0.004)), Value(((y_121831 - 0.062) + d_121834)), Value(0.008), Value(0.042), TX(1864), G.INK22_6575, Value(0.001), Value(0.0014)}; invoke(t298513, NM(61), SITE(201382), t298514, uint32_t(8)); }); });
(void)({ double t298515 = (0.13 - (0.05 * num(no_121832))); f6779(p_121828, TX(4984), Value(t298515), Value((y_121831 - 0.02)), Value(0.06), 1.15, get(G.CUFF_6628, NM(2215), SITE(201383))); });
(void)({ const Value t298516 = p_121828; ({ const Value t298517[] = {Value(x_121835), Value(y_121831), Value(0.092), TX(18434), G.INK22_6575, Value(0.003)}; invoke(t298516, NM(171), SITE(201384), t298517, uint32_t(6)); }); });
(void)({ const Value t298518 = p_121828; ({ const Value t298519[] = {Value(x_121835), Value(y_121831), Value(0.07), TX(18435), TX(18436), Value(0.002)}; invoke(t298518, NM(171), SITE(201385), t298519, uint32_t(6)); }); });
(void)({ const Value t298520 = p_121828; ({ const Value t298521[] = {Value(x_121835), Value(y_121831), Value(0.02), TX(1864), G.INK22_6575, Value(0.002)}; invoke(t298520, NM(171), SITE(201386), t298521, uint32_t(6)); }); });
(void)({ const Value t298522 = p_121828; ({ const Value t298523[] = {listed({listed({Value(x_121835), Value(y_121831)}), listed({Value((x_121835 + (0.05 * num(({ const Value t298524[] = {Value((num(t_121829) * 0.2))}; call(G.cos11_6579, undefined, t298524, uint32_t(1)); }))))), Value((y_121831 + 0.05))})}), TX(1864), Value(0.009)}; invoke(t298522, NM(570), SITE(201387), t298523, uint32_t(3)); }); });
(void)({ const Value t298525 = p_121828; ({ const Value t298526[] = {TX(18437), Value(x_121835), Value((y_121831 - 0.05)), Value(0.03), TX(18146)}; invoke(t298525, NM(174), SITE(201388), t298526, uint32_t(5)); }); });
(void)({ Value t298529 = (truthy(yes_121833) ? TX(5016) : TX(265)); double t298530 = ({ double t298527 = (0.77 + (0.1 * num(no_121832))); (t298527 - (0.03 * num(yes_121833))); }); double t298531 = (((y_121831 - 0.05) + d_121834) - (0.04 * num(no_121832))); double t298532 = ((-0.05) + (0.1 * num(no_121832))); f6779(p_121828, t298529, Value(t298530), Value(t298531), Value(t298532), 1.05, ({ Obj* t298528 = object(2); copyInto(t298528, get(G.CUFF_6628, NM(2296), SITE(201389))); t298528->put(NM(370), Value((-1.0))); Value{t298528}; })); });
return undefined;
}
// function 190628
Value w23050(const Call& c) { Globals& G = *now_; (void)c;     Value p_121922 = c[0]; Value w_121923 = c[1]; Value h4_121924 = c[2]; 
(void)({ const Value t298773 = p_121922; ({ const Value t298774[] = {Value((-0.1)), Value((-0.1)), add(w_121923, Value(0.2)), add(h4_121924, Value(0.2)), TX(18485), Value(0.0)}; invoke(t298773, NM(61), SITE(201497), t298774, uint32_t(6)); }); });
{ double i_121925 = 0.0;
for (; (i_121925 < 6.0); (i_121925 = (i_121925 + 1.0))) {
(void)({ const Value t298776 = p_121922; ({ const Value t298777[] = {listed({listed({Value((-0.1)), Value((i_121925 * 0.09))}), listed({add(w_121923, Value(0.1)), Value(((i_121925 * 0.09) + 0.004))})}), TX(18486), Value(0.002)}; invoke(t298776, NM(117), SITE(201498), t298777, uint32_t(3)); }); });
} }
(void)({ const Value t298778 = p_121922; ({ const Value t298779[] = {Value(0.31), Value((num(h4_121924) / 2.0)), Value(function(w23051, "", 1, {}, 2)), Value(0.03)}; invoke(t298778, NM(664), SITE(201499), t298779, uint32_t(4)); }); });
(void)({ const Value t298780 = p_121922; ({ const Value t298781[] = {Value(0.31), Value(((num(h4_121924) / 2.0) + 0.15)), Value(0.008), TX(18206), G.INK22_6575, Value(0.001)}; invoke(t298780, NM(171), SITE(201500), t298781, uint32_t(6)); }); });
return undefined;
}
// function 190709
Value w23067(const Call& c) { Globals& G = *now_; (void)c;     Value p_121980 = c[0]; Value w_121981 = c[1]; Value h4_121982 = c[2]; Value q3_121983 = c[3]; 
(void)({ const Value t298921[] = {p_121980, w_121981, h4_121982, ({ Obj* t298922 = object(4); copyInto(t298922, G.NIGHTFIELD_6617); t298922->put(NM(8), Value(0.62)); t298922->put(NM(152), Value(0.34)); t298922->put(NM(695), Value(0.0)); Value{t298922}; })}; call(G.FAR15_6627, undefined, t298921, uint32_t(4)); });
Value f3_121984 = ({ const Value t298926 = ({ Value t298924; t298924 = ({ const Value t298925 = get(q3_121983, NM(267), SITE(201566)); if (t298925.none()) goto L298923; get(t298925, NM(116), SITE(201567)); }); L298923: t298924; }); truthy(t298926) ? t298926 : Value(object()); });
(void)({ const Value t298927[] = {p_121980, w_121981, Value((num(h4_121982) * 0.5)), TX(18505), TX(18506), Value(110.0), Value(0.2)}; call(G.grass2_6583, undefined, t298927, uint32_t(7)); });
if (truthy(get(f3_121984, NM(100), SITE(201568)))) {
{
(void)({ const Value t298928[] = {p_121980, Value((-0.1)), Value(0.5), Value((num(h4_121982) * 0.34)), Value(object())}; call(G.rail2_6588, undefined, t298928, uint32_t(5)); });
(void)({ const Value t298929 = p_121980; ({ const Value t298930[] = {glue({TX(18507), Value(((num(h4_121982) * 0.34) + 0.34)), TX(18508), Value(((num(h4_121982) * 0.34) + 0.2)), TX(18509), Value(((num(h4_121982) * 0.34) + 0.34)), TX(1826), Value(((num(h4_121982) * 0.34) + 0.64)), TX(18508), Value(((num(h4_121982) * 0.34) + 0.5)), TX(4738), Value(((num(h4_121982) * 0.34) + 0.64)), TX(4007)}), ({ const Value t298931 = p_121980; ({ const Value t298932[] = {Value(0.0), Value(((num(h4_121982) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_121982) * 0.34) + 0.64)), listed({Value(0.0), TX(5023)}), listed({Value(0.45), TX(5024)}), listed({Value(1.0), TX(1829)})}; invoke(t298931, NM(127), SITE(201569), t298932, uint32_t(7)); }); }), G.INK22_6575, Value(0.004)}; invoke(t298929, NM(550), SITE(201570), t298930, uint32_t(4)); }); });
(void)({ const Value t298933[] = {p_121980, Value(1.5), Value(2.1), Value((num(h4_121982) * 0.34)), Value(object())}; call(G.rail2_6588, undefined, t298933, uint32_t(5)); });
}
} else {
{
(void)({ const Value t298934[] = {p_121980, Value((-0.1)), Value(0.4), Value((num(h4_121982) * 0.34)), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6588, undefined, t298934, uint32_t(5)); });
(void)({ const Value t298935 = p_121980; ({ const Value t298936[] = {Value(0.4), Value(((num(h4_121982) * 0.34) + 0.5)), Value(function(w23068, "", 1, {}, 2)), Value((-0.8))}; invoke(t298935, NM(664), SITE(201571), t298936, uint32_t(4)); }); });
(void)({ const Value t298937[] = {p_121980, Value(1.72), Value(2.1), Value((num(h4_121982) * 0.34)), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6588, undefined, t298937, uint32_t(5)); });
}
}
return undefined;
}
// function 191249
Value w23181(const Call& c) { (void)c;     Value q2_122326 = c[0]; 
return element(q2_122326, 1.0);
}
// function 191730
Value w23269(const Call& c) { (void)c;     Value q2_122580 = c[0]; 
return Value((!looseEqual(get(q2_122580, NM(502), SITE(202892)), null) && !truthy(get(q2_122580, NM(143), SITE(202893)))));
}
// live 192344
Value w23374(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122953 = c.fn->held_()[0]; const Value q2_122952 = c.fn->held_()[1]; const double c2_122954 = num(c.fn->held_()[2]); const Value e_122955 = c.fn->held_()[3];  Value p_122957 = c[0]; Value t_122958 = c[1]; 
double g_122959 = (num(t_122958) - 1.2);
if ((g_122959 > 0.0)) {
(void)({ const Value t301371 = listed({listed({Value(9.0), Value(0.0), Value(1.0)}), listed({Value(11.0), Value(0.35), Value(2.0)})}); ({ const Value t301372[] = {Value(function(w23375, "", 1, {Value(g_122959), W9_122953, p_122957}, 2))}; invoke(t301371, NM(21), SITE(203206), t301372, uint32_t(1)); }); });
}
(void)({ const Value t301373[] = {p_122957, Value((-0.1)), W9_122953, Value(0.36), Value(object())}; call(G.rail3_6670, undefined, t301373, uint32_t(5)); });
(void)({ const Value t301374[] = {p_122957, q2_122952, Value(c2_122954), t_122958}; call(G.mine5_6708, undefined, t301374, uint32_t(4)); });
if (truthy(get(q2_122952, NM(2146), SITE(203207)))) {
(void)({ const Value t301375[] = {p_122957, t_122958, Value((num(e_122955) - 0.7)), Value(1.0), Value(6.0), Value(0.4), Value(0.2), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.32), Value(0.3), Value(0.8)}; call(G.smoke5_6537, undefined, t301375, uint32_t(11)); });
}
(void)({ const Value t301376 = p_122957; ({ const Value t301377[] = {add(e_122955, Value(0.75)), Value(0.0), Value(function(w23378, "", 1, {}, 2))}; invoke(t301376, NM(664), SITE(203208), t301377, uint32_t(3)); }); });
(void)({ const Value t301378[] = {p_122957, add(e_122955, Value(0.7)), TX(3154), made(SHAPE(3241), {t_122958, TX(1463), Value(1.0), TX(1074), Value(1.0)}), Value(0.001)}; call(G.man2_6530, undefined, t301378, uint32_t(5)); });
(void)({ const Value t301379[] = {p_122957, add(e_122955, Value(2.0)), TX(3495), made(SHAPE(3091), {t_122958, Value((-1.0)), (less(t_122958, Value(3.5), 0) ? TX(4997) : TX(1237))})}; call(G.man2_6530, undefined, t301379, uint32_t(4)); });
return undefined;
}
// function 193059
Value w23534(const Call& c) { (void)c;   const Value enter2_123273 = c.fn->held_()[0];  Value c2_123276 = c[0]; 
return Value(!equal(c2_123276, enter2_123273));
}
// function 193077
Value w23542(const Call& c) { (void)c;     Value f3_123290 = c[0]; 
return Value(!equal(element(f3_123290, 0.0), TX(3964)));
}
// function 193115
Value w23558(const Call& c) { (void)c;   const Value b_123326 = c.fn->held_()[0];  const Value t302854 = listOf(c[0]); Value v_123327 = element(t302854, 0.0); Value n3_123328 = element(t302854, 1.0); 
return glue({TX(18705), v_123327, TX(5155), (equal(v_123327, b_123326) ? TX(2612) : TX(2)), TX(2980), Value(equal(v_123327, b_123326)), TX(5097), n3_123328, TX(5149)});
}
// steps 193121
Value w23560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_123329 = c[0]; 
Value c2_123330 = ({ const Value t302859 = ({ Value t302856; t302856 = ({ const Value t302857 = get(self, NM(3851), SITE(204731)); const Value t302858 = get(t302857, NM(4433), SITE(204732)); if (t302858.none()) goto L302855; call(t302858, t302857, nullptr, uint32_t(0)); }); L302855: t302856; }); truthy(t302859) ? t302859 : Value(object()); }); Value it_123331 = ({ const Value t302860[] = {get(get(r4_123329, NM(1137), SITE(204733)), NM(495), SITE(204734))}; call(G.ride5_5735, undefined, t302860, uint32_t(1)); }); bool foot8_123332 = equal(get(c2_123330, NM(476), SITE(204735)), Value(2.0)); Value keys4_123333 = get(c2_123330, NM(112), SITE(204736)); Value k_123334 = (truthy(keys4_123333) ? Value(function(w23561, "", 1, {keys4_123333}, 2)) : Value(function(w23562, "", 0, {}, 2))); bool pro2_123335 = equal(get(r4_123329, NM(574), SITE(204737)), TX(3654)); bool shift_123336 = less(get(c2_123330, NM(476), SITE(204738)), Value(0.0), 1); Value live3_123337 = ({ Value t302862; t302862 = get(({ const Value t302864 = ({ Value t302863 = G.LEVELS3_4795; element(t302863, get(r4_123329, NM(702), SITE(204739))); }); if (t302864.none()) goto L302861; get(t302864, NM(76), SITE(204740)); }), NM(1015), SITE(204741)); L302861: t302862; }); Value l_123338 = ({ Arr* t302865 = array(6); spread(t302865, (truthy(live3_123337) ? listed({listed({TX(4878), glue({TX(19028), (equal(get(c2_123330, NM(476), SITE(204742)), Value(2.0)) ? glue({TX(19029), ({ const Value t302866[] = {TX(286)}; call(k_123334, undefined, t302866, uint32_t(1)); }), TX(19030)}) : TX(2))})})}) : Value(array()))); t302865->push(listed({TX(14423), glue({TX(19031), ({ const Value t302867[] = {TX(14423)}; call(k_123334, undefined, t302867, uint32_t(1)); }), TX(19032)})})); spread(t302865, (truthy(get(c2_123330, NM(49), SITE(204744))) ? listed({listed({TX(2004), glue({TX(19033), (foot8_123332 ? glue({TX(19034), ({ const Value t302868[] = {TX(286)}; call(k_123334, undefined, t302868, uint32_t(1)); }), TX(19035)}) : glue({TX(19036), ({ const Value t302869[] = {TX(5115)}; call(k_123334, undefined, t302869, uint32_t(1)); }), TX(19037)})), (equal(get(c2_123330, NM(1574), SITE(204743)), Value(2.0)) ? glue({TX(19038), it_123331, TX(19039)}) : glue({TX(19040), (equal(it_123331, TX(772)) ? TX(13900) : TX(11814)), TX(2883)}))})})}) : Value(array()))); t302865->push(listed({TX(60), glue({TX(19041), ({ const Value t302870[] = {TX(5217)}; call(k_123334, undefined, t302870, uint32_t(1)); }), TX(19042), ({ const Value t302871[] = {TX(5115)}; call(k_123334, undefined, t302871, uint32_t(1)); }), TX(19043), it_123331, TX(67), (truthy(get(c2_123330, NM(49), SITE(204745))) ? TX(19044) : TX(19045)), TX(19046), (foot8_123332 ? (truthy(get(c2_123330, NM(49), SITE(204746))) ? TX(19047) : glue({TX(19048), ({ const Value t302872[] = {TX(286)}; call(k_123334, undefined, t302872, uint32_t(1)); }), TX(19049)})) : TX(2))})})); t302865->push(listed({TX(2896), glue({TX(19050), (pro2_123335 ? TX(19051) : TX(19052)), TX(19053), (foot8_123332 ? glue({TX(19054)}) : TX(2))})})); t302865->push(listed({TX(2645), glue({(shift_123336 ? glue({TX(19055), ({ const Value t302873[] = {TX(286)}; call(k_123334, undefined, t302873, uint32_t(1)); }), TX(19056), (foot8_123332 ? TX(19057) : TX(2)), TX(3038)}) : TX(2)), TX(19058), (!truthy(({ const Value t302874[] = {get(r4_123329, NM(702), SITE(204747))}; call(G.stopsFor_4798, undefined, t302874, uint32_t(1)); })) ? TX(2) : glue({TX(19059), it_123331, TX(19060)})), TX(2883)})})); Value{t302865}; });
return glue({TX(19061), ({ const Value t302877 = ({ const Value t302875 = l_123338; ({ const Value t302876[] = {Value(function(w23563, "", 1, {keys4_123333, c2_123330, Value(shift_123336), self}, 2))}; invoke(t302875, NM(16), SITE(204748), t302876, uint32_t(1)); }); }); ({ const Value t302878[] = {TX(2)}; invoke(t302877, NM(17), SITE(204749), t302878, uint32_t(1)); }); }), TX(2848)});
}
// function 193169
Value w23587(const Call& c) { Globals& G = *now_; (void)c;     const Value t303017 = listOf(c[0]); Value a2_123401 = element(t303017, 0.0); Value b_123402 = element(t303017, 1.0); 
return glue({TX(18725), (equal(a2_123401, TX(16491)) ? TX(1083) : TX(2)), TX(19106), ({ const Value t303018[] = {a2_123401}; call(G.h3_6722, undefined, t303018, uint32_t(1)); }), TX(19107), ({ const Value t303019[] = {b_123402}; call(G.h3_6722, undefined, t303019, uint32_t(1)); }), TX(2856)});
}
// function 193283
Value w23628(const Call& c) { (void)c;     const Value t303347 = listOf(c[0]); Value w_123480 = element(t303347, 0.0); 
return w_123480;
}
// garageCars 193318
Value w23640(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t303393 = array(2); spread(t303393, G.cars5_6741); spread(t303393, ({ const Value t303394[] = {({ const Value t303395 = call(G.built2_6742, undefined, nullptr, uint32_t(0)); ({ const Value t303396[] = {Value(function(w23641, "", 1, {}, 2))}; invoke(t303395, NM(16), SITE(205251), t303396, uint32_t(1)); }); })}; construct(global(NM(306), SITE(205252)), t303394, uint32_t(1)); })); Value{t303393}; });
}
// function 193397
Value w23643(const Call& c) { Globals& G = *now_; (void)c;     Value o_123504 = c[0]; 
if (!looseEqual(get(o_123504, NM(2659), SITE(205255)), null)) {
{
(void)({ const Value t303400 = o_123504; Value t303399 = get(t303400, NM(1077), SITE(205256)); if (t303399.none()) { t303399 = get(o_123504, NM(2659), SITE(205258)); set(t303400, NM(1077), t303399, SITE(205257)); } t303399; });
(void)eraseName(o_123504, NM(2659));
}
}
return ({ Obj* t303401 = object(2); copyInto(t303401, G.DISPLAY_6760); copyInto(t303401, o_123504); Value{t303401}; });
}
// off2 194725
Value w23776(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host4_6744, NM(219), SITE(206213)), NM(2532), SITE(206214)), Value(0.0), 1) && !less(get(get(G.host4_6744, NM(219), SITE(206215)), NM(2000), SITE(206216)), Value(0.0), 2)));
}
// gearAuto 194814
Value w23798(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t304464 = !less(get(get(G.host4_6744, NM(219), SITE(206292)), NM(38), SITE(206293)), Value(0.0), 1); !t304464 ? Value(t304464) : get(G.S43_6763, NM(1904), SITE(206294)); }))) {
return call(G.down4_6933, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t304465 = true; set(G.S43_6763, NM(1877), Value(t304465), SITE(206295)); t304465; });
(void)({ const Value t304466 = G.host4_6744; ({ const Value t304467[] = {TX(5200), made(SHAPE(119), {Value((less(get(get(G.host4_6744, NM(219), SITE(206296)), NM(38), SITE(206297)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t304466, NM(2528), SITE(206298), t304467, uint32_t(2)); }); });
return undefined;
}
// togThree 195090
Value w23836(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S43_6763, NM(603), SITE(206515)), TX(3062)) && !equal(get(G.S43_6763, NM(603), SITE(206516)), TX(52)))) {
return undefined;
}
if (truthy(get(G.tour_7081, NM(2529), SITE(206517)))) {
return ({ const Value t304693[] = {TX(19283), TX(2), Value(2000.0)}; call(G.say4_8459, undefined, t304693, uint32_t(3)); });
}
if (truthy(({ const bool t304694 = equal(get(G.S43_6763, NM(603), SITE(206518)), TX(3062)); !t304694 ? Value(t304694) : call(G.stands4_6873, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6881, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t304695 = G.tour_7081; ({ const Value t304696[] = {Value(!truthy(get(G.tour_7081, NM(1849), SITE(206519))))}; invoke(t304695, NM(1090), SITE(206520), t304696, uint32_t(1)); }); });
(void)f6866();
return undefined;
}
// function 195405
Value w23939(const Call& c) { Globals& G = *now_; (void)c;     Value k_123891 = c[0]; 
return ({ const Value t305229 = G.U_21; ({ const Value t305230[] = {k_123891}; invoke(t305229, NM(91), SITE(206987), t305230, uint32_t(1)); }); });
}
// hereFirst 196215
Value w24101(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_124058 = get(get(G.tour_7081, NM(76), SITE(207707)), NM(104), SITE(207708));
if (truthy(({ const Value t306111 = ({ const Value t306109 = ({ const Value t306108 = ({ const Value t306107 = ({ const Value t306106 = get(G.S43_6763, NM(680), SITE(207709)); truthy(t306106) ? t306106 : get(G.tour_7081, NM(2529), SITE(207710)); }); truthy(t306107) ? t306107 : get(G.tour_7081, NM(715), SITE(207711)); }); truthy(t306108) ? t306108 : get(G.evening2_6998, NM(760), SITE(207712)); }); truthy(t306109) ? t306109 : Value(equal(get(G.pick6_7091, NM(123), SITE(207713)), n3_124058)); }); truthy(t306111) ? t306111 : Value(!truthy(lengthOf(({ const Value t306110[] = {n3_124058}; call(G.coursesIn_7094, undefined, t306110, uint32_t(1)); }), SITE(207714)))); }))) {
return undefined;
}
(void)({ Value t306114 = G.pick6_7091; ({ const Value t306113 = ({ const Value t306112 = n3_124058; set(G.pick6_7091, NM(104), t306112, SITE(207715)); t306112; }); set(t306114, NM(123), t306113, SITE(207716)); t306113; }); });
(void)call(G.keepPick_7092, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196221
Value w24103(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124059 = c.fn->held_()[0];  Value c2_124060 = c[0]; 
return Value(({ Value t306117 = get(c2_124060, NM(104), SITE(207718)); equal(t306117, get(element(G.LANDS2_4129, n3_124059), NM(80), SITE(207719))); }));
}
// safely 197470
Value w24241(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124232 = c[0]; 
{ try {
(void)call(f3_124232, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t306858) { (void)t306858; Value e_124233 = t306858.v;
(void)({ const Value t306859 = G.report_247; ({ const Value t306860[] = {TX(19820), ({ const Value t306861 = get(e_124233, NM(1612), SITE(208318)); truthy(t306861) ? t306861 : e_124233; })}; invoke(t306859, NM(2818), SITE(208319), t306860, uint32_t(2)); }); });
if (!truthy(({ const Value t306862 = G.told4_7189; ({ const Value t306863[] = {get(e_124233, NM(2817), SITE(208320))}; invoke(t306862, NM(84), SITE(208321), t306863, uint32_t(1)); }); }))) {
{
(void)({ const Value t306864 = G.told4_7189; ({ const Value t306865[] = {get(e_124233, NM(2817), SITE(208322))}; invoke(t306864, NM(307), SITE(208323), t306865, uint32_t(1)); }); });
(void)({ const Value t306866 = global(NM(2498), SITE(208324)); ({ const Value t306867[] = {({ const Value t306868 = get(e_124233, NM(1612), SITE(208325)); truthy(t306868) ? t306868 : e_124233; })}; invoke(t306866, NM(2819), SITE(208326), t306867, uint32_t(1)); }); });
}
}
for (Walk t306869(listed({G.tour_7081, G.strip5_6755, G.stage_6756})); t306869.next();) { Value q2_124234 = t306869.now();
{ double i_124235 = 0.0;
for (; (i_124235 < 40.0); (i_124235 = (i_124235 + 1.0))) {
(void)({ Value t306872; t306872 = ({ const Value t306874 = ({ const Value t306873 = get(q2_124234, NM(103), SITE(208327)); if (t306873.none()) goto L306871; get(t306873, NM(7), SITE(208328)); }); if (t306874.none()) goto L306871; const Value t306875 = get(t306874, NM(40), SITE(208329)); if (t306875.none()) goto L306871; call(t306875, t306874, nullptr, uint32_t(0)); }); L306871: t306872; });
} }
}
} }
return undefined;
}
// headNow 197864
Value w24274(const Call& c) { Globals& G = *now_; (void)c;      
Value r4_124265 = call(G.friend_5177, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t306987 = r4_124265; !truthy(t306987) ? t306987 : get(r4_124265, NM(1764), SITE(208473)); })) ? glue({({ const Value t306986[] = {Value(std::fabs(num(get(r4_124265, NM(1764), SITE(208470)))))}; call(G.f2_6803, undefined, t306986, uint32_t(1)); }), TX(19824), (less(get(r4_124265, NM(1764), SITE(208472)), Value(0.0), 1) ? get(r4_124265, NM(2029), SITE(208471)) : TX(3154))}) : TX(2));
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)w106, "traffic.js:56 function"},
{(const void*)f132, "traffic.js:438 stripes"},
{(const void*)w542, "germanyview.js:107 function"},
{(const void*)f576, "pumproofs.js:48 wordOf"},
{(const void*)w701, "road.js:134 function"},
{(const void*)w743, "road.js:23 function"},
{(const void*)f759, "road.js:37 beach4"},
{(const void*)f785, "road.js:177 height"}, {(const void*)w785, "road.js:177 height"},
{(const void*)w969, "figure.js:205 carton"},
{(const void*)w989, "figure.js:208 gascan"},
{(const void*)w1018, "figure.js:212 hammer"},
{(const void*)f1121, "wildkin.js:31 monkey"},
{(const void*)w1228, "roadstop.js:20 function"},
{(const void*)w1253, "roadstop.js:53 function"},
{(const void*)w1290, "restplace.js:44 function"},
{(const void*)g1322, "stationlocal.js:14 hop"}, {(const void*)w1322, "stationlocal.js:14 hop"},
{(const void*)g1373, "stationlocal.js:76 function"}, {(const void*)w1373, "stationlocal.js:76 function"},
{(const void*)g1558, "stationwild.js:26 function"}, {(const void*)w1558, "stationwild.js:26 function"},
{(const void*)g1734, "stationrest.js:71 function"}, {(const void*)w1734, "stationrest.js:71 function"},
{(const void*)w1947, "roadherd.js:76 tone"},
{(const void*)f1986, "clouds.js:225 still13"},
{(const void*)w2091, "roadcut.js:46 function"},
{(const void*)f2140, "roadpaint.js:48 e1"}, {(const void*)w2140, "roadpaint.js:48 e1"},
{(const void*)f2177, "roadpaint.js:75 done2"},
{(const void*)f2262, "roadview.js:247 clouds2"},
{(const void*)w2310, "roadview.js:406 function"},
{(const void*)f2342, "roadview.js:471 shimmer"},
{(const void*)f2419, "roadview.js:589 lit8"}, {(const void*)w2419, "roadview.js:589 lit8"},
{(const void*)f2443, "roadview.js:635 field5"}, {(const void*)w2443, "roadview.js:635 field5"},
{(const void*)f2444, "roadview.js:642 pt"},
{(const void*)f2483, "roadview.js:740 strip6"},
{(const void*)f2526, "roadview.js:813 ride6"}, {(const void*)w2526, "roadview.js:813 ride6"},
{(const void*)w2673, "roadview.js:720 function"},
{(const void*)w2687, "roadview.js:845 function"},
{(const void*)w2706, "roadview.js:945 function"},
{(const void*)f2774, "nevadaview.js:106 relief"},
{(const void*)w2875, "nevadaland.js:130 function"},
{(const void*)f3101, "asiaview.js:154 strip6"},
{(const void*)f3259, "asiabazaar.js:44 r4"},
{(const void*)f3268, "floridaview.js:83 oldbridge"},
{(const void*)f3299, "floridaview.js:316 r4"}, {(const void*)w3299, "floridaview.js:316 r4"},
{(const void*)w3416, "mooncity.js:28 function"},
{(const void*)w3467, "mooncity.js:106 function"},
{(const void*)f3547, "mooncity.js:181 ripples"},
{(const void*)w3652, "moonlockview.js:89 function"},
{(const void*)f3658, "moonlockview.js:95 kerb"},
{(const void*)f3682, "moonrest.js:12 lockhouse"}, {(const void*)w3682, "moonrest.js:12 lockhouse"},
{(const void*)f3748, "japankit.js:126 y"},
{(const void*)f3853, "japantokyo.js:161 r4"},
{(const void*)f3869, "japantokyo.js:174 wall6"}, {(const void*)w3869, "japantokyo.js:174 wall6"},
{(const void*)w3909, "japantokyo.js:233 function"},
{(const void*)f3965, "japansights.js:66 cardealer"}, {(const void*)w3965, "japansights.js:66 cardealer"},
{(const void*)f3985, "japanplaces.js:6 f3"},
{(const void*)w3993, "japanplaces.js:11 function"},
{(const void*)f4044, "coarse.js:53 r4"},
{(const void*)f4086, "bridges.js:37 brookAt"},
{(const void*)w4156, "earth.js:84 function"},
{(const void*)f4193, "earth.js:126 to2"},
{(const void*)f4211, "gorge.js:41 r4"}, {(const void*)w4211, "gorge.js:41 r4"},
{(const void*)w4243, "stand.js:10 function"},
{(const void*)w4247, "stand.js:13 function"},
{(const void*)f4272, "sown.js:37 block5"},
{(const void*)f4395, "borewall.js:11 wx"},
{(const void*)w4450, "sites.js:312 function"},
{(const void*)w4529, "canyon.js:30 function"},
{(const void*)w4586, "form3.js:68 function"},
{(const void*)w4602, "form3.js:89 function"},
{(const void*)w4642, "form3.js:158 function"},
{(const void*)w4811, "cast.js:50 function"},
{(const void*)w4821, "meet.js:10 z"},
{(const void*)w4824, "meet.js:10 blind"},
{(const void*)f4843, "meet.js:67 handmade"},
{(const void*)f4845, "meet.js:68 y"},
{(const void*)f4852, "meet.js:18 face7"},
{(const void*)f4938, "tokyo.js:24 mast4"},
{(const void*)w4956, "skyline.js:14 function"},
{(const void*)f5004, "skin.js:10 find2"},
{(const void*)w5011, "skin.js:15 function"},
{(const void*)f5145, "solid.js:74 X"},
{(const void*)f5253, "solid.js:155 top3"},
{(const void*)w5519, "board.js:140 function"},
{(const void*)f5529, "hello.js:108 sprite"},
{(const void*)f5589, "builder.js:129 asking2"},
{(const void*)f5615, "builder.js:34 start3"},
{(const void*)w5640, "builder.js:56 dream"},
{(const void*)w5781, "career.js:285 function"},
{(const void*)f5845, "career.js:469 mk"},
{(const void*)f5864, "career.js:677 eventInfo"},
{(const void*)f5872, "career.js:699 mayEnter"},
{(const void*)f5895, "career.js:743 usual2"},
{(const void*)w5917, "career.js:805 function"},
{(const void*)f5961, "career.js:910 car3"}, {(const void*)w5961, "career.js:910 car3"},
{(const void*)w6033, "shoprudy.js:25 function"},
{(const void*)f6087, "shopcar.js:53 lift3"},
{(const void*)w6164, "shopollie.js:66 function"},
{(const void*)w6188, "shopollie.js:91 function"},
{(const void*)w6228, "shopdrive.js:33 function"},
{(const void*)w6313, "shophome.js:66 function"},
{(const void*)w6364, "shopshed.js:130 function"},
{(const void*)w6374, "shopshed.js:138 function"},
{(const void*)f6612, "shopacts.js:101 fit3"}, {(const void*)w6612, "shopacts.js:101 fit3"},
{(const void*)f6658, "shopvoice.js:21 at19"},
{(const void*)w6692, "shopdeal.js:91 function"},
{(const void*)f6746, "shopbig.js:54 y"},
{(const void*)w6760, "shopfilm.js:51 function"},
{(const void*)f6773, "storynear.js:70 far8"},
{(const void*)w6911, "main.js:802 function"},
{(const void*)w6985, "draw.js:91 function"},
{(const void*)w7023, "draw.js:189 few"},
{(const void*)w7102, "draw.js:292 function"},
{(const void*)w7318, "dials2.js:411 function"},
{(const void*)w7548, "dials.js:398 back"},
{(const void*)w7584, "dials.js:428 function"},
{(const void*)w7653, "dials.js:593 function"},
{(const void*)w7668, "clocks.js:8 function"},
{(const void*)w7737, "clocks.js:220 function"},
{(const void*)w7896, "roadshape.js:71 soilOf"},
{(const void*)w7910, "motion.js:41 reset"},
{(const void*)w8029, "threewheel.js:14 rod"},
{(const void*)w8065, "threewheel.js:65 function"},
{(const void*)w8107, "traffic.js:93 over"},
{(const void*)w8140, "traffic.js:160 bigear"},
{(const void*)w8234, "traffic.js:324 back"},
{(const void*)w8251, "traffic.js:362 first"},
{(const void*)w8412, "traffic.js:645 lid"},
{(const void*)w8519, "v12.js:15 rear"},
{(const void*)w8579, "bones.js:47 function"},
{(const void*)w8618, "carvents.js:39 ventsOf"},
{(const void*)w8638, "carart.js:1429 closePath"},
{(const void*)w8643, "carart.js:1445 VISOR2"},
{(const void*)w8742, "young.js:261 bonnet"},
{(const void*)w8747, "young.js:317 bonnet"},
{(const void*)w8817, "bikes.js:97 function"},
{(const void*)w8851, "street.js:13 under2"},
{(const void*)w8883, "street.js:305 dash"},
{(const void*)w8925, "icons.js:15 side3"},
{(const void*)w8992, "tells.js:5 cell"},
{(const void*)w9036, "cars3.js:300 front"},
{(const void*)w9058, "cars2.js:59 bonnet"},
{(const void*)w9077, "cars2.js:203 draw"},
{(const void*)w9142, "hoods.js:27 jets"},
{(const void*)w9188, "hoods.js:91 draw"},
{(const void*)w9251, "room.js:52 ln"},
{(const void*)w9253, "room.js:60 sail"},
{(const void*)w9399, "built.js:11 lookOf"},
{(const void*)w9417, "form.js:37 beginPath"},
{(const void*)w9512, "trains.js:6 n"},
{(const void*)w9620, "germanyview.js:89 function"},
{(const void*)w9642, "germanchurches.js:9 apse"},
{(const void*)w9657, "germanchurches.js:38 draw"},
{(const void*)w9744, "pumproofs.js:28 far"},
{(const void*)w9822, "germanystation.js:86 shop"},
{(const void*)w9855, "alpsview.js:44 function"},
{(const void*)w9893, "alpsview.js:86 function"},
{(const void*)w9908, "alpsview.js:131 ibex"},
{(const void*)w9963, "germanysights.js:18 winding"},
{(const void*)w9975, "germanysights.js:62 spires"},
{(const void*)w10036, "germanysights.js:175 function"},
{(const void*)w10132, "germanyregions.js:7 day"},
{(const void*)w10162, "germanylittles.js:18 kiosk"},
{(const void*)w10283, "roadfine.js:7 line4"},
{(const void*)w10295, "roadfine.js:45 function"},
{(const void*)w10335, "roadcars.js:82 bikes"},
{(const void*)w10466, "roadclose.js:77 back"},
{(const void*)w10678, "traffic.js:80 aside"},
{(const void*)w10687, "traffic.js:101 near15"},
{(const void*)w10719, "traffic.js:244 function"},
{(const void*)w10739, "roadlamps.js:13 deckOn"},
{(const void*)w10764, "roadage.js:57 look"},
{(const void*)w10770, "roadage.js:69 lane"},
{(const void*)w10847, "roadage.js:170 loose"},
{(const void*)w10921, "figure.js:69 cheer"},
{(const void*)w10993, "fauna.js:10 function"},
{(const void*)w11160, "stationroom.js:24 function"},
{(const void*)g11168, "stationroom.js:37 sit"}, {(const void*)w11168, "stationroom.js:37 sit"},
{(const void*)w11200, "stationkinds.js:64 kiosk"},
{(const void*)w11278, "roadstop.js:165 function"},
{(const void*)w11331, "stationlocal.js:36 function"},
{(const void*)g11379, "stationplays.js:83 function"}, {(const void*)w11379, "stationplays.js:83 function"},
{(const void*)w11492, "stationlife.js:72 now"},
{(const void*)w11624, "stationlife.js:222 alone"},
{(const void*)w11676, "stationlife.js:263 bin"},
{(const void*)f11756, "roadherd.js:50 near15"},
{(const void*)w11788, "shopthings.js:1 bottles"},
{(const void*)w11935, "clouds.js:157 make6"},
{(const void*)w11992, "weather.js:198 h4"},
{(const void*)w12038, "wild.js:69 parasol"},
{(const void*)w12199, "shopthings.js:69 engineSize"},
{(const void*)w12213, "shopthings.js:97 bottles"},
{(const void*)w12321, "outside.js:10 function"},
{(const void*)w12493, "roadview.js:147 spiky"},
{(const void*)w12496, "roadview.js:149 scrub"},
{(const void*)w12528, "alpssights.js:8 wake3"},
{(const void*)f12631, "alpsvillage.js:67 X"},
{(const void*)w12945, "nevadaview.js:282 function"},
{(const void*)w12949, "nevadaview.js:286 mailboxes"},
{(const void*)w12981, "nevadaview.js:352 roof"},
{(const void*)w13048, "nevadaland.js:147 function"},
{(const void*)w13055, "nevadaland.js:181 function"},
{(const void*)w13065, "nevadaregions.js:8 only2"},
{(const void*)w13119, "nevadasights.js:15 function"},
{(const void*)w13148, "nevadasights.js:47 natbridge"},
{(const void*)w13218, "nevadasights.js:128 controltower"},
{(const void*)f13244, "nevadasights.js:155 bale"},
{(const void*)w13252, "nevadasights.js:161 farmhouse"},
{(const void*)w13302, "nevadalittles.js:62 weaver"},
{(const void*)w13307, "nevadalittles.js:64 canyonwalk"},
{(const void*)w13455, "nevadacity.js:88 rimpoint"},
{(const void*)w13461, "nevadacity.js:101 function"},
{(const void*)w13546, "africaplants.js:35 gum"},
{(const void*)w13586, "africalittles.js:31 zebras"},
{(const void*)w13703, "africaview.js:30 function"},
{(const void*)w13783, "stalls.js:15 function"},
{(const void*)w13808, "africamarket.js:5 function"},
{(const void*)w13867, "africamarket.js:58 along"},
{(const void*)w13911, "asiaview.js:47 inside7"},
{(const void*)w13994, "asiaview.js:300 sampans"},
{(const void*)w14009, "asiaview.js:330 bigmarket"},
{(const void*)w14035, "asiaview.js:366 monks"},
{(const void*)w14489, "asia.js:54 species"},
{(const void*)w14596, "floridaview.js:188 spiraltower"},
{(const void*)w14685, "floridaview.js:292 roosters"},
{(const void*)w14705, "floridaplaces.js:7 P04"},
{(const void*)w14745, "floridaplaces.js:154 newstower"},
{(const void*)w14791, "floridaplaces.js:204 oakcamp"},
{(const void*)w14819, "floridaplaces.js:224 function"},
{(const void*)w14937, "florida.js:36 function"},
{(const void*)f15098, "moontown.js:36 r4"},
{(const void*)w15139, "moontown.js:81 wash"},
{(const void*)w15203, "mooncity.js:43 haze"},
{(const void*)f15221, "mooncity.js:127 P15"}, {(const void*)w15221, "mooncity.js:127 P15"},
{(const void*)w15291, "moonlockview.js:73 quad"},
{(const void*)w15304, "moonlockview.js:123 paint"},
{(const void*)w15332, "moonsights.js:54 beaconmast"},
{(const void*)f15390, "dreamview.js:95 f3"}, {(const void*)w15390, "dreamview.js:95 f3"},
{(const void*)w15400, "dreamview.js:111 massdriver"},
{(const void*)w15448, "dream.js:6 S18"},
{(const void*)w15470, "japankit.js:15 higan"},
{(const void*)w15504, "japankit.js:66 function"},
{(const void*)w15505, "japankit.js:71 chigi"},
{(const void*)w15540, "japankit.js:116 grow2"},
{(const void*)f15567, "japantokyo.js:26 r4"},
{(const void*)w15586, "japantokyo.js:154 rail"},
{(const void*)w15685, "japanplaces.js:64 squidboats"},
{(const void*)f15710, "japanplaces.js:85 g"},
{(const void*)w15845, "japanlittles.js:141 cyclists"},
{(const void*)w16038, "bridges.js:7 near8"},
{(const void*)w16044, "earth.js:8 dim5"},
{(const void*)f16098, "roofs.js:38 peak3"},
{(const void*)w16164, "rails.js:18 closer"},
{(const void*)f16173, "rails.js:28 frost"},
{(const void*)w16186, "rails.js:55 constructor"},
{(const void*)w16251, "sites.js:55 truck"},
{(const void*)f16338, "sites.js:165 P15"},
{(const void*)w16413, "stop.js:16 box"},
{(const void*)w16426, "backs.js:12 japan"},
{(const void*)w16507, "moon.js:66 field"},
{(const void*)f16583, "moon.js:130 sub3"},
{(const void*)f16589, "moon.js:130 at19"},
{(const void*)w16668, "moon.js:163 pools"},
{(const void*)w16709, "moon.js:214 function"},
{(const void*)w16880, "skyline.js:10 function"},
{(const void*)w16924, "scene.js:67 wander"},
{(const void*)w17068, "scene.js:242 function"},
{(const void*)f17095, "scene.js:277 q42"},
{(const void*)w17218, "scene.js:431 back3"},
{(const void*)w17358, "out.js:22 function"},
{(const void*)f17419, "maker.js:31 id"},
{(const void*)w17423, "maker.js:38 car"},
{(const void*)w17491, "moonview.js:5 function"},
{(const void*)f17517, "moonview.js:60 one11"},
{(const void*)w17722, "view.js:80 function"},
{(const void*)w17750, "view.js:133 gleam"},
{(const void*)w17843, "glass.js:21 step"},
{(const void*)w17858, "glass.js:86 function"},
{(const void*)w17950, "scene.js:250 call2"},
{(const void*)w18162, "strip.js:15 event"},
{(const void*)w18190, "strip.js:89 function"},
{(const void*)w18304, "garage.js:85 function"},
{(const void*)w18378, "wheel.js:63 missed"},
{(const void*)w18460, "evening.js:16 function"},
{(const void*)w18530, "crowd.js:143 crashed"},
{(const void*)w18603, "crowd.js:302 mix"},
{(const void*)w18666, "surroundlife.js:66 function"},
{(const void*)w18757, "surroundlife.js:162 function"},
{(const void*)w18812, "surroundlife.js:208 function"},
{(const void*)w18882, "surround.js:82 function"},
{(const void*)w18944, "surround.js:148 function"},
{(const void*)w18957, "surround.js:161 function"},
{(const void*)w18981, "surround.js:176 constructor"},
{(const void*)w19135, "station.js:160 chain"},
{(const void*)w19140, "station.js:172 toEar"},
{(const void*)w19154, "station.js:207 function"},
{(const void*)w19173, "station.js:240 function"},
{(const void*)g19192, "radio.js:47 play"}, {(const void*)w19192, "radio.js:47 play"},
{(const void*)w19285, "announcer.js:104 function"},
{(const void*)w19358, "stage.js:120 function"},
{(const void*)w19463, "venue.js:128 function"},
{(const void*)w19575, "echo.js:8 deep3"},
{(const void*)w19624, "reins.js:8 function"},
{(const void*)w19674, "tour.js:5 function"},
{(const void*)f19805, "tour.js:292 need3"},
{(const void*)w19827, "tilt.js:11 reset"},
{(const void*)w19942, "pad.js:73 function"},
{(const void*)w20010, "heat.js:43 stand"},
{(const void*)w20149, "story.js:223 none"},
{(const void*)w20198, "story.js:300 tease"},
{(const void*)w20298, "story.js:479 function"},
{(const void*)w20304, "story.js:487 function"},
{(const void*)w20454, "career.js:302 hornsFor"},
{(const void*)w20457, "career.js:314 feelAt"},
{(const void*)w20537, "career.js:491 b"},
{(const void*)w20654, "career.js:588 drove"},
{(const void*)w20793, "career.js:973 function"},
{(const void*)w21019, "shoprudy.js:1 planks"},
{(const void*)w21064, "shoprudy.js:73 function"},
{(const void*)w21086, "shopcar.js:33 function"},
{(const void*)w21102, "shopmarta.js:34 function"},
{(const void*)w21178, "shopunder.js:4 S24"},
{(const void*)w21200, "shopollie.js:31 kettle"},
{(const void*)w21230, "shopollie.js:85 function"},
{(const void*)w21238, "shopollie.js:102 function"},
{(const void*)w21315, "shopollie.js:182 at"},
{(const void*)w21321, "shopollie.js:183 function"},
{(const void*)w21362, "shophome.js:1 idle"},
{(const void*)w21378, "shopdrive.js:1 key"},
{(const void*)w21429, "shophome.js:5 function"},
{(const void*)w21550, "shophome.js:140 at"},
{(const void*)f21625, "shopshed.js:88 tyre3"},
{(const void*)w21719, "shopacts.js:169 function"},
{(const void*)w21742, "shoplife.js:20 function"},
{(const void*)w21751, "shoplife.js:23 function"},
{(const void*)w21752, "shoplife.js:23 function"},
{(const void*)w21794, "shoplife.js:35 function"},
{(const void*)w21915, "shopsound.js:33 function"},
{(const void*)w21916, "shopsound.js:33 function"},
{(const void*)w21996, "shop.js:73 function"},
{(const void*)w22029, "shop.js:107 function"},
{(const void*)w22107, "shopdeal.js:43 back"},
{(const void*)w22112, "shopdeal.js:48 function"},
{(const void*)w22140, "shopdeal.js:105 function"},
{(const void*)w22219, "firstplaces.js:16 wet6"},
{(const void*)w22361, "firstevening.js:128 function"},
{(const void*)w22372, "firstevening.js:147 calendar"},
{(const void*)w22408, "firstevening.js:181 function"},
{(const void*)w22414, "firstevening.js:186 sheet10"},
{(const void*)w22438, "tin.js:42 still"},
{(const void*)w22466, "tin.js:87 function"},
{(const void*)w22488, "tin.js:115 held"},
{(const void*)w22555, "weekcard.js:51 bar3"},
{(const void*)w22592, "weekcard.js:95 function"},
{(const void*)w22623, "weekcard.js:115 back"},
{(const void*)w22659, "weekcard.js:138 function"},
{(const void*)w22702, "weekcard.js:170 function"},
{(const void*)w22711, "weekcard.js:175 function"},
{(const void*)w22823, "storyart.js:68 back"},
{(const void*)w22861, "storyart.js:95 tape"},
{(const void*)w22961, "storyart.js:141 dusk"},
{(const void*)w23016, "storyart.js:178 hushed"},
{(const void*)w23021, "storyart.js:180 live"},
{(const void*)w23050, "storyart.js:190 function"},
{(const void*)w23067, "storyart.js:196 function"},
{(const void*)w23181, "storyart.js:247 function"},
{(const void*)w23269, "roadpages.js:55 function"},
{(const void*)w23374, "roadcards.js:103 live"},
{(const void*)w23534, "careerview.js:206 function"},
{(const void*)w23542, "careerview.js:210 function"},
{(const void*)w23558, "careerview.js:226 function"},
{(const void*)w23560, "careerview.js:229 steps"},
{(const void*)w23587, "careerview.js:263 function"},
{(const void*)w23628, "storyvoice.js:23 function"},
{(const void*)w23640, "main.js:21 garageCars"},
{(const void*)w23643, "main.js:34 function"},
{(const void*)w23776, "main.js:300 off2"},
{(const void*)w23798, "main.js:310 gearAuto"},
{(const void*)w23836, "main.js:347 togThree"},
{(const void*)w23939, "main.js:434 function"},
{(const void*)w24101, "main.js:561 hereFirst"},
{(const void*)w24103, "main.js:561 function"},
{(const void*)w24241, "main.js:780 safely"},
{(const void*)w24274, "main.js:836 headNow"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
