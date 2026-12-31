#include "game.hpp"
// put7 9808
Value f30(Value every2_7730, double from3_7731, Value sides3_7732, Value what_7733, double a2_7724, Value t_7723, double len2_7728, double b_7725, Value l_7727) { 
if (!truthy(every2_7730)) {
return undefined;
}
{ double n3_7734 = Jmax(0.0, std::floor((((a2_7724 - num(get(t_7723, NM(78), SITE(251)))) - from3_7731) / num(every2_7730))));
for (; ((from3_7731 + (n3_7734 * num(every2_7730))) < (len2_7728 - 14.0)); (n3_7734 = (n3_7734 + 1.0))) {
{
Value X_7735 = ({ Value t353 = add(get(t_7723, NM(78), SITE(252)), Value(from3_7731)); add(t353, Value((n3_7734 * num(every2_7730)))); });
if (less(X_7735, Value(b_7725), 3)) {
break;
}
if ((less(X_7735, Value(a2_7724), 0) || less(X_7735, add(get(t_7723, NM(78), SITE(253)), Value(14.0)), 0))) {
continue;
}
for (Walk t354(sides3_7732); t354.next();) { Value side7_7736 = t354.now();
if (!truthy(({ const Value t355 = l_7727; ({ const Value t356[] = {Value(function(w31, "", 1, {side7_7736, X_7735}, 2))}; invoke(t355, NM(56), SITE(254), t356, uint32_t(1)); }); }))) {
(void)({ const Value t357 = l_7727; ({ const Value t358[] = {made(SHAPE(2), {X_7735, side7_7736, what_7733})}; invoke(t357, NM(2), SITE(255), t358, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 20377
Value w426(const Call& c) { (void)c;   const Value key7_10525 = c.fn->held_()[0];  Value q2_10527 = c[0]; 
return Value(equal(f423(element(q2_10527, 0.0)), key7_10525));
}
// ok2 20385
Value f429(Value q2_10537, Value p_10535) { 
return ({ const Value t5443 = p_10535; ({ const Value t5444[] = {Value(function(w430, "", 1, {q2_10537}, 2))}; invoke(t5443, NM(330), SITE(3489), t5444, uint32_t(1)); }); });
}
Value w429(const Call& c) { (void)c; const Value p_10535 = c.fn->held_()[0]; return Value(f429(c[0], p_10535)); }
// end0 20791
Value f441(Value c2_10561, Box* land2_10030, Box* REG_10031, Box* seed2_10028) { Globals& G = *now_; 
return ({ const Value t5472 = c2_10561; Value t5471 = get(t5472, NM(531), SITE(3521)); if (!truthy(t5471)) { t5471 = ({ const Value t5473[] = {land2_10030->v, element(REG_10031->v, get(c2_10561, NM(119), SITE(3523))), f440(c2_10561, REG_10031, seed2_10028)}; call(G.usual_282, undefined, t5473, uint32_t(3)); }); set(t5472, NM(531), t5471, SITE(3522)); } t5471; });
}
// ROUND2 21445
Value f503(double s2_10969, double u_10970) { 
return listed({Value(0.0), Value(u_10970), Value((s2_10969 * std::sqrt((1.0 - (u_10970 * u_10970)))))});
}
// function 23021
Value w555(const Call& c) { (void)c;     Value e_11416 = c[0]; 
return Value((!equal(element(e_11416, 0.0), TX(402)) && !equal(element(e_11416, 0.0), TX(403))));
}
// high 26863
double f583(double a2_11696, double b_11697, double v_11698, Value gap3_11699) { Globals& G = *now_; if (missing(gap3_11699)) gap3_11699 = Value(0.55); 
if ((a2_11696 < 2.0)) {
return 0.0;
}
Value w_11700 = add(add(gap3_11699, Value(0.9)), Value((0.1 * a2_11696))); double u_11701 = Jmax(0.0, (v_11698 - (0.035 * a2_11696)));
return (({ double t7723 = (num(({ const Value t7722[] = {Value(a2_11696), Value(2.0), Value(34.0)}; call(G.ease_258, undefined, t7722, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_11696 - 34.0))) / 95.0))); (t7723 * std::exp((((-b_11697) * b_11697) / (num(w_11700) * num(w_11700))))); }) * std::exp((((-u_11701) * u_11701) / (0.3 + ((0.0016 * a2_11696) * a2_11696)))));
}
// disc 27278
Value f603(Value X_11843, Value Y_11844, Value R5_11845, Value col_11846, Value ink2_11847, Box* few2_11773, Value got_11774, Value c2_11747, bool big3_11760, Value line8_11757, double w_11754) { Globals& G = *now_; if (missing(ink2_11847)) ink2_11847 = Value(true); 
if (truthy(({ const Value t8103 = few2_11773->v; !truthy(t8103) ? t8103 : Value(!truthy(ink2_11847)); }))) {
return ({ ({ const Value t8104 = got_11774; ({ const Value t8105[] = {listed({listed({listed({X_11843, Y_11844})}), Value((2.0 * num(R5_11845))), col_11846, Value(false)})}; invoke(t8104, NM(2), SITE(5528), t8105, uint32_t(1)); }); }); undefined; });
}
(void)f590(got_11774, c2_11747, big3_11760, w_11754, line8_11757);
(void)({ const Value t8106 = c2_11747; invoke(t8106, NM(179), SITE(5529), nullptr, uint32_t(0)); });
(void)({ const Value t8107 = c2_11747; ({ const Value t8108[] = {X_11843, Y_11844, R5_11845, Value(0.0), Value(G.TAU15_1064)}; invoke(t8107, NM(195), SITE(5530), t8108, uint32_t(5)); }); });
(void)({ const Value t8109 = col_11846; set(c2_11747, NM(27), t8109, SITE(5531)); t8109; });
(void)({ const Value t8110 = c2_11747; invoke(t8110, NM(181), SITE(5532), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8111 = ink2_11847; !truthy(t8111) ? t8111 : Value(big3_11760); }))) {
{
(void)({ const Value t8112 = line8_11757; set(c2_11747, NM(178), t8112, SITE(5533)); t8112; });
(void)({ const double t8113 = (0.7 * w_11754); set(c2_11747, NM(182), Value(t8113), SITE(5534)); t8113; });
(void)({ const Value t8114 = c2_11747; invoke(t8114, NM(183), SITE(5535), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w603(const Call& c) { (void)c; Box* few2_11773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_11774 = c.fn->held_()[1]; const Value c2_11747 = c.fn->held_()[2]; const bool big3_11760 = truthy(c.fn->held_()[3]); const Value line8_11757 = c.fn->held_()[4]; const double w_11754 = num(c.fn->held_()[5]); return Value(f603(c[0], c[1], c[2], c[3], c[4], few2_11773, got_11774, c2_11747, big3_11760, line8_11757, w_11754)); }
// cane 27857
Value w664(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
(void)({ Value t8680 = listed({listed({Value((num(x_11923) - 0.04)), add(y_11924, Value(0.03))}), listed({add(x_11923, Value(0.03)), add(y_11924, Value(0.04))}), listed({add(x_11923, Value(0.07)), Value(0.02)})}); f619(t8680, 0.028, ({ const Value t8679[] = {TX(479)}; call(tint4_11915, undefined, t8679, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// local 34073
Value f978(Value P15_13901) { Globals& G = *now_; 
Value E2_13902 = listed({TX(36), TX(43)}); Value EU_13903 = listed({TX(36)}); Value AL_13904 = listed({TX(43)}); Value NV3_13905 = listed({TX(35)}); Value FL_13906 = listed({TX(34)}); Value AS2_13907 = listed({TX(79)}); Value AF_13908 = listed({TX(62)}); Value JP_13909 = listed({TX(146)}); Value MO_13910 = listed({TX(64)});
(void)({ const Value t14714[] = {TX(760), Value(0.0), made(SHAPE(116), {listed({TX(761), TX(405), TX(762)}), E2_13902, TX(763), Value(4.6), Value(9.0)}), call(G.picnic_1347, undefined, nullptr, uint32_t(0))}; call(P15_13901, undefined, t14714, uint32_t(4)); });
(void)({ const Value t14715[] = {TX(764), Value(0.0), made(SHAPE(117), {E2_13902, listed({TX(763), TX(71)}), Value(2.6)}), ({ const Value t14716[] = {listed({TX(40), TX(765), TX(766)}), listed({listed({TX(443), Value(2.0), Value(3.0), made(SHAPE(118), {TX(717), TX(767), Value((-30.0))})}), listed({TX(768), Value(8.0), Value(14.0), made(SHAPE(119), {TX(717)})}), listed({TX(769), Value(8.0), Value(14.0), made(SHAPE(119), {TX(770)})}), listed({TX(768), Value(6.0), Value(10.0), made(SHAPE(119), {TX(717)})})})}; call(G.steps_1340, undefined, t14716, uint32_t(2)); })}; call(P15_13901, undefined, t14715, uint32_t(4)); });
(void)({ const Value t14717[] = {TX(771), Value(0.0), made(SHAPE(120), {listed({TX(36), TX(43), TX(35), TX(34), TX(79), TX(62), TX(146)}), TX(772), TX(41), Value(3.5), Value(10.0)}), ({ const Value t14718[] = {listed({TX(773), TX(766)}), listed({listed({TX(212), Value(3.0), Value(3.5), made(SHAPE(118), {TX(774), TX(775), Value((-22.0))})}), listed({TX(212), Value(3.0), Value(3.5), made(SHAPE(118), {TX(774), TX(775), Value((-22.0))})}), listed({TX(776), Value(2.0), Value(3.0)}), listed({TX(212), Value(3.0), Value(3.5), made(SHAPE(118), {TX(774), TX(775), Value((-22.0))})})})}; call(G.steps_1340, undefined, t14718, uint32_t(2)); })}; call(P15_13901, undefined, t14717, uint32_t(4)); });
(void)({ const Value t14719[] = {TX(777), Value(0.0), made(SHAPE(121), {listed({TX(761), TX(405)}), E2_13902, TX(71)}), ({ const Value t14720[] = {TX(778), listed({listed({TX(769), Value(10.0), Value(20.0), made(SHAPE(122), {TX(777), TX(779)})}), listed({TX(780), Value(1.5), Value(2.0)})}), made(SHAPE(123), {TX(250)})}; call(G.steps_1340, undefined, t14720, uint32_t(3)); })}; call(P15_13901, undefined, t14719, uint32_t(4)); });
(void)({ const Value t14721[] = {TX(781), Value(0.0), made(SHAPE(124), {listed({TX(761), TX(405)}), E2_13902, TX(71), TX(41)}), ({ const Value t14722[] = {listed({TX(782), TX(773), TX(766)}), listed({listed({TX(769), Value(9.0), Value(16.0), made(SHAPE(122), {TX(783), TX(784)})}), listed({TX(785), Value(1.5), Value(2.0), made(SHAPE(119), {TX(786)})}), listed({TX(768), Value(5.0), Value(8.0), made(SHAPE(119), {TX(787)})})}), made(SHAPE(123), {TX(250)})}; call(G.steps_1340, undefined, t14722, uint32_t(3)); })}; call(P15_13901, undefined, t14721, uint32_t(4)); });
(void)({ const Value t14723[] = {TX(788), Value(1.0), made(SHAPE(117), {({ Arr* t14724 = array(2); spread(t14724, E2_13902); t14724->push(TX(34)); Value{t14724}; }), listed({TX(763), TX(772)}), Value(4.0)}), Value(function(w979, "", 1, {}, 0))}; call(P15_13901, undefined, t14723, uint32_t(4)); });
(void)({ const Value t14725[] = {TX(789), Value(1.0), made(SHAPE(117), {({ Arr* t14726 = array(2); spread(t14726, E2_13902); t14726->push(TX(62)); Value{t14726}; }), listed({TX(763), TX(772), TX(753)}), Value(4.0)}), Value(function(w980, "", 1, {}, 0))}; call(P15_13901, undefined, t14725, uint32_t(4)); });
(void)({ const Value t14727[] = {TX(790), Value(1.0), made(SHAPE(125), {({ Arr* t14728 = array(3); spread(t14728, E2_13902); t14728->push(TX(62)); t14728->push(TX(35)); Value{t14728}; }), listed({TX(772), TX(753)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w981, "", 1, {}, 0))}; call(P15_13901, undefined, t14727, uint32_t(4)); });
(void)({ const Value t14729[] = {TX(791), Value(0.0), made(SHAPE(126), {E2_13902, TX(71), TX(41), Value(true)}), Value(function(w989, "", 1, {}, 0))}; call(P15_13901, undefined, t14729, uint32_t(4)); });
(void)({ const Value t14730[] = {TX(403), Value(0.0), made(SHAPE(127), {E2_13902, TX(792), Value(1.0), TX(793)}), Value(function(w990, "", 1, {}, 0))}; call(P15_13901, undefined, t14730, uint32_t(4)); });
(void)({ const Value t14731[] = {TX(794), Value(0.0), made(SHAPE(128), {E2_13902, listed({TX(753), TX(763), TX(772)}), Value(1.0), Value(true)}), Value(function(w991, "", 1, {}, 0))}; call(P15_13901, undefined, t14731, uint32_t(4)); });
(void)({ const Value t14732[] = {TX(795), Value(0.0), made(SHAPE(129), {E2_13902, listed({TX(71), TX(763)}), Value(3.0), Value(14.0)}), Value(function(w996, "", 1, {}, 0))}; call(P15_13901, undefined, t14732, uint32_t(4)); });
(void)({ const Value t14733[] = {TX(796), Value(1.0), made(SHAPE(129), {EU_13903, TX(763), Value(4.0), Value(21.0)}), Value(function(w997, "", 1, {}, 0))}; call(P15_13901, undefined, t14733, uint32_t(4)); });
(void)({ const Value t14734[] = {TX(797), Value(0.0), made(SHAPE(117), {({ Arr* t14735 = array(3); spread(t14735, E2_13902); t14735->push(TX(35)); t14735->push(TX(34)); Value{t14735}; }), listed({TX(763), TX(71)}), Value(5.5)}), Value(function(w998, "", 1, {}, 0))}; call(P15_13901, undefined, t14734, uint32_t(4)); });
(void)({ const Value t14736[] = {TX(798), Value(1.0), made(SHAPE(117), {({ Arr* t14737 = array(2); spread(t14737, E2_13902); t14737->push(TX(62)); Value{t14737}; }), listed({TX(763), TX(753)}), Value(8.0)}), Value(function(w1003, "", 1, {}, 0))}; call(P15_13901, undefined, t14736, uint32_t(4)); });
(void)({ const Value t14738[] = {TX(799), Value(0.0), made(SHAPE(130), {E2_13902, TX(772), Value(1.0), Value(true)}), ({ const Value t14739[] = {TX(778), listed({listed({TX(785), Value(6.0), Value(10.0), made(SHAPE(119), {TX(800)})}), listed({TX(801), Value(2.0), Value(4.0)}), listed({TX(785), Value(5.0), Value(8.0), made(SHAPE(119), {TX(800)})}), listed({TX(802), Value(1.5), Value(2.0), made(SHAPE(131), {TX(802)})})})}; call(G.steps_1340, undefined, t14739, uint32_t(2)); })}; call(P15_13901, undefined, t14738, uint32_t(4)); });
(void)({ const Value t14740[] = {TX(803), Value(0.0), made(SHAPE(132), {listed({TX(761), TX(405), TX(762), TX(804)}), E2_13902, TX(71), Value(5.0), Value(true), Value(3.4), Value(function(w1006, "when", 1, {}, 2))}), ({ const Value t14741[] = {made(SHAPE(133), {made(SHAPE(134), {TX(805), TX(806), Value(1.0), listed({TX(805), TX(807)})}), TX(808), TX(717), TX(778)}), TX(768)}; call(G.stall_1343, undefined, t14741, uint32_t(2)); })}; call(P15_13901, undefined, t14740, uint32_t(4)); });
(void)({ const Value t14742[] = {TX(809), Value(1.0), made(SHAPE(135), {({ Arr* t14743 = array(2); spread(t14743, E2_13902); t14743->push(TX(34)); Value{t14743}; }), TX(792), Value(1.0), Value(17.0), TX(793)}), Value(function(w1007, "", 1, {}, 0))}; call(P15_13901, undefined, t14742, uint32_t(4)); });
(void)({ const Value t14744[] = {TX(810), Value(2.0), made(SHAPE(117), {E2_13902, listed({TX(763), TX(71)}), Value(4.0)}), ({ const Value t14745[] = {TX(811), made(SHAPE(136), {Value(0.8), TX(812)})}; call(G.oddPet_1345, undefined, t14745, uint32_t(2)); })}; call(P15_13901, undefined, t14744, uint32_t(4)); });
(void)({ const Value t14746[] = {TX(813), Value(2.0), made(SHAPE(117), {E2_13902, TX(763), Value(4.0)}), ({ const Value t14747[] = {TX(814), made(SHAPE(137), {Value(0.6), TX(815), Value(1.0)})}; call(G.oddPet_1345, undefined, t14747, uint32_t(2)); })}; call(P15_13901, undefined, t14746, uint32_t(4)); });
(void)({ const Value t14748[] = {TX(816), Value(1.0), made(SHAPE(138), {AL_13904, listed({TX(753), TX(763)}), Value(1.0)}), ({ const Value t14749[] = {TX(546), made(SHAPE(139), {Value(function(w1013, "n", 1, {}, 2)), listed({TX(817), TX(818), TX(819)}), listed({TX(820), TX(546)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_1341, undefined, t14749, uint32_t(2)); })}; call(P15_13901, undefined, t14748, uint32_t(4)); });
(void)({ const Value t14750[] = {TX(821), Value(1.0), made(SHAPE(140), {listed({TX(804), TX(822)}), AL_13904, listed({TX(763), TX(772), TX(71)}), Value(4.0), Value(true)}), Value(function(w1014, "", 1, {}, 0))}; call(P15_13901, undefined, t14750, uint32_t(4)); });
(void)({ const Value t14751[] = {TX(823), Value(0.0), made(SHAPE(117), {AL_13904, listed({TX(763), TX(772)}), Value(4.0)}), Value(function(w1019, "", 1, {}, 0))}; call(P15_13901, undefined, t14751, uint32_t(4)); });
(void)({ const Value t14752[] = {TX(824), Value(0.0), made(SHAPE(141), {AL_13904, listed({TX(772), TX(71)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t14753[] = {Value(function(w1025, "", 1, {}, 2)), listed({listed({TX(825), Value(3.0), Value(3.5)}), listed({TX(768), Value(6.0), Value(9.0), made(SHAPE(119), {TX(717)})}), listed({TX(826), Value(2.0), Value(3.0), made(SHAPE(131), {TX(827)})})}), made(SHAPE(142), {TX(722), Value(0.0)})}; call(G.steps_1340, undefined, t14753, uint32_t(3)); })}; call(P15_13901, undefined, t14752, uint32_t(4)); });
(void)({ const Value t14754[] = {TX(828), Value(2.0), made(SHAPE(143), {listed({TX(804)}), AL_13904, listed({TX(763), TX(753)}), Value(6.0)}), Value(function(w1026, "", 1, {}, 0))}; call(P15_13901, undefined, t14754, uint32_t(4)); });
(void)({ const Value t14755[] = {TX(829), Value(2.0), made(SHAPE(143), {listed({TX(804), TX(405)}), AL_13904, listed({TX(763), TX(772)}), Value(3.0)}), ({ const Value t14756[] = {Value(function(w1027, "", 1, {}, 2)), listed({listed({TX(830), Value(0.1), Value(0.2)}), listed({TX(831), Value(6.0), Value(9.0), made(SHAPE(144), {TX(832), Value((-14.0))})}), listed({TX(69), Value(3.0), Value(4.0)}), listed({TX(826), Value(2.0), Value(3.0), made(SHAPE(131), {TX(827)})})})}; call(G.steps_1340, undefined, t14756, uint32_t(2)); })}; call(P15_13901, undefined, t14755, uint32_t(4)); });
(void)({ const Value t14757[] = {TX(833), Value(2.0), made(SHAPE(138), {AL_13904, listed({TX(772), TX(763)}), Value(1.0)}), ({ const Value t14758[] = {TX(574), made(SHAPE(145), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_1341, undefined, t14758, uint32_t(2)); })}; call(P15_13901, undefined, t14757, uint32_t(4)); });
(void)({ const Value t14759[] = {TX(834), Value(1.0), made(SHAPE(146), {E2_13902, listed({TX(753), TX(763), TX(71)}), Value(1.0), Value(true), Value(true)}), Value(function(w1028, "", 1, {}, 0))}; call(P15_13901, undefined, t14759, uint32_t(4)); });
(void)({ const Value t14760[] = {TX(835), Value(1.0), made(SHAPE(147), {E2_13902, listed({TX(763), TX(71)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t14761[] = {TX(836), made(SHAPE(148), {Value(0.25), listed({TX(837)}), Value(4.0)})}; call(G.beastBy_1341, undefined, t14761, uint32_t(2)); })}; call(P15_13901, undefined, t14760, uint32_t(4)); });
(void)({ const Value t14762[] = {TX(838), Value(1.0), made(SHAPE(149), {TX(839), E2_13902, listed({TX(71), TX(763)}), Value(6.0), Value(3.0)}), ({ const Value t14763[] = {made(SHAPE(150), {TX(40), made(SHAPE(151), {Value(2.0), TX(840), TX(841), ({ 0.0; undefined; })}), TX(838), TX(842), Value(false), TX(838), TX(259)})}; call(G.busker_1344, undefined, t14763, uint32_t(1)); })}; call(P15_13901, undefined, t14762, uint32_t(4)); });
(void)({ const Value t14764[] = {TX(843), Value(1.0), made(SHAPE(149), {TX(839), NV3_13905, listed({TX(71), TX(763)}), Value(6.5), Value(5.0)}), ({ const Value t14765[] = {made(SHAPE(152), {made(SHAPE(153), {Value(9.0), TX(844), Value(1.0), TX(511), TX(845), TX(846)}), TX(847), TX(848), TX(849), TX(850), Value(1.0)})}; call(G.busker_1344, undefined, t14765, uint32_t(1)); })}; call(P15_13901, undefined, t14764, uint32_t(4)); });
(void)({ const Value t14766[] = {TX(851), Value(2.0), made(SHAPE(149), {TX(839), NV3_13905, listed({TX(71), TX(763)}), Value(7.0), Value(5.0)}), Value(function(w1029, "", 1, {}, 0))}; call(P15_13901, undefined, t14766, uint32_t(4)); });
(void)({ const Value t14767[] = {TX(852), Value(1.0), made(SHAPE(154), {TX(839), NV3_13905, listed({TX(71), TX(763)}), Value(4.5)}), ({ const Value t14768[] = {made(SHAPE(155), {TX(853), made(SHAPE(119), {({ 0.0; undefined; })}), TX(854), TX(855), Value(false), TX(852), Value(30.0), Value(60.0)})}; call(G.busker_1344, undefined, t14768, uint32_t(1)); })}; call(P15_13901, undefined, t14767, uint32_t(4)); });
(void)({ const Value t14769[] = {TX(853), Value(0.0), made(SHAPE(117), {NV3_13905, listed({TX(71), TX(763)}), Value(2.4)}), ({ const Value t14770[] = {TX(853), listed({listed({TX(856), Value(4.0), Value(7.0)}), listed({TX(857), Value(8.0), Value(16.0), made(SHAPE(119), {TX(858)})}), listed({TX(859), Value(1.0), Value(1.5)}), listed({TX(776), Value(3.0), Value(5.0)}), listed({TX(860), Value(0.5), Value(0.8), made(SHAPE(156), {TX(861), Value((-30.0)), Value(0.3)})})})}; call(G.steps_1340, undefined, t14770, uint32_t(2)); })}; call(P15_13901, undefined, t14769, uint32_t(4)); });
(void)({ const Value t14771[] = {TX(862), Value(1.0), made(SHAPE(117), {NV3_13905, listed({TX(763), TX(753), TX(772)}), Value(5.0)}), Value(function(w1040, "", 1, {}, 0))}; call(P15_13901, undefined, t14771, uint32_t(4)); });
(void)({ const Value t14772[] = {TX(863), Value(2.0), made(SHAPE(117), {NV3_13905, TX(763), Value(6.0)}), Value(function(w1041, "", 1, {}, 0))}; call(P15_13901, undefined, t14772, uint32_t(4)); });
(void)({ const Value t14773[] = {TX(864), Value(1.0), made(SHAPE(138), {NV3_13905, listed({TX(763), TX(753), TX(772)}), Value(1.0)}), ({ const Value t14774[] = {TX(865), made(SHAPE(157), {Value(function(w1042, "n", 1, {}, 2)), listed({TX(866)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(867), TX(868)})})}; call(G.beastBy_1341, undefined, t14774, uint32_t(2)); })}; call(P15_13901, undefined, t14773, uint32_t(4)); });
(void)({ const Value t14775[] = {TX(869), Value(1.0), made(SHAPE(138), {NV3_13905, listed({TX(753), TX(763)}), Value(1.0)}), ({ const Value t14776[] = {TX(870), made(SHAPE(158), {Value(1.6), Value(2.0), listed({TX(870)}), Value((-20.0))})}; call(G.beastBy_1341, undefined, t14776, uint32_t(2)); })}; call(P15_13901, undefined, t14775, uint32_t(4)); });
(void)({ const Value t14777[] = {TX(871), Value(1.0), made(SHAPE(138), {NV3_13905, listed({TX(772), TX(763), TX(753)}), Value(1.0)}), ({ const Value t14778[] = {TX(871), made(SHAPE(159), {Value(3.4), Value(2.0)})}; call(G.beastBy_1341, undefined, t14778, uint32_t(2)); })}; call(P15_13901, undefined, t14777, uint32_t(4)); });
(void)({ const Value t14779[] = {TX(872), Value(2.0), made(SHAPE(129), {NV3_13905, listed({TX(763), TX(772)}), Value(4.0), Value(16.0)}), Value(function(w1043, "", 1, {}, 0))}; call(P15_13901, undefined, t14779, uint32_t(4)); });
(void)({ const Value t14780[] = {TX(873), Value(0.0), made(SHAPE(160), {NV3_13905, listed({TX(772), TX(71)}), Value(function(w1044, "when", 1, {}, 2))}), ({ const Value t14781[] = {TX(778), listed({listed({TX(874), Value(3.0), Value(5.0)}), listed({TX(785), Value(2.0), Value(3.0), made(SHAPE(119), {TX(875)})}), listed({TX(802), Value(1.5), Value(2.0), made(SHAPE(131), {TX(802)})}), listed({TX(780), Value(2.0), Value(3.0)})})}; call(G.steps_1340, undefined, t14781, uint32_t(2)); })}; call(P15_13901, undefined, t14780, uint32_t(4)); });
(void)({ const Value t14782[] = {TX(876), Value(0.0), made(SHAPE(161), {NV3_13905, TX(71), TX(41)}), ({ const Value t14783[] = {listed({TX(782), TX(853), TX(766)}), listed({listed({TX(769), Value(8.0), Value(14.0), made(SHAPE(122), {TX(783), TX(877)})}), listed({TX(768), Value(5.0), Value(9.0), made(SHAPE(162), {TX(787), TX(878)})})}), made(SHAPE(123), {TX(250)})}; call(G.steps_1340, undefined, t14783, uint32_t(3)); })}; call(P15_13901, undefined, t14782, uint32_t(4)); });
(void)({ const Value t14784[] = {TX(879), Value(0.0), made(SHAPE(117), {({ Arr* t14785 = array(2); spread(t14785, NV3_13905); t14785->push(TX(34)); Value{t14785}; }), TX(772), Value(4.0)}), Value(function(w1045, "", 1, {}, 0))}; call(P15_13901, undefined, t14784, uint32_t(4)); });
(void)({ const Value t14786[] = {TX(880), Value(2.0), made(SHAPE(117), {NV3_13905, listed({TX(71), TX(763)}), Value(3.4)}), Value(function(w1049, "", 1, {}, 0))}; call(P15_13901, undefined, t14786, uint32_t(4)); });
(void)({ const Value t14787[] = {TX(881), Value(1.0), made(SHAPE(117), {NV3_13905, listed({TX(763), TX(753)}), Value(3.0)}), ({ const Value t14788[] = {Value(function(w1053, "", 1, {}, 2)), listed({listed({TX(882), Value(2.0), Value(3.0)}), listed({TX(883), Value(6.0), Value(10.0), made(SHAPE(119), {TX(259)})}), listed({TX(884), Value(1.5), Value(2.0)}), listed({TX(885), Value(2.0), Value(3.0), made(SHAPE(156), {TX(832), Value((-14.0)), Value(0.4)})}), listed({TX(886), Value(2.0), Value(3.0)})})}; call(G.steps_1340, undefined, t14788, uint32_t(2)); })}; call(P15_13901, undefined, t14787, uint32_t(4)); });
(void)({ const Value t14789[] = {TX(887), Value(2.0), made(SHAPE(117), {NV3_13905, TX(71), Value(5.0)}), Value(function(w1054, "", 1, {}, 0))}; call(P15_13901, undefined, t14789, uint32_t(4)); });
(void)({ const Value t14790[] = {TX(888), Value(1.0), made(SHAPE(163), {({ Arr* t14791 = array(4); spread(t14791, FL_13906); t14791->push(TX(35)); t14791->push(TX(79)); t14791->push(TX(62)); Value{t14791}; }), listed({TX(772), TX(71), TX(763)}), Value(24.0), Value(3.0)}), Value(function(w1059, "", 1, {}, 0))}; call(P15_13901, undefined, t14790, uint32_t(4)); });
(void)({ const Value t14792[] = {TX(889), Value(0.0), made(SHAPE(164), {FL_13906, listed({TX(71), TX(772)}), Value(18.0)}), ({ const Value t14793[] = {Value(function(w1060, "", 1, {}, 2)), listed({listed({TX(768), Value(7.0), Value(12.0), made(SHAPE(122), {TX(717), TX(890)})}), listed({TX(891), Value(3.0), Value(5.0)}), listed({TX(68), Value(5.0), Value(9.0), made(SHAPE(119), {TX(68)})})}), made(SHAPE(123), {TX(250)})}; call(G.steps_1340, undefined, t14793, uint32_t(3)); })}; call(P15_13901, undefined, t14792, uint32_t(4)); });
(void)({ const Value t14794[] = {TX(892), Value(1.0), made(SHAPE(129), {FL_13906, listed({TX(763), TX(753)}), Value(7.0), Value(12.0)}), Value(function(w1061, "", 1, {}, 0))}; call(P15_13901, undefined, t14794, uint32_t(4)); });
(void)({ const Value t14795[] = {TX(893), Value(1.0), made(SHAPE(138), {FL_13906, listed({TX(763), TX(753), TX(772)}), Value(1.0)}), ({ const Value t14796[] = {TX(893), made(SHAPE(165), {Value(function(w1062, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_1341, undefined, t14796, uint32_t(2)); })}; call(P15_13901, undefined, t14795, uint32_t(4)); });
(void)({ const Value t14797[] = {TX(894), Value(1.0), made(SHAPE(129), {({ Arr* t14798 = array(2); spread(t14798, FL_13906); t14798->push(TX(36)); Value{t14798}; }), listed({TX(71), TX(772)}), Value(4.0), Value(8.0)}), Value(function(w1063, "", 1, {}, 0))}; call(P15_13901, undefined, t14797, uint32_t(4)); });
(void)({ const Value t14799[] = {TX(895), Value(1.0), made(SHAPE(166), {FL_13906, TX(772), Value(1.0), TX(41)}), ({ const Value t14800[] = {TX(896), made(SHAPE(167), {Value(1.0)})}; call(G.roofBird_1342, undefined, t14800, uint32_t(2)); })}; call(P15_13901, undefined, t14799, uint32_t(4)); });
(void)({ const Value t14801[] = {TX(897), Value(0.0), made(SHAPE(168), {({ Arr* t14802 = array(2); spread(t14802, FL_13906); t14802->push(TX(36)); Value{t14802}; }), TX(772), Value(1.0), TX(41), Value(true)}), Value(function(w1064, "", 1, {}, 0))}; call(P15_13901, undefined, t14801, uint32_t(4)); });
(void)({ const Value t14803[] = {TX(694), Value(1.0), made(SHAPE(169), {({ Arr* t14804 = array(2); spread(t14804, FL_13906); t14804->push(TX(79)); Value{t14804}; }), listed({TX(71), TX(763), TX(772)}), Value(1.0), Value(16.0)}), ({ const Value t14805[] = {TX(694), made(SHAPE(159), {Value(0.5), Value(5.0)})}; call(G.beastBy_1341, undefined, t14805, uint32_t(2)); })}; call(P15_13901, undefined, t14803, uint32_t(4)); });
(void)({ const Value t14806[] = {TX(898), Value(0.0), made(SHAPE(128), {FL_13906, listed({TX(763), TX(772), TX(753)}), Value(1.0), Value(true)}), ({ const Value t14807[] = {TX(658), made(SHAPE(165), {Value(function(w1065, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_1341, undefined, t14807, uint32_t(2)); })}; call(P15_13901, undefined, t14806, uint32_t(4)); });
(void)({ const Value t14808[] = {TX(899), Value(1.0), made(SHAPE(170), {TX(839), listed({TX(900)}), FL_13906, listed({TX(71), TX(763)}), Value(6.0), Value(14.0)}), ({ const Value t14809[] = {made(SHAPE(171), {TX(766), made(SHAPE(172), {Value(2.0), TX(901), TX(902), Value(1.0), ({ 0.0; undefined; })}), TX(903), TX(749), TX(899), TX(904)})}; call(G.busker_1344, undefined, t14809, uint32_t(1)); })}; call(P15_13901, undefined, t14808, uint32_t(4)); });
(void)({ const Value t14810[] = {TX(905), Value(1.0), made(SHAPE(149), {TX(839), FL_13906, listed({TX(71), TX(763)}), Value(5.5), Value(16.0)}), ({ const Value t14811[] = {made(SHAPE(171), {TX(812), made(SHAPE(173), {TX(906), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(847), TX(848), TX(905), TX(259)})}; call(G.busker_1344, undefined, t14811, uint32_t(1)); })}; call(P15_13901, undefined, t14810, uint32_t(4)); });
(void)({ const Value t14812[] = {TX(907), Value(0.0), made(SHAPE(129), {FL_13906, listed({TX(772), TX(71)}), Value(3.0), Value(17.0)}), ({ const Value t14813[] = {Value(function(w1066, "", 1, {}, 2)), listed({listed({TX(768), Value(6.0), Value(9.0), made(SHAPE(119), {TX(908)})}), listed({TX(909), Value(3.0), Value(5.0)}), listed({TX(910), Value(1.5), Value(2.0)})}), made(SHAPE(142), {TX(911), Value(0.0)})}; call(G.steps_1340, undefined, t14813, uint32_t(3)); })}; call(P15_13901, undefined, t14812, uint32_t(4)); });
(void)({ const Value t14814[] = {TX(912), Value(0.0), made(SHAPE(174), {({ Arr* t14815 = array(3); spread(t14815, FL_13906); t14815->push(TX(35)); t14815->push(TX(36)); Value{t14815}; }), listed({TX(772), TX(71)}), Value(3.0), Value(1.0)}), Value(function(w1067, "", 1, {}, 0))}; call(P15_13901, undefined, t14814, uint32_t(4)); });
(void)({ const Value t14816[] = {TX(913), Value(0.0), made(SHAPE(129), {FL_13906, listed({TX(71), TX(763)}), Value(4.0), Value(14.0)}), Value(function(w1069, "", 1, {}, 0))}; call(P15_13901, undefined, t14816, uint32_t(4)); });
(void)({ const Value t14817[] = {TX(914), Value(1.0), made(SHAPE(129), {FL_13906, TX(763), Value(5.0), Value(14.0)}), Value(function(w1077, "", 1, {}, 0))}; call(P15_13901, undefined, t14817, uint32_t(4)); });
(void)({ const Value t14818[] = {TX(915), Value(0.0), made(SHAPE(129), {FL_13906, listed({TX(772), TX(763)}), Value(3.0), Value(22.0)}), Value(function(w1078, "", 1, {}, 0))}; call(P15_13901, undefined, t14818, uint32_t(4)); });
(void)({ const Value t14819[] = {TX(916), Value(2.0), made(SHAPE(117), {FL_13906, listed({TX(71), TX(772)}), Value(3.0)}), Value(function(w1079, "", 1, {}, 0))}; call(P15_13901, undefined, t14819, uint32_t(4)); });
(void)({ const Value t14820[] = {TX(917), Value(1.0), made(SHAPE(129), {({ Arr* t14821 = array(3); spread(t14821, FL_13906); t14821->push(TX(35)); t14821->push(TX(62)); Value{t14821}; }), listed({TX(772), TX(763)}), Value(5.0), Value(14.0)}), Value(function(w1080, "", 1, {}, 0))}; call(P15_13901, undefined, t14820, uint32_t(4)); });
(void)({ const Value t14822[] = {TX(918), Value(0.0), made(SHAPE(117), {FL_13906, TX(772), Value(3.0)}), ({ const Value t14823[] = {Value(function(w1083, "", 1, {}, 2)), listed({listed({TX(565), Value(1.6), Value(2.0)}), listed({TX(67), Value(4.0), Value(6.0)}), listed({TX(885), Value(1.0), Value(1.5), made(SHAPE(175), {Value(0.3)})}), listed({TX(768), Value(5.0), Value(8.0), made(SHAPE(119), {TX(787)})})}), made(SHAPE(142), {TX(254), Value(0.0)})}; call(G.steps_1340, undefined, t14823, uint32_t(3)); })}; call(P15_13901, undefined, t14822, uint32_t(4)); });
(void)({ const Value t14824[] = {TX(919), Value(0.0), made(SHAPE(176), {FL_13906, TX(71), TX(920), Value(3.0)}), Value(function(w1084, "", 1, {}, 0))}; call(P15_13901, undefined, t14824, uint32_t(4)); });
(void)({ const Value t14825[] = {TX(921), Value(0.0), made(SHAPE(140), {listed({TX(922), TX(923), TX(924), TX(925)}), AS2_13907, TX(71), Value(5.0), Value(true)}), ({ const Value t14826[] = {made(SHAPE(177), {made(SHAPE(178), {TX(926), Value(1.0), TX(921), listed({TX(927), TX(526), TX(504)})}), TX(928), TX(929)})}; call(G.stall_1343, undefined, t14826, uint32_t(1)); })}; call(P15_13901, undefined, t14825, uint32_t(4)); });
(void)({ const Value t14827[] = {TX(930), Value(0.0), made(SHAPE(143), {listed({TX(922), TX(923), TX(924)}), AS2_13907, listed({TX(71), TX(772)}), Value(5.0)}), ({ const Value t14828[] = {made(SHAPE(179), {made(SHAPE(180), {TX(931), TX(930), listed({TX(932), TX(933), TX(504), TX(934)})}), TX(765), TX(935)})}; call(G.stall_1343, undefined, t14828, uint32_t(1)); })}; call(P15_13901, undefined, t14827, uint32_t(4)); });
(void)({ const Value t14829[] = {TX(936), Value(0.0), made(SHAPE(116), {listed({TX(922), TX(923)}), AS2_13907, TX(71), Value(5.0), Value(18.0)}), ({ const Value t14830[] = {made(SHAPE(181), {made(SHAPE(180), {TX(937), TX(938), listed({TX(939), TX(940)})}), TX(812), Value(function(w1085, "guest", 1, {}, 2)), TX(717)}), TX(768)}; call(G.stall_1343, undefined, t14830, uint32_t(2)); })}; call(P15_13901, undefined, t14829, uint32_t(4)); });
(void)({ const Value t14831[] = {TX(941), Value(0.0), made(SHAPE(140), {listed({TX(942), TX(925), TX(943), TX(944), TX(945), TX(946)}), ({ Arr* t14832 = array(2); spread(t14832, AS2_13907); spread(t14832, AF_13908); Value{t14832}; }), TX(71), Value(5.0), Value(true)}), ({ const Value t14833[] = {made(SHAPE(179), {made(SHAPE(178), {TX(93), Value(1.0), TX(938), listed({TX(447), TX(947), TX(948)})}), TX(766), TX(717)}), TX(768)}; call(G.stall_1343, undefined, t14833, uint32_t(2)); })}; call(P15_13901, undefined, t14831, uint32_t(4)); });
(void)({ const Value t14834[] = {TX(949), Value(1.0), made(SHAPE(182), {listed({TX(923), TX(924), TX(925)}), AS2_13907, listed({TX(772), TX(71), TX(753)}), Value(5.0), Value(1.0), Value(function(w1086, "when", 1, {}, 2))}), Value(function(w1087, "", 1, {}, 0))}; call(P15_13901, undefined, t14834, uint32_t(4)); });
(void)({ const Value t14835[] = {TX(950), Value(1.0), made(SHAPE(143), {listed({TX(922), TX(923), TX(924), TX(943)}), AS2_13907, TX(772), Value(4.0)}), Value(function(w1093, "", 1, {}, 0))}; call(P15_13901, undefined, t14835, uint32_t(4)); });
(void)({ const Value t14836[] = {TX(951), Value(1.0), made(SHAPE(143), {listed({TX(922), TX(923)}), AS2_13907, listed({TX(71), TX(763)}), Value(5.0)}), Value(function(w1098, "", 1, {}, 0))}; call(P15_13901, undefined, t14836, uint32_t(4)); });
(void)({ const Value t14837[] = {TX(952), Value(0.0), made(SHAPE(143), {listed({TX(922)}), AS2_13907, listed({TX(763), TX(753)}), Value(5.0)}), Value(function(w1103, "", 1, {}, 0))}; call(P15_13901, undefined, t14837, uint32_t(4)); });
(void)({ const Value t14838[] = {TX(953), Value(1.0), made(SHAPE(143), {listed({TX(923), TX(942), TX(943)}), AS2_13907, listed({TX(71), TX(772)}), Value(5.0)}), Value(function(w1108, "", 1, {}, 0))}; call(P15_13901, undefined, t14838, uint32_t(4)); });
(void)({ const Value t14839[] = {TX(954), Value(0.0), made(SHAPE(128), {AS2_13907, listed({TX(772), TX(71), TX(763)}), Value(1.0), Value(true)}), Value(function(w1110, "", 1, {}, 0))}; call(P15_13901, undefined, t14839, uint32_t(4)); });
(void)({ const Value t14840[] = {TX(955), Value(0.0), made(SHAPE(117), {AS2_13907, listed({TX(71)}), Value(3.0)}), Value(function(w1116, "", 1, {}, 0))}; call(P15_13901, undefined, t14840, uint32_t(4)); });
(void)({ const Value t14841[] = {TX(956), Value(1.0), made(SHAPE(143), {listed({TX(923), TX(925), TX(924)}), AS2_13907, listed({TX(763), TX(753)}), Value(5.0)}), Value(function(w1117, "", 1, {}, 0))}; call(P15_13901, undefined, t14841, uint32_t(4)); });
(void)({ const Value t14842[] = {TX(957), Value(1.0), made(SHAPE(183), {TX(839), listed({TX(922), TX(942)}), AS2_13907, listed({TX(71), TX(763)}), Value(5.0)}), ({ const Value t14843[] = {made(SHAPE(171), {TX(40), made(SHAPE(184), {Value(4.0), TX(844), ({ 0.0; undefined; })}), TX(958), TX(855), TX(957), TX(904)})}; call(G.busker_1344, undefined, t14843, uint32_t(1)); })}; call(P15_13901, undefined, t14842, uint32_t(4)); });
(void)({ const Value t14844[] = {TX(959), Value(2.0), made(SHAPE(183), {TX(839), listed({TX(943)}), AS2_13907, listed({TX(71), TX(763)}), Value(6.0)}), ({ const Value t14845[] = {made(SHAPE(171), {TX(766), made(SHAPE(185), {TX(511), TX(960), ({ 0.0; undefined; })}), TX(961), TX(749), TX(959), TX(904)})}; call(G.busker_1344, undefined, t14845, uint32_t(1)); })}; call(P15_13901, undefined, t14844, uint32_t(4)); });
(void)({ const Value t14846[] = {TX(962), Value(0.0), made(SHAPE(140), {listed({TX(922), TX(923), TX(924), TX(943)}), AS2_13907, listed({TX(71), TX(763)}), Value(3.0), Value(true)}), ({ const Value t14847[] = {Value(function(w1118, "", 1, {}, 2)), listed({listed({TX(68), Value(6.0), Value(10.0), made(SHAPE(119), {TX(68)})}), listed({TX(768), Value(6.0), Value(9.0), made(SHAPE(119), {TX(717)})}), listed({TX(825), Value(3.0), Value(3.5)})})}; call(G.steps_1340, undefined, t14847, uint32_t(2)); })}; call(P15_13901, undefined, t14846, uint32_t(4)); });
(void)({ const Value t14848[] = {TX(963), Value(2.0), made(SHAPE(143), {listed({TX(922)}), AS2_13907, listed({TX(772), TX(763), TX(753)}), Value(7.0)}), Value(function(w1119, "", 1, {}, 0))}; call(P15_13901, undefined, t14848, uint32_t(4)); });
(void)({ const Value t14849[] = {TX(964), Value(0.0), made(SHAPE(143), {listed({TX(922), TX(923)}), AS2_13907, listed({TX(71), TX(772)}), Value(3.0)}), Value(function(w1125, "", 1, {}, 0))}; call(P15_13901, undefined, t14849, uint32_t(4)); });
(void)({ const Value t14850[] = {TX(965), Value(1.0), made(SHAPE(183), {TX(839), listed({TX(946)}), AF_13908, listed({TX(71), TX(763)}), Value(6.0)}), ({ const Value t14851[] = {made(SHAPE(171), {TX(766), made(SHAPE(186), {TX(807), TX(966)}), TX(749), TX(749), TX(965), TX(904)})}; call(G.busker_1344, undefined, t14851, uint32_t(1)); })}; call(P15_13901, undefined, t14850, uint32_t(4)); });
(void)({ const Value t14852[] = {TX(967), Value(1.0), made(SHAPE(183), {TX(839), listed({TX(968), TX(945)}), AF_13908, listed({TX(71), TX(763)}), Value(5.0)}), ({ const Value t14853[] = {made(SHAPE(187), {TX(40), made(SHAPE(119), {({ 0.0; undefined; })}), TX(60), TX(969), TX(967), Value((-15.0))})}; call(G.busker_1344, undefined, t14853, uint32_t(1)); })}; call(P15_13901, undefined, t14852, uint32_t(4)); });
(void)({ const Value t14854[] = {TX(970), Value(2.0), made(SHAPE(183), {TX(839), listed({TX(968)}), AF_13908, listed({TX(71), TX(763)}), Value(7.0)}), Value(function(w1126, "", 1, {}, 0))}; call(P15_13901, undefined, t14854, uint32_t(4)); });
(void)({ const Value t14855[] = {TX(971), Value(0.0), made(SHAPE(188), {listed({TX(945), TX(972), TX(968), TX(946)}), AF_13908, listed({TX(772), TX(753), TX(71)}), Value(1.0), Value(true)}), Value(function(w1132, "", 1, {}, 0))}; call(P15_13901, undefined, t14855, uint32_t(4)); });
(void)({ const Value t14856[] = {TX(973), Value(0.0), made(SHAPE(117), {AF_13908, listed({TX(71), TX(772)}), Value(5.0)}), Value(function(w1133, "", 1, {}, 0))}; call(P15_13901, undefined, t14856, uint32_t(4)); });
(void)({ const Value t14857[] = {TX(974), Value(0.0), made(SHAPE(188), {listed({TX(945), TX(968), TX(975), TX(946)}), AF_13908, listed({TX(772), TX(763), TX(753)}), Value(1.0), Value(true)}), ({ const Value t14858[] = {TX(976), made(SHAPE(189), {Value(function(w1135, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(976)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_1341, undefined, t14858, uint32_t(2)); })}; call(P15_13901, undefined, t14857, uint32_t(4)); });
(void)({ const Value t14859[] = {TX(977), Value(1.0), made(SHAPE(190), {listed({TX(945), TX(968), TX(975)}), AF_13908, listed({TX(763), TX(753), TX(772)}), Value(1.0)}), ({ const Value t14860[] = {TX(978), made(SHAPE(191), {Value(function(w1136, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(979)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_1341, undefined, t14860, uint32_t(2)); })}; call(P15_13901, undefined, t14859, uint32_t(4)); });
(void)({ const Value t14861[] = {TX(980), Value(1.0), made(SHAPE(190), {listed({TX(945), TX(968), TX(975)}), AF_13908, listed({TX(753), TX(763), TX(772)}), Value(1.0)}), Value(function(w1137, "", 1, {}, 0))}; call(P15_13901, undefined, t14861, uint32_t(4)); });
(void)({ const Value t14862[] = {TX(981), Value(1.0), made(SHAPE(192), {listed({TX(945), TX(968), TX(975)}), AF_13908, TX(772), Value(1.0), TX(41)}), ({ const Value t14863[] = {TX(982), made(SHAPE(131), {listed({TX(983)})})}; call(G.roofBird_1342, undefined, t14863, uint32_t(2)); })}; call(P15_13901, undefined, t14862, uint32_t(4)); });
(void)({ const Value t14864[] = {TX(984), Value(1.0), made(SHAPE(193), {listed({TX(945)}), AF_13908, TX(772), Value(1.0), TX(41), Value(true)}), ({ const Value t14865[] = {TX(985), made(SHAPE(167), {Value(1.0)})}; call(G.roofBird_1342, undefined, t14865, uint32_t(2)); })}; call(P15_13901, undefined, t14864, uint32_t(4)); });
(void)({ const Value t14866[] = {TX(986), Value(1.0), made(SHAPE(192), {listed({TX(945), TX(968), TX(975), TX(946), TX(404)}), ({ Arr* t14867 = array(2); spread(t14867, AF_13908); t14867->push(TX(35)); Value{t14867}; }), TX(772), Value(1.0), TX(41)}), ({ const Value t14868[] = {TX(987), made(SHAPE(167), {Value(1.0)})}; call(G.roofBird_1342, undefined, t14868, uint32_t(2)); })}; call(P15_13901, undefined, t14866, uint32_t(4)); });
(void)({ const Value t14869[] = {TX(988), Value(1.0), made(SHAPE(190), {listed({TX(968), TX(975)}), AF_13908, listed({TX(763), TX(753)}), Value(1.0)}), ({ const Value t14870[] = {TX(989), made(SHAPE(194), {Value(function(w1139, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_1341, undefined, t14870, uint32_t(2)); })}; call(P15_13901, undefined, t14869, uint32_t(4)); });
(void)({ const Value t14871[] = {TX(314), Value(0.0), made(SHAPE(143), {listed({TX(945), TX(968), TX(975)}), AF_13908, listed({TX(772), TX(71)}), Value(5.0)}), Value(function(w1140, "", 1, {}, 0))}; call(P15_13901, undefined, t14871, uint32_t(4)); });
(void)({ const Value t14872[] = {TX(990), Value(0.0), made(SHAPE(195), {AF_13908, TX(772), Value(3.0), Value(true)}), ({ const Value t14873[] = {listed({TX(766), TX(773), TX(991)}), listed({listed({TX(212), Value(4.0), Value(7.0)}), listed({TX(785), Value(2.0), Value(3.0)}), listed({TX(212), Value(4.0), Value(6.0)}), listed({TX(776), Value(2.0), Value(3.0)})}), made(SHAPE(119), {TX(992)})}; call(G.steps_1340, undefined, t14873, uint32_t(3)); })}; call(P15_13901, undefined, t14872, uint32_t(4)); });
(void)({ const Value t14874[] = {TX(993), Value(1.0), made(SHAPE(196), {listed({TX(945), TX(972), TX(968)}), AF_13908, TX(792), Value(1.0), TX(793)}), Value(function(w1146, "", 1, {}, 0))}; call(P15_13901, undefined, t14874, uint32_t(4)); });
(void)({ const Value t14875[] = {TX(994), Value(1.0), made(SHAPE(117), {({ Arr* t14876 = array(2); spread(t14876, AF_13908); t14876->push(TX(79)); Value{t14876}; }), TX(71), Value(3.0)}), Value(function(w1150, "", 1, {}, 0))}; call(P15_13901, undefined, t14875, uint32_t(4)); });
Value moonhop_13911 = Value(function(w1151, "moonhop", 3, {}, 0));
Value CREW_13912 = made(SHAPE(197), {TX(995), TX(996), Value(1.0), TX(997), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_13913 = listed({TX(998), TX(999), TX(1000), TX(1001), TX(1002)});
(void)({ const Value t14877[] = {TX(1003), Value(0.0), made(SHAPE(198), {JP_13909, TX(772), TX(41), Value(3.4), Value(true)}), Value(function(w1152, "", 1, {CREW_13912}, 0))}; call(P15_13901, undefined, t14877, uint32_t(4)); });
(void)({ const Value t14878[] = {TX(1004), Value(0.0), made(SHAPE(198), {JP_13909, listed({TX(772), TX(71)}), TX(41), Value(3.4), Value(true)}), Value(function(w1153, "", 1, {CREW_13912}, 0))}; call(P15_13901, undefined, t14878, uint32_t(4)); });
(void)({ const Value t14879[] = {TX(1005), Value(0.0), made(SHAPE(199), {JP_13909, TX(71), Value(true), Value(1.0)}), Value(function(w1154, "", 1, {}, 0))}; call(P15_13901, undefined, t14879, uint32_t(4)); });
(void)({ const Value t14880[] = {TX(1006), Value(1.0), made(SHAPE(117), {JP_13909, listed({TX(71), TX(772)}), Value(3.0)}), Value(function(w1155, "", 1, {}, 0))}; call(P15_13901, undefined, t14880, uint32_t(4)); });
(void)({ const Value t14881[] = {TX(1007), Value(1.0), made(SHAPE(200), {Value(false), JP_13909, listed({TX(772), TX(763), TX(753)}), Value(4.6)}), Value(function(w1156, "", 1, {}, 0))}; call(P15_13901, undefined, t14881, uint32_t(4)); });
(void)({ const Value t14882[] = {TX(1008), Value(1.0), made(SHAPE(129), {JP_13909, TX(71), Value(3.0), Value(8.0)}), Value(function(w1162, "", 1, {KIMONO_13913}, 0))}; call(P15_13901, undefined, t14882, uint32_t(4)); });
(void)({ const Value t14883[] = {TX(1009), Value(0.0), made(SHAPE(201), {JP_13909, TX(71), Value(3.4), Value(false)}), Value(function(w1164, "", 1, {}, 0))}; call(P15_13901, undefined, t14883, uint32_t(4)); });
(void)({ const Value t14884[] = {TX(1010), Value(1.0), made(SHAPE(195), {JP_13909, listed({TX(71), TX(753)}), Value(2.4), Value(true)}), Value(function(w1169, "", 1, {}, 0))}; call(P15_13901, undefined, t14884, uint32_t(4)); });
(void)({ const Value t14885[] = {TX(1011), Value(0.0), made(SHAPE(195), {JP_13909, listed({TX(71), TX(772)}), Value(3.0), Value(true)}), ({ const Value t14886[] = {listed({TX(773), TX(765), TX(1012)}), listed({listed({TX(721), Value(9.0), Value(15.0), made(SHAPE(118), {TX(720), TX(721), Value((-25.0))})}), listed({TX(212), Value(2.0), Value(3.0)}), listed({TX(721), Value(6.0), Value(10.0), made(SHAPE(118), {TX(720), TX(721), Value((-26.0))})}), listed({TX(1013), Value(1.7), Value(1.7)})}), made(SHAPE(202), {TX(250), TX(250)})}; call(G.steps_1340, undefined, t14886, uint32_t(3)); })}; call(P15_13901, undefined, t14885, uint32_t(4)); });
(void)({ const Value t14887[] = {TX(1014), Value(0.0), made(SHAPE(138), {JP_13909, listed({TX(71), TX(763), TX(753)}), Value(1.0)}), ({ const Value t14888[] = {TX(1015), made(SHAPE(159), {Value(0.6), Value(7.0)})}; call(G.beastBy_1341, undefined, t14888, uint32_t(2)); })}; call(P15_13901, undefined, t14887, uint32_t(4)); });
(void)({ const Value t14889[] = {TX(1016), Value(0.0), made(SHAPE(203), {JP_13909, listed({TX(71), TX(753)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t14890[] = {listed({TX(782), TX(1017), TX(773), TX(812)}), listed({listed({TX(769), Value(14.0), Value(24.0), made(SHAPE(118), {TX(928), TX(1018), Value((-24.0))})}), listed({TX(69), Value(2.0), Value(3.0)}), listed({TX(768), Value(3.0), Value(5.0), made(SHAPE(119), {TX(717)})})}), made(SHAPE(123), {TX(250)})}; call(G.steps_1340, undefined, t14890, uint32_t(3)); })}; call(P15_13901, undefined, t14889, uint32_t(4)); });
(void)({ const Value t14891[] = {TX(1019), Value(0.0), made(SHAPE(204), {JP_13909, listed({TX(763), TX(753), TX(772)}), TX(42), Value(3.4), Value(false)}), Value(function(w1170, "", 1, {}, 0))}; call(P15_13901, undefined, t14891, uint32_t(4)); });
(void)({ const Value t14892[] = {TX(1020), Value(0.0), made(SHAPE(205), {MO_13910, listed({TX(772), TX(763), TX(71)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1171, "", 1, {moonhop_13911}, 0))}; call(P15_13901, undefined, t14892, uint32_t(4)); });
(void)({ const Value t14893[] = {TX(1021), Value(1.0), made(SHAPE(206), {MO_13910, TX(763), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1172, "", 1, {}, 0))}; call(P15_13901, undefined, t14893, uint32_t(4)); });
(void)({ const Value t14894[] = {TX(1022), Value(1.0), made(SHAPE(206), {MO_13910, TX(763), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1173, "", 1, {}, 0))}; call(P15_13901, undefined, t14894, uint32_t(4)); });
(void)({ const Value t14895[] = {TX(1023), Value(0.0), made(SHAPE(206), {MO_13910, listed({TX(763), TX(772), TX(753)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t14896[] = {TX(766), listed({listed({TX(883), Value(4.0), Value(7.0)}), listed({TX(1024), Value(4.0), Value(6.0), made(SHAPE(119), {TX(60)})}), listed({TX(1025), Value(4.0), Value(6.0), made(SHAPE(119), {TX(786)})}), listed({TX(565), Value(2.0), Value(3.0)})}), made(SHAPE(207), {made(SHAPE(208), {Value(0.8)})})}; call(G.steps_1340, undefined, t14896, uint32_t(3)); })}; call(P15_13901, undefined, t14895, uint32_t(4)); });
(void)({ const Value t14897[] = {TX(1026), Value(0.0), made(SHAPE(206), {MO_13910, listed({TX(71), TX(772)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1174, "", 1, {}, 0))}; call(P15_13901, undefined, t14897, uint32_t(4)); });
return undefined;
}
// function 34210
Value w994(const Call& c) { (void)c;     Value a2_13952 = c[0]; 
return ({ const Value t15184 = a2_13952; ({ const Value t15185[] = {TX(67), Value(4.0)}; invoke(t15184, NM(962), SITE(9711), t15185, uint32_t(2)); }); });
}
// function 34343
Value w1024(const Call& c) { (void)c;     Value a2_14012 = c[0]; 
return ({ const Value t15498 = a2_14012; ({ const Value t15499[] = {Value(1.0)}; invoke(t15498, NM(964), SITE(9917), t15499, uint32_t(1)); }); });
}
// function 34765
static Sleeper g1093(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14152 = c[0]; 
Value a2_14153 = ({ const Value t16364 = S37_14152; ({ const Value t16365[] = {TX(766), TX(13)}; invoke(t16364, NM(960), SITE(10527), t16365, uint32_t(2)); }); }); Value T5_14154 = ({ const Value t16366 = S37_14152; ({ const Value t16367[] = {listed({TX(1132)}), listed({TX(1133)}), listed({TX(1134)})}; invoke(t16366, NM(959), SITE(10528), t16367, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16368 = a2_14153; ({ const Value t16369[] = {get(S37_14152, NM(7), SITE(10529)), get(S37_14152, NM(138), SITE(10530))}; invoke(t16368, NM(958), SITE(10531), t16369, uint32_t(2)); }); })});
Value c2_14155 = ({ const Value t16370 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16371[] = {Value(function(w1094, "", 1, {S37_14152}, 2))}; invoke(t16370, NM(16), SITE(10532), t16371, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16372 = a2_14153; ({ const Value t16373[] = {TX(212), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t16372, NM(962), SITE(10533), t16373, uint32_t(3)); }); })});
(void)({ const Value t16374 = S37_14152; ({ const Value t16375[] = {TX(1135), Value((-14.0)), element(c2_14155, 1.0)}; invoke(t16374, NM(943), SITE(10534), t16375, uint32_t(3)); }); });
Value l_14156 = ({ const Value t16376 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16377[] = {Value(function(w1095, "", 1, {S37_14152, T5_14154}, 2))}; invoke(t16376, NM(16), SITE(10535), t16377, uint32_t(1)); }); });
(void)({ const double t16378 = 1.0; set(element(c2_14155, 2.0), NM(985), Value(t16378), SITE(10536)); t16378; });
(void)({ const double t16379 = 0.0; set(element(c2_14155, 2.0), NM(679), Value(t16379), SITE(10537)); t16379; });
(void)({ const Value t16380 = element(c2_14155, 2.0); const Value t16382 = get(t16380, NM(7), SITE(10538)); const Value t16383 = add(t16382, Value(0.9)); set(t16380, NM(7), t16383, SITE(10539)); t16383; });
(void)(co_await Each{({ const Value t16384 = S37_14152; ({ Arr* t16385 = array(2); t16385->push(({ const Value t16386 = a2_14153; ({ const Value t16387[] = {TX(1031), Value(1.4)}; invoke(t16386, NM(962), SITE(10540), t16387, uint32_t(2)); }); })); spread(t16385, ({ const Value t16388 = l_14156; ({ const Value t16389[] = {Value(function(w1096, "", 2, {S37_14152}, 2))}; invoke(t16388, NM(16), SITE(10541), t16389, uint32_t(1)); }); })); const Value t16385r = invoke(t16384, NM(299), SITE(10542), t16385->a, uint32_t(t16385->n)); keep(t16385); t16385r; }); })});
for (Walk t16390(l_14156); t16390.next();) { Value h4_14161 = t16390.now();
{
(void)(co_await Each{({ const Value t16391 = a2_14153; ({ const Value t16392[] = {Value((num(get(h4_14161, NM(7), SITE(10543))) - 0.4)), get(S37_14152, NM(138), SITE(10544)), made(SHAPE(219), {Value(true)})}; invoke(t16391, NM(958), SITE(10545), t16392, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16393 = a2_14153; ({ const Value t16394[] = {TX(212), Value(0.8)}; invoke(t16393, NM(962), SITE(10546), t16394, uint32_t(2)); }); })});
if (truthy(({ const Value t16395 = S37_14152; ({ const Value t16396[] = {Value(0.6)}; invoke(t16395, NM(253), SITE(10547), t16396, uint32_t(1)); }); }))) {
{
(void)({ const Value t16397 = S37_14152; ({ const Value t16398[] = {TX(1135), Value((-16.0)), h4_14161}; invoke(t16397, NM(943), SITE(10548), t16398, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16399 = h4_14161; ({ const Value t16400[] = {({ Value t16403 = get(h4_14161, NM(7), SITE(10549)); add(t16403, ({ const Value t16401 = S37_14152; ({ const Value t16402[] = {Value((-2.0)), Value(2.0)}; invoke(t16401, NM(145), SITE(10550), t16402, uint32_t(2)); }); })); }), get(h4_14161, NM(138), SITE(10551)), made(SHAPE(208), {Value(3.0)})}; invoke(t16399, NM(958), SITE(10552), t16400, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16404 = a2_14153; ({ const Value t16405[] = {get(h4_14161, NM(7), SITE(10553)), get(S37_14152, NM(138), SITE(10554)), made(SHAPE(219), {Value(true)})}; invoke(t16404, NM(958), SITE(10555), t16405, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16406 = a2_14153; ({ const Value t16407[] = {TX(1136), Value(0.8)}; invoke(t16406, NM(962), SITE(10556), t16407, uint32_t(2)); }); })});
}
}
(void)({ const bool t16408 = true; set(h4_14161, NM(968), Value(t16408), SITE(10557)); t16408; });
}
}
(void)(co_await Each{({ const Value t16409 = a2_14153; ({ const Value t16410[] = {get(S37_14152, NM(7), SITE(10558)), get(S37_14152, NM(138), SITE(10559))}; invoke(t16409, NM(958), SITE(10560), t16410, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16411 = a2_14153; ({ const Value t16412[] = {TX(776), Value(3.0)}; invoke(t16411, NM(962), SITE(10561), t16412, uint32_t(2)); }); })});
(void)({ const Value t16413 = c2_14155; ({ const Value t16414[] = {Value(function(w1097, "", 1, {}, 2))}; invoke(t16413, NM(21), SITE(10562), t16414, uint32_t(1)); }); });
(void)({ const Value t16415 = TX(1033); set(a2_14153, NM(58), t16415, SITE(10563)); t16415; });
(void)({ const Value t16417 = ({ const Value t16416 = TX(1034); set(a2_14153, NM(486), t16416, SITE(10564)); t16416; }); set(a2_14153, NM(143), t16417, SITE(10565)); t16417; });
(void)(co_await Each{({ const Value t16418 = a2_14153; ({ const Value t16419[] = {Value((-1.0)), made(SHAPE(215), {Value(true)})}; invoke(t16418, NM(964), SITE(10566), t16419, uint32_t(2)); }); })});
co_return undefined;
}
Value w1093(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1093(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35115
static Sleeper g1154(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14281 = c[0]; 
bool cold3_14282 = less(get(get(S37_14281, NM(979), SITE(11072)), NM(134), SITE(11073)), Value(14.0), 0); Value a2_14283 = ({ const Value t17148 = S37_14281; ({ const Value t17149[] = {({ const Value t17150 = S37_14281; ({ const Value t17151[] = {TX(1017), TX(773), TX(782), TX(812), TX(765)}; invoke(t17150, NM(959), SITE(11074), t17151, uint32_t(5)); }); })}; invoke(t17148, NM(960), SITE(11075), t17149, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17152 = a2_14283; ({ const Value t17153[] = {get(S37_14281, NM(7), SITE(11076)), get(S37_14281, NM(138), SITE(11077))}; invoke(t17152, NM(958), SITE(11078), t17153, uint32_t(2)); }); })});
(void)({ const Value t17154 = S37_14281; ({ const Value t17155[] = {TX(1158), Value((-19.0)), a2_14283, Value(0.9)}; invoke(t17154, NM(943), SITE(11079), t17155, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17156 = a2_14283; ({ const Value t17157[] = {TX(565), Value(1.8)}; invoke(t17156, NM(962), SITE(11080), t17157, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17158 = a2_14283; ({ const Value t17159[] = {TX(212), Value(1.4)}; invoke(t17158, NM(962), SITE(11081), t17159, uint32_t(2)); }); })});
if (cold3_14282) {
(void)(co_await Each{({ const Value t17160 = a2_14283; ({ const Value t17161[] = {TX(1024), ({ const Value t17162 = S37_14281; ({ const Value t17163[] = {Value(3.0), Value(5.0)}; invoke(t17162, NM(145), SITE(11082), t17163, uint32_t(2)); }); }), made(SHAPE(119), {TX(787)})}; invoke(t17160, NM(962), SITE(11083), t17161, uint32_t(3)); }); })});
}
(void)({ const Value t17164 = S37_14281; ({ const Value t17165[] = {TX(878), Value((-21.0)), a2_14283}; invoke(t17164, NM(943), SITE(11084), t17165, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17166 = a2_14283; ({ const Value t17167[] = {TX(768), ({ const Value t17168 = S37_14281; ({ const Value t17169[] = {Value(8.0), Value(14.0)}; invoke(t17168, NM(145), SITE(11085), t17169, uint32_t(2)); }); }), made(SHAPE(119), {TX(787)})}; invoke(t17166, NM(962), SITE(11086), t17167, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17170 = a2_14283; ({ const Value t17171[] = {TX(69), Value(3.0), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t17170, NM(962), SITE(11087), t17171, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17172 = a2_14283; ({ const Value t17173[] = {Value(1.0)}; invoke(t17172, NM(964), SITE(11088), t17173, uint32_t(1)); }); })});
co_return undefined;
}
Value w1154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35277
Value w1180(const Call& c) { (void)c;   const Value S37_14336 = c.fn->held_()[0]; const Value v_14339 = c.fn->held_()[1];  Value r_14340 = c[0]; Value i_14341 = c[1]; 
return ({ const Value t17496 = Value(function(w1181, "", 0, {S37_14336, i_14341, r_14340, v_14339}, 0)); call(t17496, undefined, nullptr, uint32_t(0)); });
}
// function 35657
Value w1226(const Call& c) { (void)c;   const Value o_14448 = c.fn->held_()[0];   
return get(o_14448, NM(968), SITE(11878));
}
// function 35747
Value w1246(const Call& c) { (void)c;   const Value S37_14467 = c.fn->held_()[0]; const Value D10_14469 = c.fn->held_()[1];  Value a2_14491 = c[0]; Value i_14492 = c[1]; 
return ({ const Value t18700 = Value(function(w1247, "", 0, {S37_14467, i_14492, a2_14491, D10_14469}, 0)); call(t18700, undefined, nullptr, uint32_t(0)); });
}
// function 35747
static Sleeper g1247(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14467 = c.fn->held_()[0]; const Value i_14492 = c.fn->held_()[1]; const Value a2_14491 = c.fn->held_()[2]; const Value D10_14469 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18701 = S37_14467; ({ const Value t18702[] = {Value((num(i_14492) * 0.5))}; invoke(t18701, NM(894), SITE(12091), t18702, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18703 = a2_14491; ({ const Value t18704[] = {Value((num(D10_14469) - (num(i_14492) * 0.6))), get(G.Z_1366, NM(141), SITE(12092)), made(SHAPE(219), {Value(true)})}; invoke(t18703, NM(958), SITE(12093), t18704, uint32_t(3)); }); })});
co_return undefined;
}
Value w1247(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1247(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35781
static Sleeper g1250(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14467 = c.fn->held_()[0]; Box* c2_14471 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_14469 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18713 = S37_14467; ({ const Value t18714[] = {Value(0.4)}; invoke(t18713, NM(894), SITE(12101), t18714, uint32_t(1)); }); })});
(void)({ const bool t18715 = false; set(c2_14471->v, NM(992), Value(t18715), SITE(12102)); t18715; });
if (truthy(get(c2_14471->v, NM(457), SITE(12103)))) {
(void)(co_await Each{({ const Value t18716 = c2_14471->v; ({ const Value t18717[] = {D10_14469, get(G.Z_1366, NM(141), SITE(12104)), made(SHAPE(219), {Value(true)})}; invoke(t18716, NM(958), SITE(12105), t18717, uint32_t(3)); }); })});
}
(void)({ const Value t18718 = D10_14469; set(c2_14471->v, NM(7), t18718, SITE(12106)); t18718; });
(void)({ Value t18720 = c2_14471->v; ({ const Value t18719 = get(G.Z_1366, NM(141), SITE(12107)); set(t18720, NM(138), t18719, SITE(12108)); t18719; }); });
(void)({ const double t18721 = (-1.0); set(c2_14471->v, NM(144), Value(t18721), SITE(12109)); t18721; });
co_return undefined;
}
Value w1250(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1250(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36441
Value w1314(const Call& c) { (void)c;   const Value X_14635 = c.fn->held_()[0]; const Value z_14636 = c.fn->held_()[1];  Value q2_14637 = c[0]; Value i_14638 = c[1]; 
return ({ const Value t20057 = q2_14637; ({ const Value t20058[] = {Value((num(add(X_14635, Value(4.0))) - num(i_14638))), z_14636, made(SHAPE(219), {Value(true)})}; invoke(t20057, NM(958), SITE(13055), t20058, uint32_t(3)); }); });
}
// function 36875
static Sleeper g1368(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14786 = c[0]; 
Value o_14787 = ({ const Value t20857 = S37_14786; ({ const Value t20858[] = {TX(778), TX(13)}; invoke(t20857, NM(960), SITE(13528), t20858, uint32_t(2)); }); }); Value d_14788 = ({ const Value t20859 = S37_14786; ({ const Value t20860[] = {({ const Value t20861[] = {S37_14786}; call(G.breed_1369, undefined, t20861, uint32_t(1)); }), o_14787, made(SHAPE(211), {Value(false)})}; invoke(t20859, NM(961), SITE(13529), t20860, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20862 = o_14787; ({ const Value t20863[] = {Value((num(get(S37_14786, NM(7), SITE(13530))) - 2.0)), get(S37_14786, NM(138), SITE(13531))}; invoke(t20862, NM(958), SITE(13532), t20863, uint32_t(2)); }); })});
(void)({ const bool t20864 = true; set(d_14788, NM(963), Value(t20864), SITE(13533)); t20864; });
(void)({ const Value t20865 = TX(856); set(o_14787, NM(143), t20865, SITE(13534)); t20865; });
{ double i_14789 = 0.0;
for (; (i_14789 < 4.0); (i_14789 = (i_14789 + 1.0))) {
{
(void)(co_await Each{({ const Value t20867 = d_14788; ({ const Value t20868[] = {({ Value t20871 = get(S37_14786, NM(7), SITE(13535)); add(t20871, ({ const Value t20869 = S37_14786; ({ const Value t20870[] = {Value((-3.0)), Value(4.0)}; invoke(t20869, NM(145), SITE(13536), t20870, uint32_t(2)); }); })); }), ({ Value t20874 = get(S37_14786, NM(138), SITE(13537)); add(t20874, ({ const Value t20872 = S37_14786; ({ const Value t20873[] = {Value((-0.3)), Value(0.3)}; invoke(t20872, NM(145), SITE(13538), t20873, uint32_t(2)); }); })); }), made(SHAPE(208), {({ const Value t20875 = S37_14786; ({ const Value t20876[] = {Value(2.5), Value(5.0)}; invoke(t20875, NM(145), SITE(13539), t20876, uint32_t(2)); }); })})}; invoke(t20867, NM(958), SITE(13540), t20868, uint32_t(3)); }); })});
if (truthy(({ const Value t20877 = S37_14786; ({ const Value t20878[] = {Value(0.5)}; invoke(t20877, NM(253), SITE(13541), t20878, uint32_t(1)); }); }))) {
(void)({ const Value t20879[] = {S37_14786, d_14788, Value((-17.0))}; call(G.bark_1370, undefined, t20879, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t20880[] = {S37_14786, d_14788, Value(1.0)}; call(G.sniff_6531, undefined, t20880, uint32_t(3)); })});
(void)({ const bool t20881 = true; set(d_14788, NM(963), Value(t20881), SITE(13542)); t20881; });
}
} }
(void)({ const Value t20882 = S37_14786; ({ const Value t20883[] = {TX(1322), Value((-20.0)), o_14787}; invoke(t20882, NM(943), SITE(13543), t20883, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20884 = o_14787; ({ const Value t20885[] = {TX(883), Value(1.4)}; invoke(t20884, NM(962), SITE(13544), t20885, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20886 = d_14788; ({ const Value t20887[] = {add(get(o_14787, NM(7), SITE(13545)), Value(0.7)), Value((num(get(S37_14786, NM(138), SITE(13546))) - 0.1)), made(SHAPE(208), {Value(5.0)})}; invoke(t20886, NM(958), SITE(13547), t20887, uint32_t(3)); }); })});
(void)({ const bool t20888 = false; set(d_14788, NM(963), Value(t20888), SITE(13548)); t20888; });
(void)(co_await Each{({ const Value t20889 = o_14787; ({ const Value t20890[] = {TX(1219), Value(1.4)}; invoke(t20889, NM(962), SITE(13549), t20890, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20891 = o_14787; ({ const Value t20892[] = {Value((-1.0))}; invoke(t20891, NM(964), SITE(13550), t20892, uint32_t(1)); }); })});
co_return undefined;
}
Value w1368(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1368(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37079
static Sleeper g1388(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14842 = c[0]; 
Value T5_14843 = ({ const Value t21279 = get(S37_14842, NM(909), SITE(13819)); ({ const Value t21280[] = {S37_14842, get(S37_14842, NM(7), SITE(13820))}; invoke(t21279, NM(999), SITE(13821), t21280, uint32_t(2)); }); });
if (!truthy(T5_14843)) {
co_return undefined;
}
Value L3_14844 = get(get(S37_14842, NM(979), SITE(13822)), NM(79), SITE(13823)); Value k_14845 = (equal(L3_14844, TX(62)) ? TX(1252) : (equal(L3_14844, TX(79)) ? TX(1141) : (equal(L3_14844, TX(34)) ? TX(1238) : (equal(L3_14844, TX(35)) ? TX(870) : TX(554))))); const Value t21282 = listOf(({ const Value t21281[] = {T5_14843}; call(G.seats_1354, undefined, t21281, uint32_t(1)); })); Value p_14846 = element(t21282, 0.0); Value q2_14847 = element(t21282, 1.0); Value a2_14848 = ({ const Value t21283 = S37_14842; ({ const Value t21284[] = {({ const Value t21285 = S37_14842; ({ const Value t21286[] = {TX(766), TX(991)}; invoke(t21285, NM(959), SITE(13824), t21286, uint32_t(2)); }); }), TX(13)}; invoke(t21283, NM(960), SITE(13825), t21284, uint32_t(2)); }); }); Value b_14849 = ({ const Value t21287 = S37_14842; ({ const Value t21288[] = {TX(991), TX(13)}; invoke(t21287, NM(960), SITE(13826), t21288, uint32_t(2)); }); });
(void)({ const Value t21289 = b_14849; const Value t21291 = get(t21289, NM(7), SITE(13827)); const double t21292 = (num(t21291) - 0.9); set(t21289, NM(7), Value(t21292), SITE(13828)); t21292; });
(void)(co_await Each{({ const Value t21293 = S37_14842; ({ const Value t21294[] = {({ const Value t21295 = a2_14848; ({ const Value t21296[] = {element(p_14846, 0.0), element(p_14846, 1.0)}; invoke(t21295, NM(958), SITE(13829), t21296, uint32_t(2)); }); }), ({ const Value t21297 = b_14849; ({ const Value t21298[] = {element(q2_14847, 0.0), element(q2_14847, 1.0)}; invoke(t21297, NM(958), SITE(13830), t21298, uint32_t(2)); }); })}; invoke(t21293, NM(299), SITE(13831), t21294, uint32_t(2)); }); })});
(void)({ const Value t21299 = element(p_14846, 2.0); set(a2_14848, NM(144), t21299, SITE(13832)); t21299; });
(void)({ const Value t21300 = element(q2_14847, 2.0); set(b_14849, NM(144), t21300, SITE(13833)); t21300; });
(void)({ const Value t21304 = ({ const Value t21303 = ({ const Value t21302 = ({ const Value t21301 = TX(1269); set(b_14849, NM(143), t21301, SITE(13834)); t21301; }); set(b_14849, NM(486), t21302, SITE(13835)); t21302; }); set(a2_14848, NM(143), t21303, SITE(13836)); t21303; }); set(a2_14848, NM(486), t21304, SITE(13837)); t21304; });
Value f3_14850 = ({ const Value t21305 = S37_14842; ({ const Value t21306[] = {TX(418), get(T5_14843, NM(7), SITE(13838)), Value((G.TZ_1320 - 0.06)), made(SHAPE(232), {Value(0.77), TX(1270)})}; invoke(t21305, NM(967), SITE(13839), t21306, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21307 = S37_14842; ({ const Value t21308[] = {({ const Value t21309 = a2_14848; ({ const Value t21310[] = {TX(1269), Value(9.0), made(SHAPE(122), {TX(770), TX(1270)})}; invoke(t21309, NM(962), SITE(13840), t21310, uint32_t(3)); }); }), ({ const Value t21311 = b_14849; ({ const Value t21312[] = {TX(1114), Value(9.0)}; invoke(t21311, NM(962), SITE(13841), t21312, uint32_t(2)); }); })}; invoke(t21307, NM(299), SITE(13842), t21308, uint32_t(2)); }); })});
Value d_14851 = ({ const Value t21313 = S37_14842; ({ const Value t21314[] = {k_14845, null, made(SHAPE(225), {Value(Jmin(40.0, num(add(element(get(S37_14842, NM(347), SITE(13843)), 1.0), Value(2.0))))), get(G.Z_1366, NM(576), SITE(13844))})}; invoke(t21313, NM(961), SITE(13845), t21314, uint32_t(3)); }); });
(void)({ const double t21315 = (-1.0); set(d_14851, NM(144), Value(t21315), SITE(13846)); t21315; });
(void)(co_await Each{({ const Value t21316 = d_14851; ({ const Value t21317[] = {add(get(T5_14843, NM(7), SITE(13847)), Value(3.0)), get(G.Z_1366, NM(576), SITE(13848)), made(SHAPE(208), {Value(1.2)})}; invoke(t21316, NM(958), SITE(13849), t21317, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21318 = S37_14842; ({ const Value t21319[] = {Value(1.6)}; invoke(t21318, NM(894), SITE(13850), t21319, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21320 = d_14851; ({ const Value t21321[] = {add(get(T5_14843, NM(7), SITE(13851)), Value(0.5)), Value((G.TZ_1320 + 0.35)), made(SHAPE(208), {Value(3.4)})}; invoke(t21320, NM(958), SITE(13852), t21321, uint32_t(3)); }); })});
(void)({ const bool t21322 = true; set(f3_14850, NM(968), Value(t21322), SITE(13853)); t21322; });
(void)({ const double t21323 = 0.4; set(d_14851, NM(804), Value(t21323), SITE(13854)); t21323; });
(void)({ const Value t21324 = S37_14842; ({ const Value t21325[] = {TX(1090), Value((-18.0)), b_14849}; invoke(t21324, NM(943), SITE(13855), t21325, uint32_t(3)); }); });
(void)({ const double t21326 = 0.0; set(a2_14848, NM(486), Value(t21326), SITE(13856)); t21326; });
(void)({ const Value t21327 = TX(969); set(b_14849, NM(486), t21327, SITE(13857)); t21327; });
(void)({ const Value t21328 = S37_14842; ({ const Value t21329[] = {({ const Value t21330 = b_14849; ({ const Value t21331[] = {TX(1114), Value(3.0)}; invoke(t21330, NM(962), SITE(13858), t21331, uint32_t(2)); }); })}; invoke(t21328, NM(342), SITE(13859), t21329, uint32_t(1)); }); });
(void)({ const Value t21332 = S37_14842; ({ const Value t21333[] = {({ const Value t21334 = d_14851; ({ const Value t21335[] = {Value(1.0), made(SHAPE(208), {Value(5.0)})}; invoke(t21334, NM(964), SITE(13860), t21335, uint32_t(2)); }); })}; invoke(t21332, NM(342), SITE(13861), t21333, uint32_t(1)); }); });
(void)({ const Value t21336 = a2_14848; ({ const Value t21337[] = {TX(1156), Value((-16.0))}; invoke(t21336, NM(1007), SITE(13862), t21337, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21338 = a2_14848; ({ const Value t21339[] = {add(get(T5_14843, NM(7), SITE(13863)), Value(4.0)), Value(24.4), made(SHAPE(219), {Value(true)})}; invoke(t21338, NM(958), SITE(13864), t21339, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21340 = a2_14848; ({ const Value t21341[] = {TX(1028), Value(2.0)}; invoke(t21340, NM(962), SITE(13865), t21341, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21342 = a2_14848; ({ const Value t21343[] = {TX(856), Value(2.0)}; invoke(t21342, NM(962), SITE(13866), t21343, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21344 = a2_14848; ({ const Value t21345[] = {Value((num(get(T5_14843, NM(7), SITE(13867))) - 1.4)), Value(24.3)}; invoke(t21344, NM(958), SITE(13868), t21345, uint32_t(2)); }); })});
(void)({ const Value t21346 = S37_14842; ({ const Value t21347[] = {TX(1138), Value((-20.0)), b_14849}; invoke(t21346, NM(943), SITE(13869), t21347, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21348 = S37_14842; ({ const Value t21349[] = {({ const Value t21350 = b_14849; ({ const Value t21351[] = {TX(1114), Value(3.0)}; invoke(t21350, NM(962), SITE(13870), t21351, uint32_t(2)); }); }), ({ const Value t21352 = a2_14848; ({ const Value t21353[] = {TX(886), Value(3.0)}; invoke(t21352, NM(962), SITE(13871), t21353, uint32_t(2)); }); })}; invoke(t21348, NM(299), SITE(13872), t21349, uint32_t(2)); }); })});
(void)({ const double t21354 = 0.0; set(b_14849, NM(486), Value(t21354), SITE(13873)); t21354; });
(void)({ const Value t21355 = TX(70); set(b_14849, NM(143), t21355, SITE(13874)); t21355; });
(void)(co_await Each{({ const Value t21356 = S37_14842; ({ const Value t21357[] = {({ const Value t21358 = a2_14848; ({ const Value t21359[] = {Value((-1.0))}; invoke(t21358, NM(964), SITE(13875), t21359, uint32_t(1)); }); }), ({ const Value t21360 = b_14849; ({ const Value t21361[] = {Value((-1.0))}; invoke(t21360, NM(964), SITE(13876), t21361, uint32_t(1)); }); })}; invoke(t21356, NM(299), SITE(13877), t21357, uint32_t(2)); }); })});
co_return undefined;
}
Value w1388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37121
Value w1391(const Call& c) { (void)c;   const Value S37_14852 = c.fn->held_()[0];  Value a2_14859 = c[0]; 
return ({ const Value t21407 = a2_14859; ({ const Value t21408[] = {get(a2_14859, NM(533), SITE(13906)), get(S37_14852, NM(138), SITE(13907))}; invoke(t21407, NM(958), SITE(13908), t21408, uint32_t(2)); }); });
}
// function 37368
static Sleeper g1417(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14954 = c[0]; 
Value T5_14955 = ({ const Value t21888 = get(S37_14954, NM(909), SITE(14215)); ({ const Value t21889[] = {S37_14954, get(S37_14954, NM(7), SITE(14216))}; invoke(t21888, NM(999), SITE(14217), t21889, uint32_t(2)); }); });
if (!truthy(T5_14955)) {
co_return undefined;
}
Value a2_14956 = ({ const Value t21890 = S37_14954; ({ const Value t21891[] = {({ const Value t21892 = S37_14954; ({ const Value t21893[] = {TX(766), TX(1017), TX(812)}; invoke(t21892, NM(959), SITE(14218), t21893, uint32_t(3)); }); }), TX(13)}; invoke(t21890, NM(960), SITE(14219), t21891, uint32_t(2)); }); }); Value b_14957 = ({ const Value t21894 = S37_14954; ({ const Value t21895[] = {TX(991), TX(13)}; invoke(t21894, NM(960), SITE(14220), t21895, uint32_t(2)); }); }); const Value t21897 = listOf(({ const Value t21896[] = {T5_14955}; call(G.seats_1354, undefined, t21896, uint32_t(1)); })); Value p_14958 = element(t21897, 0.0); Value q2_14959 = element(t21897, 1.0);
(void)({ const Value t21899 = ({ const Value t21898 = ({ 0.0; undefined; }); set(b_14957, NM(58), t21898, SITE(14221)); t21898; }); set(a2_14956, NM(58), t21899, SITE(14222)); t21899; });
(void)({ const Value t21900 = b_14957; const Value t21902 = get(t21900, NM(7), SITE(14223)); const double t21903 = (num(t21902) - 0.9); set(t21900, NM(7), Value(t21903), SITE(14224)); t21903; });
(void)(co_await Each{({ const Value t21904 = S37_14954; ({ const Value t21905[] = {({ const Value t21906 = a2_14956; ({ const Value t21907[] = {element(p_14958, 0.0), element(p_14958, 1.0), G.slow2_1360}; invoke(t21906, NM(958), SITE(14225), t21907, uint32_t(3)); }); }), ({ const Value t21908 = b_14957; ({ const Value t21909[] = {element(q2_14959, 0.0), element(q2_14959, 1.0), G.slow2_1360}; invoke(t21908, NM(958), SITE(14226), t21909, uint32_t(3)); }); })}; invoke(t21904, NM(299), SITE(14227), t21905, uint32_t(2)); }); })});
(void)({ const Value t21910 = element(p_14958, 2.0); set(a2_14956, NM(144), t21910, SITE(14228)); t21910; });
(void)({ const Value t21911 = element(q2_14959, 2.0); set(b_14957, NM(144), t21911, SITE(14229)); t21911; });
(void)({ const Value t21915 = ({ const Value t21914 = ({ const Value t21913 = ({ const Value t21912 = TX(969); set(b_14957, NM(143), t21912, SITE(14230)); t21912; }); set(b_14957, NM(486), t21913, SITE(14231)); t21913; }); set(a2_14956, NM(143), t21914, SITE(14232)); t21914; }); set(a2_14956, NM(486), t21915, SITE(14233)); t21915; });
(void)(co_await Each{({ const Value t21916 = S37_14954; ({ const Value t21917[] = {({ const Value t21918 = a2_14956; ({ const Value t21919[] = {TX(1113), Value(8.0), made(SHAPE(119), {TX(787)})}; invoke(t21918, NM(962), SITE(14234), t21919, uint32_t(3)); }); }), ({ const Value t21920 = b_14957; ({ const Value t21921[] = {TX(1269), Value(8.0), made(SHAPE(119), {TX(770)})}; invoke(t21920, NM(962), SITE(14235), t21921, uint32_t(3)); }); })}; invoke(t21916, NM(299), SITE(14236), t21917, uint32_t(2)); }); })});
Value k_14960 = ({ const Value t21922 = S37_14954; ({ const Value t21923[] = {TX(1372), add(get(a2_14956, NM(7), SITE(14237)), Value(0.3)), Value((G.TZ_1320 - 0.1)), made(SHAPE(273), {Value(1.1)})}; invoke(t21922, NM(967), SITE(14238), t21923, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21924 = a2_14956; ({ const Value t21925[] = {TX(1114), Value(0.5), made(SHAPE(210), {Value(1.0)})}; invoke(t21924, NM(962), SITE(14239), t21925, uint32_t(3)); }); })});
(void)({ const Value t21926 = S37_14954; ({ const Value t21927[] = {({ const Value t21928 = b_14957; ({ const Value t21929[] = {TX(969), Value(6.0)}; invoke(t21928, NM(962), SITE(14240), t21929, uint32_t(2)); }); })}; invoke(t21926, NM(342), SITE(14241), t21927, uint32_t(1)); }); });
double to_14961 = ({ double t21930 = (num(element(get(S37_14954, NM(347), SITE(14242)), 1.0)) - 1.0); Jmin(t21930, (G.BIN_1323 + 4.5)); });
(void)(co_await Each{({ const Value t21931[] = {S37_14954, k_14960, Value(to_14961), Value(0.0), Value(1.4)}; call(G.lob_6526, undefined, t21931, uint32_t(5)); })});
(void)({ const Value t21932 = S37_14954; ({ const Value t21933[] = {TX(1138), Value((-20.0)), b_14957}; invoke(t21932, NM(943), SITE(14243), t21933, uint32_t(3)); }); });
(void)({ const double t21934 = 0.0; set(a2_14956, NM(486), Value(t21934), SITE(14244)); t21934; });
(void)({ const Value t21935 = S37_14954; ({ const Value t21936[] = {({ const Value t21937 = b_14957; ({ const Value t21938[] = {TX(1114), Value(6.0)}; invoke(t21937, NM(962), SITE(14245), t21938, uint32_t(2)); }); })}; invoke(t21935, NM(342), SITE(14246), t21936, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21939 = a2_14956; ({ const Value t21940[] = {TX(1031), Value(1.6)}; invoke(t21939, NM(962), SITE(14247), t21940, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21941 = a2_14956; ({ const Value t21942[] = {Value((to_14961 - 0.3)), Value(24.3), G.slow2_1360}; invoke(t21941, NM(958), SITE(14248), t21942, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21943 = a2_14956; ({ const Value t21944[] = {TX(212), Value(1.6)}; invoke(t21943, NM(962), SITE(14249), t21944, uint32_t(2)); }); })});
(void)({ const bool t21945 = true; set(k_14960, NM(968), Value(t21945), SITE(14250)); t21945; });
(void)({ const Value t21946 = TX(787); set(a2_14956, NM(58), t21946, SITE(14251)); t21946; });
(void)(co_await Each{({ const Value t21947 = a2_14956; ({ const Value t21948[] = {Value((G.BIN_1323 - 0.2)), Value(24.2), G.slow2_1360}; invoke(t21947, NM(958), SITE(14252), t21948, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21949 = a2_14956; ({ const Value t21950[] = {TX(212), Value(1.6)}; invoke(t21949, NM(962), SITE(14253), t21950, uint32_t(2)); }); })});
(void)({ const Value t21951 = ({ 0.0; undefined; }); set(a2_14956, NM(58), t21951, SITE(14254)); t21951; });
(void)(co_await Each{({ const Value t21952 = a2_14956; ({ const Value t21953[] = {TX(910), Value(1.6), made(SHAPE(210), {Value((-1.0))})}; invoke(t21952, NM(962), SITE(14255), t21953, uint32_t(3)); }); })});
(void)({ const double t21954 = 0.0; set(b_14957, NM(486), Value(t21954), SITE(14256)); t21954; });
(void)(co_await Each{({ const Value t21955 = S37_14954; ({ const Value t21956[] = {({ const Value t21957 = a2_14956; ({ const Value t21958[] = {Value(1.0), G.slow2_1360}; invoke(t21957, NM(964), SITE(14257), t21958, uint32_t(2)); }); }), ({ const Value t21959 = b_14957; ({ const Value t21960[] = {Value(1.0), G.slow2_1360}; invoke(t21959, NM(964), SITE(14258), t21960, uint32_t(2)); }); })}; invoke(t21955, NM(299), SITE(14259), t21956, uint32_t(2)); }); })});
co_return undefined;
}
Value w1417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37519
Value w1437(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_15000 = c.fn->held_()[0];  Value a2_15003 = c[0]; Value i_15004 = c[1]; 
return ({ const Value t22308 = a2_15003; ({ const Value t22309[] = {add(Value((num(get(S37_15000, NM(7), SITE(14462))) - 2.0)), i_15004), ({ Value t22310 = get(S37_15000, NM(138), SITE(14463)); add(t22310, Value(((num(i_15004) - 1.0) * 0.12))); }), G.slow2_1360}; invoke(t22308, NM(958), SITE(14464), t22309, uint32_t(3)); }); });
}
// function 37547
Value w1442(const Call& c) { (void)c;     Value a2_15016 = c[0]; 
return ({ const Value t22367 = a2_15016; ({ const Value t22368[] = {TX(826), Value(2.4)}; invoke(t22367, NM(962), SITE(14498), t22368, uint32_t(2)); }); });
}
// function 39325
Value w1519(const Call& c) { (void)c;     Value a2_15272 = c[0]; 
return ({ const Value t23921 = a2_15272; ({ const Value t23922[] = {TX(69), Value(4.0)}; invoke(t23921, NM(962), SITE(15540), t23922, uint32_t(2)); }); });
}
// function 44540
Value w1647(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_16204 = c.fn->held_()[0]; const Value d_16203 = c.fn->held_()[1]; const Value tubes2_16206 = c.fn->held_()[2]; const Value tips_16205 = c.fn->held_()[3];  Value t_16216 = c[0]; Value n3_16217 = c[1]; 
if (truthy(({ Value t26146; t26146 = ({ const Value t26147 = get(out10_16204, NM(1088), SITE(17196)); if (t26147.none()) goto L26145; ({ const Value t26148[] = {n3_16217}; invoke(t26147, NM(58), SITE(17197), t26148, uint32_t(1)); }); }); L26145: t26146; }))) {
return undefined;
}
Value l_16218 = ({ const Value t26149[] = {t_16216}; call(G.nums_1526, undefined, t26149, uint32_t(1)); });
if (truthy(({ const Value t26150 = regex(TX(1475), ""); ({ const Value t26151[] = {t_16216}; invoke(t26150, NM(230), SITE(17198), t26151, uint32_t(1)); }); }))) {
{
const Value t26158 = listOf(({ const Value t26156 = ({ const Value t26154 = ({ const Value t26152 = t_16216; ({ const Value t26153[] = {Value(2.0)}; invoke(t26152, NM(231), SITE(17199), t26153, uint32_t(1)); }); }); ({ const Value t26155[] = {TX(1)}; invoke(t26154, NM(20), SITE(17200), t26155, uint32_t(1)); }); }); ({ const Value t26157[] = {global(NM(1085), SITE(17201))}; invoke(t26156, NM(16), SITE(17202), t26157, uint32_t(1)); }); })); Value x_16236 = element(t26158, 0.0); Value y_16237 = element(t26158, 1.0); Value w_16238 = element(t26158, 2.0); Value h4_16239 = element(t26158, 3.0);
(void)(l_16218 = listed({listed({Value((num(x_16236) - (num(w_16238) / 2.0))), Value((num(y_16237) - (num(h4_16239) / 2.0)))}), listed({add(x_16236, Value((num(w_16238) / 2.0))), Value((num(y_16237) - (num(h4_16239) / 2.0)))}), listed({add(x_16236, Value((num(w_16238) / 2.0))), add(y_16237, Value((num(h4_16239) / 2.0)))}), listed({Value((num(x_16236) - (num(w_16238) / 2.0))), add(y_16237, Value((num(h4_16239) / 2.0)))})}));
}
}
if (less(lengthOf(l_16218, SITE(17203)), Value(3.0), 0)) {
return undefined;
}
Value X_16219 = ({ const Value t26159 = l_16218; ({ const Value t26160[] = {Value(function(w1648, "", 1, {}, 2))}; invoke(t26159, NM(16), SITE(17204), t26160, uint32_t(1)); }); }); Value Y_16220 = ({ const Value t26161 = l_16218; ({ const Value t26162[] = {Value(function(w1649, "", 1, {}, 2))}; invoke(t26161, NM(16), SITE(17205), t26162, uint32_t(1)); }); }); double x02_16221 = num(({ const Value t26163 = global(NM(14), SITE(17206)); ({ Arr* t26164 = array(1); spread(t26164, X_16219); const Value t26164r = invoke(t26163, NM(251), SITE(17207), t26164->a, uint32_t(t26164->n)); keep(t26164); t26164r; }); })); double x12_16222 = num(({ const Value t26165 = global(NM(14), SITE(17208)); ({ Arr* t26166 = array(1); spread(t26166, X_16219); const Value t26166r = invoke(t26165, NM(250), SITE(17209), t26166->a, uint32_t(t26166->n)); keep(t26166); t26166r; }); })); double y02_16223 = num(({ const Value t26167 = global(NM(14), SITE(17210)); ({ Arr* t26168 = array(1); spread(t26168, Y_16220); const Value t26168r = invoke(t26167, NM(251), SITE(17211), t26168->a, uint32_t(t26168->n)); keep(t26168); t26168r; }); })); double y12_16224 = num(({ const Value t26169 = global(NM(14), SITE(17212)); ({ Arr* t26170 = array(1); spread(t26170, Y_16220); const Value t26170r = invoke(t26169, NM(250), SITE(17213), t26170->a, uint32_t(t26170->n)); keep(t26170); t26170r; }); }));
if ((((((x12_16222 - x02_16221) > 60.0) || ((y12_16224 - y02_16223) > 13.0)) || (y12_16224 > 45.0)) || !truthy(({ const Value t26171 = get(d_16203, NM(1090), SITE(17214)); ({ const Value t26172[] = {Value(function(w1650, "", 1, {Value(x02_16221), Value(x12_16222), Value(y02_16223), Value(y12_16224)}, 2))}; invoke(t26171, NM(56), SITE(17215), t26172, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t26175 = ({ const Value t26174 = out10_16204; Value t26173 = get(t26174, NM(1088), SITE(17216)); if (!truthy(t26173)) { t26173 = construct(global(NM(482), SITE(17218)), nullptr, uint32_t(0)); set(t26174, NM(1088), t26173, SITE(17217)); } t26173; }); ({ const Value t26176[] = {n3_16217}; invoke(t26175, NM(240), SITE(17219), t26176, uint32_t(1)); }); });
double mx_16225 = ({ Value t26179 = ({ const Value t26177 = X_16219; ({ const Value t26178[] = {Value(function(w1651, "", 2, {}, 2))}; invoke(t26177, NM(469), SITE(17220), t26178, uint32_t(1)); }); }); (num(t26179) / num(lengthOf(l_16218, SITE(17221)))); }); double my_16226 = ({ Value t26182 = ({ const Value t26180 = Y_16220; ({ const Value t26181[] = {Value(function(w1652, "", 2, {}, 2))}; invoke(t26180, NM(469), SITE(17222), t26181, uint32_t(1)); }); }); (num(t26182) / num(lengthOf(l_16218, SITE(17223)))); });
double sx_16227 = 0.0; double sy_16228 = 0.0;
for (Walk t26183(l_16218); t26183.next();) { const Value t26184 = listOf(t26183.now()); Value x_16248 = element(t26184, 0.0); Value y_16249 = element(t26184, 1.0);
{
(void)(sx_16227 = ({ double t26185 = sx_16227; (t26185 + Jpow((num(x_16248) - mx_16225), 2.0)); }));
(void)(sy_16228 = ({ double t26187 = sy_16228; (t26187 + ({ double t26186 = (num(x_16248) - mx_16225); (t26186 * (num(y_16249) - my_16226)); })); }));
}
}
double lean5_16229 = Jmax((-0.7), Jmin(0.7, (truthy(sx_16227) ? ({ double t26188 = sy_16228; (t26188 / sx_16227); }) : 0.0))); double k_16230 = (1.0 / Jhypot(1.0, lean5_16229)); double nx_16231 = ((-lean5_16229) * k_16230); double ny_16232 = k_16230;
double lo_16233 = 1000000000.0; double hi_16234 = (-1000000000.0);
for (Walk t26189(l_16218); t26189.next();) { const Value t26190 = listOf(t26189.now()); Value x_16250 = element(t26190, 0.0); Value y_16251 = element(t26190, 1.0);
{
double v_16252 = ({ double t26191 = ((num(x_16250) - mx_16225) * nx_16231); (t26191 + ((num(y_16251) - my_16226) * ny_16232)); });
(void)(lo_16233 = Jmin(lo_16233, v_16252));
(void)(hi_16234 = Jmax(hi_16234, v_16252));
}
}
double yc_16235 = (my_16226 + ((x12_16222 - mx_16225) * lean5_16229));
(void)({ const Value t26192 = tubes2_16206; ({ const Value t26193[] = {made(SHAPE(320), {Value(Jmax(1.3, (({ double t26194 = hi_16234; (t26194 - lo_16233); }) * 0.36))), TX(60), ({ const Value t26195 = Value(function(w1653, "", 1, {Value(x12_16222), Value(yc_16235)}, 2)); ({ const Value t26196[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_16222))))}; call(t26195, undefined, t26196, uint32_t(1)); }); })})}; invoke(t26192, NM(2), SITE(17224), t26193, uint32_t(1)); }); });
(void)({ const Value t26197 = tips_16205; ({ const Value t26198[] = {made(SHAPE(322), {t_16216, Value(mx_16225), Value(my_16226), Value(nx_16231), Value(ny_16232), Value(lo_16233), Value(hi_16234), Value(x02_16221), Value(x12_16222)})}; invoke(t26197, NM(2), SITE(17225), t26198, uint32_t(1)); }); });
return undefined;
}
// f3 47011
Value f1662(double u_16340, double v_16341, Value x_16329, double c2_16336, double d_16337, Value y_16330) { 
return listed({Value((num(add(x_16329, Value((u_16340 * c2_16336)))) - (v_16341 * d_16337))), add(add(y_16330, Value((u_16340 * d_16337))), Value((v_16341 * c2_16336)))});
}
// bezierCurveTo 47210
Value w1688(const Call& c) { (void)c;   const Value o_16524 = c.fn->held_()[0]; const double c2_16519 = num(c.fn->held_()[1]); const double d_16520 = num(c.fn->held_()[2]);  Value a2_16530 = c[0]; Value b_16531 = c[1]; Value e_16532 = c[2]; Value g_16533 = c[3]; Value x_16534 = c[4]; Value y_16535 = c[5]; 
return ({ const Value t26742 = o_16524; ({ Arr* t26743 = array(3); spread(t26743, f1685(a2_16530, b_16531, c2_16519, d_16520)); spread(t26743, f1685(e_16532, g_16533, c2_16519, d_16520)); spread(t26743, f1685(x_16534, y_16535, c2_16519, d_16520)); const Value t26743r = invoke(t26742, NM(243), SITE(17601), t26743->a, uint32_t(t26743->n)); keep(t26743); t26743r; }); });
}
// function 47519
Value w1722(const Call& c) { (void)c;     const Value t27055 = listOf(c[0]); Value n3_16703 = element(t27055, 0.0); Value s2_16704 = element(t27055, 1.0); 
return listed({n3_16703, f1699(s2_16704)});
}
// seg2 48145
Value f1760(double r0_16950, double r12_16951, double e_16952, Value h4_16953, double v_16954, Value ctx_16713, Value tone3_16731, Value base10_16741) { if (missing(v_16954)) v_16954 = 1.0; 
(void)({ const Value t28191 = ctx_16713; invoke(t28191, NM(179), SITE(18738), nullptr, uint32_t(0)); });
(void)({ const Value t28192 = ctx_16713; ({ const Value t28193[] = {Value(0.0), Value(0.0), Value(r12_16951), Value((-e_16952)), Value(e_16952)}; invoke(t28192, NM(195), SITE(18739), t28193, uint32_t(5)); }); });
(void)({ const Value t28194 = ctx_16713; ({ const Value t28195[] = {Value(0.0), Value(0.0), Value(r0_16950), Value((e_16952 * 0.94)), Value(((-e_16952) * 0.94)), Value(true)}; invoke(t28194, NM(195), SITE(18740), t28195, uint32_t(6)); }); });
(void)({ const Value t28196 = ctx_16713; invoke(t28196, NM(184), SITE(18741), nullptr, uint32_t(0)); });
(void)({ const Value t28198 = ({ const Value t28197[] = {h4_16953}; call(tone3_16731, undefined, t28197, uint32_t(1)); }); set(ctx_16713, NM(27), t28198, SITE(18742)); t28198; });
(void)({ const double t28199 = (num(base10_16741) * v_16954); set(ctx_16713, NM(30), Value(t28199), SITE(18743)); t28199; });
(void)({ const Value t28200 = ctx_16713; invoke(t28200, NM(181), SITE(18744), nullptr, uint32_t(0)); });
return undefined;
}
// function 49836
Value w1799(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_17327 = c.fn->held_()[0]; const Value cx_17332 = c.fn->held_()[1]; const double ar_17343 = num(c.fn->held_()[2]); const double al_17342 = num(c.fn->held_()[3]); const Value ice_17340 = c.fn->held_()[4]; const Value s1_17338 = c.fn->held_()[5]; const Value s2_17339 = c.fn->held_()[6]; const Value k_17334 = c.fn->held_()[7]; const Value gone2_17341 = c.fn->held_()[8]; const Value ph_17330 = c.fn->held_()[9]; const Value wa_17333 = c.fn->held_()[10]; const Value top0_17344 = c.fn->held_()[11]; const double dome3_17345 = num(c.fn->held_()[12]); const Value thin2_17347 = c.fn->held_()[13]; const Value droop_17346 = c.fn->held_()[14]; const Value foot8_17335 = c.fn->held_()[15]; const double rain2_17348 = num(c.fn->held_()[16]); const double rx_17349 = num(c.fn->held_()[17]); const double rw_17350 = num(c.fn->held_()[18]);  Value X_17351 = c[0]; Value Y_17352 = c[1]; Value o_17353 = c[2]; 
(void)({ const Value t28963[] = {X_17351, Y_17352, o_17353}; call(body3_17327, undefined, t28963, uint32_t(3)); });
Value a2_17354 = G.A_1624; Value h4_17355 = G.H2_1625; Value q2_17356 = G.O_1626; Value v__17357 = G.F__1627;
double d_17358 = (num(X_17351) - num(cx_17332)); double D10_17359 = std::sqrt(((d_17358 * d_17358) + 0.0025)); double lee_17360 = (0.5 - (0.5 * std::tanh((d_17358 / 0.07)))); Value reach7_17361 = ({ const Value t28964[] = {Value(ar_17343), Value(al_17342), Value(lee_17360)}; call(G.mix3_256, undefined, t28964, uint32_t(3)); }); double side7_17362 = (D10_17359 / num(reach7_17361)); double soft9_17363 = (num(({ const Value t28965[] = {Y_17352, Value(0.46), Value(0.8)}; call(G.ease_258, undefined, t28965, uint32_t(3)); })) * num(ice_17340));
if (((soft9_17363 > 0.0) && less(a2_17354, Value(0.0), 1))) {
{
Value v_17364 = ({ const Value t28966[] = {({ Value t28968 = add(Value((num(X_17351) * 1.5)), s1_17338); add(t28968, Value((0.1 * num(({ const Value t28967[] = {Value((num(X_17351) * 3.0)), Value((num(Y_17352) * 2.0))}; call(G.fb_1622, undefined, t28967, uint32_t(2)); }))))); }), add(Value((num(Y_17352) * 0.42)), s2_17339)}; call(G.fb_1622, undefined, t28966, uint32_t(2)); });
(void)(h4_17355 = ({ const Value t28969[] = {h4_17355, Value(({ double t28970 = ((0.5 * num(h4_17355)) + 0.1); (t28970 + (0.05 * num(v_17364))); })), Value((0.8 * soft9_17363))}; call(G.mix3_256, undefined, t28969, uint32_t(3)); }));
(void)(q2_17356 = ({ const Value t28971[] = {q2_17356, Value((0.1 + (0.22 * num(({ const Value t28972[] = {Value((0.4 - num(v_17364)))}; call(G.clamp4_255, undefined, t28972, uint32_t(1)); }))))), Value((0.55 * soft9_17363))}; call(G.mix3_256, undefined, t28971, uint32_t(3)); }));
(void)(a2_17354 = Value(({ Value t28974 = a2_17354; (num(t28974) * (1.0 - ((0.25 * soft9_17363) * num(({ const Value t28973[] = {Value((0.16 - num(v_17364))), Value(0.0), Value(0.5)}; call(G.ease_258, undefined, t28973, uint32_t(3)); }))))); })));
(void)(v__17357 = Value((num(v__17357) * (1.0 - (0.72 * soft9_17363)))));
(void)(a2_17354 = Value(({ Value t28976 = a2_17354; (num(t28976) * (1.0 - (num(ice_17340) * num(({ const Value t28975[] = {Y_17352, Value((num(k_17334) - 0.13)), add(k_17334, Value(0.01))}; call(G.ease_258, undefined, t28975, uint32_t(3)); }))))); })));
}
}
if (less(gone2_17341, Value(0.0), 1)) {
(void)(a2_17354 = Value(({ Value t28980 = a2_17354; (num(t28980) * (1.0 - (num(gone2_17341) * num(({ const Value t28977[] = {Value(({ double t28979 = (1.12 - num(Y_17352)); (t28979 + (0.5 * num(({ const Value t28978[] = {add(Value((num(X_17351) * 0.8)), s1_17338), add(Value((num(Y_17352) * 0.8)), s2_17339)}; call(G.fb_1622, undefined, t28978, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_258, undefined, t28977, uint32_t(3)); }))))); })));
}
if (((less(ice_17340, Value(0.0), 1) && less(Y_17352, Value(0.5), 1)) && (side7_17362 < 1.4))) {
{
Value m3_17365 = ({ const Value t28981[] = {add(Value((num(X_17351) * 0.22)), s1_17338), Value(({ double t28982 = (num(Y_17352) * 0.5); (t28982 + (num(ph_17330) * 0.01)); }))}; call(G.fb_1622, undefined, t28981, uint32_t(2)); }); Value m22_17366 = ({ const Value t28983[] = {add(Value((num(X_17351) * 0.8)), s2_17339), add(Value((num(Y_17352) * 1.1)), s1_17338)}; call(G.fb_1622, undefined, t28983, uint32_t(2)); }); double up6_17367 = std::exp((-Jpow((d_17358 / (num(wa_17333) * 0.6)), 2.0))); double top3_17368 = ({ double t28988 = ({ double t28986 = ({ double t28985 = (num(top0_17344) - ((num(({ const Value t28984[] = {Value(0.05), Value(0.022), Value(lee_17360)}; call(G.mix3_256, undefined, t28984, uint32_t(3)); })) * side7_17362) * side7_17362)); (t28985 - (0.016 * num(m3_17365))); }); (t28986 + (0.012 * num(m22_17366))); }); (t28988 + ((dome3_17345 * up6_17367) * (0.7 + (0.9 * num(({ const Value t28987[] = {add(Value((num(X_17351) * 1.2)), s1_17338), Value((num(Y_17352) * 1.2))}; call(G.wo_1623, undefined, t28987, uint32_t(2)); })))))); }); double bell5_17369 = std::exp(({ double t28990 = (-Jmax(0.0, (D10_17359 - (num(wa_17333) * 0.62)))); (t28990 / num(({ const Value t28989[] = {Value(0.05), Value(0.1), Value(lee_17360)}; call(G.mix3_256, undefined, t28989, uint32_t(3)); }))); })); double thick_17370 = ({ Value t28991 = add(add(thin2_17347, Value((0.055 * (1.0 - Jmin(1.0, side7_17362))))), Value((0.16 * bell5_17369))); (num(t28991) * (1.0 - (0.35 * num(gone2_17341)))); }); double low9_17371 = ({ double t28993 = ({ double t28992 = ((top3_17368 - thick_17370) - ((num(droop_17346) * side7_17362) * lee_17360)); (t28992 + (0.034 * num(m22_17366))); }); (t28993 + (0.02 * num(m3_17365))); }); Value t_17372 = ({ const Value t28994[] = {Value(((num(Y_17352) - low9_17371) / Jmax(0.01, thick_17370)))}; call(G.clamp4_255, undefined, t28994, uint32_t(1)); });
Value fan3_17373 = ({ const Value t28995[] = {add(Value((d_17358 * 0.2)), s1_17338), add(Value((({ double t28996 = (num(t_17372) * 0.22); (t28996 + (0.1 * num(m3_17365))); }) * (1.0 + (0.4 * side7_17362)))), s2_17339)}; call(G.fb_1622, undefined, t28995, uint32_t(2)); }); Value fine_17374 = ({ const Value t28997[] = {add(Value((d_17358 * 0.42)), s2_17339), add(Value(({ double t28998 = (num(t_17372) * 0.62); (t28998 + (0.08 * num(m22_17366))); })), s1_17338)}; call(G.fb_1622, undefined, t28997, uint32_t(2)); }); double rag_17375 = ({ double t29000 = ({ double t28999 = (side7_17362 + (0.34 * num(m3_17365))); (t28999 + (0.3 * num(fan3_17373))); }); (t29000 + (0.12 * num(m22_17366))); }); double e_17376 = (({ double t29010 = ({ double t29005 = ({ Value t29003 = ({ const Value t29001[] = {Y_17352, Value(((low9_17371 - 0.03) - (0.045 * side7_17362))), Value((low9_17371 + 0.06))}; call(G.ease_258, undefined, t29001, uint32_t(3)); }); (num(t29003) * (1.0 - num(({ const Value t29002[] = {Y_17352, Value((top3_17368 - 0.022)), Value((top3_17368 + 0.014))}; call(G.ease_258, undefined, t29002, uint32_t(3)); })))); }); (t29005 * (1.0 - num(({ const Value t29004[] = {Value(rag_17375), Value(0.42), Value(1.12)}; call(G.ease_258, undefined, t29004, uint32_t(3)); })))); }); (t29010 * num(({ const Value t29006[] = {Value((1.02 + ({ double t29009 = ({ double t29007 = (0.7 * num(fan3_17373)); (t29007 + (0.55 * num(fine_17374))); }); (t29009 * num(({ const Value t29008[] = {Value(side7_17362), Value(0.05), Value(0.8)}; call(G.ease_258, undefined, t29008, uint32_t(3)); }))); })))}; call(G.clamp4_255, undefined, t29006, uint32_t(1)); }))); }) * num(ice_17340));
if ((e_17376 > 0.004)) {
{
double e__17377 = ({ Value t29012 = ({ const Value t29011[] = {Value(e_17376), Value(0.0), Value(0.9)}; call(G.ease_258, undefined, t29011, uint32_t(3)); }); (num(t29012) * (1.0 - ((0.55 * up6_17367) * num(a2_17354)))); }); double w_17378 = (e__17377 / ((e__17377 + (num(a2_17354) * (1.0 - e__17377))) + 0.001)); Value a0_17379 = a2_17354;
(void)(v__17357 = ({ const Value t29013[] = {v__17357, Value(0.3), ({ const Value t29014[] = {Value(e_17376), Value(0.0), Value(0.5)}; call(G.ease_258, undefined, t29014, uint32_t(3)); })}; call(G.mix3_256, undefined, t29013, uint32_t(3)); }));
(void)(h4_17355 = ({ const Value t29015[] = {h4_17355, Value(({ double t29017 = ({ double t29016 = (0.26 + (0.07 * num(t_17372))); (t29016 + (0.018 * num(fan3_17373))); }); (t29017 + (0.005 * num(fine_17374))); })), Value(w_17378)}; call(G.mix3_256, undefined, t29015, uint32_t(3)); }));
(void)(q2_17356 = ({ const Value t29018[] = {q2_17356, Value(({ double t29024 = ({ double t29022 = (({ double t29020 = (0.5 * (1.0 - (0.9 * num(a0_17379)))); (t29020 * (1.0 - num(({ const Value t29019[] = {t_17372, Value(0.02), Value(0.75)}; call(G.ease_258, undefined, t29019, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_17362)))); (t29022 + (0.26 * num(({ const Value t29021[] = {Value((0.35 - num(fan3_17373)))}; call(G.clamp4_255, undefined, t29021, uint32_t(1)); })))); }); (t29024 + (0.2 * num(({ const Value t29023[] = {Value((0.3 - num(fine_17374)))}; call(G.clamp4_255, undefined, t29023, uint32_t(1)); })))); })), Value(w_17378)}; call(G.mix3_256, undefined, t29018, uint32_t(3)); }));
(void)(a2_17354 = Value((1.0 - ({ double t29027 = (1.0 - num(a2_17354)); (t29027 * (1.0 - ({ Value t29026 = ({ const Value t29025[] = {Value(e_17376)}; call(G.clamp4_255, undefined, t29025, uint32_t(1)); }); (num(t29026) * ((0.96 - (0.34 * Jmin(1.0, side7_17362))) - (0.28 * num(gone2_17341)))); }))); }))));
}
}
}
}
if ((less(Y_17352, add(foot8_17335, Value(0.05)), 0) && (rain2_17348 > 0.0))) {
{
double u_17380 = (({ double t29028 = (num(X_17351) - rx_17349); (t29028 + ((num(Y_17352) - num(foot8_17335)) * 0.5)); }) / rw_17350); Value st4_17381 = ({ const Value t29029[] = {add(Value(({ double t29030 = (num(X_17351) * 1.1); (t29030 + (num(Y_17352) * 0.55)); })), s1_17338), Value((num(Y_17352) * 0.05))}; call(G.fb_1622, undefined, t29029, uint32_t(2)); }); double v_17382 = ({ double t29035 = ({ double t29033 = (((std::exp((((-u_17380) * u_17380) * 1.3)) * num(({ const Value t29031[] = {Value((0.7 + (0.7 * num(st4_17381))))}; call(G.clamp4_255, undefined, t29031, uint32_t(1)); }))) * rain2_17348) * 0.78); (t29033 * num(({ const Value t29032[] = {Y_17352, Value((-0.05)), Value(0.05)}; call(G.ease_258, undefined, t29032, uint32_t(3)); }))); }); (t29035 * (1.0 - num(({ const Value t29034[] = {Y_17352, Value((num(foot8_17335) - 0.02)), add(foot8_17335, Value(0.05))}; call(G.ease_258, undefined, t29034, uint32_t(3)); })))); });
if ((v_17382 > 0.003)) {
{
(void)(v__17357 = Value(({ Value t29037 = v__17357; (num(t29037) * (1.0 - ({ double t29036 = (v_17382 * (1.0 - num(a2_17354))); (t29036 / (1.0 - ((1.0 - num(a2_17354)) * (1.0 - v_17382)))); }))); })));
(void)(h4_17355 = ({ const Value t29038[] = {h4_17355, Value(0.2), Value((v_17382 * (1.0 - num(a2_17354))))}; call(G.mix3_256, undefined, t29038, uint32_t(3)); }));
(void)(q2_17356 = ({ const Value t29039[] = {q2_17356, Value(0.62), Value((v_17382 * (1.0 - num(a2_17354))))}; call(G.mix3_256, undefined, t29039, uint32_t(3)); }));
(void)(a2_17354 = Value((1.0 - ((1.0 - num(a2_17354)) * (1.0 - v_17382)))));
}
}
}
}
(void)(G.A_1624 = Value(({ Value t29042 = a2_17354; (num(t29042) * num(({ const Value t29040[] = {Value(0.62), Value(1.0), ({ const Value t29041[] = {Y_17352, Value(0.06), Value(0.34)}; call(G.ease_258, undefined, t29041, uint32_t(3)); })}; call(G.mix3_256, undefined, t29040, uint32_t(3)); }))); })));
(void)(G.H2_1625 = h4_17355);
(void)(G.O_1626 = ({ const Value t29043[] = {q2_17356}; call(G.clamp4_255, undefined, t29043, uint32_t(1)); }));
(void)(G.F__1627 = v__17357);
return undefined;
}
// heaven 51061
Value f1816(Value K_17764) { Globals& G = *now_; 
const Value t29813 = K_17764; needObject(t29813); Value c2_17765 = get(t29813, NM(159), SITE(19456)); Value L3_17766 = get(t29813, NM(191), SITE(19457)); Value box10_17767 = get(t29813, NM(112), SITE(19458)); Value right_17768 = get(t29813, NM(326), SITE(19459)); Value w_17769 = get(t29813, NM(4), SITE(19460)); Value yh_17770 = get(t29813, NM(656), SITE(19461)); Value f3_17771 = get(t29813, NM(201), SITE(19462)); Value dz_17772 = get(t29813, NM(313), SITE(19463)); Value s2_17773 = get(t29813, NM(78), SITE(19464)); Value st4_17774 = get(t29813, NM(151), SITE(19465)); Value time_17775 = get(t29813, NM(153), SITE(19466)); Value here3_17776 = get(t29813, NM(150), SITE(19467)); Value world_17777 = get(t29813, NM(149), SITE(19468)); Value carX_17778 = get(t29813, NM(1224), SITE(19469)); Value H6_17779 = ({ const Value t29814[] = {world_17777}; call(G.heavenOf_1684, undefined, t29814, uint32_t(1)); });
(void)({ const Value t29816 = K_17764; Value t29815 = get(t29816, NM(347), SITE(19470)); if (t29815.none()) { t29815 = Value((num(({ const Value t29817 = world_17777; ({ const Value t29818[] = {s2_17773}; invoke(t29817, NM(437), SITE(19472), t29818, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t29816, NM(347), t29815, SITE(19471)); } t29815; });
(void)({ const Value t29819 = H6_17779; ({ const Value t29820[] = {K_17764}; invoke(t29819, NM(1225), SITE(19473), t29820, uint32_t(1)); }); });
Value a2_17780 = get(get(H6_17779, NM(120), SITE(19474)), NM(125), SITE(19475)); Value cx_17781 = ({ Value t29821 = get(box10_17767, NM(7), SITE(19476)); add(t29821, Value((num(w_17769) / 2.0))); }); double sandy2_17782 = (1.0 - num(({ const Value t29822[] = {({ const Value t29823 = get(here3_17776, NM(209), SITE(19477)); truthy(t29823) ? t29823 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_258, undefined, t29822, uint32_t(3)); }))); double clear2_17783 = ((1.0 - num(get(L3_17766, NM(1185), SITE(19478)))) * sandy2_17782); Value rain2_17784 = ({ const Value t29824 = get(here3_17776, NM(133), SITE(19479)); truthy(t29824) ? t29824 : Value(0.0); });
if ((clear2_17783 < 0.02)) {
{
(void)({ const Value t29825 = H6_17779; invoke(t29825, NM(1226), SITE(19480), nullptr, uint32_t(0)); });
return get(H6_17779, NM(120), SITE(19481));
}
}
if (less(get(get(H6_17779, NM(120), SITE(19482)), NM(1221), SITE(19483)), Value(0.02), 1)) {
(void)f1829(K_17764, (num(get(get(H6_17779, NM(120), SITE(19484)), NM(1221), SITE(19485))) * clear2_17783));
}
Value stay_17785 = get(st4_17774, NM(954), SITE(19486)); Value S03_17786 = (truthy(stay_17785) ? get(stay_17785, NM(78), SITE(19487)) : s2_17773); Value da_17787 = (truthy(stay_17785) ? get(stay_17785, NM(1227), SITE(19488)) : Value(0.0)); Value STILL_17788 = made(SHAPE(344), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_17790 = (num(w_17769) * 0.3); double up6_17791 = (((num(yh_17770) - num(get(box10_17767, NM(8), SITE(19489)))) / num(f3_17771)) * 1.16); double tall2_17793 = ({ const double t29829 = (({ double t29828 = f1818(up6_17791); less(Value(t29828), ({ const Value t29827 = get(H6_17779, NM(1042), SITE(19491)); !t29827.none() ? t29827 : Value((-1.0)); }), 1); }) ? f1818(up6_17791) : ({ Value t29826 = get(H6_17779, NM(1042), SITE(19490)); Jmin(num(t29826), f1818((up6_17791 * 1.15))); })); set(H6_17779, NM(1042), Value(t29829), SITE(19492)); t29829; });
Box* drawn2_17794 = box(Value(0.0));
(void)({ const Value t29830 = Value(array()); set(H6_17779, NM(1228), t29830, SITE(19493)); t29830; });
Value calm2_17795 = Value(array());
Value near13_17797 = ({ const Value t29833 = ({ const Value t29831 = G.ROWS2_1671; ({ const Value t29832[] = {Value(function(w1820, "", 1, {a2_17780}, 2))}; invoke(t29831, NM(53), SITE(19494), t29832, uint32_t(1)); }); }); ({ const Value t29834[] = {Value((-1.0))}; invoke(t29833, NM(54), SITE(19495), t29834, uint32_t(1)); }); });
(void)({ const Value t29835 = Value(array()); set(H6_17779, NM(1164), t29835, SITE(19496)); t29835; });
(void)f1807(K_17764, (num(({ const Value t29836[] = {Value(({ double t29838 = (({ Value t29837 = get(a2_17780, NM(1183), SITE(19497)); Jmax(num(t29837), num(get(a2_17780, NM(609), SITE(19498)))); }) * 1.1); (t29838 + (0.35 * num(get(a2_17780, NM(1184), SITE(19499))))); }))}; call(G.clamp4_255, undefined, t29836, uint32_t(1)); })) * clear2_17783), rain2_17784);
Box* SPOT2_17799 = box(STILL_17788);

for (Walk t29839(G.ROWS2_1671); t29839.next();) { Value r_17873 = t29839.now();
{ double gen_17874 = 0.0;
for (; ({ double t29842 = gen_17874; (t29842 < (truthy(({ const Value t29841 = stay_17785; !truthy(t29841) ? t29841 : Value(!truthy(get(r_17873, NM(1204), SITE(19500)))); })) ? 2.0 : 1.0)); }); (gen_17874 = (gen_17874 + 1.0))) {
{
Value am_17875 = element(a2_17780, get(r_17873, NM(57), SITE(19501)));
if (!less(am_17875, Value(0.015), 1)) {
continue;
}
bool plane2_17876 = !!truthy(get(r_17873, NM(1204), SITE(19502))); Value N8_17877 = (SPOT2_17799->v = f1817(r_17873, gen_17874, stay_17785, STILL_17788, da_17787, dz_17772, H6_17779));
if (truthy(({ const double t29844 = gen_17874; !truthy(t29844) ? Value(t29844) : Value((({ Value t29843 = get(N8_17877, NM(253), SITE(19503)); (num(t29843) * num(get(N8_17877, NM(188), SITE(19504)))); }) < (-1100.0))); }))) {
continue;
}
Value z_17878 = (plane2_17876 ? Value((num(get(r_17873, NM(1204), SITE(19505))) / 0.3)) : get(N8_17877, NM(667), SITE(19506))); double m3_17879 = (num(f3_17771) / num(add(z_17878, dz_17772))); Value gap3_17880 = (plane2_17876 ? Value((({ Value t29845 = get(r_17873, NM(325), SITE(19507)); (num(t29845) * num(get(r_17873, NM(423), SITE(19508)))); }) * num(z_17878))) : get(r_17873, NM(329), SITE(19509))); double t1_17881 = (plane2_17876 ? ({ Value t29846 = element(get(r_17873, NM(152), SITE(19510)), 1.0); Jmax(num(t29846), (equal(get(r_17873, NM(57), SITE(19511)), TX(1698)) ? 0.0 : tall2_17793)); }) : 0.0); double wide4_17882 = (plane2_17876 ? ((num(get(r_17873, NM(325), SITE(19512))) * 2.0) * num(f3_17771)) : (num(element(get(r_17873, NM(4), SITE(19513)), 1.0)) * m3_17879)); double dr_17883 = ({ double t29855 = ({ double t29853 = ({ Value t29849 = ({ Value t29847 = get(H6_17779, NM(1229), SITE(19514)); element(t29847, get(r_17873, NM(1230), SITE(19515))); }); (num(t29849) * num(({ const Value t29848 = get(r_17873, NM(644), SITE(19516)); truthy(t29848) ? t29848 : Value(1.0); }))); }); (t29853 + ({ double t29852 = (({ Value t29851 = get(st4_17774, NM(152), SITE(19517)); (num(t29851) * num((truthy(({ const Value t29850 = stay_17785; !truthy(t29850) ? t29850 : Value(!plane2_17876); })) ? Value((num(get(r_17873, NM(138), SITE(19518))) * 0.12)) : z_17878))); }) * 0.5); (t29852 * (truthy(get(r_17873, NM(1230), SITE(19519))) ? 1.0 : 0.8)); })); }); (t29855 + (num(gap3_17880) * num(({ const Value t29854[] = {get(H6_17779, NM(136), SITE(19520)), add(Value(3100.0), get(r_17873, NM(1223), SITE(19521)))}; call(G.hash_259, undefined, t29854, uint32_t(2)); })))); }); double more7_17884 = (1.0 + std::ceil(((((wide4_17882 * 0.5) + soon2_17790) / m3_17879) / num(gap3_17880))));
Value s1_17885 = add(S03_17786, (plane2_17876 ? Value((num(da_17787) * num(add(z_17878, dz_17772)))) : get(N8_17877, NM(142), SITE(19522)))); double i0_17886 = (std::floor((({ Value t29856 = add(s1_17885, Value(dr_17883)); (num(t29856) - ((num(carX_17778) - num(get(box10_17767, NM(7), SITE(19523)))) / m3_17879)); }) / num(gap3_17880))) - more7_17884); double i1_17887 = (std::ceil((num(({ Value t29857 = add(s1_17885, Value(dr_17883)); add(t29857, Value(((num(right_17768) - num(carX_17778)) / m3_17879))); })) / num(gap3_17880))) + more7_17884);
{ double i_17888 = i0_17886;
for (; (i_17888 <= i1_17887); (i_17888 = (i_17888 + 1.0))) {
{
double I2_17889 = ({ double t29859 = i_17888; (t29859 + (num(get(N8_17877, NM(145), SITE(19524))) * 7919.0)); }); bool heap5_17891 = (equal(get(r_17873, NM(57), SITE(19525)), TX(1697)) || equal(get(r_17873, NM(57), SITE(19526)), TX(1696))); double at15_17892 = ({ double t29862 = (i_17888 * num(gap3_17880)); (t29862 + (plane2_17876 ? 0.0 : ({ double t29861 = ((num(f1825(1.0, H6_17779, r_17873, I2_17889)) - 0.5) * num(gap3_17880)); (t29861 * num(({ const Value t29860 = get(r_17873, NM(1231), SITE(19527)); truthy(t29860) ? t29860 : Value((truthy(get(r_17873, NM(1232), SITE(19528))) ? 0.42 : 0.85)); }))); }))); }); Value thick_17893 = (heap5_17891 ? ({ const Value t29863[] = {Value(0.35), Value(1.2), ({ const Value t29864[] = {({ const Value t29865[] = {get(H6_17779, NM(136), SITE(19529)), Value(3305.0), Value(((at15_17892 / 10500.0) + (num(z_17878) / 6100.0)))}; call(G.noise_260, undefined, t29865, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_258, undefined, t29864, uint32_t(3)); })}; call(G.mix3_256, undefined, t29863, uint32_t(3)); }) : Value(1.0)); double die2_17894 = ({ Value t29867 = f1825(0.0, H6_17779, r_17873, I2_17889); (num(t29867) / (num(({ const Value t29866 = get(r_17873, NM(61), SITE(19530)); truthy(t29866) ? t29866 : Value(1.0); })) * num(thick_17893))); });
if ((die2_17894 > 1.0)) {
continue;
}
Value X_17895 = add(carX_17778, Value((((at15_17892 - dr_17883) - num(s1_17885)) * m3_17879))); double come_17896 = ({ Value t29871 = (plane2_17876 ? ({ const Value t29868[] = {am_17875, Value((die2_17894 * 0.28)), Value(((die2_17894 * 0.28) + 0.42))}; call(G.ease_258, undefined, t29868, uint32_t(3)); }) : ({ const Value t29869[] = {Value((((num(am_17875) * 1.12) - die2_17894) / 0.16))}; call(G.clamp4_255, undefined, t29869, uint32_t(1)); })); (num(t29871) * (equal(get(r_17873, NM(57), SITE(19533)), TX(1688)) ? f1821(r_17873, X_17895, f1825(2.0, H6_17779, r_17873, I2_17889), near13_17797, f3_17771, dz_17772, H6_17779, st4_17774, stay_17785, S03_17786, carX_17778, a2_17780, STILL_17788, da_17787) : (truthy(({ const bool t29870 = heap5_17891; t29870 ? Value(t29870) : get(r_17873, NM(1232), SITE(19532)); })) ? f1819(X_17895, z_17878, get(r_17873, NM(57), SITE(19531)), calm2_17795, stay_17785) : 1.0))); });
if ((come_17896 <= 0.0)) {
continue;
}
double id_17897 = ((num(get(r_17873, NM(1223), SITE(19534))) * 1000000.0) + Jmod((Jmod(I2_17889, 100000.0) + 100000.0), 100000.0)); double seed2_17898 = double(i32((num(({ const Value t29872[] = {get(H6_17779, NM(136), SITE(19535)), add(Value(3190.0), get(r_17873, NM(1223), SITE(19536))), Value(I2_17889)}; call(G.hash_259, undefined, t29872, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_17876) {
{
(void)({ Value t29875 = get(r_17873, NM(57), SITE(19537)); Value t29876 = get(r_17873, NM(1233), SITE(19538)); f1823(r_17873, t29875, id_17897, seed2_17898, z_17878, m3_17879, X_17895, Value(0.0), Value(0.0), Value(0.0), come_17896, t29876, ({ Obj* t29873 = object(6); t29873->put(NM(1176), element(get(r_17873, NM(152), SITE(19539)), 0.0)); t29873->put(NM(1177), Value(t1_17881)); t29873->put(NM(325), get(r_17873, NM(325), SITE(19540))); t29873->put(NM(197), ({ const Value t29874 = get(r_17873, NM(197), SITE(19541)); truthy(t29874) ? t29874 : Value(1.0); })); t29873->put(NM(532), Value(0.2)); copyInto(t29873, get(r_17873, NM(253), SITE(19542))); Value{t29873}; }), Value(wide4_17882), Value(t1_17881), f3_17771, yh_17770, dz_17772, box10_17767, soon2_17790, right_17768, here3_17776, clear2_17783, L3_17766, H6_17779, K_17764, cx_17781, stay_17785, rain2_17784, carX_17778, SPOT2_17799, drawn2_17794, time_17775, c2_17765); });
continue;
}
}
Value u_17899 = f1825(2.0, H6_17779, r_17873, I2_17889); Value ww_17900 = ((heap5_17891 || equal(get(r_17873, NM(57), SITE(19548)), TX(1693))) ? Value(({ Value t29878 = element(get(r_17873, NM(4), SITE(19543)), 0.0); (num(t29878) / (1.0 - (num(u_17899) * (1.0 - ({ Value t29877 = element(get(r_17873, NM(4), SITE(19544)), 0.0); (num(t29877) / num(element(get(r_17873, NM(4), SITE(19545)), 1.0))); }))))); })) : ({ const Value t29879[] = {element(get(r_17873, NM(4), SITE(19546)), 0.0), element(get(r_17873, NM(4), SITE(19547)), 1.0), Value(Jpow(num(u_17899), 1.5))}; call(G.mix3_256, undefined, t29879, uint32_t(3)); })); double hh_17901 = ({ Value t29882 = get(r_17873, NM(202), SITE(19549)); (num(t29882) * num((heap5_17891 ? ({ const Value t29880[] = {Value(0.72), Value(1.22), f1825(3.0, H6_17779, r_17873, I2_17889)}; call(G.mix3_256, undefined, t29880, uint32_t(3)); }) : (equal(get(r_17873, NM(57), SITE(19550)), TX(1693)) ? ({ const Value t29881[] = {Value(0.78), Value(1.16), f1825(3.0, H6_17779, r_17873, I2_17889)}; call(G.mix3_256, undefined, t29881, uint32_t(3)); }) : Value(1.0))))); }); Value alt_17902 = ({ const Value t29883[] = {element(get(r_17873, NM(1234), SITE(19551)), 0.0), element(get(r_17873, NM(1234), SITE(19552)), 1.0), f1825(4.0, H6_17779, r_17873, I2_17889)}; call(G.mix3_256, undefined, t29883, uint32_t(3)); });
if (!truthy(get(r_17873, NM(1232), SITE(19553)))) {
{
(void)({ Value t29884 = get(r_17873, NM(57), SITE(19554)); double t29885 = (truthy(get(r_17873, NM(1042), SITE(19556))) ? (num(get(r_17873, NM(1042), SITE(19555))) / num(ww_17900)) : hh_17901); Value t29886 = get(r_17873, NM(1233), SITE(19557)); f1823(r_17873, t29884, id_17897, seed2_17898, z_17878, m3_17879, X_17895, ww_17900, Value(t29885), alt_17902, come_17896, t29886, ((equal(get(r_17873, NM(57), SITE(19558)), TX(1697)) && less(element(get(r_17873, NM(4), SITE(19559)), 0.0), Value(4000.0), 1)) ? made(SHAPE(345), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_17771, yh_17770, dz_17772, box10_17767, soon2_17790, right_17768, here3_17776, clear2_17783, L3_17766, H6_17779, K_17764, cx_17781, stay_17785, rain2_17784, carX_17778, SPOT2_17799, drawn2_17794, time_17775, c2_17765); });
continue;
}
}
bool cb_17903 = equal(get(r_17873, NM(57), SITE(19560)), TX(1688)); double half5_17904 = ((num(ww_17900) * m3_17879) * (cb_17903 ? 0.62 : 0.9));
if ((({ Value t29887 = add(X_17895, Value((half5_17904 * 4.0))); less(t29887, Value((num(get(box10_17767, NM(7), SITE(19561))) - soon2_17790)), 0); }) || ({ double t29888 = (num(X_17895) - (half5_17904 * 4.0)); less(Value(t29888), add(right_17768, Value(soon2_17790)), 1); }))) {
continue;
}
Value l_17905 = f1813(get(H6_17779, NM(136), SITE(19562)), r_17873, I2_17889, ww_17900);
Value old3_17907 = f1825(6.0, H6_17779, r_17873, I2_17889); double hour_17908 = Jmod((Jmod(num(get(st4_17774, NM(152), SITE(19563))), 24.0) + 24.0), 24.0); Value age2_17909 = (cb_17903 ? ({ const Value t29889[] = {({ Value t29895 = ({ const Value t29890[] = {Value(0.05), Value(1.15), ({ const Value t29891[] = {old3_17907, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t29892[] = {Value(hour_17908), Value(13.0), Value(17.0)}; call(G.ease_258, undefined, t29892, uint32_t(3)); })))))}; call(G.ease_258, undefined, t29891, uint32_t(3)); })}; call(G.mix3_256, undefined, t29890, uint32_t(3)); }); add(t29895, Value((0.85 * num(({ const Value t29893[] = {old3_17907, Value((0.97 - (0.3 * num(({ const Value t29894[] = {Value(hour_17908), Value(17.0), Value(20.5)}; call(G.ease_258, undefined, t29894, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_258, undefined, t29893, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_255, undefined, t29889, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t29896 = l_17905; ({ const Value t29897[] = {Value(function(w1827, "", 2, {z_17878, f3_17771, dz_17772, r_17873, Value(id_17897), Value(seed2_17898), stay_17785, X_17895, Value(m3_17879), carX_17778, Value(at15_17892), Value(dr_17883), s2_17773, Value(come_17896), yh_17770, box10_17767, Value(soon2_17790), right_17768, here3_17776, Value(clear2_17783), L3_17766, H6_17779, K_17764, cx_17781, rain2_17784, Value(reinterpret_cast<uint64_t>(SPOT2_17799), 0), Value(reinterpret_cast<uint64_t>(drawn2_17794), 0), time_17775, c2_17765}, 2))}; invoke(t29896, NM(21), SITE(19564), t29897, uint32_t(1)); }); });
(void)({ Value t29898 = get(r_17873, NM(57), SITE(19565)); Value t29899 = get(r_17873, NM(1233), SITE(19566)); f1823(r_17873, t29898, id_17897, seed2_17898, z_17878, m3_17879, X_17895, ww_17900, Value(hh_17901), alt_17902, come_17896, t29899, (cb_17903 ? made(SHAPE(346), {Value(1.0), age2_17909}) : ({ 0.0; undefined; })), undefined, undefined, f3_17771, yh_17770, dz_17772, box10_17767, soon2_17790, right_17768, here3_17776, clear2_17783, L3_17766, H6_17779, K_17764, cx_17781, stay_17785, rain2_17784, carX_17778, SPOT2_17799, drawn2_17794, time_17775, c2_17765); });
(void)({ const Value t29900 = l_17905; ({ const Value t29901[] = {Value(function(w1828, "", 2, {z_17878, f3_17771, dz_17772, r_17873, Value(id_17897), Value(seed2_17898), stay_17785, X_17895, Value(m3_17879), carX_17778, Value(at15_17892), Value(dr_17883), s2_17773, Value(come_17896), yh_17770, box10_17767, Value(soon2_17790), right_17768, here3_17776, Value(clear2_17783), L3_17766, H6_17779, K_17764, cx_17781, rain2_17784, Value(reinterpret_cast<uint64_t>(SPOT2_17799), 0), Value(reinterpret_cast<uint64_t>(drawn2_17794), 0), time_17775, c2_17765}, 2))}; invoke(t29900, NM(21), SITE(19567), t29901, uint32_t(1)); }); });
(void)({ const Value t29902 = calm2_17795; ({ const Value t29903[] = {listed({add(X_17895, Value((cb_17903 ? ((num(ww_17900) * m3_17879) * 0.1) : 0.0))), Value((half5_17904 * (cb_17903 ? 1.25 : 1.5))), z_17878, Value((come_17896 * (cb_17903 ? 1.0 : 0.55)))})}; invoke(t29902, NM(2), SITE(19568), t29903, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t29904 = 1.0; set(c2_17765, NM(30), Value(t29904), SITE(19569)); t29904; });
(void)({ const Value t29905 = drawn2_17794->v; set(H6_17779, NM(1235), t29905, SITE(19570)); t29905; });
(void)({ const Value t29906 = H6_17779; invoke(t29906, NM(1226), SITE(19571), nullptr, uint32_t(0)); });
return get(H6_17779, NM(120), SITE(19572));
}
// function 56813
Value w2051(const Call& c) { (void)c;   const Value M1_19331 = c.fn->held_()[0]; const double grey2_19309 = num(c.fn->held_()[1]); const Value land2_19333 = c.fn->held_()[2]; const Value dusty2_19311 = c.fn->held_()[3]; const Value share__19318 = c.fn->held_()[4];  Value o_19469 = c[0]; 
return f2049(o_19469, M1_19331, grey2_19309, land2_19333, dusty2_19311, share__19318);
}
// side7 62017
Value f2344(Value X_22015, double e_22016, Box* c2_19755, Value box10_19756, Box* right_19790, double y_22013, Box* PX_19791, Value zt_22011, Box* PY_19792, Value world_19757, double zl_22012, Box* bot_19789, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { 
(void)({ const Value t40151 = c2_19755->v; ({ const Value t40152[] = {((e_22016 < 0.0) ? Value((num(get(box10_19756, NM(7), SITE(25610))) - 9.0)) : add(right_19790->v, Value(9.0))), Value(y_22013)}; invoke(t40151, NM(186), SITE(25611), t40152, uint32_t(2)); }); });
(void)({ const Value t40153 = c2_19755->v; ({ const Value t40154[] = {f2357(X_22015, zt_22011, carX_19786, s2_19778, f3_19776, dz_19768), Value(y_22013)}; invoke(t40153, NM(185), SITE(25612), t40154, uint32_t(2)); }); });
(void)({ const Value t40155 = c2_19755->v; ({ const Value t40156[] = {f2357(X_22015, zt_22011, carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(({ const Value t40157 = world_19757; ({ const Value t40158[] = {X_22015}; invoke(t40157, NM(42), SITE(25613), t40158, uint32_t(1)); }); }), zt_22011, yh_19788, H0_19785, f3_19776, dz_19768))}; invoke(t40155, NM(185), SITE(25614), t40156, uint32_t(2)); }); });
(void)({ const Value t40159 = c2_19755->v; ({ const Value t40160[] = {f2357(X_22015, Value(zl_22012), carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(({ const Value t40161 = world_19757; ({ const Value t40162[] = {X_22015}; invoke(t40161, NM(42), SITE(25615), t40162, uint32_t(1)); }); }), Value(zl_22012), yh_19788, H0_19785, f3_19776, dz_19768))}; invoke(t40159, NM(185), SITE(25616), t40160, uint32_t(2)); }); });
(void)({ const Value t40163 = c2_19755->v; ({ const Value t40164[] = {f2357(X_22015, Value(zl_22012), carX_19786, s2_19778, f3_19776, dz_19768), add(bot_19789->v, Value(9.0))}; invoke(t40163, NM(185), SITE(25617), t40164, uint32_t(2)); }); });
(void)({ const Value t40165 = c2_19755->v; ({ const Value t40166[] = {((e_22016 < 0.0) ? Value((num(get(box10_19756, NM(7), SITE(25618))) - 9.0)) : add(right_19790->v, Value(9.0))), add(bot_19789->v, Value(9.0))}; invoke(t40165, NM(185), SITE(25619), t40166, uint32_t(2)); }); });
(void)({ const Value t40167 = c2_19755->v; invoke(t40167, NM(184), SITE(25620), nullptr, uint32_t(0)); });
return undefined;
}
// open11 58722
Value f2430(Value k2_22437, Box* land2_19773, Box* n3_22410, Box* f3_19776, double i0_22413, Value R4_22416, Value lv_22434) { 
Value q2_22438 = ({ const Value t40567 = land2_19773->v; ({ const Value t40568[] = {n3_22410->v, f3_19776->v, add(Value(i0_22413), k2_22437)}; invoke(t40567, NM(1414), SITE(25857), t40568, uint32_t(3)); }); });
return ({ const Value t40570 = element(get(R4_22416, NM(487), SITE(25858)), q2_22438); !truthy(t40570) ? t40570 : Value(({ Value t40569 = element(get(R4_22416, NM(202), SITE(25859)), q2_22438); less(t40569, add(lv_22434, Value(0.1)), 0); })); });
}
Value w2430(const Call& c) { (void)c; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_22410 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_22413 = num(c.fn->held_()[3]); const Value R4_22416 = c.fn->held_()[4]; const Value lv_22434 = c.fn->held_()[5]; return Value(f2430(c[0], land2_19773, n3_22410, f3_19776, i0_22413, R4_22416, lv_22434)); }
// function 62484
Value w2495(const Call& c) { (void)c;     Value q2_22795 = c[0]; 
return Value(less(get(q2_22795, NM(157), SITE(26284)), Value(4.0), 3));
}
// function 63624
Value w2505(const Call& c) { (void)c;   const Value K_22837 = c.fn->held_()[0]; const Value R4_22843 = c.fn->held_()[1]; const double d_22854 = num(c.fn->held_()[2]);  Value z_22855 = c[0]; 
return listed({({ const Value t41271 = K_22837; ({ const Value t41272[] = {({ Value t41277 = ({ const Value t41273 = R4_22843; ({ const Value t41274[] = {z_22855}; invoke(t41273, NM(113), SITE(26405), t41274, uint32_t(1)); }); }); add(t41277, Value(((d_22854 * num(({ const Value t41275 = R4_22843; ({ const Value t41276[] = {z_22855}; invoke(t41275, NM(4), SITE(26406), t41276, uint32_t(1)); }); }))) / 2.0))); }), z_22855}; invoke(t41271, NM(322), SITE(26407), t41272, uint32_t(2)); }); }), ({ const Value t41278 = K_22837; ({ const Value t41279[] = {({ const Value t41280 = get(K_22837, NM(79), SITE(26408)); ({ const Value t41281[] = {({ Value t41286 = ({ const Value t41282 = R4_22843; ({ const Value t41283[] = {z_22855}; invoke(t41282, NM(113), SITE(26409), t41283, uint32_t(1)); }); }); add(t41286, Value(((d_22854 * num(({ const Value t41284 = R4_22843; ({ const Value t41285[] = {z_22855}; invoke(t41284, NM(4), SITE(26410), t41285, uint32_t(1)); }); }))) / 2.0))); }), z_22855}; invoke(t41280, NM(54), SITE(26411), t41281, uint32_t(2)); }); }), z_22855}; invoke(t41278, NM(323), SITE(26412), t41279, uint32_t(2)); }); })});
}
// hut3 64062
Value f2512(Value K_22900, Value x_22901, Value y_22902, Value m3_22903, Value o_22904) { Globals& G = *now_; 
const Value t41308 = K_22900; needObject(t41308); Value c2_22905 = get(t41308, NM(159), SITE(26421)); Value css12_22906 = get(t41308, NM(262), SITE(26422)); Value mixc17_22907 = get(t41308, NM(263), SITE(26423)); Value L3_22908 = get(t41308, NM(191), SITE(26424)); Value type_22910 = get(({ const Value t41309 = get(K_22900, NM(149), SITE(26425)); ({ const Value t41310[] = {get(o_22904, NM(113), SITE(26426)), Value(12.0)}; invoke(t41309, NM(54), SITE(26427), t41310, uint32_t(2)); }); }), NM(403), SITE(26428)); Value k_22911 = ({ const Value t41311 = element(G.HOUSE_2080, type_22910); !t41311.none() ? t41311 : Value(5.0); }); Value dim15_22912 = Value(function(w2514, "dim15", 1, {css12_22906, mixc17_22907, K_22900, o_22904, L3_22908}, 2)); Value X_22914 = Value(function(w2516, "X", 1, {x_22901, m3_22903}, 2)); Value Yb_22915 = Value(function(w2517, "Yb", 1, {y_22902, m3_22903}, 2));
(void)({ const Value t41316 = ({ const Value t41312[] = {({ const Value t41313[] = {get(K_22900, NM(49), SITE(26429)), get(L3_22908, NM(302), SITE(26430)), ({ const Value t41314 = K_22900; ({ const Value t41315[] = {get(o_22904, NM(138), SITE(26431))}; invoke(t41314, NM(318), SITE(26432), t41315, uint32_t(1)); }); })}; call(mixc17_22907, undefined, t41313, uint32_t(3)); }), Value((less(get(o_22904, NM(138), SITE(26433)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_22906, undefined, t41312, uint32_t(2)); }); set(c2_22905, NM(178), t41316, SITE(26434)); t41316; });
(void)({ const double t41317 = 0.7; set(c2_22905, NM(182), Value(t41317), SITE(26435)); t41317; });
Value walls2_22917 = Value(array()); Value WOOD7_22920 = ({ Value t41318 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t41318, double(i32((num(f2513(3.0, K_22900, o_22904)) * 4.0)) | i32(0.0))); }); double w_22921 = (9.0 + (4.0 * num(f2513(2.0, K_22900, o_22904))));
double W9_22922 = w_22921;
if (equal(k_22911, Value(0.0))) {
{
Value q2_22944 = ({ Value t41319 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t41319, double(i32((num(f2513(4.0, K_22900, o_22904)) * 5.0)) | i32(0.0))); });
(void)({ double t41320 = (W9_22922 = w_22921); double t41321 = (6.0 + (3.0 * double(less(f2513(5.0, K_22900, o_22904), Value(0.4), 0)))); f2520(0.0, t41320, t41321, 1.8, q2_22944, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_22917, dim15_22912, css12_22906, mixc17_22907, K_22900, o_22904, L3_22908, c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
if (truthy(get(o_22904, NM(34), SITE(26436)))) {
{
(void)({ Value t41322 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2520((w_22921 + 0.4), 7.0, 5.0, 1.4, t41322, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_22917, dim15_22912, css12_22906, mixc17_22907, K_22900, o_22904, L3_22908, c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
(void)(W9_22922 = (W9_22922 + 7.0));
}
}
if ((less(f2513(6.0, K_22900, o_22904), Value(0.5), 0) && less(m3_22903, Value(0.5), 1))) {
(void)({ Value t41323 = listed({listed({Value((W9_22922 + 2.0)), Value(0.0)}), listed({Value((W9_22922 + 1.2)), Value(4.0)}), listed({Value((W9_22922 + 2.4)), Value(13.0)}), listed({Value((W9_22922 + 3.6)), Value(4.0)}), listed({Value((W9_22922 + 2.8)), Value(0.0)})}); f2518(t41323, f2514(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_22906, mixc17_22907, K_22900, o_22904, L3_22908), c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
}
}
} else {
if (equal(k_22911, Value(1.0))) {
{
(void)({ double t41325 = (W9_22922 = (w_22921 + 3.0)); Value t41326 = ({ Value t41324 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t41324, double(i32((num(f2513(4.0, K_22900, o_22904)) * 3.0)) | i32(0.0))); }); f2519(0.0, t41325, 7.4, 2.8, t41326, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_22917, dim15_22912, css12_22906, mixc17_22907, K_22900, o_22904, L3_22908, c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
if (truthy(get(o_22904, NM(34), SITE(26437)))) {
(void)({ double t41327 = W9_22922; f2520(t41327, 12.0, 6.0, 2.4, WOOD7_22920, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_22917, dim15_22912, css12_22906, mixc17_22907, K_22900, o_22904, L3_22908, c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
}
}
} else {
if (equal(k_22911, Value(2.0))) {
{
(void)({ double t41328 = (W9_22922 = (w_22921 * 0.7)); Value t41329 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2519(0.0, t41328, 2.6, 2.0, t41329, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_22917, dim15_22912, css12_22906, mixc17_22907, K_22900, o_22904, L3_22908, c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
}
} else {
if (equal(k_22911, Value(3.0))) {
{
(void)({ double t41330 = (W9_22922 = (w_22921 * 0.85)); Value t41331 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2519(0.0, t41330, 5.0, 2.4, t41331, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD7_22920, walls2_22917, dim15_22912, css12_22906, mixc17_22907, K_22900, o_22904, L3_22908, c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
if (truthy(get(o_22904, NM(34), SITE(26438)))) {
(void)({ double t41332 = (W9_22922 + 3.0); f2520(t41332, 11.0, 3.6, 2.6, WOOD7_22920, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_22917, dim15_22912, css12_22906, mixc17_22907, K_22900, o_22904, L3_22908, c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
}
}
} else {
if (equal(k_22911, Value(4.0))) {
{
if (less(f2513(4.0, K_22900, o_22904), Value(0.5), 0)) {
(void)({ double t41333 = (W9_22922 = (w_22921 * 0.8)); Value t41334 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2519(0.0, t41333, 7.0, 2.8, t41334, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_22917, dim15_22912, css12_22906, mixc17_22907, K_22900, o_22904, L3_22908, c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
} else {
(void)({ double t41335 = (W9_22922 = (w_22921 * 0.8)); Value t41336 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t41337 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2519(0.0, t41335, 6.4, 2.8, t41336, t41337, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_22917, dim15_22912, css12_22906, mixc17_22907, K_22900, o_22904, L3_22908, c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
}
if (truthy(get(o_22904, NM(34), SITE(26439)))) {
(void)({ double t41338 = (W9_22922 + 1.0); Value t41339 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2519(t41338, 6.0, 5.0, 2.4, t41339, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_22917, dim15_22912, css12_22906, mixc17_22907, K_22900, o_22904, L3_22908, c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
}
}
} else {
{
(void)({ double t41340 = (W9_22922 = (w_22921 + 1.0)); Value t41341 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2519(0.0, t41340, 6.0, 3.2, t41341, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD7_22920, walls2_22917, dim15_22912, css12_22906, mixc17_22907, K_22900, o_22904, L3_22908, c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
if (truthy(get(o_22904, NM(34), SITE(26440)))) {
(void)({ double t41342 = W9_22922; f2520(t41342, 13.0, 4.8, 3.2, WOOD7_22920, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_22917, dim15_22912, css12_22906, mixc17_22907, K_22900, o_22904, L3_22908, c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
}
}
}
}
}
}
}
if (less(m3_22903, Value(0.6), 1)) {
(void)({ const Value t41343[] = {c2_22905, walls2_22917, X_22914, Yb_22915, m3_22903, dim15_22912}; call(G.panes_742, undefined, t41343, uint32_t(6)); });
}
if (less(get(o_22904, NM(224), SITE(26441)), Value(0.01), 1)) {
{
Value s2_22945 = ({ const Value t41344[] = {Value((1.5 * num(m3_22903))), Value(1.0), Value(2.2)}; call(G.clamp4_255, undefined, t41344, uint32_t(3)); });
(void)({ const Value t41346 = ({ const Value t41345[] = {G.WARM4_459, get(o_22904, NM(224), SITE(26442))}; call(css12_22906, undefined, t41345, uint32_t(2)); }); set(c2_22905, NM(27), t41346, SITE(26443)); t41346; });
(void)({ const Value t41347 = c2_22905; ({ const Value t41348[] = {f2516(Value((W9_22922 * 0.2)), x_22901, m3_22903), Value(f2517(Value(2.6), y_22902, m3_22903)), s2_22945, Value((num(s2_22945) * 1.1))}; invoke(t41347, NM(46), SITE(26444), t41348, uint32_t(4)); }); });
if (less(f2513(8.0, K_22900, o_22904), Value(0.6), 0)) {
(void)({ const Value t41349 = c2_22905; ({ const Value t41350[] = {f2516(Value((W9_22922 * 0.62)), x_22901, m3_22903), Value(f2517(Value(2.6), y_22902, m3_22903)), s2_22945, Value((num(s2_22945) * 1.1))}; invoke(t41349, NM(46), SITE(26445), t41350, uint32_t(4)); }); });
}
if (less(f2513(9.0, K_22900, o_22904), Value(0.4), 0)) {
(void)({ const Value t41351 = c2_22905; ({ const Value t41352[] = {f2516(Value((W9_22922 * 0.4)), x_22901, m3_22903), Value(f2517(Value(5.0), y_22902, m3_22903)), s2_22945, s2_22945}; invoke(t41351, NM(46), SITE(26446), t41352, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2512(const Call& c) { (void)c;  return Value(f2512(c[0], c[1], c[2], c[3], c[4])); }
// area5 64063
Value f2518(Value l_22928, Value q2_22929, Value c2_22905, Value X_22914, Value Yb_22915, Value x_22901, Value m3_22903, Value y_22902) { 
(void)({ const Value t41366 = c2_22905; invoke(t41366, NM(179), SITE(26462), nullptr, uint32_t(0)); });
{ double i_22930 = 0.0;
for (; ({ double t41368 = i_22930; less(Value(t41368), lengthOf(l_22928, SITE(26463)), 0); }); (i_22930 = (i_22930 + 1.0))) {
(void)({ const Value t41369 = c2_22905; const Value t41370 = element(t41369, (truthy(i_22930) ? TX(116) : TX(117))); ({ const Value t41371[] = {f2516(element(element(l_22928, i_22930), 0.0), x_22901, m3_22903), Value(f2517(element(element(l_22928, i_22930), 1.0), y_22902, m3_22903))}; call(t41370, t41369, t41371, uint32_t(2)); }); });
} }
(void)({ const Value t41372 = c2_22905; invoke(t41372, NM(184), SITE(26464), nullptr, uint32_t(0)); });
(void)({ const Value t41373 = q2_22929; set(c2_22905, NM(27), t41373, SITE(26465)); t41373; });
(void)({ const Value t41374 = c2_22905; invoke(t41374, NM(181), SITE(26466), nullptr, uint32_t(0)); });
(void)({ const Value t41375 = c2_22905; invoke(t41375, NM(183), SITE(26467), nullptr, uint32_t(0)); });
return undefined;
}
// function 64203
Value w2529(const Call& c) { Globals& G = *now_; (void)c;   const double X_22982 = num(c.fn->held_()[0]);  Value q2_22983 = c[0]; 
return ({ const Value t41499 = ({ const bool t41496 = equal(get(q2_22983, NM(57), SITE(26561)), TX(204)); !t41496 ? Value(t41496) : ({ Value t41495 = G.ROOM3_2044; element(t41495, get(q2_22983, NM(115), SITE(26562))); }); }); !truthy(t41499) ? t41499 : Value(({ double t41498 = std::fabs((X_22982 - num(get(q2_22983, NM(78), SITE(26563))))); less(Value(t41498), add(({ Value t41497 = G.ROOM3_2044; element(t41497, get(q2_22983, NM(115), SITE(26564))); }), Value(8.0)), 0); })); });
}
// function 72728
Value w2728(const Call& c) { (void)c;   const Value X_24357 = c.fn->held_()[0];  Value q3_24358 = c[0]; 
return Value(((equal(get(q3_24358, NM(57), SITE(28356)), TX(204)) && less(get(q3_24358, NM(138), SITE(28357)), Value(100.0), 0)) && (std::fabs((num(get(q3_24358, NM(78), SITE(28358))) - num(X_24357))) < 50.0)));
}
// over14 87594
Value f3106(Value K_27589, Value n3_27590, Value z_27591, Value i0_27592, Value N8_27593, Value x02_27594, Value dx_27595, Value SP_27596, Value Y_27597) { Globals& G = *now_; 
(void)({ const Value t51119 = G.view6_2787; ({ const Value t51120[] = {K_27589, n3_27590, z_27591, i0_27592, N8_27593, x02_27594, dx_27595, SP_27596, Y_27597}; invoke(t51119, NM(510), SITE(32221), t51120, uint32_t(9)); }); });
Value A3_27598 = ({ Value t51121 = get(K_27589, NM(399), SITE(32222)); element(t51121, get(K_27589, NM(400), SITE(32223))); }); Value B13_27599 = ({ Value t51122 = get(K_27589, NM(399), SITE(32224)); element(t51122, get(K_27589, NM(402), SITE(32225))); });
if (truthy(({ const bool t51123 = (equal(z_27591, Value(95.0)) || equal(z_27591, Value(68.0))); !t51123 ? Value(t51123) : f3107(TX(2147), A3_27598, B13_27599); }))) {
(void)f2891(K_27589, z_27591, i0_27592, N8_27593, x02_27594, dx_27595, SP_27596, Y_27597, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t51124 = element(G.WET_2832, z_27591); !truthy(t51124) ? t51124 : f3107(TX(2143), A3_27598, B13_27599); }))) {
(void)f3091(K_27589, n3_27590, z_27591, i0_27592, N8_27593, dx_27595);
}
if (truthy(({ const bool t51125 = equal(z_27591, Value(68.0)); !t51125 ? Value(t51125) : f3107(TX(2144), A3_27598, B13_27599); }))) {
(void)f3094(K_27589);
}
if (truthy(({ const Value t51126 = element(G.CANE_2833, z_27591); !truthy(t51126) ? t51126 : f3107(TX(2145), A3_27598, B13_27599); }))) {
(void)f3098(K_27589, n3_27590, z_27591, i0_27592, N8_27593, x02_27594, dx_27595, SP_27596, Y_27597);
}
if (truthy(({ const bool t51127 = ((equal(z_27591, Value(68.0)) || equal(z_27591, Value(150.0))) || equal(z_27591, Value(260.0))); !t51127 ? Value(t51127) : f3107(TX(2146), A3_27598, B13_27599); }))) {
(void)f3104(K_27589, n3_27590, z_27591, i0_27592, N8_27593, x02_27594, dx_27595, SP_27596, Y_27597);
}
if (truthy(({ const bool t51128 = (((equal(z_27591, Value(1800.0)) || equal(z_27591, Value(900.0))) || equal(z_27591, Value(480.0))) || equal(z_27591, Value(260.0))); !t51128 ? Value(t51128) : f3107(TX(1874), A3_27598, B13_27599); }))) {
(void)({ const Value t51129[] = {K_27589, z_27591, i0_27592, N8_27593, x02_27594, dx_27595, SP_27596, Y_27597}; call(G.skyline3_6755, undefined, t51129, uint32_t(8)); });
}
return undefined;
}
Value w3106(const Call& c) { (void)c;  return Value(f3106(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 90761
Value w3145(const Call& c) { (void)c;   const Value id_27956 = c.fn->held_()[0];  Value q2_27957 = c[0]; 
return Value(equal(get(q2_27957, NM(50), SITE(32954)), id_27956));
}
// function 92310
Value w3173(const Call& c) { (void)c;     Value v_28161 = c[0]; 
return Value((num(v_28161) * 0.7));
}
// r 93479
Value f3304(double n3_28951, Value Q5_28939, double z_28940, Box* i_28945) { Globals& G = *now_; 
return ({ const Value t54544[] = {get(Q5_28939, NM(136), SITE(34228)), Value((7600.0 + n3_28951)), Value(double(i32(z_28940) | i32(0.0))), i_28945->v}; call(G.hash_259, undefined, t54544, uint32_t(4)); });
}
// function 97100
Value w3515(const Call& c) { (void)c;   const double x_30530 = num(c.fn->held_()[0]); const Value name_30516 = c.fn->held_()[1]; const double h4_30532 = num(c.fn->held_()[2]); const double y_30531 = num(c.fn->held_()[3]); const double post2_30533 = num(c.fn->held_()[4]);  Value d_30534 = c[0]; 
return listed({listed({Value((x_30530 + (((num(d_30534) * num(lengthOf(name_30516, SITE(36429)))) * h4_30532) * 0.24))), Value(((y_30531 - 0.35) - post2_30533))}), listed({Value((x_30530 + (((num(d_30534) * num(lengthOf(name_30516, SITE(36430)))) * h4_30532) * 0.24))), Value((y_30531 - 0.3))})});
}
// office_ 98927
Value f3613(Value K_31324, Value P15_31325, Value a2_31326, Value w_31327, Value s2_31328, Value X_31329, Value fl_31330, Value Z6_31331) { Globals& G = *now_; if (missing(Z6_31331)) Z6_31331 = Value(G.FZ_3277); 
const Value t59777 = K_31324; needObject(t59777); Value L3_31332 = get(t59777, NM(191), SITE(37381)); Value f3_31333 = ({ const Value t59778[] = {K_31324}; call(G.near6_2489, undefined, t59778, uint32_t(1)); }); double h4_31335 = 3.5; double g_31336 = 5.0; double top3_31337 = (g_31336 + (num(fl_31330) * h4_31335)); bool glass3_31338 = less(f3614(1.0, s2_31328), Value(0.5), 0); Value ti_31339 = (glass3_31338 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t59779 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t59779, double(i32((num(f3614(2.0, s2_31328)) * 4.0)) | i32(0.0))); })); Value body3_31340 = (glass3_31338 ? ({ const Value t59780 = K_31324; ({ const Value t59781[] = {({ const Value t59782 = K_31324; ({ const Value t59783[] = {({ const Value t59784 = K_31324; ({ const Value t59785[] = {({ const Value t59786 = L3_31332; ({ const Value t59787[] = {ti_31339}; invoke(t59786, NM(296), SITE(37382), t59787, uint32_t(1)); }); }), get(L3_31332, NM(302), SITE(37383)), Value((0.4 * num(get(L3_31332, NM(292), SITE(37384)))))}; invoke(t59784, NM(263), SITE(37385), t59785, uint32_t(3)); }); }), get(L3_31332, NM(79), SITE(37386)), Value(0.14)}; invoke(t59782, NM(263), SITE(37387), t59783, uint32_t(3)); }); })}; invoke(t59780, NM(262), SITE(37388), t59781, uint32_t(1)); }); }) : ({ const Value t59788[] = {ti_31339}; call(f3_31333, undefined, t59788, uint32_t(1)); }));
(void)({ const Value t59789[] = {K_31324, P15_31325, X_31329, a2_31326, w_31327, Value(top3_31337), Z6_31331, Value(16.0), ({ const Value t59790[] = {({ const Value t59791 = ti_31339; ({ const Value t59792[] = {Value(function(w3615, "", 1, {}, 2))}; invoke(t59791, NM(16), SITE(37389), t59792, uint32_t(1)); }); })}; call(f3_31333, undefined, t59790, uint32_t(1)); })}; call(G.flank2_3285, undefined, t59789, uint32_t(9)); });
(void)({ const Value t59793 = P15_31325; ({ const Value t59794[] = {a2_31326, Value(0.0), w_31327, Value(top3_31337), body3_31340}; invoke(t59793, NM(112), SITE(37390), t59794, uint32_t(5)); }); });
if (glass3_31338) {
{
(void)({ const Value t59795[] = {K_31324, P15_31325, a2_31326, Value(g_31336), w_31327, Value((num(fl_31330) * h4_31335)), Value(Jround((num(w_31327) / 1.6))), fl_31330, s2_31328, made(SHAPE(560), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_3231, undefined, t59795, uint32_t(10)); });
}
} else {
if (less(f3614(3.0, s2_31328), Value(0.5), 0)) {
(void)({ const Value t59796[] = {K_31324, P15_31325, add(a2_31326, Value(0.6)), Value(g_31336), Value((num(w_31327) - 1.2)), Value((num(fl_31330) * h4_31335)), Value(Jround((num(w_31327) / 2.4))), fl_31330, s2_31328, made(SHAPE(558), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_3231, undefined, t59796, uint32_t(10)); });
} else {
(void)({ const Value t59797[] = {K_31324, P15_31325, add(a2_31326, Value(0.3)), Value(g_31336), Value((num(w_31327) - 0.6)), Value((num(fl_31330) * h4_31335)), Value(Jround((num(w_31327) / 1.8))), fl_31330, s2_31328, made(SHAPE(558), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_3231, undefined, t59797, uint32_t(10)); });
}
}
(void)({ const Value t59798 = P15_31325; ({ const Value t59799[] = {a2_31326, Value(0.0), w_31327, Value(g_31336), ({ const Value t59800[] = {(glass3_31338 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t59801 = ti_31339; ({ const Value t59802[] = {Value(function(w3616, "", 1, {}, 2))}; invoke(t59801, NM(16), SITE(37391), t59802, uint32_t(1)); }); }))}; call(f3_31333, undefined, t59800, uint32_t(1)); })}; invoke(t59798, NM(112), SITE(37392), t59799, uint32_t(5)); }); });
(void)({ const Value t59803 = P15_31325; ({ const Value t59804[] = {add(a2_31326, Value(1.0)), Value(0.2), Value((num(w_31327) - 2.0)), Value((g_31336 - 1.2)), ({ const Value t59805 = K_31324; ({ const Value t59806[] = {({ const Value t59807 = K_31324; ({ const Value t59808[] = {({ const Value t59809 = K_31324; ({ const Value t59810[] = {({ const Value t59811 = L3_31332; ({ const Value t59812[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t59811, NM(296), SITE(37393), t59812, uint32_t(1)); }); }), get(L3_31332, NM(302), SITE(37394)), Value(0.2)}; invoke(t59809, NM(263), SITE(37395), t59810, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t59813[] = {K_31324}; call(G.eve3_3224, undefined, t59813, uint32_t(1)); }))) + 0.08))}; invoke(t59807, NM(263), SITE(37396), t59808, uint32_t(3)); }); })}; invoke(t59805, NM(262), SITE(37397), t59806, uint32_t(1)); }); })}; invoke(t59803, NM(112), SITE(37398), t59804, uint32_t(5)); }); });
if (less(get(P15_31325, NM(264), SITE(37399)), Value(4.0), 1)) {
(void)({ const Value t59814 = P15_31325; ({ const Value t59815[] = {({ const Value t59816 = global(NM(174), SITE(37400)); ({ const Value t59817[] = {made(SHAPE(12), {Value(Jround((num(w_31327) / 3.0)))}), Value(function(w3617, "", 2, {a2_31326, w_31327, Value(g_31336)}, 2))}; invoke(t59816, NM(130), SITE(37401), t59817, uint32_t(2)); }); }), ({ const Value t59818[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_31333, undefined, t59818, uint32_t(1)); }), Value(1.0)}; invoke(t59814, NM(275), SITE(37402), t59815, uint32_t(3)); }); });
}
(void)({ Value t59820 = add(a2_31326, Value(1.0)); double t59821 = (num(w_31327) - 2.0); f282(K_31324, P15_31325, t59820, 0.2, t59821, (g_31336 - 1.2), s2_31328, ({ const Value t59819[] = {K_31324}; call(G.eve3_3224, undefined, t59819, uint32_t(1)); })); });
(void)({ const Value t59822 = P15_31325; ({ const Value t59823[] = {add(a2_31326, Value((num(w_31327) * 0.4))), Value(2.7), Value((num(w_31327) * 0.2)), Value(0.3), ({ const Value t59824[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_31333, undefined, t59824, uint32_t(1)); })}; invoke(t59822, NM(112), SITE(37403), t59823, uint32_t(5)); }); });
(void)({ const Value t59825 = P15_31325; ({ const Value t59826[] = {({ const Value t59827[] = {get(G.WORD_3221, NM(1676), SITE(37404)), s2_31328}; call(G.turnOf_3276, undefined, t59827, uint32_t(2)); }), add(a2_31326, Value((num(w_31327) / 2.0))), Value((g_31336 - 0.82)), Value(0.6), ({ const Value t59828 = K_31324; ({ const Value t59829[] = {({ const Value t59830 = K_31324; ({ const Value t59831[] = {({ const Value t59832 = L3_31332; ({ const Value t59833[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t59832, NM(296), SITE(37405), t59833, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t59834[] = {K_31324}; call(G.eve3_3224, undefined, t59834, uint32_t(1)); }))))}; invoke(t59830, NM(263), SITE(37406), t59831, uint32_t(3)); }); })}; invoke(t59828, NM(262), SITE(37407), t59829, uint32_t(1)); }); }), TX(11)}; invoke(t59825, NM(39), SITE(37408), t59826, uint32_t(6)); }); });
(void)({ const Value t59835 = P15_31325; ({ const Value t59836[] = {Value((num(a2_31326) - 0.1)), Value(top3_31337), add(w_31327, Value(0.2)), Value(0.8), ({ const Value t59837[] = {(glass3_31338 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t59838 = ti_31339; ({ const Value t59839[] = {Value(function(w3618, "", 1, {}, 2))}; invoke(t59838, NM(16), SITE(37409), t59839, uint32_t(1)); }); }))}; call(f3_31333, undefined, t59837, uint32_t(1)); })}; invoke(t59835, NM(112), SITE(37410), t59836, uint32_t(5)); }); });
if (less(f3614(6.0, s2_31328), Value(0.5), 0)) {
(void)({ const Value t59840 = P15_31325; ({ const Value t59841[] = {add(a2_31326, Value((num(w_31327) * 0.25))), Value((top3_31337 + 0.8)), Value((num(w_31327) * 0.5)), Value(2.6), ({ const Value t59842[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_31333, undefined, t59842, uint32_t(1)); })}; invoke(t59840, NM(112), SITE(37411), t59841, uint32_t(5)); }); });
}
return undefined;
}
Value w3613(const Call& c) { (void)c;  return Value(f3613(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 99103
Value w3632(const Call& c) { (void)c;     Value v_31433 = c[0]; 
return Value((num(v_31433) * 0.76));
}
// function 100513
Value w3752(const Call& c) { (void)c;   const Value a2_32374 = c.fn->held_()[0];  Value __32375 = c[0]; Value e_32376 = c[1]; 
return listed({listed({Value(({ double t62813 = (num(a2_32374) - 15.0); (t62813 + (num(e_32376) * 5.0)); })), Value(0.7)}), listed({Value(({ double t62814 = (num(a2_32374) - 15.0); (t62814 + (num(e_32376) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_32376) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// parched 105317
double f3914(Value sc_33696, Value W9_33697, Value l_33698, double j_33699, Value p_33700, Value side7_33701, double up6_33702, double on13_33703) { Globals& G = *now_; 
Value e_33704 = element(l_33698, j_33699); Value X_33705 = get(p_33700, NM(78), SITE(40028)); Value sd_33706 = get(get(sc_33696, NM(4), SITE(40029)), NM(136), SITE(40030)); double y_33707 = ({ double t64965 = (num(get(e_33704, NM(247), SITE(40031))) * num(side7_33701)); (t64965 + (less(side7_33701, Value(0.0), 1) ? 700.0 : 0.0)); }); double far7_33708 = (1.0 + (num(get(e_33704, NM(247), SITE(40032))) / 260.0)); double D10_33709 = (9.0 + (0.12 * num(get(e_33704, NM(247), SITE(40033))))); Value k_33710 = ({ const Value t64966[] = {Value(((3.2 * ({ double t64970 = ({ double t64968 = (2.0 * num(get(e_33704, NM(202), SITE(40034)))); (t64968 - num(({ const Value t64967[] = {l_33698, Value(Jmax(0.0, (num(get(e_33704, NM(247), SITE(40035))) - D10_33709)))}; call(G.across2_3529, undefined, t64967, uint32_t(2)); }))); }); (t64970 - num(({ const Value t64969[] = {l_33698, add(get(e_33704, NM(247), SITE(40036)), Value(D10_33709))}; call(G.across2_3529, undefined, t64969, uint32_t(2)); }))); })) / D10_33709)), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t64966, uint32_t(3)); }); Value H6_33711 = get(get(sc_33696, NM(4), SITE(40037)), NM(42), SITE(40038)); Value crest2_33712 = ({ const Value t64971[] = {Value((({ double t64977 = ({ double t64974 = (2.0 * num(get(p_33700, NM(220), SITE(40039)))); (t64974 - num(({ const Value t64972 = H6_33711; ({ const Value t64973[] = {get(sc_33696, NM(4), SITE(40040)), Value((num(X_33705) - 60.0))}; invoke(t64972, NM(236), SITE(40041), t64973, uint32_t(2)); }); }))); }); (t64977 - num(({ const Value t64975 = H6_33711; ({ const Value t64976[] = {get(sc_33696, NM(4), SITE(40042)), add(X_33705, Value(60.0))}; invoke(t64975, NM(236), SITE(40043), t64976, uint32_t(2)); }); }))); }) / 9.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t64971, uint32_t(3)); });
double s2_33713 = (less(({ const Value t64978 = get(get(get(sc_33696, NM(4), SITE(40044)), NM(79), SITE(40045)), NM(420), SITE(40046)); !t64978.none() ? t64978 : Value(40.0); }), Value((-8.0)), 0) ? (-1.0) : 1.0); double south_33714 = ((-s2_33713) * ({ double t64980 = ({ double t64979 = (up6_33702 * num(side7_33701)); (t64979 * num(get(p_33700, NM(145), SITE(40047)))); }); (t64980 - (on13_33703 * num(get(p_33700, NM(159), SITE(40048))))); })); Value sunny_33715 = ({ const Value t64981[] = {Value((south_33714 / 0.3)), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t64981, uint32_t(3)); }); double damp_33716 = (truthy(({ const Value t64984 = ({ const double t64982 = j_33699; !truthy(t64982) ? Value(t64982) : Value(!equal(get(element(l_33698, (j_33699 - 1.0)), NM(519), SITE(40049)), null)); }); truthy(t64984) ? t64984 : ({ const Value t64983 = element(l_33698, (j_33699 + 1.0)); !truthy(t64983) ? t64983 : Value(!equal(get(element(l_33698, (j_33699 + 1.0)), NM(519), SITE(40050)), null)); }); })) ? 1.0 : 0.0); double wave_33717 = ({ double t64989 = (1.3 * num(({ const Value t64985[] = {sd_33706, Value(83.0), Value((num(X_33705) / (47.0 * far7_33708))), Value((y_33707 / (39.0 * far7_33708)))}; call(G.noise2_261, undefined, t64985, uint32_t(4)); }))); (t64989 + ({ double t64988 = (0.6 * num(({ const Value t64986[] = {sd_33706, Value(84.0), Value((num(X_33705) / 23.0)), Value((y_33707 / 19.0))}; call(G.noise2_261, undefined, t64986, uint32_t(4)); }))); (t64988 * (1.0 - num(({ const Value t64987[] = {get(e_33704, NM(247), SITE(40051)), Value(90.0), Value(220.0)}; call(G.ease_258, undefined, t64987, uint32_t(3)); })))); })); });
return ({ Value t64995 = ({ const Value t64990[] = {Value(({ double t64993 = ({ Value t64992 = element(W9_33697, 0.0); (num(t64992) * ((({ double t64991 = (wave_33717 + (0.8 * num(k_33710))); (t64991 + (0.4 * num(crest2_33712))); }) + 0.1) - (1.6 * damp_33716))); }); (t64993 + ((num(element(W9_33697, 1.0)) * 0.5) * num(sunny_33715))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t64990, uint32_t(3)); }); (num(t64995) * num(({ const Value t64994[] = {get(e_33704, NM(247), SITE(40052)), Value(1.5), Value(7.0)}; call(G.ease_258, undefined, t64994, uint32_t(3)); }))); });
}
// inside8 105461
double f3932(Value F6_33856, Value e_33857) { Globals& G = *now_; 
Value n3_33858 = get(F6_33856, NM(1414), SITE(40334)); Value a2_33859 = ({ const Value t65369 = ({ Value t65368 = G.ROWS_3_3470; element(t65368, add(n3_33858, Value(1.0))); }); !t65369.none() ? t65369 : Value(0.0); }); Value b_33860 = element(G.ROWS_3_3470, n3_33858);
return ({ double t65372 = ({ Value t65370 = get(e_33857, NM(78), SITE(40335)); (num(t65370) - num(get(F6_33856, NM(203), SITE(40336)))); }); double t65373 = ({ Value t65371 = get(F6_33856, NM(157), SITE(40337)); (num(t65371) - num(get(e_33857, NM(78), SITE(40338)))); }); double t65374 = (num(get(e_33857, NM(138), SITE(40339))) - Jmax(57.0, num(a2_33859))); Jmin(Jmin(Jmin(t65372, t65373), t65374), (num(b_33860) - num(get(e_33857, NM(138), SITE(40340))))); });
}
// mouth 106861
Value f4053(Value sc_34521, Value L3_34522, Value out10_34523, Value t_34524, Value m3_34525, Value dir_34526) { Globals& G = *now_; 
Value w_34527 = get(sc_34521, NM(4), SITE(41150)); Value B13_34528 = ({ const Value t66409[] = {w_34527, t_34524}; call(G.styleOf_3618, undefined, t66409, uint32_t(2)); }); Value C6_34529 = construct(global(NM(422), SITE(41151)), nullptr, uint32_t(0)); Value P15_34531 = f4054(Value(0.0), C6_34529, sc_34521, m3_34525, dir_34526, out10_34523); double sd_34532 = double(i32(Jround(num(m3_34525))) & i32(1023.0)); Value wall5_34533 = ({ const Value t66410 = sc_34521; ({ const Value t66411[] = {get(B13_34528, NM(366), SITE(41152))}; invoke(t66410, NM(979), SITE(41153), t66411, uint32_t(1)); }); }); Value at15_34534 = Value(function(w4055, "at15", 2, {P15_34531, out10_34523, C6_34529, sc_34521, m3_34525, dir_34526}, 2));
Value A3_34538 = f4051(P15_34531, MISSING); double l_34539 = (({ double t66412 = (-num(get(P15_34531, NM(1698), SITE(41154)))); (t66412 - G.WING_3603); }) - 0.9); Value r_34540 = add(({ Value t66413 = get(P15_34531, NM(1699), SITE(41155)); add(t66413, Value(G.WING_3603)); }), Value(0.9)); double mid5_34541 = (num(add(Value(l_34539), r_34540)) / 2.0); double wide4_34542 = (num(r_34540) - l_34539);
double half5_34544 = ((num(({ Value t66414 = get(P15_34531, NM(1698), SITE(41156)); add(t66414, get(P15_34531, NM(1699), SITE(41157))); })) / 2.0) + 1.0); double am_34545 = (num(({ double t66415 = (-num(get(P15_34531, NM(1698), SITE(41158)))); add(Value(t66415), get(P15_34531, NM(1699), SITE(41159))); })) / 2.0); double SPRING_34546 = 2.75; double side__34547 = (half5_34544 + (num(get(B13_34528, NM(1740), SITE(41160))) * 0.5));
double top3_34548 = (G.TOP5_3605 + 0.75); Value rows4_34549 = Value(array());
{ Value y_34573 = Value(0.0);
for (; less(y_34573, Value((top3_34548 - 0.02)), 0); (void)(y_34573 = ({ Value t66416 = y_34573; add(t66416, get(B13_34528, NM(1741), SITE(41161))); }))) {
(void)({ const Value t66418 = rows4_34549; ({ const Value t66419[] = {listed({y_34573, Value(Jmin(top3_34548, num(({ Value t66420 = y_34573; add(t66420, get(B13_34528, NM(1741), SITE(41162))); }))))})}; invoke(t66418, NM(2), SITE(41163), t66419, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows4_34549, SITE(41164)), Value(1.0), 1) && ({ double t66422 = ({ Value t66421 = element(element(rows4_34549, (num(lengthOf(rows4_34549, SITE(41165))) - 1.0)), 1.0); (num(t66421) - num(element(element(rows4_34549, (num(lengthOf(rows4_34549, SITE(41166))) - 1.0)), 0.0))); }); (t66422 < (num(get(B13_34528, NM(1741), SITE(41167))) * 0.4)); }))) {
{
(void)({ const double t66423 = top3_34548; put(element(rows4_34549, (num(lengthOf(rows4_34549, SITE(41168))) - 2.0)), Value(1.0), Value(t66423)); t66423; });
(void)({ const Value t66424 = rows4_34549; invoke(t66424, NM(222), SITE(41169), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t66425 = rows4_34549; ({ const Value t66426[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t66425, NM(1015), SITE(41170), t66426, uint32_t(1)); }); });
(void)({ const Value t66427 = rows4_34549; ({ const Value t66428[] = {Value(function(w4060, "", 2, {B13_34528, at15_34534, wall5_34533, Value(l_34539), r_34540, Value(am_34545), Value(side__34547), Value(SPRING_34546), Value(sd_34532), L3_34522}, 2))}; invoke(t66427, NM(21), SITE(41171), t66428, uint32_t(1)); }); });
if (truthy(get(B13_34528, NM(670), SITE(41172)))) {
{
double h4_34594 = Jmin((wide4_34542 * 0.3), 5.0);
(void)({ Value t66433 = ({ const Value t66429[] = {Value((mid5_34541 - h4_34594)), Value(top3_34548)}; call(at15_34534, undefined, t66429, uint32_t(2)); }); Value t66434 = ({ const Value t66430[] = {Value((mid5_34541 + h4_34594)), Value(top3_34548)}; call(at15_34534, undefined, t66430, uint32_t(2)); }); Value t66435 = ({ const Value t66431[] = {Value((mid5_34541 + h4_34594)), Value((top3_34548 + 0.7))}; call(at15_34534, undefined, t66431, uint32_t(2)); }); Value t66436 = ({ const Value t66432[] = {Value((mid5_34541 - h4_34594)), Value((top3_34548 + 0.7))}; call(at15_34534, undefined, t66432, uint32_t(2)); }); f4058(t66433, t66434, t66435, t66436, f4057(wall5_34533, Value(90.0), 0.0, 9.0, B13_34528, sd_34532), L3_34522); });
}
}
double N8_34550 = (num(lengthOf(A3_34538, SITE(41173))) - 1.0); double ef_34552 = ((-0.45) - num(get(B13_34528, NM(964), SITE(41174))));
{ double i_34605 = 0.0;
for (; (i_34605 < N8_34550); (i_34605 = (i_34605 + 1.0))) {
{
const Value t66438 = listOf(element(A3_34538, i_34605)); Value x02_34606 = element(t66438, 0.0); Value y02_34607 = element(t66438, 1.0); const Value t66439 = listOf(element(A3_34538, (i_34605 + 1.0))); Value x12_34608 = element(t66439, 0.0); Value y12_34609 = element(t66439, 1.0); double parts4_34610 = (((i_34605 == 0.0) || (i_34605 == (N8_34550 - 1.0))) ? 3.0 : 1.0);
{ double k_34611 = 0.0;
for (; (k_34611 < parts4_34610); (k_34611 = (k_34611 + 1.0))) {
{
double u0_34612 = (k_34611 / parts4_34610); double u1_34613 = ((k_34611 + 1.0) / parts4_34610); Value a2_34614 = listed({({ const Value t66441[] = {x02_34606, x12_34608, Value(u0_34612)}; call(G.mix3_256, undefined, t66441, uint32_t(3)); }), ({ const Value t66442[] = {y02_34607, y12_34609, Value(u0_34612)}; call(G.mix3_256, undefined, t66442, uint32_t(3)); })}); Value b_34615 = listed({({ const Value t66443[] = {x02_34606, x12_34608, Value(u1_34613)}; call(G.mix3_256, undefined, t66443, uint32_t(3)); }), ({ const Value t66444[] = {y02_34607, y12_34609, Value(u1_34613)}; call(G.mix3_256, undefined, t66444, uint32_t(3)); })}); Value oa_34616 = ((parts4_34610 > 1.0) ? listed({({ Value t66446 = element(a2_34614, 0.0); add(t66446, Value(({ double t66445 = (truthy(i_34605) ? 1.0 : (-1.0)); (t66445 * num(get(B13_34528, NM(1740), SITE(41175)))); }))); }), element(a2_34614, 1.0)}) : ({ double t66447 = i_34605; f4063(t66447, get(B13_34528, NM(1740), SITE(41176)), A3_34538, am_34545, half5_34544); })); Value ob_34617 = ((parts4_34610 > 1.0) ? listed({({ Value t66449 = element(b_34615, 0.0); add(t66449, Value(({ double t66448 = (truthy(i_34605) ? 1.0 : (-1.0)); (t66448 * num(get(B13_34528, NM(1740), SITE(41177)))); }))); }), element(b_34615, 1.0)}) : ({ double t66450 = (i_34605 + 1.0); f4063(t66450, get(B13_34528, NM(1740), SITE(41178)), A3_34538, am_34545, half5_34544); })); Value c2_34618 = ({ Value t66454 = ({ const Value t66451 = sc_34521; ({ const Value t66452[] = {get(B13_34528, NM(48), SITE(41179))}; invoke(t66451, NM(979), SITE(41180), t66452, uint32_t(1)); }); }); double t66455 = (60.0 + i_34605); double t66456 = k_34611; f4057(t66454, Value(t66455), t66456, (num(({ Value t66453 = element(a2_34614, 1.0); add(t66453, element(b_34615, 1.0)); })) / 2.0), B13_34528, sd_34532); });
(void)({ Value t66461 = ({ Arr* t66457 = array(2); spread(t66457, a2_34614); t66457->push(Value(ef_34552)); const Value t66457r = call(at15_34534, undefined, t66457->a, uint32_t(t66457->n)); keep(t66457); t66457r; }); Value t66462 = ({ Arr* t66458 = array(2); spread(t66458, b_34615); t66458->push(Value(ef_34552)); const Value t66458r = call(at15_34534, undefined, t66458->a, uint32_t(t66458->n)); keep(t66458); t66458r; }); Value t66463 = ({ Arr* t66459 = array(2); spread(t66459, ob_34617); t66459->push(Value(ef_34552)); const Value t66459r = call(at15_34534, undefined, t66459->a, uint32_t(t66459->n)); keep(t66459); t66459r; }); f4058(t66461, t66462, t66463, ({ Arr* t66460 = array(2); spread(t66460, oa_34616); t66460->push(Value(ef_34552)); const Value t66460r = call(at15_34534, undefined, t66460->a, uint32_t(t66460->n)); keep(t66460); t66460r; }), c2_34618, L3_34522); });
(void)({ Value t66469 = ({ Arr* t66464 = array(2); spread(t66464, oa_34616); t66464->push(Value(ef_34552)); const Value t66464r = call(at15_34534, undefined, t66464->a, uint32_t(t66464->n)); keep(t66464); t66464r; }); Value t66470 = ({ Arr* t66465 = array(2); spread(t66465, ob_34617); t66465->push(Value(ef_34552)); const Value t66465r = call(at15_34534, undefined, t66465->a, uint32_t(t66465->n)); keep(t66465); t66465r; }); Value t66471 = ({ Arr* t66466 = array(1); spread(t66466, ob_34617); const Value t66466r = call(at15_34534, undefined, t66466->a, uint32_t(t66466->n)); keep(t66466); t66466r; }); Value t66472 = ({ Arr* t66467 = array(1); spread(t66467, oa_34616); const Value t66467r = call(at15_34534, undefined, t66467->a, uint32_t(t66467->n)); keep(t66467); t66467r; }); f4058(t66469, t66470, t66471, t66472, ({ const Value t66468[] = {c2_34618, Value(((i_34605 < (N8_34550 / 2.0)) ? 0.92 : 0.74))}; call(G.dim6_3610, undefined, t66468, uint32_t(2)); }), L3_34522); });
(void)({ const Value t66473 = L3_34522; ({ const Value t66474[] = {({ Arr* t66475 = array(2); spread(t66475, a2_34614); t66475->push(Value(ef_34552)); const Value t66475r = call(at15_34534, undefined, t66475->a, uint32_t(t66475->n)); keep(t66475); t66475r; }), ({ Arr* t66476 = array(2); spread(t66476, b_34615); t66476->push(Value(ef_34552)); const Value t66476r = call(at15_34534, undefined, t66476->a, uint32_t(t66476->n)); keep(t66476); t66476r; }), ({ Arr* t66477 = array(2); spread(t66477, b_34615); t66477->push(Value(0.02)); const Value t66477r = call(at15_34534, undefined, t66477->a, uint32_t(t66477->n)); keep(t66477); t66477r; }), ({ Arr* t66478 = array(2); spread(t66478, a2_34614); t66478->push(Value(0.02)); const Value t66478r = call(at15_34534, undefined, t66478->a, uint32_t(t66478->n)); keep(t66478); t66478r; }), ({ const Value t66479[] = {c2_34618, Value((0.55 + (0.1 * double(((i_34605 < 2.0) || (i_34605 > (N8_34550 - 3.0)))))))}; call(G.dim6_3610, undefined, t66479, uint32_t(2)); }), Value(3.0)}; invoke(t66473, NM(1660), SITE(41181), t66474, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B13_34528, NM(213), SITE(41182)))) {
{
double g_34619 = 0.55; double y_34620 = 5.7;
(void)({ Value t66487 = ({ const Value t66480[] = {Value((am_34545 - (g_34619 * 0.8))), Value((y_34620 - 0.12)), Value((ef_34552 - 0.08))}; call(at15_34534, undefined, t66480, uint32_t(3)); }); Value t66488 = ({ const Value t66481[] = {Value((am_34545 + (g_34619 * 0.8))), Value((y_34620 - 0.12)), Value((ef_34552 - 0.08))}; call(at15_34534, undefined, t66481, uint32_t(3)); }); Value t66489 = ({ const Value t66482[] = {Value((am_34545 + (g_34619 * 1.2))), add(add(Value(y_34620), get(B13_34528, NM(1740), SITE(41183))), Value(0.3)), Value((ef_34552 - 0.08))}; call(at15_34534, undefined, t66482, uint32_t(3)); }); Value t66490 = ({ const Value t66483[] = {Value((am_34545 - (g_34619 * 1.2))), add(add(Value(y_34620), get(B13_34528, NM(1740), SITE(41184))), Value(0.3)), Value((ef_34552 - 0.08))}; call(at15_34534, undefined, t66483, uint32_t(3)); }); f4058(t66487, t66488, t66489, t66490, ({ const Value t66484[] = {({ const Value t66485 = sc_34521; ({ const Value t66486[] = {get(B13_34528, NM(48), SITE(41185))}; invoke(t66485, NM(979), SITE(41186), t66486, uint32_t(1)); }); }), Value(1.06)}; call(G.dim6_3610, undefined, t66484, uint32_t(2)); }), L3_34522); });
}
}
if (truthy(get(B13_34528, NM(614), SITE(41187)))) {
{
double y_34621 = 6.55; double g_34622 = Jmin(1.7, (half5_34544 * 0.4));
(void)({ Value t66495 = ({ const Value t66491[] = {Value((am_34545 - g_34622)), Value(y_34621), Value((-0.5))}; call(at15_34534, undefined, t66491, uint32_t(3)); }); Value t66496 = ({ const Value t66492[] = {Value((am_34545 + g_34622)), Value(y_34621), Value((-0.5))}; call(at15_34534, undefined, t66492, uint32_t(3)); }); Value t66497 = ({ const Value t66493[] = {Value((am_34545 + g_34622)), Value((y_34621 + 0.85)), Value((-0.5))}; call(at15_34534, undefined, t66493, uint32_t(3)); }); Value t66498 = ({ const Value t66494[] = {Value((am_34545 - g_34622)), Value((y_34621 + 0.85)), Value((-0.5))}; call(at15_34534, undefined, t66494, uint32_t(3)); }); f4058(t66495, t66496, t66497, t66498, listed({Value(74.0), Value(78.0), Value(80.0)}), L3_34522); });
(void)({ Value t66503 = ({ const Value t66499[] = {Value(((am_34545 - g_34622) + 0.1)), Value((y_34621 + 0.1)), Value((-0.52))}; call(at15_34534, undefined, t66499, uint32_t(3)); }); Value t66504 = ({ const Value t66500[] = {Value(((am_34545 + g_34622) - 0.1)), Value((y_34621 + 0.1)), Value((-0.52))}; call(at15_34534, undefined, t66500, uint32_t(3)); }); Value t66505 = ({ const Value t66501[] = {Value(((am_34545 + g_34622) - 0.1)), Value((y_34621 + 0.75)), Value((-0.52))}; call(at15_34534, undefined, t66501, uint32_t(3)); }); Value t66506 = ({ const Value t66502[] = {Value(((am_34545 - g_34622) + 0.1)), Value((y_34621 + 0.75)), Value((-0.52))}; call(at15_34534, undefined, t66502, uint32_t(3)); }); f4058(t66503, t66504, t66505, t66506, listed({Value(58.0), Value(62.0), Value(66.0)}), L3_34522); });
}
}
Value cap4_34553 = ({ const Value t66507 = sc_34521; ({ const Value t66508[] = {get(B13_34528, NM(108), SITE(41188))}; invoke(t66507, NM(979), SITE(41189), t66508, uint32_t(1)); }); });
if (truthy(get(B13_34528, NM(670), SITE(41190)))) {
{
double h4_34630 = Jmin((wide4_34542 * 0.3), 5.0);
(void)f4064((l_34539 - 0.15), Value((mid5_34541 - h4_34630)), top3_34548, 0.34, cap4_34553, MISSING, MISSING, at15_34534, sc_34521, L3_34522);
(void)f4064((mid5_34541 + h4_34630), add(r_34540, Value(0.15)), top3_34548, 0.34, cap4_34553, MISSING, MISSING, at15_34534, sc_34521, L3_34522);
(void)f4064(((mid5_34541 - h4_34630) - 0.15), Value(((mid5_34541 + h4_34630) + 0.15)), (top3_34548 + 0.7), 0.34, cap4_34553, MISSING, MISSING, at15_34534, sc_34521, L3_34522);
}
} else {
(void)f4064((l_34539 - 0.15), add(r_34540, Value(0.15)), top3_34548, 0.36, cap4_34553, MISSING, MISSING, at15_34534, sc_34521, L3_34522);
}
(void)({ Value t66514 = ({ const Value t66509[] = {Value(l_34539), Value((top3_34548 - 0.32)), Value((-0.47))}; call(at15_34534, undefined, t66509, uint32_t(3)); }); Value t66515 = ({ const Value t66510[] = {r_34540, Value((top3_34548 - 0.32)), Value((-0.47))}; call(at15_34534, undefined, t66510, uint32_t(3)); }); Value t66516 = ({ const Value t66511[] = {r_34540, Value(top3_34548), Value((-0.47))}; call(at15_34534, undefined, t66511, uint32_t(3)); }); Value t66517 = ({ const Value t66512[] = {Value(l_34539), Value(top3_34548), Value((-0.47))}; call(at15_34534, undefined, t66512, uint32_t(3)); }); f4058(t66514, t66515, t66516, t66517, ({ const Value t66513[] = {wall5_34533, Value(0.72)}; call(G.dim6_3610, undefined, t66513, uint32_t(2)); }), L3_34522); });
for (Walk t66518(listed({listed({Value(l_34539), Value(0.8)}), listed({r_34540, Value(0.72)})})); t66518.next();) { const Value t66519 = listOf(t66518.now()); Value x_34631 = element(t66519, 0.0); Value k_34632 = element(t66519, 1.0);
(void)({ Value t66525 = ({ const Value t66520[] = {x_34631, Value((-1.2)), Value(0.6)}; call(at15_34534, undefined, t66520, uint32_t(3)); }); Value t66526 = ({ const Value t66521[] = {x_34631, Value((-1.2))}; call(at15_34534, undefined, t66521, uint32_t(2)); }); Value t66527 = ({ const Value t66522[] = {x_34631, Value(top3_34548)}; call(at15_34534, undefined, t66522, uint32_t(2)); }); Value t66528 = ({ const Value t66523[] = {x_34631, Value(top3_34548), Value(0.6)}; call(at15_34534, undefined, t66523, uint32_t(3)); }); f4058(t66525, t66526, t66527, t66528, ({ const Value t66524[] = {wall5_34533, k_34632}; call(G.dim6_3610, undefined, t66524, uint32_t(2)); }), L3_34522); });
}
Value E2_34555 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN3_3604))});
for (Walk t66529(listed({Value((-1.0)), Value(1.0)})); t66529.next();) { Value side7_34633 = t66529.now();
{
double shade8_34636 = (less(side7_34633, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_34646 = 0.0;
for (; ({ double t66531 = (i_34646 + 1.0); less(Value(t66531), lengthOf(E2_34555, SITE(41191)), 0); }); (i_34646 = (i_34646 + 1.0))) {
{
Value a2_34647 = f4065(element(E2_34555, i_34646), side7_34633, w_34527, C6_34529, sc_34521, m3_34525, dir_34526, out10_34523); Value b_34648 = f4065(element(E2_34555, (i_34646 + 1.0)), side7_34633, w_34527, C6_34529, sc_34521, m3_34525, dir_34526, out10_34523); double H6_34649 = ({ Value t66532 = get(a2_34647, NM(202), SITE(41192)); Jmax(num(t66532), num(get(b_34648, NM(202), SITE(41193)))); }); double n3_34650 = (less(get(B13_34528, NM(933), SITE(41194)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_34651 = 0.0;
for (; (k_34651 < n3_34650); (k_34651 = (k_34651 + 1.0))) {
{
double u_34652 = (k_34651 / n3_34650); double v_34653 = ((k_34651 + 1.0) / n3_34650);
Value y_34655 = Value((-0.6)); double j_34656 = 0.0;
while (less(y_34655, Value(H6_34649), 0)) {
{
Value y12_34662 = (less(y_34655, Value(0.0), 0) ? Value(0.0) : ({ Value t66534 = y_34655; add(t66534, get(B13_34528, NM(1741), SITE(41195))); })); Value ha_34663 = ({ const Value t66535[] = {get(a2_34647, NM(202), SITE(41196)), get(b_34648, NM(202), SITE(41197)), Value(u_34652)}; call(G.mix3_256, undefined, t66535, uint32_t(3)); }); Value hb_34664 = ({ const Value t66536[] = {get(a2_34647, NM(202), SITE(41198)), get(b_34648, NM(202), SITE(41199)), Value(v_34653)}; call(G.mix3_256, undefined, t66536, uint32_t(3)); });
if (less(y_34655, Value(Jmax(num(ha_34663), num(hb_34664))), 0)) {
(void)({ Value t66542 = f4069(u_34652, y_34655, ha_34663, a2_34647, b_34648, side7_34633, out10_34523); Value t66543 = f4069(v_34653, y_34655, hb_34664, a2_34647, b_34648, side7_34633, out10_34523); Value t66544 = f4069(v_34653, y12_34662, hb_34664, a2_34647, b_34648, side7_34633, out10_34523); Value t66545 = f4069(u_34652, y12_34662, ha_34663, a2_34647, b_34648, side7_34633, out10_34523); f4058(t66542, t66543, t66544, t66545, ({ const Value t66537[] = {({ double t66540 = (120.0 + j_34656); double t66541 = ({ double t66539 = ({ double t66538 = (i_34646 * 2.0); (t66538 + k_34651); }); (t66539 + (less(side7_34633, Value(0.0), 1) ? 50.0 : 0.0)); }); f4057(wall5_34533, Value(t66540), t66541, Jmax(0.0, num(y_34655)), B13_34528, sd_34532); }), Value(shade8_34636)}; call(G.dim6_3610, undefined, t66537, uint32_t(2)); }), L3_34522); });
}
(void)(y_34655 = y12_34662);
(j_34656 = (j_34656 + 1.0));
}
}
}
} }
(void)({ Value t66547 = f4066(a2_34647, get(a2_34647, NM(202), SITE(41200)), (-0.1), side7_34633, out10_34523); Value t66548 = f4066(b_34648, get(b_34648, NM(202), SITE(41201)), (-0.1), side7_34633, out10_34523); Value t66549 = f4066(b_34648, add(get(b_34648, NM(202), SITE(41202)), Value(0.2)), (-0.1), side7_34633, out10_34523); Value t66550 = f4066(a2_34647, add(get(a2_34647, NM(202), SITE(41203)), Value(0.2)), (-0.1), side7_34633, out10_34523); f4058(t66547, t66548, t66549, t66550, ({ const Value t66546[] = {cap4_34553, Value((shade8_34636 + 0.06))}; call(G.dim6_3610, undefined, t66546, uint32_t(2)); }), L3_34522); });
(void)({ Value t66554 = f4066(a2_34647, add(get(a2_34647, NM(202), SITE(41204)), Value(0.2)), (-0.1), side7_34633, out10_34523); Value t66555 = f4066(b_34648, add(get(b_34648, NM(202), SITE(41205)), Value(0.2)), (-0.1), side7_34633, out10_34523); Value t66556 = f4066(b_34648, add(get(b_34648, NM(202), SITE(41206)), Value(0.2)), 0.5, side7_34633, out10_34523); Value t66557 = f4066(a2_34647, add(get(a2_34647, NM(202), SITE(41207)), Value(0.2)), 0.5, side7_34633, out10_34523); f4058(t66554, t66555, t66556, t66557, ({ const Value t66551 = sc_34521; ({ const Value t66552[] = {({ const Value t66553[] = {cap4_34553, Value(1.04)}; call(G.dim6_3610, undefined, t66553, uint32_t(2)); })}; invoke(t66551, NM(309), SITE(41208), t66552, uint32_t(1)); }); }), L3_34522); });
(void)({ Value t66559 = f4066(a2_34647, add(get(a2_34647, NM(202), SITE(41209)), Value(0.2)), 0.5, side7_34633, out10_34523); Value t66560 = f4066(b_34648, add(get(b_34648, NM(202), SITE(41210)), Value(0.2)), 0.5, side7_34633, out10_34523); Value t66561 = f4066(b_34648, Value((num(get(b_34648, NM(202), SITE(41211))) - 0.8)), 0.5, side7_34633, out10_34523); Value t66562 = f4066(a2_34647, Value((num(get(a2_34647, NM(202), SITE(41212))) - 0.8)), 0.5, side7_34633, out10_34523); f4058(t66559, t66560, t66561, t66562, ({ const Value t66558[] = {wall5_34533, Value(0.7)}; call(G.dim6_3610, undefined, t66558, uint32_t(2)); }), L3_34522); });
}
} }
Value z_34637 = f4065(Value((-G.RUN3_3604)), side7_34633, w_34527, C6_34529, sc_34521, m3_34525, dir_34526, out10_34523);
(void)({ Value t66564 = f4066(z_34637, Value((-0.6)), (-0.1), side7_34633, out10_34523); Value t66565 = f4066(z_34637, Value((-0.6)), 0.5, side7_34633, out10_34523); Value t66566 = f4066(z_34637, add(get(z_34637, NM(202), SITE(41213)), Value(0.2)), 0.5, side7_34633, out10_34523); Value t66567 = f4066(z_34637, add(get(z_34637, NM(202), SITE(41214)), Value(0.2)), (-0.1), side7_34633, out10_34523); f4058(t66564, t66565, t66566, t66567, ({ const Value t66563[] = {wall5_34533, Value(0.95)}; call(G.dim6_3610, undefined, t66563, uint32_t(2)); }), L3_34522); });
}
}
(void)({ G.clamp4_255; undefined; });
(void)({ G.mixc7_3611; undefined; });
(void)({ G.nearOf_273; undefined; });
(void)({ G.farOf_274; undefined; });
return undefined;
}
// slab3 106932
Value f4064(double x02_34623, Value x12_34624, double y_34625, double h4_34626, Value col_34627, double e0_34628, double e1_34629, Value at15_34534, Value sc_34521, Value L3_34522) { Globals& G = *now_; if (missing(e0_34628)) e0_34628 = (-0.75); if (missing(e1_34629)) e1_34629 = 0.35; 
(void)({ Value t66630 = ({ const Value t66626[] = {Value(x02_34623), Value(y_34625), Value(e0_34628)}; call(at15_34534, undefined, t66626, uint32_t(3)); }); Value t66631 = ({ const Value t66627[] = {x12_34624, Value(y_34625), Value(e0_34628)}; call(at15_34534, undefined, t66627, uint32_t(3)); }); Value t66632 = ({ const Value t66628[] = {x12_34624, Value((y_34625 + h4_34626)), Value(e0_34628)}; call(at15_34534, undefined, t66628, uint32_t(3)); }); f4058(t66630, t66631, t66632, ({ const Value t66629[] = {Value(x02_34623), Value((y_34625 + h4_34626)), Value(e0_34628)}; call(at15_34534, undefined, t66629, uint32_t(3)); }), col_34627, L3_34522); });
(void)({ Value t66640 = ({ const Value t66633[] = {Value(x02_34623), Value((y_34625 + h4_34626)), Value(e0_34628)}; call(at15_34534, undefined, t66633, uint32_t(3)); }); Value t66641 = ({ const Value t66634[] = {x12_34624, Value((y_34625 + h4_34626)), Value(e0_34628)}; call(at15_34534, undefined, t66634, uint32_t(3)); }); Value t66642 = ({ const Value t66635[] = {x12_34624, Value((y_34625 + h4_34626)), Value(e1_34629)}; call(at15_34534, undefined, t66635, uint32_t(3)); }); Value t66643 = ({ const Value t66636[] = {Value(x02_34623), Value((y_34625 + h4_34626)), Value(e1_34629)}; call(at15_34534, undefined, t66636, uint32_t(3)); }); f4058(t66640, t66641, t66642, t66643, ({ const Value t66637 = sc_34521; ({ const Value t66638[] = {({ const Value t66639[] = {col_34627, Value(1.06)}; call(G.dim6_3610, undefined, t66639, uint32_t(2)); })}; invoke(t66637, NM(309), SITE(41236), t66638, uint32_t(1)); }); }), L3_34522); });
(void)({ Value t66649 = ({ const Value t66644[] = {Value(x02_34623), Value(y_34625), Value(e0_34628)}; call(at15_34534, undefined, t66644, uint32_t(3)); }); Value t66650 = ({ const Value t66645[] = {x12_34624, Value(y_34625), Value(e0_34628)}; call(at15_34534, undefined, t66645, uint32_t(3)); }); Value t66651 = ({ const Value t66646[] = {x12_34624, Value(y_34625), Value(e1_34629)}; call(at15_34534, undefined, t66646, uint32_t(3)); }); Value t66652 = ({ const Value t66647[] = {Value(x02_34623), Value(y_34625), Value(e1_34629)}; call(at15_34534, undefined, t66647, uint32_t(3)); }); f4058(t66649, t66650, t66651, t66652, ({ const Value t66648[] = {col_34627, Value(0.55)}; call(G.dim6_3610, undefined, t66648, uint32_t(2)); }), L3_34522); });
(void)({ Value t66658 = ({ const Value t66653[] = {Value(x02_34623), Value(y_34625), Value(e1_34629)}; call(at15_34534, undefined, t66653, uint32_t(3)); }); Value t66659 = ({ const Value t66654[] = {Value(x02_34623), Value(y_34625), Value(e0_34628)}; call(at15_34534, undefined, t66654, uint32_t(3)); }); Value t66660 = ({ const Value t66655[] = {Value(x02_34623), Value((y_34625 + h4_34626)), Value(e0_34628)}; call(at15_34534, undefined, t66655, uint32_t(3)); }); Value t66661 = ({ const Value t66656[] = {Value(x02_34623), Value((y_34625 + h4_34626)), Value(e1_34629)}; call(at15_34534, undefined, t66656, uint32_t(3)); }); f4058(t66658, t66659, t66660, t66661, ({ const Value t66657[] = {col_34627, Value(0.82)}; call(G.dim6_3610, undefined, t66657, uint32_t(2)); }), L3_34522); });
(void)({ Value t66667 = ({ const Value t66662[] = {x12_34624, Value(y_34625), Value(e0_34628)}; call(at15_34534, undefined, t66662, uint32_t(3)); }); Value t66668 = ({ const Value t66663[] = {x12_34624, Value(y_34625), Value(e1_34629)}; call(at15_34534, undefined, t66663, uint32_t(3)); }); Value t66669 = ({ const Value t66664[] = {x12_34624, Value((y_34625 + h4_34626)), Value(e1_34629)}; call(at15_34534, undefined, t66664, uint32_t(3)); }); Value t66670 = ({ const Value t66665[] = {x12_34624, Value((y_34625 + h4_34626)), Value(e0_34628)}; call(at15_34534, undefined, t66665, uint32_t(3)); }); f4058(t66667, t66668, t66669, t66670, ({ const Value t66666[] = {col_34627, Value(0.74)}; call(G.dim6_3610, undefined, t66666, uint32_t(2)); }), L3_34522); });
return undefined;
}
// function 109590
Value w4149(const Call& c) { (void)c;   const Value L3_35227 = c.fn->held_()[0]; const Value R4_35228 = c.fn->held_()[1]; const Value out10_35226 = c.fn->held_()[2];  Value i_35320 = c[0]; Value X_35321 = c[1]; Value h4_35322 = c[2]; 
double l_35323 = (13.0 + (17.0 * num(({ const Value t67736[] = {Value(0.0)}; call(h4_35322, undefined, t67736, uint32_t(1)); })))); Value a3_35324 = add(X_35321, Value((20.0 * num(({ const Value t67737[] = {Value(1.0)}; call(h4_35322, undefined, t67737, uint32_t(1)); }))))); Value v_35325 = ({ Value t67738 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t67738, Jmod((Jmod(num(i_35320), 5.0) + 5.0), 5.0)); });
if (!equal(i_35320, Value(0.0))) {
(void)f4145(a3_35324, l_35323, L3_35227, (num(R4_35228) - num(L3_35227)), v_35325, h4_35322, 0.55, out10_35226);
}
return undefined;
}
// x 109665
double f4158(double k_35402) { 
return ((0.13 * std::sin((k_35402 * 1.7))) - 0.05);
}
// function 112846
Value w4366(const Call& c) { (void)c;   Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_36751 = num(c.fn->held_()[2]);  Value q2_36780 = c[0]; 
return listed({element(q2_36780, 0.0), element(q2_36780, 1.0), add(add(B13_36434->v, D10_36435->v), Value(o_36751))});
}
// T5 113393
double f4451(Value y_37292, Value c2_37279) { 
return ({ double t70941 = (num(get(c2_37279, NM(257), SITE(44236))) - num(y_37292)); (t70941 / ({ Value t70940 = get(c2_37279, NM(257), SITE(44237)); (num(t70940) - num(get(c2_37279, NM(256), SITE(44238)))); })); });
}
// function 114060
Value w4477(const Call& c) { (void)c;   const Value X_37467 = c.fn->held_()[0]; const Value d_37468 = c.fn->held_()[1]; const double e_37472 = num(c.fn->held_()[2]);  const Value t71349 = listOf(c[0]); Value a2_37475 = element(t71349, 0.0); Value y_37476 = element(t71349, 1.0); 
return listed({add(X_37467, a2_37475), y_37476, Value((num(d_37468) - e_37472))});
}
// function 115020
Value w4577(const Call& c) { (void)c;   Box* wood4_38095 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_38096 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K_38100 = c[0]; 
const Value t72636 = K_38100; needObject(t72636); Value L3_38101 = get(t72636, NM(191), SITE(45293));
(void)(wood4_38095->v = f4578(listed({Value(72.0), Value(70.0), Value(68.0)}), K_38100, L3_38101));
(void)(steel_38096->v = f4578(listed({Value(112.0), Value(120.0), Value(126.0)}), K_38100, L3_38101));
return Value(1.0);
}
// function 115031
Value w4580(const Call& c) { (void)c;   const Value g_38094 = c.fn->held_()[0]; const double x02_38090 = num(c.fn->held_()[1]); const double u_38091 = num(c.fn->held_()[2]);  const Value t72645 = listOf(c[0]); Value a2_38105 = element(t72645, 0.0); Value b_38106 = element(t72645, 1.0); Value i_38107 = c[1]; 
return ({ const Value t72646 = g_38094; const Value t72647 = element(t72646, (truthy(i_38107) ? TX(116) : TX(117))); ({ const Value t72648[] = {Value(f4576(a2_38105, x02_38090, u_38091)), Value(f4575(b_38106, u_38091))}; call(t72647, t72646, t72648, uint32_t(2)); }); });
}
// cliffs 115303
Value f4616(Value sc_38347, Value L3_38348, Value P15_38349, Value at15_38350, Value D10_38351) { Globals& G = *now_; 
Value w_38352 = get(sc_38347, NM(4), SITE(45515)); Value sd_38353 = get(w_38352, NM(136), SITE(45516)); double s0_38354 = Jmod(num(get(element(P15_38349, 0.0), NM(78), SITE(45517))), 4000.0);
for (Keys t72965(G.CLIFFS_725); t72965.next();) { Value name_38355 = t72965.now();
{
Value C6_38356 = element(G.CLIFFS_725, name_38355); Value on13_38357 = ({ const Value t72966 = P15_38349; ({ const Value t72967[] = {Value(function(w4617, "", 1, {w_38352, name_38355}, 2))}; invoke(t72966, NM(16), SITE(45518), t72967, uint32_t(1)); }); });
if (less(({ const Value t72968 = global(NM(14), SITE(45519)); ({ Arr* t72969 = array(1); spread(t72969, on13_38357); const Value t72969r = invoke(t72968, NM(250), SITE(45520), t72969->a, uint32_t(t72969->n)); keep(t72969); t72969r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t72970(listed({Value((-1.0)), Value(1.0)})); t72970.next();) { Value side7_38360 = t72970.now();
for (Keys t72971(get(C6_38356, NM(158), SITE(45521))); t72971.next();) { Value key7_38361 = t72971.now();
{
double z_38362 = num(key7_38361); Value top3_38363 = ({ const Value t72972 = D10_38351; ({ const Value t72973[] = {Value(function(w4619, "", 1, {Value(z_38362)}, 2))}; invoke(t72972, NM(470), SITE(45522), t72973, uint32_t(1)); }); }); Value far7_38364 = element(D10_38351, top3_38363); Value near13_38365 = element(D10_38351, (num(top3_38363) - 1.0));
if (less(top3_38363, Value(1.0), 0)) {
continue;
}
Value l_38366 = ({ const Value t72974 = P15_38349; ({ const Value t72975[] = {Value(function(w4620, "", 2, {on13_38357, C6_38356, sd_38353, side7_38360, Value(z_38362), far7_38364, sc_38347, near13_38365, at15_38350}, 2))}; invoke(t72974, NM(16), SITE(45523), t72975, uint32_t(1)); }); });
{ double i_38394 = 0.0;
for (; ({ double t72977 = (i_38394 + 1.0); less(Value(t72977), lengthOf(l_38366, SITE(45524)), 0); }); (i_38394 = (i_38394 + 1.0))) {
{
double i0_38395 = i_38394; Value a2_38396 = element(l_38366, i_38394); Value b_38397 = element(l_38366, (i_38394 + 1.0));
if (((!truthy(a2_38396) || !truthy(b_38397)) || (({ Value t72980 = ({ double t72979 = ({ Value t72978 = get(a2_38396, NM(202), SITE(45525)); (num(t72978) - num(get(a2_38396, NM(208), SITE(45526)))); }); add(Value(t72979), get(b_38397, NM(202), SITE(45527))); }); (num(t72980) - num(get(b_38397, NM(208), SITE(45528)))); }) < 5.0))) {
continue;
}
Value c2_38398 = ({ const Value t72981 = sc_38347; ({ const Value t72982[] = {get(C6_38356, NM(193), SITE(45529)), Value(0.3)}; invoke(t72981, NM(309), SITE(45530), t72982, uint32_t(2)); }); }); Value N8_38400 = lengthOf(get(a2_38396, NM(246), SITE(45531)), SITE(45532));
Value ga_38404 = f4626(i_38394, sc_38347, l_38366, z_38362, side7_38360, sd_38353); Value gb_38405 = f4626((i_38394 + 1.0), sc_38347, l_38366, z_38362, side7_38360, sd_38353);

{ double j_38433 = 0.0;
for (; less(Value((j_38433 + 1.0)), N8_38400, 0); (j_38433 = (j_38433 + 1.0))) {
{
double ledge_38434 = double(i32(j_38433) & i32(1.0));
(void)({ Value t72996 = listed({({ Value t72984 = get(a2_38396, NM(246), SITE(45533)); element(t72984, j_38433); }), ({ Value t72985 = get(b_38397, NM(246), SITE(45534)); element(t72985, j_38433); }), ({ Value t72986 = get(b_38397, NM(246), SITE(45535)); element(t72986, (j_38433 + 1.0)); }), ({ Value t72987 = get(a2_38396, NM(246), SITE(45536)); element(t72987, (j_38433 + 1.0)); })}); Value t72997 = listed({({ double t72988 = i_38394; f4628(t72988, j_38433, ledge_38434, l_38366, sd_38353, z_38362, N8_38400, i0_38395, ga_38404, gb_38405, c2_38398); }), ({ double t72989 = (i_38394 + 1.0); f4628(t72989, j_38433, ledge_38434, l_38366, sd_38353, z_38362, N8_38400, i0_38395, ga_38404, gb_38405, c2_38398); }), ({ double t72990 = (i_38394 + 1.0); f4628(t72990, (j_38433 + 1.0), ledge_38434, l_38366, sd_38353, z_38362, N8_38400, i0_38395, ga_38404, gb_38405, c2_38398); }), ({ double t72991 = i_38394; f4628(t72991, (j_38433 + 1.0), ledge_38434, l_38366, sd_38353, z_38362, N8_38400, i0_38395, ga_38404, gb_38405, c2_38398); })}); f4630(t72996, t72997, 16.0, listed({({ double t72992 = i_38394; f4625(t72992, j_38433, s0_38354, l_38366, P15_38349, N8_38400); }), ({ double t72993 = (i_38394 + 1.0); f4625(t72993, j_38433, s0_38354, l_38366, P15_38349, N8_38400); }), ({ double t72994 = (i_38394 + 1.0); f4625(t72994, (j_38433 + 1.0), s0_38354, l_38366, P15_38349, N8_38400); }), ({ double t72995 = i_38394; f4625(t72995, (j_38433 + 1.0), s0_38354, l_38366, P15_38349, N8_38400); })}), side7_38360, L3_38348); });
}
} }
(void)({ Value t73000 = listed({({ Value t72998 = get(a2_38396, NM(246), SITE(45537)); element(t72998, (num(N8_38400) - 1.0)); }), ({ Value t72999 = get(b_38397, NM(246), SITE(45538)); element(t72999, (num(N8_38400) - 1.0)); }), get(b_38397, NM(126), SITE(45539)), get(a2_38396, NM(126), SITE(45540))}); Value t73001 = listed({ga_38404, gb_38405, gb_38405, ga_38404}); f4630(t73000, t73001, 4.0, listed({f4629(i_38394, (z_38362 - 60.0), side7_38360, s0_38354, l_38366, P15_38349), f4629((i_38394 + 1.0), (z_38362 - 60.0), side7_38360, s0_38354, l_38366, P15_38349), f4629((i_38394 + 1.0), z_38362, side7_38360, s0_38354, l_38366, P15_38349), f4629(i_38394, z_38362, side7_38360, s0_38354, l_38366, P15_38349)}), side7_38360, L3_38348); });
}
} }
}
}
}
}
}
return undefined;
}
// at15 118336
Value f4655(Value l_38600, Value y_38601, Value base10_38587, double N8_38591) { Globals& G = *now_; 
Value i_38602 = ({ const Value t73227[] = {Value((num(y_38601) - num(base10_38587))), Value(0.0), Value((N8_38591 - 1.0))}; call(G.clamp4_255, undefined, t73227, uint32_t(3)); }); double a2_38603 = std::floor(num(i_38602));
return ({ const Value t73228[] = {element(l_38600, a2_38603), element(l_38600, Jmin((N8_38591 - 1.0), (a2_38603 + 1.0))), Value((num(i_38602) - a2_38603))}; call(G.mix3_256, undefined, t73228, uint32_t(3)); });
}
// function 118990
Value w4776(const Call& c) { (void)c;   const Value ring7_39225 = c.fn->held_()[0]; const Value n3_39226 = c.fn->held_()[1]; const Value m3_39227 = c.fn->held_()[2]; const double M7_39221 = num(c.fn->held_()[3]);  Value l_39285 = c[0]; Value i_39286 = c[1]; 
return ({ const Value t74780 = l_39285; ({ const Value t74781[] = {Value(function(w4777, "", 2, {ring7_39225, i_39286, n3_39226, l_39285, m3_39227, Value(M7_39221)}, 2))}; invoke(t74780, NM(16), SITE(46538), t74781, uint32_t(1)); }); });
}
// function 119086
Value w4805(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_38967 = c.fn->held_()[0];  Value p_39394 = c[0]; 
return Value(({ double t74967 = std::fabs(num(element(p_39394, 0.0))); (t74967 - num(({ const Value t74966[] = {get(E2_38967, NM(862), SITE(46621)), element(p_39394, 2.0)}; call(G.line4_3996, undefined, t74966, uint32_t(2)); }))); }));
}
// function 119197
Value w4835(const Call& c) { (void)c;     Value p_39524 = c[0]; Value q2_39525 = c[1]; 
return ((!truthy(p_39524) || ({ Value t75071 = element(q2_39525, 0.0); less(t75071, element(p_39524, 0.0), 1); })) ? q2_39525 : p_39524);
}
// top3 119431
double f4880(Value m4_39892, Value len2_38979, Value Ol_38987) { 
return (num(f4748(Value((num(len2_38979) - num(m4_39892))), Ol_38987, len2_38979)) / 100.0);
}
// h4 137769
Value f4994(double i_40453, Value w_40417, double e_40435, Box* f3_40433, Box* j_40437) { Globals& G = *now_; 
return ({ const Value t76644[] = {get(w_40417, NM(136), SITE(47394)), Value(((7850.0 + i_40453) + e_40435)), f3_40433->v, j_40437->v}; call(G.hash_259, undefined, t76644, uint32_t(4)); });
}
// rearOf 139580
Value f5013(Value A3_40659, Value K_40660, Value s2_40661, Value st4_40662) { Globals& G = *now_; 
Value w_40663 = get(A3_40659, NM(4), SITE(47633)); Value T5_40664 = get(get(A3_40659, NM(1020), SITE(47634)), NM(561), SITE(47635));
if (truthy(({ const Value t77003 = ({ const Value t76999 = get(w_40663, NM(122), SITE(47636)); truthy(t76999) ? t76999 : get(w_40663, NM(1810), SITE(47637)); }); truthy(t77003) ? t77003 : Value(!truthy(({ Value t77001; t77001 = ({ const Value t77002 = T5_40664; if (t77002.none()) goto L77000; get(t77002, NM(203), SITE(47638)); }); L77000: t77001; }))); }))) {
return null;
}
Value q2_40665 = ({ const Value t77004 = w_40663; ({ const Value t77005[] = {Value((num(s2_40661) - 6.0))}; invoke(t77004, NM(146), SITE(47639), t77005, uint32_t(1)); }); }); Value t_40666 = get(A3_40659, NM(1468), SITE(47640)); Value me_40667 = ({ const Value t77006 = t_40666; ({ const Value t77007[] = {s2_40661, Value(object())}; invoke(t77006, NM(54), SITE(47641), t77007, uint32_t(2)); }); }); double sn_40668 = std::sin(num(get(me_40667, NM(125), SITE(47642)))); double cs2_40669 = std::cos(num(get(me_40667, NM(125), SITE(47643)))); Value kind3_40670 = get(({ const Value t77008 = w_40663; ({ const Value t77009[] = {s2_40661, get(st4_40662, NM(152), SITE(47644))}; invoke(t77008, NM(54), SITE(47645), t77009, uint32_t(2)); }); }), NM(438), SITE(47646)); Value M7_40671 = f558(w_40663, s2_40661); double z_40672 = ({ Value t77014 = add(Value(30.0), ({ const Value t77010[] = {({ const Value t77011 = w_40663; ({ const Value t77012[] = {s2_40661}; invoke(t77011, NM(146), SITE(47647), t77012, uint32_t(1)); }); }), get(T5_40664, NM(964), SITE(47648))}; call(G.oursAt_272, undefined, t77010, uint32_t(2)); })); (num(t77014) - num(({ const Value t77013 = get(st4_40662, NM(892), SITE(47649)); truthy(t77013) ? t77013 : Value(0.0); }))); }); Value L3_40673 = get(K_40660, NM(191), SITE(47650));
Value R4_40674 = G.out6_4507;
{ double i_40682 = 0.0;
for (; ({ double t77016 = i_40682; less(Value(t77016), lengthOf(G.AT3_4489, SITE(47651)), 0); }); (i_40682 = (i_40682 + 1.0))) {
{
Value p_40683 = ({ const Value t77017 = t_40666; ({ const Value t77018[] = {Value((num(s2_40661) - num(({ Value t77019 = G.AT3_4489; element(t77019, i_40682); })))), G.Q4_4491}; invoke(t77017, NM(54), SITE(47652), t77018, uint32_t(2)); }); }); double dx_40684 = ({ Value t77020 = get(p_40683, NM(7), SITE(47653)); (num(t77020) - num(get(me_40667, NM(7), SITE(47654)))); }); double dz_40685 = ({ Value t77021 = get(p_40683, NM(138), SITE(47655)); (num(t77021) - num(get(me_40667, NM(138), SITE(47656)))); });
(void)({ Value t77023 = get(R4_40674, NM(7), SITE(47657)); ({ const double t77022 = ((dx_40684 * cs2_40669) + (dz_40685 * sn_40668)); put(t77023, Value(i_40682), Value(t77022)); t77022; }); });
(void)({ Value t77026 = get(R4_40674, NM(8), SITE(47660)); double t77027 = i_40682; ({ const double t77025 = ({ Value t77024 = get(p_40683, NM(8), SITE(47658)); (num(t77024) - num(get(me_40667, NM(8), SITE(47659)))); }); put(t77026, Value(t77027), Value(t77025)); t77025; }); });
}
} }
Value b_40675 = get(R4_40674, NM(879), SITE(47661));
(void)({ const double t77028 = 0.0; set(b_40675, NM(55), Value(t77028), SITE(47662)); t77028; });
double n3_40677 = std::floor(num(add(get(q2_40665, NM(145), SITE(47663)), Value(0.02)))); double m3_40678 = std::floor(num(add(get(q2_40665, NM(264), SITE(47664)), Value(0.02)))); double mid5_40679 = ({ double t77030 = ({ double t77029 = G.OURS_264; (t77029 + (G.LANE_263 * (n3_40677 - 1.0))); }); (t77030 + G.HALF4_4490); });
(void)f5014(Value((({ double t77031 = G.OURS_264; (t77031 - G.HALF4_4490); }) + 0.15)), 0.0, MISSING, b_40675, z_40672);
(void)f5014(Value((num(({ Value t77034 = ({ Value t77033 = ({ const Value t77032[] = {q2_40665}; call(G.base_270, undefined, t77032, uint32_t(1)); }); add(t77033, Value((G.LANE_263 * (m3_40678 - 1.0)))); }); add(t77034, Value(G.HALF4_4490)); })) - 0.15)), 0.0, MISSING, b_40675, z_40672);
{ double i_40689 = 1.0;
for (; (i_40689 < n3_40677); (i_40689 = (i_40689 + 1.0))) {
(void)f5014(Value(({ double t77038 = ({ double t77037 = G.OURS_264; (t77037 + ({ double t77036 = G.LANE_263; (t77036 * i_40689); })); }); (t77038 - G.HALF4_4490); })), 1.0, MISSING, b_40675, z_40672);
} }
{ double i_40690 = 1.0;
for (; (i_40690 < m3_40678); (i_40690 = (i_40690 + 1.0))) {
(void)f5014(Value(({ Value t77043 = ({ Value t77042 = ({ const Value t77040[] = {q2_40665}; call(G.base_270, undefined, t77040, uint32_t(1)); }); add(t77042, Value(({ double t77041 = G.LANE_263; (t77041 * i_40690); }))); }); (num(t77043) - G.HALF4_4490); })), 1.0, MISSING, b_40675, z_40672);
} }
if (less(get(q2_40665, NM(1341), SITE(47665)), Value(1.2), 1)) {
{
(void)f5014(Value((mid5_40679 - 0.1)), 0.0, MISSING, b_40675, z_40672);
(void)f5014(add(add(Value(mid5_40679), get(q2_40665, NM(1341), SITE(47666))), Value(0.1)), 0.0, MISSING, b_40675, z_40672);
}
} else {
(void)({ double t77044 = (mid5_40679 + (num(get(q2_40665, NM(1341), SITE(47667))) / 2.0)); f5014(Value(t77044), (((n3_40677 > 1.0) || less(get(q2_40665, NM(1341), SITE(47668)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_40675, z_40672); });
}
(void)({ Value t77047 = get(R4_40674, NM(110), SITE(47669)); ({ const double t77046 = (z_40672 - num(({ const Value t77045[] = {q2_40665}; call(G.nearOf_273, undefined, t77045, uint32_t(1)); }))); put(t77047, Value(0.0), Value(t77046)); t77046; }); });
(void)({ Value t77050 = get(R4_40674, NM(110), SITE(47670)); ({ const double t77049 = (z_40672 - num(({ const Value t77048[] = {q2_40665}; call(G.farOf_274, undefined, t77048, uint32_t(1)); }))); put(t77050, Value(1.0), Value(t77049)); t77049; }); });
(void)({ const double t77052 = std::fabs(num(({ const Value t77051 = get(st4_40662, NM(187), SITE(47671)); truthy(t77051) ? t77051 : Value(0.0); }))); set(R4_40674, NM(187), Value(t77052), SITE(47672)); t77052; });
(void)({ const Value t77053 = s2_40661; set(R4_40674, NM(78), t77053, SITE(47673)); t77053; });
(void)({ const Value t77054 = ((n3_40677 > 1.0) ? get(M7_40671, NM(548), SITE(47674)) : get(M7_40671, NM(594), SITE(47675))); set(R4_40674, NM(995), t77054, SITE(47676)); t77054; });
(void)({ const double t77055 = (truthy(get(A3_40659, NM(12), SITE(47677))) ? (-1.0) : 1.0); set(R4_40674, NM(593), Value(t77055), SITE(47678)); t77055; });
(void)({ const Value t77057 = ({ const Value t77056 = get(L3_40673, NM(223), SITE(47679)); truthy(t77056) ? t77056 : Value(0.0); }); set(R4_40674, NM(223), t77057, SITE(47680)); t77057; });
(void)({ const Value t77060 = (less(get(K_40660, NM(357), SITE(47682)), Value(0.5), 1) ? null : ({ const Value t77058 = L3_40673; ({ const Value t77059[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t77058, NM(296), SITE(47681), t77059, uint32_t(1)); }); })); set(R4_40674, NM(296), t77060, SITE(47683)); t77060; });
(void)({ Value t77061 = get(get(A3_40659, NM(1020), SITE(47684)), NM(114), SITE(47685)); f5007(A3_40659, st4_40662, s2_40661, t77061, get(R4_40674, NM(1053), SITE(47686))); });
(void)({ const Value t77063 = ({ const Value t77062[] = {w_40663, s2_40661, A3_40659}; call(G.beside4_4506, undefined, t77062, uint32_t(3)); }); set(R4_40674, NM(1540), t77063, SITE(47687)); t77063; });
Value by3_40680 = get(R4_40674, NM(1540), SITE(47688));
(void)({ const Value t77067 = (truthy(({ const Value t77066 = get(by3_40680, NM(1031), SITE(47691)); !truthy(t77066) ? t77066 : lengthOf(get(by3_40680, NM(116), SITE(47692)), SITE(47693)); })) ? ({ const Value t77064 = get(by3_40680, NM(1031), SITE(47689)); ({ const Value t77065[] = {Value(function(w5015, "", 1, {L3_40673}, 2))}; invoke(t77064, NM(16), SITE(47690), t77065, uint32_t(1)); }); }) : null); set(R4_40674, NM(1898), t77067, SITE(47694)); t77067; });
(void)({ const Value t77071 = ({ const Value t77070 = get(R4_40674, NM(1898), SITE(47695)); !truthy(t77070) ? t77070 : ({ const Value t77068 = L3_40673; ({ const Value t77069[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t77068, NM(296), SITE(47696), t77069, uint32_t(1)); }); }); }); set(R4_40674, NM(1643), t77071, SITE(47697)); t77071; });
(void)({ const Value t77074 = (truthy(lengthOf(get(by3_40680, NM(249), SITE(47700)), SITE(47701))) ? ({ const Value t77072 = L3_40673; ({ const Value t77073[] = {get(by3_40680, NM(72), SITE(47698))}; invoke(t77072, NM(296), SITE(47699), t77073, uint32_t(1)); }); }) : null); set(R4_40674, NM(72), t77074, SITE(47702)); t77074; });
Value l_40681 = get(R4_40674, NM(1427), SITE(47703));
(void)({ const double t77075 = 0.0; set(l_40681, NM(55), Value(t77075), SITE(47704)); t77075; });
for (Walk t77076(get(T5_40664, NM(203), SITE(47705))); t77076.next();) { Value o_40692 = t77076.now();
{
if (truthy(get(o_40692, NM(552), SITE(47706)))) {
continue;
}
double d_40693 = (({ double t77077 = (num(s2_40661) - num(get(o_40692, NM(78), SITE(47707)))); (t77077 - (num(get(o_40692, NM(59), SITE(47708))) / 2.0)); }) + 0.8);
if (((d_40693 < 1.6) || (d_40693 > G.SEEN5_4492))) {
continue;
}
(void)({ const Value t77078 = l_40681; ({ const Value t77079[] = {made(SHAPE(715), {Value(d_40693), Value((z_40672 - num(({ const Value t77080 = w_40663; ({ const Value t77081[] = {get(o_40692, NM(78), SITE(47709)), get(o_40692, NM(54), SITE(47710)), get(o_40692, NM(144), SITE(47711))}; invoke(t77080, NM(138), SITE(47712), t77081, uint32_t(3)); }); })))), ({ const Value t77082[] = {o_40692}; call(G.tall_4494, undefined, t77082, uint32_t(1)); }), (truthy(({ const Value t77084[] = {o_40692}; call(G.slim3_4495, undefined, t77084, uint32_t(1)); })) ? Value(0.36) : ({ const Value t77083[] = {o_40692}; call(G.halfOf_1016, undefined, t77083, uint32_t(1)); })), ({ const Value t77085 = L3_40673; ({ const Value t77086[] = {({ const Value t77087[] = {({ const Value t77091 = ({ Value t77089; t77089 = ({ const Value t77090 = get(o_40692, NM(1062), SITE(47713)); if (t77090.none()) goto L77088; get(t77090, NM(159), SITE(47714)); }); L77088: t77089; }); truthy(t77091) ? t77091 : get(o_40692, NM(296), SITE(47715)); })}; call(G.hex9_4493, undefined, t77087, uint32_t(1)); })}; invoke(t77085, NM(296), SITE(47716), t77086, uint32_t(1)); }); }), Value(less(get(o_40692, NM(144), SITE(47717)), Value(0.0), 1)), ({ const Value t77092 = get(o_40692, NM(578), SITE(47718)); truthy(t77092) ? t77092 : Value(0.0); }), ({ const Value t77093[] = {o_40692}; call(G.slim3_4495, undefined, t77093, uint32_t(1)); }), (truthy(({ const Value t77096 = ({ const Value t77095 = get(o_40692, NM(406), SITE(47720)); !truthy(t77095) ? t77095 : Value(({ Value t77094 = get(o_40692, NM(1899), SITE(47721)); !equal(t77094, ({ 0.0; undefined; })); })); }); !truthy(t77096) ? t77096 : Value((Jmod((num(get(o_40692, NM(1899), SITE(47722))) * 1.5), 1.0) < 0.5)); })) ? get(o_40692, NM(406), SITE(47719)) : Value(0.0))})}; invoke(t77078, NM(2), SITE(47723), t77079, uint32_t(1)); }); });
}
}
(void)({ const Value t77097 = l_40681; ({ const Value t77098[] = {Value(function(w5016, "", 2, {}, 2))}; invoke(t77097, NM(68), SITE(47724), t77098, uint32_t(1)); }); });
if (less(lengthOf(l_40681, SITE(47725)), Value(6.0), 1)) {
(void)({ const Value t77099 = l_40681; ({ const Value t77100[] = {Value(0.0), Value((num(lengthOf(l_40681, SITE(47726))) - 6.0))}; invoke(t77099, NM(343), SITE(47727), t77100, uint32_t(2)); }); });
}
(void)({ const Value t77101 = null; set(R4_40674, NM(1900), t77101, SITE(47728)); t77101; });
for (Walk t77102(({ const Value t77103 = w_40663; ({ const Value t77104[] = {Value((num(s2_40661) - 4.0)), add(s2_40661, Value(4.0)), TX(48)}; invoke(t77103, NM(75), SITE(47729), t77104, uint32_t(3)); }); })); t77102.next();) { Value t2_40696 = t77102.now();
if (((!truthy(get(t2_40696, NM(77), SITE(47730))) && less(s2_40661, get(t2_40696, NM(78), SITE(47731)), 1)) && less(s2_40661, get(t2_40696, NM(76), SITE(47732)), 0))) {
{
Value c2_40697 = ({ const Value t77105[] = {w_40663, t2_40696}; call(G.kitOf2_361, undefined, t77105, uint32_t(2)); }); Value k_40698 = (({ Value t77106 = element(get(c2_40697, NM(241), SITE(47733)), 0.0); less(t77106, add(element(get(c2_40697, NM(241), SITE(47734)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t77115 = made(SHAPE(716), {get(t2_40696, NM(78), SITE(47735)), Value((num(s2_40661) - num(get(t2_40696, NM(78), SITE(47736))))), f5017(listed({Value(44.0), Value(43.0), Value(41.0)}), k_40698), f5017((truthy(get(c2_40697, NM(1062), SITE(47739))) ? ({ const Value t77107 = get(c2_40697, NM(1062), SITE(47737)); ({ const Value t77108[] = {Value(function(w5019, "", 1, {}, 2))}; invoke(t77107, NM(16), SITE(47738), t77108, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_40698), f5017(listed({Value(38.0), Value(37.0), Value(34.0)}), k_40698), (truthy(get(c2_40697, NM(49), SITE(47742))) ? f5017(({ const Value t77109 = get(c2_40697, NM(49), SITE(47740)); ({ const Value t77110[] = {Value(function(w5020, "", 1, {}, 2))}; invoke(t77109, NM(16), SITE(47741), t77110, uint32_t(1)); }); }), k_40698) : null), get(c2_40697, NM(241), SITE(47743)), f5017(listed({Value(58.0), Value(58.0), Value(56.0)}), k_40698), ({ const Value t77111 = L3_40673; ({ const Value t77112[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t77111, NM(296), SITE(47744), t77112, uint32_t(1)); }); }), Value(((z_40672 - num(({ const Value t77113[] = {q2_40665}; call(G.nearOf_273, undefined, t77113, uint32_t(1)); }))) + 1.0)), Value(((z_40672 - num(({ const Value t77114[] = {q2_40665}; call(G.farOf_274, undefined, t77114, uint32_t(1)); }))) - 1.0))}); set(R4_40674, NM(1900), t77115, SITE(47745)); t77115; });
}
}
}
(void)({ const Value t77118 = ({ const Value t77116 = L3_40673; ({ const Value t77117[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t77116, NM(296), SITE(47746), t77117, uint32_t(1)); }); }); set(R4_40674, NM(295), t77118, SITE(47747)); t77118; });
(void)({ const Value t77121 = ({ const Value t77119 = L3_40673; ({ const Value t77120[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t77119, NM(296), SITE(47748), t77120, uint32_t(1)); }); }); set(R4_40674, NM(913), t77121, SITE(47749)); t77121; });
return R4_40674;
}
// function 143348
Value w5053(const Call& c) { (void)c;   const Value P15_40882 = c.fn->held_()[0]; const double e_40952 = num(c.fn->held_()[1]);  const Value t77684 = listOf(c[0]); Value z_40953 = element(t77684, 0.0); Value w_40954 = element(t77684, 1.0); Value h4_40955 = element(t77684, 2.0); 
return ({ const Value t77685[] = {Value((e_40952 * num(w_40954))), Value((num(h4_40955) - 0.012)), z_40953}; call(P15_40882, undefined, t77685, uint32_t(3)); });
}
// function 152202
Value w5144(const Call& c) { (void)c;   const Value said_41514 = c.fn->held_()[0];  Value b_41540 = c[0]; Value i_41541 = c[1]; 
return ({ Arr* t78836 = array(2); spread(t78836, b_41540); t78836->push(made(SHAPE(727), {element(said_41514, i_41541), Value(true)})); Value{t78836}; });
}
// on13 158130
Value f5166(Value f3_41750, Box* canHave2_41675, Value place9_41740) { 
return ({ const Value t79125 = ({ const Value t79124[] = {place9_41740}; call(canHave2_41675->v, undefined, t79124, uint32_t(1)); }); ({ const Value t79126[] = {f3_41750}; invoke(t79125, NM(305), SITE(49132), t79126, uint32_t(1)); }); });
}
// plan9 158496
Value f5194(Value s2_41834, Value c2_41835, Value k_41836, Value base10_41837, Box* ready7_41649, Box* ch2_41654, Box* cap4_41665, Box* cond2_41656, Box* ours3_41658, Box* sec7_41670, Box* par_41671, Box* money2_41667, Box* stamp3_41647, Box* needs2_41672, Value K_41634, Box* GEAR2_41638) { Globals& G = *now_; 
Value q2_41838 = element(G.KITS_121, k_41836); Value mine5_41839 = ({ const Value t79390 = f5206(s2_41834); ({ const Value t79391[] = {Value(function(w5195, "", 1, {k_41836}, 2))}; invoke(t79390, NM(53), SITE(49409), t79391, uint32_t(1)); }); }); Value off3_41840 = (truthy(f5210(s2_41834, c2_41835, stamp3_41647)) ? (truthy(get(c2_41835, NM(2035), SITE(49413))) ? TX(2907) : (({ Value t79395 = ({ Value t79393; t79393 = ({ const Value t79394 = get(s2_41834, NM(2036), SITE(49410)); if (t79394.none()) goto L79392; get(t79394, NM(131), SITE(49411)); }); L79392: t79393; }); equal(t79395, get(c2_41835, NM(50), SITE(49412))); }) ? TX(2924) : TX(2))) : TX(2894)); Value donors_41841 = ({ const Value t79396 = get(s2_41834, NM(1427), SITE(49414)); ({ const Value t79397[] = {Value(function(w5196, "", 1, {c2_41835, q2_41838, Value(reinterpret_cast<uint64_t>(ready7_41649), 0), s2_41834}, 2))}; invoke(t79396, NM(53), SITE(49415), t79397, uint32_t(1)); }); }); Value g_41842 = get(base10_41837, NM(2032), SITE(49416));
if (truthy(lengthOf(mine5_41839, SITE(49417)))) {
(void)({ const Value t79398 = g_41842; ({ const Value t79399[] = {made(SHAPE(751), {TX(2925), TX(2926), ({ const Value t79400 = mine5_41839; ({ const Value t79401[] = {Value(function(w5197, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41654), 0), c2_41835, Value(reinterpret_cast<uint64_t>(cap4_41665), 0), q2_41838, Value(reinterpret_cast<uint64_t>(cond2_41656), 0), off3_41840}, 2))}; invoke(t79400, NM(16), SITE(49418), t79401, uint32_t(1)); }); })})}; invoke(t79398, NM(2), SITE(49419), t79399, uint32_t(1)); }); });
}
(void)({ const Value t79402 = g_41842; ({ const Value t79403[] = {made(SHAPE(751), {(truthy(lengthOf(mine5_41839, SITE(49420))) ? TX(2927) : TX(2928)), (truthy(lengthOf(mine5_41839, SITE(49421))) ? TX(2) : TX(2929)), ({ Arr* t79404 = array(2); spread(t79404, ({ const Value t79405 = listed({TX(2930), TX(2931)}); ({ const Value t79406[] = {Value(function(w5198, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41654), 0), q2_41838, c2_41835, k_41836, s2_41834, off3_41840}, 2))}; invoke(t79405, NM(16), SITE(49422), t79406, uint32_t(1)); }); })); spread(t79404, ({ const Value t79407 = donors_41841; ({ const Value t79408[] = {Value(function(w5199, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41654), 0), Value(reinterpret_cast<uint64_t>(ours3_41658), 0), c2_41835, k_41836, q2_41838, s2_41834, off3_41840}, 2))}; invoke(t79407, NM(16), SITE(49423), t79408, uint32_t(1)); }); })); Value{t79404}; })})}; invoke(t79402, NM(2), SITE(49424), t79403, uint32_t(1)); }); });
(void)({ const Value t79409 = g_41842; ({ const Value t79410[] = {({ Value t79411 = Value(array()); f5269(k_41836, t79411, (truthy(lengthOf(mine5_41839, SITE(49425))) ? TX(2826) : TX(2)), Value(false), money2_41667); })}; invoke(t79409, NM(2), SITE(49426), t79410, uint32_t(1)); }); });
return ({ Obj* t79412 = object(6); copyInto(t79412, base10_41837); t79412->put(NM(445), Value(0.0)); t79412->put(NM(2015), get(q2_41838, NM(65), SITE(49427))); t79412->put(NM(39), ({ const Value t79413 = glue({get(q2_41838, NM(39), SITE(49428)), TX(231), f5271(s2_41834, c2_41835, get(q2_41838, NM(969), SITE(49429)), needs2_41672, par_41671, K_41634, sec7_41670, GEAR2_41638)}); invoke(t79413, NM(1097), SITE(49430), nullptr, uint32_t(0)); })); t79412->put(NM(576), listed({TX(1213), Value(toStr(get(c2_41835, NM(50), SITE(49431))))})); t79412->put(NM(1910), listed({listed({TX(2901), glue({({ const Value t79414[] = {({ const Value t79415[] = {get(c2_41835, NM(140), SITE(49432))}; call(par_41671->v, undefined, t79415, uint32_t(1)); })}; call(sec7_41670->v, undefined, t79414, uint32_t(1)); }), TX(2767)})}), listed({TX(2932), glue({({ const Value t79416[] = {({ const Value t79417[] = {get(q2_41838, NM(969), SITE(49433))}; call(par_41671->v, undefined, t79417, uint32_t(1)); })}; call(sec7_41670->v, undefined, t79416, uint32_t(1)); }), TX(2767)})}), listed({TX(2933), Value(toStr(({ const Value t79418[] = {k_41836}; call(G.eveningsOf_4998, undefined, t79418, uint32_t(1)); })))}), listed({TX(2934), ({ const Value t79419[] = {({ const Value t79420[] = {k_41836}; call(G.partsOf2_4997, undefined, t79420, uint32_t(1)); })}; call(money2_41667->v, undefined, t79419, uint32_t(1)); })})})); Value{t79412}; });
}
// level 159671
Value w5319(const Call& c) { (void)c;   Box* n3_42054 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42053 = c.fn->held_()[1];  Value s2_42192 = c[0]; 
return Value((!!truthy(({ Value t80267; t80267 = get(({ const Value t80268 = get(s2_42192, NM(2060), SITE(50279)); if (t80268.none()) goto L80266; get(t80268, NM(201), SITE(50280)); }), NM(448), SITE(50281)); L80266: t80267; })) || (f5302(s2_42192, D10_42053) > 8.0)));
}
// function 161696
Value w5440(const Call& c) { (void)c;     Value l_42629 = c[0]; 
return get(l_42629, NM(2128), SITE(51515));
}
// function 162536
Value w5519(const Call& c) { (void)c;   const Value s2_42917 = c.fn->held_()[0];  Value c2_42932 = c[0]; 
return ({ Value t83173 = get(s2_42917, NM(2107), SITE(53083)); ({ const Value t83172 = Value(object()); put(t83173, c2_42932, t83172); t83172; }); });
}
// function 163767
Value w5641(const Call& c) { (void)c;     Value p2_43308 = c[0]; 
(void)({ const Value t84189 = p2_43308; ({ const Value t84190[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3951), Value(0.035)}; invoke(t84189, NM(203), SITE(53808), t84190, uint32_t(3)); }); });
for (Walk t84191(listed({Value((-0.12)), Value(0.12)})); t84191.next();) { Value q2_43309 = t84191.now();
for (Walk t84192(listed({Value((-0.022)), Value(0.022)})); t84192.next();) { Value e_43310 = t84192.now();
(void)({ const Value t84193 = p2_43308; ({ const Value t84194[] = {q2_43309, e_43310, Value(0.024), TX(3951), Value(0.0)}; invoke(t84193, NM(142), SITE(53809), t84194, uint32_t(5)); }); });
}
}
return undefined;
}
// function 163806
Value w5647(const Call& c) { (void)c;     Value p3_43324 = c[0]; 
(void)({ const Value t84231 = p3_43324; ({ const Value t84232[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3966)}; invoke(t84231, NM(253), SITE(53826), t84232, uint32_t(2)); }); });
(void)({ const Value t84233 = p3_43324; ({ const Value t84234[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1790), Value(0.01)}; invoke(t84233, NM(195), SITE(53827), t84234, uint32_t(7)); }); });
return undefined;
}
// function 164924
Value w5715(const Call& c) { (void)c;   const Value w_43606 = c.fn->held_()[0]; const Value k_43603 = c.fn->held_()[1];  Value p2_43623 = c[0]; 
return ({ const Value t84831 = p2_43623; ({ const Value t84832[] = {Value(0.0), Value(0.0), Value((num(w_43606) / num(k_43603))), Value(0.14), TX(4049)}; invoke(t84831, NM(157), SITE(54230), t84832, uint32_t(5)); }); });
}
// function 165015
Value w5729(const Call& c) { Globals& G = *now_; (void)c;     Value __43663 = c[0]; Value n3_43664 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t84909 = add(n3_43664, Value(0.5)); (num(t84909) * num(G.TAU72_5369)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t84910 = add(n3_43664, Value(0.5)); (num(t84910) * num(G.TAU72_5369)); }) / 8.0)) * 0.225)))});
}
// function 165995
Value w5817(const Call& c) { (void)c;   const Value dim15_43889 = c.fn->held_()[0];  Value p3_43974 = c[0]; 
(void)({ const Value t85773 = p3_43974; ({ const Value t85774[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t85775[] = {TX(4217)}; call(dim15_43889, undefined, t85775, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t85773, NM(157), SITE(54721), t85774, uint32_t(7)); }); });
(void)({ const Value t85776 = p3_43974; ({ const Value t85777[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t85778[] = {TX(4218)}; call(dim15_43889, undefined, t85778, uint32_t(1)); })}; invoke(t85776, NM(157), SITE(54722), t85777, uint32_t(5)); }); });
return undefined;
}
// function 166709
Value w5860(const Call& c) { (void)c;   const Value p2_44105 = c.fn->held_()[0];  const Value t86310 = listOf(c[0]); Value q2_44106 = element(t86310, 0.0); Value c2_44107 = element(t86310, 1.0); Value n3_44108 = c[1]; 
(void)({ const Value t86311 = p2_44105; ({ const Value t86312[] = {Value((num(n3_44108) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4334), TX(4335), Value(0.015)}; invoke(t86311, NM(157), SITE(54993), t86312, uint32_t(7)); }); });
(void)({ const Value t86313 = p2_44105; ({ const Value t86314[] = {Value(((num(n3_44108) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_44108, Value(2.0)) ? 0.11 : 0.05)), c2_44107, Value(0.0)}; invoke(t86313, NM(157), SITE(54994), t86314, uint32_t(6)); }); });
(void)({ const Value t86315 = p2_44105; ({ const Value t86316[] = {Value(((num(n3_44108) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4149), Value(1.0), Value(0.004)}; invoke(t86315, NM(157), SITE(54995), t86316, uint32_t(7)); }); });
(void)({ const Value t86317 = p2_44105; ({ const Value t86318[] = {q2_44106, Value(((num(n3_44108) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4257)}; invoke(t86317, NM(152), SITE(54996), t86318, uint32_t(5)); }); });
return undefined;
}
// function 166768
Value w5870(const Call& c) { Globals& G = *now_; (void)c;   const double L3_44124 = num(c.fn->held_()[0]);  Value p3_44126 = c[0]; 
return ({ const Value t86414[] = {p3_44126, Value(L3_44124)}; call(G.spanner_1778, undefined, t86414, uint32_t(2)); });
}
// folds2 168046
Value f5970(Value c2_44395, Value d_44396) { 
const Value t87152 = c2_44395; needObject(t87152); Value P15_44397 = get(t87152, NM(677), SITE(55436)); Value G17_44398 = get(t87152, NM(451), SITE(55437)); Value X_44399 = add(get(G17_44398, NM(575), SITE(55438)), Value(0.42)); double t0_44400 = 5.0; double t1_44401 = 6.5; double len2_44402 = 15.4; Value f3_44403 = get(G17_44398, NM(386), SITE(55439)); double mid5_44404 = (num(add(add(get(G17_44398, NM(577), SITE(55440)), X_44399), Value(1.05))) / 2.0);
return made(SHAPE(938), {Value(len2_44402), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len2_44402 - 0.1)), Value(function(w5971, "view", 1, {Value(mid5_44404), f3_44403}, 2)), listed({listed({Value(1.4), TX(2859), TX(4479)}), listed({Value(9.0), TX(2859), TX(4480)})}), listed({listed({Value(0.8), TX(4481), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4481), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4481), Value(1.0), Value(0.3)}), listed({Value((t0_44400 - 0.3)), TX(4482), Value(6.0), Value(0.7), Value(t1_44401)}), listed({Value(t1_44401), TX(4483), Value(3.0), Value(0.7)}), listed({Value((t1_44401 + 0.01)), TX(4018), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1119), Value(0.0), Value(0.3)})}), Value(function(w5972, "at", 1, {Value(t0_44400), Value(t1_44401), X_44399, G17_44398, d_44396, f3_44403}, 0))});
}
Value w5970(const Call& c) { (void)c;  return Value(f5970(c[0], c[1])); }
// visit2 169698
Value f6218(Value mem_45288, Value room8_45289, Value q2_45290) { Globals& G = *now_; 
Value n3_45291 = ({ Value t88699 = ({ const Value t88697 = mem_45288; Value t88696 = get(t88697, NM(2333), SITE(56426)); if (!truthy(t88696)) { t88696 = Value(object()); set(t88697, NM(2333), t88696, SITE(56427)); } t88696; }); ({ const Value t88698 = add(({ const Value t88695 = element(get(mem_45288, NM(2333), SITE(56425)), room8_45289); truthy(t88695) ? t88695 : Value(0.0); }), Value(1.0)); put(t88699, room8_45289, t88698); t88698; }); }); Value R4_45292 = ({ const Value t88700[] = {({ Value t88705 = ({ double t88702 = (num(n3_45291) * 7.0); add(Value(t88702), ({ const Value t88701 = element(made(SHAPE(1042), {Value(3.0), Value(5.0), Value(11.0)}), room8_45289); truthy(t88701) ? t88701 : Value(0.0); })); }); add(t88705, Value((num(({ const Value t88704 = mem_45288; Value t88703 = get(t88704, NM(136), SITE(56428)); if (!truthy(t88703)) { t88703 = Value(1.0); set(t88704, NM(136), t88703, SITE(56429)); } t88703; })) * 101.0))); })}; call(G.seeded_5607, undefined, t88700, uint32_t(1)); }); Value told5_45293 = ({ const Value t88707 = mem_45288; Value t88706 = get(t88707, NM(2060), SITE(56430)); if (!truthy(t88706)) { t88706 = Value(object()); set(t88707, NM(2060), t88706, SITE(56431)); } t88706; }); Value rare4_45294 = ({ const Value t88709 = mem_45288; Value t88708 = get(t88709, NM(1466), SITE(56432)); if (!truthy(t88708)) { t88708 = Value(object()); set(t88709, NM(1466), t88708, SITE(56433)); } t88708; }); Value said_45295 = ({ const Value t88711 = mem_45288; Value t88710 = get(t88711, NM(2115), SITE(56434)); if (!truthy(t88710)) { t88710 = Value(object()); set(t88711, NM(2115), t88710, SITE(56435)); } t88710; }); Value may_45296 = ({ const Value t88712 = element(G.ROOMS3_5602, room8_45289); ({ const Value t88713[] = {Value(function(w6219, "", 1, {n3_45291, told5_45293, q2_45290}, 2))}; invoke(t88712, NM(53), SITE(56436), t88713, uint32_t(1)); }); }); Value stories_45297 = Value(array());
while (truthy(({ const bool t88714 = less(lengthOf(stories_45297, SITE(56437)), Value(2.0), 0); !t88714 ? Value(t88714) : lengthOf(may_45296, SITE(56438)); }))) {
(void)({ const Value t88715 = stories_45297; ({ Arr* t88716 = array(1); spread(t88716, ({ const Value t88717 = may_45296; ({ const Value t88718[] = {Value(double(i32(({ Value t88719 = call(R4_45292, undefined, nullptr, uint32_t(0)); (num(t88719) * num(lengthOf(may_45296, SITE(56439)))); })) | i32(0.0))), Value(1.0)}; invoke(t88717, NM(343), SITE(56440), t88718, uint32_t(2)); }); })); const Value t88716r = invoke(t88715, NM(2), SITE(56441), t88716->a, uint32_t(t88716->n)); keep(t88716); t88716r; }); });
}
for (Walk t88720(stories_45297); t88720.next();) { Value k_45301 = t88720.now();
(void)({ const Value t88721 = n3_45291; put(told5_45293, k_45301, t88721); t88721; });
}
Value found2_45298 = null;
Value at15_45299 = ({ const Value t88724 = ({ const Value t88722 = global(NM(51), SITE(56442)); ({ const Value t88723[] = {G.RARE5_5603}; invoke(t88722, NM(468), SITE(56443), t88723, uint32_t(1)); }); }); ({ const Value t88725[] = {Value(function(w6220, "", 1, {room8_45289}, 2))}; invoke(t88724, NM(53), SITE(56444), t88725, uint32_t(1)); }); });
for (Walk t88726(at15_45299); t88726.next();) { Value k_45303 = t88726.now();
{
Value p_45304 = call(R4_45292, undefined, nullptr, uint32_t(0));
double long5_45305 = (num(n3_45291) - num(({ const Value t88727 = element(rare4_45294, k_45303); !t88727.none() ? t88727 : Value(0.0); })));
if (truthy(({ const bool t88732 = ((!truthy(found2_45298) && less(p_45304, Value((num(element(element(G.RARE5_5603, k_45303), 1.0)) * (1.0 + (Jmax(0.0, (long5_45305 - 90.0)) / 45.0)))), 0)) && ((num(n3_45291) - num(({ const Value t88728 = element(rare4_45294, k_45303); !t88728.none() ? t88728 : Value((-99.0)); }))) >= 40.0)); !t88732 ? Value(t88732) : ({ const Value t88729 = element(G.RARE5_5603, k_45303); const Value t88730 = element(t88729, Value(2.0)); ({ const Value t88731[] = {q2_45290}; call(t88730, t88729, t88731, uint32_t(1)); }); }); }))) {
{
(void)(found2_45298 = k_45303);
(void)({ const Value t88733 = n3_45291; put(rare4_45294, k_45303, t88733); t88733; });
}
}
}
}
return made(SHAPE(1043), {n3_45291, room8_45289, stories_45297, found2_45298, f6214(said_45295, ({ const Value t88737 = ({ Value t88735; t88735 = ({ const Value t88736 = element(G.OWN9_5551, room8_45289); if (t88736.none()) goto L88734; get(t88736, NM(1391), SITE(56445)); }); L88734: t88735; }); truthy(t88737) ? t88737 : room8_45289; }), TX(4618), n3_45291, R4_45292), R4_45292, Value((truthy(get(q2_45290, NM(2298), SITE(56450))) ? (equal(({ const Value t88738 = get(q2_45290, NM(2298), SITE(56446)); invoke(t88738, NM(2336), SITE(56447), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t88739 = get(q2_45290, NM(2298), SITE(56448)); invoke(t88739, NM(2337), SITE(56449), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t88740 = listed({TX(3397), TX(4507), TX(4502)}); element(t88740, Jmod(num(n3_45291), 3.0)); })});
}
// function 176035
Value w6338(const Call& c) { (void)c;   const Value f3_45854 = c.fn->held_()[0]; const Value c2_45861 = c.fn->held_()[1]; const Value d_45857 = c.fn->held_()[2]; const Value o_45853 = c.fn->held_()[3]; const double W9_45860 = num(c.fn->held_()[4]); const Value fat_45859 = c.fn->held_()[5]; const double lw_45862 = num(c.fn->held_()[6]); const double breath_45856 = num(c.fn->held_()[7]); const Value old3_45858 = c.fn->held_()[8]; const double sway2_45863 = num(c.fn->held_()[9]);  Value p2_45864 = c[0]; 

if (equal(get(o_45853, NM(2361), SITE(57291)), TX(1045))) {
(void)f6339(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_45864, f3_45854);
}
if (truthy(({ const bool t89783 = equal(get(o_45853, NM(2361), SITE(57292)), TX(1024)); !t89783 ? Value(t89783) : get(o_45853, NM(362), SITE(57293)); }))) {
{
(void)f6339(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_45853, NM(362), SITE(57294))}), p2_45864, f3_45854);
(void)({ Value t89786 = ({ const Value t89784 = get(o_45853, NM(2362), SITE(57295)); truthy(t89784) ? t89784 : TX(4758); }); Value t89787 = element(get(o_45853, NM(362), SITE(57296)), 0.0); Value t89788 = element(get(o_45853, NM(362), SITE(57297)), 1.0); Value t89789 = ({ const Value t89785 = get(o_45853, NM(2363), SITE(57298)); truthy(t89785) ? t89785 : Value(0.0); }); f6345(p2_45864, t89786, t89787, t89788, t89789, 1.0, made(SHAPE(1078), {get(f3_45854, NM(89), SITE(57299)), get(f3_45854, NM(1174), SITE(57300)), Value(0.0)})); });
}
}
(void)({ const Value t89790 = p2_45864; ({ const Value t89791[] = {Value(0.0), Value(0.0), Value(function(w6342, "", 1, {Value(W9_45860), fat_45859, c2_45861, Value(lw_45862), f3_45854}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_45856))}; invoke(t89790, NM(457), SITE(57301), t89791, uint32_t(6)); }); });
(void)({ const Value t89792 = p2_45864; ({ const Value t89793[] = {Value(((0.012 + (0.03 * num(old3_45858))) + (sway2_45863 * 0.4))), Value((0.165 - (0.02 * num(old3_45858)))), Value(function(w6343, "", 1, {f3_45854, o_45853, old3_45858, Value(sway2_45863)}, 2)), Value(0.0)}; invoke(t89792, NM(457), SITE(57302), t89793, uint32_t(4)); }); });
if (equal(get(f3_45854, NM(2364), SITE(57303)), TX(884))) {
{
(void)({ const Value t89794 = p2_45864; ({ const Value t89795[] = {TX(4759), c2_45861, Value(1.0), Value(lw_45862)}; invoke(t89794, NM(247), SITE(57304), t89795, uint32_t(4)); }); });
(void)({ const Value t89796 = p2_45864; ({ const Value t89797[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4760), Value(0.006)}; invoke(t89796, NM(203), SITE(57305), t89797, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_45854, NM(2364), SITE(57306)), TX(2465))) {
(void)({ const Value t89798 = p2_45864; ({ const Value t89799[] = {TX(4761), (equal(c2_45861, get(f3_45854, NM(913), SITE(57309))) ? get(f3_45854, NM(223), SITE(57307)) : get(f3_45854, NM(913), SITE(57308))), Value(1.0), Value(0.003)}; invoke(t89798, NM(247), SITE(57310), t89799, uint32_t(4)); }); });
} else {
if (equal(get(f3_45854, NM(2364), SITE(57311)), TX(4762))) {
{
(void)({ const Value t89800 = p2_45864; ({ const Value t89801[] = {TX(4763), get(f3_45854, NM(913), SITE(57312)), Value(1.0), Value(0.003)}; invoke(t89800, NM(247), SITE(57313), t89801, uint32_t(4)); }); });
(void)({ const Value t89802 = p2_45864; ({ const Value t89803[] = {TX(4764), get(f3_45854, NM(223), SITE(57314)), Value(0.0)}; invoke(t89802, NM(247), SITE(57315), t89803, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_45854, NM(2364), SITE(57316)), TX(91))) {
(void)({ const Value t89804 = p2_45864; ({ const Value t89805[] = {TX(4765), get(f3_45854, NM(223), SITE(57317)), Value(1.0), Value(0.003)}; invoke(t89804, NM(247), SITE(57318), t89805, uint32_t(4)); }); });
} else {
if (equal(get(f3_45854, NM(2364), SITE(57319)), TX(2480))) {
{
(void)({ const Value t89806 = p2_45864; ({ const Value t89807[] = {TX(4766), get(f3_45854, NM(223), SITE(57320)), Value(1.0), Value(lw_45862)}; invoke(t89806, NM(247), SITE(57321), t89807, uint32_t(4)); }); });
(void)({ const Value t89808 = p2_45864; ({ const Value t89809[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4767), Value(0.008)}; invoke(t89808, NM(203), SITE(57322), t89809, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t89810 = get(f3_45854, NM(2365), SITE(57323)); truthy(t89810) ? t89810 : get(o_45853, NM(2365), SITE(57324)); }))) {
{
(void)({ const Value t89811 = p2_45864; ({ const Value t89812[] = {TX(4768), TX(4769), Value(1.0), Value(0.0035)}; invoke(t89811, NM(247), SITE(57325), t89812, uint32_t(4)); }); });
for (Walk t89813(listed({Value((-0.28)), Value((-0.31))})); t89813.next();) { Value y_45877 = t89813.now();
(void)({ const Value t89814 = p2_45864; ({ const Value t89815[] = {listed({listed({Value(0.085), y_45877}), listed({Value(0.165), add(y_45877, Value(0.01))})}), TX(4770), Value(0.007)}; invoke(t89814, NM(203), SITE(57326), t89815, uint32_t(3)); }); });
}
}
}
Value S37_45867 = listed({Value(((-0.1) * W9_45860)), Value((-0.1))});
if (equal(get(o_45853, NM(2361), SITE(57327)), TX(1045))) {
{
(void)f6340(listed({S37_45867, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_45864, c2_45861, f3_45854, d_45857);
(void)f6345(p2_45864, TX(194), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1079), {get(f3_45854, NM(89), SITE(57328)), get(f3_45854, NM(1174), SITE(57329))}));
}
} else {
if (equal(get(o_45853, NM(2361), SITE(57330)), TX(4771))) {
{
(void)f6340(listed({S37_45867, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_45864, c2_45861, f3_45854, d_45857);
(void)({ const Value t89816 = p2_45864; ({ const Value t89817[] = {TX(4772), c2_45861, Value(0.0)}; invoke(t89816, NM(247), SITE(57331), t89817, uint32_t(3)); }); });
(void)({ const Value t89818 = p2_45864; ({ const Value t89819[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(4773), Value(0.009)}; invoke(t89818, NM(203), SITE(57332), t89819, uint32_t(3)); }); });
}
} else {
if (equal(get(o_45853, NM(2361), SITE(57333)), TX(1024))) {
{
Value h4_45878 = f6340(listed({S37_45867, ({ const Value t89820 = get(o_45853, NM(810), SITE(57334)); truthy(t89820) ? t89820 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_45853, NM(54), SITE(57335))}), MISSING, p2_45864, c2_45861, f3_45854, d_45857);
if (truthy(get(o_45853, NM(115), SITE(57336)))) {
(void)({ const Value t89821 = o_45853; ({ const Value t89822[] = {p2_45864, h4_45878}; invoke(t89821, NM(115), SITE(57337), t89822, uint32_t(2)); }); });
}
(void)({ Value t89825 = ({ const Value t89823 = get(o_45853, NM(593), SITE(57338)); truthy(t89823) ? t89823 : TX(4758); }); Value t89826 = element(h4_45878, 0.0); Value t89827 = element(h4_45878, 1.0); Value t89828 = ({ const Value t89824 = get(o_45853, NM(680), SITE(57339)); truthy(t89824) ? t89824 : Value(0.0); }); f6345(p2_45864, t89825, t89826, t89827, t89828, 1.0, made(SHAPE(1079), {get(f3_45854, NM(89), SITE(57340)), get(f3_45854, NM(1174), SITE(57341))})); });
}
} else {
(void)f6340(listed({S37_45867, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_45864, c2_45861, f3_45854, d_45857);
}
}
}
return undefined;
}
// hushed 179833
Value f6379() { Globals& G = *now_; 
Value own9_45981 = get(get(G.S36_6008, NM(629), SITE(57707)), NM(124), SITE(57708));
{ Box* n3_45982 = box(Value(1.0));
for (bool t90190 = false;; t90190 = true) { if (t90190) { n3_45982 = box(n3_45982->v); (n3_45982->v = Value((num(n3_45982->v) + 1.0)));
 } if (!less(n3_45982->v, Value(6.0), 0)) break;
(void)({ const Value t90191[] = {Value(function(w6380, "", 0, {own9_45981, Value(reinterpret_cast<uint64_t>(n3_45982), 0)}, 2)), Value((num(n3_45982->v) * 22.0))}; call(global(NM(1073), SITE(57709)), undefined, t90191, uint32_t(2)); });
} }
(void)({ const Value t90192[] = {G.sets_7477, Value(140.0)}; call(global(NM(1073), SITE(57710)), undefined, t90192, uint32_t(2)); });
return undefined;
}
// fuelOn 181821
Value f6422() { Globals& G = *now_; 
if ((less(get(get(G.host3_5989, NM(979), SITE(58436)), NM(2445), SITE(58437)), Value(0.0), 2) && less(get(get(G.host3_5989, NM(979), SITE(58438)), NM(1904), SITE(58439)), Value(2.0), 0))) {
return ({ const Value t90887 = G.host3_5989; ({ const Value t90888[] = {TX(41), made(SHAPE(1112), {Value(Jmin(10.0, num(get(get(get(G.S36_6008, NM(970), SITE(58440)), NM(547), SITE(58441)), NM(250), SITE(58442)))))})}; invoke(t90887, NM(2386), SITE(58443), t90888, uint32_t(2)); }); });
}
(void)({ Value t90891 = G.tour_6259; ({ const bool t90890 = ({ const bool t90889 = true; set(G.tour_6259, NM(2446), Value(t90889), SITE(58444)); t90889; }); set(t90891, NM(546), Value(t90890), SITE(58445)); t90890; }); });
(void)({ const Value t90892[] = {Value(15.0)}; call(G.buzz_6046, undefined, t90892, uint32_t(1)); });
if (less(get(G.HUD_66, NM(248), SITE(58446)), Value(2.0), 1)) {
{
(void)({ const Value t90893 = get(G.body2_5982, NM(18), SITE(58447)); ({ const Value t90894[] = {TX(3040)}; invoke(t90893, NM(240), SITE(58448), t90894, uint32_t(1)); }); });
(void)({ const Value t90895[] = {G.tellT_6261}; call(global(NM(1250), SITE(58449)), undefined, t90895, uint32_t(1)); });
(void)(G.tellT_6261 = ({ const Value t90896[] = {Value(function(w6423, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(1073), SITE(58450)), undefined, t90896, uint32_t(2)); }));
}
}
return undefined;
}
// bigSpeed 732
Value w6567(const Call& c) { Globals& G = *now_; (void)c;     Value x_46529 = c[0]; Value t_46530 = c[1]; Value l_46531 = c[2]; Value y_46532 = c[3]; Value small11_46533 = c[4]; Value gear_46534 = c[5]; 
Value X_46535 = l_46531;
if (truthy(gear_46534)) {
{
(void)({ Value t92639 = (equal(get(t_46530, NM(38), SITE(60347)), Value((-1.0))) ? TX(17) : (!truthy(get(t_46530, NM(38), SITE(60346))) ? TX(18) : get(t_46530, NM(38), SITE(60345)))); Value t92640 = add(X_46535, Value(7.0)); Value t92641 = ({ const Value t92638[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t92638, uint32_t(2)); }); f4(x_46529, t92639, t92640, y_46532, t92641, get(G.C_30, NM(895), SITE(60348)), TX(11)); });
(void)(X_46535 = add(X_46535, Value(21.0)));
}
}
(void)({ const Value t92643 = ({ const Value t92642[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t92642, uint32_t(2)); }); set(x_46529, NM(26), t92643, SITE(60349)); t92643; });
Value W9_46536 = get(({ const Value t92644 = x_46529; ({ const Value t92645[] = {TX(5182)}; invoke(t92644, NM(28), SITE(60350), t92645, uint32_t(1)); }); }), NM(29), SITE(60351));
(void)({ const Value t92646 = TX(9); set(x_46529, NM(31), t92646, SITE(60352)); t92646; });
(void)({ const Value t92647 = get(G.C_30, NM(39), SITE(60353)); set(x_46529, NM(27), t92647, SITE(60354)); t92647; });
(void)({ const Value t92648 = x_46529; ({ const Value t92649[] = {Value(toStr(Value(Jround(({ double t92651 = std::fabs(num(({ const Value t92650 = get(t_46530, NM(1904), SITE(60355)); truthy(t92650) ? t92650 : Value(0.0); }))); (t92651 * num(get(G.U_21, NM(163), SITE(60356)))); }))))), add(X_46535, W9_46536), y_46532}; invoke(t92648, NM(33), SITE(60357), t92649, uint32_t(3)); }); });
(void)({ const Value t92652 = TX(13); set(x_46529, NM(31), t92652, SITE(60358)); t92652; });
(void)({ const Value t92654 = ({ const Value t92653[] = {Value((truthy(small11_46533) ? 11.0 : 12.0)), Value(500.0)}; call(G.F_31, undefined, t92653, uint32_t(2)); }); set(x_46529, NM(26), t92654, SITE(60359)); t92654; });
(void)({ const Value t92655 = get(G.C_30, NM(895), SITE(60360)); set(x_46529, NM(27), t92655, SITE(60361)); t92655; });
(void)({ const Value t92656 = x_46529; ({ const Value t92657[] = {get(G.U_21, NM(145), SITE(60362)), add(add(X_46535, W9_46536), Value(4.0)), y_46532}; invoke(t92656, NM(33), SITE(60363), t92657, uint32_t(3)); }); });
return ({ Value t92660 = add(add(X_46535, W9_46536), Value(4.0)); add(t92660, get(({ const Value t92658 = x_46529; ({ const Value t92659[] = {get(G.U_21, NM(145), SITE(60364))}; invoke(t92658, NM(28), SITE(60365), t92659, uint32_t(1)); }); }), NM(29), SITE(60366))); });
}
// worry 905
Value w6591(const Call& c) { Globals& G = *now_; (void)c;     Value k_46646 = c[0]; Value v_46647 = c[1]; Value warn_46648 = c[2]; Value alarm_46649 = c[3]; 
return (equal(k_46646, TX(3176)) ? (less(v_46647, Value(15.0), 2) ? get(G.C_30, NM(24), SITE(60512)) : (less(v_46647, Value(35.0), 2) ? get(G.C_30, NM(32), SITE(60513)) : get(G.C_30, NM(895), SITE(60514)))) : (truthy(({ const Value t92867 = alarm_46649; !truthy(t92867) ? t92867 : Value(less(v_46647, alarm_46649, 3)); })) ? get(G.C_30, NM(24), SITE(60515)) : (truthy(({ const Value t92866 = warn_46648; !truthy(t92866) ? t92866 : Value(less(v_46647, warn_46648, 3)); })) ? get(G.C_30, NM(32), SITE(60516)) : get(G.C_30, NM(895), SITE(60517)))));
}
// back 1565
Value w6691(const Call& c) { (void)c;   const Value LEAN4_47051 = c.fn->held_()[0];  Value p_47173 = c[0]; Value S37_47174 = c[1]; Value D10_47175 = c[2]; 
(void)({ const Value t93840 = p_47173; ({ const Value t93841[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5284), TX(5285), Value(1.4)}; invoke(t93840, NM(306), SITE(61387), t93841, uint32_t(5)); }); });
(void)({ const Value t93842 = p_47173; ({ const Value t93843[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5260)}; invoke(t93842, NM(261), SITE(61388), t93843, uint32_t(4)); }); });
(void)({ const Value t93844 = p_47173; ({ const Value t93845[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1730)}; invoke(t93844, NM(48), SITE(61389), t93845, uint32_t(5)); }); });
(void)({ const Value t93846 = p_47173; ({ const Value t93847[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5286), TX(5287)}; invoke(t93846, NM(726), SITE(61390), t93847, uint32_t(5)); }); });
(void)({ const Value t93848 = p_47173; ({ const Value t93849[] = {S37_47174, get(S37_47174, NM(24), SITE(61391)), get(S37_47174, NM(250), SITE(61392)), Value(87.0), Value(8.0), TX(5288)}; invoke(t93848, NM(942), SITE(61393), t93849, uint32_t(6)); }); });
(void)({ const Value t93850 = p_47173; ({ const Value t93851[] = {S37_47174, Value(91.0), made(SHAPE(1164), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5289), TX(5289), TX(346)})})}; invoke(t93850, NM(2581), SITE(61394), t93851, uint32_t(3)); }); });
(void)({ const Value t93852 = p_47173; ({ const Value t93853[] = {S37_47174, Value(65.0), Value(14.5), TX(5289), made(SHAPE(1162), {LEAN4_47051, TX(5290)})}; invoke(t93852, NM(2582), SITE(61395), t93853, uint32_t(5)); }); });
(void)({ const Value t93854 = p_47173; ({ const Value t93855[] = {add(add(TX(5277), get(S37_47174, NM(2583), SITE(61396))), TX(2758)), Value((-56.0)), Value(32.0), Value(8.0), TX(5291), made(SHAPE(1106), {Value(1.0)})}; invoke(t93854, NM(108), SITE(61397), t93855, uint32_t(6)); }); });
(void)({ const Value t93856 = p_47173; ({ const Value t93857[] = {TX(5292), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5293), made(SHAPE(1106), {Value(1.0)})}; invoke(t93856, NM(108), SITE(61398), t93857, uint32_t(6)); }); });
(void)({ const Value t93858 = p_47173; ({ const Value t93859[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5294), TX(5295)}; invoke(t93858, NM(298), SITE(61399), t93859, uint32_t(7)); }); });
(void)({ const Value t93860 = p_47173; ({ const Value t93861[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4587), TX(5296), Value(1.2)}; invoke(t93860, NM(112), SITE(61400), t93861, uint32_t(8)); }); });
(void)({ const Value t93862 = p_47173; ({ const Value t93863[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5297), TX(5298)}; invoke(t93862, NM(112), SITE(61401), t93863, uint32_t(7)); }); });
{ double i_47176 = 0.0;
for (; (i_47176 < 5.0); (i_47176 = (i_47176 + 1.0))) {
(void)({ const Value t93865 = p_47173; ({ const Value t93866[] = {Value((58.0 + (i_47176 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5299)}; invoke(t93865, NM(112), SITE(61402), t93866, uint32_t(6)); }); });
} }
return undefined;
}
// live 2741
Value w6778(const Call& c) { (void)c; Value self = c.self;  const Value clk2_47035 = c.fn->held_()[0]; const Value clamp54_47037 = c.fn->held_()[1]; const Value fuel2_47041 = c.fn->held_()[2]; const Value SOFT9_47053 = c.fn->held_()[3]; const Value U2_47046 = c.fn->held_()[4];  Value p_47791 = c[0]; Value S37_47792 = c[1]; Value D10_47793 = c[2]; Value v_47794 = c[3]; 
Value t_47795 = get(v_47794, NM(152), SITE(62411)); Value O2_47796 = TX(5686); const Value t95594 = listOf(get(self, NM(191), SITE(62412))); Value l_47797 = element(t95594, 0.0); Value m3_47798 = element(t95594, 1.0); Value q2_47799 = element(t95594, 2.0); const Value t95595 = listOf(get(self, NM(120), SITE(62413))); Value a2_47800 = element(t95595, 0.0); Value b_47801 = element(t95595, 1.0); Value r_47802 = element(t95595, 2.0);
(void)({ const Value t95601 = listed({listed({TX(5575), ({ const Value t95596 = get(v_47794, NM(131), SITE(62414)); !truthy(t95596) ? t95596 : Value(!truthy(get(t_47795, NM(2390), SITE(62415)))); })}), listed({TX(5575), ({ const Value t95599 = ({ const Value t95597 = get(v_47794, NM(131), SITE(62416)); !truthy(t95597) ? t95597 : get(t_47795, NM(2390), SITE(62417)); }); !truthy(t95599) ? t95599 : Value(less(({ const Value t95598 = get(t_47795, NM(2539), SITE(62418)); truthy(t95598) ? t95598 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5300), ({ const Value t95600 = get(v_47794, NM(131), SITE(62419)); !truthy(t95600) ? t95600 : Value(!!truthy(get(t_47795, NM(2540), SITE(62420)))); })})}); ({ const Value t95602[] = {Value(function(w6779, "", 2, {p_47791, l_47797, m3_47798}, 2))}; invoke(t95601, NM(21), SITE(62421), t95602, uint32_t(1)); }); });
(void)({ Value t95603 = get(v_47794, NM(940), SITE(62422)); double t95604 = (num(a2_47800) - 1.0); f6672(p_47791, t95603, Value(t95604), add(b_47801, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT9_47053); });
(void)({ Value t95607 = get(v_47794, NM(38), SITE(62423)); f6672(p_47791, t95607, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t95605 = v_47794; ({ const Value t95606[] = {TX(5258), TX(5687)}; invoke(t95605, NM(268), SITE(62424), t95606, uint32_t(2)); }); }), undefined, SOFT9_47053); });
(void)({ const Value t95608 = p_47791; ({ const Value t95609[] = {l_47797, m3_47798, ({ const Value t95610[] = {Value((218.0 - (76.0 * num(({ const Value t95611[] = {({ const Value t95612[] = {t_47795, D10_47793}; call(fuel2_47041, undefined, t95612, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t95611, uint32_t(3)); })))))}; call(clk2_47035, undefined, t95610, uint32_t(1)); }), TX(5280), Value((num(q2_47799) - 5.0)), Value(3.4), O2_47796, Value(10.0)}; invoke(t95608, NM(593), SITE(62425), t95609, uint32_t(8)); }); });
(void)({ const Value t95613 = p_47791; ({ const Value t95614[] = {l_47797, m3_47798, Value(6.4), TX(5688)}; invoke(t95613, NM(261), SITE(62426), t95614, uint32_t(4)); }); });
(void)({ const Value t95615 = p_47791; ({ const Value t95616[] = {l_47797, m3_47798, Value(6.4), Value(0.8), TX(5689)}; invoke(t95615, NM(48), SITE(62427), t95616, uint32_t(5)); }); });
for (Walk t95617(listed({listed({a2_47800, b_47801, ({ const Value t95619[] = {Value(((-162.0) + (290.0 * num(f6677(v_47794, Value(200.0), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t95619, uint32_t(1)); }), Value((num(r_47802) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t95620 = p_47791; ({ const Value t95621[] = {S37_47792, get(v_47794, NM(0), SITE(62428))}; invoke(t95620, NM(1421), SITE(62429), t95621, uint32_t(2)); }); }), Value(66.0)})})); t95617.next();) { const Value t95618 = listOf(t95617.now()); Value X_47806 = element(t95618, 0.0); Value y_47807 = element(t95618, 1.0); Value w_47808 = element(t95618, 2.0); Value n3_47809 = element(t95618, 3.0);
{
(void)({ const Value t95622 = p_47791; ({ const Value t95623[] = {X_47806, y_47807, w_47808, TX(5280), n3_47809, Value(4.6), O2_47796, Value(16.0)}; invoke(t95622, NM(593), SITE(62430), t95623, uint32_t(8)); }); });
(void)({ const Value t95624 = p_47791; ({ const Value t95625[] = {X_47806, y_47807, Value(8.4), TX(5688)}; invoke(t95624, NM(261), SITE(62431), t95625, uint32_t(4)); }); });
(void)({ const Value t95626 = p_47791; ({ const Value t95627[] = {X_47806, y_47807, Value(8.4), Value(1.0), TX(5689)}; invoke(t95626, NM(48), SITE(62432), t95627, uint32_t(5)); }); });
}
}
return undefined;
}
// every 4700
Value w6916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48728 = c[0]; Value pitch_48729 = c[1]; Value h4_48730 = c[2]; Value t97529 = c[3]; if (t97529.undef()) t97529 = Value(1.0); Value wide4_48731 = t97529; 
Value far7_48732 = lengthOf(Value(toStr(Value(Jround(({ Value t97530 = get(S37_48728, NM(250), SITE(63586)); (num(t97530) / num(get(S37_48728, NM(2583), SITE(63587)))); }))))), SITE(63588)); double need3_48733 = (({ double t97531 = (num(far7_48732) * num(wide4_48731)); (t97531 * Jmax(num(h4_48730), (7.0 / num(get(self, NM(163), SITE(63589)))))); }) * 1.06);
return ({ const Value t97534 = ({ const Value t97532 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t97533[] = {Value(function(w6917, "", 1, {pitch_48729, Value(need3_48733)}, 2))}; invoke(t97532, NM(380), SITE(63590), t97533, uint32_t(1)); }); }); truthy(t97534) ? t97534 : Value(10.0); });
}
// function 6096
Value w7053(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_49414 = num(c.fn->held_()[0]); const Value p_49410 = c.fn->held_()[1];  Value i_49417 = c[0]; Value f3_49418 = c[1]; 
if (less(f3_49418, Value(k_49414), 2)) {
(void)({ const Value t99666 = self; ({ const Value t99667[] = {p_49410, f3_49418, TX(6254)}; invoke(t99666, NM(478), SITE(64955), t99667, uint32_t(3)); }); });
}
return undefined;
}
// wedge 7401
Value w7200(const Call& c) { (void)c;     Value p_50118 = c[0]; Value x_50119 = c[1]; Value y_50120 = c[2]; Value r0_50121 = c[3]; Value r12_50122 = c[4]; Value a2_50123 = c[5]; Value b_50124 = c[6]; Value c2_50125 = c[7]; 
Value q2_50126 = get(p_50118, NM(7), SITE(66499));
(void)({ const Value t101448 = c2_50125; set(q2_50126, NM(27), t101448, SITE(66500)); t101448; });
(void)({ const Value t101449 = q2_50126; invoke(t101449, NM(179), SITE(66501), nullptr, uint32_t(0)); });
(void)({ const Value t101450 = q2_50126; ({ const Value t101451[] = {x_50119, y_50120, r12_50122, a2_50123, b_50124}; invoke(t101450, NM(195), SITE(66502), t101451, uint32_t(5)); }); });
(void)({ const Value t101452 = q2_50126; ({ const Value t101453[] = {x_50119, y_50120, r0_50121, b_50124, a2_50123, Value(true)}; invoke(t101452, NM(195), SITE(66503), t101453, uint32_t(6)); }); });
(void)({ const Value t101454 = q2_50126; invoke(t101454, NM(184), SITE(66504), nullptr, uint32_t(0)); });
(void)({ const Value t101455 = q2_50126; invoke(t101455, NM(181), SITE(66505), nullptr, uint32_t(0)); });
return undefined;
}
// H6 7548
Value f7214(double i_50175) { Globals& G = *now_; 
return ((i_50175 < 12.0) ? ({ const Value t101575[] = {Value(1.1), Value(3.2), Value((i_50175 / 12.0))}; call(G.mix2_180, undefined, t101575, uint32_t(3)); }) : Value(3.2));
}
// trip 7960
Value w7266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_50361 = ({ Value t101922 = get(self, NM(110), SITE(66949)); (num(t101922) * num(get(G.U_21, NM(163), SITE(66950)))); });
return ((w_50361 < 1000.0) ? ({ const Value t101923 = Value(w_50361); ({ const Value t101924[] = {Value(1.0)}; invoke(t101923, NM(194), SITE(66951), t101924, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_50361)))));
}
// function 8420
Value w7312(const Call& c) { (void)c;     Value p_50667 = c[0]; Value q2_50668 = c[1]; 
return Value((num(p_50667) - num(q2_50668)));
}
// function 8787
Value w7368(const Call& c) { (void)c;     Value a2_50796 = c[0]; const Value t103209 = listOf(c[1]); Value v_50797 = element(t103209, 1.0); Value g_50798 = element(t103209, 2.0); 
return add(a2_50796, Value((num(v_50797) * num(g_50798))));
}
// draw 8819
Value w7376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50814 = c[0]; Value b_50815 = c[1]; Value L3_50816 = c[2]; Value soil_50817 = c[3]; Value hor_50818 = c[4]; Value t103229 = c[5]; if (t103229.undef()) t103229 = TX(2); Value name_50819 = t103229; Value t103230 = c[6]; if (t103230.undef()) t103230 = Value(1.0); Value seed2_50820 = t103230; Value t103231 = c[7]; if (t103231.undef()) t103231 = ({ Value t103232 = get(b_50815, NM(8), SITE(68203)); add(t103232, Value((num(get(b_50815, NM(202), SITE(68204))) * 0.5))); }); Value mid5_50821 = t103231; 
if (less(get(self, NM(163), SITE(68205)), Value(0.0), 2)) {
return undefined;
}
double a2_50822 = ({ double t103234 = ({ Value t103233 = get(self, NM(163), SITE(68206)); (num(t103233) * num(get(self, NM(163), SITE(68207)))); }); (t103234 * (3.0 - (2.0 * num(get(self, NM(163), SITE(68208)))))); }); Value top3_50823 = ({ const Value t103235[] = {({ const Value t103239 = ({ Value t103237; t103237 = ({ const Value t103238 = L3_50816; if (t103238.none()) goto L103236; get(t103238, NM(13), SITE(68209)); }); L103236: t103237; }); truthy(t103239) ? t103239 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_253, Value(0.12)}; call(G.mixc_251, undefined, t103235, uint32_t(3)); }); Value low9_50824 = ({ const Value t103240[] = {({ const Value t103244 = ({ Value t103242; t103242 = ({ const Value t103243 = L3_50816; if (t103243.none()) goto L103241; get(t103243, NM(302), SITE(68210)); }); L103241: t103242; }); truthy(t103244) ? t103244 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_253, Value(0.12)}; call(G.mixc_251, undefined, t103240, uint32_t(3)); }); Value g_50825 = ({ const Value t103245[] = {({ const Value t103246 = soil_50817; truthy(t103246) ? t103246 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_253, Value(0.12)}; call(G.mixc_251, undefined, t103245, uint32_t(3)); }); Value y_50826 = ({ Value t103247 = get(b_50815, NM(8), SITE(68211)); add(t103247, Value((num(get(b_50815, NM(202), SITE(68212))) * num(hor_50818)))); });
Value all6_50828 = ({ Value t103249 = get(b_50815, NM(202), SITE(68213)); add(t103249, ({ const Value t103248 = get(b_50815, NM(577), SITE(68214)); truthy(t103248) ? t103248 : Value(0.0); })); });
(void)({ const Value t103250 = x_50814; invoke(t103250, NM(35), SITE(68215), nullptr, uint32_t(0)); });
(void)({ const Value t103251 = x_50814; invoke(t103251, NM(179), SITE(68216), nullptr, uint32_t(0)); });
(void)({ const Value t103252 = x_50814; ({ const Value t103253[] = {get(b_50815, NM(7), SITE(68217)), get(b_50815, NM(8), SITE(68218)), get(b_50815, NM(4), SITE(68219)), all6_50828}; invoke(t103252, NM(244), SITE(68220), t103253, uint32_t(4)); }); });
(void)({ const Value t103254 = x_50814; invoke(t103254, NM(316), SITE(68221), nullptr, uint32_t(0)); });
Value q2_50829 = ({ const Value t103255 = x_50814; ({ const Value t103256[] = {Value(0.0), get(b_50815, NM(8), SITE(68222)), Value(0.0), ({ Value t103257 = get(b_50815, NM(8), SITE(68223)); add(t103257, get(b_50815, NM(202), SITE(68224))); })}; invoke(t103255, NM(294), SITE(68225), t103256, uint32_t(4)); }); }); double h4_50830 = Jmin(0.96, Jmax(0.06, num(hor_50818)));
for (Walk t103258(listed({listed({Value(0.0), top3_50823}), listed({Value((h4_50830 * 0.62)), ({ const Value t103260[] = {top3_50823, low9_50824, Value(0.55)}; call(G.mixc_251, undefined, t103260, uint32_t(3)); })}), listed({Value((h4_50830 * 0.9)), low9_50824}), listed({Value(Jmin(1.0, (h4_50830 + 0.07))), ({ const Value t103261[] = {low9_50824, g_50825, Value(0.62)}; call(G.mixc_251, undefined, t103261, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_50830 + 0.2))), g_50825}), listed({Value(1.0), ({ const Value t103262[] = {g_50825, G.NIGHT_253, Value(0.38)}; call(G.mixc_251, undefined, t103262, uint32_t(3)); })})})); t103258.next();) { const Value t103259 = listOf(t103258.now()); Value p_50835 = element(t103259, 0.0); Value c2_50836 = element(t103259, 1.0);
(void)({ const Value t103263 = q2_50829; ({ const Value t103264[] = {Value(Jmin(1.0, num(p_50835))), ({ const Value t103265[] = {c2_50836, Value(a2_50822)}; call(G.rgb2_252, undefined, t103265, uint32_t(2)); })}; invoke(t103263, NM(45), SITE(68226), t103264, uint32_t(2)); }); });
}
(void)({ const Value t103266 = q2_50829; set(x_50814, NM(27), t103266, SITE(68227)); t103266; });
(void)({ const Value t103267 = x_50814; ({ const Value t103268[] = {get(b_50815, NM(7), SITE(68228)), get(b_50815, NM(8), SITE(68229)), get(b_50815, NM(4), SITE(68230)), all6_50828}; invoke(t103267, NM(46), SITE(68231), t103268, uint32_t(4)); }); });
double R4_50831 = Jmin(num(get(b_50815, NM(4), SITE(68232))), 520.0);
{ double n3_50844 = 0.0;
for (; (n3_50844 < 4.0); (n3_50844 = (n3_50844 + 1.0))) {
(void)({ Value t103275 = ({ Value t103272 = get(b_50815, NM(7), SITE(68233)); add(t103272, Value((({ Value t103271 = get(b_50815, NM(4), SITE(68234)); (num(t103271) * ({ double t103270 = n3_50844; (t103270 + f7377(n3_50844, seed2_50820)); })); }) / 4.0))); }); double t103276 = (num(y_50826) - ({ double t103273 = (num(get(b_50815, NM(202), SITE(68235))) * h4_50830); (t103273 * (0.25 + (0.5 * f7377((n3_50844 + 9.0), seed2_50820)))); })); double t103277 = (R4_50831 * (0.24 + (0.2 * f7377((n3_50844 + 5.0), seed2_50820)))); f7378(t103275, Value(t103276), t103277, (R4_50831 * 0.06), ({ const Value t103274[] = {low9_50824, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_251, undefined, t103274, uint32_t(3)); }), 0.22, x_50814, a2_50822); });
} }
{ double n3_50845 = 0.0;
for (; (n3_50845 < 7.0); (n3_50845 = (n3_50845 + 1.0))) {
(void)({ Value t103283 = ({ Value t103281 = get(b_50815, NM(7), SITE(68236)); add(t103281, Value((({ Value t103280 = get(b_50815, NM(4), SITE(68237)); (num(t103280) * ({ double t103279 = n3_50845; (t103279 + f7377((n3_50845 + 20.0), seed2_50820)); })); }) / 7.0))); }); Value t103284 = add(y_50826, Value(((R4_50831 * 0.008) * n3_50845))); double t103285 = (R4_50831 * (0.13 + (0.15 * f7377((n3_50845 + 30.0), seed2_50820)))); double t103286 = (R4_50831 * (0.035 + (0.05 * f7377((n3_50845 + 40.0), seed2_50820)))); f7378(t103283, t103284, t103285, t103286, ({ const Value t103282[] = {g_50825, (truthy(double(i32(n3_50845) & i32(1.0))) ? G.NIGHT_253 : low9_50824), Value((0.28 + (0.25 * f7377((n3_50845 + 50.0), seed2_50820))))}; call(G.mixc_251, undefined, t103282, uint32_t(3)); }), 0.7, x_50814, a2_50822); });
} }
{ double n3_50846 = 0.0;
for (; (n3_50846 < 5.0); (n3_50846 = (n3_50846 + 1.0))) {
(void)({ Value t103293 = ({ Value t103289 = get(b_50815, NM(7), SITE(68238)); add(t103289, Value(({ Value t103288 = get(b_50815, NM(4), SITE(68239)); (num(t103288) * f7377((n3_50846 + 60.0), seed2_50820)); }))); }); Value t103294 = add(y_50826, Value(({ double t103291 = (num(({ Value t103290 = get(b_50815, NM(8), SITE(68240)); add(t103290, get(b_50815, NM(202), SITE(68241))); })) - num(y_50826)); (t103291 * (0.3 + (0.6 * f7377((n3_50846 + 70.0), seed2_50820)))); }))); double t103295 = (R4_50831 * (0.22 + (0.2 * f7377((n3_50846 + 80.0), seed2_50820)))); double t103296 = (R4_50831 * (0.05 + (0.05 * f7377((n3_50846 + 90.0), seed2_50820)))); f7378(t103293, t103294, t103295, t103296, ({ const Value t103292[] = {g_50825, (truthy(double(i32(n3_50846) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_253), Value(0.16)}; call(G.mixc_251, undefined, t103292, uint32_t(3)); }), 0.5, x_50814, a2_50822); });
} }
if (truthy(name_50819)) {
{
(void)({ const double t103297 = a2_50822; set(x_50814, NM(30), Value(t103297), SITE(68242)); t103297; });
(void)({ const Value t103298 = TX(11); set(x_50814, NM(31), t103298, SITE(68243)); t103298; });
(void)({ const Value t103299 = TX(2518); set(x_50814, NM(1803), t103299, SITE(68244)); t103299; });
(void)({ const Value t103301 = ({ const Value t103300[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t103300, uint32_t(2)); }); set(x_50814, NM(26), t103301, SITE(68245)); t103301; });
(void)({ const Value t103302 = TX(6551); set(x_50814, NM(37), t103302, SITE(68246)); t103302; });
(void)({ const double t103303 = 8.0; set(x_50814, NM(25), Value(t103303), SITE(68247)); t103303; });
(void)({ const Value t103304 = TX(4180); set(x_50814, NM(27), t103304, SITE(68248)); t103304; });
(void)({ const Value t103305 = x_50814; ({ const Value t103306[] = {name_50819, ({ Value t103307 = get(b_50815, NM(7), SITE(68249)); add(t103307, Value((num(get(b_50815, NM(4), SITE(68250))) / 2.0))); }), Value((num(mid5_50821) - 12.0))}; invoke(t103305, NM(33), SITE(68251), t103306, uint32_t(3)); }); });
}
}
(void)({ const Value t103308 = x_50814; invoke(t103308, NM(40), SITE(68252), nullptr, uint32_t(0)); });
return undefined;
}
// less 11592
Value w7544(const Call& c) { Globals& G = *now_; (void)c;     Value W9_51655 = c[0]; 
return Value((G.up_500 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t104642 = (2.0 * num(W9_51655)); (t104642 / num(get(G.S4_478, NM(325), SITE(69227)))); }))))));
}
// dykesheep 12930
Value w7654(const Call& c) { (void)c;     Value K_52247 = c[0]; Value q2_52248 = c[1]; Value T5_52249 = c[2]; 
(void)({ const Value t105957 = K_52247; ({ const Value t105958[] = {q2_52248, TX(1336), made(SHAPE(1286), {Value((9.0 + double(i32((num(({ const Value t105959 = T5_52249; ({ const Value t105960[] = {Value(1.0)}; invoke(t105959, NM(157), SITE(70214), t105960, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(6577), TX(6577)}), listed({TX(6578), TX(6578)}), listed({TX(6578), TX(6579)})})})}; invoke(t105957, NM(1482), SITE(70215), t105958, uint32_t(3)); }); });
return undefined;
}
// mat5 13328
Value f7693(Value q2_52445, Value a2_52446, Value base10_52442, Value made4_52443, Value mixc17_52440, Value K_52435, Value T5_52436, Value L3_52438, Value css12_52439, Value v_52441, Value c2_52437) { Globals& G = *now_; 
if (!truthy(get(q2_52445, NM(933), SITE(70485)))) {
return ({ const Value t106516[] = {q2_52445, a2_52446}; call(base10_52442, undefined, t106516, uint32_t(2)); });
}
Value key7_52447 = ({ const Value t106517 = q2_52445; invoke(t106517, NM(17), SITE(70486), nullptr, uint32_t(0)); });
Box* g_52448 = box(({ const Value t106518 = made4_52443; ({ const Value t106519[] = {key7_52447}; invoke(t106518, NM(196), SITE(70487), t106519, uint32_t(1)); }); }));
if (!truthy(g_52448->v)) {
{
double k_52449 = ({ Value t106520 = element(q2_52445, 0.0); (num(t106520) / num(element(G.STONE_576, 0.0))); }); Value b_52450 = ({ const Value t106521[] = {({ const Value t106522 = K_52435; ({ const Value t106523[] = {get(T5_52436, NM(138), SITE(70488)), ({ const Value t106524 = L3_52438; ({ const Value t106525[] = {q2_52445}; invoke(t106524, NM(296), SITE(70489), t106525, uint32_t(1)); }); })}; invoke(t106522, NM(312), SITE(70490), t106523, uint32_t(2)); }); }), get(L3_52438, NM(79), SITE(70491)), Value((0.5 * (1.0 - num(get(L3_52438, NM(292), SITE(70492))))))}; call(mixc17_52440, undefined, t106521, uint32_t(3)); });
(void)(g_52448->v = ({ const Value t106526 = c2_52437; ({ const Value t106527[] = {Value(0.0), get(T5_52436, NM(8), SITE(70493)), Value(0.0), Value(({ Value t106528 = get(T5_52436, NM(8), SITE(70494)); (num(t106528) - (160.0 * num(get(T5_52436, NM(264), SITE(70495))))); }))}; invoke(t106526, NM(294), SITE(70496), t106527, uint32_t(4)); }); }));
(void)f7694(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_52448, css12_52439, mixc17_52440, b_52450, k_52449, v_52441);
(void)f7694(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_52448, css12_52439, mixc17_52440, b_52450, k_52449, v_52441);
(void)f7694(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_52448, css12_52439, mixc17_52440, b_52450, k_52449, v_52441);
(void)f7694(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_52448, css12_52439, mixc17_52440, b_52450, k_52449, v_52441);
(void)f7694(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_52448, css12_52439, mixc17_52440, b_52450, k_52449, v_52441);
(void)f7694(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_52448, css12_52439, mixc17_52440, b_52450, k_52449, v_52441);
(void)({ const Value t106529 = made4_52443; ({ const Value t106530[] = {key7_52447, g_52448->v}; invoke(t106529, NM(199), SITE(70497), t106530, uint32_t(2)); }); });
}
}
return g_52448->v;
}
Value w7693(const Call& c) { (void)c; const Value base10_52442 = c.fn->held_()[0]; const Value made4_52443 = c.fn->held_()[1]; const Value mixc17_52440 = c.fn->held_()[2]; const Value K_52435 = c.fn->held_()[3]; const Value T5_52436 = c.fn->held_()[4]; const Value L3_52438 = c.fn->held_()[5]; const Value css12_52439 = c.fn->held_()[6]; const Value v_52441 = c.fn->held_()[7]; const Value c2_52437 = c.fn->held_()[8]; return Value(f7693(c[0], c[1], base10_52442, made4_52443, mixc17_52440, K_52435, T5_52436, L3_52438, css12_52439, v_52441, c2_52437)); }
// topAhead 14006
Value w7769(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52797 = c[0]; Value i_52798 = c[1]; 
Value k_52799 = ({ const Value t107402[] = {land2_52797, i_52798}; call(G.kindOf_640, undefined, t107402, uint32_t(2)); });
return (truthy(element(G.SLABS_605, k_52799)) ? Value(function(w7770, "", 0, {k_52799}, 2)) : (equal(k_52799, TX(145)) ? Value(function(w7771, "", 1, {}, 2)) : (equal(k_52799, TX(144)) ? Value(function(w7772, "", 1, {}, 2)) : (equal(k_52799, TX(746)) ? Value(function(w7773, "", 1, {}, 2)) : (equal(k_52799, TX(1890)) ? Value(function(w7774, "", 0, {}, 2)) : (equal(k_52799, TX(143)) ? Value(function(w7775, "", 0, {}, 2)) : (equal(k_52799, TX(149)) ? Value(function(w7776, "", 0, {}, 2)) : (equal(k_52799, TX(139)) ? Value(function(w7777, "", 0, {}, 2)) : (equal(k_52799, TX(148)) ? Value(function(w7778, "", 0, {}, 2)) : null)))))))));
}
// board10 14411
Value f7844(double y_53118, double h4_53119, Value q2_53120, Value P15_53091, Value K_53088, Value L3_53092) { 
return ({ const Value t108351 = P15_53091; ({ const Value t108352[] = {Value((-3.7)), Value(y_53118), Value(7.4), Value(h4_53119), f7842(q2_53120, K_53088, L3_53092)}; invoke(t108351, NM(112), SITE(71663), t108352, uint32_t(5)); }); });
}
// H6 14877
Value f7873(Value X_53289, Value i_53272, Value K_53271, Value z_53279, Value deck4_53285) { Globals& G = *now_; 
double q2_53290 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_53289) - num(get(i_53272, NM(78), SITE(72001))))) - 75.0)) / 150.0)));
return ({ const Value t108803[] = {add(({ const Value t108804 = get(K_53271, NM(79), SITE(72002)); ({ const Value t108805[] = {X_53289, z_53279}; invoke(t108804, NM(54), SITE(72003), t108805, uint32_t(2)); }); }), Value(1.0)), deck4_53285, Value(((q2_53290 * q2_53290) * (3.0 - (2.0 * q2_53290))))}; call(G.mix3_256, undefined, t108803, uint32_t(3)); });
}
// p 14880
Value f7874(Value X_53291, Value h4_53292, Value K_53271, Value z_53279) { 
return listed({({ const Value t108806 = K_53271; ({ const Value t108807[] = {X_53291, z_53279}; invoke(t108806, NM(322), SITE(72004), t108807, uint32_t(2)); }); }), ({ const Value t108808 = K_53271; ({ const Value t108809[] = {h4_53292, z_53279}; invoke(t108808, NM(323), SITE(72005), t108809, uint32_t(2)); }); })});
}
// function 14984
Value w7888(const Call& c) { (void)c;   const Value top4_53365 = c.fn->held_()[0]; const Value T5_53317 = c.fn->held_()[1]; const Value k_53363 = c.fn->held_()[2]; const double peak3_53321 = num(c.fn->held_()[3]); const double W9_53320 = num(c.fn->held_()[4]); const double h4_53319 = num(c.fn->held_()[5]); const Value i_53316 = c.fn->held_()[6]; const Value K_53315 = c.fn->held_()[7]; const Value P15_53318 = c.fn->held_()[8];  Value a3_53368 = c[0]; Value e_53369 = c[1]; 
return ({ Value t108967 = ({ const Value t108963[] = {a3_53368}; call(top4_53365, undefined, t108963, uint32_t(1)); }); add(t108967, Value(({ double t108966 = (truthy(double(i32(num(e_53369)) & i32(1.0))) ? 0.0 : (7.0 + (5.0 * num(({ const Value t108964 = T5_53317; ({ const Value t108965[] = {add(Value(20.0), k_53363), e_53369}; invoke(t108964, NM(157), SITE(72090), t108965, uint32_t(2)); }); }))))); (t108966 * Jmin(1.0, (f7882(a3_53368, peak3_53321, W9_53320, h4_53319, i_53316, K_53315, P15_53318) / 40.0))); }))); });
}
// furnace 16579
Value w7980(const Call& c) { Globals& G = *now_; (void)c;     Value K_54040 = c[0]; Value i_54041 = c[1]; Value T5_54042 = c[2]; 
Value P15_54043 = f139(K_54040, T5_54042, made(SHAPE(1321), {Value((less(({ const Value t111035 = T5_54042; ({ const Value t111036[] = {Value(1.0)}; invoke(t111035, NM(157), SITE(73634), t111036, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_54044 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_54045 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t111037(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t111037.next();) { const Value t111038 = listOf(t111037.now()); Value a2_54046 = element(t111038, 0.0); Value h4_54047 = element(t111038, 1.0);
(void)({ const Value t111039 = P15_54043; ({ const Value t111040[] = {a2_54046, Value(0.0), Value(6.4), h4_54047, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t111039, NM(284), SITE(73635), t111040, uint32_t(6)); }); });
}
for (Walk t111041(listed({Value((-44.0)), Value(14.0)})); t111041.next();) { Value a2_54048 = t111041.now();
{
{ double e_54049 = 0.0;
for (; (e_54049 < 3.0); (e_54049 = (e_54049 + 1.0))) {
{
(void)({ const Value t111043 = P15_54043; ({ const Value t111044[] = {Value(({ double t111045 = (num(a2_54048) - 15.0); (t111045 + (e_54049 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_54044}; invoke(t111043, NM(284), SITE(73636), t111044, uint32_t(5)); }); });
(void)({ const Value t111046 = P15_54043; ({ const Value t111047[] = {listed({listed({Value(({ double t111048 = (num(a2_54048) - 15.0); (t111048 + (e_54049 * 8.4)); })), Value(31.0)}), listed({Value(({ double t111049 = (num(a2_54048) - 13.4); (t111049 + (e_54049 * 8.4)); })), Value(34.6)}), listed({Value(({ double t111050 = (num(a2_54048) - 9.4); (t111050 + (e_54049 * 8.4)); })), Value(34.6)}), listed({Value(({ double t111051 = (num(a2_54048) - 7.8); (t111051 + (e_54049 * 8.4)); })), Value(31.0)})}), rust2_54044}; invoke(t111046, NM(274), SITE(73637), t111047, uint32_t(2)); }); });
}
} }
(void)({ const Value t111052 = P15_54043; ({ const Value t111053[] = {listed({listed({add(a2_54048, Value(14.0)), Value(0.0)}), listed({add(a2_54048, Value(12.0)), Value(13.0)}), listed({add(a2_54048, Value(14.4)), Value(34.0)}), listed({add(a2_54048, Value(24.6)), Value(34.0)}), listed({add(a2_54048, Value(27.0)), Value(13.0)}), listed({add(a2_54048, Value(25.0)), Value(0.0)})}), dark5_54045}; invoke(t111052, NM(274), SITE(73638), t111053, uint32_t(2)); }); });
(void)({ const Value t111054 = P15_54043; ({ const Value t111055[] = {listed({listed({add(a2_54048, Value(11.0)), Value(0.0)}), listed({add(a2_54048, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_54048, Value(28.0)), Value(0.0)}), listed({add(a2_54048, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t111054, NM(285), SITE(73639), t111055, uint32_t(5)); }); });
(void)({ const Value t111056 = P15_54043; ({ const Value t111057[] = {listed({listed({listed({add(a2_54048, Value(9.0)), Value(58.0)}), listed({add(a2_54048, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_54048, Value(9.0)), Value(38.0)}), listed({add(a2_54048, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_54048, Value(15.0)), Value(34.0)}), listed({add(a2_54048, Value(15.0)), Value(66.0)}), listed({add(a2_54048, Value(24.0)), Value(66.0)}), listed({add(a2_54048, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_54048, Value(24.0)), Value(66.0)}), listed({Value((num(a2_54048) - 18.0)), Value(38.0)}), listed({Value((num(a2_54048) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T5_54042, NM(264), SITE(73640))))))}; invoke(t111056, NM(275), SITE(73641), t111057, uint32_t(3)); }); });
(void)({ const Value t111058 = P15_54043; ({ const Value t111059[] = {add(a2_54048, Value(13.0)), Value(48.0), Value((num(a2_54048) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t111058, NM(276), SITE(73642), t111059, uint32_t(6)); }); });
}
}
(void)({ const Value t111060 = P15_54043; ({ const Value t111061[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_461}; invoke(t111060, NM(112), SITE(73643), t111061, uint32_t(5)); }); });
(void)({ const Value t111062 = P15_54043; ({ const Value t111063[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_54041, NM(136), SITE(73644))}; invoke(t111062, NM(283), SITE(73645), t111063, uint32_t(9)); }); });
(void)({ const Value t111064 = P15_54043; ({ const Value t111065[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_461}; invoke(t111064, NM(112), SITE(73646), t111065, uint32_t(5)); }); });
(void)({ const Value t111066 = P15_54043; ({ const Value t111067[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T5_54042, NM(264), SITE(73647))))))}; invoke(t111066, NM(275), SITE(73648), t111067, uint32_t(3)); }); });
for (Walk t111068(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t111068.next();) { const Value t111069 = listOf(t111068.now()); Value a2_54050 = element(t111069, 0.0); Value b_54051 = element(t111069, 1.0); Value q2_54052 = element(t111069, 2.0);
(void)({ const Value t111070 = P15_54043; ({ const Value t111071[] = {a2_54050, b_54051, Value(34.0), q2_54052, Value(0.5), Value(0.3)}; invoke(t111070, NM(288), SITE(73649), t111071, uint32_t(6)); }); });
}
return undefined;
}
// manor 17318
Value w8025(const Call& c) { (void)c;     Value K_54470 = c[0]; Value i_54471 = c[1]; Value T5_54472 = c[2]; 
Value P15_54473 = f139(K_54470, T5_54472, made(SHAPE(1293), {Value(1.0)})); Value wall5_54474 = ({ Value t112377 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t112377, double(i32((num(({ const Value t112375 = T5_54472; ({ const Value t112376[] = {Value(1.0)}; invoke(t112375, NM(157), SITE(74431), t112376, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t112378 = P15_54473; ({ const Value t112379[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall5_54474, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t112378, NM(95), SITE(74432), t112379, uint32_t(8)); }); });
(void)({ const Value t112380 = P15_54473; ({ const Value t112381[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_54471, NM(136), SITE(74433)), made(SHAPE(1330), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t112380, NM(283), SITE(74434), t112381, uint32_t(10)); }); });
(void)({ const Value t112382 = P15_54473; ({ const Value t112383[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall5_54474}; invoke(t112382, NM(112), SITE(74435), t112383, uint32_t(5)); }); });
(void)({ const Value t112384 = P15_54473; ({ const Value t112385[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t112384, NM(274), SITE(74436), t112385, uint32_t(2)); }); });
{ double e_54475 = 0.0;
for (; (e_54475 < 5.0); (e_54475 = (e_54475 + 1.0))) {
(void)({ const Value t112387 = P15_54473; ({ const Value t112388[] = {Value(((-6.9) + (e_54475 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t112387, NM(112), SITE(74437), t112388, uint32_t(5)); }); });
} }
(void)({ const Value t112389 = P15_54473; ({ const Value t112390[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_54471, NM(136), SITE(74438)), Value(1.0))}; invoke(t112389, NM(283), SITE(74439), t112390, uint32_t(9)); }); });
(void)({ const Value t112391 = P15_54473; ({ const Value t112392[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t112391, NM(112), SITE(74440), t112392, uint32_t(5)); }); });
(void)({ const Value t112393 = P15_54473; ({ const Value t112394[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t112393, NM(261), SITE(74441), t112394, uint32_t(4)); }); });
for (Walk t112395(listed({Value((-16.0)), Value(14.0)})); t112395.next();) { Value a2_54476 = t112395.now();
(void)({ const Value t112396 = P15_54473; ({ const Value t112397[] = {a2_54476, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t112396, NM(112), SITE(74442), t112397, uint32_t(5)); }); });
}
(void)({ const Value t112398 = P15_54473; ({ const Value t112399[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(91), Value(2.0)}; invoke(t112398, NM(290), SITE(74443), t112399, uint32_t(5)); }); });
(void)({ const Value t112400 = P15_54473; ({ const Value t112401[] = {Value(38.0), Value(0.0), Value(21.0), TX(91), Value(4.0)}; invoke(t112400, NM(290), SITE(74444), t112401, uint32_t(5)); }); });
(void)({ const Value t112402 = P15_54473; ({ const Value t112403[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(91), Value(5.0)}; invoke(t112402, NM(290), SITE(74445), t112403, uint32_t(5)); }); });
(void)({ const Value t112404 = P15_54473; ({ const Value t112405[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t112404, NM(281), SITE(74446), t112405, uint32_t(3)); }); });
if (less(get(T5_54472, NM(264), SITE(74447)), Value(1.2), 1)) {
(void)({ const Value t112406 = P15_54473; ({ const Value t112407[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_54470, NM(357), SITE(74448)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t112406, NM(277), SITE(74449), t112407, uint32_t(5)); }); });
}
return undefined;
}
// function 17700
Value w8050(const Call& c) { (void)c;     Value a2_54673 = c[0]; 
return listed({listed({a2_54673, Value(0.0)}), listed({a2_54673, Value(7.0)})});
}
// near22 18092
Value w8093(const Call& c) { (void)c;     Value K_54976 = c[0]; Value z_54977 = c[1]; 
const Value t113771 = K_54976; needObject(t113771); Value css12_54978 = get(t113771, NM(262), SITE(75253)); Value mixc17_54979 = get(t113771, NM(263), SITE(75254)); Value L3_54980 = get(t113771, NM(191), SITE(75255)); double dark5_54981 = (0.5 * (1.0 - num(get(L3_54980, NM(292), SITE(75256))))); Value mat5_54982 = Value(function(w8094, "mat5", 1, {css12_54978, mixc17_54979, K_54976, z_54977, L3_54980, Value(dark5_54981)}, 2));
(void)({ const Value t113772 = Value(function(w8095, "", 1, {K_54976, mat5_54982, css12_54978, mixc17_54979, z_54977, L3_54980, Value(dark5_54981)}, 2)); set(mat5_54982, NM(291), t113772, SITE(75257)); t113772; });
return mat5_54982;
}
// warm 18642
Value w8145(const Call& c) { (void)c;     Value e_55180 = c[0]; 
return Value(((less(get(e_55180, NM(357), SITE(75523)), Value(0.3), 0) && less(get(e_55180, NM(358), SITE(75524)), Value(84.0), 1)) && less(get(e_55180, NM(358), SITE(75525)), Value(304.0), 0)));
}
// function 19085
Value w8163(const Call& c) { (void)c;     Value e_55198 = c[0]; 
return Value((less(get(e_55198, NM(358), SITE(75536)), Value(250.0), 1) && less(get(e_55198, NM(358), SITE(75537)), Value(285.0), 0)));
}
// mast 20288
Value w8256(const Call& c) { Globals& G = *now_; (void)c;     Value i_55741 = c[0]; 
return Value(equal(({ const Value t115578[] = {TX(36), i_55741}; call(G.kindOf_640, undefined, t115578, uint32_t(2)); }), TX(141)));
}
// sledge 22102
Value w8351(const Call& c) { (void)c;     Value c2_56042 = c[0]; Value a2_56043 = c[1]; Value b_56044 = c[2]; Value y_56045 = c[3]; 
double m3_56046 = (num(add(a2_56043, b_56044)) / 2.0);
(void)({ const Value t116066 = c2_56042; ({ const Value t116067[] = {Value((m3_56046 - 0.6)), add(y_56045, Value(0.08))}; invoke(t116066, NM(186), SITE(76588), t116067, uint32_t(2)); }); });
(void)({ const Value t116068 = c2_56042; ({ const Value t116069[] = {Value((m3_56046 + 0.4)), add(y_56045, Value(0.08))}; invoke(t116068, NM(185), SITE(76589), t116069, uint32_t(2)); }); });
(void)({ const Value t116070 = c2_56042; ({ const Value t116071[] = {Value((m3_56046 + 0.65)), add(y_56045, Value(0.1)), Value((m3_56046 + 0.6)), add(y_56045, Value(0.36))}; invoke(t116070, NM(242), SITE(76590), t116071, uint32_t(4)); }); });
(void)({ const Value t116072 = c2_56042; ({ const Value t116073[] = {Value((m3_56046 - 0.55)), add(y_56045, Value(0.3))}; invoke(t116072, NM(186), SITE(76591), t116073, uint32_t(2)); }); });
(void)({ const Value t116074 = c2_56042; ({ const Value t116075[] = {Value((m3_56046 + 0.5)), add(y_56045, Value(0.3))}; invoke(t116074, NM(185), SITE(76592), t116075, uint32_t(2)); }); });
(void)({ const Value t116076 = c2_56042; ({ const Value t116077[] = {Value((m3_56046 - 0.4)), add(y_56045, Value(0.08))}; invoke(t116076, NM(186), SITE(76593), t116077, uint32_t(2)); }); });
(void)({ const Value t116078 = c2_56042; ({ const Value t116079[] = {Value((m3_56046 - 0.4)), add(y_56045, Value(0.3))}; invoke(t116078, NM(185), SITE(76594), t116079, uint32_t(2)); }); });
(void)({ const Value t116080 = c2_56042; ({ const Value t116081[] = {Value((m3_56046 + 0.2)), add(y_56045, Value(0.08))}; invoke(t116080, NM(186), SITE(76595), t116081, uint32_t(2)); }); });
(void)({ const Value t116082 = c2_56042; ({ const Value t116083[] = {Value((m3_56046 + 0.2)), add(y_56045, Value(0.3))}; invoke(t116082, NM(185), SITE(76596), t116083, uint32_t(2)); }); });
return undefined;
}
// pick2 22638
Value w8357(const Call& c) { (void)c;     Value list5_56059 = c[0]; Value r_56060 = c[1]; 
double a2_56061 = (num(r_56060) * num(({ const Value t116103 = list5_56059; ({ const Value t116104[] = {Value(function(w8358, "", 2, {}, 2)), Value(0.0)}; invoke(t116103, NM(469), SITE(76607), t116104, uint32_t(2)); }); })));
for (Walk t116105(list5_56059); t116105.next();) { Value e_56064 = t116105.now();
if (((a2_56061 = ({ double t116106 = a2_56061; (t116106 - num(element(e_56064, 1.0))); })) <= 0.0)) {
return e_56064;
}
}
return element(list5_56059, 0.0);
}
// calm2 23816
Value f8471(Value o_56540, double u_56530, double dv3_56527) { 
(void)({ const double t117437 = Jmax(num(get(o_56540, NM(108), SITE(78042))), (u_56530 + dv3_56527)); set(o_56540, NM(108), Value(t117437), SITE(78043)); t117437; });
return undefined;
}
Value w8471(const Call& c) { (void)c; const double u_56530 = num(c.fn->held_()[0]); const double dv3_56527 = num(c.fn->held_()[1]); return Value(f8471(c[0], u_56530, dv3_56527)); }
// where 24200
Value w8499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56665 = c[0]; Value b_56666 = c[1]; Value n3_56667 = c[2]; Value t_56668 = c[3]; Value rear2_56669 = c[4]; 
Value T5_56670 = get(self, NM(561), SITE(78403)); double cab3_56671 = (-(num(({ const Value t117773 = get(T5_56670, NM(4), SITE(78404)); ({ const Value t117774[] = {get(o_56665, NM(78), SITE(78405)), get(o_56665, NM(54), SITE(78406)), get(o_56665, NM(144), SITE(78407))}; invoke(t117773, NM(138), SITE(78408), t117774, uint32_t(3)); }); })) - 30.0)); double to_56672 = (({ Value t117777 = get(o_56665, NM(533), SITE(78414)); equal(t117777, ({ 0.0; undefined; })); }) ? cab3_56671 : (-(num(({ const Value t117775 = get(T5_56670, NM(4), SITE(78409)); ({ const Value t117776[] = {get(o_56665, NM(78), SITE(78410)), get(o_56665, NM(533), SITE(78411)), get(o_56665, NM(144), SITE(78412))}; invoke(t117775, NM(138), SITE(78413), t117776, uint32_t(3)); }); })) - 30.0))); double rate_56673 = ({ double t117783 = G.LANE3_1008; (t117783 * ((({ Value t117781 = get(o_56665, NM(2070), SITE(78419)); !equal(t117781, ({ 0.0; undefined; })); }) || ({ Value t117782 = get(o_56665, NM(2801), SITE(78420)); !equal(t117782, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t117778 = get(get(T5_56670, NM(593), SITE(78415)), NM(645), SITE(78416)); ({ const Value t117779[] = {o_56665}; invoke(t117778, NM(1624), SITE(78417), t117779, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t117780 = get(o_56665, NM(556), SITE(78418)); truthy(t117780) ? t117780 : Value(0.0); })))))); }); double way3_56674 = (truthy(n3_56667) ? (num(get(b_56666, NM(202), SITE(78421))) * 1.5) : (num(get(b_56666, NM(202), SITE(78422))) * 0.8)); double off3_56675 = ({ double t117786 = (num(get(b_56666, NM(8), SITE(78423))) - cab3_56671); (t117786 - (truthy(rear2_56669) ? ({ double t117785 = ({ double t117784 = std::tan(num(get(b_56666, NM(125), SITE(78424)))); (t117784 * num(get(b_56666, NM(202), SITE(78425)))); }); (t117785 * num(get(o_56665, NM(144), SITE(78426)))); }) : 0.0)); });
return ({ Value t117788 = add(Value(cab3_56671), ({ const Value t117787[] = {Value((to_56672 - cab3_56671)), Value(((-rate_56673) * num(t_56668))), Value((rate_56673 * num(t_56668)))}; call(G.clamp4_255, undefined, t117787, uint32_t(3)); })); add(t117788, Value((off3_56675 * std::exp((((-num(get(o_56665, NM(187), SITE(78427)))) * num(t_56668)) / Jmax(1.0, way3_56674)))))); });
}
// word 24711
Value w8556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_56973 = c[0]; Value t118445 = c[1]; if (t118445.undef()) t118445 = TX(9); Value right_56974 = t118445; 
if (((({ Value t118446 = get(self, NM(1223), SITE(79028)); !equal(t118446, ({ 0.0; undefined; })); }) && (({ Value t118447 = get(get(self, NM(561), SITE(79029)), NM(153), SITE(79030)); (num(t118447) - num(get(self, NM(1223), SITE(79031)))); }) < 2.0)) && ({ Value t118448 = get(get(self, NM(561), SITE(79032)), NM(153), SITE(79033)); less(t118448, get(self, NM(1223), SITE(79034)), 3); }))) {
return listed({TX(6812), TX(2)});
}
if (!truthy(get(self, NM(131), SITE(79035)))) {
return null;
}
if (truthy(get(self, NM(409), SITE(79036)))) {
return listed({glue({TX(6813)}), TX(2837)});
}
if ((!equal(get(self, NM(617), SITE(79037)), null) && less(get(self, NM(617), SITE(79038)), Value(0.0), 1))) {
return listed({glue({TX(6814), ({ const Value t118449[] = {get(self, NM(617), SITE(79039))}; call(far7_56973, undefined, t118449, uint32_t(1)); }), TX(6815), (truthy(right_56974) ? glue({TX(3402), right_56974}) : TX(6816))}), (equal(get(self, NM(163), SITE(79040)), null) ? TX(5046) : TX(2837))});
}
return null;
}
// way 24989
Value w8580(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57142 = c[0]; Value t_57143 = c[1]; Value me_57144 = c[2]; Value W9_57145 = c[3]; Value t118874 = c[4]; if (t118874.undef()) t118874 = Value(false); Value ask2_57146 = t118874; 
Value S37_57147 = get(self, NM(645), SITE(79496));
(void)({ const Value t118875 = (less(get(o_57142, NM(144), SITE(79497)), Value(0.0), 1) ? o_57142 : null); set(S37_57147, NM(321), t118875, SITE(79498)); t118875; });
Value r_57148 = ({ const Value t118876 = self; ({ const Value t118877[] = {o_57142, t_57143, me_57144, W9_57145, ask2_57146}; invoke(t118876, NM(2846), SITE(79499), t118877, uint32_t(5)); }); });
(void)({ const Value t118878 = null; set(S37_57147, NM(321), t118878, SITE(79500)); t118878; });
return r_57148;
}
// at 25274
Value w8594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57267 = c[0]; 
return (less(get(o_57267, NM(144), SITE(79974)), Value(0.0), 1) ? get(o_57267, NM(54), SITE(79970)) : ({ Value t119320 = get(o_57267, NM(54), SITE(79971)); add(t119320, get(get(o_57267, NM(595), SITE(79972)), NM(264), SITE(79973))); }));
}
// room 25495
Value w8619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57362 = c[0]; 
Value E2_57363 = get(self, NM(315), SITE(80326));
if (!truthy(E2_57363)) {
return Value((-9.0));
}
bool me_57364 = equal(o_57362, self); Value X_57365 = (me_57364 ? get(self, NM(78), SITE(80327)) : get(o_57362, NM(78), SITE(80328))); Value dir_57366 = (me_57364 ? Value(1.0) : get(o_57362, NM(144), SITE(80329))); double v_57367 = ((num(({ const Value t119660 = get(o_57362, NM(187), SITE(80330)); truthy(t119660) ? t119660 : Value(0.0); })) * num(dir_57366)) * 0.6);
double free4_57368 = 9.0;
{ double k_57370 = 0.0;
for (; (k_57370 < (me_57364 ? 4.0 : 6.0)); (k_57370 = (k_57370 + 1.0))) {
(void)(free4_57368 = ({ double t119664 = free4_57368; Jmin(t119664, num(({ const Value t119662 = E2_57363; ({ const Value t119663[] = {add(X_57365, Value(((k_57370 * v_57367) * (me_57364 ? 1.0 : 0.8)))), dir_57366}; invoke(t119662, NM(1325), SITE(80331), t119663, uint32_t(2)); }); }))); }));
} }
{
double l_57371 = (num(({ const Value t119665 = get(o_57362, NM(59), SITE(80332)); truthy(t119665) ? t119665 : Value(4.6); })) / 2.0);
(void)(free4_57368 = ({ double t119670 = free4_57368; Value t119671 = ({ const Value t119666 = E2_57363; ({ const Value t119667[] = {Value((num(X_57365) - l_57371)), dir_57366}; invoke(t119666, NM(1325), SITE(80333), t119667, uint32_t(2)); }); }); Jmin(Jmin(t119670, num(t119671)), num(({ const Value t119668 = E2_57363; ({ const Value t119669[] = {add(X_57365, Value(l_57371)), dir_57366}; invoke(t119668, NM(1325), SITE(80334), t119669, uint32_t(2)); }); }))); }));
}
Value q2_57369 = ({ const Value t119672 = get(self, NM(4), SITE(80335)); ({ const Value t119673[] = {X_57365}; invoke(t119672, NM(146), SITE(80336), t119673, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t119675 = ({ Value t119674 = add(Value(1.9), (less(dir_57366, Value(0.0), 1) ? get(q2_57369, NM(1340), SITE(80337)) : get(q2_57369, NM(362), SITE(80338)))); add(t119674, Value(free4_57368)); }); (num(t119675) - (equal(get(o_57362, NM(163), SITE(80340)), TX(2057)) ? 0.3 : (truthy(get(o_57362, NM(634), SITE(80339))) ? 1.27 : 0.95))); }))) / (me_57364 ? 2.4 : 3.7)));
}
// twin 25548
Value w8622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57404 = c[0]; 
Value same_57405 = Value(function(w8623, "same", 1, {o_57404}, 2));
return ({ const Value t119793 = ({ const Value t119789 = get(self, NM(203), SITE(80439)); ({ const Value t119790[] = {same_57405}; invoke(t119789, NM(56), SITE(80440), t119790, uint32_t(1)); }); }); truthy(t119793) ? t119793 : ({ const Value t119791 = get(self, NM(968), SITE(80441)); ({ const Value t119792[] = {same_57405}; invoke(t119791, NM(56), SITE(80442), t119792, uint32_t(1)); }); }); });
}
// same 25549
Value f8623(Value q2_57406, Value o_57404) { 
return ({ const bool t119798 = ({ Value t119794 = get(q2_57406, NM(163), SITE(80443)); equal(t119794, get(o_57404, NM(163), SITE(80444))); }); !t119798 ? Value(t119798) : ({ const Value t119797 = get(o_57404, NM(1429), SITE(80445)); truthy(t119797) ? t119797 : Value((({ Value t119795 = get(q2_57406, NM(296), SITE(80446)); equal(t119795, get(o_57404, NM(296), SITE(80447))); }) && ({ Value t119796 = get(q2_57406, NM(596), SITE(80448)); equal(t119796, get(o_57404, NM(596), SITE(80449))); }))); }); });
}
Value w8623(const Call& c) { (void)c; const Value o_57404 = c.fn->held_()[0]; return Value(f8623(c[0], o_57404)); }
// function 26049
Value w8660(const Call& c) { (void)c;   const Value s2_57618 = c.fn->held_()[0];  Value o_57646 = c[0]; 
return Value((!truthy(get(o_57646, NM(552), SITE(82040))) && ({ Value t121072 = get(o_57646, NM(78), SITE(82041)); less(t121072, add(s2_57618, Value(450.0)), 1); })));
}
// aim 27055
Value w8746(const Call& c) { Globals& G = *now_; (void)c;     Value t_57964 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t121630[] = {Value((num(t_57964) * 3.0))}; call(G.sin2_1065, undefined, t121630, uint32_t(1)); }))))});
}
// f3 28093
double f8817(Value v_58064) { 
return num(({ const Value t121799 = v_58064; ({ const Value t121800[] = {Value(4.0)}; invoke(t121799, NM(194), SITE(82540), t121800, uint32_t(1)); }); }));
}
// function 31315
Value w8900(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58452 = c.fn->held_()[0]; const Value X_58445 = c.fn->held_()[1]; const Value R4_58448 = c.fn->held_()[2];  Value d_58453 = c[0]; 
return Value(({ double t122481 = std::fabs(((({ Value t122480 = get(i_58452, NM(78), SITE(82964)); (num(t122480) - num(get(G.STOP_811, NM(130), SITE(82965)))); }) - num(d_58453)) - num(X_58445))); less(Value(t122481), add(R4_58448, Value(8.0)), 0); }));
}
// N0 31826
bool f8976(Value S37_58680) { 
return less(get(get(S37_58680, NM(979), SITE(83448)), NM(223), SITE(83449)), Value(0.6), 1);
}
// passhotel 32318
Value w8998(const Call& c) { Globals& G = *now_; (void)c;     Value K_58791 = c[0]; Value i_58792 = c[1]; Value B13_58793 = c[2]; Value T5_58794 = c[3]; 
Value P15_58795 = get(T5_58794, NM(677), SITE(83696)); Value wall5_58796 = ({ Value t123481 = listed({listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(232.0), Value(216.0), Value(184.0)}), listed({Value(214.0), Value(208.0), Value(198.0)})}); element(t123481, Jmod(num(get(i_58792, NM(136), SITE(83697))), 3.0)); }); Value foot8_58797 = listed({Value(146.0), Value(142.0), Value(134.0)}); Value shut3_58798 = ({ Value t123482 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t123482, Jmod(double(i32(num(get(i_58792, NM(136), SITE(83698)))) >> (u32(2.0) & 31)), 3.0)); }); Value roof5_58799 = ({ const Value t123483[] = {K_58791, T5_58794, listed({Value(104.0), Value(104.0), Value(106.0)})}; call(G.top_1283, undefined, t123483, uint32_t(3)); });
(void)({ const Value t123484 = B13_58793; ({ const Value t123485[] = {Value(2.8), Value(0.0), Value(11.0), Value(3.5), ({ const Value t123486[] = {wall5_58796}; call(P15_58795, undefined, t123486, uint32_t(1)); })}; invoke(t123484, NM(244), SITE(83699), t123485, uint32_t(5)); }); });
(void)({ const Value t123487 = B13_58793; ({ const Value t123488[] = {Value(2.8), Value(0.0), Value(11.0), Value(0.7), ({ const Value t123489[] = {foot8_58797}; call(P15_58795, undefined, t123489, uint32_t(1)); }), Value(false)}; invoke(t123487, NM(244), SITE(83700), t123488, uint32_t(6)); }); });
(void)({ const Value t123490 = B13_58793; ({ const Value t123491[] = {listed({listed({Value(2.6), Value(3.4)}), listed({Value(2.8), Value(5.5)}), listed({Value(12.6), Value(5.5)}), listed({Value(14.4), Value(3.4)})}), roof5_58799}; invoke(t123490, NM(306), SITE(83701), t123491, uint32_t(2)); }); });
{ double e_58801 = 0.0;
for (; (e_58801 < 4.0); (e_58801 = (e_58801 + 1.0))) {
{
double x_58802 = (3.9 + (e_58801 * 2.5));
if ((e_58801 == 3.0)) {
{
(void)({ const Value t123493 = B13_58793; ({ const Value t123494[] = {Value((x_58802 - 0.3)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t123495[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(P15_58795, undefined, t123495, uint32_t(1)); })}; invoke(t123493, NM(244), SITE(83702), t123494, uint32_t(5)); }); });
(void)({ const Value t123496 = B13_58793; ({ const Value t123497[] = {listed({listed({listed({Value((x_58802 + 0.8)), Value(0.0)}), listed({Value((x_58802 + 0.8)), Value(2.6)})})}), Value(0.8)}; invoke(t123496, NM(275), SITE(83703), t123497, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t123498 = B13_58793; ({ const Value t123499[] = {Value(x_58802), Value(1.1), Value(1.1), Value(1.3), ({ const Value t123500[] = {K_58791, T5_58794, Value((0.2 + (0.2 * e_58801)))}; call(G.lit4_1279, undefined, t123500, uint32_t(3)); })}; invoke(t123498, NM(244), SITE(83704), t123499, uint32_t(5)); }); });
for (Walk t123501(listed({Value((-0.42)), Value(1.1)})); t123501.next();) { Value u_58803 = t123501.now();
(void)({ const Value t123502 = B13_58793; ({ const Value t123503[] = {add(Value(x_58802), u_58803), Value(1.1), Value(0.42), Value(1.3), ({ const Value t123504[] = {shut3_58798}; call(P15_58795, undefined, t123504, uint32_t(1)); }), Value(false)}; invoke(t123502, NM(244), SITE(83705), t123503, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t123505 = B13_58793; ({ const Value t123506[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(8.6), ({ const Value t123507[] = {wall5_58796}; call(P15_58795, undefined, t123507, uint32_t(1)); })}; invoke(t123505, NM(244), SITE(83706), t123506, uint32_t(5)); }); });
(void)({ const Value t123508 = B13_58793; ({ const Value t123509[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(0.8), ({ const Value t123510[] = {foot8_58797}; call(P15_58795, undefined, t123510, uint32_t(1)); }), Value(false)}; invoke(t123508, NM(244), SITE(83707), t123509, uint32_t(6)); }); });
(void)({ const Value t123511 = B13_58793; ({ const Value t123512[] = {listed({listed({Value((-10.1)), Value(8.4)}), listed({Value((-8.4)), Value(11.2)}), listed({Value(1.8), Value(11.2)}), listed({Value(3.5), Value(8.4)})}), roof5_58799}; invoke(t123511, NM(306), SITE(83708), t123512, uint32_t(2)); }); });
(void)({ const Value t123513 = B13_58793; ({ const Value t123514[] = {Value((-1.6)), Value(10.7), Value(0.8), Value(1.5), ({ const Value t123515[] = {listed({Value(140.0), Value(132.0), Value(122.0)})}; call(P15_58795, undefined, t123515, uint32_t(1)); })}; invoke(t123513, NM(244), SITE(83709), t123514, uint32_t(5)); }); });
(void)({ const Value t123516 = T5_58794; ({ const Value t123517[] = {B13_58793}; invoke(t123516, NM(445), SITE(83710), t123517, uint32_t(1)); }); });
{ double f3_58804 = 0.0;
for (; (f3_58804 < 2.0); (f3_58804 = (f3_58804 + 1.0))) {
{ double e_58805 = 0.0;
for (; (e_58805 < 5.0); (e_58805 = (e_58805 + 1.0))) {
{
double x_58806 = ((-8.6) + (e_58805 * 2.35)); double y_58807 = (4.15 + (f3_58804 * 2.35));
(void)({ const Value t123520 = B13_58793; ({ const Value t123521[] = {Value(x_58806), Value(y_58807), Value(1.0), Value(1.35), ({ const Value t123522[] = {K_58791, T5_58794, add(Value(0.1), ({ const Value t123523[] = {get(i_58792, NM(136), SITE(83711)), Value(e_58805), Value(f3_58804)}; call(G.hash_259, undefined, t123523, uint32_t(3)); }))}; call(G.lit4_1279, undefined, t123522, uint32_t(3)); })}; invoke(t123520, NM(244), SITE(83712), t123521, uint32_t(5)); }); });
(void)({ const Value t123524 = B13_58793; ({ const Value t123525[] = {listed({listed({listed({Value((x_58806 + 0.5)), Value(y_58807)}), listed({Value((x_58806 + 0.5)), Value((y_58807 + 1.35))})})}), Value(0.7)}; invoke(t123524, NM(275), SITE(83713), t123525, uint32_t(2)); }); });
for (Walk t123526(listed({Value((-0.42)), Value(1.0)})); t123526.next();) { Value u_58808 = t123526.now();
(void)({ const Value t123527 = B13_58793; ({ const Value t123528[] = {add(Value(x_58806), u_58808), Value(y_58807), Value(0.42), Value(1.35), ({ const Value t123529[] = {shut3_58798}; call(P15_58795, undefined, t123529, uint32_t(1)); }), Value(false)}; invoke(t123527, NM(244), SITE(83714), t123528, uint32_t(6)); }); });
}
}
} }
} }
Value who4_58800 = ({ const Value t123530[] = {get(K_58791, NM(149), SITE(83715)), get(i_58792, NM(78), SITE(83716))}; call(G.peopleAt_337, undefined, t123530, uint32_t(2)); });
(void)({ const Value t123531[] = {K_58791, B13_58793, T5_58794, ({ Value t123532 = listed({TX(6868), TX(6869), ((equal(who4_58800, TX(804)) || equal(who4_58800, TX(822))) ? TX(6870) : TX(6871))}); element(t123532, Jmod(double(i32(num(get(i_58792, NM(136), SITE(83717)))) >> (u32(4.0) & 31)), 3.0)); }), Value((-3.3)), Value(3.18), Value(0.7), listed({Value(98.0), Value(62.0), Value(48.0)})}; call(G.say2_1280, undefined, t123531, uint32_t(8)); });
if (!truthy(get(T5_58794, NM(424), SITE(83718)))) {
{
double w_58809 = (-Jsign(num(({ const Value t123536 = ({ Value t123534; t123534 = ({ const Value t123535 = get(K_58791, NM(150), SITE(83719)); if (t123535.none()) goto L123533; get(t123535, NM(301), SITE(83720)); }); L123533: t123534; }); truthy(t123536) ? t123536 : Value(1.0); })))); double t_58810 = (num(get(K_58791, NM(153), SITE(83721))) * 3.0);
Value red_58811 = listed({Value(206.0), Value(60.0), Value(50.0)}); Value WH_58812 = listed({Value(240.0), Value(238.0), Value(230.0)}); bool swiss_58813 = (equal(who4_58800, TX(804)) || equal(who4_58800, TX(822))); bool south_58814 = (equal(who4_58800, TX(762)) || equal(who4_58800, TX(406)));
(void)({ const Value t123537 = listed({listed({Value((-11.4)), (south_58814 ? listed({WH_58812, red_58811}) : listed({red_58811, WH_58812, red_58811}))}), listed({Value((-15.0)), (south_58814 ? null : listed({red_58811, WH_58812, red_58811}))})}); ({ const Value t123538[] = {Value(function(w8999, "", 2, {B13_58793, Value(t_58810), Value(w_58809), P15_58795, Value(swiss_58813), red_58811, WH_58812}, 2))}; invoke(t123537, NM(21), SITE(83722), t123538, uint32_t(1)); }); });
(void)({ const Value t123539 = B13_58793; ({ const Value t123540[] = {Value(14.6), Value(0.0), Value(2.6), Value(1.1), null}; invoke(t123539, NM(244), SITE(83723), t123540, uint32_t(5)); }); });
{ double e_58832 = 0.0;
for (; (e_58832 < 4.0); (e_58832 = (e_58832 + 1.0))) {
{ double g_58833 = 0.0;
for (; ({ double t123543 = g_58833; (t123543 < (9.0 - e_58832)); }); (g_58833 = (g_58833 + 1.0))) {
(void)({ const Value t123544 = B13_58793; ({ const Value t123545[] = {Value(({ double t123546 = (14.8 + (g_58833 * 0.28)); (t123546 + (e_58832 * 0.14)); })), Value((0.16 + (e_58832 * 0.26))), Value(0.14), ({ const Value t123547[] = {(truthy(double(i32(e_58832) & i32(1.0))) ? listed({Value(168.0), Value(128.0), Value(88.0)}) : listed({Value(150.0), Value(112.0), Value(76.0)}))}; call(P15_58795, undefined, t123547, uint32_t(1)); })}; invoke(t123544, NM(261), SITE(83724), t123545, uint32_t(4)); }); });
} }
} }
if (less(get(K_58791, NM(357), SITE(83725)), Value(0.4), 0)) {
(void)({ const Value t123548[] = {B13_58793, T5_58794, Value((-19.6)), Value(5.0)}; call(G.bikeRow_1284, undefined, t123548, uint32_t(4)); });
}
}
}
return undefined;
}
// laneZ 32736
Value w9030(const Call& c) { Globals& G = *now_; (void)c;     Value d_58999 = c[0]; Value off3_59000 = c[1]; 
return Value((30.0 - num(({ const Value t124098[] = {d_58999, off3_59000}; call(G.lat_1226, undefined, t124098, uint32_t(2)); }))));
}
// roofTop 33051
Value w9040(const Call& c) { Globals& G = *now_; (void)c;     Value id_59046 = c[0]; Value i_59047 = c[1]; Value front6_59048 = c[2]; 
Value known4_59049 = (truthy(front6_59048) ? ({ const Value t124260[] = {id_59046, i_59047}; call(G.topAhead_653, undefined, t124260, uint32_t(2)); }) : ({ const Value t124261[] = {id_59046, i_59047}; call(G.topSide_654, undefined, t124261, uint32_t(2)); }));
return ({ const Value t124262 = known4_59049; truthy(t124262) ? t124262 : Value(function(w9041, "", 1, {front6_59048, id_59046, i_59047}, 2)); });
}
// function 33201
Value w9061(const Call& c) { (void)c;   const Value but_59122 = c.fn->held_()[0]; const Value lane3_59119 = c.fn->held_()[1];  Value g_59131 = c[0]; 
return Value(((!equal(g_59131, but_59122) && equal(get(g_59131, NM(548), SITE(84298)), lane3_59119)) && !truthy(get(g_59131, NM(968), SITE(84299)))));
}
// breed 37660
Value w9166(const Call& c) { Globals& G = *now_; (void)c;     Value S37_59482 = c[0]; 
return ({ const Value t125927 = S37_59482; ({ const Value t125928[] = {({ const Value t125930 = ({ Value t125929 = G.DOGS2_1367; element(t125929, get(get(S37_59482, NM(979), SITE(85518)), NM(79), SITE(85519))); }); truthy(t125930) ? t125930 : get(G.DOGS2_1367, NM(579), SITE(85520)); })}; invoke(t125927, NM(959), SITE(85521), t125928, uint32_t(1)); }); });
}
// function 38922
static Sleeper g9253(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59734 = c[0]; 
Value a2_59735 = ({ const Value t127778 = S37_59734; ({ const Value t127779[] = {TX(778)}; invoke(t127778, NM(960), SITE(86835), t127779, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127780 = a2_59735; ({ const Value t127781[] = {get(S37_59734, NM(7), SITE(86836)), get(S37_59734, NM(138), SITE(86837))}; invoke(t127780, NM(958), SITE(86838), t127781, uint32_t(2)); }); })});
(void)({ const Value t127782 = S37_59734; ({ const Value t127783[] = {TX(1055), Value((-22.0)), a2_59735}; invoke(t127782, NM(943), SITE(86839), t127783, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127784 = a2_59735; ({ const Value t127785[] = {TX(1031), Value(1.4)}; invoke(t127784, NM(962), SITE(86840), t127785, uint32_t(2)); }); })});
{ double i_59736 = 0.0;
for (; (i_59736 < 4.0); (i_59736 = (i_59736 + 1.0))) {
{
(void)(co_await Each{({ const Value t127787 = a2_59735; ({ const Value t127788[] = {({ Value t127791 = get(S37_59734, NM(7), SITE(86841)); add(t127791, ({ const Value t127789 = S37_59734; ({ const Value t127790[] = {Value((-1.2)), Value(1.2)}; invoke(t127789, NM(145), SITE(86842), t127790, uint32_t(2)); }); })); }), get(S37_59734, NM(138), SITE(86843)), made(SHAPE(208), {Value(0.6)})}; invoke(t127787, NM(958), SITE(86844), t127788, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127792 = a2_59735; ({ const Value t127793[] = {TX(882), ({ const Value t127794 = S37_59734; ({ const Value t127795[] = {Value(1.0), Value(2.4)}; invoke(t127794, NM(145), SITE(86845), t127795, uint32_t(2)); }); })}; invoke(t127792, NM(962), SITE(86846), t127793, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t127796 = S37_59734; ({ const Value t127797[] = {Value(0.4)}; invoke(t127796, NM(253), SITE(86847), t127797, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127798 = a2_59735; ({ const Value t127799[] = {TX(1218), Value(3.0)}; invoke(t127798, NM(962), SITE(86848), t127799, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t127800 = a2_59735; ({ const Value t127801[] = {(truthy(({ const Value t127802 = S37_59734; ({ const Value t127803[] = {Value(0.6)}; invoke(t127802, NM(253), SITE(86849), t127803, uint32_t(1)); }); })) ? TX(910) : TX(886)), Value(2.0)}; invoke(t127800, NM(962), SITE(86850), t127801, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127804 = a2_59735; invoke(t127804, NM(964), SITE(86851), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9253(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9253(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40053
Value w9304(const Call& c) { (void)c;   const Value k_59927 = c.fn->held_()[0];  Value n3_59928 = c[0]; 
double v_59929 = (std::sin(({ double t128520 = (num(n3_59928) * 91.7); (t128520 + (num(k_59927) * 1000.0)); })) * 43758.5453);
return Value((v_59929 - std::floor(v_59929)));
}
// deep4 40645
Value f9408(Value a2_60251, Value c2_60252, Value P15_60234, Value b_60248) { Globals& G = *now_; 
double X_60253 = ({ Value t129490 = add(a2_60251, P15_60234); (num(t129490) - num(get(b_60248, NM(7), SITE(88387)))); }); double Y_60254 = ({ double t129491 = (30.0 - num(c2_60252)); (t129491 - num(get(b_60248, NM(8), SITE(88388)))); });
return ({ const Value t129492[] = {Value(({ Value t129495 = ({ const Value t129493[] = {Value(({ double t129494 = (X_60253 * num(get(b_60248, NM(159), SITE(88389)))); (t129494 + (Y_60254 * num(get(b_60248, NM(78), SITE(88390))))); }))}; call(G.abs7_1405, undefined, t129493, uint32_t(1)); }); (num(t129495) - num(get(b_60248, NM(125), SITE(88391)))); })), Value(({ Value t129498 = ({ const Value t129496[] = {Value(({ double t129497 = (Y_60254 * num(get(b_60248, NM(159), SITE(88392)))); (t129497 - (X_60253 * num(get(b_60248, NM(78), SITE(88393))))); }))}; call(G.abs7_1405, undefined, t129496, uint32_t(1)); }); (num(t129498) - num(get(b_60248, NM(126), SITE(88394)))); }))}; call(G.max8_1404, undefined, t129492, uint32_t(2)); });
}
// function 40718
Value w9420(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_60308 = c[0]; 
return ({ const Value t129627 = self; ({ const Value t129628[] = {a2_60308}; invoke(t129627, NM(643), SITE(88477), t129628, uint32_t(1)); }); });
}
// alone 40732
Value w9427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60316 = c[0]; Value a2_60317 = c[1]; 
Value P15_60318 = get(self, NM(969), SITE(88499));
if (!truthy(P15_60318)) {
return undefined;
}
(void)({ Value t129663 = ({ Obj* t129650 = object(2); copyInto(t129650, K_60316); t129650->put(NM(909), self); Value{t129650}; }); Value t129664 = ({ const Value t129651 = K_60316; ({ const Value t129652[] = {({ Value t129653 = get(P15_60318, NM(78), SITE(88500)); add(t129653, get(a2_60317, NM(7), SITE(88501))); }), get(a2_60317, NM(138), SITE(88502))}; invoke(t129651, NM(322), SITE(88503), t129652, uint32_t(2)); }); }); Value t129665 = ({ const Value t129654 = K_60316; ({ const Value t129655[] = {({ Value t129660 = ({ const Value t129656 = get(K_60316, NM(149), SITE(88504)); ({ const Value t129657[] = {({ Value t129658 = get(P15_60318, NM(78), SITE(88505)); add(t129658, get(a2_60317, NM(7), SITE(88506))); })}; invoke(t129656, NM(42), SITE(88507), t129657, uint32_t(1)); }); }); add(t129660, ({ const Value t129659 = get(a2_60317, NM(679), SITE(88508)); truthy(t129659) ? t129659 : Value(0.0); })); }), get(a2_60317, NM(138), SITE(88509))}; invoke(t129654, NM(323), SITE(88510), t129655, uint32_t(2)); }); }); f1571(t129663, a2_60317, t129664, t129665, ({ Value t129662 = get(K_60316, NM(201), SITE(88511)); (num(t129662) / num(({ Value t129661 = get(a2_60317, NM(138), SITE(88512)); add(t129661, get(K_60316, NM(313), SITE(88513))); }))); })); });
return undefined;
}
// wheel3 40865
Value w9449(const Call& c) { (void)c;     Value P15_60383 = c[0]; Value t_60384 = c[1]; Value x_60385 = c[2]; Value r_60386 = c[3]; Value t129792 = c[4]; if (t129792.undef()) t129792 = TX(531); Value col_60387 = t129792; 
(void)({ const Value t129793 = P15_60383; ({ const Value t129794[] = {x_60385, r_60386, r_60386, ({ const Value t129795[] = {col_60387}; call(t_60384, undefined, t129795, uint32_t(1)); })}; invoke(t129793, NM(261), SITE(88613), t129794, uint32_t(4)); }); });
(void)({ const Value t129796 = P15_60383; ({ const Value t129797[] = {x_60385, r_60386, Value((num(r_60386) * 0.55)), ({ const Value t129798[] = {TX(90)}; call(t_60384, undefined, t129798, uint32_t(1)); }), Value(false)}; invoke(t129796, NM(261), SITE(88614), t129797, uint32_t(5)); }); });
return undefined;
}
// packets 40888
Value w9452(const Call& c) { Globals& G = *now_; (void)c;     Value K_60406 = c[0]; Value a2_60407 = c[1]; Value x_60408 = c[2]; Value y_60409 = c[3]; Value m3_60410 = c[4]; Value t_60411 = c[5]; Value line8_60412 = c[6]; 
Value P15_60413 = ({ const Value t129825[] = {K_60406, a2_60407, x_60408, y_60409, m3_60410, line8_60412}; call(G.pen2_1427, undefined, t129825, uint32_t(6)); });
(void)({ const Value t129826 = P15_60413; ({ const Value t129827[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t129828[] = {TX(90)}; call(t_60411, undefined, t129828, uint32_t(1)); })}; invoke(t129826, NM(112), SITE(88632), t129827, uint32_t(5)); }); });
for (Walk t129829(listed({listed({Value((-0.16)), TX(1348), Value(0.12)}), listed({Value((-0.03)), TX(1374), Value(0.16)}), listed({Value(0.09), TX(6938), Value(0.1)})})); t129829.next();) { const Value t129830 = listOf(t129829.now()); Value u_60414 = element(t129830, 0.0); Value q2_60415 = element(t129830, 1.0); Value h4_60416 = element(t129830, 2.0);
{
(void)({ const Value t129831 = P15_60413; ({ const Value t129832[] = {listed({listed({u_60414, Value(0.025)}), listed({add(u_60414, Value(0.1)), Value(0.025)}), listed({add(u_60414, Value(0.09)), h4_60416}), listed({add(u_60414, Value(0.01)), h4_60416})}), ({ const Value t129833[] = {q2_60415}; call(t_60411, undefined, t129833, uint32_t(1)); })}; invoke(t129831, NM(306), SITE(88633), t129832, uint32_t(2)); }); });
(void)({ const Value t129834 = P15_60413; ({ const Value t129835[] = {listed({listed({add(u_60414, Value(0.05)), h4_60416}), listed({add(u_60414, Value(0.06)), add(h4_60416, Value(0.07))})}), ({ const Value t129836[] = {TX(436)}; call(t_60411, undefined, t129836, uint32_t(1)); }), Value(0.012)}; invoke(t129834, NM(49), SITE(88634), t129835, uint32_t(3)); }); });
}
}
return undefined;
}
// flowers 41055
Value w9488(const Call& c) { Globals& G = *now_; (void)c;     Value K_60703 = c[0]; Value a2_60704 = c[1]; Value x_60705 = c[2]; Value y_60706 = c[3]; Value m3_60707 = c[4]; Value t_60708 = c[5]; 
Value P15_60709 = ({ const Value t130140[] = {K_60703, a2_60704, x_60705, y_60706, m3_60707}; call(G.pen2_1427, undefined, t130140, uint32_t(5)); });
{ double i_60710 = 0.0;
for (; (i_60710 < 6.0); (i_60710 = (i_60710 + 1.0))) {
{
(void)({ const Value t130142 = P15_60709; ({ const Value t130143[] = {listed({listed({Value(((i_60710 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_60710 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t130144[] = {TX(483)}; call(t_60708, undefined, t130144, uint32_t(1)); }), Value(0.015)}; invoke(t130142, NM(49), SITE(88749), t130143, uint32_t(3)); }); });
(void)({ const Value t130145 = P15_60709; ({ const Value t130146[] = {Value(((i_60710 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t130147[] = {({ Value t130148 = listed({TX(484), TX(485), TX(6972)}); element(t130148, Jmod(i_60710, 3.0)); })}; call(t_60708, undefined, t130147, uint32_t(1)); }), Value(false)}; invoke(t130145, NM(261), SITE(88750), t130146, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 47535
Value w9656(const Call& c) { (void)c;     const Value t132190 = listOf(c[0]); Value x_61585 = element(t132190, 0.0); Value r_61586 = element(t132190, 1.0); Value rim4_61587 = element(t132190, 2.0); Value style_61588 = element(t132190, 3.0); Value kind3_61589 = element(t132190, 4.0); 
return made(SHAPE(1555), {Value((num(x_61585) / 100.0)), Value((num(r_61586) / 100.0)), Value((num(r_61586) / 100.0)), Value((num(rim4_61587) / 100.0)), style_61588, ({ const Value t132191 = kind3_61589; truthy(t132191) ? t132191 : TX(2); })});
}
// lowOf 47591
Value w9679(const Call& c) { Globals& G = *now_; (void)c;     Value i_61633 = c[0]; 
return ({ const Value t132304 = G.LOW3_1567; const Value t132305 = i_61633; Value t132303 = element(t132304, t132305); if (t132303.none()) { t132303 = ({ const Value t132306 = global(NM(14), SITE(90251)); ({ Arr* t132307 = array(1); spread(t132307, ({ const Value t132316 = ({ const Value t132314 = ({ const Value t132312 = ({ const Value t132310 = ({ const Value t132308 = Value(array()); ({ const Value t132309[] = {get(element(G.D4_1537, i_61633), NM(964), SITE(90252))}; invoke(t132308, NM(412), SITE(90253), t132309, uint32_t(1)); }); }); ({ const Value t132311[] = {TX(231)}; invoke(t132310, NM(17), SITE(90254), t132311, uint32_t(1)); }); }); ({ const Value t132313[] = {regex(TX(1573), "")}; invoke(t132312, NM(20), SITE(90255), t132313, uint32_t(1)); }); }); ({ const Value t132315[] = {Value(function(w9680, "", 1, {}, 2))}; invoke(t132314, NM(53), SITE(90256), t132315, uint32_t(1)); }); }); ({ const Value t132317[] = {Value(function(w9681, "", 1, {}, 2))}; invoke(t132316, NM(16), SITE(90257), t132317, uint32_t(1)); }); })); const Value t132307r = invoke(t132306, NM(251), SITE(90258), t132307->a, uint32_t(t132307->n)); keep(t132307); t132307r; }); }); put(t132304, t132305, t132303); } t132303; });
}
// function 47599
Value w9690(const Call& c) { (void)c;     Value q2_61648 = c[0]; 
return ({ const Value t132369[] = {q2_61648, Value(16.0)}; call(global(NM(1145), SITE(90287)), undefined, t132369, uint32_t(2)); });
}
// raised 47614
Value w9699(const Call& c) { (void)c;     Value R4_61665 = c[0]; Value q2_61666 = c[1]; 
Value P15_61667 = ({ const Value t132419 = ({ const Value t132417 = ({ const Value t132416 = get(R4_61665, NM(1040), SITE(90305)); invoke(t132416, NM(1097), SITE(90306), nullptr, uint32_t(0)); }); ({ const Value t132418[] = {regex(TX(1489), "")}; invoke(t132417, NM(20), SITE(90307), t132418, uint32_t(1)); }); }); ({ const Value t132420[] = {Value(function(w9700, "", 1, {}, 2))}; invoke(t132419, NM(16), SITE(90308), t132420, uint32_t(1)); }); }); const Value t132421 = listOf(element(P15_61667, 0.0)); Value sx_61668 = element(t132421, 0.0); Value sy_61669 = element(t132421, 1.0); double n3_61670 = (num(lengthOf(P15_61667, SITE(90309))) - 1.0); double w_61671 = (num(get(q2_61666, NM(110), SITE(90310))) * 9.0); Value L3_61672 = listed({listed({sx_61668, sy_61669}), listed({add(sx_61668, Value(27.0)), add(sy_61669, Value(2.0))}), listed({add(add(sx_61668, Value(37.0)), Value(w_61671)), ({ Value t132422 = add(sy_61669, Value(31.0)); add(t132422, Value((num(get(q2_61666, NM(922), SITE(90311))) * 100.0))); })})}); Value l_61674 = ({ const Value t132423 = P15_61667; ({ const Value t132424[] = {Value(function(w9702, "", 2, {Value(n3_61670), q2_61666, L3_61672}, 2))}; invoke(t132423, NM(16), SITE(90312), t132424, uint32_t(1)); }); });
Value e_61675 = element(l_61674, n3_61670); Value b_61676 = element(l_61674, (n3_61670 - 1.0)); double d_61677 = ({ const double t132428 = ({ double t132427 = ({ Value t132425 = element(e_61675, 0.0); (num(t132425) - num(element(b_61676, 0.0))); }); Jhypot(t132427, ({ Value t132426 = element(e_61675, 1.0); (num(t132426) - num(element(b_61676, 1.0))); })); }); truthy(t132428) ? t132428 : 1.0; }); double ux_61678 = (({ Value t132429 = element(e_61675, 0.0); (num(t132429) - num(element(b_61676, 0.0))); }) / d_61677); double uy_61679 = (({ Value t132430 = element(e_61675, 1.0); (num(t132430) - num(element(b_61676, 1.0))); }) / d_61677); Value t_61680 = Value(function(w9703, "t", 1, {}, 2)); Value open11_61682 = (truthy(get(q2_61666, NM(2935), SITE(90314))) ? Value(0.0) : get(q2_61666, NM(679), SITE(90313)));
return made(SHAPE(1561), {f1699(({ const Value t132433 = ({ const Value t132431 = l_61674; ({ const Value t132432[] = {t_61680}; invoke(t132431, NM(16), SITE(90315), t132432, uint32_t(1)); }); }); ({ const Value t132434[] = {TX(231)}; invoke(t132433, NM(17), SITE(90316), t132434, uint32_t(1)); }); })), ({ Arr* t132435 = array(2); spread(t132435, (less(open11_61682, Value(0.3), 1) ? ({ const Value t132438 = ({ const Value t132436 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t132437[] = {Value(function(w9706, "", 1, {open11_61682, t_61680, e_61675, Value(ux_61678), Value(uy_61679)}, 2))}; invoke(t132436, NM(16), SITE(90317), t132437, uint32_t(1)); }); }); ({ const Value t132439[] = {f1699(glue({f9705(1.0, (-2.0), 1.7, t_61680, e_61675, ux_61678, uy_61679), TX(231), f9705(5.0, (-7.0), 1.5, t_61680, e_61675, ux_61678, uy_61679)}))}; invoke(t132438, NM(412), SITE(90318), t132439, uint32_t(1)); }); }) : Value(array()))); t132435->push(f1699(glue({f9705((-1.0), 0.0, 3.9, t_61680, e_61675, ux_61678, uy_61679), TX(231), f9705(5.5, 0.0, 4.6, t_61680, e_61675, ux_61678, uy_61679)}))); Value{t132435}; })});
}
// under 51912
Value w10022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_63179 = c[0]; Value t135515 = c[1]; if (t135515.undef()) t135515 = Value(0.0); Value side7_63180 = t135515; 
Value o_63181 = ({ const Value t135516 = get(self, NM(1307), SITE(92102)); truthy(t135516) ? t135516 : Value(object()); });
(void)({ const double t135518 = ({ const double t135517 = 0.0; set(self, NM(2987), Value(t135517), SITE(92103)); t135517; }); set(self, NM(2385), Value(t135518), SITE(92104)); t135518; });
if (truthy(get(o_63181, NM(481), SITE(92105)))) {
return Value(0.0);
}
double film2_63182 = ({ double t135520 = G.DEEP_1707; Jmin(t135520, num(({ const Value t135519 = get(o_63181, NM(1931), SITE(92106)); truthy(t135519) ? t135519 : Value(0.0); }))); });
double mm_63183 = film2_63182; double n3_63184 = 0.0; double deep4_63185 = 0.0;
for (Walk t135521(({ const Value t135522 = self; ({ const Value t135523[] = {Value(((num(s2_63179) - G.AXLE_1705) - 0.2)), add(add(s2_63179, Value(G.AXLE_1705)), Value(0.2))}; invoke(t135522, NM(1890), SITE(92107), t135523, uint32_t(2)); }); })); t135521.next();) { Value p_63186 = t135521.now();
for (Walk t135524(listed({Value((-G.AXLE_1705)), Value(G.AXLE_1705)})); t135524.next();) { Value y_63187 = t135524.now();
if (({ double t135526 = std::fabs(({ Value t135525 = add(s2_63179, y_63187); (num(t135525) - num(get(p_63186, NM(78), SITE(92108)))); })); less(Value(t135526), get(p_63186, NM(59), SITE(92109)), 0); })) {
{
for (Walk t135527(listed({Value((-G.WHEEL_1704)), Value(G.WHEEL_1704)})); t135527.next();) { Value e_63188 = t135527.now();
if (truthy(({ const bool t135532 = ({ double t135529 = std::fabs(({ Value t135528 = add(side7_63180, e_63188); (num(t135528) - num(get(p_63186, NM(7), SITE(92110)))); })); less(Value(t135529), add(get(p_63186, NM(4), SITE(92111)), Value(0.1)), 0); }); !t135532 ? Value(t135532) : ({ const Value t135530 = G.TREAD2_1706; ({ const Value t135531[] = {Value(function(w10023, "", 1, {p_63186, side7_63180, e_63188, s2_63179, y_63187}, 2))}; invoke(t135530, NM(56), SITE(92112), t135531, uint32_t(1)); }); }); }))) {
{
(n3_63184 = (n3_63184 + 1.0));
(void)(deep4_63185 = ({ double t135533 = deep4_63185; Jmax(t135533, num(get(p_63186, NM(158), SITE(92113)))); }));
}
}
}
}
}
}
}
if (truthy(({ const double t135535 = n3_63184; !truthy(t135535) ? Value(t135535) : Value(({ double t135534 = deep4_63185; (t135534 > mm_63183); })); }))) {
{
(void)(mm_63183 = deep4_63185);
(void)({ const double t135536 = (1.0 - (n3_63184 / 4.0)); set(self, NM(2385), Value(t135536), SITE(92114)); t135536; });
(void)({ const double t135537 = ((n3_63184 > 3.0) ? 0.0 : film2_63182); set(self, NM(2987), Value(t135537), SITE(92115)); t135537; });
}
}
for (Walk t135538(({ const Value t135539 = self; ({ const Value t135540[] = {Value((num(s2_63179) - 3.0)), add(s2_63179, Value(3.0))}; invoke(t135539, NM(1891), SITE(92116), t135540, uint32_t(2)); }); })); t135538.next();) { Value f3_63190 = t135538.now();
if (((less(s2_63179, get(f3_63190, NM(130), SITE(92117)), 1) && less(s2_63179, get(f3_63190, NM(533), SITE(92118)), 0)) && ({ double t135544 = (({ Value t135543 = get(f3_63190, NM(13), SITE(92119)); (num(t135543) - num(({ const Value t135541 = get(self, NM(149), SITE(92120)); ({ const Value t135542[] = {s2_63179}; invoke(t135541, NM(42), SITE(92121), t135542, uint32_t(1)); }); }))); }) * 1000.0); (t135544 > mm_63183); }))) {
{
(void)(mm_63183 = (({ Value t135547 = get(f3_63190, NM(13), SITE(92122)); (num(t135547) - num(({ const Value t135545 = get(self, NM(149), SITE(92123)); ({ const Value t135546[] = {s2_63179}; invoke(t135545, NM(42), SITE(92124), t135546, uint32_t(1)); }); }))); }) * 1000.0));
(void)({ const double t135549 = ({ const double t135548 = 0.0; set(self, NM(2987), Value(t135548), SITE(92125)); t135548; }); set(self, NM(2385), Value(t135549), SITE(92126)); t135549; });
}
}
}
return Value(mm_63183);
}
// hoist 54364
Value w10229(const Call& c) { Globals& G = *now_; (void)c;     Value p_64715 = c[0]; Value t138981 = c[1]; if (t138981.undef()) t138981 = Value(object()); Value s2_64716 = t138981; 
Value a2_64717 = ({ const Value t138982 = get(s2_64716, NM(1040), SITE(94877)); truthy(t138982) ? t138982 : Value(0.0); }); Value L3_64718 = ({ const Value t138983 = get(s2_64716, NM(964), SITE(94878)); !t138983.none() ? t138983 : Value(1.05); }); Value e_64719 = listed({Value(((-num(add(L3_64718, Value(0.2)))) * std::cos(num(a2_64717)))), Value((1.42 + (num(add(L3_64718, Value(0.2))) * std::sin(num(a2_64717)))))}); Value Y_64720 = TX(4153);
(void)({ const Value t138984 = p_64715; ({ const Value t138985[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t138984, NM(340), SITE(94879), t138985, uint32_t(3)); }); });
(void)({ const Value t138986 = p_64715; ({ const Value t138987[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_64720, Value(0.07)}; invoke(t138986, NM(284), SITE(94880), t138987, uint32_t(3)); }); });
(void)({ const Value t138988 = p_64715; ({ const Value t138989[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_64720, Value(0.075)}; invoke(t138988, NM(284), SITE(94881), t138989, uint32_t(3)); }); });
(void)({ const Value t138990 = p_64715; ({ const Value t138991[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_64720, Value(0.04)}; invoke(t138990, NM(284), SITE(94882), t138991, uint32_t(3)); }); });
for (Walk t138992(listed({Value((-1.27)), Value(0.2)})); t138992.next();) { Value q2_64722 = t138992.now();
(void)({ const Value t138993 = p_64715; ({ const Value t138994[] = {q2_64722, Value(0.045), Value(0.045), TX(287)}; invoke(t138993, NM(142), SITE(94883), t138994, uint32_t(4)); }); });
}
Value m3_64721 = listed({Value(((-0.62) * std::cos(num(a2_64717)))), Value(((1.42 + (0.62 * std::sin(num(a2_64717)))) - 0.04))});
(void)({ const Value t138995 = p_64715; ({ const Value t138996[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t138997[] = {Value(0.06), element(m3_64721, 0.0), Value(0.62)}; call(G.mix6_1738, undefined, t138997, uint32_t(3)); }), ({ const Value t138998[] = {Value(0.62), element(m3_64721, 1.0), Value(0.62)}; call(G.mix6_1738, undefined, t138998, uint32_t(3)); })})}), TX(4201), Value(0.075)}; invoke(t138995, NM(284), SITE(94884), t138996, uint32_t(3)); }); });
(void)({ const Value t138999 = p_64715; ({ const Value t139000[] = {listed({listed({({ const Value t139001[] = {Value(0.06), element(m3_64721, 0.0), Value(0.55)}; call(G.mix6_1738, undefined, t139001, uint32_t(3)); }), ({ const Value t139002[] = {Value(0.62), element(m3_64721, 1.0), Value(0.55)}; call(G.mix6_1738, undefined, t139002, uint32_t(3)); })}), m3_64721}), TX(7166), Value(0.032)}; invoke(t138999, NM(284), SITE(94885), t139000, uint32_t(3)); }); });
(void)({ const Value t139003 = p_64715; ({ const Value t139004[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_64717)))), Value((1.42 + (0.62 * std::sin(num(a2_64717)))))})}), Y_64720, Value(0.085)}; invoke(t139003, NM(284), SITE(94886), t139004, uint32_t(3)); }); });
(void)({ const Value t139005 = p_64715; ({ const Value t139006[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_64717)))), Value((1.42 + (0.6 * std::sin(num(a2_64717)))))}), e_64719}), TX(7167), Value(0.06)}; invoke(t139005, NM(284), SITE(94887), t139006, uint32_t(3)); }); });
(void)({ const Value t139007 = p_64715; ({ const Value t139008[] = {Value(0.0), Value(1.42), Value(0.035), TX(1730)}; invoke(t139007, NM(142), SITE(94888), t139008, uint32_t(4)); }); });
if (({ Value t139009 = get(s2_64716, NM(922), SITE(94889)); !equal(t139009, ({ 0.0; undefined; })); })) {
(void)({ const Value t139010 = p_64715; ({ const Value t139011[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_64716, NM(922), SITE(94890))))))})}), G.STEEL3_1745, Value(0.022)}; invoke(t139010, NM(284), SITE(94891), t139011, uint32_t(3)); }); });
}
return e_64719;
}
// radio 54567
Value w10249(const Call& c) { Globals& G = *now_; (void)c;     Value p_64797 = c[0]; Value t139300 = c[1]; if (t139300.undef()) t139300 = Value(object()); Value s2_64798 = t139300; 
(void)({ const Value t139301 = p_64797; ({ const Value t139302[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK5_1750, Value(0.014)}; invoke(t139301, NM(195), SITE(95043), t139302, uint32_t(7)); }); });
(void)({ const Value t139303 = p_64797; ({ const Value t139304[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(7215), Value(0.008)}; invoke(t139303, NM(203), SITE(95044), t139304, uint32_t(3)); }); });
(void)({ const Value t139305 = p_64797; ({ const Value t139306[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t139307 = get(s2_64798, NM(159), SITE(95045)); truthy(t139307) ? t139307 : TX(7216); }), Value(1.0), Value(0.015)}; invoke(t139305, NM(157), SITE(95046), t139306, uint32_t(7)); }); });
(void)({ const Value t139308 = p_64797; ({ const Value t139309[] = {Value(0.085), Value(0.085), Value(0.062), TX(4415)}; invoke(t139308, NM(142), SITE(95047), t139309, uint32_t(4)); }); });
(void)({ const Value t139310 = p_64797; ({ const Value t139311[] = {Value(0.085), Value(0.085), Value(0.03), TX(7217), Value(0.0)}; invoke(t139310, NM(142), SITE(95048), t139311, uint32_t(5)); }); });
(void)({ const Value t139312 = p_64797; ({ const Value t139313[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_64798, NM(131), SITE(95049)), Value(false)) ? TX(7218) : TX(7219))}; invoke(t139312, NM(157), SITE(95050), t139313, uint32_t(5)); }); });
(void)({ const Value t139314 = p_64797; ({ const Value t139315[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t139316 = get(s2_64798, NM(2130), SITE(95051)); !t139316.none() ? t139316 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t139317 = get(s2_64798, NM(2130), SITE(95052)); !t139317.none() ? t139317 : Value(0.4); }))))), Value(0.143)})}), G.RED7_1751, Value(0.006)}; invoke(t139314, NM(203), SITE(95053), t139315, uint32_t(3)); }); });
for (Walk t139318(listed({Value(0.185), Value(0.235)})); t139318.next();) { Value a2_64799 = t139318.now();
(void)({ const Value t139319 = p_64797; ({ const Value t139320[] = {a2_64799, Value(0.06), Value(0.016), TX(7215)}; invoke(t139319, NM(142), SITE(95054), t139320, uint32_t(4)); }); });
}
return undefined;
}
// function 55010
Value w10325(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_64995 = truthy(c.fn->held_()[0]);  Value p3_65006 = c[0]; 
(void)({ const Value t139841 = p3_65006; ({ const Value t139842[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1730), Value(0.03)}; invoke(t139841, NM(203), SITE(95353), t139842, uint32_t(3)); }); });
(void)({ const Value t139843 = p3_65006; ({ const Value t139844[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1730), Value(0.03)}; invoke(t139843, NM(203), SITE(95354), t139844, uint32_t(3)); }); });
(void)({ const Value t139845 = p3_65006; ({ const Value t139846[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f10322(TX(7356), TX(7357), late3_64995), G.INK5_1809, Value(0.01)}; invoke(t139845, NM(157), SITE(95355), t139846, uint32_t(7)); }); });
(void)({ const Value t139847 = p3_65006; ({ const Value t139848[] = {TX(7358), Value(0.0), Value(0.89), Value(0.25), TX(7359)}; invoke(t139847, NM(152), SITE(95356), t139848, uint32_t(5)); }); });
return undefined;
}
// css2 56423
Value w10389(const Call& c) { (void)c;     Value c2_65331 = c[0]; Value t140440 = c[1]; if (t140440.undef()) t140440 = Value(1.0); Value a2_65332 = t140440; 
return glue({TX(94), Value(double(i32(num(element(c2_65331, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_65331, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_65331, 2.0))) | i32(0.0))), TX(1), (less(a2_65332, Value(0.004), 0) ? Value(0.0) : ({ const Value t140441 = a2_65332; ({ const Value t140442[] = {Value(3.0)}; invoke(t140441, NM(194), SITE(95795), t140442, uint32_t(1)); }); })), TX(22)});
}
// limitMag 56876
Value w10416(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65444 = c[0]; 
return Value(({ Value t140619 = ({ const Value t140617[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t140618[] = {get(L3_65444, NM(377), SITE(95809)), Value((-3.5)), Value((-17.0))}; call(G.ease_258, undefined, t140618, uint32_t(3)); })), 0.72))}; call(G.mix3_256, undefined, t140617, uint32_t(3)); }); (num(t140619) - (1.6 * num(get(L3_65444, NM(350), SITE(95810))))); }));
}
// cliffabbey 63404
Value w10572(const Call& c) { Globals& G = *now_; (void)c;     Value K_66529 = c[0]; Value i_66530 = c[1]; Value T5_66531 = c[2]; 
Value g_66532 = ({ const Value t143273 = K_66529; ({ const Value t143274[] = {Value(0.55), get(T5_66531, NM(264), SITE(97459))}; invoke(t143273, NM(34), SITE(97460), t143274, uint32_t(2)); }); }); Value P15_66533 = f139(K_66529, T5_66531, made(SHAPE(1329), {g_66532, Value((less(({ const Value t143275 = T5_66531; ({ const Value t143276[] = {Value(1.0)}; invoke(t143275, NM(157), SITE(97461), t143276, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_66534 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_66537 = 0.0;
for (; (e_66537 <= 30.0); (e_66537 = (e_66537 + 1.0))) {
{
double u_66538 = (e_66537 / 30.0);
(void)({ const Value t143278 = l_66534; ({ const Value t143279[] = {listed({Value((((-140.0) + (280.0 * u_66538)) + (5.0 * (num(({ const Value t143280[] = {get(i_66530, NM(136), SITE(97462)), Value(e_66537), Value(5.0)}; call(G.hash_259, undefined, t143280, uint32_t(3)); })) - 0.5)))), Value(({ double t143283 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_66538))))) + (30.0 * num(({ const Value t143281[] = {get(i_66530, NM(136), SITE(97463)), Value(4.0), Value((u_66538 * 6.0))}; call(G.noise_260, undefined, t143281, uint32_t(3)); })))); (t143283 + (13.0 * (num(({ const Value t143282[] = {get(i_66530, NM(136), SITE(97464)), Value(e_66537)}; call(G.hash_259, undefined, t143282, uint32_t(2)); })) - 0.5))); }))})}; invoke(t143278, NM(2), SITE(97465), t143279, uint32_t(1)); }); });
}
} }
(void)({ const Value t143284 = l_66534; ({ const Value t143285[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t143284, NM(2), SITE(97466), t143285, uint32_t(1)); }); });
(void)({ const Value t143286 = P15_66533; ({ const Value t143287[] = {l_66534, ({ const Value t143288 = K_66529; ({ const Value t143289[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t143288, NM(309), SITE(97467), t143289, uint32_t(2)); }); })}; invoke(t143286, NM(274), SITE(97468), t143287, uint32_t(2)); }); });
if (less(get(K_66529, NM(357), SITE(97469)), Value(0.3), 1)) {
(void)({ const Value t143290[] = {K_66529, P15_66533, ({ const Value t143291 = l_66534; ({ const Value t143292[] = {Value(2.0), Value((-2.0))}; invoke(t143291, NM(231), SITE(97470), t143292, uint32_t(2)); }); }), Value(function(w10573, "", 1, {i_66530, K_66529}, 2))}; call(G.cap_689, undefined, t143290, uint32_t(4)); });
}
Value v_66535 = Value(array());
{ double e_66540 = 0.0;
for (; (e_66540 < 16.0); (e_66540 = (e_66540 + 1.0))) {
{
double a2_66541 = ({ double t143295 = ((-110.0) + (e_66540 * 15.0)); (t143295 + (8.0 * num(({ const Value t143294[] = {get(i_66530, NM(136), SITE(97471)), Value(e_66540), Value(6.0)}; call(G.hash_259, undefined, t143294, uint32_t(3)); })))); }); double j_66542 = (Jround((((a2_66541 + 140.0) / 280.0) * 30.0)) + 1.0); double b_66543 = ({ double t143297 = (num(element(element(l_66534, j_66542), 1.0)) - 8.0); Jmin(t143297, (66.0 + (80.0 * num(({ const Value t143296[] = {get(i_66530, NM(136), SITE(97472)), Value(e_66540), Value(2.0)}; call(G.hash_259, undefined, t143296, uint32_t(3)); }))))); }); double d_66544 = (14.0 + (18.0 * num(({ const Value t143298[] = {get(i_66530, NM(136), SITE(97473)), Value(e_66540), Value(7.0)}; call(G.hash_259, undefined, t143298, uint32_t(3)); }))));
if ((((a2_66541 < (-58.0)) || (a2_66541 > 60.0)) || ((b_66543 - d_66544) > 78.0))) {
(void)({ const Value t143299 = v_66535; ({ const Value t143300[] = {listed({listed({Value(a2_66541), Value(b_66543)}), listed({Value((a2_66541 + 1.5)), Value((b_66543 - (d_66544 * 0.5)))}), listed({Value(((a2_66541 + (6.0 * num(({ const Value t143301[] = {get(i_66530, NM(136), SITE(97474)), Value(e_66540), Value(8.0)}; call(G.hash_259, undefined, t143301, uint32_t(3)); })))) - 1.0)), Value((b_66543 - d_66544))})})}; invoke(t143299, NM(2), SITE(97475), t143300, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t143302 = P15_66533; ({ const Value t143303[] = {v_66535, ({ const Value t143304 = K_66529; ({ const Value t143305[] = {G.BLACK2_460, Value(0.28)}; invoke(t143304, NM(262), SITE(97476), t143305, uint32_t(2)); }); }), Value(0.8)}; invoke(t143302, NM(275), SITE(97477), t143303, uint32_t(3)); }); });
Value w_66536 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t143306 = P15_66533; ({ const Value t143307[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_66536}; invoke(t143306, NM(112), SITE(97478), t143307, uint32_t(5)); }); });
(void)({ const Value t143308 = P15_66533; ({ const Value t143309[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_66530, NM(136), SITE(97479))}; invoke(t143308, NM(283), SITE(97480), t143309, uint32_t(9)); }); });
(void)({ const Value t143310 = P15_66533; ({ const Value t143311[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t143312 = P15_66533; ({ const Value t143313[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t143312, NM(278), SITE(97481), t143313, uint32_t(1)); }); })}; invoke(t143310, NM(274), SITE(97482), t143311, uint32_t(2)); }); });
(void)({ const Value t143314[] = {P15_66533, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_66530, NM(136), SITE(97483)), Value(1.0), w_66536}; call(G.bell3_2025, undefined, t143314, uint32_t(8)); });
(void)({ const Value t143315 = P15_66533; ({ const Value t143316[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t143315, NM(274), SITE(97484), t143316, uint32_t(2)); }); });
(void)({ const Value t143317 = P15_66533; ({ const Value t143318[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t143317, NM(275), SITE(97485), t143318, uint32_t(3)); }); });
(void)({ const Value t143319 = P15_66533; ({ const Value t143320[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t143319, NM(281), SITE(97486), t143320, uint32_t(3)); }); });
{ double e_66545 = 0.0;
for (; (e_66545 < 14.0); (e_66545 = (e_66545 + 1.0))) {
(void)({ const Value t143322 = P15_66533; ({ const Value t143323[] = {Value(((-136.0) + (e_66545 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t143324 = T5_66531; ({ const Value t143325[] = {Value(8.0), Value(e_66545)}; invoke(t143324, NM(157), SITE(97487), t143325, uint32_t(2)); }); }))))), TX(119), Value(e_66545)}; invoke(t143322, NM(290), SITE(97488), t143323, uint32_t(5)); }); });
} }
return undefined;
}
// function 63702
Value w10613(const Call& c) { (void)c;     Value e_66709 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_66709) * 5.2))), Value((0.4 + (num(e_66709) * 0.42)))}), listed({Value(((-20.0) + (num(e_66709) * 5.2))), Value((1.4 + (num(e_66709) * 0.42)))})});
}
// lake2 63898
Value w10640(const Call& c) { (void)c;     Value V4_66823 = c[0]; Value low9_66824 = c[1]; Value more7_66825 = c[2]; Value soft9_66826 = c[3]; 
return Value(function(w10641, "", 6, {V4_66823, soft9_66826, low9_66824, more7_66825}, 2));
}
// has 64030
Value w10664(const Call& c) { (void)c;     Value R4_66965 = c[0]; 
return get(R4_66965, NM(1898), SITE(98091));
}
// P24 65449
Value w10802(const Call& c) { (void)c;     Value t_67498 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(396)))), TX(0)) ? t_67498 : ({ const Value t145401[] = {t_67498}; construct(global(NM(396), SITE(98784)), t145401, uint32_t(1)); }));
}
// add 65690
Value w10847(const Call& c) { Globals& G = *now_; (void)c;     Value name_67695 = c[0]; Value q2_67696 = c[1]; 
for (Walk t145700(listed({TX(246), TX(6788), TX(1457), TX(2462), TX(2295), TX(6789), TX(6790)})); t145700.next();) { Value k_67697 = t145700.now();
if (equal(Value(kindOf(element(q2_67696, k_67697))), TX(112))) {
(void)({ const Value t145702 = ({ const Value t145701[] = {element(q2_67696, k_67697)}; call(G.P24_2140, undefined, t145701, uint32_t(1)); }); put(q2_67696, k_67697, t145702); t145702; });
}
}
(void)({ const Value t145704 = G.CARS_915; const Value t145705 = name_67695; Value t145703 = element(t145704, t145705); if (!truthy(t145703)) { t145703 = q2_67696; put(t145704, t145705, t145703); } t145703; });
return undefined;
}
// crater 66235
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value K_67805 = c[0]; Value i_67806 = c[1]; Value T5_67807 = c[2]; 
const Value t146089 = T5_67807; needObject(t146089); Value r_67808 = get(t146089, NM(157), SITE(99147)); const Value t146090 = K_67805; needObject(t146090); Value c2_67809 = get(t146090, NM(159), SITE(99148)); Value css12_67810 = get(t146090, NM(262), SITE(99149)); Value mixc17_67811 = get(t146090, NM(263), SITE(99150)); Value L3_67812 = get(t146090, NM(191), SITE(99151)); double m3_67813 = (num(get(T5_67807, NM(264), SITE(99152))) * 1.7); Value P15_67814 = ({ const Value t146091[] = {K_67805, get(T5_67807, NM(113), SITE(99153)), add(get(T5_67807, NM(8), SITE(99154)), Value(2.0)), Value(m3_67813), get(T5_67807, NM(49), SITE(99155))}; call(G.pen4_2144, undefined, t146091, uint32_t(5)); }); double w_67815 = 230.0; double h4_67816 = 78.0; Value col_67817 = ({ const Value t146092[] = {({ const Value t146093[] = {({ const Value t146094 = K_67805; ({ const Value t146095[] = {get(i_67806, NM(138), SITE(99156)), ({ const Value t146096 = L3_67812; ({ const Value t146097[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t146096, NM(296), SITE(99157), t146097, uint32_t(1)); }); })}; invoke(t146094, NM(312), SITE(99158), t146095, uint32_t(2)); }); }), get(L3_67812, NM(79), SITE(99159)), Value(0.2)}; call(mixc17_67811, undefined, t146093, uint32_t(3)); })}; call(css12_67810, undefined, t146092, uint32_t(1)); });
(void)({ const Value t146098 = P15_67814; ({ const Value t146099[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t146100[] = {({ const Value t146101[] = {({ const Value t146102 = K_67805; ({ const Value t146103[] = {get(i_67806, NM(138), SITE(99160)), ({ const Value t146104 = L3_67812; ({ const Value t146105[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t146104, NM(296), SITE(99161), t146105, uint32_t(1)); }); })}; invoke(t146102, NM(312), SITE(99162), t146103, uint32_t(2)); }); }), get(L3_67812, NM(79), SITE(99163)), Value(0.2)}; call(mixc17_67811, undefined, t146101, uint32_t(3)); })}; call(css12_67810, undefined, t146100, uint32_t(1)); }), Value(false)}; invoke(t146098, NM(274), SITE(99164), t146099, uint32_t(3)); }); });
(void)({ const Value t146106 = P15_67814; ({ const Value t146107[] = {listed({listed({Value((-w_67815)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_67816 - 6.0))}), listed({Value((-70.0)), Value(h4_67816)}), listed({Value((-30.0)), Value((h4_67816 - 9.0))}), listed({Value(24.0), Value((h4_67816 - 12.0))}), listed({Value(66.0), Value((h4_67816 - 3.0))}), listed({Value(80.0), Value((h4_67816 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_67815), Value(4.0)})}), col_67817}; invoke(t146106, NM(274), SITE(99165), t146107, uint32_t(2)); }); });
(void)({ const Value t146108 = P15_67814; ({ const Value t146109[] = {listed({listed({Value((-70.0)), Value(h4_67816)}), listed({Value((-30.0)), Value((h4_67816 - 9.0))}), listed({Value(24.0), Value((h4_67816 - 12.0))}), listed({Value(66.0), Value((h4_67816 - 3.0))}), listed({Value(30.0), Value((h4_67816 - 20.0))}), listed({Value((-34.0)), Value((h4_67816 - 17.0))})}), ({ const Value t146110[] = {G.BLACK8_2139, Value(0.35)}; call(css12_67810, undefined, t146110, uint32_t(2)); }), Value(false)}; invoke(t146108, NM(274), SITE(99166), t146109, uint32_t(3)); }); });
Value d_67818 = ({ const Value t146111[] = {K_67805}; call(G.sunSide_2170, undefined, t146111, uint32_t(1)); }); Value l_67819 = Value(array());
{ double e_67820 = 0.0;
for (; (e_67820 < 9.0); (e_67820 = (e_67820 + 1.0))) {
{
double a2_67821 = ((-1.0) + (e_67820 / 4.0));
(void)({ const Value t146113 = l_67819; ({ const Value t146114[] = {listed({listed({Value((a2_67821 * 66.0)), Value((h4_67816 - 12.0))}), listed({Value((a2_67821 * (120.0 + (20.0 * num(({ const Value t146115[] = {Value(e_67820)}; call(r_67808, undefined, t146115, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_67821 * (170.0 + (30.0 * num(({ const Value t146116[] = {Value((e_67820 + 9.0))}; call(r_67808, undefined, t146116, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t146113, NM(2), SITE(99167), t146114, uint32_t(1)); }); });
}
} }
(void)({ const Value t146117 = P15_67814; ({ const Value t146118[] = {l_67819, ({ const Value t146119[] = {G.BLACK8_2139, Value(0.22)}; call(css12_67810, undefined, t146119, uint32_t(2)); }), Value(0.8)}; invoke(t146117, NM(275), SITE(99168), t146118, uint32_t(3)); }); });
(void)({ const Value t146120 = P15_67814; ({ const Value t146121[] = {listed({listed({Value((num(d_67818) * (-6.0))), Value((h4_67816 - 13.0))}), listed({Value((num(d_67818) * (-70.0))), Value((h4_67816 - 4.0))}), listed({Value((num(d_67818) * (-84.0))), Value((h4_67816 - 6.0))}), listed({Value((num(d_67818) * (-150.0))), Value(26.0)}), listed({Value((num(d_67818) * (-w_67815))), Value(4.0)}), listed({Value((num(d_67818) * (-40.0))), Value(6.0)}), listed({Value((num(d_67818) * (-30.0))), Value(40.0)})}), ({ const Value t146122[] = {G.BLACK8_2139, Value((0.26 * num(add(Value(0.3), get(L3_67812, NM(291), SITE(99169))))))}; call(css12_67810, undefined, t146122, uint32_t(2)); }), Value(false)}; invoke(t146120, NM(274), SITE(99170), t146121, uint32_t(3)); }); });
return undefined;
}
// function 66938
Value w10943(const Call& c) { (void)c;     const Value t147800 = listOf(c[0]); Value a2_68313 = element(t147800, 0.0); Value b_68314 = element(t147800, 1.0); 
return listed({add(a2_68313, Value((num(b_68314) * 0.2))), b_68314});
}
// function 67844
Value w11016(const Call& c) { (void)c;     Value a2_68653 = c[0]; Value b_68654 = c[1]; 
return Value(({ Value t148402 = element(a2_68653, 0.0); (num(t148402) - num(element(b_68654, 0.0))); }));
}
// species 68365
Value w11055(const Call& c) { (void)c;     Value r_68743 = c[0]; 
return (less(r_68743, Value(0.7), 0) ? listed({TX(7691), Value(0.8), Value(2.0)}) : (less(r_68743, Value(0.84), 0) ? listed({TX(7872), Value(2.4), Value(4.4)}) : listed({TX(124), Value(0.6), Value(2.6)})));
}
// function 69261
Value w11116(const Call& c) { (void)c;   const double x_68986 = num(c.fn->held_()[0]); const double d_68985 = num(c.fn->held_()[1]);  const Value t148963 = listOf(c[0]); Value a2_68994 = element(t148963, 0.0); Value b_68995 = element(t148963, 1.0); 
return listed({Value((x_68986 + (num(a2_68994) * d_68985))), Value((num(b_68995) - 0.4))});
}
// oldlodge 70046
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value K_69449 = c[0]; Value i_69450 = c[1]; Value T5_69451 = c[2]; 
Value o_69452 = ({ const Value t150329[] = {K_69449, i_69450, T5_69451, Value(18.0)}; call(G.across_2018, undefined, t150329, uint32_t(4)); });
if (!truthy(o_69452)) {
return undefined;
}
Value P15_69453 = ({ const Value t150330[] = {K_69449, get(o_69452, NM(561), SITE(101785)), made(SHAPE(1329), {Value(Jmax(1.0, (0.9 / num(get(get(o_69452, NM(561), SITE(101786)), NM(264), SITE(101787)))))), Value((less(({ const Value t150331 = T5_69451; ({ const Value t150332[] = {Value(1.0)}; invoke(t150331, NM(157), SITE(101788), t150332, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t150330, uint32_t(3)); }); Value wood4_69454 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t150333(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t150333.next();) { const Value t150334 = listOf(t150333.now()); Value a2_69455 = element(t150334, 0.0); Value w_69456 = element(t150334, 1.0); Value h4_69457 = element(t150334, 2.0);
{
(void)({ const Value t150335 = P15_69453; ({ const Value t150336[] = {a2_69455, Value((-1.0)), w_69456, h4_69457, Value(8.0), wood4_69454, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t150335, NM(95), SITE(101789), t150336, uint32_t(9)); }); });
(void)({ const Value t150337 = P15_69453; ({ const Value t150338[] = {add(a2_69455, Value(2.0)), Value(1.4), Value(double(i32((num(w_69456) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_69450, NM(136), SITE(101790)), a2_69455)}; invoke(t150337, NM(283), SITE(101791), t150338, uint32_t(9)); }); });
}
}
for (Walk t150339(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t150339.next();) { Value a2_69458 = t150339.now();
{
(void)({ const Value t150340 = P15_69453; ({ const Value t150341[] = {a2_69458, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t150340, NM(112), SITE(101792), t150341, uint32_t(5)); }); });
if (less(get(get(K_69449, NM(150), SITE(101793)), NM(134), SITE(101794)), Value(8.0), 0)) {
(void)({ const Value t150342 = P15_69453; ({ const Value t150343[] = {add(a2_69458, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t150342, NM(289), SITE(101795), t150343, uint32_t(7)); }); });
}
}
}
(void)({ const Value t150344 = P15_69453; ({ const Value t150345[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t150344, NM(112), SITE(101796), t150345, uint32_t(5)); }); });
{ double e_69459 = 0.0;
for (; (e_69459 < 9.0); (e_69459 = (e_69459 + 1.0))) {
(void)({ const Value t150347 = P15_69453; ({ const Value t150348[] = {Value(((-66.0) + (e_69459 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t150349[] = {get(i_69450, NM(136), SITE(101797)), Value(e_69459)}; call(G.hash_259, undefined, t150349, uint32_t(2)); }))))), TX(119), Value(e_69459)}; invoke(t150347, NM(290), SITE(101798), t150348, uint32_t(5)); }); });
} }
(void)({ const Value t150350 = P15_69453; ({ const Value t150351[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t150350, NM(112), SITE(101799), t150351, uint32_t(5)); }); });
(void)({ const Value t150352[] = {K_69449, P15_69453, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_470, undefined, t150352, uint32_t(6)); });
return undefined;
}
// redjeeps 70911
Value w11285(const Call& c) { Globals& G = *now_; (void)c;     Value K_70035 = c[0]; Value q2_70036 = c[1]; Value T5_70037 = c[2]; 
Value g_70038 = ({ const Value t151815[] = {K_70035, Value(150.0), Value(2.6), Value((num(({ const Value t151816 = T5_70037; ({ const Value t151817[] = {Value(1.0)}; invoke(t151816, NM(157), SITE(102701), t151817, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t151815, uint32_t(4)); });
{ double e_70039 = 0.0;
for (; (e_70039 < 3.0); (e_70039 = (e_70039 + 1.0))) {
{
double X_70040 = ({ Value t151821 = ({ Value t151819 = get(q2_70036, NM(78), SITE(102702)); add(t151819, get(g_70038, NM(7), SITE(102703))); }); (num(t151821) - ({ double t151820 = (e_70039 * 9.0); (t151820 * num(get(g_70038, NM(144), SITE(102704)))); })); });
(void)({ const Value t151822 = K_70035; ({ const Value t151823[] = {made(SHAPE(421), {TX(2139), Value(X_70040), get(g_70038, NM(144), SITE(102705)), Value(2.6), Value(4.4), ({ Value t151824 = listed({TX(7951), TX(7951), TX(7952)}); element(t151824, e_70039); }), get(g_70038, NM(7), SITE(102706))}), get(q2_70036, NM(138), SITE(102707)), Value(function(w11286, "", 1, {K_70035, q2_70036}, 2))}; invoke(t151822, NM(1510), SITE(102708), t151823, uint32_t(3)); }); });
}
} }
if (less(get(get(K_70035, NM(150), SITE(102709)), NM(519), SITE(102710)), Value(0.3), 0)) {
(void)({ const Value t151825 = K_70035; ({ const Value t151826[] = {Value(({ Value t151828 = ({ Value t151827 = get(q2_70036, NM(78), SITE(102711)); add(t151827, get(g_70038, NM(7), SITE(102712))); }); (num(t151828) - (22.0 * num(get(g_70038, NM(144), SITE(102713))))); })), Value(function(w11287, "", 1, {K_70035, q2_70036}, 2)), get(q2_70036, NM(138), SITE(102714)), get(g_70038, NM(144), SITE(102715)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t151825, NM(709), SITE(102716), t151826, uint32_t(9)); }); });
}
return undefined;
}
// blowntire 71838
Value w11390(const Call& c) { Globals& G = *now_; (void)c;     Value K_70613 = c[0]; Value q2_70614 = c[1]; Value T5_70615 = c[2]; 
Value P15_70616 = f139(K_70613, T5_70615, undefined);
(void)({ const Value t153280[] = {K_70613, q2_70614, Value(0.0), TX(2047), Value(4.6), ({ Value t153281 = G.PAINT2_2326; element(t153281, Jmod(std::fabs(num(get(q2_70614, NM(140), SITE(103610)))), 7.0)); })}; call(G.lying2_2327, undefined, t153280, uint32_t(6)); });
(void)({ const Value t153282 = P15_70616; ({ const Value t153283[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t153282, NM(261), SITE(103611), t153283, uint32_t(4)); }); });
(void)({ const Value t153284 = P15_70616; ({ const Value t153285[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t153284, NM(275), SITE(103612), t153285, uint32_t(3)); }); });
(void)({ const Value t153286[] = {K_70613, q2_70614, Value((-2.6)), made(SHAPE(4), {TX(719), Value(1.0)})}; call(G.one4_2322, undefined, t153286, uint32_t(4)); });
(void)({ const Value t153287[] = {K_70613, q2_70614, Value(5.2), made(SHAPE(4), {TX(68), Value((-1.0))}), Value(1.0)}; call(G.one4_2322, undefined, t153287, uint32_t(5)); });
return undefined;
}
// dep 72188
double f11424(double e_70849) { 
return (1.0 - (1.0 / (1.0 + (e_70849 * 0.62))));
}
// function 72759
Value w11462(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_71072 = c.fn->held_()[0]; const Value rough_71071 = c.fn->held_()[1]; const Value fan3_71069 = c.fn->held_()[2]; const Value crag2_71073 = c.fn->held_()[3]; const Value near13_71067 = c.fn->held_()[4]; const Value far7_71068 = c.fn->held_()[5]; const Value w_71070 = c.fn->held_()[6];  Value X_71074 = c[0]; Value z_71075 = c[1]; Value base10_71076 = c[2]; Value k_71077 = c[3]; Value sd_71078 = c[4]; 
double off3_71079 = Jmax(0.0, (num(z_71075) - 40.0)); double n3_71080 = ({ double t154517 = ({ double t154515 = (num(({ const Value t154513[] = {sd_71078, k_71077, Value((num(X_71074) / ((num(z_71075) * 0.42) + 230.0)))}; call(G.noise_260, undefined, t154513, uint32_t(3)); })) * 0.6); (t154515 + (num(({ const Value t154514[] = {sd_71078, add(k_71077, Value(40.0)), Value((num(X_71074) / ((num(z_71075) * 0.15) + 70.0)))}; call(G.noise_260, undefined, t154514, uint32_t(3)); })) * 0.28)); }); (t154517 + (num(({ const Value t154516[] = {sd_71078, add(k_71077, Value(80.0)), Value((num(X_71074) / ((num(z_71075) * 0.05) + 22.0)))}; call(G.noise_260, undefined, t154516, uint32_t(3)); })) * 0.12)); });
if (less(z_71075, Value(60.0), 0)) {
return base10_71076;
}
double s2_71081 = (truthy(side7_71072) ? (num(({ const Value t154518[] = {Value((num(({ const Value t154519[] = {sd_71078, Value(610.0), Value((num(X_71074) / 2300.0))}; call(G.noise_260, undefined, t154519, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t154518, uint32_t(3)); })) * num(side7_71072)) : 0.0); Value low9_71082 = ({ Value t154522 = ({ Value t154521 = add(base10_71076, Value((Jmin(off3_71079, 460.0) * s2_71081))); add(t154521, Value(((num(({ const Value t154520[] = {Value(off3_71079), Value(20.0), Value(160.0)}; call(G.ease_258, undefined, t154520, uint32_t(3)); })) * num(rough_71071)) * ((1.6 * n3_71080) - 0.5)))); }); add(t154522, Value(((Jmax(0.0, (Jmin(num(z_71075), 5200.0) - 260.0)) * num(fan3_71069)) * ((0.55 + (0.75 * n3_71080)) + 0.3)))); });
if ((less(z_71075, Value(3000.0), 0) && !truthy(crag2_71073))) {
return low9_71082;
}
if (less(z_71075, Value(5000.0), 0)) {
{
double e_71089 = ((num(z_71075) * 0.2) + 60.0); double a2_71090 = (1.0 - std::fabs(num(({ const Value t154523[] = {sd_71078, add(k_71077, Value(180.0)), Value((num(X_71074) / (e_71089 * 2.6)))}; call(G.noise_260, undefined, t154523, uint32_t(3)); })))); double b_71091 = (1.0 - std::fabs(num(({ const Value t154524[] = {sd_71078, add(k_71077, Value(190.0)), Value((num(X_71074) / e_71089))}; call(G.noise_260, undefined, t154524, uint32_t(3)); })))); double d_71092 = (1.0 - std::fabs(num(({ const Value t154525[] = {sd_71078, add(k_71077, Value(195.0)), Value((num(X_71074) / (e_71089 * 0.34)))}; call(G.noise_260, undefined, t154525, uint32_t(3)); }))));
return add(low9_71082, Value(((truthy(crag2_71073) ? ({ double t154527 = (num(z_71075) * num(crag2_71073)); (t154527 * num(({ const Value t154526[] = {z_71075, Value(230.0), Value(800.0)}; call(G.ease_258, undefined, t154526, uint32_t(3)); }))); }) : ({ double t154530 = (num(near13_71067) * 0.24); (t154530 * num(({ const Value t154528[] = {({ const Value t154529[] = {sd_71078, add(k_71077, Value(185.0)), Value((num(X_71074) / 3400.0))}; call(G.noise_260, undefined, t154529, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_258, undefined, t154528, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_71090, 3.0))) + (((0.26 * b_71091) * b_71091) * a2_71090)) + ((0.1 * d_71092) * b_71091)))));
}
}
Value top3_71083 = (less(z_71075, Value(9000.0), 0) ? near13_71067 : (less(z_71075, Value(20000.0), 0) ? far7_71068 : Value((num(far7_71068) * 1.6)))); double u_71084 = ({ double t154531 = (num(w_71070) * 0.34); (t154531 + (num(z_71075) * 0.06)); }); double ridge8_71085 = (1.0 - std::fabs(num(({ const Value t154532[] = {sd_71078, add(k_71077, Value(100.0)), Value((num(X_71074) / u_71084))}; call(G.noise_260, undefined, t154532, uint32_t(3)); })))); double r22_71086 = (1.0 - std::fabs(num(({ const Value t154533[] = {sd_71078, add(k_71077, Value(120.0)), Value((num(X_71074) / (u_71084 * 0.36)))}; call(G.noise_260, undefined, t154533, uint32_t(3)); })))); double r32_71087 = (1.0 - std::fabs(num(({ const Value t154534[] = {sd_71078, add(k_71077, Value(140.0)), Value((num(X_71074) / (u_71084 * 0.13)))}; call(G.noise_260, undefined, t154534, uint32_t(3)); })))); Value on13_71088 = ({ const Value t154535[] = {({ const Value t154536[] = {sd_71078, add(k_71077, Value(160.0)), Value((num(X_71074) / (num(w_71070) * 1.4)))}; call(G.noise_260, undefined, t154536, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_258, undefined, t154535, uint32_t(3)); });
return add(low9_71082, Value(((num(top3_71083) * num(on13_71088)) * (((0.16 + (0.58 * Jpow(ridge8_71085, 3.0))) + (((0.3 * r22_71086) * r22_71086) * ridge8_71085)) + ((0.13 * r32_71087) * r22_71086)))));
}
// mopane 73382
Value w11529(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154837[] = {Value(6.0), G.mopane_2388}; call(G.set6_2371, undefined, t154837, uint32_t(2)); });
}
// gate 74557
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K_72125 = c[0]; Value i_72126 = c[1]; Value T5_72127 = c[2]; 
if (!truthy(({ const Value t156787[] = {K_72125, i_72126, Value((-14.0)), Value(14.0)}; call(G.wide2_2436, undefined, t156787, uint32_t(4)); }))) {
return undefined;
}
Value P15_72128 = ({ const Value t156788[] = {K_72125, i_72126, T5_72127}; call(G.at6_2435, undefined, t156788, uint32_t(3)); }); Value w_72129 = ({ const Value t156789 = T5_72127; ({ const Value t156790[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t156789, NM(269), SITE(105684), t156790, uint32_t(1)); }); });
(void)({ const Value t156791[] = {K_72125, P15_72128, get(T5_72127, NM(269), SITE(105685)), get(i_72126, NM(136), SITE(105686)), made(SHAPE(1810), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t156792[] = {K_72125}; call(G.lampOn2_2433, undefined, t156792, uint32_t(1)); })})}; call(G.tinhouse_6705, undefined, t156791, uint32_t(5)); });
(void)({ const Value t156793 = P15_72128; ({ const Value t156794[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t156795 = T5_72127; ({ const Value t156796[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t156795, NM(269), SITE(105687), t156796, uint32_t(1)); }); })}; invoke(t156793, NM(112), SITE(105688), t156794, uint32_t(5)); }); });
(void)({ const Value t156797 = P15_72128; ({ const Value t156798[] = {TX(8143), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t156799 = K_72125; ({ const Value t156800[] = {G.WHITE11_2403, Value(0.9)}; invoke(t156799, NM(262), SITE(105689), t156800, uint32_t(2)); }); })}; invoke(t156797, NM(39), SITE(105690), t156798, uint32_t(5)); }); });
for (Walk t156801(listed({Value(0.0), Value(7.0)})); t156801.next();) { Value a2_72130 = t156801.now();
{
(void)({ const Value t156802 = P15_72128; ({ const Value t156803[] = {Value((num(a2_72130) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_72129}; invoke(t156802, NM(112), SITE(105691), t156803, uint32_t(5)); }); });
(void)({ const Value t156804 = P15_72128; ({ const Value t156805[] = {Value((num(a2_72130) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t156806 = T5_72127; ({ const Value t156807[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t156806, NM(269), SITE(105692), t156807, uint32_t(1)); }); })}; invoke(t156804, NM(112), SITE(105693), t156805, uint32_t(5)); }); });
}
}
(void)({ const Value t156808 = P15_72128; ({ const Value t156809[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_72129, Value(Jmax(1.6, (0.14 * num(get(P15_72128, NM(264), SITE(105694))))))}; invoke(t156808, NM(275), SITE(105695), t156809, uint32_t(3)); }); });
(void)({ const Value t156810 = P15_72128; ({ const Value t156811[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t156812 = T5_72127; ({ const Value t156813[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t156812, NM(269), SITE(105696), t156813, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P15_72128, NM(264), SITE(105697))))))}; invoke(t156810, NM(275), SITE(105698), t156811, uint32_t(3)); }); });
(void)({ const Value t156814 = K_72125; ({ const Value t156815[] = {Value((num(get(i_72126, NM(78), SITE(105699))) - 2.0)), Value((num(get(i_72126, NM(138), SITE(105700))) - 0.6)), ({ Obj* t156816 = object(6); copyInto(t156816, ({ const Value t156817 = K_72125; ({ const Value t156818[] = {Value(Jmod(num(get(i_72126, NM(136), SITE(105701))), 61.0))}; invoke(t156817, NM(378), SITE(105702), t156818, uint32_t(1)); }); })); t156816->put(NM(91), TX(8144)); t156816->put(NM(97), TX(8145)); t156816->put(NM(103), Value(1.0)); t156816->put(NM(104), TX(8145)); t156816->put(NM(143), ((std::fabs(({ Value t156819 = get(i_72126, NM(78), SITE(105703)); (num(t156819) - num(get(K_72125, NM(78), SITE(105704)))); })) < 60.0) ? TX(1063) : TX(70))); Value{t156816}; })}; invoke(t156814, NM(156), SITE(105705), t156815, uint32_t(3)); }); });
(void)({ const Value t156820 = K_72125; ({ const Value t156821[] = {Value((num(get(i_72126, NM(78), SITE(105706))) - 7.0)), Value((num(get(i_72126, NM(138), SITE(105707))) - 0.6)), ({ Obj* t156822 = object(3); copyInto(t156822, ({ const Value t156823 = K_72125; ({ const Value t156824[] = {Value(Jmod(num(get(i_72126, NM(136), SITE(105708))), 59.0))}; invoke(t156823, NM(378), SITE(105709), t156824, uint32_t(1)); }); })); t156822->put(NM(143), TX(969)); t156822->put(NM(581), TX(1033)); Value{t156822}; })}; invoke(t156820, NM(156), SITE(105710), t156821, uint32_t(3)); }); });
return undefined;
}
// function 75772
Value w11797(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72643 = c.fn->held_()[0];   
{ double e_72646 = 0.0;
for (; (e_72646 < 5.0); (e_72646 = (e_72646 + 1.0))) {
(void)({ double t158425 = ((-1.5) + (e_72646 * 0.74)); double t158426 = (0.34 + (0.16 * num(({ const Value t158421 = S37_72643; ({ const Value t158422[] = {Value((20.0 + e_72646))}; invoke(t158421, NM(157), SITE(106761), t158422, uint32_t(1)); }); })))); Value t158427 = ({ Value t158424 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2464, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t158424, Jmod(double(i32(num(({ double t158423 = e_72646; add(Value(t158423), get(S37_72643, NM(140), SITE(106762))); }))) & i32(7.0)), 5.0)); }); f2815(S37_72643, t158425, 0.08, 0.68, t158426, t158427, 4.0, (e_72646 * 7.0)); });
} }
(void)({ const Value t158428 = get(S37_72643, NM(1029), SITE(106763)); ({ const Value t158429[] = {add(get(S37_72643, NM(113), SITE(106764)), Value(0.2)), add(get(S37_72643, NM(138), SITE(106765)), Value(0.3)), ({ Obj* t158430 = object(6); copyInto(t158430, ({ const Value t158431 = get(S37_72643, NM(1029), SITE(106766)); ({ const Value t158432[] = {Value(double(i32(num(get(S37_72643, NM(140), SITE(106767)))) & i32(1023.0)))}; invoke(t158431, NM(378), SITE(106768), t158432, uint32_t(1)); }); })); t158430->put(NM(143), TX(969)); t158430->put(NM(581), TX(1033)); t158430->put(NM(144), Value(1.0)); t158430->put(NM(103), Value(2.0)); t158430->put(NM(104), TX(844)); Value{t158430}; })}; invoke(t158428, NM(156), SITE(106769), t158429, uint32_t(3)); }); });
return undefined;
}
// nets 77634
Value w11959(const Call& c) { Globals& G = *now_; (void)c;     Value K_73447 = c[0]; Value i_73448 = c[1]; Value T5_73449 = c[2]; 
const Value t160487 = T5_73449; needObject(t160487); Value r_73450 = get(t160487, NM(157), SITE(107959)); Value lev_73451 = ({ const Value t160494 = ({ Value t160489; t160489 = ({ const Value t160493 = get(({ Value t160492 = get(K_73447, NM(399), SITE(107960)); element(t160492, get(({ const Value t160490 = get(K_73447, NM(149), SITE(107961)); ({ const Value t160491[] = {get(i_73448, NM(78), SITE(107962)), Value(12.0)}; invoke(t160490, NM(54), SITE(107963), t160491, uint32_t(2)); }); }), NM(403), SITE(107964))); }), NM(447), SITE(107965)); if (t160493.none()) goto L160488; get(t160493, NM(448), SITE(107966)); }); L160488: t160489; }); !t160494.none() ? t160494 : Value(0.0); }); Value y_73452 = ({ const Value t160495 = K_73447; ({ const Value t160496[] = {lev_73451, get(i_73448, NM(138), SITE(107967))}; invoke(t160495, NM(323), SITE(107968), t160496, uint32_t(2)); }); }); const Value t160497 = K_73447; needObject(t160497); Value c2_73453 = get(t160497, NM(159), SITE(107969)); Value css12_73454 = get(t160497, NM(262), SITE(107970)); Value L3_73455 = get(t160497, NM(191), SITE(107971));
{ double j_73456 = 0.0;
for (; (j_73456 < 2.0); (j_73456 = (j_73456 + 1.0))) {
{
Value P15_73457 = ({ const Value t160499[] = {K_73447, ({ Value t160501 = get(T5_73449, NM(113), SITE(107972)); add(t160501, Value(({ double t160500 = (j_73456 * 26.0); (t160500 * num(get(T5_73449, NM(264), SITE(107973)))); }))); }), y_73452, get(T5_73449, NM(264), SITE(107974)), get(T5_73449, NM(49), SITE(107975)), Value((truthy(j_73456) ? (-1.0) : 1.0))}; call(G.pen5_2492, undefined, t160499, uint32_t(6)); }); double lift6_73458 = (0.5 + (0.5 * std::sin(({ double t160504 = ({ double t160503 = (num(get(K_73447, NM(153), SITE(107976))) * 0.13); (t160503 + (num(({ const Value t160502[] = {Value(1.0)}; call(r_73450, undefined, t160502, uint32_t(1)); })) * 6.0)); }); (t160504 + (j_73456 * 2.0)); })))); double h4_73459 = (0.4 + (5.4 * num(({ const Value t160505[] = {Value(lift6_73458), Value(0.2), Value(0.8)}; call(G.ease_258, undefined, t160505, uint32_t(3)); })))); Value wood4_73460 = ({ const Value t160506 = T5_73449; ({ const Value t160507[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t160506, NM(269), SITE(107977), t160507, uint32_t(1)); }); });
(void)({ const double t160508 = 0.9; set(c2_73453, NM(182), Value(t160508), SITE(107978)); t160508; });
(void)({ const Value t160509 = P15_73457; ({ const Value t160510[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_73459 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_73460, Value(Jmax(1.1, (0.2 * num(get(T5_73449, NM(264), SITE(107979))))))}; invoke(t160509, NM(275), SITE(107980), t160510, uint32_t(3)); }); });
(void)({ const Value t160511 = P15_73457; ({ const Value t160512[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_73460}; invoke(t160511, NM(112), SITE(107981), t160512, uint32_t(5)); }); });
(void)({ const Value t160513 = P15_73457; ({ const Value t160514[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t160515 = T5_73449; ({ const Value t160516[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t160515, NM(269), SITE(107982), t160516, uint32_t(1)); }); })}; invoke(t160513, NM(274), SITE(107983), t160514, uint32_t(2)); }); });
(void)({ const Value t160517 = P15_73457; ({ const Value t160518[] = {listed({listed({Value((-6.4)), Value((h4_73459 + 1.0))}), listed({Value((-4.0)), Value((h4_73459 + 5.4)), Value(0.0), Value((h4_73459 + 6.0))}), listed({Value(4.0), Value((h4_73459 + 5.4)), Value(6.4), Value((h4_73459 + 1.0))})}), null, wood4_73460}; invoke(t160517, NM(512), SITE(107984), t160518, uint32_t(3)); }); });
(void)({ const Value t160519 = P15_73457; ({ const Value t160520[] = {listed({listed({Value((-4.0)), Value((h4_73459 + 1.6))}), listed({Value((-2.0)), Value((h4_73459 + 5.0)), Value(0.0), Value((h4_73459 + 6.0))}), listed({Value(2.0), Value((h4_73459 + 5.0)), Value(4.0), Value((h4_73459 + 1.6))})}), null, wood4_73460}; invoke(t160519, NM(512), SITE(107985), t160520, uint32_t(3)); }); });
(void)({ const Value t160521 = P15_73457; ({ const Value t160522[] = {listed({listed({Value((-6.4)), Value((h4_73459 + 1.0))}), listed({Value(0.0), Value((h4_73459 - 2.4)), Value(6.4), Value((h4_73459 + 1.0))}), listed({Value(0.0), Value((h4_73459 + 0.4)), Value((-6.4)), Value((h4_73459 + 1.0))})}), ({ const Value t160523[] = {({ const Value t160524 = K_73447; ({ const Value t160525[] = {get(L3_73455, NM(302), SITE(107986)), get(L3_73455, NM(49), SITE(107987)), Value(0.3)}; invoke(t160524, NM(263), SITE(107988), t160525, uint32_t(3)); }); }), Value(0.28)}; call(css12_73454, undefined, t160523, uint32_t(2)); })}; invoke(t160521, NM(512), SITE(107989), t160522, uint32_t(2)); }); });
if (less(get(T5_73449, NM(264), SITE(107990)), Value(1.6), 1)) {
{
Value l_73461 = Value(array());
{ double e_73462 = 1.0;
for (; (e_73462 < 8.0); (e_73462 = (e_73462 + 1.0))) {
(void)({ const Value t160527 = l_73461; ({ const Value t160528[] = {listed({listed({Value(((-6.4) + (e_73462 * 1.6))), Value(((h4_73459 + 0.8) - (std::sin(((e_73462 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_73462 * 1.6))), Value(((h4_73459 + 1.0) - (std::sin(((e_73462 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t160527, NM(2), SITE(107991), t160528, uint32_t(1)); }); });
} }
(void)({ const Value t160529 = P15_73457; ({ const Value t160530[] = {l_73461, ({ const Value t160531[] = {get(K_73447, NM(49), SITE(107992)), Value(0.3)}; call(css12_73454, undefined, t160531, uint32_t(2)); }), Value(0.6)}; invoke(t160529, NM(275), SITE(107993), t160530, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// monkeys 78377
Value w12016(const Call& c) { Globals& G = *now_; (void)c;     Value K_74020 = c[0]; Value q2_74021 = c[1]; Value T5_74022 = c[2]; 
double n3_74023 = (3.0 + double(i32((num(({ const Value t162192 = T5_74022; ({ const Value t162193[] = {Value(1.0)}; invoke(t162192, NM(157), SITE(109129), t162193, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_74024 = 0.0;
for (; (j_74024 < n3_74023); (j_74024 = (j_74024 + 1.0))) {
{
bool go4_74025 = less(({ const Value t162195 = T5_74022; ({ const Value t162196[] = {Value((3.0 + j_74024))}; invoke(t162195, NM(157), SITE(109130), t162196, uint32_t(1)); }); }), Value(0.35), 0); double u_74026 = ({ double t162197 = (num(get(K_74020, NM(153), SITE(109131))) * 0.3); (t162197 + (j_74024 * 2.0)); }); Value X_74027 = add(({ Value t162198 = get(q2_74021, NM(78), SITE(109132)); add(t162198, Value(((j_74024 - (n3_74023 / 2.0)) * 1.5))); }), Value((go4_74025 ? (std::sin(u_74026) * 3.0) : 0.0)));
(void)({ const Value t162199 = K_74020; ({ const Value t162200[] = {(go4_74025 ? TX(1141) : TX(675)), X_74027, get(q2_74021, NM(138), SITE(109133)), made(SHAPE(1840), {Value((go4_74025 ? ((std::cos(u_74026) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_74024) & i32(1.0))) ? (-1.0) : 1.0))), (go4_74025 ? Value(((((std::sin(u_74026) * 3.0) * ((std::cos(u_74026) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t162202 = (num(({ const Value t162201 = get(q2_74021, NM(140), SITE(109134)); truthy(t162201) ? t162201 : Value(1.0); })) * 7.0); (t162202 + j_74024); })), (go4_74025 ? Value(0.0) : ({ const Value t162203[] = {Value(std::sin(({ double t162204 = (num(get(K_74020, NM(153), SITE(109135))) * 0.17); (t162204 + (j_74024 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_258, undefined, t162203, uint32_t(3)); })), ({ Value t162205 = listed({TX(8219), TX(8220), TX(8221)}); element(t162205, Jmod(j_74024, 3.0)); }), TX(8222), Value(({ double t162206 = (num(get(K_74020, NM(153), SITE(109136))) * 1.5); (t162206 + j_74024); }))})}; invoke(t162199, NM(986), SITE(109137), t162200, uint32_t(4)); }); });
}
} }
(void)({ const Value t162208 = ({ const Value t162207[] = {K_74020, get(T5_74022, NM(7), SITE(109138)), get(T5_74022, NM(8), SITE(109139)), get(T5_74022, NM(264), SITE(109140)), get(T5_74022, NM(268), SITE(109141))}; call(G.pen5_2492, undefined, t162207, uint32_t(5)); }); ({ const Value t162209[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t162210 = T5_74022; ({ const Value t162211[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t162210, NM(181), SITE(109142), t162211, uint32_t(1)); }); })}; invoke(t162208, NM(274), SITE(109143), t162209, uint32_t(2)); }); });
return undefined;
}
// tentsouk 81538
Value w12217(const Call& c) { Globals& G = *now_; (void)c;     Value K_75482 = c[0]; Value i_75483 = c[1]; Value T5_75484 = c[2]; 
const Value t166298 = T5_75484; needObject(t166298); Value r_75485 = get(t166298, NM(157), SITE(111585)); Value P15_75486 = ({ const Value t166299[] = {K_75482, T5_75484}; call(G.P02_2606, undefined, t166299, uint32_t(2)); });
{ double y_75487 = 1.0;
for (; (y_75487 >= 0.0); (y_75487 = (y_75487 - 1.0))) {
{ double e_75488 = 0.0;
for (; (e_75488 < 8.0); (e_75488 = (e_75488 + 1.0))) {
{
double a2_75489 = ({ double t166302 = ((-30.0) + (e_75488 * 7.6)); (t166302 + (y_75487 * 3.0)); }); double b_75490 = (y_75487 * 1.4); Value q2_75491 = ({ Value t166305 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t166305, Jmod(num(({ double t166304 = ({ double t166303 = (e_75488 * 3.0); (t166303 + y_75487); }); add(Value(t166304), get(i_75483, NM(136), SITE(111586))); })), 4.0)); });
(void)({ const Value t166306 = P15_75486; ({ const Value t166307[] = {listed({listed({Value(a2_75489), Value((b_75490 + 1.6))}), listed({Value((a2_75489 + 1.4)), Value((b_75490 + 2.0)), Value((a2_75489 + 2.8)), Value((b_75490 + 3.2))}), listed({Value((a2_75489 + 4.2)), Value((b_75490 + 2.0)), Value((a2_75489 + 5.6)), Value((b_75490 + 1.6))})}), ({ const Value t166308 = T5_75484; ({ const Value t166309[] = {q2_75491}; invoke(t166308, NM(269), SITE(111587), t166309, uint32_t(1)); }); })}; invoke(t166306, NM(512), SITE(111588), t166307, uint32_t(2)); }); });
(void)({ const Value t166310 = P15_75486; ({ const Value t166311[] = {listed({listed({listed({Value(a2_75489), Value((b_75490 + 1.6))}), listed({Value((a2_75489 - 0.5)), Value(b_75490)})}), listed({listed({Value((a2_75489 + 5.6)), Value((b_75490 + 1.6))}), listed({Value((a2_75489 + 6.1)), Value(b_75490)})}), listed({listed({Value((a2_75489 + 2.8)), Value(b_75490)}), listed({Value((a2_75489 + 2.8)), Value((b_75490 + 3.0))})})}), ({ const Value t166312 = T5_75484; ({ const Value t166313[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t166312, NM(269), SITE(111589), t166313, uint32_t(1)); }); }), Value(0.9)}; invoke(t166310, NM(275), SITE(111590), t166311, uint32_t(3)); }); });
if (!truthy(y_75487)) {
{ double k_75492 = 0.0;
for (; (k_75492 < 6.0); (k_75492 = (k_75492 + 1.0))) {
(void)({ const Value t166315 = P15_75486; ({ const Value t166316[] = {Value(((a2_75489 + 0.6) + (k_75492 * 0.8))), Value(0.26), Value(0.3), ({ const Value t166317 = T5_75484; ({ const Value t166318[] = {({ Value t166320 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t166320, Jmod(({ double t166319 = e_75488; (t166319 + double(i32(k_75492) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t166317, NM(269), SITE(111591), t166318, uint32_t(1)); }); }), Value(less(get(T5_75484, NM(264), SITE(111592)), Value(3.0), 1))}; invoke(t166315, NM(261), SITE(111593), t166316, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t166321[] = {K_75482, ({ const Value t166322[] = {K_75482, get(i_75483, NM(136), SITE(111594))}; call(G.day10_2398, undefined, t166322, uint32_t(2)); }), Value(function(w12218, "", 0, {K_75482, i_75483}, 2))}; call(G.show_2400, undefined, t166321, uint32_t(3)); });
(void)({ r_75485; undefined; });
return undefined;
}
// species 82407
Value w12316(const Call& c) { (void)c;     Value r_76072 = c[0]; 
return (less(r_76072, Value(0.22), 0) ? listed({TX(2060), Value(5.0), Value(11.0)}) : (less(r_76072, Value(0.4), 0) ? listed({TX(2120), Value(2.0), Value(4.6)}) : (less(r_76072, Value(0.92), 0) ? listed({TX(257), Value(0.5), Value(1.2)}) : listed({TX(1901), Value(0.7), Value(1.6)}))));
}
// snowline 83111
Value w12339(const Call& c) { Globals& G = *now_; (void)c;     Value d_76097 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t167859[] = {Value(std::fabs((Jmod(num(add(d_76097, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_258, undefined, t167859, uint32_t(3)); })))));
}
// snowline 83357
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value d_76104 = c[0]; 
return Value(((less(d_76104, Value(150.0), 1) && less(d_76104, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t167861[] = {Value(std::fabs((num(d_76104) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_258, undefined, t167861, uint32_t(3)); })))) : 9000.0));
}
// function 83554
Value w12364(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76150 = c.fn->held_()[0]; const Value K_76153 = c.fn->held_()[1];   
{ double e_76154 = 0.0;
for (; (e_76154 < 5.0); (e_76154 = (e_76154 + 1.0))) {
{
double x_76155 = ((-1.55) + (e_76154 * 0.7));
(void)f2817(S37_76150, x_76155, 0.04, 0.64, 0.16, undefined);
(void)({ double t168011 = (0.24 + (0.14 * num(({ const Value t168007 = S37_76150; ({ const Value t168008[] = {Value((20.0 + e_76154))}; invoke(t168007, NM(157), SITE(112601), t168008, uint32_t(1)); }); })))); Value t168012 = ({ Value t168010 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t168010, Jmod(double(i32(num(({ double t168009 = e_76154; add(Value(t168009), get(S37_76150, NM(140), SITE(112602))); }))) & i32(31.0)), 5.0)); }); f2815(S37_76150, x_76155, 0.18, 0.56, t168011, t168012, 5.0, (e_76154 * 7.0)); });
}
} }
(void)({ const Value t168013[] = {K_76153, add(get(S37_76150, NM(113), SITE(112603)), Value(2.2)), add(get(S37_76150, NM(138), SITE(112604)), Value(0.2)), Value(double(i32(num(get(S37_76150, NM(140), SITE(112605)))) & i32(4095.0))), made(SHAPE(1343), {Value((-1.0)), TX(969)})}; call(G.farmer_2541, undefined, t168013, uint32_t(5)); });
return undefined;
}
// sabal 85020
Value w12501(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169015[] = {Value(6.0), ({ const Value t169016[] = {G.sabal_2746}; call(G.mid3_2521, undefined, t169016, uint32_t(1)); })}; call(G.set7_2500, undefined, t169015, uint32_t(2)); });
}
// function 86090
Value w12576(const Call& c) { (void)c;   const Value time_77157 = c.fn->held_()[0]; const double R4_77165 = num(c.fn->held_()[1]);  Value __77175 = c[0]; Value e_77176 = c[1]; 
double a2_77177 = ({ double t170868 = ((num(e_77176) / 8.0) * M_PI); (t170868 + (num(time_77157) * 0.06)); });
return listed({listed({Value((50.0 - (R4_77165 * std::cos(a2_77177)))), Value((27.0 - (R4_77165 * std::sin(a2_77177))))}), listed({Value((50.0 + (R4_77165 * std::cos(a2_77177)))), Value((27.0 + (R4_77165 * std::sin(a2_77177))))})});
}
// pickers 86761
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value K_77679 = c[0]; Value q2_77680 = c[1]; Value T5_77681 = c[2]; 
Value P15_77682 = ({ const Value t172257[] = {K_77679, T5_77681}; call(G.small6_2738, undefined, t172257, uint32_t(2)); }); Value f3_77683 = get(T5_77681, NM(181), SITE(115145));
(void)({ const Value t172258 = P15_77682; ({ const Value t172259[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t172260[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_77683, undefined, t172260, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P15_77682, NM(264), SITE(115146))))))}; invoke(t172258, NM(275), SITE(115147), t172259, uint32_t(3)); }); });
(void)({ const Value t172261 = P15_77682; ({ const Value t172262[] = {({ const Value t172263[] = {get(q2_77680, NM(140), SITE(115148)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_2506, undefined, t172263, uint32_t(7)); }), ({ const Value t172264[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_77683, undefined, t172264, uint32_t(1)); })}; invoke(t172261, NM(274), SITE(115149), t172262, uint32_t(2)); }); });
{ double e_77684 = 0.0;
for (; (e_77684 < 11.0); (e_77684 = (e_77684 + 1.0))) {
(void)({ const Value t172266 = P15_77682; ({ const Value t172267[] = {Value((1.4 + ({ double t172268 = (1.5 * std::cos((e_77684 * 2.4))); (t172268 * std::sqrt(((e_77684 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t172269 = (1.35 * std::sin((e_77684 * 2.4))); (t172269 * std::sqrt(((e_77684 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t172270[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_77683, undefined, t172270, uint32_t(1)); }), Value(false)}; invoke(t172266, NM(261), SITE(115150), t172267, uint32_t(5)); }); });
} }
(void)({ const Value t172271 = P15_77682; ({ const Value t172272[] = {({ Arr* t172273 = array(3); t172273->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t172273->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t172273, ({ const Value t172274 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t172275[] = {Value(function(w12646, "", 1, {}, 2))}; invoke(t172274, NM(16), SITE(115151), t172275, uint32_t(1)); }); })); Value{t172273}; }), ({ const Value t172276[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_77683, undefined, t172276, uint32_t(1)); }), Value(1.3)}; invoke(t172271, NM(275), SITE(115152), t172272, uint32_t(3)); }); });
(void)({ const Value t172277 = K_77679; ({ const Value t172278[] = {Value((num(get(q2_77680, NM(78), SITE(115153))) - 2.0)), get(q2_77680, NM(138), SITE(115154)), ({ Obj* t172279 = object(7); copyInto(t172279, ({ const Value t172280 = K_77679; ({ const Value t172281[] = {get(q2_77680, NM(140), SITE(115155))}; invoke(t172280, NM(378), SITE(115156), t172281, uint32_t(1)); }); })); t172279->put(NM(103), Value(2.0)); t172279->put(NM(104), TX(8156)); t172279->put(NM(143), TX(719)); t172279->put(NM(153), get(K_77679, NM(153), SITE(115157))); t172279->put(NM(58), TX(81)); t172279->put(NM(168), TX(8156)); Value{t172279}; })}; invoke(t172277, NM(156), SITE(115158), t172278, uint32_t(3)); }); });
(void)({ const Value t172282 = K_77679; ({ const Value t172283[] = {add(get(q2_77680, NM(78), SITE(115159)), Value(3.4)), get(q2_77680, NM(138), SITE(115160)), ({ Obj* t172284 = object(3); copyInto(t172284, ({ const Value t172285 = K_77679; ({ const Value t172286[] = {add(get(q2_77680, NM(140), SITE(115161)), Value(2.0))}; invoke(t172285, NM(378), SITE(115162), t172286, uint32_t(1)); }); })); t172284->put(NM(103), Value(2.0)); t172284->put(NM(104), TX(8156)); Value{t172284}; })}; invoke(t172282, NM(156), SITE(115163), t172283, uint32_t(3)); }); });
{ double j_77686 = 0.0;
for (; (j_77686 < 3.0); (j_77686 = (j_77686 + 1.0))) {
{
(void)({ const Value t172288 = P15_77682; ({ const Value t172289[] = {Value((4.4 + (j_77686 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t172290[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_77683, undefined, t172290, uint32_t(1)); })}; invoke(t172288, NM(112), SITE(115164), t172289, uint32_t(5)); }); });
{ double e_77687 = 0.0;
for (; (e_77687 < 5.0); (e_77687 = (e_77687 + 1.0))) {
(void)({ const Value t172292 = P15_77682; ({ const Value t172293[] = {Value(({ double t172294 = (4.55 + (j_77686 * 1.3)); (t172294 + (e_77687 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t172295[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_77683, undefined, t172295, uint32_t(1)); }), Value(false)}; invoke(t172292, NM(261), SITE(115165), t172293, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// glass 87271
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value K_77841 = c[0]; Value h4_77842 = c[1]; 
return ({ const Value t172756 = K_77841; ({ const Value t172757[] = {({ const Value t172758 = K_77841; ({ const Value t172759[] = {({ const Value t172760 = get(K_77841, NM(191), SITE(115506)); ({ const Value t172761[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t172760, NM(296), SITE(115507), t172761, uint32_t(1)); }); }), G.WARM18_2794, Value(({ double t172762 = (0.75 * num(get(get(K_77841, NM(191), SITE(115508)), NM(223), SITE(115509)))); (t172762 * (less(h4_77842, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t172758, NM(263), SITE(115510), t172759, uint32_t(3)); }); })}; invoke(t172756, NM(262), SITE(115511), t172757, uint32_t(1)); }); });
}
// x 89120
double f12823(double u_78848, double a2_78842, double d_78845) { 
return (a2_78842 + (u_78848 * d_78845));
}
// peanuts 89356
Value w12849(const Call& c) { Globals& G = *now_; (void)c;     Value K_79024 = c[0]; Value q2_79025 = c[1]; Value T5_79026 = c[2]; 
Value P15_79027 = ({ const Value t176345[] = {K_79024, T5_79026}; call(G.S0_2843, undefined, t176345, uint32_t(2)); }); Value f3_79028 = get(T5_79026, NM(181), SITE(117399));
(void)({ const Value t176346 = T5_79026; ({ const Value t176347[] = {get(T5_79026, NM(7), SITE(117400)), get(T5_79026, NM(8), SITE(117401)), Value(2.0)}; invoke(t176346, NM(340), SITE(117402), t176347, uint32_t(3)); }); });
(void)({ const Value t176348 = P15_79027; ({ const Value t176349[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t176350[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_79028, undefined, t176350, uint32_t(1)); })}; invoke(t176348, NM(274), SITE(117403), t176349, uint32_t(2)); }); });
(void)({ const Value t176351 = P15_79027; ({ const Value t176352[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t176353[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_79028, undefined, t176353, uint32_t(1)); }), Value(1.2)}; invoke(t176351, NM(275), SITE(117404), t176352, uint32_t(3)); }); });
(void)({ const Value t176354 = P15_79027; ({ const Value t176355[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t176356[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_79028, undefined, t176356, uint32_t(1)); })}; invoke(t176354, NM(512), SITE(117405), t176355, uint32_t(2)); }); });
(void)({ const Value t176357 = P15_79027; ({ const Value t176358[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t176359[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_79028, undefined, t176359, uint32_t(1)); }), Value(1.4)}; invoke(t176357, NM(275), SITE(117406), t176358, uint32_t(3)); }); });
{ double e_79029 = 0.0;
for (; (e_79029 < 4.0); (e_79029 = (e_79029 + 1.0))) {
{
Value u_79030 = ({ Value t176361 = get(K_79024, NM(153), SITE(117407)); f61(t176361, 0.3, e_79029, Value(4.0), undefined); });
(void)({ Value t176370 = get(K_79024, NM(159), SITE(117408)); Value t176371 = ({ const Value t176362 = P15_79027; ({ const Value t176363[] = {Value((0.2 * std::sin(({ double t176364 = (e_79029 * 3.0); (t176364 + (num(u_79030) * 3.0)); }))))}; invoke(t176362, NM(113), SITE(117409), t176363, uint32_t(1)); }); }); Value t176372 = ({ const Value t176365 = P15_79027; ({ const Value t176366[] = {Value((1.15 + (num(u_79030) * 1.4)))}; invoke(t176365, NM(270), SITE(117410), t176366, uint32_t(1)); }); }); double t176373 = ({ double t176367 = (0.16 + (0.4 * num(u_79030))); (t176367 * num(get(T5_79026, NM(264), SITE(117411)))); }); Value t176374 = ({ const Value t176368 = K_79024; ({ const Value t176369[] = {get(get(K_79024, NM(191), SITE(117412)), NM(302), SITE(117413)), G.WHITE17_2793, Value(((0.6 * num(get(get(K_79024, NM(191), SITE(117414)), NM(292), SITE(117415)))) + 0.2))}; invoke(t176368, NM(263), SITE(117416), t176369, uint32_t(3)); }); }); double t176375 = (0.4 * (1.0 - num(u_79030))); f69(t176370, t176371, t176372, t176373, t176374, Value(t176375), Value(e_79029)); });
}
} }
(void)({ const Value t176376 = K_79024; ({ const Value t176377[] = {add(get(q2_79025, NM(78), SITE(117417)), Value(1.1)), get(q2_79025, NM(138), SITE(117418)), ({ Obj* t176378 = object(3); copyInto(t176378, ({ const Value t176379 = K_79024; ({ const Value t176380[] = {get(q2_79025, NM(140), SITE(117419))}; invoke(t176379, NM(378), SITE(117420), t176380, uint32_t(1)); }); })); t176378->put(NM(143), TX(719)); t176378->put(NM(144), Value((-1.0))); Value{t176378}; })}; invoke(t176376, NM(156), SITE(117421), t176377, uint32_t(3)); }); });
(void)({ const Value t176381 = P15_79027; ({ const Value t176382[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t176383[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_79028, undefined, t176383, uint32_t(1)); })}; invoke(t176381, NM(112), SITE(117422), t176382, uint32_t(5)); }); });
(void)({ const Value t176384 = P15_79027; ({ const Value t176385[] = {TX(8559), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t176386[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_79028, undefined, t176386, uint32_t(1)); })}; invoke(t176384, NM(39), SITE(117423), t176385, uint32_t(5)); }); });
(void)({ const Value t176387 = P15_79027; ({ const Value t176388[] = {TX(8560), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t176389[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_79028, undefined, t176389, uint32_t(1)); })}; invoke(t176387, NM(39), SITE(117424), t176388, uint32_t(5)); }); });
return undefined;
}
// r 89545
Value w12867(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_79091 = c.fn->held_()[0];  Value n3_79097 = c[0]; 
return ({ const Value t176499[] = {seed2_79091, n3_79097}; call(G.hash_259, undefined, t176499, uint32_t(2)); });
}
// function 89837
Value w12901(const Call& c) { (void)c;     Value q2_79214 = c[0]; 
return Value((!equal(element(q2_79214, 0.0), TX(8582)) && !equal(element(q2_79214, 0.0), TX(1124))));
}
// function 90317
Value w12931(const Call& c) { (void)c;     Value e_79244 = c[0]; 
return Value(less(get(e_79244, NM(223), SITE(117666)), Value(0.9), 0));
}
// clear2 90607
Value f12945(Value K_79260, Value q2_79261, Value memo2_79258) { 
Value key7_79262 = ({ double t176788 = (num(get(q2_79261, NM(78), SITE(117680))) * 1000.0); add(Value(t176788), get(q2_79261, NM(138), SITE(117681))); });
Value v_79263 = ({ const Value t176789 = memo2_79258; ({ const Value t176790[] = {key7_79262}; invoke(t176789, NM(196), SITE(117682), t176790, uint32_t(1)); }); });
if (({ Value t176791 = v_79263; equal(t176791, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_79258, NM(197), SITE(117683)), Value(400.0), 1)) {
(void)({ const Value t176792 = memo2_79258; invoke(t176792, NM(198), SITE(117684), nullptr, uint32_t(0)); });
}
Value eye4_79264 = add(({ const Value t176793 = get(K_79260, NM(149), SITE(117685)); ({ const Value t176794[] = {get(q2_79261, NM(78), SITE(117686))}; invoke(t176793, NM(42), SITE(117687), t176794, uint32_t(1)); }); }), Value(4.6)); double foot8_79266 = ({ double t176796 = f12946(get(q2_79261, NM(138), SITE(117688)), K_79260, q2_79261, eye4_79264); (t176796 + (0.35 / num(({ Value t176795 = get(q2_79261, NM(138), SITE(117689)); add(t176795, get(K_79260, NM(313), SITE(117690))); })))); });
(void)(v_79263 = Value(true));
{ double z_79268 = 54.0;
for (; truthy(({ const bool t176799 = ({ double t176798 = z_79268; (t176798 < (num(get(q2_79261, NM(138), SITE(117691))) - 1.0)); }); !t176799 ? Value(t176799) : v_79263; })); (void)(z_79268 = (z_79268 + 3.0))) {
if ((f12946(Value(z_79268), K_79260, q2_79261, eye4_79264) > foot8_79266)) {
(void)(v_79263 = Value(false));
}
} }
(void)({ const Value t176800 = memo2_79258; ({ const Value t176801[] = {key7_79262, v_79263}; invoke(t176800, NM(199), SITE(117692), t176801, uint32_t(2)); }); });
}
}
return v_79263;
}
// glass 90989
Value w12975(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79355 = c[0]; const Value t176928 = c[1]; needObject(t176928); Value put7_79356 = get(t176928, NM(476), SITE(117806)); Value r_79357 = get(t176928, NM(157), SITE(117807)); Value name_79358 = get(t176928, NM(65), SITE(117808)); Value fuel2_79359 = get(t176928, NM(467), SITE(117809)); Value seed2_79360 = get(t176928, NM(136), SITE(117810)); 
double R4_79361 = ({ Value t176932 = ({ const Value t176929[] = {Value((((num(get(c2_79355, NM(191), SITE(117811))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_255, undefined, t176929, uint32_t(3)); }); (num(t176932) * num(({ const Value t176930[] = {Value(0.7), Value(1.0), ({ const Value t176931[] = {seed2_79360, Value(7010.0), get(c2_79355, NM(50), SITE(117812))}; call(G.hash_259, undefined, t176931, uint32_t(3)); })}; call(G.mix3_256, undefined, t176930, uint32_t(3)); }))); }); double zc_79362 = (0.3 * R4_79361); double half5_79363 = std::sqrt(((R4_79361 * R4_79361) - Jpow((zc_79362 - 31.0), 2.0))); double cx_79364 = (num(get(c2_79355, NM(191), SITE(117813))) / 2.0);
(void)({ const Value t176933[] = {TX(61), Value(((cx_79364 - half5_79363) + 98.0)), made(SHAPE(1892), {TX(2), Value((num(add(add(get(c2_79355, NM(128), SITE(117814)), Value(cx_79364)), Value(half5_79363))) - 98.0)), Value(true)})}; call(put7_79356, undefined, t176933, uint32_t(3)); });
Value d_79365 = ({ const Value t176934[] = {TX(413), Value((cx_79364 - half5_79363)), made(SHAPE(1893), {Value((2.0 * half5_79363)), add(add(get(c2_79355, NM(128), SITE(117815)), Value(cx_79364)), Value(half5_79363)), add(get(c2_79355, NM(128), SITE(117816)), Value(cx_79364)), Value(zc_79362), Value(R4_79361), Value((0.36 * R4_79361)), Value(half5_79363), call(name_79358, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t176935[] = {seed2_79360, Value(7003.0), get(c2_79355, NM(50), SITE(117817))}; call(G.hash_259, undefined, t176935, uint32_t(3)); })))))})}; call(put7_79356, undefined, t176934, uint32_t(3)); });
(void)({ Value t176939 = ({ const Value t176936 = get(c2_79355, NM(466), SITE(117819)); ({ const Value t176937[] = {Value(function(w12976, "", 1, {}, 2))}; invoke(t176936, NM(380), SITE(117820), t176937, uint32_t(1)); }); }); ({ const Value t176938 = get(d_79365, NM(65), SITE(117818)); set(t176939, NM(65), t176938, SITE(117821)); t176938; }); });
(void)({ const Value t176940 = d_79365; set(c2_79355, NM(884), t176940, SITE(117822)); t176940; });
(void)({ const Value t176941 = f3141(d_79365, TX(1511)); set(d_79365, NM(3116), t176941, SITE(117823)); t176941; });
for (Walk t176942(listed({listed({Value(0.0), Value(((cx_79364 - half5_79363) - 1250.0))}), listed({Value(1.0), Value(((cx_79364 + half5_79363) + 1250.0))})})); t176942.next();) { const Value t176943 = listOf(t176942.now()); Value i_79367 = element(t176943, 0.0); Value x_79368 = element(t176943, 1.0);
if ((less(x_79368, Value(120.0), 1) && less(x_79368, Value((num(get(c2_79355, NM(191), SITE(117824))) - 60.0)), 0))) {
{
Value what_79369 = (truthy(i_79367) ? ({ Value t176945 = listed({TX(8632), TX(8633), TX(7676)}); element(t176945, double(i32((num(({ const Value t176944[] = {seed2_79360, Value(7015.0), get(c2_79355, NM(50), SITE(117825))}; call(G.hash_259, undefined, t176944, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(8634));
(void)({ const Value t176946[] = {TX(204), x_79368, made(SHAPE(55), {what_79369, Value((truthy(i_79367) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t176947[] = {seed2_79360, Value(7014.0), get(c2_79355, NM(50), SITE(117826))}; call(G.hash_259, undefined, t176947, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t176948[] = {seed2_79360, add(Value(7016.0), i_79367), get(c2_79355, NM(50), SITE(117827))}; call(G.hash_259, undefined, t176948, uint32_t(3)); }))))), TX(2)})}; call(put7_79356, undefined, t176946, uint32_t(3)); });
}
}
}
(void)({ const Value t176949[] = {Value((cx_79364 + ({ double t176951 = ((less(call(r_79357, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half5_79363); (t176951 * num(({ const Value t176950[] = {Value(0.34), Value(0.55), call(r_79357, undefined, nullptr, uint32_t(0))}; call(G.mix3_256, undefined, t176950, uint32_t(3)); }))); }))), TX(1511)}; call(fuel2_79359, undefined, t176949, uint32_t(2)); });
return d_79365;
}
// underAt 91014
Value w12979(const Call& c) { Globals& G = *now_; (void)c;     Value w_79378 = c[0]; Value s2_79379 = c[1]; 
Value t_79380 = get(({ const Value t176974[] = {w_79378, s2_79379}; call(G.chapter_2922, undefined, t176974, uint32_t(2)); }), NM(913), SITE(117848));
return (truthy(({ const Value t176976 = ({ const Value t176975 = t_79380; !truthy(t176975) ? t176975 : Value(less(s2_79379, get(t_79380, NM(78), SITE(117849)), 3)); }); !truthy(t176976) ? t176976 : Value(less(s2_79379, get(t_79380, NM(76), SITE(117850)), 2)); })) ? t_79380 : null);
}
// path 91116
Value w13000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79452 = c[0]; 
const Value t177080 = self; needObject(t177080); Value c2_79453 = get(t177080, NM(159), SITE(117921));
(void)({ const Value t177081 = c2_79453; invoke(t177081, NM(179), SITE(117922), nullptr, uint32_t(0)); });
for (Walk t177082(l_79452); t177082.next();) { Value p_79454 = t177082.now();
if (less(lengthOf(p_79454, SITE(117923)), Value(2.0), 1)) { (void)({ const Value t177083 = c2_79453; ({ const Value t177084[] = {element(p_79454, 0.0), element(p_79454, 1.0), element(p_79454, 2.0), element(p_79454, 3.0)}; invoke(t177083, NM(242), SITE(117924), t177084, uint32_t(4)); }); });
 } else { (void)({ const Value t177085 = c2_79453; ({ const Value t177086[] = {element(p_79454, 0.0), element(p_79454, 1.0)}; invoke(t177085, NM(185), SITE(117925), t177086, uint32_t(2)); }); });
 }
}
return undefined;
}
// r 91299
Value f13014(double i_79544, Value sd_79542) { Globals& G = *now_; 
return ({ const Value t177253[] = {sd_79542, Value(61.0), Value(i_79544)}; call(G.hash_259, undefined, t177253, uint32_t(3)); });
}
// lamp6 94348
Value w13222(const Call& c) { Globals& G = *now_; (void)c;     Value c2_80378 = c[0]; Value x_80379 = c[1]; Value y_80380 = c[2]; Value r_80381 = c[3]; Value col_80382 = c[4]; Value a2_80383 = c[5]; 
if (less(a2_80383, Value(0.004), 0)) {
return undefined;
}
Value g_80384 = ({ const Value t179001 = c2_80378; ({ const Value t179002[] = {x_80379, y_80380, Value(0.0), x_80379, y_80380, r_80381}; invoke(t179001, NM(44), SITE(118995), t179002, uint32_t(6)); }); });
(void)({ const Value t179003 = g_80384; ({ const Value t179004[] = {Value(0.0), ({ const Value t179005[] = {col_80382, a2_80383}; call(G.css2_1875, undefined, t179005, uint32_t(2)); })}; invoke(t179003, NM(45), SITE(118996), t179004, uint32_t(2)); }); });
(void)({ const Value t179006 = g_80384; ({ const Value t179007[] = {Value(0.35), ({ const Value t179008[] = {col_80382, Value((num(a2_80383) * 0.32))}; call(G.css2_1875, undefined, t179008, uint32_t(2)); })}; invoke(t179006, NM(45), SITE(118997), t179007, uint32_t(2)); }); });
(void)({ const Value t179009 = g_80384; ({ const Value t179010[] = {Value(1.0), ({ const Value t179011[] = {col_80382, Value(0.0)}; call(G.css2_1875, undefined, t179011, uint32_t(2)); })}; invoke(t179009, NM(45), SITE(118998), t179010, uint32_t(2)); }); });
(void)({ const Value t179012 = g_80384; set(c2_80378, NM(27), t179012, SITE(118999)); t179012; });
(void)({ const Value t179013 = c2_80378; ({ const Value t179014[] = {Value((num(x_80379) - num(r_80381))), Value((num(y_80380) - num(r_80381))), Value((2.0 * num(r_80381))), Value((2.0 * num(r_80381)))}; invoke(t179013, NM(46), SITE(119000), t179014, uint32_t(4)); }); });
return undefined;
}
// ribs 94567
Value w13232(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80407 = c[0]; Value col_80408 = c[1]; 
for (Walk t179053(listed({Value((-6.0)), Value(5.66)})); t179053.next();) { Value x_80409 = t179053.now();
{
(void)({ const Value t179054 = B13_80407; ({ const Value t179055[] = {x_80409, Value(0.0), Value(0.34), Value(G.H3_3066), col_80408, Value(0.3)}; invoke(t179054, NM(112), SITE(119029), t179055, uint32_t(6)); }); });
{ double y_80410 = 0.5;
for (; ({ double t179057 = y_80410; (t179057 < G.H3_3066); }); (void)(y_80410 = (y_80410 + 0.8))) {
(void)({ const Value t179058 = B13_80407; ({ const Value t179059[] = {add(x_80409, Value(0.17)), Value(y_80410), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t179058, NM(261), SITE(119030), t179059, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 95840
Value w13311(const Call& c) { (void)c;   const double v_80877 = num(c.fn->held_()[0]);  Value q2_80878 = c[0]; 
return Value((num(q2_80878) * v_80877));
}
// function 95849
Value w13312(const Call& c) { (void)c;     Value v_80880 = c[0]; 
return Value(Jmin(255.0, (num(v_80880) * 1.25)));
}
// who 96253
Value w13347(const Call& c) { (void)c;     Value K_81056 = c[0]; Value X_81057 = c[1]; Value z_81058 = c[2]; Value o_81059 = c[3]; 
(void)({ const Value t180899 = o_81059; Value t180898 = get(t180899, NM(50), SITE(120060)); if (t180898.none()) { t180898 = Value(Jround(num(X_81057))); set(t180899, NM(50), t180898, SITE(120061)); } t180898; });
double m3_81060 = ({ Value t180900 = get(K_81056, NM(201), SITE(120062)); (num(t180900) / num(add(z_81058, get(K_81056, NM(313), SITE(120063))))); }); Value x_81061 = ({ const Value t180901 = K_81056; ({ const Value t180902[] = {X_81057, z_81058}; invoke(t180901, NM(322), SITE(120064), t180902, uint32_t(2)); }); });
if ((less(x_81061, Value((num(get(get(K_81056, NM(112), SITE(120065)), NM(7), SITE(120066))) - 30.0)), 0) || less(x_81061, add(get(K_81056, NM(326), SITE(120067)), Value(30.0)), 1))) {
return undefined;
}
Value y_81062 = add(({ const Value t180903 = K_81056; ({ const Value t180904[] = {(less(z_81058, Value(52.0), 0) ? ({ const Value t180905 = get(K_81056, NM(149), SITE(120068)); ({ const Value t180906[] = {X_81057}; invoke(t180905, NM(42), SITE(120069), t180906, uint32_t(1)); }); }) : ({ const Value t180907 = get(K_81056, NM(79), SITE(120070)); ({ const Value t180908[] = {X_81057, z_81058}; invoke(t180907, NM(54), SITE(120071), t180908, uint32_t(2)); }); })), z_81058}; invoke(t180903, NM(323), SITE(120072), t180904, uint32_t(2)); }); }), Value(1.0)); const Value t180909 = K_81056; needObject(t180909); Value c2_81063 = get(t180909, NM(159), SITE(120073)); Value L3_81064 = get(t180909, NM(191), SITE(120074));
if (less(get(L3_81064, NM(291), SITE(120075)), Value(0.05), 1)) {
(void)({ Value t180911 = add(x_81061, Value(((num(({ const Value t180910 = get(o_81059, NM(679), SITE(120076)); truthy(t180910) ? t180910 : Value(0.0); })) * m3_81060) * 0.3))); Value t180912 = Value(function(w13348, "", 1, {K_81056}, 2)); f74(c2_81063, t180911, y_81062, (0.42 * m3_81060), Value(Jmax(1.0, (0.06 * m3_81060))), t180912, (0.4 * num(get(L3_81064, NM(291), SITE(120077))))); });
}
(void)f3466(K_81056, x_81061, y_81062, m3_81060, o_81059);
return undefined;
}
// halo4 97581
Value w13461(const Call& c) { Globals& G = *now_; (void)c;     Value K_81610 = c[0]; Value P15_81611 = c[1]; Value a2_81612 = c[2]; Value b_81613 = c[3]; Value w_81614 = c[4]; Value h4_81615 = c[5]; Value q2_81616 = c[6]; Value al_81617 = c[7]; 
double n3_81618 = (num(({ const Value t182190[] = {K_81610}; call(G.eve3_3224, undefined, t182190, uint32_t(1)); })) * num(al_81617));
if ((n3_81618 < 0.03)) {
return undefined;
}
const Value t182191 = K_81610; needObject(t182191); Value c2_81619 = get(t182191, NM(159), SITE(120823)); double r_81620 = (Jmax(num(w_81614), num(h4_81615)) * num(get(P15_81611, NM(264), SITE(120824))));
if ((r_81620 < 7.0)) {
return undefined;
}
(void)({ const Value t182192 = c2_81619; invoke(t182192, NM(35), SITE(120825), nullptr, uint32_t(0)); });
(void)({ const Value t182193 = c2_81619; ({ const Value t182194[] = {({ const Value t182195 = P15_81611; ({ const Value t182196[] = {add(a2_81612, Value((num(w_81614) / 2.0)))}; invoke(t182195, NM(113), SITE(120826), t182196, uint32_t(1)); }); }), ({ const Value t182197 = P15_81611; ({ const Value t182198[] = {add(b_81613, Value((num(h4_81615) / 2.0)))}; invoke(t182197, NM(270), SITE(120827), t182198, uint32_t(1)); }); })}; invoke(t182193, NM(200), SITE(120828), t182194, uint32_t(2)); }); });
(void)({ const Value t182199 = c2_81619; ({ const Value t182200[] = {Value((less(w_81614, h4_81615, 3) ? 1.0 : Jmax(0.35, ((num(w_81614) / num(h4_81615)) * 1.6)))), Value((less(w_81614, h4_81615, 3) ? Jmax(0.35, ((num(h4_81615) / num(w_81614)) * 1.6)) : 1.0))}; invoke(t182199, NM(175), SITE(120829), t182200, uint32_t(2)); }); });
(void)({ const Value t182201[] = {K_81610, Value((r_81620 * 0.85)), q2_81616, Value(n3_81618)}; call(G.soft6_3228, undefined, t182201, uint32_t(4)); });
(void)({ const Value t182202 = c2_81619; invoke(t182202, NM(40), SITE(120830), nullptr, uint32_t(0)); });
return undefined;
}
// function 99063
Value w13559(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82181 = c.fn->held_()[0]; const Value P15_82182 = c.fn->held_()[1]; const Value G17_82185 = c.fn->held_()[2]; const double n3_82188 = num(c.fn->held_()[3]); const Value X_82186 = c.fn->held_()[4];   
return ({ const Value t183128[] = {K_82181, P15_82182, Value((num(G17_82185) * 0.5)), Value((num(G17_82185) * 0.5)), Value((n3_82188 + 1.0)), X_82186}; call(G.townhouse2_3309, undefined, t183128, uint32_t(6)); });
}
// trawlers 101152
Value w13649(const Call& c) { Globals& G = *now_; (void)c;     Value K_82839 = c[0]; Value i_82840 = c[1]; Value T5_82841 = c[2]; 
{ double e_82842 = 0.0;
for (; (e_82842 < 3.0); (e_82842 = (e_82842 + 1.0))) {
{
const Value t184812 = listOf((truthy(get(K_82839, NM(552), SITE(122111))) ? listed({Value(((e_82842 * 46.0) - 46.0)), Value(((-60.0) * e_82842)), Value((truthy(double(i32(e_82842) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t184807[] = {({ Value t184811 = ({ Value t184808 = get(K_82839, NM(153), SITE(122109)); add(t184808, Value((260.0 * e_82842))); }); add(t184811, Value((300.0 * num(({ const Value t184809 = T5_82841; ({ const Value t184810[] = {Value(e_82842)}; invoke(t184809, NM(157), SITE(122110), t184810, uint32_t(1)); }); }))))); }), Value((3.0 + e_82842)), Value(600.0), Value(60.0)}; call(G.lap_2290, undefined, t184807, uint32_t(4)); }))); Value u_82843 = element(t184812, 0.0); Value off3_82844 = element(t184812, 1.0); Value h4_82845 = element(t184812, 2.0); Value z_82846 = add(({ Value t184813 = get(i_82840, NM(138), SITE(122112)); add(t184813, Value((60.0 * e_82842))); }), off3_82844); Value P15_82847 = ({ const Value t184814[] = {K_82839, ({ const Value t184815 = K_82839; ({ const Value t184816[] = {add(get(i_82840, NM(78), SITE(122113)), u_82843), z_82846}; invoke(t184815, NM(322), SITE(122114), t184816, uint32_t(2)); }); }), Value(({ Value t184821 = ({ const Value t184817 = K_82839; ({ const Value t184818[] = {Value(0.0), z_82846}; invoke(t184817, NM(323), SITE(122115), t184818, uint32_t(2)); }); }); (num(t184821) - ({ double t184820 = (0.3 * std::sin(({ double t184819 = (num(get(K_82839, NM(153), SITE(122116))) * 0.7); (t184819 + e_82842); }))); (t184820 * num(get(T5_82841, NM(264), SITE(122117)))); })); })), Value((({ Value t184822 = get(K_82839, NM(201), SITE(122118)); (num(t184822) / num(add(z_82846, get(K_82839, NM(313), SITE(122119))))); }) * 1.5)), get(T5_82841, NM(49), SITE(122120)), ({ const Value t184823[] = {h4_82845, Value(0.3)}; call(G.broad_2292, undefined, t184823, uint32_t(2)); })}; call(G.pen6_3215, undefined, t184814, uint32_t(6)); });
(void)({ const Value t184824[] = {K_82839, P15_82847, ({ double t184825 = e_82842; add(Value(t184825), get(i_82840, NM(136), SITE(122121))); }), get(T5_82841, NM(269), SITE(122122))}; call(G.boat3_3351, undefined, t184824, uint32_t(4)); });
}
} }
return undefined;
}
// crowBird 101756
Value w13707(const Call& c) { (void)c;     Value P15_83217 = c[0]; Value a2_83218 = c[1]; Value d_83219 = c[2]; Value q2_83220 = c[3]; Value t185788 = c[4]; if (t185788.undef()) t185788 = Value(0.0); Value y_83221 = t185788; 
(void)({ const Value t185789 = P15_83217; ({ const Value t185790[] = {listed({listed({Value((num(a2_83218) - (0.26 * num(d_83219)))), add(y_83221, Value(0.16))}), listed({Value((num(a2_83218) - (0.02 * num(d_83219)))), add(y_83221, Value(0.28))}), listed({add(a2_83218, Value((0.12 * num(d_83219)))), add(y_83221, Value(0.36))}), listed({add(a2_83218, Value((0.2 * num(d_83219)))), add(y_83221, Value(0.34))}), listed({add(a2_83218, Value((0.27 * num(d_83219)))), add(y_83221, Value(0.3))}), listed({add(a2_83218, Value((0.18 * num(d_83219)))), add(y_83221, Value(0.28))}), listed({add(a2_83218, Value((0.1 * num(d_83219)))), add(y_83221, Value(0.16))}), listed({Value((num(a2_83218) - (0.06 * num(d_83219)))), add(y_83221, Value(0.12))})}), q2_83220, Value(false)}; invoke(t185789, NM(274), SITE(122614), t185790, uint32_t(3)); }); });
(void)({ const Value t185791 = P15_83217; ({ const Value t185792[] = {listed({listed({listed({a2_83218, y_83221}), listed({a2_83218, add(y_83221, Value(0.14))})}), listed({listed({add(a2_83218, Value((0.06 * num(d_83219)))), y_83221}), listed({add(a2_83218, Value((0.05 * num(d_83219)))), add(y_83221, Value(0.14))})})}), q2_83220, Value(0.8)}; invoke(t185791, NM(275), SITE(122615), t185792, uint32_t(3)); }); });
return undefined;
}
// one9 102113
Value f13743(Value X_83461, Value d_83462, Value u_83463, Value K_83456, Value q2_83457, bool still12_83459, Value T5_83458) { Globals& G = *now_; 
(void)({ Value t186564 = get(q2_83457, NM(138), SITE(123054)); Value t186565 = get(q2_83457, NM(140), SITE(123055)); f3779(K_83456, X_83461, t186564, t186565, made(SHAPE(1975), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_83462, (still12_83459 ? ({ 0.0; undefined; }) : ({ const Value t186563[] = {u_83463}; call(G.step3_3375, undefined, t186563, uint32_t(1)); })), made(SHAPE(184), {Value(2.0), TX(8831), TX(1038)})})); });
Value P15_83464 = ({ const Value t186566[] = {K_83456, ({ const Value t186567 = K_83456; ({ const Value t186568[] = {X_83461, get(q2_83457, NM(138), SITE(123056))}; invoke(t186567, NM(322), SITE(123057), t186568, uint32_t(2)); }); }), ({ const Value t186569 = K_83456; ({ const Value t186570[] = {({ const Value t186571 = get(K_83456, NM(149), SITE(123058)); ({ const Value t186572[] = {X_83461}; invoke(t186571, NM(42), SITE(123059), t186572, uint32_t(1)); }); }), get(q2_83457, NM(138), SITE(123060))}; invoke(t186569, NM(323), SITE(123061), t186570, uint32_t(2)); }); }), get(T5_83458, NM(264), SITE(123062)), get(T5_83458, NM(268), SITE(123063)), d_83462}; call(G.pen6_3215, undefined, t186566, uint32_t(6)); });
(void)({ const Value t186573 = P15_83464; ({ const Value t186574[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t186576 = ({ const Value t186575[] = {K_83456}; call(G.near6_2489, undefined, t186575, uint32_t(1)); }); ({ const Value t186577[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t186576, undefined, t186577, uint32_t(1)); }); })}; invoke(t186573, NM(274), SITE(123064), t186574, uint32_t(2)); }); });
if (still12_83459) {
(void)({ const Value t186578 = P15_83464; ({ const Value t186579[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t186581 = ({ const Value t186580[] = {K_83456}; call(G.near6_2489, undefined, t186580, uint32_t(1)); }); ({ const Value t186582[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t186581, undefined, t186582, uint32_t(1)); }); }), Value(false)}; invoke(t186578, NM(261), SITE(123065), t186579, uint32_t(5)); }); });
}
return undefined;
}
Value w13743(const Call& c) { (void)c; const Value K_83456 = c.fn->held_()[0]; const Value q2_83457 = c.fn->held_()[1]; const bool still12_83459 = truthy(c.fn->held_()[2]); const Value T5_83458 = c.fn->held_()[3]; return Value(f13743(c[0], c[1], c[2], K_83456, q2_83457, still12_83459, T5_83458)); }
// truckshow 102362
Value w13772(const Call& c) { Globals& G = *now_; (void)c;     Value K_83644 = c[0]; Value q2_83645 = c[1]; Value T5_83646 = c[2]; 
Value H6_83647 = get(get(K_83644, NM(149), SITE(123398)), NM(42), SITE(123399)); Value P15_83648 = get(get(get(get(K_83644, NM(149), SITE(123400)), NM(79), SITE(123401)), NM(627), SITE(123402)), NM(296), SITE(123403));
{ double e_83649 = 0.0;
for (; (e_83649 < 1.0); (e_83649 = (e_83649 + 1.0))) {
(void)({ const Value t187161 = K_83644; ({ const Value t187162[] = {made(SHAPE(504), {TX(8859), add(Value(40.0), ({ const Value t187163[] = {get(q2_83645, NM(140), SITE(123404)), Value(60.0)}; call(G.mod2_3278, undefined, t187163, uint32_t(2)); })), ({ Value t187164 = get(q2_83645, NM(78), SITE(123405)); add(t187164, Value((e_83649 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P15_83648, ({ const Value t187165[] = {get(q2_83645, NM(140), SITE(123406)), lengthOf(P15_83648, SITE(123407))}; call(G.mod2_3278, undefined, t187165, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_83645, NM(138), SITE(123408)), H6_83647}; invoke(t187161, NM(1510), SITE(123409), t187162, uint32_t(3)); }); });
} }
return undefined;
}
// price 102952
Value w13834(const Call& c) { Globals& G = *now_; (void)c;     Value K_84027 = c[0]; Value i_84028 = c[1]; Value B13_84029 = c[2]; Value T5_84030 = c[3]; Value x_84031 = c[4]; 
(void)({ const Value t188220[] = {i_84028, T5_84030}; call(G.lark_3397, undefined, t188220, uint32_t(2)); });
Value P15_84032 = ({ const Value t188221[] = {K_84027, ({ const Value t188222 = B13_84029; ({ const Value t188223[] = {x_84031}; invoke(t188222, NM(113), SITE(123989), t188223, uint32_t(1)); }); }), ({ const Value t188224 = B13_84029; ({ const Value t188225[] = {Value(0.0), x_84031}; invoke(t188224, NM(270), SITE(123990), t188225, uint32_t(2)); }); }), get(B13_84029, NM(264), SITE(123991)), get(T5_84030, NM(268), SITE(123992))}; call(G.pen6_3215, undefined, t188221, uint32_t(5)); }); Value n3_84034 = ({ const Value t188226 = get(i_84028, NM(507), SITE(123993)); truthy(t188226) ? t188226 : Value(1.7); });
(void)({ const Value t188227 = P15_84032; ({ const Value t188228[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f13835(listed({Value(170.0), Value(174.0), Value(176.0)}), K_84027, T5_84030), Value(Jmax(1.6, (0.16 * num(get(P15_84032, NM(264), SITE(123994))))))}; invoke(t188227, NM(275), SITE(123995), t188228, uint32_t(3)); }); });
(void)({ const Value t188229[] = {K_84027, P15_84032, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(6877), get(T5_84030, NM(905), SITE(123996)), made(SHAPE(555), {Value(1.0)})}; call(G.plate4_3230, undefined, t188229, uint32_t(9)); });
(void)({ const Value t188230 = listed({listed({TX(8891), n3_84034, element(G.HOSE_3398, 0.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(8892), add(n3_84034, Value(0.11)), element(G.HOSE_3398, 1.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(8893), Value((num(n3_84034) - 0.2)), element(G.HOSE_3398, 2.0), listed({Value(96.0), Value(226.0), Value(128.0)})})}); ({ const Value t188231[] = {Value(function(w13837, "", 2, {P15_84032, K_84027, T5_84030}, 2))}; invoke(t188230, NM(21), SITE(123997), t188231, uint32_t(1)); }); });
return undefined;
}
// f3 103177
Value w13853(const Call& c) { (void)c;      
return Value(true);
}
// species 103504
Value w13881(const Call& c) { (void)c;     Value r_84190 = c[0]; 
return (less(r_84190, Value(0.36), 0) ? listed({TX(2413), Value(10.0), Value(18.0)}) : (less(r_84190, Value(0.56), 0) ? listed({TX(8732), Value(8.0), Value(13.0)}) : (less(r_84190, Value(0.74), 0) ? listed({TX(2396), Value(5.0), Value(8.0)}) : (less(r_84190, Value(0.88), 0) ? listed({TX(2439), Value(3.0), Value(5.0)}) : listed({TX(8731), Value(6.0), Value(11.0)})))));
}
// function 104181
Value w13927(const Call& c) { (void)c;     Value q2_84393 = c[0]; 
return Value(less(element(q2_84393, 5.0), Value(0.12), 1));
}
// tube 106031
Value w14053(const Call& c) { (void)c;     Value T5_85032 = c[0]; Value sc_85033 = c[1]; Value L3_85034 = c[2]; Value i_85035 = c[3]; 
const Value t189807 = T5_85032; needObject(t189807); Value box10_85036 = get(t189807, NM(112), SITE(124982)); double s2_85037 = (num(get(i_85035, NM(78), SITE(124983))) - 2.6);
(void)({ const Value t189808[] = {Value((s2_85037 + 0.4)), Value((s2_85037 + 1.9)), Value(29.0), Value(30.5), Value(13.3), Value(14.7), listed({Value(196.0), Value(202.0), Value(204.0)})}; call(box10_85036, undefined, t189808, uint32_t(7)); });
return undefined;
}
// passhotel 106037
Value w14054(const Call& c) { Globals& G = *now_; (void)c;     Value l_85038 = c[0]; Value i_85039 = c[1]; 
Value c2_85040 = ({ Value t189809 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t189809, Jmod(double(i32(num(get(i_85039, NM(136), SITE(124984)))) >> (u32(2.0) & 31)), 3.0)); });
for (Walk t189810(listed({Value(28.7), Value(31.9)})); t189810.next();) { Value o_85041 = t189810.now();
(void)({ const Value t189811[] = {l_85038, Value((-2.8)), o_85041, Value(6.5), Value(1.0), Value(1.35), c2_85040}; call(G.endWindow_3557, undefined, t189811, uint32_t(7)); });
}
return undefined;
}
// scaffold 108155
Value w14199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85950 = c[0]; Value w_85951 = c[1]; Value d_85952 = c[2]; Value t191256 = c[3]; if (t191256.undef()) t191256 = Value(2.0); Value levels_85953 = t191256; 
(void)({ const Value t191257 = self; ({ const Value t191258[] = {add(X_85950, Value((num(w_85951) / 2.0))), d_85952}; invoke(t191257, NM(54), SITE(125786), t191258, uint32_t(2)); }); });
Value bam_85954 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_85955 = std::ceil((num(w_85951) / 2.2)); double H6_85956 = ((num(levels_85953) * 1.75) + 1.1);
for (Walk t191259(listed({d_85952, add(d_85952, Value(1.3))})); t191259.next();) { Value e_85957 = t191259.now();
{ double i_85958 = 0.0;
for (; (i_85958 <= n3_85955); (i_85958 = (i_85958 + 1.0))) {
{
Value x_85959 = add(X_85950, Value(((i_85958 * num(w_85951)) / n3_85955)));
(void)({ const Value t191261 = self; ({ const Value t191262[] = {x_85959, e_85957, Value(0.0), Value((H6_85956 + (0.25 * std::sin(num(add(Value((i_85958 * 5.3)), e_85957)))))), Value(0.085), ({ const Value t191263[] = {bam_85954, Value((equal(e_85957, d_85952) ? 1.0 : 0.84))}; call(G.dim8_3648, undefined, t191263, uint32_t(2)); })}; invoke(t191261, NM(488), SITE(125787), t191262, uint32_t(6)); }); });
}
} }
}
{ double l_85960 = 0.0;
for (; less(Value(l_85960), levels_85953, 0); (l_85960 = (l_85960 + 1.0))) {
{
double y_85961 = (1.75 + (l_85960 * 1.75));
for (Walk t191265(listed({Value((num(d_85952) - 0.05)), add(d_85952, Value(1.35))})); t191265.next();) { Value e_85962 = t191265.now();
{
(void)({ const Value t191266 = self; ({ const Value t191267[] = {Value((num(X_85950) - 0.4)), Value((y_85961 - 0.12)), e_85962, add(add(X_85950, w_85951), Value(0.35)), Value((y_85961 - 0.08)), e_85962, Value(0.08), ({ const Value t191268[] = {bam_85954, Value(0.94)}; call(G.dim8_3648, undefined, t191268, uint32_t(2)); })}; invoke(t191266, NM(617), SITE(125788), t191267, uint32_t(8)); }); });
(void)({ const Value t191269 = self; ({ const Value t191270[] = {Value((num(X_85950) - 0.3)), Value((y_85961 + 0.82)), e_85962, add(add(X_85950, w_85951), Value(0.4)), Value((y_85961 + 0.86)), e_85962, Value(0.07), ({ const Value t191271[] = {bam_85954, Value(0.9)}; call(G.dim8_3648, undefined, t191271, uint32_t(2)); })}; invoke(t191269, NM(617), SITE(125789), t191270, uint32_t(8)); }); });
}
}
(void)({ const Value t191272 = self; ({ const Value t191273[] = {Value((num(X_85950) - 0.1)), add(add(X_85950, w_85951), Value(0.1)), add(d_85952, Value(0.05)), add(d_85952, Value(1.2)), Value((y_85961 - 0.04)), Value((y_85961 + 0.03)), ({ const Value t191274[] = {get(G.C2_3649, NM(665), SITE(125790)), Value((1.0 + (0.1 * l_85960)))}; call(G.dim8_3648, undefined, t191274, uint32_t(2)); })}; invoke(t191272, NM(112), SITE(125791), t191273, uint32_t(7)); }); });
{ Value x_85963 = add(X_85950, Value(0.4));
for (; ({ Value t191276 = x_85963; less(t191276, Value((num(add(X_85950, w_85951)) - 0.2)), 0); }); (void)(x_85963 = add(x_85963, Value(0.78)))) {
if (less(({ const Value t191277 = self; invoke(t191277, NM(157), SITE(125792), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t191278 = self; ({ const Value t191279[] = {x_85963, add(d_85952, Value(0.5)), Value((y_85961 + 0.04)), Value((less(({ const Value t191280 = self; invoke(t191280, NM(157), SITE(125793), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t191278, NM(1692), SITE(125794), t191279, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t191281 = self; ({ const Value t191282[] = {X_85950, Value(0.2), Value((num(d_85952) - 0.07)), add(X_85950, Value((num(w_85951) * 0.5))), Value((H6_85956 - 0.9)), Value((num(d_85952) - 0.07)), Value(0.07), ({ const Value t191283[] = {bam_85954, Value(0.96)}; call(G.dim8_3648, undefined, t191283, uint32_t(2)); })}; invoke(t191281, NM(617), SITE(125795), t191282, uint32_t(8)); }); });
return undefined;
}
// rail 108382
Value w14220(const Call& c) { Globals& G = *now_; (void)c;     Value K_86107 = c[0]; Value a2_86108 = c[1]; Value b_86109 = c[2]; 
{ double X_86110 = (std::ceil((num(a2_86108) / 4.0)) * 4.0);
for (; less(Value(X_86110), b_86109, 0); (void)(X_86110 = (X_86110 + 4.0))) {
(void)({ const Value t191597 = K_86107; ({ const Value t191598[] = {Value(X_86110), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t191599[] = {get(G.C2_3649, NM(1758), SITE(125940)), Value(0.8)}; call(G.dim8_3648, undefined, t191599, uint32_t(2)); })}; invoke(t191597, NM(488), SITE(125941), t191598, uint32_t(6)); }); });
} }
(void)({ const Value t191600 = K_86107; ({ const Value t191601[] = {a2_86108, b_86109, Value(0.46), Value(0.62), Value(0.04), ({ const Value t191602[] = {get(G.C2_3649, NM(1758), SITE(125942)), Value(1.04)}; call(G.dim8_3648, undefined, t191602, uint32_t(2)); })}; invoke(t191600, NM(366), SITE(125943), t191601, uint32_t(6)); }); });
(void)({ const Value t191603 = K_86107; ({ const Value t191604[] = {a2_86108, b_86109, Value(0.62), Value(0.66), Value(0.06), ({ const Value t191605[] = {get(G.C2_3649, NM(1758), SITE(125944)), Value(0.72)}; call(G.dim8_3648, undefined, t191605, uint32_t(2)); })}; invoke(t191603, NM(366), SITE(125945), t191604, uint32_t(6)); }); });
(void)({ const Value t191606 = K_86107; ({ const Value t191607[] = {a2_86108, b_86109, Value(0.66), Value(0.82), Value(0.04), ({ const Value t191608[] = {get(G.C2_3649, NM(1758), SITE(125946)), Value(1.12)}; call(G.dim8_3648, undefined, t191608, uint32_t(2)); })}; invoke(t191606, NM(366), SITE(125947), t191607, uint32_t(6)); }); });
return undefined;
}
// line8 108429
Value f14229(Value X_86160, Value Y_86161, double d_86162, double y02_86163, double y12_86164, double sag_86165, double w_86166, Value c2_86167, Value K_86129) { 
double m3_86168 = (num(add(X_86160, Y_86161)) / 2.0); double y_86169 = (((y02_86163 + y12_86164) / 2.0) - sag_86165);
(void)({ const Value t191677 = K_86129; ({ const Value t191678[] = {X_86160, Value(y02_86163), Value(d_86162), Value(m3_86168), Value(y_86169), Value(d_86162), Value(w_86166), c2_86167}; invoke(t191677, NM(617), SITE(125982), t191678, uint32_t(8)); }); });
(void)({ const Value t191679 = K_86129; ({ const Value t191680[] = {Value(m3_86168), Value(y_86169), Value(d_86162), Y_86161, Value(y12_86164), Value(d_86162), Value(w_86166), c2_86167}; invoke(t191679, NM(617), SITE(125983), t191680, uint32_t(8)); }); });
return undefined;
}
// toFro2 110005
Value w14315(const Call& c) { (void)c;     Value X_86637 = c[0]; 
double m3_86638 = Jmod((Jmod(num(X_86637), 8000.0) + 8000.0), 8000.0);
return Value(((m3_86638 > 4000.0) ? (8000.0 - m3_86638) : m3_86638));
}
// function 110586
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value c2_86740 = c[0]; Value p_86741 = c[1]; 
{ double i_86742 = 0.0;
for (; (i_86742 < 9.0); (i_86742 = (i_86742 + 1.0))) {
{
double x_86743 = ((num(({ const Value t193401[] = {p_86741, Value(i_86742), Value(21.0)}; call(G.hash_259, undefined, t193401, uint32_t(3)); })) - 0.5) * 1.1); double y_86744 = (0.45 + (0.5 * num(({ const Value t193402[] = {p_86741, Value(i_86742), Value(22.0)}; call(G.hash_259, undefined, t193402, uint32_t(3)); })))); double r_86745 = (0.035 + (0.03 * num(({ const Value t193403[] = {p_86741, Value(i_86742), Value(23.0)}; call(G.hash_259, undefined, t193403, uint32_t(3)); }))));
(void)({ const Value t193404 = c2_86740; invoke(t193404, NM(179), SITE(126911), nullptr, uint32_t(0)); });
(void)({ const Value t193405 = c2_86740; ({ const Value t193406[] = {Value(x_86743), Value(y_86744), Value((r_86745 * 1.15)), Value((r_86745 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t193405, NM(180), SITE(126912), t193406, uint32_t(7)); }); });
(void)({ const Value t193407 = (truthy(Jmod(i_86742, 2.0)) ? TX(1458) : TX(8946)); set(c2_86740, NM(27), t193407, SITE(126913)); t193407; });
(void)({ const Value t193408 = c2_86740; invoke(t193408, NM(181), SITE(126914), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// constructor 110823
Value w14382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_86925 = c[0]; Value w_86926 = c[1]; Value st4_86927 = c[2]; 
(void)({ const Value t193744 = gl_86925; set(self, NM(338), t193744, SITE(127172)); t193744; });
(void)({ const Value t193745 = w_86926; set(self, NM(4), t193745, SITE(127173)); t193745; });
(void)({ const Value t193746 = st4_86927; set(self, NM(151), t193746, SITE(127174)); t193746; });
(void)({ const Value t193747 = construct(global(NM(422), SITE(127175)), nullptr, uint32_t(0)); set(self, NM(2644), t193747, SITE(127176)); t193747; });
(void)({ const Value t193752 = ({ const Value t193750 = ({ const Value t193748 = global(NM(5), SITE(127177)); ({ const Value t193749[] = {TX(19)}; invoke(t193748, NM(41), SITE(127178), t193749, uint32_t(1)); }); }); ({ const Value t193751[] = {TX(20), made(SHAPE(318), {Value(true)})}; invoke(t193750, NM(43), SITE(127179), t193751, uint32_t(2)); }); }); set(self, NM(159), t193752, SITE(127180)); t193752; });
(void)({ const Value t193757 = ({ const Value t193755 = ({ const Value t193753 = global(NM(5), SITE(127181)); ({ const Value t193754[] = {TX(19)}; invoke(t193753, NM(41), SITE(127182), t193754, uint32_t(1)); }); }); ({ const Value t193756[] = {TX(20), made(SHAPE(318), {Value(true)})}; invoke(t193755, NM(43), SITE(127183), t193756, uint32_t(2)); }); }); set(self, NM(1726), t193757, SITE(127184)); t193757; });
(void)({ const Value t193758 = null; set(self, NM(3204), t193758, SITE(127185)); t193758; });
return self;
}
// function 111494
Value w14552(const Call& c) { (void)c;   const Value o_87793 = c.fn->held_()[0];  Value f3_87802 = c[0]; 
return Value((num(({ const Value t195031[] = {f3_87802}; call(o_87793, undefined, t195031, uint32_t(1)); })) - 0.7));
}
// function 111590
Value w14590(const Call& c) { (void)c;   const Value h4_87960 = c.fn->held_()[0];  Value s2_87982 = c[0]; 
return Value((less(s2_87982, add(get(h4_87960, NM(125), SITE(128060)), Value(18.0)), 1) && less(s2_87982, Value((num(get(h4_87960, NM(126), SITE(128061))) - 18.0)), 0)));
}
// sheet4 113094
Value w14691(const Call& c) { Globals& G = *now_; (void)c;     Value w_88460 = c[0]; Value h4_88461 = c[1]; 
double W9_88462 = Jmax(64.0, (std::ceil((num(w_88460) / 64.0)) * 64.0)); double H6_88463 = Jmax(64.0, (std::ceil((num(h4_88461) / 64.0)) * 64.0)); double k_88464 = ((W9_88462 * 4096.0) + H6_88463);
Value c2_88465 = ({ const Value t195994 = G.scratch_3803; ({ const Value t195995[] = {Value(k_88464)}; invoke(t195994, NM(196), SITE(128779), t195995, uint32_t(1)); }); });
if (!truthy(c2_88465)) {
{
Value e_88466 = ({ const Value t195996 = global(NM(5), SITE(128780)); ({ const Value t195997[] = {TX(19)}; invoke(t195996, NM(41), SITE(128781), t195997, uint32_t(1)); }); });
(void)({ const double t195998 = W9_88462; set(e_88466, NM(29), Value(t195998), SITE(128782)); t195998; });
(void)({ const double t195999 = H6_88463; set(e_88466, NM(42), Value(t195999), SITE(128783)); t195999; });
(void)({ const Value t196000 = G.scratch_3803; ({ const Value t196001[] = {Value(k_88464), (c2_88465 = ({ const Value t196002 = e_88466; ({ const Value t196003[] = {TX(20), made(SHAPE(318), {Value(true)})}; invoke(t196002, NM(43), SITE(128784), t196003, uint32_t(2)); }); }))}; invoke(t196000, NM(199), SITE(128785), t196001, uint32_t(2)); }); });
}
}
return c2_88465;
}
// recolour 113106
Value w14694(const Call& c) { Globals& G = *now_; (void)c;     Value f3_88469 = c[0]; Value c2_88470 = c[1]; 
if (!truthy(get(c2_88470, NM(1791), SITE(128792)))) {
return undefined;
}
Value m3_88471 = construct(global(NM(422), SITE(128793)), nullptr, uint32_t(0));
for (Walk t196007(get(c2_88470, NM(1791), SITE(128794))); t196007.next();) { Value q2_88472 = t196007.now();
if (truthy(get(q2_88472, NM(159), SITE(128795)))) {
(void)({ const Value t196008 = m3_88471; ({ const Value t196009[] = {({ const Value t196010[] = {q2_88472}; call(G.key2_3805, undefined, t196010, uint32_t(1)); }), get(q2_88472, NM(159), SITE(128796))}; invoke(t196008, NM(199), SITE(128797), t196009, uint32_t(2)); }); });
}
}
for (Walk t196011(get(f3_88469, NM(203), SITE(128798))); t196011.next();) { Value s2_88473 = t196011.now();
for (Walk t196012(listed({s2_88473, get(s2_88473, NM(278), SITE(128799)), get(s2_88473, NM(1206), SITE(128800))})); t196012.next();) { Value q2_88474 = t196012.now();
if (truthy(q2_88474)) {
(void)({ const Value t196020 = ({ const Value t196019 = ({ const Value t196013 = m3_88471; ({ const Value t196014[] = {({ const Value t196015[] = {q2_88474}; call(G.key2_3805, undefined, t196015, uint32_t(1)); })}; invoke(t196013, NM(196), SITE(128801), t196014, uint32_t(1)); }); }); truthy(t196019) ? t196019 : (truthy(({ const Value t196018 = get(q2_88474, NM(1794), SITE(128805)); !truthy(t196018) ? t196018 : get(c2_88470, NM(1031), SITE(128806)); })) ? ({ const Value t196016 = c2_88470; ({ const Value t196017[] = {get(q2_88474, NM(1794), SITE(128802))}; invoke(t196016, NM(1031), SITE(128803), t196017, uint32_t(1)); }); }) : get(q2_88474, NM(159), SITE(128804))); }); set(q2_88474, NM(159), t196020, SITE(128807)); t196020; });
}
}
}
return undefined;
}
// TREE 113438
Value w14707(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3877);
}
// function 114295
Value w14768(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_88680 = c.fn->held_()[0]; const Value stands5_88683 = c.fn->held_()[1]; const Value B13_88694 = c.fn->held_()[2]; const Value t_88681 = c.fn->held_()[3];  Value q2_88695 = c[0]; Value i_88696 = c[1]; 
return ({ const Value t196618 = l_88680; ({ const Value t196619[] = {({ const Value t196620[] = {q2_88695, ({ const Value t196622 = ({ Value t196621 = get(self, NM(2625), SITE(129191)); element(t196621, get(B13_88694, NM(65), SITE(129192))); }); truthy(t196622) ? t196622 : Value(1.0); }), made(SHAPE(2056), {i_88696, Value(0.0), (equal(get(q2_88695, NM(163), SITE(129195)), TX(789)) ? ({ const Value t196623[] = {Value(std::sin(num(({ double t196624 = (num(t_88681) * 0.2); add(Value(t196624), get(q2_88695, NM(50), SITE(129193))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_258, undefined, t196623, uint32_t(3)); }) : (equal(get(q2_88695, NM(163), SITE(129194)), TX(1209)) ? ({ const Value t196625[] = {Value(std::sin((num(t_88681) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t196625, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_88695, NM(163), SITE(129196)), TX(608)) ? 1.0 : 0.0)), (truthy(get(q2_88695, NM(3237), SITE(129197))) ? TX(69) : ({ 0.0; undefined; })), Value((equal(get(q2_88695, NM(163), SITE(129201)), TX(789)) ? (truthy(double(i32(num(get(q2_88695, NM(50), SITE(129198)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t196627 = ({ Value t196626 = get(self, NM(2625), SITE(129199)); element(t196626, get(B13_88694, NM(65), SITE(129200))); }); truthy(t196627) ? t196627 : Value(1.0); })))))})}; call(stands5_88683, undefined, t196620, uint32_t(3)); })}; invoke(t196618, NM(2), SITE(129202), t196619, uint32_t(1)); }); });
}
// function 115669
Value w14827(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_88860 = c.fn->held_()[0]; const Value z_88861 = c.fn->held_()[1];   
return ({ Value t197051 = get(self, NM(4), SITE(129568)); Value t197052 = get(self, NM(79), SITE(129569)); f814(t197051, t197052, X_88860, z_88861, get(self, NM(350), SITE(129570))); });
}
// marks 115854
Value w14850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_89026 = c[0]; Value len2_89027 = c[1]; Value fine_89028 = c[2]; 
Value w_89029 = get(self, NM(4), SITE(129749)); Value M7_89030 = ({ Value t197335; t197335 = ({ const Value t197336 = get(self, NM(350), SITE(129750)); if (t197336.none()) goto L197334; ({ const Value t197337[] = {S03_89026, add(S03_89026, len2_89027)}; invoke(t197336, NM(217), SITE(129751), t197337, uint32_t(2)); }); }); L197334: t197335; }); Value more7_89031 = (truthy(M7_89030) ? ({ const Value t197340 = ({ const Value t197338 = w_89029; ({ const Value t197339[] = {Value((num(S03_89026) - 5.0)), add(add(S03_89026, len2_89027), Value(5.0)), TX(48)}; invoke(t197338, NM(75), SITE(129752), t197339, uint32_t(3)); }); }); ({ const Value t197341[] = {Value(function(w14851, "", 1, {}, 2))}; invoke(t197340, NM(500), SITE(129753), t197341, uint32_t(1)); }); }) : f4050(w_89029, S03_89026, add(S03_89026, len2_89027)));
(void)({ const Value t197342 = more7_89031; ({ Arr* t197343 = array(1); spread(t197343, ({ Value t197344 = get(self, NM(79), SITE(129754)); f3880(w_89029, t197344, S03_89026, add(S03_89026, len2_89027), fine_89028); })); const Value t197343r = invoke(t197342, NM(2), SITE(129755), t197343->a, uint32_t(t197343->n)); keep(t197343); t197343r; }); });
if (truthy(({ const Value t197346 = ({ const Value t197345 = fine_89028; !truthy(t197345) ? t197345 : Value(!truthy(M7_89030)); }); !truthy(t197346) ? t197346 : Value(!truthy(get(w_89029, NM(122), SITE(129756)))); }))) {
for (Walk t197347(({ const Value t197348 = get(self, NM(79), SITE(129757)); ({ const Value t197349[] = {Value((num(S03_89026) - 30.0)), add(add(S03_89026, len2_89027), Value(30.0))}; invoke(t197348, NM(1390), SITE(129758), t197349, uint32_t(2)); }); })); t197347.next();) { Value q2_89033 = t197347.now();
for (Walk t197350(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t197350.next();) { Value e_89034 = t197350.now();
(void)({ const Value t197351 = more7_89031; ({ const Value t197352[] = {add(get(q2_89033, NM(125), SITE(129759)), e_89034), Value((num(get(q2_89033, NM(126), SITE(129760))) - num(e_89034)))}; invoke(t197351, NM(2), SITE(129761), t197352, uint32_t(2)); }); });
}
}
}
return more7_89031;
}
// function 115995
Value w14867(const Call& c) { (void)c;     Value q2_89134 = c[0]; 
return Value(equal(q2_89134, null));
}
// function 116535
Value w14968(const Call& c) { (void)c;     Value i_89653 = c[0]; 
return Value(equal(get(i_89653, NM(57), SITE(130927)), TX(65)));
}
// function 118570
Value w15220(const Call& c) { (void)c;   const Value s2_91163 = c.fn->held_()[0];  Value i_91164 = c[0]; 
return ({ const Value t201862[] = {({ const Value t201863 = s2_91163; ({ const Value t201864[] = {i_91164, add(i_91164, Value(2.0))}; invoke(t201863, NM(231), SITE(134174), t201864, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(134173)), undefined, t201862, uint32_t(2)); });
}
// back 119928
Value w15265(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91332 = c[0]; 
(void)({ const Value t202195[] = {P15_91332, TX(9025)}; call(G.line5_4026, undefined, t202195, uint32_t(2)); });
(void)({ const Value t202196 = P15_91332; ({ const Value t202197[] = {({ const Value t202198[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan2_4005, undefined, t202198, uint32_t(5)); }), TX(1517), Value(0.8)}; invoke(t202196, NM(201), SITE(134280), t202197, uint32_t(3)); }); });
(void)({ const Value t202199 = P15_91332; ({ const Value t202200[] = {({ const Value t202201[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx2_4003, undefined, t202201, uint32_t(5)); }), TX(2594)}; invoke(t202199, NM(201), SITE(134281), t202200, uint32_t(2)); }); });
(void)({ const Value t202202[] = {P15_91332, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(9026), Value(true), Value(2.4)}; call(G.lam_7176, undefined, t202202, uint32_t(5)); });
(void)({ const Value t202203 = P15_91332; ({ const Value t202204[] = {({ const Value t202205[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan2_4005, undefined, t202205, uint32_t(5)); }), TX(2615), Value(0.75)}; invoke(t202203, NM(201), SITE(134282), t202204, uint32_t(3)); }); });
(void)({ const Value t202206 = P15_91332; ({ const Value t202207[] = {({ const Value t202208[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx2_4003, undefined, t202208, uint32_t(5)); }), TX(9000)}; invoke(t202206, NM(126), SITE(134283), t202207, uint32_t(2)); }); });
(void)({ const Value t202209 = P15_91332; ({ const Value t202210[] = {TX(1522), ({ const Value t202211[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx2_4003, undefined, t202211, uint32_t(5)); })}; invoke(t202209, NM(286), SITE(134284), t202210, uint32_t(2)); }); });
return undefined;
}
// back 121410
Value w15378(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91594 = c[0]; 
Value g_91595 = ({ const Value t203880[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan2_4005, undefined, t203880, uint32_t(7)); });
(void)({ const Value t203881[] = {P15_91594, g_91595, Value(130.0), Value(290.0), Value(3.0)}; call(G.one6_4046, undefined, t203881, uint32_t(5)); });
(void)({ const Value t203882[] = {P15_91594, g_91595, Value(function(w15379, "", 0, {P15_91594}, 2))}; call(G.inside10_4010, undefined, t203882, uint32_t(3)); });
(void)({ const Value t203883 = P15_91594; ({ const Value t203884[] = {TX(47), ({ const Value t203885[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx2_4003, undefined, t203885, uint32_t(5)); })}; invoke(t203883, NM(286), SITE(134761), t203884, uint32_t(2)); }); });
(void)({ const Value t203886 = P15_91594; ({ const Value t203887[] = {TX(1946), ({ const Value t203888[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx2_4003, undefined, t203888, uint32_t(5)); })}; invoke(t203886, NM(286), SITE(134762), t203887, uint32_t(2)); }); });
(void)({ const Value t203889 = P15_91594; ({ const Value t203890[] = {TX(2608), ({ const Value t203891[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx2_4003, undefined, t203891, uint32_t(5)); })}; invoke(t203889, NM(286), SITE(134763), t203890, uint32_t(2)); }); });
(void)({ const Value t203892 = P15_91594; ({ const Value t203893[] = {TX(1522), ({ const Value t203894[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx2_4003, undefined, t203894, uint32_t(5)); })}; invoke(t203892, NM(286), SITE(134764), t203893, uint32_t(2)); }); });
(void)({ const Value t203895 = P15_91594; ({ const Value t203896[] = {TX(9133), Value(0.6), TX(2589), Value(0.5)}; invoke(t203895, NM(203), SITE(134765), t203896, uint32_t(4)); }); });
(void)({ const Value t203897[] = {P15_91594, ({ const Value t203898[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan2_4005, undefined, t203898, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_4028, undefined, t203897, uint32_t(4)); });
return undefined;
}
// sheets 121758
Value w15403(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91630 = c[0]; Value y_91631 = c[1]; Value t204190 = c[2]; if (t204190.undef()) t204190 = Value(88.0); Value x_91632 = t204190; Value t204191 = c[3]; if (t204191.undef()) t204191 = Value(46.0); Value w_91633 = t204191; 
Value d_91634 = ({ const Value t204192[] = {Value((num(x_91632) - (num(w_91633) / 2.0))), y_91631, add(x_91632, Value((num(w_91633) / 2.0))), add(y_91631, Value(17.0)), Value(1.0)}; call(G.bx2_4003, undefined, t204192, uint32_t(5)); });
(void)({ const Value t204193 = P15_91630; ({ const Value t204194[] = {d_91634, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t204193, NM(126), SITE(134839), t204194, uint32_t(2)); }); });
(void)({ const Value t204195 = P15_91630; ({ const Value t204196[] = {({ const Value t204197[] = {Value(((num(x_91632) - (num(w_91633) / 2.0)) + 1.4)), add(y_91631, Value(1.4)), Value((num(add(x_91632, Value((num(w_91633) / 2.0)))) - 1.4)), add(y_91631, Value(15.6)), Value(1.0)}; call(G.bx2_4003, undefined, t204197, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t204195, NM(569), SITE(134840), t204196, uint32_t(4)); }); });
(void)({ const Value t204198 = P15_91630; ({ const Value t204199[] = {d_91634, y_91631, add(y_91631, Value(17.0)), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t204198, NM(1869), SITE(134841), t204199, uint32_t(4)); }); });
return undefined;
}
// nose 122142
Value w15433(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91705 = c[0]; 
(void)f4943(P15_91705, made(SHAPE(2124), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(1544)}), Value(function(w15434, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t204474 = P15_91705; ({ const Value t204475[] = {TX(9163), Value(0.7), TX(2589), Value(0.6)}; invoke(t204474, NM(569), SITE(134922), t204475, uint32_t(4)); }); });
(void)({ const Value t204476 = P15_91705; ({ const Value t204477[] = {TX(9164), Value(0.7), TX(2589), Value(0.6)}; invoke(t204476, NM(203), SITE(134923), t204477, uint32_t(4)); }); });
(void)({ const Value t204478 = P15_91705; ({ const Value t204479[] = {({ const Value t204480[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_4005, undefined, t204480, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.4), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t204478, NM(265), SITE(134924), t204479, uint32_t(4)); }); });
(void)({ const Value t204481 = P15_91705; ({ const Value t204482[] = {({ const Value t204483[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_4005, undefined, t204483, uint32_t(7)); }), Value(0.5), TX(2589), Value(0.5)}; invoke(t204481, NM(203), SITE(134925), t204482, uint32_t(4)); }); });
for (Walk t204484(listed({Value(82.0), Value(100.0)})); t204484.next();) { Value x_91707 = t204484.now();
(void)({ const Value t204485 = P15_91705; ({ const Value t204486[] = {({ const Value t204487[] = {Value((num(x_91707) - 5.0)), Value(370.0), add(x_91707, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx2_4003, undefined, t204487, uint32_t(5)); }), TX(1525)}; invoke(t204485, NM(126), SITE(134926), t204486, uint32_t(2)); }); });
}
(void)({ const Value t204488 = P15_91705; ({ const Value t204489[] = {({ const Value t204490[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx2_4003, undefined, t204490, uint32_t(5)); }), TX(242), Value(0.6)}; invoke(t204488, NM(126), SITE(134927), t204489, uint32_t(3)); }); });
(void)({ const Value t204491 = P15_91705; ({ const Value t204492[] = {({ const Value t204493[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx2_4003, undefined, t204493, uint32_t(5)); }), TX(1692), Value(0.7)}; invoke(t204491, NM(126), SITE(134928), t204492, uint32_t(3)); }); });
for (Walk t204494(listed({Value(52.0), Value(82.0)})); t204494.next();) { Value y_91708 = t204494.now();
(void)({ const Value t204495 = P15_91705; ({ const Value t204496[] = {({ const Value t204497[] = {Value(119.0), y_91708, Value(125.0), add(y_91708, Value(5.0)), Value(1.0)}; call(G.bx2_4003, undefined, t204497, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t204495, NM(126), SITE(134929), t204496, uint32_t(3)); }); });
}
return undefined;
}
// first 122714
Value w15478(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91825 = c[0]; 
(void)({ const Value t205069[] = {P15_91825, Value(118.0), Value(118.0), TX(2616)}; call(G.deck3_4087, undefined, t205069, uint32_t(4)); });
Value O2_91826 = TX(9200);
(void)({ const Value t205070 = P15_91825; ({ const Value t205071[] = {O2_91826, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t205070, NM(201), SITE(135114), t205071, uint32_t(2)); }); });
(void)({ const Value t205072[] = {P15_91825, O2_91826, Value(function(w15479, "", 0, {P15_91825, O2_91826}, 2))}; call(G.inside10_4010, undefined, t205072, uint32_t(3)); });
return undefined;
}
// draw 124753
Value w15641(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92258 = c[0]; 
(void)({ const Value t207662 = P15_92258; ({ const Value t207663[] = {({ const Value t207664[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring4_4137, undefined, t207664, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t207662, NM(203), SITE(135974), t207663, uint32_t(4)); }); });
(void)({ const Value t207665 = P15_92258; ({ const Value t207666[] = {({ const Value t207667[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring4_4137, undefined, t207667, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t207665, NM(203), SITE(135975), t207666, uint32_t(4)); }); });
(void)({ const Value t207668 = P15_92258; ({ const Value t207669[] = {({ const Value t207670[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring4_4137, undefined, t207670, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t207668, NM(203), SITE(135976), t207669, uint32_t(4)); }); });
(void)({ const Value t207671 = P15_92258; ({ const Value t207672[] = {({ const Value t207673[] = {TX(9431)}; call(G.s_4134, undefined, t207673, uint32_t(1)); }), TX(2594)}; invoke(t207671, NM(126), SITE(135977), t207672, uint32_t(2)); }); });
(void)({ const Value t207674 = P15_92258; ({ const Value t207675[] = {({ const Value t207676[] = {TX(9432)}; call(G.s_4134, undefined, t207676, uint32_t(1)); }), TX(2632)}; invoke(t207674, NM(126), SITE(135978), t207675, uint32_t(2)); }); });
(void)({ const Value t207677 = P15_92258; ({ const Value t207678[] = {({ const Value t207679[] = {TX(9433)}; call(G.s_4134, undefined, t207679, uint32_t(1)); }), TX(242)}; invoke(t207677, NM(126), SITE(135979), t207678, uint32_t(2)); }); });
(void)({ const Value t207680 = P15_92258; ({ const Value t207681[] = {({ const Value t207682[] = {TX(9434)}; call(G.s_4134, undefined, t207682, uint32_t(1)); }), TX(2632)}; invoke(t207680, NM(201), SITE(135980), t207681, uint32_t(2)); }); });
(void)({ const Value t207683 = P15_92258; ({ const Value t207684[] = {({ const Value t207685[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring4_4137, undefined, t207685, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t207683, NM(201), SITE(135981), t207684, uint32_t(2)); }); });
(void)({ const Value t207686 = P15_92258; ({ const Value t207687[] = {({ const Value t207688[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring4_4137, undefined, t207688, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t207686, NM(203), SITE(135982), t207687, uint32_t(4)); }); });
(void)({ const Value t207689 = P15_92258; ({ const Value t207690[] = {({ const Value t207691[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring4_4137, undefined, t207691, uint32_t(3)); }), Value(0.8), TX(1523), Value(0.95)}; invoke(t207689, NM(203), SITE(135983), t207690, uint32_t(4)); }); });
(void)({ const Value t207692 = P15_92258; ({ const Value t207693[] = {({ const Value t207694[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring4_4137, undefined, t207694, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t207692, NM(265), SITE(135984), t207693, uint32_t(4)); }); });
return undefined;
}
// bonnet 125910
Value w15675(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92523 = c[0]; 
(void)({ const Value t210114 = P15_92523; ({ const Value t210115[] = {({ const Value t210116[] = {TX(9953)}; call(G.s_4134, undefined, t210116, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t210114, NM(201), SITE(136820), t210115, uint32_t(2)); }); });
(void)({ const Value t210117 = P15_92523; ({ const Value t210118[] = {({ const Value t210119[] = {TX(9953)}; call(G.s_4134, undefined, t210119, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t210117, NM(265), SITE(136821), t210118, uint32_t(4)); }); });
{ double x_92526 = 6.0;
for (; (x_92526 < 31.0); (void)(x_92526 = (x_92526 + 3.2))) {
(void)({ const Value t210121 = P15_92523; ({ const Value t210122[] = {glue({TX(260), Value(x_92526), TX(9954)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t210121, NM(203), SITE(136822), t210122, uint32_t(4)); }); });
} }
Value Z6_92524 = ({ const Value t210123[] = {TX(9955)}; call(G.s_4134, undefined, t210123, uint32_t(1)); });
(void)({ const Value t210124 = P15_92523; ({ const Value t210125[] = {Z6_92524}; invoke(t210124, NM(201), SITE(136823), t210125, uint32_t(1)); }); });
(void)({ const Value t210126 = P15_92523; ({ const Value t210127[] = {Z6_92524, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1517), Value(0.45)}), listed({Value(0.5), TX(1517), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t210126, NM(265), SITE(136824), t210127, uint32_t(4)); }); });
(void)({ const Value t210128 = P15_92523; ({ const Value t210129[] = {Z6_92524, Value(0.35), TX(2589), Value(0.7)}; invoke(t210128, NM(203), SITE(136825), t210129, uint32_t(4)); }); });
(void)({ const Value t210130 = P15_92523; ({ const Value t210131[] = {TX(9956), Value(0.8), TX(2632), Value(0.9)}; invoke(t210130, NM(203), SITE(136826), t210131, uint32_t(4)); }); });
Value d_92525 = ({ const Value t210132[] = {TX(9957)}; call(G.s_4134, undefined, t210132, uint32_t(1)); });
(void)({ const Value t210133 = P15_92523; ({ const Value t210134[] = {d_92525}; invoke(t210133, NM(201), SITE(136827), t210134, uint32_t(1)); }); });
(void)({ const Value t210135 = P15_92523; ({ const Value t210136[] = {d_92525, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.55), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t210135, NM(265), SITE(136828), t210136, uint32_t(4)); }); });
(void)({ const Value t210137 = P15_92523; ({ const Value t210138[] = {({ const Value t210139[] = {TX(9958)}; call(G.s_4134, undefined, t210139, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t210137, NM(203), SITE(136829), t210138, uint32_t(4)); }); });
return undefined;
}
// draw 127972
Value w15770(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93107 = c[0]; 
Value c2_93108 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t214341 = P15_93107; ({ const Value t214342[] = {({ const Value t214343[] = {TX(10724)}; call(G.half2_4159, undefined, t214343, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t214341, NM(265), SITE(138249), t214342, uint32_t(4)); }); });
(void)({ const Value t214344 = P15_93107; ({ const Value t214345[] = {({ const Value t214346[] = {TX(10725)}; call(G.run4_4162, undefined, t214346, uint32_t(1)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t214344, NM(569), SITE(138250), t214345, uint32_t(4)); }); });
for (Walk t214347(listed({Value((-1.0)), Value(1.0)})); t214347.next();) { Value k_93109 = t214347.now();
{
Value q2_93110 = ({ const Value t214348[] = {Value(((num(k_93109) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box6_4164, undefined, t214348, uint32_t(5)); });
(void)({ const Value t214349 = P15_93107; ({ const Value t214350[] = {q2_93110, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t214349, NM(201), SITE(138251), t214350, uint32_t(2)); }); });
(void)({ const Value t214351 = P15_93107; ({ const Value t214352[] = {q2_93110, Value(0.3), TX(2616), Value(0.5)}; invoke(t214351, NM(203), SITE(138252), t214352, uint32_t(4)); }); });
(void)({ const Value t214353 = P15_93107; ({ const Value t214354[] = {({ const Value t214355[] = {Value((num(k_93109) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov3_4163, undefined, t214355, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t214353, NM(201), SITE(138253), t214354, uint32_t(2)); }); });
(void)({ const Value t214356 = P15_93107; ({ const Value t214357[] = {({ const Value t214358[] = {Value((num(k_93109) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov3_4163, undefined, t214358, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t214356, NM(201), SITE(138254), t214357, uint32_t(2)); }); });
}
}
(void)({ const Value t214359[] = {P15_93107, Value(19.0), Value(2.9), c2_93108}; call(G.rim2_4170, undefined, t214359, uint32_t(4)); });
(void)({ const Value t214360 = P15_93107; ({ const Value t214361[] = {({ const Value t214362[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov3_4163, undefined, t214362, uint32_t(3)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t214360, NM(203), SITE(138255), t214361, uint32_t(4)); }); });
(void)({ const Value t214363 = P15_93107; ({ const Value t214364[] = {({ const Value t214365[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov3_4163, undefined, t214365, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t214363, NM(265), SITE(138256), t214364, uint32_t(4)); }); });
return undefined;
}
// front 128716
Value w15798(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93228 = c[0]; 
Value c2_93229 = ({ const Value t215848[] = {P15_93228}; call(G.under8_4187, undefined, t215848, uint32_t(1)); });
(void)({ const Value t215849 = P15_93228; ({ const Value t215850[] = {({ const Value t215851[] = {TX(10988)}; call(G.shut_4161, undefined, t215851, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t215849, NM(201), SITE(138747), t215850, uint32_t(2)); }); });
(void)({ const Value t215852[] = {P15_93228, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_4177, undefined, t215852, uint32_t(2)); });
(void)({ const Value t215853[] = {P15_93228, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_4179}; call(G.limb4_4177, undefined, t215853, uint32_t(3)); });
(void)({ const Value t215854[] = {P15_93228, ({ const Value t215855[] = {TX(10989)}; call(G.half2_4159, undefined, t215855, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_4178, undefined, t215854, uint32_t(4)); });
(void)({ const Value t215856[] = {P15_93228, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_4177, undefined, t215856, uint32_t(2)); });
Value t_93230 = ({ const Value t215857[] = {TX(10990)}; call(G.half2_4159, undefined, t215857, uint32_t(1)); });
(void)({ const Value t215858 = P15_93228; ({ const Value t215859[] = {t_93230}; invoke(t215858, NM(201), SITE(138748), t215859, uint32_t(1)); }); });
(void)({ const Value t215860 = P15_93228; ({ const Value t215861[] = {t_93230, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t215860, NM(265), SITE(138749), t215861, uint32_t(4)); }); });
(void)({ const Value t215862[] = {P15_93228, Value(121.6), Value(1.0)}; call(G.hat3_4180, undefined, t215862, uint32_t(3)); });
(void)({ const Value t215863[] = {P15_93228, TX(10991), Value(3.2), TX(242), Value(0.1)}; call(G.tube6_4185, undefined, t215863, uint32_t(5)); });
(void)({ const Value t215864[] = {P15_93228, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_4179}; call(G.limb4_4177, undefined, t215864, uint32_t(3)); });
Value l_93231 = ({ const Value t215865[] = {TX(10992)}; call(G.half2_4159, undefined, t215865, uint32_t(1)); });
(void)({ const Value t215866 = P15_93228; ({ const Value t215867[] = {l_93231, c2_93229}; invoke(t215866, NM(201), SITE(138750), t215867, uint32_t(2)); }); });
(void)({ const Value t215868 = P15_93228; ({ const Value t215869[] = {l_93231, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.08)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t215868, NM(265), SITE(138751), t215869, uint32_t(4)); }); });
(void)({ const Value t215870 = P15_93228; ({ const Value t215871[] = {l_93231, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.16), TX(242), Value(0.05)}), listed({Value(0.84), TX(242), Value(0.05)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t215870, NM(1868), SITE(138752), t215871, uint32_t(4)); }); });
(void)({ const Value t215872 = P15_93228; ({ const Value t215873[] = {l_93231, Value(0.45), TX(242), Value(0.55)}; invoke(t215872, NM(203), SITE(138753), t215873, uint32_t(4)); }); });
(void)({ const Value t215874 = P15_93228; ({ const Value t215875[] = {({ const Value t215876[] = {TX(10993)}; call(G.shut_4161, undefined, t215876, uint32_t(1)); }), TX(1544)}; invoke(t215874, NM(126), SITE(138754), t215875, uint32_t(2)); }); });
(void)({ const Value t215877 = P15_93228; ({ const Value t215878[] = {({ const Value t215879[] = {TX(10994)}; call(G.shut_4161, undefined, t215879, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t215877, NM(126), SITE(138755), t215878, uint32_t(3)); }); });
(void)({ const Value t215880 = P15_93228; ({ const Value t215881[] = {({ const Value t215882[] = {TX(10995)}; call(G.half2_4159, undefined, t215882, uint32_t(1)); }), TX(242)}; invoke(t215880, NM(201), SITE(138756), t215881, uint32_t(2)); }); });
{ double y_93236 = 36.0;
for (; (y_93236 < 66.0); (void)(y_93236 = (y_93236 + 2.6))) {
(void)({ const Value t215884 = P15_93228; ({ const Value t215885[] = {glue({TX(10996), ({ const Value t215886[] = {Value(y_93236)}; call(G.R_4155, undefined, t215886, uint32_t(1)); }), TX(10997)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t215884, NM(203), SITE(138757), t215885, uint32_t(4)); }); });
} }
for (Walk t215887(listed({listed({TX(10998), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10999), Value(4.4), TX(2615)})})); t215887.next();) { const Value t215888 = listOf(t215887.now()); Value d_93237 = element(t215888, 0.0); Value w_93238 = element(t215888, 1.0); Value q2_93239 = element(t215888, 2.0);
{
(void)({ const Value t215889 = P15_93228; ({ const Value t215890[] = {d_93237, add(w_93238, Value(0.5)), TX(242), Value(0.7)}; invoke(t215889, NM(569), SITE(138758), t215890, uint32_t(4)); }); });
(void)({ const Value t215891 = P15_93228; ({ const Value t215892[] = {d_93237, w_93238, q2_93239, Value(1.0)}; invoke(t215891, NM(569), SITE(138759), t215892, uint32_t(4)); }); });
(void)({ const Value t215893 = P15_93228; ({ const Value t215894[] = {d_93237, Value((num(w_93238) * 0.25)), TX(263), Value(0.45)}; invoke(t215893, NM(569), SITE(138760), t215894, uint32_t(4)); }); });
}
}
(void)({ const Value t215895[] = {P15_93228, Value(30.0), Value(12.0)}; call(G.tread_4184, undefined, t215895, uint32_t(3)); });
(void)({ const Value t215896 = P15_93228; ({ const Value t215897[] = {TX(11000), Value(0.9), TX(2615), Value(0.9)}; invoke(t215896, NM(569), SITE(138761), t215897, uint32_t(4)); }); });
(void)({ const Value t215898 = P15_93228; ({ const Value t215899[] = {({ const Value t215900[] = {TX(11001)}; call(G.shut_4161, undefined, t215900, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t215898, NM(126), SITE(138762), t215899, uint32_t(2)); }); });
(void)({ const Value t215901 = P15_93228; ({ const Value t215902[] = {({ const Value t215903[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov3_4163, undefined, t215903, uint32_t(3)); }), TX(2615)}; invoke(t215901, NM(126), SITE(138763), t215902, uint32_t(2)); }); });
Value g_93232 = ({ const Value t215904[] = {TX(11002)}; call(G.half2_4159, undefined, t215904, uint32_t(1)); });
(void)({ const Value t215905 = P15_93228; ({ const Value t215906[] = {g_93232}; invoke(t215905, NM(201), SITE(138764), t215906, uint32_t(1)); }); });
(void)({ const Value t215907 = P15_93228; ({ const Value t215908[] = {g_93232, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.5), TX(1857), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.8)})})}; invoke(t215907, NM(265), SITE(138765), t215908, uint32_t(4)); }); });
(void)({ const Value t215909 = P15_93228; ({ const Value t215910[] = {g_93232, Value(0.4), TX(2589), Value(0.8)}; invoke(t215909, NM(203), SITE(138766), t215910, uint32_t(4)); }); });
(void)({ const Value t215911 = P15_93228; ({ const Value t215912[] = {({ const Value t215913[] = {TX(11003)}; call(G.run4_4162, undefined, t215913, uint32_t(1)); }), Value(1.4), TX(1544), Value(1.0)}; invoke(t215911, NM(569), SITE(138767), t215912, uint32_t(4)); }); });
Value n3_93233 = ({ const Value t215914[] = {TX(11004)}; call(G.half2_4159, undefined, t215914, uint32_t(1)); });
(void)({ const Value t215915 = P15_93228; ({ const Value t215916[] = {n3_93233}; invoke(t215915, NM(201), SITE(138768), t215916, uint32_t(1)); }); });
(void)({ const Value t215917 = P15_93228; ({ const Value t215918[] = {n3_93233, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(0.5), TX(1857), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t215917, NM(265), SITE(138769), t215918, uint32_t(4)); }); });
(void)({ const Value t215919 = P15_93228; ({ const Value t215920[] = {n3_93233, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1857), Value(0.7)}), listed({Value(0.2), TX(1857), Value(0.0)}), listed({Value(0.8), TX(1857), Value(0.0)}), listed({Value(1.0), TX(1857), Value(0.7)})})}; invoke(t215919, NM(1868), SITE(138770), t215920, uint32_t(4)); }); });
(void)({ const Value t215921 = P15_93228; ({ const Value t215922[] = {n3_93233, Value(0.45), TX(2589), Value(0.8)}; invoke(t215921, NM(203), SITE(138771), t215922, uint32_t(4)); }); });
Value m3_93234 = ({ const Value t215923[] = {TX(11005)}; call(G.half2_4159, undefined, t215923, uint32_t(1)); });
(void)({ const Value t215924 = P15_93228; ({ const Value t215925[] = {m3_93234, TX(242)}; invoke(t215924, NM(201), SITE(138772), t215925, uint32_t(2)); }); });
(void)({ const Value t215926 = P15_93228; ({ const Value t215927[] = {({ const Value t215928[] = {TX(11006)}; call(G.half2_4159, undefined, t215928, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t215926, NM(201), SITE(138773), t215927, uint32_t(2)); }); });
(void)({ const Value t215929 = P15_93228; ({ const Value t215930[] = {TX(11007), Value(0.5), TX(242), Value(0.9)}; invoke(t215929, NM(203), SITE(138774), t215930, uint32_t(4)); }); });
(void)({ const Value t215931 = P15_93228; ({ const Value t215932[] = {({ const Value t215933[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov3_4163, undefined, t215933, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t215931, NM(126), SITE(138775), t215932, uint32_t(2)); }); });
(void)({ const Value t215934 = P15_93228; ({ const Value t215935[] = {TX(212), ({ const Value t215936[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov3_4163, undefined, t215936, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t215934, NM(286), SITE(138776), t215935, uint32_t(3)); }); });
(void)({ const Value t215937 = P15_93228; ({ const Value t215938[] = {TX(9002), ({ const Value t215939[] = {TX(11008)}; call(G.shut_4161, undefined, t215939, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t215937, NM(286), SITE(138777), t215938, uint32_t(3)); }); });
Value s2_93235 = ({ const Value t215940[] = {TX(11009)}; call(G.half2_4159, undefined, t215940, uint32_t(1)); });
(void)({ const Value t215941 = P15_93228; ({ const Value t215942[] = {s2_93235, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t215941, NM(201), SITE(138778), t215942, uint32_t(3)); }); });
(void)({ const Value t215943 = P15_93228; ({ const Value t215944[] = {s2_93235, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t215943, NM(265), SITE(138779), t215944, uint32_t(4)); }); });
(void)({ const Value t215945 = P15_93228; ({ const Value t215946[] = {s2_93235, Value(0.4), TX(242), Value(0.6)}; invoke(t215945, NM(203), SITE(138780), t215946, uint32_t(4)); }); });
(void)({ const Value t215947 = P15_93228; ({ const Value t215948[] = {TX(11010), Value(1.8), TX(242), Value(1.0)}; invoke(t215947, NM(569), SITE(138781), t215948, uint32_t(4)); }); });
(void)({ const Value t215949 = P15_93228; ({ const Value t215950[] = {({ const Value t215951[] = {TX(11011)}; call(G.shut_4161, undefined, t215951, uint32_t(1)); }), TX(242)}; invoke(t215949, NM(126), SITE(138782), t215950, uint32_t(2)); }); });
(void)({ const Value t215952 = P15_93228; ({ const Value t215953[] = {({ const Value t215954[] = {TX(11011)}; call(G.shut_4161, undefined, t215954, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t215952, NM(1869), SITE(138783), t215953, uint32_t(4)); }); });
(void)({ const Value t215955 = P15_93228; ({ const Value t215956[] = {TX(1946), ({ const Value t215957[] = {TX(11012)}; call(G.shut_4161, undefined, t215957, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t215955, NM(286), SITE(138784), t215956, uint32_t(3)); }); });
return undefined;
}
// draw 128816
Value w15801(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93252 = c[0]; 
(void)({ const Value t216038[] = {P15_93252, TX(11026), Value(2.6), TX(2615)}; call(G.tube6_4185, undefined, t216038, uint32_t(4)); });
(void)({ const Value t216039[] = {P15_93252, ({ const Value t216040[] = {TX(11027)}; call(G.run4_4162, undefined, t216040, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_4185, undefined, t216039, uint32_t(5)); });
(void)({ const Value t216041 = P15_93252; ({ const Value t216042[] = {({ const Value t216043[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box6_4164, undefined, t216043, uint32_t(5)); }), TX(242)}; invoke(t216041, NM(126), SITE(138814), t216042, uint32_t(2)); }); });
(void)({ const Value t216044 = P15_93252; ({ const Value t216045[] = {({ const Value t216046[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov3_4163, undefined, t216046, uint32_t(3)); }), TX(46), Value(0.9)}; invoke(t216044, NM(126), SITE(138815), t216045, uint32_t(3)); }); });
(void)({ const Value t216047[] = {P15_93252, TX(11028), Value(5.6), TX(242), Value(0.1)}; call(G.tube6_4185, undefined, t216047, uint32_t(5)); });
(void)({ const Value t216048 = P15_93252; ({ const Value t216049[] = {({ const Value t216050[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box6_4164, undefined, t216050, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t216048, NM(126), SITE(138816), t216049, uint32_t(2)); }); });
return undefined;
}
// function 130711
Value w15887(const Call& c) { (void)c;     const Value t219223 = listOf(c[0]); Value x_93729 = element(t219223, 0.0); Value y_93730 = element(t219223, 1.0); 
return listed({x_93729, y_93730});
}
// heat 132469
Value w15964(const Call& c) { (void)c;     Value t_94163 = c[0]; 
return Value(less(({ const Value t222290 = get(t_94163, NM(2538), SITE(141246)); truthy(t222290) ? t222290 : Value(0.0); }), Value(108.0), 1));
}
// rear 132778
Value w15985(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94287 = c[0]; 
Value D10_94288 = ({ const Value t222723[] = {G.B37_4280}; call(G.sym_4210, undefined, t222723, uint32_t(1)); });
(void)({ const Value t222724 = P15_94287; ({ const Value t222725[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t222724, NM(582), SITE(141412), t222725, uint32_t(3)); }); });
(void)({ const Value t222726[] = {P15_94287, Value(118.0), Value(14.0), Value(30.0)}; call(G.under9_4216, undefined, t222726, uint32_t(4)); });
Value X_94289 = TX(12372);
(void)({ const Value t222727 = P15_94287; ({ const Value t222728[] = {X_94289, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), TX(2616)})})}; invoke(t222727, NM(265), SITE(141413), t222728, uint32_t(4)); }); });
(void)({ const Value t222729 = P15_94287; ({ const Value t222730[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t222729, NM(786), SITE(141414), t222730, uint32_t(5)); }); });
(void)({ const Value t222731 = P15_94287; ({ const Value t222732[] = {D10_94288}; invoke(t222731, NM(201), SITE(141415), t222732, uint32_t(1)); }); });
(void)({ const Value t222733[] = {P15_94287, D10_94288, Value(83.2), Value(30.0), Value(133.0)}; call(G.round12_4214, undefined, t222733, uint32_t(5)); });
(void)({ const Value t222734 = P15_94287; ({ const Value t222735[] = {TX(12373), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t222734, NM(126), SITE(141416), t222735, uint32_t(3)); }); });
Value V4_94290 = TX(12374);
(void)({ const Value t222736 = P15_94287; ({ const Value t222737[] = {V4_94290, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t222736, NM(126), SITE(141417), t222737, uint32_t(2)); }); });
for (Walk t222738(listed({Value(87.0), Value(89.6), Value(92.2)})); t222738.next();) { Value y_94296 = t222738.now();
(void)({ const Value t222739 = P15_94287; ({ const Value t222740[] = {glue({TX(12375), y_94296, TX(241), Value((69.4 - ((num(y_94296) - 87.0) * 0.56))), TX(1), y_94296}), Value(0.5), TX(242), Value(0.9)}; invoke(t222739, NM(569), SITE(141418), t222740, uint32_t(4)); }); });
}
(void)({ const Value t222741 = P15_94287; ({ const Value t222742[] = {V4_94290, Value(0.35), TX(2589), Value(0.7)}; invoke(t222741, NM(569), SITE(141419), t222742, uint32_t(4)); }); });
(void)({ const Value t222743 = P15_94287; ({ const Value t222744[] = {TX(12376), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(1517), Value(0.2)}), listed({Value(0.6), TX(1517), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t222743, NM(1869), SITE(141420), t222744, uint32_t(4)); }); });
(void)({ const Value t222745 = P15_94287; ({ const Value t222746[] = {TX(12377), Value(0.5), TX(2589), Value(0.8)}; invoke(t222745, NM(569), SITE(141421), t222746, uint32_t(4)); }); });
(void)({ const Value t222747 = P15_94287; ({ const Value t222748[] = {TX(12378), Value(0.5), TX(2589), Value(0.7)}; invoke(t222747, NM(203), SITE(141422), t222748, uint32_t(4)); }); });
Value W9_94291 = TX(12379);
(void)({ const Value t222749[] = {P15_94287, W9_94291, TX(12380), Value(100.0), Value(125.0), listed({listed({Value(25.0), Value(106.0), Value(19.0), Value(9.0)})})}; call(G.pane6_4217, undefined, t222749, uint32_t(6)); });
(void)({ const Value t222750 = P15_94287; ({ const Value t222751[] = {W9_94291, Value(0.5), TX(2594), Value(0.8)}; invoke(t222750, NM(203), SITE(141423), t222751, uint32_t(4)); }); });
{ double y_94297 = 103.0;
for (; (y_94297 < 124.0); (void)(y_94297 = (y_94297 + 3.0))) {
(void)({ const Value t222753 = P15_94287; ({ const Value t222754[] = {glue({TX(12381), Value(y_94297), TX(2613), Value((y_94297 + 1.4)), TX(12382), Value(y_94297)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t222753, NM(203), SITE(141424), t222754, uint32_t(4)); }); });
} }
Value L3_94292 = TX(12383);
(void)({ const Value t222755 = P15_94287; ({ const Value t222756[] = {L3_94292, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.5), TX(1517), Value(0.02)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t222755, NM(265), SITE(141425), t222756, uint32_t(4)); }); });
(void)({ const Value t222757 = P15_94287; ({ const Value t222758[] = {TX(12384), Value(0.35), TX(1456), Value(0.7)}; invoke(t222757, NM(203), SITE(141426), t222758, uint32_t(4)); }); });
(void)({ const Value t222759 = P15_94287; ({ const Value t222760[] = {TX(12385), Value(0.55), TX(2589), Value(0.85)}; invoke(t222759, NM(203), SITE(141427), t222760, uint32_t(4)); }); });
(void)({ const Value t222761 = P15_94287; ({ const Value t222762[] = {({ const Value t222763[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_4212, undefined, t222763, uint32_t(4)); }), TX(2632)}; invoke(t222761, NM(201), SITE(141428), t222762, uint32_t(2)); }); });
(void)({ const Value t222764 = P15_94287; ({ const Value t222765[] = {({ const Value t222766[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_4212, undefined, t222766, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t222764, NM(201), SITE(141429), t222765, uint32_t(2)); }); });
(void)({ const Value t222767 = P15_94287; ({ const Value t222768[] = {({ const Value t222769[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_4212, undefined, t222769, uint32_t(3)); }), TX(242)}; invoke(t222767, NM(201), SITE(141430), t222768, uint32_t(2)); }); });
(void)({ const Value t222770 = P15_94287; ({ const Value t222771[] = {({ const Value t222772[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_4212, undefined, t222772, uint32_t(3)); }), Value(0.3), TX(2632), Value(0.8)}; invoke(t222770, NM(203), SITE(141431), t222771, uint32_t(4)); }); });
(void)({ const Value t222773 = P15_94287; ({ const Value t222774[] = {({ const Value t222775[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box7_4213, undefined, t222775, uint32_t(5)); }), TX(2632), Value(0.9)}; invoke(t222773, NM(201), SITE(141432), t222774, uint32_t(3)); }); });
(void)({ const Value t222776 = P15_94287; ({ const Value t222777[] = {({ const Value t222778[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box7_4213, undefined, t222778, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t222776, NM(201), SITE(141433), t222777, uint32_t(2)); }); });
(void)({ const Value t222779 = P15_94287; ({ const Value t222780[] = {TX(12386), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1857), Value(0.1)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t222779, NM(265), SITE(141434), t222780, uint32_t(4)); }); });
Value R4_94293 = TX(12387);
(void)({ const Value t222781 = P15_94287; ({ const Value t222782[] = {R4_94293, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(1517), Value(0.12)}), listed({Value(0.7), TX(1517), Value(0.26)}), listed({Value(1.0), TX(1857), Value(0.75)})})}; invoke(t222781, NM(265), SITE(141435), t222782, uint32_t(4)); }); });
(void)({ const Value t222783 = P15_94287; ({ const Value t222784[] = {TX(12388), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1857), Value(0.7)})})}; invoke(t222783, NM(1869), SITE(141436), t222784, uint32_t(4)); }); });
(void)({ const Value t222785 = P15_94287; ({ const Value t222786[] = {R4_94293, Value(0.35), TX(2589), Value(0.5)}; invoke(t222785, NM(203), SITE(141437), t222786, uint32_t(4)); }); });
(void)({ const Value t222787 = P15_94287; ({ const Value t222788[] = {({ const Value t222789[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box7_4213, undefined, t222789, uint32_t(5)); }), TX(242)}; invoke(t222787, NM(201), SITE(141438), t222788, uint32_t(2)); }); });
Value T5_94294 = TX(12389);
(void)({ const Value t222790 = P15_94287; ({ const Value t222791[] = {T5_94294, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t222790, NM(126), SITE(141439), t222791, uint32_t(2)); }); });
(void)({ const Value t222792 = P15_94287; ({ const Value t222793[] = {T5_94294, Value(0.4), TX(2589), Value(0.8)}; invoke(t222792, NM(569), SITE(141440), t222793, uint32_t(4)); }); });
(void)({ const Value t222794 = P15_94287; ({ const Value t222795[] = {TX(47), TX(12390), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t222794, NM(286), SITE(141441), t222795, uint32_t(3)); }); });
(void)({ const Value t222796 = P15_94287; ({ const Value t222797[] = {TX(12391), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t222796, NM(126), SITE(141442), t222797, uint32_t(3)); }); });
for (Walk t222798(listed({Value(44.8), Value(57.6)})); t222798.next();) { Value x_94298 = t222798.now();
(void)({ const Value t222799 = P15_94287; ({ const Value t222800[] = {glue({TX(260), x_94298, TX(12392), x_94298, TX(12393)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t222799, NM(569), SITE(141443), t222800, uint32_t(4)); }); });
}
{ double y_94299 = 70.0;
for (; (y_94299 < 78.0); (void)(y_94299 = (y_94299 + 1.3))) {
(void)({ const Value t222802 = P15_94287; ({ const Value t222803[] = {glue({TX(12394), Value(y_94299), TX(241), Value((70.0 - (Jmax(0.0, (y_94299 - 70.0)) * 0.95))), TX(1), Value(y_94299)}), Value(0.2), TX(242), Value(0.35)}; invoke(t222802, NM(569), SITE(141444), t222803, uint32_t(4)); }); });
} }
(void)({ const Value t222804 = P15_94287; ({ const Value t222805[] = {TX(1946), TX(12395), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t222804, NM(286), SITE(141445), t222805, uint32_t(3)); }); });
(void)({ const Value t222806 = P15_94287; ({ const Value t222807[] = {TX(2608), TX(12396), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t222806, NM(286), SITE(141446), t222807, uint32_t(3)); }); });
(void)({ const Value t222808 = P15_94287; ({ const Value t222809[] = {TX(12397), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(242), Value(0.24)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t222808, NM(1869), SITE(141447), t222809, uint32_t(4)); }); });
(void)({ const Value t222810 = P15_94287; ({ const Value t222811[] = {TX(12398), Value(0.7), TX(242), Value(0.9)}; invoke(t222810, NM(569), SITE(141448), t222811, uint32_t(4)); }); });
(void)({ const Value t222812 = P15_94287; ({ const Value t222813[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t222812, NM(614), SITE(141449), t222813, uint32_t(4)); }); });
(void)({ const Value t222814 = P15_94287; ({ const Value t222815[] = {TX(12399), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t222814, NM(265), SITE(141450), t222815, uint32_t(4)); }); });
Value U2_94295 = ({ const Value t222816[] = {TX(12400)}; call(G.sym_4210, undefined, t222816, uint32_t(1)); });
(void)({ const Value t222817 = P15_94287; ({ const Value t222818[] = {U2_94295, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t222817, NM(201), SITE(141451), t222818, uint32_t(2)); }); });
(void)({ const Value t222819 = P15_94287; ({ const Value t222820[] = {U2_94295, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.3), TX(242), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t222819, NM(265), SITE(141452), t222820, uint32_t(4)); }); });
(void)({ const Value t222821 = P15_94287; ({ const Value t222822[] = {TX(12401), Value(0.5), TX(242), Value(0.9)}; invoke(t222821, NM(203), SITE(141453), t222822, uint32_t(4)); }); });
(void)({ const Value t222823 = P15_94287; ({ const Value t222824[] = {TX(12402), Value(0.4), TX(2632), Value(0.55)}; invoke(t222823, NM(203), SITE(141454), t222824, uint32_t(4)); }); });
(void)({ const Value t222825 = P15_94287; ({ const Value t222826[] = {TX(12403), Value(0.9), TX(242), Value(0.95)}; invoke(t222825, NM(203), SITE(141455), t222826, uint32_t(4)); }); });
(void)({ const Value t222827 = P15_94287; ({ const Value t222828[] = {TX(12404), Value(0.4), TX(2616), Value(0.8)}; invoke(t222827, NM(203), SITE(141456), t222828, uint32_t(4)); }); });
(void)({ const Value t222829 = P15_94287; ({ const Value t222830[] = {TX(12405), TX(242), Value(0.45)}; invoke(t222829, NM(126), SITE(141457), t222830, uint32_t(3)); }); });
(void)({ const Value t222831 = P15_94287; ({ const Value t222832[] = {TX(12406), Value(0.35), TX(2616), Value(0.55)}; invoke(t222831, NM(569), SITE(141458), t222832, uint32_t(4)); }); });
(void)({ const Value t222833 = P15_94287; ({ const Value t222834[] = {U2_94295, Value(0.35), TX(2589), Value(0.8)}; invoke(t222833, NM(203), SITE(141459), t222834, uint32_t(4)); }); });
(void)({ const Value t222835 = P15_94287; ({ const Value t222836[] = {({ const Value t222837[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box7_4213, undefined, t222837, uint32_t(5)); }), TX(242)}; invoke(t222835, NM(126), SITE(141460), t222836, uint32_t(2)); }); });
return undefined;
}
// p 133885
Value f16017(double r_94601, double t_94602, double c2_94597, double s2_94598) { 
return glue({({ const Value t224736 = Value(((r_94601 * c2_94597) - (t_94602 * s2_94598))); ({ const Value t224737[] = {Value(2.0)}; invoke(t224736, NM(194), SITE(142204), t224737, uint32_t(1)); }); }), TX(1), ({ const Value t224738 = Value(((r_94601 * s2_94598) + (t_94602 * c2_94597))); ({ const Value t224739[] = {Value(2.0)}; invoke(t224738, NM(194), SITE(142205), t224739, uint32_t(1)); }); })});
}
// gap2 136062
Value w16099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95115 = c[0]; Value L3_95116 = c[1]; Value X_95117 = c[2]; Value t228843 = c[3]; if (t228843.undef()) t228843 = Value(object()); const Value t228844 = t228843; needObject(t228844); Value t228845 = get(t228844, NM(3333), SITE(143648)); if (t228845.undef()) t228845 = Value(0.8); Value f0_95118 = t228845; Value t228846 = get(t228844, NM(3334), SITE(143649)); if (t228846.undef()) t228846 = Value(0.74); Value f1_95119 = t228846; Value t228847 = get(t228844, NM(246), SITE(143650)); if (t228847.undef()) t228847 = Value(10.0); Value e_95120 = t228847; Value t228848 = get(t228844, NM(157), SITE(143651)); if (t228848.undef()) t228848 = Value(14.0); Value r_95121 = t228848; Value t228849 = get(t228844, NM(1863), SITE(143652)); if (t228849.undef()) t228849 = Value(4.0); Value bow4_95122 = t228849; Value t228850 = get(t228844, NM(8), SITE(143653)); if (t228850.undef()) t228850 = Value(0.0); Value y_95123 = t228850; Value t228851 = get(t228844, NM(4), SITE(143654)); if (t228851.undef()) t228851 = Value(0.7); Value w_95124 = t228851; Value t228852 = get(t228844, NM(125), SITE(143655)); if (t228852.undef()) t228852 = Value(0.85); Value a2_95125 = t228852; 
double y12_95126 = (num(L3_95116) - num(e_95120)); double x02_95127 = (num(({ const Value t228853[] = {add(y_95123, Value(2.0))}; call(X_95117, undefined, t228853, uint32_t(1)); })) * num(f0_95118)); double x12_95128 = (num(({ const Value t228854[] = {Value((y12_95126 - num(r_95121)))}; call(X_95117, undefined, t228854, uint32_t(1)); })) * num(f1_95119));
(void)({ const Value t228855 = P15_95115; ({ const Value t228856[] = {glue({TX(260), ({ const Value t228857[] = {Value(x02_95127)}; call(G.N5_4329, undefined, t228857, uint32_t(1)); }), TX(1), y_95123, TX(2610), ({ const Value t228858[] = {Value(x02_95127)}; call(G.N5_4329, undefined, t228858, uint32_t(1)); }), TX(1), ({ const Value t228859[] = {add(y_95123, Value(((y12_95126 - num(y_95123)) * 0.4)))}; call(G.N5_4329, undefined, t228859, uint32_t(1)); }), TX(231), ({ const Value t228860[] = {Value((x12_95128 * 1.01))}; call(G.N5_4329, undefined, t228860, uint32_t(1)); }), TX(1), ({ const Value t228861[] = {Value((y12_95126 - (num(r_95121) * 2.4)))}; call(G.N5_4329, undefined, t228861, uint32_t(1)); }), TX(231), ({ const Value t228862[] = {Value(x12_95128)}; call(G.N5_4329, undefined, t228862, uint32_t(1)); }), TX(1), ({ const Value t228863[] = {Value((y12_95126 - num(r_95121)))}; call(G.N5_4329, undefined, t228863, uint32_t(1)); }), TX(261), ({ const Value t228864[] = {Value((x12_95128 * 0.985))}; call(G.N5_4329, undefined, t228864, uint32_t(1)); }), TX(1), ({ const Value t228865[] = {Value((y12_95126 - 1.0))}; call(G.N5_4329, undefined, t228865, uint32_t(1)); }), TX(231), ({ const Value t228866[] = {Value((x12_95128 - num(r_95121)))}; call(G.N5_4329, undefined, t228866, uint32_t(1)); }), TX(1), ({ const Value t228867[] = {Value(y12_95126)}; call(G.N5_4329, undefined, t228867, uint32_t(1)); }), TX(261), ({ const Value t228868[] = {Value((x12_95128 * 0.4))}; call(G.N5_4329, undefined, t228868, uint32_t(1)); }), TX(1), ({ const Value t228869[] = {add(Value(y12_95126), bow4_95122)}; call(G.N5_4329, undefined, t228869, uint32_t(1)); }), TX(2640), ({ const Value t228870[] = {add(Value(y12_95126), bow4_95122)}; call(G.N5_4329, undefined, t228870, uint32_t(1)); })}), w_95124, TX(242), a2_95125}; invoke(t228855, NM(569), SITE(143656), t228856, uint32_t(4)); }); });
if (truthy(get(get(P15_95115, NM(142), SITE(143657)), NM(408), SITE(143658)))) {
{
double b_95129 = (num(w_95124) * 0.75);
(void)({ const Value t228871 = P15_95115; ({ const Value t228872[] = {glue({TX(260), ({ const Value t228873[] = {Value((x02_95127 - b_95129))}; call(G.N5_4329, undefined, t228873, uint32_t(1)); }), TX(1), y_95123, TX(2610), ({ const Value t228874[] = {Value((x02_95127 - b_95129))}; call(G.N5_4329, undefined, t228874, uint32_t(1)); }), TX(1), ({ const Value t228875[] = {add(y_95123, Value(((y12_95126 - num(y_95123)) * 0.4)))}; call(G.N5_4329, undefined, t228875, uint32_t(1)); }), TX(231), ({ const Value t228876[] = {Value(((x12_95128 * 1.01) - b_95129))}; call(G.N5_4329, undefined, t228876, uint32_t(1)); }), TX(1), ({ const Value t228877[] = {Value((y12_95126 - (num(r_95121) * 2.4)))}; call(G.N5_4329, undefined, t228877, uint32_t(1)); }), TX(231), ({ const Value t228878[] = {Value((x12_95128 - b_95129))}; call(G.N5_4329, undefined, t228878, uint32_t(1)); }), TX(1), ({ const Value t228879[] = {Value((y12_95126 - num(r_95121)))}; call(G.N5_4329, undefined, t228879, uint32_t(1)); }), TX(261), ({ const Value t228880[] = {Value(((x12_95128 * 0.985) - b_95129))}; call(G.N5_4329, undefined, t228880, uint32_t(1)); }), TX(1), ({ const Value t228881[] = {Value(((y12_95126 - 1.0) - b_95129))}; call(G.N5_4329, undefined, t228881, uint32_t(1)); }), TX(231), ({ const Value t228882[] = {Value((x12_95128 - num(r_95121)))}; call(G.N5_4329, undefined, t228882, uint32_t(1)); }), TX(1), ({ const Value t228883[] = {Value((y12_95126 - b_95129))}; call(G.N5_4329, undefined, t228883, uint32_t(1)); }), TX(261), ({ const Value t228884[] = {Value((x12_95128 * 0.4))}; call(G.N5_4329, undefined, t228884, uint32_t(1)); }), TX(1), ({ const Value t228885[] = {Value((num(add(Value(y12_95126), bow4_95122)) - b_95129))}; call(G.N5_4329, undefined, t228885, uint32_t(1)); }), TX(2640), ({ const Value t228886[] = {Value((num(add(Value(y12_95126), bow4_95122)) - b_95129))}; call(G.N5_4329, undefined, t228886, uint32_t(1)); })}), Value(0.3), TX(263), Value((truthy(({ const Value t228887[] = {P15_95115}; call(G.pale_4334, undefined, t228887, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t228871, NM(569), SITE(143659), t228872, uint32_t(4)); }); });
}
}
return listed({Value(x12_95128), Value(y12_95126)});
}
// draw 136453
Value w16157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95428 = c[0]; Value L3_95429 = c[1]; Value X_95430 = c[2]; 
const Value t229562 = listOf(({ const Value t229561[] = {P15_95428, L3_95429, X_95430, made(SHAPE(2152), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_4333, undefined, t229561, uint32_t(4)); })); Value x_95431 = element(t229562, 0.0); Value y_95432 = element(t229562, 1.0);
(void)({ const Value t229563[] = {P15_95428, Value((num(x_95431) * 1.12)), Value((num(x_95431) * 1.0)), Value(0.0), Value((num(y_95432) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_4330, undefined, t229563, uint32_t(7)); });
(void)({ const Value t229564[] = {P15_95428, Value((num(({ const Value t229565[] = {Value(4.0)}; call(X_95430, undefined, t229565, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t229566[] = {Value((num(L3_95429) - 24.0))}; call(X_95430, undefined, t229566, uint32_t(1)); })) * 0.74)), Value(0.0), add(L3_95429, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(2148), {Value(4.0)})}; call(G.wing2_4331, undefined, t229564, uint32_t(8)); });
(void)({ const Value t229567[] = {P15_95428, Value(0.0), Value(4.0), Value(9.0), Value((num(x_95431) * 0.34)), Value(4.0), Value(false)}; call(G.slits_4338, undefined, t229567, uint32_t(7)); });
Value q2_95433 = ({ const Value t229568[] = {Value((num(L3_95429) - 24.0))}; call(X_95430, undefined, t229568, uint32_t(1)); });
(void)({ const Value t229569[] = {P15_95428, Value((num(q2_95433) * 0.5)), Value((num(q2_95433) * 0.8)), Value((num(L3_95429) - 34.0)), Value((num(L3_95429) - 14.0))}; call(G.lid4_4340, undefined, t229569, uint32_t(5)); });
return undefined;
}
// function 136764
Value w16218(const Call& c) { (void)c;   const Value z0_95676 = c.fn->held_()[0]; const Value z1_95677 = c.fn->held_()[1]; const double n3_95678 = num(c.fn->held_()[2]);  Value __95680 = c[0]; Value i_95681 = c[1]; 
return add(z0_95676, Value((((num(z1_95677) - num(z0_95676)) * num(i_95681)) / n3_95678)));
}
// function 136802
Value w16226(const Call& c) { Globals& G = *now_; (void)c;   const double n3_95712 = num(c.fn->held_()[0]); const Value r0_95710 = c.fn->held_()[1]; const Value r12_95711 = c.fn->held_()[2];  Value __95725 = c[0]; Value i_95726 = c[1]; 
double u_95727 = (num(i_95726) / n3_95712); double b_95728 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_95727 * 1.15) + 0.02)))), 0.7)) * ((u_95727 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t230075[] = {Value((56.0 - (8.0 * u_95727))), Value(143.4), Value(Jmax(145.4, b_95728)), add(r0_95710, Value(((num(r12_95711) - num(r0_95710)) * u_95727))), Value(0.5)}; call(G.rounded_4360, undefined, t230075, uint32_t(5)); });
}
// levelName 137502
Value w16296(const Call& c) { Globals& G = *now_; (void)c;     Value level2_95952 = c[0]; Value r_95953 = c[1]; 
return ({ Value t230783 = get(element(G.LEVELS3_4388, level2_95952), NM(65), SITE(144700)); add(t230783, (truthy(lengthOf(({ const Value t230782[] = {level2_95952, r_95953}; call(G.changed_4389, undefined, t230782, uint32_t(2)); }), SITE(144701))) ? TX(13577) : TX(2))); });
}
// constructor 137526
Value w16310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95975 = c[0]; 
(void)({ const Value t230802 = gl_95975; set(self, NM(338), t230802, SITE(144712)); t230802; });
(void)({ const Value t230803 = construct(global(NM(422), SITE(144713)), nullptr, uint32_t(0)); set(self, NM(595), t230803, SITE(144714)); t230803; });
(void)({ const Value t230804 = Value(array()); set(self, NM(498), t230804, SITE(144715)); t230804; });
(void)({ const Value t230809 = ({ const Value t230807 = ({ const Value t230805 = global(NM(5), SITE(144716)); ({ const Value t230806[] = {TX(19)}; invoke(t230805, NM(41), SITE(144717), t230806, uint32_t(1)); }); }); ({ const Value t230808[] = {TX(20)}; invoke(t230807, NM(43), SITE(144718), t230808, uint32_t(1)); }); }); set(self, NM(159), t230809, SITE(144719)); t230809; });
(void)({ const Value t230811 = ({ const Value t230810[] = {Value(30.0)}; construct(global(NM(539), SITE(144720)), t230810, uint32_t(1)); }); set(self, NM(247), t230811, SITE(144721)); t230811; });
(void)({ const double t230812 = 0.0; set(self, NM(145), Value(t230812), SITE(144722)); t230812; });
return self;
}
// function 137811
Value w16345(const Call& c) { (void)c;     Value q2_96203 = c[0]; 
return Value(equal(get(q2_96203, NM(57), SITE(145095)), TX(188)));
}
// step 138834
Value w16413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_96711 = c[0]; 
(void)({ const Value t232552 = self; const Value t232554 = get(t232552, NM(153), SITE(146182)); const Value t232555 = add(t232554, dt_96711); set(t232552, NM(153), t232555, SITE(146183)); t232555; });
return undefined;
}
// function 139379
Value w16455(const Call& c) { (void)c;   Box* s2_96965 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_96965->v = Value(({ Value t233292 = s2_96965->v; double(i32(num(t233292)) ^ i32(double(int32_t(u32(num(s2_96965->v)) << (u32(13.0) & 31))))); })));
(void)(s2_96965->v = Value(({ Value t233293 = s2_96965->v; double(i32(num(t233293)) ^ i32(double(u32(num(s2_96965->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_96965->v = Value(({ Value t233294 = s2_96965->v; double(i32(num(t233294)) ^ i32(double(int32_t(u32(num(s2_96965->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_96965->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 139557
Value w16475(const Call& c) { (void)c;   const double X_97101 = num(c.fn->held_()[0]);  Value i_97102 = c[0]; 
return Value(((X_97101 > (num(get(i_97102, NM(78), SITE(147088))) - 4.0)) && less(Value(X_97101), add(get(i_97102, NM(76), SITE(147089)), Value(4.0)), 0)));
}
// function 140302
Value w16532(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97357 = c.fn->held_()[0]; const Value s2_97326 = c.fn->held_()[1]; const Value time_97331 = c.fn->held_()[2];   
return ({ const Value t234795 = get(self, NM(3394), SITE(148153)); ({ const Value t234796[] = {self, K_97357, s2_97326, time_97331}; invoke(t234795, NM(333), SITE(148154), t234796, uint32_t(4)); }); });
}
// function 140356
Value w16536(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_97322 = c.fn->held_()[0];   
return f4557(self, st4_97322);
}
// function 140392
Value w16542(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_97327 = c.fn->held_()[0]; const Value sc_97365 = c.fn->held_()[1]; const Value s2_97326 = c.fn->held_()[2]; const Value eye4_97348 = c.fn->held_()[3]; const Value lit7_97366 = c.fn->held_()[4];  Value w2_97447 = c[0]; 
(void)({ const Value t234823 = gl_97327; ({ const Value t234824[] = {TX(13581), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_97447})}; invoke(t234823, NM(199), SITE(148173), t234824, uint32_t(2)); }); });
for (Walk t234825(({ const Value t234830 = ({ const Value t234828 = ({ Arr* t234826 = array(1); spread(t234826, ({ const Value t234827 = get(sc_97365, NM(362), SITE(148174)); invoke(t234827, NM(1329), SITE(148175), nullptr, uint32_t(0)); })); Value{t234826}; }); ({ const Value t234829[] = {Value(function(w16543, "", 1, {s2_97326}, 2))}; invoke(t234828, NM(53), SITE(148176), t234829, uint32_t(1)); }); }); ({ const Value t234831[] = {Value(function(w16544, "", 2, {}, 2))}; invoke(t234830, NM(68), SITE(148177), t234831, uint32_t(1)); }); })); t234825.next();) { Value q2_97451 = t234825.now();
{
(void)({ const Value t234832 = gl_97327; ({ const Value t234833[] = {get(q2_97451, NM(152), SITE(148178))}; invoke(t234832, NM(959), SITE(148179), t234833, uint32_t(1)); }); });
(void)f16539(q2_97451, gl_97327, lit7_97366);
Value e_97452 = ({ const Value t234834 = self; ({ const Value t234835[] = {q2_97451, eye4_97348}; invoke(t234834, NM(3447), SITE(148180), t234835, uint32_t(2)); }); }); double d_97453 = ({ const double t234837 = ({ Value t234836 = element(e_97452, 0.0); Jhypot(num(t234836), num(element(e_97452, 2.0))); }); truthy(t234837) ? t234837 : 1.0; });
(void)({ const Value t234838 = gl_97327; ({ const Value t234839[] = {TX(405), e_97452}; invoke(t234838, NM(199), SITE(148181), t234839, uint32_t(2)); }); });
(void)({ const Value t234840 = gl_97327; ({ const Value t234841[] = {TX(603), (truthy(get(q2_97451, NM(1019), SITE(148185))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_97451, NM(681), SITE(148184))) ? listed({Value(std::sin(num(get(q2_97451, NM(125), SITE(148182))))), Value((-std::cos(num(get(q2_97451, NM(125), SITE(148183))))))}) : listed({Value(((-num(element(e_97452, 2.0))) / d_97453)), Value((num(element(e_97452, 0.0)) / d_97453))})))}; invoke(t234840, NM(199), SITE(148186), t234841, uint32_t(2)); }); });
(void)({ const Value t234842 = gl_97327; ({ const Value t234843[] = {get(q2_97451, NM(264), SITE(148187))}; invoke(t234842, NM(333), SITE(148188), t234843, uint32_t(1)); }); });
}
}
return undefined;
}
// shine_ 140879
Value w16593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_97759 = c[0]; Value po_97760 = c[1]; Value pc_97761 = c[2]; Value L3_97762 = c[3]; Value cheap_97763 = c[4]; Value own9_97764 = c[5]; Value t235551 = c[6]; if (t235551.undef()) t235551 = Value(0.0); Value up6_97765 = t235551; 
Value night11_97766 = ({ const Value t235552[] = {get(L3_97762, NM(223), SITE(148829)), Value(0.25), Value(0.7)}; call(G.ease_258, undefined, t235552, uint32_t(3)); });
(void)(up6_97765 = Value((num(up6_97765) * num(night11_97766))));
if (truthy(({ const Value t235554 = ({ const bool t235553 = less(night11_97766, Value(0.02), 0); t235553 ? Value(t235553) : get(self, NM(3437), SITE(148830)); }); !truthy(t235554) ? t235554 : Value(less(up6_97765, Value(0.001), 0)); }))) {
{
if (truthy(({ const Value t235558 = cheap_97763; truthy(t235558) ? t235558 : Value(!truthy(({ Value t235556; t235556 = ({ const Value t235557 = get(self, NM(489), SITE(148831)); if (t235557.none()) goto L235555; lengthOf(t235557, SITE(148832)); }); L235555: t235556; }))); }))) {
return undefined;
}
}
}
Value n3_97767 = Value(array());
double sum5_97768 = 0.0;
Value c2_97769 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky2_97770 = (num(night11_97766) * (truthy(get(self, NM(3437), SITE(148833))) ? (0.12 * num(({ const Value t235559[] = {up6_97765, Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t235559, uint32_t(3)); }))) : (truthy(own9_97764) ? 0.2 : 0.12)));
if (truthy(({ const Value t235563 = ({ Value t235561; t235561 = ({ const Value t235562 = get(self, NM(489), SITE(148834)); if (t235562.none()) goto L235560; lengthOf(t235562, SITE(148835)); }); L235560: t235561; }); !truthy(t235563) ? t235563 : Value(!truthy(cheap_97763)); }))) {
for (Walk t235564(get(self, NM(489), SITE(148836))); t235564.next();) { Value l_97775 = t235564.now();
{
double d_97776 = ({ double t235567 = ({ Value t235565 = element(l_97775, 0.0); (num(t235565) - num(element(at15_97759, 0.0))); }); Jhypot(t235567, ({ Value t235566 = element(l_97775, 2.0); (num(t235566) - num(element(at15_97759, 2.0))); })); }); double w_97777 = ({ Value t235569 = element(l_97775, 3.0); (num(t235569) * (1.0 - num(({ const Value t235568[] = {Value(d_97776), Value(18.0), Value(52.0)}; call(G.ease_258, undefined, t235568, uint32_t(3)); })))); });
if ((w_97777 > 0.002)) {
(void)({ const Value t235570 = n3_97767; ({ const Value t235571[] = {listed({Value(d_97776), l_97775, Value(w_97777)})}; invoke(t235570, NM(2), SITE(148837), t235571, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t235572 = n3_97767; ({ const Value t235573[] = {Value(function(w16594, "", 2, {}, 2))}; invoke(t235572, NM(68), SITE(148838), t235573, uint32_t(1)); }); });
Value next3_97771 = ({ const Value t235577 = ({ Value t235575; t235575 = ({ const Value t235576 = element(n3_97767, 3.0); if (t235576.none()) goto L235574; element(t235576, 0.0); }); L235574: t235575; }); !t235577.none() ? t235577 : Value(99.0); });
(void)({ const double t235578 = Jmin(num(lengthOf(n3_97767, SITE(148839))), 3.0); set(n3_97767, NM(55), Value(t235578), SITE(148840)); t235578; });
for (Walk t235579(n3_97767); t235579.next();) { Value q2_97780 = t235579.now();
{
(void)({ const Value t235580 = q2_97780; const Value t235581 = Value(2.0); const Value t235582 = element(t235580, t235581); const double t235583 = (num(t235582) * (1.0 - num(({ const Value t235584[] = {element(q2_97780, 0.0), Value((0.7 * num(next3_97771))), next3_97771}; call(G.ease_258, undefined, t235584, uint32_t(3)); })))); put(t235580, t235581, Value(t235583)); t235583; });
Value l_97781 = element(q2_97780, 1.0); double e_97782 = ({ double t235587 = (num(element(q2_97780, 2.0)) * 62.0); (t235587 / (({ double t235586 = Jpow(num(element(q2_97780, 0.0)), 2.0); (t235586 + Jpow(({ Value t235585 = element(l_97781, 1.0); (num(t235585) - num(element(at15_97759, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t235588 = e_97782; put(q2_97780, Value(3.0), Value(t235588)); t235588; });
(void)(sum5_97768 = (sum5_97768 + e_97782));
}
}
double k_97772 = (0.72 / (1.0 + (0.9 * sum5_97768)));

if (less(up6_97765, Value(0.001), 1)) {
{
Value f3_97786 = ({ const Value t235589[] = {up6_97765, Value(0.0), Value(0.12)}; call(G.ease_258, undefined, t235589, uint32_t(3)); }); double u_97787 = (-num(element(at15_97759, 0.0))); double v_97788 = (-num(element(at15_97759, 2.0))); double r_97789 = ({ const double t235590 = Jhypot(u_97787, v_97788); truthy(t235590) ? t235590 : 1.0; }); Value X_97790 = ({ const Value t235591[] = {add(element(at15_97759, 0.0), Value(((u_97787 / r_97789) * 18.0))), add(element(at15_97759, 0.0), Value(((u_97787 / r_97789) * 2.2))), f3_97786}; call(G.mix3_256, undefined, t235591, uint32_t(3)); }); Value Y_97791 = ({ const Value t235592[] = {add(element(at15_97759, 1.0), Value(30.0)), add(element(at15_97759, 1.0), Value(0.8)), f3_97786}; call(G.mix3_256, undefined, t235592, uint32_t(3)); }); Value Z6_97792 = ({ const Value t235593[] = {add(element(at15_97759, 2.0), Value(((v_97788 / r_97789) * 18.0))), add(element(at15_97759, 2.0), Value(((v_97788 / r_97789) * 2.2))), f3_97786}; call(G.mix3_256, undefined, t235593, uint32_t(3)); }); double q2_97793 = (({ double t235595 = ({ double t235594 = Jpow((num(X_97790) - num(element(at15_97759, 0.0))), 2.0); (t235594 + Jpow(((num(Y_97791) - num(element(at15_97759, 1.0))) - 1.4), 2.0)); }); (t235595 + Jpow((num(Z6_97792) - num(element(at15_97759, 2.0))), 2.0)); }) + 6.0);
(void)({ const Value t235596 = po_97760; ({ const Value t235597[] = {listed({X_97790, Y_97791, Z6_97792, Value((((sky2_97770 + (0.95 * num(up6_97765))) * q2_97793) / 62.0))}), Value(0.0)}; invoke(t235596, NM(199), SITE(148841), t235597, uint32_t(2)); }); });
(void)f16595(sky2_97770, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_97769);
(void)({ double t235598 = (0.95 * num(up6_97765)); f16595(t235598, listed({Value(1.0), Value(0.94), Value(0.82)}), c2_97769); });
}
} else {
if ((sky2_97770 > 0.001)) {
{
double u_97794 = (-num(element(at15_97759, 0.0))); double v_97795 = (-num(element(at15_97759, 2.0))); double r_97796 = ({ const double t235599 = Jhypot(u_97794, v_97795); truthy(t235599) ? t235599 : 1.0; }); Value X_97797 = add(element(at15_97759, 0.0), Value(((u_97794 / r_97796) * 18.0))); Value Y_97798 = add(element(at15_97759, 1.0), Value(30.0)); Value Z6_97799 = add(element(at15_97759, 2.0), Value(((v_97795 / r_97796) * 18.0)));
(void)({ const Value t235600 = po_97760; ({ const Value t235601[] = {listed({X_97797, Y_97798, Z6_97799, Value(((sky2_97770 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t235600, NM(199), SITE(148842), t235601, uint32_t(2)); }); });
(void)f16595(sky2_97770, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_97769);
}
}
}
(void)({ const Value t235602 = n3_97767; ({ const Value t235603[] = {Value(function(w16596, "", 2, {po_97760, Value(k_97772), c2_97769}, 2))}; invoke(t235602, NM(21), SITE(148843), t235603, uint32_t(1)); }); });
if (truthy(({ const bool t235604 = !truthy(element(po_97760, 3.0)); !t235604 ? Value(t235604) : lengthOf(n3_97767, SITE(148844)); }))) {
(void)({ const double t235605 = 0.0001; put(po_97760, Value(3.0), Value(t235605)); t235605; });
}
double all6_97774 = ({ const double t235607 = ({ double t235606 = (sky2_97770 + (0.95 * num(up6_97765))); (t235606 + (sum5_97768 * k_97772)); }); truthy(t235607) ? t235607 : 1.0; });
{ double i_97804 = 0.0;
for (; (i_97804 < 3.0); (i_97804 = (i_97804 + 1.0))) {
(void)({ double t235610 = i_97804; ({ const double t235609 = (num(element(c2_97769, i_97804)) / all6_97774); put(pc_97761, Value(t235610), Value(t235609)); t235609; }); });
} }
return undefined;
}
// opener 141480
Value w16667(const Call& c) { (void)c;     Value D10_98148 = c[0]; Value b_98149 = c[1]; Value h4_98150 = c[2]; Value t236509 = c[3]; if (t236509.undef()) t236509 = TX(2632); Value col_98151 = t236509; Value t236510 = c[4]; if (t236510.undef()) t236510 = Value(9.0); Value w_98152 = t236510; 
(void)({ const Value t236511 = D10_98148; ({ const Value t236512[] = {({ const Value t236513 = D10_98148; ({ const Value t236514[] = {b_98149, h4_98150, add(b_98149, w_98152), add(h4_98150, Value(5.0)), Value(1.6)}; invoke(t236513, NM(112), SITE(149331), t236514, uint32_t(5)); }); }), TX(242)}; invoke(t236511, NM(201), SITE(149332), t236512, uint32_t(2)); }); });
(void)({ const Value t236515 = D10_98148; ({ const Value t236516[] = {({ const Value t236517 = D10_98148; ({ const Value t236518[] = {add(b_98149, Value(1.2)), add(h4_98150, Value(1.0)), Value((num(add(b_98149, w_98152)) - 1.0)), add(h4_98150, Value(3.2)), Value(0.9)}; invoke(t236517, NM(112), SITE(149333), t236518, uint32_t(5)); }); }), col_98151, Value(1.0), Value(1.2)}; invoke(t236515, NM(201), SITE(149334), t236516, uint32_t(4)); }); });
(void)({ const Value t236519 = D10_98148; ({ const Value t236520[] = {listed({listed({add(b_98149, Value(1.6)), add(h4_98150, Value(1.3))}), listed({Value((num(add(b_98149, w_98152)) - 1.4)), add(h4_98150, Value(1.3))})}), Value(0.3), TX(263), Value(0.4), Value(1.2)}; invoke(t236519, NM(203), SITE(149335), t236520, uint32_t(5)); }); });
return undefined;
}
// door 142006
Value w16703(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98263 = c[0]; 
(void)({ const Value t237177 = D10_98263; ({ const Value t237178[] = {TX(13779), Value(0.45), TX(242), Value(0.75)}; invoke(t237177, NM(203), SITE(149645), t237178, uint32_t(4)); }); });
Value I2_98264 = TX(13780);
(void)({ const Value t237179 = D10_98263; ({ const Value t237180[] = {I2_98264, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t237179, NM(201), SITE(149646), t237180, uint32_t(2)); }); });
(void)({ const Value t237181 = D10_98263; ({ const Value t237182[] = {I2_98264, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.12)})})}; invoke(t237181, NM(265), SITE(149647), t237182, uint32_t(2)); }); });
(void)({ const Value t237183 = D10_98263; ({ const Value t237184[] = {I2_98264, Value(0.4), TX(242), Value(0.7)}; invoke(t237183, NM(48), SITE(149648), t237184, uint32_t(4)); }); });
(void)({ const Value t237185 = D10_98263; ({ const Value t237186[] = {({ const Value t237187 = D10_98263; ({ const Value t237188[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t237187, NM(112), SITE(149649), t237188, uint32_t(5)); }); }), TX(242)}; invoke(t237185, NM(201), SITE(149650), t237186, uint32_t(2)); }); });
(void)({ const Value t237189 = D10_98263; ({ const Value t237190[] = {({ const Value t237191 = D10_98263; ({ const Value t237192[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t237191, NM(112), SITE(149651), t237192, uint32_t(5)); }); }), TX(2632), Value(1.0), Value(1.3)}; invoke(t237189, NM(201), SITE(149652), t237190, uint32_t(4)); }); });
(void)({ const Value t237193 = D10_98263; ({ const Value t237194[] = {TX(13781), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t237193, NM(201), SITE(149653), t237194, uint32_t(4)); }); });
(void)({ const Value t237195 = D10_98263; ({ const Value t237196[] = {TX(13782), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t237195, NM(203), SITE(149654), t237196, uint32_t(5)); }); });
for (Walk t237197(listed({Value(13.0), Value(17.0)})); t237197.next();) { Value b_98265 = t237197.now();
(void)({ const Value t237198 = D10_98263; ({ const Value t237199[] = {({ const Value t237200 = D10_98263; ({ const Value t237201[] = {b_98265, Value(19.8), add(b_98265, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t237200, NM(112), SITE(149655), t237201, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t237198, NM(201), SITE(149656), t237199, uint32_t(4)); }); });
}
(void)({ const Value t237202[] = {D10_98263, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_4547, undefined, t237202, uint32_t(4)); });
return undefined;
}
// Y 143240
double f16805(Value d_98690, Value cy_98654, Value fy2_98680, double w_98686, Value k_98652) { 
return (num(cy_98654) - (num(add(fy2_98680, Value((std::sin(w_98686) * num(d_98690))))) * num(k_98652)));
}
// chip 143602
Value w16823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98766 = c[0]; Value from3_98767 = c[1]; const Value t238962 = c[2]; needObject(t238962); Value px3_98768 = get(t238962, NM(1882), SITE(150943)); Value py2_98769 = get(t238962, NM(3500), SITE(150944)); Value k_98770 = get(t238962, NM(163), SITE(150945)); Value span7_98771 = get(t238962, NM(188), SITE(150946)); Value D10_98772 = get(t238962, NM(900), SITE(150947)); Value X02_98773 = get(t238962, NM(147), SITE(150948)); Value Y02_98774 = get(t238962, NM(3501), SITE(150949)); Value W9_98775 = get(t238962, NM(813), SITE(150950)); Value H6_98776 = get(t238962, NM(220), SITE(150951)); Value calm2_98777 = get(t238962, NM(803), SITE(150952)); Value ex_98778 = get(t238962, NM(1787), SITE(150953)); Value ey_98779 = get(t238962, NM(3502), SITE(150954)); 
Value F6_98780 = get(x_98766, NM(311), SITE(150955));
Value t_98781 = null;
for (Walk t238963(get(self, NM(203), SITE(150956))); t238963.next();) { Value q2_98782 = t238963.now();
{
double u_98783 = ({ Value t238964 = get(q2_98782, NM(1174), SITE(150957)); (num(t238964) / num(get(q2_98782, NM(909), SITE(150958)))); }); double a2_98784 = (({ double t238965 = (std::sin((M_PI * Jmin(1.0, (((u_98783 * 1.6) > 1.0) ? (0.5 + ((u_98783 - 0.625) / 0.75)) : (u_98783 * 0.8))))) * num(get(q2_98782, NM(1430), SITE(150959)))); (t238965 * num(get(self, NM(87), SITE(150960)))); }) * num(calm2_98777)); double up6_98785 = ({ Value t238966 = get(q2_98782, NM(1174), SITE(150961)); (num(t238966) * num(get(q2_98782, NM(407), SITE(150962)))); }); double tall2_98786 = (Jmin(num(get(q2_98782, NM(1042), SITE(150963))), (0.12 + (up6_98785 * 1.25))) * num(k_98770));
if (((a2_98784 < 0.03) || (tall2_98786 < 5.0))) {
continue;
}
double lean5_98787 = ((-(0.05 + (0.09 * num(get(self, NM(301), SITE(150964)))))) * num(k_98770)); Value base10_98788 = add(px3_98768, Value(((num(get(q2_98782, NM(54), SITE(150965))) * num(span7_98771)) * num(k_98770))));
(void)({ lean5_98787; undefined; });
double w_98789 = std::ceil((((num(get(q2_98782, NM(325), SITE(150966))) * 3.4) * num(k_98770)) * num(D10_98772))); double h4_98790 = std::ceil((tall2_98786 * num(D10_98772))); double x02_98791 = Jround((num(add(Value((num(base10_98788) * num(D10_98772))), ex_98778)) - (w_98789 / 2.0))); double y02_98792 = Jround((num(add(Value((num(py2_98769) * num(D10_98772))), ey_98779)) - h4_98790)); double sl_98793 = Jmax(2.0, (2.0 * num(D10_98772))); double n3_98794 = (std::ceil((h4_98790 / sl_98793)) + 1.0); Value R4_98795 = ({ const Value t238968 = self; Value t238967 = get(t238968, NM(655), SITE(150967)); if (!truthy(t238967)) { t238967 = Value(array()); set(t238968, NM(655), t238967, SITE(150968)); } t238967; });
(void)({ Value t238969 = t_98781; if (!truthy(t238969)) { t238969 = (truthy(from3_98767) ? ({ const Value t238970 = F6_98780; ({ const Value t238971[] = {from3_98767}; invoke(t238970, NM(3503), SITE(150969), t238971, uint32_t(1)); }); }) : ({ const Value t238972 = F6_98780; ({ const Value t238973[] = {x_98766, X02_98773, Y02_98774, W9_98775, H6_98776}; invoke(t238972, NM(3504), SITE(150970), t238973, uint32_t(5)); }); })); t_98781 = t238969; } t238969; });
(void)({ const double t238974 = (n3_98794 * 3.0); set(R4_98795, NM(55), Value(t238974), SITE(150971)); t238974; });
{ double i_98796 = 0.0;
for (; (i_98796 < n3_98794); (i_98796 = (i_98796 + 1.0))) {
{
double j_98797 = Jmin(h4_98790, (i_98796 * sl_98793)); double m3_98798 = (((h4_98790 - j_98797) / num(D10_98772)) / num(k_98770)); double f3_98799 = (1.0 - (j_98797 / h4_98790)); double amp_98800 = ((((num(D10_98772) * num(k_98770)) * 0.034) * a2_98784) * (1.0 - (0.45 * f3_98799)));
(void)({ const double t238976 = j_98797; put(R4_98795, Value((i_98796 * 3.0)), Value(t238976)); t238976; });
(void)({ double t238981 = ((i_98796 * 3.0) + 1.0); ({ const double t238980 = (amp_98800 * num(({ Value t238979 = ({ const Value t238977[] = {Value(((m3_98798 * 6.0) - (up6_98785 * 6.0))), get(q2_98782, NM(78), SITE(150972))}; call(G.noise3_4602, undefined, t238977, uint32_t(2)); }); add(t238979, Value((0.3 * num(({ const Value t238978[] = {Value(((m3_98798 * 13.0) - (up6_98785 * 12.0))), add(get(q2_98782, NM(78), SITE(150973)), Value(3.0))}; call(G.noise3_4602, undefined, t238978, uint32_t(2)); }))))); }))); put(R4_98795, Value(t238981), Value(t238980)); t238980; }); });
(void)({ double t238984 = ((i_98796 * 3.0) + 2.0); ({ const double t238983 = ((amp_98800 * 0.4) * num(({ const Value t238982[] = {Value(((m3_98798 * 7.0) - (up6_98785 * 8.0))), add(get(q2_98782, NM(78), SITE(150974)), Value(5.0))}; call(G.noise3_4602, undefined, t238982, uint32_t(2)); }))); put(R4_98795, Value(t238984), Value(t238983)); t238983; }); });
}
} }
(void)({ const Value t238985 = F6_98780; ({ const Value t238986[] = {x_98766, t_98781, (truthy(from3_98767) ? Value(0.0) : X02_98773), (truthy(from3_98767) ? Value(0.0) : Y02_98774), Value(x02_98791), Value(y02_98792), Value(w_98789), R4_98795, Value((((0.02 * num(k_98770)) * num(D10_98772)) * a2_98784)), G.SOFT6_4603}; invoke(t238985, NM(464), SITE(150975), t238986, uint32_t(10)); }); });
}
}
return undefined;
}
// riderFlies 144774
Value w16918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_99140 = get(self, NM(2058), SITE(151681)); Value X_99141 = ({ const Value t239965 = get(self, NM(76), SITE(151682)); truthy(t239965) ? t239965 : get(self, NM(575), SITE(151683)); }); Value S37_99142 = element(get(self, NM(581), SITE(151684)), 1.0); Value l_99143 = get(get(self, NM(159), SITE(151685)), NM(683), SITE(151686)); Value x_99144 = ({ double t239966 = (num(X_99141) - num(get(get(self, NM(3231), SITE(151687)), NM(575), SITE(151688)))); add(Value(t239966), element(get(self, NM(581), SITE(151689)), 0.0)); }); Value a2_99145 = ({ const Value t239967 = self; ({ const Value t239968[] = {x_99144, Value(1.0)}; invoke(t239967, NM(1141), SITE(151690), t239968, uint32_t(2)); }); }); Value deep4_99146 = ({ const Value t239969[] = {Value(({ double t239971 = ({ Value t239970 = get(c2_99140, NM(187), SITE(151691)); (num(t239970) * num(get(c2_99140, NM(187), SITE(151692)))); }); (t239971 / ((2.0 * 11.0) * G.G14_4610)); })), Value(0.25), Value(1.9)}; call(G.clamp19_4613, undefined, t239969, uint32_t(3)); }); double T5_99147 = Jmax(0.12, ({ double t239972 = (2.0 * num(add(Value(1.2), deep4_99146))); (t239972 / Jmax(3.0, num(get(c2_99140, NM(187), SITE(151693))))); })); double land2_99148 = (num(add(X_99141, deep4_99146)) - 0.25); double sit2_99149 = (num(X_99141) - 0.35); Value W9_99150 = get(get(self, NM(159), SITE(151694)), NM(218), SITE(151695));
(void)({ const bool t239973 = false; set(get(self, NM(2474), SITE(151696)), NM(1141), Value(t239973), SITE(151697)); t239973; });
(void)({ const bool t239974 = true; set(self, NM(2408), Value(t239974), SITE(151698)); t239974; });
(void)({ const Value t239975 = a2_99145; ({ const Value t239976[] = {({ Arr* t239977 = array(2); t239977->push(({ const Value t239978[] = {Value(0.0), listed({({ const Value t239979[] = {Value(0.0), x_99144, S37_99142, l_99143, Value(0.0), listed({Value(0.2), Value((num(S37_99142) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_99142) - 0.53)), Value((-10.0))}), W9_99150, W9_99150, Value(0.0)}; call(G.key3_4657, undefined, t239979, uint32_t(10)); }), ({ const Value t239980[] = {Value((T5_99147 * 0.5)), ({ const Value t239981[] = {x_99144, Value(land2_99148), Value(0.5)}; call(G.mix13_4614, undefined, t239981, uint32_t(3)); }), add(S37_99142, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_99142) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_99142) - 0.28)), Value((-60.0))}), TX(565), TX(2826), Value(0.0)}; call(G.key3_4657, undefined, t239980, uint32_t(10)); }), ({ const Value t239982[] = {Value(T5_99147), Value(land2_99148), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13904), TX(1045), Value(0.0)}; call(G.key3_4657, undefined, t239982, uint32_t(10)); }), ({ const Value t239983[] = {Value((T5_99147 + 0.4)), ({ const Value t239984[] = {Value(land2_99148), Value(sit2_99149), Value(0.35)}; call(G.mix13_4614, undefined, t239984, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2826), TX(2826), Value(40.0)}; call(G.key3_4657, undefined, t239983, uint32_t(10)); }), ({ const Value t239985[] = {Value((T5_99147 + 1.0)), Value((sit2_99149 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_4631), Value(0.0)}), TX(13906), TX(13906), Value(150.0)}; call(G.key3_4657, undefined, t239985, uint32_t(10)); }), ({ const Value t239986[] = {Value((T5_99147 + 1.3)), Value(sit2_99149), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4631), Value(34.0)}), listed({Value(0.44), Value(G.AN_4631), Value(6.0)}), TX(13906), TX(13906), Value(180.0)}; call(G.key3_4657, undefined, t239986, uint32_t(10)); })}), Value(true)}; call(G.clip_4672, undefined, t239978, uint32_t(3)); })); spread(t239977, (truthy(({ const Value t240003 = self; ({ const Value t240004[] = {get(self, NM(979), SITE(151705))}; invoke(t240003, NM(3548), SITE(151706), t240004, uint32_t(1)); }); })) ? ({ Arr* t239987 = array(3); t239987->push(({ const Value t239988[] = {TX(969), Value(0.35)}; call(G.act_4670, undefined, t239988, uint32_t(2)); })); t239987->push(({ const Value t239989[] = {Value(sit2_99149), ({ const Value t239990 = self; ({ const Value t239991[] = {Value(1.55)}; invoke(t239990, NM(3549), SITE(151699), t239991, uint32_t(1)); }); }), Value(false)}; call(G.clip_4672, undefined, t239989, uint32_t(3)); })); spread(t239987, ({ const Value t239992 = self; ({ const Value t239993[] = {TX(8635), get(self, NM(979), SITE(151700)), Value(true)}; invoke(t239992, NM(1361), SITE(151701), t239993, uint32_t(3)); }); })); Value{t239987}; }) : ({ Arr* t239994 = array(4); t239994->push(({ const Value t239995[] = {TX(969), Value((less(get(c2_99140, NM(2024), SITE(151702)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_4670, undefined, t239995, uint32_t(2)); })); t239994->push(({ const Value t239996[] = {Value(sit2_99149), ({ const Value t239997 = self; ({ const Value t239998[] = {Value(1.0)}; invoke(t239997, NM(3549), SITE(151703), t239998, uint32_t(1)); }); }), Value(false)}; call(G.clip_4672, undefined, t239996, uint32_t(3)); })); t239994->push(({ const Value t239999[] = {TX(1885), ({ const Value t240000[] = {Value(1.6), Value(2.6)}; call(G.between3_3835, undefined, t240000, uint32_t(2)); })}; call(G.act_4670, undefined, t239999, uint32_t(2)); })); spread(t239994, ({ const Value t240001 = self; ({ const Value t240002[] = {TX(8635)}; invoke(t240001, NM(1361), SITE(151704), t240002, uint32_t(1)); }); })); Value{t239994}; }))); Value{t239977}; })}; invoke(t239975, NM(3550), SITE(151707), t239976, uint32_t(1)); }); });
return undefined;
}
// tyres 145105
Value w16949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99332 = c[0]; Value dt_99333 = c[1]; Value v_99334 = c[2]; Value w_99335 = c[3]; 
Value g_99336 = get(self, NM(3231), SITE(152196)); Value x_99337 = get(self, NM(254), SITE(152197)); double spin_99338 = Jmax(0.0, (num(w_99335) - num(v_99334))); bool slick_99339 = less(get(t_99332, NM(3572), SITE(152198)), Value(100.0), 0); Value warm16_99340 = ({ const Value t240721[] = {Value(((num(({ const Value t240722 = get(t_99332, NM(2463), SITE(152199)); !t240722.none() ? t240722 : Value(60.0); })) - (slick_99339 ? 28.0 : 45.0)) / (slick_99339 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp19_4613, undefined, t240721, uint32_t(3)); }); Value ax2_99341 = (equal(get(self, NM(1922), SITE(152202)), Value(1.0)) ? get(g_99336, NM(386), SITE(152200)) : get(g_99336, NM(596), SITE(152201))); Value lock2_99342 = ({ const Value t240723 = get(t_99332, NM(1018), SITE(152203)); truthy(t240723) ? t240723 : Value(0.0); }); bool moving_99343 = (less(v_99334, Value(1.2), 1) && !truthy(get(self, NM(2058), SITE(152204)))); Value u_99344 = get(self, NM(639), SITE(152205));
(void)({ const double t240724 = ((less(lock2_99342, Value(0.3), 1) && moving_99343) ? 2.0 : (((spin_99338 > 1.2) && !equal(get(self, NM(1922), SITE(152206)), Value(1.0))) ? 1.0 : 0.0)); put(u_99344, Value(0.0), Value(t240724)); t240724; });
(void)({ const double t240725 = ((less(lock2_99342, Value(0.3), 1) && moving_99343) ? 2.0 : (((spin_99338 > 1.2) && less(get(self, NM(1922), SITE(152207)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_99344, Value(1.0), Value(t240725)); t240725; });
if (((spin_99338 > 1.2) && !truthy(get(self, NM(2058), SITE(152208))))) {
{
double p_99345 = (num(({ const Value t240726[] = {Value((spin_99338 / 14.0))}; call(G.clamp19_4613, undefined, t240726, uint32_t(1)); })) * num(warm16_99340));
{ Value n3_99346 = ({ const Value t240728 = self; ({ const Value t240729[] = {Value(1.0), Value((8.0 + (44.0 * p_99345))), dt_99333}; invoke(t240728, NM(2872), SITE(152209), t240729, uint32_t(3)); }); });
for (; truthy(({ const double t240730 = num(n3_99346); n3_99346 = Value((t240730 - 1.0)); t240730; })); ) {
{
Value f3_99347 = ((equal(get(self, NM(1922), SITE(152211)), Value(2.0)) && less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_99336, NM(386), SITE(152210)) : ax2_99341);
(void)({ const Value t240731 = self; ({ const Value t240732[] = {Value(0.0), Value(({ double t240733 = (num(add(x_99337, f3_99347)) - 0.15); (t240733 + (num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_99334) - (spin_99338 * num(({ const Value t240734[] = {Value(0.05), Value(0.16)}; call(G.between3_3835, undefined, t240734, uint32_t(2)); }))))), ({ const Value t240735[] = {Value(0.1), Value(0.5)}; call(G.between3_3835, undefined, t240735, uint32_t(2)); }), ({ const Value t240736[] = {Value(1.0), Value((1.5 + (2.6 * p_99345)))}; call(G.between3_3835, undefined, t240736, uint32_t(2)); }), Value((0.55 + (0.75 * p_99345)))}; invoke(t240731, NM(836), SITE(152212), t240732, uint32_t(7)); }); });
}
} }
if (((less(v_99334, Value(1.0), 0) && !truthy(get(self, NM(60), SITE(152213)))) && less(get(t_99332, NM(2463), SITE(152214)), Value((slick_99339 ? 40.0 : 60.0)), 0))) {
{ Value n3_99348 = ({ const Value t240738 = self; ({ const Value t240739[] = {Value(2.0), Value(10.0), dt_99333}; invoke(t240738, NM(2872), SITE(152215), t240739, uint32_t(3)); }); });
for (; truthy(({ const double t240740 = num(n3_99348); n3_99348 = Value((t240740 - 1.0)); t240740; })); ) {
(void)({ const Value t240741 = self; ({ const Value t240742[] = {Value(7.0), Value((num(add(x_99337, ax2_99341)) - 0.3)), Value(0.05), Value(((-spin_99338) * 0.2)), ({ const Value t240743[] = {Value(0.5), Value(1.6)}; call(G.between3_3835, undefined, t240743, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t240741, NM(836), SITE(152216), t240742, uint32_t(7)); }); });
} }
}
(void)({ const Value t240747 = ({ const Value t240744 = self; ({ const Value t240745[] = {get(self, NM(3534), SITE(152217)), add(x_99337, ax2_99341), ({ const Value t240746[] = {Value((0.25 + (p_99345 * 0.8)))}; call(G.clamp19_4613, undefined, t240746, uint32_t(1)); }), Value(0.0)}; invoke(t240744, NM(800), SITE(152218), t240745, uint32_t(4)); }); }); set(self, NM(3534), t240747, SITE(152219)); t240747; });
}
} else {
if ((!moving_99343 || less(lock2_99342, Value(0.3), 0))) {
(void)({ const double t240748 = (-1.0); set(self, NM(3534), Value(t240748), SITE(152220)); t240748; });
}
}
if ((less(lock2_99342, Value(0.3), 1) && moving_99343)) {
{
double p_99349 = ({ Value t240751 = ({ const Value t240749[] = {Value((num(v_99334) / 30.0))}; call(G.clamp19_4613, undefined, t240749, uint32_t(1)); }); (num(t240751) * num(({ const Value t240750[] = {lock2_99342}; call(G.clamp19_4613, undefined, t240750, uint32_t(1)); }))); });
{ Value n3_99350 = ({ const Value t240753 = self; ({ const Value t240754[] = {Value(3.0), Value((14.0 + (46.0 * p_99349))), dt_99333}; invoke(t240753, NM(2872), SITE(152221), t240754, uint32_t(3)); }); });
for (; truthy(({ const double t240755 = num(n3_99350); n3_99350 = Value((t240755 - 1.0)); t240755; })); ) {
(void)({ const Value t240756 = self; ({ const Value t240757[] = {Value(0.0), Value((num(add(x_99337, (less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_99336, NM(386), SITE(152222)) : get(g_99336, NM(596), SITE(152223))))) - 0.1)), Value(0.05), Value((num(v_99334) * num(({ const Value t240758[] = {Value(0.25), Value(0.6)}; call(G.between3_3835, undefined, t240758, uint32_t(2)); })))), ({ const Value t240759[] = {Value(0.1), Value(0.5)}; call(G.between3_3835, undefined, t240759, uint32_t(2)); }), ({ const Value t240760[] = {Value(0.9), Value(2.3)}; call(G.between3_3835, undefined, t240760, uint32_t(2)); }), Value((0.5 + (0.55 * p_99349)))}; invoke(t240756, NM(836), SITE(152224), t240757, uint32_t(7)); }); });
} }
(void)({ const Value t240764 = ({ const Value t240761 = self; ({ const Value t240762[] = {get(self, NM(3533), SITE(152225)), add(x_99337, get(g_99336, NM(386), SITE(152226))), ({ const Value t240763[] = {Value((0.3 + (0.6 * p_99349)))}; call(G.clamp19_4613, undefined, t240763, uint32_t(1)); }), Value(0.0)}; invoke(t240761, NM(800), SITE(152227), t240762, uint32_t(4)); }); }); set(self, NM(3533), t240764, SITE(152228)); t240764; });
(void)({ const Value t240768 = ({ const Value t240765 = self; ({ const Value t240766[] = {get(self, NM(3534), SITE(152229)), add(x_99337, get(g_99336, NM(596), SITE(152230))), ({ const Value t240767[] = {Value((0.2 + (0.5 * p_99349)))}; call(G.clamp19_4613, undefined, t240767, uint32_t(1)); }), Value(0.0)}; invoke(t240765, NM(800), SITE(152231), t240766, uint32_t(4)); }); }); set(self, NM(3534), t240768, SITE(152232)); t240768; });
}
} else {
(void)({ const double t240769 = (-1.0); set(self, NM(3533), Value(t240769), SITE(152233)); t240769; });
}
if (truthy(({ const Value t240771 = ({ const Value t240770 = get(self, NM(60), SITE(152234)); !truthy(t240770) ? t240770 : Value(less(v_99334, Value(4.0), 1)); }); !truthy(t240771) ? t240771 : Value(!truthy(get(self, NM(2058), SITE(152235)))); }))) {
{
Value q2_99351 = ({ const Value t240772[] = {Value(((num(v_99334) - 12.0) / 34.0))}; call(G.clamp19_4613, undefined, t240772, uint32_t(1)); });
{ Value n3_99352 = ({ const Value t240774 = self; ({ const Value t240775[] = {Value(4.0), Value(({ double t240777 = (10.0 + (26.0 * num(({ const Value t240776[] = {Value((num(v_99334) / 45.0))}; call(G.clamp19_4613, undefined, t240776, uint32_t(1)); })))); (t240777 + (46.0 * num(q2_99351))); })), dt_99333}; invoke(t240774, NM(2872), SITE(152236), t240775, uint32_t(3)); }); });
for (; truthy(({ const double t240778 = num(n3_99352); n3_99352 = Value((t240778 - 1.0)); t240778; })); ) {
(void)({ const Value t240779 = self; ({ const Value t240780[] = {Value(5.0), Value(({ double t240781 = (num(add(x_99337, (less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_99336, NM(386), SITE(152237)) : get(g_99336, NM(596), SITE(152238))))) - 0.3); (t240781 - ((num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * num(v_99334)) * num(dt_99333))); })), Value((0.05 + ({ double t240782 = (0.25 * num(q2_99351)); (t240782 * num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_99334) * num(({ const Value t240783[] = {Value(0.12), Value(0.4)}; call(G.between3_3835, undefined, t240783, uint32_t(2)); })))), ({ const Value t240784[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_99351))))}; call(G.between3_3835, undefined, t240784, uint32_t(2)); }), ({ const Value t240785[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_99351))))}; call(G.between3_3835, undefined, t240785, uint32_t(2)); }), Value(({ Value t240787 = ({ const Value t240786[] = {Value(0.6), Value(1.3)}; call(G.between3_3835, undefined, t240786, uint32_t(2)); }); (num(t240787) * (1.0 + (0.55 * num(q2_99351)))); }))}; invoke(t240779, NM(836), SITE(152239), t240780, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_99334, Value(22.0), 1) && !truthy(get(self, NM(3573), SITE(152240))))) {
{ Value n3_99353 = ({ const Value t240789 = self; ({ const Value t240790[] = {Value(4.0), Value(({ Value t240792 = ({ const Value t240791[] = {Value(((num(v_99334) - 22.0) / 50.0))}; call(G.clamp19_4613, undefined, t240791, uint32_t(1)); }); (num(t240792) * (equal(get(self, NM(57), SITE(152241)), TX(1387)) ? 9.0 : 4.0)); })), dt_99333}; invoke(t240789, NM(2872), SITE(152242), t240790, uint32_t(3)); }); });
for (; truthy(({ const double t240793 = num(n3_99353); n3_99353 = Value((t240793 - 1.0)); t240793; })); ) {
(void)({ const Value t240794 = self; ({ const Value t240795[] = {Value(5.0), Value((num(add(x_99337, get(g_99336, NM(596), SITE(152243)))) - 0.3)), Value(0.04), Value((num(v_99334) * 0.45)), Value((num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t240796[] = {Value(0.5), Value(0.9)}; call(G.between3_3835, undefined, t240796, uint32_t(2)); }), Value(0.55)}; invoke(t240794, NM(836), SITE(152244), t240795, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// breath 145129
Value w16950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99354 = c[0]; Value dt_99355 = c[1]; Value v_99356 = c[2]; 
Value g_99357 = get(self, NM(3231), SITE(152245)); Value i_99358 = get(self, NM(3515), SITE(152246)); bool run9_99359 = (less(get(t_99354, NM(2390), SITE(152247)), Value(0.0), 1) && less(get(t_99354, NM(1914), SITE(152248)), Value(0.0), 1)); double n3_99360 = ({ Value t240799 = ({ const Value t240797 = get(t_99354, NM(0), SITE(152249)); truthy(t240797) ? t240797 : Value(0.0); }); (num(t240799) / num(({ const Value t240798 = get(i_99358, NM(1919), SITE(152250)); truthy(t240798) ? t240798 : Value(6000.0); }))); }); Value ped_99361 = ({ const Value t240801 = ({ const Value t240800 = get(t_99354, NM(2712), SITE(152251)); !t240800.none() ? t240800 : get(t_99354, NM(588), SITE(152252)); }); !t240801.none() ? t240801 : Value(0.0); }); Value pops_99362 = ({ const Value t240802 = get(get(self, NM(159), SITE(152253)), NM(3574), SITE(152254)); truthy(t240802) ? t240802 : Value(0.0); });
(void)({ const double t240804 = Jmax(0.0, ({ Value t240803 = get(self, NM(3526), SITE(152255)); (num(t240803) - (num(dt_99355) * 5.0)); })); set(self, NM(3526), Value(t240804), SITE(152256)); t240804; });
(void)({ const double t240806 = Jmax(0.0, ({ Value t240805 = get(self, NM(222), SITE(152257)); (num(t240805) - (num(dt_99355) * 6.0)); })); set(self, NM(222), Value(t240806), SITE(152258)); t240806; });
(void)({ const double t240808 = Jmax(0.0, ({ Value t240807 = get(self, NM(3524), SITE(152259)); (num(t240807) - (num(dt_99355) * 3.0)); })); set(self, NM(3524), Value(t240808), SITE(152260)); t240808; });
(void)({ const Value t240810 = (run9_99359 ? add(({ const Value t240809 = get(self, NM(2212), SITE(152261)); truthy(t240809) ? t240809 : Value(0.0); }), dt_99355) : Value(0.0)); set(self, NM(2212), t240810, SITE(152262)); t240810; });
if (!run9_99359) {
{
(void)({ const double t240811 = 0.0; set(self, NM(3518), Value(t240811), SITE(152263)); t240811; });
return undefined;
}
}
Value cold3_99363 = ({ const Value t240812[] = {Value(((52.0 - num(({ const Value t240813 = get(t_99354, NM(2538), SITE(152264)); !t240813.none() ? t240813 : Value(80.0); }))) / 30.0))}; call(G.clamp19_4613, undefined, t240812, uint32_t(1)); });
if (((less(cold3_99363, Value(0.0), 1) && less(v_99356, Value(12.0), 0)) && !truthy(get(i_99358, NM(2098), SITE(152265))))) {
{ Value k_99366 = ({ const Value t240815 = self; ({ const Value t240816[] = {Value(5.0), Value(((7.0 * num(cold3_99363)) + (4.0 * n3_99360))), dt_99355}; invoke(t240815, NM(2872), SITE(152266), t240816, uint32_t(3)); }); });
for (; truthy(({ const double t240817 = num(k_99366); k_99366 = Value((t240817 - 1.0)); t240817; })); ) {
(void)({ const Value t240818 = self; ({ const Value t240819[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_99363)}; invoke(t240818, NM(3541), SITE(152267), t240819, uint32_t(3)); }); });
} }
}
if (truthy(get(i_99358, NM(2098), SITE(152268)))) {
{
Value lack_99367 = ({ const Value t240820[] = {Value((1.1 - ({ Value t240823 = ({ const Value t240821 = get(t_99354, NM(1991), SITE(152269)); truthy(t240821) ? t240821 : Value(0.0); }); (num(t240823) / Jmax(0.3, num(({ const Value t240822 = get(i_99358, NM(1991), SITE(152270)); truthy(t240822) ? t240822 : Value(1.0); })))); })))}; call(G.clamp19_4613, undefined, t240820, uint32_t(1)); }); double soot_99368 = ({ double t240824 = (num(ped_99361) * (0.12 + (0.88 * num(lack_99367)))); (t240824 * (equal(get(self, NM(57), SITE(152271)), TX(1387)) ? 1.0 : 0.35)); });
if ((soot_99368 > 0.05)) {
{ Value k_99369 = ({ const Value t240826 = self; ({ const Value t240827[] = {Value(5.0), Value((34.0 * soot_99368)), dt_99355}; invoke(t240826, NM(2872), SITE(152272), t240827, uint32_t(3)); }); });
for (; truthy(({ const double t240828 = num(k_99369); k_99369 = Value((t240828 - 1.0)); t240828; })); ) {
(void)({ const Value t240829 = self; ({ const Value t240830[] = {Value(2.0), Value((1.3 + soot_99368)), Value((0.55 + (0.7 * soot_99368))), Value((1.0 + n3_99360))}; invoke(t240829, NM(3541), SITE(152273), t240830, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_99358, NM(57), SITE(152274)), TX(3695)) && equal(get(self, NM(949), SITE(152275)), Value(61.0)))) {
{
(void)({ const double t240835 = ((less(ped_99361, Value(0.08), 0) && (n3_99360 > 0.3)) ? Jmin(1.0, num(({ Value t240832 = ({ const Value t240831 = get(self, NM(3575), SITE(152276)); truthy(t240831) ? t240831 : Value(0.0); }); add(t240832, Value((num(dt_99355) * 0.3))); }))) : Jmax(0.0, ({ Value t240834 = ({ const Value t240833 = get(self, NM(3575), SITE(152277)); truthy(t240833) ? t240833 : Value(0.0); }); (num(t240834) - (num(dt_99355) * 0.7)); }))); set(self, NM(3575), Value(t240835), SITE(152278)); t240835; });
Value rich_99370 = (less(ped_99361, Value(0.08), 1) ? get(self, NM(3575), SITE(152279)) : Value(0.0));
{ Value k_99371 = ({ const Value t240837 = self; ({ const Value t240838[] = {Value(5.0), Value(({ double t240840 = ({ double t240839 = (7.0 + (12.0 * num(cold3_99363))); (t240839 + ((10.0 * n3_99360) * (0.4 + (0.6 * num(ped_99361))))); }); (t240840 + (30.0 * num(rich_99370))); })), dt_99355}; invoke(t240837, NM(2872), SITE(152280), t240838, uint32_t(3)); }); });
for (; truthy(({ const double t240841 = num(k_99371); k_99371 = Value((t240841 - 1.0)); t240841; })); ) {
(void)({ const Value t240842 = self; ({ const Value t240843[] = {Value(8.0), add(({ const Value t240844[] = {Value(1.3), Value(2.3)}; call(G.between3_3835, undefined, t240844, uint32_t(2)); }), rich_99370), Value(({ double t240845 = (1.0 + (0.4 * num(cold3_99363))); (t240845 + (0.5 * num(rich_99370))); }))}; invoke(t240842, NM(3541), SITE(152281), t240843, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_99358, NM(57), SITE(152282)), TX(3695))) {
{ Value k_99372 = ({ const Value t240847 = self; ({ const Value t240848[] = {Value(5.0), Value((5.0 + (9.0 * n3_99360))), dt_99355}; invoke(t240847, NM(2872), SITE(152283), t240848, uint32_t(3)); }); });
for (; truthy(({ const double t240849 = num(k_99372); k_99372 = Value((t240849 - 1.0)); t240849; })); ) {
(void)({ const Value t240850 = self; ({ const Value t240851[] = {Value(4.0), ({ const Value t240852[] = {Value(1.2), Value(2.2)}; call(G.between3_3835, undefined, t240852, uint32_t(2)); }), Value((0.9 + (less(cold3_99363, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t240850, NM(3541), SITE(152284), t240851, uint32_t(3)); }); });
} }
}
}
bool lift6_99364 = (less(get(self, NM(3518), SITE(152285)), Value(0.5), 1) && less(ped_99361, Value(0.12), 0)); bool shift_99365 = (less(get(t_99354, NM(2454), SITE(152286)), Value(0.0), 1) && !truthy(get(self, NM(3576), SITE(152287))));
(void)({ const bool t240853 = (less(ped_99361, Value(0.08), 0) && (n3_99360 > 0.55)); set(self, NM(510), Value(t240853), SITE(152288)); t240853; });
if (less(get(t_99354, NM(222), SITE(152289)), Value(0.0), 1)) {
(void)({ const double t240855 = ({ Value t240854 = get(self, NM(222), SITE(152290)); Jmax(num(t240854), num(get(t_99354, NM(222), SITE(152291)))); }); set(self, NM(222), Value(t240855), SITE(152292)); t240855; });
} else {
if (truthy(({ const Value t240859 = pops_99362; !truthy(t240859) ? t240859 : ({ const Value t240858 = ({ const Value t240857 = get(self, NM(510), SITE(152293)); !truthy(t240857) ? t240857 : Value(({ Value t240856 = call(G.rnd2_3833, undefined, nullptr, uint32_t(0)); less(t240856, Value(((num(dt_99355) * 7.0) * num(pops_99362))), 0); })); }); truthy(t240858) ? t240858 : Value(((shift_99365 && (n3_99360 > 0.7)) && less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t240861 = ({ const Value t240860[] = {Value(0.4), Value(1.0)}; call(G.between3_3835, undefined, t240860, uint32_t(2)); }); set(self, NM(222), t240861, SITE(152294)); t240861; });
if (less(get(self, NM(222), SITE(152295)), Value(0.7), 1)) {
(void)({ const Value t240862 = self; ({ const Value t240863[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t240862, NM(3541), SITE(152296), t240863, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_99364 && equal(get(i_99358, NM(2097), SITE(152297)), TX(2810))) && less(get(t_99354, NM(1991), SITE(152298)), Value(0.35), 1)) && !truthy(get(i_99358, NM(2098), SITE(152299))))) {
{ double k_99373 = 0.0;
for (; (k_99373 < 4.0); (k_99373 = (k_99373 + 1.0))) {
(void)({ const Value t240865 = self; ({ const Value t240866[] = {Value(7.0), ({ Value t240867 = get(self, NM(254), SITE(152300)); add(t240867, (less(get(get(self, NM(159), SITE(152304)), NM(1993), SITE(152305)), Value(1.0), 1) ? Value((num(get(g_99357, NM(575), SITE(152301))) - 0.5)) : get(get(self, NM(159), SITE(152302)), NM(1993), SITE(152303)))); }), Value(0.5), ({ double t240868 = (num(v_99356) - 1.0); add(Value(t240868), call(G.bi_3834, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3833, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t240865, NM(836), SITE(152306), t240866, uint32_t(7)); }); });
} }
}
(void)({ const double t240870 = Jmax(num(ped_99361), ({ Value t240869 = get(self, NM(3518), SITE(152307)); (num(t240869) - (num(dt_99355) * 6.0)); })); set(self, NM(3518), Value(t240870), SITE(152308)); t240870; });
(void)({ const bool t240871 = less(get(t_99354, NM(2454), SITE(152309)), Value(0.0), 1); set(self, NM(3576), Value(t240871), SITE(152310)); t240871; });
if (less(get(self, NM(3525), SITE(152311)), Value(0.0), 1)) {
{
(void)({ const Value t240872 = self; const Value t240874 = get(t240872, NM(3525), SITE(152312)); const double t240875 = (num(t240874) - (num(dt_99355) * 0.9)); set(t240872, NM(3525), Value(t240875), SITE(152313)); t240875; });
if ((less(get(self, NM(3525), SITE(152314)), Value(0.72), 1) || (less(get(self, NM(3525), SITE(152315)), Value(0.2), 1) && less(get(self, NM(3525), SITE(152316)), Value(0.42), 0)))) {
{ Value k_99374 = ({ const Value t240877 = self; ({ const Value t240878[] = {Value(6.0), Value(60.0), dt_99355}; invoke(t240877, NM(2872), SITE(152317), t240878, uint32_t(3)); }); });
for (; truthy(({ const double t240879 = num(k_99374); k_99374 = Value((t240879 - 1.0)); t240879; })); ) {
(void)({ const Value t240880 = self; ({ const Value t240881[] = {Value(1.0), ({ Value t240882 = get(self, NM(254), SITE(152318)); add(t240882, Value((equal(get(self, NM(57), SITE(152321)), TX(1327)) ? (num(get(self, NM(1157), SITE(152319))) * 0.6) : (num(get(g_99357, NM(386), SITE(152320))) - 0.6)))); }), Value((num(get(g_99357, NM(454), SITE(152322))) * 0.72)), Value(({ double t240883 = (num(v_99356) - 1.5); (t240883 + (num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t240884[] = {Value(6.0), Value(9.0)}; call(G.between3_3835, undefined, t240884, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t240880, NM(836), SITE(152323), t240881, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// broken 147452
Value w17119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100577 = c[0]; Value rival_100578 = c[1]; Value dt_100579 = c[2]; Value s2_100580 = c[3]; 
Value sc_100581 = get(self, NM(2065), SITE(155357)); Value a2_100582 = ({ Value t244113 = G.ART_1559; element(t244113, get(self, NM(57), SITE(155358))); }); Value g_100583 = get(sc_100581, NM(3231), SITE(155359)); Value W9_100584 = ({ const Value t244115 = self; Value t244114 = get(t244115, NM(1475), SITE(155360)); if (!truthy(t244114)) { t244114 = construct(get(self, NM(3621), SITE(155362)), nullptr, uint32_t(0)); set(t244115, NM(1475), t244114, SITE(155361)); } t244114; }); Value l_100585 = Value(array());
if (truthy(({ const Value t244116 = get(sc_100581, NM(448), SITE(155363)); !truthy(t244116) ? t244116 : g_100583; }))) {
{
Value coat3_100596 = get(({ const Value t244117[] = {get(self, NM(57), SITE(155364))}; call(G.worn_1512, undefined, t244117, uint32_t(1)); }), NM(159), SITE(155365)); Value k_100597 = add(add(get(self, NM(57), SITE(155366)), TX(583)), coat3_100596);
if (!equal(({ Value t244119; t244119 = ({ const Value t244120 = get(W9_100584, NM(159), SITE(155367)); if (t244120.none()) goto L244118; get(t244120, NM(50), SITE(155368)); }); L244118: t244119; }), k_100597)) {
(void)({ const Value t244121 = W9_100584; ({ const Value t244122[] = {({ Obj* t244123 = object(2); copyInto(t244123, ({ Value t244124 = get(self, NM(57), SITE(155369)); Value t244125 = get(sc_100581, NM(57), SITE(155370)); f17120(t244124, t244125, get(sc_100581, NM(421), SITE(155371)), coat3_100596, k_100597); })); t244123->put(NM(1993), Value(({ Value t244127 = get(get(sc_100581, NM(159), SITE(155372)), NM(1993), SITE(155373)); (num(t244127) - (num(({ Value t244126 = get(g_100583, NM(575), SITE(155374)); add(t244126, get(g_100583, NM(577), SITE(155375))); })) / 2.0)); }))); Value{t244123}; })}; invoke(t244121, NM(970), SITE(155376), t244122, uint32_t(1)); }); });
}
(void)({ const Value t244128 = W9_100584; ({ const Value t244129[] = {sc_100581, Value(({ Value t244134 = ({ Value t244131 = get(sc_100581, NM(254), SITE(155377)); add(t244131, Value((num(({ Value t244130 = get(g_100583, NM(575), SITE(155378)); add(t244130, get(g_100583, NM(577), SITE(155379))); })) / 2.0))); }); (num(t244134) - ({ Value t244133 = ({ const Value t244132 = get(t_100577, NM(1819), SITE(155380)); truthy(t244132) ? t244132 : Value(0.0); }); (num(t244133) - (num(lengthOf(a2_100582, SITE(155381))) / 2.0)); })); })), dt_100579}; invoke(t244128, NM(2534), SITE(155382), t244129, uint32_t(3)); }); });
(void)({ const Value t244135 = l_100585; ({ const Value t244136[] = {listed({W9_100584, made(SHAPE(2306), {s2_100580, Value(0.0)})})}; invoke(t244135, NM(2), SITE(155383), t244136, uint32_t(1)); }); });
}
}
Value V4_100587 = ({ const Value t244138 = self; Value t244137 = get(t244138, NM(3623), SITE(155384)); if (!truthy(t244137)) { t244137 = construct(get(self, NM(3621), SITE(155386)), nullptr, uint32_t(0)); set(t244138, NM(3623), t244137, SITE(155385)); } t244137; });
if (truthy(({ const Value t244142 = ({ const Value t244140 = rival_100578; !truthy(t244140) ? t244140 : Value(({ Value t244139 = get(rival_100578, NM(2007), SITE(155387)); !equal(t244139, ({ 0.0; undefined; })); })); }); !truthy(t244142) ? t244142 : Value(({ Value t244141 = get(rival_100578, NM(1819), SITE(155388)); less(t244141, get(rival_100578, NM(2007), SITE(155389)), 3); })); }))) {
{
Value i_100598 = get(rival_100578, NM(57), SITE(155390)); Value A3_100599 = element(G.ART_1559, i_100598); Value k_100600 = add(i_100598, get(rival_100578, NM(65), SITE(155391)));
if (!equal(({ Value t244144; t244144 = ({ const Value t244145 = get(V4_100587, NM(159), SITE(155392)); if (t244145.none()) goto L244143; get(t244145, NM(50), SITE(155393)); }); L244143: t244144; }), k_100600)) {
(void)({ const Value t244146 = V4_100587; ({ const Value t244147[] = {({ Obj* t244148 = object(2); copyInto(t244148, ({ Value t244152 = (equal(i_100598, Value(5.0)) ? TX(8981) : (less(lengthOf(A3_100599, SITE(155394)), Value(2.6), 0) ? TX(1327) : TX(2609))); f17120(i_100598, t244152, Value(2000.0), ({ Value t244150; t244150 = ({ const Value t244151 = get(rival_100578, NM(1062), SITE(155395)); if (t244151.none()) goto L244149; get(t244151, NM(159), SITE(155396)); }); L244149: t244150; }), k_100600); })); t244148->put(NM(1993), Value((num(lengthOf(A3_100599, SITE(155397))) * 0.22))); Value{t244148}; })}; invoke(t244146, NM(970), SITE(155398), t244147, uint32_t(1)); }); });
}
Value v_100601 = ({ const Value t244156 = ({ Value t244154; t244154 = ({ const Value t244155 = get(self, NM(3624), SITE(155399)); if (t244155.none()) goto L244153; get(t244155, NM(187), SITE(155400)); }); L244153: t244154; }); truthy(t244156) ? t244156 : Value(0.0); });
if (!truthy(get(V4_100587, NM(131), SITE(155401)))) {
{
(void)({ const Value t244157 = V4_100587; ({ const Value t244158[] = {made(SHAPE(2307), {TX(1213), Value(Jmax(20.0, (num(v_100601) * 3.6))), add(i_100598, Value(1.0))})}; invoke(t244157, NM(972), SITE(155402), t244158, uint32_t(1)); }); });
(void)({ const double t244160 = ({ Value t244159 = get(rival_100578, NM(1819), SITE(155403)); (num(t244159) - (num(lengthOf(A3_100599, SITE(155404))) / 2.0)); }); set(V4_100587, NM(130), Value(t244160), SITE(155405)); t244160; });
}
}
(void)({ const Value t244161 = V4_100587; ({ const Value t244162[] = {Value(({ double t244164 = ({ Value t244163 = get(rival_100578, NM(1819), SITE(155406)); (num(t244163) - (num(lengthOf(A3_100599, SITE(155407))) / 2.0)); }); (t244164 - num(get(V4_100587, NM(130), SITE(155408)))); })), v_100601}; invoke(t244161, NM(511), SITE(155409), t244162, uint32_t(2)); }); });
(void)({ const Value t244165 = V4_100587; ({ const Value t244166[] = {dt_100579}; invoke(t244165, NM(423), SITE(155410), t244166, uint32_t(1)); }); });
(void)({ const Value t244167 = V4_100587; set(rival_100578, NM(1475), t244167, SITE(155411)); t244167; });
(void)({ const Value t244168 = l_100585; ({ const Value t244169[] = {listed({V4_100587, made(SHAPE(2306), {add(s2_100580, get(V4_100587, NM(130), SITE(155412))), Value((-3.7))})})}; invoke(t244168, NM(2), SITE(155413), t244169, uint32_t(1)); }); });
}
} else {
if (truthy(get(V4_100587, NM(131), SITE(155414)))) {
(void)({ const Value t244170 = V4_100587; invoke(t244170, NM(198), SITE(155415), nullptr, uint32_t(0)); });
}
}
return l_100585;
}
// overlook 147490
Value w17123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_100607 = c[0]; Value t_100608 = c[1]; Value dt_100609 = c[2]; Value w_100610 = c[3]; Value k0_100611 = c[4]; 
Value c2_100612 = (truthy(({ Value t244191; t244191 = ({ const Value t244192 = get(self, NM(3617), SITE(155440)); if (t244192.none()) goto L244190; get(t244192, NM(150), SITE(155441)); }); L244190: t244191; })) ? get(get(self, NM(3617), SITE(155438)), NM(1078), SITE(155439)) : null); double to_100613 = (truthy(({ const Value t244198 = ({ const Value t244196 = ({ Value t244194; t244194 = ({ const Value t244195 = c2_100612; if (t244195.none()) goto L244193; get(t244195, NM(2053), SITE(155442)); }); L244193: t244194; }); !truthy(t244196) ? t244196 : Value(!less(get(t_100608, NM(1820), SITE(155443)), Value(0.0), 1)); }); !truthy(t244198) ? t244198 : Value(less(({ const Value t244197 = get(t_100608, NM(1819), SITE(155444)); truthy(t244197) ? t244197 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_100614 = ({ const Value t244199 = get(self, NM(3592), SITE(155445)); truthy(t244199) ? t244199 : Value(0.0); }); double u_100615 = ({ const double t244200 = (less(Value(to_100613), o_100614, 1) ? Jmin(1.0, num(add(o_100614, Value((num(dt_100609) * 0.9))))) : Jmax(0.0, (num(o_100614) - (num(dt_100609) * 0.9)))); set(self, NM(3592), Value(t244200), SITE(155446)); t244200; });
if (((u_100615 <= 0.0) || !truthy(({ Value t244202; t244202 = ({ const Value t244203 = c2_100612; if (t244203.none()) goto L244201; get(t244203, NM(54), SITE(155447)); }); L244201: t244202; })))) {
return cam_100607;
}
double e_100616 = ((u_100615 * u_100615) * (3.0 - (2.0 * u_100615)));
return ({ Obj* t244204 = object(4); copyInto(t244204, cam_100607); t244204->put(NM(54), f17124(get(cam_100607, NM(54), SITE(155448)), Value(0.28), e_100616)); t244204->put(NM(3510), ({ Value t244206 = get(cam_100607, NM(3510), SITE(155449)); f17124(t244206, ({ const Value t244205 = get(t_100608, NM(1819), SITE(155450)); truthy(t244205) ? t244205 : Value(0.0); }), e_100616); })); t244204->put(NM(1373), ({ Value t244208 = get(cam_100607, NM(1373), SITE(155451)); f17124(t244208, Value(Jmax(0.6, Jmin(1.1, (({ double t244207 = (0.4 * num(w_100610)); (t244207 / num(get(c2_100612, NM(54), SITE(155452)))); }) / num(k0_100611))))), e_100616); })); Value{t244204}; });
}
// function 147555
Value w17129(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value x_100626 = c.fn->held_()[0]; const double e_100690 = num(c.fn->held_()[1]); const Value M7_100687 = c.fn->held_()[2]; const double cw_100689 = num(c.fn->held_()[3]); const Value side7_100642 = c.fn->held_()[4]; const Value h4_100628 = c.fn->held_()[5]; const Value f3_100633 = c.fn->held_()[6]; const double y_100686 = num(c.fn->held_()[7]); const Value own9_100684 = c.fn->held_()[8];  Value q2_100695 = c[0]; Value i_100696 = c[1]; 
return ({ const Value t244669[] = {x_100626, q2_100695, Value(((e_100690 + 10.0) - ((num(lengthOf(M7_100687, SITE(155931))) - num(i_100696)) * cw_100689))), Value((truthy(side7_100642) ? ((num(h4_100628) - num(get(f3_100633, NM(3630), SITE(155932)))) + 30.0) : (y_100686 + (truthy(({ const Value t244670 = own9_100684; !truthy(t244670) ? t244670 : Value(equal(get(self, NM(57), SITE(155933)), Value(20.0))); })) ? 14.0 : 0.0)))), Value(17.5), get(G.C_30, NM(895), SITE(155934))}; call(G.figure_96, undefined, t244669, uint32_t(6)); });
}
// floor 147774
Value w17134(const Call& c) { (void)c;   const Value f3_100633 = c.fn->held_()[0];   
return Value((truthy(get(f3_100633, NM(2048), SITE(156142))) ? 0.797 : 0.715));
}
// line 147845
Value w17139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100776 = c[0]; Value e_100777 = c[1]; Value y_100778 = c[2]; Value m3_100779 = c[3]; 
Value cab3_100780 = ({ const Value t244959 = ({ const Value t244957 = get(get(global(NM(5), SITE(156200)), NM(6), SITE(156201)), NM(18), SITE(156202)); ({ const Value t244958[] = {TX(4896)}; invoke(t244957, NM(2413), SITE(156203), t244958, uint32_t(1)); }); }); !truthy(t244959) ? t244959 : get(self, NM(1509), SITE(156204)); }); Value x_100781 = (truthy(cab3_100780) ? Value(({ double t244962 = (num(e_100777) - 210.0); Jmin(t244962, num(({ const Value t244960 = get(self, NM(1509), SITE(156205)); ({ const Value t244961[] = {l_100776, Value((num(y_100778) - 17.0)), e_100777, y_100778, Value(1.0)}; invoke(t244960, NM(498), SITE(156206), t244961, uint32_t(5)); }); }))); })) : l_100776);
return made(SHAPE(2321), {x_100781, Value((num(e_100777) - num(x_100781))), y_100778, Value((num(e_100777) - num((truthy(m3_100779) ? (truthy(cab3_100780) ? Value(Jmin(num(x_100781), num(({ const Value t244963 = get(self, NM(1509), SITE(156207)); ({ const Value t244964[] = {m3_100779, Value((num(y_100778) - 17.0)), x_100781, y_100778, Value(1.0)}; invoke(t244963, NM(498), SITE(156208), t244964, uint32_t(5)); }); })))) : m3_100779) : x_100781))))});
}
// read4 148149
Value w17171(const Call& c) { (void)c;     Value k_100890 = c[0]; Value d_100891 = c[1]; 
{ try {
return ({ const Value t245223 = ({ const Value t245219 = global(NM(2666), SITE(156456)); ({ const Value t245220[] = {({ const Value t245221 = global(NM(3637), SITE(156457)); ({ const Value t245222[] = {k_100890}; invoke(t245221, NM(3638), SITE(156458), t245222, uint32_t(1)); }); })}; invoke(t245219, NM(3639), SITE(156459), t245220, uint32_t(1)); }); }); !t245223.none() ? t245223 : d_100891; });
}
 catch (Thrown& t245218) { (void)t245218; 
return d_100891;
} }
}
// function 148484
Value w17228(const Call& c) { (void)c;   const Value t_100992 = c.fn->held_()[0]; const Value open11_100995 = c.fn->held_()[1];  const Value t245658 = listOf(c[0]); Value n3_101014 = element(t245658, 0.0); Value k_101015 = c[1]; 
return glue({TX(14117), k_101015, TX(4919), (equal(k_101015, ({ const Value t245659 = get(t_100992, NM(793), SITE(156890)); truthy(t245659) ? t245659 : Value(0.0); })) ? TX(2502) : TX(2)), TX(14111), (truthy(open11_100995) ? TX(2) : TX(14112)), TX(14118), n3_101014, TX(4920)});
}
// function 148574
Value w17239(const Call& c) { (void)c;   const Value done2_101037 = c.fn->held_()[0];  Value e_101039 = c[0]; 
if ((equal(get(e_101039, NM(213), SITE(156990)), TX(14137)) && !truthy(get(e_101039, NM(3670), SITE(156991))))) {
{
(void)({ const Value t245759 = e_101039; invoke(t245759, NM(2423), SITE(156992), nullptr, uint32_t(0)); });
(void)({ const Value t245760[] = {Value(true)}; call(done2_101037, undefined, t245760, uint32_t(1)); });
}
} else {
if (equal(get(e_101039, NM(213), SITE(156993)), TX(14138))) {
{
(void)({ const Value t245761 = e_101039; invoke(t245761, NM(3671), SITE(156994), nullptr, uint32_t(0)); });
(void)({ const Value t245762[] = {Value(false)}; call(done2_101037, undefined, t245762, uint32_t(1)); });
}
}
}
return undefined;
}
// often 149557
Value w17316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101273 = c[0]; 
(void)({ const Value t246825 = ({ const Value t246823 = get(self, NM(3680), SITE(157982)); ({ const Value t246824[] = {Value(function(w17317, "", 1, {self}, 2))}; invoke(t246823, NM(53), SITE(157983), t246824, uint32_t(1)); }); }); set(self, NM(3680), t246825, SITE(157984)); t246825; });
return ({ const Value t246831 = ({ const Value t246826 = G.FEW3_4786; ({ const Value t246827[] = {Value(function(w17318, "", 1, {self}, 2))}; invoke(t246826, NM(56), SITE(157985), t246827, uint32_t(1)); }); }); truthy(t246831) ? t246831 : Value((({ Value t246830 = get(self, NM(152), SITE(157986)); (num(t246830) - num(({ const Value t246829 = ({ Value t246828 = get(self, NM(2115), SITE(157987)); element(t246828, get(c2_101273, NM(1007), SITE(157988))); }); !t246829.none() ? t246829 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 149573
Value w17325(const Call& c) { (void)c;   const Value c2_101292 = c.fn->held_()[0];  Value x_101297 = c[0]; 
return Value(!equal(x_101297, get(c2_101292, NM(50), SITE(158036))));
}
// function 149953
Value w17386(const Call& c) { Globals& G = *now_; (void)c;     Value e_101471 = c[0]; 
return Value(({ double t247552 = ({ double t247551 = ({ Value t247548 = ({ const Value t247545[] = {e_101471, TX(2105), TX(14194), TX(6630), TX(6697), TX(198)}; call(G.at13_4799, undefined, t247545, uint32_t(6)); }); (num(t247548) * num(({ const Value t247546 = e_101471; ({ const Value t247547[] = {Value((-3.0)), Value(2.0)}; invoke(t247546, NM(404), SITE(158698), t247547, uint32_t(2)); }); }))); }); (t247551 * num(({ const Value t247549 = e_101471; ({ const Value t247550[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t247549, NM(421), SITE(158699), t247550, uint32_t(3)); }); }))); }); (t247552 * (truthy(get(e_101471, NM(1794), SITE(158700))) ? 0.5 : 1.0)); }));
}
// function 150007
Value w17437(const Call& c) { (void)c;     Value e_101522 = c[0]; 
return Value((({ Value t247964 = ({ const Value t247960 = e_101522; ({ const Value t247961[] = {TX(2130), TX(14205)}; invoke(t247960, NM(54), SITE(158905), t247961, uint32_t(2)); }); }); (num(t247964) * num(({ const Value t247962 = e_101522; ({ const Value t247963[] = {Value(0.0), Value(5.0)}; invoke(t247962, NM(404), SITE(158906), t247963, uint32_t(2)); }); }))); }) * 0.5));
}
// function 150024
Value w17453(const Call& c) { Globals& G = *now_; (void)c;     Value e_101538 = c[0]; 
return Value(({ Value t248066 = ({ const Value t248063[] = {e_101538, TX(14210), TX(1991), TX(14213)}; call(G.at13_4799, undefined, t248063, uint32_t(4)); }); (num(t248066) * num(({ Value t248065 = ({ Value t248064 = get(e_101538, NM(351), SITE(158952)); add(t248064, Value((0.7 * num(get(e_101538, NM(3763), SITE(158953)))))); }); add(t248065, Value((0.06 * num(get(e_101538, NM(292), SITE(158954)))))); }))); }));
}
// function 150074
Value w17499(const Call& c) { (void)c;     Value e_101584 = c[0]; 
return Value(({ double t248364 = ({ Value t248361 = ({ const Value t248359 = e_101584; ({ const Value t248360[] = {TX(233)}; invoke(t248359, NM(54), SITE(159097), t248360, uint32_t(1)); }); }); (num(t248361) * (equal(get(e_101584, NM(403), SITE(159098)), TX(2168)) ? 0.4 : 1.0)); }); (t248364 * num(({ const Value t248362 = e_101584; ({ const Value t248363[] = {Value((-4.0)), Value(1.0)}; invoke(t248362, NM(404), SITE(159099), t248363, uint32_t(2)); }); }))); }));
}
// at 150464
Value w17751(const Call& c) { (void)c;   const Value tags_101853 = c.fn->held_()[0];  Value t_101864 = restArgs(c, 0); 
return Value((truthy(({ const Value t250128 = t_101864; ({ const Value t250129[] = {Value(function(w17752, "", 1, {tags_101853}, 2))}; invoke(t250128, NM(56), SITE(160047), t250129, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// mix 152091
Value w17936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102620 = c[0]; 
Value f3_102621 = get(self, NM(3807), SITE(162575)); Value W9_102622 = Value(object()); bool cabin2_102623 = equal(get(self, NM(769), SITE(162576)), Value(2.0)); bool moon3_102624 = equal(get(self, NM(79), SITE(162577)), TX(408));
double ear_102625 = (8.0 * num(get(get(self, NM(3809), SITE(162578)), NM(838), SITE(162579)))); Value level2_102626 = Value(function(w17937, "level2", 1, {Value(ear_102625), self}, 2));
if ((less(get(self, NM(149), SITE(162580)), Value(0.004), 1) && less(get(self, NM(887), SITE(162581)), Value(0.02), 1))) {
{
for (Walk t252777(get(get(self, NM(3809), SITE(162582)), NM(3767), SITE(162583))); t252777.next();) { const Value t252778 = listOf(t252777.now()); Value k_102634 = element(t252778, 0.0); Value spl_102635 = element(t252778, 1.0);
(void)({ const Value t252780 = ({ const Value t252779[] = {spl_102635}; call(level2_102626, undefined, t252779, uint32_t(1)); }); put(W9_102622, k_102634, t252780); t252780; });
}
for (Walk t252781(({ const Value t252782 = get(get(self, NM(3809), SITE(162584)), NM(3766), SITE(162585)); invoke(t252782, NM(1329), SITE(162586), nullptr, uint32_t(0)); })); t252781.next();) { Value d_102636 = t252781.now();
(void)({ Value t252788 = get(d_102636, NM(50), SITE(162591)); ({ const Value t252787 = ({ const Value t252783 = global(NM(51), SITE(162587)); ({ const Value t252784[] = {({ const Value t252785[] = {({ const Value t252786[] = {get(d_102636, NM(3789), SITE(162588))}; call(level2_102626, undefined, t252786, uint32_t(1)); })}; construct(global(NM(1085), SITE(162589)), t252785, uint32_t(1)); }), made(SHAPE(2419), {d_102636})}; invoke(t252783, NM(453), SITE(162590), t252784, uint32_t(2)); }); }); put(W9_102622, t252788, t252787); t252787; }); });
}
}
}
if (((less(get(self, NM(133), SITE(162592)), Value(0.01), 1) && !moon3_102624) && !truthy(get(self, NM(1800), SITE(162593))))) {
{
double r_102637 = Jpow(num(get(self, NM(133), SITE(162594))), 0.7);
if (cabin2_102623) {
{
(void)({ const double t252790 = (num(({ const Value t252789[] = {Value((-4.0))}; call(G.db2_4832, undefined, t252789, uint32_t(1)); })) * r_102637); set(W9_102622, NM(278), Value(t252790), SITE(162595)); t252790; });
(void)({ const double t252792 = (num(({ const Value t252791[] = {Value((-14.0))}; call(G.db2_4832, undefined, t252791, uint32_t(1)); })) * r_102637); set(W9_102622, NM(133), Value(t252792), SITE(162596)); t252792; });
}
} else {
(void)({ const double t252794 = (num(({ const Value t252793[] = {Value((-8.0))}; call(G.db2_4832, undefined, t252793, uint32_t(1)); })) * r_102637); set(W9_102622, NM(133), Value(t252794), SITE(162597)); t252794; });
}
}
}
if (truthy(({ Value t252796; t252796 = ({ const Value t252797 = f3_102621; if (t252797.none()) goto L252795; get(t252797, NM(131), SITE(162598)); }); L252795: t252796; }))) {
(void)({ const double t252802 = ({ Value t252801 = ({ const Value t252798[] = {Value((truthy(get(f3_102621, NM(552), SITE(162599))) ? (-11.0) : (-17.0)))}; call(G.db2_4832, undefined, t252798, uint32_t(1)); }); (num(t252801) * num(({ const Value t252799[] = {Value(((({ Value t252800 = get(self, NM(152), SITE(162600)); (num(t252800) - num(get(f3_102621, NM(2872), SITE(162601)))); }) - 0.4) / 1.2))}; call(G.lim5_4831, undefined, t252799, uint32_t(1)); }))); }); set(W9_102622, NM(922), Value(t252802), SITE(162602)); t252802; });
}
(void)({ const Value t252803 = W9_102622; set(self, NM(1441), t252803, SITE(162603)); t252803; });
if (!truthy(({ const Value t252804 = self; invoke(t252804, NM(832), SITE(162604), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t252805 = self; invoke(t252805, NM(3544), SITE(162605), nullptr, uint32_t(0)); });
if (less(({ const Value t252807 = add(({ const Value t252806 = get(self, NM(405), SITE(162606)); truthy(t252806) ? t252806 : Value(0.0); }), dt_102620); set(self, NM(405), t252807, SITE(162607)); t252807; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t252808 = 0.0; set(self, NM(405), Value(t252808), SITE(162608)); t252808; });
Value a2_102627 = get(get(self, NM(2068), SITE(162609)), NM(3724), SITE(162610));
Value q2_102628 = ({ const Value t252809 = get(get(self, NM(202), SITE(162611)), NM(979), SITE(162612)); truthy(t252809) ? t252809 : Value(object()); }); bool run9_102629 = (less(get(q2_102628, NM(2390), SITE(162613)), Value(0.0), 1) || equal(get(q2_102628, NM(2390), SITE(162614)), Value(true))); double loud_102630 = (run9_102629 ? ({ Value t252816 = ({ const Value t252810[] = {Value(({ Value t252813 = ({ const Value t252811 = get(q2_102628, NM(0), SITE(162615)); truthy(t252811) ? t252811 : Value(0.0); }); (num(t252813) / num(({ const Value t252812 = get(q2_102628, NM(1919), SITE(162616)); truthy(t252812) ? t252812 : Value(7000.0); }))); }))}; call(G.lim5_4831, undefined, t252810, uint32_t(1)); }); (num(t252816) * (0.25 + (0.75 * num(({ const Value t252814[] = {({ const Value t252815 = get(q2_102628, NM(2712), SITE(162617)); truthy(t252815) ? t252815 : Value(0.0); })}; call(G.lim5_4831, undefined, t252814, uint32_t(1)); }))))); }) : 0.0); double in__102631 = (equal(get(self, NM(769), SITE(162618)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t252817 = get(get(self, NM(964), SITE(162619)), NM(671), SITE(162620)); ({ const Value t252818[] = {Value(({ double t252821 = ({ double t252820 = (num(get(self, NM(2397), SITE(162621))) * in__102631); (t252820 * num(({ const Value t252819[] = {Value((-5.0))}; call(G.db2_4832, undefined, t252819, uint32_t(1)); }))); }); (t252821 * ((less(get(self, NM(369), SITE(162623)), Value(0.0), 1) && less(get(self, NM(369), SITE(162624)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(369), SITE(162622))), 0.7))) : 1.0)); })), a2_102627, Value(0.1)}; invoke(t252817, NM(3726), SITE(162625), t252818, uint32_t(3)); }); });
(void)({ const Value t252822 = get(get(self, NM(312), SITE(162626)), NM(3744), SITE(162627)); ({ const Value t252823[] = {Value((equal(get(self, NM(769), SITE(162628)), Value(2.0)) ? 1150.0 : 15500.0)), a2_102627, Value(0.12)}; invoke(t252822, NM(3726), SITE(162629), t252823, uint32_t(3)); }); });
(void)({ const Value t252824 = get(get(self, NM(2228), SITE(162630)), NM(671), SITE(162631)); ({ const Value t252825[] = {Value((({ Value t252827 = get(self, NM(149), SITE(162632)); (num(t252827) * num(({ const Value t252826[] = {Value((-4.0))}; call(G.db2_4832, undefined, t252826, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_102630)))), a2_102627, Value(0.15)}; invoke(t252824, NM(3726), SITE(162633), t252825, uint32_t(3)); }); });
for (Walk t252828(get(self, NM(1392), SITE(162634))); t252828.next();) { Value v_102638 = t252828.now();
if (truthy(({ const Value t252832 = ({ const Value t252831 = ({ const Value t252829 = get(v_102638, NM(3842), SITE(162635)); !truthy(t252829) ? t252829 : get(v_102638, NM(671), SITE(162636)); }); !truthy(t252831) ? t252831 : Value(({ Value t252830 = get(self, NM(152), SITE(162637)); less(t252830, get(v_102638, NM(1955), SITE(162638)), 1); })); }); !truthy(t252832) ? t252832 : Value(!truthy(get(v_102638, NM(2208), SITE(162639)))); }))) {
{
Value q3_102639 = ({ const Value t252833 = self; ({ const Value t252834[] = {v_102638}; invoke(t252833, NM(3839), SITE(162640), t252834, uint32_t(1)); }); }); Value N8_102640 = get(v_102638, NM(3842), SITE(162641));
if (truthy(({ const Value t252835 = get(v_102638, NM(3840), SITE(162642)); !truthy(t252835) ? t252835 : Value(less(a2_102627, Value((num(get(v_102638, NM(3840), SITE(162643))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t252836 = get(get(v_102638, NM(671), SITE(162644)), NM(671), SITE(162645)); ({ const Value t252837[] = {Value(({ Value t252839 = ({ const Value t252838[] = {get(q3_102639, NM(944), SITE(162646))}; call(G.db2_4832, undefined, t252838, uint32_t(1)); }); (num(t252839) * num(get(self, NM(887), SITE(162647)))); })), a2_102627, Value(0.09)}; invoke(t252836, NM(3726), SITE(162648), t252837, uint32_t(3)); }); });
(void)({ const Value t252840 = get(get(N8_102640, NM(201), SITE(162649)), NM(3744), SITE(162650)); ({ const Value t252841[] = {get(q3_102639, NM(201), SITE(162651)), a2_102627, Value(0.2)}; invoke(t252840, NM(3726), SITE(162652), t252841, uint32_t(3)); }); });
(void)({ const Value t252842 = get(get(N8_102640, NM(3841), SITE(162653)), NM(3744), SITE(162654)); ({ const Value t252843[] = {get(q3_102639, NM(201), SITE(162655)), a2_102627, Value(0.2)}; invoke(t252842, NM(3726), SITE(162656), t252843, uint32_t(3)); }); });
(void)({ Value t252845; t252845 = ({ const Value t252847 = ({ const Value t252846 = get(N8_102640, NM(145), SITE(162657)); if (t252846.none()) goto L252844; get(t252846, NM(784), SITE(162658)); }); ({ const Value t252848[] = {get(q3_102639, NM(784), SITE(162659)), a2_102627, Value(0.12)}; invoke(t252847, NM(3726), SITE(162660), t252848, uint32_t(3)); }); }); L252844: t252845; });
if (truthy(get(get(v_102638, NM(253), SITE(162661)), NM(2714), SITE(162662)))) {
(void)({ const Value t252849 = get(get(v_102638, NM(885), SITE(162663)), NM(3748), SITE(162664)); ({ const Value t252850[] = {get(q3_102639, NM(1624), SITE(162665)), a2_102627, Value(0.1)}; invoke(t252849, NM(3726), SITE(162666), t252850, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t252851 = self; ({ const Value t252852[] = {a2_102627}; invoke(t252851, NM(3851), SITE(162667), t252852, uint32_t(1)); }); });
Value n3_102632 = get(self, NM(217), SITE(162668));
(void)({ const Value t252853 = get(get(self, NM(398), SITE(162669)), NM(671), SITE(162670)); ({ const Value t252854[] = {Value((({ double t252859 = ({ Value t252858 = (truthy(get(self, NM(2399), SITE(162673))) ? ({ const Value t252855[] = {Value(({ double t252857 = ({ double t252856 = G.LOUD2_4835; (t252856 + (truthy(get(self, NM(2471), SITE(162671))) ? 6.0 : 0.0)); }); (t252857 + (33.2 * std::log10(num(get(self, NM(2399), SITE(162672)))))); }))}; call(G.db2_4832, undefined, t252855, uint32_t(1)); }) : Value(0.0)); (num(t252858) * Jpow(num(n3_102632), 1.2)); }); (t252859 * (truthy(get(self, NM(3818), SITE(162674))) ? 0.18 : 1.0)); }) / (1.0 + (run9_102629 ? (0.45 + (6.0 * loud_102630)) : 0.0)))), a2_102627, Value((run9_102629 ? 0.2 : 0.7))}; invoke(t252853, NM(3726), SITE(162675), t252854, uint32_t(3)); }); });
(void)({ const Value t252860 = get(get(self, NM(3835), SITE(162676)), NM(3744), SITE(162677)); ({ const Value t252861[] = {Value(({ Value t252863 = get(({ Value t252862 = G.HORN_4839; element(t252862, get(self, NM(79), SITE(162678))); }), NM(668), SITE(162679)); (num(t252863) * (0.3 + (0.85 * num(n3_102632)))); })), a2_102627, Value(0.3)}; invoke(t252860, NM(3726), SITE(162680), t252861, uint32_t(3)); }); });
for (Keys t252864(W9_102622); t252864.next();) { Value k_102641 = t252864.now();
if ((!truthy(element(get(self, NM(315), SITE(162681)), k_102641)) || ({ Value t252865 = get(element(get(self, NM(315), SITE(162682)), k_102641), NM(1592), SITE(162683)); less(t252865, get(self, NM(152), SITE(162684)), 0); }))) {
(void)({ const Value t252866 = self; ({ const Value t252867[] = {k_102641}; invoke(t252866, NM(3852), SITE(162685), t252867, uint32_t(1)); }); });
}
}
for (Keys t252868(get(self, NM(315), SITE(162686))); t252868.next();) { Value k_102642 = t252868.now();
{
Value b_102643 = element(get(self, NM(315), SITE(162687)), k_102642); double w_102644 = num(({ const Value t252869 = element(W9_102622, k_102642); truthy(t252869) ? t252869 : Value(0.0); })); Value dr_102645 = ({ Value t252871; t252871 = ({ const Value t252872 = element(W9_102622, k_102642); if (t252872.none()) goto L252870; get(t252872, NM(247), SITE(162688)); }); L252870: t252871; });
if (truthy(({ const Value t252873 = dr_102645; !truthy(t252873) ? t252873 : get(b_102643, NM(3842), SITE(162689)); }))) {
{
double dx_102646 = ({ Value t252874 = get(dr_102645, NM(7), SITE(162690)); (num(t252874) - num(get(get(self, NM(3809), SITE(162691)), NM(1819), SITE(162692)))); }); double d_102647 = Jmax(8.0, Jhypot(dx_102646, num(get(dr_102645, NM(138), SITE(162693))))); double q3_102648 = ({ double t252879 = ({ Value t252876 = get(get(get(self, NM(3809), SITE(162694)), NM(246), SITE(162695)), NM(134), SITE(162696)); f5133(Value(d_102647), t252876, ({ Value t252875 = G.HUMID_4842; element(t252875, get(self, NM(79), SITE(162697))); })); }); (t252879 * num(({ const Value t252877 = self; ({ const Value t252878[] = {Value(d_102647), Value(Jmod(num(get(dr_102645, NM(138), SITE(162698))), 7.0))}; invoke(t252877, NM(3838), SITE(162699), t252878, uint32_t(2)); }); }))); });
(void)({ const Value t252880 = get(get(get(b_102643, NM(3842), SITE(162700)), NM(201), SITE(162701)), NM(3744), SITE(162702)); ({ const Value t252881[] = {Value(q3_102648), a2_102627, Value(0.3)}; invoke(t252880, NM(3726), SITE(162703), t252881, uint32_t(3)); }); });
(void)({ const Value t252882 = get(get(get(b_102643, NM(3842), SITE(162704)), NM(3841), SITE(162705)), NM(3744), SITE(162706)); ({ const Value t252883[] = {Value(q3_102648), a2_102627, Value(0.3)}; invoke(t252882, NM(3726), SITE(162707), t252883, uint32_t(3)); }); });
(void)({ Value t252885; t252885 = ({ const Value t252887 = ({ const Value t252886 = get(get(b_102643, NM(3842), SITE(162708)), NM(145), SITE(162709)); if (t252886.none()) goto L252884; get(t252886, NM(784), SITE(162710)); }); ({ const Value t252888[] = {({ const Value t252889[] = {Value(({ double t252893 = (num(({ const Value t252890 = self; ({ const Value t252891[] = {Value(dx_102646), get(dr_102645, NM(138), SITE(162711))}; invoke(t252890, NM(3837), SITE(162712), t252891, uint32_t(2)); }); })) * 0.85); (t252893 * (1.0 - ({ Value t252892 = get(dr_102645, NM(325), SITE(162713)); (num(t252892) / num(add(add(Value(d_102647), get(dr_102645, NM(325), SITE(162714))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4831, undefined, t252889, uint32_t(3)); }), a2_102627, Value(0.2)}; invoke(t252887, NM(3726), SITE(162715), t252888, uint32_t(3)); }); }); L252884: t252885; });
if (truthy(get(dr_102645, NM(2714), SITE(162716)))) {
(void)({ const Value t252894 = get(get(get(b_102643, NM(3842), SITE(162717)), NM(78), SITE(162718)), NM(3748), SITE(162719)); ({ const Value t252895[] = {Value(({ double t252898 = ({ Value t252896 = get(dr_102645, NM(1624), SITE(162720)); (num(t252896) * G.SOUND_4834); }); (t252898 / ({ double t252897 = G.SOUND_4834; (t252897 + ((dx_102646 * num(get(dr_102645, NM(2714), SITE(162721)))) / d_102647)); })); })), a2_102627, Value(0.2)}; invoke(t252894, NM(3726), SITE(162722), t252895, uint32_t(3)); }); });
}
}
}
if ((w_102644 > 0.0)) {
(void)({ const double t252899 = 0.0; set(b_102643, NM(1938), Value(t252899), SITE(162723)); t252899; });
} else {
if (less(({ const Value t252901 = add(({ const Value t252900 = get(b_102643, NM(1938), SITE(162724)); truthy(t252900) ? t252900 : Value(0.0); }), Value(0.04)); set(b_102643, NM(1938), t252901, SITE(162725)); t252901; }), Value(2.0), 1)) {
{
(void)({ const Value t252902 = self; ({ const Value t252903[] = {k_102642, Value(0.4)}; invoke(t252902, NM(3823), SITE(162726), t252903, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t252905; t252905 = ({ const Value t252907 = ({ const Value t252906 = get(b_102643, NM(671), SITE(162727)); if (t252906.none()) goto L252904; get(t252906, NM(671), SITE(162728)); }); ({ const Value t252908[] = {Value(w_102644), a2_102627, Value((equal(k_102642, TX(238)) ? 0.12 : 0.8))}; invoke(t252907, NM(3726), SITE(162729), t252908, uint32_t(3)); }); }); L252904: t252905; });
if (truthy(get(b_102643, NM(1448), SITE(162730)))) {
(void)({ const Value t252909 = get(b_102643, NM(1448), SITE(162731)); ({ const Value t252910[] = {Value(function(w17938, "", 2, {k_102642, b_102643, a2_102627, self}, 2))}; invoke(t252909, NM(21), SITE(162732), t252910, uint32_t(1)); }); });
}
}
}
return undefined;
}
// dry 154192
Value w18181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_103583 = get(self, NM(150), SITE(165173));
return ({ const Value t255851 = ({ const Value t255850 = get(self, NM(1199), SITE(165174)); truthy(t255850) ? t255850 : Value(!truthy(h4_103583)); }); truthy(t255851) ? t255851 : Value(!((((((less(get(h4_103583, NM(133), SITE(165175)), Value(0.02), 1) || less(get(h4_103583, NM(519), SITE(165176)), Value(0.13), 1)) || less(get(h4_103583, NM(2983), SITE(165177)), Value(0.02), 1)) || less(get(h4_103583, NM(2956), SITE(165178)), Value(0.02), 1)) || less(get(h4_103583, NM(1291), SITE(165179)), Value(0.02), 1)) || less(get(h4_103583, NM(1218), SITE(165180)), Value(0.1), 1)) || less(get(h4_103583, NM(301), SITE(165181)), Value((-4.0)), 0))); });
}
// function 156730
Value w18450(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t259772 = self; invoke(t259772, NM(2490), SITE(169360), nullptr, uint32_t(0)); });
}
// function 157249
Value w18511(const Call& c) { (void)c;     Value q2_105176 = c[0]; 
return Value(equal(element(q2_105176, 0.0), TX(2609)));
}
// sec4 158560
Value w18586(const Call& c) { (void)c;     Value v_105485 = c[0]; 
return ({ const Value t261189 = v_105485; ({ const Value t261190[] = {Value(2.0)}; invoke(t261189, NM(194), SITE(170603), t261190, uint32_t(1)); }); });
}
// tease 158745
Value w18644(const Call& c) { (void)c;      
return TX(14821);
}
// log 159090
Value w18754(const Call& c) { (void)c;     Value x_105635 = c[0]; Value k_105636 = c[1]; 
return element(made(SHAPE(2527), {TX(15269), TX(15270), TX(15271), TX(15272)}), k_105636);
}
// log 159173
Value w18771(const Call& c) { (void)c;      
return TX(15347);
}
// function 159990
Value w18930(const Call& c) { Globals& G = *now_; (void)c;   const Value part2_105867 = c.fn->held_()[0];  Value m3_105868 = c[0]; Value x_105869 = c[1]; 
return (equal(get(({ Value t261551 = G.FAULTS_5061; element(t261551, get(x_105869, NM(201), SITE(171068))); }), NM(1849), SITE(171069)), part2_105867) ? Value((num(m3_105868) * ({ Value t261550 = get(({ Value t261548 = G.FAULTS_5061; element(t261548, get(x_105869, NM(201), SITE(171065))); }), NM(155), SITE(171066)); Jpow(num(t261550), num(({ const Value t261549 = get(x_105869, NM(265), SITE(171067)); !t261549.none() ? t261549 : Value(1.0); }))); }))) : m3_105868);
}
// function 160173
Value w18980(const Call& c) { (void)c;     const Value t261741 = listOf(c[0]); Value n3_105979 = element(t261741, 0.0); Value name_105980 = element(t261741, 1.0); Value note2_105981 = element(t261741, 2.0); Value price2_105982 = element(t261741, 3.0); Value joke_105983 = element(t261741, 4.0); Value too_105984 = element(t261741, 5.0); 
return made(SHAPE(2543), {n3_105979, name_105980, note2_105981, price2_105982, Value(!!truthy(joke_105983)), listed({TX(2609), too_105984}), Value(true)});
}
// tellsOf 160204
Value w18999(const Call& c) { (void)c;     Value car3_106007 = c[0]; 
return ({ const Value t261803 = ({ const Value t261801 = get(car3_106007, NM(1989), SITE(171240)); ({ const Value t261802[] = {Value(function(w19000, "", 1, {car3_106007}, 2))}; invoke(t261801, NM(53), SITE(171241), t261802, uint32_t(1)); }); }); ({ const Value t261804[] = {Value(function(w19001, "", 1, {car3_106007}, 2))}; invoke(t261803, NM(16), SITE(171242), t261804, uint32_t(1)); }); });
}
// ok 160625
Value w19060(const Call& c) { (void)c;     Value s2_106097 = c[0]; 
return Value((Jmod(num(get(s2_106097, NM(1978), SITE(171384))), 2.0) == 0.0));
}
// text 160627
Value w19068(const Call& c) { Globals& G = *now_; (void)c;     Value r_106101 = c[0]; 
return glue({({ const Value t261979[] = {({ const Value t261980[] = {r_106101}; call(G.he_5100, undefined, t261980, uint32_t(1)); })}; call(G.cap3_5102, undefined, t261979, uint32_t(1)); }), TX(15663), ({ const Value t261981[] = {r_106101}; call(G.he_5100, undefined, t261981, uint32_t(1)); }), TX(15664)});
}
// dyno 161002
Value w19174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106259 = c[0]; Value id_106260 = c[1]; 
(void)({ const Value t262487[] = {s2_106259}; call(G.free2_5216, undefined, t262487, uint32_t(1)); });
Value c2_106261 = ({ const Value t262488[] = {s2_106259, id_106260}; call(G.own8_5143, undefined, t262488, uint32_t(2)); });
(void)({ const Value t262489[] = {({ const Value t262491 = c2_106261; !truthy(t262491) ? t262491 : ({ const Value t262490[] = {s2_106259, c2_106261}; call(G.ready6_5140, undefined, t262490, uint32_t(2)); }); }), TX(3175)}; call(G.need2_5215, undefined, t262489, uint32_t(2)); });
(void)({ const Value t262492[] = {s2_106259, Value(200.0)}; call(G.cash_5218, undefined, t262492, uint32_t(2)); });
(void)({ const Value t262493[] = {s2_106259}; call(G.evening_5217, undefined, t262493, uint32_t(1)); });
(void)f5333(s2_106259, Value((-200.0)), TX(3014));
(void)({ const Value t262494[] = {s2_106259, TX(2816), get(c2_106261, NM(140), SITE(171773)), TX(2985), listed({TX(15760), TX(774)}), Value(6.0), Value(false)}; call(G.show3_5212, undefined, t262494, uint32_t(7)); });
if (truthy(get(c2_106261, NM(2006), SITE(171774)))) {
{
(void)({ const Value t262495 = G.W8_5294; ({ const Value t262496[] = {s2_106259, c2_106261, TX(2816)}; invoke(t262495, NM(1981), SITE(171775), t262496, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t262497 = G.W8_5294; ({ const Value t262498[] = {s2_106259, c2_106261}; invoke(t262497, NM(1164), SITE(171776), t262498, uint32_t(2)); }); });
for (Walk t262499(get(c2_106261, NM(1989), SITE(171777))); t262499.next();) { Value x_106263 = t262499.now();
if (truthy(({ const Value t262500 = listed({TX(2834), TX(2835), TX(2991)}); ({ const Value t262501[] = {get(({ Value t262502 = G.FAULTS_5061; element(t262502, get(x_106263, NM(201), SITE(171778))); }), NM(1849), SITE(171779))}; invoke(t262500, NM(305), SITE(171780), t262501, uint32_t(1)); }); }))) {
(void)({ const bool t262504 = ({ const bool t262503 = true; set(x_106263, NM(1973), Value(t262503), SITE(171781)); t262503; }); set(x_106263, NM(1953), Value(t262504), SITE(171782)); t262504; });
}
}
(void)({ const Value t262506 = ({ const Value t262505[] = {s2_106259}; call(G.stamp2_5142, undefined, t262505, uint32_t(1)); }); set(c2_106261, NM(2000), t262506, SITE(171783)); t262506; });
if (truthy(get(c2_106261, NM(629), SITE(171784)))) {
(void)({ const bool t262507 = true; set(get(c2_106261, NM(629), SITE(171785)), NM(1251), Value(t262507), SITE(171786)); t262507; });
}
Value k_106262 = ({ Value t262508 = G.CARS4_5039; element(t262508, get(c2_106261, NM(140), SITE(171787))); });
(void)({ const Value t262509[] = {s2_106259, glue({TX(15761), ({ const Value t262510[] = {get(c2_106261, NM(140), SITE(171788))}; call(G.the_5049, undefined, t262510, uint32_t(1)); }), TX(2845), ((less(get(k_106262, NM(671), SITE(171792)), Value(0.02), 1) && ({ Value t262514 = get(c2_106261, NM(1999), SITE(171793)); !equal(t262514, get(k_106262, NM(1999), SITE(171794))); })) ? glue({TX(15762), ({ const Value t262511[] = {({ const Value t262512[] = {get(c2_106261, NM(140), SITE(171789)), get(k_106262, NM(1999), SITE(171790))}; call(G.finalName_5224, undefined, t262512, uint32_t(2)); })}; call(G.low6_5103, undefined, t262511, uint32_t(1)); }), TX(15763), ({ const Value t262513[] = {get(k_106262, NM(671), SITE(171791))}; call(G.sec5_5030, undefined, t262513, uint32_t(1)); }), TX(15764)}) : TX(15765))})}; call(G.note_5105, undefined, t262509, uint32_t(2)); });
return undefined;
}
// gear 161061
Value w19179(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106284 = c[0]; Value k_106285 = c[1]; Value id_106286 = c[2]; 
(void)({ const Value t262589[] = {s2_106284}; call(G.free2_5216, undefined, t262589, uint32_t(1)); });
Value g_106287 = element(G.GEAR_5144, k_106285);
(void)({ const Value t262590[] = {s2_106284, get(g_106287, NM(507), SITE(171847))}; call(G.cash_5218, undefined, t262590, uint32_t(2)); });
if (equal(get(g_106287, NM(949), SITE(171848)), TX(2963))) {
{
(void)({ const Value t262591[] = {Value(!truthy(element(get(s2_106284, NM(38), SITE(171849)), k_106285))), TX(15777)}; call(G.need2_5215, undefined, t262591, uint32_t(2)); });
if (truthy(get(g_106287, NM(2034), SITE(171850)))) {
(void)({ const Value t262592[] = {s2_106284, get(g_106287, NM(2034), SITE(171851))}; call(G.evening_5217, undefined, t262592, uint32_t(2)); });
}
(void)({ const bool t262593 = true; put(get(s2_106284, NM(38), SITE(171852)), k_106285, Value(t262593)); t262593; });
}
} else {
{
Value c2_106288 = ({ const Value t262594[] = {s2_106284, id_106286}; call(G.own8_5143, undefined, t262594, uint32_t(2)); });
(void)({ const Value t262595[] = {({ const Value t262596 = c2_106288; !truthy(t262596) ? t262596 : Value(!truthy(element(get(c2_106288, NM(2124), SITE(171853)), k_106285))); }), TX(15778)}; call(G.need2_5215, undefined, t262595, uint32_t(2)); });
(void)({ const double t262597 = 1.0; put(get(c2_106288, NM(2124), SITE(171854)), k_106285, Value(t262597)); t262597; });
}
}
(void)f5333(s2_106284, Value((-num(get(g_106287, NM(507), SITE(171855))))), TX(15779));
if (equal(k_106285, TX(3112))) {
(void)({ const Value t262598[] = {s2_106284, TX(15780), TX(2869)}; call(G.note_5105, undefined, t262598, uint32_t(3)); });
}
return undefined;
}
// final 161095
Value w19182(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106297 = c[0]; Value id_106298 = c[1]; Value fd_106299 = c[2]; Value t262628 = c[3]; if (t262628.undef()) t262628 = TX(2963); Value who4_106300 = t262628; 
(void)({ const Value t262629[] = {s2_106297}; call(G.free2_5216, undefined, t262629, uint32_t(1)); });
Value c2_106301 = ({ const Value t262630[] = {s2_106297, id_106298}; call(G.own8_5143, undefined, t262630, uint32_t(2)); }); Value p_106302 = ({ const Value t262631[] = {({ Value t262633; t262633 = ({ const Value t262634 = c2_106301; if (t262634.none()) goto L262632; get(t262634, NM(140), SITE(171868)); }); L262632: t262633; }), who4_106300}; call(G.finalPrice_5222, undefined, t262631, uint32_t(2)); });
(void)({ const Value t262635[] = {({ const Value t262644 = ({ const Value t262642 = ({ const Value t262639 = ({ const Value t262636 = c2_106301; !truthy(t262636) ? t262636 : Value(!truthy(get(c2_106301, NM(1992), SITE(171869)))); }); !truthy(t262639) ? t262639 : Value(({ Value t262638 = get(c2_106301, NM(964), SITE(171870)); less(t262638, ({ const Value t262637[] = {s2_106297}; call(G.stamp2_5142, undefined, t262637, uint32_t(1)); }), 2); })); }); !truthy(t262642) ? t262642 : ({ const Value t262640 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t262641[] = {Value(num(fd_106299))}; invoke(t262640, NM(305), SITE(171871), t262641, uint32_t(1)); }); }); }); !truthy(t262644) ? t262644 : Value(({ Value t262643 = get(c2_106301, NM(1999), SITE(171872)); !equal(t262643, Value(num(fd_106299))); })); }), TX(15783)}; call(G.need2_5215, undefined, t262635, uint32_t(2)); });
(void)({ const Value t262645[] = {s2_106297, p_106302}; call(G.cash_5218, undefined, t262645, uint32_t(2)); });
if (equal(who4_106300, TX(2963))) {
(void)({ const Value t262646[] = {s2_106297}; call(G.evening_5217, undefined, t262646, uint32_t(1)); });
}
(void)({ double t262647 = (-num(p_106302)); f5333(s2_106297, Value(t262647), (equal(who4_106300, TX(2963)) ? TX(3002) : TX(3014))); });
(void)({ const double t262648 = num(fd_106299); set(c2_106301, NM(1999), Value(t262648), SITE(171873)); t262648; });
return undefined;
}
// landSeed 161612
Value w19250(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106463 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t263310[] = {({ const Value t263311 = get(s2_106463, NM(136), SITE(172413)); truthy(t263311) ? t263311 : Value(1.0); }), Value(881.0)}; call(G.hash_259, undefined, t263310, uint32_t(2)); })) * 999999.0))));
}
// function 162810
Value w19379(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106731 = c.fn->held_()[0];  Value k2_106746 = c[0]; 
return Value((equal(get(element(G.GEAR_5144, k2_106746), NM(949), SITE(173621)), TX(2963)) && !truthy(element(get(s2_106731, NM(38), SITE(173622)), k2_106746))));
}
// function 162899
Value w19443(const Call& c) { (void)c;     Value x_106852 = c[0]; 
return element(x_106852, 1.0);
}
// startWord 162949
Value w19470(const Call& c) { (void)c;     Value rt_106892 = c[0]; Value pro2_106893 = c[1]; 
Value s2_106894 = ({ const Value t264957 = Value(std::fabs(num(rt_106892))); ({ const Value t264958[] = {Value(2.0)}; invoke(t264957, NM(194), SITE(174079), t264958, uint32_t(1)); }); }); Value when2_106895 = (truthy(pro2_106893) ? TX(16414) : TX(16415));
return (less(rt_106892, Value((-0.25)), 0) ? glue({s2_106894, TX(16416), when2_106895, TX(2884)}) : (less(rt_106892, Value((-0.05)), 0) ? glue({s2_106894, TX(16417)}) : (less(rt_106892, Value(0.0), 0) ? TX(16418) : (less(rt_106892, Value(0.06), 0) ? TX(16419) : (less(rt_106892, Value(0.2), 0) ? TX(2) : (less(rt_106892, Value(0.4), 0) ? glue({TX(16420), when2_106895, TX(16421)}) : (less(rt_106892, Value(1.2), 0) ? glue({TX(16422), s2_106894, TX(16423), when2_106895, TX(2884)}) : glue({s2_106894, TX(16424), when2_106895, TX(2884)}))))))));
}
// function 163863
Value w19553(const Call& c) { (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value p_107102 = c[0]; 
return ({ const Value t265591 = p_107102; ({ const Value t265592[] = {Value(0.19), Value(0.19), Value(function(w19554, "", 1, {c2_107101}, 2))}; invoke(t265591, NM(457), SITE(174892), t265592, uint32_t(3)); }); });
}
// host 164536
Value w19674(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_5377;
}
// under 164550
Value w19688(const Call& c) { Globals& G = *now_; (void)c;      
return G.under10_5400;
}
// stands3 165204
Value w19739(const Call& c) { Globals& G = *now_; (void)c;     Value p_107540 = c[0]; Value G17_107541 = c[1]; Value up6_107542 = c[2]; Value a2_107543 = c[3]; 
Value deck4_107544 = ({ Value t266718; t266718 = ({ const Value t266719 = a2_107543; if (t266719.none()) goto L266717; get(t266719, NM(1183), SITE(175816)); }); L266717: t266718; });
if (truthy(({ const Value t266722 = ({ const Value t266721 = ({ const Value t266720[] = {G17_107541}; call(G.fits_5391, undefined, t266720, uint32_t(1)); }); !truthy(t266721) ? t266721 : Value(!equal(deck4_107544, ({ 0.0; undefined; }))); }); !truthy(t266722) ? t266722 : Value(((num(up6_107542) - num(deck4_107544)) > 0.04)); }))) {
for (Walk t266723(get(G17_107541, NM(1761), SITE(175817))); t266723.next();) { Value m3_107545 = t266723.now();
(void)({ const Value t266724 = p_107540; ({ const Value t266725[] = {m3_107545, deck4_107544, Value(function(w19740, "", 1, {up6_107542, deck4_107544, G17_107541}, 2))}; invoke(t266724, NM(457), SITE(175818), t266725, uint32_t(3)); }); });
}
} else {
if (equal(get(G17_107541, NM(57), SITE(175819)), TX(1327))) {
(void)({ const Value t266726 = p_107540; ({ const Value t266727[] = {get(G17_107541, NM(1993), SITE(175820)), Value(0.0), Value(function(w19741, "", 1, {up6_107542, G17_107541}, 2))}; invoke(t266726, NM(457), SITE(175821), t266727, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t266728[] = {G17_107541}; call(G.fits_5391, undefined, t266728, uint32_t(1)); }))) {
for (Walk t266729(get(G17_107541, NM(1761), SITE(175822))); t266729.next();) { Value m3_107549 = t266729.now();
(void)({ const Value t266730 = p_107540; ({ const Value t266731[] = {m3_107549, Value(0.0), Value(function(w19742, "", 1, {up6_107542, G17_107541}, 2))}; invoke(t266730, NM(457), SITE(175823), t266731, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 165603
Value w19808(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107737 = c.fn->held_()[0];  Value p2_107739 = c[0]; 
return ({ const Value t267127[] = {p2_107739, t_107737}; call(G.kettle_5396, undefined, t267127, uint32_t(2)); });
}
// function 165674
Value w19832(const Call& c) { (void)c;   const Value m3_107790 = c.fn->held_()[0]; const Value t_107789 = c.fn->held_()[1]; const Value t0_107783 = c.fn->held_()[2]; const Value t1_107786 = c.fn->held_()[3];  Value p_107791 = c[0]; 
return ({ const Value t267295 = p_107791; ({ const Value t267296[] = {add(get(m3_107790, NM(7), SITE(176289)), Value(0.14)), add(({ Value t267297 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t267297, (less(t_107789, add(t0_107783, Value(1.6)), 0) ? 0.0 : (less(t_107789, Value((num(t1_107786) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w19833, "", 1, {}, 2))}; invoke(t267295, NM(457), SITE(176290), t267296, uint32_t(3)); }); });
}
// LIVE 165745
Value w19862(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_5495;
}
// css11 165793
Value w19901(const Call& c) { (void)c;     Value c2_107837 = c[0]; Value t267444 = c[1]; if (t267444.undef()) t267444 = Value(1.0); Value a2_107838 = t267444; 
return glue({TX(94), element(c2_107837, 0.0), TX(1), element(c2_107837, 1.0), TX(1), element(c2_107837, 2.0), TX(1), a2_107838, TX(22)});
}
// function 166203
Value w19919(const Call& c) { (void)c;   const double S03_107882 = num(c.fn->held_()[0]); const Value u_107884 = c.fn->held_()[1]; const Value c2_107877 = c.fn->held_()[2];  Value p_107885 = c[0]; 
{ double r_107886 = 0.0;
for (; (r_107886 < 6.0); (r_107886 = (r_107886 + 1.0))) {
{ double n3_107887 = 0.0;
for (; (n3_107887 < 15.0); (n3_107887 = (n3_107887 + 1.0))) {
{
double a2_107888 = ({ double t267578 = ((S03_107882 + 0.45) + (r_107886 * 0.42)); (t267578 + (n3_107887 * 0.17)); }); double q2_107889 = (Jmod(({ double t267579 = (n3_107887 * 37.0); (t267579 + (r_107886 * 61.0)); }), 100.0) / 100.0);
if (((a2_107888 > (S03_107882 + 3.0)) || less(Value(q2_107889), u_107884, 1))) {
continue;
}
double y_107890 = ((0.95 + (r_107886 * 0.2)) + 0.2); double j_107891 = (0.05 * std::fabs(std::sin(((num(get(c2_107877, NM(152), SITE(176520))) * (6.0 + (q2_107889 * 4.0))) + (q2_107889 * 9.0)))));
(void)({ const Value t267580 = p_107885; ({ const Value t267581[] = {listed({listed({Value((a2_107888 - 0.03)), Value(((y_107890 - 0.06) + j_107891))}), listed({Value((a2_107888 - 0.05)), Value(((y_107890 + 0.05) + j_107891))})}), ({ Value t267582 = listed({TX(4222), TX(4223), TX(3915)}); element(t267582, Jmod(n3_107887, 3.0)); }), Value(0.02)}; invoke(t267580, NM(203), SITE(176521), t267581, uint32_t(3)); }); });
(void)({ const Value t267583 = p_107885; ({ const Value t267584[] = {listed({listed({Value((a2_107888 + 0.03)), Value(((y_107890 - 0.06) + j_107891))}), listed({Value((a2_107888 + 0.055)), Value(((y_107890 + 0.05) + j_107891))})}), ({ Value t267585 = listed({TX(4222), TX(4223), TX(3915)}); element(t267585, Jmod(n3_107887, 3.0)); }), Value(0.02)}; invoke(t267583, NM(203), SITE(176522), t267584, uint32_t(3)); }); });
(void)({ const Value t267586 = p_107885; ({ const Value t267587[] = {Value(a2_107888), Value(((y_107890 - 0.01) + j_107891)), Value(0.034), ({ Value t267588 = listed({TX(4222), TX(4223), TX(3915)}); element(t267588, Jmod(n3_107887, 3.0)); }), Value(0.0)}; invoke(t267586, NM(142), SITE(176523), t267587, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 166219
Value w19921(const Call& c) { (void)c;     Value c2_107893 = c[0]; 
if (truthy(({ const bool t267595 = !equal(get(get(c2_107893, NM(78), SITE(176528)), NM(519), SITE(176529)), Value(1.0)); t267595 ? Value(t267595) : ({ const Value t267593 = listed({TX(1890), TX(2054), TX(3398)}); ({ const Value t267594[] = {get(get(c2_107893, NM(677), SITE(176530)), NM(969), SITE(176531))}; invoke(t267593, NM(305), SITE(176532), t267594, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_107894 = ({ const Value t267596 = c2_107893; ({ const Value t267597[] = {Value((num(element(get(get(c2_107893, NM(677), SITE(176533)), NM(472), SITE(176534)), 1.0)) - 0.1))}; invoke(t267596, NM(113), SITE(176535), t267597, uint32_t(1)); }); }); double y_107895 = ({ Value t267598 = get(get(c2_107893, NM(560), SITE(176536)), NM(118), SITE(176537)); (num(t267598) - (0.03 * num(get(get(c2_107893, NM(560), SITE(176538)), NM(163), SITE(176539))))); }); Value k_107896 = get(get(c2_107893, NM(560), SITE(176540)), NM(163), SITE(176541));
{ double n3_107897 = 0.0;
for (; (n3_107897 < 5.0); (n3_107897 = (n3_107897 + 1.0))) {
{
Value u_107898 = ({ Value t267600 = get(c2_107893, NM(152), SITE(176542)); f61(t267600, 2.2, n3_107897, Value(5.0), undefined); });
(void)({ const Value t267601 = get(c2_107893, NM(253), SITE(176543)); ({ const Value t267602[] = {add(x_107894, Value(((num(u_107898) * 0.3) * num(k_107896)))), Value((y_107895 + ((num(u_107898) * 0.05) * num(k_107896)))), Value(function(w19922, "", 1, {}, 2))}; invoke(t267601, NM(54), SITE(176544), t267602, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 166992
Value w20014(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108128 = c[0]; 
Value q2_108129 = get(get(get(c2_108128, NM(677), SITE(177047)), NM(54), SITE(177048)), NM(3255), SITE(177049));
if (!truthy(q2_108129)) {
return undefined;
}
(void)({ const Value t268295 = get(c2_108128, NM(253), SITE(177050)); ({ const Value t268296[] = {({ const Value t268297 = c2_108128; ({ const Value t268298[] = {add(get(q2_108129, NM(7), SITE(177051)), Value(1.28))}; invoke(t268297, NM(113), SITE(177052), t268298, uint32_t(1)); }); }), Value(({ Value t268300 = get(get(c2_108128, NM(560), SITE(177053)), NM(118), SITE(177054)); (num(t268300) - ({ double t268299 = (G.HIGH8_5468 - 0.02); (t268299 * num(get(get(c2_108128, NM(560), SITE(177055)), NM(163), SITE(177056)))); })); })), Value(function(w20015, "", 1, {c2_108128}, 2))}; invoke(t268295, NM(54), SITE(177057), t268296, uint32_t(3)); }); });
return undefined;
}
// at 167172
Value w20037(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108194 = c.fn->held_()[0]; const Value t0_108196 = c.fn->held_()[1];  Value t_108197 = c[0]; 
return made(SHAPE(2678), {({ const Value t268487 = w_108194; ({ const Value t268488[] = {t_108197}; invoke(t268487, NM(54), SITE(177187), t268488, uint32_t(1)); }); }), made(SHAPE(2679), {Value(less(t_108197, add(t0_108196, Value(0.4)), 3))}), made(SHAPE(2680), {Value((less(t_108197, add(t0_108196, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_108197, add(t0_108196, Value(0.4)), 0) ? ({ double t268490 = ((-0.24) * num(({ const Value t268489[] = {Value((num(t_108197) / num(t0_108196)))}; call(G.clamp39_5459, undefined, t268489, uint32_t(1)); }))); (t268490 + (0.012 * std::sin((num(t_108197) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t268491[] = {t_108197, add(t0_108196, Value(0.4)), add(t0_108196, Value(2.0))}; call(G.S18_5464, undefined, t268491, uint32_t(3)); }))))))})});
}
// S21 168593
Value w20215(const Call& c) { Globals& G = *now_; (void)c;     Value t_108671 = c[0]; Value a2_108672 = c[1]; Value b_108673 = c[2]; 
return ({ const Value t269714[] = {Value(({ double t269715 = (num(t_108671) - num(a2_108672)); (t269715 / (num(b_108673) - num(a2_108672))); }))}; call(G.ease18_5568, undefined, t269714, uint32_t(1)); });
}
// nutAt 168597
Value w20217(const Call& c) { Globals& G = *now_; (void)c;     Value n3_108677 = c[0]; Value t269716 = c[1]; if (t269716.undef()) t269716 = Value(0.054); Value r_108678 = t269716; 
return listed({Value((std::cos((((num(n3_108677) * num(G.TAU77_5569)) / 5.0) + 0.3)) * num(r_108678))), Value((std::sin((((num(n3_108677) * num(G.TAU77_5569)) / 5.0) + 0.3)) * num(r_108678)))});
}
// function 169330
Value w20255(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108765 = c[0]; 
const Value t269810 = c2_108765; needObject(t269810); Value P15_108766 = get(t269810, NM(677), SITE(177985)); double way3_108767 = Jmod(num(get(c2_108765, NM(145), SITE(177986))), 3.0); Value w_108768 = ({ const Value t269811[] = {TX(2967), get(P15_108766, NM(475), SITE(177987))}; construct(G.Way2_5353, t269811, uint32_t(2)); });
(void)({ const Value t269814 = ({ const Value t269812 = w_108768; ({ const Value t269813[] = {Value(1.0)}; invoke(t269812, NM(688), SITE(177988), t269813, uint32_t(1)); }); }); ({ const Value t269815[] = {TX(1092), Value(2.2)}; invoke(t269814, NM(962), SITE(177989), t269815, uint32_t(2)); }); });
Value t1_108769 = get(w_108768, NM(152), SITE(177990));
(void)({ const Value t269818 = ({ const Value t269816 = w_108768; ({ const Value t269817[] = {Value((-1.0))}; invoke(t269816, NM(688), SITE(177991), t269817, uint32_t(1)); }); }); ({ const Value t269819[] = {TX(856), Value(1.6)}; invoke(t269818, NM(962), SITE(177992), t269819, uint32_t(2)); }); });
(void)({ const Value t269820 = w_108768; ({ const Value t269821[] = {TX(565), Value(1.6)}; invoke(t269820, NM(962), SITE(177993), t269821, uint32_t(2)); }); });
if ((way3_108767 == 0.0)) {
{
(void)({ const Value t269824 = ({ const Value t269822 = w_108768; ({ const Value t269823[] = {Value(1.0)}; invoke(t269822, NM(688), SITE(177994), t269823, uint32_t(1)); }); }); ({ const Value t269825[] = {TX(1092), Value(2.2)}; invoke(t269824, NM(962), SITE(177995), t269825, uint32_t(2)); }); });
}
} else {
if ((way3_108767 == 1.0)) {
{
(void)({ const Value t269830 = ({ const Value t269828 = ({ const Value t269826 = w_108768; ({ const Value t269827[] = {add(get(P15_108766, NM(157), SITE(177996)), Value(0.52))}; invoke(t269826, NM(958), SITE(177997), t269827, uint32_t(1)); }); }); ({ const Value t269829[] = {TX(212), Value(3.0)}; invoke(t269828, NM(962), SITE(177998), t269829, uint32_t(2)); }); }); ({ const Value t269831[] = {get(P15_108766, NM(475), SITE(177999))}; invoke(t269830, NM(958), SITE(178000), t269831, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t269836 = ({ const Value t269834 = ({ const Value t269832 = w_108768; ({ const Value t269833[] = {Value((num(get(P15_108766, NM(159), SITE(178001))) - 0.4))}; invoke(t269832, NM(958), SITE(178002), t269833, uint32_t(1)); }); }); ({ const Value t269835[] = {TX(4163), Value(1.4), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.3), Value(0.3)})})})}; invoke(t269834, NM(962), SITE(178003), t269835, uint32_t(3)); }); }); ({ const Value t269837[] = {get(P15_108766, NM(475), SITE(178004))}; invoke(t269836, NM(958), SITE(178005), t269837, uint32_t(1)); }); });
}
}
}
(void)({ const Value t269840 = ({ const Value t269838 = w_108768; ({ const Value t269839[] = {TX(910), Value(1.4)}; invoke(t269838, NM(962), SITE(178006), t269839, uint32_t(2)); }); }); invoke(t269840, NM(76), SITE(178007), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108768, NM(152), SITE(178008)), listed({listed({Value(0.3), TX(2967), TX(3985)}), listed({((way3_108767 == 0.0) ? add(t1_108769, Value(3.6)) : ((way3_108767 == 1.0) ? ({ Value t269842 = add(t1_108769, Value(4.0)); add(t269842, Value((({ Value t269841 = add(get(P15_108766, NM(157), SITE(178009)), Value(0.52)); (num(t269841) - num(get(P15_108766, NM(475), SITE(178010)))); }) / 1.15))); }) : ({ Value t269844 = add(t1_108769, Value(3.4)); add(t269844, Value((({ double t269843 = (num(get(P15_108766, NM(159), SITE(178011))) - 0.4); (t269843 - num(get(P15_108766, NM(475), SITE(178012)))); }) / 1.15))); }))), TX(2967), element(listed({TX(16942), TX(16943), TX(16944)}), way3_108767)})}), Value(array()), Value(function(w20256, "at", 1, {w_108768, Value(way3_108767), t1_108769, P15_108766, c2_108765}, 0))});
}
// at 169369
Value w20262(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_108788 = c.fn->held_()[0]; const Value w_108787 = c.fn->held_()[1]; const double a2_108785 = num(c.fn->held_()[2]); const Value t2_108791 = c.fn->held_()[3]; const Value t1_108790 = c.fn->held_()[4]; const Value t3_108792 = c.fn->held_()[5]; const Value b_108786 = c.fn->held_()[6]; const Value P15_108783 = c.fn->held_()[7];  Value t_108793 = c[0]; 
if (less(t_108793, t0_108788, 0)) {
return made(SHAPE(2667), {({ const Value t269894 = w_108787; ({ const Value t269895[] = {t_108793}; invoke(t269894, NM(54), SITE(178056), t269895, uint32_t(1)); }); }), listed({Value(function(w20263, "", 1, {Value(a2_108785)}, 2))})});
}
Value u_108794 = (less(t_108793, t2_108791, 0) ? ({ const Value t269896[] = {t_108793, t0_108788, t1_108790}; call(G.S23_5597, undefined, t269896, uint32_t(3)); }) : Value((1.0 - num(({ const Value t269897[] = {t_108793, t2_108791, t3_108792}; call(G.S23_5597, undefined, t269897, uint32_t(3)); }))))); Value x_108795 = ({ const Value t269898[] = {Value((a2_108785 - 0.2)), b_108786, u_108794}; call(G.mix28_5594, undefined, t269898, uint32_t(3)); }); bool up6_108796 = less(t_108793, add(t3_108792, Value(0.8)), 1);
if (up6_108796) {
return made(SHAPE(2667), {({ double t269899 = ((num(t_108793) - num(t3_108792)) - 0.8); f5674(Value(t269899), TX(2967), listed({listed({Value(0.0), Value((a2_108785 - 0.3)), TX(70), made(SHAPE(210), {Value((-1.0))})}), listed({Value((std::fabs(((a2_108785 - 0.3) - num(get(P15_108783, NM(475), SITE(178057))))) / 1.15)), get(P15_108783, NM(475), SITE(178058)), TX(70), made(SHAPE(210), {Value(1.0)})})}), undefined); }), listed({Value(function(w20265, "", 1, {Value(a2_108785)}, 2))})});
}
return made(SHAPE(2703), {made(SHAPE(2704), {TX(2967), Value((num(x_108795) - 0.15)), Value(0.0), TX(16514), t_108793, Value((-1.0)), Value(1.0), TX(6908)}), listed({Value(function(w20267, "", 1, {x_108795}, 2))})});
}
// at 169618
Value w20341(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109018 = c.fn->held_()[0]; const Value t0_109019 = c.fn->held_()[1]; const Value x_109017 = c.fn->held_()[2];  Value t_109020 = c[0]; 
Value m3_109021 = ({ const Value t270480 = w_109018; ({ const Value t270481[] = {t_109020}; invoke(t270480, NM(54), SITE(178534), t270481, uint32_t(1)); }); });
return made(SHAPE(2661), {m3_109021, (truthy(({ const Value t270482[] = {t_109020, t0_109019, add(t0_109019, Value(3.2))}; call(G.on9_5598, undefined, t270482, uint32_t(3)); })) ? listed({Value(function(w20342, "", 1, {x_109017, t_109020}, 2))}) : Value(array()))});
}
// function 169620
Value w20342(const Call& c) { (void)c;   const Value x_109017 = c.fn->held_()[0]; const Value t_109020 = c.fn->held_()[1];  Value p_109022 = c[0]; 
(void)({ const Value t270483 = p_109022; ({ const Value t270484[] = {Value((num(x_109017) - 0.38)), Value(1.02), Value(function(w20343, "", 1, {}, 2)), Value(0.35)}; invoke(t270483, NM(457), SITE(178535), t270484, uint32_t(4)); }); });
{ double n3_109024 = 0.0;
for (; (n3_109024 < 4.0); (n3_109024 = (n3_109024 + 1.0))) {
{
Value u_109025 = f61(t_109020, 2.4, n3_109024, Value(4.0), undefined);
(void)({ const Value t270486 = p_109022; ({ const Value t270487[] = {Value(({ double t270488 = (num(x_109017) - 0.56); (t270488 - (num(u_109025) * 0.04)); })), Value((1.06 - (num(u_109025) * 0.5))), Value(0.005), Value(0.014), TX(3808), Value(0.0)}; invoke(t270486, NM(246), SITE(178536), t270487, uint32_t(6)); }); });
}
} }
return undefined;
}
// ends 170521
Value w20465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_109332 = c[0]; 
Value r_109333 = get(self, NM(361), SITE(179499)); Value w_109334 = ({ const Value t271510[] = {get(self, NM(445), SITE(179500))}; call(G.HOST_5643, undefined, t271510, uint32_t(1)); });
if (truthy(get(r_109333, NM(972), SITE(179501)))) {
(void)({ Value t271512; t271512 = ({ const Value t271513 = get(r_109333, NM(142), SITE(179502)); const Value t271514 = get(t271513, NM(1914), SITE(179503)); if (t271514.none()) goto L271511; ({ const Value t271515[] = {Value(false)}; call(t271514, t271513, t271515, uint32_t(1)); }); }); L271511: t271512; });
}
if (truthy(({ const Value t271516 = get(r_109333, NM(12), SITE(179504)); !truthy(t271516) ? t271516 : get(self, NM(2434), SITE(179505)); }))) {
{
(void)({ const Value t271517 = null; set(self, NM(361), t271517, SITE(179506)); t271517; });
(void)({ const Value t271522 = made(SHAPE(2738), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2967), ({ const Value t271521 = ({ Value t271520 = ({ const Value t271519 = get(self, NM(2692), SITE(179509)); Value t271518 = get(t271519, NM(2115), SITE(179507)); if (!truthy(t271518)) { t271518 = Value(object()); set(t271519, NM(2115), t271518, SITE(179508)); } t271518; }); f6214(t271520, TX(2967), TX(13), get(get(self, NM(187), SITE(179510)), NM(145), SITE(179511)), undefined); }); truthy(t271521) ? t271521 : TX(16995); })})}), Value(array()), Value(function(w20466, "view", 0, {self}, 2)), Value(function(w20467, "at", 1, {self}, 2))}); set(self, NM(2188), t271522, SITE(179512)); t271522; });
}
} else {
{
(void)({ const Value t271523 = null; set(self, NM(2188), t271523, SITE(179513)); t271523; });
Value l_109338 = (truthy(({ const Value t271527 = get(r_109333, NM(34), SITE(179519)); truthy(t271527) ? t271527 : get(get(r_109333, NM(142), SITE(179520)), NM(4084), SITE(179521)); })) ? null : ({ Value t271526 = ({ const Value t271525 = get(self, NM(2692), SITE(179516)); Value t271524 = get(t271525, NM(2115), SITE(179514)); if (!truthy(t271524)) { t271524 = Value(object()); set(t271525, NM(2115), t271524, SITE(179515)); } t271524; }); f6214(t271526, w_109334, TX(3425), get(get(self, NM(187), SITE(179517)), NM(145), SITE(179518)), undefined); }));
if (truthy(({ const Value t271528 = l_109338; !truthy(t271528) ? t271528 : Value(!truthy(cut3_109332)); }))) {
(void)({ const Value t271529 = self; ({ const Value t271530[] = {w_109334, l_109338, Value(0.3)}; invoke(t271529, NM(4049), SITE(179522), t271530, uint32_t(3)); }); });
}
}
}
(void)({ const Value t271531 = get(self, NM(152), SITE(179523)); set(self, NM(3688), t271531, SITE(179524)); t271531; });
(void)({ const Value t271532 = self; invoke(t271532, NM(35), SITE(179525), nullptr, uint32_t(0)); });
(void)({ const Value t271533 = r_109333; invoke(t271533, NM(958), SITE(179526), nullptr, uint32_t(0)); });
return undefined;
}
// settle 170629
Value w20482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_109372 = ({ const Value t271740 = get(self, NM(533), SITE(179727)); truthy(t271740) ? t271740 : made(SHAPE(2734), {Value(1.0), Value(({ const double t271738 = (num(get(get(self, NM(1376), SITE(179728)), NM(4), SITE(179729))) / 2.0); truthy(t271738) ? t271738 : 0.0; })), Value(({ const double t271739 = (num(get(get(self, NM(1376), SITE(179730)), NM(202), SITE(179731))) / 2.0); truthy(t271739) ? t271739 : 0.0; }))}); });
if (truthy(get(get(self, NM(1376), SITE(179732)), NM(4), SITE(179733)))) {
(void)({ const Value t271741 = global(NM(51), SITE(179734)); ({ const Value t271742[] = {get(self, NM(1376), SITE(179735)), made(SHAPE(2740), {get(g_109372, NM(138), SITE(179736)), get(g_109372, NM(7), SITE(179737)), get(g_109372, NM(8), SITE(179738)), Value(true)})}; invoke(t271741, NM(453), SITE(179739), t271742, uint32_t(2)); }); });
}
return undefined;
}
// draw 170758
Value w20510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_109441 = ({ Value t272036; t272036 = ({ const Value t272037 = get(self, NM(78), SITE(180047)); if (t272037.none()) goto L272035; invoke(t272037, NM(1225), SITE(180048), nullptr, uint32_t(0)); }); L272035: t272036; });
if ((!truthy(x_109441) || !truthy(get(self, NM(445), SITE(180049))))) {
return undefined;
}
(void)({ const Value t272038 = self; ({ const Value t272039[] = {x_109441, get(get(self, NM(78), SITE(180050)), NM(4), SITE(180051)), get(get(self, NM(78), SITE(180052)), NM(202), SITE(180053)), get(get(self, NM(78), SITE(180054)), NM(247), SITE(180055))}; invoke(t272038, NM(296), SITE(180056), t272039, uint32_t(4)); }); });
return undefined;
}
// function 170815
Value w20517(const Call& c) { (void)c;   const Value P15_109449 = c.fn->held_()[0];  Value p2_109490 = c[0]; 
return f5649(p2_109490, P15_109449, undefined);
}
// function 171316
Value w20613(const Call& c) { (void)c;   const Value p2_109756 = c.fn->held_()[0];  Value s2_109757 = c[0]; Value n3_109758 = c[1]; 
return ({ const Value t272978 = p2_109756; ({ const Value t272979[] = {s2_109757, Value(0.0), Value((0.19 - (num(n3_109758) * 0.11))), Value(0.085), TX(17057), TX(11), Value(600.0)}; invoke(t272978, NM(152), SITE(180968), t272979, uint32_t(7)); }); });
}
// function 171347
Value w20622(const Call& c) { (void)c;     Value p2_109778 = c[0]; 
(void)({ const Value t273014 = p2_109778; ({ const Value t273015[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4220)}; invoke(t273014, NM(253), SITE(180989), t273015, uint32_t(2)); }); });
(void)({ const Value t273016 = p2_109778; ({ const Value t273017[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4660), Value(0.02)}; invoke(t273016, NM(203), SITE(180990), t273017, uint32_t(3)); }); });
(void)({ const Value t273018 = p2_109778; ({ const Value t273019[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4660), Value(0.02)}; invoke(t273018, NM(195), SITE(180991), t273019, uint32_t(7)); }); });
return undefined;
}
// function 171987
Value w20726(const Call& c) { (void)c;   const Value look7_110015 = c.fn->held_()[0]; const Value m3_110014 = c.fn->held_()[1]; const Value T5_110016 = c.fn->held_()[2];  Value x_110017 = c[0]; Value k_110018 = c[1]; 
return f586(x_110017, Value(0.0), Value(0.0), k_110018, ({ Obj* t273592 = object(3); copyInto(t273592, look7_110015); copyInto(t273592, m3_110014); t273592->put(NM(153), T5_110016); Value{t273592}; }));
}
// draw 173988
Value w20979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(118), SITE(183588)))) {
(void)({ const Value t276481 = self; invoke(t276481, NM(4116), SITE(183589), nullptr, uint32_t(0)); });
}
const Value t276482 = self; needObject(t276482); Value x_111127 = get(t276482, NM(7), SITE(183590)); Value k_111128 = get(t276482, NM(163), SITE(183591)); Value P15_111129 = get(t276482, NM(677), SITE(183592)); Value t_111130 = get(t276482, NM(152), SITE(183593)); Value p_111131 = ({ const Value t276483[] = {x_111127, k_111128}; construct(G.Pen6_5788, t276483, uint32_t(2)); });
(void)({ const bool t276484 = true; set(p_111131, NM(872), Value(t276484), SITE(183594)); t276484; });
(void)({ const Value t276485 = x_111127; ({ const Value t276486[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t276485, NM(567), SITE(183595), t276486, uint32_t(6)); }); });
(void)({ const Value t276487 = TX(110); set(x_111127, NM(237), t276487, SITE(183596)); t276487; });
(void)({ const Value t276488 = x_111127; ({ const Value t276489[] = {get(self, NM(118), SITE(183597)), Value(0.0), Value(0.0)}; invoke(t276488, NM(47), SITE(183598), t276489, uint32_t(3)); }); });
(void)({ const Value t276490 = p_111131; ({ const Value t276491[] = {Value(0.0), get(self, NM(256), SITE(183599)), Value(function(w20980, "", 1, {P15_111129, t_111130, self}, 2))}; invoke(t276490, NM(54), SITE(183600), t276491, uint32_t(3)); }); });
(void)({ const Value t276492 = TX(1957); set(x_111127, NM(237), t276492, SITE(183601)); t276492; });
(void)({ const Value t276493 = x_111127; ({ const Value t276494[] = {get(self, NM(241), SITE(183602)), Value(0.0), Value(0.0)}; invoke(t276493, NM(47), SITE(183603), t276494, uint32_t(3)); }); });
(void)({ const Value t276495 = TX(110); set(x_111127, NM(237), t276495, SITE(183604)); t276495; });
return undefined;
}
// put 174188
Value w21007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_111222 = c[0]; 
(void)({ const Value t276724 = get(self, NM(112), SITE(183763)); ({ const Value t276725[] = {TX(51), get(d_111222, NM(39), SITE(183764))}; invoke(t276724, NM(81), SITE(183765), t276725, uint32_t(2)); }); });
if (({ Value t276729 = ({ Value t276727; t276727 = ({ const Value t276728 = get(self, NM(247), SITE(183766)); if (t276728.none()) goto L276726; get(t276728, NM(213), SITE(183767)); }); L276726: t276727; }); equal(t276729, get(d_111222, NM(213), SITE(183768))); })) {
{
(void)({ const Value t276730 = d_111222; set(self, NM(247), t276730, SITE(183769)); t276730; });
return undefined;
}
}
(void)({ const Value t276731 = self; ({ const Value t276732[] = {d_111222, ({ Value t276733 = lengthOf(get(d_111222, NM(2347), SITE(183770)), SITE(183771)); f6334(t276733, get(d_111222, NM(3230), SITE(183772))); }), Value(true)}; invoke(t276731, NM(1225), SITE(183773), t276732, uint32_t(3)); }); });
return undefined;
}
// function 174441
Value w21040(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111413 = c[0]; 
(void)({ const Value t277172 = p3_111413; ({ const Value t277173[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17523), G.INK20_5815, Value(0.001), Value(0.0014)}; invoke(t277172, NM(157), SITE(184051), t277173, uint32_t(8)); }); });
(void)({ const Value t277174 = p3_111413; ({ const Value t277175[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17372), G.INK20_5815, Value(0.0012)}; invoke(t277174, NM(253), SITE(184052), t277175, uint32_t(4)); }); });
(void)({ const Value t277176 = p3_111413; ({ const Value t277177[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17524), Value(0.0)}; invoke(t277176, NM(253), SITE(184053), t277177, uint32_t(3)); }); });
return undefined;
}
// cup 174456
Value w21043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111416 = c[0]; Value a2_111417 = c[1]; Value b_111418 = c[2]; Value lit7_111419 = c[3]; 
(void)({ const Value t277186 = p_111416; ({ const Value t277187[] = {a2_111417, b_111418, Value(function(w21044, "", 1, {b_111418, lit7_111419, self}, 2))}; invoke(t277186, NM(457), SITE(184057), t277187, uint32_t(3)); }); });
return undefined;
}
// smoke5 174533
Value w21053(const Call& c) { Globals& G = *now_; (void)c;     Value p_111469 = c[0]; Value t_111470 = c[1]; Value a2_111471 = c[2]; Value y_111472 = c[3]; Value n3_111473 = c[4]; Value rate_111474 = c[5]; Value size2_111475 = c[6]; Value col_111476 = c[7]; Value al_111477 = c[8]; Value t277258 = c[9]; if (t277258.undef()) t277258 = Value(0.4); Value way3_111478 = t277258; Value t277259 = c[10]; if (t277259.undef()) t277259 = Value(0.5); Value up6_111479 = t277259; Value t277260 = c[11]; if (t277260.undef()) t277260 = Value(3.0); Value seed2_111480 = t277260; 
return ({ const Value t277261[] = {p_111469, a2_111471, y_111472, Value(function(w21054, "", 2, {n3_111473, t_111470, rate_111474, seed2_111480, way3_111478, up6_111479, size2_111475, col_111476, al_111477}, 2))}; call(G.px2_5719, undefined, t277261, uint32_t(4)); });
}
// function 175083
Value w21139(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111764 = c[0]; 
(void)({ const Value t277967 = p2_111764; ({ const Value t277968[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17625), G.INK21_5837, Value(0.003)}; invoke(t277967, NM(246), SITE(184368), t277968, uint32_t(7)); }); });
(void)({ const Value t277969 = p2_111764; ({ const Value t277970[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17643), Value(0.0)}; invoke(t277969, NM(246), SITE(184369), t277970, uint32_t(6)); }); });
for (Walk t277971(listed({listed({Value((-0.03)), Value(0.01), TX(4360)}), listed({Value(0.02), Value((-0.012)), TX(17644)}), listed({Value(0.035), Value(0.02), TX(17645)})})); t277971.next();) { const Value t277972 = listOf(t277971.now()); Value a2_111765 = element(t277972, 0.0); Value b_111766 = element(t277972, 1.0); Value c2_111767 = element(t277972, 2.0);
(void)({ const Value t277973 = p2_111764; ({ const Value t277974[] = {a2_111765, b_111766, Value(0.017), c2_111767, G.INK21_5837, Value(0.002)}; invoke(t277973, NM(142), SITE(184370), t277974, uint32_t(6)); }); });
}
return undefined;
}
// back 175117
Value w21144(const Call& c) { Globals& G = *now_; (void)c;     Value p_111775 = c[0]; Value w_111776 = c[1]; Value h4_111777 = c[2]; 
(void)({ const Value t278017[] = {p_111775, Value((-0.1)), add(w_111776, Value(0.2)), h4_111777, TX(17649)}; call(G.block6_5859, undefined, t278017, uint32_t(5)); });
(void)({ const Value t278018 = p_111775; ({ const Value t278019[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17650), G.INK21_5837}; invoke(t278018, NM(157), SITE(184394), t278019, uint32_t(6)); }); });
(void)({ const Value t278020 = p_111775; ({ const Value t278021[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4190), G.INK21_5837}; invoke(t278020, NM(157), SITE(184395), t278021, uint32_t(6)); }); });
(void)({ const Value t278022 = p_111775; ({ const Value t278023[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1754)}; invoke(t278022, NM(157), SITE(184396), t278023, uint32_t(5)); }); });
(void)({ const Value t278024 = p_111775; ({ const Value t278025[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17651), G.INK21_5837, Value(0.02)}; invoke(t278024, NM(157), SITE(184397), t278025, uint32_t(7)); }); });
for (Walk t278026(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t278026.next();) { const Value t278027 = listOf(t278026.now()); Value a2_111778 = element(t278027, 0.0); Value y_111779 = element(t278027, 1.0);
{
(void)({ const Value t278028 = p_111775; ({ const Value t278029[] = {a2_111778, y_111779, Value(0.38), Value(0.27), TX(17652), G.INK21_5837, Value(0.01)}; invoke(t278028, NM(157), SITE(184398), t278029, uint32_t(7)); }); });
(void)({ const Value t278030 = p_111775; ({ const Value t278031[] = {add(a2_111778, Value(0.04)), add(y_111779, Value(0.05)), Value(0.3), Value(0.05), TX(4233), Value(0.0)}; invoke(t278030, NM(157), SITE(184399), t278031, uint32_t(6)); }); });
(void)({ const Value t278032 = p_111775; ({ const Value t278033[] = {add(a2_111778, Value(0.04)), add(y_111779, Value(0.15)), Value(0.3), Value(0.05), TX(4233), Value(0.0)}; invoke(t278032, NM(157), SITE(184400), t278033, uint32_t(6)); }); });
}
}
(void)({ const Value t278034[] = {p_111775, w_111776, TX(17653)}; call(G.tarmac2_5858, undefined, t278034, uint32_t(3)); });
{ double i_111780 = 0.0;
for (; (i_111780 < 26.0); (i_111780 = (i_111780 + 1.0))) {
{
double a2_111781 = (num(({ const Value t278036[] = {Value(9.0), Value(i_111780)}; call(G.hash_259, undefined, t278036, uint32_t(2)); })) * num(w_111776));
(void)({ const Value t278037 = p_111775; ({ const Value t278038[] = {listed({listed({Value(a2_111781), Value(G.BACK6_5841)}), listed({Value((a2_111781 + (0.04 * (num(({ const Value t278039[] = {Value(8.0), Value(i_111780)}; call(G.hash_259, undefined, t278039, uint32_t(2)); })) - 0.5)))), Value(({ double t278041 = (G.BACK6_5841 + 0.08); (t278041 + (0.1 * num(({ const Value t278040[] = {Value(7.0), Value(i_111780)}; call(G.hash_259, undefined, t278040, uint32_t(2)); })))); }))})}), TX(17654), Value(0.014)}; invoke(t278037, NM(203), SITE(184401), t278038, uint32_t(3)); }); });
}
} }
return undefined;
}
// film 175435
Value w21197(const Call& c) { (void)c;     Value q2_111905 = c[0]; 
return made(SHAPE(2835), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4486), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1235), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1235), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4477), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w21198, "back", 3, {}, 2)), Value(function(w21200, "live", 2, {}, 2))});
}
// live 175448
Value w21200(const Call& c) { Globals& G = *now_; (void)c;     Value p_111913 = c[0]; Value t_111914 = c[1]; 
(void)({ const Value t278431 = p_111913; ({ const Value t278432[] = {Value(4.35), Value(0.0), Value(function(w21201, "", 1, {}, 2))}; invoke(t278431, NM(457), SITE(184555), t278432, uint32_t(3)); }); });
(void)({ const Value t278433[] = {p_111913, Value(1.3), TX(3397), made(SHAPE(2836), {TX(17705), Value(1.0), TX(4149), t_111914, made(SHAPE(1436), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_5847, undefined, t278433, uint32_t(4)); });
(void)({ const Value t278434 = p_111913; ({ const Value t278435[] = {Value(2.0), Value(0.0), Value(function(w21203, "", 1, {}, 2))}; invoke(t278434, NM(457), SITE(184556), t278435, uint32_t(3)); }); });
Value w_111915 = ({ const Value t278436[] = {t_111914, Value(4.2), Value(4.6)}; call(G.st3_5794, undefined, t278436, uint32_t(3)); });
(void)({ const Value t278437[] = {p_111913, Value(3.35), TX(17706), ({ Obj* t278438 = object(2); t278438->put(NM(152), t_111914); copyInto(t278438, (less(t_111914, Value(4.2), 0) ? made(SHAPE(927), {made(SHAPE(1425), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t278439[] = {Value((num(t_111914) * 2.0))}; call(G.sin9_5842, undefined, t278439, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_111914, Value(7.0), 0) ? made(SHAPE(927), {made(SHAPE(1425), {listed({({ const Value t278440[] = {Value(0.36), Value(0.05), w_111915}; call(G.mix38_5839, undefined, t278440, uint32_t(3)); }), ({ const Value t278441[] = {Value(0.12), Value(0.22), w_111915}; call(G.mix38_5839, undefined, t278441, uint32_t(3)); })}), listed({({ const Value t278442[] = {Value(0.34), Value((-0.04)), w_111915}; call(G.mix38_5839, undefined, t278442, uint32_t(3)); }), ({ const Value t278443[] = {Value((-0.06)), Value(0.22), w_111915}; call(G.mix38_5839, undefined, t278443, uint32_t(3)); })}), Value((0.06 + ({ double t278445 = (0.12 * num(({ const Value t278444[] = {Value((num(t_111914) * 5.0))}; call(G.sin9_5842, undefined, t278444, uint32_t(1)); }))); (t278445 * (less(t_111914, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(927), {made(SHAPE(98), {listed({({ const Value t278446[] = {Value(0.05), Value(0.42), ({ const Value t278447[] = {t_111914, Value(7.0), Value(7.5)}; call(G.st3_5794, undefined, t278447, uint32_t(3)); })}; call(G.mix38_5839, undefined, t278446, uint32_t(3)); }), ({ const Value t278448[] = {Value(0.22), Value((-0.05)), ({ const Value t278449[] = {t_111914, Value(7.0), Value(7.5)}; call(G.st3_5794, undefined, t278449, uint32_t(3)); })}; call(G.mix38_5839, undefined, t278448, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t278438}; })}; call(G.man2_5847, undefined, t278437, uint32_t(4)); });
(void)({ const Value t278450 = p_111913; ({ const Value t278451[] = {Value(8.3), Value(0.0), Value(function(w21204, "", 1, {t_111914}, 2))}; invoke(t278450, NM(457), SITE(184557), t278451, uint32_t(3)); }); });
(void)({ const Value t278452[] = {p_111913, Value(9.35), TX(815), made(SHAPE(2816), {t_111914, Value((-1.0)), (less(t_111914, Value(3.6), 0) ? TX(856) : TX(886))})}; call(G.man2_5847, undefined, t278452, uint32_t(4)); });
for (Walk t278453(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t278453.next();) { const Value t278454 = listOf(t278453.now()); Value a2_111923 = element(t278454, 0.0); Value k_111924 = element(t278454, 1.0);
{
double u_111925 = ((num(t_111914) - num(a2_111923)) / 2.8);
if (((u_111925 > 0.0) && (u_111925 < 1.0))) {
(void)({ const Value t278455[] = {p_111913, Value(7.8), Value(0.24), Value(function(w21205, "", 2, {Value(u_111925), k_111924}, 2))}; call(G.px2_5719, undefined, t278455, uint32_t(4)); });
}
}
}
return undefined;
}
// over 177729
Value w21560(const Call& c) { (void)c;     Value p_112980 = c[0]; 
return ({ const Value t281332 = p_112980; ({ const Value t281333[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t281332, NM(239), SITE(185907), t281333, uint32_t(5)); }); });
}
// function 177938
Value w21610(const Call& c) { Globals& G = *now_; (void)c;     Value p_113130 = c[0]; Value w_113131 = c[1]; Value h4_113132 = c[2]; 
(void)({ const Value t281681 = p_113130; ({ const Value t281682[] = {Value((-0.1)), Value((-0.1)), add(w_113131, Value(0.2)), add(h4_113132, Value(0.2)), ({ const Value t281683 = p_113130; ({ const Value t281684[] = {Value(0.0), Value(0.0), Value(0.0), h4_113132, listed({Value(0.0), TX(17628)}), listed({Value(1.0), TX(18245)})}; invoke(t281683, NM(265), SITE(186076), t281684, uint32_t(6)); }); }), Value(0.0)}; invoke(t281681, NM(157), SITE(186077), t281682, uint32_t(6)); }); });
{ double i_113134 = 0.0;
for (; (i_113134 < 90.0); (i_113134 = (i_113134 + 1.0))) {
(void)({ const Value t281686 = p_113130; ({ const Value t281687[] = {Value((num(({ const Value t281688[] = {Value(i_113134), Value(1.0)}; call(G.hash_259, undefined, t281688, uint32_t(2)); })) * num(w_113131))), Value((num(({ const Value t281689[] = {Value(i_113134), Value(2.0)}; call(G.hash_259, undefined, t281689, uint32_t(2)); })) * num(h4_113132))), Value(0.012), Value(0.006), (truthy(Jmod(i_113134, 2.0)) ? TX(18246) : TX(18247)), Value(0.0)}; invoke(t281686, NM(246), SITE(186078), t281687, uint32_t(6)); }); });
} }
double y_113133 = (num(h4_113132) / 2.0);
(void)({ const Value t281690 = p_113130; ({ const Value t281691[] = {Value(0.46), Value((y_113133 - 0.16)), Value(0.3), Value(0.05), TX(18248), Value(0.0)}; invoke(t281690, NM(246), SITE(186079), t281691, uint32_t(6)); }); });
(void)({ const Value t281692 = p_113130; ({ const Value t281693[] = {listed({listed({Value(0.2), Value((y_113133 - 0.16))}), listed({Value(0.72), Value((y_113133 - 0.17))}), listed({Value(0.69), Value((y_113133 + 0.15))}), listed({Value(0.24), Value((y_113133 + 0.16))})}), TX(18249), G.INK22_5892, Value(0.003)}; invoke(t281692, NM(253), SITE(186080), t281693, uint32_t(4)); }); });
(void)({ const Value t281694 = p_113130; ({ const Value t281695[] = {listed({listed({Value(0.2), Value((y_113133 - 0.16))}), listed({Value(0.72), Value((y_113133 - 0.17))}), listed({Value(0.715), Value((y_113133 - 0.12))}), listed({Value(0.207), Value((y_113133 - 0.11))})}), TX(18250), Value(0.0)}; invoke(t281694, NM(253), SITE(186081), t281695, uint32_t(3)); }); });
(void)({ const Value t281696 = p_113130; ({ const Value t281697[] = {listed({listed({Value(0.38), Value(y_113133)}), listed({Value(0.54), Value(y_113133)})}), TX(5442), Value(0.0035)}; invoke(t281696, NM(203), SITE(186082), t281697, uint32_t(3)); }); });
(void)({ const Value t281698 = p_113130; ({ const Value t281699[] = {listed({listed({Value(0.46), Value((y_113133 - 0.08))}), listed({Value(0.46), Value((y_113133 + 0.08))})}), TX(5442), Value(0.0035)}; invoke(t281698, NM(203), SITE(186083), t281699, uint32_t(3)); }); });
(void)({ const Value t281700 = p_113130; ({ const Value t281701[] = {TX(18251), Value(0.46), Value((y_113133 - 0.145)), Value(0.036), TX(3904)}; invoke(t281700, NM(152), SITE(186084), t281701, uint32_t(5)); }); });
return undefined;
}
// tinnear 178091
Value w21636(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113222 = c[0]; 
return ({ const Value t281917[] = {Value(0.7), Value(0.0), Value(function(w21637, "", 3, {}, 2)), made(SHAPE(2901), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(767), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(7112), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w21638, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281917, uint32_t(4)); });
}
// what 178252
Value w21674(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113335 = c[0]; Value h4_113336 = c[1]; 
return ({ const Value t282164 = p2_113335; ({ const Value t282165[] = {add(element(h4_113336, 0.0), Value(0.06)), Value((num(element(h4_113336, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1754), G.INK22_5892, Value(0.008), Value(0.003)}; invoke(t282164, NM(157), SITE(186304), t282165, uint32_t(8)); }); });
}
// choose 178379
Value w21698(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113394 = c[0]; 
(void)({ const Value t282332 = k_113394; set(self, NM(959), t282332, SITE(186423)); t282332; });
(void)({ const Value t282333 = get(self, NM(152), SITE(186424)); set(self, NM(4128), t282333, SITE(186425)); t282333; });
(void)({ const Value t282334 = null; set(self, NM(118), t282334, SITE(186426)); t282334; });
(void)({ const bool t282335 = true; set(self, NM(1309), Value(t282335), SITE(186427)); t282335; });
return undefined;
}
// function 178489
Value w21711(const Call& c) { (void)c;      
return Value(0.0);
}
// function 178772
Value w21757(const Call& c) { Globals& G = *now_; (void)c;     Value l_113530 = c[0]; 
return ({ const Value t282901 = l_113530; !truthy(t282901) ? t282901 : ({ const Value t282900[] = {l_113530}; call(G.useHorns2_5154, undefined, t282900, uint32_t(1)); }); });
}
// ctx 178797
Value w21761(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t282914 = G.tale_5296; ({ const Value t282915[] = {get(self, NM(78), SITE(187028))}; invoke(t282914, NM(2068), SITE(187029), t282915, uint32_t(1)); }); });
}
// hint 179187
Value w21824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_113652 = ({ Arr* t283528 = array(2); t283528->push(get(self, NM(78), SITE(187741))); spread(t283528, get(self, NM(54), SITE(187742))); const Value t283528r = call(G.hint_7339, undefined, t283528->a, uint32_t(t283528->n)); keep(t283528); t283528r; });
return (truthy(t_113652) ? glue({TX(18426), ({ const Value t283529[] = {t_113652}; call(G.h3_5968, undefined, t283529, uint32_t(1)); }), TX(2733)}) : TX(2));
}
// function 179371
Value w21910(const Call& c) { (void)c;     Value c2_113859 = c[0]; 
return get(c2_113859, NM(2038), SITE(188392));
}
// table 179379
Value w21920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113870 = c[0]; 
return made(SHAPE(2965), {TX(3732), listed({TX(2975)}), glue({TX(18481), ({ const Value t284195[] = {get(v_113870, NM(39), SITE(188425))}; call(G.h3_5968, undefined, t284195, uint32_t(1)); }), TX(2733), ({ const Value t284198 = ({ const Value t284196 = get(v_113870, NM(1580), SITE(188426)); ({ const Value t284197[] = {Value(function(w21921, "", 1, {}, 2))}; invoke(t284196, NM(16), SITE(188427), t284197, uint32_t(1)); }); }); ({ const Value t284199[] = {TX(2)}; invoke(t284198, NM(17), SITE(188428), t284199, uint32_t(1)); }); }), ({ const Value t284202 = ({ const Value t284200 = get(v_113870, NM(2032), SITE(188429)); ({ const Value t284201[] = {Value(function(w21923, "", 1, {self}, 2))}; invoke(t284200, NM(16), SITE(188430), t284201, uint32_t(1)); }); }); ({ const Value t284203[] = {TX(2)}; invoke(t284202, NM(17), SITE(188431), t284203, uint32_t(1)); }); })})});
}
// racing 179795
Value w21992(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_6008, NM(1060), SITE(188884)), TX(39)) && !truthy(({ Value t284663; t284663 = ({ const Value t284664 = get(G.S36_6008, NM(1847), SITE(188885)); if (t284664.none()) goto L284662; get(t284664, NM(2041), SITE(188886)); }); L284662: t284663; }))));
}
// function 179813
Value w21996(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t284679 = equal(get(G.S36_6008, NM(1060), SITE(188897)), TX(39)); !t284679 ? Value(t284679) : ({ Value t284677; t284677 = ({ const Value t284678 = G.place8_6011; if (t284678.none()) goto L284676; get(t284678, NM(150), SITE(188898)); }); L284676: t284677; }); })) ? get(G.place8_6011, NM(2118), SITE(188896)) : null);
}
// crowd3 180161
Value w22013(const Call& c) { Globals& G = *now_; (void)c;     Value k_114026 = c[0]; Value v_114027 = c[1]; 
return ({ const Value t284929 = ({ const Value t284925 = ({ const bool t284924 = equal(get(G.S36_6008, NM(1060), SITE(189078)), TX(39)); !t284924 ? Value(t284924) : get(get(G.S36_6008, NM(2356), SITE(189079)), NM(1748), SITE(189080)); }); !truthy(t284925) ? t284925 : Value(!truthy(get(G.stand7_5991, NM(1955), SITE(189081)))); }); !truthy(t284929) ? t284929 : ({ const Value t284926 = G.host3_5989; ({ const Value t284927[] = {TX(2815), made(SHAPE(1096), {k_114026, Value((num(v_114027) * num(({ Value t284928 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t284928, get(get(G.S36_6008, NM(2356), SITE(189082)), NM(1748), SITE(189083))); }))))})}; invoke(t284926, NM(2386), SITE(189084), t284927, uint32_t(2)); }); }); });
}
// ended 180191
Value w22015(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_6008, NM(347), SITE(189102)), TX(39)) && equal(get(G.S36_6008, NM(1060), SITE(189103)), TX(39))) && !!truthy(({ Value t284944; t284944 = ({ const Value t284945 = get(G.S36_6008, NM(361), SITE(189104)); if (t284945.none()) goto L284943; get(t284945, NM(354), SITE(189105)); }); L284943: t284944; }))));
}
// pedals 180284
Value w22020(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_6054 = ({ const Value t284966 = global(NM(1071), SITE(189128)); invoke(t284966, NM(979), SITE(189129), nullptr, uint32_t(0)); }));
(void)({ const Value t284967 = G.host3_5989; ({ const Value t284968[] = {TX(4826), made(SHAPE(1102), {(truthy(G.reined_6055) ? Value(0.0) : (truthy(({ Value t284970; t284970 = ({ const Value t284971 = G.aided_6053; if (t284971.none()) goto L284969; get(t284971, NM(127), SITE(189132)); }); L284969: t284970; })) ? get(G.aided_6053, NM(1940), SITE(189130)) : get(G.S36_6008, NM(1940), SITE(189131)))), Value(({ Value t284976 = get(G.S36_6008, NM(578), SITE(189133)); Value t284977 = ({ const Value t284975 = ({ Value t284973; t284973 = ({ const Value t284974 = G.aided_6053; if (t284974.none()) goto L284972; get(t284974, NM(578), SITE(189134)); }); L284972: t284973; }); truthy(t284975) ? t284975 : Value(0.0); }); Jmax(Jmax(num(t284976), num(t284977)), num(G.reined_6055)); })), get(G.S36_6008, NM(1996), SITE(189135))})}; invoke(t284967, NM(2386), SITE(189136), t284968, uint32_t(2)); }); });
return undefined;
}
// lampUp 180723
Value w22078(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t285346 = 0.0; set(G.lamps2_6129, NM(454), Value(t285346), SITE(189508)); t285346; });
return undefined;
}
// esc2 181296
Value w22179(const Call& c) { (void)c;     Value s2_114191 = c[0]; 
return ({ const Value t285759 = Value(toStr(s2_114191)); ({ const Value t285760[] = {regex(TX(14017), "g"), Value(function(w22180, "", 1, {}, 2))}; invoke(t285759, NM(1570), SITE(189931), t285760, uint32_t(2)); }); });
}
// RUMBLES 181351
Value w22217(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_114252 = ({ const Value t286010 = G.rum_6283; invoke(t286010, NM(719), SITE(190194), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_6284, NM(131), SITE(190196))) ? TX(19024) : (truthy(c2_114252) ? TX(19025) : (equal(c2_114252, null) ? TX(19026) : (truthy(get(G.rum_6283, NM(3625), SITE(190195))) ? TX(19027) : TX(19028)))));
}
// point 182003
Value w22344(const Call& c) { Globals& G = *now_; (void)c;     Value e_114371 = c[0]; 
(void)({ Value t286677; t286677 = ({ const Value t286679 = ({ const Value t286678 = G.focusOn_6274; if (t286678.none()) goto L286676; get(t286678, NM(18), SITE(190761)); }); ({ const Value t286680[] = {TX(102)}; invoke(t286679, NM(2442), SITE(190762), t286680, uint32_t(1)); }); }); L286676: t286677; });
(void)(G.focusOn_6274 = e_114371);
if (truthy(e_114371)) {
{
(void)({ const Value t286681 = get(e_114371, NM(18), SITE(190763)); ({ const Value t286682[] = {TX(102)}; invoke(t286681, NM(240), SITE(190764), t286682, uint32_t(1)); }); });
(void)({ const Value t286683 = e_114371; ({ const Value t286684[] = {made(SHAPE(2774), {Value(true)})}; invoke(t286683, NM(3510), SITE(190765), t286684, uint32_t(1)); }); });
(void)({ const Value t286685 = e_114371; ({ const Value t286686[] = {made(SHAPE(2331), {TX(14037), TX(14037)})}; invoke(t286685, NM(3656), SITE(190766), t286686, uint32_t(1)); }); });
}
}
return undefined;
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f30, "tunnelwall.js:21 put7"},
{(const void*)w426, "road.js:49 function"},
{(const void*)f429, "road.js:50 ok2"}, {(const void*)w429, "road.js:50 ok2"},
{(const void*)f441, "road.js:181 end0"},
{(const void*)f503, "loads.js:49 ROUND2"},
{(const void*)w555, "roaddrivers.js:69 function"},
{(const void*)f583, "lampmap.js:10 high"},
{(const void*)f603, "figure.js:159 disc"}, {(const void*)w603, "figure.js:159 disc"},
{(const void*)w664, "figure.js:211 cane"},
{(const void*)f978, "stationlocal.js:42 local"},
{(const void*)w994, "stationlocal.js:58 function"},
{(const void*)w1024, "stationlocal.js:71 function"},
{(const void*)g1093, "stationlocal.js:124 function"}, {(const void*)w1093, "stationlocal.js:124 function"},
{(const void*)g1154, "stationlocal.js:159 function"}, {(const void*)w1154, "stationlocal.js:159 function"},
{(const void*)w1180, "stationwild.js:12 function"},
{(const void*)w1226, "stationwild.js:31 function"},
{(const void*)w1246, "stationwild.js:39 function"},
{(const void*)g1247, "stationwild.js:39 function"}, {(const void*)w1247, "stationwild.js:39 function"},
{(const void*)g1250, "stationwild.js:42 function"}, {(const void*)w1250, "stationwild.js:42 function"},
{(const void*)w1314, "stationwild.js:64 function"},
{(const void*)g1368, "stationrest.js:61 function"}, {(const void*)w1368, "stationrest.js:61 function"},
{(const void*)g1388, "stationrest.js:70 function"}, {(const void*)w1388, "stationrest.js:70 function"},
{(const void*)w1391, "stationrest.js:71 function"},
{(const void*)g1417, "stationmoonrest.js:25 function"}, {(const void*)w1417, "stationmoonrest.js:25 function"},
{(const void*)w1437, "stationmoonrest.js:38 function"},
{(const void*)w1442, "stationmoonrest.js:40 function"},
{(const void*)w1519, "stationmoon.js:30 function"},
{(const void*)w1647, "carpipes.js:23 function"},
{(const void*)f1662, "carart.js:1182 f3"},
{(const void*)w1688, "carart.js:1236 bezierCurveTo"},
{(const void*)w1722, "carart.js:1302 function"},
{(const void*)f1760, "carart.js:1419 seg2"},
{(const void*)w1799, "cloudpaint.js:100 function"},
{(const void*)f1816, "clouds.js:179 heaven"},
{(const void*)w2051, "light.js:127 function"},
{(const void*)f2344, "roadview.js:810 side7"},
{(const void*)f2430, "roadview.js:324 open11"}, {(const void*)w2430, "roadview.js:324 open11"},
{(const void*)w2495, "roadview.js:884 function"},
{(const void*)w2505, "alpsvillage.js:34 function"},
{(const void*)f2512, "alpsland.js:49 hut3"}, {(const void*)w2512, "alpsland.js:49 hut3"},
{(const void*)f2518, "alpsland.js:50 area5"},
{(const void*)w2529, "alpsland.js:81 function"},
{(const void*)w2728, "nevadacity.js:160 function"},
{(const void*)f3106, "floridaplaces.js:82 over14"}, {(const void*)w3106, "floridaplaces.js:82 over14"},
{(const void*)w3145, "moonlock.js:40 function"},
{(const void*)w3173, "moontown.js:139 function"},
{(const void*)f3304, "mooncity.js:172 r"},
{(const void*)w3515, "dreamview.js:174 function"},
{(const void*)f3613, "japantokyo.js:138 office_"}, {(const void*)w3613, "japantokyo.js:138 office_"},
{(const void*)w3632, "japantokyo.js:164 function"},
{(const void*)w3752, "japansights.js:90 function"},
{(const void*)f3914, "earth.js:26 parched"},
{(const void*)f3932, "earth.js:62 inside8"},
{(const void*)f4053, "portal.js:32 mouth"},
{(const void*)f4064, "portal.js:49 slab3"},
{(const void*)w4149, "sites.js:319 function"},
{(const void*)f4158, "sites.js:334 x"},
{(const void*)w4366, "form3.js:138 function"},
{(const void*)f4451, "houses.js:56 T5"},
{(const void*)w4477, "storypeople.js:16 function"},
{(const void*)w4577, "lines.js:8 function"},
{(const void*)w4580, "lines.js:9 function"},
{(const void*)f4616, "cliffs.js:5 cliffs"},
{(const void*)f4655, "skin.js:10 at15"},
{(const void*)w4776, "solid.js:66 function"},
{(const void*)w4805, "solid.js:77 function"},
{(const void*)w4835, "solid.js:94 function"},
{(const void*)f4880, "solid.js:144 top3"},
{(const void*)f4994, "moonview.js:30 h4"},
{(const void*)f5013, "rear.js:19 rearOf"},
{(const void*)w5053, "fork.js:26 function"},
{(const void*)w5144, "radio.js:25 function"},
{(const void*)f5166, "builder.js:30 on13"},
{(const void*)f5194, "builder.js:116 plan9"},
{(const void*)w5319, "story.js:588 level"},
{(const void*)w5440, "career.js:696 function"},
{(const void*)w5519, "career.js:887 function"},
{(const void*)w5641, "shoprudy.js:48 function"},
{(const void*)w5647, "shoprudy.js:53 function"},
{(const void*)w5715, "shopollie.js:53 function"},
{(const void*)w5729, "shopollie.js:65 function"},
{(const void*)w5817, "shopdrive.js:42 function"},
{(const void*)w5860, "shophome.js:57 function"},
{(const void*)w5870, "shophome.js:64 function"},
{(const void*)f5970, "shopshed.js:189 folds2"}, {(const void*)w5970, "shopshed.js:189 folds2"},
{(const void*)f6218, "shoplife.js:71 visit2"},
{(const void*)w6338, "storynear.js:69 function"},
{(const void*)f6379, "main.js:97 hushed"},
{(const void*)f6422, "main.js:470 fuelOn"},
{(const void*)w6567, "draw.js:197 bigSpeed"},
{(const void*)w6591, "draw.js:242 worry"},
{(const void*)w6691, "dials2.js:33 back"},
{(const void*)w6778, "dials2.js:276 live"},
{(const void*)w6916, "dials.js:117 every"},
{(const void*)w7053, "dials.js:383 function"},
{(const void*)w7200, "clocks.js:41 wedge"},
{(const void*)f7214, "clocks.js:95 H6"},
{(const void*)w7266, "clocks.js:238 trip"},
{(const void*)w7312, "report.js:7 function"},
{(const void*)w7368, "ready.js:21 function"},
{(const void*)w7376, "ready.js:35 draw"},
{(const void*)w7544, "form.js:21 less"},
{(const void*)w7654, "germanyview.js:131 dykesheep"},
{(const void*)f7693, "germanydom.js:20 mat5"}, {(const void*)w7693, "germanydom.js:20 mat5"},
{(const void*)w7769, "pumproofs.js:39 topAhead"},
{(const void*)f7844, "germanystation.js:98 board10"},
{(const void*)f7873, "alpsview.js:51 H6"},
{(const void*)f7874, "alpsview.js:51 p"},
{(const void*)w7888, "alpsview.js:66 function"},
{(const void*)w7980, "germanysights.js:26 furnace"},
{(const void*)w8025, "germanysights.js:114 manor"},
{(const void*)w8050, "germanysights.js:172 function"},
{(const void*)w8093, "germanyland.js:57 near22"},
{(const void*)w8145, "germanyregions.js:7 warm"},
{(const void*)w8163, "germanyregions.js:75 function"},
{(const void*)w8256, "europe.js:97 mast"},
{(const void*)w8351, "roadcars.js:84 sledge"},
{(const void*)w8357, "roadcars.js:176 pick2"},
{(const void*)f8471, "roadclose.js:56 calm2"}, {(const void*)w8471, "roadclose.js:56 calm2"},
{(const void*)w8499, "roadsolid.js:41 where"},
{(const void*)w8556, "roadhand.js:35 word"},
{(const void*)w8580, "roadhand.js:94 way"},
{(const void*)w8594, "roadround.js:9 at"},
{(const void*)w8619, "traffic.js:32 room"},
{(const void*)w8622, "traffic.js:43 twin"},
{(const void*)f8623, "traffic.js:43 same"}, {(const void*)w8623, "traffic.js:43 same"},
{(const void*)w8660, "traffic.js:148 function"},
{(const void*)w8746, "figure.js:75 aim"},
{(const void*)f8817, "fauna.js:13 f3"},
{(const void*)w8900, "roadside.js:70 function"},
{(const void*)f8976, "stationroom.js:46 N0"},
{(const void*)w8998, "stationkinds.js:51 passhotel"},
{(const void*)w9030, "roadstop.js:11 laneZ"},
{(const void*)w9040, "roadstop.js:92 roofTop"},
{(const void*)w9061, "roadstop.js:128 function"},
{(const void*)w9166, "stationplays.js:15 breed"},
{(const void*)g9253, "stationplays.js:126 function"}, {(const void*)w9253, "stationplays.js:126 function"},
{(const void*)w9304, "stationlife.js:80 function"},
{(const void*)f9408, "stationlife.js:201 deep4"},
{(const void*)w9420, "stationlife.js:217 function"},
{(const void*)w9427, "stationlife.js:222 alone"},
{(const void*)w9449, "stationlife.js:249 wheel3"},
{(const void*)w9452, "stationlife.js:253 packets"},
{(const void*)w9488, "stationlife.js:263 flowers"},
{(const void*)w9656, "carart.js:1310 function"},
{(const void*)w9679, "carart.js:1333 lowOf"},
{(const void*)w9690, "carart.js:1336 function"},
{(const void*)w9699, "carart.js:1342 raised"},
{(const void*)w10022, "weather.js:198 under"},
{(const void*)w10229, "shopthings.js:92 hoist"},
{(const void*)w10249, "shopthings.js:113 radio"},
{(const void*)w10325, "shopwrecks.js:88 function"},
{(const void*)w10389, "light.js:10 css2"},
{(const void*)w10416, "light.js:157 limitMag"},
{(const void*)w10572, "alpssights.js:100 cliffabbey"},
{(const void*)w10613, "alpsvillage.js:53 function"},
{(const void*)w10640, "alpsland.js:12 lake2"},
{(const void*)w10664, "alpsland.js:36 has"},
{(const void*)w10802, "nevadaview.js:7 P24"},
{(const void*)w10847, "nevadaview.js:64 add"},
{(const void*)w10866, "nevadaview.js:189 crater"},
{(const void*)w10943, "nevadaview.js:296 function"},
{(const void*)w11016, "nevadaland.js:125 function"},
{(const void*)w11055, "nevadaregions.js:35 species"},
{(const void*)w11116, "nevadasights.js:29 function"},
{(const void*)w11185, "nevadasights.js:110 oldlodge"},
{(const void*)w11285, "nevadalittles.js:63 redjeeps"},
{(const void*)w11390, "nevadalittles.js:190 blowntire"},
{(const void*)f11424, "nevadacity.js:65 dep"},
{(const void*)w11462, "nevada.js:7 function"},
{(const void*)w11529, "africaplants.js:32 mopane"},
{(const void*)w11695, "africaview.js:41 gate"},
{(const void*)w11797, "africamarket.js:13 function"},
{(const void*)w11959, "asiaview.js:266 nets"},
{(const void*)w12016, "asiaview.js:360 monkeys"},
{(const void*)w12217, "africaplaces.js:156 tentsouk"},
{(const void*)w12316, "africa.js:60 species"},
{(const void*)w12339, "africa.js:139 snowline"},
{(const void*)w12346, "africa.js:169 snowline"},
{(const void*)w12364, "asiabazaar.js:17 function"},
{(const void*)w12501, "floridaview.js:31 sabal"},
{(const void*)w12576, "floridaview.js:205 function"},
{(const void*)w12645, "floridaview.js:283 pickers"},
{(const void*)w12680, "floridaplaces.js:14 glass"},
{(const void*)f12823, "floridaplaces.js:262 x"},
{(const void*)w12849, "floridaplaces.js:294 peanuts"},
{(const void*)w12867, "floridacity.js:25 r"},
{(const void*)w12901, "florida.js:33 function"},
{(const void*)w12931, "florida.js:84 function"},
{(const void*)f12945, "florida.js:152 clear2"},
{(const void*)w12975, "moonplace.js:16 glass"},
{(const void*)w12979, "moonplace.js:26 underAt"},
{(const void*)w13000, "moonstamp.js:14 path"},
{(const void*)f13014, "moonstamp.js:50 r"},
{(const void*)w13222, "moonsky.js:62 lamp6"},
{(const void*)w13232, "moonlockview.js:15 ribs"},
{(const void*)w13311, "moonstation.js:37 function"},
{(const void*)w13312, "moonstation.js:41 function"},
{(const void*)w13347, "dreamview.js:23 who"},
{(const void*)w13461, "japankit.js:48 halo4"},
{(const void*)w13559, "japantokyo.js:156 function"},
{(const void*)w13649, "japanplaces.js:66 trawlers"},
{(const void*)w13707, "japanlittles.js:37 crowBird"},
{(const void*)f13743, "japanlittles.js:79 one9"}, {(const void*)w13743, "japanlittles.js:79 one9"},
{(const void*)w13772, "japanlittles.js:106 truckshow"},
{(const void*)w13834, "japancars.js:44 price"},
{(const void*)w13853, "japan.js:5 f3"},
{(const void*)w13881, "japan.js:69 species"},
{(const void*)w13927, "stamps.js:22 function"},
{(const void*)w14053, "roofs.js:103 tube"},
{(const void*)w14054, "roofs.js:107 passhotel"},
{(const void*)w14199, "sites.js:100 scaffold"},
{(const void*)w14220, "sites.js:131 rail"},
{(const void*)f14229, "sites.js:138 line8"},
{(const void*)w14315, "canyon.js:9 toFro2"},
{(const void*)w14351, "close.js:16 function"},
{(const void*)w14382, "moon.js:21 constructor"},
{(const void*)w14552, "moon.js:157 function"},
{(const void*)w14590, "moon.js:167 function"},
{(const void*)w14691, "houses.js:3 sheet4"},
{(const void*)w14694, "houses.js:6 recolour"},
{(const void*)w14707, "meet.js:1 TREE"},
{(const void*)w14768, "cast.js:35 function"},
{(const void*)w14827, "scene.js:51 function"},
{(const void*)w14850, "scene.js:100 marks"},
{(const void*)w14867, "scene.js:130 function"},
{(const void*)w14968, "scene.js:228 function"},
{(const void*)w15220, "solid.js:4 function"},
{(const void*)w15265, "traffic.js:92 back"},
{(const void*)w15378, "traffic.js:290 back"},
{(const void*)w15403, "traffic.js:342 sheets"},
{(const void*)w15433, "traffic.js:403 nose"},
{(const void*)w15478, "traffic.js:471 first"},
{(const void*)w15641, "eight.js:95 draw"},
{(const void*)w15675, "eight.js:489 bonnet"},
{(const void*)w15770, "young.js:430 draw"},
{(const void*)w15798, "young.js:662 front"},
{(const void*)w15801, "young.js:685 draw"},
{(const void*)w15887, "icons.js:5 function"},
{(const void*)w15964, "tells.js:5 heat"},
{(const void*)w15985, "cars3.js:106 rear"},
{(const void*)f16017, "cars3.js:398 p"},
{(const void*)w16099, "hoods.js:9 gap2"},
{(const void*)w16157, "hoods.js:90 draw"},
{(const void*)w16218, "out.js:43 function"},
{(const void*)w16226, "out.js:56 function"},
{(const void*)w16296, "rules.js:39 levelName"},
{(const void*)w16310, "herd.js:8 constructor"},
{(const void*)w16345, "moonview.js:47 function"},
{(const void*)w16413, "rubber.js:10 step"},
{(const void*)w16455, "fall.js:5 function"},
{(const void*)w16475, "rear.js:13 function"},
{(const void*)w16532, "view.js:59 function"},
{(const void*)w16536, "view.js:64 function"},
{(const void*)w16542, "view.js:73 function"},
{(const void*)w16593, "view.js:162 shine_"},
{(const void*)w16667, "street.js:5 opener"},
{(const void*)w16703, "icons.js:10 door"},
{(const void*)f16805, "glass.js:23 Y"},
{(const void*)w16823, "heat.js:35 chip"},
{(const void*)w16918, "scene.js:347 riderFlies"},
{(const void*)w16949, "scene.js:445 tyres"},
{(const void*)w16950, "scene.js:457 breath"},
{(const void*)w17119, "strip.js:27 broken"},
{(const void*)w17123, "strip.js:38 overlook"},
{(const void*)w17129, "strip.js:43 function"},
{(const void*)w17134, "strip.js:72 floor"},
{(const void*)w17139, "strip.js:89 line"},
{(const void*)w17171, "profile.js:2 read4"},
{(const void*)w17228, "garage.js:57 function"},
{(const void*)w17239, "garage.js:72 function"},
{(const void*)w17316, "crowd.js:227 often"},
{(const void*)w17325, "crowd.js:232 function"},
{(const void*)w17386, "surroundlife.js:19 function"},
{(const void*)w17437, "surroundlife.js:72 function"},
{(const void*)w17453, "surroundlife.js:89 function"},
{(const void*)w17499, "surroundlife.js:137 function"},
{(const void*)w17751, "surround.js:186 at"},
{(const void*)w17936, "station.js:232 mix"},
{(const void*)w18181, "venue.js:64 dry"},
{(const void*)w18450, "tilt.js:10 function"},
{(const void*)w18511, "hello.js:54 function"},
{(const void*)w18586, "story.js:22 sec4"},
{(const void*)w18644, "story.js:127 tease"},
{(const void*)w18754, "story.js:321 log"},
{(const void*)w18771, "story.js:349 log"},
{(const void*)w18930, "career.js:202 function"},
{(const void*)w18980, "career.js:297 function"},
{(const void*)w18999, "career.js:319 tellsOf"},
{(const void*)w19060, "career.js:487 ok"},
{(const void*)w19068, "career.js:489 text"},
{(const void*)w19174, "career.js:571 dyno"},
{(const void*)w19179, "career.js:578 gear"},
{(const void*)w19182, "career.js:581 final"},
{(const void*)w19250, "career.js:664 landSeed"},
{(const void*)w19379, "career.js:1009 function"},
{(const void*)w19443, "career.js:1048 function"},
{(const void*)w19470, "careerrun.js:11 startWord"},
{(const void*)w19553, "shoprudy.js:65 function"},
{(const void*)w19674, "shopollie.js:1 host"},
{(const void*)w19688, "shopollie.js:1 under"},
{(const void*)w19739, "shopollie.js:85 stands3"},
{(const void*)w19808, "shopollie.js:177 function"},
{(const void*)w19832, "shopollie.js:183 function"},
{(const void*)w19862, "shophome.js:1 LIVE"},
{(const void*)w19901, "shopdrive.js:6 css11"},
{(const void*)w19919, "shopdrive.js:62 function"},
{(const void*)w19921, "shopdrive.js:63 function"},
{(const void*)w20014, "shophome.js:100 function"},
{(const void*)w20037, "shophome.js:132 at"},
{(const void*)w20215, "shopacts.js:8 S21"},
{(const void*)w20217, "shopacts.js:9 nutAt"},
{(const void*)w20255, "shoplife.js:21 function"},
{(const void*)w20262, "shoplife.js:23 at"},
{(const void*)w20341, "shoplife.js:46 at"},
{(const void*)w20342, "shoplife.js:46 function"},
{(const void*)w20465, "shop.js:33 ends"},
{(const void*)w20482, "shop.js:52 settle"},
{(const void*)w20510, "shop.js:77 draw"},
{(const void*)w20517, "shop.js:86 function"},
{(const void*)w20613, "shopdeal.js:38 function"},
{(const void*)w20622, "shopdeal.js:47 function"},
{(const void*)w20726, "firstplaces.js:12 function"},
{(const void*)w20979, "tin.js:90 draw"},
{(const void*)w21007, "lastweek.js:25 put"},
{(const void*)w21040, "lastweek.js:87 function"},
{(const void*)w21043, "lastweek.js:92 cup"},
{(const void*)w21053, "weekcard.js:30 smoke5"},
{(const void*)w21139, "weekcard.js:119 function"},
{(const void*)w21144, "weekcard.js:122 back"},
{(const void*)w21197, "weekcard.js:155 film"},
{(const void*)w21200, "weekcard.js:157 live"},
{(const void*)w21560, "storyart.js:188 over"},
{(const void*)w21610, "storyart.js:206 function"},
{(const void*)w21636, "storyart.js:214 tinnear"},
{(const void*)w21674, "storyart.js:228 what"},
{(const void*)w21698, "storyart.js:252 choose"},
{(const void*)w21711, "storyart.js:273 function"},
{(const void*)w21757, "careerview.js:69 function"},
{(const void*)w21761, "careerview.js:71 ctx"},
{(const void*)w21824, "careerview.js:150 hint"},
{(const void*)w21910, "careerview.js:250 function"},
{(const void*)w21920, "careerview.js:252 table"},
{(const void*)w21992, "main.js:89 racing"},
{(const void*)w21996, "main.js:90 function"},
{(const void*)w22013, "main.js:161 crowd3"},
{(const void*)w22015, "main.js:171 ended"},
{(const void*)w22020, "main.js:200 pedals"},
{(const void*)w22078, "main.js:272 lampUp"},
{(const void*)w22179, "main.js:360 esc2"},
{(const void*)w22217, "main.js:389 RUMBLES"},
{(const void*)w22344, "main.js:497 point"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
