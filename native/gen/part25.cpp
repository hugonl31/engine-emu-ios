#include "game.hpp"
// inside 9585
double f25(Value w_7773, Value s2_7774) { Globals& G = *now_; 
double k_7775 = 0.0;
for (Walk t251(({ const Value t252 = w_7773; ({ const Value t253[] = {Value((num(s2_7774) - 20.0)), add(s2_7774, Value(20.0)), TX(48)}; invoke(t252, NM(75), SITE(161), t253, uint32_t(3)); }); })); t251.next();) { Value t_7776 = t251.now();
if (!truthy(get(t_7776, NM(77), SITE(162)))) {
(void)(k_7775 = ({ double t257 = k_7775; Jmax(t257, ({ Value t256 = ({ const Value t254[] = {Value((num(s2_7774) - num(get(t_7776, NM(78), SITE(163))))), Value((-1.0)), Value(15.0)}; call(G.ease_259, undefined, t254, uint32_t(3)); }); (num(t256) * (1.0 - num(({ const Value t255[] = {Value((num(s2_7774) - num(get(t_7776, NM(76), SITE(164))))), Value((-15.0)), Value(1.0)}; call(G.ease_259, undefined, t255, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_7773, NM(79), SITE(165)), NM(50), SITE(166)), TX(43)) && (k_7775 < 0.4))) {
for (Walk t258(({ const Value t259 = w_7773; ({ const Value t260[] = {Value((num(s2_7774) - 20.0)), add(s2_7774, Value(20.0)), TX(49)}; invoke(t259, NM(75), SITE(167), t260, uint32_t(3)); }); })); t258.next();) { Value g_7777 = t258.now();
(void)(k_7775 = ({ double t264 = k_7775; Jmax(t264, ({ double t263 = (0.4 * num(({ const Value t261[] = {Value((num(s2_7774) - num(get(g_7777, NM(78), SITE(168))))), Value((-1.0)), Value(9.0)}; call(G.ease_259, undefined, t261, uint32_t(3)); }))); (t263 * (1.0 - num(({ const Value t262[] = {Value((num(s2_7774) - num(get(g_7777, NM(76), SITE(169))))), Value((-9.0)), Value(1.0)}; call(G.ease_259, undefined, t262, uint32_t(3)); })))); })); }));
}
}
return k_7775;
}
// function 12789
Value w210(const Call& c) { (void)c;     Value p_9249 = c[0]; 
return element(p_9249, 1.0);
}
// function 12800
Value w213(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9220 = c.fn->held_()[0];  Value p_9254 = c[0]; Value e_9255 = c[1]; 
return ({ const Value t2616 = c2_9220; const Value t2617 = element(t2616, (truthy(e_9255) ? TX(116) : TX(117))); ({ const Value t2618[] = {({ const Value t2619[] = {element(p_9254, 0.0), element(p_9254, 3.0), Value(0.62)}; call(G.mix3_257, undefined, t2619, uint32_t(3)); }), ({ const Value t2620[] = {element(p_9254, 1.0), element(p_9254, 4.0), Value(0.62)}; call(G.mix3_257, undefined, t2620, uint32_t(3)); })}; call(t2617, t2616, t2618, uint32_t(2)); }); });
}
// function 20450
Value w333(const Call& c) { (void)c;   Box* top3_10187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_10192 = c.fn->held_()[1]; Box* b_10266 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_10267 = c[0]; Value i_10268 = c[1]; 
if (({ double t5052 = std::fabs((num(x2_10267) - num(top3_10187->v))); (t5052 < std::fabs(({ Value t5051 = element(X_10192, b_10266->v); (num(t5051) - num(top3_10187->v)); }))); })) {
(void)(b_10266->v = i_10268);
}
return undefined;
}
// function 20591
Value w345(const Call& c) { (void)c;   const Value c2_10174 = c.fn->held_()[0];  Value q2_10361 = c[0]; 
return Value(({ Value t5135 = get(q2_10361, NM(120), SITE(3243)); equal(t5135, get(c2_10174, NM(120), SITE(3244))); }));
}
// function 20383
Value w414(const Call& c) { (void)c;   Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10582 = c[0]; 
return f393(q2_10582, TX(220), REG_10108);
}
// function 21463
Value w502(const Call& c) { (void)c;     Value p_11042 = c[0]; 
return listed({Value(Jmax((-45.0), Jmin(45.0, num(element(p_11042, 0.0))))), element(p_11042, 1.0), element(p_11042, 2.0)});
}
// function 26190
Value w603(const Call& c) { (void)c;   const Value b_11934 = c.fn->held_()[0]; const Value c2_11935 = c.fn->held_()[1]; const Value a2_11933 = c.fn->held_()[2]; const double t_11932 = num(c.fn->held_()[3]); const Value d_11936 = c.fn->held_()[4];  Value j_11937 = c[0]; 
return Value((0.5 * ({ double t7587 = ({ double t7583 = ({ double t7579 = (2.0 * num(element(b_11934, j_11937))); (t7579 + (({ Value t7578 = element(c2_11935, j_11937); (num(t7578) - num(element(a2_11933, j_11937))); }) * t_11932)); }); (t7583 + ((({ double t7582 = ({ double t7581 = ({ double t7580 = (2.0 * num(element(a2_11933, j_11937))); (t7580 - (5.0 * num(element(b_11934, j_11937)))); }); (t7581 + (4.0 * num(element(c2_11935, j_11937)))); }); (t7582 - num(element(d_11936, j_11937))); }) * t_11932) * t_11932)); }); (t7587 + (num(({ double t7586 = ({ double t7585 = ({ double t7584 = (3.0 * num(element(b_11934, j_11937))); (t7584 - num(element(a2_11933, j_11937))); }); (t7585 - (3.0 * num(element(c2_11935, j_11937)))); }); add(Value(t7586), element(d_11936, j_11937)); })) * Jpow(t_11932, 3.0))); })));
}
// function 26231
Value w609(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_11952 = c.fn->held_()[0];  Value l_11963 = c[0]; 
return ({ const Value t7665 = ({ const Value t7664[] = {l_11963}; call(G.split_933, undefined, t7664, uint32_t(1)); }); ({ const Value t7666[] = {Value(function(w610, "", 1, {ax2_11952}, 2))}; invoke(t7665, NM(16), SITE(4818), t7666, uint32_t(1)); }); });
}
// grade 26805
Value f659(double r0_12223, double r12_12224, Value L3_12225, Value ctx_12009, Value tone3_12027) { 
Value g_12226 = ({ const Value t8554 = ctx_12009; ({ const Value t8555[] = {Value(0.0), Value(0.0), Value(r0_12223), Value(0.0), Value(0.0), Value(r12_12224)}; invoke(t8554, NM(44), SITE(5605), t8555, uint32_t(6)); }); });
for (Walk t8556(L3_12225); t8556.next();) { const Value t8557 = listOf(t8556.now()); Value t_12227 = element(t8557, 0.0); Value h4_12228 = element(t8557, 1.0);
(void)({ const Value t8558 = g_12226; ({ const Value t8559[] = {t_12227, ({ const Value t8560[] = {h4_12228}; call(tone3_12027, undefined, t8560, uint32_t(1)); })}; invoke(t8558, NM(45), SITE(5606), t8559, uint32_t(2)); }); });
}
return g_12226;
}
// bottle 33852
Value w806(const Call& c) { Globals& G = *now_; (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value o_13333 = c.fn->held_()[3]; const Value t_13326 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6]; const Value time_13334 = c.fn->held_()[7]; const Value S37_13332 = c.fn->held_()[8]; const Value area5_13330 = c.fn->held_()[9];   
(void)({ double t11772 = (num(x_13335) - 0.03); double t11773 = (num(y_13336) - 0.04); f795(Value(t11772), Value(t11773), 0.07, 0.17, ({ const Value t11770[] = {({ const Value t11771 = get(o_13333, NM(171), SITE(8039)); truthy(t11771) ? t11771 : TX(676); })}; call(tint4_13327, undefined, t11770, uint32_t(1)); }), undefined, area5_13330); });
(void)({ double t11775 = (num(x_13335) - 0.01); Value t11776 = add(y_13336, Value(0.13)); f795(Value(t11775), t11776, 0.03, 0.05, ({ const Value t11774[] = {TX(677)}; call(tint4_13327, undefined, t11774, uint32_t(1)); }), Value(false), area5_13330); });
if ((equal(get(o_13333, NM(144), SITE(8040)), TX(678)) && less(t_13326, Value(0.6), 1))) {
{
(void)({ const Value t11778 = ({ const Value t11777[] = {TX(679)}; call(tint4_13327, undefined, t11777, uint32_t(1)); }); set(c2_13324, NM(179), t11778, SITE(8041)); t11778; });
(void)({ const Value t11780 = ({ const Value t11779[] = {Value(0.025), Value((0.9 * num(w_13325)))}; call(G.max2_1195, undefined, t11779, uint32_t(2)); }); set(c2_13324, NM(183), t11780, SITE(8042)); t11780; });
(void)({ const Value t11781 = c2_13324; invoke(t11781, NM(180), SITE(8043), nullptr, uint32_t(0)); });
{ double i_13364 = 0.0;
for (; (i_13364 < 7.0); (i_13364 = (i_13364 + 1.0))) {
{
Value u_13365 = f61(time_13334, 1.9, i_13364, Value(7.0), undefined); Value X_13366 = ({ Value t11784 = add(element(S37_13332, 0.0), Value(0.02)); add(t11784, Value((0.16 * num(({ const Value t11783[] = {Value((i_13364 * 2.4))}; call(G.sin2_1192, undefined, t11783, uint32_t(1)); }))))); }); double Y_13367 = ({ Value t11785 = add(element(S37_13332, 1.0), Value(0.34)); (num(t11785) - ((num(u_13365) * num(u_13365)) * 1.5)); });
(void)({ const Value t11786 = c2_13324; ({ const Value t11787[] = {X_13366, Value(Y_13367)}; invoke(t11786, NM(187), SITE(8044), t11787, uint32_t(2)); }); });
(void)({ const Value t11788 = c2_13324; ({ const Value t11789[] = {X_13366, Value((Y_13367 - 0.09))}; invoke(t11788, NM(186), SITE(8045), t11789, uint32_t(2)); }); });
}
} }
(void)({ const Value t11790 = c2_13324; invoke(t11790, NM(184), SITE(8046), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slabSide 38744
Value f1036(Value K_14679, Value i_14680, Value S37_14681, Value T5_14682, Value box10_14683) { Globals& G = *now_; 
const Value t16629 = K_14679; needObject(t16629); Value c2_14684 = get(t16629, NM(160), SITE(10813)); Value L3_14685 = get(t16629, NM(192), SITE(10814)); Value P15_14686 = get(T5_14682, NM(794), SITE(10815)); Value N8_14687 = ({ const Value t16630[] = {add(get(S37_14681, NM(1017), SITE(10816)), Value(6.4))}; call(box10_14683, undefined, t16630, uint32_t(1)); }); Value F7_14688 = ({ const Value t16631[] = {add(get(S37_14681, NM(1018), SITE(10817)), Value(6.4))}; call(box10_14683, undefined, t16631, uint32_t(1)); }); Value y02_14689 = ({ const Value t16632 = S37_14681; ({ const Value t16633[] = {get(S37_14681, NM(1017), SITE(10818))}; invoke(t16632, NM(203), SITE(10819), t16633, uint32_t(1)); }); }); Value y12_14690 = ({ const Value t16634 = S37_14681; ({ const Value t16635[] = {get(S37_14681, NM(1018), SITE(10820))}; invoke(t16634, NM(203), SITE(10821), t16635, uint32_t(1)); }); }); Value n3_14691 = ({ const Value t16636 = get(S37_14681, NM(716), SITE(10822)); truthy(t16636) ? t16636 : Value(0.0); }); Value M7_14692 = ({ const Value t16638 = n3_14691; !truthy(t16638) ? t16638 : ({ const Value t16637[] = {add(add(get(S37_14681, NM(1017), SITE(10823)), n3_14691), Value(6.4))}; call(box10_14683, undefined, t16637, uint32_t(1)); }); }); Value ym_14693 = ({ const Value t16641 = n3_14691; !truthy(t16641) ? t16641 : ({ const Value t16639 = S37_14681; ({ const Value t16640[] = {add(get(S37_14681, NM(1017), SITE(10824)), n3_14691)}; invoke(t16639, NM(203), SITE(10825), t16640, uint32_t(1)); }); }); });

(void)({ Value t16643 = f1037(Value(0.0), n3_14691, F7_14688, S37_14681, y12_14690, M7_14692, ym_14693, N8_14687, y02_14689); f1040(t16643, ({ const Value t16642[] = {K_14679, P15_14686, get(S37_14681, NM(1019), SITE(10826))}; call(G.below_670, undefined, t16642, uint32_t(3)); }), c2_14684); });
Value t_14696 = f1037(get(S37_14681, NM(153), SITE(10827)), n3_14691, F7_14688, S37_14681, y12_14690, M7_14692, ym_14693, N8_14687, y02_14689);
if (({ Value t16644 = element(element(t_14696, 0.0), 1.0); less(t16644, element(element(t_14696, (truthy(n3_14691) ? 2.0 : 1.0)), 1.0), 0); })) {
{
(void)f1040(t_14696, ({ const Value t16645 = K_14679; ({ const Value t16646[] = {({ const Value t16647[] = {K_14679, T5_14682, get(S37_14681, NM(13), SITE(10828))}; call(G.top_1410, undefined, t16647, uint32_t(3)); })}; invoke(t16645, NM(263), SITE(10829), t16646, uint32_t(1)); }); }), c2_14684);
if (truthy(({ const Value t16648 = get(S37_14681, NM(622), SITE(10830)); !truthy(t16648) ? t16648 : Value(!truthy(get(S37_14681, NM(408), SITE(10831)))); }))) {
{
Value q3_14713 = ({ const Value t16649 = K_14679; ({ const Value t16650[] = {({ const Value t16651[] = {get(S37_14681, NM(622), SITE(10832))}; call(P15_14686, undefined, t16651, uint32_t(1)); }), Value(0.7)}; invoke(t16649, NM(263), SITE(10833), t16650, uint32_t(2)); }); });
(void)({ const Value t16652 = q3_14713; set(c2_14684, NM(179), t16652, SITE(10834)); t16652; });
(void)({ const double t16653 = 0.8; set(c2_14684, NM(183), Value(t16653), SITE(10835)); t16653; });
(void)({ const Value t16654 = c2_14684; invoke(t16654, NM(180), SITE(10836), nullptr, uint32_t(0)); });
{ Value x_14714 = add(get(S37_14681, NM(126), SITE(10837)), Value(1.0));
for (; ({ Value t16656 = x_14714; less(t16656, get(S37_14681, NM(127), SITE(10838)), 0); }); (void)(x_14714 = add(x_14714, Value(1.0)))) {
{
(void)({ const Value t16657 = c2_14684; ({ const Value t16658[] = {({ const Value t16659 = N8_14687; ({ const Value t16660[] = {x_14714}; invoke(t16659, NM(114), SITE(10839), t16660, uint32_t(1)); }); }), ({ const Value t16661 = N8_14687; ({ const Value t16662[] = {add(y02_14689, get(S37_14681, NM(153), SITE(10840)))}; invoke(t16661, NM(271), SITE(10841), t16662, uint32_t(1)); }); })}; invoke(t16657, NM(187), SITE(10842), t16658, uint32_t(2)); }); });
(void)({ const Value t16663 = c2_14684; ({ const Value t16664[] = {({ const Value t16665 = F7_14688; ({ const Value t16666[] = {x_14714}; invoke(t16665, NM(114), SITE(10843), t16666, uint32_t(1)); }); }), ({ const Value t16667 = F7_14688; ({ const Value t16668[] = {add(y12_14690, get(S37_14681, NM(153), SITE(10844)))}; invoke(t16667, NM(271), SITE(10845), t16668, uint32_t(1)); }); })}; invoke(t16663, NM(186), SITE(10846), t16664, uint32_t(2)); }); });
}
} }
(void)({ const Value t16669 = c2_14684; invoke(t16669, NM(184), SITE(10847), nullptr, uint32_t(0)); });
}
}
}
}

if (truthy(get(S37_14681, NM(408), SITE(10848)))) {
{
Value y_14720 = add(y02_14689, get(S37_14681, NM(153), SITE(10849))); Value mid5_14721 = ({ const Value t16670[] = {Value(((num(({ Value t16671 = get(S37_14681, NM(1017), SITE(10850)); add(t16671, get(S37_14681, NM(1018), SITE(10851))); })) / 2.0) + 6.4))}; call(box10_14683, undefined, t16670, uint32_t(1)); }); Value r_14724 = listed({({ double t16672 = (num(get(S37_14681, NM(126), SITE(10852))) - 0.3); f1044(Value(t16672), (num(y_14720) - 0.1), N8_14687); }), ({ Value t16673 = get(S37_14681, NM(126), SITE(10853)); f1043(t16673, add(y_14720, get(S37_14681, NM(408), SITE(10854))), mid5_14721); }), ({ Value t16674 = get(S37_14681, NM(127), SITE(10855)); f1043(t16674, add(y_14720, get(S37_14681, NM(408), SITE(10856))), mid5_14721); }), ({ Value t16675 = add(get(S37_14681, NM(127), SITE(10857)), Value(0.3)); f1044(t16675, (num(y_14720) - 0.1), N8_14687); })});
(void)f1040(r_14724, ({ const Value t16676 = K_14679; ({ const Value t16677[] = {({ const Value t16678[] = {K_14679, T5_14682, get(S37_14681, NM(13), SITE(10858))}; call(G.top_1410, undefined, t16678, uint32_t(3)); })}; invoke(t16676, NM(263), SITE(10859), t16677, uint32_t(1)); }); }), c2_14684);
(void)({ const Value t16682 = ({ const Value t16679 = K_14679; ({ const Value t16680[] = {({ const Value t16681[] = {get(S37_14681, NM(622), SITE(10860))}; call(P15_14686, undefined, t16681, uint32_t(1)); }), Value(0.8)}; invoke(t16679, NM(263), SITE(10861), t16680, uint32_t(2)); }); }); set(c2_14684, NM(179), t16682, SITE(10862)); t16682; });
(void)({ const double t16683 = 0.9; set(c2_14684, NM(183), Value(t16683), SITE(10863)); t16683; });
(void)({ const Value t16684 = c2_14684; invoke(t16684, NM(180), SITE(10864), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16685[] = {S37_14681}; call(G.reedy_1416, undefined, t16685, uint32_t(1)); }))) {
for (Walk t16686(listed({Value(0.25), Value(0.5), Value(0.75)})); t16686.next();) { Value u_14729 = t16686.now();
{
Value p_14731 = ({ Value t16687 = element(r_14724, 0.0); f1045(t16687, element(r_14724, 1.0), u_14729); }); Value q3_14732 = ({ Value t16688 = element(r_14724, 3.0); f1045(t16688, element(r_14724, 2.0), u_14729); });
(void)({ const Value t16689 = c2_14684; ({ const Value t16690[] = {element(p_14731, 0.0), element(p_14731, 1.0)}; invoke(t16689, NM(187), SITE(10865), t16690, uint32_t(2)); }); });
(void)({ const Value t16691 = c2_14684; ({ const Value t16692[] = {element(q3_14732, 0.0), element(q3_14732, 1.0)}; invoke(t16691, NM(186), SITE(10866), t16692, uint32_t(2)); }); });
}
}
} else {
{ Value x_14735 = add(get(S37_14681, NM(126), SITE(10867)), Value(0.8));
for (; ({ Value t16694 = x_14735; less(t16694, get(S37_14681, NM(127), SITE(10868)), 0); }); (void)(x_14735 = add(x_14735, Value(0.8)))) {
{
(void)({ const Value t16695 = c2_14684; ({ const Value t16696[] = {({ const Value t16697 = N8_14687; ({ const Value t16698[] = {x_14735}; invoke(t16697, NM(114), SITE(10869), t16698, uint32_t(1)); }); }), ({ const Value t16699 = N8_14687; ({ const Value t16700[] = {y_14720}; invoke(t16699, NM(271), SITE(10870), t16700, uint32_t(1)); }); })}; invoke(t16695, NM(187), SITE(10871), t16696, uint32_t(2)); }); });
(void)({ const Value t16701 = c2_14684; ({ const Value t16702[] = {({ const Value t16703 = mid5_14721; ({ const Value t16704[] = {x_14735}; invoke(t16703, NM(114), SITE(10872), t16704, uint32_t(1)); }); }), ({ const Value t16705 = mid5_14721; ({ const Value t16706[] = {add(y_14720, get(S37_14681, NM(408), SITE(10873)))}; invoke(t16705, NM(271), SITE(10874), t16706, uint32_t(1)); }); })}; invoke(t16701, NM(186), SITE(10875), t16702, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t16707 = c2_14684; invoke(t16707, NM(184), SITE(10876), nullptr, uint32_t(0)); });
(void)({ const Value t16708 = c2_14684; invoke(t16708, NM(180), SITE(10877), nullptr, uint32_t(0)); });
(void)({ const Value t16709 = r_14724; ({ const Value t16710[] = {Value(function(w1046, "", 2, {c2_14684}, 2))}; invoke(t16709, NM(21), SITE(10878), t16710, uint32_t(1)); }); });
(void)({ const Value t16711 = c2_14684; invoke(t16711, NM(185), SITE(10879), nullptr, uint32_t(0)); });
(void)({ const Value t16712 = get(T5_14682, NM(269), SITE(10880)); set(c2_14684, NM(179), t16712, SITE(10881)); t16712; });
(void)({ const double t16713 = 1.0; set(c2_14684, NM(183), Value(t16713), SITE(10882)); t16713; });
(void)({ const Value t16714 = c2_14684; invoke(t16714, NM(184), SITE(10883), nullptr, uint32_t(0)); });
}
}
(void)({ Value t16718 = get(S37_14681, NM(153), SITE(10884)); f1042(Value(0.0), t16718, ({ const Value t16715 = K_14679; ({ const Value t16716[] = {({ const Value t16717[] = {get(S37_14681, NM(208), SITE(10885))}; call(P15_14686, undefined, t16717, uint32_t(1)); })}; invoke(t16715, NM(263), SITE(10886), t16716, uint32_t(1)); }); }), n3_14691, N8_14687, S37_14681, y02_14689, c2_14684, F7_14688, y12_14690, M7_14692, ym_14693); });
for (Walk t16719(listed({get(S37_14681, NM(49), SITE(10887)), get(S37_14681, NM(1020), SITE(10888))})); t16719.next();) { Value q3_14739 = t16719.now();
if (truthy(q3_14739)) {
(void)({ Value t16725 = element(q3_14739, 1.0); Value t16726 = element(q3_14739, 2.0); f1042(t16725, t16726, ({ const Value t16720 = K_14679; ({ const Value t16721[] = {({ const Value t16722 = K_14679; ({ const Value t16723[] = {({ const Value t16724[] = {element(q3_14739, 0.0)}; call(P15_14686, undefined, t16724, uint32_t(1)); }), element(q3_14739, 0.0), Value((0.6 * num(get(L3_14685, NM(224), SITE(10889)))))}; invoke(t16722, NM(264), SITE(10890), t16723, uint32_t(3)); }); })}; invoke(t16720, NM(263), SITE(10891), t16721, uint32_t(1)); }); }), n3_14691, N8_14687, S37_14681, y02_14689, c2_14684, F7_14688, y12_14690, M7_14692, ym_14693); });
}
}
(void)({ const Value t16727 = get(T5_14682, NM(269), SITE(10892)); set(c2_14684, NM(179), t16727, SITE(10893)); t16727; });
(void)({ const double t16728 = 1.0; set(c2_14684, NM(183), Value(t16728), SITE(10894)); t16728; });
(void)({ const Value t16729 = c2_14684; invoke(t16729, NM(180), SITE(10895), nullptr, uint32_t(0)); });
{
Value p_14740 = f1037(Value(0.0), n3_14691, F7_14688, S37_14681, y12_14690, M7_14692, ym_14693, N8_14687, y02_14689); Value q3_14741 = f1037(get(S37_14681, NM(153), SITE(10896)), n3_14691, F7_14688, S37_14681, y12_14690, M7_14692, ym_14693, N8_14687, y02_14689); Value o_14742 = (truthy(n3_14691) ? listed({element(p_14740, 1.0), element(p_14740, 2.0), element(p_14740, 3.0), element(p_14740, 4.0), element(q3_14741, 4.0), element(q3_14741, 3.0), element(q3_14741, 2.0), element(q3_14741, 1.0)}) : listed({element(p_14740, 1.0), element(p_14740, 2.0), element(q3_14741, 2.0), element(q3_14741, 1.0)}));
(void)({ const Value t16730 = o_14742; ({ const Value t16731[] = {Value(function(w1047, "", 2, {c2_14684}, 2))}; invoke(t16730, NM(21), SITE(10897), t16731, uint32_t(1)); }); });
(void)({ const Value t16732 = c2_14684; invoke(t16732, NM(185), SITE(10898), nullptr, uint32_t(0)); });
(void)({ const Value t16733 = c2_14684; invoke(t16733, NM(184), SITE(10899), nullptr, uint32_t(0)); });
}
if (less(get(L3_14685, NM(224), SITE(10900)), Value(0.01), 1)) {
{
(void)({ const Value t16736 = ({ const Value t16734 = K_14679; ({ const Value t16735[] = {listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.9 * num(get(L3_14685, NM(224), SITE(10901)))))}; invoke(t16734, NM(263), SITE(10902), t16735, uint32_t(2)); }); }); set(c2_14684, NM(27), t16736, SITE(10903)); t16736; });
{ Value x_14746 = add(get(S37_14681, NM(126), SITE(10904)), Value(1.0));
for (; ({ Value t16738 = x_14746; less(t16738, Value((num(get(S37_14681, NM(127), SITE(10905))) - 1.2)), 0); }); (void)(x_14746 = add(x_14746, Value(2.8)))) {
(void)({ const Value t16739 = c2_14684; ({ const Value t16740[] = {({ const Value t16741 = N8_14687; ({ const Value t16742[] = {x_14746}; invoke(t16741, NM(114), SITE(10906), t16742, uint32_t(1)); }); }), Value((num(({ const Value t16743 = N8_14687; ({ const Value t16744[] = {y02_14689}; invoke(t16743, NM(271), SITE(10907), t16744, uint32_t(1)); }); })) - 1.0)), Value((1.3 * num(get(N8_14687, NM(265), SITE(10908))))), Value(1.6)}; invoke(t16739, NM(46), SITE(10909), t16740, uint32_t(4)); }); });
} }
}
}
Value q2_14698 = ({ Value t16745 = get(K_14679, NM(150), SITE(10910)); f243(t16745, i_14680, get(T5_14682, NM(1011), SITE(10911))); }); double x02_14699 = (num(({ Value t16746 = get(S37_14681, NM(126), SITE(10912)); add(t16746, get(S37_14681, NM(127), SITE(10913))); })) / 2.0); Value z_14700 = ({ const Value t16747[] = {S37_14681}; call(G.wordSize_1417, undefined, t16747, uint32_t(1)); });
if (truthy(q2_14698)) {
{
Value y_14747 = add(y02_14689, (truthy(get(S37_14681, NM(408), SITE(10916))) ? add(get(S37_14681, NM(153), SITE(10914)), Value(0.12)) : Value((num(get(S37_14681, NM(153), SITE(10915))) - 0.02)))); Value y2_14748 = y_14747;
if (!truthy(get(q2_14698, NM(386), SITE(10917)))) {
for (Walk t16748(listed({Value((-1.0)), Value(1.0)})); t16748.next();) { Value e_14749 = t16748.now();
(void)({ const Value t16749 = N8_14687; ({ const Value t16750[] = {Value((x02_14699 + (((num(e_14749) * num(get(q2_14698, NM(4), SITE(10918)))) * num(z_14700)) * 0.36))), Value((num(y_14747) - 0.1)), Value(0.06), Value(0.4), ({ const Value t16751[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(P15_14686, undefined, t16751, uint32_t(1)); }), Value(false)}; invoke(t16749, NM(245), SITE(10919), t16750, uint32_t(6)); }); });
}
}
(void)f244(K_14679, made(SHAPE(131), {get(N8_14687, NM(265), SITE(10920)), Value(function(w1048, "rect", 6, {N8_14687, Value(x02_14699), z_14700, y2_14748}, 2)), Value(function(w1049, "text", 7, {N8_14687, Value(x02_14699), z_14700, y2_14748}, 2))}), q2_14698);
}
}
return undefined;
}
// function 39005
Value w1079(const Call& c) { Globals& G = *now_; (void)c;   const Value world_14931 = c.fn->held_()[0]; const Value i_14922 = c.fn->held_()[1]; const Value K_14921 = c.fn->held_()[2]; const Value T5_14936 = c.fn->held_()[3]; const Value box10_14933 = c.fn->held_()[4]; const Value hush2_14925 = c.fn->held_()[5];  Value B13_14937 = c[0]; 
Value R5_14938 = ({ const Value t17115[] = {world_14931, i_14922}; call(G.roomOf_1429, undefined, t17115, uint32_t(2)); });
if (!truthy(R5_14938)) {
return undefined;
}
Value go4_14939 = Value(function(w1080, "go4", 0, {K_14921, B13_14937, T5_14936, R5_14938, i_14922, box10_14933}, 2));
if (!truthy(hush2_14925)) {
{
(void)f1080(K_14921, B13_14937, T5_14936, R5_14938, i_14922, box10_14933);
return undefined;
}
}
for (Walk t17116(get(R5_14938, NM(299), SITE(11160))); t17116.next();) { const Value t17117 = listOf(t17116.now()); Value x_14940 = element(t17117, 0.0); Value w_14941 = element(t17117, 2.0);
for (Walk t17118(listed({Value(0.2), Value(0.6)})); t17118.next();) { Value u_14942 = t17118.now();
(void)({ const Value t17119 = B13_14937; ({ const Value t17120[] = {add(x_14940, Value((num(w_14941) * num(u_14942)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t17121 = T5_14936; ({ const Value t17122[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t17121, NM(794), SITE(11161), t17122, uint32_t(1)); }); }), Value(false)}; invoke(t17119, NM(245), SITE(11162), t17120, uint32_t(6)); }); });
}
}
(void)({ const Value t17123[] = {go4_14939}; call(hush2_14925, undefined, t17123, uint32_t(1)); });
return undefined;
}
// at15 39670
Value f1101(Value X_15067, Value z_15068, Value PX_15044, Value PY_15045, Value world_15040) { 
return listed({({ const Value t17475[] = {X_15067, z_15068}; call(PX_15044, undefined, t17475, uint32_t(2)); }), ({ const Value t17476[] = {({ const Value t17477 = world_15040; ({ const Value t17478[] = {X_15067}; invoke(t17477, NM(42), SITE(11435), t17478, uint32_t(1)); }); }), z_15068}; call(PY_15045, undefined, t17476, uint32_t(2)); })});
}
// function 40538
Value w1215(const Call& c) { (void)c;     Value a2_15450 = c[0]; 
return ({ const Value t18878 = a2_15450; ({ const Value t18879[] = {Value((-1.0))}; invoke(t18878, NM(581), SITE(12217), t18879, uint32_t(1)); }); });
}
// function 40642
Value w1232(const Call& c) { (void)c;     Value b_15486 = c[0]; 
return Value(({ const double t19117 = (-1.0); set(b_15486, NM(145), Value(t19117), SITE(12372)); t19117; }));
}
// function 40773
Value w1247(const Call& c) { (void)c;     Value a2_15520 = c[0]; 
(void)({ const double t19376 = 1.0; set(a2_15520, NM(145), Value(t19376), SITE(12563)); t19376; });
(void)({ const Value t19377 = ({ 0.0; undefined; }); set(a2_15520, NM(58), t19377, SITE(12564)); t19377; });
(void)({ const Value t19378 = TX(1197); set(a2_15520, NM(487), t19378, SITE(12565)); t19378; });
return undefined;
}
// function 40787
Value w1251(const Call& c) { (void)c;     Value q2_15527 = c[0]; 
return Value(({ const bool t19387 = true; set(q2_15527, NM(1070), Value(t19387), SITE(12570)); t19387; }));
}
// stop 40868
Value w1258(const Call& c) { (void)c;   const Value S37_15540 = c.fn->held_()[0];   
return Value(less(get(S37_15540, NM(153), SITE(12691)), Value(200.0), 1));
}
// function 41470
static Sleeper g1368(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15769 = c[0]; 
const Value t20921 = listOf(({ const Value t20920[] = {S37_15769, Value(function(w1369, "", 2, {}, 2)), Value(2.0)}; call(G.group3_1478, undefined, t20920, uint32_t(3)); })); Value w_15770 = element(t20921, 0.0); Value m3_15771 = element(t20921, 1.0);
(void)(co_await Each{({ const Value t20922 = S37_15769; ({ const Value t20923[] = {({ const Value t20924 = w_15770; ({ const Value t20925[] = {add(get(S37_15769, NM(7), SITE(13587)), Value(0.5)), get(S37_15769, NM(139), SITE(13588))}; invoke(t20924, NM(1062), SITE(13589), t20925, uint32_t(2)); }); }), ({ const Value t20926 = m3_15771; ({ const Value t20927[] = {Value((num(get(S37_15769, NM(7), SITE(13590))) - 0.5)), get(S37_15769, NM(139), SITE(13591))}; invoke(t20926, NM(1062), SITE(13592), t20927, uint32_t(2)); }); })}; invoke(t20922, NM(300), SITE(13593), t20923, uint32_t(2)); }); })});
(void)({ const double t20928 = (-1.0); set(w_15770, NM(145), Value(t20928), SITE(13594)); t20928; });
(void)({ const double t20929 = 1.0; set(m3_15771, NM(145), Value(t20929), SITE(13595)); t20929; });
(void)(co_await Each{({ const Value t20930 = m3_15771; ({ const Value t20931[] = {TX(1320), Value(2.0)}; invoke(t20930, NM(1066), SITE(13596), t20931, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20932 = S37_15769; ({ const Value t20933[] = {({ const Value t20934 = m3_15771; ({ const Value t20935[] = {TX(1446), Value(5.0), made(SHAPE(140), {TX(1374)})}; invoke(t20934, NM(1066), SITE(13597), t20935, uint32_t(3)); }); }), ({ const Value t20936 = w_15770; ({ const Value t20937[] = {TX(1259), Value(5.0)}; invoke(t20936, NM(1066), SITE(13598), t20937, uint32_t(2)); }); })}; invoke(t20932, NM(300), SITE(13599), t20933, uint32_t(2)); }); })});
if (truthy(({ const Value t20938 = S37_15769; ({ const Value t20939[] = {Value(0.8)}; invoke(t20938, NM(254), SITE(13600), t20939, uint32_t(1)); }); }))) {
{
(void)({ const Value t20940 = S37_15769; ({ const Value t20941[] = {TX(1113), Value((-16.0)), w_15770}; invoke(t20940, NM(1048), SITE(13601), t20941, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20942 = S37_15769; ({ const Value t20943[] = {({ const Value t20944 = m3_15771; ({ const Value t20945[] = {TX(1113), Value(2.0)}; invoke(t20944, NM(1066), SITE(13602), t20945, uint32_t(2)); }); }), ({ const Value t20946 = w_15770; ({ const Value t20947[] = {TX(1282), Value(2.0)}; invoke(t20946, NM(1066), SITE(13603), t20947, uint32_t(2)); }); })}; invoke(t20942, NM(300), SITE(13604), t20943, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20948 = w_15770; ({ const Value t20949[] = {Value((num(get(S37_15769, NM(7), SITE(13605))) - 0.1)), get(S37_15769, NM(139), SITE(13606)), made(SHAPE(240), {Value(true)})}; invoke(t20948, NM(1062), SITE(13607), t20949, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20950 = S37_15769; ({ const Value t20951[] = {({ const Value t20952 = m3_15771; ({ const Value t20953[] = {TX(1447), Value(4.0)}; invoke(t20952, NM(1066), SITE(13608), t20953, uint32_t(2)); }); }), ({ const Value t20954 = w_15770; ({ const Value t20955[] = {TX(1447), Value(4.0)}; invoke(t20954, NM(1066), SITE(13609), t20955, uint32_t(2)); }); })}; invoke(t20950, NM(300), SITE(13610), t20951, uint32_t(2)); }); })});
(void)({ const Value t20956 = S37_15769; ({ const Value t20957[] = {TX(1297), Value((-18.0)), m3_15771}; invoke(t20956, NM(1048), SITE(13611), t20957, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20958 = S37_15769; ({ const Value t20959[] = {({ const Value t20960 = w_15770; ({ const Value t20961[] = {Value(1.0)}; invoke(t20960, NM(581), SITE(13612), t20961, uint32_t(1)); }); }), ({ const Value t20962 = m3_15771; ({ const Value t20963[] = {Value(1.0)}; invoke(t20962, NM(581), SITE(13613), t20963, uint32_t(1)); }); })}; invoke(t20958, NM(300), SITE(13614), t20959, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t20964 = w_15770; ({ const Value t20965[] = {TX(1114), Value(2.4)}; invoke(t20964, NM(1066), SITE(13615), t20965, uint32_t(2)); }); })});
(void)({ const Value t20966 = S37_15769; ({ const Value t20967[] = {({ const Value t20968 = w_15770; ({ const Value t20969[] = {Value(1.0), made(SHAPE(229), {Value(1.9)})}; invoke(t20968, NM(581), SITE(13616), t20969, uint32_t(2)); }); })}; invoke(t20966, NM(343), SITE(13617), t20967, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20970 = m3_15771; ({ const Value t20971[] = {TX(1446), Value(3.0)}; invoke(t20970, NM(1066), SITE(13618), t20971, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20972 = m3_15771; ({ const Value t20973[] = {TX(1197), Value(0.1)}; invoke(t20972, NM(1066), SITE(13619), t20973, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20974 = m3_15771; ({ const Value t20975[] = {TX(1448), Value(4.0)}; invoke(t20974, NM(1066), SITE(13620), t20975, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20976 = m3_15771; ({ const Value t20977[] = {TX(1010), Value(2.0)}; invoke(t20976, NM(1066), SITE(13621), t20977, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20978 = m3_15771; ({ const Value t20979[] = {Value(12.0)}; invoke(t20978, NM(388), SITE(13622), t20979, uint32_t(1)); }); })});
(void)({ const Value t20980 = TX(1017); set(m3_15771, NM(58), t20980, SITE(13623)); t20980; });
(void)(co_await Each{({ const Value t20981 = m3_15771; ({ const Value t20982[] = {TX(998), Value(6.0), made(SHAPE(140), {TX(1017)})}; invoke(t20981, NM(1066), SITE(13624), t20982, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20983 = m3_15771; ({ const Value t20984[] = {Value((-1.0))}; invoke(t20983, NM(581), SITE(13625), t20984, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1368(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1368(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41471
Value w1369(const Call& c) { (void)c;     Value S38_15772 = c[0]; Value i_15773 = c[1]; 
return (truthy(i_15773) ? TX(996) : TX(1219));
}
// function 41829
Value w1409(const Call& c) { (void)c;     Value r_15874 = c[0]; 
return Value(({ const double t21742 = 0.0; set(r_15874, NM(916), Value(t21742), SITE(14160)); t21742; }));
}
// function 41922
Value w1427(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_15879 = c.fn->held_()[0];  Value a2_15907 = c[0]; Value i_15908 = c[1]; 
return ({ const Value t21971 = a2_15907; ({ const Value t21972[] = {Value(({ double t21973 = (num(D10_15879) - 3.0); (t21973 - (num(i_15908) * 0.8)); })), get(G.Z_1493, NM(142), SITE(14321)), made(SHAPE(240), {Value(true)})}; invoke(t21971, NM(1062), SITE(14322), t21972, uint32_t(3)); }); });
}
// function 42256
static Sleeper g1447(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_15963 = c.fn->held_()[0]; const Value s2_15960 = c.fn->held_()[1]; const Value S37_15959 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22618 = g_15963; ({ const Value t22619[] = {(less(s2_15960, Value(0.0), 1) ? Value((num(element(get(S37_15959, NM(348), SITE(14762)), 0.0)) - 4.0)) : add(element(get(S37_15959, NM(348), SITE(14763)), 1.0), Value(4.0))), get(g_15963, NM(139), SITE(14764)), made(SHAPE(229), {Value(4.4)})}; invoke(t22618, NM(1062), SITE(14765), t22619, uint32_t(3)); }); })});
(void)({ const bool t22620 = true; set(g_15963, NM(1070), Value(t22620), SITE(14766)); t22620; });
co_return undefined;
}
Value w1447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42613
Value w1499(const Call& c) { (void)c;     Value a2_16064 = c[0]; 
return ({ const Value t23353 = a2_16064; ({ const Value t23354[] = {Value(1.0), made(SHAPE(229), {Value(0.8)})}; invoke(t23353, NM(581), SITE(15294), t23354, uint32_t(2)); }); });
}
// function 43254
Value w1567(const Call& c) { (void)c;   const Value S37_16262 = c.fn->held_()[0];  Value a2_16269 = c[0]; 
return ({ const Value t24656 = a2_16269; ({ const Value t24657[] = {get(a2_16269, NM(534), SITE(16117)), get(S37_16262, NM(139), SITE(16118))}; invoke(t24656, NM(1062), SITE(16119), t24657, uint32_t(2)); }); });
}
// function 45455
Value w1693(const Call& c) { (void)c;   const Value S37_16675 = c.fn->held_()[0];  Value a2_16679 = c[0]; Value i_16680 = c[1]; 
return ({ const Value t27167 = a2_16679; ({ const Value t27168[] = {add(Value((num(get(S37_16675, NM(7), SITE(17747))) - 2.2)), i_16680), get(S37_16675, NM(139), SITE(17748))}; invoke(t27167, NM(1062), SITE(17749), t27168, uint32_t(2)); }); });
}
// function 45549
static Sleeper g1715(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16725 = c[0]; 
Value l_16726 = ({ const Value t27371[] = {S37_16725, listed({TX(996), TX(1219), TX(1042), TX(40)}), Value(4.0), TX(13), Value(1.3)}; call(G.group5_1506, undefined, t27371, uint32_t(5)); });
(void)(co_await Each{({ const Value t27372 = S37_16725; ({ Arr* t27373 = array(1); spread(t27373, ({ const Value t27374 = l_16726; ({ const Value t27375[] = {Value(function(w1716, "", 2, {S37_16725}, 2))}; invoke(t27374, NM(16), SITE(17882), t27375, uint32_t(1)); }); })); const Value t27373r = invoke(t27372, NM(300), SITE(17883), t27373->a, uint32_t(t27373->n)); keep(t27373); t27373r; }); })});
(void)(co_await Each{({ const Value t27376[] = {S37_16725, element(l_16726, 1.0), element(l_16726, 2.0), Value(6.0)}; call(G.chat_6633, undefined, t27376, uint32_t(4)); })});
(void)({ const Value t27377 = S37_16725; ({ const Value t27378[] = {TX(1540), Value((-18.0)), element(l_16726, 0.0)}; invoke(t27377, NM(1048), SITE(17884), t27378, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27379 = S37_16725; ({ Arr* t27380 = array(1); spread(t27380, ({ const Value t27381 = l_16726; ({ const Value t27382[] = {Value(function(w1717, "", 1, {}, 2))}; invoke(t27381, NM(16), SITE(17885), t27382, uint32_t(1)); }); })); const Value t27380r = invoke(t27379, NM(300), SITE(17886), t27380->a, uint32_t(t27380->n)); keep(t27380); t27380r; }); })});
(void)(co_await Each{({ const Value t27383 = S37_16725; ({ Arr* t27384 = array(1); spread(t27384, ({ const Value t27385 = l_16726; ({ const Value t27386[] = {Value(function(w1718, "", 1, {}, 2))}; invoke(t27385, NM(16), SITE(17887), t27386, uint32_t(1)); }); })); const Value t27384r = invoke(t27383, NM(300), SITE(17888), t27384->a, uint32_t(t27384->n)); keep(t27384); t27384r; }); })});
(void)({ const Value t27387 = S37_16725; ({ const Value t27388[] = {TX(1540), Value((-26.0)), element(l_16726, 0.0)}; invoke(t27387, NM(1048), SITE(17889), t27388, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27389 = S37_16725; ({ Arr* t27390 = array(1); spread(t27390, ({ const Value t27391 = l_16726; ({ const Value t27392[] = {Value(function(w1719, "", 2, {}, 2))}; invoke(t27391, NM(16), SITE(17890), t27392, uint32_t(1)); }); })); const Value t27390r = invoke(t27389, NM(300), SITE(17891), t27390->a, uint32_t(t27390->n)); keep(t27390); t27390r; }); })});
(void)(co_await Each{({ const Value t27393 = S37_16725; ({ Arr* t27394 = array(1); spread(t27394, ({ const Value t27395 = l_16726; ({ const Value t27396[] = {Value(function(w1720, "", 1, {S37_16725}, 2))}; invoke(t27395, NM(16), SITE(17892), t27396, uint32_t(1)); }); })); const Value t27394r = invoke(t27393, NM(300), SITE(17893), t27394->a, uint32_t(t27394->n)); keep(t27394); t27394r; }); })});
(void)(co_await Each{({ const Value t27397 = S37_16725; ({ Arr* t27398 = array(1); spread(t27398, ({ const Value t27399 = l_16726; ({ const Value t27400[] = {Value(function(w1721, "", 1, {}, 2))}; invoke(t27399, NM(16), SITE(17894), t27400, uint32_t(1)); }); })); const Value t27398r = invoke(t27397, NM(300), SITE(17895), t27398->a, uint32_t(t27398->n)); keep(t27398); t27398r; }); })});
co_return undefined;
}
Value w1715(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1715(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// via 45647
Value f1730(Value t_16776, Value x2_16777, Value z2_16778) { 
return (less(z2_16778, Value(25.42), 1) ? listed({listed({add(t_16776, Value((less(x2_16777, t_16776, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_16776, Value((less(x2_16777, t_16776, 0) ? (-2.12) : 2.12))), z2_16778})}) : listed({listed({x2_16777, Value(24.3)})}));
}
// function 46914
Value w1751(const Call& c) { (void)c;     Value e_16916 = c[0]; 
return ({ const Value t27817 = ({ const Value t27815 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_16916))))); ({ const Value t27816[] = {Value(16.0)}; invoke(t27815, NM(1128), SITE(18234), t27816, uint32_t(1)); }); }); ({ const Value t27818[] = {Value(2.0), TX(10)}; invoke(t27817, NM(1129), SITE(18235), t27818, uint32_t(2)); }); });
}
// shape4 50248
static Sleeper g1800(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_17477 = c[0]; Value w_17478 = c[1]; Value h4_17479 = c[2]; Value seed2_17480 = c[3]; Value t28992 = c[4]; if (t28992.undef()) t28992 = Value(0.0); Value ph_17481 = t28992; Value t28993 = c[5]; if (t28993.undef()) t28993 = Value(object()); Value p_17482 = t28993; Value t28994 = c[6]; if (t28994.undef()) t28994 = ({ const Value t28995[] = {Value(((num(w_17478) * num(h4_17479)) * 4.0))}; construct(global(NM(1174), SITE(19089)), t28995, uint32_t(1)); }); Value out10_17483 = t28994; 
(void)(co_await Each{call(G.tiles_6663, undefined, nullptr, uint32_t(0))});
double W9_17484 = (num(w_17478) / num(h4_17479)); Value z_17485 = ({ const Value t28996[] = {Value((num(w_17478) * num(h4_17479)))}; construct(global(NM(540), SITE(19090)), t28996, uint32_t(1)); }); Value flat11_17486 = (truthy(element(G.BILL_1643, kind3_17477)) ? ({ const Value t28997[] = {Value((num(w_17478) * num(h4_17479)))}; construct(global(NM(540), SITE(19091)), t28997, uint32_t(1)); }) : null); Value plane2_17487 = element(G.PLANE2_1645, kind3_17477);
Value f3_17488 = undefined;
(void)(G.F__1637 = Value(1.0));
if (truthy(element(G.BILL_1643, kind3_17477))) {
{
const Value t29002 = listOf(({ const Value t28998 = G.BILL_1643; const Value t28999 = element(t28998, kind3_17477); ({ const Value t29000[] = {Value(W9_17484), seed2_17480, ({ const Value t29001[] = {seed2_17480, Value(30.0)}; call(G.dice3_1638, undefined, t29001, uint32_t(2)); }), p_17482}; call(t28999, t28998, t29000, uint32_t(4)); }); })); Value l_17490 = element(t29002, 0.0); Value how_17491 = element(t29002, 1.0); Value look7_17492 = element(t29002, 2.0); Value skin__17493 = ({ const Value t29003[] = {(co_await Each{({ const Value t29004[] = {w_17478, h4_17479, seed2_17480, ph_17481, l_17490, how_17491}; call(G.billow_6665, undefined, t29004, uint32_t(6)); })}), seed2_17480, ph_17481, look7_17492}; call(G.skin_1640, undefined, t29003, uint32_t(4)); }); Value q2_17494 = (equal(kind3_17477, TX(1677)) ? ({ const Value t29005[] = {skin__17493, Value(W9_17484), seed2_17480, ph_17481, p_17482, look7_17492}; call(G.anvil_6668, undefined, t29005, uint32_t(6)); }) : skin__17493); double e_17495 = (equal(kind3_17477, TX(1677)) ? 0.03 : (0.05 * Jmin(1.0, W9_17484)));
(void)(f3_17488 = Value(function(w1801, "f3", 3, {q2_17494, Value(W9_17484), Value(e_17495)}, 2)));
}
} else {
if (truthy(plane2_17487)) {
{
Value q2_17499 = ({ const Value t29006[] = {seed2_17480, ph_17481, ({ const Value t29007[] = {seed2_17480, Value(23.0)}; call(G.dice3_1638, undefined, t29007, uint32_t(2)); }), p_17482}; call(plane2_17487, undefined, t29006, uint32_t(4)); }); const Value t29008 = p_17482; needObject(t29008); Value t29009 = get(t29008, NM(1175), SITE(19092)); if (t29009.undef()) t29009 = Value(0.05); Value t0_17500 = t29009; Value t29010 = get(t29008, NM(1176), SITE(19093)); if (t29010.undef()) t29010 = Value(0.8); Value t1_17501 = t29010; Value t29011 = get(t29008, NM(326), SITE(19094)); if (t29011.undef()) t29011 = Value(1.0); Value wide4_17502 = t29011; Value t29012 = get(t29008, NM(198), SITE(19095)); if (t29012.undef()) t29012 = Value(1.0); Value size2_17503 = t29012; Value t29013 = get(t29008, NM(533), SITE(19096)); if (t29013.undef()) t29013 = Value(0.22); Value ends4_17504 = t29013;
(void)(f3_17488 = Value(function(w1802, "f3", 2, {t0_17500, t1_17501, Value(W9_17484), size2_17503, q2_17499, wide4_17502, seed2_17480, ends4_17504, p_17482}, 2)));
}
} else {
{
Value q2_17513 = ({ const Value t29014 = G.KIND10_1644; const Value t29015 = element(t29014, kind3_17477); ({ const Value t29016[] = {Value(W9_17484), seed2_17480, ph_17481, p_17482}; call(t29015, t29014, t29016, uint32_t(4)); }); }); double e_17514 = (equal(kind3_17477, TX(1677)) ? 0.04 : (0.09 * Jmin(1.0, (W9_17484 / 2.0))));
(void)(f3_17488 = Value(function(w1803, "f3", 2, {q2_17513, Value(W9_17484), Value(e_17514), kind3_17477}, 2)));
}
}
}
{ double j_17517 = 0.0;
for (; less(Value(j_17517), h4_17479, 0); (j_17517 = (j_17517 + 1.0))) {
{
double y_17518 = (1.0 - ((j_17517 + 0.5) / num(h4_17479))); double o_17519 = (j_17517 * num(w_17478));
{ double i_17520 = 0.0;
for (; less(Value(i_17520), w_17478, 0); (i_17520 = (i_17520 + 1.0))) {
{
(void)({ const Value t29019[] = {Value(((i_17520 + 0.5) / num(h4_17479))), Value(y_17518), Value((o_17519 + i_17520))}; call(f3_17488, undefined, t29019, uint32_t(3)); });
double q2_17521 = ((o_17519 + i_17520) * 4.0); Value n3_17522 = ({ Value t29021 = G.GRAIN_263; element(t29021, double(i32(({ double t29020 = ((o_17519 + i_17520) * 7.0); (t29020 + (j_17517 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t29023 = add(Value((num(({ const Value t29022[] = {G.A_1634}; call(G.clamp4_256, undefined, t29022, uint32_t(1)); })) * 254.9)), n3_17522); put(out10_17483, Value(q2_17521), t29023); t29023; });
(void)({ const Value t29028 = ({ double t29027 = (num(({ const Value t29024[] = {G.O_1636}; call(G.clamp4_256, undefined, t29024, uint32_t(1)); })) * 254.9); add(Value(t29027), ({ Value t29026 = G.GRAIN_263; element(t29026, double(i32((({ double t29025 = ((o_17519 + i_17520) * 7.0); (t29025 + (j_17517 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_17483, Value((q2_17521 + 3.0)), t29028); t29028; });
(void)({ double t29030 = (o_17519 + i_17520); ({ const Value t29029 = G.H2_1635; put(z_17485, Value(t29030), t29029); t29029; }); });
if (truthy(flat11_17486)) {
(void)({ double t29032 = (o_17519 + i_17520); ({ const Value t29031 = G.F__1637; put(flat11_17486, Value(t29032), t29031); t29031; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1643, kind3_17477)) ? Value((num(w_17478) * 0.6)) : w_17478)});
}
} }
double k_17489 = (num(h4_17479) * num(({ const Value t29033 = get(p_17482, NM(1177), SITE(19097)); !t29033.none() ? t29033 : Value(0.3); })));
{ double j_17523 = 0.0;
for (; less(Value(j_17523), h4_17479, 0); (j_17523 = (j_17523 + 1.0))) {
{
double o_17524 = (j_17523 * num(w_17478)); double a2_17525 = (truthy(j_17523) ? (-num(w_17478)) : 0.0); Value b_17526 = (({ double t29035 = j_17523; (t29035 < (num(h4_17479) - 1.0)); }) ? w_17478 : Value(0.0));
{ double i_17527 = 0.0;
for (; less(Value(i_17527), w_17478, 0); (i_17527 = (i_17527 + 1.0))) {
{
double q2_17528 = (o_17524 + i_17527); double K_17529 = (truthy(flat11_17486) ? (k_17489 * num(element(flat11_17486, q2_17528))) : k_17489); double dx_17530 = (({ Value t29038 = element(z_17485, (q2_17528 + (({ double t29037 = i_17527; (t29037 < (num(w_17478) - 1.0)); }) ? 1.0 : 0.0))); (num(t29038) - num(element(z_17485, (q2_17528 - (truthy(i_17527) ? 1.0 : 0.0))))); }) * K_17529); double dy_17531 = (({ Value t29039 = element(z_17485, (q2_17528 + a2_17525)); (num(t29039) - num(element(z_17485, add(Value(q2_17528), b_17526)))); }) * K_17529); double l_17532 = (1.0 / std::sqrt(((1.0 + (dx_17530 * dx_17530)) + (dy_17531 * dy_17531))));
(void)({ const double t29040 = (128.0 - ((dx_17530 * l_17532) * 127.0)); put(out10_17483, Value(((q2_17528 * 4.0) + 1.0)), Value(t29040)); t29040; });
(void)({ const double t29041 = (128.0 - ((dy_17531 * l_17532) * 127.0)); put(out10_17483, Value(((q2_17528 * 4.0) + 2.0)), Value(t29041)); t29041; });
}
} }
(void)(co_await Rest{Value((num(w_17478) * 0.25))});
}
} }
co_return out10_17483;
}
Value w1800(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1800(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// weatherOn 53246
Value f1862(Value world_18289, Value here3_18290, Value L3_18291, Value time_18292, Value s2_18293) { Globals& G = *now_; 
Value W9_18294 = get(world_18289, NM(437), SITE(19914));
if ((!truthy(get(world_18289, NM(522), SITE(19915))) || !truthy(({ Value t30376; t30376 = ({ const Value t30377 = W9_18294; if (t30377.none()) goto L30375; get(t30377, NM(1311), SITE(19916)); }); L30375: t30376; })))) {
return null;
}
Value q2_18295 = ({ const Value t30378 = G.views_1752; ({ const Value t30379[] = {world_18289}; invoke(t30378, NM(197), SITE(19917), t30379, uint32_t(1)); }); });
if (!truthy(q2_18295)) {
(void)({ const Value t30380 = G.views_1752; ({ const Value t30381[] = {world_18289, (q2_18295 = ({ const Value t30382[] = {world_18289}; construct(G.View_1755, t30382, uint32_t(1)); }))}; invoke(t30380, NM(200), SITE(19918), t30381, uint32_t(2)); }); });
}
(void)({ const Value t30383 = q2_18295; ({ const Value t30384[] = {here3_18290, L3_18291, time_18292, s2_18293}; invoke(t30383, NM(1224), SITE(19919), t30384, uint32_t(4)); }); });
return q2_18295;
}
// function 56522
Value w2029(const Call& c) { Globals& G = *now_; (void)c;   const Value R5_19228 = c.fn->held_()[0];  Value i_19236 = c[0]; 
return ({ const Value t32151[] = {element(get(R5_19228, NM(1191), SITE(20958)), i_19236)}; call(G.farOf_275, undefined, t32151, uint32_t(1)); });
}
// function 57043
Value w2049(const Call& c) { Globals& G = *now_; (void)c;   const Value co__19436 = c.fn->held_()[0];  Value u_19593 = c[0]; 
return ({ Arr* t32938 = array(1); spread(t32938, f2047((({ double t32941 = Jround(({ Value t32940 = ({ const Value t32939[] = {u_19593}; call(G.clamp4_256, undefined, t32939, uint32_t(1)); }); (num(t32940) * (G.TX_1927 - 1.0)); })); (t32941 * num(G.NV_1901)); }) * 3.0), Value(0.8), co__19436)); const Value t32938r = call(G.rgb5_1908, undefined, t32938->a, uint32_t(t32938->n)); keep(t32938); t32938r; });
}
// halo2 57472
Value f2072(Value K_19816, Value x_19817, double y_19818, double r_19819, Value col_19820, double a2_19821) { 
(void)(a2_19821 = ({ double t33246 = a2_19821; (t33246 * num(get(K_19816, NM(1141), SITE(21422)))); }));
if (((a2_19821 < 0.012) || (r_19819 < 2.0))) {
return undefined;
}
const Value t33247 = K_19816; needObject(t33247); Value c2_19822 = get(t33247, NM(160), SITE(21423)); Value css12_19823 = get(t33247, NM(263), SITE(21424)); Value g_19824 = ({ const Value t33248 = c2_19822; ({ const Value t33249[] = {x_19817, Value(y_19818), Value(0.0), x_19817, Value(y_19818), Value(r_19819)}; invoke(t33248, NM(44), SITE(21425), t33249, uint32_t(6)); }); });
(void)({ const Value t33250 = g_19824; ({ const Value t33251[] = {Value(0.0), ({ const Value t33252[] = {col_19820, Value(a2_19821)}; call(css12_19823, undefined, t33252, uint32_t(2)); })}; invoke(t33250, NM(45), SITE(21426), t33251, uint32_t(2)); }); });
(void)({ const Value t33253 = g_19824; ({ const Value t33254[] = {Value(0.16), ({ const Value t33255[] = {col_19820, Value((a2_19821 * 0.52))}; call(css12_19823, undefined, t33255, uint32_t(2)); })}; invoke(t33253, NM(45), SITE(21427), t33254, uint32_t(2)); }); });
(void)({ const Value t33256 = g_19824; ({ const Value t33257[] = {Value(0.45), ({ const Value t33258[] = {col_19820, Value((a2_19821 * 0.16))}; call(css12_19823, undefined, t33258, uint32_t(2)); })}; invoke(t33256, NM(45), SITE(21428), t33257, uint32_t(2)); }); });
(void)({ const Value t33259 = g_19824; ({ const Value t33260[] = {Value(1.0), ({ const Value t33261[] = {col_19820, Value(0.0)}; call(css12_19823, undefined, t33261, uint32_t(2)); })}; invoke(t33259, NM(45), SITE(21429), t33260, uint32_t(2)); }); });
(void)({ const Value t33262 = g_19824; set(c2_19822, NM(27), t33262, SITE(21430)); t33262; });
(void)({ const Value t33263 = c2_19822; ({ const Value t33264[] = {Value((num(x_19817) - r_19819)), Value((y_19818 - r_19819)), Value((r_19819 * 2.0)), Value((r_19819 * 2.0))}; invoke(t33263, NM(46), SITE(21431), t33264, uint32_t(4)); }); });
return undefined;
}
// function 61617
Value w2296(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21780 = c[0]; Value i_21781 = c[1]; 
return ({ const Value t38964 = c2_19900->v; const Value t38965 = element(t38964, (truthy(i_21781) ? TX(116) : TX(117))); ({ Arr* t38966 = array(1); spread(t38966, p_21780); const Value t38966r = call(t38965, t38964, t38966->a, uint32_t(t38966->n)); keep(t38966); t38966r; }); });
}
// dry6 58322
Value f2382(Value q2_22357, Value world_19902, Box* bare6_19948, Box* doy_19946, Box* here3_19928) { Globals& G = *now_; 
return (truthy(get(get(world_19902, NM(79), SITE(25687)), NM(996), SITE(25688))) ? q2_22357 : ({ const Value t40318[] = {get(get(world_19902, NM(79), SITE(25684)), NM(50), SITE(25685)), ({ const Value t40319[] = {q2_22357, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_19948->v) * 0.3))}; call(G.mixc2_1897, undefined, t40319, uint32_t(3)); }), doy_19946->v, get(here3_19928->v, NM(42), SITE(25686))}; call(G.straw_828, undefined, t40318, uint32_t(4)); }));
}
Value w2382(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2382(c[0], world_19902, bare6_19948, doy_19946, here3_19928)); }
// slipNear 58823
Value f2415(double X_22497, Box* stop2_20048) { Globals& G = *now_; 
return (truthy(({ const Value t40553 = stop2_20048->v; !truthy(t40553) ? t40553 : Value(({ double t40552 = std::fabs((X_22497 - num(get(stop2_20048->v, NM(78), SITE(25825))))); less(Value(t40552), add(get(G.STOP_813, NM(131), SITE(25826)), Value(36.0)), 0); })); })) ? ({ const Value t40551[] = {Value((X_22497 - num(get(stop2_20048->v, NM(78), SITE(25824)))))}; call(G.verge_1356, undefined, t40551, uint32_t(1)); }) : Value(99.0));
}
// little 58902
Value w2432(const Call& c) { (void)c;   Box* rests_19904 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19902 = c.fn->held_()[5]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT9_19960 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_19985 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_19903 = c.fn->held_()[29]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box10_19901 = c.fn->held_()[39]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_20005 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__19916 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_19989 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_19907 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_19965 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19944 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value q2_22547 = c[0]; 
return f2235(q2_22547, rests_19904, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, land2_19918, line9_19996, airy2_19998, tone3_20000, L3_19957, c2_19900, SOFT9_19960, herd_20115, time_19915, here3_19928, dust2_20116, veh_20157, turn6_19917, white2_19951, blinkOn_20117, folk3_20111, looks_20110, RG_19914, v_19910, s2_19923, frost_19990, LEAFS2_19985, stroll2_20112, st4_19903, carX_19931, yh_19933, H0_19930, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, lives_20107, animal_20113, headlamp_20159, near13_20044, clearOf_20051, kit__20007, WX_19958, note2_20005, gone__19916, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}
// function 66282
Value w2585(const Call& c) { (void)c;   const Value c2_23420 = c.fn->held_()[0];  Value p_23445 = c[0]; Value i_23446 = c[1]; 
return ({ const Value t42167 = c2_23420; const Value t42168 = element(t42167, (truthy(i_23446) ? TX(116) : TX(117))); ({ const Value t42169[] = {element(p_23445, 0.0), element(p_23445, 1.0)}; call(t42168, t42167, t42169, uint32_t(2)); }); });
}
// function 68155
Value w2660(const Call& c) { Globals& G = *now_; (void)c;   const Value x_23999 = c.fn->held_()[0]; const Value y_24000 = c.fn->held_()[1]; const double m3_23990 = num(c.fn->held_()[2]); const Value z_23983 = c.fn->held_()[3]; const Value r_23995 = c.fn->held_()[4];  Value K2_24008 = c[0]; 
return f139(K2_24008, made(SHAPE(38), {x_23999, y_24000, Value(m3_23990), ({ const Value t43255[] = {K2_24008, z_23983}; call(G.near23_2096, undefined, t43255, uint32_t(2)); }), ({ const Value t43256 = K2_24008; ({ const Value t43257[] = {({ const Value t43258 = K2_24008; ({ const Value t43259[] = {get(K2_24008, NM(49), SITE(27627)), get(get(K2_24008, NM(192), SITE(27628)), NM(303), SITE(27629)), ({ const Value t43260 = K2_24008; ({ const Value t43261[] = {z_23983}; invoke(t43260, NM(319), SITE(27630), t43261, uint32_t(1)); }); })}; invoke(t43258, NM(264), SITE(27631), t43259, uint32_t(3)); }); }), Value(0.6)}; invoke(t43256, NM(263), SITE(27632), t43257, uint32_t(2)); }); }), r_23995}), undefined);
}
// function 75877
Value w2815(const Call& c) { (void)c;   const Value area5_25078 = c.fn->held_()[0]; const Value P15_25074 = c.fn->held_()[1]; const double m3_25071 = num(c.fn->held_()[2]);  Value l_25083 = c[0]; Value f3_25084 = c[1]; Value t45741 = c[2]; if (t45741.undef()) t45741 = Value(true); Value s2_25085 = t45741; 
Value a2_25086 = Value(1000000000.0); Value b_25087 = Value((-1000000000.0)); Value c2_25088 = Value(1000000000.0); Value d_25089 = Value((-1000000000.0));
if (truthy(s2_25085)) {
for (Walk t45742(l_25083); t45742.next();) { Value p_25090 = t45742.now();
{
if (({ Value t45743 = element(p_25090, 0.0); less(t45743, a2_25086, 0); })) {
(void)(a2_25086 = element(p_25090, 0.0));
}
if (({ Value t45744 = element(p_25090, 0.0); less(t45744, b_25087, 1); })) {
(void)(b_25087 = element(p_25090, 0.0));
}
if (({ Value t45745 = element(p_25090, 1.0); less(t45745, c2_25088, 0); })) {
(void)(c2_25088 = element(p_25090, 1.0));
}
if (({ Value t45746 = element(p_25090, 1.0); less(t45746, d_25089, 1); })) {
(void)(d_25089 = element(p_25090, 1.0));
}
}
}
}
(void)({ const Value t45747 = area5_25078; ({ const Value t45748[] = {P15_25074, l_25083, f3_25084, ({ const Value t45752 = s2_25085; !truthy(t45752) ? t45752 : Value(((({ double t45751 = ({ Value t45749 = b_25087; (num(t45749) - num(a2_25086)); }); Jmax(t45751, ({ Value t45750 = d_25089; (num(t45750) - num(c2_25088)); })); }) * m3_25071) > 8.0)); })}; invoke(t45747, NM(237), SITE(29142), t45748, uint32_t(4)); }); });
return undefined;
}
// function 76405
Value w2838(const Call& c) { (void)c;   const Value w_25230 = c.fn->held_()[0];  Value a2_25257 = c[0]; 
return listed({listed({Value((num(a2_25257) * num(w_25230))), Value(0.1)}), listed({Value((num(a2_25257) * num(w_25230))), Value(3.05)})});
}
// shops 79642
Value f2968(double a2_26336, double w_26337, double h4_26338, double i_26309, Value P15_26306, Value K_26305, Value L3_26312, bool big3_26315, double X_26311) { Globals& G = *now_; if (missing(h4_26338)) h4_26338 = 3.4; 
double n3_26339 = Jmax(2.0, double(i32((w_26337 / 4.6)) | i32(0.0)));
{ double e_26340 = 0.0;
for (; (e_26340 < n3_26339); (e_26340 = (e_26340 + 1.0))) {
{
double x_26341 = (a2_26336 + ((w_26337 * e_26340) / n3_26339)); double ww_26342 = ((w_26337 / n3_26339) - 0.15); Value q2_26343 = ({ Value t48485 = G.NEON3_2508; element(t48485, ({ Value t48484 = G.COLS3_2509; element(t48484, Jmod(double(i32((i_26309 + e_26340)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t48486 = P15_26306; ({ const Value t48487[] = {Value(x_26341), Value(0.0), Value(ww_26342), Value(h4_26338), ({ const Value t48488 = K_26305; ({ const Value t48489[] = {({ const Value t48490 = K_26305; ({ const Value t48491[] = {({ const Value t48492 = L3_26312; ({ const Value t48493[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t48492, NM(297), SITE(30685), t48493, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t48496 = (0.8 * num(get(L3_26312, NM(224), SITE(30686)))); (t48496 * num(({ const Value t48494 = L3_26312; ({ const Value t48495[] = {Value(0.3), Value(0.6)}; invoke(t48494, NM(299), SITE(30687), t48495, uint32_t(2)); }); }))); }))}; invoke(t48490, NM(264), SITE(30688), t48491, uint32_t(3)); }); })}; invoke(t48488, NM(263), SITE(30689), t48489, uint32_t(1)); }); })}; invoke(t48486, NM(113), SITE(30690), t48487, uint32_t(5)); }); });
(void)({ const Value t48497 = P15_26306; ({ const Value t48498[] = {Value(x_26341), Value((h4_26338 - 0.75)), Value(ww_26342), Value(0.75), ({ const Value t48499 = K_26305; ({ const Value t48500[] = {({ const Value t48501 = K_26305; ({ const Value t48502[] = {({ const Value t48503 = L3_26312; ({ const Value t48504[] = {({ const Value t48505 = K_26305; ({ const Value t48506[] = {q2_26343, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t48505, NM(264), SITE(30691), t48506, uint32_t(3)); }); })}; invoke(t48503, NM(297), SITE(30692), t48504, uint32_t(1)); }); }), q2_26343, Value((0.55 * num(get(L3_26312, NM(224), SITE(30693)))))}; invoke(t48501, NM(264), SITE(30694), t48502, uint32_t(3)); }); })}; invoke(t48499, NM(263), SITE(30695), t48500, uint32_t(1)); }); })}; invoke(t48497, NM(113), SITE(30696), t48498, uint32_t(5)); }); });
if (big3_26315) {
{
Value name_26344 = ({ const Value t48507[] = {K_26305, Value((X_26311 + x_26341)), Value(((i_26309 * 3.0) + e_26340))}; call(G.shopAt_2553, undefined, t48507, uint32_t(3)); });
(void)({ const Value t48508 = P15_26306; ({ const Value t48509[] = {name_26344, Value((x_26341 + (ww_26342 / 2.0))), Value((h4_26338 - 0.58)), ({ const Value t48510[] = {name_26344, Value((ww_26342 - 0.4)), Value(0.44)}; call(G.fitOf_352, undefined, t48510, uint32_t(3)); }), ({ const Value t48511 = K_26305; ({ const Value t48512[] = {G.WHITE14_2585, Value(0.95)}; invoke(t48511, NM(263), SITE(30697), t48512, uint32_t(2)); }); })}; invoke(t48508, NM(39), SITE(30698), t48509, uint32_t(5)); }); });
if (less(({ const Value t48513[] = {Value(i_26309), Value(e_26340), Value(4.0)}; call(G.hash_260, undefined, t48513, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t48514 = K_26305; ({ const Value t48515[] = {Value(((X_26311 + x_26341) + (ww_26342 * 0.5))), Value(60.0), ({ Obj* t48516 = object(3); copyInto(t48516, ({ const Value t48517 = K_26305; ({ const Value t48518[] = {Value(((i_26309 * 5.0) + e_26340))}; invoke(t48517, NM(379), SITE(30699), t48518, uint32_t(1)); }); })); t48516->put(NM(144), (less(({ const Value t48519[] = {Value(i_26309), Value(e_26340), Value(5.0)}; call(G.hash_260, undefined, t48519, uint32_t(3)); }), Value(0.4), 0) ? TX(68) : TX(70))); t48516->put(NM(145), Value((truthy(double(i32(e_26340) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t48516}; })}; invoke(t48514, NM(157), SITE(30700), t48515, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// function 79787
Value w2977(const Call& c) { (void)c;   const Value c2_26395 = c.fn->held_()[0]; const Value PX_26399 = c.fn->held_()[1]; const double z_26404 = num(c.fn->held_()[2]); const double m3_26405 = num(c.fn->held_()[3]); const Value PY_26400 = c.fn->held_()[4]; const Value world_26398 = c.fn->held_()[5];  Value X_26444 = c[0]; Value i_26445 = c[1]; 
return ({ const Value t48697 = c2_26395; const Value t48698 = element(t48697, (truthy(i_26445) ? TX(116) : TX(117))); ({ const Value t48699[] = {({ const Value t48700[] = {X_26444, Value(z_26404)}; call(PX_26399, undefined, t48700, uint32_t(2)); }), Value((f2975(X_26444, PY_26400, world_26398, z_26404, m3_26405) + (0.35 * m3_26405)))}; call(t48698, t48697, t48699, uint32_t(2)); }); });
}
// function 79803
Value w2979(const Call& c) { Globals& G = *now_; (void)c;   const double h4_26449 = num(c.fn->held_()[0]); const double D10_26451 = num(c.fn->held_()[1]);  Value __26455 = c[0]; Value e_26456 = c[1]; 
return listed({Value((((-h4_26449) + 5.0) + ((num(e_26456) * (G.STOPS_2612 - 10.0)) / 7.0))), Value((D10_26451 + 5.0))});
}
// function 79820
Value w2984(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26483 = c.fn->held_()[0]; const Value y_26484 = c.fn->held_()[1]; const double m3_26471 = num(c.fn->held_()[2]); const Value ink2_26476 = c.fn->held_()[3];  Value K2_26489 = c[0]; 
return ({ const Value t48728[] = {K2_26489, x_26483, y_26484, Value(m3_26471), ink2_26476}; call(G.pen5_2513, undefined, t48728, uint32_t(5)); });
}
// shophouse 83948
Value f3034(Value K_26902, Value i_26903, Value X_26904, Value m3_26905) { Globals& G = *now_; 
Value sd_26906 = get(get(K_26902, NM(150), SITE(31277)), NM(137), SITE(31278)); double G17_26907 = 4.4; double b_26908 = std::floor((num(i_26903) / 5.0)); Value P15_26911 = ({ const Value t49586[] = {K_26902, ({ const Value t49587 = K_26902; ({ const Value t49588[] = {X_26904, Value(60.0)}; invoke(t49587, NM(323), SITE(31279), t49588, uint32_t(2)); }); }), add(({ const Value t49589 = K_26902; ({ const Value t49590[] = {({ const Value t49591 = get(K_26902, NM(150), SITE(31280)); ({ const Value t49592[] = {add(X_26904, Value(2.0))}; invoke(t49591, NM(42), SITE(31281), t49592, uint32_t(1)); }); }), Value(60.0)}; invoke(t49589, NM(324), SITE(31282), t49590, uint32_t(2)); }); }), Value(2.0)), m3_26905, ({ const Value t49593 = K_26902; ({ const Value t49594[] = {get(K_26902, NM(49), SITE(31283)), Value(0.7)}; invoke(t49593, NM(263), SITE(31284), t49594, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t49586, uint32_t(5)); }); Value mat5_26912 = ({ const Value t49595[] = {K_26902}; call(G.near6_2510, undefined, t49595, uint32_t(1)); }); const Value t49596 = K_26902; needObject(t49596); Value L3_26913 = get(t49596, NM(192), SITE(31285)); double fl_26914 = (2.0 + double(i32((num(f3035(1.0, sd_26906, b_26908)) * 2.6)) | i32(0.0))); bool old3_26915 = less(f3035(2.0, sd_26906, b_26908), Value(0.5), 0); double h4_26916 = 3.4; double top3_26917 = (3.9 + ((fl_26914 - 1.0) * h4_26916)); Value wall5_26918 = ({ const Value t49597[] = {(less(f3036(1.0, sd_26906, i_26903), Value(0.8), 0) ? ({ Value t49598 = (old3_26915 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t49598, double(i32((num(f3035(3.0, sd_26906, b_26908)) * 3.0)) | i32(0.0))); }) : ({ Value t49599 = G.WASH_2557; element(t49599, double(i32((num(f3036(2.0, sd_26906, i_26903)) * 8.0)) | i32(0.0))); }))}; call(mat5_26912, undefined, t49597, uint32_t(1)); }); Value trim_26919 = ({ const Value t49600[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_26912, undefined, t49600, uint32_t(1)); }); Value t_26920 = get(K_26902, NM(133), SITE(31286)); bool open11_26921 = (less(t_26920, add(Value(5.6), f3036(3.0, sd_26906, i_26903)), 1) && less(t_26920, Value((20.4 + (2.4 * num(f3036(4.0, sd_26906, i_26903))))), 0)); Value dark5_26922 = ({ const Value t49601[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_26912, undefined, t49601, uint32_t(1)); }); bool big3_26923 = less(m3_26905, Value(5.0), 1);
(void)({ const Value t49602 = P15_26911; ({ const Value t49603[] = {Value(0.0), Value(0.0), Value(G17_26907), Value(top3_26917), wall5_26918}; invoke(t49602, NM(113), SITE(31287), t49603, uint32_t(5)); }); });
if (old3_26915) {
{
(void)({ const Value t49604 = P15_26911; ({ const Value t49605[] = {listed({listed({Value((-0.2)), Value(top3_26917)}), listed({Value(0.1), Value((top3_26917 + 1.7))}), listed({Value((G17_26907 - 0.1)), Value((top3_26917 + 1.7))}), listed({Value((G17_26907 + 0.2)), Value(top3_26917)})}), ({ const Value t49606[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_26912, undefined, t49606, uint32_t(1)); })}; invoke(t49604, NM(275), SITE(31288), t49605, uint32_t(2)); }); });
(void)({ const Value t49607 = P15_26911; ({ const Value t49608[] = {Value((-0.1)), Value((top3_26917 - 0.2)), Value((G17_26907 + 0.2)), Value(0.26), trim_26919}; invoke(t49607, NM(113), SITE(31289), t49608, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t49609 = P15_26911; ({ const Value t49610[] = {Value((-0.05)), Value((top3_26917 - 0.1)), Value((G17_26907 + 0.1)), Value(0.9), trim_26919}; invoke(t49609, NM(113), SITE(31290), t49610, uint32_t(5)); }); });
if (less(f3036(5.0, sd_26906, i_26903), Value(0.4), 0)) {
{
(void)({ const Value t49611 = P15_26911; ({ const Value t49612[] = {Value(0.7), Value((top3_26917 + 0.8)), Value(2.4), Value(2.0), wall5_26918}; invoke(t49611, NM(113), SITE(31291), t49612, uint32_t(5)); }); });
(void)({ const Value t49613 = P15_26911; ({ const Value t49614[] = {listed({listed({Value(0.3), Value((top3_26917 + 2.7))}), listed({Value(0.3), Value((top3_26917 + 2.95))}), listed({Value(3.6), Value((top3_26917 + 3.3))}), listed({Value(3.6), Value((top3_26917 + 3.05))})}), ({ const Value t49615[] = {({ Value t49616 = G.TIN3_2555; element(t49616, double(i32((num(f3036(6.0, sd_26906, i_26903)) * 5.0)) | i32(0.0))); })}; call(mat5_26912, undefined, t49615, uint32_t(1)); })}; invoke(t49613, NM(275), SITE(31292), t49614, uint32_t(2)); }); });
}
} else {
if (less(f3036(5.0, sd_26906, i_26903), Value(0.7), 0)) {
{
(void)({ const Value t49617 = P15_26911; ({ const Value t49618[] = {Value(2.9), Value((top3_26917 + 1.8)), Value(0.55), ({ const Value t49619[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_26912, undefined, t49619, uint32_t(1)); })}; invoke(t49617, NM(262), SITE(31293), t49618, uint32_t(4)); }); });
(void)({ const Value t49620 = P15_26911; ({ const Value t49621[] = {Value(2.35), Value((top3_26917 + 0.8)), Value(1.1), Value(1.0), ({ const Value t49622[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_26912, undefined, t49622, uint32_t(1)); })}; invoke(t49620, NM(113), SITE(31294), t49621, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_26926 = 1.0;
for (; (f3_26926 < fl_26914); (f3_26926 = (f3_26926 + 1.0))) {
{
double y_26927 = (3.9 + ((f3_26926 - 1.0) * h4_26916));
if (old3_26915) {
{
for (Walk t49624(listed({Value(0.5), Value(2.5)})); t49624.next();) { Value a2_26928 = t49624.now();
{
(void)({ const Value t49625 = P15_26911; ({ const Value t49626[] = {listed({listed({a2_26928, Value((y_26927 + 0.5))}), listed({a2_26928, Value((y_26927 + 1.9))}), listed({a2_26928, Value((y_26927 + 2.5)), add(a2_26928, Value(0.7)), Value((y_26927 + 2.5))}), listed({add(a2_26928, Value(1.4)), Value((y_26927 + 2.5)), add(a2_26928, Value(1.4)), Value((y_26927 + 1.9))}), listed({add(a2_26928, Value(1.4)), Value((y_26927 + 0.5))})}), ({ const Value t49627[] = {K_26902, ({ const Value t49628[] = {i_26903, Value(f3_26926), Value(double(i32(num(a2_26928)) | i32(0.0)))}; call(G.hash_260, undefined, t49628, uint32_t(3)); })}; call(G.pane3_2512, undefined, t49627, uint32_t(2)); })}; invoke(t49625, NM(513), SITE(31295), t49626, uint32_t(2)); }); });
(void)({ const Value t49629 = P15_26911; ({ const Value t49630[] = {Value((num(a2_26928) - 0.34)), Value((y_26927 + 0.5)), Value(0.34), Value(1.5), ({ const Value t49631[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_26912, undefined, t49631, uint32_t(1)); })}; invoke(t49629, NM(113), SITE(31296), t49630, uint32_t(5)); }); });
(void)({ const Value t49632 = P15_26911; ({ const Value t49633[] = {add(a2_26928, Value(1.4)), Value((y_26927 + 0.5)), Value(0.34), Value(1.5), ({ const Value t49634[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_26912, undefined, t49634, uint32_t(1)); })}; invoke(t49632, NM(113), SITE(31297), t49633, uint32_t(5)); }); });
}
}
(void)({ const Value t49635 = P15_26911; ({ const Value t49636[] = {Value(0.0), Value((y_26927 - 0.12)), Value(G17_26907), Value(0.22), trim_26919}; invoke(t49635, NM(113), SITE(31298), t49636, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t49637 = P15_26911; ({ const Value t49638[] = {Value(0.35), Value((y_26927 + 0.1)), Value((G17_26907 - 0.7)), Value(2.5), ({ const Value t49639[] = {K_26902, ({ const Value t49640[] = {i_26903, Value(f3_26926), Value(3.0)}; call(G.hash_260, undefined, t49640, uint32_t(3)); })}; call(G.pane3_2512, undefined, t49639, uint32_t(2)); })}; invoke(t49637, NM(113), SITE(31299), t49638, uint32_t(5)); }); });
(void)({ const Value t49641 = P15_26911; ({ const Value t49642[] = {listed({listed({listed({Value(1.6), Value((y_26927 + 0.1))}), listed({Value(1.6), Value((y_26927 + 2.6))})}), listed({listed({Value(2.9), Value((y_26927 + 0.1))}), listed({Value(2.9), Value((y_26927 + 2.6))})})}), dark5_26922, Value(1.0)}; invoke(t49641, NM(276), SITE(31300), t49642, uint32_t(3)); }); });
(void)({ const Value t49643 = P15_26911; ({ const Value t49644[] = {Value((-0.02)), Value((y_26927 - 0.15)), Value((G17_26907 + 0.04)), Value(0.25), trim_26919}; invoke(t49643, NM(113), SITE(31301), t49644, uint32_t(5)); }); });
Value l_26929 = listed({listed({listed({Value(0.0), Value((y_26927 + 1.0))}), listed({Value(G17_26907), Value((y_26927 + 1.0))})})});
if (big3_26923) {
{ double e_26930 = 0.0;
for (; (e_26930 < 8.0); (e_26930 = (e_26930 + 1.0))) {
(void)({ const Value t49646 = l_26929; ({ const Value t49647[] = {listed({listed({Value((0.2 + (e_26930 * 0.57))), Value((y_26927 + 0.1))}), listed({Value((0.2 + (e_26930 * 0.57))), Value((y_26927 + 1.0))})})}; invoke(t49646, NM(2), SITE(31302), t49647, uint32_t(1)); }); });
} }
}
(void)({ const Value t49648 = P15_26911; ({ const Value t49649[] = {l_26929, (less(f3036(7.0, sd_26906, i_26903), Value(0.5), 0) ? trim_26919 : dark5_26922), Value(0.9)}; invoke(t49648, NM(276), SITE(31303), t49649, uint32_t(3)); }); });
if (less(f3036((8.0 + f3_26926), sd_26906, i_26903), Value(0.4), 0)) {
(void)({ Value t49650 = made(SHAPE(478), {K_26902, P15_26911, mat5_26912, i_26903}); f2826(t49650, 2.0, (y_26927 + 2.2), 2.4, 4.0, G.CLOTHS_2477, 0.7); });
}
}
}
if (less(f3036((14.0 + f3_26926), sd_26906, i_26903), Value(0.35), 0)) {
(void)({ const Value t49651 = P15_26911; ({ const Value t49652[] = {Value((G17_26907 - 0.95)), Value((y_26927 + 0.2)), Value(0.75), Value(0.5), ({ const Value t49653[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_26912, undefined, t49653, uint32_t(1)); })}; invoke(t49651, NM(113), SITE(31304), t49652, uint32_t(5)); }); });
}
}
} }
if (open11_26921) {
{
(void)({ const Value t49654 = P15_26911; ({ const Value t49655[] = {Value(0.2), Value(0.05), Value((G17_26907 - 0.4)), Value(2.9), ({ const Value t49656 = K_26902; ({ const Value t49657[] = {({ const Value t49658 = K_26902; ({ const Value t49659[] = {({ const Value t49660 = L3_26913; ({ const Value t49661[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t49660, NM(297), SITE(31305), t49661, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L3_26913, NM(224), SITE(31306)))))}; invoke(t49658, NM(264), SITE(31307), t49659, uint32_t(3)); }); })}; invoke(t49656, NM(263), SITE(31308), t49657, uint32_t(1)); }); })}; invoke(t49654, NM(113), SITE(31309), t49655, uint32_t(5)); }); });
double g_26931 = double(i32((num(f3036(20.0, sd_26906, i_26903)) * 3.0)) | i32(0.0));
{ double e_26932 = 0.0;
for (; (e_26932 < 5.0); (e_26932 = (e_26932 + 1.0))) {
if ((g_26931 == 0.0)) {
(void)({ const Value t49663 = P15_26911; ({ const Value t49664[] = {Value((0.4 + (e_26932 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t49665[] = {i_26903, Value(e_26932), Value(5.0)}; call(G.hash_260, undefined, t49665, uint32_t(3)); }))))), ({ const Value t49666[] = {({ Value t49667 = G.FRUITS_2692; element(t49667, Jmod(double(i32(num(add(Value((e_26932 * 3.0)), i_26903))) & i32(63.0)), 7.0)); })}; call(mat5_26912, undefined, t49666, uint32_t(1)); }), Value(false)}; invoke(t49663, NM(113), SITE(31310), t49664, uint32_t(6)); }); });
} else {
if ((g_26931 == 1.0)) {
(void)({ const Value t49668 = P15_26911; ({ const Value t49669[] = {listed({listed({listed({Value((0.5 + (e_26932 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_26932 * 0.8))), Value(2.2)})})}), ({ const Value t49670[] = {({ Value t49671 = G.CLOTHS_2477; element(t49671, Jmod(double(i32(num(add(Value((e_26932 * 2.0)), i_26903))) & i32(63.0)), 10.0)); })}; call(mat5_26912, undefined, t49670, uint32_t(1)); }), Value((0.34 * num(m3_26905)))}; invoke(t49668, NM(276), SITE(31311), t49669, uint32_t(3)); }); });
} else {
if ((e_26932 < 3.0)) {
{
(void)({ const Value t49672 = P15_26911; ({ const Value t49673[] = {Value((0.6 + (e_26932 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t49674[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_26912, undefined, t49674, uint32_t(1)); }), Value(false)}; invoke(t49672, NM(113), SITE(31312), t49673, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f3036(21.0, sd_26906, i_26903), Value(0.6), 0)) {
(void)({ const Value t49675 = K_26902; ({ const Value t49676[] = {({ Value t49677 = add(X_26904, Value(1.2)); add(t49677, Value((2.0 * num(f3036(22.0, sd_26906, i_26903))))); }), Value(60.0), ({ Obj* t49678 = object(3); copyInto(t49678, ({ const Value t49679 = K_26902; ({ const Value t49680[] = {Value(double(i32(num(i_26903)) & i32(4095.0)))}; invoke(t49679, NM(379), SITE(31313), t49680, uint32_t(1)); }); })); t49678->put(NM(144), (less(f3036(23.0, sd_26906, i_26903), Value(0.5), 0) ? TX(1197) : TX(70))); t49678->put(NM(145), Value((less(f3036(24.0, sd_26906, i_26903), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t49678}; })}; invoke(t49675, NM(157), SITE(31314), t49676, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t49681 = P15_26911; ({ const Value t49682[] = {Value(0.2), Value(0.05), Value((G17_26907 - 0.4)), Value(2.9), ({ const Value t49683[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_26912, undefined, t49683, uint32_t(1)); })}; invoke(t49681, NM(113), SITE(31315), t49682, uint32_t(5)); }); });
if (big3_26923) {
(void)({ const Value t49684 = P15_26911; ({ const Value t49685[] = {({ const Value t49686 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t49687[] = {Value(function(w3037, "", 1, {Value(G17_26907)}, 2))}; invoke(t49686, NM(16), SITE(31316), t49687, uint32_t(1)); }); }), ({ const Value t49688 = K_26902; ({ const Value t49689[] = {G.BLACK10_2475, Value(0.2)}; invoke(t49688, NM(263), SITE(31317), t49689, uint32_t(2)); }); }), Value(0.6)}; invoke(t49684, NM(276), SITE(31318), t49685, uint32_t(3)); }); });
}
}
}
if (less(f3036(25.0, sd_26906, i_26903), Value(0.82), 0)) {
{
Value w_26934 = ({ Value t49693 = G.KHMER_2701; element(t49693, ({ Value t49692 = ({ double t49691 = ({ double t49690 = (num(i_26903) * 4.0); Jmod(t49690, num(lengthOf(G.KHMER_2701, SITE(31319)))); }); add(Value(t49691), lengthOf(G.KHMER_2701, SITE(31320))); }); Jmod(num(t49692), num(lengthOf(G.KHMER_2701, SITE(31321)))); })); }); Value q22_26935 = ({ Value t49694 = G.TILE3_2693; element(t49694, double(i32((num(f3036(26.0, sd_26906, i_26903)) * 5.0)) | i32(0.0))); });
(void)({ const Value t49695 = P15_26911; ({ const Value t49696[] = {Value(0.1), Value(3.02), Value((G17_26907 - 0.2)), Value(1.24), ({ const Value t49697[] = {q22_26935}; call(mat5_26912, undefined, t49697, uint32_t(1)); })}; invoke(t49695, NM(113), SITE(31322), t49696, uint32_t(5)); }); });
(void)({ const Value t49698 = P15_26911; ({ const Value t49699[] = {element(w_26934, 0.0), Value((G17_26907 / 2.0)), Value(3.62), Value(0.56), ({ const Value t49700 = K_26902; ({ const Value t49701[] = {({ const Value t49702 = K_26902; ({ const Value t49703[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L3_26913, NM(224), SITE(31323))}; invoke(t49702, NM(264), SITE(31324), t49703, uint32_t(3)); }); }), Value(0.97)}; invoke(t49700, NM(263), SITE(31325), t49701, uint32_t(2)); }); })}; invoke(t49698, NM(39), SITE(31326), t49699, uint32_t(5)); }); });
if (less(m3_26905, Value(5.0), 1)) {
(void)({ const Value t49704 = P15_26911; ({ const Value t49705[] = {element(w_26934, 1.0), Value((G17_26907 / 2.0)), Value(3.14), Value(0.3), ({ const Value t49706 = K_26902; ({ const Value t49707[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t49706, NM(263), SITE(31327), t49707, uint32_t(2)); }); })}; invoke(t49704, NM(39), SITE(31328), t49705, uint32_t(5)); }); });
}
if ((less(f3036(27.0, sd_26906, i_26903), Value(0.4), 0) && less(get(L3_26913, NM(224), SITE(31329)), Value(0.02), 1))) {
(void)({ const Value t49708[] = {K_26902, P15_26911, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G17_26907 - 0.1)), Value(3.02)}), listed({Value((G17_26907 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t49710 = G.NEON3_2508; element(t49710, ({ Value t49709 = G.COLS3_2509; element(t49709, double(i32((num(f3036(28.0, sd_26906, i_26903)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_26921 ? 1.0 : 0.2))}; call(G.tube4_2515, undefined, t49708, uint32_t(6)); });
}
}
}
if (less(f3036(29.0, sd_26906, i_26903), Value(0.5), 0)) {
(void)({ const Value t49711 = P15_26911; ({ const Value t49712[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G17_26907 + 0.2)), Value(2.3)}), listed({Value((G17_26907 + 0.1)), Value(2.95)})}), ({ const Value t49713[] = {({ Value t49714 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t49714, double(i32((num(f3036(30.0, sd_26906, i_26903)) * 4.0)) | i32(0.0))); })}; call(mat5_26912, undefined, t49713, uint32_t(1)); })}; invoke(t49711, NM(275), SITE(31330), t49712, uint32_t(2)); }); });
}
if ((old3_26915 && less(f3036(31.0, sd_26906, i_26903), Value(0.3), 0))) {
(void)({ const Value t49715 = P15_26911; ({ const Value t49716[] = {({ const Value t49717[] = {Value(double(i32(num(i_26903)) & i32(255.0))), Value((G17_26907 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t49717, uint32_t(7)); }), ({ const Value t49718[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_26912, undefined, t49718, uint32_t(1)); })}; invoke(t49715, NM(275), SITE(31331), t49716, uint32_t(2)); }); });
}
return undefined;
}
// function 87286
Value w3091(const Call& c) { (void)c;   const double y_27478 = num(c.fn->held_()[0]);  Value x_27479 = c[0]; 
return listed({listed({x_27479, Value(y_27478)}), listed({x_27479, Value((y_27478 + 2.9))})});
}
// r 89710
Value f3138(double n3_27955, double i_27939) { Globals& G = *now_; 
return ({ const Value t51919[] = {Value(i_27939), Value(n3_27955), Value(91.0)}; call(G.hash_260, undefined, t51919, uint32_t(3)); });
}
// visit3 90997
Value f3155(Value s2_28106, Value v_28107, Value len2_28108, bool own9_28109, Value o_28110, Box* A3_28063, Value n3_28072, Value q2_28069, Box* S37_28070, Value held6_28075, Value eager_28073, Value mine5_28074, Value under14_28077, Value asks_28076) { Globals& G = *now_; 
double h4_28111 = (num(len2_28108) / 2.0); double u2_28112 = std::fabs(num(v_28107)); Value far7_28113 = (own9_28109 ? ({ const Value t52492[] = {Value(u2_28112), Value(({ Value t52494 = get(A3_28063->v, NM(126), SITE(32954)); (num(t52494) * Jsign(num(({ const Value t52493 = v_28107; truthy(t52493) ? t52493 : Value(1.0); })))); }))}; call(G.reach5_2936, undefined, t52492, uint32_t(2)); }) : Value((((u2_28112 * 2.3) + ((u2_28112 * u2_28112) / 16.0)) + 17.0)));
{ double k_28114 = 0.0;
for (; less(Value(k_28114), n3_28072, 0); (k_28114 = (k_28114 + 1.0))) {
{
double d_28115 = (num(({ Value t52496 = get(q2_28069, NM(1622), SITE(32955)); element(t52496, k_28114); })) - num(s2_28106)); bool slow5_28116 = (u2_28112 < 0.7); Value dirs_28117 = (own9_28109 ? (slow5_28116 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_28107)))})) : listed({get(o_28110, NM(145), SITE(32956))}));
if ((std::fabs(d_28115) < (h4_28111 + ((own9_28109 || (((d_28115 * num(get(o_28110, NM(145), SITE(32957)))) < 0.0) && less(({ Value t52497 = get(S37_28070->v, NM(143), SITE(32958)); element(t52497, k_28114); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t52498 = 1.0; put(held6_28075, Value(k_28114), Value(t52498)); t52498; });
(void)({ const double t52499 = 0.0; put(eager_28073, Value(k_28114), Value(t52499)); t52499; });
if (own9_28109) {
(void)({ const double t52500 = 1.0; put(mine5_28074, Value(k_28114), Value(t52500)); t52500; });
} else {
(void)({ const Value t52501 = element(under14_28077, k_28114); ({ const Value t52502[] = {o_28110}; invoke(t52501, NM(241), SITE(32959), t52502, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t52503(dirs_28117); t52503.next();) { Value g_28119 = t52503.now();
{
double x_28120 = ((d_28115 * num(g_28119)) - h4_28111);
if (((x_28120 > 0.0) && less(Value(x_28120), (slow5_28116 ? Value((own9_28109 ? 9.0 : 22.0)) : far7_28113), 0))) {
{
double t_28121 = (own9_28109 ? (x_28120 / Jmax((u2_28112 + (Jmax(0.0, num(get(A3_28063->v, NM(126), SITE(32960)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_28112 * u2_28112) + (5.0 * x_28120))) - u2_28112) / 2.5));
if (own9_28109) {
{
(void)({ const double t52504 = 1.0; put(mine5_28074, Value(k_28114), Value(t52504)); t52504; });
(void)({ double t52506 = k_28114; ({ const double t52505 = Jmin(num(element(eager_28073, k_28114)), t_28121); put(eager_28073, Value(t52506), Value(t52505)); t52505; }); });
}
} else {
(void)({ const Value t52507 = asks_28076; ({ const Value t52508[] = {listed({Value(t_28121), Value(k_28114), o_28110})}; invoke(t52507, NM(2), SITE(32961), t52508, uint32_t(1)); }); });
}
}
}
}
}
double past_28118 = (std::fabs(d_28115) - h4_28111);
if (((own9_28109 && less(({ Value t52509 = get(S37_28070->v, NM(143), SITE(32962)); element(t52509, k_28114); }), Value(0.5), 1)) && ((past_28118 < 2.6) || ((u2_28112 < 2.0) && (past_28118 < 5.0))))) {
{
(void)({ const double t52510 = 1.0; put(mine5_28074, Value(k_28114), Value(t52510)); t52510; });
(void)({ double t52512 = k_28114; ({ const double t52511 = Jmin(num(element(eager_28073, k_28114)), 2.0); put(eager_28073, Value(t52512), Value(t52511)); t52511; }); });
}
}
}
} }
return undefined;
}
// function 91026
Value w3156(const Call& c) { (void)c;   const Value q2_28069 = c.fn->held_()[0];  Value o_28122 = c[0]; 
return Value(((!truthy(get(o_28122, NM(553), SITE(32963))) && ({ Value t52513 = get(o_28122, NM(78), SITE(32964)); less(t52513, Value((num(get(q2_28069, NM(126), SITE(32965))) - 260.0)), 1); })) && ({ Value t52514 = get(o_28122, NM(78), SITE(32966)); less(t52514, add(get(q2_28069, NM(127), SITE(32967)), Value(260.0)), 0); })));
}
// q2 92942
Value f3218(Value l_28585, double i_28586, Value id_28578) { 
return element(l_28585, double(i32(({ Value t53338 = f3217(i_28586, id_28578); (num(t53338) * num(lengthOf(l_28585, SITE(33539)))); })) | i32(0.0)));
}
// side7 93981
Value f3336(Value X_29281, double d_29282, double u_29283, Value l_29276, Value h4_29273, Value world_29266) { Globals& G = *now_; 
(void)({ const Value t55146 = l_29276; ({ const Value t55147[] = {listed({X_29281, Value((num(f3335(X_29281, world_29266)) - 2.0))})}; invoke(t55146, NM(2), SITE(34592), t55147, uint32_t(1)); }); });
(void)({ const Value t55148 = l_29276; ({ const Value t55149[] = {listed({X_29281, add(f3335(X_29281, world_29266), Value(6.2))})}; invoke(t55148, NM(2), SITE(34593), t55149, uint32_t(1)); }); });
{ double e_29284 = 0.0;
for (; (e_29284 <= 12.0); (e_29284 = (e_29284 + 1.0))) {
{
double H6_29285 = (6.2 + (e_29284 * 2.4));
(void)({ const Value t55151 = l_29276; ({ const Value t55152[] = {listed({add(X_29281, Value((d_29282 * ({ double t55154 = ((0.4 + (H6_29285 * 0.16)) + (1.3 * num(({ const Value t55153[] = {get(h4_29273, NM(137), SITE(34594)), Value((7700.0 + u_29283)), Value((H6_29285 / 5.0))}; call(G.noise_261, undefined, t55153, uint32_t(3)); })))); (t55154 - (truthy(e_29284) ? 0.0 : 0.4)); })))), add(f3335(X_29281, world_29266), Value(H6_29285))})}; invoke(t55151, NM(2), SITE(34595), t55152, uint32_t(1)); }); });
}
} }
return undefined;
}
// r 98707
Value f3572(Value e_31103, Value sd_31051, Value z_31070, Box* i_31074) { Globals& G = *now_; 
return ({ const Value t58872[] = {sd_31051, add(add(Value(4300.0), z_31070), e_31103), i_31074->v}; call(G.hash_260, undefined, t58872, uint32_t(3)); });
}
Value w3572(const Call& c) { (void)c; const Value sd_31051 = c.fn->held_()[0]; const Value z_31070 = c.fn->held_()[1]; Box* i_31074 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3572(c[0], sd_31051, z_31070, i_31074)); }
// rails2 99424
Value f3654(Value K_31638, Value ahead3_31639) { Globals& G = *now_; if (missing(ahead3_31639)) ahead3_31639 = Value(false); 
const Value t60306 = K_31638; needObject(t60306); Value c2_31640 = get(t60306, NM(160), SITE(37562)); Value L3_31641 = get(t60306, NM(192), SITE(37563)); Value css12_31642 = get(t60306, NM(263), SITE(37564)); Value world_31643 = get(t60306, NM(150), SITE(37565)); Value PX_31644 = get(t60306, NM(323), SITE(37566)); Value PY_31645 = get(t60306, NM(324), SITE(37567)); Value f3_31646 = get(t60306, NM(202), SITE(37568)); Value dz_31647 = get(t60306, NM(314), SITE(37569)); Value time_31648 = get(t60306, NM(154), SITE(37570)); double z_31649 = G.FZ_3295; double m3_31650 = (num(f3_31646) / num(add(Value(z_31649), dz_31647))); double G17_31651 = 9.0; Value H6_31652 = get(G.METRO_403, NM(455), SITE(37571)); double a2_31653 = (std::floor(((num(get(K_31638, NM(148), SITE(37572))) - 14.0) / G17_31651)) - 1.0); double b_31654 = std::ceil((num(add(get(K_31638, NM(149), SITE(37573)), Value(14.0))) / G17_31651)); Value brick2_31656 = ({ const Value t60307[] = {K_31638}; call(G.near6_2510, undefined, t60307, uint32_t(1)); }); Value ink2_31657 = ({ const Value t60308[] = {get(K_31638, NM(49), SITE(37574)), Value(0.5)}; call(css12_31642, undefined, t60308, uint32_t(2)); });
(void)({ const double t60309 = 0.8; set(c2_31640, NM(183), Value(t60309), SITE(37575)); t60309; });
{ double i_31662 = a2_31653;
for (; (i_31662 <= b_31654); (i_31662 = (i_31662 + 1.0))) {
{
double X_31663 = (i_31662 * G17_31651);
if (!f3655(Value((X_31663 + (G17_31651 / 2.0))), K_31638)) {
continue;
}
double s2_31664 = std::fabs(i_31662); Value P15_31665 = ({ const Value t60311[] = {K_31638, ({ const Value t60312[] = {Value(X_31663), Value(z_31649)}; call(PX_31644, undefined, t60312, uint32_t(2)); }), add(({ const Value t60313[] = {({ const Value t60314 = world_31643; ({ const Value t60315[] = {Value((X_31663 + (G17_31651 / 2.0)))}; invoke(t60314, NM(42), SITE(37576), t60315, uint32_t(1)); }); }), Value(z_31649)}; call(PY_31645, undefined, t60313, uint32_t(2)); }), Value(1.0)), Value(m3_31650), ink2_31657}; call(G.pen6_3233, undefined, t60311, uint32_t(5)); }); Value wall5_31666 = ({ const Value t60316[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_31656, undefined, t60316, uint32_t(1)); });
if (!truthy(({ const Value t60317 = K_31638; ({ const Value t60318[] = {Value((X_31663 + (G17_31651 / 2.0))), Value(13.0)}; invoke(t60317, NM(332), SITE(37577), t60318, uint32_t(2)); }); }))) {
{
(void)({ const Value t60319 = P15_31665; ({ const Value t60320[] = {Value(0.0), Value((num(H6_31652) - 1.4)), Value(G17_31651), Value(2.4), ({ const Value t60321[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_31656, undefined, t60321, uint32_t(1)); })}; invoke(t60319, NM(113), SITE(37578), t60320, uint32_t(5)); }); });
if (truthy(({ const Value t60325 = ({ const Value t60322[] = {get(K_31638, NM(218), SITE(37579)), Value(i_31662)}; call(G.pierAt_3330, undefined, t60322, uint32_t(2)); }); !truthy(t60325) ? t60325 : Value(!truthy(({ const Value t60323 = K_31638; ({ const Value t60324[] = {Value((X_31663 - (G17_31651 / 2.0))), Value(13.0)}; invoke(t60323, NM(332), SITE(37580), t60324, uint32_t(2)); }); }))); }))) {
(void)({ const Value t60326 = P15_31665; ({ const Value t60327[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H6_31652) - 1.4)), ({ const Value t60328[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_31656, undefined, t60328, uint32_t(1)); })}; invoke(t60326, NM(113), SITE(37581), t60327, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t60329 = P15_31665; ({ const Value t60330[] = {Value(0.0), Value(0.0), Value(G17_31651), H6_31652, wall5_31666}; invoke(t60329, NM(113), SITE(37582), t60330, uint32_t(5)); }); });
(void)({ const Value t60331 = P15_31665; ({ const Value t60332[] = {({ const Value t60333 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t60334[] = {Value(function(w3657, "", 1, {Value(G17_31651)}, 2))}; invoke(t60333, NM(16), SITE(37583), t60334, uint32_t(1)); }); }), ({ const Value t60335[] = {K_31638, Value(0.1)}; call(G.shade7_3250, undefined, t60335, uint32_t(2)); }), Value(0.6)}; invoke(t60331, NM(276), SITE(37584), t60332, uint32_t(3)); }); });
Value u_31668 = f3656(1.0, s2_31664); Value arch4_31669 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G17_31651 / 2.0)), Value(4.7)}), listed({Value((G17_31651 - 1.2)), Value(4.6), Value((G17_31651 - 1.1)), Value(2.9)}), listed({Value((G17_31651 - 1.1)), Value(0.0)})});
(void)({ const Value t60336 = P15_31665; ({ const Value t60337[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G17_31651 / 2.0)), Value(5.1)}), listed({Value((G17_31651 - 0.9)), Value(5.0), Value((G17_31651 - 0.75)), Value(2.9)}), listed({Value((G17_31651 - 0.75)), Value(0.0)})}), ({ const Value t60338[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_31656, undefined, t60338, uint32_t(1)); })}; invoke(t60336, NM(513), SITE(37585), t60337, uint32_t(2)); }); });
(void)({ const Value t60339 = P15_31665; ({ const Value t60340[] = {arch4_31669, ({ const Value t60341[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_31656, undefined, t60341, uint32_t(1)); })}; invoke(t60339, NM(513), SITE(37586), t60340, uint32_t(2)); }); });
if (less(u_31668, Value(0.8), 0)) {
{
(void)({ const Value t60342 = P15_31665; ({ const Value t60343[] = {Value(1.2), Value(0.0), Value((G17_31651 - 2.4)), Value(2.7), ({ const Value t60344[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_31656, undefined, t60344, uint32_t(1)); })}; invoke(t60342, NM(113), SITE(37587), t60343, uint32_t(5)); }); });
(void)({ const Value t60345 = P15_31665; ({ const Value t60346[] = {Value(1.5), Value(0.8), Value(((G17_31651 - 3.0) * 0.55)), Value(1.5), ({ const Value t60347[] = {({ const Value t60348 = K_31638; ({ const Value t60349[] = {({ const Value t60350 = L3_31641; ({ const Value t60351[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t60350, NM(297), SITE(37588), t60351, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t60352[] = {K_31638}; call(G.eve3_3242, undefined, t60352, uint32_t(1)); }))) + 0.1))}; invoke(t60348, NM(264), SITE(37589), t60349, uint32_t(3)); }); })}; call(css12_31642, undefined, t60347, uint32_t(1)); })}; invoke(t60345, NM(113), SITE(37590), t60346, uint32_t(5)); }); });
(void)({ const Value t60353 = P15_31665; ({ const Value t60354[] = {Value((1.6 + ((G17_31651 - 3.0) * 0.6))), Value(0.0), Value(((G17_31651 - 3.0) * 0.34)), Value(2.1), ({ const Value t60355[] = {({ const Value t60356 = K_31638; ({ const Value t60357[] = {({ const Value t60358 = L3_31641; ({ const Value t60359[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t60358, NM(297), SITE(37591), t60359, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t60360[] = {K_31638}; call(G.eve3_3242, undefined, t60360, uint32_t(1)); }))) + 0.1))}; invoke(t60356, NM(264), SITE(37592), t60357, uint32_t(3)); }); })}; call(css12_31642, undefined, t60355, uint32_t(1)); })}; invoke(t60353, NM(113), SITE(37593), t60354, uint32_t(5)); }); });
(void)({ const Value t60361[] = {K_31638, P15_31665, Value((1.5 + ((G17_31651 - 3.0) * 0.58))), Value(2.3), Value(((G17_31651 - 3.0) * 0.4)), Value(0.8), ({ const Value t60362[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3656(2.0, s2_31664)}; call(G.pickOf3_3297, undefined, t60362, uint32_t(2)); }), ({ const Value t60363[] = {listed({TX(2291), TX(2292), TX(2292), TX(2330), TX(2292), TX(2292)}), Value(s2_31664)}; call(G.turnOf_3294, undefined, t60363, uint32_t(2)); })}; call(G.noren_3256, undefined, t60361, uint32_t(8)); });
(void)({ const Value t60364[] = {K_31638, P15_31665, Value(1.4), Value(2.75), Value((G17_31651 - 2.8)), Value(0.85), ({ const Value t60365[] = {listed({TX(2310), TX(2311), TX(2312), TX(2330), TX(2331), TX(2287)}), Value(s2_31664)}; call(G.turnOf_3294, undefined, t60365, uint32_t(2)); }), ({ const Value t60366[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3656(5.0, s2_31664)}; call(G.pickOf3_3297, undefined, t60366, uint32_t(2)); }), made(SHAPE(555), {Value(1.0)})}; call(G.plate4_3248, undefined, t60364, uint32_t(9)); });
{ double e_31672 = 0.0;
for (; (e_31672 < 4.0); (e_31672 = (e_31672 + 1.0))) {
(void)({ const Value t60368[] = {K_31638, P15_31665, Value((1.7 + (e_31672 * 1.85))), Value((2.4 - (0.1 * double(i32(e_31672) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_31672) & i32(1.0))) ? TX(2) : TX(2313)), ((e_31672 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_31672 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_3255, undefined, t60368, uint32_t(9)); });
} }
if ((less(({ const Value t60369[] = {K_31638}; call(G.hourOf_3231, undefined, t60369, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t60370[] = {K_31638}; call(G.hourOf_3231, undefined, t60370, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_31673 = 0.0;
for (; (e_31673 < 3.0); (e_31673 = (e_31673 + 1.0))) {
if (less(f3656((10.0 + e_31673), s2_31664), Value(0.7), 0)) {
{
(void)({ const Value t60372 = P15_31665; ({ const Value t60373[] = {Value(((2.0 + (e_31673 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t60374[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_31656, undefined, t60374, uint32_t(1)); })}; invoke(t60372, NM(113), SITE(37594), t60373, uint32_t(5)); }); });
(void)({ const Value t60375 = K_31638; ({ const Value t60376[] = {Value(((X_31663 + 2.0) + (e_31673 * 2.0))), Value((z_31649 - 1.0)), ({ Obj* t60377 = object(3); copyInto(t60377, ({ const Value t60378 = K_31638; ({ const Value t60379[] = {Value(((s2_31664 * 7.0) + e_31673))}; invoke(t60378, NM(379), SITE(37595), t60379, uint32_t(1)); }); })); t60377->put(NM(144), (less(f3656((14.0 + e_31673), s2_31664), Value(0.5), 0) ? TX(1197) : TX(70))); t60377->put(NM(145), Value((truthy(double(i32(e_31673) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t60377}; })}; invoke(t60375, NM(157), SITE(37596), t60376, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t60380[] = {K_31638}; call(G.eve3_3242, undefined, t60380, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60381[] = {K_31638, P15_31665, Value(1.2), Value(0.0), Value((G17_31651 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_3247, undefined, t60381, uint32_t(8)); });
}
}
} else {
if (less(u_31668, Value(0.9), 0)) {
{
{ double e_31674 = 0.0;
for (; (e_31674 < 3.0); (e_31674 = (e_31674 + 1.0))) {
if (truthy(get(K_31638, NM(1513), SITE(37597)))) { (void)({ const Value t60383 = P15_31665; ({ const Value t60384[] = {listed({listed({listed({Value((2.0 + (e_31674 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_31674 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_31674 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_31674 * 1.8))), Value(0.0)})})}), ({ const Value t60385[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_31656, undefined, t60385, uint32_t(1)); }), Value(1.2)}; invoke(t60383, NM(276), SITE(37598), t60384, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t60386 = P15_31665; ({ const Value t60387[] = {Value(1.3), Value(0.0), Value((G17_31651 - 2.6)), Value(2.6), ({ const Value t60388[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_31656, undefined, t60388, uint32_t(1)); })}; invoke(t60386, NM(113), SITE(37599), t60387, uint32_t(5)); }); });
(void)f3600(K_31638, P15_31665, Value(2.0), Value(s2_31664), MISSING);
(void)f3600(K_31638, P15_31665, Value(3.1), Value((s2_31664 + 1.0)), MISSING);
}
}
}
(void)({ const Value t60389 = P15_31665; ({ const Value t60390[] = {Value((-0.05)), Value((num(H6_31652) - 0.5)), Value((G17_31651 + 0.1)), Value(0.5), ({ const Value t60391[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_31656, undefined, t60391, uint32_t(1)); })}; invoke(t60389, NM(113), SITE(37600), t60390, uint32_t(5)); }); });
}
} }
Value run9_31658 = (truthy(ahead3_31639) ? Value(array()) : ({ Arr* t60392 = array(1); spread(t60392, ({ const Value t60393[] = {({ const Value t60396 = ({ const Value t60394 = listed({Value((num(get(K_31638, NM(148), SITE(37601))) - 60.0)), get(K_31638, NM(78), SITE(37602)), add(get(K_31638, NM(149), SITE(37603)), Value(60.0))}); ({ const Value t60395[] = {Value(function(w3658, "", 1, {K_31638}, 2))}; invoke(t60394, NM(16), SITE(37604), t60395, uint32_t(1)); }); }); ({ const Value t60397[] = {Value(function(w3659, "", 1, {}, 2))}; invoke(t60396, NM(53), SITE(37605), t60397, uint32_t(1)); }); })}; construct(global(NM(483), SITE(37606)), t60393, uint32_t(1)); })); Value{t60392}; }));
for (Walk t60398(run9_31658); t60398.next();) { Value t_31677 = t60398.now();
for (Walk t60399(listed({Value(0.0), Value(1.0)})); t60399.next();) { Value k_31678 = t60399.now();
{
Value A3_31679 = get(t_31677, NM(126), SITE(37607)); Value T5_31680 = f68(A3_31679, get(t_31677, NM(127), SITE(37608)), k_31678, time_31648);
if (!truthy(T5_31680)) {
continue;
}
const Value t60400 = T5_31680; needObject(t60400); Value dir_31681 = get(t60400, NM(145), SITE(37609)); Value X_31682 = get(t60400, NM(7), SITE(37610)); Value q2_31683 = get(t60400, NM(194), SITE(37611));
{ double e_31684 = 0.0;
for (; ({ double t60402 = e_31684; less(Value(t60402), get(G.METRO_403, NM(193), SITE(37612)), 0); }); (e_31684 = (e_31684 + 1.0))) {
{
Value Xc_31685 = add(X_31682, Value(({ double t60403 = (e_31684 + 0.5); (t60403 * num(get(G.METRO_403, NM(192), SITE(37613)))); }))); Value x_31686 = ({ const Value t60404[] = {Xc_31685, Value(((z_31649 + 1.0) + (num(k_31678) * 4.0)))}; call(PX_31644, undefined, t60404, uint32_t(2)); }); double mm_31687 = (num(f3_31646) / num(add(Value(((z_31649 + 1.0) + (num(k_31678) * 4.0))), dz_31647)));
if ((((less(x_31686, Value((num(get(get(K_31638, NM(113), SITE(37614)), NM(7), SITE(37615))) - (12.0 * mm_31687))), 0) || less(x_31686, add(get(K_31638, NM(327), SITE(37616)), Value((12.0 * mm_31687))), 1)) || less(Xc_31685, A3_31679, 0)) || less(Xc_31685, get(t_31677, NM(127), SITE(37617)), 1))) {
continue;
}
(void)({ Value t60410 = ({ const Value t60405[] = {add(add(({ const Value t60406 = world_31643; ({ const Value t60407[] = {Xc_31685}; invoke(t60406, NM(42), SITE(37618), t60407, uint32_t(1)); }); }), H6_31652), Value(0.5)), Value(((z_31649 + 1.0) + (num(k_31678) * 4.0)))}; call(PY_31645, undefined, t60405, uint32_t(2)); }); double t60411 = ((less(dir_31681, Value(0.0), 1) ? ({ double t60409 = e_31684; (t60409 == (num(get(G.METRO_403, NM(193), SITE(37620))) - 1.0)); }) : (e_31684 == 0.0)) ? 1.0 : ((less(dir_31681, Value(0.0), 1) ? (e_31684 == 0.0) : ({ double t60408 = e_31684; (t60408 == (num(get(G.METRO_403, NM(193), SITE(37619))) - 1.0)); })) ? (-1.0) : 0.0)); f3660(K_31638, x_31686, t60410, mm_31687, q2_31683, dir_31681, t60411, e_31684, undefined); });
}
} }
}
}
}
(void)({ const Value t60412 = c2_31640; invoke(t60412, NM(180), SITE(37621), nullptr, uint32_t(0)); });
bool p_31659 = false;
Value l_31660 = Value(array());
{ double X_31688 = (num(get(K_31638, NM(148), SITE(37622))) - 20.0);
for (; ({ double t60414 = X_31688; less(Value(t60414), add(get(K_31638, NM(149), SITE(37623)), Value(20.0)), 2); }); (void)(X_31688 = (X_31688 + 6.0))) {
(void)({ const Value t60415 = l_31660; ({ const Value t60416[] = {Value(X_31688)}; invoke(t60415, NM(2), SITE(37624), t60416, uint32_t(1)); }); });
} }
for (Walk t60417(listed({Value(1.2), Value(0.0)})); t60417.next();) { Value h4_31689 = t60417.now();
{
(void)(p_31659 = false);
(void)({ const Value t60418 = c2_31640; invoke(t60418, NM(180), SITE(37625), nullptr, uint32_t(0)); });
for (Walk t60419(l_31660); t60419.next();) { Value X_31690 = t60419.now();
{
if (!f3655(X_31690, K_31638)) {
{
(void)(p_31659 = false);
continue;
}
}
(void)({ const Value t60420 = c2_31640; const Value t60421 = element(t60420, (p_31659 ? TX(116) : TX(117))); ({ const Value t60422[] = {({ const Value t60423[] = {X_31690, Value(z_31649)}; call(PX_31644, undefined, t60423, uint32_t(2)); }), ({ const Value t60424[] = {add(add(({ const Value t60425 = world_31643; ({ const Value t60426[] = {X_31690}; invoke(t60425, NM(42), SITE(37626), t60426, uint32_t(1)); }); }), H6_31652), h4_31689), Value(z_31649)}; call(PY_31645, undefined, t60424, uint32_t(2)); })}; call(t60421, t60420, t60422, uint32_t(2)); }); });
(void)(p_31659 = true);
}
}
(void)({ const Value t60430 = ({ const Value t60428 = ({ const Value t60427[] = {K_31638}; call(G.near6_2510, undefined, t60427, uint32_t(1)); }); ({ const Value t60429[] = {(truthy(h4_31689) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t60428, undefined, t60429, uint32_t(1)); }); }); set(c2_31640, NM(179), t60430, SITE(37627)); t60430; });
(void)({ const double t60431 = (truthy(h4_31689) ? 1.4 : Jmax(2.0, (0.9 * m3_31650))); set(c2_31640, NM(183), Value(t60431), SITE(37628)); t60431; });
(void)({ const Value t60432 = c2_31640; invoke(t60432, NM(184), SITE(37629), nullptr, uint32_t(0)); });
}
}
{ double X_31691 = (std::ceil(((num(get(K_31638, NM(148), SITE(37630))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t60434 = X_31691; less(Value(t60434), add(get(K_31638, NM(149), SITE(37631)), Value(20.0)), 0); }); (void)(X_31691 = (X_31691 + 2.2))) {
if (f3655(Value(X_31691), K_31638)) {
{
(void)({ const Value t60435 = c2_31640; ({ const Value t60436[] = {({ const Value t60437[] = {Value(X_31691), Value(z_31649)}; call(PX_31644, undefined, t60437, uint32_t(2)); }), ({ const Value t60438[] = {add(({ const Value t60439 = world_31643; ({ const Value t60440[] = {Value(X_31691)}; invoke(t60439, NM(42), SITE(37632), t60440, uint32_t(1)); }); }), H6_31652), Value(z_31649)}; call(PY_31645, undefined, t60438, uint32_t(2)); })}; invoke(t60435, NM(187), SITE(37633), t60436, uint32_t(2)); }); });
(void)({ const Value t60441 = c2_31640; ({ const Value t60442[] = {({ const Value t60443[] = {Value(X_31691), Value(z_31649)}; call(PX_31644, undefined, t60443, uint32_t(2)); }), ({ const Value t60444[] = {add(add(({ const Value t60445 = world_31643; ({ const Value t60446[] = {Value(X_31691)}; invoke(t60445, NM(42), SITE(37634), t60446, uint32_t(1)); }); }), H6_31652), Value(1.2)), Value(z_31649)}; call(PY_31645, undefined, t60444, uint32_t(2)); })}; invoke(t60441, NM(186), SITE(37635), t60442, uint32_t(2)); }); });
}
}
} }
(void)({ const double t60447 = 0.8; set(c2_31640, NM(183), Value(t60447), SITE(37636)); t60447; });
(void)({ const Value t60451 = ({ const Value t60449 = ({ const Value t60448[] = {K_31638}; call(G.near6_2510, undefined, t60448, uint32_t(1)); }); ({ const Value t60450[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t60449, undefined, t60450, uint32_t(1)); }); }); set(c2_31640, NM(179), t60451, SITE(37637)); t60451; });
(void)({ const Value t60452 = c2_31640; invoke(t60452, NM(184), SITE(37638), nullptr, uint32_t(0)); });
if (truthy(ahead3_31639)) {
return undefined;
}
{ double X_31692 = (std::ceil(((num(get(K_31638, NM(148), SITE(37639))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t60454 = X_31692; less(Value(t60454), add(get(K_31638, NM(149), SITE(37640)), Value(30.0)), 0); }); (void)(X_31692 = (X_31692 + 36.0))) {
if (f3655(Value(X_31692), K_31638)) {
{
Value P15_31693 = ({ const Value t60455[] = {K_31638, ({ const Value t60456[] = {Value(X_31692), Value(z_31649)}; call(PX_31644, undefined, t60456, uint32_t(2)); }), ({ const Value t60457[] = {add(({ const Value t60458 = world_31643; ({ const Value t60459[] = {Value(X_31692)}; invoke(t60458, NM(42), SITE(37641), t60459, uint32_t(1)); }); }), H6_31652), Value(z_31649)}; call(PY_31645, undefined, t60457, uint32_t(2)); }), Value(m3_31650), ink2_31657}; call(G.pen6_3233, undefined, t60455, uint32_t(5)); });
(void)({ const Value t60460 = P15_31693; ({ const Value t60461[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t60463 = ({ const Value t60462[] = {K_31638}; call(G.near6_2510, undefined, t60462, uint32_t(1)); }); ({ const Value t60464[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t60463, undefined, t60464, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_31650)))}; invoke(t60460, NM(276), SITE(37642), t60461, uint32_t(3)); }); });
if (f3655(Value((X_31692 + 36.0)), K_31638)) {
(void)({ const Value t60465 = P15_31693; ({ const Value t60466[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t60467[] = {get(K_31638, NM(49), SITE(37643)), Value(0.5)}; call(css12_31642, undefined, t60467, uint32_t(2)); }), Value(0.7)}; invoke(t60465, NM(276), SITE(37644), t60466, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// free4 99613
Value f3668(double p_31783, Value q2_31784, Value K_31764) { Globals& G = *now_; 
return ({ const Value t60734 = ({ const Value t60731 = ({ const Value t60724 = listed({TX(1990), TX(647), TX(2279), TX(2280), TX(2281), TX(1985)}); ({ const Value t60725[] = {({ Value t60727; t60727 = ({ const Value t60729 = ({ const Value t60728[] = {K_31764, Value(p_31783)}; call(G.lookAt2_3299, undefined, t60728, uint32_t(2)); }); if (t60729.none()) goto L60726; get(t60729, NM(122), SITE(37781)); }); L60726: t60727; })}; invoke(t60724, NM(306), SITE(37782), t60725, uint32_t(1)); }); }); !truthy(t60731) ? t60731 : ({ const Value t60730[] = {K_31764, q2_31784}; call(G.lookAt2_3299, undefined, t60730, uint32_t(2)); }); }); !truthy(t60734) ? t60734 : Value(!truthy(({ const Value t60732 = get(K_31764, NM(218), SITE(37783)); ({ const Value t60733[] = {Value(function(w3669, "", 1, {Value(p_31783), q2_31784}, 2))}; invoke(t60732, NM(56), SITE(37784), t60733, uint32_t(1)); }); }))); });
}
// function 105162
Value w3854(const Call& c) { (void)c;   const Value r_33282 = c.fn->held_()[0]; Box* m3_33344 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_33263 = c.fn->held_()[2]; Box* i_33281 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_33277 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_33279 = c.fn->held_()[5];  Value e_33346 = c[0]; 
return f3852(add(e_33346, Value((40.0 * num(m3_33344->v)))), sd_33263, i_33281, j_33277, side7_33279);
}
// things16 105205
Value f3863(Value sc_33407, Value S03_33408, Value S110_33409) { 
double a2_33410 = (num(S03_33408) - 8.0); Value b_33411 = add(S110_33409, Value(8.0)); Value ch2_33412 = ({ const Value t64397 = get(sc_33407, NM(4), SITE(39641)); ({ const Value t64398[] = {add(S03_33408, Value(50.0))}; invoke(t64397, NM(118), SITE(39642), t64398, uint32_t(1)); }); }); Value m3_33413 = ({ Value t64399 = get(ch2_33412, NM(129), SITE(39643)); add(t64399, get(ch2_33412, NM(76), SITE(39644))); }); Value z_33414 = listed({Value(36.0), Value(47.5)});
return ({ const Value t64409 = ({ Arr* t64400 = array(2); spread(t64400, ({ const Value t64403 = ({ const Value t64401 = get(sc_33407, NM(152), SITE(39645)); ({ const Value t64402[] = {Value(a2_33410), b_33411}; invoke(t64401, NM(1713), SITE(39646), t64402, uint32_t(2)); }); }); ({ const Value t64404[] = {Value(function(w3864, "", 1, {z_33414}, 2))}; invoke(t64403, NM(16), SITE(39647), t64404, uint32_t(1)); }); })); spread(t64400, ({ const Value t64407 = ({ const Value t64405 = get(sc_33407, NM(152), SITE(39648)); ({ const Value t64406[] = {Value((num(m3_33413) - num(b_33411))), Value((num(m3_33413) - a2_33410))}; invoke(t64405, NM(1713), SITE(39649), t64406, uint32_t(2)); }); }); ({ const Value t64408[] = {Value(function(w3865, "", 1, {m3_33413, z_33414}, 2))}; invoke(t64407, NM(16), SITE(39650), t64408, uint32_t(1)); }); })); Value{t64400}; }); ({ const Value t64410[] = {Value(function(w3866, "", 1, {}, 2))}; invoke(t64409, NM(53), SITE(39651), t64410, uint32_t(1)); }); });
}
// function 105676
Value w3946(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0]; const Value tiled2_33991 = c.fn->held_()[1]; const double j_33976 = num(c.fn->held_()[2]); const Value c2_33989 = c.fn->held_()[3];  Value e_33994 = c[0]; 
return ({ const Value t65448[] = {({ const Value t65449 = sc_33970; ({ const Value t65450[] = {f3945(e_33994, tiled2_33991, j_33976, c2_33989), Value(0.6)}; invoke(t65449, NM(310), SITE(40433), t65450, uint32_t(2)); }); }), get(get(e_33994, NM(1130), SITE(40434)), NM(659), SITE(40435))}; call(G.dim3_3536, undefined, t65448, uint32_t(2)); });
}
// function 105735
Value w3965(const Call& c) { (void)c;   Box* I2_34009 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near13_34011 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_33970 = c.fn->held_()[2];  Value e_34037 = c[0]; 
return f3959(e_34037, (({ Value t65502 = get(get(e_34037, NM(1130), SITE(40507)), NM(202), SITE(40508)); equal(t65502, I2_34009->v); }) ? get(e_34037, NM(1130), SITE(40506)) : near13_34011->v), sc_33970);
}
// at15 106340
Value f4031(Value u_34421, Value y_34422, Value road6_34411, Value i_34395, Value x_34412, Value z_34415, Value o_34413, Value h4_34414, Value sc_34394, Value out10_34396) { 
return (truthy(road6_34411) ? ({ double t66060 = ({ Value t66059 = add(get(get(i_34395, NM(141), SITE(40963)), NM(78), SITE(40964)), x_34412); (num(t66059) - (num(u_34421) * num(z_34415))); }); f4029(Value(t66060), o_34413, add(h4_34414, Value((num(y_34422) * num(z_34415)))), sc_34394, out10_34396); }) : ({ Value t66061 = add(get(get(i_34395, NM(141), SITE(40965)), NM(78), SITE(40966)), x_34412); Value t66062 = add(o_34413, Value((num(u_34421) * num(z_34415)))); f4029(t66061, t66062, add(h4_34414, Value((num(y_34422) * num(z_34415)))), sc_34394, out10_34396); }));
}
// function 106572
Value w4045(const Call& c) { (void)c;   const Value ro_34530 = c.fn->held_()[0];  Value p2_34553 = c[0]; 
return add(f4042(p2_34553), Value(0.4));
}
// fan2 107536
Value f4111(Value c2_35125, double n3_35126, double frame5_35127_p, Value tone3_35128, Value set8_35129) { Globals& G = *now_; Box* frame5_35127 = box(Value(frame5_35127_p)); if (missing(tone3_35128)) tone3_35128 = Value(function(w4112, "tone3", 1, {}, 2)); if (missing(set8_35129)) set8_35129 = null; 
Value q2_35131 = (truthy(({ const Value t67184 = set8_35129; !truthy(t67184) ? t67184 : element(G.MIX2_3661, set8_35129); })) ? ({ const Value t67183[] = {set8_35129, Value(n3_35126)}; call(G.of2_3663, undefined, t67183, uint32_t(2)); }) : null); Value HAS__35132 = (truthy(q2_35131) ? get(q2_35131, NM(58), SITE(41493)) : element(G.HAS2_3657, n3_35126));
if ((equal(frame5_35127->v, Value(3.0)) && (equal(HAS__35132, TX(329)) || equal(HAS__35132, TX(248))))) {
(void)(frame5_35127->v = Value(1.0));
}
Value worn0_35133 = (truthy(q2_35131) ? get(q2_35131, NM(493), SITE(41494)) : TX(2453)); Value does_35134 = (truthy(q2_35131) ? get(q2_35131, NM(1744), SITE(41495)) : ({ const Value t67185 = element(G.HOME4_3666, n3_35126); truthy(t67185) ? t67185 : TX(1291); }));
Value skins_35138 = (truthy(q2_35131) ? get(q2_35131, NM(131), SITE(41496)) : G.SKIN6_3653); Value skin3_35139 = (truthy(q2_35131) ? element(skins_35138, ({ double t67186 = double(i32((num(f4116(1.0, n3_35126)) * 97.0)) | i32(0.0)); Jmod(t67186, num(lengthOf(skins_35138, SITE(41497)))); })) : ({ Value t67187 = G.SKIN6_3653; element(t67187, double(i32((num(f4116(1.0, n3_35126)) * 5.0)) | i32(0.0))); })); bool dark5_35140 = less(element(skin3_35139, 0.0), Value(190.0), 0); Value hair_35141 = (truthy(({ Value t67193; t67193 = ({ const Value t67194 = q2_35131; if (t67194.none()) goto L67192; get(t67194, NM(87), SITE(41500)); }); L67192: t67193; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t67191 = G.HAIR4_3654; element(t67191, (truthy(q2_35131) ? ((dark5_35140 || ({ Value t67189 = get(q2_35131, NM(131), SITE(41498)); equal(t67189, get(G.FROM_3660, NM(1330), SITE(41499))); })) ? Value((less(f4116(2.0, n3_35126), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t67188 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t67188, double(i32((num(f4116(2.0, n3_35126)) * 5.0)) | i32(0.0))); })) : (less(element(skin3_35139, 0.0), Value(160.0), 0) ? ({ Value t67190 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t67190, double(i32((num(f4116(2.0, n3_35126)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f4116(2.0, n3_35126)) * 6.0)) | i32(0.0)))))); })); Value top3_35142 = (truthy(q2_35131) ? get(q2_35131, NM(126), SITE(41501)) : element(G.TOP6_3656, n3_35126)); Value legs_35143 = (equal(worn0_35133, TX(2454)) ? skin3_35139 : (truthy(q2_35131) ? get(q2_35131, NM(127), SITE(41502)) : ({ Value t67195 = G.LEGS6_3655; element(t67195, double(i32((num(f4116(3.0, n3_35126)) * 4.0)) | i32(0.0))); }))); bool up6_35144 = (less(frame5_35127->v, Value(0.0), 1) && !equal(does_35134, TX(2455))); Value has10_35145 = HAS__35132; double big3_35146 = (truthy(({ Value t67198; t67198 = ({ const Value t67199 = q2_35131; if (t67199.none()) goto L67197; get(t67199, NM(86), SITE(41503)); }); L67197: t67198; })) ? 0.74 : ({ double t67196 = (0.94 + (0.1 * num(f4116(4.0, n3_35126)))); (t67196 * (equal(has10_35145, TX(2456)) ? 0.9 : 1.0)); })); Value L3_35147 = Value(array()); bool fem_35148 = (truthy(q2_35131) ? (!!truthy(({ Value t67200 = G.FEM_3665; element(t67200, get(q2_35131, NM(493), SITE(41504))); })) || ((!truthy(get(q2_35131, NM(87), SITE(41505))) && !truthy(get(q2_35131, NM(667), SITE(41506)))) && less(f4116(5.0, n3_35126), Value(0.3), 0))) : less(f4116(5.0, n3_35126), Value(0.42), 0)); double d_35149 = (equal(frame5_35127->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_35150 = (truthy(q2_35131) ? get(q2_35131, NM(493), SITE(41507)) : TX(2453));
double hip_35154 = (up6_35144 ? 0.86 : 0.46); double sh3_35155 = (hip_35154 + 0.54); double head6_35156 = (sh3_35155 + 0.23); double lean5_35157 = (up6_35144 ? ((0.05 * d_35149) * (less(frame5_35127->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_35159 = (equal(worn4_35150, TX(2457)) ? skin3_35139 : top3_35142);
Value hand7_35160 = Value(array());
if ((equal(has10_35145, TX(329)) && up6_35144)) {
{
double x02_35191 = ((0.27 * d_35149) + lean5_35157); double y02_35192 = (head6_35156 + 0.1); double y12_35193 = (head6_35156 + 0.5); Value q0_35194 = (truthy(q2_35131) ? get(q2_35131, NM(132), SITE(41508)) : element(G.CLOTH5_3658, n3_35126));
(void)({ Value t67201 = listed({listed({Value((x02_35191 * 0.8)), Value((y02_35192 - 0.1))}), listed({Value(x02_35191), Value(y12_35193)})}); f4117(t67201, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L3_35147); });

if (equal(q0_35194, TX(2458))) {
{ double i_35198 = 0.0;
for (; (i_35198 < 4.0); (i_35198 = (i_35198 + 1.0))) {
{ double j_35199 = 0.0;
for (; (j_35199 < 3.0); (j_35199 = (j_35199 + 1.0))) {
(void)({ Value t67209 = listed({({ double t67204 = (i_35198 / 4.0); f4122(t67204, (j_35199 / 3.0), x02_35191, d_35149, y12_35193, frame5_35127); }), ({ double t67205 = ((i_35198 + 1.0) / 4.0); f4122(t67205, (j_35199 / 3.0), x02_35191, d_35149, y12_35193, frame5_35127); }), ({ double t67206 = ((i_35198 + 1.0) / 4.0); f4122(t67206, ((j_35199 + 1.0) / 3.0), x02_35191, d_35149, y12_35193, frame5_35127); }), ({ double t67207 = (i_35198 / 4.0); f4122(t67207, ((j_35199 + 1.0) / 3.0), x02_35191, d_35149, y12_35193, frame5_35127); })}); f4119(t67209, (truthy(Jmod(({ double t67208 = i_35198; (t67208 + j_35199); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L3_35147); });
} }
} }
} else {
(void)f4119(listed({f4122(0.0, 0.0, x02_35191, d_35149, y12_35193, frame5_35127), f4122(0.33, 0.0, x02_35191, d_35149, y12_35193, frame5_35127), f4122(0.66, 0.0, x02_35191, d_35149, y12_35193, frame5_35127), f4122(1.0, 0.0, x02_35191, d_35149, y12_35193, frame5_35127), f4122(1.0, 1.0, x02_35191, d_35149, y12_35193, frame5_35127), f4122(0.66, 1.0, x02_35191, d_35149, y12_35193, frame5_35127), f4122(0.33, 1.0, x02_35191, d_35149, y12_35193, frame5_35127), f4122(0.0, 1.0, x02_35191, d_35149, y12_35193, frame5_35127)}), q0_35194, L3_35147);
}
}
}
if (equal(has10_35145, TX(2459))) {
{
double x02_35200 = 0.12; double y02_35201 = (head6_35156 + 0.2); double r_35202 = 0.42; Value col_35203 = get(q2_35131, NM(127), SITE(41509));
(void)({ Value t67210 = listed({listed({Value(0.24), Value((hip_35154 + 0.32))}), listed({Value((x02_35200 + 0.03)), Value((y02_35201 + 0.24))})}); f4117(t67210, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L3_35147); });
{ double i_35204 = 0.0;
for (; (i_35204 < 6.0); (i_35204 = (i_35204 + 1.0))) {
{
double a2_35205 = (i_35204 / 6.0); double b_35206 = ((i_35204 + 1.0) / 6.0);
(void)({ Value t67212 = listed({f4123(a2_35205, (0.12 - (0.1 * double(i32(i_35204) & i32(1.0)))), x02_35200, r_35202, y02_35201), f4123(b_35206, (0.12 - (0.1 * double(i32(i_35204) & i32(1.0)))), x02_35200, r_35202, y02_35201), f4123(b_35206, 1.0, x02_35200, r_35202, y02_35201), f4123(a2_35205, 1.0, x02_35200, r_35202, y02_35201)}); f4119(t67212, (truthy(double(i32(i_35204) & i32(1.0))) ? col_35203 : f4114(col_35203, 0.84)), L3_35147); });
}
} }
}
}
if (up6_35144) {
{
for (Walk t67213(listed({Value((-1.0)), Value(1.0)})); t67213.next();) { Value s2_35210 = t67213.now();
{
(void)f4117(listed({listed({Value((num(s2_35210) * 0.09)), Value(hip_35154)}), listed({Value((num(s2_35210) * 0.1)), Value(((equal(worn4_35150, TX(2460)) || equal(worn4_35150, TX(2461))) ? 0.42 : 0.04))})}), 0.15, legs_35143, L3_35147);
if ((equal(worn4_35150, TX(2460)) || equal(worn4_35150, TX(2461)))) {
(void)f4117(listed({listed({Value((num(s2_35210) * 0.1)), Value(0.4)}), listed({Value((num(s2_35210) * 0.1)), Value(0.06)})}), 0.09, skin3_35139, L3_35147);
}
(void)({ Value t67215 = listed({listed({Value((num(s2_35210) * 0.11)), Value(0.03)}), listed({Value((num(s2_35210) * 0.14)), Value(0.03)})}); f4117(t67215, 0.09, (truthy(({ const Value t67214 = q2_35131; !truthy(t67214) ? t67214 : Value(dark5_35140); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L3_35147); });
}
}
}
} else {
for (Walk t67216(listed({Value((-1.0)), Value(1.0)})); t67216.next();) { Value s2_35211 = t67216.now();
(void)f4117(listed({listed({Value((num(s2_35211) * 0.1)), Value((hip_35154 - 0.02))}), listed({Value((num(s2_35211) * 0.12)), Value(0.04)})}), 0.16, legs_35143, L3_35147);
}
}
if (equal(worn4_35150, TX(2460))) {
(void)f4119(listed({listed({Value((-0.2)), Value((hip_35154 + 0.02))}), listed({Value(0.2), Value((hip_35154 + 0.02))}), listed({Value(0.22), Value((up6_35144 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_35144 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_35144 ? 0.46 : 0.14))})}), legs_35143, L3_35147);
}
if (truthy(element(G.LONG6_3664, worn4_35150))) {
{
Value k_35212 = (equal(worn4_35150, TX(2462)) ? top3_35142 : (equal(worn4_35150, TX(2454)) ? top3_35142 : legs_35143)); double w0_35213 = (equal(worn4_35150, TX(2454)) ? 0.3 : 0.24); double y02_35214 = ((equal(worn4_35150, TX(2454)) && up6_35144) ? 0.4 : 0.05);
(void)f4119(listed({listed({Value((-0.18)), Value((hip_35154 + 0.06))}), listed({Value(0.18), Value((hip_35154 + 0.06))}), listed({Value(w0_35213), Value(y02_35214)}), listed({Value((-w0_35213)), Value(y02_35214)})}), k_35212, L3_35147);
if (!equal(worn4_35150, TX(2454))) {
{
(void)({ Value t67217 = listed({listed({Value(((-w0_35213) + 0.005)), Value((y02_35214 + 0.09))}), listed({Value((w0_35213 - 0.005)), Value((y02_35214 + 0.09))}), listed({Value(w0_35213), Value(y02_35214)}), listed({Value((-w0_35213)), Value(y02_35214)})}); f4119(t67217, f4114((equal(worn4_35150, TX(2463)) ? get(q2_35131, NM(126), SITE(41510)) : get(q2_35131, NM(127), SITE(41511))), 0.95), L3_35147); });
if ((equal(worn4_35150, TX(2463)) || equal(worn4_35150, TX(2464)))) {
{
for (Walk t67218(listed({Value(0.36), Value(0.62)})); t67218.next();) { Value y_35215 = t67218.now();
if (less(y_35215, Value(hip_35154), 0)) {
(void)({ Value t67219 = listed({listed({Value(((-0.19) - (0.04 * (hip_35154 - num(y_35215))))), Value(((num(y_35215) * hip_35154) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_35154 - num(y_35215))))), Value(((num(y_35215) * hip_35154) / 0.86))})}); f4117(t67219, 0.025, (equal(worn4_35150, TX(2463)) ? get(G.HUE3_3659, NM(1745), SITE(41512)) : get(q2_35131, NM(126), SITE(41513))), L3_35147); });
}
}
}
}
}
} else {
(void)({ Value t67220 = listed({listed({Value((-0.17)), Value((hip_35154 + 0.1))}), listed({Value(0.17), Value((hip_35154 + 0.1))})}); f4117(t67220, 0.05, get(q2_35131, NM(127), SITE(41514)), L3_35147); });
}
if ((y02_35214 > 0.2)) {
for (Walk t67221(listed({Value((-1.0)), Value(1.0)})); t67221.next();) { Value s2_35216 = t67221.now();
(void)f4117(listed({listed({Value((num(s2_35216) * 0.1)), Value(y02_35214)}), listed({Value((num(s2_35216) * 0.11)), Value(0.06)})}), 0.08, skin3_35139, L3_35147);
}
}
}
}
Value blouse_35162 = (equal(worn4_35150, TX(2462)) ? get(q2_35131, NM(127), SITE(41515)) : (equal(worn4_35150, TX(2463)) ? get(q2_35131, NM(126), SITE(41516)) : top3_35142));
(void)f4119(listed({listed({Value((-0.17)), Value((hip_35154 - 0.05))}), listed({Value(0.17), Value((hip_35154 - 0.05))}), listed({Value((0.22 + f4120(sh3_35155, lean5_35157, hip_35154))), Value(sh3_35155)}), listed({Value((0.1 + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 + 0.06))}), listed({Value(((-0.1) + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 + 0.06))}), listed({Value(((-0.22) + f4120(sh3_35155, lean5_35157, hip_35154))), Value(sh3_35155)})}), blouse_35162, L3_35147);
if ((equal(worn4_35150, TX(2465)) || equal(worn4_35150, TX(2466)))) {
{
double y_35217 = (up6_35144 ? (hip_35154 - 0.36) : 0.16);
(void)f4119(listed({listed({Value((-0.17)), Value((hip_35154 + 0.04))}), listed({Value(0.17), Value((hip_35154 + 0.04))}), listed({Value(0.22), Value(y_35217)}), listed({Value((-0.22)), Value(y_35217)})}), top3_35142, L3_35147);
(void)({ Value t67222 = listed({listed({Value(0.0), Value((sh3_35155 + 0.02))}), listed({Value(0.0), Value((sh3_35155 - 0.2))})}); f4117(t67222, 0.022, f4114(top3_35142, 0.7), L3_35147); });
}
}
if (equal(worn4_35150, TX(2467))) {
{
(void)({ Value t67223 = listed({listed({Value(0.0), Value((sh3_35155 + 0.02))}), listed({Value(0.0), Value((hip_35154 - 0.02))})}); f4117(t67223, 0.024, f4114(top3_35142, 0.55), L3_35147); });
(void)({ Value t67224 = listed({listed({Value((-0.17)), Value((hip_35154 + 0.02))}), listed({Value(0.17), Value((hip_35154 + 0.02))})}); f4117(t67224, 0.05, f4114(top3_35142, 0.8), L3_35147); });
}
}
if (equal(worn4_35150, TX(2468))) {
{
(void)({ Value t67225 = listed({listed({Value((-0.15)), Value((sh3_35155 - 0.02))}), listed({Value(0.15), Value((sh3_35155 - 0.02))}), listed({Value(0.17), Value((sh3_35155 + 0.1))}), listed({Value((-0.17)), Value((sh3_35155 + 0.1))})}); f4119(t67225, f4114(top3_35142, 0.8), L3_35147); });
(void)({ Value t67226 = listed({listed({Value((-0.1)), Value((hip_35154 + 0.14))}), listed({Value(0.1), Value((hip_35154 + 0.14))})}); f4117(t67226, 0.1, f4114(top3_35142, 0.86), L3_35147); });
}
}
if (equal(worn4_35150, TX(2461))) {
{
(void)({ Value t67227 = listed({listed({Value(0.0), Value(sh3_35155)}), listed({Value(0.0), Value((hip_35154 + 0.22))})}); f4117(t67227, 0.05, get(q2_35131, NM(127), SITE(41517)), L3_35147); });
}
}
if (truthy(({ const Value t67229 = ({ const bool t67228 = equal(worn4_35150, TX(2453)); !t67228 ? Value(t67228) : q2_35131; }); !truthy(t67229) ? t67229 : Value(less(f4116(8.0, n3_35126), Value(0.5), 0)); }))) {
(void)({ Value t67230 = listed({listed({Value(0.0), Value((sh3_35155 + 0.02))}), listed({Value(0.0), Value(hip_35154)})}); f4117(t67230, 0.018, f4114(top3_35142, 0.72), L3_35147); });
}
if (equal(worn4_35150, TX(2462))) {
{
(void)f4119(listed({listed({Value(0.18), Value(hip_35154)}), listed({Value(0.05), Value((hip_35154 - 0.02))}), listed({Value(((-0.21) + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 - 0.04))}), listed({Value(((-0.17) + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 + 0.05))}), listed({Value(((-0.05) + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 + 0.05))})}), top3_35142, L3_35147);
(void)({ Value t67231 = listed({listed({Value(0.12), Value(hip_35154)}), listed({Value(((-0.12) + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 + 0.02))})}); f4117(t67231, 0.025, get(q2_35131, NM(127), SITE(41518)), L3_35147); });
}
}
if (equal(worn4_35150, TX(2466))) {
{
(void)({ Value t67232 = listed({listed({Value((-0.13)), Value((sh3_35155 - 0.3))}), listed({Value((-0.12)), Value(sh3_35155)}), listed({Value(0.0), Value((sh3_35155 - 0.08))}), listed({Value(0.12), Value(sh3_35155)}), listed({Value(0.13), Value((sh3_35155 - 0.3))})}); f4117(t67232, 0.055, get(q2_35131, NM(127), SITE(41519)), L3_35147); });
}
}
if (equal(has10_35145, TX(2459))) {
{
(void)f4121(1.0, 0.29, (sh3_35155 - 0.22), 0.22, (hip_35154 + 0.36), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121((-1.0), (-0.27), (sh3_35155 - 0.3), (-0.1), (hip_35154 + 0.04), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
} else {
if (equal(has10_35145, TX(2456))) {
{
(void)f4121((-1.0), (-0.27), (sh3_35155 - 0.1), (-0.12), (sh3_35155 + 0.02), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121(1.0, 0.27, (sh3_35155 - 0.1), 0.12, (sh3_35155 + 0.02), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
} else {
if (!up6_35144) {
{
if (equal(has10_35145, TX(2469))) {
{
(void)f4121((-1.0), (-0.24), (sh3_35155 - 0.28), (-0.06), (sh3_35155 - 0.02), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121(1.0, 0.24, (sh3_35155 - 0.28), 0.06, (sh3_35155 - 0.02), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
} else {
if ((equal(has10_35145, TX(290)) || equal(has10_35145, TX(1837)))) {
{
(void)f4121((-1.0), (-0.27), (sh3_35155 - 0.3), (-0.1), (hip_35154 + 0.04), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121(1.0, 0.27, (sh3_35155 - 0.26), 0.11, (sh3_35155 - 0.1), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
const Value t67233 = listOf(element(hand7_35160, 1.0)); Value x_35218 = element(t67233, 0.0); Value y_35219 = element(t67233, 1.0);
if (equal(has10_35145, TX(290))) {
(void)({ Value t67234 = listed({listed({Value((num(x_35218) - 0.045)), add(y_35219, Value(0.03))}), listed({add(x_35218, Value(0.045)), add(y_35219, Value(0.03))}), listed({add(x_35218, Value(0.05)), add(y_35219, Value(0.13))}), listed({Value((num(x_35218) - 0.05)), add(y_35219, Value(0.13))})}); f4119(t67234, listed({Value(176.0), Value(112.0), Value(62.0)}), L3_35147); });
} else {
(void)({ Value t67235 = listed({listed({Value((num(x_35218) - 0.02)), y_35219}), listed({add(x_35218, Value(0.02)), y_35219}), listed({add(x_35218, Value(0.16)), add(y_35219, Value(0.16))}), listed({x_35218, add(y_35219, Value(0.22))}), listed({Value((num(x_35218) - 0.16)), add(y_35219, Value(0.16))})}); f4119(t67235, get(q2_35131, NM(127), SITE(41520)), L3_35147); });
}
}
} else {
if (truthy(({ const bool t67236 = less(f4116(9.0, n3_35126), Value(0.3), 0); !t67236 ? Value(t67236) : q2_35131; }))) {
{
(void)f4117(listed({listed({Value((-0.19)), Value((sh3_35155 - 0.06))}), listed({Value((-0.25)), Value((sh3_35155 - 0.28))}), listed({Value(0.1), Value((sh3_35155 - 0.24))})}), 0.1, sleeve2_35159, L3_35147);
(void)({ Value t67237 = listed({listed({Value(0.19), Value((sh3_35155 - 0.06))}), listed({Value(0.25), Value((sh3_35155 - 0.3))}), listed({Value((-0.08)), Value((sh3_35155 - 0.2))})}); f4117(t67237, 0.1, f4114(sleeve2_35159, 0.92), L3_35147); });
}
} else {
{
(void)f4121((-1.0), (-0.27), (sh3_35155 - 0.3), (-0.1), (hip_35154 + 0.04), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121(1.0, 0.27, (sh3_35155 - 0.3), 0.1, (hip_35154 + 0.04), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
}
}
}
}
} else {
if ((equal(does_35134, TX(2470)) && !((equal(has10_35145, TX(329)) || equal(has10_35145, TX(372))) || equal(has10_35145, TX(248))))) {
{
double o_35220 = (less(f4116(10.0, n3_35126), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f4121(o_35220, ((o_35220 * 0.3) + (0.04 * d_35149)), (sh3_35155 + 0.13), ((o_35220 * 0.25) + (0.1 * d_35149)), (head6_35156 + 0.24), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121((-o_35220), ((-o_35220) * 0.28), (sh3_35155 - 0.26), ((-o_35220) * 0.13), (equal(frame5_35127->v, Value(3.0)) ? (sh3_35155 - 0.06) : (hip_35154 + 0.08)), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
} else {
if ((equal(does_35134, TX(800)) && less(frame5_35127->v, Value(3.0), 0))) {
{
(void)f4121(1.0, 0.3, (sh3_35155 + 0.0), 0.47, ((sh3_35155 + 0.06) + (0.03 * d_35149)), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121((-1.0), (-0.28), (sh3_35155 - 0.26), (-0.14), (hip_35154 + 0.06), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
} else {
if ((equal(frame5_35127->v, Value(3.0)) || equal(does_35134, TX(1306)))) {
{
if (equal(has10_35145, TX(372))) {
{
(void)f4121((-1.0), (-0.32), (sh3_35155 + 0.12), (-0.3), (head6_35156 + 0.24), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121(1.0, 0.32, (sh3_35155 + 0.12), 0.3, (head6_35156 + 0.24), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
} else {
{
double w_35221 = (equal(frame5_35127->v, Value(1.0)) ? 0.13 : 0.05); double y_35222 = ((equal(does_35134, TX(1306)) && less(frame5_35127->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f4121((-1.0), (-0.3), (sh3_35155 - 0.14), (-w_35221), (sh3_35155 + y_35222), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121(1.0, 0.3, (sh3_35155 - 0.14), w_35221, (sh3_35155 + y_35222), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
}
}
} else {
if (equal(has10_35145, TX(372))) {
{
(void)f4121((-1.0), ((-0.3) + (0.05 * d_35149)), (sh3_35155 + 0.14), ((-0.3) + (0.09 * d_35149)), (head6_35156 + 0.2), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121(1.0, (0.3 + (0.05 * d_35149)), (sh3_35155 + 0.14), (0.3 + (0.09 * d_35149)), (head6_35156 + 0.2), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
} else {
if ((equal(has10_35145, TX(329)) || equal(has10_35145, TX(248)))) {
{
(void)f4121(d_35149, (0.3 * d_35149), (sh3_35155 + 0.12), ((0.23 * d_35149) + lean5_35157), (head6_35156 + 0.14), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121((-d_35149), ((-0.29) * d_35149), (sh3_35155 - 0.24), ((-0.22) * d_35149), (hip_35154 + 0.1), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
} else {
{
double k_35223 = (truthy(({ Value t67239; t67239 = ({ const Value t67240 = q2_35131; if (t67240.none()) goto L67238; get(t67240, NM(86), SITE(41521)); }); L67238: t67239; })) ? 0.8 : 1.0);
(void)f4121((-1.0), ((-0.31) + (0.05 * d_35149)), (sh3_35155 + (0.16 * k_35223)), ((-0.27) + (0.12 * d_35149)), (head6_35156 + (0.26 * k_35223)), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121(1.0, (0.31 + (0.05 * d_35149)), (sh3_35155 + (0.16 * k_35223)), (0.27 + (0.12 * d_35149)), (head6_35156 + (0.26 * k_35223)), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
}
}
}
}
}
}
}
}
if ((equal(has10_35145, TX(372)) && up6_35144)) {
{
const Value t67241 = listOf(hand7_35160); Value a2_35224 = element(t67241, 0.0); Value b_35225 = element(t67241, 1.0); Value q1_35226 = element(G.CLOTH5_3658, n3_35126);
{ double i_35227 = 0.0;
for (; (i_35227 < 6.0); (i_35227 = (i_35227 + 1.0))) {
{
double u_35228 = (i_35227 / 6.0); double v_35229 = ((i_35227 + 1.0) / 6.0);
(void)({ Value t67243 = listed({listed({f4125(u_35228, a2_35224, b_35225), Value((f4124(u_35228, a2_35224, b_35225) + 0.06))}), listed({f4125(v_35229, a2_35224, b_35225), Value((f4124(v_35229, a2_35224, b_35225) + 0.06))}), listed({f4125(v_35229, a2_35224, b_35225), Value((f4124(v_35229, a2_35224, b_35225) - 0.06))}), listed({f4125(u_35228, a2_35224, b_35225), Value((f4124(u_35228, a2_35224, b_35225) - 0.06))})}); f4119(t67243, (truthy(Jmod(i_35227, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_35226), L3_35147); });
}
} }
}
} else {
if (equal(has10_35145, TX(372))) {
(void)({ Value t67244 = listed({listed({Value((-0.09)), Value((sh3_35155 + 0.05))}), listed({Value(0.0), Value((sh3_35155 - 0.02))}), listed({Value(0.09), Value((sh3_35155 + 0.05))})}); f4117(t67244, 0.08, element(G.CLOTH5_3658, n3_35126), L3_35147); });
}
}
if (equal(has10_35145, TX(2456))) {
{
double y_35234 = (sh3_35155 + 0.1); Value t_35235 = element(listed({get(q2_35131, NM(127), SITE(41522)), get(G.HUE3_3659, NM(1746), SITE(41523)), get(G.HUE3_3659, NM(957), SITE(41524))}), Jmod(n3_35126, 3.0)); double w_35236 = (less(frame5_35127->v, Value(0.0), 1) ? 1.0 : 0.0); double H6_35237 = (head6_35156 + 0.29);
(void)f4119(listed({listed({Value((-0.12)), Value(y_35234)}), listed({Value(0.12), Value(y_35234)}), listed({Value(0.13), Value((H6_35237 - 0.1))}), listed({Value((-0.13)), Value((H6_35237 - 0.1))})}), t_35235, L3_35147);
for (Walk t67245(listed({Value((-1.0)), Value(1.0)})); t67245.next();) { Value e_35238 = t67245.now();
{
double hy2_35239 = (truthy(w_35236) ? ((H6_35237 + 0.15) + ((0.05 * num(e_35238)) * d_35149)) : (less(e_35238, Value(0.0), 1) ? (head6_35156 + 0.08) : (H6_35237 - 0.02)));
(void)f4117(listed({listed({Value((num(e_35238) * 0.11)), Value((H6_35237 - 0.13))}), listed({Value((num(e_35238) * 0.22)), Value((H6_35237 - (truthy(w_35236) ? 0.04 : 0.16)))}), listed({Value((num(e_35238) * (truthy(w_35236) ? 0.21 : (less(e_35238, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_35239)})}), 0.06, skin3_35139, L3_35147);
}
}
(void)f4118(0.0, H6_35237, 0.09, 0.105, skin3_35139, L3_35147);
(void)({ Value t67246 = listed({listed({Value((-0.1)), Value(H6_35237)}), listed({Value((-0.085)), Value((H6_35237 + 0.09))}), listed({Value(0.0), Value((H6_35237 + 0.13))}), listed({Value(0.085), Value((H6_35237 + 0.09))}), listed({Value(0.1), Value(H6_35237)}), listed({Value(0.06), Value((H6_35237 + 0.05))}), listed({Value((-0.06)), Value((H6_35237 + 0.05))})}); f4119(t67246, element(G.HAIR4_3654, (truthy(Jmod(n3_35126, 2.0)) ? 3.0 : 0.0)), L3_35147); });
}
}
double hx7_35163 = (f4120(head6_35156, lean5_35157, hip_35154) * 1.1); Value hat4_35164 = ({ Value t67248; t67248 = ({ const Value t67249 = q2_35131; if (t67249.none()) goto L67247; get(t67249, NM(667), SITE(41525)); }); L67247: t67248; }); Value on13_35165 = ({ Value t67251; t67251 = ({ const Value t67252 = q2_35131; if (t67252.none()) goto L67250; get(t67252, NM(132), SITE(41526)); }); L67250: t67251; });
if ((equal(hat4_35164, TX(2471)) || equal(hat4_35164, TX(2472)))) {
{
(void)f4118(hx7_35163, (head6_35156 + 0.02), 0.155, 0.185, on13_35165, L3_35147);
(void)f4119(listed({listed({Value((hx7_35163 - 0.15)), Value(head6_35156)}), listed({Value((hx7_35163 + 0.15)), Value(head6_35156)}), listed({Value((0.2 + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 - 0.03))}), listed({Value(((-0.2) + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 - 0.03))})}), on13_35165, L3_35147);
}
} else {
if (fem_35148) {
(void)f4118(hx7_35163, (head6_35156 - 0.03), 0.135, 0.165, hair_35141, L3_35147);
}
}
(void)f4117(listed({listed({Value(f4120(sh3_35155, lean5_35157, hip_35154)), Value((sh3_35155 + 0.02))}), listed({Value(hx7_35163), Value((head6_35156 - 0.06))})}), 0.09, skin3_35139, L3_35147);
(void)f4118(hx7_35163, head6_35156, 0.105, 0.13, skin3_35139, L3_35147);
(void)({ Value t67253 = listed({listed({Value((hx7_35163 - 0.115)), Value(head6_35156)}), listed({Value((hx7_35163 - 0.11)), Value((head6_35156 + 0.09))}), listed({Value((hx7_35163 - 0.05)), Value((head6_35156 + 0.15))}), listed({Value((hx7_35163 + 0.05)), Value((head6_35156 + 0.15))}), listed({Value((hx7_35163 + 0.11)), Value((head6_35156 + 0.09))}), listed({Value((hx7_35163 + 0.115)), Value(head6_35156)}), listed({Value((hx7_35163 + 0.08)), Value((head6_35156 + 0.055))}), listed({Value((hx7_35163 - 0.08)), Value((head6_35156 + 0.055))})}); f4119(t67253, (equal(hat4_35164, TX(2472)) ? on13_35165 : hair_35141), L3_35147); });
if (truthy(({ const Value t67257 = ({ const Value t67256 = ({ const Value t67255 = ({ const Value t67254 = q2_35131; !truthy(t67254) ? t67254 : Value(!fem_35148); }); !truthy(t67255) ? t67255 : Value(!truthy(get(q2_35131, NM(86), SITE(41527)))); }); !truthy(t67256) ? t67256 : Value(dark5_35140); }); !truthy(t67257) ? t67257 : Value(less(f4116(11.0, n3_35126), Value(0.55), 0)); }))) {
(void)f4117(listed({listed({Value((hx7_35163 - 0.045)), Value((head6_35156 - 0.035))}), listed({Value((hx7_35163 + 0.045)), Value((head6_35156 - 0.035))})}), 0.024, hair_35141, L3_35147);
}
if (truthy(({ const Value t67261 = ({ Value t67259; t67259 = ({ const Value t67260 = q2_35131; if (t67260.none()) goto L67258; get(t67260, NM(87), SITE(41528)); }); L67258: t67259; }); !truthy(t67261) ? t67261 : Value(!fem_35148); }))) {
(void)f4119(listed({listed({Value((hx7_35163 - 0.07)), Value((head6_35156 - 0.07))}), listed({Value((hx7_35163 + 0.07)), Value((head6_35156 - 0.07))}), listed({Value((hx7_35163 + 0.04)), Value((head6_35156 - 0.14))}), listed({Value((hx7_35163 - 0.04)), Value((head6_35156 - 0.14))})}), hair_35141, L3_35147);
}
if (equal(hat4_35164, TX(2473))) {
{
(void)f4118(hx7_35163, (head6_35156 + 0.115), 0.15, 0.1, on13_35165, L3_35147);
(void)({ Value t67262 = listed({listed({Value((hx7_35163 - 0.12)), Value((head6_35156 + 0.07))}), listed({Value((hx7_35163 + 0.02)), Value((head6_35156 + 0.15))}), listed({Value((hx7_35163 + 0.12)), Value((head6_35156 + 0.16))})}); f4117(t67262, 0.03, f4114(on13_35165, 0.84), L3_35147); });
(void)({ Value t67263 = listed({listed({Value((hx7_35163 + 0.12)), Value((head6_35156 + 0.07))}), listed({Value((hx7_35163 - 0.03)), Value((head6_35156 + 0.13))}), listed({Value((hx7_35163 - 0.11)), Value((head6_35156 + 0.16))})}); f4117(t67263, 0.03, f4114(on13_35165, 0.92), L3_35147); });
}
} else {
if (equal(hat4_35164, TX(2471))) {
(void)f4119(listed({listed({Value((hx7_35163 - 0.125)), Value((head6_35156 - 0.02))}), listed({Value((hx7_35163 - 0.12)), Value((head6_35156 + 0.1))}), listed({Value((hx7_35163 - 0.05)), Value((head6_35156 + 0.17))}), listed({Value((hx7_35163 + 0.05)), Value((head6_35156 + 0.17))}), listed({Value((hx7_35163 + 0.12)), Value((head6_35156 + 0.1))}), listed({Value((hx7_35163 + 0.125)), Value((head6_35156 - 0.02))}), listed({Value((hx7_35163 + 0.09)), Value((head6_35156 + 0.085))}), listed({Value((hx7_35163 - 0.09)), Value((head6_35156 + 0.085))})}), on13_35165, L3_35147);
} else {
if (equal(hat4_35164, TX(2464))) {
{
(void)f4119(listed({listed({Value((hx7_35163 - 0.125)), Value((head6_35156 + 0.05))}), listed({Value((hx7_35163 - 0.13)), Value((head6_35156 + 0.14))}), listed({Value((hx7_35163 - 0.04)), Value((head6_35156 + 0.22))}), listed({Value((hx7_35163 + 0.06)), Value((head6_35156 + 0.21))}), listed({Value((hx7_35163 + 0.13)), Value((head6_35156 + 0.13))}), listed({Value((hx7_35163 + 0.125)), Value((head6_35156 + 0.05))})}), on13_35165, L3_35147);
(void)({ Value t67264 = listed({listed({Value((hx7_35163 - 0.12)), Value((head6_35156 + 0.07))}), listed({Value((hx7_35163 + 0.12)), Value((head6_35156 + 0.09))})}); f4117(t67264, 0.03, f4114(on13_35165, 0.8), L3_35147); });
}
} else {
if (equal(hat4_35164, TX(2474))) {
{
(void)f4119(listed({listed({Value((hx7_35163 - 0.12)), Value((head6_35156 + 0.04))}), listed({Value((hx7_35163 - 0.11)), Value((head6_35156 + 0.14))}), listed({Value(hx7_35163), Value((head6_35156 + 0.2))}), listed({Value((hx7_35163 + 0.11)), Value((head6_35156 + 0.14))}), listed({Value((hx7_35163 + 0.12)), Value((head6_35156 + 0.04))})}), on13_35165, L3_35147);
(void)({ Value t67265 = listed({listed({Value((hx7_35163 - 0.11)), Value((head6_35156 + 0.055))}), listed({Value((hx7_35163 + 0.11)), Value((head6_35156 + 0.055))})}); f4117(t67265, 0.045, f4114(on13_35165, 0.84), L3_35147); });
}
} else {
if (equal(hat4_35164, TX(2284))) {
(void)f4117(listed({listed({Value((hx7_35163 - 0.11)), Value((head6_35156 + 0.07))}), listed({Value((hx7_35163 + 0.11)), Value((head6_35156 + 0.07))})}), 0.04, on13_35165, L3_35147);
} else {
if ((equal(hat4_35164, TX(259)) || equal(hat4_35164, TX(2475)))) {
{
double w_35240 = (equal(hat4_35164, TX(2475)) ? 0.25 : 0.2);
if ((equal(hat4_35164, TX(2475)) && equal(element(element(G.MIX2_3661, set8_35129), 0.0), TX(2476)))) {
(void)f4119(listed({listed({Value((hx7_35163 - w_35240)), Value((head6_35156 + 0.04))}), listed({Value(hx7_35163), Value((head6_35156 + 0.22))}), listed({Value((hx7_35163 + w_35240)), Value((head6_35156 + 0.04))})}), on13_35165, L3_35147);
} else {
{
(void)f4119(listed({listed({Value((hx7_35163 - 0.11)), Value((head6_35156 + 0.07))}), listed({Value((hx7_35163 - 0.09)), Value((head6_35156 + 0.18))}), listed({Value((hx7_35163 + 0.09)), Value((head6_35156 + 0.18))}), listed({Value((hx7_35163 + 0.11)), Value((head6_35156 + 0.07))})}), on13_35165, L3_35147);
(void)({ Value t67266 = listed({listed({Value((hx7_35163 - w_35240)), Value((head6_35156 + 0.065))}), listed({Value((hx7_35163 + w_35240)), Value((head6_35156 + 0.065))})}); f4117(t67266, 0.04, f4114(on13_35165, 0.94), L3_35147); });
(void)({ Value t67267 = listed({listed({Value((hx7_35163 - 0.1)), Value((head6_35156 + 0.095))}), listed({Value((hx7_35163 + 0.1)), Value((head6_35156 + 0.095))})}); f4117(t67267, 0.025, f4114(on13_35165, 0.6), L3_35147); });
}
}
}
}
}
}
}
}
}
bool cap4_35166 = (truthy(q2_35131) ? equal(hat4_35164, TX(343)) : (equal(has10_35145, TX(248)) ? (!up6_35144 || equal(frame5_35127->v, Value(3.0))) : less(f4116(7.0, n3_35126), Value(0.34), 0)));
if (cap4_35166) {
{
Value k_35241 = (truthy(q2_35131) ? on13_35165 : element(G.TOP6_3656, Jmod(((n3_35126 * 5.0) + 3.0), 16.0)));
(void)f4119(listed({listed({Value((hx7_35163 - 0.12)), Value((head6_35156 + 0.05))}), listed({Value((hx7_35163 - 0.1)), Value((head6_35156 + 0.14))}), listed({Value(hx7_35163), Value((head6_35156 + 0.18))}), listed({Value((hx7_35163 + 0.1)), Value((head6_35156 + 0.14))}), listed({Value((hx7_35163 + 0.12)), Value((head6_35156 + 0.05))})}), k_35241, L3_35147);
(void)f4117(listed({listed({Value((hx7_35163 - 0.1)), Value((head6_35156 + 0.055))}), listed({Value((hx7_35163 + 0.1)), Value((head6_35156 + 0.055))})}), 0.035, k_35241, L3_35147);
}
}
if (((equal(has10_35145, TX(248)) && up6_35144) && less(frame5_35127->v, Value(3.0), 0))) {
{
const Value t67268 = listOf(element(hand7_35160, 0.0)); Value x_35242 = element(t67268, 0.0); Value y_35243 = element(t67268, 1.0);
(void)({ Value t67269 = listed({listed({Value((num(x_35242) - 0.1)), add(y_35243, Value(0.02))}), listed({Value((num(x_35242) - 0.08)), add(y_35243, Value(0.12))}), listed({add(x_35242, Value(0.06)), add(y_35243, Value(0.13))}), listed({add(x_35242, Value(0.1)), add(y_35243, Value(0.02))})}); f4119(t67269, element(G.TOP6_3656, Jmod(((n3_35126 * 5.0) + 3.0), 16.0)), L3_35147); });
}
}
if (truthy(({ const bool t67271 = equal(has10_35145, TX(2469)); !t67271 ? Value(t67271) : ({ const bool t67270 = !up6_35144; t67270 ? Value(t67270) : q2_35131; }); }))) {
{
const Value t67272 = listOf(hand7_35160); Value a2_35244 = element(t67272, 0.0); Value b_35245 = element(t67272, 1.0);
if (!up6_35144) {
(void)({ Value t67273 = listed({listed({Value((-0.08)), element(a2_35244, 1.0)}), listed({Value(0.08), element(b_35245, 1.0)}), listed({Value(0.08), add(element(a2_35244, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_35244, 1.0), Value(0.09))})}); f4119(t67273, listed({Value(28.0), Value(30.0), Value(34.0)}), L3_35147); });
}
}
} else {
if ((!equal(hat4_35164, TX(2471)) || up6_35144)) {
(void)f4118(hx7_35163, (head6_35156 - 0.055), 0.03, (up6_35144 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L3_35147);
}
}
if (equal(has10_35145, TX(2456))) {
for (Walk t67274(listed({Value((-1.0)), Value(1.0)})); t67274.next();) { Value e_35246 = t67274.now();
{
(void)({ Value t67275 = listed({listed({Value((num(e_35246) * 0.1)), Value((sh3_35155 + 0.1))}), listed({Value((num(e_35246) * 0.13)), Value((sh3_35155 - 0.16))})}); f4117(t67275, 0.08, get(G.HUE3_3659, NM(1747), SITE(41529)), L3_35147); });
(void)f4117(listed({listed({Value((num(e_35246) * 0.13)), Value((sh3_35155 - 0.16))}), listed({Value((num(e_35246) * 0.12)), Value((sh3_35155 - 0.22))})}), 0.07, skin3_35139, L3_35147);
}
}
}
(void)({ const Value t67276 = c2_35125; invoke(t67276, NM(35), SITE(41530), nullptr, uint32_t(0)); });
(void)({ const Value t67277 = c2_35125; ({ const Value t67278[] = {Value(big3_35146), Value(big3_35146)}; invoke(t67277, NM(176), SITE(41531), t67278, uint32_t(2)); }); });
(void)({ const Value t67280 = ({ const Value t67279 = TX(91); set(c2_35125, NM(177), t67279, SITE(41532)); t67279; }); set(c2_35125, NM(178), t67280, SITE(41533)); t67280; });
for (Walk t67281(listed({Value(0.0), Value(1.0)})); t67281.next();) { Value pass2_35247 = t67281.now();
for (Walk t67282(L3_35147); t67282.next();) { const Value t67283 = listOf(t67282.now()); Value k_35248 = element(t67283, 0.0); Value p_35249 = element(t67283, 1.0); Value w_35250 = element(t67283, 2.0); Value col_35251 = element(t67283, 3.0);
{
(void)({ const Value t67285 = ({ const Value t67284 = (truthy(pass2_35247) ? f4113(col_35251, tone3_35128) : f4113(G.INK7_3651, tone3_35128)); set(c2_35125, NM(179), t67284, SITE(41534)); t67284; }); set(c2_35125, NM(27), t67285, SITE(41535)); t67285; });
double g_35252 = (truthy(pass2_35247) ? 0.0 : 0.034);
(void)({ const Value t67286 = c2_35125; invoke(t67286, NM(180), SITE(41536), nullptr, uint32_t(0)); });
if (equal(k_35248, Value(1.0))) {
{
(void)({ const Value t67287 = c2_35125; ({ const Value t67288[] = {element(p_35249, 0.0), element(p_35249, 1.0), add(element(p_35249, 2.0), Value((g_35252 / 2.0))), add(element(p_35249, 3.0), Value((g_35252 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU54_3652)}; invoke(t67287, NM(181), SITE(41537), t67288, uint32_t(7)); }); });
(void)({ const Value t67289 = c2_35125; invoke(t67289, NM(182), SITE(41538), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t67290 = p_35249; ({ const Value t67291[] = {Value(function(w4126, "", 2, {c2_35125}, 2))}; invoke(t67290, NM(21), SITE(41539), t67291, uint32_t(1)); }); });
if (equal(k_35248, Value(0.0))) {
{
(void)({ const Value t67292 = add(w_35250, Value(g_35252)); set(c2_35125, NM(183), t67292, SITE(41540)); t67292; });
(void)({ const Value t67293 = c2_35125; invoke(t67293, NM(184), SITE(41541), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t67294 = c2_35125; invoke(t67294, NM(185), SITE(41542), nullptr, uint32_t(0)); });
(void)({ const Value t67295 = c2_35125; invoke(t67295, NM(182), SITE(41543), nullptr, uint32_t(0)); });
if (truthy(g_35252)) {
{
(void)({ const double t67296 = g_35252; set(c2_35125, NM(183), Value(t67296), SITE(41544)); t67296; });
(void)({ const Value t67297 = c2_35125; invoke(t67297, NM(184), SITE(41545), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t67298 = c2_35125; invoke(t67298, NM(40), SITE(41546), nullptr, uint32_t(0)); });
return undefined;
}
// own9 109769
Value f4147(Value p_35386, Value c2_35387, double z_35388, Value y_35389, Value out10_35325) { 
return ({ const Value t67659 = out10_35325; ({ const Value t67660[] = {made(SHAPE(618), {p_35386, c2_35387, Value(z_35388), y_35389})}; invoke(t67659, NM(2), SITE(41695), t67660, uint32_t(1)); }); });
}
// function 109892
Value w4170(const Call& c) { (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value R5_35327 = c.fn->held_()[1]; const Value out10_35325 = c.fn->held_()[2];  Value i_35532 = c[0]; Value X_35533 = c[1]; Value h4_35534 = c[2]; 
if (less(({ const Value t67797[] = {Value(0.0)}; call(h4_35534, undefined, t67797, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_35535 = ({ Value t67799 = add(L3_35326, Value(1.0)); add(t67799, Value((7.6 * num(({ const Value t67798[] = {Value(1.0)}; call(h4_35534, undefined, t67798, uint32_t(1)); }))))); }); double k_35536 = ((num(({ const Value t67800[] = {Value(2.0)}; call(h4_35534, undefined, t67800, uint32_t(1)); })) - 0.5) * 5.0); double g_35537 = (5.0 + (9.0 * num(({ const Value t67801[] = {Value(3.0)}; call(h4_35534, undefined, t67801, uint32_t(1)); }))));
for (Walk t67802(listed({Value(0.0), Value(1.45)})); t67802.next();) { Value e_35538 = t67802.now();
{
Value l_35539 = Value(array());
{ double j_35540 = 0.0;
for (; (j_35540 < 6.0); (j_35540 = (j_35540 + 1.0))) {
{
double u_35541 = (j_35540 / 5.0);
Value oo_35542 = add(add(o_35535, e_35538), Value(((k_35536 * u_35541) * u_35541)));
(void)({ const Value t67804 = l_35539; ({ const Value t67805[] = {listed({add(X_35533, Value((g_35537 * u_35541))), Value(Jmax(num(L3_35326), Jmin(num(R5_35327), num(oo_35542))))})}; invoke(t67804, NM(2), SITE(41710), t67805, uint32_t(1)); }); });
}
} }
(void)({ const Value t67806 = out10_35325; ({ const Value t67807[] = {made(SHAPE(617), {l_35539, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t67806, NM(2), SITE(41711), t67807, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 110480
Value w4241(const Call& c) { Globals& G = *now_; (void)c;     Value x_36132 = c[0]; 
return listed({x_36132, Value(G.TZ_1447)});
}
// bf 112801
double f4311(Value y_36564, Box* B13_36536, Value o_36551, Value r4_36545, Value rise_36552, Value back5_36553) { Globals& G = *now_; 
return ({ double t69850 = (num(B13_36536->v) - num(o_36551)); (t69850 + (num(({ const Value t69849[] = {Value(((num(y_36564) - num(get(r4_36545, NM(257), SITE(43310)))) / num(rise_36552)))}; call(G.clamp4_256, undefined, t69849, uint32_t(1)); })) * num(back5_36553))); });
}
Value w4311(const Call& c) { (void)c; Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_36551 = c.fn->held_()[1]; const Value r4_36545 = c.fn->held_()[2]; const Value rise_36552 = c.fn->held_()[3]; const Value back5_36553 = c.fn->held_()[4]; return Value(f4311(c[0], B13_36536, o_36551, r4_36545, rise_36552, back5_36553)); }
// n3 112872
Value f4338(Value t_36687, double sl_36681, Box* ex_36531, Box* eb_36532) { 
return f4339(Value(std::sin(num(t_36687))), sl_36681, (-std::cos(num(t_36687))), ex_36531, eb_36532);
}
// yy 113029
Value f4369(Value v_36875, Value xx_36865, Value t_36852, Value ax0_36859) { Globals& G = *now_; 
return ({ const Value t70097[] = {Value(f4368(xx_36865, true, t_36852)), get(t_36852, NM(258), SITE(43467)), Value(({ double t70099 = (num(v_36875) - num(xx_36865)); (t70099 / ({ const double t70098 = (num(ax0_36859) - num(xx_36865)); truthy(t70098) ? t70098 : 1.0; })); }))}; call(G.mix3_257, undefined, t70097, uint32_t(3)); });
}
// function 113082
Value w4380(const Call& c) { (void)c;     Value m3_36914 = c[0]; 
return made(SHAPE(637), {m3_36914, f4377(get(m3_36914, NM(204), SITE(43575))), get(m3_36914, NM(479), SITE(43576))});
}
// kiosk 114280
Value w4484(const Call& c) { Globals& G = *now_; (void)c;     Value K_37579 = c[0]; const Value t71280 = c[1]; needObject(t71280); Value X_37580 = get(t71280, NM(114), SITE(44452)); Value d_37581 = get(t71280, NM(248), SITE(44453)); 
(void)({ const Value t71281 = K_37579; ({ const Value t71282[] = {add(X_37580, Value(1.7)), d_37581}; invoke(t71281, NM(54), SITE(44454), t71282, uint32_t(2)); }); });
double W9_37582 = 3.4; Value D10_37583 = add(d_37581, Value(2.0)); double y_37584 = 2.35;
(void)({ const Value t71283 = K_37579; ({ const Value t71284[] = {X_37580, add(X_37580, Value(W9_37582)), Value(0.0), Value(y_37584), D10_37583, ({ const Value t71285[] = {get(G.C3_3875, NM(785), SITE(44455)), Value(0.55)}; call(G.dim11_3874, undefined, t71285, uint32_t(2)); })}; invoke(t71283, NM(367), SITE(44456), t71284, uint32_t(6)); }); });
(void)({ const Value t71286 = K_37579; ({ const Value t71287[] = {X_37580, add(d_37581, Value(0.1)), D10_37583, Value(0.0), Value(y_37584), ({ const Value t71288[] = {get(G.C3_3875, NM(72), SITE(44457)), Value(0.8)}; call(G.dim11_3874, undefined, t71288, uint32_t(2)); })}; invoke(t71286, NM(115), SITE(44458), t71287, uint32_t(6)); }); });
(void)({ const Value t71289 = K_37579; ({ const Value t71290[] = {add(X_37580, Value(W9_37582)), add(d_37581, Value(0.1)), D10_37583, Value(0.0), Value(y_37584), ({ const Value t71291[] = {get(G.C3_3875, NM(72), SITE(44459)), Value(0.72)}; call(G.dim11_3874, undefined, t71291, uint32_t(2)); })}; invoke(t71289, NM(115), SITE(44460), t71290, uint32_t(6)); }); });
(void)({ const Value t71292 = K_37579; ({ const Value t71293[] = {X_37580, add(X_37580, Value(W9_37582)), d_37581, add(d_37581, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_3875, NM(72), SITE(44461))}; invoke(t71292, NM(113), SITE(44462), t71293, uint32_t(7)); }); });
{ double i_37585 = 1.0;
for (; (i_37585 < 9.0); (i_37585 = (i_37585 + 1.0))) {
(void)({ const Value t71295 = K_37579; ({ const Value t71296[] = {Value((num(add(X_37580, Value(((i_37585 * W9_37582) / 9.0)))) - 0.012)), add(add(X_37580, Value(((i_37585 * W9_37582) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_37581) - 0.012)), ({ const Value t71297[] = {get(G.C3_3875, NM(72), SITE(44463)), Value(0.72)}; call(G.dim11_3874, undefined, t71297, uint32_t(2)); })}; invoke(t71295, NM(367), SITE(44464), t71296, uint32_t(6)); }); });
} }
(void)({ const Value t71298 = K_37579; ({ const Value t71299[] = {Value((num(X_37580) - 0.08)), add(add(X_37580, Value(W9_37582)), Value(0.08)), Value((num(d_37581) - 0.1)), add(d_37581, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_3875, NM(785), SITE(44465))}; invoke(t71298, NM(113), SITE(44466), t71299, uint32_t(7)); }); });
for (Walk t71300(listed({Value(1.38), Value(1.78)})); t71300.next();) { Value h4_37586 = t71300.now();
{
(void)({ const Value t71301 = K_37579; ({ const Value t71302[] = {add(X_37580, Value(0.1)), Value((num(add(X_37580, Value(W9_37582))) - 0.1)), Value((num(h4_37586) - 0.04)), h4_37586, Value((num(D10_37583) - 0.3)), ({ const Value t71303[] = {get(G.C3_3875, NM(785), SITE(44467)), Value(0.8)}; call(G.dim11_3874, undefined, t71303, uint32_t(2)); })}; invoke(t71301, NM(367), SITE(44468), t71302, uint32_t(6)); }); });
{ double i_37587 = 0.0;
for (; (i_37587 < 15.0); (i_37587 = (i_37587 + 1.0))) {
if ((std::fabs((i_37587 - 9.0)) > 1.5)) {
{
(void)({ const Value t71305 = K_37579; ({ const Value t71306[] = {({ Value t71307 = add(X_37580, Value(0.2)); add(t71307, Value((i_37587 * 0.21))); }), ({ Value t71308 = add(X_37580, Value(0.33)); add(t71308, Value((i_37587 * 0.21))); }), h4_37586, add(h4_37586, Value(0.17)), Value((num(D10_37583) - 0.31)), get(G.C3_3875, NM(1806), SITE(44469))}; invoke(t71305, NM(367), SITE(44470), t71306, uint32_t(6)); }); });
(void)({ const Value t71309 = K_37579; ({ const Value t71310[] = {({ Value t71311 = add(X_37580, Value(0.2)); add(t71311, Value((i_37587 * 0.21))); }), ({ Value t71312 = add(X_37580, Value(0.33)); add(t71312, Value((i_37587 * 0.21))); }), add(h4_37586, Value(0.15)), add(h4_37586, Value(0.18)), Value((num(D10_37583) - 0.32)), get(G.C3_3875, NM(826), SITE(44471))}; invoke(t71309, NM(367), SITE(44472), t71310, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t71313(listed({Value(0.0), Value(1.0), Value(2.0)})); t71313.next();) { Value i_37588 = t71313.now();
(void)({ const Value t71314 = K_37579; ({ const Value t71315[] = {({ Value t71316 = add(X_37580, Value(0.3)); add(t71316, Value((num(i_37588) * 0.2))); }), ({ Value t71317 = add(X_37580, Value(0.43)); add(t71317, Value((num(i_37588) * 0.2))); }), Value(1.06), Value(1.23), add(d_37581, Value(0.1)), get(G.C3_3875, NM(1806), SITE(44473))}; invoke(t71314, NM(367), SITE(44474), t71315, uint32_t(6)); }); });
}
{
Value x_37589 = add(X_37580, Value(2.24)); Value e_37590 = add(d_37581, Value(1.05));
(void)f4485((-0.2), 0.2, 0.95, 1.5, get(G.C3_3875, NM(1807), SITE(44475)), MISSING, K_37579, x_37589, e_37590);
(void)f4485((-0.05), 0.05, 1.48, 1.6, ({ const Value t71318[] = {get(G.C3_3875, NM(90), SITE(44476)), Value(1.2)}; call(G.dim11_3874, undefined, t71318, uint32_t(2)); }), MISSING, K_37579, x_37589, e_37590);
(void)({ const Value t71319 = K_37579; ({ const Value t71320[] = {x_37589, Value(1.68), Value(0.12), Value((num(e_37590) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t71319, NM(262), SITE(44477), t71320, uint32_t(5)); }); });
(void)f4485((-0.13), 0.13, 1.72, 1.82, get(G.C3_3875, NM(109), SITE(44478)), 0.02, K_37579, x_37589, e_37590);
(void)f4485((-0.24), (-0.02), 1.71, 1.745, ({ const Value t71321[] = {get(G.C3_3875, NM(109), SITE(44479)), Value(0.8)}; call(G.dim11_3874, undefined, t71321, uint32_t(2)); }), 0.03, K_37579, x_37589, e_37590);
(void)f4485((-0.2), (-0.13), 1.1, 1.42, ({ const Value t71322[] = {get(G.C3_3875, NM(1807), SITE(44480)), Value(0.8)}; call(G.dim11_3874, undefined, t71322, uint32_t(2)); }), 0.02, K_37579, x_37589, e_37590);
}
{ double i_37598 = 0.0;
for (; (i_37598 < 10.0); (i_37598 = (i_37598 + 1.0))) {
{
double a2_37599 = ({ double t71324 = (num(X_37580) - 0.15); (t71324 + ((i_37598 * (W9_37582 + 0.3)) / 10.0)); }); double b_37600 = (a2_37599 + ((W9_37582 + 0.3) / 10.0)); Value c2_37601 = (truthy(double(i32(i_37598) & i32(1.0))) ? get(G.C3_3875, NM(1745), SITE(44481)) : get(G.C3_3875, NM(24), SITE(44482)));
(void)({ const Value t71325 = K_37579; ({ const Value t71326[] = {Value(a2_37599), Value(b_37600), Value((num(d_37581) - 0.75)), add(d_37581, Value(0.5)), Value(2.2), Value(2.62), c2_37601}; invoke(t71325, NM(445), SITE(44483), t71326, uint32_t(7)); }); });
(void)({ const Value t71327 = K_37579; ({ const Value t71328[] = {Value(a2_37599), Value(b_37600), Value(2.04), Value(2.2), Value((num(d_37581) - 0.75)), ({ const Value t71329[] = {c2_37601, Value(0.92)}; call(G.dim11_3874, undefined, t71329, uint32_t(2)); })}; invoke(t71327, NM(367), SITE(44484), t71328, uint32_t(6)); }); });
}
} }
(void)({ const Value t71330 = K_37579; ({ const Value t71331[] = {add(X_37580, Value(0.55)), Value((num(add(X_37580, Value(W9_37582))) - 0.55)), Value(2.62), Value(3.1), add(d_37581, Value(0.1)), get(G.C3_3875, NM(1745), SITE(44485))}; invoke(t71330, NM(367), SITE(44486), t71331, uint32_t(6)); }); });
(void)({ const Value t71332 = K_37579; ({ const Value t71333[] = {TX(2530), add(X_37580, Value((W9_37582 / 2.0))), Value(2.72), add(d_37581, Value(0.08)), Value(0.28), get(G.C3_3875, NM(24), SITE(44487))}; invoke(t71332, NM(1808), SITE(44488), t71333, uint32_t(6)); }); });
(void)({ const Value t71334 = K_37579; ({ const Value t71335[] = {add(X_37580, Value(0.55)), add(d_37581, Value(0.1)), add(d_37581, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t71336[] = {get(G.C3_3875, NM(1745), SITE(44489)), Value(0.8)}; call(G.dim11_3874, undefined, t71336, uint32_t(2)); })}; invoke(t71334, NM(115), SITE(44490), t71335, uint32_t(6)); }); });
(void)({ const Value t71337 = K_37579; ({ const Value t71338[] = {Value((num(add(X_37580, Value(W9_37582))) - 0.55)), add(d_37581, Value(0.1)), add(d_37581, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t71339[] = {get(G.C3_3875, NM(1745), SITE(44491)), Value(0.8)}; call(G.dim11_3874, undefined, t71339, uint32_t(2)); })}; invoke(t71337, NM(115), SITE(44492), t71338, uint32_t(6)); }); });
(void)({ const Value t71340 = K_37579; ({ const Value t71341[] = {add(X_37580, Value(0.22)), add(X_37580, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_37581) - 0.02)), get(G.C3_3875, NM(855), SITE(44493))}; invoke(t71340, NM(367), SITE(44494), t71341, uint32_t(6)); }); });
(void)({ const Value t71342 = K_37579; ({ const Value t71343[] = {TX(2531), add(X_37580, Value(0.91)), Value(0.57), Value((num(d_37581) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t71342, NM(1808), SITE(44495), t71343, uint32_t(6)); }); });
(void)({ const Value t71344 = K_37579; ({ const Value t71345[] = {add(X_37580, Value(2.0)), add(X_37580, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_37581) - 0.02)), get(G.C3_3875, NM(855), SITE(44496))}; invoke(t71344, NM(367), SITE(44497), t71345, uint32_t(6)); }); });
(void)({ const Value t71346 = K_37579; ({ const Value t71347[] = {TX(2532), add(X_37580, Value(2.5)), Value(0.57), Value((num(d_37581) - 0.03)), Value(0.15), get(G.C3_3875, NM(24), SITE(44498))}; invoke(t71346, NM(1808), SITE(44499), t71347, uint32_t(6)); }); });
(void)({ const Value t71348 = get(K_37579, NM(288), SITE(44500)); ({ const Value t71349[] = {made(SHAPE(649), {add(X_37580, Value((W9_37582 / 2.0))), add(d_37581, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t71348, NM(2), SITE(44501), t71349, uint32_t(1)); }); });
return undefined;
}
// barrier 114949
Value f4546(Value A3_37953, Value st4_37954) { Globals& G = *now_; 
Value m3_37955 = get(get(A3_37953, NM(4), SITE(44863)), NM(123), SITE(44864)); Value E2_37956 = get(m3_37955, NM(76), SITE(44865)); Value H6_37957 = ({ const Value t72076 = A3_37953; Value t72075 = get(t72076, NM(1814), SITE(44866)); if (!truthy(t72075)) { t72075 = ({ const Value t72077[] = {Value(900.0)}; construct(G.Heap_3984, t72077, uint32_t(1)); }); set(t72076, NM(1814), t72075, SITE(44867)); } t72075; }); Value W9_37958 = get(st4_37954, NM(1478), SITE(44868)); Value c2_37959 = ({ Value t72079; t72079 = ({ const Value t72080 = W9_37958; if (t72080.none()) goto L72078; get(t72080, NM(640), SITE(44869)); }); L72078: t72079; }); Value was_37960 = ({ const Value t72081 = get(A3_37953, NM(1815), SITE(44870)); truthy(t72081) ? t72081 : TX(2); }); Value key7_37961 = (truthy(c2_37959) ? ({ const Value t72082 = get(W9_37958, NM(153), SITE(44871)); ({ const Value t72083[] = {Value(3.0)}; invoke(t72082, NM(195), SITE(44872), t72083, uint32_t(1)); }); }) : TX(2564));
if ((({ Value t72084 = add(get(m3_37955, NM(78), SITE(44873)), E2_37956); (num(t72084) - num(get(st4_37954, NM(78), SITE(44874)))); }) > 1500.0)) {
{
(void)({ const Value t72085 = null; set(A3_37953, NM(1816), t72085, SITE(44875)); t72085; });
return undefined;
}
}
Value p_37962 = ({ const Value t72086 = get(A3_37953, NM(1471), SITE(44876)); ({ const Value t72087[] = {add(get(m3_37955, NM(78), SITE(44877)), E2_37956), Value(object())}; invoke(t72086, NM(54), SITE(44878), t72087, uint32_t(2)); }); }); Value e_37963 = get(A3_37953, NM(954), SITE(44879)); double ca_37964 = std::cos(num(get(p_37962, NM(126), SITE(44880)))); double sa_37965 = std::sin(num(get(p_37962, NM(126), SITE(44881))));
if (!equal(was_37960, key7_37961)) {
{
(void)({ const Value t72088 = key7_37961; set(A3_37953, NM(1815), t72088, SITE(44882)); t72088; });
(void)({ const double t72089 = 0.0; set(H6_37957, NM(146), Value(t72089), SITE(44883)); t72089; });
Value mid5_37966 = ({ const Value t72093 = ({ Value t72091; t72091 = get(({ const Value t72092 = W9_37958; if (t72092.none()) goto L72090; get(t72092, NM(254), SITE(44884)); }), NM(115), SITE(44885)); L72090: t72091; }); truthy(t72093) ? t72093 : Value(0.0); }); Value give_37967 = (truthy(c2_37959) ? ({ const Value t72094[] = {c2_37959, get(W9_37958, NM(153), SITE(44886))}; call(G.wallAt_3869, undefined, t72094, uint32_t(2)); }) : Value(0.0)); double soft9_37968 = (truthy(c2_37959) ? Jmax(num(give_37967), (({ Value t72095 = get(c2_37959, NM(300), SITE(44887)); Jmin(num(t72095), num(get(c2_37959, NM(267), SITE(44888)))); }) + 0.1)) : 0.0);

{ double i_37990 = 0.0;
for (; (i_37990 < 44.0); (i_37990 = (i_37990 + 1.0))) {
{
double o_37991 = ({ double t72097 = G.EL2_3891; (t72097 + (i_37990 * 0.235)); }); Value q2_37992 = (truthy(double(i32(double(i32(i_37990) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED17_3912 : G.WHITE29_3913);
(void)f4550(0.0, 0.0, Value(o_37991), Value((o_37991 + 0.235)), 0.0, 1.15, q2_37992, give_37967, undefined, H6_37957, mid5_37966, ca_37964, sa_37965);
(void)({ Value t72099 = f4548(G.WHITE29_3913, 0.8); f4550(0.0, 0.8, Value(o_37991), Value((o_37991 + 0.235)), 1.15, 1.15, t72099, give_37967, Value(({ double t72098 = (num(give_37967) * 0.6); Jmax(t72098, (num(give_37967) - 0.55)); })), H6_37957, mid5_37966, ca_37964, sa_37965); });
}
} }
{ double r_37993 = 0.0;
for (; (r_37993 < 3.0); (r_37993 = (r_37993 + 1.0))) {
{ double i_37994 = 0.0;
for (; (i_37994 < 17.0); (i_37994 = (i_37994 + 1.0))) {
{
double o_37995 = ({ double t72102 = (G.EL2_3891 + 0.05); (t72102 + (i_37994 * 0.605)); }); double lean5_37996 = (truthy(c2_37959) ? ((0.05 * std::sin(({ double t72103 = (i_37994 * 3.1); (t72103 + (r_37993 * 2.3)); }))) * Jmin(1.0, soft9_37968)) : 0.0); double d_37997 = Jmin((soft9_37968 + 0.45), num(add(give_37967, Value(0.55))));
for (Walk t72104(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t72104.next();) { const Value t72105 = listOf(t72104.now()); Value a2_37998 = element(t72105, 0.0); Value b_37999 = element(t72105, 1.0); Value k_38000 = element(t72105, 2.0);
(void)({ Value t72108 = add(Value(o_37995), a2_37998); Value t72109 = add(Value(o_37995), b_37999); double t72110 = ((r_37993 * 0.27) + 0.01); double t72111 = ((r_37993 * 0.27) + 0.25); Value t72112 = ({ Value t72107 = G.DARK9_3911; f4548(t72107, (num(k_38000) * (1.0 + (0.12 * double(i32(({ double t72106 = i_37994; (t72106 + r_37993); })) & i32(1.0)))))); }); f4550((-0.7), (-0.7), t72108, t72109, t72110, t72111, t72112, Value((truthy(c2_37959) ? (d_37997 + lean5_37996) : 0.0)), undefined, H6_37957, mid5_37966, ca_37964, sa_37965); });
}
}
} }
} }
{ double i_38001 = 0.0;
for (; (i_38001 < 17.0); (i_38001 = (i_38001 + 1.0))) {
(void)({ double t72116 = ({ double t72114 = (G.EL2_3891 + 0.05); (t72114 + (i_38001 * 0.605)); }); double t72117 = ({ double t72115 = (G.EL2_3891 + 0.59); (t72115 + (i_38001 * 0.605)); }); Value t72118 = f4548(G.DARK9_3911, 1.3); f4550((-0.7), 0.0, Value(t72116), Value(t72117), 0.8, 0.8, t72118, Value((truthy(c2_37959) ? Jmin((soft9_37968 + 0.45), num(add(give_37967, Value(0.55)))) : 0.0)), give_37967, H6_37957, mid5_37966, ca_37964, sa_37965); });
} }
}
}
(void)({ const Value t72119 = get(A3_37953, NM(339), SITE(44889)); ({ const Value t72120[] = {TX(1847)}; invoke(t72119, NM(760), SITE(44890), t72120, uint32_t(1)); }); });
(void)({ const Value t72121 = p_37962; set(A3_37953, NM(1816), t72121, SITE(44891)); t72121; });
(void)({ const Value t72122 = get(A3_37953, NM(339), SITE(44892)); ({ const Value t72123[] = {TX(2565), Value(1.0)}; invoke(t72122, NM(200), SITE(44893), t72123, uint32_t(2)); }); });
(void)f4552(A3_37953);
return undefined;
}
Value w4546(const Call& c) { (void)c;  return Value(f4546(c[0], c[1])); }
// paint 115489
Value w4621(const Call& c) { (void)c;   const Value i_38446 = c.fn->held_()[0]; Box* x_38445 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W9_38440 = c.fn->held_()[2];  Value K_38447 = c[0]; 
return f4254(K_38447, i_38446, ({ Value t72894 = x_38445->v; add(t72894, Value((num(W9_38440) / 2.0))); }));
}
// function 119520
Value w4856(const Call& c) { (void)c;     Value p_39775 = c[0]; Value q2_39776 = c[1]; 
return (({ Value t75051 = get(q2_39776, NM(7), SITE(46633)); less(t75051, get(p_39775, NM(7), SITE(46634)), 1); }) ? q2_39776 : p_39775);
}
// top3 119668
double f4886(Value m4_39994, Value len2_39081, Value Ol_39089) { 
return (num(f4754(Value((num(len2_39081) - num(m4_39994))), Ol_39089, len2_39081)) / 100.0);
}
// function 139819
Value w5020(const Call& c) { (void)c;   const Value L3_40816 = c.fn->held_()[0];  Value c2_40834 = c[0]; 
return ({ const Value t77108 = L3_40816; ({ const Value t77109[] = {c2_40834}; invoke(t77108, NM(297), SITE(47756), t77109, uint32_t(1)); }); });
}
// fell 158619
Value f5176(Value s2_41898, Value c2_41899, Value where_41900, Box* stamp3_41790, Box* note2_41783) { Globals& G = *now_; 
Value D10_41901 = ({ Value t79119 = G.DOOMED_123; element(t79119, get(c2_41899, NM(2009), SITE(49146))); });
(void)({ const double t79120 = 0.0; put(c2_41899, get(D10_41901, NM(533), SITE(49147)), Value(t79120)); t79120; });
Value d_41902 = get(get(s2_41898, NM(2006), SITE(49148)), NM(2009), SITE(49149));
if (truthy(d_41902)) {
(void)({ const Value t79121 = global(NM(51), SITE(49150)); ({ const Value t79122[] = {d_41902, made(SHAPE(740), {TX(2825), add(({ const Value t79123[] = {s2_41898}; call(stamp3_41790->v, undefined, t79123, uint32_t(1)); }), Value(1.0))})}; invoke(t79121, NM(454), SITE(49151), t79122, uint32_t(2)); }); });
}
(void)({ const Value t79124[] = {s2_41898, ({ const Value t79125 = element(get(D10_41901, NM(1721), SITE(49152)), where_41900); truthy(t79125) ? t79125 : get(get(D10_41901, NM(1721), SITE(49153)), NM(439), SITE(49154)); }), TX(2826)}; call(note2_41783->v, undefined, t79124, uint32_t(3)); });
return get(D10_41901, NM(2010), SITE(49155));
}
Value w5176(const Call& c) { (void)c; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f5176(c[0], c[1], c[2], stamp3_41790, note2_41783)); }
// wonder 158801
Value f5210(Value s2_42016, Value c2_42017, Box* stamp3_41790, Box* ours3_41801, Value K_41777, Box* ch2_41797) { Globals& G = *now_; 
Value D10_42018 = ({ Value t79491 = G.DOOMED_123; element(t79491, get(c2_42017, NM(2009), SITE(49563))); }); bool dead2_42019 = (less(get(c2_42017, NM(1917), SITE(49564)), Value(0.0), 2) || less(get(c2_42017, NM(1924), SITE(49565)), Value(0.0), 2)); Value off3_42020 = (({ Value t79493 = get(c2_42017, NM(581), SITE(49566)); less(t79493, ({ const Value t79492[] = {s2_42016}; call(stamp3_41790->v, undefined, t79492, uint32_t(1)); }), 1); }) ? TX(2962) : (dead2_42019 ? TX(2963) : TX(2)));
return made(SHAPE(762), {TX(223), ({ const Value t79494[] = {get(c2_42017, NM(141), SITE(49567))}; call(ours3_41801->v, undefined, t79494, uint32_t(1)); }), get(c2_42017, NM(141), SITE(49568)), ({ const Value t79495 = K_41777; ({ const Value t79496[] = {c2_42017}; invoke(t79495, NM(2035), SITE(49569), t79496, uint32_t(1)); }); }), listed({TX(2964)}), (dead2_42019 ? glue({get(D10_42018, NM(2010), SITE(49570)), TX(2965)}) : (truthy(off3_42020) ? TX(2966) : get(D10_42018, NM(577), SITE(49571)))), (truthy(({ const bool t79499 = dead2_42019; t79499 ? Value(t79499) : off3_42020; })) ? null : ({ const Value t79497 = K_41777; ({ const Value t79498[] = {s2_42016, c2_42017}; invoke(t79497, NM(2046), SITE(49572), t79498, uint32_t(2)); }); })), (truthy(({ const bool t79500 = dead2_42019; t79500 ? Value(t79500) : off3_42020; })) ? null : get(c2_42017, NM(50), SITE(49573))), get(D10_42018, NM(2047), SITE(49574)), listed({listed({TX(2732), ((dead2_42019 && less(get(c2_42017, NM(1917), SITE(49575)), Value(0.0), 2)) ? TX(2967) : TX(2968))}), listed({TX(2750), (less(get(c2_42017, NM(1924), SITE(49576)), Value(0.0), 2) ? TX(2969) : TX(2970))}), listed({TX(2971), TX(237)})}), listed({made(SHAPE(748), {TX(2), listed({made(SHAPE(749), {TX(2972), listed({TX(2859), get(c2_42017, NM(50), SITE(49577))}), TX(2973), off3_42020}), ({ const Value t79501[] = {TX(2974), listed({TX(2805), get(c2_42017, NM(50), SITE(49578))}), made(SHAPE(763), {Value(200.0), Value(1.0), off3_42020})}; call(ch2_41797->v, undefined, t79501, uint32_t(3)); }), ({ const Value t79502[] = {TX(2975), listed({TX(2976), get(c2_42017, NM(50), SITE(49579))}), made(SHAPE(761), {TX(2977), off3_42020})}; call(ch2_41797->v, undefined, t79502, uint32_t(3)); })})}), made(SHAPE(751), {TX(2978), TX(2979), Value(array())})})});
}
Value w5210(const Call& c) { (void)c; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_41801 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_41777 = c.fn->held_()[2]; Box* ch2_41797 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5210(c[0], c[1], stamp3_41790, ours3_41801, K_41777, ch2_41797)); }
// answer3 159839
Value f5292(Value s2_42236, Value id_42237, Value k_42238, Box* ctx_42198, Value D10_42196, Box* n3_42197) { Globals& G = *now_; 
Value c2_42239 = element(G.SCENES_5039, id_42237); Value x_42240 = f5308(s2_42236, n3_42197, D10_42196); bool was_42241 = !!truthy(get(get(s2_42236, NM(2062), SITE(50056)), NM(49), SITE(50057)));
if ((equal(id_42237, TX(3044)) || equal(id_42237, TX(3049)))) {
(void)({ Value t80029 = get(x_42240, NM(202), SITE(50058)); ({ const double t80028 = (equal(id_42237, TX(3044)) ? 1.0 : 0.0); set(t80029, NM(299), Value(t80028), SITE(50059)); t80028; }); });
}
(void)({ const Value t80030 = k_42238; put(get(x_42240, NM(248), SITE(50060)), id_42237, t80030); t80030; });
(void)({ Value t80032; t80032 = ({ const Value t80033 = c2_42239; const Value t80034 = get(t80033, NM(2055), SITE(50061)); if (t80034.none()) goto L80031; ({ const Value t80035[] = {x_42240, k_42238, D10_42196}; call(t80034, t80033, t80035, uint32_t(3)); }); }); L80031: t80032; });
(void)({ const Value t80036 = D10_42196; ({ const Value t80037[] = {s2_42236, ({ const Value t80038 = c2_42239; ({ const Value t80039[] = {x_42240, k_42238, Value(was_42241)}; invoke(t80038, NM(1993), SITE(50062), t80039, uint32_t(3)); }); })}; invoke(t80036, NM(507), SITE(50063), t80037, uint32_t(2)); }); });
(void)({ const Value t80040 = TX(2); set(get(s2_42236, NM(2062), SITE(50064)), NM(2025), t80040, SITE(50065)); t80040; });
return undefined;
}
Value w5292(const Call& c) { (void)c; Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42196 = c.fn->held_()[1]; Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5292(c[0], c[1], c[2], ctx_42198, D10_42196, n3_42197)); }
// heard 159903
Value f5319(Value s2_42327) { Globals& G = *now_; 
Value t_42328 = ({ const Value t80235 = ({ Value t80231; t80231 = ({ const Value t80232 = get(s2_42327, NM(2062), SITE(50266)); if (t80232.none()) goto L80230; get(t80232, NM(1108), SITE(50267)); }); L80230: t80231; }); !truthy(t80235) ? t80235 : ({ const Value t80233 = G.TALK2_5046; ({ const Value t80234[] = {Value(function(w5320, "", 1, {s2_42327}, 2))}; invoke(t80233, NM(381), SITE(50268), t80234, uint32_t(1)); }); }); });
return (truthy(t_42328) ? made(SHAPE(787), {element(t_42328, 0.0), element(t_42328, 3.0), element(t_42328, 4.0)}) : null);
}
Value w5319(const Call& c) { (void)c;  return Value(f5319(c[0])); }
// sponsorTick 160864
Value f5417(Value s2_42659, Value what_42660, Value d_42661) { Globals& G = *now_; if (missing(d_42661)) d_42661 = Value(object()); 

for (Walk t81301(({ Arr* t81302 = array(1); spread(t81302, get(s2_42659, NM(2008), SITE(51154))); Value{t81302}; })); t81301.next();) { Value p_42665 = t81301.now();
{
Value was_42666 = get(p_42665, NM(577), SITE(51155));
if (((equal(get(p_42665, NM(266), SITE(51156)), what_42660) && (!equal(get(p_42665, NM(266), SITE(51157)), TX(3247)) || ({ Value t81303 = get(d_42661, NM(696), SITE(51158)); equal(t81303, get(p_42665, NM(696), SITE(51159))); }))) && (!equal(get(p_42665, NM(266), SITE(51160)), TX(3248)) || (({ Value t81304 = get(d_42661, NM(141), SITE(51161)); equal(t81304, get(p_42665, NM(141), SITE(51162))); }) && ({ Value t81305 = get(d_42661, NM(2130), SITE(51163)); less(t81305, get(p_42665, NM(2130), SITE(51164)), 2); }))))) {
({ const Value t81306 = p_42665; const Value t81308 = get(t81306, NM(577), SITE(51165)); const double t81309 = (num(t81308) + 1.0); set(t81306, NM(577), Value(t81309), SITE(51166)); t81309; });
}
if ((equal(get(p_42665, NM(266), SITE(51167)), TX(3244)) && equal(what_42660, TX(3249)))) {
(void)({ const double t81310 = 0.0; set(p_42665, NM(577), Value(t81310), SITE(51168)); t81310; });
}
Value lost2_42667 = ({ const Value t81311 = get(p_42665, NM(1478), SITE(51169)); !truthy(t81311) ? t81311 : Value(equal(what_42660, TX(1895))); });
if ((({ Value t81312 = get(p_42665, NM(577), SITE(51170)); less(t81312, get(p_42665, NM(1243), SITE(51171)), 3); }) && less(was_42666, get(p_42665, NM(1243), SITE(51172)), 0))) {
{
(void)({ const Value t81313 = get(s2_42659, NM(2008), SITE(51173)); ({ const Value t81314[] = {({ const Value t81315 = get(s2_42659, NM(2008), SITE(51174)); ({ const Value t81316[] = {p_42665}; invoke(t81315, NM(383), SITE(51175), t81316, uint32_t(1)); }); }), Value(1.0)}; invoke(t81313, NM(344), SITE(51176), t81314, uint32_t(2)); }); });
(void)f5339(s2_42659, Value(({ Value t81317 = get(p_42665, NM(1007), SITE(51177)); (num(t81317) - num(get(p_42665, NM(664), SITE(51178)))); })), TX(3250), Value(false));
(void)({ const Value t81318[] = {s2_42659, Value(1.5)}; call(G.known3_5140, undefined, t81318, uint32_t(2)); });
(void)f5418(({ const Value t81319[] = {s2_42659, TX(3251), listed({glue({({ const Value t81320[] = {get(p_42665, NM(1543), SITE(51179))}; call(G.cap3_5133, undefined, t81320, uint32_t(1)); }), TX(3252), ({ const Value t81321[] = {Value(({ Value t81322 = get(p_42665, NM(1007), SITE(51180)); (num(t81322) - num(get(p_42665, NM(664), SITE(51181)))); }))}; call(G.money_5059, undefined, t81321, uint32_t(1)); }), TX(3253)}), glue({TX(3254), get(p_42665, NM(1543), SITE(51182)), TX(3255), ({ const Value t81323[] = {Value(({ Value t81324 = get(p_42665, NM(1007), SITE(51183)); (num(t81324) - num(get(p_42665, NM(664), SITE(51184)))); }))}; call(G.money_5059, undefined, t81323, uint32_t(1)); }), TX(3256)}), glue({({ const Value t81325[] = {get(p_42665, NM(1543), SITE(51185))}; call(G.cap3_5133, undefined, t81325, uint32_t(1)); }), TX(3257), ({ const Value t81326[] = {Value(({ Value t81327 = get(p_42665, NM(1007), SITE(51186)); (num(t81327) - num(get(p_42665, NM(664), SITE(51187)))); }))}; call(G.money_5059, undefined, t81326, uint32_t(1)); }), TX(2873)})})}; call(G.say3_5068, undefined, t81319, uint32_t(3)); }), TX(2858), s2_42659);
}
} else {
if (truthy(({ const Value t81329 = lost2_42667; truthy(t81329) ? t81329 : Value((equal(what_42660, TX(2964)) && ({ Value t81328 = get(s2_42659, NM(1981), SITE(51188)); less(t81328, get(p_42665, NM(1013), SITE(51189)), 3); }))); }))) {
{
(void)({ const Value t81330 = get(s2_42659, NM(2008), SITE(51190)); ({ const Value t81331[] = {({ const Value t81332 = get(s2_42659, NM(2008), SITE(51191)); ({ const Value t81333[] = {p_42665}; invoke(t81332, NM(383), SITE(51192), t81333, uint32_t(1)); }); }), Value(1.0)}; invoke(t81330, NM(344), SITE(51193), t81331, uint32_t(2)); }); });
(void)({ const Value t81334[] = {s2_42659, Value((-6.0))}; call(G.known3_5140, undefined, t81334, uint32_t(2)); });
(void)({ const Value t81336 = add(({ const Value t81335[] = {s2_42659}; call(G.stamp2_5173, undefined, t81335, uint32_t(1)); }), Value(6.0)); set(s2_42659, NM(2112), t81336, SITE(51194)); t81336; });
(void)({ Value t81338 = get(s2_42659, NM(2006), SITE(51195)); ({ const double t81337 = 1.0; put(t81338, add(TX(2855), get(p_42665, NM(1543), SITE(51196))), Value(t81337)); t81337; }); });
(void)f5418(({ const Value t81339[] = {s2_42659, TX(3258), listed({glue({({ const Value t81340[] = {get(p_42665, NM(1543), SITE(51197))}; call(G.cap3_5133, undefined, t81340, uint32_t(1)); }), TX(3259)}), glue({TX(3260), get(p_42665, NM(1543), SITE(51198)), TX(3261)}), glue({({ const Value t81341[] = {get(p_42665, NM(1543), SITE(51199))}; call(G.cap3_5133, undefined, t81341, uint32_t(1)); }), TX(3262)})})}; call(G.say3_5068, undefined, t81339, uint32_t(3)); }), TX(2826), s2_42659);
}
}
}
}
}
return undefined;
}
// function 161918
Value w5436(const Call& c) { Globals& G = *now_; (void)c;     Value i_42745 = c[0]; 
return ({ const Value t81581 = ({ Value t81579; t81579 = element(({ const Value t81580 = element(G.T4_5075, i_42745); if (t81580.none()) goto L81578; get(t81580, NM(1938), SITE(51411)); }), 2.0); L81578: t81579; }); !t81581.none() ? t81581 : Value(99.0); });
}
// function 162076
Value w5458(const Call& c) { (void)c;   const Value q2_42780 = c.fn->held_()[0];  Value i_42807 = c[0]; 
return Value((!equal(get(q2_42780, NM(2171), SITE(51728)), TX(3392)) || !equal(i_42807, Value(19.0))));
}
// function 164019
Value w5640(const Call& c) { (void)c;     Value p3_43424 = c[0]; 
return ({ const Value t84107 = p3_43424; ({ const Value t84108[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3926), Value(0.014)}; invoke(t84107, NM(196), SITE(53778), t84108, uint32_t(7)); }); });
}
// planks 164095
Value f5654(Value p_43469, Value P15_43470, Value open11_43471) { 
const Value t84220 = listOf(get(P15_43470, NM(402), SITE(53833))); Value a2_43472 = element(t84220, 0.0); Value b_43473 = element(t84220, 1.0); double L3_43474 = (num(b_43473) - num(a2_43472)); double n3_43475 = 11.0; double w_43476 = (L3_43474 / n3_43475);
{ double i_43477 = 0.0;
for (; (i_43477 < n3_43475); (i_43477 = (i_43477 + 1.0))) {
if (!truthy(open11_43471)) {
(void)({ const Value t84222 = p_43469; ({ const Value t84223[] = {Value(((i_43477 * w_43476) + 0.006)), Value((-0.055)), Value((w_43476 - 0.012)), Value(0.052), ({ Value t84224 = listed({TX(3956), TX(3905), TX(3957)}); element(t84224, Jmod(i_43477, 3.0)); })}; invoke(t84222, NM(158), SITE(53834), t84223, uint32_t(5)); }); });
}
} }
(void)({ const Value t84225 = p_43469; ({ const Value t84226[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1723)}; invoke(t84225, NM(158), SITE(53835), t84226, uint32_t(5)); }); });
(void)({ const Value t84227 = p_43469; ({ const Value t84228[] = {Value(L3_43474), Value((-0.06)), Value(0.05), Value(0.06), TX(1723)}; invoke(t84227, NM(158), SITE(53836), t84228, uint32_t(5)); }); });
return undefined;
}
Value w5654(const Call& c) { (void)c;  return Value(f5654(c[0], c[1], c[2])); }
// inG 166157
bool f5806(Value a2_44071, Value y_44072, double E2_44068, double W9_44044) { 
return (less(y_44072, Value(E2_44068), 0) || less(y_44072, Value(((E2_44068 + (((W9_44044 / 2.0) - std::fabs((num(a2_44071) - (W9_44044 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 167027
Value w5870(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44191 = c.fn->held_()[0];  Value p2_44259 = c[0]; 
if (truthy(({ const Value t86346[] = {H6_44191, TX(1897)}; call(G.has9_5507, undefined, t86346, uint32_t(2)); }))) {
{
(void)({ const Value t86347[] = {p2_44259}; call(G.bench_1796, undefined, t86347, uint32_t(1)); });
if (!truthy(({ const Value t86348[] = {H6_44191, TX(4258)}; call(G.has9_5507, undefined, t86348, uint32_t(2)); }))) {
(void)({ const Value t86349[] = {p2_44259}; call(G.under11_5512, undefined, t86349, uint32_t(1)); });
}
}
} else {
(void)({ const Value t86350[] = {p2_44259}; call(G.trestle_5511, undefined, t86350, uint32_t(1)); });
}
return undefined;
}
// function 167047
Value w5874(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_44268 = c.fn->held_()[0]; const double L3_44267 = num(c.fn->held_()[1]);   
return ({ const Value t86397[] = {p3_44268, Value(L3_44267), TX(4246)}; call(G.spanner_1798, undefined, t86397, uint32_t(3)); });
}
// function 167331
Value w5899(const Call& c) { (void)c;     Value p2_44319 = c[0]; 
(void)({ const Value t86533 = p2_44319; ({ const Value t86534[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4329)}; invoke(t86533, NM(158), SITE(55141), t86534, uint32_t(5)); }); });
(void)({ const Value t86535 = p2_44319; ({ const Value t86536[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4383), Value(0.0)}; invoke(t86535, NM(158), SITE(55142), t86536, uint32_t(6)); }); });
(void)({ const Value t86537 = listed({listed({TX(3903), Value(0.1), TX(4384)}), listed({TX(4385), Value(0.2), TX(4386)}), listed({TX(4387), Value(0.3), TX(4150)})}); ({ const Value t86538[] = {Value(function(w5900, "", 1, {p2_44319}, 2))}; invoke(t86537, NM(21), SITE(55143), t86538, uint32_t(1)); }); });
(void)({ const Value t86539 = p2_44319; ({ const Value t86540[] = {TX(4388), Value(0.2), Value((-0.035)), Value(0.034), TX(4246)}; invoke(t86539, NM(153), SITE(55144), t86540, uint32_t(5)); }); });
return undefined;
}
// X 167567
double f5912(double q2_44352, double a2_44349) { 
return ((a2_44349 + 0.1) + (q2_44352 * 0.135));
}
// at 168432
Value w6013(const Call& c) { Globals& G = *now_; (void)c;   const double t0_44657 = num(c.fn->held_()[0]); const double t1_44658 = num(c.fn->held_()[1]); const Value X_44656 = c.fn->held_()[2]; const Value d_44653 = c.fn->held_()[3]; const Value G17_44655 = c.fn->held_()[4]; const double x02_44660 = num(c.fn->held_()[5]);  Value t_44663 = c[0]; 
bool run9_44664 = less(t_44663, Value(0.6), 1); Value u_44665 = ({ const Value t87281[] = {Value(((num(t_44663) - t0_44657) / (t1_44658 - t0_44657)))}; call(G.clamp40_5539, undefined, t87281, uint32_t(1)); }); double f3_44666 = (num(u_44665) * num(u_44665)); double sag_44667 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t87282[] = {Value((((num(t_44663) - t0_44657) + 0.5) / 0.4))}; call(G.clamp40_5539, undefined, t87282, uint32_t(1)); }))), 3.0)))); double up6_44668 = ({ Value t87287 = ({ const Value t87283[] = {Value(sag_44667), Value(G.UP_5567), ({ const Value t87284[] = {t_44663, Value(t0_44657), Value((t0_44657 + 0.5))}; call(G.S19_5543, undefined, t87284, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87283, uint32_t(3)); }); (num(t87287) - ({ double t87286 = ({ double t87285 = (0.012 * std::sin(((num(t_44663) - t0_44657) * 9.0))); (t87285 * std::exp(((-Jmax(0.0, (num(t_44663) - t0_44657))) * 1.8))); }); (t87286 * (less(t_44663, Value(t0_44657), 1) ? 1.0 : 0.0)); })); }); double j_44669 = (run9_44664 ? (0.013 * std::sin((num(t_44663) * 31.0))) : 0.0); Value y_44670 = ({ Value t87288 = listed({listed({Value(0.0), X_44656, TX(1086)}), listed({Value((t0_44657 + 0.2)), X_44656, TX(1259)}), listed({Value(9.0), X_44656, TX(70)}), listed({Value(10.4), X_44656, TX(1320)})}); f5679(t_44663, TX(2952), t87288, made(SHAPE(231), {Value((-1.0))})); }); Value z_44671 = ({ Value t87289 = listed({listed({Value(0.0), add(X_44656, Value(0.85)), TX(1273)}), listed({Value((t0_44657 + 0.4)), add(X_44656, Value(0.85)), TX(1006)}), listed({Value(9.0), add(X_44656, Value(0.85)), TX(1086)})}); f5679(t_44663, TX(2848), t87289, made(SHAPE(231), {Value((-1.0))})); });
return made(SHAPE(955), {made(SHAPE(956), {Value(run9_44664), Value(up6_44668), Value((less(t_44663, Value(t0_44657), 0) ? j_44669 : 0.0))}), listed({z_44671, y_44670}), (less(t_44663, Value(t0_44657), 0) ? listed({({ const Value t87290[] = {d_44653, G17_44655, Value(sag_44667), Value(0.0), Value(j_44669), made(SHAPE(957), {Value(run9_44664), t_44663, Value(less(t_44663, Value((t0_44657 - 0.5)), 1))})}; call(G.ghost_5568, undefined, t87290, uint32_t(6)); })}) : listed({({ const Value t87291[] = {d_44653, G17_44655, Value(up6_44668), Value(0.0), Value(0.0), made(SHAPE(947), {Value(1.0)})}; call(G.ghost_5568, undefined, t87291, uint32_t(6)); })})), (less(t_44663, Value(t0_44657), 0) ? Value(array()) : listed({Value(function(w6014, "", 1, {u_44665, G17_44655, Value(x02_44660), Value(f3_44666), Value(run9_44664), t_44663, Value(j_44669)}, 2))})), made(SHAPE(958), {Value(Jmin(num(t_44663), 5.0)), ({ const Value t87292[] = {t_44663, Value(6.0), Value(8.0)}; call(G.S19_5543, undefined, t87292, uint32_t(3)); })}), Value(function(w6016, "fx", 2, {Value(run9_44664), G17_44655, d_44653, t_44663, Value(t1_44658), Value(x02_44660)}, 2))});
}
// function 168913
Value w6123(const Call& c) { (void)c;     Value p2_45082 = c[0]; 
return ({ const Value t88075 = p2_45082; ({ const Value t88076[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t88075, NM(341), SITE(56097), t88076, uint32_t(3)); }); });
}
// function 171556
Value w6248(const Call& c) { (void)c;     Value q2_45574 = c[0]; 
return element(q2_45574, 1.0);
}
// function 171970
Value w6321(const Call& c) { (void)c;   const Value t_45844 = c.fn->held_()[0];  Value p3_45866 = c[0]; 
{ double n3_45867 = 0.0;
for (; (n3_45867 < 3.0); (n3_45867 = (n3_45867 + 1.0))) {
{
Value f3_45868 = f61(t_45844, 0.5, n3_45867, Value(3.0), undefined);
(void)({ const Value t89404 = p3_45866; ({ const Value t89405[] = {Value((0.03 * std::sin(({ double t89406 = (num(f3_45868) * 7.0); (t89406 + n3_45867); })))), Value((0.95 + (num(f3_45868) * 0.3))), Value((0.02 + (0.03 * num(f3_45868)))), glue({TX(4683), Value((0.3 * (1.0 - num(f3_45868)))), TX(22)}), Value(0.0)}; invoke(t89404, NM(143), SITE(56984), t89405, uint32_t(5)); }); });
}
} }
return undefined;
}
// bust2 176309
Value f6342(Value p_45991, Value who3_45992, double a2_45993, Value b_45994, double s2_45995, Value o_45996) { Globals& G = *now_; if (missing(o_45996)) o_45996 = Value(object()); 
Value f3_45997 = ({ const Value t89755 = element(G.FACES_5911, who3_45992); truthy(t89755) ? t89755 : get(G.FACES_5911, NM(2080), SITE(57284)); }); Value t_45998 = ({ Value t89757 = ({ const Value t89756 = get(o_45996, NM(153), SITE(57285)); truthy(t89756) ? t89756 : Value(0.0); }); add(t89757, Value((num(lengthOf(who3_45992, SITE(57286))) * 1.3))); }); double breath_45999 = (0.004 * num(({ const Value t89758[] = {Value((num(t_45998) * 1.7))}; call(G.sin10_5908, undefined, t89758, uint32_t(1)); }))); Value d_46000 = ({ const Value t89759 = get(o_45996, NM(145), SITE(57287)); truthy(t89759) ? t89759 : Value(1.0); }); Value old3_46001 = ({ const Value t89760[] = {Value(((num(get(f3_45997, NM(1173), SITE(57288))) * 1.2) - 0.3))}; call(G.clamp8_1757, undefined, t89760, uint32_t(1)); }); Value fat_46002 = ({ const Value t89761 = get(f3_45997, NM(166), SITE(57289)); truthy(t89761) ? t89761 : Value(0.0); }); double W9_46003 = (truthy(get(f3_45997, NM(202), SITE(57291))) ? 0.92 : (truthy(get(f3_45997, NM(370), SITE(57290))) ? 0.94 : 1.04)); Value c2_46004 = ({ const Value t89762 = get(o_45996, NM(1160), SITE(57292)); truthy(t89762) ? t89762 : get(f3_45997, NM(1160), SITE(57293)); }); double lw_46005 = 0.0042; double sway2_46006 = ({ double t89764 = (truthy(get(o_45996, NM(553), SITE(57294))) ? 0.0 : 0.012); (t89764 * num(({ const Value t89763[] = {Value((num(t_45998) * 0.55))}; call(G.sin10_5908, undefined, t89763, uint32_t(1)); }))); });
(void)({ const Value t89765 = p_45991; ({ const Value t89766[] = {Value(a2_45993), b_45994, Value(function(w6343, "", 1, {f3_45997, c2_46004, d_46000, o_45996, Value(W9_46003), fat_46002, Value(lw_46005), Value(breath_45999), old3_46001, Value(sway2_46006)}, 2)), Value(0.0), Value((num(d_46000) * s2_45995)), Value(s2_45995)}; invoke(t89765, NM(458), SITE(57295), t89766, uint32_t(6)); }); });
return undefined;
}
// nail 176376
Value f6352(Value x_46037, Value y_46038, Value p_46022) { 
return ({ const Value t89840 = p_46022; ({ const Value t89841[] = {x_46037, y_46038, Value(0.0062), Value(0.005), TX(4777), Value(0.0)}; invoke(t89840, NM(247), SITE(57369), t89841, uint32_t(6)); }); });
}
// function 180508
Value w6398(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46190 = c[0]; 
return Value(({ Value t90409 = element(s2_46190, 1.0); less(t90409, add(get(get(get(G.S36_6039, NM(1072), SITE(57956)), NM(1471), SITE(57957)), NM(1763), SITE(57958)), Value(3.0)), 2); }));
}
// spray2 180652
Value f6409(Value v_46230) { Globals& G = *now_; 
(void)(v_46230 = ({ const Value t90509 = v_46230; !truthy(t90509) ? t90509 : call(G.nosOn_6097, undefined, nullptr, uint32_t(0)); }));
if (({ Value t90510 = v_46230; equal(t90510, G.spraying_6099); })) {
return undefined;
}
(void)(G.spraying_6099 = v_46230);
(void)({ const Value t90511 = G.host3_6020; ({ const Value t90512[] = {TX(2804), made(SHAPE(1096), {Value(11.0), Value(num(v_46230))})}; invoke(t90511, NM(2387), SITE(58059), t90512, uint32_t(2)); }); });
if (truthy(v_46230)) {
(void)({ const Value t90513[] = {Value(15.0)}; call(G.buzz_6077, undefined, t90513, uint32_t(1)); });
}
return undefined;
}
// getContext 10
Value w6468(const Call& c) { (void)c;      
return null;
}
// constructor 314
Value w6512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46484 = c[0]; Value onSize_46485 = c[1]; Value t92198 = c[2]; if (t92198.undef()) t92198 = G.LIVE_47; Value live3_46486 = t92198; 
(void)({ const Value t92199 = el2_46484; set(self, NM(350), t92199, SITE(59914)); t92199; });
(void)({ const Value t92200 = live3_46486; set(self, NM(942), t92200, SITE(59915)); t92200; });
(void)({ const Value t92203 = ({ const Value t92201 = el2_46484; ({ const Value t92202[] = {TX(20), live3_46486}; invoke(t92201, NM(43), SITE(59916), t92202, uint32_t(2)); }); }); set(self, NM(7), t92203, SITE(59917)); t92203; });
(void)({ const double t92206 = ({ const double t92205 = ({ const double t92204 = 0.0; set(self, NM(665), Value(t92204), SITE(59918)); t92204; }); set(self, NM(203), Value(t92205), SITE(59919)); t92205; }); set(self, NM(4), Value(t92206), SITE(59920)); t92206; });
(void)({ const Value t92207 = onSize_46485; set(self, NM(2528), t92207, SITE(59921)); t92207; });
(void)({ const Value t92209 = ({ const Value t92208[] = {Value(function(w6513, "", 0, {self}, 2))}; construct(global(NM(2529), SITE(59922)), t92208, uint32_t(1)); }); set(self, NM(954), t92209, SITE(59923)); t92209; });
(void)({ const Value t92210 = get(self, NM(954), SITE(59924)); ({ const Value t92211[] = {el2_46484}; invoke(t92210, NM(2530), SITE(59925), t92211, uint32_t(1)); }); });
(void)({ const Value t92212 = self; invoke(t92212, NM(2433), SITE(59926), nullptr, uint32_t(0)); });
return self;
}
// function 1060
Value w6627(const Call& c) { (void)c;   const double dot3_46926 = num(c.fn->held_()[0]); const double minus_46927 = num(c.fn->held_()[1]); const double n3_46925 = num(c.fn->held_()[2]); const double fs_46920 = num(c.fn->held_()[3]); const Value cw_46916 = c.fn->held_()[4]; const Value x_46910 = c.fn->held_()[5];  const Value t93181 = listOf(c[0]); Value unit3_46928 = element(t93181, 2.0); Value dec_46929 = element(t93181, 3.0); Value top3_46930 = element(t93181, 4.0); Value t93182 = element(t93181, 7.0); if (t93182.undef()) t93182 = Value(0.0); Value low9_46931 = t93182; 

return Value(Jmin(fs_46920, ({ double t93186 = ((num(cw_46916) - num(get(({ const Value t93183 = x_46910; ({ const Value t93184[] = {unit3_46928}; invoke(t93183, NM(28), SITE(60871), t93184, uint32_t(1)); }); }), NM(29), SITE(60872)))) - 11.0); (t93186 / ({ Value t93185 = f6628(top3_46930, dec_46929, dot3_46926, minus_46927, n3_46925); Jmax(num(t93185), num(f6628(low9_46931, dec_46929, dot3_46926, minus_46927, n3_46925))); })); })));
}
// function 2802
Value w6792(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_47192 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value p_47991 = c.fn->held_()[2]; const Value N8_47996 = c.fn->held_()[3];  const Value t95773 = listOf(c[0]); Value f3_47999 = element(t95773, 0.0); Value i_48000 = element(t95773, 1.0); Value d_48001 = element(t95773, 2.0); 
const Value t95774 = listOf(element(get(self, NM(1191), SITE(62539)), i_48000)); Value X_48002 = element(t95774, 0.0); Value y_48003 = element(t95774, 1.0); Value w_48004 = ({ const Value t95775[] = {Value((num(d_48001) * (130.0 - (80.0 * num(({ const Value t95776[] = {f3_47999, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t95776, uint32_t(3)); }))))))}; call(clk2_47192, undefined, t95775, uint32_t(1)); });
(void)({ const Value t95777 = p_47991; ({ const Value t95778[] = {N8_47996, Value(2.0), add(X_48002, Value((std::cos(num(w_48004)) * 5.0))), add(y_48003, Value((std::sin(num(w_48004)) * 5.0))), add(X_48002, Value((std::cos(num(w_48004)) * 23.0))), add(y_48003, Value((std::sin(num(w_48004)) * 23.0)))}; invoke(t95777, NM(49), SITE(62540), t95778, uint32_t(6)); }); });
return undefined;
}
// function 3399
Value w6849(const Call& c) { (void)c;   const Value p_48374 = c.fn->held_()[0];  const Value t96699 = listOf(c[0]); Value c2_48385 = element(t96699, 0.0); Value on13_48386 = element(t96699, 1.0); Value i_48387 = c[1]; 
(void)({ const Value t96700 = p_48374; ({ const Value t96701[] = {Value((-6.0)), Value(((-64.0) + (num(i_48387) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_48386) ? c2_48385 : TX(568))}; invoke(t96700, NM(113), SITE(63069), t96701, uint32_t(6)); }); });
return undefined;
}
// wood 4573
Value w6915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48809 = c[0]; Value t_48810 = c[1]; Value w_48811 = c[2]; Value h4_48812 = c[3]; Value r_48813 = c[4]; Value dark5_48814 = c[5]; Value light5_48815 = c[6]; Value t97416 = c[7]; if (t97416.undef()) t97416 = Value(5.0); Value seed2_48816 = t97416; 
Value x_48817 = get(self, NM(7), SITE(63528));
(void)({ const Value t97417 = self; ({ const Value t97418[] = {l_48809, t_48810, w_48811, h4_48812, r_48813, ({ const Value t97419 = self; ({ const Value t97420[] = {l_48809, t_48810, add(l_48809, Value((num(w_48811) * 0.3))), add(t_48810, h4_48812), light5_48815, dark5_48814, light5_48815, dark5_48814}; invoke(t97419, NM(618), SITE(63529), t97420, uint32_t(8)); }); })}; invoke(t97417, NM(113), SITE(63530), t97418, uint32_t(6)); }); });
(void)({ const Value t97421 = x_48817; invoke(t97421, NM(35), SITE(63531), nullptr, uint32_t(0)); });
(void)({ const Value t97422 = x_48817; invoke(t97422, NM(317), SITE(63532), nullptr, uint32_t(0)); });
Box* s2_48818 = box(seed2_48816);

{ double i_48820 = 0.0;
for (; (i_48820 < 46.0); (i_48820 = (i_48820 + 1.0))) {
{
Value y_48821 = add(t_48810, Value(((num(h4_48812) * i_48820) / 45.0))); double a2_48822 = (2.0 + (f6916(s2_48818) * 5.0)); double f3_48823 = (0.02 + (f6916(s2_48818) * 0.03)); double p_48824 = (f6916(s2_48818) * 9.0);
(void)({ const Value t97424 = (truthy(double(i32(i_48820) & i32(1.0))) ? TX(5869) : TX(5870)); set(x_48817, NM(179), t97424, SITE(63533)); t97424; });
(void)({ const double t97425 = (0.5 + (f6916(s2_48818) * 1.6)); set(x_48817, NM(183), Value(t97425), SITE(63534)); t97425; });
(void)({ const Value t97426 = x_48817; invoke(t97426, NM(180), SITE(63535), nullptr, uint32_t(0)); });
{ Value q2_48825 = l_48809;
for (; ({ Value t97428 = q2_48825; less(t97428, add(l_48809, w_48811), 2); }); (void)(q2_48825 = add(q2_48825, Value(5.0)))) {
(void)({ const Value t97429 = x_48817; ({ const Value t97430[] = {q2_48825, ({ Value t97431 = add(y_48821, Value((std::sin(((num(q2_48825) * f3_48823) + p_48824)) * a2_48822))); add(t97431, Value(((std::sin((((num(q2_48825) * f3_48823) * 2.7) + (p_48824 * 2.0))) * a2_48822) * 0.4))); })}; invoke(t97429, NM(186), SITE(63536), t97430, uint32_t(2)); }); });
} }
(void)({ const Value t97432 = x_48817; invoke(t97432, NM(184), SITE(63537), nullptr, uint32_t(0)); });
}
} }
{ double i_48826 = 0.0;
for (; (i_48826 < 9.0); (i_48826 = (i_48826 + 1.0))) {
{
Value px3_48827 = add(l_48809, Value((f6916(s2_48818) * num(w_48811)))); Value py2_48828 = add(t_48810, Value((f6916(s2_48818) * num(h4_48812)))); double q2_48829 = (2.0 + (f6916(s2_48818) * 4.0));
{ double j_48830 = 3.0;
for (; (j_48830 > 0.0); (j_48830 = (j_48830 - 1.0))) {
(void)({ const Value t97435 = self; ({ const Value t97436[] = {px3_48827, py2_48828, Value(((q2_48829 * j_48830) * 0.7)), Value(0.8), glue({TX(5871), Value((0.5 - (j_48830 * 0.1))), TX(22)})}; invoke(t97435, NM(48), SITE(63538), t97436, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t97437 = x_48817; invoke(t97437, NM(40), SITE(63539), nullptr, uint32_t(0)); });
return undefined;
}
// live 5043
Value w6980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49119 = c[0]; Value S37_49120 = c[1]; Value D10_49121 = c[2]; Value v_49122 = c[3]; 
double lit7_49123 = (({ Value t98118 = get(v_49122, NM(0), SITE(63991)); (num(t98118) / num(get(S37_49120, NM(251), SITE(63992)))); }) * 22.0);
(void)({ const Value t98119 = self; ({ const Value t98120[] = {p_49119, S37_49120, Value(function(w6981, "", 2, {Value(lit7_49123), S37_49120, v_49122}, 2))}; invoke(t98119, NM(1082), SITE(63993), t98120, uint32_t(3)); }); });
(void)({ const Value t98121 = p_49119; ({ const Value t98122[] = {Value(0.0), Value(50.0), ({ const Value t98123 = p_49119; ({ const Value t98124[] = {S37_49120, get(v_49122, NM(0), SITE(63994))}; invoke(t98123, NM(1425), SITE(63995), t98124, uint32_t(2)); }); }), TX(4695), Value(129.0), Value(5.0), TX(5935), Value(0.0), made(SHAPE(144), {Value(101.0)})}; invoke(t98121, NM(681), SITE(63996), t98122, uint32_t(9)); }); });
(void)({ const Value t98125 = p_49119; ({ const Value t98126[] = {get(v_49122, NM(38), SITE(63997)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t98127 = v_49122; ({ const Value t98128[] = {TX(5303), TX(5940)}; invoke(t98127, NM(269), SITE(63998), t98128, uint32_t(2)); }); }), made(SHAPE(1211), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t98125, NM(2582), SITE(63999), t98126, uint32_t(6)); }); });
(void)({ const Value t98129 = p_49119; ({ const Value t98130[] = {get(v_49122, NM(1045), SITE(64000)), Value(0.0), Value(75.0), Value(22.0), TX(5646), ({ Obj* t98131 = object(3); copyInto(t98131, G.SQUARE_161); t98131->put(NM(2559), Value(0.16)); t98131->put(NM(2433), Value(70.0)); Value{t98131}; })}; invoke(t98129, NM(2582), SITE(64001), t98130, uint32_t(6)); }); });
(void)({ const Value t98132 = p_49119; ({ const Value t98133[] = {get(v_49122, NM(2590), SITE(64002)), Value(62.0), Value(79.0), Value(8.6), TX(5938), made(SHAPE(1212), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t98132, NM(39), SITE(64003), t98133, uint32_t(6)); }); });
(void)({ const Value t98134 = p_49119; ({ const Value t98135[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5941)}; invoke(t98134, NM(245), SITE(64004), t98135, uint32_t(5)); }); });
(void)({ const Value t98136 = p_49119; ({ const Value t98137[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t98138[] = {({ const Value t98139[] = {get(v_49122, NM(153), SITE(64005))}; call(G.oilT_147, undefined, t98139, uint32_t(1)); })}; call(G.clamp2_128, undefined, t98138, uint32_t(1)); })))), Value(5.0), TX(5942)}; invoke(t98136, NM(245), SITE(64006), t98137, uint32_t(5)); }); });
return undefined;
}
// function 6317
Value w7084(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_49660 = c.fn->held_()[0];  Value i_49668 = c[0]; Value f3_49669 = c[1]; 
return ({ const Value t100042 = self; ({ const Value t100043[] = {p_49660, Value(1.0), f3_49669, TX(6305), Value(14.0)}; invoke(t100042, NM(1639), SITE(65213), t100043, uint32_t(5)); }); });
}
// under 7876
Value w7260(const Call& c) { Globals& G = *now_; (void)c;     Value i_50461 = c[0]; Value x_50462 = c[1]; Value r_50463 = c[2]; Value tilt2_50464 = c[3]; 
double y_50465 = INFINITY;
for (Walk t101873(({ const Value t101875[] = {i_50461}; call(G.large_219, undefined, t101875, uint32_t(1)); })); t101873.next();) { const Value t101874 = listOf(t101873.now()); Value a2_50466 = element(t101874, 0.0); Value b_50467 = element(t101874, 1.0); Value q2_50468 = element(t101874, 2.0); Value a0_50469 = element(t101874, 3.0); Value a1_50470 = element(t101874, 4.0);
{ double j_50471 = 0.0;
for (; (j_50471 <= 16.0); (j_50471 = (j_50471 + 1.0))) {
{
Value g_50472 = ({ const Value t101877[] = {({ const Value t101878[] = {a0_50469, a1_50470, Value((j_50471 / 16.0))}; call(G.mix2_181, undefined, t101878, uint32_t(3)); })}; call(G.rad_182, undefined, t101877, uint32_t(1)); }); double X_50473 = (num(add(a2_50466, Value(((std::cos(num(g_50472)) * num(q2_50468)) * 0.8)))) - num(x_50462)); double Y_50474 = ((num(b_50467) - ((std::sin(num(g_50472)) * num(q2_50468)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_50473)), r_50463, 0)) {
(void)(y_50465 = ({ double t101879 = y_50465; Jmin(t101879, (Y_50474 - (num(tilt2_50464) * std::sqrt(((num(r_50463) * num(r_50463)) - (X_50473 * X_50473)))))); }));
}
}
} }
}
return Value(y_50465);
}
// function 8120
Value w7291(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_50599 = c.fn->held_()[0]; const Value f3_50595 = c.fn->held_()[1];  Value v_50604 = c[0]; Value j_50605 = c[1]; 
return ({ const Value t102236[] = {v_50604, element(q2_50599, j_50605), f3_50595}; call(G.blend_188, undefined, t102236, uint32_t(3)); });
}
// function 8626
Value w7348(const Call& c) { (void)c;     Value a2_50884 = c[0]; Value b_50885 = c[1]; 
return Value(({ Value t103056 = element(b_50885, 1.0); (num(t103056) - num(element(a2_50884, 1.0))); }));
}
// hash 8881
Value w7392(const Call& c) { (void)c;     Value a2_51022 = c[0]; Value t103407 = c[1]; if (t103407.undef()) t103407 = Value(0.0); Value b_51023 = t103407; Value t103408 = c[2]; if (t103408.undef()) t103408 = Value(0.0); Value c2_51024 = t103408; Value t103409 = c[3]; if (t103409.undef()) t103409 = Value(0.0); Value d_51025 = t103409; 
double h4_51026 = ({ double t103412 = ({ double t103411 = ({ double t103410 = Jimul(double(i32(num(a2_51022)) | i32(0.0)), 2654435761.0); double(i32(t103410) ^ i32(Jimul((double(i32(num(b_51023)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t103411) ^ i32(Jimul((double(i32(num(c2_51024)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t103412) ^ i32(Jimul((double(i32(num(d_51025)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_51026 = Jimul(({ double t103413 = h4_51026; double(i32(t103413) ^ i32(double(u32(h4_51026) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_51026 = Jimul(({ double t103414 = h4_51026; double(i32(t103414) ^ i32(double(u32(h4_51026) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_51026 = Jimul(({ double t103415 = h4_51026; double(i32(t103415) ^ i32(double(u32(h4_51026) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t103416 = h4_51026; double(i32(t103416) ^ i32(double(u32(h4_51026) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// speedSet 9078
Value w7414(const Call& c) { Globals& G = *now_; (void)c;     Value o_51094 = c[0]; 
for (Keys t103508(G.SPEED2_299); t103508.next();) { Value k_51095 = t103508.now();
if (!looseEqual(element(o_51094, k_51095), null)) {
(void)({ Value t103510 = G.set_301; ({ const double t103509 = num(element(o_51094, k_51095)); put(t103510, k_51095, Value(t103509)); t103509; }); });
}
}
return undefined;
}
// function 9968
Value w7499(const Call& c) { (void)c;     Value i_51605 = c[0]; 
return Value(equal(get(i_51605, NM(57), SITE(69114)), TX(61)));
}
// function 12008
Value w7594(const Call& c) { (void)c;   const Value l_51953 = c.fn->held_()[0];  Value q2_51961 = c[0]; Value n3_51962 = c[1]; 
return Value(!truthy(({ const Value t104939 = l_51953; ({ const Value t104940[] = {Value(function(w7595, "", 2, {n3_51962, q2_51961}, 2))}; invoke(t104939, NM(56), SITE(69500), t104940, uint32_t(1)); }); })));
}
// at 12065
Value w7600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52005 = c[0]; Value z_52006 = c[1]; 
if (((({ Value t105025 = get(self, NM(126), SITE(69585)); equal(t105025, ({ 0.0; undefined; })); }) || less(X_52005, get(self, NM(126), SITE(69586)), 0)) || less(X_52005, get(self, NM(127), SITE(69587)), 1))) {
(void)({ const Value t105026 = self; ({ const Value t105027[] = {X_52005, X_52005}; invoke(t105026, NM(75), SITE(69588), t105027, uint32_t(2)); }); });
}
for (Walk t105028(get(self, NM(204), SITE(69589))); t105028.next();) { Value b_52007 = t105028.now();
{
Value S37_52008 = ({ const Value t105029 = self; ({ const Value t105030[] = {b_52007, X_52005}; invoke(t105029, NM(373), SITE(69590), t105030, uint32_t(2)); }); });
if (truthy(({ const Value t105032 = ({ const Value t105031 = S37_52008; !truthy(t105031) ? t105031 : Value(less(z_52006, element(S37_52008, 0.0), 3)); }); !truthy(t105032) ? t105032 : Value(less(z_52006, element(S37_52008, 1.0), 2)); }))) {
return get(b_52007, NM(192), SITE(69591));
}
}
}
return null;
}
// longRoof 12400
Value w7619(const Call& c) { Globals& G = *now_; (void)c;     Value K_52057 = c[0]; Value P15_52058 = c[1]; Value a2_52059 = c[2]; Value w_52060 = c[3]; Value eave_52061 = c[4]; Value top3_52062 = c[5]; Value hip_52063 = c[6]; Value col_52064 = c[7]; Value lines5_52065 = c[8]; 
(void)({ const Value t105110 = P15_52058; ({ const Value t105111[] = {listed({listed({Value((num(a2_52059) - 0.6)), eave_52061}), listed({add(a2_52059, hip_52063), top3_52062}), listed({Value((num(add(a2_52059, w_52060)) - num(hip_52063))), top3_52062}), listed({add(add(a2_52059, w_52060), Value(0.6)), eave_52061})}), col_52064}; invoke(t105110, NM(275), SITE(69651), t105111, uint32_t(2)); }); });
if (truthy(lines5_52065)) {
{
Value l_52066 = Value(array());
{ double e_52067 = 1.0;
for (; less(Value(e_52067), lines5_52065, 0); (e_52067 = (e_52067 + 1.0))) {
{
double u_52068 = (e_52067 / num(lines5_52065));
(void)({ const Value t105113 = l_52066; ({ const Value t105114[] = {listed({listed({Value(({ double t105115 = (num(a2_52059) - 0.6); (t105115 + (num(add(hip_52063, Value(0.6))) * u_52068)); })), ({ const Value t105116[] = {eave_52061, top3_52062, Value(u_52068)}; call(G.mix3_257, undefined, t105116, uint32_t(3)); })}), listed({Value(({ Value t105117 = add(add(a2_52059, w_52060), Value(0.6)); (num(t105117) - (num(add(hip_52063, Value(0.6))) * u_52068)); })), ({ const Value t105118[] = {eave_52061, top3_52062, Value(u_52068)}; call(G.mix3_257, undefined, t105118, uint32_t(3)); })})})}; invoke(t105113, NM(2), SITE(69652), t105114, uint32_t(1)); }); });
}
} }
(void)({ const Value t105119 = P15_52058; ({ const Value t105120[] = {l_52066, ({ const Value t105121 = K_52057; ({ const Value t105122[] = {({ const Value t105123 = K_52057; ({ const Value t105124[] = {get(get(K_52057, NM(192), SITE(69653)), NM(79), SITE(69654)), G.BLACK4_529, Value(0.4)}; invoke(t105123, NM(264), SITE(69655), t105124, uint32_t(3)); }); }), Value(0.3)}; invoke(t105121, NM(263), SITE(69656), t105122, uint32_t(2)); }); }), Value(0.6)}; invoke(t105119, NM(276), SITE(69657), t105120, uint32_t(3)); }); });
}
}
return undefined;
}
// over2 13507
Value w7714(const Call& c) { (void)c;     Value first3_52659 = c[0]; 
return Value(function(w7715, "", 9, {first3_52659}, 2));
}
// function 14091
Value w7802(const Call& c) { (void)c;   const Value c2_53001 = c.fn->held_()[0]; const Value B13_52990 = c.fn->held_()[1];  const Value t107602 = listOf(c[0]); Value x_53022 = element(t107602, 0.0); Value y2_53023 = element(t107602, 1.0); Value n3_53024 = c[1]; 
return ({ const Value t107603 = c2_53001; const Value t107604 = element(t107603, (truthy(n3_53024) ? TX(116) : TX(117))); ({ const Value t107605[] = {({ const Value t107606 = B13_52990; ({ const Value t107607[] = {x_53022}; invoke(t107606, NM(114), SITE(71245), t107607, uint32_t(1)); }); }), ({ const Value t107608 = B13_52990; ({ const Value t107609[] = {y2_53023}; invoke(t107608, NM(271), SITE(71246), t107609, uint32_t(1)); }); })}; call(t107604, t107603, t107605, uint32_t(2)); }); });
}
// function 14409
Value w7852(const Call& c) { (void)c;   const Value c2_53266 = c.fn->held_()[0]; const Value K_53257 = c.fn->held_()[1];  Value X_53276 = c[0]; Value e_53277 = c[1]; 
return ({ const Value t108407 = c2_53266; const Value t108408 = element(t108407, (truthy(e_53277) ? TX(116) : TX(117))); ({ Arr* t108409 = array(1); spread(t108409, f7851(X_53276, 57.0, 3.0, K_53257)); const Value t108409r = call(t108408, t108407, t108409->a, uint32_t(t108409->n)); keep(t108409); t108409r; }); });
}
// function 15115
Value w7919(const Call& c) { (void)c;   const Value K_53607 = c.fn->held_()[0]; const Value i_53608 = c.fn->held_()[1]; const double w_53618 = num(c.fn->held_()[2]);  Value a2_53640 = c[0]; 
return Value((f7915(a2_53640, K_53607, i_53608, w_53618) - 1.5));
}
// land_ 15304
Value w7927(const Call& c) { (void)c;     Value K_53716 = c[0]; Value z_53717 = c[1]; Value q2_53718 = c[2]; Value t109455 = c[3]; if (t109455.undef()) t109455 = Value(1.0); Value a2_53719 = t109455; 
return ({ const Value t109456 = K_53716; ({ const Value t109457[] = {({ const Value t109458 = K_53716; ({ const Value t109459[] = {z_53717, ({ const Value t109460 = K_53716; ({ const Value t109461[] = {({ const Value t109462 = get(K_53716, NM(192), SITE(72451)); ({ const Value t109463[] = {q2_53718}; invoke(t109462, NM(297), SITE(72452), t109463, uint32_t(1)); }); }), a2_53719}; invoke(t109460, NM(310), SITE(72453), t109461, uint32_t(2)); }); })}; invoke(t109458, NM(313), SITE(72454), t109459, uint32_t(2)); }); })}; invoke(t109456, NM(263), SITE(72455), t109457, uint32_t(1)); }); });
}
// storehouses 16706
Value w7997(const Call& c) { Globals& G = *now_; (void)c;     Value K_54272 = c[0]; Value i_54273 = c[1]; Value T5_54274 = c[2]; 
Value R5_54275 = ({ const Value t111300[] = {K_54272}; call(G.river2_708, undefined, t111300, uint32_t(1)); }); Value y_54276 = (truthy(R5_54275) ? ({ const Value t111301 = K_54272; ({ const Value t111302[] = {get(R5_54275, NM(449), SITE(73817)), get(i_54273, NM(139), SITE(73818))}; invoke(t111301, NM(324), SITE(73819), t111302, uint32_t(2)); }); }) : get(T5_54274, NM(8), SITE(73820))); double n3_54277 = 7.0;
{ double e_54278 = 0.0;
for (; (e_54278 < n3_54277); (e_54278 = (e_54278 + 1.0))) {
{
double w_54279 = 23.0; Value P15_54280 = ({ Value t111305 = ({ Obj* t111304 = object(2); copyInto(t111304, T5_54274); t111304->put(NM(8), y_54276); Value{t111304}; }); f139(K_54272, t111305, made(SHAPE(971), {Value(((e_54278 - (n3_54277 / 2.0)) * w_54279))})); }); Value s2_54281 = ({ Value t111306 = get(i_54273, NM(137), SITE(73821)); add(t111306, Value((e_54278 * 5.0))); }); double h4_54282 = (23.0 + (5.0 * num(({ const Value t111307 = T5_54274; ({ const Value t111308[] = {Value(2.0), Value(e_54278)}; invoke(t111307, NM(158), SITE(73822), t111308, uint32_t(2)); }); })))); Value wall5_54283 = ({ Value t111311 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t111311, double(i32((num(({ const Value t111309 = T5_54274; ({ const Value t111310[] = {Value(3.0), Value(e_54278)}; invoke(t111309, NM(158), SITE(73823), t111310, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t111312 = P15_54280; ({ const Value t111313[] = {Value(0.0), Value((-1.0)), Value(w_54279), Value(h4_54282), wall5_54283}; invoke(t111312, NM(113), SITE(73824), t111313, uint32_t(5)); }); });
(void)({ const Value t111314 = P15_54280; ({ const Value t111315[] = {Value(0.0), Value((-1.0)), Value(w_54279), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t111314, NM(113), SITE(73825), t111315, uint32_t(6)); }); });
(void)({ const Value t111316 = P15_54280; ({ const Value t111317[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_54281, made(SHAPE(1327), {Value(0.92), Value(0.75)})}; invoke(t111316, NM(284), SITE(73826), t111317, uint32_t(10)); }); });
bool gab_54284 = less(({ const Value t111318 = T5_54274; ({ const Value t111319[] = {Value(4.0), Value(e_54278)}; invoke(t111318, NM(158), SITE(73827), t111319, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_54284) {
(void)({ const Value t111320 = P15_54280; ({ const Value t111321[] = {listed({listed({Value((w_54279 * 0.3)), Value((h4_54282 - 1.0))}), listed({Value((w_54279 * 0.3)), Value((h4_54282 + 3.0))}), listed({Value((w_54279 * 0.37)), Value((h4_54282 + 3.0))}), listed({Value((w_54279 * 0.37)), Value((h4_54282 + 6.0))}), listed({Value((w_54279 * 0.44)), Value((h4_54282 + 6.0))}), listed({Value((w_54279 * 0.5)), Value((h4_54282 + 9.6))}), listed({Value((w_54279 * 0.56)), Value((h4_54282 + 6.0))}), listed({Value((w_54279 * 0.63)), Value((h4_54282 + 6.0))}), listed({Value((w_54279 * 0.63)), Value((h4_54282 + 3.0))}), listed({Value((w_54279 * 0.7)), Value((h4_54282 + 3.0))}), listed({Value((w_54279 * 0.7)), Value((h4_54282 - 1.0))})}), wall5_54283}; invoke(t111320, NM(275), SITE(73828), t111321, uint32_t(2)); }); });
}
(void)({ const Value t111322 = P15_54280; ({ const Value t111323[] = {({ Arr* t111324 = array(4); t111324->push(listed({Value((-0.2)), Value((h4_54282 - 1.0))})); t111324->push(listed({Value(2.4), Value((h4_54282 + 4.4))})); t111324->push(listed({Value((gab_54284 ? (w_54279 * 0.3) : (w_54279 - 2.4))), Value((h4_54282 + 4.4))})); spread(t111324, (gab_54284 ? listed({listed({Value((w_54279 * 0.3)), Value((h4_54282 - 1.0))})}) : listed({listed({Value((w_54279 + 0.2)), Value((h4_54282 - 1.0))})}))); Value{t111324}; }), ({ const Value t111325 = P15_54280; ({ const Value t111326[] = {G.COPPER2_714}; invoke(t111325, NM(279), SITE(73829), t111326, uint32_t(1)); }); })}; invoke(t111322, NM(275), SITE(73830), t111323, uint32_t(2)); }); });
if (gab_54284) {
(void)({ const Value t111327 = P15_54280; ({ const Value t111328[] = {listed({listed({Value((w_54279 * 0.7)), Value((h4_54282 - 1.0))}), listed({Value((w_54279 * 0.7)), Value((h4_54282 + 4.4))}), listed({Value((w_54279 - 2.4)), Value((h4_54282 + 4.4))}), listed({Value((w_54279 + 0.2)), Value((h4_54282 - 1.0))})}), ({ const Value t111329 = P15_54280; ({ const Value t111330[] = {G.COPPER2_714}; invoke(t111329, NM(279), SITE(73831), t111330, uint32_t(1)); }); })}; invoke(t111327, NM(275), SITE(73832), t111328, uint32_t(2)); }); });
}
if ((Jmod(e_54278, 3.0) == 1.0)) {
{
(void)({ const Value t111331 = P15_54280; ({ const Value t111332[] = {Value((w_54279 - 3.4)), Value(0.0), Value(5.4), Value((h4_54282 + 8.0)), wall5_54283}; invoke(t111331, NM(113), SITE(73833), t111332, uint32_t(5)); }); });
(void)({ const Value t111333 = P15_54280; ({ const Value t111334[] = {listed({listed({Value((w_54279 - 4.0)), Value((h4_54282 + 8.0))}), listed({Value((w_54279 - 0.7)), Value((h4_54282 + 17.0))}), listed({Value((w_54279 + 2.6)), Value((h4_54282 + 8.0))})}), G.COPPER2_714}; invoke(t111333, NM(275), SITE(73834), t111334, uint32_t(2)); }); });
}
}
if (less(get(T5_54274, NM(265), SITE(73835)), Value(0.9), 1)) {
{
Value l_54285 = Value(array());
{ double q2_54286 = 0.0;
for (; (q2_54286 < 5.0); (q2_54286 = (q2_54286 + 1.0))) {
(void)({ const Value t111336 = l_54285; ({ const Value t111337[] = {listed({listed({Value(((w_54279 * 0.5) - 1.4)), Value((3.5 + (q2_54286 * 4.2)))}), listed({Value(((w_54279 * 0.5) + 1.4)), Value((3.5 + (q2_54286 * 4.2)))})})}; invoke(t111336, NM(2), SITE(73836), t111337, uint32_t(1)); }); });
} }
(void)({ const Value t111338 = P15_54280; ({ const Value t111339[] = {l_54285, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t111338, NM(276), SITE(73837), t111339, uint32_t(3)); }); });
}
}
(void)({ const Value t111340 = P15_54280; ({ const Value t111341[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_54282)}), listed({Value(w_54279), Value(h4_54282)}), listed({Value(w_54279), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t111340, NM(282), SITE(73838), t111341, uint32_t(3)); }); });
}
} }
(void)({ const Value t111342[] = {K_54272, f139(K_54272, ({ Obj* t111343 = object(2); copyInto(t111343, T5_54274); t111343->put(NM(8), y_54276); Value{t111343}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_471, undefined, t111342, uint32_t(5)); });
return undefined;
}
// function 17765
Value w8065(const Call& c) { Globals& G = *now_; (void)c;     Value K_54870 = c[0]; Value i_54871 = c[1]; Value T5_54872 = c[2]; 
return ({ const Value t113285 = G.sights3_716; ({ const Value t113286[] = {K_54870, i_54871, T5_54872}; invoke(t113285, NM(2733), SITE(74997), t113286, uint32_t(3)); }); });
}
// curve 21120
Value w8293(const Call& c) { (void)c;     Value d_55992 = c[0]; Value v_55993 = c[1]; Value a2_55994 = c[2]; Value j_55995 = c[3]; Value T5_55996 = c[4]; 
double V5_55997 = (num(v_55993) * num(T5_55996)); double A3_55998 = ((num(a2_55994) * num(T5_55996)) * num(T5_55996)); double J4_55999 = (((num(j_55995) * num(T5_55996)) * num(T5_55996)) * num(T5_55996)); double p_56000 = (((num(d_55992) - V5_55997) - (A3_55998 / 2.0)) - (J4_55999 / 6.0)); double q2_56001 = (((-V5_55997) - A3_55998) - (J4_55999 / 2.0)); double r_56002 = ((-A3_55998) - J4_55999); double s2_56003 = (-J4_55999);
return made(SHAPE(1369), {T5_55996, Value(V5_55997), Value(A3_55998), Value(J4_55999), listed({Value(((((35.0 * p_56000) - (15.0 * q2_56001)) + (2.5 * r_56002)) - (s2_56003 / 6.0))), Value((((((-84.0) * p_56000) + (39.0 * q2_56001)) - (7.0 * r_56002)) + (s2_56003 / 2.0))), Value(((((70.0 * p_56000) - (34.0 * q2_56001)) + (6.5 * r_56002)) - (s2_56003 / 2.0))), Value((((((-20.0) * p_56000) + (10.0 * q2_56001)) - (2.0 * r_56002)) + (s2_56003 / 6.0)))})});
}
// ruby 23119
Value w8385(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56371 = c[0]; Value b_56372 = c[1]; Value lamp8_56373 = c[2]; 
Value r_56374 = element(q2_56371, 0.0);
if (((((less(r_56374, Value(40.0), 2) || (less(r_56374, Value(190.0), 3) && !truthy(lamp8_56373))) || less(r_56374, Value((num(element(q2_56371, 1.0)) * 2.4)), 0)) || less(r_56374, Value((num(element(q2_56371, 2.0)) * 2.0)), 0)) || (less(element(q2_56371, 1.0), Value(58.0), 1) && ({ Value t116379 = element(q2_56371, 1.0); less(t116379, Value((num(element(q2_56371, 2.0)) * 1.8)), 1); })))) {
return q2_56371;
}
bool red_56375 = (({ Value t116380 = element(b_56372, 0.0); less(t116380, Value((num(element(b_56372, 1.0)) * 1.8)), 1); }) && ({ Value t116381 = element(b_56372, 0.0); less(t116381, Value((num(element(b_56372, 2.0)) * 1.4)), 1); })); double low9_56376 = (red_56375 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_56372, 0.0))) / 34.0))) : 0.0); double to2_56377 = (truthy(({ const Value t116382[] = {b_56372}; call(G.darkRed_930, undefined, t116382, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r_56374) * 0.92))) : Jmin(Jmin(num(r_56374), (97.0 - (low9_56376 * 14.0))), ((38.0 - (low9_56376 * 10.0)) + (num(r_56374) * (0.37 - (low9_56376 * 0.09)))))); double k_56378 = (to2_56377 / num(r_56374));
return listed({Value(to2_56377), Value((num(element(q2_56371, 1.0)) * k_56378)), Value((num(element(q2_56371, 2.0)) * k_56378))});
}
// function 25718
Value w8401(const Call& c) { (void)c;   const Value q2_56418 = c.fn->held_()[0]; const Value k_56427 = c.fn->held_()[1];  Value d_56434 = c[0]; Value i_56435 = c[1]; 
return Value((({ Value t116553 = element(element(q2_56418, add(i_56435, Value(1.0))), k_56427); (num(t116553) - num(element(element(q2_56418, i_56435), k_56427))); }) / num(d_56434)));
}
// function 29372
Value w8553(const Call& c) { (void)c;   const Value s2_56866 = c.fn->held_()[0];  Value o_56879 = c[0]; 
return ({ const Value t117576 = ({ const Value t117574 = ({ const Value t117573 = ({ const Value t117572 = ({ const Value t117571 = get(o_56879, NM(2794), SITE(77633)); !truthy(t117571) ? t117571 : Value(less(get(o_56879, NM(145), SITE(77634)), Value(0.0), 1)); }); !truthy(t117572) ? t117572 : Value(!truthy(get(o_56879, NM(553), SITE(77635)))); }); !truthy(t117573) ? t117573 : Value(((num(get(o_56879, NM(78), SITE(77636))) - num(s2_56866)) < 260.0)); }); !truthy(t117574) ? t117574 : Value(((num(get(o_56879, NM(78), SITE(77637))) - num(s2_56866)) > (-650.0))); }); !truthy(t117576) ? t117576 : Value((({ Value t117575 = get(o_56879, NM(78), SITE(77638)); less(t117575, add(s2_56866, Value(30.0)), 0); }) || less(get(o_56879, NM(54), SITE(77639)), Value(0.1), 1))); });
}
// put7 29497
Value f8563(Value k_56967, Value x_56968, Value prep_56969, Value T5_56943, double dir_56955, Value moto2_56951, Value st4_56942, Value L3_56960, Value V5_56954) { 
Value o_56970 = ({ const Value t117819 = T5_56943; ({ const Value t117820[] = {x_56968, Value(dir_56955), ({ const Value t117821 = get(T5_56943, NM(4), SITE(77882)); ({ const Value t117822[] = {x_56968, Value(0.0)}; invoke(t117821, NM(54), SITE(77883), t117822, uint32_t(2)); }); }), Value((truthy(moto2_56951) ? 1.0 : 0.0)), get(st4_56942, NM(1433), SITE(77884)), listed({k_56967, Value(1.0), Value(1.0)}), Value(function(w8564, "", 1, {prep_56969, L3_56960, V5_56954, moto2_56951}, 2))}; invoke(t117819, NM(241), SITE(77885), t117820, uint32_t(7)); }); });
if (truthy(o_56970)) {
(void)({ const Value t117823 = L3_56960; ({ const Value t117824[] = {o_56970}; invoke(t117823, NM(2), SITE(77886), t117824, uint32_t(1)); }); });
}
return o_56970;
}
// others 30479
Value w8666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57454 = c[0]; Value W9_57455 = c[1]; Value but_57456 = c[2]; 
Value T5_57457 = get(self, NM(562), SITE(79193)); Value out10_57458 = Value(array());
for (Walk t119050(get(T5_57457, NM(204), SITE(79194))); t119050.next();) { Value q2_57459 = t119050.now();
{
if ((equal(q2_57459, o_57454) || equal(q2_57459, but_57456))) {
continue;
}
double d_57460 = ({ Value t119051 = get(q2_57459, NM(78), SITE(79195)); (num(t119051) - num(get(o_57454, NM(78), SITE(79196)))); });
if ((std::fabs(d_57460) > (40.0 + (num(({ Value t119052 = get(q2_57459, NM(188), SITE(79197)); add(t119052, get(o_57454, NM(188), SITE(79198))); })) * num(W9_57455))))) {
continue;
}
Value m3_57461 = ({ const Value t119053 = self; ({ const Value t119054[] = {o_57454, q2_57459, W9_57455}; invoke(t119053, NM(123), SITE(79199), t119054, uint32_t(3)); }); });
if (!truthy(m3_57461)) {
continue;
}
if (((({ Value t119055 = get(q2_57459, NM(145), SITE(79200)); equal(t119055, get(o_57454, NM(145), SITE(79201))); }) && !truthy(get(q2_57459, NM(553), SITE(79202)))) && less(element(m3_57461, 0.0), Value(0.0), 1))) {
{
double u_57465 = std::fabs(({ Value t119056 = get(q2_57459, NM(188), SITE(79203)); (num(t119056) - num(get(o_57454, NM(188), SITE(79204)))); }));
if (less(element(m3_57461, 0.0), Value((0.7 + (u_57465 / 9.0))), 1)) {
continue;
}
}
}
Value h4_57462 = ({ const Value t119057[] = {q2_57459}; call(G.halfOf_1136, undefined, t119057, uint32_t(1)); }); Value z0_57463 = ({ const Value t119060 = get(q2_57459, NM(272), SITE(79205)); !t119060.none() ? t119060 : ({ const Value t119058 = get(T5_57457, NM(4), SITE(79206)); ({ const Value t119059[] = {get(q2_57459, NM(78), SITE(79207)), get(q2_57459, NM(54), SITE(79208)), get(q2_57459, NM(145), SITE(79209))}; invoke(t119058, NM(139), SITE(79210), t119059, uint32_t(3)); }); }); }); Value z1_57464 = ({ const Value t119065 = get(q2_57459, NM(272), SITE(79211)); !t119065.none() ? t119065 : (truthy(({ const Value t119064 = get(q2_57459, NM(553), SITE(79217)); truthy(t119064) ? t119064 : Value(({ Value t119063 = get(q2_57459, NM(534), SITE(79218)); equal(t119063, ({ 0.0; undefined; })); })); })) ? z0_57463 : ({ const Value t119061 = get(T5_57457, NM(4), SITE(79212)); ({ const Value t119062[] = {get(q2_57459, NM(78), SITE(79213)), get(q2_57459, NM(534), SITE(79214)), get(q2_57459, NM(145), SITE(79215))}; invoke(t119061, NM(139), SITE(79216), t119062, uint32_t(3)); }); })); });
(void)({ const Value t119066 = out10_57458; ({ const Value t119067[] = {made(SHAPE(1415), {q2_57459, Value((Jmin(num(z0_57463), num(z1_57464)) - num(h4_57462))), add(Value(Jmax(num(z0_57463), num(z1_57464))), h4_57462), element(m3_57461, 0.0), element(m3_57461, 1.0)})}; invoke(t119066, NM(2), SITE(79219), t119067, uint32_t(1)); }); });
}
}
return out10_57458;
}
// place 30858
Value w8708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57676 = c[0]; 
return Value(({ double t119540 = ({ Value t119539 = ({ const Value t119537 = get(get(self, NM(562), SITE(79640)), NM(4), SITE(79641)); ({ const Value t119538[] = {get(o_57676, NM(78), SITE(79642)), get(o_57676, NM(54), SITE(79643)), get(o_57676, NM(145), SITE(79644))}; invoke(t119537, NM(139), SITE(79645), t119538, uint32_t(3)); }); }); (num(t119539) - G.OURS_265); }); (t119540 / G.LANE_264); }));
}
// jump 31102
Value w8729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57828 = c[0]; Value v_57829 = c[1]; Value N8_57830 = c[2]; Value t_57831 = c[3]; Value me_57832 = c[4]; Value rel_57833 = c[5]; 
Value T5_57834 = get(self, NM(562), SITE(80069));
if (({ Value t119937 = get(o_57828, NM(2847), SITE(80070)); less(t119937, get(T5_57834, NM(154), SITE(80071)), 1); })) {
return undefined;
}
Value soon2_57835 = ({ const Value t119938 = self; invoke(t119938, NM(2675), SITE(80072), nullptr, uint32_t(0)); }); Value nerve_57836 = ({ Value t119942 = ({ Value t119941 = ({ const Value t119939 = self; ({ const Value t119940[] = {o_57828}; invoke(t119939, NM(2845), SITE(80073), t119940, uint32_t(1)); }); }); add(t119941, Value((less(get(o_57828, NM(59), SITE(80074)), Value(7.0), 1) ? G.SOONER_1147 : 0.0))); }); add(t119942, Value((1.9 * num(soon2_57835)))); }); double g_57837 = Jmax(0.0, ({ double t119945 = ({ Value t119943 = get(o_57828, NM(78), SITE(80075)); (num(t119943) - num(get(T5_57834, NM(78), SITE(80076)))); }); (t119945 - (num(({ Value t119944 = get(o_57828, NM(59), SITE(80077)); add(t119944, get(T5_57834, NM(59), SITE(80078))); })) / 2.0)); })); double W9_57838 = Jmin(9.0, num(add(add(t_57831, Value((num(add(({ Value t119946 = get(o_57828, NM(59), SITE(80079)); add(t119946, get(T5_57834, NM(59), SITE(80080))); }), Value(6.0))) / Jmax(2.0, num(rel_57833))))), Value(1.0)))); double lazy_57839 = ((equal(N8_57830, Value(1.0)) && !truthy(({ const Value t119947 = self; ({ const Value t119948[] = {({ Value t119949 = get(T5_57834, NM(78), SITE(80081)); add(t119949, Value((num(v_57829) * 1.5))); })}; invoke(t119947, NM(572), SITE(80082), t119948, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_57833, Value(5.0), 0) && less(t_57831, add(Value(0.8), nerve_57836), 0)) && ({ Value t119950 = get(o_57828, NM(915), SITE(80083)); equal(t119950, ({ 0.0; undefined; })); }))) {
(void)({ const bool t119952 = less(({ const Value t119951 = T5_57834; invoke(t119951, NM(1305), SITE(80084), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_57828, NM(915), Value(t119952), SITE(80085)); t119952; });
}
if (truthy(({ const Value t119959 = ({ const Value t119954 = ({ const bool t119953 = less(rel_57833, Value(5.0), 0); !t119953 ? Value(t119953) : get(o_57828, NM(915), SITE(80086)); }); !truthy(t119954) ? t119954 : Value(less(t_57831, add(Value(0.8), nerve_57836), 0)); }); !truthy(t119959) ? t119959 : Value(less(get(({ const Value t119955 = T5_57834; ({ const Value t119956[] = {o_57828, get(o_57828, NM(54), SITE(80087)), ({ const Value t119958 = self; Value t119957 = get(t119958, NM(158), SITE(80088)); if (!truthy(t119957)) { t119957 = Value(object()); set(t119958, NM(158), t119957, SITE(80089)); } t119957; })}; invoke(t119955, NM(122), SITE(80090), t119956, uint32_t(3)); }); }), NM(387), SITE(80091)), Value(26.0), 1)); }))) {
{
(void)({ const Value t119960 = add(get(T5_57834, NM(154), SITE(80092)), Value(2.4)); set(o_57828, NM(2847), t119960, SITE(80093)); t119960; });
(void)({ const double t119961 = 2.4; set(o_57828, NM(2837), Value(t119961), SITE(80094)); t119961; });
({ const Value t119962 = get(self, NM(1888), SITE(80095)); const Value t119964 = get(t119962, NM(2837), SITE(80096)); const double t119965 = (num(t119964) + 1.0); set(t119962, NM(2837), Value(t119965), SITE(80097)); t119965; });
(void)({ const Value t119966 = self; ({ const Value t119967[] = {o_57828, Value(G.DOUBLE_1062), TX(6900)}; invoke(t119966, NM(2190), SITE(80098), t119967, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_57835, Value(0.0), 1) && less(rel_57833, Value(7.0), 0)) && less(t_57831, add(Value(2.6), nerve_57836), 0)) && less(({ const Value t119968 = get(o_57828, NM(2851), SITE(80099)); truthy(t119968) ? t119968 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_57828, NM(164), SITE(80100)), TX(2048))) && !truthy(get(o_57828, NM(755), SITE(80101)))) && ({ Value t119973 = get(({ const Value t119969 = T5_57834; ({ const Value t119970[] = {o_57828, get(o_57828, NM(54), SITE(80102)), ({ const Value t119972 = self; Value t119971 = get(t119972, NM(158), SITE(80103)); if (!truthy(t119971)) { t119971 = Value(object()); set(t119972, NM(158), t119971, SITE(80104)); } t119971; })}; invoke(t119969, NM(122), SITE(80105), t119970, uint32_t(3)); }); }), NM(387), SITE(80106)); less(t119973, add(Value(22.0), get(o_57828, NM(188), SITE(80107))), 1); }))) {
{
(void)({ const Value t119974 = add(get(T5_57834, NM(154), SITE(80108)), Value(3.0)); set(o_57828, NM(2847), t119974, SITE(80109)); t119974; });
(void)({ const double t119975 = 2.6; set(o_57828, NM(2837), Value(t119975), SITE(80110)); t119975; });
(void)({ const bool t119976 = true; set(o_57828, NM(2852), Value(t119976), SITE(80111)); t119976; });
(void)({ const Value t119978 = add(({ const Value t119977 = get(o_57828, NM(2851), SITE(80112)); truthy(t119977) ? t119977 : Value(0.0); }), Value(1.0)); set(o_57828, NM(2851), t119978, SITE(80113)); t119978; });
return undefined;
}
}
(void)({ const Value t119979 = soon2_57835; set(get(self, NM(766), SITE(80114)), NM(915), t119979, SITE(80115)); t119979; });
Value r_57840 = ({ const Value t119980 = self; ({ const Value t119981[] = {o_57828, t_57831, me_57832, Value(W9_57838)}; invoke(t119980, NM(111), SITE(80116), t119981, uint32_t(4)); }); });
(void)({ const double t119982 = 0.0; set(get(self, NM(766), SITE(80117)), NM(915), Value(t119982), SITE(80118)); t119982; });
if (truthy(r_57840)) {
{
if (((({ Value t119983 = get(r_57840, NM(2833), SITE(80119)); less(t119983, add(nerve_57836, Value(lazy_57839)), 1); }) && (g_57837 > 1.6)) || less(get(r_57840, NM(1001), SITE(80120)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t119984 = add(get(T5_57834, NM(154), SITE(80121)), Value(1.6)); set(o_57828, NM(2847), t119984, SITE(80122)); t119984; });
Value why_57841 = (truthy(get(r_57840, NM(706), SITE(80128))) ? TX(6903) : (truthy(get(r_57840, NM(2834), SITE(80127))) ? TX(2847) : (truthy(({ const Value t119985[] = {get(r_57840, NM(139), SITE(80123)), ({ const Value t119986 = get(T5_57834, NM(4), SITE(80124)); ({ const Value t119987[] = {get(o_57828, NM(78), SITE(80125))}; invoke(t119986, NM(147), SITE(80126), t119987, uint32_t(1)); }); })}; call(G.S__1151, undefined, t119985, uint32_t(2)); })) ? TX(2216) : TX(1282))));
(void)({ const Value t119988 = self; ({ const Value t119989[] = {o_57828, r_57840, t_57831, why_57841, ((less(get(r_57840, NM(2833), SITE(80130)), Value(0.7), 1) && less(soon2_57835, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_57841, TX(1282)) ? (less(({ const Value t119990 = T5_57834; invoke(t119990, NM(1305), SITE(80129), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1060 : G.DOUBLE_1062) : G.LONG2_1061)))}; invoke(t119988, NM(2848), SITE(80131), t119989, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_57831, add(Value(1.35), ({ const Value t119991 = self; ({ const Value t119992[] = {o_57828}; invoke(t119991, NM(2845), SITE(80132), t119992, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t119993 = add(get(T5_57834, NM(154), SITE(80133)), Value(2.4)); set(o_57828, NM(2847), t119993, SITE(80134)); t119993; });
if (((((!truthy(get(T5_57834, NM(1075), SITE(80135))) && less(rel_57833, Value(5.0), 1)) && (std::fabs(({ Value t119996 = get(o_57828, NM(54), SITE(80136)); (num(t119996) - num(({ const Value t119994 = self; ({ const Value t119995[] = {get(self, NM(549), SITE(80137))}; invoke(t119994, NM(8), SITE(80138), t119995, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_57828, NM(54), SITE(80139)), Value(0.5), 0)) && less(get(T5_57834, NM(581), SITE(80140)), Value(0.6), 0))) {
return ({ const Value t119997 = self; ({ const Value t119998[] = {o_57828, rel_57833, Value(g_57837)}; invoke(t119997, NM(1414), SITE(80141), t119998, uint32_t(3)); }); });
}
(void)({ const double t119999 = 2.6; set(o_57828, NM(2837), Value(t119999), SITE(80142)); t119999; });
({ const Value t120000 = get(self, NM(1888), SITE(80143)); const Value t120002 = get(t120000, NM(2837), SITE(80144)); const double t120003 = (num(t120002) + 1.0); set(t120000, NM(2837), Value(t120003), SITE(80145)); t120003; });
(void)({ const Value t120004 = self; ({ const Value t120005[] = {o_57828, Value(G.LONG2_1061), TX(6900)}; invoke(t120004, NM(2190), SITE(80146), t120005, uint32_t(3)); }); });
return undefined;
}
// sees 31392
Value w8743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57941 = c[0]; Value dir_57942 = c[1]; Value far7_57943 = c[2]; 
Value m3_57944 = far7_57943;
{ double x_57945 = 0.0;
for (; ({ double t120364 = x_57945; (t120364 < Jmin(num(m3_57944), 260.0)); }); (void)(x_57945 = (x_57945 + 20.0))) {
{
Value p_57946 = ({ const Value t120365 = get(get(self, NM(562), SITE(80534)), NM(111), SITE(80535)); ({ const Value t120366[] = {add(s2_57941, Value((num(dir_57942) * x_57945)))}; invoke(t120365, NM(54), SITE(80536), t120366, uint32_t(1)); }); });
if (truthy(get(p_57946, NM(482), SITE(80537)))) {
return Value(x_57945);
}
if (less(get(p_57946, NM(513), SITE(80538)), Value((1.0 / 760.0)), 1)) {
(void)(m3_57944 = Value(({ Value t120368 = m3_57944; Jmin(num(t120368), ({ double t120367 = x_57945; (t120367 + (6.3 / std::sqrt(num(get(p_57946, NM(513), SITE(80539)))))); })); })));
} else {
if (truthy(get(p_57946, NM(430), SITE(80540)))) {
(void)(m3_57944 = Value(({ Value t120369 = m3_57944; Jmin(num(t120369), (x_57945 + 150.0)); })));
}
}
}
} }
return m3_57944;
}
// ours 31472
Value w8749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57995 = c[0]; Value v_57996 = c[1]; Value on13_57997 = c[2]; 
Value T5_57998 = get(self, NM(562), SITE(80711));
(void)({ const bool t120515 = false; set(self, NM(1678), Value(t120515), SITE(80712)); t120515; });
if (truthy(get(self, NM(696), SITE(80713)))) {
{
Value c3_58001 = get(self, NM(696), SITE(80714)); Value e_58002 = ({ const Value t120516 = self; ({ const Value t120517[] = {c3_58001, Value(1.0)}; invoke(t120516, NM(1311), SITE(80715), t120517, uint32_t(2)); }); });
if (truthy(({ const bool t120522 = (!truthy(on13_57997) || !truthy(({ const Value t120518 = get(T5_57998, NM(204), SITE(80716)); ({ const Value t120519[] = {c3_58001}; invoke(t120518, NM(306), SITE(80717), t120519, uint32_t(1)); }); }))); t120522 ? Value(t120522) : ({ const Value t120520 = self; ({ const Value t120521[] = {T5_57998, e_58002, Value((2.5 + (num(get(e_58002, NM(188), SITE(80718))) * 0.4)))}; invoke(t120520, NM(2831), SITE(80719), t120521, uint32_t(3)); }); }); }))) {
(void)({ const Value t120523 = null; set(self, NM(696), t120523, SITE(80720)); t120523; });
} else {
if (truthy(({ const Value t120524 = self; ({ const Value t120525[] = {T5_57998, c3_58001}; invoke(t120524, NM(2049), SITE(80721), t120525, uint32_t(2)); }); }))) {
{
(void)({ const Value t120526 = null; set(self, NM(696), t120526, SITE(80722)); t120526; });
({ const Value t120527 = get(self, NM(1888), SITE(80723)); const Value t120529 = get(t120527, NM(2010), SITE(80724)); const double t120530 = (num(t120529) + 1.0); set(t120527, NM(2010), Value(t120530), SITE(80725)); t120530; });
}
} else {
return ({ const Value t120531 = self; ({ const Value t120532[] = {T5_57998, c3_58001}; invoke(t120531, NM(115), SITE(80726), t120532, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on13_57997) || less(v_57996, Value(0.5), 0))) {
return null;
}
Value c2_57999 = null; double d_58000 = 0.0;
for (Walk t120533(get(T5_57998, NM(204), SITE(80727))); t120533.next();) { Value o_58003 = t120533.now();
if (truthy(({ const Value t120540 = ({ const Value t120537 = ({ const Value t120536 = ({ const Value t120535 = ({ const Value t120534[] = {o_58003}; call(G.slow_1155, undefined, t120534, uint32_t(1)); }); !truthy(t120535) ? t120535 : Value(less(get(o_58003, NM(145), SITE(80728)), Value(0.0), 1)); }); !truthy(t120536) ? t120536 : Value(!truthy(get(o_58003, NM(553), SITE(80729)))); }); !truthy(t120537) ? t120537 : Value(less(get(o_58003, NM(78), SITE(80730)), s2_57995, 1)); }); !truthy(t120540) ? t120540 : Value(less(({ const Value t120538 = self; ({ const Value t120539[] = {o_58003}; invoke(t120538, NM(54), SITE(80731), t120539, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_58004 = ({ double t120542 = (num(get(o_58003, NM(78), SITE(80732))) - num(s2_57995)); (t120542 - (num(({ Value t120541 = get(o_58003, NM(59), SITE(80733)); add(t120541, get(T5_57998, NM(59), SITE(80734))); })) / 2.0)); });
if (((((g_58004 > (-0.5)) && (g_58004 < 90.0)) && ({ Value t120543 = add(v_57996, Value(6.0)); less(t120543, get(o_58003, NM(188), SITE(80735)), 1); })) && (!truthy(c2_57999) || (g_58004 < d_58000)))) {
{
(void)(c2_57999 = o_58003);
(void)(d_58000 = g_58004);
}
}
}
}
}
if (!truthy(c2_57999)) {
return null;
}
if (truthy(({ const bool t120547 = ({ double t120544 = d_58000; (t120544 < (9.0 + (Jmax(0.0, (num(v_57996) - num(get(c2_57999, NM(188), SITE(80736))))) * 4.5))); }); !t120547 ? Value(t120547) : ({ const Value t120545 = self; ({ const Value t120546[] = {T5_57998, c2_57999, Value(d_58000), Value(1.2), Value(Jmax(num(v_57996), (num(on13_57997) / 3.6)))}; invoke(t120545, NM(1635), SITE(80737), t120546, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t120548 = c2_57999; set(self, NM(696), t120548, SITE(80738)); t120548; });
({ const Value t120549 = get(self, NM(1888), SITE(80739)); const Value t120551 = get(t120549, NM(2861), SITE(80740)); const double t120552 = (num(t120551) + 1.0); set(t120549, NM(2861), Value(t120552), SITE(80741)); t120552; });
return ({ const Value t120553 = self; ({ const Value t120554[] = {T5_57998, c2_57999}; invoke(t120553, NM(115), SITE(80742), t120554, uint32_t(2)); }); });
}
}
(void)({ const bool t120555 = true; set(self, NM(1678), Value(t120555), SITE(80743)); t120555; });
return null;
}
// P7 36880
Value w9008(const Call& c) { Globals& G = *now_; (void)c;     Value t_58949 = c[0]; 
return (truthy(({ const Value t123186 = t_58949; !truthy(t123186) ? t123186 : Value(G.DOM5_1296); })) ? ({ const Value t123185[] = {t_58949}; construct(global(NM(397), SITE(83264)), t123185, uint32_t(1)); }) : t_58949);
}
// runs 37414
Value w9045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59102 = c[0]; Value b_59103 = c[1]; Value side7_59104 = c[2]; 
Value w_59105 = get(self, NM(4), SITE(83462)); Value cut3_59106 = Value(array()); Value cap4_59107 = Value(function(w9046, "cap4", 2, {side7_59104, self}, 2));
for (Walk t123453(({ const Value t123455 = self; ({ const Value t123456[] = {a2_59102, b_59103, side7_59104}; invoke(t123455, NM(625), SITE(83463), t123456, uint32_t(3)); }); })); t123453.next();) { const Value t123454 = listOf(t123453.now()); Value x02_59110 = element(t123454, 0.0); Value x12_59111 = element(t123454, 1.0);
{ Value x_59112 = x02_59110;
for (; less(x_59112, x12_59111, 0); ) {
{
Value R5_59113 = ({ Value t123460 = get(get(w_59105, NM(79), SITE(83464)), NM(419), SITE(83465)); element(t123460, get(({ const Value t123458 = w_59105; ({ const Value t123459[] = {add(x_59112, Value(10.0))}; invoke(t123458, NM(118), SITE(83466), t123459, uint32_t(1)); }); }), NM(120), SITE(83467))); }); Value e_59114 = (truthy(get(R5_59113, NM(459), SITE(83468))) ? Value(Jmin(num(x12_59111), ((std::floor((num(add(x_59112, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_59111); Value k_59115 = (truthy(get(R5_59113, NM(459), SITE(83470))) ? ({ const Value t123461[] = {get(w_59105, NM(137), SITE(83469)), Value(646.0), Value(std::floor((num(add(x_59112, Value(10.0))) / 2600.0)))}; call(G.hash_260, undefined, t123461, uint32_t(3)); }) : Value(0.0)); Value A3_59116 = x_59112; Value B13_59117 = e_59114; Value l_59118 = ({ const bool t123463 = equal(x_59112, x02_59110); !t123463 ? Value(t123463) : ({ const Value t123462[] = {x_59112, Value((-6.0))}; call(cap4_59107, undefined, t123462, uint32_t(2)); }); }); Value r_59119 = ({ const bool t123465 = equal(e_59114, x12_59111); !t123465 ? Value(t123465) : ({ const Value t123464[] = {e_59114, Value(6.0)}; call(cap4_59107, undefined, t123464, uint32_t(2)); }); });
(void)({ const Value t123466 = cut3_59106; ({ const Value t123467[] = {made(SHAPE(1487), {A3_59116, B13_59117, Value((less(k_59115, Value(0.4), 0) ? 0.0 : (less(k_59115, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w9047, "up", 1, {l_59118, A3_59116, r_59119, B13_59117}, 2))})}; invoke(t123466, NM(2), SITE(83471), t123467, uint32_t(1)); }); });
(void)(x_59112 = e_59114);
}
} }
}
return cut3_59106;
}
// function 39339
Value w9216(const Call& c) { Globals& G = *now_; (void)c;   const Value x_59823 = c.fn->held_()[0]; const Value len2_59808 = c.fn->held_()[1]; const Value lane3_59807 = c.fn->held_()[2]; const bool rest5_59812 = truthy(c.fn->held_()[3]);  const Value t125659 = listOf(c[0]); Value s2_59824 = element(t125659, 0.0); Value n3_59825 = element(t125659, 1.0); Value t125660 = element(t125659, 2.0); if (t125660.undef()) t125660 = Value(0.0); Value in__59826 = t125660; 
return Value((less(s2_59824, x_59823, 1) ? ({ double t125664 = (num(s2_59824) - num(x_59823)); (t125664 >= (({ double t125663 = (num(add(n3_59825, len2_59808)) / 2.0); (t125663 + ({ double t125662 = G.KEEP3_1350; Jmax(Jmax(t125662, num(add(({ const Value t125661[] = {len2_59808}; call(G.need_1371, undefined, t125661, uint32_t(1)); }), Value(0.15)))), num(in__59826)); })); }) - 0.01)); }) : (({ double t125669 = (num(x_59823) - num(s2_59824)); (t125669 >= ({ double t125668 = (num(add(n3_59825, len2_59808)) / 2.0); (t125668 + ({ Value t125667 = ({ const Value t125665[] = {len2_59808}; call(G.into_1369, undefined, t125665, uint32_t(1)); }); Jmax(num(t125667), num(add(({ const Value t125666[] = {n3_59825}; call(G.need_1371, undefined, t125666, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_59807, TX(1439)) || rest5_59812) || less(len2_59808, Value(5.6), 0)))));
}
// moonFits 45158
Value w9415(const Call& c) { Globals& G = *now_; (void)c;     Value p_60450 = c[0]; Value N8_60451 = c[1]; 
return (truthy(get(N8_60451, NM(522), SITE(87574))) ? ({ const bool t129085 = !truthy(get(p_60450, NM(1061), SITE(87561))); !t129085 ? Value(t129085) : ({ const Value t129084 = ({ const Value t129073 = get(p_60450, NM(351), SITE(87562)); truthy(t129073) ? t129073 : ({ Value t129070; t129070 = ({ const Value t129071 = get(p_60450, NM(1046), SITE(87563)); if (t129071.none()) goto L129069; ({ const Value t129072[] = {TX(64)}; invoke(t129071, NM(306), SITE(87564), t129072, uint32_t(1)); }); }); L129069: t129070; }); }); truthy(t129084) ? t129084 : ({ const bool t129083 = (!truthy(get(p_60450, NM(1046), SITE(87565))) && !truthy(({ const Value t129074 = G.AWAY_1503; ({ const Value t129075[] = {get(p_60450, NM(50), SITE(87566))}; invoke(t129074, NM(58), SITE(87567), t129075, uint32_t(1)); }); }))); !t129083 ? Value(t129083) : ({ const bool t129082 = !truthy(({ Value t129077; t129077 = ({ const Value t129078 = get(p_60450, NM(1091), SITE(87568)); if (t129078.none()) goto L129076; ({ const Value t129079[] = {TX(64)}; invoke(t129078, NM(306), SITE(87569), t129079, uint32_t(1)); }); }); L129076: t129077; })); t129082 ? Value(t129082) : ({ const Value t129080 = G.AIRY_1502; ({ const Value t129081[] = {get(p_60450, NM(50), SITE(87570))}; invoke(t129080, NM(58), SITE(87571), t129081, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_60450, NM(351), SITE(87572))) && !truthy(get(p_60450, NM(522), SITE(87573))))));
}
// shop 46011
static Sleeper g9439(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t129339 = c[0]; if (t129339.undef()) t129339 = Value(12.0); Value secs2_60556 = t129339; Value t129340 = c[1]; if (t129340.undef()) t129340 = Value(object()); Value o_60557 = t129340; 
Value P15_60558 = get(get(self, NM(1015), SITE(87804)), NM(1071), SITE(87805));
if (({ Value t129341 = get(P15_60558, NM(1005), SITE(87806)); equal(t129341, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t129342 = self; ({ const Value t129343[] = {get(P15_60558, NM(1005), SITE(87807)), get(G.Z2_1538, NM(367), SITE(87808)), o_60557}; invoke(t129342, NM(1062), SITE(87809), t129343, uint32_t(3)); }); })});
(void)({ const Value t129344 = get(self, NM(766), SITE(87810)); ({ const Value t129345[] = {TX(1467), Value((-20.0)), self}; invoke(t129344, NM(1048), SITE(87811), t129345, uint32_t(3)); }); });
Value R5_60559 = get(get(self, NM(1015), SITE(87812)), NM(446), SITE(87813));
if (truthy(R5_60559)) {
{
(void)(co_await Each{({ const Value t129346 = R5_60559; ({ const Value t129347[] = {self, secs2_60556, o_60557}; invoke(t129346, NM(2903), SITE(87814), t129347, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t129348 = self; ({ const Value t129349[] = {get(P15_60558, NM(1005), SITE(87815)), get(G.Z2_1538, NM(367), SITE(87816)), o_60557}; invoke(t129348, NM(1062), SITE(87817), t129349, uint32_t(3)); }); })});
(void)({ const Value t129350 = get(self, NM(766), SITE(87818)); ({ const Value t129351[] = {TX(1467), Value((-22.0)), self}; invoke(t129350, NM(1048), SITE(87819), t129351, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t129352 = true; set(self, NM(1093), Value(t129352), SITE(87820)); t129352; });
(void)(co_await Each{({ const Value t129353 = get(self, NM(766), SITE(87821)); ({ const Value t129354[] = {secs2_60556}; invoke(t129353, NM(1001), SITE(87822), t129354, uint32_t(1)); }); })});
(void)({ const bool t129355 = false; set(self, NM(1093), Value(t129355), SITE(87823)); t129355; });
(void)({ const Value t129356 = get(P15_60558, NM(1005), SITE(87824)); set(self, NM(7), t129356, SITE(87825)); t129356; });
(void)({ const Value t129357 = get(G.Z2_1538, NM(367), SITE(87826)); set(self, NM(139), t129357, SITE(87827)); t129357; });
co_return undefined;
}
Value w9439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 46044
static Sleeper g9442(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_60565 = c[0]; Value up6_60566 = c[1]; Value t129370 = c[2]; if (t129370.undef()) t129370 = Value(object()); Value o_60567 = t129370; 
Value q2_60568 = ({ Value t129371 = G.FOWL_1263; element(t129371, get(self, NM(1087), SITE(87844))); });
if (!truthy(q2_60568)) {
co_return undefined;
}
Value x02_60569 = get(self, NM(7), SITE(87845)); Value u0_60570 = ({ const Value t129372 = get(self, NM(664), SITE(87846)); truthy(t129372) ? t129372 : Value(0.0); }); Value z0_60571 = get(self, NM(139), SITE(87847)); Value z1_60572 = ({ const Value t129373 = get(o_60567, NM(139), SITE(87848)); !t129373.none() ? t129373 : z0_60571; }); bool sits_60573 = (!less(get(self, NM(662), SITE(87849)), Value(0.5), 1) && !truthy(get(o_60567, NM(522), SITE(87850)))); Value d_60574 = ({ const Value t129374[] = {Value((num(x_60565) - num(x02_60569))), Value(((num(up6_60566) - num(u0_60570)) * 0.8))}; call(G.hypot5_1533, undefined, t129374, uint32_t(2)); }); Value v_60575 = ({ const Value t129375 = get(o_60567, NM(1045), SITE(87851)); truthy(t129375) ? t129375 : Value((3.4 + (2.2 * Jpow(num(get(q2_60568, NM(189), SITE(87852))), 0.5)))); }); bool land2_60576 = !equal(get(o_60567, NM(79), SITE(87853)), Value(false)); Value sail2_60577 = ({ const bool t129376 = less(get(q2_60568, NM(189), SITE(87854)), Value(1.1), 1); t129376 ? Value(t129376) : get(q2_60568, NM(977), SITE(87855)); });
(void)({ const bool t129377 = true; set(self, NM(2917), Value(t129377), SITE(87856)); t129377; });
(void)({ const Value t129378 = self; invoke(t129378, NM(553), SITE(87857), nullptr, uint32_t(0)); });
(void)({ const double t129379 = 0.0; set(self, NM(916), Value(t129379), SITE(87858)); t129379; });
if (less(({ const Value t129380[] = {Value((num(x_60565) - num(x02_60569)))}; call(G.abs7_1532, undefined, t129380, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t129381 = (less(x_60565, x02_60569, 0) ? (-1.0) : 1.0); set(self, NM(145), Value(t129381), SITE(87859)); t129381; });
}
(void)({ const Value t129383 = self; Value t129382 = get(t129383, NM(969), SITE(87860)); if (t129382.none()) { t129382 = get(self, NM(50), SITE(87862)); set(t129383, NM(969), t129382, SITE(87861)); } t129382; });
Value flap_60578 = Value(function(w9443, "flap", 1, {q2_60568, self}, 2));
if (sits_60573) {
{ Value t2_60582 = Value(0.0);
for (; less(t2_60582, Value(0.24), 0); ) {
{
(void)(t2_60582 = ({ Value t129385 = t2_60582; add(t129385, (co_await Rest{undefined})); }));
(void)({ const Value t129387 = ({ const Value t129386[] = {Value((num(t2_60582) / 0.2))}; call(G.clamp7_1536, undefined, t129386, uint32_t(1)); }); set(self, NM(795), t129387, SITE(87863)); t129387; });
(void)({ const double t129389 = (0.55 * num(({ const Value t129388[] = {Value((num(t2_60582) / 0.24))}; call(G.clamp7_1536, undefined, t129388, uint32_t(1)); }))); set(self, NM(662), Value(t129389), SITE(87864)); t129389; });
(void)({ const double t129390 = 0.5; set(self, NM(504), Value(t129390), SITE(87865)); t129390; });
(void)({ const double t129391 = 1.2; set(self, NM(969), Value(t129391), SITE(87866)); t129391; });
}
} }
} else {
(void)({ const double t129392 = 1.0; set(self, NM(662), Value(t129392), SITE(87867)); t129392; });
}
double T5_60579 = (((num(d_60574) / num(v_60575)) + (sits_60573 ? 0.45 : 0.0)) + (land2_60576 ? 0.55 : 0.0));
Value t_60580 = Value(0.0);
while (less(t_60580, Value(T5_60579), 0)) {
{
Value dt_60583 = (co_await Rest{undefined});
(void)(t_60580 = ({ const Value t129393[] = {Value(T5_60579), add(t_60580, dt_60583)}; call(G.min8_1530, undefined, t129393, uint32_t(2)); }));
double u_60584 = (num(t_60580) / T5_60579); double s2_60585 = ((sits_60573 && land2_60576) ? ((u_60584 * u_60584) * (3.0 - (2.0 * u_60584))) : (sits_60573 ? Jpow(u_60584, 1.6) : (land2_60576 ? (1.0 - Jpow((1.0 - u_60584), 1.7)) : u_60584))); double rest5_60586 = (T5_60579 - num(t_60580)); Value brake_60587 = (land2_60576 ? ({ const Value t129394[] = {Value(((0.75 - rest5_60586) / 0.55))}; call(G.clamp7_1536, undefined, t129394, uint32_t(1)); }) : Value(0.0)); Value start3_60588 = (sits_60573 ? ({ const Value t129395[] = {Value((1.1 - num(t_60580)))}; call(G.clamp7_1536, undefined, t129395, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t129396 = add(x02_60569, Value(((num(x_60565) - num(x02_60569)) * s2_60585))); set(self, NM(7), t129396, SITE(87868)); t129396; });
(void)({ const Value t129397 = add(z0_60571, Value(((num(z1_60572) - num(z0_60571)) * s2_60585))); set(self, NM(139), t129397, SITE(87869)); t129397; });
double rise_60589 = ((land2_60576 && less(up6_60566, u0_60570, 2)) ? (1.0 - Jpow((1.0 - s2_60585), 1.5)) : (land2_60576 ? Jpow(s2_60585, 0.8) : Jpow(s2_60585, (less(up6_60566, u0_60570, 1) ? 1.15 : 1.0))));
(void)({ const Value t129401 = ({ const Value t129398[] = {Value((land2_60576 ? 0.0 : 0.1)), ({ Value t129400 = add(u0_60570, Value(((num(up6_60566) - num(u0_60570)) * rise_60589))); add(t129400, Value((land2_60576 ? ({ double t129399 = (0.44 * num(brake_60587)); (t129399 * (1.0 - num(brake_60587))); }) : 0.0))); })}; call(G.max8_1531, undefined, t129398, uint32_t(2)); }); set(self, NM(664), t129401, SITE(87870)); t129401; });
(void)({ const Value t129405 = ({ const Value t129402[] = {Value(1.0), ({ Value t129404 = ({ const Value t129403 = get(self, NM(662), SITE(87871)); truthy(t129403) ? t129403 : Value(0.0); }); add(t129404, Value((num(dt_60583) / 0.2))); })}; call(G.min8_1530, undefined, t129402, uint32_t(2)); }); set(self, NM(662), t129405, SITE(87872)); t129405; });
(void)({ const Value t129409 = ({ const Value t129406[] = {Value(0.0), Value(({ Value t129408 = ({ const Value t129407 = get(self, NM(795), SITE(87873)); truthy(t129407) ? t129407 : Value(0.0); }); (num(t129408) - (num(dt_60583) / 0.15)); }))}; call(G.max8_1531, undefined, t129406, uint32_t(2)); }); set(self, NM(795), t129409, SITE(87874)); t129409; });
(void)({ const double t129410 = (less(up6_60566, u0_60570, 1) ? (0.3 + (0.7 * num(start3_60588))) : (num(start3_60588) * 0.6)); set(self, NM(964), Value(t129410), SITE(87875)); t129410; });
(void)({ const double t129412 = ({ double t129411 = (num(brake_60587) * num(brake_60587)); (t129411 * (3.0 - (2.0 * num(brake_60587)))); }); set(self, NM(963), Value(t129412), SITE(87876)); t129412; });
double want_60590 = (less(start3_60588, Value(0.1), 1) ? 1.0 : (less(brake_60587, Value(0.05), 1) ? 0.6 : (less(up6_60566, add(u0_60570, Value(1.0)), 1) ? 0.85 : (truthy(sail2_60577) ? (({ double t129414 = std::sin(num(({ double t129413 = (num(t_60580) * 1.5); add(Value(t129413), get(self, NM(50), SITE(87877))); }))); (t129414 > (less(up6_60566, Value((num(u0_60570) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t129420 = ({ Value t129419 = ({ const Value t129415 = get(self, NM(504), SITE(87878)); !t129415.none() ? t129415 : Value(want_60590); }); add(t129419, Value(({ double t129418 = (want_60590 - num(({ const Value t129416 = get(self, NM(504), SITE(87879)); !t129416.none() ? t129416 : Value(want_60590); }))); (t129418 * num(({ const Value t129417[] = {Value(1.0), Value((num(dt_60583) * 7.0))}; call(G.min8_1530, undefined, t129417, uint32_t(2)); }))); }))); }); set(self, NM(504), t129420, SITE(87880)); t129420; });
(void)({ const Value t129423 = (less(brake_60587, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t129421[] = {Value((num(brake_60587) * 1.6))}; call(G.clamp7_1536, undefined, t129421, uint32_t(1)); }))))) : (sits_60573 ? ({ const Value t129422[] = {Value((num(t_60580) / 0.5))}; call(G.clamp7_1536, undefined, t129422, uint32_t(1)); }) : Value(1.0))); set(self, NM(98), t129423, SITE(87881)); t129423; });
(void)({ const Value t129424[] = {dt_60583}; call(flap_60578, undefined, t129424, uint32_t(1)); });
}
}
if (!land2_60576) {
{
(void)({ const Value t129425 = x_60565; set(self, NM(7), t129425, SITE(87882)); t129425; });
(void)({ const Value t129426 = up6_60566; set(self, NM(664), t129426, SITE(87883)); t129426; });
co_return undefined;
}
}
(void)({ const Value t129427 = up6_60566; set(self, NM(664), t129427, SITE(87884)); t129427; });
(void)({ const double t129428 = 0.0; set(self, NM(98), Value(t129428), SITE(87885)); t129428; });
(void)({ const double t129429 = 0.0; set(self, NM(964), Value(t129429), SITE(87886)); t129429; });
{ Value t2_60591 = Value(0.0);
for (; less(t2_60591, Value(0.62), 0); ) {
{
Value dt_60592 = (co_await Rest{undefined});
(void)(t2_60591 = add(t2_60591, dt_60592));
(void)({ const Value t129433 = ({ const Value t129431[] = {Value(0.0), Value(({ Value t129432 = get(self, NM(963), SITE(87887)); (num(t129432) - (num(dt_60592) / 0.16)); }))}; call(G.max8_1531, undefined, t129431, uint32_t(2)); }); set(self, NM(963), t129433, SITE(87888)); t129433; });
(void)({ const double t129436 = (0.7 * std::sin(({ Value t129435 = G.PI8_1534; (num(t129435) * num(({ const Value t129434[] = {Value((num(t2_60591) / 0.4))}; call(G.clamp7_1536, undefined, t129434, uint32_t(1)); }))); }))); set(self, NM(795), Value(t129436), SITE(87889)); t129436; });
(void)({ const double t129438 = (1.0 - num(({ const Value t129437[] = {Value(((num(t2_60591) - 0.16) / 0.44))}; call(G.clamp7_1536, undefined, t129437, uint32_t(1)); }))); set(self, NM(662), Value(t129438), SITE(87890)); t129438; });
(void)({ const double t129439 = 0.25; set(self, NM(504), Value(t129439), SITE(87891)); t129439; });
(void)({ const double t129440 = 1.4; set(self, NM(969), Value(t129440), SITE(87892)); t129440; });
}
} }
(void)({ const double t129443 = ({ const double t129442 = ({ const double t129441 = 0.0; set(self, NM(963), Value(t129441), SITE(87893)); t129441; }); set(self, NM(795), Value(t129442), SITE(87894)); t129442; }); set(self, NM(662), Value(t129443), SITE(87895)); t129443; });
(void)({ const Value t129444 = ({ 0.0; undefined; }); set(self, NM(98), t129444, SITE(87896)); t129444; });
(void)({ const bool t129445 = false; set(self, NM(2917), Value(t129445), SITE(87897)); t129445; });
co_return undefined;
}
Value w9442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 46117
Value w9445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1015), SITE(87915)), NM(1305), SITE(87916));
}
// who 46143
Value w9453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t129480 = c[0]; if (t129480.undef()) t129480 = TX(1008); Value kind3_60600 = t129480; Value t129481 = c[1]; if (t129481.undef()) t129481 = Value(object()); Value o_60601 = t129481; 
Value N8_60602 = get(self, NM(577), SITE(87932)); Value P15_60603 = ({ Obj* t129482 = object(2); copyInto(t129482, G.CLOTH2_1539); copyInto(t129482, get(get(get(get(self, NM(1015), SITE(87933)), NM(4), SITE(87934)), NM(79), SITE(87935)), NM(161), SITE(87936))); Value{t129482}; }); Value L3_60604 = get(N8_60602, NM(79), SITE(87937)); Value q2_60605 = Value(function(w9454, "q2", 1, {self}, 2)); bool warm16_60606 = less(get(N8_60602, NM(135), SITE(87938)), Value(21.0), 1); bool cold3_60607 = less(get(N8_60602, NM(135), SITE(87939)), Value(8.0), 0);
if (equal(kind3_60600, TX(1008))) {
(void)(kind3_60600 = ({ const Value t129483 = self; ({ const Value t129484[] = {TX(996), TX(996), TX(1219), TX(1219), TX(40), TX(995), TX(1042)}; invoke(t129483, NM(1063), SITE(87940), t129484, uint32_t(7)); }); }));
}
Value she_60608 = ({ const Value t129488 = ({ const Value t129487 = ({ const Value t129485 = regex(TX(6992), ""); ({ const Value t129486[] = {kind3_60600}; invoke(t129485, NM(231), SITE(87941), t129486, uint32_t(1)); }); }); !truthy(t129487) ? t129487 : Value(!equal(kind3_60600, TX(1003))); }); !truthy(t129488) ? t129488 : Value(!equal(kind3_60600, TX(1083))); }); Value old3_60609 = ({ const Value t129489 = kind3_60600; ({ const Value t129490[] = {TX(40)}; invoke(t129489, NM(380), SITE(87942), t129490, uint32_t(1)); }); }); bool kid3_60610 = ((equal(kind3_60600, TX(1276)) || equal(kind3_60600, TX(1045))) || equal(kind3_60600, TX(1452)));
Value a2_60611 = made(SHAPE(1518), {({ const Value t129491[] = {(truthy(({ const bool t129496 = kid3_60610; t129496 ? Value(t129496) : ({ const bool t129495 = equal(L3_60604, TX(34)); !t129495 ? Value(t129495) : ({ const Value t129493 = self; ({ const Value t129494[] = {Value(0.5)}; invoke(t129493, NM(254), SITE(87945), t129494, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1540 : ({ const Value t129492 = get(P15_60603, NM(91), SITE(87943)); truthy(t129492) ? t129492 : get(G.CLOTH2_1539, NM(91), SITE(87944)); }))}; call(q2_60605, undefined, t129491, uint32_t(1)); }), ({ const Value t129497[] = {({ const Value t129498 = get(P15_60603, NM(98), SITE(87946)); truthy(t129498) ? t129498 : get(G.CLOTH2_1539, NM(98), SITE(87947)); })}; call(q2_60605, undefined, t129497, uint32_t(1)); }), (truthy(old3_60609) ? ({ const Value t129499 = self; ({ const Value t129500[] = {TX(72), TX(6993), TX(6994)}; invoke(t129499, NM(1063), SITE(87948), t129500, uint32_t(3)); }); }) : ({ const Value t129501[] = {({ const Value t129502 = get(P15_60603, NM(162), SITE(87949)); truthy(t129502) ? t129502 : get(G.CLOTH2_1539, NM(162), SITE(87950)); })}; call(q2_60605, undefined, t129501, uint32_t(1)); })), ({ const Value t129503[] = {({ const Value t129504 = get(P15_60603, NM(90), SITE(87951)); truthy(t129504) ? t129504 : get(G.CLOTH2_1539, NM(90), SITE(87952)); })}; call(q2_60605, undefined, t129503, uint32_t(1)); }), ({ const Value t129505 = self; ({ const Value t129506[] = {TX(73), TX(74), TX(75)}; invoke(t129505, NM(1063), SITE(87953), t129506, uint32_t(3)); }); })});
if ((warm16_60606 && !truthy(old3_60609))) {
{
(void)({ const double t129507 = 1.0; set(a2_60611, NM(101), Value(t129507), SITE(87954)); t129507; });
if (truthy(({ const Value t129508 = self; ({ const Value t129509[] = {Value((equal(L3_60604, TX(34)) ? 0.75 : ((equal(L3_60604, TX(36)) || equal(L3_60604, TX(43))) ? 0.45 : 0.3)))}; invoke(t129508, NM(254), SITE(87955), t129509, uint32_t(1)); }); }))) {
(void)({ const double t129510 = 1.0; set(a2_60611, NM(94), Value(t129510), SITE(87956)); t129510; });
}
}
}
if (cold3_60607) {
{
if (truthy(({ const Value t129511 = self; ({ const Value t129512[] = {Value(0.6)}; invoke(t129511, NM(254), SITE(87957), t129512, uint32_t(1)); }); }))) {
{
(void)({ const double t129513 = 3.0; set(a2_60611, NM(104), Value(t129513), SITE(87958)); t129513; });
(void)({ const Value t129515 = ({ const Value t129514[] = {G.BRIGHT2_1540}; call(q2_60605, undefined, t129514, uint32_t(1)); }); set(a2_60611, NM(105), t129515, SITE(87959)); t129515; });
}
}
(void)({ const double t129516 = 0.25; set(a2_60611, NM(166), Value(t129516), SITE(87960)); t129516; });
}
}
if (truthy(she_60608)) {
{
(void)({ const double t129519 = 1.0; put(a2_60611, ({ const Value t129517 = self; ({ const Value t129518[] = {TX(76), TX(192), TX(78), TX(76)}; invoke(t129517, NM(1063), SITE(87961), t129518, uint32_t(4)); }); }), Value(t129519)); t129519; });
if (truthy(({ const Value t129520 = self; ({ const Value t129521[] = {Value((equal(L3_60604, TX(62)) ? 0.7 : 0.35))}; invoke(t129520, NM(254), SITE(87962), t129521, uint32_t(1)); }); }))) {
{
(void)({ const Value t129524 = ({ const Value t129522 = self; ({ const Value t129523[] = {Value(0.55), Value(1.05)}; invoke(t129522, NM(146), SITE(87963), t129523, uint32_t(2)); }); }); set(a2_60611, NM(95), t129524, SITE(87964)); t129524; });
(void)({ const double t129525 = 0.0; set(a2_60611, NM(94), Value(t129525), SITE(87965)); t129525; });
(void)({ const Value t129528 = ({ const Value t129526[] = {((equal(L3_60604, TX(62)) || warm16_60606) ? G.BRIGHT2_1540 : ({ const Value t129527 = get(P15_60603, NM(98), SITE(87966)); truthy(t129527) ? t129527 : get(G.CLOTH2_1539, NM(98), SITE(87967)); }))}; call(q2_60605, undefined, t129526, uint32_t(1)); }); set(a2_60611, NM(98), t129528, SITE(87968)); t129528; });
}
}
}
} else {
{
if (truthy(({ const Value t129532 = ({ const Value t129531 = ({ const Value t129529 = self; ({ const Value t129530[] = {Value(0.22)}; invoke(t129529, NM(254), SITE(87969), t129530, uint32_t(1)); }); }); !truthy(t129531) ? t129531 : Value(!kid3_60610); }); !truthy(t129532) ? t129532 : Value(!equal(kind3_60600, TX(1042))); }))) {
(void)({ const double t129533 = 1.0; set(a2_60611, NM(165), Value(t129533), SITE(87970)); t129533; });
}
if (truthy(({ const Value t129536 = ({ const Value t129534 = self; ({ const Value t129535[] = {Value((truthy(old3_60609) ? 0.5 : 0.12))}; invoke(t129534, NM(254), SITE(87971), t129535, uint32_t(1)); }); }); !truthy(t129536) ? t129536 : Value(!kid3_60610); }))) {
(void)({ const double t129537 = 1.0; set(a2_60611, NM(822), Value(t129537), SITE(87972)); t129537; });
}
if (truthy(({ const Value t129540 = ({ const Value t129538 = self; ({ const Value t129539[] = {Value(0.18)}; invoke(t129538, NM(254), SITE(87973), t129539, uint32_t(1)); }); }); !truthy(t129540) ? t129540 : Value(!kid3_60610); }))) {
(void)({ const Value t129543 = ({ const Value t129541 = self; ({ const Value t129542[] = {Value(0.4), Value(1.0)}; invoke(t129541, NM(146), SITE(87974), t129542, uint32_t(2)); }); }); set(a2_60611, NM(166), t129543, SITE(87975)); t129543; });
}
}
}
if (kid3_60610) {
(void)({ const Value t129546 = (equal(kind3_60600, TX(1452)) ? Value(0.5) : ({ const Value t129544 = self; ({ const Value t129545[] = {Value(0.6), Value(0.76)}; invoke(t129544, NM(146), SITE(87976), t129545, uint32_t(2)); }); })); set(a2_60611, NM(164), t129546, SITE(87977)); t129546; });
} else {
if (equal(kind3_60600, TX(1042))) {
(void)({ const double t129547 = 0.93; set(a2_60611, NM(164), Value(t129547), SITE(87978)); t129547; });
} else {
(void)({ const double t129551 = ({ double t129550 = (truthy(she_60608) ? 0.94 : 1.0); (t129550 * num(({ const Value t129548 = self; ({ const Value t129549[] = {Value(0.96), Value(1.05)}; invoke(t129548, NM(146), SITE(87979), t129549, uint32_t(2)); }); }))); }); set(a2_60611, NM(164), Value(t129551), SITE(87980)); t129551; });
}
}
if (truthy(old3_60609)) {
{
(void)({ const double t129552 = 0.8; set(a2_60611, NM(1089), Value(t129552), SITE(87981)); t129552; });
if (truthy(({ const Value t129553 = self; ({ const Value t129554[] = {Value(0.35)}; invoke(t129553, NM(254), SITE(87982), t129554, uint32_t(1)); }); }))) {
(void)({ const Value t129555 = TX(6938); set(a2_60611, NM(58), t129555, SITE(87983)); t129555; });
}
}
}
if (truthy(({ const bool t129558 = !truthy(get(a2_60611, NM(104), SITE(87984))); !t129558 ? Value(t129558) : ({ const Value t129556 = self; ({ const Value t129557[] = {Value((warm16_60606 ? 0.3 : 0.14))}; invoke(t129556, NM(254), SITE(87985), t129557, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t129568 = (truthy(({ const bool t129567 = equal(L3_60604, TX(35)); !t129567 ? Value(t129567) : ({ const Value t129565 = self; ({ const Value t129566[] = {Value(0.5)}; invoke(t129565, NM(254), SITE(87988), t129566, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t129564 = equal(L3_60604, TX(79)); !t129564 ? Value(t129564) : ({ const Value t129562 = self; ({ const Value t129563[] = {Value(0.5)}; invoke(t129562, NM(254), SITE(87987), t129563, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t129561 = equal(L3_60604, TX(62)); !t129561 ? Value(t129561) : she_60608; })) ? Value(8.0) : ({ const Value t129559 = self; ({ const Value t129560[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t129559, NM(1063), SITE(87986), t129560, uint32_t(3)); }); })))); set(a2_60611, NM(104), t129568, SITE(87989)); t129568; });
(void)({ const Value t129572 = (equal(get(a2_60611, NM(104), SITE(87992)), Value(6.0)) ? TX(80) : (equal(get(a2_60611, NM(104), SITE(87991)), Value(5.0)) ? ({ const Value t129569 = self; ({ const Value t129570[] = {TX(54), TX(55), TX(56)}; invoke(t129569, NM(1063), SITE(87990), t129570, uint32_t(3)); }); }) : ({ const Value t129571[] = {G.BRIGHT2_1540}; call(q2_60605, undefined, t129571, uint32_t(1)); }))); set(a2_60611, NM(105), t129572, SITE(87993)); t129572; });
}
}
if (truthy(({ const bool t129575 = (less(get(N8_60602, NM(135), SITE(87994)), Value(17.0), 1) && !truthy(get(N8_60602, NM(224), SITE(87995)))); !t129575 ? Value(t129575) : ({ const Value t129573 = self; ({ const Value t129574[] = {Value(((equal(L3_60604, TX(34)) || equal(L3_60604, TX(35))) ? 0.4 : 0.12))}; invoke(t129573, NM(254), SITE(87996), t129574, uint32_t(1)); }); }); }))) {
(void)({ const double t129576 = 1.0; set(a2_60611, NM(823), Value(t129576), SITE(87997)); t129576; });
}
Value W9_60612 = get(get(self, NM(1015), SITE(87998)), NM(156), SITE(87999));
if (truthy(W9_60612)) {
{
Value k_60615 = ({ const Value t129577 = self; invoke(t129577, NM(158), SITE(88000), nullptr, uint32_t(0)); });
(void)({ Value t129578 = Value(function(w9455, "", 1, {k_60615}, 2)); Value t129579 = made(SHAPE(11), {she_60608, Value(kid3_60610), old3_60609, Value(warm16_60606), Value(cold3_60607)}); f27(a2_60611, W9_60612, t129578, t129579, G.BRIGHT2_1540); });
}
}
Value J4_60613 = ({ Value t129600 = made(SHAPE(1519), {made(SHAPE(1520), {TX(1658), Value(4.0), TX(2265), Value(1.0), ({ const Value t129580 = self; ({ const Value t129581[] = {Value(0.0), Value(0.5)}; invoke(t129580, NM(1063), SITE(88001), t129581, uint32_t(2)); }); })}), made(SHAPE(1521), {TX(6995), Value(1.0), TX(6996), (truthy(({ const Value t129582 = self; ({ const Value t129583[] = {Value(0.4)}; invoke(t129582, NM(254), SITE(88002), t129583, uint32_t(1)); }); })) ? TX(1557) : Value(0.0)), Value(1.0)}), made(SHAPE(1522), {TX(89), TX(89), Value(8.0), TX(6997)}), made(SHAPE(1523), {TX(83), TX(83), Value(1.0), TX(6998), Value(1.02)}), made(SHAPE(1524), {({ const Value t129584 = self; ({ const Value t129585[] = {Value(0.5), Value(1.0)}; invoke(t129584, NM(146), SITE(88003), t129585, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t129586 = self; ({ const Value t129587[] = {Value(0.4)}; invoke(t129586, NM(254), SITE(88004), t129587, uint32_t(1)); }); })) ? TX(6999) : Value(0.0)), Value((truthy(({ const Value t129588 = self; ({ const Value t129589[] = {Value(0.6)}; invoke(t129588, NM(254), SITE(88005), t129589, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1525), {TX(892), TX(7000), ({ const Value t129590 = self; ({ const Value t129591[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t129590, NM(1063), SITE(88006), t129591, uint32_t(3)); }); }), ({ const Value t129592 = self; ({ const Value t129593[] = {Value(0.0), Value(0.6)}; invoke(t129592, NM(1063), SITE(88007), t129593, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t129594 = self; ({ const Value t129595[] = {Value(0.3)}; invoke(t129594, NM(254), SITE(88008), t129595, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1526), {TX(2488), TX(2488), TX(1035), Value(0.0), Value(0.0), TX(5277)}), made(SHAPE(1527), {Value(5.0), ({ const Value t129596 = self; ({ const Value t129597[] = {TX(54), TX(55)}; invoke(t129596, NM(1063), SITE(88009), t129597, uint32_t(2)); }); }), TX(93), TX(6977), TX(740), Value(0.0), Value(1.03)}), made(SHAPE(1528), {Value(1.0), TX(1474), TX(7001), Value(0.0), Value(0.0), Value(0.0), ({ const Value t129598 = self; ({ const Value t129599[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t129598, NM(1063), SITE(88010), t129599, uint32_t(3)); }); })})}); element(t129600, kind3_60600); });
return ({ Obj* t129601 = object(5); t129601->put(NM(57), kind3_60600); t129601->put(NM(85), she_60608); copyInto(t129601, a2_60611); copyInto(t129601, J4_60613); copyInto(t129601, o_60601); Value{t129601}; });
}
// car 46277
static Sleeper g9471(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t129708 = c[0]; if (t129708.undef()) t129708 = Value(object()); Value o_60667 = t129708; 
Value g_60668 = ({ const Value t129709 = get(get(self, NM(1015), SITE(88104)), NM(1439), SITE(88105)); ({ const Value t129710[] = {({ Obj* t129711 = object(3); t129711->put(NM(530), Value(true)); t129711->put(NM(549), TX(1439)); copyInto(t129711, o_60667); Value{t129711}; })}; invoke(t129709, NM(2906), SITE(88106), t129710, uint32_t(1)); }); });
if (!truthy(g_60668)) {
co_return null;
}
(void)({ const Value t129712 = get(self, NM(1431), SITE(88107)); ({ const Value t129713[] = {g_60668}; invoke(t129712, NM(2), SITE(88108), t129713, uint32_t(1)); }); });
(void)({ const Value t129714 = self; set(g_60668, NM(2067), t129714, SITE(88109)); t129714; });
(void)(co_await Each{({ const Value t129715 = self; ({ const Value t129716[] = {Value(function(w9472, "", 0, {g_60668}, 2)), Value(75.0)}; invoke(t129715, NM(1077), SITE(88110), t129716, uint32_t(2)); }); })});
if (less(get(g_60668, NM(153), SITE(88111)), Value(0.0), 0)) {
{
(void)({ const bool t129717 = false; set(g_60668, NM(530), Value(t129717), SITE(88112)); t129717; });
co_return null;
}
}
(void)(co_await Each{({ const Value t129718 = self; ({ const Value t129719[] = {Value(0.8)}; invoke(t129718, NM(1001), SITE(88113), t129719, uint32_t(1)); }); })});
co_return ({ const Value t129720 = self; ({ const Value t129721[] = {g_60668}; invoke(t129720, NM(2926), SITE(88114), t129721, uint32_t(1)); }); });
}
Value w9471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 46294
Value w9476(const Call& c) { (void)c;   const Value g_60669 = c.fn->held_()[0];   
return Value(f9474(g_60669));
}
// follow 46366
Value w9491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60694 = c[0]; Value dt_60695 = c[1]; 
Value o_60696 = get(a2_60694, NM(1098), SITE(88223)); Value L3_60697 = get(self, NM(1015), SITE(88224));
if (truthy(get(o_60696, NM(1070), SITE(88225)))) {
{
(void)({ const bool t129844 = true; set(a2_60694, NM(1070), Value(t129844), SITE(88226)); t129844; });
return undefined;
}
}
(void)({ const Value t129845 = get(o_60696, NM(1093), SITE(88227)); set(a2_60694, NM(1093), t129845, SITE(88228)); t129845; });
(void)({ const Value t129846 = get(o_60696, NM(458), SITE(88229)); set(a2_60694, NM(458), t129846, SITE(88230)); t129846; });
if (truthy(get(o_60696, NM(1093), SITE(88231)))) {
{
(void)({ const Value t129847 = get(o_60696, NM(7), SITE(88232)); set(a2_60694, NM(7), t129847, SITE(88233)); t129847; });
(void)({ const Value t129848 = get(o_60696, NM(139), SITE(88234)); set(a2_60694, NM(139), t129848, SITE(88235)); t129848; });
return undefined;
}
}
if (truthy(get(a2_60694, NM(1067), SITE(88236)))) {
return undefined;
}
if (less(get(a2_60694, NM(2770), SITE(88237)), Value(0.0), 1)) {
{
(void)({ const Value t129849 = a2_60694; const Value t129851 = get(t129849, NM(2770), SITE(88238)); const double t129852 = (num(t129851) - num(dt_60695)); set(t129849, NM(2770), Value(t129852), SITE(88239)); t129852; });
return undefined;
}
}
const Value t129854 = listOf(({ const Value t129853 = f1722(a2_60694); truthy(t129853) ? t129853 : listed({Value(0.3), Value(0.1)}); })); Value w_60698 = element(t129854, 0.0); Value h4_60699 = element(t129854, 1.0); double far7_60700 = ({ double t129859 = Jsign(num(({ const Value t129855 = get(a2_60694, NM(1080), SITE(88240)); truthy(t129855) ? t129855 : Value(1.0); }))); (t129859 * num(({ const Value t129856[] = {({ const Value t129857[] = {({ const Value t129858 = get(a2_60694, NM(1080), SITE(88241)); truthy(t129858) ? t129858 : Value(1.0); })}; call(G.abs7_1532, undefined, t129857, uint32_t(1)); }), add(w_60698, Value(0.32))}; call(G.max8_1531, undefined, t129856, uint32_t(2)); }))); });
Value X_60701 = ({ Value t129860 = get(o_60696, NM(7), SITE(88242)); add(t129860, Value((num((truthy(get(a2_60694, NM(1099), SITE(88245))) ? Value((-num(get(o_60696, NM(145), SITE(88243))))) : get(o_60696, NM(145), SITE(88244)))) * far7_60700))); }); Value Z6_60702 = ({ const Value t129861[] = {({ const Value t129862[] = {Value(9.9), get(o_60696, NM(139), SITE(88246))}; call(G.min8_1530, undefined, t129862, uint32_t(2)); }), Value(((num(get(o_60696, NM(139), SITE(88247))) - 0.24) - num(h4_60699)))}; call(G.max8_1531, undefined, t129861, uint32_t(2)); });

if (truthy(({ const bool t129864 = (!truthy(get(L3_60697, NM(430), SITE(88248))) && !truthy(get(o_60696, NM(458), SITE(88249)))); !t129864 ? Value(t129864) : ({ Value t129863 = X_60701; f9492(t129863, Z6_60702, L3_60697, a2_60694, w_60698, h4_60699); }); }))) {
{
for (Walk t129865(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t129867 = X_60701; (num(t129867) - num(get(o_60696, NM(7), SITE(88250)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t129868 = X_60701; (num(t129868) - num(get(o_60696, NM(7), SITE(88251)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t129865.next();) { const Value t129866 = listOf(t129865.now()); Value u_60710 = element(t129866, 0.0); Value v_60711 = element(t129866, 1.0);
if ((less(add(Z6_60702, v_60711), Value(9.7), 1) && !truthy(({ Value t129869 = add(X_60701, u_60710); f9492(t129869, add(Z6_60702, v_60711), L3_60697, a2_60694, w_60698, h4_60699); })))) {
{
(void)(X_60701 = add(X_60701, u_60710));
(void)(Z6_60702 = add(Z6_60702, v_60711));
break;
}
}
}
}
}
double d_60704 = ({ Value t129870 = X_60701; (num(t129870) - num(get(a2_60694, NM(7), SITE(88252)))); }); double dz_60705 = ({ Value t129871 = Z6_60702; (num(t129871) - num(get(a2_60694, NM(139), SITE(88253)))); }); Value D10_60706 = ({ const Value t129872[] = {Value(d_60704), Value(dz_60705)}; call(G.hypot5_1533, undefined, t129872, uint32_t(2)); });
Value D02_60707 = D10_60706;
if (((less(D10_60706, Value(1.3), 1) && !truthy(get(o_60696, NM(458), SITE(88254)))) && !truthy(get(L3_60697, NM(430), SITE(88255))))) {
{
Value W9_60712 = ({ const Value t129873 = L3_60697; ({ const Value t129874[] = {get(a2_60694, NM(7), SITE(88256)), get(a2_60694, NM(139), SITE(88257)), X_60701, Z6_60702, a2_60694}; invoke(t129873, NM(111), SITE(88258), t129874, uint32_t(5)); }); }); Value q2_60713 = ({ const Value t129879 = ({ const bool t129878 = less(({ const Value t129875[] = {Value(({ Value t129876 = element(element(W9_60712, 0.0), 0.0); (num(t129876) - num(get(a2_60694, NM(7), SITE(88259)))); })), Value(({ Value t129877 = element(element(W9_60712, 0.0), 1.0); (num(t129877) - num(get(a2_60694, NM(139), SITE(88260)))); }))}; call(G.hypot5_1533, undefined, t129875, uint32_t(2)); }), Value(0.15), 0); !t129878 ? Value(t129878) : element(W9_60712, 1.0); }); truthy(t129879) ? t129879 : element(W9_60712, 0.0); });
(void)(d_60704 = ({ Value t129880 = element(q2_60713, 0.0); (num(t129880) - num(get(a2_60694, NM(7), SITE(88261)))); }));
(void)(dz_60705 = ({ Value t129881 = element(q2_60713, 1.0); (num(t129881) - num(get(a2_60694, NM(139), SITE(88262)))); }));
(void)(D10_60706 = ({ const Value t129883 = ({ const Value t129882[] = {Value(d_60704), Value(dz_60705)}; call(G.hypot5_1533, undefined, t129882, uint32_t(2)); }); truthy(t129883) ? t129883 : Value(0.01); }));
}
}
if ((less(D10_60706, Value(0.12), 1) || (({ Value t129884 = get(o_60696, NM(142), SITE(88263)); !equal(t129884, ({ 0.0; undefined; })); }) && less(D10_60706, Value(0.02), 1)))) {
{
Value v_60714 = ({ const Value t129885[] = {Value((num(D02_60707) * 2.2)), Value(0.5), Value((truthy(get(o_60696, NM(362), SITE(88264))) ? 4.4 : 2.0))}; call(G.clamp7_1536, undefined, t129885, uint32_t(3)); }); Value q2_60715 = ({ const Value t129886[] = {D10_60706, Value((num(v_60714) * num(dt_60695)))}; call(G.min8_1530, undefined, t129886, uint32_t(2)); }); Value to2_60716 = (truthy(({ const Value t129896 = ({ const Value t129895 = get(L3_60697, NM(430), SITE(88269)); truthy(t129895) ? t129895 : get(o_60696, NM(458), SITE(88270)); }); truthy(t129896) ? t129896 : Value(less(D02_60707, Value(9.0), 1)); })) ? listed({Value(({ double t129887 = d_60704; (t129887 / num(D10_60706)); })), Value(({ double t129888 = dz_60705; (t129888 / num(D10_60706)); }))}) : ({ const Value t129894 = ({ const Value t129889[] = {L3_60697, a2_60694, ({ Value t129890 = get(a2_60694, NM(7), SITE(88265)); add(t129890, Value(d_60704)); }), ({ Value t129891 = get(a2_60694, NM(139), SITE(88266)); add(t129891, Value(dz_60705)); }), made(SHAPE(67), {v_60714}), made(SHAPE(1517), {Value((less(get(a2_60694, NM(410), SITE(88267)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_6648, undefined, t129889, uint32_t(6)); }); truthy(t129894) ? t129894 : ((less(D02_60707, Value(2.6), 1) && less(get(a2_60694, NM(410), SITE(88268)), Value(9.0), 1)) ? listed({Value(({ double t129892 = d_60704; (t129892 / num(D10_60706)); })), Value(({ double t129893 = dz_60705; (t129893 / num(D10_60706)); }))}) : null); }));
(void)({ const Value t129901 = (truthy(to2_60716) ? ({ const Value t129897[] = {Value(0.0), Value(({ Value t129899 = ({ const Value t129898 = get(a2_60694, NM(410), SITE(88271)); truthy(t129898) ? t129898 : Value(0.0); }); (num(t129899) - (num(dt_60695) * 0.5)); }))}; call(G.max8_1531, undefined, t129897, uint32_t(2)); }) : add(({ const Value t129900 = get(a2_60694, NM(410), SITE(88272)); truthy(t129900) ? t129900 : Value(0.0); }), dt_60695)); set(a2_60694, NM(410), t129901, SITE(88273)); t129901; });
Value x12_60717 = (truthy(to2_60716) ? ({ Value t129903 = get(a2_60694, NM(7), SITE(88274)); add(t129903, Value(({ Value t129902 = element(to2_60716, 0.0); (num(t129902) * num(add(q2_60715, Value(0.1)))); }))); }) : Value(0.0)); Value z1_60718 = (truthy(to2_60716) ? ({ Value t129905 = get(a2_60694, NM(139), SITE(88275)); add(t129905, Value(({ Value t129904 = element(to2_60716, 1.0); (num(t129904) * num(add(q2_60715, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t129921 = ({ const bool t129913 = !truthy(to2_60716); t129913 ? Value(t129913) : ({ const Value t129912 = ({ const Value t129909 = ({ const Value t129906 = get(L3_60697, NM(565), SITE(88276)); !truthy(t129906) ? t129906 : Value(!truthy(get(a2_60694, NM(458), SITE(88277)))); }); !truthy(t129909) ? t129909 : ({ const Value t129907 = L3_60697; ({ const Value t129908[] = {x12_60717, z1_60718}; invoke(t129907, NM(2929), SITE(88278), t129908, uint32_t(2)); }); }); }); !truthy(t129912) ? t129912 : Value(!truthy(({ const Value t129910 = L3_60697; ({ const Value t129911[] = {get(a2_60694, NM(7), SITE(88279)), get(a2_60694, NM(139), SITE(88280))}; invoke(t129910, NM(2929), SITE(88281), t129911, uint32_t(2)); }); }))); }); }); truthy(t129921) ? t129921 : ({ const bool t129920 = (!truthy(get(a2_60694, NM(458), SITE(88282))) && less(D02_60707, Value(5.0), 0)); !t129920 ? Value(t129920) : ({ const Value t129914 = L3_60697; ({ const Value t129915[] = {({ Value t129917 = get(a2_60694, NM(7), SITE(88283)); add(t129917, Value(({ Value t129916 = element(to2_60716, 0.0); (num(t129916) * num(add(q2_60715, Value(0.1)))); }))); }), ({ Value t129919 = get(a2_60694, NM(139), SITE(88284)); add(t129919, Value(({ Value t129918 = element(to2_60716, 1.0); (num(t129918) * num(add(q2_60715, Value(0.1)))); }))); }), get(a2_60694, NM(7), SITE(88285)), get(a2_60694, NM(139), SITE(88286))}; invoke(t129914, NM(1082), SITE(88287), t129915, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t129922 = a2_60694; invoke(t129922, NM(553), SITE(88288), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t129923 = a2_60694; const Value t129925 = get(t129923, NM(7), SITE(88289)); const Value t129926 = add(t129925, Value((num(element(to2_60716, 0.0)) * num(q2_60715)))); set(t129923, NM(7), t129926, SITE(88290)); t129926; });
(void)({ const Value t129927 = a2_60694; const Value t129929 = get(t129927, NM(139), SITE(88291)); const Value t129930 = add(t129929, Value((num(element(to2_60716, 1.0)) * num(q2_60715)))); set(t129927, NM(139), t129930, SITE(88292)); t129930; });
if ((less(({ const Value t129931[] = {Value(d_60704)}; call(G.abs7_1532, undefined, t129931, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t129932[] = {element(to2_60716, 0.0)}; call(G.abs7_1532, undefined, t129932, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t129933 = (less(element(to2_60716, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_60694, NM(145), Value(t129933), SITE(88293)); t129933; });
}
(void)({ const Value t129934 = listed({Value((num(element(to2_60716, 0.0)) * num(v_60714))), Value((num(element(to2_60716, 1.0)) * num(v_60714)))}); set(a2_60694, NM(1125), t129934, SITE(88294)); t129934; });
(void)({ const Value t129935 = a2_60694; ({ const Value t129936[] = {q2_60715, v_60714}; invoke(t129935, NM(1785), SITE(88295), t129936, uint32_t(2)); }); });
(void)({ const double t129937 = 0.0; set(a2_60694, NM(916), Value(t129937), SITE(88296)); t129937; });
}
} else {
{
(void)({ const Value t129938 = a2_60694; invoke(t129938, NM(553), SITE(88297), nullptr, uint32_t(0)); });
if (({ Value t129939 = get(o_60696, NM(142), SITE(88298)); !equal(t129939, ({ 0.0; undefined; })); })) {
(void)({ const Value t129940 = get(o_60696, NM(145), SITE(88299)); set(a2_60694, NM(145), t129940, SITE(88300)); t129940; });
}
}
}
return undefined;
}
// flowers 47188
Value w9639(const Call& c) { Globals& G = *now_; (void)c;     Value K_61391 = c[0]; Value a2_61392 = c[1]; Value x_61393 = c[2]; Value y_61394 = c[3]; Value m3_61395 = c[4]; Value t_61396 = c[5]; 
Value P15_61397 = ({ const Value t131224[] = {K_61391, a2_61392, x_61393, y_61394, m3_61395}; call(G.pen2_1554, undefined, t131224, uint32_t(5)); });
{ double i_61398 = 0.0;
for (; (i_61398 < 6.0); (i_61398 = (i_61398 + 1.0))) {
{
(void)({ const Value t131226 = P15_61397; ({ const Value t131227[] = {listed({listed({Value(((i_61398 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_61398 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t131228[] = {TX(718)}; call(t_61396, undefined, t131228, uint32_t(1)); }), Value(0.015)}; invoke(t131226, NM(49), SITE(89337), t131227, uint32_t(3)); }); });
(void)({ const Value t131229 = P15_61397; ({ const Value t131230[] = {Value(((i_61398 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t131231[] = {({ Value t131232 = listed({TX(719), TX(720), TX(7054)}); element(t131232, Jmod(i_61398, 3.0)); })}; call(t_61396, undefined, t131231, uint32_t(1)); }), Value(false)}; invoke(t131229, NM(262), SITE(89338), t131230, uint32_t(5)); }); });
}
} }
return undefined;
}
// helicopter 47729
Value w9679(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61670 = c[0]; Value x_61671 = c[1]; Value y_61672 = c[2]; Value m3_61673 = c[3]; Value d_61674 = c[4]; Value o_61675 = c[5]; 
double k_61676 = Jmax(num(m3_61673), 0.8);
(void)({ const Value t132031 = c2_61670; invoke(t132031, NM(35), SITE(89928), nullptr, uint32_t(0)); });
(void)({ const Value t132032 = c2_61670; ({ const Value t132033[] = {x_61671, y_61672}; invoke(t132032, NM(201), SITE(89929), t132033, uint32_t(2)); }); });
(void)({ const Value t132034 = c2_61670; ({ const Value t132035[] = {Value((num(d_61674) * 0.07))}; invoke(t132034, NM(650), SITE(89930), t132035, uint32_t(1)); }); });
(void)({ const Value t132036 = c2_61670; ({ const Value t132037[] = {Value((num(d_61674) * k_61676)), Value(k_61676)}; invoke(t132036, NM(176), SITE(89931), t132037, uint32_t(2)); }); });
(void)({ const Value t132040 = ({ const Value t132038 = o_61675; ({ const Value t132039[] = {(less(get(o_61675, NM(1132), SITE(89932)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t132038, NM(194), SITE(89933), t132039, uint32_t(1)); }); }); set(c2_61670, NM(27), t132040, SITE(89934)); t132040; });
(void)({ const Value t132041 = get(o_61675, NM(269), SITE(89935)); set(c2_61670, NM(179), t132041, SITE(89936)); t132041; });
(void)({ const double t132042 = (0.7 / k_61676); set(c2_61670, NM(183), Value(t132042), SITE(89937)); t132042; });
(void)({ const Value t132043 = c2_61670; invoke(t132043, NM(180), SITE(89938), nullptr, uint32_t(0)); });
(void)({ const Value t132044 = c2_61670; ({ const Value t132045[] = {Value(2.9), Value(0.5)}; invoke(t132044, NM(187), SITE(89939), t132045, uint32_t(2)); }); });
(void)({ const Value t132046 = c2_61670; ({ const Value t132047[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t132046, NM(243), SITE(89940), t132047, uint32_t(4)); }); });
(void)({ const Value t132048 = c2_61670; ({ const Value t132049[] = {Value((-1.2)), Value((-1.1))}; invoke(t132048, NM(186), SITE(89941), t132049, uint32_t(2)); }); });
(void)({ const Value t132050 = c2_61670; ({ const Value t132051[] = {Value((-6.0)), Value((-0.6))}; invoke(t132050, NM(186), SITE(89942), t132051, uint32_t(2)); }); });
(void)({ const Value t132052 = c2_61670; ({ const Value t132053[] = {Value((-6.6)), Value((-1.8))}; invoke(t132052, NM(186), SITE(89943), t132053, uint32_t(2)); }); });
(void)({ const Value t132054 = c2_61670; ({ const Value t132055[] = {Value((-6.1)), Value((-1.8))}; invoke(t132054, NM(186), SITE(89944), t132055, uint32_t(2)); }); });
(void)({ const Value t132056 = c2_61670; ({ const Value t132057[] = {Value((-5.4)), Value((-0.2))}; invoke(t132056, NM(186), SITE(89945), t132057, uint32_t(2)); }); });
(void)({ const Value t132058 = c2_61670; ({ const Value t132059[] = {Value((-1.3)), Value(0.7)}; invoke(t132058, NM(186), SITE(89946), t132059, uint32_t(2)); }); });
(void)({ const Value t132060 = c2_61670; ({ const Value t132061[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t132060, NM(243), SITE(89947), t132061, uint32_t(4)); }); });
(void)({ const Value t132062 = c2_61670; invoke(t132062, NM(182), SITE(89948), nullptr, uint32_t(0)); });
(void)({ const Value t132063 = c2_61670; invoke(t132063, NM(184), SITE(89949), nullptr, uint32_t(0)); });
(void)({ const Value t132066 = ({ const Value t132064 = o_61675; ({ const Value t132065[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t132064, NM(194), SITE(89950), t132065, uint32_t(1)); }); }); set(c2_61670, NM(27), t132066, SITE(89951)); t132066; });
(void)({ const Value t132067 = c2_61670; invoke(t132067, NM(180), SITE(89952), nullptr, uint32_t(0)); });
(void)({ const Value t132068 = c2_61670; ({ const Value t132069[] = {Value(2.6), Value((-0.1))}; invoke(t132068, NM(187), SITE(89953), t132069, uint32_t(2)); }); });
(void)({ const Value t132070 = c2_61670; ({ const Value t132071[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t132070, NM(243), SITE(89954), t132071, uint32_t(4)); }); });
(void)({ const Value t132072 = c2_61670; ({ const Value t132073[] = {Value(0.5), Value((-0.98))}; invoke(t132072, NM(186), SITE(89955), t132073, uint32_t(2)); }); });
(void)({ const Value t132074 = c2_61670; ({ const Value t132075[] = {Value(0.5), Value((-0.1))}; invoke(t132074, NM(186), SITE(89956), t132075, uint32_t(2)); }); });
(void)({ const Value t132076 = c2_61670; invoke(t132076, NM(185), SITE(89957), nullptr, uint32_t(0)); });
(void)({ const Value t132077 = c2_61670; ({ const Value t132078[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t132077, NM(245), SITE(89958), t132078, uint32_t(4)); }); });
(void)({ const Value t132079 = c2_61670; invoke(t132079, NM(182), SITE(89959), nullptr, uint32_t(0)); });
(void)({ const Value t132080 = c2_61670; invoke(t132080, NM(180), SITE(89960), nullptr, uint32_t(0)); });
(void)({ const Value t132081 = c2_61670; ({ const Value t132082[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU21_1560)}; invoke(t132081, NM(196), SITE(89961), t132082, uint32_t(5)); }); });
(void)({ const Value t132083 = c2_61670; ({ const Value t132084[] = {Value((-1.6)), Value(1.6)}; invoke(t132083, NM(187), SITE(89962), t132084, uint32_t(2)); }); });
(void)({ const Value t132085 = c2_61670; ({ const Value t132086[] = {Value(2.2), Value(1.6)}; invoke(t132085, NM(186), SITE(89963), t132086, uint32_t(2)); }); });
(void)({ const Value t132087 = c2_61670; ({ const Value t132088[] = {Value((-0.6)), Value(0.9)}; invoke(t132087, NM(187), SITE(89964), t132088, uint32_t(2)); }); });
(void)({ const Value t132089 = c2_61670; ({ const Value t132090[] = {Value((-0.7)), Value(1.6)}; invoke(t132089, NM(186), SITE(89965), t132090, uint32_t(2)); }); });
(void)({ const Value t132091 = c2_61670; ({ const Value t132092[] = {Value(1.2), Value(0.9)}; invoke(t132091, NM(187), SITE(89966), t132092, uint32_t(2)); }); });
(void)({ const Value t132093 = c2_61670; ({ const Value t132094[] = {Value(1.3), Value(1.6)}; invoke(t132093, NM(186), SITE(89967), t132094, uint32_t(2)); }); });
(void)({ const Value t132095 = c2_61670; ({ const Value t132096[] = {Value(0.0), Value((-1.2))}; invoke(t132095, NM(187), SITE(89968), t132096, uint32_t(2)); }); });
(void)({ const Value t132097 = c2_61670; ({ const Value t132098[] = {Value(0.0), Value((-1.8))}; invoke(t132097, NM(186), SITE(89969), t132098, uint32_t(2)); }); });
(void)({ const Value t132099 = c2_61670; invoke(t132099, NM(184), SITE(89970), nullptr, uint32_t(0)); });
double w_61677 = (5.4 * std::cos((num(get(o_61675, NM(154), SITE(89971))) * 31.0)));
(void)({ const double t132100 = 0.35; set(c2_61670, NM(30), Value(t132100), SITE(89972)); t132100; });
(void)({ const Value t132101 = get(o_61675, NM(269), SITE(89973)); set(c2_61670, NM(27), t132101, SITE(89974)); t132101; });
(void)({ const Value t132102 = c2_61670; ({ const Value t132103[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t132102, NM(46), SITE(89975), t132103, uint32_t(4)); }); });
(void)({ const double t132104 = 1.0; set(c2_61670, NM(30), Value(t132104), SITE(89976)); t132104; });
(void)({ const Value t132105 = c2_61670; invoke(t132105, NM(180), SITE(89977), nullptr, uint32_t(0)); });
(void)({ const Value t132106 = c2_61670; ({ const Value t132107[] = {Value((-w_61677)), Value((-1.85))}; invoke(t132106, NM(187), SITE(89978), t132107, uint32_t(2)); }); });
(void)({ const Value t132108 = c2_61670; ({ const Value t132109[] = {Value(w_61677), Value((-1.85))}; invoke(t132108, NM(186), SITE(89979), t132109, uint32_t(2)); }); });
(void)({ const Value t132110 = c2_61670; invoke(t132110, NM(184), SITE(89980), nullptr, uint32_t(0)); });
(void)({ const Value t132111 = c2_61670; invoke(t132111, NM(40), SITE(89981), nullptr, uint32_t(0)); });
if (less(get(o_61675, NM(224), SITE(89982)), Value(0.1), 1)) {
(void)({ const Value t132112[] = {c2_61670, x_61671, y_61672, o_61675}; call(G.blink_1563, undefined, t132112, uint32_t(4)); });
}
return undefined;
}
// far7 49257
double f9841(Value X_62064, Value w_62017) { Globals& G = *now_; 
return ({ Value t132946 = ({ const Value t132943[] = {({ const Value t132944 = w_62017; ({ const Value t132945[] = {X_62064}; invoke(t132944, NM(147), SITE(90656), t132945, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t132943, uint32_t(1)); }); (num(t132946) - G.OURS_265); });
}
Value w9841(const Call& c) { (void)c; const Value w_62017 = c.fn->held_()[0]; return Value(f9841(c[0], w_62017)); }
// function 49425
Value w9873(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_62247 = c.fn->held_()[0]; const Value someLane_62252 = c.fn->held_()[1]; const Value on13_62250 = c.fn->held_()[2]; const Value line9_62251 = c.fn->held_()[3];  Value h4_62253 = c[0]; 
Value X_62254 = add(S03_62247, Value(({ Value t133223 = ({ const Value t133222[] = {Value(0.0)}; call(h4_62253, undefined, t133222, uint32_t(1)); }); (num(t133223) * G.CELL7_1594); }))); double l_62255 = (9.0 + (22.0 * num(({ const Value t133224[] = {Value(1.0)}; call(h4_62253, undefined, t133224, uint32_t(1)); })))); Value c2_62256 = ({ const Value t133225[] = {X_62254, ({ const Value t133226[] = {Value(2.0)}; call(h4_62253, undefined, t133226, uint32_t(1)); })}; call(someLane_62252, undefined, t133225, uint32_t(2)); }); double k_62257 = ((num(({ const Value t133227[] = {Value(3.0)}; call(h4_62253, undefined, t133227, uint32_t(1)); })) - 0.5) * 1.5); double b_62258 = (less(({ const Value t133228[] = {Value(4.0)}; call(h4_62253, undefined, t133228, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t133229[] = {X_62254, add(X_62254, Value(l_62255))}; call(on13_62250, undefined, t133229, uint32_t(2)); }))) {
return undefined;
}
for (Walk t133230(listed({Value((-G.TRACK_289)), Value(G.TRACK_289)})); t133230.next();) { Value u_62259 = t133230.now();
{
Value p_62260 = Value(array()); double e_62261 = (less(u_62259, Value(0.0), 1) ? (l_62255 * b_62258) : l_62255);
{ double i_62262 = 0.0;
for (; (i_62262 <= 5.0); (i_62262 = (i_62262 + 1.0))) {
{
Value s2_62263 = add(X_62254, Value(((e_62261 * i_62262) / 5.0))); Value q2_62264 = ({ const Value t133232 = get(self, NM(4), SITE(90709)); ({ const Value t133233[] = {s2_62263}; invoke(t133232, NM(147), SITE(90710), t133233, uint32_t(1)); }); });
(void)({ const Value t133234 = p_62260; ({ const Value t133235[] = {listed({s2_62263, ({ const Value t133236[] = {({ Value t133237 = add(c2_62256, u_62259); add(t133237, Value((k_62257 * Jpow((((i_62262 / 5.0) * e_62261) / l_62255), 2.0)))); }), Value((({ Value t133239 = ({ const Value t133238[] = {q2_62264}; call(G.nearOf_274, undefined, t133238, uint32_t(1)); }); (num(t133239) - G.OURS_265); }) + 0.2)), Value((({ Value t133241 = ({ const Value t133240[] = {q2_62264}; call(G.farOf_275, undefined, t133240, uint32_t(1)); }); (num(t133241) - G.OURS_265); }) - 0.2))}; call(G.clamp4_256, undefined, t133236, uint32_t(3)); })})}; invoke(t133234, NM(2), SITE(90711), t133235, uint32_t(1)); }); });
}
} }
(void)({ const Value t133242[] = {p_62260, Value(0.19), Value(0.7), made(SHAPE(1581), {Value(1.0)})}; call(line9_62251, undefined, t133242, uint32_t(4)); });
}
}
return undefined;
}
// function 49526
Value w9891(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62378 = c[0]; Value u_62379 = c[1]; 
return (less(u_62379, Value(0.6), 0) ? Value(0.0) : ({ const Value t133456 = ({ const Value t133454 = self; ({ const Value t133455[] = {X_62378, Value((-1.0)), Value(0.0)}; invoke(t133454, NM(549), SITE(90771), t133455, uint32_t(3)); }); }); !t133456.none() ? t133456 : Value(0.0); }));
}
// con 50103
Value w9946(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62819 = c[0]; Value seed2_62820 = c[1]; Value ph_62821 = c[2]; 
Value r_62822 = ({ const Value t134072[] = {seed2_62820, Value(22.0)}; call(G.dice3_1638, undefined, t134072, uint32_t(2)); }); Value a2_62823 = ({ const Value t134073[] = {Value((-0.13)), Value(0.13)}; call(r_62822, undefined, t134073, uint32_t(2)); }); Value w_62824 = ({ const Value t134074[] = {Value(0.05), Value(0.13)}; call(r_62822, undefined, t134074, uint32_t(2)); }); Value s2_62825 = ({ const Value t134075[] = {Value(0.0), Value(9.0)}; call(r_62822, undefined, t134075, uint32_t(2)); }); Value old3_62826 = ({ const Value t134076[] = {Value(0.3), Value(1.0)}; call(r_62822, undefined, t134076, uint32_t(2)); });
return Value(function(w9947, "", 2, {W9_62819, a2_62823, s2_62825, w_62824, ph_62821, old3_62826}, 2));
}
// function 50125
Value w9951(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62853 = c.fn->held_()[0]; const Value ph_62852 = c.fn->held_()[1]; const Value s22_62854 = c.fn->held_()[2]; const Value W9_62850 = c.fn->held_()[3];  Value x_62855 = c[0]; Value y_62856 = c[1]; 
Value m3_62857 = ({ const Value t134106[] = {add(Value((num(x_62855) * 0.24)), s2_62853), Value(({ double t134107 = (num(y_62856) * 0.3); (t134107 + (num(ph_62852) * 0.02)); }))}; call(G.fb_1632, undefined, t134106, uint32_t(2)); }); Value f3_62858 = ({ const Value t134108[] = {add(Value((num(x_62855) * 0.7)), s22_62854), Value(({ double t134109 = (num(y_62856) * 1.1); (t134109 + (num(ph_62852) * 0.03)); }))}; call(G.fb_1632, undefined, t134108, uint32_t(2)); }); double u_62859 = (((num(x_62855) / num(W9_62850)) - 0.5) * 2.0); double top3_62860 = ({ double t134110 = ((0.72 - ((0.45 * u_62859) * u_62859)) * (0.78 + (0.75 * num(m3_62857)))); (t134110 + (0.1 * num(f3_62858))); });
(void)(G.A_1634 = Value(({ double t134116 = ({ double t134115 = ({ double t134113 = (1.0 - num(({ const Value t134111[] = {y_62856, Value((top3_62860 * 0.35)), Value((top3_62860 + 0.1))}; call(G.ease_259, undefined, t134111, uint32_t(3)); }))); (t134113 * num(({ const Value t134112[] = {y_62856, Value((-0.02)), Value(0.16)}; call(G.ease_259, undefined, t134112, uint32_t(3)); }))); }); (t134115 * (1.0 - num(({ const Value t134114[] = {Value((std::fabs(u_62859) + (0.3 * num(m3_62857)))), Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t134114, uint32_t(3)); })))); }); (t134116 * (0.82 + (0.5 * num(f3_62858)))); })));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = Value(({ double t134117 = (0.3 * (1.0 - num(y_62856))); (t134117 + (0.1 * num(f3_62858))); })));
return undefined;
}
// line 51643
Value w10029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t135031 = get(self, NM(2962), SITE(91639)); equal(t135031, Value(G.LIVE2_1697)); })) {
return (truthy(get(self, NM(942), SITE(91646))) ? glue({get(get(self, NM(1071), SITE(91640)), NM(65), SITE(91641)), TX(7098), Value(Jround(num(get(get(self, NM(942), SITE(91642)), NM(135), SITE(91643))))), TX(7099), G.CREDIT_1707}) : glue({TX(7100), get(get(self, NM(1071), SITE(91644)), NM(65), SITE(91645)), TX(7101), G.CREDIT_1707}));
}
Value n3_63277 = get(self, NM(577), SITE(91647)); Value T5_63278 = ({ const Value t135035 = ({ Value t135033; t135033 = ({ const Value t135034 = get(self, NM(1311), SITE(91648)); if (t135034.none()) goto L135032; get(t135034, NM(135), SITE(91649)); }); L135032: t135033; }); !t135035.none() ? t135035 : Value(10.0); });
if ((((equal(n3_63277, TX(7102)) || equal(n3_63277, TX(7093))) || equal(n3_63277, TX(7088))) && less(get(self, NM(538), SITE(91650)), Value(14.0), 1))) {
return TX(7103);
}
if ((equal(n3_63277, TX(7094)) && !truthy(get(self, NM(509), SITE(91651))))) {
return TX(7104);
}
return (({ Value t135036 = get(self, NM(2962), SITE(91653)); equal(t135036, Value(G.RANDOM_1698)); }) ? get(self, NM(65), SITE(91652)) : TX(2));
}
// hat 52373
Value w10082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63567 = c[0]; Value e_63568 = c[1]; Value c2_63569 = c[2]; Value P15_63570 = c[3]; Value t_63571 = c[4]; 
(void)({ const Value t136106 = c2_63569; ({ const Value t136107[] = {Value(0.0), Value(0.16)}; invoke(t136106, NM(201), SITE(92595), t136107, uint32_t(2)); }); });
(void)({ const Value t136108 = c2_63569; ({ const Value t136109[] = {Value(({ double t136110 = ((-num(t_63571)) * 7.0); (t136110 * Jsign(num(get(e_63568, NM(2998), SITE(92596))))); }))}; invoke(t136108, NM(650), SITE(92597), t136109, uint32_t(1)); }); });
(void)({ const Value t136112 = ({ const Value t136111[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P15_63570, undefined, t136111, uint32_t(1)); }); set(c2_63569, NM(27), t136112, SITE(92598)); t136112; });
(void)({ const Value t136113 = c2_63569; invoke(t136113, NM(180), SITE(92599), nullptr, uint32_t(0)); });
(void)({ const Value t136114 = c2_63569; ({ const Value t136115[] = {Value((-0.25)), Value((-0.05))}; invoke(t136114, NM(187), SITE(92600), t136115, uint32_t(2)); }); });
(void)({ const Value t136116 = c2_63569; ({ const Value t136117[] = {Value(0.25), Value((-0.05))}; invoke(t136116, NM(186), SITE(92601), t136117, uint32_t(2)); }); });
(void)({ const Value t136118 = c2_63569; ({ const Value t136119[] = {Value(0.13), Value((-0.02))}; invoke(t136118, NM(186), SITE(92602), t136119, uint32_t(2)); }); });
(void)({ const Value t136120 = c2_63569; ({ const Value t136121[] = {Value(0.1), Value(0.15)}; invoke(t136120, NM(186), SITE(92603), t136121, uint32_t(2)); }); });
(void)({ const Value t136122 = c2_63569; ({ const Value t136123[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t136122, NM(243), SITE(92604), t136123, uint32_t(4)); }); });
(void)({ const Value t136124 = c2_63569; ({ const Value t136125[] = {Value((-0.13)), Value((-0.02))}; invoke(t136124, NM(186), SITE(92605), t136125, uint32_t(2)); }); });
(void)({ const Value t136126 = c2_63569; invoke(t136126, NM(185), SITE(92606), nullptr, uint32_t(0)); });
(void)({ const Value t136127 = c2_63569; invoke(t136127, NM(182), SITE(92607), nullptr, uint32_t(0)); });
(void)({ const Value t136128 = c2_63569; invoke(t136128, NM(184), SITE(92608), nullptr, uint32_t(0)); });
return undefined;
}
// function 52802
Value w10113(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63672 = c.fn->held_()[0]; const double side7_63690 = num(c.fn->held_()[1]); const Value st4_63680 = c.fn->held_()[2]; const Value time_63675 = c.fn->held_()[3]; const Value P15_63677 = c.fn->held_()[4]; const Value snow2_63688 = c.fn->held_()[5];   
(void)({ const Value t136743 = c2_63672; ({ const Value t136744[] = {Value(({ double t136746 = ((side7_63690 * 0.35) * num(({ const Value t136745[] = {st4_63680, Value(0.42), Value(0.55)}; call(G.ease_259, undefined, t136745, uint32_t(3)); }))); (t136746 * std::fabs(std::sin((num(time_63675) * 2.2)))); }))}; invoke(t136743, NM(650), SITE(93009), t136744, uint32_t(1)); }); });
(void)({ const Value t136747 = c2_63672; invoke(t136747, NM(180), SITE(93010), nullptr, uint32_t(0)); });
for (Walk t136748(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t136748.next();) { Value X_63714 = t136748.now();
{
(void)({ const Value t136749 = c2_63672; ({ const Value t136750[] = {X_63714, Value(0.0)}; invoke(t136749, NM(187), SITE(93011), t136750, uint32_t(2)); }); });
(void)({ const Value t136751 = c2_63672; ({ const Value t136752[] = {Value((num(X_63714) * 0.95)), Value(0.82)}; invoke(t136751, NM(186), SITE(93012), t136752, uint32_t(2)); }); });
}
}
(void)({ const Value t136753 = c2_63672; invoke(t136753, NM(184), SITE(93013), nullptr, uint32_t(0)); });
(void)({ const Value t136755 = ({ const Value t136754[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_63677, undefined, t136754, uint32_t(1)); }); set(c2_63672, NM(27), t136755, SITE(93014)); t136755; });
(void)({ const Value t136756 = c2_63672; invoke(t136756, NM(180), SITE(93015), nullptr, uint32_t(0)); });
(void)({ const Value t136757 = c2_63672; ({ const Value t136758[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_1739)}; invoke(t136757, NM(181), SITE(93016), t136758, uint32_t(7)); }); });
(void)({ const Value t136759 = c2_63672; invoke(t136759, NM(182), SITE(93017), nullptr, uint32_t(0)); });
(void)({ const Value t136760 = snow2_63688; set(c2_63672, NM(27), t136760, SITE(93018)); t136760; });
(void)({ const Value t136761 = c2_63672; invoke(t136761, NM(182), SITE(93019), nullptr, uint32_t(0)); });
(void)({ const Value t136762 = c2_63672; invoke(t136762, NM(184), SITE(93020), nullptr, uint32_t(0)); });
return undefined;
}
// function 53733
Value w10191(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_64325 = c.fn->held_()[0]; const double X_64362 = num(c.fn->held_()[1]);   
const Value t138183 = K_64325; needObject(t138183); Value c3_64363 = get(t138183, NM(160), SITE(94273)); Value was_64364 = get(c3_64363, NM(30), SITE(94274));
(void)({ const double t138185 = (num(was_64364) * num(({ const Value t138184[] = {get(get(get(self, NM(924), SITE(94275)), NM(392), SITE(94276)), NM(282), SITE(94277)), Value(3.0), Value(7.0)}; call(G.ease_259, undefined, t138184, uint32_t(3)); }))); set(c3_64363, NM(30), Value(t138185), SITE(94278)); t138185; });
(void)({ const Value t138186 = self; ({ const Value t138187[] = {K_64325, Value(X_64362)}; invoke(t138186, NM(407), SITE(94279), t138187, uint32_t(2)); }); });
(void)({ const Value t138188 = was_64364; set(c3_64363, NM(30), t138188, SITE(94280)); t138188; });
return undefined;
}
// function 54806
Value w10281(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65101 = c[0]; 
{ double n3_65102 = 0.0;
for (; (n3_65102 < 4.0); (n3_65102 = (n3_65102 + 1.0))) {
(void)({ const Value t139639 = p2_65101; ({ const Value t139640[] = {Value(0.0), Value(0.0), Value(function(w10282, "", 1, {}, 2)), Value((({ double t139641 = n3_65102; (t139641 * G.TAU29_1756); }) / 4.0))}; invoke(t139639, NM(458), SITE(95293), t139640, uint32_t(4)); }); });
} }
return undefined;
}
// brink 57762
Value w10481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65937 = c[0]; Value z_65938 = c[1]; 
if (less(z_65938, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_65939 = get(self, NM(4), SITE(96358)); Value RG_65940 = get(self, NM(400), SITE(96359)); Value c2_65941 = ({ const Value t141390 = w_65939; ({ const Value t141391[] = {X_65937}; invoke(t141390, NM(118), SITE(96360), t141391, uint32_t(1)); }); }); double left_65942 = (num(X_65937) - num(get(c2_65941, NM(129), SITE(96361)))); double right_65943 = (num(get(c2_65941, NM(76), SITE(96362))) - num(X_65937)); bool own9_65944 = !!truthy(get(element(RG_65940, get(c2_65941, NM(120), SITE(96363))), NM(159), SITE(96364)));
if ((Jmin(left_65942, right_65943) > 2400.0)) {
return Value((own9_65944 ? 10000.0 : 0.0));
}
bool l_65945 = (left_65942 < right_65943); double d_65946 = (l_65945 ? left_65942 : right_65943); Value o_65947 = ({ const Value t141392 = w_65939; ({ const Value t141393[] = {(l_65945 ? Value((num(get(c2_65941, NM(129), SITE(96365))) - 1.0)) : add(get(c2_65941, NM(76), SITE(96366)), Value(1.0)))}; invoke(t141392, NM(118), SITE(96367), t141393, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_65940, get(o_65947, NM(120), SITE(96368))), NM(159), SITE(96369))) == own9_65944)) {
return Value((own9_65944 ? 10000.0 : 0.0));
}
double id_65948 = Jround(num((l_65945 ? get(c2_65941, NM(129), SITE(96370)) : get(c2_65941, NM(76), SITE(96371))))); Value sd_65949 = get(w_65939, NM(137), SITE(96372)); double e_65950 = ({ double t141400 = ({ double t141397 = (((own9_65944 ? d_65946 : (-d_65946)) - 46.0) - (26.0 * num(({ const Value t141394[] = {sd_65949, Value(1700.0), Value((id_65948 + (num(z_65938) / 60.0)))}; call(G.noise_261, undefined, t141394, uint32_t(3)); })))); (t141397 - ({ double t141396 = (num(z_65938) * 0.3); (t141396 * num(({ const Value t141395[] = {sd_65949, Value(1701.0), Value((id_65948 + (std::log(num(z_65938)) * 2.3)))}; call(G.noise_261, undefined, t141395, uint32_t(3)); }))); })); }); (t141400 - ({ double t141399 = Jmin(9.0, (num(z_65938) * 0.06)); (t141399 * num(({ const Value t141398[] = {sd_65949, Value(1702.0), Value((num(X_65937) / (3.0 + (num(z_65938) * 0.04))))}; call(G.noise_261, undefined, t141398, uint32_t(3)); }))); })); });
return Value(((e_65950 <= 0.0) ? 0.0 : ({ double t141402 = Jmax(500.0, (num(z_65938) * 1.6)); (t141402 * num(({ const Value t141401[] = {Value(e_65950), Value(0.0), Value((40.0 + (num(z_65938) * 0.1)))}; call(G.ease_259, undefined, t141401, uint32_t(3)); }))); })));
}
// cone2 58040
Value w10508(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66145 = c[0]; 
Value l_66146 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_66147 = 0.0;
for (; (i_66147 < 30.0); (i_66147 = (i_66147 + 1.0))) {
{
double y_66148 = (0.14 + ((0.82 * i_66147) / 30.0)); double d_66149 = (truthy(double(i32(i_66147) & i32(1.0))) ? 1.0 : (-1.0)); double w_66150 = ((((1.0 - y_66148) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t141815[] = {s2_66145, Value(i_66147)}; call(G.hash_260, undefined, t141815, uint32_t(2)); })))));
(void)({ const Value t141816 = l_66146; ({ const Value t141817[] = {listed({Value(0.0), Value(y_66148), Value(((d_66149 * w_66150) * 0.6)), Value((y_66148 - 0.012)), Value(1.0)}), listed({Value(((d_66149 * w_66150) * 0.6)), Value((y_66148 - 0.012)), Value((d_66149 * w_66150)), Value((y_66148 + 0.012)), Value(1.0)})}; invoke(t141816, NM(2), SITE(96666), t141817, uint32_t(2)); }); });
if ((y_66148 < 0.75)) {
(void)({ const Value t141818 = l_66146; ({ const Value t141819[] = {listed({Value(((d_66149 * w_66150) * 0.55)), Value((y_66148 - 0.01)), Value(((d_66149 * w_66150) * 0.62)), Value((y_66148 - 0.035)), Value(1.0)})}; invoke(t141818, NM(2), SITE(96667), t141819, uint32_t(1)); }); });
}
}
} }
return l_66146;
}
// oldfort 63350
Value w10580(const Call& c) { Globals& G = *now_; (void)c;     Value K_66613 = c[0]; Value i_66614 = c[1]; Value T5_66615 = c[2]; 
Value P15_66616 = f139(K_66613, T5_66615, made(SHAPE(1332), {({ const Value t142918 = K_66613; ({ const Value t142919[] = {Value(0.7), get(T5_66615, NM(265), SITE(97269))}; invoke(t142918, NM(34), SITE(97270), t142919, uint32_t(2)); }); }), Value((less(({ const Value t142920 = T5_66615; ({ const Value t142921[] = {Value(1.0)}; invoke(t142920, NM(158), SITE(97271), t142921, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_66617 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t142922 = P15_66616; ({ const Value t142923[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_66617}; invoke(t142922, NM(275), SITE(97272), t142923, uint32_t(2)); }); });
if (less(get(K_66613, NM(358), SITE(97273)), Value(0.3), 1)) {
(void)({ const Value t142924[] = {K_66613, P15_66616, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w10581, "", 1, {T5_66615}, 2))}; call(G.cap_691, undefined, t142924, uint32_t(4)); });
}
(void)({ const Value t142925 = P15_66616; ({ const Value t142926[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_66614, NM(137), SITE(97274)), made(SHAPE(1337), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t142925, NM(284), SITE(97275), t142926, uint32_t(10)); }); });
for (Walk t142927(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t142927.next();) { Value a2_66619 = t142927.now();
(void)({ const Value t142928 = P15_66616; ({ const Value t142929[] = {listed({listed({Value((num(a2_66619) - 4.0)), Value(11.0)}), listed({Value((num(a2_66619) - 3.0)), Value(14.0)}), listed({a2_66619, Value(15.0)}), listed({add(a2_66619, Value(3.0)), Value(14.0)}), listed({add(a2_66619, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t142928, NM(275), SITE(97276), t142929, uint32_t(2)); }); });
}
(void)({ const Value t142930 = P15_66616; ({ const Value t142931[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P15_66616, NM(269), SITE(97277)), Value(0.8)}; invoke(t142930, NM(276), SITE(97278), t142931, uint32_t(3)); }); });
(void)({ const Value t142932 = P15_66616; ({ const Value t142933[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t142932, NM(276), SITE(97279), t142933, uint32_t(3)); }); });
return undefined;
}
// lake2 64175
Value w10671(const Call& c) { (void)c;     Value V5_67124 = c[0]; Value low9_67125 = c[1]; Value more8_67126 = c[2]; Value soft9_67127 = c[3]; 
return Value(function(w10672, "", 6, {V5_67124, soft9_67127, low9_67125, more8_67126}, 2));
}
// vintage 64971
Value w10765(const Call& c) { Globals& G = *now_; (void)c;     Value K_67513 = c[0]; Value q2_67514 = c[1]; Value T5_67515 = c[2]; 
Value P15_67516 = f139(K_67513, T5_67515, undefined);
(void)({ const Value t145010 = P15_67516; ({ const Value t145011[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t145010, NM(276), SITE(98594), t145011, uint32_t(3)); }); });
double u_67517 = ((std::sin(num(({ double t145012 = (num(get(K_67513, NM(154), SITE(98595))) * 0.12); add(Value(t145012), get(q2_67514, NM(141), SITE(98596))); }))) + 1.0) / 2.0); double a2_67518 = ((-9.0) + (5.6 * u_67517)); double b_67519 = ((u_67517 < 0.53) ? (0.3 + ((2.9 * u_67517) / 0.53)) : (3.2 + ((1.2 * (u_67517 - 0.53)) / 0.47)));
(void)({ const Value t145013 = P15_67516; ({ const Value t145014[] = {Value((a2_67518 - 0.7)), Value((b_67519 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t145013, NM(113), SITE(98597), t145014, uint32_t(5)); }); });
(void)({ const Value t145015 = P15_67516; ({ const Value t145016[] = {Value((a2_67518 - 0.6)), Value((b_67519 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t145015, NM(113), SITE(98598), t145016, uint32_t(6)); }); });
(void)({ const Value t145017 = P15_67516; ({ const Value t145018[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t145017, NM(113), SITE(98599), t145018, uint32_t(5)); }); });
for (Walk t145019(listed({Value(0.7), Value(2.5)})); t145019.next();) { Value e_67520 = t145019.now();
(void)({ const Value t145020 = P15_67516; ({ const Value t145021[] = {e_67520, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t145020, NM(262), SITE(98600), t145021, uint32_t(4)); }); });
}
{ double e_67521 = 0.0;
for (; (e_67521 < 3.0); (e_67521 = (e_67521 + 1.0))) {
{
(void)({ const Value t145023 = P15_67516; ({ const Value t145024[] = {Value((0.1 + (e_67521 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t145023, NM(285), SITE(98601), t145024, uint32_t(5)); }); });
(void)({ const Value t145025 = P15_67516; ({ const Value t145026[] = {Value((0.57 + (e_67521 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_67521) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t145025, NM(278), SITE(98602), t145026, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t145027[] = {K_67513}; call(G.out4_2129, undefined, t145027, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t145028[] = {K_67513, q2_67514, Value(4.0), made(SHAPE(1664), {TX(951), Value((-1.0)), TX(81), TX(7520)})}; call(G.one3_2132, undefined, t145028, uint32_t(4)); });
(void)({ const Value t145029[] = {K_67513, q2_67514, Value(5.4), made(SHAPE(1665), {Value((-1.0)), TX(81), TX(7521), Value(2.0), TX(6728)}), Value(1.0)}; call(G.one3_2132, undefined, t145029, uint32_t(5)); });
(void)({ const Value t145030[] = {K_67513, q2_67514, Value((-1.4)), made(SHAPE(4), {TX(1291), Value(1.0)}), Value(2.0)}; call(G.one3_2132, undefined, t145030, uint32_t(5)); });
return undefined;
}
// shop 65609
Value w10823(const Call& c) { Globals& G = *now_; (void)c;     Value K_67757 = c[0]; Value i_67758 = c[1]; Value B13_67759 = c[2]; Value T5_67760 = c[3]; 
const Value t145510 = K_67757; needObject(t145510); Value c2_67761 = get(t145510, NM(160), SITE(98899)); Value css12_67762 = get(t145510, NM(263), SITE(98900));
(void)({ Value t145515 = ({ const Value t145511 = B13_67759; ({ const Value t145512[] = {Value((-9.4))}; invoke(t145511, NM(114), SITE(98901), t145512, uint32_t(1)); }); }); Value t145516 = ({ const Value t145513 = B13_67759; ({ const Value t145514[] = {Value(0.0)}; invoke(t145513, NM(271), SITE(98902), t145514, uint32_t(1)); }); }); Value t145517 = get(B13_67759, NM(265), SITE(98903)); f250(K_67757, t145515, t145516, t145517, made(SHAPE(1678), {Value(13.0), Value(2.0), get(i_67758, NM(137), SITE(98904)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t145518 = B13_67759; ({ const Value t145519[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t145520 = T5_67760; ({ const Value t145521[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t145520, NM(794), SITE(98905), t145521, uint32_t(1)); }); })}; invoke(t145518, NM(245), SITE(98906), t145519, uint32_t(5)); }); });
(void)({ const Value t145522 = T5_67760; ({ const Value t145523[] = {B13_67759}; invoke(t145522, NM(446), SITE(98907), t145523, uint32_t(1)); }); });
(void)({ const Value t145524 = c2_67761; invoke(t145524, NM(35), SITE(98908), nullptr, uint32_t(0)); });
(void)({ const Value t145525 = B13_67759; ({ const Value t145526[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t145527 = T5_67760; ({ const Value t145528[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t145527, NM(794), SITE(98909), t145528, uint32_t(1)); }); })}; invoke(t145525, NM(245), SITE(98910), t145526, uint32_t(5)); }); });
(void)({ const Value t145529 = B13_67759; ({ const Value t145530[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t145531 = T5_67760; ({ const Value t145532[] = {(less(get(K_67757, NM(358), SITE(98911)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t145531, NM(794), SITE(98912), t145532, uint32_t(1)); }); })}; invoke(t145529, NM(307), SITE(98913), t145530, uint32_t(2)); }); });
for (Walk t145533(listed({Value(5.0), Value(7.4)})); t145533.next();) { Value x_67763 = t145533.now();
{
(void)({ const Value t145534 = B13_67759; ({ const Value t145535[] = {x_67763, Value(0.9), Value(1.7), Value(1.3), ({ const Value t145536 = T5_67760; ({ const Value t145537[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t145536, NM(794), SITE(98914), t145537, uint32_t(1)); }); })}; invoke(t145534, NM(245), SITE(98915), t145535, uint32_t(5)); }); });
(void)({ const Value t145538 = B13_67759; ({ const Value t145539[] = {x_67763, Value(0.9), Value(1.7), Value(1.3), ({ const Value t145540 = T5_67760; ({ const Value t145541[] = {Value(0.9)}; invoke(t145540, NM(240), SITE(98916), t145541, uint32_t(1)); }); }), Value(false)}; invoke(t145538, NM(245), SITE(98917), t145539, uint32_t(6)); }); });
(void)({ const Value t145542 = B13_67759; ({ const Value t145543[] = {listed({listed({listed({add(x_67763, Value(0.85)), Value(0.9)}), listed({add(x_67763, Value(0.85)), Value(2.2)})}), listed({listed({x_67763, Value(1.6)}), listed({add(x_67763, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t145542, NM(276), SITE(98918), t145543, uint32_t(3)); }); });
for (Walk t145544(listed({Value(0.0), Value(1.0)})); t145544.next();) { Value s2_67764 = t145544.now();
(void)({ const Value t145545 = B13_67759; ({ const Value t145546[] = {listed({listed({add(x_67763, Value((num(s2_67764) * 1.7))), Value(0.9)}), listed({add(x_67763, Value((num(s2_67764) * 1.7))), Value(2.2)}), listed({add(x_67763, Value((truthy(s2_67764) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_67763, Value((truthy(s2_67764) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t145547 = T5_67760; ({ const Value t145548[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t145547, NM(794), SITE(98919), t145548, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t145545, NM(307), SITE(98920), t145546, uint32_t(4)); }); });
}
(void)({ const Value t145549 = B13_67759; ({ const Value t145550[] = {Value((num(x_67763) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t145551 = T5_67760; ({ const Value t145552[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t145551, NM(794), SITE(98921), t145552, uint32_t(1)); }); })}; invoke(t145549, NM(245), SITE(98922), t145550, uint32_t(5)); }); });
(void)({ const Value t145553 = B13_67759; ({ const Value t145554[] = {add(x_67763, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t145555 = T5_67760; ({ const Value t145556[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t145555, NM(794), SITE(98923), t145556, uint32_t(1)); }); })}; invoke(t145553, NM(245), SITE(98924), t145554, uint32_t(5)); }); });
}
}
(void)({ const Value t145557 = B13_67759; ({ const Value t145558[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t145559 = T5_67760; ({ const Value t145560[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t145559, NM(794), SITE(98925), t145560, uint32_t(1)); }); })}; invoke(t145557, NM(245), SITE(98926), t145558, uint32_t(5)); }); });
(void)({ const Value t145561 = B13_67759; ({ const Value t145562[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t145563 = T5_67760; ({ const Value t145564[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t145563, NM(794), SITE(98927), t145564, uint32_t(1)); }); })}; invoke(t145561, NM(245), SITE(98928), t145562, uint32_t(5)); }); });
(void)({ const Value t145565 = B13_67759; ({ const Value t145566[] = {(truthy(({ const bool t145572 = (Jmod(num(get(i_67758, NM(137), SITE(98931))), 3.0) == 2.0); !t145572 ? Value(t145572) : ({ const Value t145569 = listed({TX(642), TX(1034), TX(991)}); ({ const Value t145570[] = {({ const Value t145571[] = {get(K_67757, NM(150), SITE(98932)), get(i_67758, NM(78), SITE(98933))}; call(G.peopleAt_338, undefined, t145571, uint32_t(2)); })}; invoke(t145569, NM(306), SITE(98934), t145570, uint32_t(1)); }); }); })) ? TX(7550) : ({ const Value t145568 = ({ const Value t145567[] = {get(K_67757, NM(150), SITE(98929)), get(i_67758, NM(78), SITE(98930)), TX(41)}; call(G.wordAt_343, undefined, t145567, uint32_t(3)); }); truthy(t145568) ? t145568 : TX(137); })), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t145573[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_67762, undefined, t145573, uint32_t(2)); }), Value(700.0)}; invoke(t145565, NM(39), SITE(98935), t145566, uint32_t(6)); }); });
{ double e_67765 = 0.0;
for (; (e_67765 < 5.0); (e_67765 = (e_67765 + 1.0))) {
{ double q2_67766 = 0.0;
for (; ({ double t145576 = q2_67766; (t145576 < (3.0 - double(i32(e_67765) & i32(1.0)))); }); (q2_67766 = (q2_67766 + 1.0))) {
{
(void)({ const Value t145577 = c2_67761; invoke(t145577, NM(180), SITE(98936), nullptr, uint32_t(0)); });
(void)({ const Value t145578 = c2_67761; ({ const Value t145579[] = {({ const Value t145580 = B13_67759; ({ const Value t145581[] = {Value((12.4 + (e_67765 * 0.32)))}; invoke(t145580, NM(114), SITE(98937), t145581, uint32_t(1)); }); }), ({ const Value t145582 = B13_67759; ({ const Value t145583[] = {Value((0.16 + (q2_67766 * 0.3)))}; invoke(t145582, NM(271), SITE(98938), t145583, uint32_t(1)); }); }), Value((0.15 * num(get(B13_67759, NM(265), SITE(98939))))), Value(0.0), Value(7.0)}; invoke(t145578, NM(196), SITE(98940), t145579, uint32_t(5)); }); });
(void)({ const Value t145587 = ({ const Value t145584[] = {({ const Value t145585 = T5_67760; ({ const Value t145586[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t145585, NM(794), SITE(98941), t145586, uint32_t(1)); }); })}; call(css12_67762, undefined, t145584, uint32_t(1)); }); set(c2_67761, NM(27), t145587, SITE(98942)); t145587; });
(void)({ const Value t145588 = c2_67761; invoke(t145588, NM(182), SITE(98943), nullptr, uint32_t(0)); });
(void)({ const Value t145589 = get(T5_67760, NM(269), SITE(98944)); set(c2_67761, NM(179), t145589, SITE(98945)); t145589; });
(void)({ const double t145590 = 0.6; set(c2_67761, NM(183), Value(t145590), SITE(98946)); t145590; });
(void)({ const Value t145591 = c2_67761; invoke(t145591, NM(184), SITE(98947), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t145596 = ({ const Value t145592 = B13_67759; ({ const Value t145593[] = {Value((-11.4))}; invoke(t145592, NM(114), SITE(98948), t145593, uint32_t(1)); }); }); Value t145597 = ({ const Value t145594 = B13_67759; ({ const Value t145595[] = {Value(0.0)}; invoke(t145594, NM(271), SITE(98949), t145595, uint32_t(1)); }); }); Value t145598 = get(B13_67759, NM(265), SITE(98950)); f249(K_67757, t145596, t145597, t145598, 7.0, get(i_67758, NM(137), SITE(98951))); });
(void)({ const Value t145599 = c2_67761; invoke(t145599, NM(40), SITE(98952), nullptr, uint32_t(0)); });
return undefined;
}
// trunk 65829
Value w10855(const Call& c) { (void)c;     Value x_67894 = c[0]; Value y02_67895 = c[1]; Value y12_67896 = c[2]; Value w_67897 = c[3]; 
Value l_67898 = listed({listed({Value((num(x_67894) - num(w_67897))), y02_67895})});
{ double i_67899 = 0.0;
for (; (i_67899 <= 5.0); (i_67899 = (i_67899 + 1.0))) {
{
double a2_67900 = (M_PI * (1.0 - (i_67899 / 5.0)));
(void)({ const Value t145856 = l_67898; ({ const Value t145857[] = {listed({add(x_67894, Value((std::cos(a2_67900) * num(w_67897)))), Value(({ double t145858 = (num(y12_67896) - num(w_67897)); (t145858 + (std::sin(a2_67900) * num(w_67897))); }))})}; invoke(t145856, NM(2), SITE(99114), t145857, uint32_t(1)); }); });
}
} }
(void)({ const Value t145859 = l_67898; ({ const Value t145860[] = {listed({add(x_67894, w_67897), y02_67895})}; invoke(t145859, NM(2), SITE(99115), t145860, uint32_t(1)); }); });
return l_67898;
}
// q2 66612
Value f10901(double a2_68183, double b_68184, double big3_68181) { 
return listed({Value((a2_68183 * big3_68181)), Value((b_68184 * big3_68181))});
}
// bighorns 67005
Value w10944(const Call& c) { (void)c;     Value K_68432 = c[0]; Value q2_68433 = c[1]; Value T5_68434 = c[2]; 
(void)({ const Value t147567 = K_68432; ({ const Value t147568[] = {q2_68433, TX(7618), made(SHAPE(1289), {Value(double(i32((2.0 + (num(({ const Value t147569 = T5_68434; ({ const Value t147570[] = {Value(1.0)}; invoke(t147569, NM(158), SITE(100157), t147570, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(7619), TX(7620)}), listed({TX(7621), TX(7595)})})})}; invoke(t147567, NM(1485), SITE(100158), t147568, uint32_t(3)); }); });
return undefined;
}
// function 67012
Value w10947(const Call& c) { (void)c;   const Value K_68435 = c.fn->held_()[0]; const Value X_68444 = c.fn->held_()[1]; const Value q2_68436 = c.fn->held_()[2]; const double dir_68443 = num(c.fn->held_()[3]); const bool on13_68442 = truthy(c.fn->held_()[4]); const double go4_68441 = num(c.fn->held_()[5]); const double span7_68439 = num(c.fn->held_()[6]);   
return ({ const Value t147583 = K_68435; ({ const Value t147584[] = {TX(1100), X_68444, get(q2_68436, NM(139), SITE(100165)), made(SHAPE(481), {Value(dir_68443), (on13_68442 ? Value((((go4_68441 * span7_68439) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_68442 ? 0.0 : (-0.25))), TX(7622), TX(7623), Value((num(get(K_68435, NM(154), SITE(100166))) * 2.0))})}; invoke(t147583, NM(1087), SITE(100167), t147584, uint32_t(4)); }); });
}
// kayaks 71638
Value w11365(const Call& c) { Globals& G = *now_; (void)c;     Value K_70610 = c[0]; Value q2_70611 = c[1]; Value T5_70612 = c[2]; 
if (!truthy(({ const Value t152802[] = {K_70610, q2_70611}; call(G.byWater_2338, undefined, t152802, uint32_t(2)); }))) {
return undefined;
}
Value P15_70613 = f139(K_70610, T5_70612, undefined);
{ double e_70614 = 0.0;
for (; (e_70614 < 4.0); (e_70614 = (e_70614 + 1.0))) {
(void)({ const Value t152804 = P15_70613; ({ const Value t152805[] = {listed({listed({Value(((-4.0) + (e_70614 * 0.2))), Value((0.1 + (e_70614 * 0.3)))}), listed({Value(((-3.4) + (e_70614 * 0.2))), Value((0.36 + (e_70614 * 0.3)))}), listed({Value((1.0 + (e_70614 * 0.2))), Value((0.36 + (e_70614 * 0.3)))}), listed({Value((1.8 + (e_70614 * 0.2))), Value((0.12 + (e_70614 * 0.3)))}), listed({Value(((-1.0) + (e_70614 * 0.2))), Value((0.02 + (e_70614 * 0.3)))})}), ({ Value t152806 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t152806, e_70614); })}; invoke(t152804, NM(275), SITE(103359), t152805, uint32_t(2)); }); });
} }
(void)({ const Value t152807[] = {P15_70613, TX(7985), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_2349, undefined, t152807, uint32_t(7)); });
if (truthy(({ const Value t152808[] = {K_70610}; call(G.out5_2340, undefined, t152808, uint32_t(1)); }))) {
{
(void)({ const Value t152809[] = {K_70610, q2_70611, Value(2.6), made(SHAPE(1346), {Value(1.0), TX(951)})}; call(G.one4_2343, undefined, t152809, uint32_t(4)); });
(void)({ const Value t152810[] = {K_70610, q2_70611, Value(6.4), made(SHAPE(231), {Value((-1.0))}), Value(1.0)}; call(G.one4_2343, undefined, t152810, uint32_t(5)); });
}
}
return undefined;
}
// roping 71954
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value K_70811 = c[0]; Value q2_70812 = c[1]; Value T5_70813 = c[2]; 
Value g_70814 = ({ const Value t153268[] = {K_70811, Value(60.0), Value(5.4), Value((num(({ const Value t153269 = T5_70813; ({ const Value t153270[] = {Value(1.0)}; invoke(t153269, NM(158), SITE(103628), t153270, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t153268, uint32_t(4)); }); Value d_70815 = ({ const Value t153271 = get(g_70814, NM(145), SITE(103629)); truthy(t153271) ? t153271 : Value(1.0); });
(void)({ const Value t153272 = K_70811; ({ const Value t153273[] = {TX(1909), ({ Value t153275 = ({ Value t153274 = get(q2_70812, NM(78), SITE(103630)); add(t153274, get(g_70814, NM(7), SITE(103631))); }); add(t153275, Value((num(d_70815) * 6.0))); }), get(q2_70812, NM(139), SITE(103632)), made(SHAPE(456), {d_70815, Value((num(get(K_70811, NM(154), SITE(103633))) * 9.0)), TX(7928), TX(7595)})}; invoke(t153272, NM(1087), SITE(103634), t153273, uint32_t(4)); }); });
{ double e_70819 = 0.0;
for (; (e_70819 < 2.0); (e_70819 = (e_70819 + 1.0))) {
(void)({ double t153278 = ({ Value t153277 = get(g_70814, NM(7), SITE(103635)); (num(t153277) - ((num(d_70815) * e_70819) * 4.0)); }); f2706(K_70811, q2_70812, t153278, d_70815, 5.4, T5_70813, e_70819); });
} }
Value P15_70816 = f139(K_70811, T5_70813, made(SHAPE(231), {Value(1.0)})); Value a2_70817 = ({ Value t153279 = get(g_70814, NM(7), SITE(103636)); add(t153279, Value((0.42 * num(d_70815)))); }); double w_70818 = (num(get(K_70811, NM(154), SITE(103637))) * 7.0);
(void)({ const Value t153280 = P15_70816; ({ const Value t153281[] = {listed({listed({listed({({ Value t153282 = get(g_70814, NM(7), SITE(103638)); add(t153282, Value((0.02 * num(d_70815)))); }), Value(2.1)}), listed({({ Value t153283 = get(g_70814, NM(7), SITE(103639)); add(t153283, Value((0.3 * num(d_70815)))); }), Value(2.24)}), listed({a2_70817, Value(2.62)})})}), get(P15_70816, NM(269), SITE(103640)), Value(Jmax(2.0, (0.15 * num(get(T5_70813, NM(265), SITE(103641))))))}; invoke(t153280, NM(276), SITE(103642), t153281, uint32_t(3)); }); });
(void)({ const Value t153284 = P15_70816; ({ const Value t153285[] = {listed({listed({listed({({ Value t153286 = get(g_70814, NM(7), SITE(103643)); add(t153286, Value((0.02 * num(d_70815)))); }), Value(2.1)}), listed({({ Value t153287 = get(g_70814, NM(7), SITE(103644)); add(t153287, Value((0.3 * num(d_70815)))); }), Value(2.24)}), listed({a2_70817, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T5_70813, NM(265), SITE(103645))))))}; invoke(t153284, NM(276), SITE(103646), t153285, uint32_t(3)); }); });
(void)({ const Value t153288 = P15_70816; ({ const Value t153289[] = {listed({listed({listed({a2_70817, Value(2.62)}), listed({add(a2_70817, Value((0.4 * num(d_70815)))), Value(3.0)})}), ({ const Value t153290 = global(NM(175), SITE(103647)); ({ const Value t153291[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11404, "", 2, {a2_70817, d_70815, Value(w_70818)}, 2))}; invoke(t153290, NM(131), SITE(103648), t153291, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t153288, NM(276), SITE(103649), t153289, uint32_t(3)); }); });
return undefined;
}
// javelinas 72101
Value w11419(const Call& c) { Globals& G = *now_; (void)c;     Value K_70905 = c[0]; Value q2_70906 = c[1]; Value T5_70907 = c[2]; 
(void)({ const Value t153558[] = {K_70905, q2_70906, TX(253), Value((4.0 + double(i32((num(({ const Value t153559 = T5_70907; ({ const Value t153560[] = {Value(1.0)}; invoke(t153559, NM(158), SITE(103827), t153560, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1768), {listed({TX(8025), TX(8026)}), Value(0.72), TX(8027)})}; call(G.flock_2353, undefined, t153558, uint32_t(6)); });
return undefined;
}
// function 72659
Value w11472(const Call& c) { (void)c;   const double a2_71274 = num(c.fn->held_()[0]); const double w_71275 = num(c.fn->held_()[1]);  Value __71277 = c[0]; Value e_71278 = c[1]; 
return listed({listed({Value(a2_71274), Value((3.0 + (num(e_71278) * 0.5)))}), listed({Value((a2_71274 + w_71275)), Value((3.0 + (num(e_71278) * 0.5)))})});
}
// people 73869
Value w11578(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71706 = c[0]; Value a2_71707 = c[1]; Value b_71708 = c[2]; Value y_71709 = c[3]; 
double n3_71710 = Jmax(3.0, Jround(((num(b_71708) - num(a2_71707)) / 0.42)));
{ double i_71711 = 0.0;
for (; (i_71711 < n3_71710); (i_71711 = (i_71711 + 1.0))) {
{
Value x_71712 = ({ Value t155213 = add(a2_71707, Value(0.2)); add(t155213, Value((({ double t155212 = ((num(b_71708) - num(a2_71707)) - 0.4); (t155212 * i_71711); }) / (n3_71710 - 1.0)))); }); Value h4_71713 = ({ Value t155215 = add(y_71709, Value(0.42)); add(t155215, Value((0.09 * num(({ const Value t155214[] = {Value(i_71711), Value(77.0)}; call(G.hash_260, undefined, t155214, uint32_t(2)); }))))); });
(void)({ const Value t155216 = c2_71706; ({ const Value t155217[] = {Value((num(x_71712) - 0.17)), y_71709}; invoke(t155216, NM(187), SITE(104705), t155217, uint32_t(2)); }); });
(void)({ const Value t155218 = c2_71706; ({ const Value t155219[] = {Value((num(x_71712) - 0.16)), Value((num(h4_71713) - 0.06))}; invoke(t155218, NM(186), SITE(104706), t155219, uint32_t(2)); }); });
(void)({ const Value t155220 = c2_71706; ({ const Value t155221[] = {Value((num(x_71712) - 0.14)), h4_71713, x_71712, h4_71713}; invoke(t155220, NM(243), SITE(104707), t155221, uint32_t(4)); }); });
(void)({ const Value t155222 = c2_71706; ({ const Value t155223[] = {add(x_71712, Value(0.15)), h4_71713, add(x_71712, Value(0.17)), Value((num(h4_71713) - 0.06))}; invoke(t155222, NM(243), SITE(104708), t155223, uint32_t(4)); }); });
(void)({ const Value t155224 = c2_71706; ({ const Value t155225[] = {add(x_71712, Value(0.18)), y_71709}; invoke(t155224, NM(186), SITE(104709), t155225, uint32_t(2)); }); });
(void)({ const Value t155226 = c2_71706; invoke(t155226, NM(185), SITE(104710), nullptr, uint32_t(0)); });
(void)({ const Value t155227 = c2_71706; ({ const Value t155228[] = {add(x_71712, Value(0.11)), add(h4_71713, Value(0.14))}; invoke(t155227, NM(187), SITE(104711), t155228, uint32_t(2)); }); });
(void)({ const Value t155229 = c2_71706; ({ const Value t155230[] = {x_71712, add(h4_71713, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU38_2423)}; invoke(t155229, NM(196), SITE(104712), t155230, uint32_t(5)); }); });
}
} }
return Value(true);
}
// each 74019
Value w11602(const Call& c) { (void)c;     Value j_71820 = c[0]; 
return made(SHAPE(188), {Value((equal(j_71820, Value(1.0)) ? 0.7 : 1.0))});
}
// function 74650
Value w11698(const Call& c) { (void)c;   const double k_72303 = num(c.fn->held_()[0]);  Value q2_72309 = c[0]; 
return (({ double t156682 = std::fabs((num(element(q2_72309, 0.0)) - k_72303)); (t156682 < (num(element(q2_72309, 2.0)) * 0.5)); }) ? ({ Value t156681 = element(q2_72309, 1.0); add(t156681, Value(({ double t156680 = ((num(element(q2_72309, 2.0)) * 0.8) * 0.9); (t156680 * std::sqrt((1.0 - Jpow(({ double t156679 = (num(element(q2_72309, 0.0)) - k_72303); (t156679 / num(element(q2_72309, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// sheepfold 74886
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value K_72459 = c[0]; Value i_72460 = c[1]; Value T5_72461 = c[2]; 
if (!truthy(({ const Value t157211[] = {K_72459, i_72460, Value((-18.0)), Value(18.0)}; call(G.wide2_2457, undefined, t157211, uint32_t(4)); }))) {
return undefined;
}
Value P15_72462 = ({ const Value t157212[] = {K_72459, i_72460, T5_72461}; call(G.at6_2456, undefined, t157212, uint32_t(3)); }); Value s2_72463 = ({ const Value t157213 = T5_72461; ({ const Value t157214[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t157213, NM(270), SITE(105986), t157214, uint32_t(1)); }); });
(void)({ const Value t157215 = K_72459; ({ const Value t157216[] = {made(SHAPE(1817), {get(i_72460, NM(78), SITE(105987)), add(get(i_72460, NM(139), SITE(105988)), Value(1.0)), get(i_72460, NM(137), SITE(105989)), get(T5_72461, NM(158), SITE(105990)), TX(1564)}), TX(1564), made(SHAPE(1311), {Value(9.0), Value(16.0)})}; invoke(t157215, NM(1485), SITE(105991), t157216, uint32_t(3)); }); });
Value l_72464 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_72465 = 0.0;
for (; (e_72465 <= 22.0); (e_72465 = (e_72465 + 1.0))) {
(void)({ const Value t157218 = l_72464; ({ const Value t157219[] = {listed({Value(((-11.0) + e_72465)), Value((0.95 + (0.14 * num(({ const Value t157220[] = {get(i_72460, NM(137), SITE(105992)), Value(e_72465)}; call(G.hash_260, undefined, t157220, uint32_t(2)); })))))})}; invoke(t157218, NM(2), SITE(105993), t157219, uint32_t(1)); }); });
} }
(void)({ const Value t157221 = l_72464; ({ const Value t157222[] = {listed({Value(11.0), Value(0.0)})}; invoke(t157221, NM(2), SITE(105994), t157222, uint32_t(1)); }); });
(void)({ const Value t157223 = P15_72462; ({ const Value t157224[] = {l_72464, s2_72463}; invoke(t157223, NM(275), SITE(105995), t157224, uint32_t(2)); }); });
(void)({ const Value t157225 = P15_72462; ({ const Value t157226[] = {({ Arr* t157227 = array(2); t157227->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t157227, ({ const Value t157228 = global(NM(175), SITE(105996)); ({ const Value t157229[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w11732, "", 2, {}, 2))}; invoke(t157228, NM(131), SITE(105997), t157229, uint32_t(2)); }); })); Value{t157227}; }), ({ const Value t157230[] = {K_72459}; call(G.SKIRT_2453, undefined, t157230, uint32_t(1)); }), Value(0.7)}; invoke(t157225, NM(276), SITE(105998), t157226, uint32_t(3)); }); });
(void)({ const Value t157231[] = {K_72459, P15_72462, get(T5_72461, NM(270), SITE(105999)), get(i_72460, NM(137), SITE(106000)), made(SHAPE(1818), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_6782, undefined, t157231, uint32_t(5)); });
(void)({ const Value t157232 = K_72459; ({ const Value t157233[] = {Value((num(get(i_72460, NM(78), SITE(106001))) - 13.0)), get(i_72460, NM(139), SITE(106002)), ({ Obj* t157234 = object(4); copyInto(t157234, ({ const Value t157235 = K_72459; ({ const Value t157236[] = {Value(Jmod(num(get(i_72460, NM(137), SITE(106003))), 47.0))}; invoke(t157235, NM(379), SITE(106004), t157236, uint32_t(1)); }); })); t157234->put(NM(104), Value(2.0)); t157234->put(NM(105), TX(8143)); t157234->put(NM(58), TX(1266)); Value{t157234}; })}; invoke(t157232, NM(157), SITE(106005), t157233, uint32_t(3)); }); });
(void)({ const Value t157237 = K_72459; ({ const Value t157238[] = {TX(841), Value((num(get(i_72460, NM(78), SITE(106006))) - 15.0)), get(i_72460, NM(139), SITE(106007)), made(SHAPE(1712), {Value(1.0), TX(8115), Value((num(get(K_72459, NM(154), SITE(106008))) * 5.0))})}; invoke(t157237, NM(1087), SITE(106009), t157238, uint32_t(4)); }); });
return undefined;
}
// shrinerock 78036
Value w12001(const Call& c) { Globals& G = *now_; (void)c;     Value K_73882 = c[0]; Value i_73883 = c[1]; Value T5_73884 = c[2]; 
Value P15_73885 = ({ const Value t161202[] = {K_73882, get(T5_73884, NM(114), SITE(108468)), add(get(T5_73884, NM(8), SITE(108469)), Value(2.0)), get(T5_73884, NM(265), SITE(108470)), get(T5_73884, NM(49), SITE(108471))}; call(G.pen5_2513, undefined, t161202, uint32_t(5)); }); const Value t161203 = T5_73884; needObject(t161203); Value r_73886 = get(t161203, NM(158), SITE(108472)); const Value t161204 = K_73882; needObject(t161204); Value c2_73887 = get(t161204, NM(160), SITE(108473));
(void)({ const double t161205 = 0.9; set(c2_73887, NM(183), Value(t161205), SITE(108474)); t161205; });
(void)({ const Value t161206 = P15_73885; ({ const Value t161207[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t161208 = T5_73884; ({ const Value t161209[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t161208, NM(270), SITE(108475), t161209, uint32_t(1)); }); })}; invoke(t161206, NM(275), SITE(108476), t161207, uint32_t(2)); }); });
(void)({ const Value t161210 = P15_73885; ({ const Value t161211[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t161212 = K_73882; ({ const Value t161213[] = {G.BLACK11_2505, Value(0.3)}; invoke(t161212, NM(263), SITE(108477), t161213, uint32_t(2)); }); }), Value(0.9)}; invoke(t161210, NM(276), SITE(108478), t161211, uint32_t(3)); }); });
Value Q6_73888 = ({ const Value t161214[] = {K_73882, ({ const Value t161215 = P15_73885; ({ const Value t161216[] = {Value((-1.0))}; invoke(t161215, NM(114), SITE(108479), t161216, uint32_t(1)); }); }), ({ const Value t161217 = P15_73885; ({ const Value t161218[] = {Value(5.2)}; invoke(t161217, NM(271), SITE(108480), t161218, uint32_t(1)); }); }), get(T5_73884, NM(265), SITE(108481)), get(T5_73884, NM(49), SITE(108482))}; call(G.pen5_2513, undefined, t161214, uint32_t(5)); });
(void)({ const Value t161219 = Q6_73888; ({ const Value t161220[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t161221 = T5_73884; ({ const Value t161222[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t161221, NM(270), SITE(108483), t161222, uint32_t(1)); }); })}; invoke(t161219, NM(113), SITE(108484), t161220, uint32_t(5)); }); });
(void)({ const Value t161223 = Q6_73888; ({ const Value t161224[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t161225[] = {K_73882, Value(0.05), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t161225, uint32_t(3)); })}; invoke(t161223, NM(113), SITE(108485), t161224, uint32_t(5)); }); });
(void)({ const Value t161226 = Q6_73888; ({ const Value t161227[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t161228 = T5_73884; ({ const Value t161229[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t161228, NM(270), SITE(108486), t161229, uint32_t(1)); }); })}; invoke(t161226, NM(513), SITE(108487), t161227, uint32_t(2)); }); });
(void)({ const Value t161230[] = {K_73882, Q6_73888, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_2508, NM(24), SITE(108488)), Value(1.0), Value(1.6)}; call(G.lampRow_2569, undefined, t161230, uint32_t(6)); });
(void)({ const Value t161231 = Q6_73888; ({ const Value t161232[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T5_73884, NM(49), SITE(108489)), Value(0.8)}; invoke(t161231, NM(276), SITE(108490), t161232, uint32_t(3)); }); });
for (Walk t161233(listed({Value((-2.9)), Value(2.9)})); t161233.next();) { Value d_73889 = t161233.now();
(void)({ const Value t161234 = Q6_73888; ({ const Value t161235[] = {d_73889, Value(1.6), Value(0.24), ({ const Value t161236 = T5_73884; ({ const Value t161237[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t161236, NM(270), SITE(108491), t161237, uint32_t(1)); }); })}; invoke(t161234, NM(262), SITE(108492), t161235, uint32_t(4)); }); });
}
{ double e_73890 = 0.0;
for (; (e_73890 < 4.0); (e_73890 = (e_73890 + 1.0))) {
{
Value u_73891 = ({ Value t161239 = get(K_73882, NM(154), SITE(108493)); f61(t161239, 0.16, e_73890, Value(4.0), undefined); });
(void)({ Value t161248 = ({ const Value t161240 = Q6_73888; ({ const Value t161241[] = {Value((0.6 + (std::sin(({ double t161242 = (num(u_73891) * 7.0); (t161242 + e_73890); })) * 0.4)))}; invoke(t161240, NM(114), SITE(108494), t161241, uint32_t(1)); }); }); Value t161249 = ({ const Value t161243 = Q6_73888; ({ const Value t161244[] = {Value((0.8 + (num(u_73891) * 5.0)))}; invoke(t161243, NM(271), SITE(108495), t161244, uint32_t(1)); }); }); double t161250 = ({ double t161245 = (0.12 + (num(u_73891) * 0.6)); (t161245 * num(get(T5_73884, NM(265), SITE(108496)))); }); Value t161251 = ({ const Value t161246 = K_73882; ({ const Value t161247[] = {get(get(K_73882, NM(192), SITE(108497)), NM(303), SITE(108498)), G.WHITE13_2503, Value(0.3)}; invoke(t161246, NM(264), SITE(108499), t161247, uint32_t(3)); }); }); double t161252 = (0.38 * (1.0 - num(u_73891))); f69(c2_73887, t161248, t161249, t161250, t161251, Value(t161252), Value(e_73890)); });
}
} }
(void)({ const Value t161253 = P15_73885; ({ const Value t161254[] = {({ const Value t161255[] = {get(i_73883, NM(137), SITE(108500)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_2527, undefined, t161255, uint32_t(7)); }), ({ const Value t161256 = T5_73884; ({ const Value t161257[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t161256, NM(270), SITE(108501), t161257, uint32_t(1)); }); })}; invoke(t161253, NM(275), SITE(108502), t161254, uint32_t(2)); }); });
(void)({ const Value t161258 = P15_73885; ({ const Value t161259[] = {({ const Value t161260[] = {add(get(i_73883, NM(137), SITE(108503)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_2527, undefined, t161260, uint32_t(7)); }), ({ const Value t161261 = T5_73884; ({ const Value t161262[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t161261, NM(270), SITE(108504), t161262, uint32_t(1)); }); })}; invoke(t161258, NM(275), SITE(108505), t161259, uint32_t(2)); }); });
(void)({ r_73886; undefined; });
return undefined;
}
// function 78396
Value w12030(const Call& c) { (void)c;   const Value K_74142 = c.fn->held_()[0]; const Value q2_74143 = c.fn->held_()[1];  Value X_74151 = c[0]; 
return ({ const Value t162051 = get(K_74142, NM(79), SITE(109032)); ({ const Value t162052[] = {X_74151, get(q2_74143, NM(139), SITE(109033))}; invoke(t162051, NM(54), SITE(109034), t162052, uint32_t(2)); }); });
}
// monks 78419
Value w12032(const Call& c) { Globals& G = *now_; (void)c;     Value K_74167 = c[0]; Value q2_74168 = c[1]; Value T5_74169 = c[2]; 
Value of3_74170 = ({ const Value t162079[] = {get(K_74167, NM(150), SITE(109050)), get(q2_74168, NM(78), SITE(109051))}; call(G.peopleAt_338, undefined, t162079, uint32_t(2)); }); bool viet_74171 = (equal(of3_74170, TX(1150)) && !equal(get(({ const Value t162080 = get(K_74167, NM(150), SITE(109052)); ({ const Value t162081[] = {get(q2_74168, NM(78), SITE(109053))}; invoke(t162080, NM(118), SITE(109054), t162081, uint32_t(1)); }); }), NM(120), SITE(109055)), TX(1982))); Value robe_74172 = (equal(of3_74170, TX(1153)) ? listed({Value(112.0), Value(40.0), Value(42.0)}) : (viet_74171 ? listed({Value(122.0), Value(92.0), Value(66.0)}) : listed({Value(206.0), Value(122.0), Value(44.0)}))); double n3_74173 = (4.0 + double(i32((num(({ const Value t162082 = T5_74169; ({ const Value t162083[] = {Value(1.0)}; invoke(t162082, NM(158), SITE(109056), t162083, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_74174 = (less(({ const Value t162084 = T5_74169; ({ const Value t162085[] = {Value(2.0)}; invoke(t162084, NM(158), SITE(109057), t162085, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74175 = (Jmod(({ double t162088 = (num(get(K_74167, NM(154), SITE(109058))) * 0.8); (t162088 + (num(({ const Value t162086 = T5_74169; ({ const Value t162087[] = {Value(3.0)}; invoke(t162086, NM(158), SITE(109059), t162087, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
if (!viet_74171) {
(void)({ const Value t162089 = K_74167; ({ const Value t162090[] = {get(q2_74168, NM(78), SITE(109060)), add(get(q2_74168, NM(139), SITE(109061)), Value(0.8)), ({ Obj* t162091 = object(3); copyInto(t162091, ({ const Value t162092 = K_74167; ({ const Value t162093[] = {get(q2_74168, NM(141), SITE(109062))}; invoke(t162092, NM(379), SITE(109063), t162093, uint32_t(1)); }); })); t162091->put(NM(144), TX(107)); t162091->put(NM(145), Value((-dir_74174))); Value{t162091}; })}; invoke(t162089, NM(157), SITE(109064), t162090, uint32_t(3)); }); });
}
{ double j_74176 = 0.0;
for (; (j_74176 < n3_74173); (j_74176 = (j_74176 + 1.0))) {
{
Value X_74177 = ({ Value t162095 = get(q2_74168, NM(78), SITE(109065)); add(t162095, Value((dir_74174 * (u_74175 - (j_74176 * 1.5))))); }); double k_74178 = ((j_74176 > (n3_74173 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t162096 = K_74167; ({ const Value t162097[] = {X_74177, get(q2_74168, NM(139), SITE(109066)), made(SHAPE(1838), {(equal(of3_74170, TX(1153)) ? TX(8195) : (viet_74171 ? TX(7592) : TX(8196))), (equal(of3_74170, TX(1153)) ? TX(8197) : (viet_74171 ? TX(8198) : TX(8199))), TX(8200), TX(8200), Value(((u_74175 * 4.0) + j_74176)), Value(dir_74174), Value(k_74178)})}; invoke(t162096, NM(157), SITE(109067), t162097, uint32_t(3)); }); });
const Value t162099 = listOf(({ const Value t162098[] = {K_74167, X_74177, get(q2_74168, NM(139), SITE(109068))}; call(G.foot4_2560, undefined, t162098, uint32_t(3)); })); Value x_74179 = element(t162099, 0.0); Value y_74180 = element(t162099, 1.0); Value m3_74181 = element(t162099, 2.0); Value P15_74182 = ({ const Value t162100[] = {K_74167, x_74179, y_74180, Value((num(m3_74181) * k_74178)), get(T5_74169, NM(269), SITE(109069)), Value(dir_74174)}; call(G.pen5_2513, undefined, t162100, uint32_t(6)); });
if (less(m3_74181, Value(3.0), 0)) {
continue;
}
(void)({ const Value t162101 = P15_74182; ({ const Value t162102[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_74175 * 4.0) + j_74176)))))})}), ({ const Value t162103 = T5_74169; ({ const Value t162104[] = {robe_74172}; invoke(t162103, NM(182), SITE(109070), t162104, uint32_t(1)); }); })}; invoke(t162101, NM(275), SITE(109071), t162102, uint32_t(2)); }); });
(void)({ const Value t162105 = P15_74182; ({ const Value t162106[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t162107 = K_74167; ({ const Value t162108[] = {G.BLACK11_2505, Value(0.25)}; invoke(t162107, NM(263), SITE(109072), t162108, uint32_t(2)); }); }), Value(0.8)}; invoke(t162105, NM(276), SITE(109073), t162106, uint32_t(3)); }); });
if (!viet_74171) {
(void)({ const Value t162109 = P15_74182; ({ const Value t162110[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t162111 = T5_74169; ({ const Value t162112[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t162111, NM(182), SITE(109074), t162112, uint32_t(1)); }); }), Value(true)}; invoke(t162109, NM(262), SITE(109075), t162110, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// groves2 79236
Value w12093(const Call& c) { Globals& G = *now_; (void)c;     Value X_74586 = c[0]; Value z_74587 = c[1]; Value base10_74588 = c[2]; Value k_74589 = c[3]; Value sd_74590 = c[4]; 
double n3_74591 = ({ double t163148 = (num(({ const Value t163146[] = {sd_74590, k_74589, Value((num(X_74586) / ((num(z_74587) * 0.42) + 200.0)))}; call(G.noise_261, undefined, t163146, uint32_t(3)); })) * 0.65); (t163148 + (num(({ const Value t163147[] = {sd_74590, add(k_74589, Value(40.0)), Value((num(X_74586) / ((num(z_74587) * 0.15) + 60.0)))}; call(G.noise_261, undefined, t163147, uint32_t(3)); })) * 0.35)); }); double off3_74592 = Jmax(0.0, (num(z_74587) - 46.0)); double r_74593 = (1.06 - Jhypot(num(({ const Value t163149[] = {sd_74590, add(k_74589, Value(100.0)), Value((num(X_74586) / ((num(z_74587) * 0.3) + 420.0)))}; call(G.noise_261, undefined, t163149, uint32_t(3)); })), 0.18));
return Value(({ double t163150 = ((num(base10_74588) - 0.6) + ((Jmin(off3_74592, 1500.0) * 0.045) * (0.3 + n3_74591))); (t163150 + (less(z_74587, Value(2500.0), 0) ? 0.0 : ((((less(z_74587, Value(9000.0), 0) ? 130.0 : 460.0) * r_74593) * r_74593) + (60.0 * n3_74591)))); }));
}
// by 82399
Value w12317(const Call& c) { (void)c;     Value dry6_76253 = c[0]; Value wet7_76254 = c[1]; Value t168019 = c[2]; if (t168019.undef()) t168019 = Value(1.0); Value most2_76255 = t168019; 
return Value(function(w12318, "", 1, {dry6_76253, wet7_76254, most2_76255}, 2));
}
// r 84010
Value f12426(double n3_76553, Value K_76541, Value i_76543) { Globals& G = *now_; 
return ({ const Value t168631[] = {get(get(K_76541, NM(150), SITE(113032)), NM(137), SITE(113033)), Value((3400.0 + n3_76553)), i_76543}; call(G.hash_260, undefined, t168631, uint32_t(3)); });
}
// waterslides 86421
Value w12612(const Call& c) { Globals& G = *now_; (void)c;     Value K_77536 = c[0]; Value i_77537 = c[1]; Value T5_77538 = c[2]; 
Value P15_77539 = ({ const Value t171323[] = {K_77536, i_77537, T5_77538}; call(G.begin_2758, undefined, t171323, uint32_t(3)); }); const Value t171324 = K_77536; needObject(t171324); Value time_77540 = get(t171324, NM(154), SITE(114545)); Value col_77541 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t171325 = P15_77539; ({ const Value t171326[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t171327 = T5_77538; ({ const Value t171328[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t171327, NM(270), SITE(114546), t171328, uint32_t(1)); }); }), Value(1.2)}; invoke(t171325, NM(276), SITE(114547), t171326, uint32_t(3)); }); });
(void)({ const Value t171329 = P15_77539; ({ const Value t171330[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t171331 = T5_77538; ({ const Value t171332[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t171331, NM(270), SITE(114548), t171332, uint32_t(1)); }); })}; invoke(t171329, NM(113), SITE(114549), t171330, uint32_t(5)); }); });
(void)({ const Value t171333 = P15_77539; ({ const Value t171334[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t171335 = T5_77538; ({ const Value t171336[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t171335, NM(270), SITE(114550), t171336, uint32_t(1)); }); })}; invoke(t171333, NM(275), SITE(114551), t171334, uint32_t(2)); }); });
(void)({ const Value t171337 = P15_77539; ({ const Value t171338[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t171337, NM(276), SITE(114552), t171338, uint32_t(1)); }); });
{ double j_77542 = 0.0;
for (; (j_77542 < 3.0); (j_77542 = (j_77542 + 1.0))) {
{
double d_77543 = ((j_77542 == 1.0) ? (-1.0) : 1.0); Value l_77544 = Value(array());
{ double e_77545 = 0.0;
for (; (e_77545 <= 24.0); (e_77545 = (e_77545 + 1.0))) {
{
double u_77546 = (e_77545 / 24.0);
(void)({ const Value t171341 = l_77544; ({ const Value t171342[] = {listed({Value((d_77543 * ({ double t171343 = (4.0 + ((20.0 + (6.0 * j_77542)) * u_77546)); (t171343 + (4.0 * std::sin(((u_77546 * 9.0) + j_77542)))); }))), Value((({ double t171344 = (20.6 * Jpow((1.0 - u_77546), (1.1 + (0.3 * j_77542)))); (t171344 + ((1.4 * std::sin(((u_77546 * 12.0) + j_77542))) * (1.0 - u_77546))); }) + 0.6))})}; invoke(t171341, NM(2), SITE(114553), t171342, uint32_t(1)); }); });
}
} }
(void)({ const Value t171345 = P15_77539; ({ const Value t171346[] = {listed({l_77544}), ({ const Value t171347 = T5_77538; ({ const Value t171348[] = {element(col_77541, j_77542)}; invoke(t171347, NM(270), SITE(114554), t171348, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P15_77539, NM(265), SITE(114555))))))}; invoke(t171345, NM(276), SITE(114556), t171346, uint32_t(3)); }); });
if ((less(get(get(K_77536, NM(192), SITE(114557)), NM(224), SITE(114558)), Value(0.5), 0) && less(get(get(K_77536, NM(151), SITE(114559)), NM(135), SITE(114560)), Value(18.0), 1))) {
{
double u_77547 = Jmod(({ double t171349 = (num(time_77540) * 0.14); (t171349 + (j_77542 * 0.37)); }), 1.0); Value p_77548 = element(l_77544, double(i32((u_77547 * 24.0)) | i32(0.0)));
(void)({ const Value t171350 = P15_77539; ({ const Value t171351[] = {element(p_77548, 0.0), add(element(p_77548, 1.0), Value(0.8)), Value(0.6), ({ const Value t171352 = T5_77538; ({ const Value t171353[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t171352, NM(270), SITE(114561), t171353, uint32_t(1)); }); }), Value(false)}; invoke(t171350, NM(262), SITE(114562), t171351, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t171354 = P15_77539; ({ const Value t171355[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t171356 = T5_77538; ({ const Value t171357[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t171356, NM(270), SITE(114563), t171357, uint32_t(1)); }); })}; invoke(t171354, NM(113), SITE(114564), t171355, uint32_t(5)); }); });
for (Walk t171358(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t171358.next();) { const Value t171359 = listOf(t171358.now()); Value x_77549 = element(t171359, 0.0); Value h4_77550 = element(t171359, 1.0);
(void)({ double t171362 = double(i32(num(add(get(i_77537, NM(137), SITE(114565)), x_77549))) | i32(0.0)); f3061(K_77536, P15_77539, x_77549, h4_77550, Value(t171362), ({ const Value t171360 = T5_77538; ({ const Value t171361[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t171360, NM(270), SITE(114566), t171361, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// ibis 86973
Value w12673(const Call& c) { (void)c;     Value K_77962 = c[0]; Value q2_77963 = c[1]; Value T5_77964 = c[2]; 
double n3_77965 = (4.0 + double(i32((num(({ const Value t172506 = T5_77964; ({ const Value t172507[] = {Value(1.0)}; invoke(t172506, NM(158), SITE(115344), t172507, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_77966 = (less(({ const Value t172508 = T5_77964; ({ const Value t172509[] = {Value(2.0)}; invoke(t172508, NM(158), SITE(115345), t172509, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_77967 = 0.0;
for (; (j_77967 < n3_77965); (j_77967 = (j_77967 + 1.0))) {
(void)({ const Value t172511 = K_77962; ({ const Value t172512[] = {TX(890), ({ Value t172518 = ({ Value t172515 = ({ Value t172513 = get(q2_77963, NM(78), SITE(115346)); add(t172513, Value(((j_77967 - (n3_77965 / 2.0)) * 0.8))); }); add(t172515, Value(((dir_77966 * 0.3) * std::sin(({ double t172514 = (num(get(K_77962, NM(154), SITE(115347))) * 0.4); (t172514 + j_77967); }))))); }); add(t172518, Value((0.4 * num(({ const Value t172516 = T5_77964; ({ const Value t172517[] = {Value((30.0 + j_77967))}; invoke(t172516, NM(158), SITE(115348), t172517, uint32_t(1)); }); }))))); }), ({ Value t172521 = get(q2_77963, NM(139), SITE(115349)); add(t172521, Value((1.6 * num(({ const Value t172519 = T5_77964; ({ const Value t172520[] = {Value((10.0 + j_77967))}; invoke(t172519, NM(158), SITE(115350), t172520, uint32_t(1)); }); }))))); }), made(SHAPE(1688), {Value(dir_77966), (less(({ const Value t172522 = T5_77964; ({ const Value t172523[] = {Value((20.0 + j_77967))}; invoke(t172522, NM(158), SITE(115351), t172523, uint32_t(1)); }); }), Value(0.8), 0) ? TX(8504) : TX(8505))})}; invoke(t172511, NM(1087), SITE(115352), t172512, uint32_t(4)); }); });
} }
return undefined;
}
// mat5 87318
Value f12695(Value q2_78089, Value K_78079, Value T5_78082) { 
return ({ const Value t172920 = K_78079; ({ const Value t172921[] = {({ const Value t172922 = T5_78082; ({ const Value t172923[] = {q2_78089}; invoke(t172922, NM(794), SITE(115635), t172923, uint32_t(1)); }); })}; invoke(t172920, NM(263), SITE(115636), t172921, uint32_t(1)); }); });
}
Value w12695(const Call& c) { (void)c; const Value K_78079 = c.fn->held_()[0]; const Value T5_78082 = c.fn->held_()[1]; return Value(f12695(c[0], K_78079, T5_78082)); }
// glass 87499
Value w12711(const Call& c) { Globals& G = *now_; (void)c;     Value K_78142 = c[0]; Value h4_78143 = c[1]; 
return ({ const Value t173049 = K_78142; ({ const Value t173050[] = {({ const Value t173051 = K_78142; ({ const Value t173052[] = {({ const Value t173053 = get(K_78142, NM(192), SITE(115730)); ({ const Value t173054[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t173053, NM(297), SITE(115731), t173054, uint32_t(1)); }); }), G.WARM18_2815, Value(({ double t173055 = (0.75 * num(get(get(K_78142, NM(192), SITE(115732)), NM(224), SITE(115733)))); (t173055 * (less(h4_78143, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t173051, NM(264), SITE(115734), t173052, uint32_t(3)); }); })}; invoke(t173049, NM(263), SITE(115735), t173050, uint32_t(1)); }); });
}
// function 88281
Value w12746(const Call& c) { (void)c;     Value __78398 = c[0]; Value e_78399 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_78399) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_78399) * 3.4)))})});
}
// function 88816
Value w12800(const Call& c) { (void)c;     const Value t174901 = listOf(c[0]); Value x_78771 = element(t174901, 0.0); Value y_78772 = element(t174901, 1.0); 
return listed({x_78771, add(y_78772, Value(2.0))});
}
// species 90632
Value w12967(const Call& c) { (void)c;     Value r_79550 = c[0]; 
return (less(r_79550, Value(0.34), 0) ? listed({TX(2125), Value(11.0), Value(19.0)}) : (less(r_79550, Value(0.62), 0) ? listed({TX(2134), Value(8.0), Value(16.0)}) : (less(r_79550, Value(0.84), 0) ? listed({TX(8581), Value(16.0), Value(26.0)}) : listed({TX(8547), Value(13.0), Value(22.0)}))));
}
// tank 91681
Value w13067(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79960 = c[0]; Value w_79961 = c[1]; Value h4_79962 = c[2]; Value sd_79963 = c[3]; 
double n3_79964 = (2.0 + Jmod(num(sd_79963), 2.0)); double W9_79965 = (num(w_79961) / n3_79964);
{ double i_79966 = 0.0;
for (; (i_79966 < n3_79964); (i_79966 = (i_79966 + 1.0))) {
{
double x_79967 = ({ double t177755 = ((-num(w_79961)) / 2.0); (t177755 + (W9_79965 * (i_79966 + 0.5))); }); double H6_79968 = (num(h4_79962) * (0.7 + (0.3 * num(({ const Value t177756[] = {sd_79963, Value(i_79966)}; call(G.hash_260, undefined, t177756, uint32_t(2)); }))))); Value q2_79969 = ({ Value t177757 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t177757, Jmod(num(add(sd_79963, Value(i_79966))), 3.0)); }); double R5_79970 = (W9_79965 * 0.44);
(void)({ const Value t177758 = B13_79960; ({ const Value t177759[] = {listed({listed({Value((x_79967 - R5_79970)), Value(0.0)}), listed({Value((x_79967 - R5_79970)), Value((H6_79968 - (R5_79970 * 0.5)))}), listed({Value((x_79967 - R5_79970)), Value(H6_79968), Value(x_79967), Value(H6_79968)}), listed({Value((x_79967 + R5_79970)), Value(H6_79968), Value((x_79967 + R5_79970)), Value((H6_79968 - (R5_79970 * 0.5)))}), listed({Value((x_79967 + R5_79970)), Value(0.0)})}), q2_79969}; invoke(t177758, NM(275), SITE(118334), t177759, uint32_t(2)); }); });
(void)({ const Value t177760 = B13_79960; ({ const Value t177761[] = {Value((x_79967 - R5_79970)), Value(0.0), Value((2.0 * R5_79970)), Value((H6_79968 - (R5_79970 * 0.3))), Value(0.4)}; invoke(t177760, NM(15), SITE(118335), t177761, uint32_t(5)); }); });
{ double y_79971 = (H6_79968 * 0.2);
for (; (y_79971 < (H6_79968 * 0.9)); (void)(y_79971 = (y_79971 + (H6_79968 * 0.22)))) {
(void)({ const Value t177763 = B13_79960; ({ const Value t177764[] = {listed({listed({Value((x_79967 - R5_79970)), Value(y_79971)}), listed({Value((x_79967 + R5_79970)), Value(y_79971)})}), null, Value(0.0), Value(0.5)}; invoke(t177763, NM(49), SITE(118336), t177764, uint32_t(4)); }); });
} }
(void)({ const Value t177765 = B13_79960; ({ const Value t177766[] = {listed({listed({Value(((x_79967 + R5_79970) + 0.6)), Value(0.0)}), listed({Value(((x_79967 + R5_79970) + 0.6)), Value((H6_79968 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t177765, NM(49), SITE(118337), t177766, uint32_t(3)); }); });
(void)({ const Value t177767 = B13_79960; ({ const Value t177768[] = {Value((x_79967 - (R5_79970 * 0.7))), Value((H6_79968 * 0.52)), Value((R5_79970 * 1.4)), Value((H6_79968 * 0.07)), (truthy(Jmod(num(sd_79963), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t177767, NM(113), SITE(118338), t177768, uint32_t(6)); }); });
}
} }
(void)({ const Value t177769 = B13_79960; ({ const Value t177770[] = {listed({listed({Value(((-num(w_79961)) / 2.0)), Value((num(h4_79962) * 0.3))}), listed({Value((num(w_79961) / 2.0)), Value((num(h4_79962) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t177769, NM(49), SITE(118339), t177770, uint32_t(3)); }); });
return undefined;
}
// function 92181
Value w13126(const Call& c) { (void)c;     Value v_80295 = c[0]; 
return Value((num(v_80295) * 0.7));
}
// stall 92355
Value w13151(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80396 = c[0]; 
(void)({ const Value t178770 = E2_80396; ({ const Value t178771[] = {TX(7721), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_80396, NM(141), SITE(118819)))), 5.0))}; invoke(t178770, NM(477), SITE(118820), t178771, uint32_t(6)); }); });
if (less(get(E2_80396, NM(1067), SITE(118821)), Value(0.2), 1)) {
{
(void)({ const Value t178772 = E2_80396; ({ const Value t178773[] = {Value(1.0), Value(0.5), made(SHAPE(1914), {({ Value t178774 = listed({TX(4004), TX(67), TX(1252)}); element(t178774, Jmod(std::fabs(num(get(E2_80396, NM(141), SITE(118822)))), 3.0)); }), Value((-1.0)), TX(56), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t178772, NM(696), SITE(118823), t178773, uint32_t(5)); }); });
if (less(({ const Value t178775 = E2_80396; ({ const Value t178776[] = {Value(4.0)}; invoke(t178775, NM(158), SITE(118824), t178776, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t178777 = E2_80396; ({ const Value t178778[] = {Value(2.0), Value((-1.4)), made(SHAPE(1903), {TX(69), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t178777, NM(696), SITE(118825), t178778, uint32_t(5)); }); });
}
if (less(({ const Value t178779 = E2_80396; ({ const Value t178780[] = {Value(5.0)}; invoke(t178779, NM(158), SITE(118826), t178780, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t178781 = E2_80396; ({ const Value t178782[] = {Value(3.0), Value(1.5), made(SHAPE(4), {TX(800), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t178781, NM(696), SITE(118827), t178782, uint32_t(5)); }); });
}
}
}
(void)({ const Value t178783[] = {E2_80396, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_3005, undefined, t178783, uint32_t(4)); });
return undefined;
}
// nextAir 95119
Value w13283(const Call& c) { (void)c;     Value K_80819 = c[0]; Value q2_80820 = c[1]; 
return ({ const Value t179659 = q2_80820; Value t179658 = get(t179659, NM(526), SITE(119380)); if (t179658.none()) { t179658 = ({ const Value t179660 = Value(function(w13284, "", 0, {q2_80820, K_80819}, 2)); call(t179660, undefined, nullptr, uint32_t(0)); }); set(t179659, NM(526), t179658, SITE(119381)); } t179658; });
}
// rock 96130
Value w13348(const Call& c) { Globals& G = *now_; (void)c;     Value K_81226 = c[0]; Value i_81227 = c[1]; Value B13_81228 = c[2]; Value T5_81229 = c[3]; Value P15_81230 = c[4]; Value mat5_81231 = c[5]; Value F7_81232 = c[6]; 
const Value t180930 = K_81226; needObject(t180930); Value c2_81233 = get(t180930, NM(160), SITE(120109)); Value L3_81234 = get(t180930, NM(192), SITE(120110)); double y_81235 = 5.4;
for (Walk t180931(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t180931.next();) { Value x_81236 = t180931.now();
(void)({ const Value t180932 = P15_81230; ({ const Value t180933[] = {listed({listed({listed({x_81236, Value((y_81235 + 0.4))}), listed({x_81236, Value((y_81235 + 60.0))})})}), ({ const Value t180934[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_81231, undefined, t180934, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P15_81230, NM(265), SITE(120111))))))}; invoke(t180932, NM(276), SITE(120112), t180933, uint32_t(3)); }); });
}
for (Walk t180935(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t180935.next();) { Value x_81237 = t180935.now();
{
(void)({ const Value t180937 = ({ const Value t180936[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_81231, undefined, t180936, uint32_t(1)); }); set(c2_81233, NM(179), t180937, SITE(120113)); t180937; });
(void)({ const double t180938 = Jmax(1.0, (0.14 * num(get(P15_81230, NM(265), SITE(120114))))); set(c2_81233, NM(183), Value(t180938), SITE(120115)); t180938; });
(void)({ const Value t180939 = c2_81233; invoke(t180939, NM(180), SITE(120116), nullptr, uint32_t(0)); });
(void)({ const Value t180940 = c2_81233; ({ const Value t180941[] = {({ const Value t180942 = B13_81228; ({ const Value t180943[] = {x_81237}; invoke(t180942, NM(114), SITE(120117), t180943, uint32_t(1)); }); }), ({ const Value t180944 = B13_81228; ({ const Value t180945[] = {Value(y_81235)}; invoke(t180944, NM(271), SITE(120118), t180945, uint32_t(1)); }); })}; invoke(t180940, NM(187), SITE(120119), t180941, uint32_t(2)); }); });
(void)({ const Value t180946 = c2_81233; ({ const Value t180947[] = {({ const Value t180948 = F7_81232; ({ const Value t180949[] = {x_81237}; invoke(t180948, NM(114), SITE(120120), t180949, uint32_t(1)); }); }), ({ const Value t180950 = F7_81232; ({ const Value t180951[] = {Value(y_81235)}; invoke(t180950, NM(271), SITE(120121), t180951, uint32_t(1)); }); })}; invoke(t180946, NM(186), SITE(120122), t180947, uint32_t(2)); }); });
(void)({ const Value t180952 = c2_81233; invoke(t180952, NM(184), SITE(120123), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t180953 = P15_81230; ({ const Value t180954[] = {({ Arr* t180955 = array(3); t180955->push(listed({listed({Value((-14.0)), Value((y_81235 + 0.5))}), listed({Value(14.0), Value((y_81235 + 0.5))})})); t180955->push(listed({listed({Value((-14.0)), Value(y_81235)}), listed({Value(14.0), Value(y_81235)})})); spread(t180955, ({ const Value t180956 = global(NM(175), SITE(120124)); ({ const Value t180957[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w13349, "", 2, {Value(y_81235)}, 2))}; invoke(t180956, NM(131), SITE(120125), t180957, uint32_t(2)); }); })); Value{t180955}; }), ({ const Value t180958[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_81231, undefined, t180958, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_81230, NM(265), SITE(120126))))))}; invoke(t180953, NM(276), SITE(120127), t180954, uint32_t(3)); }); });
{ double e_81240 = (-3.0);
for (; (e_81240 <= 3.0); (e_81240 = (e_81240 + 1.0))) {
{
double x_81241 = (e_81240 * 4.0);
(void)({ const Value t180960 = P15_81230; ({ const Value t180961[] = {Value((x_81241 - 0.9)), Value((y_81235 - 0.28)), Value(1.8), Value(0.24), ({ const Value t180962[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_81231, undefined, t180962, uint32_t(1)); })}; invoke(t180960, NM(113), SITE(120128), t180961, uint32_t(5)); }); });
(void)({ const Value t180965 = ({ const Value t180963 = K_81226; ({ const Value t180964[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t180963, NM(263), SITE(120129), t180964, uint32_t(2)); }); }); set(c2_81233, NM(27), t180965, SITE(120130)); t180965; });
(void)({ const Value t180966 = c2_81233; ({ const Value t180967[] = {({ const Value t180968 = P15_81230; ({ const Value t180969[] = {Value((x_81241 - 0.8))}; invoke(t180968, NM(114), SITE(120131), t180969, uint32_t(1)); }); }), ({ const Value t180970 = P15_81230; ({ const Value t180971[] = {Value((y_81235 - 0.28))}; invoke(t180970, NM(271), SITE(120132), t180971, uint32_t(1)); }); }), Value((1.6 * num(get(P15_81230, NM(265), SITE(120133))))), Value(Jmax(1.4, (0.07 * num(get(P15_81230, NM(265), SITE(120134))))))}; invoke(t180966, NM(46), SITE(120135), t180967, uint32_t(4)); }); });
(void)({ const Value t180972[] = {K_81226, ({ const Value t180973 = P15_81230; ({ const Value t180974[] = {Value(x_81241)}; invoke(t180973, NM(114), SITE(120136), t180974, uint32_t(1)); }); }), ({ const Value t180975 = P15_81230; ({ const Value t180976[] = {Value((y_81235 - 0.4))}; invoke(t180975, NM(271), SITE(120137), t180976, uint32_t(1)); }); }), Value((2.4 * num(get(P15_81230, NM(265), SITE(120138))))), G.WARM21_3132, Value((0.1 + (0.2 * num(get(L3_81234, NM(224), SITE(120139))))))}; call(G.glow3_2514, undefined, t180972, uint32_t(6)); });
}
} }
(void)({ const Value t180977[] = {K_81226, P15_81230, Value((-13.7)), Value(y_81235), Value(2.6), Value(3.0), mat5_81231}; call(G.vine_3147, undefined, t180977, uint32_t(7)); });
(void)({ const Value t180978[] = {K_81226, P15_81230, Value(13.4), Value(y_81235), Value(1.7), Value(5.0), mat5_81231}; call(G.vine_3147, undefined, t180978, uint32_t(7)); });
return undefined;
}
// resting2 96377
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value world_81331 = c[0]; Value i_81332 = c[1]; 
Value o_81333 = ({ const Value t181155[] = {world_81331, get(i_81332, NM(78), SITE(120239))}; call(G.roofOver_2947, undefined, t181155, uint32_t(2)); });
return (equal(o_81333, TX(349)) ? G.GLASS7_3161 : (equal(o_81333, TX(1845)) ? G.ROCK2_3160 : G.OPEN4_3159));
}
// snow 97448
Value w13453(const Call& c) { (void)c;      
return Value(9000.0);
}
// ume 97674
Value w13464(const Call& c) { Globals& G = *now_; (void)c;     Value d_81846 = c[0]; 
return ({ const Value t182359[] = {d_81846, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_3234, undefined, t182359, uint32_t(5)); });
}
// chochin 97875
Value w13506(const Call& c) { Globals& G = *now_; (void)c;     Value K_82044 = c[0]; Value P15_82045 = c[1]; Value x_82046 = c[2]; Value y_82047 = c[3]; Value w_82048 = c[4]; Value h4_82049 = c[5]; Value t_82050 = c[6]; Value t182711 = c[7]; if (t182711.undef()) t182711 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_82051 = t182711; Value t182712 = c[8]; if (t182712.undef()) t182712 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink2_82052 = t182712; Value t182713 = c[9]; if (t182713.undef()) t182713 = Value(1.0); Value on13_82053 = t182713; 
double n3_82054 = (num(({ const Value t182714[] = {K_82044}; call(G.eve3_3242, undefined, t182714, uint32_t(1)); })) * num(on13_82053));
if ((n3_82054 > 0.02)) {
(void)({ const Value t182715[] = {K_82044, ({ const Value t182716 = P15_82045; ({ const Value t182717[] = {x_82046}; invoke(t182716, NM(114), SITE(121162), t182717, uint32_t(1)); }); }), ({ const Value t182718 = P15_82045; ({ const Value t182719[] = {y_82047}; invoke(t182718, NM(271), SITE(121163), t182719, uint32_t(1)); }); }), Value(((Jmax(num(w_82048), num(h4_82049)) * 1.5) * num(get(P15_82045, NM(265), SITE(121164))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_82054))}; call(G.glow3_2514, undefined, t182715, uint32_t(6)); });
}
const Value t182720 = K_82044; needObject(t182720); Value c2_82055 = get(t182720, NM(160), SITE(121165));
(void)({ const Value t182721 = c2_82055; invoke(t182721, NM(180), SITE(121166), nullptr, uint32_t(0)); });
(void)({ const Value t182722 = c2_82055; ({ const Value t182723[] = {({ const Value t182724 = P15_82045; ({ const Value t182725[] = {x_82046}; invoke(t182724, NM(114), SITE(121167), t182725, uint32_t(1)); }); }), ({ const Value t182726 = P15_82045; ({ const Value t182727[] = {y_82047}; invoke(t182726, NM(271), SITE(121168), t182727, uint32_t(1)); }); }), Value(({ double t182728 = (num(w_82048) / 2.0); (t182728 * num(get(P15_82045, NM(265), SITE(121169)))); })), Value(({ double t182729 = (num(h4_82049) / 2.0); (t182729 * num(get(P15_82045, NM(265), SITE(121170)))); })), Value(0.0), Value(0.0), Value(G.TAU53_3221)}; invoke(t182722, NM(181), SITE(121171), t182723, uint32_t(7)); }); });
(void)({ const Value t182733 = ({ const Value t182730[] = {K_82044, ({ const Value t182731 = K_82044; ({ const Value t182732[] = {q2_82051, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_82054))}; invoke(t182731, NM(264), SITE(121172), t182732, uint32_t(3)); }); }), on13_82053}; call(G.lit6_3244, undefined, t182730, uint32_t(3)); }); set(c2_82055, NM(27), t182733, SITE(121173)); t182733; });
(void)({ const Value t182734 = c2_82055; invoke(t182734, NM(182), SITE(121174), nullptr, uint32_t(0)); });
if (((num(w_82048) * num(get(P15_82045, NM(265), SITE(121175)))) > 5.0)) {
{
(void)({ const Value t182736 = ({ const Value t182735[] = {K_82044, Value(0.3)}; call(G.shade7_3250, undefined, t182735, uint32_t(2)); }); set(c2_82055, NM(179), t182736, SITE(121176)); t182736; });
(void)({ const Value t182737 = c2_82055; invoke(t182737, NM(184), SITE(121177), nullptr, uint32_t(0)); });
}
}
if (((num(h4_82049) * num(get(P15_82045, NM(265), SITE(121178)))) > 12.0)) {
(void)({ const Value t182738 = P15_82045; ({ const Value t182739[] = {({ const Value t182740 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t182741[] = {Value(function(w13507, "", 1, {x_82046, w_82048, y_82047, h4_82049}, 2))}; invoke(t182740, NM(16), SITE(121179), t182741, uint32_t(1)); }); }), ({ const Value t182742[] = {K_82044, Value(0.16)}; call(G.shade7_3250, undefined, t182742, uint32_t(2)); }), Value(0.6)}; invoke(t182738, NM(276), SITE(121180), t182739, uint32_t(3)); }); });
}
for (Walk t182743(listed({Value((-1.0)), Value(1.0)})); t182743.next();) { Value d_82057 = t182743.now();
(void)({ const Value t182744 = P15_82045; ({ const Value t182745[] = {Value((num(x_82046) - (num(w_82048) * 0.3))), Value(({ Value t182746 = add(y_82047, Value(((num(d_82057) * num(h4_82049)) * 0.48))); (num(t182746) - (num(h4_82049) * 0.04)); })), Value((num(w_82048) * 0.6)), Value((num(h4_82049) * 0.08)), ({ const Value t182748 = ({ const Value t182747[] = {K_82044}; call(G.near6_2510, undefined, t182747, uint32_t(1)); }); ({ const Value t182749[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t182748, undefined, t182749, uint32_t(1)); }); }), Value(false)}; invoke(t182744, NM(113), SITE(121181), t182745, uint32_t(6)); }); });
}
if (truthy(t_82050)) {
(void)({ const Value t182750[] = {K_82044, P15_82045, t_82050, x_82046, add(add(y_82047, Value(((num(lengthOf(({ Arr* t182751 = array(1); spread(t182751, t_82050); Value{t182751}; }), SITE(121182))) * num(h4_82049)) * 0.13))), Value(0.02)), Value((num(h4_82049) * 0.24)), ({ const Value t182752 = K_82044; ({ const Value t182753[] = {ink2_82052, Value(0.92)}; invoke(t182752, NM(263), SITE(121183), t182753, uint32_t(2)); }); })}; call(G.down2_3241, undefined, t182750, uint32_t(7)); });
}
return undefined;
}
// mod2 98545
Value w13550(const Call& c) { (void)c;     Value a2_82305 = c[0]; Value n3_82306 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_82305), num(n3_82306))), n3_82306)), num(n3_82306)));
}
// r 98602
Value f13563(double e_82364, double k_82365, double n3_82366) { Globals& G = *now_; 
return ({ const Value t183282[] = {Value((777.0 + n3_82366)), Value(e_82364), Value(k_82365)}; call(G.hash_260, undefined, t183282, uint32_t(3)); });
}
// campers 101245
Value w13672(const Call& c) { Globals& G = *now_; (void)c;     Value K_83078 = c[0]; Value i_83079 = c[1]; Value T5_83080 = c[2]; 
Value P15_83081 = ({ const Value t184886[] = {K_83078, T5_83080}; call(G.at7_3349, undefined, t184886, uint32_t(2)); }); Value f3_83082 = ({ const Value t184887[] = {K_83078}; call(G.near6_2510, undefined, t184887, uint32_t(1)); }); Value s2_83083 = get(i_83079, NM(137), SITE(122199)); const Value t184888 = K_83078; needObject(t184888); Value L3_83084 = get(t184888, NM(192), SITE(122200));
{ double e_83085 = 0.0;
for (; (e_83085 < 4.0); (e_83085 = (e_83085 + 1.0))) {
{
double a2_83086 = ({ double t184892 = ((-14.0) + (e_83085 * 8.0)); (t184892 + (2.0 * num(({ const Value t184890 = T5_83080; ({ const Value t184891[] = {Value(e_83085)}; invoke(t184890, NM(158), SITE(122201), t184891, uint32_t(1)); }); })))); }); Value q2_83087 = ({ Value t184894 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t184894, ({ const Value t184893[] = {add(Value(e_83085), s2_83083), Value(4.0)}; call(G.mod2_3296, undefined, t184893, uint32_t(2)); })); });
(void)({ const Value t184895 = P15_83081; ({ const Value t184896[] = {listed({listed({Value((a2_83086 - 2.3)), Value(0.0)}), listed({Value(a2_83086), Value(2.3)}), listed({Value((a2_83086 + 2.6)), Value(0.0)})}), ({ const Value t184897 = K_83078; ({ const Value t184898[] = {({ const Value t184899 = K_83078; ({ const Value t184900[] = {({ const Value t184901 = K_83078; ({ const Value t184902[] = {({ const Value t184903 = L3_83084; ({ const Value t184904[] = {q2_83087}; invoke(t184903, NM(297), SITE(122202), t184904, uint32_t(1)); }); }), get(L3_83084, NM(79), SITE(122203)), Value(0.14)}; invoke(t184901, NM(264), SITE(122204), t184902, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t184905[] = {K_83078}; call(G.eve3_3242, undefined, t184905, uint32_t(1)); }))))}; invoke(t184899, NM(264), SITE(122205), t184900, uint32_t(3)); }); })}; invoke(t184897, NM(263), SITE(122206), t184898, uint32_t(1)); }); })}; invoke(t184895, NM(275), SITE(122207), t184896, uint32_t(2)); }); });
(void)({ const Value t184906 = P15_83081; ({ const Value t184907[] = {listed({listed({Value((a2_83086 - 0.7)), Value(0.0)}), listed({Value(a2_83086), Value(1.5)}), listed({Value((a2_83086 + 0.6)), Value(0.0)})}), ({ const Value t184908[] = {({ const Value t184909 = K_83078; ({ const Value t184910[] = {q2_83087, G.BLACK20_3225, Value(0.3)}; invoke(t184909, NM(264), SITE(122208), t184910, uint32_t(3)); }); })}; call(f3_83082, undefined, t184908, uint32_t(1)); }), Value(false)}; invoke(t184906, NM(275), SITE(122209), t184907, uint32_t(3)); }); });
if (less(({ const Value t184911[] = {K_83078}; call(G.eve3_3242, undefined, t184911, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t184912[] = {K_83078, ({ const Value t184913 = P15_83081; ({ const Value t184914[] = {Value(a2_83086)}; invoke(t184913, NM(114), SITE(122210), t184914, uint32_t(1)); }); }), ({ const Value t184915 = P15_83081; ({ const Value t184916[] = {Value(1.0)}; invoke(t184915, NM(271), SITE(122211), t184916, uint32_t(1)); }); }), Value((3.0 * num(get(P15_83081, NM(265), SITE(122212))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t184917[] = {K_83078}; call(G.eve3_3242, undefined, t184917, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t184912, uint32_t(6)); });
}
}
} }
(void)({ const Value t184918[] = {K_83078, P15_83081, Value(1.4), s2_83083}; call(G.fire3_3374, undefined, t184918, uint32_t(4)); });
(void)({ const Value t184919[] = {K_83078, add(get(i_83079, NM(78), SITE(122213)), Value(1.6)), Value((num(get(i_83079, NM(139), SITE(122214))) - 0.5)), Value(3.0), s2_83083, Value(5.0), made(SHAPE(1348), {TX(1197), TX(1261)})}; call(G.crowd_3351, undefined, t184919, uint32_t(7)); });
(void)({ const Value t184920[] = {K_83078, P15_83081, listed({listed({Value((-19.0)), Value(9.0), TX(2326)}), listed({Value(18.0), Value(8.0), TX(2365)}), listed({Value(22.0), Value(10.0), TX(2326)})}), s2_83083}; call(G.trees_3354, undefined, t184920, uint32_t(4)); });
(void)({ const Value t184921[] = {K_83078, add(get(i_83079, NM(78), SITE(122215)), Value(12.0)), get(i_83079, NM(139), SITE(122216)), TX(2325), Value((-1.0)), s2_83083}; call(G.park3_3352, undefined, t184921, uint32_t(6)); });
return undefined;
}
// solid2 101685
Value w13714(const Call& c) { Globals& G = *now_; (void)c;     Value K_83395 = c[0]; Value X_83396 = c[1]; 
Value w_83397 = get(K_83395, NM(150), SITE(122701)); Value R5_83398 = get(({ const Value t185861 = w_83397; ({ const Value t185862[] = {X_83396}; invoke(t185861, NM(54), SITE(122702), t185862, uint32_t(1)); }); }), NM(404), SITE(122703)); Value r_83399 = element(get(get(w_83397, NM(79), SITE(122704)), NM(419), SITE(122705)), R5_83398);
if (truthy(({ const Value t185864 = ({ const bool t185863 = !truthy(r_83399); t185863 ? Value(t185863) : get(r_83399, NM(441), SITE(122706)); }); truthy(t185864) ? t185864 : Value(less(get(r_83399, NM(428), SITE(122707)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_83400 = (truthy(get(r_83399, NM(3159), SITE(122711))) ? Value(1.0) : ({ const Value t185865 = get(r_83399, NM(3158), SITE(122708)); !t185865.none() ? t185865 : Value((truthy(get(r_83399, NM(130), SITE(122710))) ? 0.22 : (truthy(get(r_83399, NM(1044), SITE(122709))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t185866[] = {get(w_83397, NM(137), SITE(122712)), Value(4801.0), Value(std::floor(((num(X_83396) / G.G10_3378) / 7.0)))}; call(G.hash_260, undefined, t185866, uint32_t(3)); }), p_83400, 0));
}
// stand4 101908
Value w13732(const Call& c) { Globals& G = *now_; (void)c;     Value K_83478 = c[0]; Value P15_83479 = c[1]; Value w_83480 = c[2]; Value t_83481 = c[3]; Value q2_83482 = c[4]; Value goods2_83483 = c[5]; Value s2_83484 = c[6]; Value t185995 = c[7]; if (t185995.undef()) t185995 = Value(1.0); Value open11_83485 = t185995; 
Value f3_83486 = ({ const Value t185996[] = {K_83478}; call(G.near6_2510, undefined, t185996, uint32_t(1)); });
(void)({ const Value t185997 = P15_83479; ({ const Value t185998[] = {listed({listed({listed({Value(((-num(w_83480)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_83480)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_83480) / 2.0)), Value(0.0)}), listed({Value((num(w_83480) / 2.0)), Value(2.4)})})}), ({ const Value t185999[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_83486, undefined, t185999, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P15_83479, NM(265), SITE(122801))))))}; invoke(t185997, NM(276), SITE(122802), t185998, uint32_t(3)); }); });
(void)({ const Value t186000 = P15_83479; ({ const Value t186001[] = {Value(((-num(w_83480)) / 2.0)), Value(0.0), w_83480, Value(0.85), ({ const Value t186002[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_83486, undefined, t186002, uint32_t(1)); })}; invoke(t186000, NM(113), SITE(122803), t186001, uint32_t(5)); }); });
{ double e_83488 = 0.0;
for (; ({ double t186004 = e_83488; (t186004 < Jround((num(w_83480) * 3.0))); }); (e_83488 = (e_83488 + 1.0))) {
(void)({ const Value t186005 = P15_83479; ({ const Value t186006[] = {Value(({ double t186007 = (((-num(w_83480)) / 2.0) + 0.06); (t186007 + (e_83488 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t186008[] = {s2_83484, Value(e_83488)}; call(G.hash_260, undefined, t186008, uint32_t(2)); }))))), ({ const Value t186009[] = {element(goods2_83483, ({ double t186010 = e_83488; Jmod(t186010, num(lengthOf(goods2_83483, SITE(122804)))); }))}; call(f3_83486, undefined, t186009, uint32_t(1)); }), Value(false)}; invoke(t186005, NM(113), SITE(122805), t186006, uint32_t(6)); }); });
} }
double n3_83487 = Jround((num(w_83480) / 0.5));
{ double e_83489 = 0.0;
for (; (e_83489 < n3_83487); (e_83489 = (e_83489 + 1.0))) {
(void)({ const Value t186012 = P15_83479; ({ const Value t186013[] = {listed({listed({Value(({ double t186015 = (((-num(w_83480)) / 2.0) - 0.2); (t186015 + (({ double t186014 = e_83489; (t186014 * num(add(w_83480, Value(0.4)))); }) / n3_83487)); })), Value(2.05)}), listed({Value(({ double t186016 = ((-num(w_83480)) / 2.0); (t186016 + ((e_83489 * num(w_83480)) / n3_83487)); })), Value(2.62)}), listed({Value(({ double t186017 = ((-num(w_83480)) / 2.0); (t186017 + (((e_83489 + 1.0) * num(w_83480)) / n3_83487)); })), Value(2.62)}), listed({Value(({ double t186019 = (((-num(w_83480)) / 2.0) - 0.2); (t186019 + (({ double t186018 = (e_83489 + 1.0); (t186018 * num(add(w_83480, Value(0.4)))); }) / n3_83487)); })), Value(2.05)})}), ({ const Value t186020[] = {(truthy(double(i32(e_83489) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_83482)}; call(f3_83486, undefined, t186020, uint32_t(1)); }), Value(false)}; invoke(t186012, NM(275), SITE(122806), t186013, uint32_t(3)); }); });
} }
if (truthy(t_83481)) {
(void)({ const Value t186021[] = {K_83478, P15_83479, Value(((-num(w_83480)) * 0.36)), Value(2.62), Value((num(w_83480) * 0.72)), Value(0.56), t_83481, q2_83482, made(SHAPE(555), {open11_83485})}; call(G.plate4_3248, undefined, t186021, uint32_t(9)); });
}
if (less(({ const Value t186022[] = {K_83478}; call(G.eve3_3242, undefined, t186022, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t186023[] = {K_83478, ({ const Value t186024 = P15_83479; ({ const Value t186025[] = {Value(0.0)}; invoke(t186024, NM(114), SITE(122807), t186025, uint32_t(1)); }); }), ({ const Value t186026 = P15_83479; ({ const Value t186027[] = {Value(1.6)}; invoke(t186026, NM(271), SITE(122808), t186027, uint32_t(1)); }); }), Value((2.8 * num(get(P15_83479, NM(265), SITE(122809))))), G.WARM24_3223, Value(((0.6 * num(({ const Value t186028[] = {K_83478}; call(G.eve3_3242, undefined, t186028, uint32_t(1)); }))) * num(open11_83485)))}; call(G.glow3_2514, undefined, t186023, uint32_t(6)); });
}
}
return undefined;
}
// keitruckpark 102048
Value w13749(const Call& c) { Globals& G = *now_; (void)c;     Value K_83567 = c[0]; Value q2_83568 = c[1]; Value T5_83569 = c[2]; 
(void)({ const Value t186278[] = {K_83567, get(q2_83568, NM(78), SITE(122929)), get(q2_83568, NM(139), SITE(122930)), TX(2417), Value((less(({ const Value t186279 = T5_83569; ({ const Value t186280[] = {Value(1.0)}; invoke(t186279, NM(158), SITE(122931), t186280, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_83568, NM(141), SITE(122932))}; call(G.park3_3352, undefined, t186278, uint32_t(6)); });
Value P15_83570 = ({ const Value t186281[] = {K_83567, T5_83569}; call(G.at8_3388, undefined, t186281, uint32_t(2)); }); Value f3_83571 = ({ const Value t186282[] = {K_83567}; call(G.near6_2510, undefined, t186282, uint32_t(1)); });
{ double e_83572 = 0.0;
for (; (e_83572 < 3.0); (e_83572 = (e_83572 + 1.0))) {
(void)({ const Value t186284 = P15_83570; ({ const Value t186285[] = {Value((2.2 + (e_83572 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t186286[] = {({ Value t186287 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t186287, e_83572); })}; call(f3_83571, undefined, t186286, uint32_t(1)); })}; invoke(t186284, NM(113), SITE(122933), t186285, uint32_t(5)); }); });
} }
if (less(get(get(K_83567, NM(192), SITE(122934)), NM(293), SITE(122935)), Value(0.3), 1)) {
(void)({ const Value t186288 = K_83567; ({ const Value t186289[] = {Value((num(get(q2_83568, NM(78), SITE(122936))) - 2.4)), get(q2_83568, NM(139), SITE(122937)), ({ Obj* t186290 = object(6); copyInto(t186290, ({ const Value t186291 = K_83567; ({ const Value t186292[] = {get(q2_83568, NM(141), SITE(122938))}; invoke(t186291, NM(379), SITE(122939), t186292, uint32_t(1)); }); })); t186290->put(NM(104), Value(2.0)); t186290->put(NM(105), TX(8152)); t186290->put(NM(144), TX(951)); t186290->put(NM(145), Value(1.0)); t186290->put(NM(154), Value((num(get(K_83567, NM(154), SITE(122940))) * 0.3))); Value{t186290}; })}; invoke(t186288, NM(157), SITE(122941), t186289, uint32_t(3)); }); });
}
return undefined;
}
// schoolkids 102096
Value w13756(const Call& c) { Globals& G = *now_; (void)c;     Value K_83608 = c[0]; Value q2_83609 = c[1]; Value T5_83610 = c[2]; 
bool small11_83611 = less(({ const Value t186386 = T5_83610; ({ const Value t186387[] = {Value(5.0)}; invoke(t186386, NM(158), SITE(123003), t186387, uint32_t(1)); }); }), Value(0.45), 0); double n3_83612 = (2.0 + double(i32((num(({ const Value t186388 = T5_83610; ({ const Value t186389[] = {Value(3.0)}; invoke(t186388, NM(158), SITE(123004), t186389, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t186390[] = {K_83608, q2_83609, T5_83610, Value(n3_83612), Value(60.0), Value((small11_83611 ? 0.95 : 1.25)), Value(function(w13757, "", 4, {K_83608, q2_83609, Value(small11_83611)}, 2))}; call(G.walkers3_3392, undefined, t186390, uint32_t(7)); });
return undefined;
}
// function 102854
Value w13841(const Call& c) { (void)c;     Value __84189 = c[0]; Value e_84190 = c[1]; 
return listed({add(Value((-6.0)), e_84190), Value((3.3 - (0.5 * std::sin(((num(e_84190) / 12.0) * M_PI)))))});
}
// size2 104413
Value f13965(double q2_84717, Value most2_84653) { Globals& G = *now_; 
return ({ const Value t189097 = ({ const Value t189095 = G.STEPS3_3482; ({ const Value t189096[] = {Value(function(w13966, "", 1, {Value(q2_84717)}, 2))}; invoke(t189095, NM(381), SITE(124588), t189096, uint32_t(1)); }); }); truthy(t189097) ? t189097 : most2_84653; });
}
// again 104478
Value w13972(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_84667 = c.fn->held_()[0]; const Value t_84672 = c.fn->held_()[1]; const Value out10_84662 = c.fn->held_()[2];  Value time_84747 = c[0]; 
(void)({ const Value t189148[] = {time_84747}; call(go4_84667, undefined, t189148, uint32_t(1)); });
(void)({ const Value t189149 = get(self, NM(339), SITE(124628)); ({ const Value t189150[] = {t_84672, get(out10_84662, NM(1535), SITE(124629))}; invoke(t189149, NM(182), SITE(124630), t189150, uint32_t(2)); }); });
return undefined;
}
// function 105099
Value w14008(const Call& c) { (void)c;   const Value r_84863 = c.fn->held_()[0];  Value q2_84864 = c[0]; 
return Value(less(r_84863, element(q2_84864, 1.0), 0));
}
// function 107012
Value w14169(const Call& c) { (void)c;   const Value X_85796 = c.fn->held_()[0];  Value t_85797 = c[0]; 
return Value((less(X_85796, Value((num(get(t_85797, NM(78), SITE(125581))) - 32.0)), 1) && less(X_85796, add(get(t_85797, NM(76), SITE(125582)), Value(32.0)), 0)));
}
// mobile 108076
Value w14214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86043 = c[0]; Value d_86044 = c[1]; 
(void)({ const Value t191094 = self; ({ const Value t191095[] = {X_86043, d_86044}; invoke(t191094, NM(54), SITE(125838), t191095, uint32_t(2)); }); });
(void)({ const Value t191096 = self; ({ const Value t191097[] = {Value((num(X_86043) - 1.0)), add(X_86043, Value(1.0)), Value((num(d_86044) - 0.5)), add(d_86044, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_3670, NM(1751), SITE(125839))}; invoke(t191096, NM(113), SITE(125840), t191097, uint32_t(7)); }); });
(void)({ const Value t191098 = self; ({ const Value t191099[] = {listed({X_86043}), Value((num(d_86044) - 0.53)), Value(0.32)}; invoke(t191098, NM(1470), SITE(125841), t191099, uint32_t(3)); }); });
(void)({ const Value t191100 = self; ({ const Value t191101[] = {Value((num(X_86043) - 0.06)), add(X_86043, Value(0.06)), Value((num(d_86044) - 0.06)), add(d_86044, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_3670, NM(1758), SITE(125842))}; invoke(t191100, NM(113), SITE(125843), t191101, uint32_t(7)); }); });
for (Walk t191102(listed({Value(7.1), Value(7.7)})); t191102.next();) { Value y_86045 = t191102.now();
(void)({ const Value t191103 = self; ({ const Value t191104[] = {Value((num(X_86043) - 0.75)), add(X_86043, Value(0.75)), Value((num(d_86044) - 0.3)), Value((num(d_86044) - 0.08)), y_86045, add(y_86045, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t191103, NM(113), SITE(125844), t191104, uint32_t(7)); }); });
}
(void)({ const Value t191105 = self; ({ const Value t191106[] = {X_86043, Value((num(d_86044) - 0.4)), Value(7.7), made(SHAPE(2009), {Value(4.0), ({ const Value t191107 = get(get(self, NM(1810), SITE(125845)), NM(1368), SITE(125846)); truthy(t191107) ? t191107 : Value(0.8); }), Value(3.4)})}; invoke(t191105, NM(287), SITE(125847), t191106, uint32_t(4)); }); });
return undefined;
}
// P15 108173
Value w14229(const Call& c) { (void)c;   const Value X_86134 = c.fn->held_()[0]; const Value r_86137 = c.fn->held_()[1]; const Value y_86135 = c.fn->held_()[2]; const Value flat11_86139 = c.fn->held_()[3]; const Value d_86136 = c.fn->held_()[4];  const Value t191242 = listOf(c[0]); Value w_86149 = element(t191242, 0.0); Value h4_86150 = element(t191242, 1.0); Value t_86151 = c[1]; 
return listed({add(X_86134, Value(((std::cos(num(t_86151)) * num(r_86137)) * num(w_86149)))), add(y_86135, Value(((num(h4_86150) * num(r_86137)) * num(flat11_86139)))), add(d_86136, Value(((std::sin(num(t_86151)) * num(r_86137)) * num(w_86149))))});
}
// washing 108242
Value w14233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_86198 = c[0]; Value X12_86199 = c[1]; Value d_86200 = c[2]; Value y_86201 = c[3]; Value t191357 = c[4]; if (t191357.undef()) t191357 = Value(0.0); Value y02_86202 = t191357; 
for (Walk t191358(listed({X02_86198, X12_86199})); t191358.next();) { Value X_86206 = t191358.now();
(void)({ const Value t191359 = self; ({ const Value t191360[] = {X_86206, d_86200, y02_86202, add(y_86201, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t191359, NM(489), SITE(125950), t191360, uint32_t(6)); }); });
}
(void)({ const Value t191361 = self; ({ const Value t191362[] = {X02_86198, y_86201, d_86200, X12_86199, Value((num(y_86201) - 0.04)), d_86200, Value(0.02), get(G.C2_3670, NM(224), SITE(125951))}; invoke(t191361, NM(741), SITE(125952), t191362, uint32_t(8)); }); });
Value x_86203 = add(X02_86198, Value(0.15)); double i_86204 = 0.0;
Value l_86205 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t191363 = x_86203; less(t191363, Value((num(X12_86199) - 0.3)), 0); })) {
{
double w_86207 = ((Jmod(i_86204, 3.0) == 1.0) ? 1.0 : 0.5); double h4_86208 = ((Jmod(i_86204, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_86209 = element(l_86205, Jmod((Jmod((i_86204 + Jround(num(X02_86198))), 6.0) + 6.0), 6.0));
if (less(add(x_86203, Value(w_86207)), X12_86199, 1)) {
break;
}
(void)({ const Value t191364 = self; ({ const Value t191365[] = {listed({listed({x_86203, Value(({ double t191366 = (num(y_86201) - h4_86208); (t191366 - (0.03 * double(i32(i_86204) & i32(1.0)))); })), Value((num(d_86200) - 0.04))}), listed({add(x_86203, Value(w_86207)), Value(({ double t191367 = (num(y_86201) - h4_86208); (t191367 + (0.04 * double(i32(i_86204) & i32(1.0)))); })), add(d_86200, Value(0.03))}), listed({add(x_86203, Value(w_86207)), y_86201, d_86200}), listed({x_86203, y_86201, d_86200})}), c2_86209}; invoke(t191364, NM(801), SITE(125953), t191365, uint32_t(2)); }); });
if (!(Jmod(i_86204, 3.0) == 1.0)) {
for (Walk t191368(listed({Value((-0.12)), Value(w_86207)})); t191368.next();) { Value e_86210 = t191368.now();
(void)({ const Value t191369 = self; ({ const Value t191370[] = {add(x_86203, e_86210), add(add(x_86203, e_86210), Value(0.12)), Value((num(y_86201) - 0.3)), Value((num(y_86201) - 0.04)), d_86200, ({ const Value t191371[] = {c2_86209, Value(0.92)}; call(G.dim8_3669, undefined, t191371, uint32_t(2)); })}; invoke(t191369, NM(367), SITE(125954), t191370, uint32_t(6)); }); });
}
}
(void)(x_86203 = add(x_86203, Value((w_86207 + 0.28))));
(i_86204 = (i_86204 + 1.0));
}
}
return undefined;
}
// rope 108681
Value w14281(const Call& c) { (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value lime_86457 = c.fn->held_()[1]; const Value a2_86454 = c.fn->held_()[2]; const Value b_86455 = c.fn->held_()[3]; const Value g_86456 = c.fn->held_()[4]; const Value S37_86459 = c.fn->held_()[5]; const Value bam_86458 = c.fn->held_()[6];  Value A3_86544 = c[0]; Value B13_86545 = c[1]; 
return f14266(A3_86544, B13_86545, 4.2, Value(function(w14282, "", 3, {K_86453, lime_86457, bam_86458}, 2)), a2_86454, b_86455, g_86456, S37_86459);
}
// hut8 109324
double f14331(Value a2_86819, double d_86820, double i_86821, Value o_86822, Value h4_86758, Value K_86744, Value WALLS_86753, Value n3_86748, bool L3_86749, Value PAINTS2_86754, Value near13_86746) { if (missing(o_86822)) o_86822 = Value(object()); 
double w_86823 = (5.4 + (2.4 * num(({ const Value t193154[] = {Value(i_86821), Value(1.0)}; call(h4_86758, undefined, t193154, uint32_t(2)); })))); double y_86824 = (2.75 + (0.5 * num(({ const Value t193155[] = {Value(i_86821), Value(2.0)}; call(h4_86758, undefined, t193155, uint32_t(2)); }))));
(void)({ const Value t193156 = K_86744; ({ const Value t193157[] = {a2_86819, Value(d_86820), Value(w_86823), Value(y_86824), element(WALLS_86753, Jmod(((((num(n3_86748) * 2.0) + i_86821) + (L3_86749 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_86754, Jmod(num(add(add(n3_86748, Value((i_86821 * 2.0))), Value(10.0))), 5.0)), o_86822}; invoke(t193156, NM(1453), SITE(126797), t193157, uint32_t(7)); }); });
if (truthy(({ const Value t193158 = get(o_86822, NM(157), SITE(126798)); !truthy(t193158) ? t193158 : Value(less(near13_86746, Value(0.2), 1)); }))) {
(void)f14330(a2_86819, w_86823, d_86820, (y_86824 + 0.1), get(o_86822, NM(157), SITE(126799)), h4_86758, near13_86746, K_86744);
}
return w_86823;
}
// free4 110902
bool f14407(Value s2_87148, Value tun_87132, Value bri_87133) { 
return (!truthy(({ const Value t193966 = tun_87132; ({ const Value t193967[] = {Value(function(w14408, "", 1, {s2_87148}, 2))}; invoke(t193966, NM(56), SITE(127343), t193967, uint32_t(1)); }); })) && !truthy(({ const Value t193968 = bri_87133; ({ const Value t193969[] = {Value(function(w14409, "", 1, {s2_87148}, 2))}; invoke(t193968, NM(56), SITE(127344), t193969, uint32_t(1)); }); })));
}
// function 110906
Value w14411(const Call& c) { (void)c;   const Value s2_87156 = c.fn->held_()[0];  Value q2_87175 = c[0]; 
return Value((less(s2_87156, add(get(q2_87175, NM(78), SITE(127354)), Value(40.0)), 1) && less(s2_87156, Value((num(get(q2_87175, NM(76), SITE(127355))) - 40.0)), 0)));
}
// linesOf 111000
Value w14421(const Call& c) { Globals& G = *now_; (void)c;     Value w_87236 = c[0]; Value q2_87237 = c[1]; Value side7_87238 = c[2]; 
Value m3_87239 = ({ const Value t194004 = G.LINES2_3780; ({ const Value t194005[] = {w_87236}; invoke(t194004, NM(197), SITE(127387), t194005, uint32_t(1)); }); });
if (!truthy(m3_87239)) {
(void)({ const Value t194006 = G.LINES2_3780; ({ const Value t194007[] = {w_87236, (m3_87239 = construct(global(NM(423), SITE(127388)), nullptr, uint32_t(0)))}; invoke(t194006, NM(200), SITE(127389), t194007, uint32_t(2)); }); });
}
Value id_87240 = add(({ Value t194010 = (({ Value t194008 = get(q2_87237, NM(126), SITE(127390)); !equal(t194008, ({ 0.0; undefined; })); }) ? TX(1970) : TX(461)); add(t194010, Value(Jround(num(({ const Value t194009 = get(q2_87237, NM(126), SITE(127391)); !t194009.none() ? t194009 : get(q2_87237, NM(78), SITE(127392)); }))))); }), side7_87238);
Box* l_87241 = box(({ const Value t194011 = m3_87239; ({ const Value t194012[] = {id_87240}; invoke(t194011, NM(197), SITE(127393), t194012, uint32_t(1)); }); }));
if (!truthy(l_87241->v)) {
{
Value Q6_87242 = ({ const Value t194013[] = {w_87236, q2_87237, side7_87238}; call(G.place32_3061, undefined, t194013, uint32_t(3)); }); Value mid5_87243 = (({ Value t194015 = get(q2_87237, NM(126), SITE(127397)); !equal(t194015, ({ 0.0; undefined; })); }) ? Value((num(({ Value t194014 = get(q2_87237, NM(126), SITE(127394)); add(t194014, get(q2_87237, NM(127), SITE(127395))); })) / 2.0)) : get(q2_87237, NM(613), SITE(127396)));
(void)(l_87241->v = made(SHAPE(2035), {Q6_87242, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t194016 = add(mid5_87243, Value(1.0)); f3374(w_87236, Q6_87242, mid5_87243, t194016, Value(function(w14422, "", 2, {Value(reinterpret_cast<uint64_t>(l_87241), 0)}, 2)), undefined); });
if (less(get(m3_87239, NM(198), SITE(127398)), Value(60.0), 1)) {
(void)({ const Value t194017 = m3_87239; invoke(t194017, NM(199), SITE(127399), nullptr, uint32_t(0)); });
}
(void)({ const Value t194018 = m3_87239; ({ const Value t194019[] = {id_87240, l_87241->v}; invoke(t194018, NM(200), SITE(127400), t194019, uint32_t(2)); }); });
}
}
return l_87241->v;
}
// function 111325
Value w14498(const Call& c) { Globals& G = *now_; (void)c;   const Value R5_87580 = c.fn->held_()[0]; const Value i_87585 = c.fn->held_()[1]; const Value lats_87571 = c.fn->held_()[2]; const Value l_87569 = c.fn->held_()[3]; const Value h4_87553 = c.fn->held_()[4]; const Value s2_87584 = c.fn->held_()[5]; const Value side7_87579 = c.fn->held_()[6]; const Value base10_87567 = c.fn->held_()[7];  Value v_87586 = c[0]; Value j_87587 = c[1]; 
Value p_87588 = element(R5_87580, i_87585); double up6_87589 = (truthy(j_87587) ? std::fabs(({ double t194713 = ({ Value t194710 = element(p_87588, ({ Value t194709 = add(j_87587, Value(1.0)); Jmin(num(t194709), (num(lengthOf(lats_87571, SITE(127809))) - 1.0)); })); (num(t194710) - num(element(p_87588, (num(j_87587) - 1.0)))); }); (t194713 / ({ Value t194712 = element(lats_87571, ({ Value t194711 = add(j_87587, Value(1.0)); Jmin(num(t194711), (num(lengthOf(lats_87571, SITE(127810))) - 1.0)); })); (num(t194712) - num(element(lats_87571, (num(j_87587) - 1.0)))); })); })) : 0.1); double i0_87590 = Jmax(0.0, (num(i_87585) - 1.0)); double i1_87591 = ({ double t194714 = (num(lengthOf(l_87569, SITE(127811))) - 1.0); Jmin(t194714, num(add(i_87585, Value(1.0)))); }); double al_87592 = ({ double t194717 = ({ Value t194715 = element(element(R5_87580, i1_87591), j_87587); (num(t194715) - num(element(element(R5_87580, i0_87590), j_87587))); }); (t194717 / Jmax(0.5, ({ Value t194716 = element(l_87569, i1_87591); (num(t194716) - num(element(l_87569, i0_87590))); }))); }); Value sh3_87593 = ({ const Value t194718[] = {Value((({ double t194723 = (((0.96 - (0.2 * up6_87589)) - ((0.16 * al_87592) * ((al_87592 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t194719[] = {get(h4_87553, NM(137), SITE(127812)), Value(72.0), Value((({ double t194720 = (num(s2_87584) / 70.0); (t194720 + ((num(side7_87579) * num(v_87586)) / 40.0)); }) + 90.0))}; call(G.noise_261, undefined, t194719, uint32_t(3)); })))); (t194723 + (0.1 * num(({ const Value t194721[] = {get(h4_87553, NM(137), SITE(127813)), Value(74.0), Value((({ double t194722 = (num(s2_87584) / 19.0); (t194722 + ((num(side7_87579) * num(v_87586)) / 13.0)); }) + 400.0))}; call(G.noise_261, undefined, t194721, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_256, undefined, t194718, uint32_t(3)); });
return ({ const Value t194724[] = {base10_87567, sh3_87593}; call(G.dim10_3767, undefined, t194724, uint32_t(2)); });
}
// function 111409
Value w14510(const Call& c) { (void)c;   const Value hits2_87704 = c.fn->held_()[0];  Value what_87705 = c[0]; Value e_87706 = c[1]; 
if ((!equal(what_87705, TX(2183)) && !equal(what_87705, TX(210)))) {
(void)({ const Value t194766 = hits2_87704; ({ const Value t194767[] = {listed({what_87705, e_87706})}; invoke(t194766, NM(2), SITE(127829), t194767, uint32_t(1)); }); });
}
return undefined;
}
// ground 111585
Value w14554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87955 = c[0]; Value l_87956 = c[1]; Value st4_87957 = c[2]; Value rows4_87958 = c[3]; Value deep4_87959 = c[4]; Value U2_87960 = c[5]; Value stopNear_87961 = c[6]; Value clip2_87962 = c[7]; 
const Value t195061 = k_87955; needObject(t195061); Value band7_87963 = get(t195061, NM(690), SITE(127972)); Value F7_87964 = get(t195061, NM(312), SITE(127973)); Value fine_87965 = get(t195061, NM(980), SITE(127974));
for (Walk t195062(listed({Value((-1.0)), Value(1.0)})); t195062.next();) { Value side7_87966 = t195062.now();
{
Value o_87967 = Value(function(w14555, "o", 1, {clip2_87962, side7_87966, k_87955}, 2)); Value pave2_87968 = get(st4_87957, NM(1646), SITE(127975)); Value lawn_87969 = ({ const Value t195063 = get(st4_87957, NM(1034), SITE(127976)); truthy(t195063) ? t195063 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two8_87970 = ({ const Value t195064 = get(st4_87957, NM(1645), SITE(127977)); truthy(t195064) ? t195064 : lawn_87969; });
(void)({ const Value t195065[] = {l_87956, f14555(Value(35.6), clip2_87962, side7_87966, k_87955), Value(0.0), f14555(Value(36.0), clip2_87962, side7_87966, k_87955), Value(0.0), f14558(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_87966, stopNear_87961), add(U2_87960, Value(3.0))}; call(band7_87963, undefined, t195065, uint32_t(7)); });
(void)({ const Value t195066[] = {l_87956, f14555(Value(36.0), clip2_87962, side7_87966, k_87955), Value(0.0), f14555(Value(36.0), clip2_87962, side7_87966, k_87955), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_87960, Value(3.0))}; call(band7_87963, undefined, t195066, uint32_t(7)); });
(void)({ const Value t195067[] = {l_87956, f14555(Value(36.0), clip2_87962, side7_87966, k_87955), Value(0.1), f14555(Value(43.0), clip2_87962, side7_87966, k_87955), Value(0.1), f14558(pave2_87968, side7_87966, stopNear_87961), add(U2_87960, Value(5.0))}; call(band7_87963, undefined, t195067, uint32_t(7)); });
(void)({ const Value t195068[] = {l_87956, f14555(Value(43.0), clip2_87962, side7_87966, k_87955), Value(0.1), f14555(Value(50.5), clip2_87962, side7_87966, k_87955), Value(0.1), f14558(pave2_87968, side7_87966, stopNear_87961), add(U2_87960, Value(5.0))}; call(band7_87963, undefined, t195068, uint32_t(7)); });
(void)({ const Value t195069[] = {l_87956, f14555(Value(50.5), clip2_87962, side7_87966, k_87955), Value(0.1), f14555(Value(53.0), clip2_87962, side7_87966, k_87955), Value(0.08), f14558(two8_87970, side7_87966, stopNear_87961), add(U2_87960, Value((truthy(get(st4_87957, NM(1645), SITE(127978))) ? 5.0 : 0.0)))}; call(band7_87963, undefined, t195069, uint32_t(7)); });
(void)({ const Value t195070[] = {l_87956, f14555(Value(53.0), clip2_87962, side7_87966, k_87955), Value(0.08), f14555(Value(61.5), clip2_87962, side7_87966, k_87955), Value(0.02), f14558(lawn_87969, side7_87966, stopNear_87961), add(U2_87960, Value(((({ Value t195075 = ({ const Value t195071 = global(NM(14), SITE(127979)); ({ Arr* t195072 = array(1); spread(t195072, lawn_87969); const Value t195072r = invoke(t195071, NM(251), SITE(127980), t195072->a, uint32_t(t195072->n)); keep(t195072); t195072r; }); }); (num(t195075) - num(({ const Value t195073 = global(NM(14), SITE(127981)); ({ Arr* t195074 = array(1); spread(t195074, lawn_87969); const Value t195074r = invoke(t195073, NM(252), SITE(127982), t195074->a, uint32_t(t195074->n)); keep(t195074); t195074r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band7_87963, undefined, t195070, uint32_t(7)); });
(void)({ const Value t195076[] = {l_87956, f14555(Value(61.5), clip2_87962, side7_87966, k_87955), Value(0.02), f14555(Value(62.0), clip2_87962, side7_87966, k_87955), Value((-0.3)), lawn_87969, U2_87960}; call(band7_87963, undefined, t195076, uint32_t(7)); });
Value z_87972 = Value(62.0);
for (Walk t195077(rows4_87958); t195077.next();) { const Value t195078 = listOf(t195077.now()); Value z1_87981 = element(t195078, 0.0); Value q2_87982 = element(t195078, 1.0);
{
if (less(z1_87981, z_87972, 2)) {
continue;
}
double n3_87983 = (truthy(fine_87965) ? Jmax(1.0, Jround(((num(z1_87981) - num(z_87972)) / 60.0))) : 1.0);
if (truthy(q2_87982)) {
{ double e_87984 = 0.0;
for (; (e_87984 < n3_87983); (e_87984 = (e_87984 + 1.0))) {
(void)({ const Value t195080[] = {l_87956, f14555(({ const Value t195081[] = {z_87972, z1_87981, Value((e_87984 / n3_87983))}; call(G.mix3_257, undefined, t195081, uint32_t(3)); }), clip2_87962, side7_87966, k_87955), Value((-0.3)), f14555(({ const Value t195082[] = {z_87972, z1_87981, Value(((e_87984 + 1.0) / n3_87983))}; call(G.mix3_257, undefined, t195082, uint32_t(3)); }), clip2_87962, side7_87966, k_87955), Value((-0.3)), q2_87982, U2_87960}; call(band7_87963, undefined, t195080, uint32_t(7)); });
} }
} else {
(void)({ const Value t195083 = self; ({ const Value t195084[] = {k_87955, l_87956, o_87967, z_87972, z1_87981, U2_87960}; invoke(t195083, NM(1657), SITE(127983), t195084, uint32_t(6)); }); });
}
(void)(z_87972 = z1_87981);
if (less(z1_87981, deep4_87959, 3)) {
break;
}
}
}
(void)({ F7_87964; undefined; });
}
}
return undefined;
}
// function 111693
Value w14591(const Call& c) { (void)c;   const Value o_88119 = c.fn->held_()[0]; const Value e_88123 = c.fn->held_()[1];  Value f3_88125 = c[0]; 
return add(({ const Value t195315[] = {f3_88125}; call(o_88119, undefined, t195315, uint32_t(1)); }), e_88123);
}
// function 111704
Value w14600(const Call& c) { (void)c;   const Value o_88144 = c.fn->held_()[0];  Value f3_88149 = c[0]; 
return add(({ const Value t195346[] = {f3_88149}; call(o_88144, undefined, t195346, uint32_t(1)); }), Value(3.0));
}
// function 111735
Value w14614(const Call& c) { (void)c;   const Value o_88195 = c.fn->held_()[0];  Value f3_88197 = c[0]; 
return Value((num(({ const Value t195379[] = {f3_88197}; call(o_88195, undefined, t195379, uint32_t(1)); })) - 0.8));
}
// MID 113637
Value w14747(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3897);
}
// dry 115826
Value w14862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89161 = c[0]; 
return (truthy(get(self, NM(351), SITE(129749))) ? q2_89161 : ({ const Value t197258[] = {q2_89161, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t197259[] = {get(self, NM(4), SITE(129747)), get(self, NM(359), SITE(129748))}; call(G.dryOf_3490, undefined, t197259, uint32_t(2)); })) * 0.3))}; call(G.mixc11_3969, undefined, t197258, uint32_t(3)); }));
}
// mild 115832
Value w14863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89162 = c[0]; Value d_89163 = c[1]; Value h4_89164 = c[2]; 
Value m3_89165 = get(get(self, NM(4), SITE(129750)), NM(123), SITE(129751)); double k_89166 = (1.0 - num(({ const Value t197260[] = {Value(({ double t197262 = ((num(get(m3_89165, NM(78), SITE(129752))) - 60.0) - num(X_89162)); Jmax(Jmax(t197262, (({ double t197261 = (num(X_89162) - num(get(m3_89165, NM(78), SITE(129753)))); (t197261 - num(get(m3_89165, NM(76), SITE(129754)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_259, undefined, t197260, uint32_t(3)); })));
if ((k_89166 <= 0.0)) {
return h4_89164;
}
Value H6_89167 = ({ const Value t197263 = get(self, NM(4), SITE(129755)); ({ const Value t197264[] = {X_89162}; invoke(t197263, NM(42), SITE(129756), t197264, uint32_t(1)); }); });
if (truthy(({ Value t197266; t197266 = ({ const Value t197267 = get(get(self, NM(4), SITE(129757)), NM(1810), SITE(129758)); if (t197267.none()) goto L197265; get(t197267, NM(279), SITE(129759)); }); L197265: t197266; }))) {
return ({ const Value t197268[] = {h4_89164, Value((num(H6_89167) - 0.5)), Value((k_89166 * (1.0 - num(({ const Value t197269[] = {d_89163, Value(40.0), Value(90.0)}; call(G.ease_259, undefined, t197269, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t197268, uint32_t(3)); });
}
double r_89168 = ({ double t197270 = (Jmax(0.0, (num(d_89163) - 14.0)) * 0.045); (t197270 + (Jmax(0.0, (num(d_89163) - 130.0)) * 0.22)); });
return ({ const Value t197271[] = {h4_89164, ({ const Value t197272[] = {h4_89164, Value(((num(H6_89167) - r_89168) - 0.06)), add(H6_89167, Value(r_89168))}; call(G.clamp4_256, undefined, t197272, uint32_t(3)); }), Value(k_89166)}; call(G.mix3_257, undefined, t197271, uint32_t(3)); });
}
// laid 115929
Value w14881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89232 = c[0]; Value side7_89233 = c[1]; Value o_89234 = c[2]; Value z_89235 = c[3]; 
Value w_89236 = get(self, NM(4), SITE(129862)); double u_89237 = (truthy(({ const Value t197421 = ({ const Value t197420 = ({ const Value t197419 = ({ const bool t197418 = !truthy(get(get(w_89236, NM(79), SITE(129865)), NM(774), SITE(129866))); t197418 ? Value(t197418) : get(self, NM(351), SITE(129867)); }); truthy(t197419) ? t197419 : get(w_89236, NM(123), SITE(129868)); }); truthy(t197420) ? t197420 : Value(less(o_89234, Value(500.0), 0)); }); truthy(t197421) ? t197421 : Value(less(o_89234, Value(3000.0), 1)); })) ? 0.0 : ({ double t197417 = ({ Value t197414 = ({ const Value t197412[] = {o_89234, Value(500.0), Value(800.0)}; call(G.ease_259, undefined, t197412, uint32_t(3)); }); (num(t197414) * (1.0 - num(({ const Value t197413[] = {o_89234, Value(2600.0), Value(3000.0)}; call(G.ease_259, undefined, t197413, uint32_t(3)); })))); }); (t197417 * num(({ const Value t197415 = self; ({ const Value t197416[] = {get(p_89232, NM(78), SITE(129863))}; invoke(t197415, NM(3257), SITE(129864), t197416, uint32_t(1)); }); }))); }));
if ((u_89237 <= 0.0)) {
return ({ const Value t197422 = self; ({ const Value t197423[] = {p_89232, side7_89233, o_89234, z_89235}; invoke(t197422, NM(1385), SITE(129869), t197423, uint32_t(4)); }); });
}
double v_89238 = (num(get(p_89232, NM(78), SITE(129870))) / 40.0); double j_89239 = std::floor(v_89238); Value A3_89240 = ({ const Value t197424 = self; ({ const Value t197425[] = {Value(j_89239), side7_89233, o_89234}; invoke(t197424, NM(2145), SITE(129871), t197425, uint32_t(3)); }); }); Value B13_89241 = ((v_89238 == j_89239) ? A3_89240 : ({ const Value t197426 = self; ({ const Value t197427[] = {Value((j_89239 + 1.0)), side7_89233, o_89234}; invoke(t197426, NM(2145), SITE(129872), t197427, uint32_t(3)); }); })); Value h4_89242 = ({ const Value t197428[] = {({ const Value t197429 = self; ({ const Value t197430[] = {Value(j_89239), side7_89233, o_89234}; invoke(t197429, NM(62), SITE(129873), t197430, uint32_t(3)); }); }), ((v_89238 == j_89239) ? Value(0.0) : ({ const Value t197431 = self; ({ const Value t197432[] = {Value((j_89239 + 1.0)), side7_89233, o_89234}; invoke(t197431, NM(62), SITE(129874), t197432, uint32_t(3)); }); })), Value((v_89238 - j_89239))}; call(G.mix3_257, undefined, t197428, uint32_t(3)); }); Value x_89243 = ({ const Value t197433[] = {element(A3_89240, 1.0), element(B13_89241, 1.0), Value((v_89238 - j_89239))}; call(G.mix3_257, undefined, t197433, uint32_t(3)); }); Value y_89244 = ({ const Value t197434[] = {element(A3_89240, 2.0), element(B13_89241, 2.0), Value((v_89238 - j_89239))}; call(G.mix3_257, undefined, t197434, uint32_t(3)); });
Value lo_89245 = h4_89242; Value hi_89246 = h4_89242;
{ double i_89247 = std::ceil(((num(get(p_89232, NM(78), SITE(129875))) - 480.0) / 40.0)); double e_89248 = std::floor((num(add(get(p_89232, NM(78), SITE(129876)), Value(480.0))) / 40.0));
for (; (i_89247 <= e_89248); (i_89247 = (i_89247 + 1.0))) {
{
Value q2_89249 = ({ const Value t197436 = self; ({ const Value t197437[] = {Value(i_89247), side7_89233, o_89234}; invoke(t197436, NM(2145), SITE(129877), t197437, uint32_t(3)); }); }); double d_89250 = ({ double t197441 = G.LAID_3958; (t197441 * ({ double t197440 = ({ double t197438 = (num(element(q2_89249, 1.0)) - num(x_89243)); Jhypot(t197438, (num(element(q2_89249, 2.0)) - num(y_89244))); }); Jmin(t197440, std::fabs(({ double t197439 = (i_89247 * 40.0); (t197439 - num(get(p_89232, NM(78), SITE(129878)))); }))); })); }); Value g_89251 = ({ const Value t197442 = self; ({ const Value t197443[] = {Value(i_89247), side7_89233, o_89234}; invoke(t197442, NM(62), SITE(129879), t197443, uint32_t(3)); }); });
if (({ Value t197444 = add(g_89251, Value(d_89250)); less(t197444, lo_89245, 0); })) {
(void)(lo_89245 = add(g_89251, Value(d_89250)));
}
if (({ double t197445 = (num(g_89251) - d_89250); less(Value(t197445), hi_89246, 1); })) {
(void)(hi_89246 = Value((num(g_89251) - d_89250)));
}
}
} }
return ((u_89237 < 1.0) ? ({ const Value t197446[] = {({ const Value t197447 = self; ({ const Value t197448[] = {p_89232, side7_89233, o_89234, z_89235}; invoke(t197447, NM(1385), SITE(129880), t197448, uint32_t(4)); }); }), Value((num(({ Value t197449 = lo_89245; add(t197449, hi_89246); })) / 2.0)), Value(u_89237)}; call(G.mix3_257, undefined, t197446, uint32_t(3)); }) : Value((num(({ Value t197450 = lo_89245; add(t197450, hi_89246); })) / 2.0)));
}
// function 117067
Value w15076(const Call& c) { (void)c;     Value v_90313 = c[0]; 
return Value((num(v_90313) * 0.94));
}
// function 117102
Value w15083(const Call& c) { (void)c;   const Value X_90366 = c.fn->held_()[0];  Value q3_90390 = c[0]; 
return Value((less(X_90366, Value((num(get(q3_90390, NM(78), SITE(131776))) - 14.0)), 1) && less(X_90366, add(get(q3_90390, NM(76), SITE(131777)), Value(14.0)), 0)));
}
// function 117312
Value w15113(const Call& c) { (void)c;     Value i_90613 = c[0]; 
return Value(equal(get(i_90613, NM(57), SITE(132179)), TX(65)));
}
// function 117441
Value w15135(const Call& c) { (void)c;   const Value w_90635 = c.fn->held_()[0]; const Value X2_90682 = c.fn->held_()[1]; const Value H7_90685 = c.fn->held_()[2];  Value x_90690 = c[0]; 
return Value((num(({ const Value t200544 = w_90635; ({ const Value t200545[] = {add(X2_90682, x_90690)}; invoke(t200544, NM(42), SITE(132787), t200545, uint32_t(1)); }); })) - num(H7_90685)));
}
// back3 117718
Value w15160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90931 = c[0]; Value out10_90932 = c[1]; Value H6_90933 = c[2]; Value solid3_90934 = c[3]; 
Value c2_90935 = get(i_90931, NM(1730), SITE(133132)); Value V5_90936 = Value(array()); Value S37_90937 = Value(array()); Value sg_90938 = get(i_90931, NM(115), SITE(133133)); double lat2_90939 = (num(sg_90938) * (num(get(i_90931, NM(139), SITE(133134))) - 30.0)); Value hs_90940 = construct(global(NM(423), SITE(133135)), nullptr, uint32_t(0)); Value rise_90941 = Value(function(w15161, "rise", 1, {hs_90940, out10_90932, Value(lat2_90939), sg_90938, i_90931, self}, 2)); Value r0_90942 = ({ const Value t200825[] = {get(i_90931, NM(114), SITE(133136))}; call(rise_90941, undefined, t200825, uint32_t(1)); }); Value r12_90943 = ({ const Value t200826[] = {({ Value t200827 = get(i_90931, NM(114), SITE(133137)); add(t200827, get(i_90931, NM(924), SITE(133138))); })}; call(rise_90941, undefined, t200826, uint32_t(1)); }); bool level2_90944 = ((std::fabs((num(r12_90943) - num(r0_90942))) < 0.8) && (std::fabs((num(({ const Value t200828[] = {({ Value t200829 = get(i_90931, NM(114), SITE(133139)); add(t200829, Value((num(get(i_90931, NM(924), SITE(133140))) / 2.0))); })}; call(rise_90941, undefined, t200828, uint32_t(1)); })) - num(r0_90942))) < 0.8)); double n3_90945 = (level2_90944 ? std::ceil((num(get(i_90931, NM(924), SITE(133141))) / 50.0)) : std::ceil((num(get(i_90931, NM(924), SITE(133142))) / 10.0))); Value up6_90946 = (level2_90944 ? Value(function(w15162, "", 0, {r0_90942}, 2)) : rise_90941); double Y02_90947 = (num(H6_90933) - num(get(out10_90932, NM(8), SITE(133143)))); Value u_90948 = Value(function(w15163, "u", 1, {c2_90935}, 2)); Value at15_90949 = Value(function(w15164, "at15", 2, {out10_90932, Value(Y02_90947), up6_90946, self}, 2));
if (!truthy(solid3_90934)) {
{
{ double j_90969 = 0.0;
for (; (j_90969 < n3_90945); (j_90969 = (j_90969 + 1.0))) {
{
double ma_90970 = ({ double t200832 = ((-num(get(i_90931, NM(924), SITE(133144)))) / 2.0); (t200832 + (({ Value t200831 = get(i_90931, NM(924), SITE(133145)); (num(t200831) * j_90969); }) / n3_90945)); }); double mb_90971 = ({ double t200834 = ((-num(get(i_90931, NM(924), SITE(133146)))) / 2.0); (t200834 + (({ Value t200833 = get(i_90931, NM(924), SITE(133147)); (num(t200833) * (j_90969 + 1.0)); }) / n3_90945)); });
(void)({ Value t200841 = ({ const Value t200835[] = {({ Value t200837 = get(i_90931, NM(114), SITE(133148)); add(t200837, Value((({ Value t200836 = get(i_90931, NM(924), SITE(133149)); (num(t200836) * j_90969); }) / n3_90945))); }), Value(lat2_90939)}; call(at15_90949, undefined, t200835, uint32_t(2)); }); Value t200842 = ({ const Value t200838[] = {({ Value t200840 = get(i_90931, NM(114), SITE(133150)); add(t200840, Value((({ Value t200839 = get(i_90931, NM(924), SITE(133151)); (num(t200839) * (j_90969 + 1.0)); }) / n3_90945))); }), Value(lat2_90939)}; call(at15_90949, undefined, t200838, uint32_t(2)); }); Value t200843 = get(c2_90935, NM(257), SITE(133152)); Value t200844 = get(c2_90935, NM(258), SITE(133153)); double t200845 = f15163(Value((less(sg_90938, Value(0.0), 0) ? ma_90970 : (-ma_90970))), c2_90935); f15165(V5_90936, t200841, t200842, t200843, t200844, t200845, f15163(Value((less(sg_90938, Value(0.0), 0) ? mb_90971 : (-mb_90971))), c2_90935), c2_90935); });
}
} }
for (Walk t200846(({ const Value t200848 = get(c2_90935, NM(367), SITE(133154)); truthy(t200848) ? t200848 : Value(array()); })); t200846.next();) { const Value t200847 = listOf(t200846.now()); Value m3_90972 = element(t200847, 0.0); Value h4_90973 = element(t200847, 1.0); Value s2_90974 = element(t200847, 3.0);
{
if ((((num(s2_90974) * (-num(sg_90938))) < 0.0) || less(h4_90973, Value(5.0), 0))) {
continue;
}
double X_90975 = ({ Value t200850 = ({ Value t200849 = get(i_90931, NM(114), SITE(133155)); add(t200849, Value((num(get(i_90931, NM(924), SITE(133156))) / 2.0))); }); (num(t200850) - (num(sg_90938) * num(m3_90972))); }); double deep4_90976 = Jmin(24.0, (6.0 + (num(h4_90973) * 0.4)));
if ((less(Value(X_90975), get(i_90931, NM(114), SITE(133157)), 0) || less(Value(X_90975), ({ Value t200851 = get(i_90931, NM(114), SITE(133158)); add(t200851, get(i_90931, NM(924), SITE(133159))); }), 1))) {
continue;
}
(void)({ Value t200855 = ({ const Value t200852[] = {Value(X_90975), Value(lat2_90939)}; call(at15_90949, undefined, t200852, uint32_t(2)); }); Value t200856 = ({ const Value t200853[] = {Value(X_90975), Value((lat2_90939 + (num(sg_90938) * deep4_90976)))}; call(at15_90949, undefined, t200853, uint32_t(2)); }); double t200857 = Jmax(num(get(c2_90935, NM(257), SITE(133160))), (-3.0)); double t200858 = ({ Value t200854 = get(c2_90935, NM(258), SITE(133161)); Jmin(num(t200854), num(add(h4_90973, Value(0.4)))); }); double t200859 = f15163(add(m3_90972, Value((num(s2_90974) * 0.3))), c2_90935); f15165(S37_90937, t200855, t200856, Value(t200857), Value(t200858), t200859, f15163(add(m3_90972, Value(((num(s2_90974) * deep4_90976) * 0.7))), c2_90935), c2_90935); });
}
}
(void)({ const Value t200863 = ({ const Value t200860 = get(self, NM(339), SITE(133162)); ({ const Value t200861[] = {TX(2495), ({ const Value t200862[] = {V5_90936}; construct(global(NM(540), SITE(133163)), t200862, uint32_t(1)); })}; invoke(t200860, NM(1797), SITE(133164), t200861, uint32_t(2)); }); }); set(i_90931, NM(265), t200863, SITE(133165)); t200863; });
if (truthy(lengthOf(S37_90937, SITE(133166)))) {
(void)({ const Value t200867 = ({ const Value t200864 = get(self, NM(339), SITE(133167)); ({ const Value t200865[] = {TX(2495), ({ const Value t200866[] = {S37_90937}; construct(global(NM(540), SITE(133168)), t200866, uint32_t(1)); })}; invoke(t200864, NM(1797), SITE(133169), t200865, uint32_t(2)); }); }); set(i_90931, NM(283), t200867, SITE(133170)); t200867; });
}
(void)({ const bool t200868 = true; set(i_90931, NM(3301), Value(t200868), SITE(133171)); t200868; });
}
}
if ((less(get(i_90931, NM(139), SITE(133172)), Value(260.0), 0) && !truthy(solid3_90934))) {
(void)({ const Value t200869 = self; ({ const Value t200870[] = {i_90931, Value(function(w15166, "", 2, {at15_90949, i_90931, sg_90938, Value(lat2_90939)}, 2)), Value((num(get(i_90931, NM(924), SITE(133173))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_90948}; invoke(t200869, NM(3302), SITE(133174), t200870, uint32_t(6)); }); });
}
return undefined;
}
// shade8 117831
Value f15178(Value q3_91112, double f3_91113) { 
return listed({Value((num(element(q3_91112, 0.0)) * f3_91113)), Value((num(element(q3_91112, 1.0)) * f3_91113)), Value((num(element(q3_91112, 2.0)) * f3_91113))});
}
// face 120380
Value w15330(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91715 = c[0]; 
Value k_91716 = ({ const Value t202774 = get(get(P15_91715, NM(143), SITE(134635)), NM(734), SITE(134636)); truthy(t202774) ? t202774 : TX(588); }); Value c2_91717 = element(made(SHAPE(2122), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)}), listed({Value(238.0), Value(241.0), Value(242.0)}), listed({Value(255.0), Value(122.0), Value(26.0)})}), k_91716);
if (truthy(c2_91717)) {
(void)({ const Value t202775 = P15_91715; ({ const Value t202776[] = {TX(9049), c2_91717, Value(0.95)}; invoke(t202775, NM(127), SITE(134637), t202776, uint32_t(3)); }); });
}
if (equal(k_91716, TX(615))) {
(void)({ const Value t202777[] = {P15_91715, G.WAGON_4055, listed({listed({Value(18.0), Value(53.0), c2_91717})})}; call(G.livery_4058, undefined, t202777, uint32_t(3)); });
}
return undefined;
}
// back 121013
Value w15377(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91844 = c[0]; 
(void)({ const Value t203462 = P15_91844; ({ const Value t203463[] = {TX(9089), Value(0.5), TX(2576), Value(0.6)}; invoke(t203462, NM(570), SITE(134836), t203463, uint32_t(4)); }); });
(void)({ const Value t203464 = P15_91844; ({ const Value t203465[] = {TX(9090), Value(0.9), TX(2576), Value(0.7)}; invoke(t203464, NM(204), SITE(134837), t203465, uint32_t(4)); }); });
(void)({ const Value t203466 = P15_91844; ({ const Value t203467[] = {({ const Value t203468[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx2_4025, undefined, t203468, uint32_t(5)); }), Value(0.8), TX(2576), Value(0.8)}; invoke(t203466, NM(204), SITE(134838), t203467, uint32_t(4)); }); });
for (Walk t203469(listed({Value(80.0), Value(116.0), Value(160.0)})); t203469.next();) { Value y_91845 = t203469.now();
(void)({ const Value t203470 = P15_91844; ({ const Value t203471[] = {({ const Value t203472[] = {Value((-50.0)), y_91845, Value((-40.0)), add(y_91845, Value(5.0)), Value(1.0)}; call(G.bx2_4025, undefined, t203472, uint32_t(5)); }), TX(2581), Value(0.85)}; invoke(t203470, NM(202), SITE(134839), t203471, uint32_t(3)); }); });
}
(void)({ const Value t203473[] = {P15_91844, ({ const Value t203474[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx2_4025, undefined, t203474, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one6_4068, undefined, t203473, uint32_t(5)); });
(void)({ const Value t203475[] = {P15_91844, ({ const Value t203476[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx2_4025, undefined, t203476, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane5_4067, undefined, t203475, uint32_t(5)); });
(void)({ const Value t203477[] = {P15_91844, Value(0.0), Value(108.0), Value(37.0), TX(2603)}; call(G.spare_4071, undefined, t203477, uint32_t(5)); });
(void)({ const Value t203478 = P15_91844; ({ const Value t203479[] = {({ const Value t203480[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx2_4025, undefined, t203480, uint32_t(5)); }), TX(2581)}; invoke(t203478, NM(202), SITE(134840), t203479, uint32_t(2)); }); });
(void)({ const Value t203481[] = {P15_91844, Value(77.0), Value(4.8), listed({listed({TX(1937), Value(108.0)}), listed({TX(47), Value(94.0)})})}; call(G.discs_4087, undefined, t203481, uint32_t(4)); });
(void)({ const Value t203482 = P15_91844; ({ const Value t203483[] = {TX(2595), ({ const Value t203484[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov2_4026, undefined, t203484, uint32_t(3)); })}; invoke(t203482, NM(287), SITE(134841), t203483, uint32_t(2)); }); });
(void)({ const Value t203485 = P15_91844; ({ const Value t203486[] = {({ const Value t203487[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx2_4025, undefined, t203487, uint32_t(5)); }), TX(2581)}; invoke(t203485, NM(202), SITE(134842), t203486, uint32_t(2)); }); });
(void)({ const Value t203488 = P15_91844; ({ const Value t203489[] = {({ const Value t203490[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx2_4025, undefined, t203490, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t203488, NM(266), SITE(134843), t203489, uint32_t(4)); }); });
(void)({ const Value t203491 = P15_91844; ({ const Value t203492[] = {({ const Value t203493[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx2_4025, undefined, t203493, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203491, NM(127), SITE(134844), t203492, uint32_t(2)); }); });
(void)({ const Value t203494 = P15_91844; ({ const Value t203495[] = {({ const Value t203496[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx2_4025, undefined, t203496, uint32_t(5)); }), TX(2602), Value(0.8)}; invoke(t203494, NM(202), SITE(134845), t203495, uint32_t(3)); }); });
(void)({ const Value t203497[] = {P15_91844, Value(70.0), TX(2597), Value((-56.0))}; call(G.plate5_7256, undefined, t203497, uint32_t(4)); });
(void)({ const Value t203498[] = {P15_91844, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_4040, undefined, t203498, uint32_t(4)); });
return undefined;
}
// back 121318
Value w15397(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91876 = c[0]; 
(void)({ const Value t203794[] = {P15_91876, ({ const Value t203795[] = {G.OLDP_4093}; call(G.shell2_4030, undefined, t203795, uint32_t(1)); }), Value(function(w15398, "", 0, {P15_91876}, 2))}; call(G.inside9_4032, undefined, t203794, uint32_t(3)); });
for (Walk t203796(listed({Value(30.0)})); t203796.next();) { Value x_91877 = t203796.now();
(void)({ const Value t203797 = P15_91876; ({ const Value t203798[] = {glue({TX(260), x_91877, TX(9057), x_91877, TX(9108)}), Value(1.6), TX(2581), Value(1.0)}; invoke(t203797, NM(570), SITE(134926), t203798, uint32_t(4)); }); });
}
(void)({ const Value t203799 = P15_91876; ({ const Value t203800[] = {TX(9109), Value(3.0), TX(2581), Value(1.0)}; invoke(t203799, NM(204), SITE(134927), t203800, uint32_t(4)); }); });
(void)({ const Value t203801 = P15_91876; ({ const Value t203802[] = {TX(9110), Value(2.0), TX(2581), Value(1.0)}; invoke(t203801, NM(204), SITE(134928), t203802, uint32_t(4)); }); });
(void)({ const Value t203803[] = {P15_91876, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(9111), Value(true), Value(1.0), TX(2581)}; call(G.lam_7252, undefined, t203803, uint32_t(6)); });
(void)({ const Value t203804 = P15_91876; ({ const Value t203805[] = {({ const Value t203806[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx2_4025, undefined, t203806, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.9)}; invoke(t203804, NM(204), SITE(134929), t203805, uint32_t(4)); }); });
for (Walk t203807(listed({Value(72.0), Value(100.0)})); t203807.next();) { Value y_91878 = t203807.now();
(void)({ const Value t203808 = P15_91876; ({ const Value t203809[] = {glue({TX(9112), y_91878, TX(9113), y_91878}), Value(0.8), TX(2576), Value(0.55)}; invoke(t203808, NM(204), SITE(134930), t203809, uint32_t(4)); }); });
}
(void)({ const Value t203810 = P15_91876; ({ const Value t203811[] = {({ const Value t203812[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx2_4025, undefined, t203812, uint32_t(5)); }), TX(2581)}; invoke(t203810, NM(127), SITE(134931), t203811, uint32_t(2)); }); });
(void)({ const Value t203813 = P15_91876; ({ const Value t203814[] = {({ const Value t203815[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx2_4025, undefined, t203815, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t203813, NM(266), SITE(134932), t203814, uint32_t(4)); }); });
return undefined;
}
// lid 121415
Value w15405(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91899 = c[0]; 
for (Walk t203926(listed({Value(98.0), Value(128.0), Value(158.0)})); t203926.next();) { Value y_91900 = t203926.now();
{
(void)({ const Value t203927 = P15_91899; ({ const Value t203928[] = {({ const Value t203929[] = {Value((-122.0)), y_91900, Value(122.0), add(y_91900, Value(5.0))}; call(G.bx2_4025, undefined, t203929, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203927, NM(202), SITE(134967), t203928, uint32_t(2)); }); });
}
}
return undefined;
}
// back 123840
Value w15579(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92360 = c[0]; 
(void)({ const Value t206659 = P15_92360; ({ const Value t206660[] = {({ const Value t206661[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx2_4025, undefined, t206661, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t206659, NM(202), SITE(135881), t206660, uint32_t(2)); }); });
(void)({ const Value t206662 = P15_92360; ({ const Value t206663[] = {({ const Value t206664[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx2_4025, undefined, t206664, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t206662, NM(266), SITE(135882), t206663, uint32_t(4)); }); });
(void)({ const Value t206665 = P15_92360; ({ const Value t206666[] = {({ const Value t206667[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx2_4025, undefined, t206667, uint32_t(4)); }), TX(2602)}; invoke(t206665, NM(202), SITE(135883), t206666, uint32_t(2)); }); });
(void)({ const Value t206668 = P15_92360; ({ const Value t206669[] = {({ const Value t206670[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx2_4025, undefined, t206670, uint32_t(5)); }), TX(363)}; invoke(t206668, NM(127), SITE(135884), t206669, uint32_t(2)); }); });
(void)({ const Value t206671 = P15_92360; ({ const Value t206672[] = {({ const Value t206673[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx2_4025, undefined, t206673, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t206671, NM(127), SITE(135885), t206672, uint32_t(3)); }); });
(void)({ const Value t206674[] = {P15_92360, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(9290), Value(true), Value(1.8), TX(363)}; call(G.lam_7252, undefined, t206674, uint32_t(6)); });
Value st4_92361 = ({ const Value t206675[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx2_4025, undefined, t206675, uint32_t(5)); });
(void)({ const Value t206676 = P15_92360; ({ const Value t206677[] = {st4_92361, TX(2619)}; invoke(t206676, NM(202), SITE(135886), t206677, uint32_t(2)); }); });
(void)({ const Value t206678 = P15_92360; ({ const Value t206679[] = {st4_92361, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206678, NM(266), SITE(135887), t206679, uint32_t(4)); }); });
{ double x_92362 = 6.0;
for (; (x_92362 < 50.0); (void)(x_92362 = (x_92362 + 8.0))) {
(void)({ const Value t206681 = P15_92360; ({ const Value t206682[] = {glue({TX(260), Value(x_92362), TX(9291), Value(x_92362), TX(9292)}), Value(0.8), TX(242), Value(0.5)}; invoke(t206681, NM(570), SITE(135888), t206682, uint32_t(4)); }); });
} }
(void)({ const Value t206683 = P15_92360; ({ const Value t206684[] = {TX(9293), Value(2.6), TX(2619), Value(1.0)}; invoke(t206683, NM(570), SITE(135889), t206684, uint32_t(4)); }); });
(void)({ const Value t206685 = P15_92360; ({ const Value t206686[] = {({ const Value t206687[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx2_4025, undefined, t206687, uint32_t(5)); }), TX(2619)}; invoke(t206685, NM(202), SITE(135890), t206686, uint32_t(2)); }); });
(void)({ const Value t206688 = P15_92360; ({ const Value t206689[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t206688, NM(631), SITE(135891), t206689, uint32_t(4)); }); });
(void)({ const Value t206690 = P15_92360; ({ const Value t206691[] = {TX(9294), Value(2.6), TX(363), Value(1.0)}; invoke(t206690, NM(570), SITE(135892), t206691, uint32_t(4)); }); });
(void)({ const Value t206692 = P15_92360; ({ const Value t206693[] = {TX(9295), Value(0.7), TX(242), Value(0.5)}; invoke(t206692, NM(570), SITE(135893), t206693, uint32_t(4)); }); });
(void)({ const Value t206694[] = {P15_92360, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_4040, undefined, t206694, uint32_t(4)); });
return undefined;
}
// nose 123967
Value w15587(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92388 = c[0]; 
(void)({ const Value t206803 = P15_92388; ({ const Value t206804[] = {({ const Value t206805[] = {({ const Value t206806[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_4028, undefined, t206806, uint32_t(5)); })}; call(G.shell2_4030, undefined, t206805, uint32_t(1)); }), TX(242), Value(0.34)}; invoke(t206803, NM(202), SITE(135933), t206804, uint32_t(3)); }); });
(void)({ const Value t206807 = P15_92388; ({ const Value t206808[] = {TX(9298), Value(3.6), TX(2619), Value(1.0)}; invoke(t206807, NM(570), SITE(135934), t206808, uint32_t(4)); }); });
(void)({ const Value t206809[] = {P15_92388, Value(30.0), Value(12.0)}; call(G.tyre_4126, undefined, t206809, uint32_t(3)); });
Value f3_92389 = ({ const Value t206810[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_4024, undefined, t206810, uint32_t(6)); });
(void)({ const Value t206811 = P15_92388; ({ const Value t206812[] = {f3_92389, TX(387)}; invoke(t206811, NM(202), SITE(135935), t206812, uint32_t(2)); }); });
(void)({ const Value t206813 = P15_92388; ({ const Value t206814[] = {f3_92389, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206813, NM(266), SITE(135936), t206814, uint32_t(4)); }); });
(void)({ const Value t206815 = P15_92388; ({ const Value t206816[] = {f3_92389, Value(0.6), TX(2576), Value(0.7)}; invoke(t206815, NM(204), SITE(135937), t206816, uint32_t(4)); }); });
(void)({ const Value t206817 = P15_92388; ({ const Value t206818[] = {({ const Value t206819[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov2_4026, undefined, t206819, uint32_t(4)); }), TX(242)}; invoke(t206817, NM(202), SITE(135938), t206818, uint32_t(2)); }); });
(void)({ const Value t206820 = P15_92388; ({ const Value t206821[] = {TX(212), ({ const Value t206822[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx2_4025, undefined, t206822, uint32_t(5)); })}; invoke(t206820, NM(287), SITE(135939), t206821, uint32_t(2)); }); });
(void)({ const Value t206823 = P15_92388; ({ const Value t206824[] = {TX(1937), ({ const Value t206825[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov2_4026, undefined, t206825, uint32_t(4)); })}; invoke(t206823, NM(287), SITE(135940), t206824, uint32_t(2)); }); });
(void)({ const Value t206826 = P15_92388; ({ const Value t206827[] = {TX(9299), Value(3.0), TX(2581), Value(1.0)}; invoke(t206826, NM(204), SITE(135941), t206827, uint32_t(4)); }); });
if (!truthy(get(get(P15_92388, NM(143), SITE(135942)), NM(720), SITE(135943)))) {
{
(void)({ const Value t206828 = P15_92388; ({ const Value t206829[] = {TX(9300), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t206828, NM(570), SITE(135944), t206829, uint32_t(4)); }); });
(void)({ const Value t206830 = P15_92388; ({ const Value t206831[] = {({ const Value t206832[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov2_4026, undefined, t206832, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t206830, NM(127), SITE(135945), t206831, uint32_t(2)); }); });
}
}
return undefined;
}
// lid 124058
Value w15593(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92397 = c[0]; 
(void)({ const Value t206901 = P15_92397; ({ const Value t206902[] = {({ const Value t206903[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx2_4025, undefined, t206903, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t206901, NM(202), SITE(135964), t206902, uint32_t(3)); }); });
return undefined;
}
// dust 124220
Value w15609(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92428 = c[0]; Value x02_92429 = c[1]; Value y02_92430 = c[2]; Value x12_92431 = c[3]; Value y12_92432 = c[4]; 
return ({ const Value t207043 = P15_92428; ({ const Value t207044[] = {({ const Value t207045[] = {x02_92429, y02_92430, x12_92431, y12_92432}; call(G.bx2_4025, undefined, t207045, uint32_t(4)); }), y02_92430, y12_92432, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t207043, NM(266), SITE(136001), t207044, uint32_t(4)); }); });
}
// bonnet 125422
Value w15690(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92687 = c[0]; 
Value d_92688 = ({ const Value t208980[] = {TX(9664)}; call(G.s_4156, undefined, t208980, uint32_t(1)); });
(void)({ const Value t208981 = P15_92687; ({ const Value t208982[] = {d_92688}; invoke(t208981, NM(202), SITE(136639), t208982, uint32_t(1)); }); });
(void)({ const Value t208983 = P15_92687; ({ const Value t208984[] = {d_92688, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t208983, NM(266), SITE(136640), t208984, uint32_t(4)); }); });
return undefined;
}
// rear 126389
Value w15722(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92942 = c[0]; 
Value B13_92943 = ({ const Value t210948[] = {G.S82_4170, TX(10029)}; call(G.hull4_4158, undefined, t210948, uint32_t(2)); });
(void)({ const Value t210949 = P15_92942; ({ const Value t210950[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t210949, NM(719), SITE(137329), t210950, uint32_t(3)); }); });
(void)({ const Value t210951 = P15_92942; ({ const Value t210952[] = {({ const Value t210953[] = {TX(10030)}; call(G.m_4157, undefined, t210953, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210951, NM(202), SITE(137330), t210952, uint32_t(2)); }); });
(void)({ const Value t210954 = P15_92942; ({ const Value t210955[] = {({ const Value t210956[] = {TX(10030)}; call(G.m_4157, undefined, t210956, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t210954, NM(266), SITE(137331), t210955, uint32_t(4)); }); });
(void)({ const Value t210957 = P15_92942; ({ const Value t210958[] = {B13_92943}; invoke(t210957, NM(202), SITE(137332), t210958, uint32_t(1)); }); });
(void)({ const Value t210959[] = {P15_92942, B13_92943, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round11_4161, undefined, t210959, uint32_t(6)); });
(void)({ const Value t210960 = P15_92942; ({ const Value t210961[] = {({ const Value t210962[] = {TX(10031)}; call(G.m_4157, undefined, t210962, uint32_t(1)); }), TX(242)}; invoke(t210960, NM(202), SITE(137333), t210961, uint32_t(2)); }); });
(void)({ const Value t210963 = P15_92942; ({ const Value t210964[] = {({ const Value t210965[] = {TX(10032)}; call(G.m_4157, undefined, t210965, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t210963, NM(266), SITE(137334), t210964, uint32_t(4)); }); });
(void)({ const Value t210966 = P15_92942; ({ const Value t210967[] = {({ const Value t210968[] = {TX(10033)}; call(G.s_4156, undefined, t210968, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(356), Value(0.28)}), listed({Value(0.6), TX(289), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t210966, NM(1869), SITE(137335), t210967, uint32_t(4)); }); });
Value G17_92944 = ({ const Value t210969[] = {TX(10034)}; call(G.s_4156, undefined, t210969, uint32_t(1)); });
(void)({ const Value t210970 = P15_92942; ({ const Value t210971[] = {G17_92944, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t210970, NM(127), SITE(137336), t210971, uint32_t(2)); }); });
(void)({ const Value t210972 = P15_92942; ({ const Value t210973[] = {G17_92944, Value(0.35), TX(242), Value(0.7)}; invoke(t210972, NM(570), SITE(137337), t210973, uint32_t(4)); }); });
(void)({ const Value t210974 = P15_92942; ({ const Value t210975[] = {({ const Value t210976[] = {TX(10035)}; call(G.s_4156, undefined, t210976, uint32_t(1)); }), TX(242)}; invoke(t210974, NM(127), SITE(137338), t210975, uint32_t(2)); }); });
{ double y_92948 = 45.0;
for (; (y_92948 < 82.0); (void)(y_92948 = (y_92948 + 1.7))) {
(void)({ const Value t210978 = P15_92942; ({ const Value t210979[] = {glue({TX(10036), Value(y_92948), TX(241), Value((88.0 + ((y_92948 - 45.0) * 0.1))), TX(1), Value(y_92948)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t210978, NM(570), SITE(137339), t210979, uint32_t(4)); }); });
} }
for (Walk t210980(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t210980.next();) { const Value t210981 = listOf(t210980.now()); Value x_92949 = element(t210981, 0.0); Value y_92950 = element(t210981, 1.0);
(void)({ const Value t210982 = P15_92942; ({ const Value t210983[] = {({ const Value t210984[] = {x_92949, y_92950, Value(0.55)}; call(G.ring4_4159, undefined, t210984, uint32_t(3)); }), TX(2619), Value(0.9)}; invoke(t210982, NM(127), SITE(137340), t210983, uint32_t(3)); }); });
}
(void)({ const Value t210985 = P15_92942; ({ const Value t210986[] = {({ const Value t210987[] = {TX(10037)}; call(G.m_4157, undefined, t210987, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.22)})})}; invoke(t210985, NM(266), SITE(137341), t210986, uint32_t(4)); }); });
(void)({ const Value t210988 = P15_92942; ({ const Value t210989[] = {TX(10038), Value(0.45), TX(2576), Value(0.7)}; invoke(t210988, NM(570), SITE(137342), t210989, uint32_t(4)); }); });
(void)({ const Value t210990 = P15_92942; ({ const Value t210991[] = {TX(10039), Value(0.3), TX(2576), Value(0.4)}; invoke(t210990, NM(570), SITE(137343), t210991, uint32_t(4)); }); });
(void)({ const Value t210992 = P15_92942; ({ const Value t210993[] = {({ const Value t210994[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_4160, undefined, t210994, uint32_t(5)); }), TX(242)}; invoke(t210992, NM(127), SITE(137344), t210993, uint32_t(2)); }); });
(void)({ const Value t210995 = P15_92942; ({ const Value t210996[] = {({ const Value t210997[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_4160, undefined, t210997, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t210995, NM(570), SITE(137345), t210996, uint32_t(4)); }); });
{ double y_92951 = 67.2;
for (; (y_92951 < 86.0); (void)(y_92951 = (y_92951 + 1.75))) {
{
double e_92952 = ((y_92951 < 70.0) ? ((70.0 - y_92951) * 1.0) : ((y_92951 > 82.0) ? ((y_92951 - 82.0) * 1.0) : 0.0));
(void)({ const Value t210999 = P15_92942; ({ const Value t211000[] = {glue({TX(260), Value((3.0 + e_92952)), TX(1), Value(y_92951), TX(241), Value((60.2 - e_92952)), TX(1), Value(y_92951)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t210999, NM(570), SITE(137346), t211000, uint32_t(4)); }); });
}
} }
for (Walk t211001(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t211001.next();) { const Value t211002 = listOf(t211001.now()); Value x_92953 = element(t211002, 0.0); Value y_92954 = element(t211002, 1.0);
(void)({ const Value t211003 = P15_92942; ({ const Value t211004[] = {({ const Value t211005[] = {x_92953, y_92954, Value(0.5)}; call(G.ring4_4159, undefined, t211005, uint32_t(3)); }), TX(2619), Value(0.9)}; invoke(t211003, NM(127), SITE(137347), t211004, uint32_t(3)); }); });
}
Value L3_92945 = ({ const Value t211006[] = {TX(10040)}; call(G.s_4156, undefined, t211006, uint32_t(1)); });
(void)({ const Value t211007 = P15_92942; ({ const Value t211008[] = {TX(47), ({ const Value t211009[] = {TX(10041)}; call(G.s_4156, undefined, t211009, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t211007, NM(287), SITE(137348), t211008, uint32_t(3)); }); });
(void)({ const Value t211010 = P15_92942; ({ const Value t211011[] = {TX(1937), ({ const Value t211012[] = {TX(10042)}; call(G.s_4156, undefined, t211012, uint32_t(1)); })}; invoke(t211010, NM(287), SITE(137349), t211011, uint32_t(2)); }); });
(void)({ const Value t211013 = P15_92942; ({ const Value t211014[] = {TX(2595), ({ const Value t211015[] = {TX(10043)}; call(G.s_4156, undefined, t211015, uint32_t(1)); })}; invoke(t211013, NM(287), SITE(137350), t211014, uint32_t(2)); }); });
(void)({ const Value t211016 = P15_92942; ({ const Value t211017[] = {L3_92945, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.45), TX(242), Value(0.0)}), listed({Value(0.5), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t211016, NM(1869), SITE(137351), t211017, uint32_t(4)); }); });
(void)({ const Value t211018 = P15_92942; ({ const Value t211019[] = {TX(10044), Value(0.5), TX(242), Value(0.7)}; invoke(t211018, NM(570), SITE(137352), t211019, uint32_t(4)); }); });
(void)({ const Value t211020 = P15_92942; ({ const Value t211021[] = {L3_92945, Value(0.7), TX(242), Value(0.9)}; invoke(t211020, NM(570), SITE(137353), t211021, uint32_t(4)); }); });
(void)({ const Value t211022 = P15_92942; ({ const Value t211023[] = {({ const Value t211024[] = {TX(10045)}; call(G.s_4156, undefined, t211024, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t211022, NM(1869), SITE(137354), t211023, uint32_t(4)); }); });
(void)({ const Value t211025 = P15_92942; ({ const Value t211026[] = {TX(10046), Value(0.3), TX(2576), Value(0.4)}; invoke(t211025, NM(570), SITE(137355), t211026, uint32_t(4)); }); });
Value U2_92946 = ({ const Value t211027[] = {TX(10047)}; call(G.m_4157, undefined, t211027, uint32_t(1)); });
(void)({ const Value t211028 = P15_92942; ({ const Value t211029[] = {U2_92946}; invoke(t211028, NM(202), SITE(137356), t211029, uint32_t(1)); }); });
(void)({ const Value t211030 = P15_92942; ({ const Value t211031[] = {U2_92946, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.35), TX(356), Value(0.45)}), listed({Value(0.8), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t211030, NM(266), SITE(137357), t211031, uint32_t(4)); }); });
(void)({ const Value t211032 = P15_92942; ({ const Value t211033[] = {U2_92946, Value(0.4), TX(2576), Value(0.65)}; invoke(t211032, NM(204), SITE(137358), t211033, uint32_t(4)); }); });
(void)({ const Value t211034 = P15_92942; ({ const Value t211035[] = {({ const Value t211036[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_4160, undefined, t211036, uint32_t(5)); }), TX(356), Value(0.35)}; invoke(t211034, NM(202), SITE(137359), t211035, uint32_t(3)); }); });
{ double y_92955 = 46.9; double q2_92956 = 0.0;
for (; (y_92955 < 54.4); (void)(y_92955 = (y_92955 + 0.95)), (q2_92956 = (q2_92956 + 1.0))) {
{ double x_92957 = (0.55 + (Jmod(q2_92956, 2.0) * 0.55));
for (; (x_92957 < 67.6); (void)(x_92957 = (x_92957 + 1.1))) {
(void)({ const Value t211039 = P15_92942; ({ const Value t211040[] = {({ const Value t211041[] = {Value(x_92957), Value(y_92955), Value(0.34)}; call(G.ring4_4159, undefined, t211041, uint32_t(3)); }), TX(242), Value(0.85)}; invoke(t211039, NM(127), SITE(137360), t211040, uint32_t(3)); }); });
} }
} }
(void)({ const Value t211042 = P15_92942; ({ const Value t211043[] = {({ const Value t211044[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_4160, undefined, t211044, uint32_t(5)); }), Value(0.25), TX(2576), Value(0.5)}; invoke(t211042, NM(570), SITE(137361), t211043, uint32_t(4)); }); });
(void)({ const Value t211045 = P15_92942; ({ const Value t211046[] = {TX(10048), Value(0.3), TX(2576), Value(0.4)}; invoke(t211045, NM(570), SITE(137362), t211046, uint32_t(4)); }); });
(void)({ const Value t211047 = P15_92942; ({ const Value t211048[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t211047, NM(898), SITE(137363), t211048, uint32_t(5)); }); });
Value T5_92947 = ({ const Value t211049[] = {TX(10049)}; call(G.m_4157, undefined, t211049, uint32_t(1)); });
(void)({ const Value t211050 = P15_92942; ({ const Value t211051[] = {T5_92947}; invoke(t211050, NM(202), SITE(137364), t211051, uint32_t(1)); }); });
(void)({ const Value t211052 = P15_92942; ({ const Value t211053[] = {T5_92947, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(356), Value(0.18)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(0.62), TX(356), Value(0.5)}), listed({Value(0.8), TX(356), Value(0.18)}), listed({Value(1.0), TX(289), Value(0.35)})})}; invoke(t211052, NM(266), SITE(137365), t211053, uint32_t(4)); }); });
(void)({ const Value t211054 = P15_92942; ({ const Value t211055[] = {TX(10050), Value(0.45), TX(2576), Value(0.8)}; invoke(t211054, NM(204), SITE(137366), t211055, uint32_t(4)); }); });
(void)({ const Value t211056 = P15_92942; ({ const Value t211057[] = {TX(10051), Value(0.25), TX(2576), Value(0.3)}; invoke(t211056, NM(204), SITE(137367), t211057, uint32_t(4)); }); });
(void)({ const Value t211058 = P15_92942; ({ const Value t211059[] = {({ const Value t211060[] = {TX(10052)}; call(G.m_4157, undefined, t211060, uint32_t(1)); }), TX(242), Value(0.75)}; invoke(t211058, NM(202), SITE(137368), t211059, uint32_t(3)); }); });
if (!truthy(get(get(P15_92942, NM(143), SITE(137369)), NM(1120), SITE(137370)))) {
{
Value W9_92958 = ({ const Value t211061[] = {TX(10053)}; call(G.m_4157, undefined, t211061, uint32_t(1)); });
(void)({ const Value t211062 = P15_92942; ({ const Value t211063[] = {W9_92958}; invoke(t211062, NM(202), SITE(137371), t211063, uint32_t(1)); }); });
(void)({ const Value t211064 = P15_92942; ({ const Value t211065[] = {W9_92958, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.2), TX(356), Value(0.75)}), listed({Value(0.5), TX(356), Value(0.38)}), listed({Value(0.85), TX(289), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t211064, NM(266), SITE(137372), t211065, uint32_t(4)); }); });
(void)({ const Value t211066 = P15_92942; ({ const Value t211067[] = {TX(10054), Value(0.35), TX(2576), Value(0.5)}; invoke(t211066, NM(204), SITE(137373), t211067, uint32_t(4)); }); });
(void)({ const Value t211068 = P15_92942; ({ const Value t211069[] = {TX(10055), Value(0.5), TX(289), Value(0.7)}; invoke(t211068, NM(204), SITE(137374), t211069, uint32_t(4)); }); });
(void)({ const Value t211070 = P15_92942; ({ const Value t211071[] = {TX(10056), Value(0.4), TX(2576), Value(0.6)}; invoke(t211070, NM(204), SITE(137375), t211071, uint32_t(4)); }); });
Value V5_92959 = ({ const Value t211072[] = {TX(10057)}; call(G.s_4156, undefined, t211072, uint32_t(1)); });
(void)({ const Value t211073 = P15_92942; ({ const Value t211074[] = {V5_92959}; invoke(t211073, NM(127), SITE(137376), t211074, uint32_t(1)); }); });
(void)({ const Value t211075 = P15_92942; ({ const Value t211076[] = {V5_92959, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.45), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.25)})})}; invoke(t211075, NM(1869), SITE(137377), t211076, uint32_t(4)); }); });
(void)({ const Value t211077 = P15_92942; ({ const Value t211078[] = {V5_92959, Value(0.35), TX(2576), Value(0.6)}; invoke(t211077, NM(570), SITE(137378), t211078, uint32_t(4)); }); });
Value E2_92960 = ({ const Value t211079[] = {TX(10058)}; call(G.s_4156, undefined, t211079, uint32_t(1)); });
(void)({ const Value t211080 = P15_92942; ({ const Value t211081[] = {E2_92960}; invoke(t211080, NM(127), SITE(137379), t211081, uint32_t(1)); }); });
(void)({ const Value t211082 = P15_92942; ({ const Value t211083[] = {E2_92960, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t211082, NM(1869), SITE(137380), t211083, uint32_t(4)); }); });
(void)({ const Value t211084 = P15_92942; ({ const Value t211085[] = {E2_92960, Value(0.35), TX(2576), Value(0.7)}; invoke(t211084, NM(570), SITE(137381), t211085, uint32_t(4)); }); });
}
}
(void)({ const Value t211086 = P15_92942; ({ const Value t211087[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t211086, NM(631), SITE(137382), t211087, uint32_t(4)); }); });
return undefined;
}
// function 126945
Value w15748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93123 = c[0]; 
return ({ const Value t212076[] = {({ const Value t212077[] = {s2_93123}; call(G.list2_4178, undefined, t212077, uint32_t(1)); }), Value(false)}; call(G.curve3_4179, undefined, t212076, uint32_t(2)); });
}
// front 128195
Value w15809(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93452 = c[0]; 
(void)({ const Value t214689 = P15_93452; ({ const Value t214690[] = {({ const Value t214691[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4186, undefined, t214691, uint32_t(4)); }), TX(242)}; invoke(t214689, NM(202), SITE(138582), t214690, uint32_t(2)); }); });
(void)({ const Value t214692 = P15_93452; ({ const Value t214693[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t214692, NM(719), SITE(138583), t214693, uint32_t(3)); }); });
(void)({ const Value t214694 = P15_93452; ({ const Value t214695[] = {({ const Value t214696[] = {G.E60f_4225}; call(G.half2_4181, undefined, t214696, uint32_t(1)); })}; invoke(t214694, NM(202), SITE(138584), t214695, uint32_t(1)); }); });
(void)({ const Value t214697 = P15_93452; ({ const Value t214698[] = {({ const Value t214699[] = {G.E60f_4225}; call(G.half2_4181, undefined, t214699, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(1.0), TX(1850), Value(0.08)})})}; invoke(t214697, NM(266), SITE(138585), t214698, uint32_t(4)); }); });
(void)({ const Value t214700[] = {P15_93452, get(get(P15_93452, NM(143), SITE(138586)), NM(611), SITE(138587)), Value(function(w15810, "", 0, {P15_93452}, 2))}; call(G.dress7_4191, undefined, t214700, uint32_t(3)); });
(void)({ const Value t214701 = P15_93452; ({ const Value t214702[] = {({ const Value t214703[] = {TX(10732)}; call(G.half2_4181, undefined, t214703, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t214701, NM(266), SITE(138588), t214702, uint32_t(4)); }); });
(void)({ const Value t214704 = P15_93452; ({ const Value t214705[] = {({ const Value t214706[] = {TX(10733)}; call(G.shut_4183, undefined, t214706, uint32_t(1)); }), TX(242)}; invoke(t214704, NM(127), SITE(138589), t214705, uint32_t(2)); }); });
(void)({ const Value t214707 = P15_93452; ({ const Value t214708[] = {TX(1937), ({ const Value t214709[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_4186, undefined, t214709, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t214707, NM(287), SITE(138590), t214708, uint32_t(3)); }); });
(void)({ const Value t214710 = P15_93452; ({ const Value t214711[] = {({ const Value t214712[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_4186, undefined, t214712, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t214710, NM(1869), SITE(138591), t214711, uint32_t(4)); }); });
for (Walk t214713(listed({Value(45.0), Value(46.8), Value(48.6)})); t214713.next();) { Value y_93456 = t214713.now();
(void)({ const Value t214714 = P15_93452; ({ const Value t214715[] = {glue({TX(10734), y_93456, TX(10735)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t214714, NM(570), SITE(138592), t214715, uint32_t(4)); }); });
}
(void)({ const Value t214716 = P15_93452; ({ const Value t214717[] = {({ const Value t214718[] = {TX(10736)}; call(G.half2_4181, undefined, t214718, uint32_t(1)); }), TX(242), Value(0.8)}; invoke(t214716, NM(202), SITE(138593), t214717, uint32_t(3)); }); });
for (Walk t214719(listed({Value(33.2), Value(36.0), Value(38.8)})); t214719.next();) { Value y_93457 = t214719.now();
(void)({ const Value t214720 = P15_93452; ({ const Value t214721[] = {glue({TX(260), Value(((-34.0) - ((num(y_93457) - 31.0) * 0.4))), TX(1), y_93457, TX(9422), Value((34.0 + ((num(y_93457) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t214720, NM(204), SITE(138594), t214721, uint32_t(4)); }); });
}
(void)({ const Value t214722 = P15_93452; ({ const Value t214723[] = {({ const Value t214724[] = {TX(10737)}; call(G.arch2_4182, undefined, t214724, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t214722, NM(204), SITE(138595), t214723, uint32_t(4)); }); });
(void)({ const Value t214725 = P15_93452; ({ const Value t214726[] = {({ const Value t214727[] = {TX(10738)}; call(G.half2_4181, undefined, t214727, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.26)})})}; invoke(t214725, NM(266), SITE(138596), t214726, uint32_t(4)); }); });
(void)({ const Value t214728 = P15_93452; ({ const Value t214729[] = {({ const Value t214730[] = {TX(10739)}; call(G.arch2_4182, undefined, t214730, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t214728, NM(204), SITE(138597), t214729, uint32_t(4)); }); });
(void)({ const Value t214731 = P15_93452; ({ const Value t214732[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t214731, NM(631), SITE(138598), t214732, uint32_t(4)); }); });
(void)({ const Value t214733 = P15_93452; ({ const Value t214734[] = {({ const Value t214735[] = {TX(10740)}; call(G.run4_4184, undefined, t214735, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t214733, NM(570), SITE(138599), t214734, uint32_t(4)); }); });
return undefined;
}
// front 128868
Value w15834(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93565 = c[0]; 
Value c2_93566 = ({ const Value t216047[] = {P15_93565}; call(G.under8_4209, undefined, t216047, uint32_t(1)); });
(void)({ const Value t216048 = P15_93565; ({ const Value t216049[] = {({ const Value t216050[] = {TX(10962)}; call(G.shut_4183, undefined, t216050, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t216048, NM(202), SITE(139030), t216049, uint32_t(2)); }); });
(void)({ const Value t216051[] = {P15_93565, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_4199, undefined, t216051, uint32_t(2)); });
(void)({ const Value t216052[] = {P15_93565, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216052, uint32_t(3)); });
(void)({ const Value t216053[] = {P15_93565, ({ const Value t216054[] = {TX(10963)}; call(G.half2_4181, undefined, t216054, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_4200, undefined, t216053, uint32_t(4)); });
(void)({ const Value t216055[] = {P15_93565, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_4199, undefined, t216055, uint32_t(2)); });
Value t_93567 = ({ const Value t216056[] = {TX(10964)}; call(G.half2_4181, undefined, t216056, uint32_t(1)); });
(void)({ const Value t216057 = P15_93565; ({ const Value t216058[] = {t_93567}; invoke(t216057, NM(202), SITE(139031), t216058, uint32_t(1)); }); });
(void)({ const Value t216059 = P15_93565; ({ const Value t216060[] = {t_93567, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t216059, NM(266), SITE(139032), t216060, uint32_t(4)); }); });
(void)({ const Value t216061[] = {P15_93565, Value(121.6), Value(1.0)}; call(G.hat3_4202, undefined, t216061, uint32_t(3)); });
(void)({ const Value t216062[] = {P15_93565, TX(10965), Value(3.2), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t216062, uint32_t(5)); });
(void)({ const Value t216063[] = {P15_93565, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216063, uint32_t(3)); });
Value l_93568 = ({ const Value t216064[] = {TX(10966)}; call(G.half2_4181, undefined, t216064, uint32_t(1)); });
(void)({ const Value t216065 = P15_93565; ({ const Value t216066[] = {l_93568, c2_93566}; invoke(t216065, NM(202), SITE(139033), t216066, uint32_t(2)); }); });
(void)({ const Value t216067 = P15_93565; ({ const Value t216068[] = {l_93568, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.08)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t216067, NM(266), SITE(139034), t216068, uint32_t(4)); }); });
(void)({ const Value t216069 = P15_93565; ({ const Value t216070[] = {l_93568, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.16), TX(242), Value(0.05)}), listed({Value(0.84), TX(242), Value(0.05)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t216069, NM(1868), SITE(139035), t216070, uint32_t(4)); }); });
(void)({ const Value t216071 = P15_93565; ({ const Value t216072[] = {l_93568, Value(0.45), TX(242), Value(0.55)}; invoke(t216071, NM(204), SITE(139036), t216072, uint32_t(4)); }); });
(void)({ const Value t216073 = P15_93565; ({ const Value t216074[] = {({ const Value t216075[] = {TX(10967)}; call(G.shut_4183, undefined, t216075, uint32_t(1)); }), TX(387)}; invoke(t216073, NM(127), SITE(139037), t216074, uint32_t(2)); }); });
(void)({ const Value t216076 = P15_93565; ({ const Value t216077[] = {({ const Value t216078[] = {TX(10968)}; call(G.shut_4183, undefined, t216078, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t216076, NM(127), SITE(139038), t216077, uint32_t(3)); }); });
(void)({ const Value t216079 = P15_93565; ({ const Value t216080[] = {({ const Value t216081[] = {TX(10969)}; call(G.half2_4181, undefined, t216081, uint32_t(1)); }), TX(242)}; invoke(t216079, NM(202), SITE(139039), t216080, uint32_t(2)); }); });
{ double y_93573 = 36.0;
for (; (y_93573 < 66.0); (void)(y_93573 = (y_93573 + 2.6))) {
(void)({ const Value t216083 = P15_93565; ({ const Value t216084[] = {glue({TX(10970), ({ const Value t216085[] = {Value(y_93573)}; call(G.R_4177, undefined, t216085, uint32_t(1)); }), TX(10971)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t216083, NM(204), SITE(139040), t216084, uint32_t(4)); }); });
} }
for (Walk t216086(listed({listed({TX(10972), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10973), Value(4.4), TX(2602)})})); t216086.next();) { const Value t216087 = listOf(t216086.now()); Value d_93574 = element(t216087, 0.0); Value w_93575 = element(t216087, 1.0); Value q2_93576 = element(t216087, 2.0);
{
(void)({ const Value t216088 = P15_93565; ({ const Value t216089[] = {d_93574, add(w_93575, Value(0.5)), TX(242), Value(0.7)}; invoke(t216088, NM(570), SITE(139041), t216089, uint32_t(4)); }); });
(void)({ const Value t216090 = P15_93565; ({ const Value t216091[] = {d_93574, w_93575, q2_93576, Value(1.0)}; invoke(t216090, NM(570), SITE(139042), t216091, uint32_t(4)); }); });
(void)({ const Value t216092 = P15_93565; ({ const Value t216093[] = {d_93574, Value((num(w_93575) * 0.25)), TX(263), Value(0.45)}; invoke(t216092, NM(570), SITE(139043), t216093, uint32_t(4)); }); });
}
}
(void)({ const Value t216094[] = {P15_93565, Value(30.0), Value(12.0)}; call(G.tread_4206, undefined, t216094, uint32_t(3)); });
(void)({ const Value t216095 = P15_93565; ({ const Value t216096[] = {TX(10974), Value(0.9), TX(2602), Value(0.9)}; invoke(t216095, NM(570), SITE(139044), t216096, uint32_t(4)); }); });
(void)({ const Value t216097 = P15_93565; ({ const Value t216098[] = {({ const Value t216099[] = {TX(10975)}; call(G.shut_4183, undefined, t216099, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t216097, NM(127), SITE(139045), t216098, uint32_t(2)); }); });
(void)({ const Value t216100 = P15_93565; ({ const Value t216101[] = {({ const Value t216102[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov3_4185, undefined, t216102, uint32_t(3)); }), TX(2602)}; invoke(t216100, NM(127), SITE(139046), t216101, uint32_t(2)); }); });
Value g_93569 = ({ const Value t216103[] = {TX(10976)}; call(G.half2_4181, undefined, t216103, uint32_t(1)); });
(void)({ const Value t216104 = P15_93565; ({ const Value t216105[] = {g_93569}; invoke(t216104, NM(202), SITE(139047), t216105, uint32_t(1)); }); });
(void)({ const Value t216106 = P15_93565; ({ const Value t216107[] = {g_93569, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.5), TX(1850), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.8)})})}; invoke(t216106, NM(266), SITE(139048), t216107, uint32_t(4)); }); });
(void)({ const Value t216108 = P15_93565; ({ const Value t216109[] = {g_93569, Value(0.4), TX(2576), Value(0.8)}; invoke(t216108, NM(204), SITE(139049), t216109, uint32_t(4)); }); });
(void)({ const Value t216110 = P15_93565; ({ const Value t216111[] = {({ const Value t216112[] = {TX(10977)}; call(G.run4_4184, undefined, t216112, uint32_t(1)); }), Value(1.4), TX(387), Value(1.0)}; invoke(t216110, NM(570), SITE(139050), t216111, uint32_t(4)); }); });
Value n3_93570 = ({ const Value t216113[] = {TX(10978)}; call(G.half2_4181, undefined, t216113, uint32_t(1)); });
(void)({ const Value t216114 = P15_93565; ({ const Value t216115[] = {n3_93570}; invoke(t216114, NM(202), SITE(139051), t216115, uint32_t(1)); }); });
(void)({ const Value t216116 = P15_93565; ({ const Value t216117[] = {n3_93570, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.5), TX(1850), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t216116, NM(266), SITE(139052), t216117, uint32_t(4)); }); });
(void)({ const Value t216118 = P15_93565; ({ const Value t216119[] = {n3_93570, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.2), TX(1850), Value(0.0)}), listed({Value(0.8), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.7)})})}; invoke(t216118, NM(1868), SITE(139053), t216119, uint32_t(4)); }); });
(void)({ const Value t216120 = P15_93565; ({ const Value t216121[] = {n3_93570, Value(0.45), TX(2576), Value(0.8)}; invoke(t216120, NM(204), SITE(139054), t216121, uint32_t(4)); }); });
Value m3_93571 = ({ const Value t216122[] = {TX(10979)}; call(G.half2_4181, undefined, t216122, uint32_t(1)); });
(void)({ const Value t216123 = P15_93565; ({ const Value t216124[] = {m3_93571, TX(242)}; invoke(t216123, NM(202), SITE(139055), t216124, uint32_t(2)); }); });
(void)({ const Value t216125 = P15_93565; ({ const Value t216126[] = {({ const Value t216127[] = {TX(10980)}; call(G.half2_4181, undefined, t216127, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216125, NM(202), SITE(139056), t216126, uint32_t(2)); }); });
(void)({ const Value t216128 = P15_93565; ({ const Value t216129[] = {TX(10981), Value(0.5), TX(242), Value(0.9)}; invoke(t216128, NM(204), SITE(139057), t216129, uint32_t(4)); }); });
(void)({ const Value t216130 = P15_93565; ({ const Value t216131[] = {({ const Value t216132[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov3_4185, undefined, t216132, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t216130, NM(127), SITE(139058), t216131, uint32_t(2)); }); });
(void)({ const Value t216133 = P15_93565; ({ const Value t216134[] = {TX(212), ({ const Value t216135[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov3_4185, undefined, t216135, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t216133, NM(287), SITE(139059), t216134, uint32_t(3)); }); });
(void)({ const Value t216136 = P15_93565; ({ const Value t216137[] = {TX(8999), ({ const Value t216138[] = {TX(10982)}; call(G.shut_4183, undefined, t216138, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t216136, NM(287), SITE(139060), t216137, uint32_t(3)); }); });
Value s2_93572 = ({ const Value t216139[] = {TX(10983)}; call(G.half2_4181, undefined, t216139, uint32_t(1)); });
(void)({ const Value t216140 = P15_93565; ({ const Value t216141[] = {s2_93572, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t216140, NM(202), SITE(139061), t216141, uint32_t(3)); }); });
(void)({ const Value t216142 = P15_93565; ({ const Value t216143[] = {s2_93572, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216142, NM(266), SITE(139062), t216143, uint32_t(4)); }); });
(void)({ const Value t216144 = P15_93565; ({ const Value t216145[] = {s2_93572, Value(0.4), TX(242), Value(0.6)}; invoke(t216144, NM(204), SITE(139063), t216145, uint32_t(4)); }); });
(void)({ const Value t216146 = P15_93565; ({ const Value t216147[] = {TX(10984), Value(1.8), TX(242), Value(1.0)}; invoke(t216146, NM(570), SITE(139064), t216147, uint32_t(4)); }); });
(void)({ const Value t216148 = P15_93565; ({ const Value t216149[] = {({ const Value t216150[] = {TX(10985)}; call(G.shut_4183, undefined, t216150, uint32_t(1)); }), TX(242)}; invoke(t216148, NM(127), SITE(139065), t216149, uint32_t(2)); }); });
(void)({ const Value t216151 = P15_93565; ({ const Value t216152[] = {({ const Value t216153[] = {TX(10985)}; call(G.shut_4183, undefined, t216153, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216151, NM(1869), SITE(139066), t216152, uint32_t(4)); }); });
(void)({ const Value t216154 = P15_93565; ({ const Value t216155[] = {TX(1937), ({ const Value t216156[] = {TX(10986)}; call(G.shut_4183, undefined, t216156, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t216154, NM(287), SITE(139067), t216155, uint32_t(3)); }); });
return undefined;
}
// cell 132609
Value w15998(const Call& c) { (void)c;     Value t_94488 = c[0]; 
return Value(!truthy(get(t_94488, NM(2391), SITE(141515))));
}
// draw 136325
Value w16160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95584 = c[0]; Value L3_95585 = c[1]; Value X_95586 = c[2]; 
(void)({ const Value t229219[] = {P15_95584, L3_95585, X_95586, made(SHAPE(2160), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_4367, undefined, t229219, uint32_t(4)); });
return undefined;
}
// hex7 136756
Value w16211(const Call& c) { (void)c;     Value s2_95854 = c[0]; 
return ({ const Value t229831 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t229832[] = {Value(function(w16212, "", 1, {s2_95854}, 2))}; invoke(t229831, NM(16), SITE(144048), t229832, uint32_t(1)); }); });
}
// tri 136799
Value w16224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95886 = c[0]; Value n3_95887 = c[1]; Value col_95888 = c[2]; Value uv_95889 = c[3]; 
Value N8_95890 = ({ const Value t229893[] = {({ const Value t229894[] = {element(n3_95887, 0.0), element(n3_95887, 1.0)}; call(G.add9_4374, undefined, t229894, uint32_t(2)); }), element(n3_95887, 2.0)}; call(G.add9_4374, undefined, t229893, uint32_t(2)); }); Value l_95891 = (less(({ const Value t229895[] = {({ const Value t229896[] = {({ const Value t229897[] = {element(p_95886, 1.0), element(p_95886, 0.0)}; call(G.sub_4375, undefined, t229897, uint32_t(2)); }), ({ const Value t229898[] = {element(p_95886, 2.0), element(p_95886, 0.0)}; call(G.sub_4375, undefined, t229898, uint32_t(2)); })}; call(G.cross4_4377, undefined, t229896, uint32_t(2)); }), N8_95890}; call(G.dot2_4376, undefined, t229895, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t229899(l_95891); t229899.next();) { Value i_95892 = t229899.now();
(void)({ const Value t229900 = get(self, NM(75), SITE(144090)); ({ const Value t229901[] = {listed({element(p_95886, i_95892), ({ const Value t229902[] = {element(n3_95887, i_95892)}; call(G.unit_4378, undefined, t229902, uint32_t(1)); }), (truthy(uv_95889) ? element(uv_95889, i_95892) : (equal(col_95888, TX(387)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3344), SITE(144091)), col_95888))), Value((equal(col_95888, TX(387)) ? 1.0 : 0.0))})}; invoke(t229900, NM(2), SITE(144092), t229901, uint32_t(1)); }); });
}
return undefined;
}
// function 137325
Value w16311(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t230544; t230544 = ({ const Value t230545 = get(self, NM(664), SITE(144662)); if (t230545.none()) goto L230543; invoke(t230545, NM(3357), SITE(144663), nullptr, uint32_t(0)); }); L230543: t230544; });
(void)({ const Value t230546 = null; set(self, NM(664), t230546, SITE(144664)); t230546; });
Value s2_96203 = get(self, NM(347), SITE(144665));
if (truthy(s2_96203)) {
(void)({ const double t230547 = 0.0; set(s2_96203, NM(2785), Value(t230547), SITE(144666)); t230547; });
}
return undefined;
}
// paintSky 137384
Value w16319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96219 = c[0]; 
Value k_96220 = ({ const Value t230605 = get(self, NM(664), SITE(144736)); truthy(t230605) ? t230605 : get(self, NM(164), SITE(144737)); });
if (truthy(k_96220)) {
(void)({ const Value t230606 = k_96220; ({ const Value t230607[] = {made(SHAPE(528), {q2_96219})}; invoke(t230606, NM(2655), SITE(144738), t230607, uint32_t(1)); }); });
} else {
(void)({ const Value t230608 = get(self, NM(265), SITE(144739)); ({ const Value t230609[] = {q2_96219}; invoke(t230608, NM(3361), SITE(144740), t230609, uint32_t(1)); }); });
}
return undefined;
}
// rested 139488
Value w16478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97194 = c[0]; Value K_97195 = c[1]; Value s2_97196 = c[2]; Value H6_97197 = c[3]; 
Value w_97198 = get(A3_97194, NM(4), SITE(146932)); Value t_97199 = get(A3_97194, NM(1471), SITE(146933));
for (Walk t233200(({ const Value t233201 = get(get(A3_97194, NM(1731), SITE(146934)), NM(218), SITE(146935)); invoke(t233201, NM(1333), SITE(146936), nullptr, uint32_t(0)); })); t233200.next();) { Value e_97200 = t233200.now();
for (Walk t233202(get(e_97200, NM(467), SITE(146937))); t233202.next();) { Value i_97201 = t233202.now();
{
Value v_97202 = ({ Value t233204; t233204 = ({ const Value t233205 = i_97201; if (t233205.none()) goto L233203; get(t233205, NM(942), SITE(146938)); }); L233203: t233204; });
if (((!truthy(({ Value t233207; t233207 = ({ const Value t233208 = v_97202; if (t233208.none()) goto L233206; get(t233208, NM(1423), SITE(146939)); }); L233206: t233207; })) || ({ Value t233209 = get(i_97201, NM(114), SITE(146940)); less(t233209, Value((num(s2_97196) - 30.0)), 0); })) || ({ Value t233210 = get(i_97201, NM(114), SITE(146941)); less(t233210, add(s2_97196, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t233211 = get(v_97202, NM(2042), SITE(146942)); (num(t233211) - num(get(self, NM(154), SITE(146943)))); })) < 0.4)) {
{
(void)({ const Value t233212 = get(self, NM(154), SITE(146944)); set(v_97202, NM(2042), t233212, SITE(146945)); t233212; });
Value was_97203 = ({ const Value t233213 = get(v_97202, NM(1431), SITE(146946)); truthy(t233213) ? t233213 : Value(array()); });
(void)({ const Value t233220 = ({ const Value t233218 = ({ const Value t233216 = ({ const Value t233214 = K_97195; ({ const Value t233215[] = {made(SHAPE(2029), {get(v_97202, NM(78), SITE(146947)), get(v_97202, NM(139), SITE(146948)), get(v_97202, NM(141), SITE(146949)), get(v_97202, NM(65), SITE(146950)), get(v_97202, NM(1423), SITE(146951)), Value(function(w16479, "r", 1, {w_97198, v_97202}, 2))})}; invoke(t233214, NM(1514), SITE(146952), t233215, uint32_t(1)); }); }); ({ const Value t233217[] = {Value(function(w16480, "", 1, {}, 2))}; invoke(t233216, NM(53), SITE(146953), t233217, uint32_t(1)); }); }); ({ const Value t233219[] = {Value(function(w16481, "", 2, {was_97203, i_97201, v_97202}, 2))}; invoke(t233218, NM(16), SITE(146954), t233219, uint32_t(1)); }); }); set(v_97202, NM(1431), t233220, SITE(146955)); t233220; });
}
}
for (Walk t233221(get(v_97202, NM(1431), SITE(146956))); t233221.next();) { Value o_97208 = t233221.now();
{
double d_97209 = (num(get(o_97208, NM(78), SITE(146957))) - num(s2_97196));
if ((d_97209 < (-14.0))) {
continue;
}
const Value t233225 = listOf(({ const Value t233223 = o_97208; Value t233222 = get(t233223, NM(3401), SITE(146958)); if (!truthy(t233222)) { t233222 = ({ const Value t233224[] = {o_97208, get(get(w_97198, NM(79), SITE(146960)), NM(50), SITE(146961))}; call(G.specOf_4389, undefined, t233224, uint32_t(2)); }); set(t233223, NM(3401), t233222, SITE(146959)); } t233222; })); Value key7_97210 = element(t233225, 0.0); Value spec2_97211 = element(t233225, 1.0); Value parts4_97212 = ({ const Value t233226 = get(A3_97194, NM(1731), SITE(146962)); ({ const Value t233227[] = {key7_97210, spec2_97211}; invoke(t233226, NM(1072), SITE(146963), t233227, uint32_t(2)); }); });
if (!truthy(parts4_97212)) {
continue;
}
Value st4_97213 = ({ const Value t233228[] = {o_97208, Value(function(w16482, "", 0, {o_97208, H6_97197}, 2))}; call(G.sure_4511, undefined, t233228, uint32_t(2)); });
if (truthy(st4_97213)) {
(void)({ const Value t233229 = parts4_97212; ({ const Value t233230[] = {Value(function(w16483, "", 2, {st4_97213, o_97208, t_97199, s2_97196, v_97202, self}, 2))}; invoke(t233229, NM(21), SITE(146964), t233230, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 140246
Value w16549(const Call& c) { (void)c;   const double k__97555 = num(c.fn->held_()[0]); const Value S37_97556 = c.fn->held_()[1]; const Value o_97562 = c.fn->held_()[2];  Value v_97563 = c[0]; Value i_97564 = c[1]; 
return Value(({ double t233980 = (num(v_97563) * (1.0 - (0.6 * k__97555))); (t233980 + ({ double t233979 = (k__97555 * num(element(S37_97556, i_97564))); (t233979 * (0.45 + ((0.55 * num(element(o_97562, i_97564))) / 230.0))); })); }));
}
// bars 140911
Value w16613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_97922 = c[0]; Value g_97923 = c[1]; Value s2_97924 = c[2]; Value me_97925 = c[3]; Value hd_97926 = c[4]; Value cock_97927 = c[5]; Value off3_97928 = c[6]; 
if ((!truthy(hd_97926) && !truthy(cock_97927))) {
return undefined;
}
double R5_97929 = (num(get(get(get(self, NM(4), SITE(148886)), NM(1810), SITE(148887)), NM(279), SITE(148888))) - 0.2); Value e_97930 = get(self, NM(954), SITE(148889)); double cx_97931 = std::cos(num(get(me_97925, NM(126), SITE(148890)))); double sx_97932 = std::sin(num(get(me_97925, NM(126), SITE(148891)))); Value m3_97933 = get(get(self, NM(4), SITE(148892)), NM(123), SITE(148893)); double X02_97934 = (num(s2_97924) - num(get(m3_97933, NM(78), SITE(148894)))); Value c2_97935 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t235335 = 0.0; set(self, NM(3422), Value(t235335), SITE(148895)); t235335; });
Value put7_97936 = Value(function(w16614, "put7", 5, {e_97930, Value(sx_97932), Value(cx_97931), c2_97935, self}, 2));
{ double q2_97942 = ((std::ceil(((X02_97934 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_97943 = 0.0;
for (; (n3_97943 < 6.0); (void)(q2_97942 = (q2_97942 + 4.0)), (n3_97943 = (n3_97943 + 1.0))) {
{
double D10_97944 = ({ double t235337 = (q2_97942 - X02_97934); (t235337 + (truthy(hd_97926) ? (-num(get(hd_97926, NM(139), SITE(148896)))) : 0.0)); });
if ((((D10_97944 <= 0.0) || ({ double t235338 = q2_97942; less(Value(t235338), add(get(m3_97933, NM(76), SITE(148897)), Value(12.0)), 1); })) || (q2_97942 < (-70.0)))) {
continue;
}
if (truthy(hd_97926)) {
{
double E2_97945 = 0.34; double u_97946 = (E2_97945 / ((E2_97945 + R5_97929) - (({ Value t235339 = element(e_97930, 1.0); (num(t235339) - num(get(me_97925, NM(8), SITE(148898)))); }) - E2_97945))); double z_97947 = (D10_97944 * u_97946); double a2_97948 = ({ Value t235342 = ({ const Value t235340[] = {Value(z_97947), Value(0.5), Value(0.56)}; call(G.ease_259, undefined, t235340, uint32_t(3)); }); (num(t235342) * (1.0 - num(({ const Value t235341[] = {Value(z_97947), Value(0.92), Value(1.05)}; call(G.ease_259, undefined, t235341, uint32_t(3)); })))); });
if ((a2_97948 > 0.01)) {
{ double i_97949 = (-4.0);
for (; (i_97949 <= 4.0); (i_97949 = (i_97949 + 1.0))) {
(void)({ const Value t235344[] = {Value(z_97947), Value(({ double t235345 = (((-num(off3_97928)) * u_97946) * 1.5); (t235345 + (i_97949 * 0.042)); })), Value(((num(element(e_97930, 1.0)) - E2_97945) + 0.02)), Value(0.09), Value((a2_97948 * 0.75))}; call(put7_97936, undefined, t235344, uint32_t(5)); });
} }
}
}
} else {
if ((D10_97944 < 7.0)) {
{
double p_97950 = (1.0 - (D10_97944 / 7.0)); double a2_97951 = ({ double t235348 = (0.12 * num(({ const Value t235346[] = {Value(p_97950), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t235346, uint32_t(3)); }))); (t235348 * (1.0 - num(({ const Value t235347[] = {Value(p_97950), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t235347, uint32_t(3)); })))); });
{ double i_97952 = (-5.0);
for (; (i_97952 <= 5.0); (i_97952 = (i_97952 + 1.0))) {
(void)({ const Value t235350 = self; ({ const Value t235351[] = {listed({({ Value t235352 = add(element(e_97930, 0.0), Value((sx_97932 * 0.8))); add(t235352, Value(((cx_97931 * i_97952) * 0.15))); }), Value(((num(element(e_97930, 1.0)) - 0.1) + (0.42 * p_97950))), Value(({ double t235353 = (num(element(e_97930, 2.0)) - (cx_97931 * 0.8)); (t235353 + ((sx_97932 * i_97952) * 0.15)); }))}), Value(0.24), c2_97935, Value((a2_97951 * 0.8))}; invoke(t235350, NM(975), SITE(148899), t235351, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3422), SITE(148900)))) {
return undefined;
}
(void)({ const Value t235354 = g_97923; ({ const Value t235355[] = {get(g_97923, NM(3319), SITE(148901))}; invoke(t235354, NM(1899), SITE(148902), t235355, uint32_t(1)); }); });
(void)({ const Value t235356 = g_97923; ({ const Value t235357[] = {Value(false)}; invoke(t235356, NM(1738), SITE(148903), t235357, uint32_t(1)); }); });
(void)({ const Value t235358 = g_97923; ({ const Value t235359[] = {get(g_97923, NM(3330), SITE(148904)), get(g_97923, NM(3375), SITE(148905))}; invoke(t235358, NM(3376), SITE(148906), t235359, uint32_t(2)); }); });
(void)({ const Value t235360 = gl_97922; ({ const Value t235361[] = {TX(13527)}; invoke(t235360, NM(760), SITE(148907), t235361, uint32_t(1)); }); });
(void)({ const Value t235362 = g_97923; ({ const Value t235363[] = {element(get(get(get(get(gl_97922, NM(254), SITE(148908)), NM(240), SITE(148909)), NM(569), SITE(148910)), NM(54), SITE(148911)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t235362, NM(1739), SITE(148912), t235363, uint32_t(4)); }); });
(void)({ const Value t235364 = gl_97922; ({ const Value t235365[] = {TX(13527), get(self, NM(3418), SITE(148913)), get(self, NM(3422), SITE(148914))}; invoke(t235364, NM(942), SITE(148915), t235365, uint32_t(3)); }); });
(void)({ const Value t235366 = g_97923; ({ const Value t235367[] = {Value(true)}; invoke(t235366, NM(1738), SITE(148916), t235367, uint32_t(1)); }); });
(void)({ const Value t235368 = g_97923; ({ const Value t235369[] = {get(g_97923, NM(3319), SITE(148917))}; invoke(t235368, NM(1737), SITE(148918), t235369, uint32_t(1)); }); });
(void)({ const Value t235370 = g_97923; ({ const Value t235371[] = {get(g_97923, NM(3330), SITE(148919)), get(g_97923, NM(3331), SITE(148920))}; invoke(t235370, NM(3376), SITE(148921), t235371, uint32_t(2)); }); });
return undefined;
}
// function 141366
Value w16681(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_98384 = c.fn->held_()[0];  Value p_98386 = c[0]; Value i_98387 = c[1]; 
return listed({Value(({ Value t236211 = element(p_98386, 0.0); (num(t236211) * num(get(self, NM(78), SITE(149428)))); })), element(p_98386, 1.0), Value((equal(i_98387, Value(0.0)) || equal(i_98387, Value((num(lengthOf(a2_98384, SITE(149429))) - 1.0)))))});
}
// door 142818
Value w16774(const Call& c) { (void)c;     Value D10_98721 = c[0]; 
(void)({ const Value t238023 = D10_98721; ({ const Value t238024[] = {TX(13670), Value(0.4), TX(242), Value(0.8)}; invoke(t238023, NM(204), SITE(150325), t238024, uint32_t(4)); }); });
{ double b_98722 = 4.0;
for (; (b_98722 < 60.0); (void)(b_98722 = (b_98722 + 7.0))) {
(void)({ const Value t238026 = D10_98721; ({ const Value t238027[] = {({ const Value t238028 = D10_98721; ({ const Value t238029[] = {Value(b_98722), Value(1.7), Value(0.5)}; invoke(t238028, NM(15), SITE(150326), t238029, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t238026, NM(202), SITE(150327), t238027, uint32_t(2)); }); });
} }
(void)({ const Value t238030 = D10_98721; ({ const Value t238031[] = {({ const Value t238032 = D10_98721; ({ const Value t238033[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t238032, NM(113), SITE(150328), t238033, uint32_t(5)); }); }), TX(242)}; invoke(t238030, NM(202), SITE(150329), t238031, uint32_t(2)); }); });
(void)({ const Value t238034 = D10_98721; ({ const Value t238035[] = {TX(13828), Value(1.2), TX(46), Value(0.9), Value(2.0)}; invoke(t238034, NM(204), SITE(150330), t238035, uint32_t(5)); }); });
(void)({ const Value t238036 = D10_98721; ({ const Value t238037[] = {TX(13829), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t238036, NM(48), SITE(150331), t238037, uint32_t(4)); }); });
(void)({ const Value t238038 = D10_98721; ({ const Value t238039[] = {({ const Value t238040 = D10_98721; ({ const Value t238041[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t238040, NM(113), SITE(150332), t238041, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t238038, NM(202), SITE(150333), t238039, uint32_t(2)); }); });
(void)({ const Value t238042 = D10_98721; ({ const Value t238043[] = {({ const Value t238044 = D10_98721; ({ const Value t238045[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t238044, NM(113), SITE(150334), t238045, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t238042, NM(48), SITE(150335), t238043, uint32_t(4)); }); });
return undefined;
}
// draw 143445
Value w16839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99013 = c[0]; Value box10_99014 = c[1]; Value q2_99015 = c[2]; 
if (({ Value t238907 = get(self, NM(115), SITE(151119)); !equal(t238907, get(q2_99015, NM(115), SITE(151120))); })) {
{
(void)({ const Value t238908 = get(q2_99015, NM(115), SITE(151121)); set(self, NM(115), t238908, SITE(151122)); t238908; });
(void)({ const Value t238909 = get(self, NM(1006), SITE(151123)); ({ const Value t238910[] = {Value(0.0)}; invoke(t238909, NM(182), SITE(151124), t238910, uint32_t(1)); }); });
(void)({ const double t238913 = ({ const double t238912 = ({ const double t238911 = 0.0; set(self, NM(1062), Value(t238911), SITE(151125)); t238911; }); set(self, NM(153), Value(t238912), SITE(151126)); t238912; }); set(self, NM(54), Value(t238913), SITE(151127)); t238913; });
}
}
(void)({ const Value t238914 = self; ({ const Value t238915[] = {q2_99015}; invoke(t238914, NM(424), SITE(151128), t238915, uint32_t(1)); }); });
Value D10_99016 = get(self, NM(1006), SITE(151129)); Value k_99017 = get(q2_99015, NM(164), SITE(151130)); Value cx_99018 = ({ Value t238917 = get(box10_99014, NM(7), SITE(151131)); add(t238917, ({ const Value t238916 = get(q2_99015, NM(620), SITE(151132)); !t238916.none() ? t238916 : Value((num(get(box10_99014, NM(4), SITE(151133))) / 2.0)); })); }); Value cy_99019 = ({ Value t238918 = get(box10_99014, NM(8), SITE(151134)); add(t238918, get(q2_99015, NM(772), SITE(151135))); }); Value L3_99020 = get(q2_99015, NM(242), SITE(151136)); Value sky2_99021 = ({ const Value t238919[] = {get(L3_99020, NM(303), SITE(151137)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L3_99020, NM(293), SITE(151138)))))}; call(G.mix12_4623, undefined, t238919, uint32_t(3)); }); Value lamp8_99022 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_99023 = ({ const Value t238920 = sky2_99021; ({ const Value t238921[] = {Value(function(w16840, "", 2, {lamp8_99022, q2_99015}, 2))}; invoke(t238920, NM(16), SITE(151139), t238921, uint32_t(1)); }); }); Value low9_99024 = ({ const Value t238922 = L3_99020; ({ const Value t238923[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t238922, NM(297), SITE(151140), t238923, uint32_t(1)); }); });
(void)({ const Value t238924 = x_99013; invoke(t238924, NM(35), SITE(151141), nullptr, uint32_t(0)); });
(void)({ const Value t238925 = x_99013; invoke(t238925, NM(180), SITE(151142), nullptr, uint32_t(0)); });
(void)({ const Value t238926 = x_99013; ({ const Value t238927[] = {get(box10_99014, NM(7), SITE(151143)), get(box10_99014, NM(8), SITE(151144)), get(box10_99014, NM(4), SITE(151145)), get(box10_99014, NM(203), SITE(151146))}; invoke(t238926, NM(245), SITE(151147), t238927, uint32_t(4)); }); });
(void)({ const Value t238928 = x_99013; invoke(t238928, NM(317), SITE(151148), nullptr, uint32_t(0)); });

(void)f16841(Value(function(w16842, "", 4, {x_99013}, 2)), x_99013, D10_99016, cx_99018, k_99017, cy_99019);
(void)({ const Value t238930 = ({ const Value t238929[] = {low9_99024, Value(0.26)}; call(G.css7_4624, undefined, t238929, uint32_t(2)); }); set(x_99013, NM(27), t238930, SITE(151149)); t238930; });
(void)({ const Value t238931 = x_99013; invoke(t238931, NM(182), SITE(151150), nullptr, uint32_t(0)); });
(void)f16841(Value(function(w16843, "", 4, {x_99013}, 2)), x_99013, D10_99016, cx_99018, k_99017, cy_99019);
(void)({ const Value t238933 = ({ const Value t238932[] = {hi_99023, Value(0.56)}; call(G.css7_4624, undefined, t238932, uint32_t(2)); }); set(x_99013, NM(27), t238933, SITE(151151)); t238933; });
(void)({ const Value t238934 = x_99013; invoke(t238934, NM(182), SITE(151152), nullptr, uint32_t(0)); });
(void)f16841(Value(function(w16844, "", 4, {x_99013}, 2)), x_99013, D10_99016, cx_99018, k_99017, cy_99019);
(void)({ const Value t238938 = ({ const Value t238935[] = {({ const Value t238936 = low9_99024; ({ const Value t238937[] = {Value(function(w16845, "", 1, {}, 2))}; invoke(t238936, NM(16), SITE(151153), t238937, uint32_t(1)); }); }), Value(0.42)}; call(G.css7_4624, undefined, t238935, uint32_t(2)); }); set(x_99013, NM(179), t238938, SITE(151154)); t238938; });
(void)({ const double t238939 = 0.7; set(x_99013, NM(183), Value(t238939), SITE(151155)); t238939; });
(void)({ const Value t238940 = x_99013; invoke(t238940, NM(184), SITE(151156), nullptr, uint32_t(0)); });
if (truthy(({ const Value t238941 = get(self, NM(1062), SITE(151157)); truthy(t238941) ? t238941 : Value(less(get(self, NM(520), SITE(151158)), Value(0.02), 1)); }))) {
for (Walk t238942(({ const Value t238944 = self; ({ const Value t238945[] = {get(q2_99015, NM(115), SITE(151159))}; invoke(t238944, NM(686), SITE(151160), t238945, uint32_t(1)); }); })); t238942.next();) { const Value t238943 = listOf(t238942.now()); Value fx2_99044 = element(t238943, 0.0); Value fy2_99045 = element(t238943, 1.0); Value r0_99046 = element(t238943, 2.0); Value r12_99047 = element(t238943, 3.0); Value dir_99048 = element(t238943, 4.0); Value u0_99049 = element(t238943, 5.0); Value u1_99050 = element(t238943, 6.0);
{
double w_99051 = ({ Value t238947 = add(u0_99049, Value(({ double t238946 = (num(u1_99050) - num(u0_99049)); (t238946 * num(get(self, NM(54), SITE(151161)))); }))); (num(t238947) * G.RAD9_4622); });
(void)({ const Value t238948 = TX(91); set(x_99013, NM(178), t238948, SITE(151162)); t238948; });
(void)({ const Value t238949 = TX(13844); set(x_99013, NM(179), t238949, SITE(151163)); t238949; });
(void)({ const double t238950 = Jmax(1.2, (0.95 * num(k_99017))); set(x_99013, NM(183), Value(t238950), SITE(151164)); t238950; });
(void)({ const Value t238951 = x_99013; invoke(t238951, NM(180), SITE(151165), nullptr, uint32_t(0)); });
(void)({ const Value t238952 = x_99013; ({ const Value t238953[] = {f16846(r0_99046, cx_99018, fx2_99044, w_99051, dir_99048, k_99017), Value(f16847(r0_99046, cy_99019, fy2_99045, w_99051, k_99017))}; invoke(t238952, NM(187), SITE(151166), t238953, uint32_t(2)); }); });
(void)({ const Value t238954 = x_99013; ({ const Value t238955[] = {f16846(r12_99047, cx_99018, fx2_99044, w_99051, dir_99048, k_99017), Value(f16847(r12_99047, cy_99019, fy2_99045, w_99051, k_99017))}; invoke(t238954, NM(186), SITE(151167), t238955, uint32_t(2)); }); });
(void)({ const Value t238956 = x_99013; invoke(t238956, NM(184), SITE(151168), nullptr, uint32_t(0)); });
(void)({ const double t238957 = Jmax(1.6, (1.5 * num(k_99017))); set(x_99013, NM(183), Value(t238957), SITE(151169)); t238957; });
(void)({ const Value t238958 = x_99013; invoke(t238958, NM(180), SITE(151170), nullptr, uint32_t(0)); });
(void)({ const Value t238959 = x_99013; ({ const Value t238960[] = {f16846(Value(0.0), cx_99018, fx2_99044, w_99051, dir_99048, k_99017), Value(f16847(Value(0.0), cy_99019, fy2_99045, w_99051, k_99017))}; invoke(t238959, NM(187), SITE(151171), t238960, uint32_t(2)); }); });
(void)({ const Value t238961 = x_99013; ({ const Value t238962[] = {f16846(Value((num(add(r0_99046, r12_99047)) / 2.0)), cx_99018, fx2_99044, w_99051, dir_99048, k_99017), Value(f16847(Value((num(add(r0_99046, r12_99047)) / 2.0)), cy_99019, fy2_99045, w_99051, k_99017))}; invoke(t238961, NM(186), SITE(151172), t238962, uint32_t(2)); }); });
(void)({ const Value t238963 = x_99013; invoke(t238963, NM(184), SITE(151173), nullptr, uint32_t(0)); });
(void)({ const Value t238965 = ({ const Value t238964[] = {hi_99023, Value(0.16)}; call(G.css7_4624, undefined, t238964, uint32_t(2)); }); set(x_99013, NM(179), t238965, SITE(151174)); t238965; });
(void)({ const double t238966 = 0.7; set(x_99013, NM(183), Value(t238966), SITE(151175)); t238966; });
(void)({ const Value t238967 = x_99013; invoke(t238967, NM(180), SITE(151176), nullptr, uint32_t(0)); });
(void)({ const Value t238968 = x_99013; ({ const Value t238969[] = {f16846(Value(2.0), cx_99018, fx2_99044, w_99051, dir_99048, k_99017), Value(({ double t238970 = f16847(Value(2.0), cy_99019, fy2_99045, w_99051, k_99017); (t238970 - (0.45 * num(k_99017))); }))}; invoke(t238968, NM(187), SITE(151177), t238969, uint32_t(2)); }); });
(void)({ const Value t238971 = x_99013; ({ const Value t238972[] = {f16846(Value((num(add(r0_99046, r12_99047)) / 2.0)), cx_99018, fx2_99044, w_99051, dir_99048, k_99017), Value(({ double t238973 = f16847(Value((num(add(r0_99046, r12_99047)) / 2.0)), cy_99019, fy2_99045, w_99051, k_99017); (t238973 - (0.45 * num(k_99017))); }))}; invoke(t238971, NM(186), SITE(151178), t238972, uint32_t(2)); }); });
(void)({ const Value t238974 = x_99013; invoke(t238974, NM(184), SITE(151179), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t238975 = x_99013; invoke(t238975, NM(40), SITE(151180), nullptr, uint32_t(0)); });
return undefined;
}
// pane 143676
Value w16852(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane9_7319;
}
// clamp19 143875
Value w16866(const Call& c) { (void)c;     Value x_99166 = c[0]; Value t239166 = c[1]; if (t239166.undef()) t239166 = Value(0.0); Value a2_99167 = t239166; Value t239167 = c[2]; if (t239167.undef()) t239167 = Value(1.0); Value b_99168 = t239167; 
return (less(x_99166, a2_99167, 0) ? a2_99167 : (less(x_99166, b_99168, 1) ? b_99168 : x_99166));
}
// waveBoth 144061
Value w16885(const Call& c) { Globals& G = *now_; (void)c;     Value o_99224 = c[0]; Value u_99225 = c[1]; 
(void)({ const Value t239246[] = {o_99224, Value(G.STAND2_4666), Value((-3.0)), Value((-10.0)), TX(1291), TX(1291)}; call(G.pose2_4682, undefined, t239246, uint32_t(6)); });
double s2_99226 = std::sin(((num(u_99225) * G.TAU62_4642) * 1.1));
(void)({ const Value t239247 = o_99224; const Value t239248 = Value(11.0); const Value t239249 = element(t239247, t239248); const Value t239250 = add(t239249, Value((0.14 * s2_99226))); put(t239247, t239248, t239250); t239250; });
(void)({ const Value t239251 = o_99224; const Value t239252 = Value(9.0); const Value t239253 = element(t239251, t239252); const Value t239254 = add(t239253, Value((0.14 * s2_99226))); put(t239251, t239252, t239254); t239254; });
(void)({ const double t239255 = 1.0; put(o_99224, Value(13.0), Value(t239255)); t239255; });
return undefined;
}
// grab 144110
Value w16894(const Call& c) { Globals& G = *now_; (void)c;     Value o_99250 = c[0]; Value u_99251 = c[1]; Value d_99252 = c[2]; 
double s2_99253 = std::sin((num(({ const Value t239311[] = {Value((num(u_99251) / num(d_99252)))}; call(G.clamp19_4647, undefined, t239311, uint32_t(1)); })) * M_PI));
(void)({ const Value t239312[] = {o_99250, Value(G.STAND2_4666), Value((4.0 * s2_99253)), Value(4.0), TX(2186), TX(2186)}; call(G.pose2_4682, undefined, t239312, uint32_t(6)); });
(void)({ const Value t239314 = ({ const Value t239313[] = {Value(0.03), Value(0.42), Value(s2_99253)}; call(G.mix13_4648, undefined, t239313, uint32_t(3)); }); put(o_99250, Value(11.0), t239314); t239314; });
(void)({ const Value t239316 = ({ const Value t239315[] = {Value((-0.6)), Value(0.1), Value(s2_99253)}; call(G.mix13_4648, undefined, t239315, uint32_t(3)); }); put(o_99250, Value(12.0), t239316); t239316; });
return undefined;
}
// next 144250
Value w16912(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239473 = get(self, NM(143), SITE(151395)); ({ const Value t239474[] = {get(self, NM(78), SITE(151396))}; invoke(t239473, NM(200), SITE(151397), t239474, uint32_t(1)); }); });
(void)({ const Value t239475 = get(self, NM(7), SITE(151398)); set(self, NM(255), t239475, SITE(151399)); t239475; });
(void)({ const Value t239476 = get(self, NM(801), SITE(151400)); set(self, NM(3519), t239476, SITE(151401)); t239476; });
({ const Value t239477 = self; const Value t239479 = get(t239477, NM(164), SITE(151402)); const double t239480 = (num(t239479) + 1.0); set(t239477, NM(164), Value(t239480), SITE(151403)); t239480; });
(void)({ const double t239481 = 0.0; set(self, NM(153), Value(t239481), SITE(151404)); t239481; });
Value p_99301 = ({ const Value t239483 = ({ Value t239482 = get(self, NM(726), SITE(151405)); element(t239482, get(self, NM(164), SITE(151406))); }); set(self, NM(254), t239483, SITE(151407)); t239483; });
if (truthy(({ const Value t239484 = p_99301; !truthy(t239484) ? t239484 : Value(equal(get(p_99301, NM(1062), SITE(151408)), TX(71))); }))) {
(void)({ const Value t239485 = self; ({ const Value t239486[] = {p_99301}; invoke(t239485, NM(474), SITE(151409), t239486, uint32_t(1)); }); });
}
return undefined;
}
// breath 145368
Value w16985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99706 = c[0]; Value dt_99707 = c[1]; Value v_99708 = c[2]; 
Value g_99709 = get(self, NM(3236), SITE(152601)); Value i_99710 = get(self, NM(3526), SITE(152602)); bool run9_99711 = (less(get(t_99706, NM(2391), SITE(152603)), Value(0.0), 1) && less(get(t_99706, NM(1917), SITE(152604)), Value(0.0), 1)); double n3_99712 = ({ Value t240945 = ({ const Value t240943 = get(t_99706, NM(0), SITE(152605)); truthy(t240943) ? t240943 : Value(0.0); }); (num(t240945) / num(({ const Value t240944 = get(i_99710, NM(1922), SITE(152606)); truthy(t240944) ? t240944 : Value(6000.0); }))); }); Value ped_99713 = ({ const Value t240947 = ({ const Value t240946 = get(t_99706, NM(2714), SITE(152607)); !t240946.none() ? t240946 : get(t_99706, NM(722), SITE(152608)); }); !t240947.none() ? t240947 : Value(0.0); }); Value pops_99714 = ({ const Value t240948 = get(get(self, NM(160), SITE(152609)), NM(3585), SITE(152610)); truthy(t240948) ? t240948 : Value(0.0); });
(void)({ const double t240950 = Jmax(0.0, ({ Value t240949 = get(self, NM(3537), SITE(152611)); (num(t240949) - (num(dt_99707) * 5.0)); })); set(self, NM(3537), Value(t240950), SITE(152612)); t240950; });
(void)({ const double t240952 = Jmax(0.0, ({ Value t240951 = get(self, NM(223), SITE(152613)); (num(t240951) - (num(dt_99707) * 6.0)); })); set(self, NM(223), Value(t240952), SITE(152614)); t240952; });
(void)({ const double t240954 = Jmax(0.0, ({ Value t240953 = get(self, NM(3535), SITE(152615)); (num(t240953) - (num(dt_99707) * 3.0)); })); set(self, NM(3535), Value(t240954), SITE(152616)); t240954; });
(void)({ const Value t240956 = (run9_99711 ? add(({ const Value t240955 = get(self, NM(2214), SITE(152617)); truthy(t240955) ? t240955 : Value(0.0); }), dt_99707) : Value(0.0)); set(self, NM(2214), t240956, SITE(152618)); t240956; });
if (!run9_99711) {
{
(void)({ const double t240957 = 0.0; set(self, NM(3529), Value(t240957), SITE(152619)); t240957; });
return undefined;
}
}
Value cold3_99715 = ({ const Value t240958[] = {Value(((52.0 - num(({ const Value t240959 = get(t_99706, NM(2540), SITE(152620)); !t240959.none() ? t240959 : Value(80.0); }))) / 30.0))}; call(G.clamp19_4647, undefined, t240958, uint32_t(1)); });
if (((less(cold3_99715, Value(0.0), 1) && less(v_99708, Value(12.0), 0)) && !truthy(get(i_99710, NM(2100), SITE(152621))))) {
{ Value k_99718 = ({ const Value t240961 = self; ({ const Value t240962[] = {Value(5.0), Value(((7.0 * num(cold3_99715)) + (4.0 * n3_99712))), dt_99707}; invoke(t240961, NM(2876), SITE(152622), t240962, uint32_t(3)); }); });
for (; truthy(({ const double t240963 = num(k_99718); k_99718 = Value((t240963 - 1.0)); t240963; })); ) {
(void)({ const Value t240964 = self; ({ const Value t240965[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_99715)}; invoke(t240964, NM(3552), SITE(152623), t240965, uint32_t(3)); }); });
} }
}
if (truthy(get(i_99710, NM(2100), SITE(152624)))) {
{
Value lack_99719 = ({ const Value t240966[] = {Value((1.1 - ({ Value t240969 = ({ const Value t240967 = get(t_99706, NM(1994), SITE(152625)); truthy(t240967) ? t240967 : Value(0.0); }); (num(t240969) / Jmax(0.3, num(({ const Value t240968 = get(i_99710, NM(1994), SITE(152626)); truthy(t240968) ? t240968 : Value(1.0); })))); })))}; call(G.clamp19_4647, undefined, t240966, uint32_t(1)); }); double soot_99720 = ({ double t240970 = (num(ped_99713) * (0.12 + (0.88 * num(lack_99719)))); (t240970 * (equal(get(self, NM(57), SITE(152627)), TX(1615)) ? 1.0 : 0.35)); });
if ((soot_99720 > 0.05)) {
{ Value k_99721 = ({ const Value t240972 = self; ({ const Value t240973[] = {Value(5.0), Value((34.0 * soot_99720)), dt_99707}; invoke(t240972, NM(2876), SITE(152628), t240973, uint32_t(3)); }); });
for (; truthy(({ const double t240974 = num(k_99721); k_99721 = Value((t240974 - 1.0)); t240974; })); ) {
(void)({ const Value t240975 = self; ({ const Value t240976[] = {Value(2.0), Value((1.3 + soot_99720)), Value((0.55 + (0.7 * soot_99720))), Value((1.0 + n3_99712))}; invoke(t240975, NM(3552), SITE(152629), t240976, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_99710, NM(57), SITE(152630)), TX(3684)) && equal(get(self, NM(696), SITE(152631)), Value(61.0)))) {
{
(void)({ const double t240981 = ((less(ped_99713, Value(0.08), 0) && (n3_99712 > 0.3)) ? Jmin(1.0, num(({ Value t240978 = ({ const Value t240977 = get(self, NM(3586), SITE(152632)); truthy(t240977) ? t240977 : Value(0.0); }); add(t240978, Value((num(dt_99707) * 0.3))); }))) : Jmax(0.0, ({ Value t240980 = ({ const Value t240979 = get(self, NM(3586), SITE(152633)); truthy(t240979) ? t240979 : Value(0.0); }); (num(t240980) - (num(dt_99707) * 0.7)); }))); set(self, NM(3586), Value(t240981), SITE(152634)); t240981; });
Value rich_99722 = (less(ped_99713, Value(0.08), 1) ? get(self, NM(3586), SITE(152635)) : Value(0.0));
{ Value k_99723 = ({ const Value t240983 = self; ({ const Value t240984[] = {Value(5.0), Value(({ double t240986 = ({ double t240985 = (7.0 + (12.0 * num(cold3_99715))); (t240985 + ((10.0 * n3_99712) * (0.4 + (0.6 * num(ped_99713))))); }); (t240986 + (30.0 * num(rich_99722))); })), dt_99707}; invoke(t240983, NM(2876), SITE(152636), t240984, uint32_t(3)); }); });
for (; truthy(({ const double t240987 = num(k_99723); k_99723 = Value((t240987 - 1.0)); t240987; })); ) {
(void)({ const Value t240988 = self; ({ const Value t240989[] = {Value(8.0), add(({ const Value t240990[] = {Value(1.3), Value(2.3)}; call(G.between3_3856, undefined, t240990, uint32_t(2)); }), rich_99722), Value(({ double t240991 = (1.0 + (0.4 * num(cold3_99715))); (t240991 + (0.5 * num(rich_99722))); }))}; invoke(t240988, NM(3552), SITE(152637), t240989, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_99710, NM(57), SITE(152638)), TX(3684))) {
{ Value k_99724 = ({ const Value t240993 = self; ({ const Value t240994[] = {Value(5.0), Value((5.0 + (9.0 * n3_99712))), dt_99707}; invoke(t240993, NM(2876), SITE(152639), t240994, uint32_t(3)); }); });
for (; truthy(({ const double t240995 = num(k_99724); k_99724 = Value((t240995 - 1.0)); t240995; })); ) {
(void)({ const Value t240996 = self; ({ const Value t240997[] = {Value(4.0), ({ const Value t240998[] = {Value(1.2), Value(2.2)}; call(G.between3_3856, undefined, t240998, uint32_t(2)); }), Value((0.9 + (less(cold3_99715, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t240996, NM(3552), SITE(152640), t240997, uint32_t(3)); }); });
} }
}
}
bool lift6_99716 = (less(get(self, NM(3529), SITE(152641)), Value(0.5), 1) && less(ped_99713, Value(0.12), 0)); bool shift_99717 = (less(get(t_99706, NM(2456), SITE(152642)), Value(0.0), 1) && !truthy(get(self, NM(3587), SITE(152643))));
(void)({ const bool t240999 = (less(ped_99713, Value(0.08), 0) && (n3_99712 > 0.55)); set(self, NM(511), Value(t240999), SITE(152644)); t240999; });
if (less(get(t_99706, NM(223), SITE(152645)), Value(0.0), 1)) {
(void)({ const double t241001 = ({ Value t241000 = get(self, NM(223), SITE(152646)); Jmax(num(t241000), num(get(t_99706, NM(223), SITE(152647)))); }); set(self, NM(223), Value(t241001), SITE(152648)); t241001; });
} else {
if (truthy(({ const Value t241005 = pops_99714; !truthy(t241005) ? t241005 : ({ const Value t241004 = ({ const Value t241003 = get(self, NM(511), SITE(152649)); !truthy(t241003) ? t241003 : Value(({ Value t241002 = call(G.rnd2_3854, undefined, nullptr, uint32_t(0)); less(t241002, Value(((num(dt_99707) * 7.0) * num(pops_99714))), 0); })); }); truthy(t241004) ? t241004 : Value(((shift_99717 && (n3_99712 > 0.7)) && less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t241007 = ({ const Value t241006[] = {Value(0.4), Value(1.0)}; call(G.between3_3856, undefined, t241006, uint32_t(2)); }); set(self, NM(223), t241007, SITE(152650)); t241007; });
if (less(get(self, NM(223), SITE(152651)), Value(0.7), 1)) {
(void)({ const Value t241008 = self; ({ const Value t241009[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t241008, NM(3552), SITE(152652), t241009, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_99716 && equal(get(i_99710, NM(2099), SITE(152653)), TX(2799))) && less(get(t_99706, NM(1994), SITE(152654)), Value(0.35), 1)) && !truthy(get(i_99710, NM(2100), SITE(152655))))) {
{ double k_99725 = 0.0;
for (; (k_99725 < 4.0); (k_99725 = (k_99725 + 1.0))) {
(void)({ const Value t241011 = self; ({ const Value t241012[] = {Value(7.0), ({ Value t241013 = get(self, NM(255), SITE(152656)); add(t241013, (less(get(get(self, NM(160), SITE(152660)), NM(1996), SITE(152661)), Value(1.0), 1) ? Value((num(get(g_99709, NM(716), SITE(152657))) - 0.5)) : get(get(self, NM(160), SITE(152658)), NM(1996), SITE(152659)))); }), Value(0.5), ({ double t241014 = (num(v_99708) - 1.0); add(Value(t241014), call(G.bi_3855, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3854, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t241011, NM(946), SITE(152662), t241012, uint32_t(7)); }); });
} }
}
(void)({ const double t241016 = Jmax(num(ped_99713), ({ Value t241015 = get(self, NM(3529), SITE(152663)); (num(t241015) - (num(dt_99707) * 6.0)); })); set(self, NM(3529), Value(t241016), SITE(152664)); t241016; });
(void)({ const bool t241017 = less(get(t_99706, NM(2456), SITE(152665)), Value(0.0), 1); set(self, NM(3587), Value(t241017), SITE(152666)); t241017; });
if (less(get(self, NM(3536), SITE(152667)), Value(0.0), 1)) {
{
(void)({ const Value t241018 = self; const Value t241020 = get(t241018, NM(3536), SITE(152668)); const double t241021 = (num(t241020) - (num(dt_99707) * 0.9)); set(t241018, NM(3536), Value(t241021), SITE(152669)); t241021; });
if ((less(get(self, NM(3536), SITE(152670)), Value(0.72), 1) || (less(get(self, NM(3536), SITE(152671)), Value(0.2), 1) && less(get(self, NM(3536), SITE(152672)), Value(0.42), 0)))) {
{ Value k_99726 = ({ const Value t241023 = self; ({ const Value t241024[] = {Value(6.0), Value(60.0), dt_99707}; invoke(t241023, NM(2876), SITE(152673), t241024, uint32_t(3)); }); });
for (; truthy(({ const double t241025 = num(k_99726); k_99726 = Value((t241025 - 1.0)); t241025; })); ) {
(void)({ const Value t241026 = self; ({ const Value t241027[] = {Value(1.0), ({ Value t241028 = get(self, NM(255), SITE(152674)); add(t241028, Value((equal(get(self, NM(57), SITE(152677)), TX(1555)) ? (num(get(self, NM(701), SITE(152675))) * 0.6) : (num(get(g_99709, NM(387), SITE(152676))) - 0.6)))); }), Value((num(get(g_99709, NM(455), SITE(152678))) * 0.72)), Value(({ double t241029 = (num(v_99708) - 1.5); (t241029 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t241030[] = {Value(6.0), Value(9.0)}; call(G.between3_3856, undefined, t241030, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t241026, NM(946), SITE(152679), t241027, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// start 146681
Value w17064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100342 = c[0]; 
Value C6_100343 = get(self, NM(160), SITE(154324)); Value L3_100344 = ({ const Value t242825 = ({ const Value t242824 = construct(G.Loose_3873, nullptr, uint32_t(0)); set(self, NM(539), t242824, SITE(154325)); t242824; }); set(self, NM(125), t242825, SITE(154326)); t242825; });
(void)({ const Value t242826 = self; invoke(t242826, NM(199), SITE(154327), nullptr, uint32_t(0)); });
(void)({ const Value t242828 = ({ const Value t242827 = L3_100344; set(self, NM(539), t242827, SITE(154328)); t242827; }); set(self, NM(125), t242828, SITE(154329)); t242828; });
(void)({ const Value t242829 = global(NM(51), SITE(154330)); ({ const Value t242830[] = {L3_100344, made(SHAPE(2285), {made(SHAPE(2286), {get(C6_100343, NM(203), SITE(154331)), Value(({ Value t242831 = get(C6_100343, NM(387), SITE(154332)); (num(t242831) - num(get(C6_100343, NM(727), SITE(154333)))); })), Value(0.0), get(C6_100343, NM(158), SITE(154334)), Value(({ double t242832 = (num(get(C6_100343, NM(59), SITE(154335))) / 2.0); (t242832 - num(get(C6_100343, NM(727), SITE(154336)))); })), Value(({ double t242833 = ((-num(get(C6_100343, NM(59), SITE(154337)))) / 2.0); (t242833 - num(get(C6_100343, NM(727), SITE(154338)))); }))}), get(C6_100343, NM(57), SITE(154339)), Value((num(get(C6_100343, NM(59), SITE(154340))) / 2.0)), Value((-0.4))})}; invoke(t242829, NM(454), SITE(154341), t242830, uint32_t(2)); }); });
(void)({ const Value t242834 = get(q2_100342, NM(57), SITE(154342)); set(self, NM(57), t242834, SITE(154343)); t242834; });
(void)({ const double t242835 = 0.0; set(self, NM(153), Value(t242835), SITE(154344)); t242835; });
(void)({ const Value t242837 = ({ Obj* t242836 = object(4); t242836->put(NM(12), Value(1000000000.0)); t242836->put(NM(327), Value(1000000000.0)); t242836->put(NM(425), Value(1000000000.0)); copyInto(t242836, q2_100342); Value{t242836}; }); set(self, NM(726), t242837, SITE(154345)); t242837; });
Value n3_100345 = ({ const Value t242838 = get(q2_100342, NM(137), SITE(154346)); !t242838.none() ? t242838 : Value(1.0); });
(void)({ const Value t242841 = ({ const Value t242839 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t242840[] = {Value(function(w17065, "", 1, {n3_100345}, 2))}; invoke(t242839, NM(16), SITE(154347), t242840, uint32_t(1)); }); }); set(self, NM(137), t242841, SITE(154348)); t242841; });
if ((std::fabs(num(element(get(self, NM(137), SITE(154349)), 0.0))) < 0.25)) {
(void)({ Value t242843 = get(self, NM(137), SITE(154351)); ({ const double t242842 = (less(element(get(self, NM(137), SITE(154350)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t242843, Value(0.0), Value(t242842)); t242842; }); });
}
double v_100346 = (num(get(q2_100342, NM(1907), SITE(154352))) / 3.6);
(void)({ const Value t242845 = ({ const Value t242844[] = {Value((num(get(q2_100342, NM(1907), SITE(154353))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp20_4720, undefined, t242844, uint32_t(3)); }); set(self, NM(1344), t242845, SITE(154354)); t242845; });
(void)({ const Value t242846 = made(SHAPE(2287), {Value(0.0), Value(0.0), Value(0.0), Value(v_100346), Value(0.0), Value(0.0), Value((equal(get(q2_100342, NM(57), SITE(154355)), TX(13898)) ? 0.55 : 0.0)), Value((equal(get(q2_100342, NM(57), SITE(154356)), TX(13898)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(265), t242846, SITE(154357)); t242846; });
Value m3_100347 = get(self, NM(265), SITE(154358)); double way3_100348 = (less(element(get(self, NM(137), SITE(154359)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_100342, NM(57), SITE(154360)), TX(2706))) {
{
(void)({ const Value t242848 = ({ const Value t242847[] = {get(q2_100342, NM(1907), SITE(154361)), get(C6_100343, NM(57), SITE(154362))}; call(G.blow_3868, undefined, t242847, uint32_t(2)); }); set(self, NM(640), t242848, SITE(154363)); t242848; });
}
}
if (equal(get(q2_100342, NM(57), SITE(154364)), TX(5059))) {
{
(void)({ const double t242850 = (way3_100348 * num(({ const Value t242849[] = {Value((1.1 + (v_100346 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp20_4720, undefined, t242849, uint32_t(3)); }))); set(m3_100347, NM(4), Value(t242850), SITE(154365)); t242850; });
(void)({ const double t242851 = ((way3_100348 * v_100346) * 0.05); set(m3_100347, NM(3601), Value(t242851), SITE(154366)); t242851; });
}
}
if (equal(get(q2_100342, NM(57), SITE(154367)), TX(1409))) {
{
double s2_100350 = (({ Value t242852 = get(q2_100342, NM(12), SITE(154368)); less(t242852, get(q2_100342, NM(327), SITE(154369)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t242853 = (s2_100350 * 0.1); set(m3_100347, NM(126), Value(t242853), SITE(154370)); t242853; });
(void)({ const double t242854 = ((s2_100350 * v_100346) * 0.1); set(m3_100347, NM(3601), Value(t242854), SITE(154371)); t242854; });
}
}
if (equal(get(q2_100342, NM(57), SITE(154372)), TX(1441))) {
{ double i_100351 = 0.0;
for (; (i_100351 < 16.0); (i_100351 = (i_100351 + 1.0))) {
(void)({ const Value t242856 = L3_100344; ({ const Value t242857[] = {Value(3.0), ({ Value t242859 = get(C6_100343, NM(1996), SITE(154373)); add(t242859, Value(((num(({ const Value t242858[] = {Value(i_100351)}; call(G.rand_4726, undefined, t242858, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C6_100343, NM(203), SITE(154374))) * 0.5)), Value(((v_100346 + (num(({ const Value t242860[] = {Value((i_100351 + 50.0))}; call(G.rand_4726, undefined, t242860, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t242861[] = {Value((i_100351 + 90.0))}; call(G.rand_4726, undefined, t242861, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t242862[] = {Value((i_100351 + 20.0))}; call(G.rand_4726, undefined, t242862, uint32_t(1)); })), Value(1.2)}; invoke(t242856, NM(946), SITE(154375), t242857, uint32_t(7)); }); });
} }
}
if (equal(get(q2_100342, NM(57), SITE(154376)), TX(1441))) {
{
(void)({ const Value t242863 = L3_100344; ({ const Value t242864[] = {get(G.BIT_3862, NM(870), SITE(154377)), get(C6_100343, NM(1996), SITE(154378)), Value(0.4), Value((v_100346 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t242863, NM(3237), SITE(154379), t242864, uint32_t(7)); }); });
{ double i_100352 = 0.0;
for (; (i_100352 < 6.0); (i_100352 = (i_100352 + 1.0))) {
(void)({ const Value t242866 = L3_100344; ({ const Value t242867[] = {get(G.BIT_3862, NM(3238), SITE(154380)), get(C6_100343, NM(1996), SITE(154381)), Value(0.4), Value((v_100346 * (0.6 + (0.4 * num(({ const Value t242868[] = {Value(i_100352)}; call(G.rand_4726, undefined, t242868, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t242869[] = {Value((i_100352 + 9.0))}; call(G.rand_4726, undefined, t242869, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t242866, NM(3237), SITE(154382), t242867, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_100342, NM(57), SITE(154383)), TX(6987))) {
{ double i_100353 = 0.0;
for (; (i_100353 < 9.0); (i_100353 = (i_100353 + 1.0))) {
(void)({ const Value t242871 = L3_100344; ({ const Value t242872[] = {get(G.BIT_3862, NM(1205), SITE(154384)), get(C6_100343, NM(727), SITE(154385)), Value(0.3), Value((v_100346 * (0.4 + (0.5 * num(({ const Value t242873[] = {Value(i_100353)}; call(G.rand_4726, undefined, t242873, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t242874[] = {Value((i_100353 + 5.0))}; call(G.rand_4726, undefined, t242874, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t242875[] = {Value((i_100353 + 7.0))}; call(G.rand_4726, undefined, t242875, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t242871, NM(3237), SITE(154386), t242872, uint32_t(7)); }); });
} }
}
return undefined;
}
// speed 146729
Value w17068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_100357 = get(self, NM(265), SITE(154396));
return Value((truthy(m3_100357) ? ({ Value t242882 = get(m3_100357, NM(2716), SITE(154397)); Jhypot(num(t242882), num(get(m3_100357, NM(3601), SITE(154398)))); }) : 0.0));
}
// stop 146928
Value w17075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_100513 = get(self, NM(539), SITE(154722));
return Value((num(({ Value t243260 = get(f3_100513, NM(716), SITE(154723)); add(t243260, ({ const Value t243259 = ({ Value t243257; t243257 = ({ const Value t243258 = get(self, NM(640), SITE(154724)); if (t243258.none()) goto L243256; get(t243258, NM(266), SITE(154725)); }); L243256: t243257; }); truthy(t243259) ? t243259 : Value(0.0); })); })) - 0.1));
}
// chip2 148540
Value w17236(const Call& c) { (void)c;     Value p_101280 = c[0]; 
return glue({TX(13964), (truthy(get(p_101280, NM(13), SITE(156929))) ? glue({TX(13965), get(p_101280, NM(13), SITE(156926)), TX(13966), get(p_101280, NM(160), SITE(156927)), TX(13967)}) : get(p_101280, NM(160), SITE(156928))), TX(13968)});
}
// count 149366
Value w17317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(577), SITE(157770)), NM(3718), SITE(157771)))) {
{
(void)({ const bool t246332 = true; set(get(self, NM(577), SITE(157772)), NM(3718), Value(t246332), SITE(157773)); t246332; });
({ const Value t246333 = self; const Value t246335 = get(t246333, NM(362), SITE(157774)); const double t246336 = (num(t246335) + 1.0); set(t246333, NM(362), Value(t246336), SITE(157775)); t246336; });
}
}
return undefined;
}
// tick 149589
Value w17336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101547 = c[0]; Value dt_101548 = c[1]; Value t246626 = c[2]; if (t246626.undef()) t246626 = null; Value gap3_101549 = t246626; 
Value wall5_101550 = (truthy(get(self, NM(367), SITE(158056))) ? ({ const Value t246627 = self; invoke(t246627, NM(367), SITE(158053), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(576)))), TX(0)) ? ({ const Value t246628 = global(NM(576), SITE(158054)); invoke(t246628, NM(577), SITE(158055), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t246630 = ({ const Value t246629 = get(self, NM(709), SITE(158057)); !truthy(t246629) ? t246629 : Value(((num(wall5_101550) - num(get(self, NM(709), SITE(158058)))) > 1500.0)); }); !truthy(t246630) ? t246630 : Value(!truthy(get(self, NM(1993), SITE(158059)))); }))) {
(void)({ const Value t246631 = self; invoke(t246631, NM(2446), SITE(158060), nullptr, uint32_t(0)); });
}
(void)({ const Value t246632 = wall5_101550; set(self, NM(709), t246632, SITE(158061)); t246632; });
(void)({ const Value t246633 = self; const Value t246635 = get(t246633, NM(153), SITE(158062)); const Value t246636 = add(t246635, dt_101548); set(t246633, NM(153), t246636, SITE(158063)); t246636; });
if (!truthy(({ const Value t246637 = self; invoke(t246637, NM(3702), SITE(158064), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_101551 = get(self, NM(577), SITE(158065)); Value here3_101552 = ({ const Value t246638 = self; invoke(t246638, NM(151), SITE(158066), nullptr, uint32_t(0)); }); double ph_101553 = Jround(num(({ const Value t246639 = get(t_101547, NM(1820), SITE(158067)); truthy(t246639) ? t246639 : Value(0.0); })));
{ Value i_101554 = lengthOf(get(self, NM(1396), SITE(158068)), SITE(158069));
for (; truthy(({ const double t246641 = num(i_101554); i_101554 = Value((t246641 - 1.0)); t246641; })); ) {
if (({ Value t246643 = get(({ Value t246642 = get(self, NM(1396), SITE(158070)); element(t246642, i_101554); }), NM(534), SITE(158071)); less(t246643, get(self, NM(153), SITE(158072)), 2); })) {
(void)({ const Value t246644 = get(self, NM(1396), SITE(158073)); ({ const Value t246645[] = {i_101554, Value(1.0)}; invoke(t246644, NM(344), SITE(158074), t246645, uint32_t(2)); }); });
}
} }
if (truthy(here3_101552)) {
(void)({ const Value t246646 = self; ({ const Value t246647[] = {t_101547, dt_101548, gap3_101549, Value(ph_101553), n3_101551}; invoke(t246646, NM(3565), SITE(158075), t246647, uint32_t(5)); }); });
}
(void)({ const double t246648 = ph_101553; set(self, NM(2713), Value(t246648), SITE(158076)); t246648; });
(void)({ const Value t246649 = self; ({ const Value t246650[] = {t_101547, dt_101548, Value(ph_101553)}; invoke(t246649, NM(3726), SITE(158077), t246650, uint32_t(3)); }); });
{ Value i_101555 = lengthOf(get(self, NM(474), SITE(158078)), SITE(158079));
for (; truthy(({ const double t246652 = num(i_101555); i_101555 = Value((t246652 - 1.0)); t246652; })); ) {
if (({ Value t246654 = get(({ Value t246653 = get(self, NM(474), SITE(158080)); element(t246653, i_101555); }), NM(54), SITE(158081)); less(t246654, get(self, NM(153), SITE(158082)), 2); })) {
(void)({ const Value t246655 = self; ({ const Value t246656[] = {element(({ const Value t246657 = get(self, NM(474), SITE(158083)); ({ const Value t246658[] = {i_101555, Value(1.0)}; invoke(t246657, NM(344), SITE(158084), t246658, uint32_t(2)); }); }), 0.0)}; invoke(t246655, NM(1074), SITE(158085), t246656, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(203), SITE(158086)))) {
(void)({ const Value t246659 = self; ({ const Value t246660[] = {t_101547, dt_101548}; invoke(t246659, NM(750), SITE(158087), t246660, uint32_t(2)); }); });
}
(void)({ const Value t246661 = self; ({ const Value t246662[] = {dt_101548}; invoke(t246661, NM(3727), SITE(158088), t246662, uint32_t(1)); }); });
return undefined;
}
// fetch 149882
Value w17378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_101704 = c[0]; 
if (!truthy(({ const Value t247203 = self; invoke(t247203, NM(3739), SITE(158603), nullptr, uint32_t(0)); }))) {
return ({ const Value t247204 = global(NM(3029), SITE(158604)); ({ const Value t247205[] = {null}; invoke(t247204, NM(3030), SITE(158605), t247205, uint32_t(1)); }); });
}
Value b_101705 = ({ const Value t247206 = get(self, NM(3035), SITE(158606)); ({ const Value t247207[] = {id_101704}; invoke(t247206, NM(197), SITE(158607), t247207, uint32_t(1)); }); });
if (truthy(b_101705)) {
{
(void)({ const Value t247208 = get(self, NM(3035), SITE(158608)); ({ const Value t247209[] = {id_101704}; invoke(t247208, NM(528), SITE(158609), t247209, uint32_t(1)); }); });
(void)({ const Value t247210 = get(self, NM(3035), SITE(158610)); ({ const Value t247211[] = {id_101704, b_101705}; invoke(t247210, NM(200), SITE(158611), t247211, uint32_t(2)); }); });
return b_101705;
}
}
(void)(b_101705 = ({ const Value t247218 = ({ const Value t247216 = ({ const Value t247214 = ({ const Value t247212[] = {({ const Value t247213[] = {glue({TX(14133), id_101704, TX(14134)}), TX(13516)}; construct(global(NM(3354), SITE(158613)), t247213, uint32_t(2)); })}; call(global(NM(1244), SITE(158612)), undefined, t247212, uint32_t(1)); }); ({ const Value t247215[] = {Value(function(w17379, "", 1, {}, 2))}; invoke(t247214, NM(1255), SITE(158614), t247215, uint32_t(1)); }); }); ({ const Value t247217[] = {Value(function(w17380, "", 0, {}, 2))}; invoke(t247216, NM(2666), SITE(158615), t247217, uint32_t(1)); }); }); ({ const Value t247219[] = {Value(function(w17381, "", 1, {id_101704, self}, 2))}; invoke(t247218, NM(1255), SITE(158616), t247219, uint32_t(1)); }); }));
(void)({ const Value t247220 = get(self, NM(3035), SITE(158617)); ({ const Value t247221[] = {id_101704, b_101705}; invoke(t247220, NM(200), SITE(158618), t247221, uint32_t(2)); }); });
if (less(get(get(self, NM(3035), SITE(158619)), NM(198), SITE(158620)), Value(64.0), 1)) {
(void)({ const Value t247222 = get(self, NM(3035), SITE(158621)); ({ const Value t247223[] = {get(({ const Value t247225 = ({ const Value t247224 = get(self, NM(3035), SITE(158622)); invoke(t247224, NM(469), SITE(158623), nullptr, uint32_t(0)); }); invoke(t247225, NM(526), SITE(158624), nullptr, uint32_t(0)); }), NM(527), SITE(158625))}; invoke(t247222, NM(528), SITE(158626), t247223, uint32_t(1)); }); });
}
return b_101705;
}
// function 150222
Value w17470(const Call& c) { (void)c;     Value e_101868 = c[0]; 
return Value((({ Value t248087 = ({ const Value t248083 = e_101868; ({ const Value t248084[] = {TX(2122), TX(61), TX(14151)}; invoke(t248083, NM(54), SITE(159251), t248084, uint32_t(3)); }); }); (num(t248087) * num(({ const Value t248085 = e_101868; ({ const Value t248086[] = {Value(0.0), Value(5.0)}; invoke(t248085, NM(405), SITE(159252), t248086, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150489
Value w17670(const Call& c) { (void)c;     Value e_102076 = c[0]; 
return Value(({ double t249353 = ({ double t249352 = (equal(get(e_102076, NM(79), SITE(159846)), TX(35)) ? (0.02 + (0.6 * num(({ const Value t249347 = e_102076; ({ const Value t249348[] = {Value(2200.0)}; invoke(t249347, NM(218), SITE(159844), t249348, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t249349 = e_102076; ({ const Value t249350[] = {Value(2200.0)}; invoke(t249349, NM(218), SITE(159845), t249350, uint32_t(1)); }); }))))); (t249352 * ({ double t249351 = (0.7 + (0.8 * num(get(e_102076, NM(3774), SITE(159847))))); (t249351 + (0.5 * num(get(e_102076, NM(352), SITE(159848))))); })); }); (t249353 * double(less(get(e_102076, NM(203), SITE(159849)), Value(1900.0), 0))); }));
}
// function 150508
Value w17686(const Call& c) { (void)c;     Value e_102092 = c[0]; 
return Value(({ double t249468 = ({ double t249467 = ({ Value t249464 = ({ const Value t249460 = e_102092; ({ const Value t249461[] = {TX(97), TX(8137), TX(1882), TX(214), TX(1982), TX(1831), TX(61)}; invoke(t249460, NM(54), SITE(159908), t249461, uint32_t(7)); }); }); (num(t249464) * (truthy(({ const Value t249462 = e_102092; ({ const Value t249463[] = {TX(1828)}; invoke(t249462, NM(54), SITE(159909), t249463, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t249467 * num(({ const Value t249465 = e_102092; ({ const Value t249466[] = {Value((-3.0)), Value(2.0)}; invoke(t249465, NM(405), SITE(159910), t249466, uint32_t(2)); }); }))); }); (t249468 * (truthy(get(e_102092, NM(1794), SITE(159911))) ? 0.5 : 1.4)); }));
}
// function 150548
Value w17724(const Call& c) { (void)c;     Value e_102130 = c[0]; 
return Value(({ double t249686 = ({ double t249684 = (0.4 * num(({ const Value t249680 = e_102130; ({ const Value t249681[] = {TX(214), TX(61), TX(3405)}; invoke(t249680, NM(54), SITE(160039), t249681, uint32_t(3)); }); }))); (t249684 + (0.7 * num(({ const Value t249682 = e_102130; ({ const Value t249683[] = {Value(1500.0)}; invoke(t249682, NM(218), SITE(160040), t249683, uint32_t(1)); }); })))); }); (t249686 * ({ double t249685 = (0.4 + (0.8 * num(get(e_102130, NM(3774), SITE(160041))))); (t249685 + (0.9 * num(get(e_102130, NM(352), SITE(160042))))); })); }));
}
// function 150578
Value w17752(const Call& c) { (void)c;     Value e_102158 = c[0]; 
return Value((({ Value t249893 = ({ Value t249891 = ({ const Value t249887 = e_102158; ({ const Value t249888[] = {TX(233)}; invoke(t249887, NM(54), SITE(160151), t249888, uint32_t(1)); }); }); add(t249891, Value((0.8 * num(({ const Value t249889 = e_102158; ({ const Value t249890[] = {TX(14139)}; invoke(t249889, NM(54), SITE(160152), t249890, uint32_t(1)); }); }))))); }); (num(t249893) * num(({ Value t249892 = get(e_102158, NM(293), SITE(160153)); add(t249892, Value((0.4 * num(get(e_102158, NM(3774), SITE(160154)))))); }))); }) * 0.5));
}
// function 150858
Value w17813(const Call& c) { (void)c;   const Value r_102297 = c.fn->held_()[0];  Value k_102303 = c[0]; 
return Value(({ Value t250598 = ({ const Value t250596 = k_102303; ({ const Value t250597[] = {regex(TX(14193), ""), TX(2)}; invoke(t250596, NM(1573), SITE(160711), t250597, uint32_t(2)); }); }); equal(t250598, get(r_102297, NM(696), SITE(160712))); }));
}
// own9 150997
Value w17838(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C6_102374 = c.fn->held_()[0];  Value k_102396 = c[0]; Value n4_102397 = c[1]; 
Value B13_102398 = ({ const Value t250909 = self; ({ const Value t250910[] = {k_102396}; invoke(t250909, NM(3801), SITE(161016), t250910, uint32_t(1)); }); });
return element(B13_102398, ({ double t250913 = double(i32(({ Value t250912 = ({ const Value t250911[] = {get(C6_102374, NM(137), SITE(161017)), n4_102397}; call(G.hash_260, undefined, t250911, uint32_t(2)); }); (num(t250912) * num(lengthOf(B13_102398, SITE(161018)))); })) | i32(0.0)); Jmod(t250913, num(lengthOf(B13_102398, SITE(161019)))); }));
}
// function 151757
Value w17917(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_102717 = c.fn->held_()[0]; const Value c2_102716 = c.fn->held_()[1]; const Value l_102715 = c.fn->held_()[2]; const Value top3_102714 = c.fn->held_()[3]; const Value dB_102713 = c.fn->held_()[4];  Value buf2_102718 = c[0]; 
if (truthy(({ const Value t252099 = ({ const bool t252098 = !truthy(buf2_102718); t252098 ? Value(t252098) : get(b_102717, NM(2210), SITE(162145)); }); truthy(t252099) ? t252099 : Value(!equal(c2_102716, get(self, NM(2070), SITE(162146)))); }))) {
return undefined;
}
Value s2_102719 = ({ const Value t252100 = c2_102716; invoke(t252100, NM(3758), SITE(162147), nullptr, uint32_t(0)); }); Value f3_102720 = ({ const Value t252101 = c2_102716; invoke(t252101, NM(3754), SITE(162148), nullptr, uint32_t(0)); }); Value g_102721 = ({ const Value t252102 = c2_102716; invoke(t252102, NM(3753), SITE(162149), nullptr, uint32_t(0)); }); const Value t252105 = listOf(({ const Value t252104 = get(({ Value t252103 = get(self, NM(3687), SITE(162150)); element(t252103, element(l_102715, 0.0)); }), NM(1079), SITE(162151)); truthy(t252104) ? t252104 : listed({Value(0.0), get(buf2_102718, NM(3762), SITE(162152))}); })); Value u_102722 = element(t252105, 0.0); Value v_102723 = element(t252105, 1.0);
(void)({ const Value t252106 = buf2_102718; set(s2_102719, NM(1695), t252106, SITE(162153)); t252106; });
(void)({ const bool t252107 = true; set(s2_102719, NM(1079), Value(t252107), SITE(162154)); t252107; });
(void)({ const Value t252108 = u_102722; set(s2_102719, NM(3767), t252108, SITE(162155)); t252108; });
(void)({ const Value t252109 = v_102723; set(s2_102719, NM(3768), t252109, SITE(162156)); t252109; });
(void)({ const Value t252110 = TX(14135); set(f3_102720, NM(120), t252110, SITE(162157)); t252110; });
(void)({ const Value t252111 = top3_102714; set(get(f3_102720, NM(3755), SITE(162158)), NM(527), t252111, SITE(162159)); t252111; });
(void)({ const double t252112 = 0.5; set(get(f3_102720, NM(1191), SITE(162160)), NM(527), Value(t252112), SITE(162161)); t252112; });
(void)({ const double t252113 = 0.0; set(get(g_102721, NM(790), SITE(162162)), NM(527), Value(t252113), SITE(162163)); t252113; });
(void)({ const Value t252114 = get(g_102721, NM(790), SITE(162164)); ({ const Value t252115[] = {Value(({ double t252118 = (({ Value t252117 = ({ const Value t252116[] = {add(dB_102713, Value(20.0))}; call(G.db2_4863, undefined, t252116, uint32_t(1)); }); (num(t252117) * num(get(self, NM(150), SITE(162165)))); }) / 0.8); (t252118 * num(get(self, NM(2398), SITE(162166)))); })), get(c2_102716, NM(3735), SITE(162167)), Value(0.5)}; invoke(t252114, NM(3737), SITE(162168), t252115, uint32_t(3)); }); });
(void)({ const Value t252119 = s2_102719; ({ const Value t252120[] = {f3_102720}; invoke(t252119, NM(3745), SITE(162169), t252120, uint32_t(1)); }); });
(void)({ const Value t252121 = f3_102720; ({ const Value t252122[] = {g_102721}; invoke(t252121, NM(3745), SITE(162170), t252122, uint32_t(1)); }); });
(void)({ const Value t252123 = g_102721; ({ const Value t252124[] = {get(c2_102716, NM(3743), SITE(162171))}; invoke(t252123, NM(3745), SITE(162172), t252124, uint32_t(1)); }); });
(void)({ const Value t252125 = Value(function(w17918, "", 0, {s2_102719, f3_102720, g_102721}, 2)); set(s2_102719, NM(3765), t252125, SITE(162173)); t252125; });
(void)({ const Value t252126 = s2_102719; ({ const Value t252127[] = {Value(0.0), u_102722}; invoke(t252126, NM(1074), SITE(162174), t252127, uint32_t(2)); }); });
(void)({ const Value t252128 = s2_102719; set(b_102717, NM(993), t252128, SITE(162175)); t252128; });
(void)({ const Value t252129 = g_102721; set(b_102717, NM(790), t252129, SITE(162176)); t252129; });
return undefined;
}
// function 152453
Value w17984(const Call& c) { (void)c;   const Value m3_103013 = c.fn->held_()[0];  Value k_103019 = c[0]; 
return element(m3_103013, k_103019);
}
// function 152510
Value w17993(const Call& c) { (void)c;   const Value c2_103034 = c.fn->held_()[0]; const Value b_103037 = c.fn->held_()[1];  Value ok2_103045 = c[0]; Value no_103046 = c[1]; 
Value p_103047 = ({ const Value t253213 = c2_103034; ({ const Value t253214[] = {b_103037, ok2_103045, no_103046}; invoke(t253213, NM(3756), SITE(163254), t253214, uint32_t(3)); }); });
(void)({ Value t253216; t253216 = ({ const Value t253217 = p_103047; if (t253217.none()) goto L253215; const Value t253218 = get(t253217, NM(1255), SITE(163255)); if (t253218.none()) goto L253215; ({ const Value t253219[] = {ok2_103045, no_103046}; call(t253218, t253217, t253219, uint32_t(2)); }); }); L253215: t253216; });
return undefined;
}
// open 155925
Value w18371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(150), SITE(167644)))) {
{
(void)({ const Value t258216 = ({ const Value t258215 = get(get(self, NM(673), SITE(167645)), NM(137), SITE(167646)); !t258215.none() ? t258215 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(137), t258216, SITE(167647)); t258216; });
(void)({ const Value t258229 = ({ const Value t258228 = ({ Value t258218; t258218 = ({ const Value t258219 = get(self, NM(1054), SITE(167648)); if (t258219.none()) goto L258217; get(t258219, NM(293), SITE(167649)); }); L258217: t258218; }); !t258228.none() ? t258228 : (equal(get(get(self, NM(200), SITE(167656)), NM(1384), SITE(167657)), Value(5.0)) ? ({ const Value t258221 = self; Value t258220 = get(t258221, NM(1050), SITE(167650)); if (t258220.none()) { t258220 = ({ const Value t258225 = ({ Value t258223; t258223 = ({ const Value t258224 = get(self, NM(653), SITE(167652)); if (t258224.none()) goto L258222; get(t258224, NM(293), SITE(167653)); }); L258222: t258223; }); truthy(t258225) ? t258225 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t258221, NM(1050), t258220, SITE(167651)); } t258220; }) : ({ const Value t258227 = ({ Value t258226 = G.DAY2_4974; element(t258226, get(get(self, NM(200), SITE(167654)), NM(1384), SITE(167655))); }); truthy(t258227) ? t258227 : call(G.today_4976, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(293), t258229, SITE(167658)); t258229; });
(void)({ const Value t258232 = ({ Value t258231 = get(self, NM(137), SITE(167659)); f322(t258231, made(SHAPE(2488), {get(self, NM(293), SITE(167660)), ({ Value t258230 = G.LANDS2_3465; element(t258230, get(get(self, NM(200), SITE(167661)), NM(79), SITE(167662))); })})); }); set(self, NM(150), t258232, SITE(167663)); t258232; });
Value map_104822 = ({ const Value t258234 = get(({ Value t258233 = G.LANDS2_3465; element(t258233, get(get(self, NM(200), SITE(167664)), NM(79), SITE(167665))); }), NM(16), SITE(167666)); truthy(t258234) ? t258234 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(673), SITE(167667)), NM(78), SITE(167668)), null) && !equal(({ const Value t258235 = get(get(self, NM(673), SITE(167669)), NM(16), SITE(167670)); truthy(t258235) ? t258235 : Value(1.0); }), map_104822))) {
(void)({ const double t258237 = ({ Value t258236 = get(self, NM(150), SITE(167671)); f318(t258236, get(self, NM(1819), SITE(167672))); }); set(self, NM(1819), Value(t258237), SITE(167673)); t258237; });
}
(void)({ const Value t258239 = ({ const Value t258238[] = {get(self, NM(150), SITE(167674))}; construct(G.Dock_4938, t258238, uint32_t(1)); }); set(self, NM(1032), t258239, SITE(167675)); t258239; });
(void)({ const Value t258240 = self; ({ const Value t258241[] = {Value(true)}; invoke(t258240, NM(35), SITE(167676), t258241, uint32_t(1)); }); });
}
}
if (({ Value t258245 = ({ Value t258243; t258243 = ({ const Value t258244 = get(self, NM(2315), SITE(167677)); if (t258244.none()) goto L258242; get(t258244, NM(150), SITE(167678)); }); L258242: t258243; }); !equal(t258245, get(self, NM(150), SITE(167679))); })) {
{
(void)({ const Value t258248 = ({ const Value t258246[] = {({ Obj* t258247 = object(4); t258247->put(NM(150), get(self, NM(150), SITE(167680))); t258247->put(NM(2962), get(get(self, NM(200), SITE(167681)), NM(437), SITE(167682))); t258247->put(NM(125), get(self, NM(200), SITE(167683))); copyInto(t258247, (truthy(get(self, NM(1054), SITE(167686))) ? made(SHAPE(2489), {get(get(self, NM(1054), SITE(167684)), NM(1305), SITE(167685))}) : Value(object()))); Value{t258247}; })}; construct(G.Weather_1722, t258246, uint32_t(1)); }); set(self, NM(2315), t258248, SITE(167687)); t258248; });
if (truthy(({ const Value t258253 = ({ Value t258250; t258250 = ({ const Value t258251 = get(self, NM(653), SITE(167688)); if (t258251.none()) goto L258249; get(t258251, NM(577), SITE(167689)); }); L258249: t258250; }); !truthy(t258253) ? t258253 : Value(({ Value t258252 = get(get(self, NM(653), SITE(167690)), NM(437), SITE(167691)); equal(t258252, get(get(self, NM(200), SITE(167692)), NM(437), SITE(167693))); })); }))) {
(void)({ const Value t258254 = get(self, NM(2315), SITE(167694)); ({ const Value t258255[] = {get(get(self, NM(653), SITE(167695)), NM(577), SITE(167696)), Value(0.0)}; invoke(t258254, NM(391), SITE(167697), t258255, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(200), SITE(167698)), NM(437), SITE(167699)), Value(2.0))) {
{
(void)({ Value t258259 = get(self, NM(2315), SITE(167704)); ({ const Value t258258 = get(({ const Value t258256 = get(self, NM(150), SITE(167700)); ({ const Value t258257[] = {get(self, NM(1819), SITE(167701)), Value(12.0)}; invoke(t258256, NM(54), SITE(167702), t258257, uint32_t(2)); }); }), NM(135), SITE(167703)); set(t258259, NM(2512), t258258, SITE(167705)); t258258; }); });
(void)({ const Value t258260 = get(self, NM(2315), SITE(167706)); ({ const Value t258261[] = {Value(2.0), Value(true)}; invoke(t258260, NM(477), SITE(167707), t258261, uint32_t(2)); }); });
}
}
}
(void)({ const Value t258262 = self; invoke(t258262, NM(1254), SITE(167708), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t258263 = get(self, NM(2315), SITE(167709)); ({ const Value t258264[] = {get(self, NM(200), SITE(167710))}; invoke(t258263, NM(1799), SITE(167711), t258264, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(133), SITE(167712)), null) && !looseEqual(({ Value t258266; t258266 = ({ const Value t258267 = get(self, NM(653), SITE(167713)); if (t258267.none()) goto L258265; get(t258267, NM(133), SITE(167714)); }); L258265: t258266; }), null))) {
(void)({ const Value t258268 = get(get(self, NM(653), SITE(167715)), NM(133), SITE(167716)); set(self, NM(133), t258268, SITE(167717)); t258268; });
}
(void)({ const Value t258269 = null; set(self, NM(653), t258269, SITE(167718)); t258269; });
if (looseEqual(get(self, NM(133), SITE(167719)), null)) {
{
(void)({ const Value t258271 = ({ const Value t258270 = self; invoke(t258270, NM(1074), SITE(167720), nullptr, uint32_t(0)); }); set(self, NM(133), t258271, SITE(167721)); t258271; });
(void)({ const Value t258272 = null; set(self, NM(1159), t258272, SITE(167722)); t258272; });
}
}
return undefined;
}
// peak3 156687
Value f18454(Value X_105197, Value y2_105198, Value x_105038, Value soft9_105063) { 
(void)f18452(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_105197, y2_105198, x_105038, soft9_105063);
(void)f18452(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_105197, y2_105198, x_105038, soft9_105063);
return undefined;
}
Value w18454(const Call& c) { (void)c; const Value x_105038 = c.fn->held_()[0]; const Value soft9_105063 = c.fn->held_()[1]; return Value(f18454(c[0], c[1], x_105038, soft9_105063)); }
// step 157035
Value w18493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_105317 = c[0]; Value now4_105318 = c[1]; 
double dt_105319 = (truthy(get(self, NM(153), SITE(169831))) ? Jmin(0.2, ((num(now4_105318) - num(get(self, NM(153), SITE(169830)))) / 1000.0)) : 0.0);
(void)({ const Value t260013 = now4_105318; set(self, NM(153), t260013, SITE(169832)); t260013; });

if (equal(get(self, NM(620), SITE(169833)), null)) {
{
(void)({ const double t260014 = f18494(raw_105317); set(self, NM(620), Value(t260014), SITE(169834)); t260014; });
(void)({ const Value t260015 = raw_105317; set(self, NM(188), t260015, SITE(169835)); t260015; });
}
}
(void)({ const Value t260016 = self; const Value t260018 = get(t260016, NM(188), SITE(169836)); const Value t260019 = add(t260018, Value(((num(raw_105317) - num(get(self, NM(188), SITE(169837)))) * (1.0 - std::exp(((-dt_105319) / 0.05)))))); set(t260016, NM(188), t260019, SITE(169838)); t260019; });
double d_105321 = ({ Value t260020 = get(self, NM(188), SITE(169839)); (num(t260020) - num(get(self, NM(620), SITE(169840)))); });
(void)({ const double t260021 = d_105321; set(self, NM(2491), Value(t260021), SITE(169841)); t260021; });
if ((std::fabs(d_105321) < G.BACK5_4980)) {
{
(void)({ const double t260022 = 0.0; set(self, NM(581), Value(t260022), SITE(169842)); t260022; });
(void)({ const double t260023 = f18494(add(get(self, NM(620), SITE(169843)), Value((d_105321 * (1.0 - std::exp(((-dt_105319) / 6.0))))))); set(self, NM(620), Value(t260023), SITE(169844)); t260023; });
}
}
if ((!truthy(get(self, NM(581), SITE(169845))) && (std::fabs(d_105321) > G.OUT5_4979))) {
{
(void)({ const double t260024 = Jsign(d_105321); set(self, NM(581), Value(t260024), SITE(169846)); t260024; });
if (truthy(({ const Value t260025 = self; invoke(t260025, NM(1635), SITE(169847), nullptr, uint32_t(0)); }))) {
(void)({ const Value t260026 = self; ({ const Value t260027[] = {get(self, NM(581), SITE(169848))}; invoke(t260026, NM(2453), SITE(169849), t260027, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 157136
Value w18498(const Call& c) { (void)c;     Value q2_105357 = c[0]; 
return get(q2_105357, NM(203), SITE(169916));
}
// hit 158123
Value w18607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_105796 = c[0]; Value s2_105797 = c[1]; Value w_105798 = c[2]; Value t261260 = c[3]; if (t261260.undef()) t261260 = Value(0.0); Value after_105799 = t261260; 
(void)({ const Value t261261 = get(self, NM(1900), SITE(170923)); ({ const Value t261262[] = {made(SHAPE(2524), {({ Value t261263 = get(self, NM(562), SITE(170924)); add(t261263, Value((num(after_105799) / 1000.0))); }), ({ Value t261264 = get(self, NM(562), SITE(170925)); add(t261264, Value((num(add(after_105799, ms_105796)) / 1000.0))); }), s2_105797, w_105798})}; invoke(t261261, NM(2), SITE(170926), t261262, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1900), SITE(170927)), SITE(170928)), Value(12.0), 1)) {
(void)({ const Value t261265 = get(self, NM(1900), SITE(170929)); invoke(t261265, NM(272), SITE(170930), nullptr, uint32_t(0)); });
}
return undefined;
}
// act 159067
Value w18695(const Call& c) { (void)c;     Value x_105915 = c[0]; 
(void)({ const double t261436 = 1.0; set(get(x_105915, NM(202), SITE(171106)), NM(449), Value(t261436), SITE(171107)); t261436; });
return undefined;
}
// lines 159152
Value w18720(const Call& c) { Globals& G = *now_; (void)c;     Value x_105942 = c[0]; 
return ({ Arr* t261453 = array(13); t261453->push(listed({TX(2), TX(14948)})); t261453->push(listed({TX(14581), TX(14949), TX(13865)})); t261453->push(listed({TX(327), TX(14950)})); t261453->push(listed({TX(2527), TX(14951), TX(14952)})); spread(t261453, (truthy(({ const Value t261454[] = {x_105942}; call(G.told2_5034, undefined, t261454, uint32_t(1)); })) ? listed({listed({TX(2527), TX(14953), TX(212)})}) : (equal(get(get(x_105942, NM(202), SITE(171132)), NM(2060), SITE(171133)), TX(3030)) ? listed({listed({TX(2527), TX(14954), TX(212)})}) : (truthy(get(get(x_105942, NM(202), SITE(171130)), NM(2060), SITE(171131))) ? listed({listed({TX(2527), TX(14955), TX(212)})}) : Value(array()))))); t261453->push(listed({TX(14581), TX(14956), TX(4599)})); spread(t261453, (truthy(get(get(x_105942, NM(202), SITE(171134)), NM(3992), SITE(171135))) ? listed({listed({TX(2), TX(14957)}), listed({TX(2527), TX(14958), TX(14959)}), listed({TX(2), TX(14960)}), listed({TX(2527), TX(14961), TX(14962)})}) : listed({listed({TX(327), TX(14963)}), listed({TX(2), TX(14964)}), listed({TX(2527), TX(14965), TX(14962)}), listed({TX(2527), TX(14966), TX(14962)}), listed({TX(2527), TX(14967), TX(6500)}), listed({TX(2527), TX(14968), TX(6500)})}))); t261453->push(listed({TX(327), TX(14969)})); t261453->push(listed({TX(2527), TX(14970), TX(212)})); t261453->push(listed({TX(2527), TX(14971), TX(212)})); t261453->push(listed({TX(327), TX(14972)})); t261453->push(listed({TX(2), TX(14973)})); t261453->push(listed({TX(2527), TX(14974), TX(212)})); Value{t261453}; });
}
// lines 159220
Value w18742(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15036)}), listed({TX(2526), TX(15037), TX(15038)}), listed({TX(2), TX(15039)}), listed({TX(2526), TX(15040), TX(6500)}), listed({TX(2526), TX(15041), TX(6500)}), listed({TX(2526), TX(15042), TX(15043)})});
}
// lines 159425
Value w18806(const Call& c) { (void)c;     Value x_106016 = c[0]; 
return listed({listed({TX(2526), TX(15253), TX(15254)}), listed({TX(2526), TX(15255), TX(15256)}), listed({TX(2), TX(15257)}), listed({TX(2), TX(15258)}), listed({TX(14604), TX(15259), TX(15260)}), listed({TX(15261), TX(15262), TX(15260)}), listed({TX(3393), TX(15263), TX(15264)}), listed({TX(327), TX(15265)}), listed({TX(2), TX(15266)}), listed({TX(14773), TX(15267), TX(15268)}), listed({TX(14769), TX(15269), TX(4152)}), listed({TX(327), TX(15270), TX(3047)}), listed({TX(2), TX(15271), TX(15272)}), listed({TX(327), TX(15273)}), listed({TX(2527), TX(15274), TX(15275)}), listed({TX(2528), TX(15276), TX(3046)}), listed({TX(2528), TX(15277), TX(3046)}), listed({TX(2), TX(15278)}), listed({TX(327), TX(15270), TX(15279)}), listed({TX(14604), TX(15280), TX(15281)})});
}
// toRace 160368
Value w19008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106322 = c[0]; Value c2_106323 = c[1]; 
Value q2_106324 = ({ const Value t261921[] = {c2_106323}; call(G.expected_5167, undefined, t261921, uint32_t(1)); }); Value l_106325 = f5344(s2_106322, c2_106323, q2_106324, ({ const Value t261922[] = {c2_106323, q2_106324}; call(G.trapOf_5157, undefined, t261922, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_106325, SITE(171626))) ? glue({TX(15573), ({ const Value t261925 = ({ const Value t261923 = l_106325; ({ const Value t261924[] = {Value(function(w19009, "", 1, {}, 2))}; invoke(t261923, NM(16), SITE(171624), t261924, uint32_t(1)); }); }); ({ const Value t261926[] = {TX(2753)}; invoke(t261925, NM(17), SITE(171625), t261926, uint32_t(1)); }); }), TX(2873)}) : TX(15574));
}
// function 160428
Value w19017(const Call& c) { (void)c;     Value x_106343 = c[0]; 
return Value(!looseEqual(x_106343, null));
}
// function 160733
Value w19057(const Call& c) { (void)c;     Value q2_106405 = c[0]; 
return Value(!equal(get(q2_106405, NM(164), SITE(171739)), TX(1615)));
}
// text 160906
Value w19101(const Call& c) { (void)c;      
return TX(15605);
}
// title 160913
Value w19115(const Call& c) { (void)c;      
return TX(15617);
}
// function 160923
Value w19154(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106494 = c.fn->held_()[0];  Value c2_106495 = c[0]; 
return ({ const Value t262255 = ({ const Value t262252[] = {s2_106494, c2_106495}; call(G.fit2_5238, undefined, t262252, uint32_t(2)); }); !truthy(t262255) ? t262255 : ({ const Value t262253 = get(c2_106495, NM(1992), SITE(171877)); ({ const Value t262254[] = {Value(function(w19155, "", 1, {}, 2))}; invoke(t262253, NM(56), SITE(171878), t262254, uint32_t(1)); }); }); });
}
// b 160923
Value w19156(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106497 = c[0]; 
return listed({({ const Value t262256[] = {({ Value t262258; t262258 = ({ const Value t262261 = ({ const Value t262259 = get(s2_106497, NM(1431), SITE(171880)); ({ const Value t262260[] = {Value(function(w19157, "", 1, {s2_106497}, 2))}; invoke(t262259, NM(381), SITE(171881), t262260, uint32_t(1)); }); }); if (t262261.none()) goto L262257; get(t262261, NM(141), SITE(171882)); }); L262257: t262258; }), TX(15641), TX(15642)}; call(G.by2_5087, undefined, t262256, uint32_t(3)); }), TX(15643)});
}
// testdrive 161069
Value w19182(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106531 = c[0]; Value id_106532 = c[1]; 
(void)({ const Value t262323[] = {s2_106531}; call(G.free2_5247, undefined, t262323, uint32_t(1)); });
Value l_106533 = ({ const Value t262324 = get(s2_106531, NM(1793), SITE(171929)); ({ const Value t262325[] = {Value(function(w19183, "", 1, {id_106532}, 2))}; invoke(t262324, NM(381), SITE(171930), t262325, uint32_t(1)); }); });
(void)({ const Value t262326[] = {({ const Value t262327 = l_106533; !truthy(t262327) ? t262327 : Value(!truthy(get(l_106533, NM(2158), SITE(171931)))); }), TX(15649)}; call(G.need2_5246, undefined, t262326, uint32_t(2)); });
(void)({ const Value t262328[] = {s2_106531}; call(G.evening_5248, undefined, t262328, uint32_t(1)); });
(void)({ const Value t262329 = G.A2_5250; ({ const Value t262330[] = {s2_106531, id_106532}; invoke(t262329, NM(2047), SITE(171932), t262330, uint32_t(2)); }); });
(void)({ const bool t262331 = true; set(l_106533, NM(2158), Value(t262331), SITE(171933)); t262331; });
(void)({ const Value t262339 = ({ Arr* t262332 = array(1); spread(t262332, ({ const Value t262333[] = {({ Arr* t262334 = array(2); spread(t262334, get(l_106533, NM(1976), SITE(171934))); spread(t262334, ({ const Value t262337 = ({ const Value t262335 = get(get(l_106533, NM(1072), SITE(171935)), NM(1992), SITE(171936)); ({ const Value t262336[] = {Value(function(w19184, "", 1, {}, 2))}; invoke(t262335, NM(53), SITE(171937), t262336, uint32_t(1)); }); }); ({ const Value t262338[] = {Value(function(w19185, "", 1, {}, 2))}; invoke(t262337, NM(16), SITE(171938), t262338, uint32_t(1)); }); })); Value{t262334}; })}; construct(global(NM(483), SITE(171939)), t262333, uint32_t(1)); })); Value{t262332}; }); set(l_106533, NM(1976), t262339, SITE(171940)); t262339; });
return undefined;
}
// function 161490
Value w19236(const Call& c) { (void)c;   const Value k_106707 = c.fn->held_()[0];  Value c3_106710 = c[0]; 
return Value(equal(get(c3_106710, NM(164), SITE(172420)), k_106707));
}
// function 161854
Value w19281(const Call& c) { (void)c;     Value x_106820 = c[0]; 
return element(x_106820, 1.0);
}
// guestFor 161965
Value w19300(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106853 = c[0]; 
Value l_106854 = ({ Arr* t263571 = array(4); t263571->push(Value(23.0)); t263571->push(Value(5.0)); t263571->push(Value(8.0)); spread(t263571, ({ const Value t263575 = ({ Arr* t263572 = array(2); spread(t263572, ({ const Value t263573 = G.GROUPC_5274; ({ const Value t263574[] = {Value(1.0)}; invoke(t263573, NM(232), SITE(172883), t263574, uint32_t(1)); }); })); t263572->push(Value(44.0)); Value{t263572}; }); ({ const Value t263576[] = {Value(function(w19301, "", 1, {}, 2))}; invoke(t263575, NM(53), SITE(172884), t263576, uint32_t(1)); }); })); Value{t263571}; });
return ({ const Value t263580 = element(l_106854, double(i32(({ Value t263579 = ({ Value t263578 = ({ Value t263577 = get(s2_106853, NM(137), SITE(172885)); add(t263577, Value((num(get(s2_106853, NM(422), SITE(172886))) * 2.0))); }); add(t263578, Value((less(get(s2_106853, NM(1981), SITE(172887)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t263579), num(lengthOf(l_106854, SITE(172888)))); })) | i32(0.0))); !t263580.none() ? t263580 : Value(23.0); });
}
// function 162911
Value w19340(const Call& c) { (void)c;     Value c2_106942 = c[0]; 
return get(c2_106942, NM(50), SITE(173061));
}
// d 163052
Value f19380(Value v_107037, Value name_107038, Value note2_107039, Value e_107022) { Globals& G = *now_; 
return ({ const Value t264265[] = {glue({name_107038, TX(2753), ({ const Value t264266[] = {({ const Value t264267[] = {e_107022, v_107037}; call(G.clampDial_5286, undefined, t264267, uint32_t(2)); })}; call(G.sec5_5061, undefined, t264266, uint32_t(1)); })}), listed({TX(2243), ({ const Value t264268[] = {e_107022, v_107037}; call(G.clampDial_5286, undefined, t264268, uint32_t(2)); })}), made(SHAPE(2595), {((std::fabs((num(({ const Value t264270[] = {e_107022, v_107037}; call(G.clampDial_5286, undefined, t264270, uint32_t(2)); })) - num(v_107037))) < 0.006) ? note2_107039 : glue({TX(16096), (less(v_107037, ({ const Value t264269[] = {e_107022, v_107037}; call(G.clampDial_5286, undefined, t264269, uint32_t(2)); }), 1) ? TX(16097) : TX(16098)), TX(2873)})), ({ const Value t264271[] = {e_107022, v_107037}; call(G.clampDial_5286, undefined, t264271, uint32_t(2)); })})}; call(G.ch_5316, undefined, t264265, uint32_t(3)); });
}
// thing 163215
Value w19493(const Call& c) { (void)c;     Value s2_107237 = c[0]; Value n3_107238 = c[1]; Value t_107239 = c[2]; 
(void)({ const Value t265144 = ({ const Value t265143 = get(s2_107237, NM(2062), SITE(174499)); Value t265142 = get(t265143, NM(1399), SITE(174497)); if (!truthy(t265142)) { t265142 = Value(array()); set(t265143, NM(1399), t265142, SITE(174498)); } t265142; }); ({ const Value t265145[] = {made(SHAPE(1261), {n3_107238, t_107239})}; invoke(t265144, NM(2), SITE(174500), t265145, uint32_t(1)); }); });
return undefined;
}
// known 163220
Value w19499(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107249 = c[0]; 
return ({ const Value t265157 = G.TALE_5326; ({ const Value t265158[] = {s2_107249}; invoke(t265157, NM(1956), SITE(174510), t265158, uint32_t(1)); }); });
}
// honk 163467
Value w19542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_107357 = c[0]; 
const Value t265538 = get(self, NM(3636), SITE(174983)); needObject(t265538); Value host4_107358 = get(t265538, NM(2267), SITE(174984)); Value S37_107359 = get(t265538, NM(766), SITE(174985));
if ((!truthy(n3_107357) && !truthy(get(self, NM(4036), SITE(174986))))) {
return undefined;
}
(void)({ const Value t265539[] = {get(self, NM(4037), SITE(174988))}; call(global(NM(1250), SITE(174987)), undefined, t265539, uint32_t(1)); });
if (truthy(n3_107357)) {
{
(void)({ const Value t265541 = ({ const Value t265540 = global(NM(576), SITE(174989)); invoke(t265540, NM(577), SITE(174990), nullptr, uint32_t(0)); }); set(self, NM(4036), t265541, SITE(174991)); t265541; });
(void)f19543(76.0, n3_107357, host4_107358);
(void)f19543(75.0, Value(1.0), host4_107358);
}
} else {
if (truthy(get(self, NM(4036), SITE(174992)))) {
{
double t_107363 = ({ Value t265543 = add(get(self, NM(4036), SITE(174993)), Value(450.0)); (num(t265543) - num(({ const Value t265542 = global(NM(576), SITE(174994)); invoke(t265542, NM(577), SITE(174995), nullptr, uint32_t(0)); }))); });
if ((t_107363 > 0.0)) {
{
(void)({ const Value t265545 = ({ const Value t265544[] = {Value(function(w19544, "", 0, {self}, 2)), Value(t_107363)}; call(global(NM(579), SITE(174996)), undefined, t265544, uint32_t(2)); }); set(self, NM(4037), t265545, SITE(174997)); t265545; });
return undefined;
}
}
(void)({ const double t265546 = 0.0; set(self, NM(4036), Value(t265546), SITE(174998)); t265546; });
(void)f19543(75.0, Value(0.0), host4_107358);
(void)({ const Value t265548 = ({ const Value t265547[] = {Value(function(w19545, "", 0, {S37_107359, host4_107358}, 2)), Value(900.0)}; call(global(NM(579), SITE(174999)), undefined, t265547, uint32_t(2)); }); set(self, NM(4037), t265548, SITE(175000)); t265548; });
}
}
}
return undefined;
}
// function 164421
Value w19643(const Call& c) { (void)c;     Value n3_107623 = c[0]; 
return Value((num(n3_107623) * 100.0));
}
// function 165676
Value w19821(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_108012 = c.fn->held_()[0]; const Value t_108014 = c.fn->held_()[1]; const Value pull2_108015 = c.fn->held_()[2]; const Value side7_108016 = c.fn->held_()[3];  Value p2_108018 = c[0]; 
(void)({ const Value t267188 = p2_108018; ({ const Value t267189[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3913)}; invoke(t267188, NM(143), SITE(176481), t267189, uint32_t(4)); }); });
(void)({ const Value t267190 = p2_108018; ({ const Value t267191[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(4050)}; invoke(t267190, NM(143), SITE(176482), t267191, uint32_t(4)); }); });
double L3_108019 = (G.BEAM2_5414 - num(hook_108012));
(void)({ const Value t267192[] = {p2_108018, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L3_108019 - 0.06))))})}; call(G.chain_1791, undefined, t267192, uint32_t(3)); });
(void)({ const Value t267193 = p2_108018; ({ const Value t267194[] = {Value(0.0), Value((-L3_108019)), Value(0.035), Value((-2.4)), Value(1.6), TX(7136), Value(0.018)}; invoke(t267193, NM(196), SITE(176483), t267194, uint32_t(7)); }); });
double H6_108020 = (G.BEAM2_5414 - 1.02); double j_108021 = Jmod(((num(t_108014) * 1.2) * num(pull2_108015)), 0.09);
for (Walk t267195((truthy(pull2_108015) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t267195.next();) { Value q2_108022 = t267195.now();
{ double n3_108023 = 0.0;
for (; (n3_108023 < std::floor(((H6_108020 - 0.25) / 0.045))); (n3_108023 = (n3_108023 + 1.0))) {
(void)({ const Value t267197 = p2_108018; ({ const Value t267198[] = {Value((num(side7_108016) * num(q2_108022))), Value(({ double t267199 = ((-0.24) - (n3_108023 * 0.045)); (t267199 - Jmod((less(q2_108022, Value(0.1), 1) ? j_108021 : (0.045 - j_108021)), 0.045)); })), Value(0.011), Value(0.0), TX(7232), Value(0.005)}; invoke(t267197, NM(143), SITE(176484), t267198, uint32_t(6)); }); });
} }
}
(void)({ const Value t267200 = p2_108018; ({ const Value t267201[] = {Value((num(side7_108016) * 0.1)), Value(((-H6_108020) + 0.01)), Value(0.03), Value(M_PI), G.TAU71_5400, TX(7232), Value(0.008)}; invoke(t267200, NM(196), SITE(176485), t267201, uint32_t(7)); }); });
return undefined;
}
// function 165782
Value w19831(const Call& c) { (void)c;     const Value t267283 = listOf(c[0]); Value t_108064 = element(t267283, 0.0); Value w_108065 = element(t267283, 1.0); Value q2_108066 = element(t267283, 2.0); 
return listed({t_108064, (equal(w_108065, TX(2958)) ? TX(2957) : (equal(w_108065, TX(1276)) ? TX(3386) : w_108065)), q2_108066});
}
// at 165939
Value w19866(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108142 = c.fn->held_()[0]; const Value t0_108143 = c.fn->held_()[1]; const double x_108141 = num(c.fn->held_()[2]);  Value t_108144 = c[0]; 
return made(SHAPE(2661), {({ const Value t267475 = w_108142; ({ const Value t267476[] = {t_108144}; invoke(t267475, NM(54), SITE(176700), t267476, uint32_t(1)); }); }), made(SHAPE(2667), {Value((less(t_108144, add(t0_108143, Value(1.6)), 0) && less(t_108144, Value(0.1), 1)))}), (truthy(({ const Value t267477[] = {t_108144, t0_108143, add(t0_108143, Value(2.0))}; call(G.on4_5407, undefined, t267477, uint32_t(3)); })) ? listed({Value(function(w19867, "", 1, {Value(x_108141)}, 2))}) : Value(array()))});
}
// function 166013
Value w19894(const Call& c) { (void)c;      
return Value(1.0);
}
// DIM 166051
Value w19921(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_5476;
}
// function 166692
Value w19993(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108350 = c[0]; 
return ({ const Value t268079[] = {p2_108350}; call(G.turbo_1787, undefined, t268079, uint32_t(1)); });
}
// function 166718
Value w19997(const Call& c) { (void)c;   const Value p_108357 = c.fn->held_()[0];  const Value t268104 = listOf(c[0]); Value a2_108359 = element(t268104, 0.0); Value c2_108360 = element(t268104, 1.0); Value q2_108361 = element(t268104, 2.0); Value n3_108362 = c[1]; 
(void)({ const Value t268105 = p_108357; ({ const Value t268106[] = {a2_108359, Value(0.0), Value(0.18), Value(0.19), TX(5628), Value(1.0), Value(0.01)}; invoke(t268105, NM(158), SITE(177196), t268106, uint32_t(7)); }); });
(void)({ const Value t268107 = p_108357; ({ const Value t268108[] = {a2_108359, Value(0.05), Value(0.18), Value(0.09), c2_108360, Value(0.0)}; invoke(t268107, NM(158), SITE(177197), t268108, uint32_t(6)); }); });
(void)({ const Value t268109 = p_108357; ({ const Value t268110[] = {q2_108361, add(a2_108359, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_108362, Value(1.0)) ? TX(4201) : TX(4246))}; invoke(t268109, NM(153), SITE(177198), t268110, uint32_t(5)); }); });
(void)({ const Value t268111 = p_108357; ({ const Value t268112[] = {listed({listed({add(a2_108359, Value(0.02)), Value(0.19)}), listed({add(a2_108359, Value(0.03)), Value(0.15)})}), c2_108360, Value(0.012)}; invoke(t268111, NM(204), SITE(177199), t268112, uint32_t(3)); }); });
return undefined;
}
// function 168276
Value w20230(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108956 = c[0]; 
(void)({ const Value t269791 = p3_108956; ({ const Value t269792[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4510), G.INK14_5542, Value(0.06)}; invoke(t269791, NM(158), SITE(178275), t269792, uint32_t(7)); }); });
(void)({ const Value t269793 = p3_108956; ({ const Value t269794[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1796)}; invoke(t269793, NM(158), SITE(178276), t269794, uint32_t(5)); }); });
(void)({ const Value t269795 = p3_108956; ({ const Value t269796[] = {TX(16873), Value(0.0), TX(1796), Value(0.022)}; invoke(t269795, NM(248), SITE(178277), t269796, uint32_t(4)); }); });
(void)({ const Value t269797 = p3_108956; ({ const Value t269798[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4462), G.INK14_5542, Value(0.004)}; invoke(t269797, NM(158), SITE(178278), t269798, uint32_t(7)); }); });
(void)({ const Value t269799 = p3_108956; ({ const Value t269800[] = {TX(16874), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1796)}; invoke(t269799, NM(153), SITE(178279), t269800, uint32_t(5)); }); });
return undefined;
}
// function 169674
Value w20315(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109186 = c[0]; 
const Value t270161 = c2_109186; needObject(t270161); Value P15_109187 = get(t270161, NM(794), SITE(178531)); Value near13_109188 = add(get(P15_109187, NM(476), SITE(178532)), Value(1.0)); Value w_109189 = ({ const Value t270162[] = {get(c2_109186, NM(1054), SITE(178533)), Value((num(get(P15_109187, NM(12), SITE(178534))) - 0.4))}; construct(G.Way2_5384, t270162, uint32_t(2)); }); Value h4_109190 = ({ const Value t270163[] = {TX(2956), get(P15_109187, NM(476), SITE(178535))}; construct(G.Way2_5384, t270163, uint32_t(2)); });
(void)({ const Value t270166 = ({ const Value t270164 = w_109189; ({ const Value t270165[] = {Value((num(get(P15_109187, NM(476), SITE(178536))) - 0.78)), Value(1.3)}; invoke(t270164, NM(1062), SITE(178537), t270165, uint32_t(2)); }); }); ({ const Value t270167[] = {Value(1.0)}; invoke(t270166, NM(801), SITE(178538), t270167, uint32_t(1)); }); });
Value t_109191 = get(w_109189, NM(153), SITE(178539));
(void)({ const Value t270176 = ({ const Value t270174 = ({ const Value t270172 = ({ const Value t270170 = ({ const Value t270168 = w_109189; ({ const Value t270169[] = {TX(67), Value(3.2)}; invoke(t270168, NM(1066), SITE(178540), t270169, uint32_t(2)); }); }); ({ const Value t270171[] = {TX(1072), Value(3.0)}; invoke(t270170, NM(1066), SITE(178541), t270171, uint32_t(2)); }); }); ({ const Value t270173[] = {TX(1114), Value(1.6)}; invoke(t270172, NM(1066), SITE(178542), t270173, uint32_t(2)); }); }); ({ const Value t270175[] = {Value((num(get(P15_109187, NM(12), SITE(178543))) - 0.5)), Value(1.3)}; invoke(t270174, NM(1062), SITE(178544), t270175, uint32_t(2)); }); }); ({ const Value t270177[] = {Value(1.0)}; invoke(t270176, NM(76), SITE(178545), t270177, uint32_t(1)); }); });
(void)({ const Value t270186 = ({ const Value t270184 = ({ const Value t270182 = ({ const Value t270180 = ({ const Value t270178 = h4_109190; ({ const Value t270179[] = {Value((num(t_109191) - 0.4))}; invoke(t270178, NM(1077), SITE(178546), t270179, uint32_t(1)); }); }); ({ const Value t270181[] = {Value((-1.0))}; invoke(t270180, NM(801), SITE(178547), t270181, uint32_t(1)); }); }); ({ const Value t270183[] = {TX(1273), Value(6.0)}; invoke(t270182, NM(1066), SITE(178548), t270183, uint32_t(2)); }); }); ({ const Value t270185[] = {TX(1320), Value(2.0)}; invoke(t270184, NM(1066), SITE(178549), t270185, uint32_t(2)); }); }); invoke(t270186, NM(76), SITE(178550), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {add(({ const Value t270187[] = {w_109189, h4_109190}; call(G.long2_5631, undefined, t270187, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_109191, Value(0.2)), TX(3386), TX(16896)}), listed({add(t_109191, Value(4.2)), TX(2956), TX(16896)})}), Value(array()), Value(function(w20316, "at", 1, {h4_109190, w_109189}, 2))});
}
// at 169844
Value w20366(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109338 = c.fn->held_()[0];  Value t_109339 = c[0]; 
return made(SHAPE(2673), {({ const Value t270580 = w_109338; ({ const Value t270581[] = {t_109339}; invoke(t270580, NM(54), SITE(178871), t270581, uint32_t(1)); }); }), made(SHAPE(2724), {Value((0.06 * (1.0 - num(({ const Value t270582[] = {t_109339, Value(2.0), Value(3.0)}; call(G.S23_5628, undefined, t270582, uint32_t(3)); })))))})});
}
// hush 170239
Value w20439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_109522 = c[0]; 
Value q2_109523 = ({ const Value t271070 = get(self, NM(132), SITE(179297)); ({ const Value t271071[] = {who3_109522}; invoke(t271070, NM(197), SITE(179298), t271071, uint32_t(1)); }); });
if (!truthy(q2_109523)) {
return undefined;
}
(void)({ const Value t271072 = get(self, NM(132), SITE(179299)); ({ const Value t271073[] = {who3_109522}; invoke(t271072, NM(528), SITE(179300), t271073, uint32_t(1)); }); });
{ try {
Value t_109524 = get(get(self, NM(2070), SITE(179301)), NM(3735), SITE(179302));
(void)({ const Value t271075 = get(get(q2_109523, NM(188), SITE(179303)), NM(790), SITE(179304)); ({ const Value t271076[] = {Value(0.0), t_109524, Value(0.02)}; invoke(t271075, NM(3737), SITE(179305), t271076, uint32_t(3)); }); });
(void)({ const Value t271077 = get(q2_109523, NM(78), SITE(179306)); ({ const Value t271078[] = {add(t_109524, Value(0.12))}; invoke(t271077, NM(1085), SITE(179307), t271078, uint32_t(1)); }); });
}
 catch (Thrown& t271074) { (void)t271074; 
} }
return undefined;
}
// function 170473
Value w20470(const Call& c) { (void)c;     Value a2_109591 = c[0]; Value b2_109592 = c[1]; 
return Value((num(a2_109591) - num(b2_109592)));
}
// out 170482
Value w20473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109598 = c[0]; 
if (!equal(({ Value t271286; t271286 = ({ const Value t271287 = get(self, NM(2071), SITE(179470)); if (t271287.none()) goto L271285; get(t271287, NM(3744), SITE(179471)); }); L271285: t271286; }), c2_109598)) {
{
(void)({ const Value t271289 = ({ const Value t271288 = c2_109598; invoke(t271288, NM(3753), SITE(179472), nullptr, uint32_t(0)); }); set(self, NM(2071), t271289, SITE(179473)); t271289; });
(void)({ const Value t271290 = get(self, NM(2071), SITE(179474)); ({ const Value t271291[] = {get(c2_109598, NM(3743), SITE(179475))}; invoke(t271290, NM(3745), SITE(179476), t271291, uint32_t(1)); }); });
(void)({ const Value t271292 = Value(object()); set(self, NM(77), t271292, SITE(179477)); t271292; });
(void)({ Value t271295 = get(get(self, NM(2071), SITE(179480)), NM(790), SITE(179481)); ({ const double t271294 = ({ Value t271293 = get(self, NM(790), SITE(179478)); (num(t271293) * num(get(self, NM(3829), SITE(179479)))); }); set(t271295, NM(527), Value(t271294), SITE(179482)); t271294; }); });
}
}
Value kind3_109599 = ({ const Value t271296[] = {get(self, NM(446), SITE(179483))}; call(G.echoOf_5646, undefined, t271296, uint32_t(1)); });
Value h4_109600 = element(get(self, NM(77), SITE(179484)), kind3_109599);
if (!truthy(h4_109600)) {
{
(void)(h4_109600 = ({ Value t271299 = get(self, NM(77), SITE(179486)); ({ const Value t271298 = made(SHAPE(2734), {({ const Value t271297 = c2_109598; invoke(t271297, NM(3753), SITE(179485), nullptr, uint32_t(0)); })}); put(t271299, kind3_109599, t271298); t271298; }); }));
(void)({ const Value t271300 = get(h4_109600, NM(376), SITE(179487)); ({ const Value t271301[] = {get(self, NM(2071), SITE(179488))}; invoke(t271300, NM(3745), SITE(179489), t271301, uint32_t(1)); }); });
if (truthy(get(c2_109598, NM(3857), SITE(179490)))) {
{
Value I2_109601 = f6227(kind3_109599, get(c2_109598, NM(3854), SITE(179491)), undefined); Value b_109602 = ({ const Value t271302 = c2_109598; ({ const Value t271303[] = {Value(2.0), lengthOf(element(I2_109601, 0.0), SITE(179492)), get(c2_109598, NM(3854), SITE(179493))}; invoke(t271302, NM(3855), SITE(179494), t271303, uint32_t(3)); }); }); Value v_109603 = ({ const Value t271304 = c2_109598; invoke(t271304, NM(3857), SITE(179495), nullptr, uint32_t(0)); }); Value f3_109604 = ({ Value t271307 = h4_109600; ({ const Value t271306 = ({ const Value t271305 = c2_109598; invoke(t271305, NM(3754), SITE(179496), nullptr, uint32_t(0)); }); set(t271307, NM(520), t271306, SITE(179497)); t271306; }); });
double m3_109605 = Jround((num(get(c2_109598, NM(3854), SITE(179498))) / 12000.0));
Box* e_109606 = box(Value(0.0));
(void)({ const Value t271308 = I2_109601; ({ const Value t271309[] = {Value(function(w20474, "", 2, {b_109602, Value(m3_109605), Value(reinterpret_cast<uint64_t>(e_109606), 0)}, 2))}; invoke(t271308, NM(21), SITE(179499), t271309, uint32_t(1)); }); });
(void)({ const bool t271310 = false; set(v_109603, NM(3858), Value(t271310), SITE(179500)); t271310; });
(void)({ const Value t271311 = b_109602; set(v_109603, NM(1695), t271311, SITE(179501)); t271311; });
(void)({ const Value t271312 = TX(14136); set(f3_109604, NM(120), t271312, SITE(179502)); t271312; });
(void)({ const double t271313 = 160.0; set(get(f3_109604, NM(3755), SITE(179503)), NM(527), Value(t271313), SITE(179504)); t271313; });
(void)({ const Value t271314 = f3_109604; ({ const Value t271315[] = {v_109603}; invoke(t271314, NM(3745), SITE(179505), t271315, uint32_t(1)); }); });
(void)({ const Value t271316 = v_109603; ({ const Value t271317[] = {get(h4_109600, NM(376), SITE(179506))}; invoke(t271316, NM(3745), SITE(179507), t271317, uint32_t(1)); }); });
(void)({ Value t271319 = get(get(h4_109600, NM(376), SITE(179508)), NM(790), SITE(179509)); ({ const double t271318 = (1.0 / std::sqrt(num(add(Value(1.0), e_109606->v)))); set(t271319, NM(527), Value(t271318), SITE(179510)); t271318; }); });
}
}
}
}
return h4_109600;
}
// act 170763
Value w20498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109684 = c[0]; Value t271661 = c[1]; if (t271661.undef()) t271661 = Value(object()); Value o_109685 = t271661; 
if (((equal(id_109684, TX(143)) && equal(get(self, NM(446), SITE(179857)), TX(2956))) && !truthy(({ const Value t271662 = Value(toStr(get(get(self, NM(726), SITE(179858)), NM(1160), SITE(179859)))); ({ const Value t271663[] = {TX(4529)}; invoke(t271662, NM(380), SITE(179860), t271663, uint32_t(1)); }); })))) {
(void)({ Value t271667 = get(self, NM(2694), SITE(179867)); ({ const Value t271666 = made(SHAPE(2740), {get(get(self, NM(726), SITE(179861)), NM(141), SITE(179862)), ({ const Value t271664 = get(get(self, NM(726), SITE(179863)), NM(1160), SITE(179864)); truthy(t271664) ? t271664 : Value(0.0); }), ({ const Value t271665 = get(get(self, NM(726), SITE(179865)), NM(1379), SITE(179866)); truthy(t271665) ? t271665 : Value(0.0); })}); set(t271667, NM(511), t271666, SITE(179868)); t271666; }); });
}
Value go4_109686 = Value(function(w20499, "go4", 0, {o_109685, self}, 2));
if ((!truthy(get(self, NM(2435), SITE(179869))) || !truthy(get(self, NM(446), SITE(179870))))) {
{
(void)call(go4_109686, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_109687 = f6211(id_109684, ({ Obj* t271668 = object(7); t271668->put(NM(452), get(self, NM(452), SITE(179871))); t271668->put(NM(696), ({ const Value t271669[] = {get(self, NM(446), SITE(179872))}; call(G.HOST_5674, undefined, t271669, uint32_t(1)); })); t271668->put(NM(446), get(self, NM(446), SITE(179873))); t271668->put(NM(1395), ({ const Value t271670[] = {get(self, NM(446), SITE(179874))}; call(G.VOICE3_5675, undefined, t271670, uint32_t(1)); })); t271668->put(NM(726), get(self, NM(726), SITE(179875))); t271668->put(NM(1160), ({ const Value t271671 = get(get(self, NM(726), SITE(179876)), NM(1160), SITE(179877)); truthy(t271671) ? t271671 : Value(0.0); })); copyInto(t271668, o_109685); Value{t271668}; })); Value week2_109688 = ({ const Value t271672 = get(get(self, NM(726), SITE(179878)), NM(1379), SITE(179879)); truthy(t271672) ? t271672 : Value(0.0); }); bool again4_109689 = equal(({ Value t271675 = ({ const Value t271674 = get(self, NM(2694), SITE(179882)); Value t271673 = get(t271674, NM(1822), SITE(179880)); if (!truthy(t271673)) { t271673 = Value(object()); set(t271674, NM(1822), t271673, SITE(179881)); } t271673; }); element(t271675, add(get(self, NM(446), SITE(179883)), id_109684)); }), week2_109688); bool short2_109690 = (!truthy(get(a2_109687, NM(34), SITE(179884))) && (again4_109689 || equal(get(self, NM(2435), SITE(179885)), Value(1.0))));
(void)({ Value t271677 = get(get(self, NM(2694), SITE(179886)), NM(1822), SITE(179887)); ({ const Value t271676 = week2_109688; put(t271677, add(get(self, NM(446), SITE(179888)), id_109684), t271676); t271676; }); });
(void)({ const Value t271678 = self; invoke(t271678, NM(35), SITE(179889), nullptr, uint32_t(0)); });
(void)({ const Value t271679 = null; set(self, NM(2190), t271679, SITE(179890)); t271679; });
(void)({ const Value t271680 = null; set(self, NM(2117), t271680, SITE(179891)); t271680; });
(void)({ const Value t271681 = self; invoke(t271681, NM(653), SITE(179892), nullptr, uint32_t(0)); });
Value lines5_109691 = ({ const Value t271684 = ({ const Value t271682 = get(a2_109687, NM(276), SITE(179893)); ({ const Value t271683[] = {Value(function(w20500, "", 1, {self}, 2))}; invoke(t271682, NM(16), SITE(179894), t271683, uint32_t(1)); }); }); ({ const Value t271685[] = {Value(function(w20501, "", 1, {}, 2))}; invoke(t271684, NM(53), SITE(179895), t271685, uint32_t(1)); }); });
if ((equal(id_109684, TX(2814)) && equal(get(self, NM(446), SITE(179896)), TX(2958)))) {
(void)({ const Value t271686 = lines5_109691; ({ const Value t271687[] = {listed({Value(12.0), TX(1276), TX(16940)})}; invoke(t271686, NM(2), SITE(179897), t271687, uint32_t(1)); }); });
}
if (truthy(get(o_109685, NM(681), SITE(179898)))) {
{
Value own9_109696 = ({ const Value t271688 = lines5_109691; ({ const Value t271689[] = {Value(function(w20502, "", 1, {self}, 2))}; invoke(t271688, NM(53), SITE(179899), t271689, uint32_t(1)); }); });
(void)({ const double t271690 = 0.0; set(lines5_109691, NM(55), Value(t271690), SITE(179900)); t271690; });
(void)({ const Value t271691 = lines5_109691; ({ Arr* t271692 = array(1); spread(t271692, own9_109696); const Value t271692r = invoke(t271691, NM(2), SITE(179901), t271692->a, uint32_t(t271692->n)); keep(t271692); t271692r; }); });
}
}
(void)({ const Value t271695 = ({ Obj* t271693 = object(9); copyInto(t271693, a2_109687); t271693->put(NM(681), get(o_109685, NM(681), SITE(179902))); t271693->put(NM(131), (short2_109690 ? element(get(a2_109687, NM(128), SITE(179903)), 0.0) : Value(0.0))); t271693->put(NM(534), (short2_109690 ? element(get(a2_109687, NM(128), SITE(179904)), 1.0) : get(a2_109687, NM(59), SITE(179905)))); t271693->put(NM(276), lines5_109691); t271693->put(NM(569), Value(0.0)); t271693->put(NM(1062), go4_109686); t271693->put(NM(12), ({ const bool t271694 = equal(get(self, NM(446), SITE(179906)), TX(2956)); !t271694 ? Value(t271694) : get(o_109685, NM(12), SITE(179907)); })); t271693->put(NM(143), o_109685); Value{t271693}; }); set(self, NM(362), t271695, SITE(179908)); t271695; });
(void)({ Value t271697 = get(self, NM(362), SITE(179911)); ({ const Value t271696 = get(get(self, NM(362), SITE(179909)), NM(131), SITE(179910)); set(t271697, NM(569), t271696, SITE(179912)); t271696; }); });
if (truthy(({ const Value t271698 = get(a2_109687, NM(348), SITE(179913)); !truthy(t271698) ? t271698 : get(self, NM(474), SITE(179914)); }))) {
(void)({ const Value t271699 = global(NM(51), SITE(179915)); ({ const Value t271700[] = {get(self, NM(1380), SITE(179916)), ({ const Value t271701 = self; ({ const Value t271702[] = {get(self, NM(348), SITE(179917))}; invoke(t271701, NM(298), SITE(179918), t271702, uint32_t(1)); }); }), made(SHAPE(326), {Value(true)})}; invoke(t271699, NM(454), SITE(179919), t271700, uint32_t(3)); }); });
}
return get(self, NM(362), SITE(179920));
}
// function 171137
Value w20567(const Call& c) { Globals& G = *now_; (void)c;   const double up6_109833 = num(c.fn->held_()[0]); const Value G17_109825 = c.fn->held_()[1];  Value p3_109884 = c[0]; 
return ({ const Value t272569[] = {p3_109884, add(Value(up6_109833), get(G17_109825, NM(713), SITE(180759)))}; call(G.stand2_1777, undefined, t272569, uint32_t(2)); });
}
// function 172636
Value w20808(const Call& c) { (void)c;   const double g_110644 = num(c.fn->held_()[0]);  Value v_110645 = c[0]; 
return Value((num(v_110645) * g_110644));
}
// function 173642
Value w20921(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_111139 = c.fn->held_()[0];  Value p2_111143 = c[0]; 
(void)({ const Value t275858 = p2_111143; ({ const Value t275859[] = {Value(0.0), Value(0.0), Value(1.0), TX(17303)}; invoke(t275858, NM(143), SITE(183444), t275859, uint32_t(4)); }); });
(void)({ const Value t275860 = p2_111143; ({ const Value t275861[] = {Value(0.0), Value(0.0), Value(0.86), TX(4109), G.INK18_5795, Value(0.02)}; invoke(t275860, NM(143), SITE(183445), t275861, uint32_t(6)); }); });
{ double n3_111148 = 0.0;
for (; (n3_111148 < 12.0); (n3_111148 = (n3_111148 + 1.0))) {
{
double a2_111149 = (({ double t275863 = n3_111148; (t275863 * num(G.TAU82_5794)); }) / 12.0); double l_111150 = (truthy(Jmod(n3_111148, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t275864 = p2_111143; ({ const Value t275865[] = {listed({listed({Value((std::sin(a2_111149) * 0.8)), Value((std::cos(a2_111149) * 0.8))}), listed({Value((std::sin(a2_111149) * (0.8 - l_111150))), Value((std::cos(a2_111149) * (0.8 - l_111150)))})}), TX(17304), Value((truthy(Jmod(n3_111148, 3.0)) ? 0.04 : 0.07))}; invoke(t275864, NM(204), SITE(183446), t275865, uint32_t(3)); }); });
}
} }
double sec7_111144 = std::floor(num(T5_111139)); double f3_111145 = (num(T5_111139) - sec7_111144); double m3_111146 = (47.0 + (sec7_111144 / 60.0));
(void)f20922(((9.0 + (m3_111146 / 60.0)) / 12.0), 0.46, 0.1, TX(17305), MISSING, p2_111143);
(void)f20922((m3_111146 / 60.0), 0.7, 0.07, TX(17305), MISSING, p2_111143);
(void)f20922(((sec7_111144 + ((f3_111145 < 0.12) ? ((f3_111145 / 0.12) + (0.25 * std::sin(((f3_111145 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4209), 0.16, p2_111143);
(void)({ const Value t275866 = p2_111143; ({ const Value t275867[] = {Value(0.0), Value(0.0), Value(0.055), TX(17305), Value(0.0)}; invoke(t275866, NM(143), SITE(183447), t275867, uint32_t(5)); }); });
return undefined;
}
// rag 173812
Value f20947(double i_111279) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t276166[] = {Value(7.0), Value(i_111279)}; call(G.hash_260, undefined, t276166, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t276167[] = {Value(8.0), Value(i_111279)}; call(G.hash_260, undefined, t276167, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t276168[] = {Value(9.0), Value(i_111279)}; call(G.hash_260, undefined, t276168, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 173833
Value w20956(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_111300 = c[0]; 
return ({ const Value t276203 = self; ({ const Value t276204[] = {p3_111300, Value(true)}; invoke(t276203, NM(507), SITE(183650), t276204, uint32_t(2)); }); });
}
// function 173936
Value w20985(const Call& c) { (void)c;   const Value keep4_111384 = c.fn->held_()[0];  Value q2_111393 = c[0]; 
return ({ const Value t276331 = keep4_111384; ({ const Value t276332[] = {q2_111393}; invoke(t276331, NM(58), SITE(183713), t276332, uint32_t(1)); }); });
}
// constructor 174010
Value w20987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_111398 = c[0]; Value name_111399 = c[1]; Value heard_111400 = c[2]; 
(void)({ const Value t276334 = app_111398; set(self, NM(3636), t276334, SITE(183714)); t276334; });
(void)({ const Value t276335 = heard_111400; set(self, NM(1976), t276335, SITE(183715)); t276335; });
Value b_111401 = ({ const Value t276338 = ({ const Value t276336 = global(NM(5), SITE(183716)); ({ const Value t276337[] = {TX(13970)}; invoke(t276336, NM(41), SITE(183717), t276337, uint32_t(1)); }); }); set(self, NM(113), t276338, SITE(183718)); t276338; });
(void)({ const Value t276339 = TX(13970); set(b_111401, NM(120), t276339, SITE(183719)); t276339; });
(void)({ const Value t276340 = name_111399; set(b_111401, NM(2416), t276340, SITE(183720)); t276340; });
(void)({ const Value t276341 = TX(17373); set(b_111401, NM(83), t276341, SITE(183721)); t276341; });
(void)({ const Value t276342 = get(b_111401, NM(3655), SITE(183722)); set(self, NM(160), t276342, SITE(183723)); t276342; });
(void)({ const Value t276345 = ({ const Value t276343 = get(self, NM(160), SITE(183724)); ({ const Value t276344[] = {TX(20)}; invoke(t276343, NM(43), SITE(183725), t276344, uint32_t(1)); }); }); set(self, NM(7), t276345, SITE(183726)); t276345; });
(void)({ const double t276346 = 0.0; set(self, NM(153), Value(t276346), SITE(183727)); t276346; });
(void)({ Value t276348; t276348 = ({ const Value t276350 = ({ const Value t276349 = get(global(NM(693), SITE(183728)), NM(5), SITE(183729)); if (t276349.none()) goto L276347; get(t276349, NM(4116), SITE(183730)); }); if (t276350.none()) goto L276347; const Value t276351 = get(t276350, NM(2422), SITE(183731)); if (t276351.none()) goto L276347; ({ const Value t276352[] = {TX(16980), Value(function(w20988, "", 0, {self}, 2))}; call(t276351, t276350, t276352, uint32_t(2)); }); }); L276347: t276348; });
return self;
}
// function 174733
Value w21083(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_111785 = c.fn->held_()[0]; const Value lit7_111786 = c.fn->held_()[1];  Value p2_111787 = c[0]; 
if (!truthy(b_111785)) {
(void)({ const Value t277400 = p2_111787; ({ const Value t277401[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t277400, NM(341), SITE(184493), t277401, uint32_t(4)); }); });
}
(void)({ const Value t277402[] = {p2_111787, Value(0.215), made(SHAPE(305), {Value(toStr(get(get(self, NM(248), SITE(184494)), NM(3235), SITE(184495))))})}; call(G.trophy_5717, undefined, t277402, uint32_t(3)); });
if (less(lit7_111786, Value(0.02), 1)) {
(void)({ const Value t277403 = p2_111787; ({ const Value t277404[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit7_111786)))}; invoke(t277403, NM(240), SITE(184496), t277404, uint32_t(5)); }); });
}
return undefined;
}
// bar2 174901
Value w21106(const Call& c) { (void)c;     Value p_111917 = c[0]; Value w_111918 = c[1]; Value y02_111919 = c[2]; 
(void)({ const Value t277639 = p_111917; ({ const Value t277640[] = {Value((-0.1)), Value((num(y02_111919) - 0.1)), add(w_111918, Value(0.2)), Value(((0.99 - num(y02_111919)) + 0.06)), ({ const Value t277641 = p_111917; ({ const Value t277642[] = {Value(0.0), y02_111919, Value(0.0), Value(0.95), listed({Value(0.0), TX(17507)}), listed({Value(1.0), TX(17508)})}; invoke(t277641, NM(266), SITE(184583), t277642, uint32_t(6)); }); }), Value(0.0)}; invoke(t277639, NM(158), SITE(184584), t277640, uint32_t(6)); }); });
{ double a2_111920 = 0.5;
for (; less(Value(a2_111920), w_111918, 0); (void)(a2_111920 = (a2_111920 + 0.72))) {
(void)({ const Value t277644 = p_111917; ({ const Value t277645[] = {listed({listed({Value(a2_111920), y02_111919}), listed({Value(a2_111920), Value(0.93)})}), TX(17509), Value(0.012)}; invoke(t277644, NM(204), SITE(184585), t277645, uint32_t(3)); }); });
} }
(void)({ const Value t277646 = p_111917; ({ const Value t277647[] = {Value((-0.1)), Value(0.93), add(w_111918, Value(0.2)), Value(0.06), ({ const Value t277648 = p_111917; ({ const Value t277649[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17510)}), listed({Value(1.0), TX(17511)})}; invoke(t277648, NM(266), SITE(184586), t277649, uint32_t(6)); }); })}; invoke(t277646, NM(158), SITE(184587), t277647, uint32_t(5)); }); });
return undefined;
}
// live 175233
Value w21153(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112057 = c.fn->held_()[0];  Value p_112065 = c[0]; Value t_112066 = c[1]; 
(void)({ const Value t278064 = p_112065; ({ const Value t278065[] = {Value(0.5), Value(0.02), Value(function(w21154, "", 1, {q2_112057}, 2))}; invoke(t278064, NM(458), SITE(184757), t278065, uint32_t(3)); }); });
(void)({ const Value t278066[] = {p_112065, Value(2.55), TX(2958), made(SHAPE(2818), {t_112066, (less(t_112066, Value(3.4), 0) ? TX(951) : TX(67)), Value((less(t_112066, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_5878, undefined, t278066, uint32_t(4)); });
(void)({ const Value t278067[] = {p_112065, Value(3.75), TX(2952), made(SHAPE(2819), {add(t_112066, Value(1.0)), Value((-1.0)), TX(69)})}; call(G.man2_5878, undefined, t278067, uint32_t(4)); });
return undefined;
}
// lock 175570
Value w21211(const Call& c) { (void)c;     Value q2_112214 = c[0]; 
return made(SHAPE(2833), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4488), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4475), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4483), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4446), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w21212, "torch", 1, {}, 2)), Value(function(w21213, "back", 3, {}, 2)), Value(function(w21216, "live", 0, {}, 2))});
}
// function 175901
Value w21268(const Call& c) { Globals& G = *now_; (void)c;   Box* i_112360 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_112361 = c[0]; 
return ({ const Value t278916[] = {p3_112361, Value((0.18 + (0.034 * num(i_112360->v))))}; call(G.spanner_1798, undefined, t278916, uint32_t(2)); });
}
// function 175960
Value w21275(const Call& c) { (void)c;   const Value draw4_112367 = c.fn->held_()[0];  Value p3_112390 = c[0]; 
return ({ const Value t279006[] = {p3_112390}; call(draw4_112367, undefined, t279006, uint32_t(1)); });
}
// constructor 176093
Value w21299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_112437 = c[0]; 
(void)({ const Value t279147[] = {app_112437, TX(17730), Value(array())}; superCall(self, c.fn, t279147, uint32_t(3), fresh); });
(void)({ const Value t279148 = get(self, NM(113), SITE(185170)); ({ const Value t279149[] = {TX(17250), TX(17448)}; invoke(t279148, NM(81), SITE(185171), t279149, uint32_t(2)); }); });
(void)({ const Value t279150 = self; invoke(t279150, NM(1888), SITE(185172), nullptr, uint32_t(0)); });
return self;
}
// rail2 176494
Value w21330(const Call& c) { Globals& G = *now_; (void)c;     Value p_112575 = c[0]; Value a2_112576 = c[1]; Value b_112577 = c[2]; Value t279371 = c[3]; if (t279371.undef()) t279371 = Value(0.2); Value y_112578 = t279371; Value t279372 = c[4]; if (t279372.undef()) t279372 = Value(object()); Value o_112579 = t279372; 
Value C6_112580 = (truthy(get(o_112579, NM(87), SITE(185356))) ? listed({listed({Value(0.0), TX(4792)}), listed({Value(0.45), TX(4791)}), listed({Value(1.0), TX(4790)})}) : listed({listed({Value(0.0), TX(4786)}), listed({Value(0.45), TX(4787)}), listed({Value(1.0), TX(1712)})}));
{ Value x_112581 = add(a2_112576, Value(0.3));
for (; less(x_112581, b_112577, 0); (void)(x_112581 = add(x_112581, Value(1.5)))) {
(void)({ const Value t279374 = p_112575; ({ const Value t279375[] = {x_112581, y_112578, Value(0.09), Value(0.62), (truthy(get(o_112579, NM(87), SITE(185357))) ? TX(17767) : TX(1712))}; invoke(t279374, NM(158), SITE(185358), t279375, uint32_t(5)); }); });
} }
(void)({ const Value t279376 = p_112575; ({ const Value t279377[] = {a2_112576, add(y_112578, Value(0.34)), Value((num(b_112577) - num(a2_112576))), Value(0.3), ({ const Value t279378 = p_112575; ({ Arr* t279379 = array(5); t279379->push(Value(0.0)); t279379->push(add(y_112578, Value(0.34))); t279379->push(Value(0.0)); t279379->push(add(y_112578, Value(0.64))); spread(t279379, C6_112580); const Value t279379r = invoke(t279378, NM(266), SITE(185359), t279379->a, uint32_t(t279379->n)); keep(t279379); t279379r; }); })}; invoke(t279376, NM(158), SITE(185360), t279377, uint32_t(5)); }); });
(void)({ const Value t279380 = p_112575; ({ const Value t279381[] = {a2_112576, add(y_112578, Value(0.475)), Value((num(b_112577) - num(a2_112576))), Value(0.025), TX(17768), Value(0.0)}; invoke(t279380, NM(158), SITE(185361), t279381, uint32_t(6)); }); });
if (truthy(get(o_112579, NM(87), SITE(185362)))) {
{ double i_112582 = 0.0;
for (; ({ double t279383 = i_112582; (t279383 < ((num(b_112577) - num(a2_112576)) * 9.0)); }); (i_112582 = (i_112582 + 1.0))) {
(void)({ const Value t279384 = p_112575; ({ const Value t279385[] = {({ Value t279388 = add(a2_112576, Value(0.05)); add(t279388, Value(({ Value t279387 = ({ const Value t279386[] = {Value(i_112582), Value(3.0)}; call(G.hash_260, undefined, t279386, uint32_t(2)); }); (num(t279387) * ((num(b_112577) - num(a2_112576)) - 0.1)); }))); }), ({ Value t279390 = add(y_112578, Value(0.37)); add(t279390, Value((0.24 * num(({ const Value t279389[] = {Value(i_112582), Value(4.0)}; call(G.hash_260, undefined, t279389, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t279391[] = {Value(i_112582), Value(5.0)}; call(G.hash_260, undefined, t279391, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t279392[] = {Value(i_112582), Value(6.0)}; call(G.hash_260, undefined, t279392, uint32_t(2)); }))))), (truthy(Jmod(i_112582, 3.0)) ? TX(17769) : TX(17770)), Value(0.0)}; invoke(t279384, NM(247), SITE(185363), t279385, uint32_t(6)); }); });
} }
}
return undefined;
}
// back 176691
Value w21368(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_112730 = c.fn->held_()[0];  Value p_112731 = c[0]; Value w_112732 = c[1]; Value h4_112733 = c[2]; 
return ({ const Value t279722[] = {p_112731, w_112732, h4_112733, wet7_112730}; call(G.shed3_5954, undefined, t279722, uint32_t(4)); });
}
// back 177197
Value w21458(const Call& c) { Globals& G = *now_; (void)c;     Value p_112936 = c[0]; Value w_112937 = c[1]; Value h4_112938 = c[2]; 
(void)({ const Value t280423 = p_112936; ({ const Value t280424[] = {Value((-0.1)), Value(0.0), add(w_112937, Value(0.2)), add(h4_112938, Value(0.2)), TX(17954), Value(0.0)}; invoke(t280423, NM(158), SITE(185842), t280424, uint32_t(6)); }); });
(void)({ const Value t280425 = p_112936; ({ const Value t280426[] = {Value((-0.1)), Value(2.62), add(w_112937, Value(0.2)), Value(4.0), TX(17955), Value(0.0)}; invoke(t280425, NM(158), SITE(185843), t280426, uint32_t(6)); }); });
(void)({ const Value t280427 = p_112936; ({ const Value t280428[] = {Value((-0.1)), Value(2.6), add(w_112937, Value(0.2)), Value(0.14), TX(17956)}; invoke(t280427, NM(158), SITE(185844), t280428, uint32_t(5)); }); });
(void)({ const Value t280429 = p_112936; ({ const Value t280430[] = {Value((-0.1)), Value(0.0), add(w_112937, Value(0.2)), Value(0.9), TX(17957), Value(0.0)}; invoke(t280429, NM(158), SITE(185845), t280430, uint32_t(6)); }); });
(void)({ const Value t280431 = p_112936; ({ const Value t280432[] = {Value((-0.1)), Value(0.84), add(w_112937, Value(0.2)), Value(0.1), TX(4303), Value(0.0)}; invoke(t280431, NM(158), SITE(185846), t280432, uint32_t(6)); }); });
(void)({ const Value t280433 = p_112936; ({ const Value t280434[] = {TX(17958), Value(2.8), Value(1.32), Value(0.8), TX(4303)}; invoke(t280433, NM(153), SITE(185847), t280434, uint32_t(5)); }); });
for (Walk t280435(listed({Value(0.4), Value(5.55)})); t280435.next();) { Value a2_112939 = t280435.now();
(void)({ const Value t280436 = p_112936; ({ const Value t280437[] = {Value((less(a2_112939, Value(1.0), 0) ? 10.0 : 9.0)), a2_112939, Value(0.1), Value(0.86), made(SHAPE(872), {Value((less(a2_112939, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t280436, NM(1072), SITE(185848), t280437, uint32_t(5)); }); });
}
(void)({ const Value t280438 = p_112936; ({ const Value t280439[] = {Value((-0.1)), Value((-2.0)), add(w_112937, Value(0.2)), Value(2.08), ({ const Value t280440 = p_112936; ({ const Value t280441[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17959)}), listed({Value(1.0), TX(17960)})}; invoke(t280440, NM(266), SITE(185849), t280441, uint32_t(6)); }); }), Value(0.0)}; invoke(t280438, NM(158), SITE(185850), t280439, uint32_t(6)); }); });
{ double a2_112940 = 0.1;
for (; less(Value(a2_112940), w_112937, 0); (void)(a2_112940 = (a2_112940 + 2.4))) {
(void)({ const Value t280443 = p_112936; ({ const Value t280444[] = {listed({listed({Value(a2_112940), Value(0.08)}), listed({Value((a2_112940 - 0.3)), Value((-0.12))})}), TX(17961), Value(0.04)}; invoke(t280443, NM(204), SITE(185851), t280444, uint32_t(3)); }); });
} }
for (Walk t280445(listed({Value(2.15), Value(5.0)})); t280445.next();) { Value a2_112941 = t280445.now();
{
(void)({ const Value t280446 = p_112936; ({ const Value t280447[] = {a2_112941, Value(0.0), Value(0.5), Value(2.7), ({ const Value t280448 = p_112936; ({ const Value t280449[] = {a2_112941, Value(0.0), add(a2_112941, Value(0.5)), Value(0.0), listed({Value(0.0), TX(17962)}), listed({Value(0.5), TX(17963)}), listed({Value(1.0), TX(17964)})}; invoke(t280448, NM(266), SITE(185852), t280449, uint32_t(7)); }); }), G.INK22_5923}; invoke(t280446, NM(158), SITE(185853), t280447, uint32_t(6)); }); });
{ double i_112942 = 0.0;
for (; (i_112942 < 4.0); (i_112942 = (i_112942 + 1.0))) {
(void)({ const Value t280451 = p_112936; ({ const Value t280452[] = {listed({listed({a2_112941, Value((0.1 + (i_112942 * 0.3)))}), listed({add(a2_112941, Value(0.5)), Value((0.25 + (i_112942 * 0.3)))}), listed({add(a2_112941, Value(0.5)), Value((0.4 + (i_112942 * 0.3)))}), listed({a2_112941, Value((0.25 + (i_112942 * 0.3)))})}), (truthy(Jmod(i_112942, 2.0)) ? TX(4547) : TX(4303)), Value(0.0)}; invoke(t280451, NM(254), SITE(185854), t280452, uint32_t(3)); }); });
} }
}
}
for (Walk t280453(listed({Value(0.8), Value(3.6), Value(6.4)})); t280453.next();) { Value a2_112943 = t280453.now();
{
(void)({ const Value t280454 = p_112936; ({ const Value t280455[] = {a2_112943, Value(2.5), Value(1.2), Value(0.1), TX(17965)}; invoke(t280454, NM(158), SITE(185855), t280455, uint32_t(5)); }); });
(void)({ const Value t280456 = p_112936; ({ const Value t280457[] = {add(a2_112943, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(17966), Value(0.0)}; invoke(t280456, NM(158), SITE(185856), t280457, uint32_t(6)); }); });
}
}
(void)({ const Value t280458 = p_112936; ({ const Value t280459[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(17782), Value(0.0)}; invoke(t280458, NM(254), SITE(185857), t280459, uint32_t(3)); }); });
return undefined;
}
// function 177384
Value w21492(const Call& c) { (void)c;     Value p2_113022 = c[0]; 
(void)({ const Value t280687 = p2_113022; ({ const Value t280688[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(17077)}; invoke(t280687, NM(158), SITE(185947), t280688, uint32_t(5)); }); });
(void)({ const Value t280689 = p2_113022; ({ const Value t280690[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(17077)}; invoke(t280689, NM(158), SITE(185948), t280690, uint32_t(5)); }); });
return undefined;
}
// live 177571
Value w21519(const Call& c) { Globals& G = *now_; (void)c;     Value p_113091 = c[0]; Value t_113092 = c[1]; Value q2_113093 = c[2]; 
if (truthy(get(q2_113093, NM(994), SITE(186049)))) {
(void)({ const Value t280919[] = {p_113091, get(q2_113093, NM(994), SITE(186050)), Value(5.3), Value(1.0)}; call(G.auto_5882, undefined, t280919, uint32_t(4)); });
}
(void)({ const Value t280920 = p_113091; ({ const Value t280921[] = {Value(1.5), Value(0.0), Value(function(w21520, "", 1, {}, 2))}; invoke(t280920, NM(458), SITE(186051), t280921, uint32_t(3)); }); });
(void)({ const Value t280922 = q2_113093; ({ const Value t280923[] = {p_113091, t_113092, TX(2528), Value(1.52), made(SHAPE(2903), {Value(1.0), TX(1341), TX(949), Value(1.0)})}; invoke(t280922, NM(2055), SITE(186052), t280923, uint32_t(5)); }); });
return undefined;
}
// function 177832
Value w21562(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113230 = c[0]; 
(void)({ const Value t281229 = p2_113230; ({ const Value t281230[] = {Value((-0.1)), Value(0.02), Value(G.w9_5973), Value(0.16), ({ const Value t281231 = p2_113230; ({ const Value t281232[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(4792)}), listed({Value(0.45), TX(4791)}), listed({Value(1.0), TX(4790)})}; invoke(t281231, NM(266), SITE(186198), t281232, uint32_t(7)); }); })}; invoke(t281229, NM(158), SITE(186199), t281230, uint32_t(5)); }); });
{ double i_113231 = 0.0;
for (; (i_113231 < 30.0); (i_113231 = (i_113231 + 1.0))) {
(void)({ const Value t281234 = p2_113230; ({ const Value t281235[] = {Value((num(({ const Value t281236[] = {Value(i_113231), Value(3.0)}; call(G.hash_260, undefined, t281236, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t281237[] = {Value(i_113231), Value(4.0)}; call(G.hash_260, undefined, t281237, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t281238[] = {Value(i_113231), Value(5.0)}; call(G.hash_260, undefined, t281238, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t281239[] = {Value(i_113231), Value(6.0)}; call(G.hash_260, undefined, t281239, uint32_t(2)); }))))), (truthy(Jmod(i_113231, 3.0)) ? TX(17769) : TX(17770)), Value(0.0)}; invoke(t281234, NM(247), SITE(186200), t281235, uint32_t(6)); }); });
} }
return undefined;
}
// function 178734
Value w21748(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_113806 = c.fn->held_()[0]; const Value t_113808 = c.fn->held_()[1];  Value p2_113813 = c[0]; 
return ({ const Value t282670 = E2_113806; ({ const Value t282671[] = {p2_113813, t_113808, self}; invoke(t282670, NM(511), SITE(186984), t282671, uint32_t(3)); }); });
}
// save 179129
Value w21812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t283193 = get(get(self, NM(3636), SITE(187538)), NM(1555), SITE(187539)); ({ const Value t283194[] = {TX(4868), get(self, NM(78), SITE(187540))}; invoke(t283193, NM(200), SITE(187541), t283194, uint32_t(2)); }); });
return undefined;
}
// function 179433
Value w21844(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113976 = c[0]; 
double i_113977 = num(get(get(c2_113976, NM(80), SITE(188052)), NM(141), SITE(188053))); Value d_113978 = get(c2_113976, NM(80), SITE(188054));
(void)f5114(c2_113976, Value(i_113977), made(SHAPE(2954), {get(G.C_30, NM(39), SITE(188055)), (truthy(get(d_113978, NM(1543), SITE(188058))) ? ({ const Value t283621[] = {Value(i_113977), Value(num(get(d_113978, NM(1543), SITE(188056)))), null}; call(G.other_928, undefined, t283621, uint32_t(3)); }) : ({ const Value t283622[] = {Value(i_113977), ({ const Value t283623[] = {({ const Value t283624 = get(d_113978, NM(1160), SITE(188057)); truthy(t283624) ? t283624 : TX(10); })}; call(G.coatIn_5993, undefined, t283623, uint32_t(1)); })}; call(G.paintOf_919, undefined, t283622, uint32_t(2)); }))}));
return undefined;
}
// function 179440
Value w21846(const Call& c) { (void)c;   const Value s2_113979 = c.fn->held_()[0];  Value __113980 = c[0]; Value k_113981 = c[1]; 
return glue({TX(18362), (less(k_113981, get(s2_113979, NM(2036), SITE(188066)), 0) ? TX(2490) : TX(2)), TX(13968)});
}
// deal 179502
Value w21875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114050 = c[0]; 
return ({ const Value t283816[] = {get(self, NM(137), SITE(188251)), made(SHAPE(2960), {id_114050, ({ const Value t283821 = ({ Value t283818; t283818 = ({ const Value t283819 = get(self, NM(3636), SITE(188252)); const Value t283820 = get(t283819, NM(449), SITE(188253)); if (t283820.none()) goto L283817; call(t283820, t283819, nullptr, uint32_t(0)); }); L283817: t283818; }); !t283821.none() ? t283821 : Value(2.0); })})}; call(G.newCareer_7352, undefined, t283816, uint32_t(2)); });
}
// side 179741
Value w21988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_114290 = c[0]; 
double h4_114291 = 5.0;
for (Walk t284664(who3_114290); t284664.next();) { Value c2_114292 = t284664.now();
(void)(h4_114291 = double(u32(num(({ double t284667 = (h4_114291 * 31.0); add(Value(t284667), ({ const Value t284665 = c2_114292; ({ const Value t284666[] = {Value(0.0)}; invoke(t284665, NM(172), SITE(189097), t284666, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_114291, 7.0) - 3.0) / 9.0));
}
// function 179794
Value w22001(const Call& c) { (void)c;      
return Value(array());
}
// track2 179900
Value w22010(const Call& c) { Globals& G = *now_; (void)c;     Value i_114333 = c[0]; 
Value c2_114334 = element(G.cars5_6017, i_114333); Value d_114335 = ({ Value t284759 = get(c2_114334, NM(1374), SITE(189169)); element(t284759, get(G.S36_6039, NM(1374), SITE(189170))); });
Value finish2_114336 = ({ const Value t284765 = ({ Value t284761; t284761 = ({ const Value t284763 = ({ const Value t284762 = get(G.S36_6039, NM(1847), SITE(189171)); if (t284762.none()) goto L284760; get(t284762, NM(362), SITE(189172)); }); if (t284763.none()) goto L284760; get(t284763, NM(1763), SITE(189173)); }); L284760: t284761; }); !t284765.none() ? t284765 : get(({ Value t284764 = G.DIST2_24; element(t284764, get(G.S36_6039, NM(1374), SITE(189174))); }), NM(265), SITE(189175)); });
return made(SHAPE(2972), {finish2_114336, Value((num(({ double t284785 = ({ double t284783 = ({ Value t284780 = ({ const Value t284766 = global(NM(14), SITE(189176)); ({ Arr* t284767 = array(2); t284767->push(get(d_114335, NM(1940), SITE(189177))); spread(t284767, (truthy(({ const Value t284774 = ({ Value t284771; t284771 = ({ const Value t284773 = ({ const Value t284772 = get(G.S36_6039, NM(1847), SITE(189186)); if (t284772.none()) goto L284770; get(t284772, NM(362), SITE(189187)); }); if (t284773.none()) goto L284770; get(t284773, NM(2061), SITE(189188)); }); L284770: t284771; }); !truthy(t284774) ? t284774 : get(get(G.S36_6039, NM(1847), SITE(189189)), NM(1072), SITE(189190)); })) ? ({ const Value t284768 = listed({get(get(get(G.S36_6039, NM(1847), SITE(189178)), NM(1072), SITE(189179)), NM(141), SITE(189180)), get(get(get(get(G.S36_6039, NM(1847), SITE(189181)), NM(362), SITE(189182)), NM(2061), SITE(189183)), NM(141), SITE(189184))}); ({ const Value t284769[] = {Value(function(w22011, "", 1, {}, 2))}; invoke(t284768, NM(16), SITE(189185), t284769, uint32_t(1)); }); }) : Value(array()))); const Value t284767r = invoke(t284766, NM(251), SITE(189191), t284767->a, uint32_t(t284767->n)); keep(t284767); t284767r; }); }); (num(t284780) * num(({ const Value t284779 = ({ const bool t284778 = equal(get(G.S36_6039, NM(1158), SITE(189192)), TX(39)); !t284778 ? Value(t284778) : ({ Value t284776; t284776 = get(({ const Value t284777 = G.place8_6042; if (t284777.none()) goto L284775; get(t284777, NM(392), SITE(189193)); }), NM(446), SITE(189194)); L284775: t284776; }); }); truthy(t284779) ? t284779 : Value(1.0); }))); }); (t284783 * num(({ const Value t284782 = ({ const bool t284781 = equal(get(G.S36_6039, NM(1158), SITE(189195)), TX(39)); !t284781 ? Value(t284781) : get(G.S36_6039, NM(446), SITE(189196)); }); truthy(t284782) ? t284782 : Value(1.0); }))); }); add(Value(t284785), get(({ Value t284784 = G.DIST2_24; element(t284784, get(G.S36_6039, NM(1374), SITE(189197))); }), NM(265), SITE(189198))); })) - num(finish2_114336))), get(d_114335, NM(1938), SITE(189199)), get(d_114335, NM(1939), SITE(189200)), get(d_114335, NM(1355), SITE(189201)), get(c2_114334, NM(2459), SITE(189202)), get(c2_114334, NM(4169), SITE(189203)), get(c2_114334, NM(2468), SITE(189204))});
}
// function 180019
Value w22023(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6380();
(void)call(G.keepTank_6061, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 181603
Value w22222(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114573 = c[0]; const Value t285987 = listOf(c[1]); Value t_114574 = element(t285987, 1.0); 
return add(add(a2_114573, ({ const Value t285988[] = {Value(toStr(t_114574))}; call(G.widthOf_4406, undefined, t285988, uint32_t(1)); })), Value(23.0));
}
// function 181603
Value w22223(const Call& c) { Globals& G = *now_; (void)c;   const Value k_114561 = c.fn->held_()[0]; const Value on13_114564 = c.fn->held_()[1];  const Value t285989 = listOf(c[0]); Value v_114575 = element(t285989, 0.0); Value t_114576 = element(t285989, 1.0); 
return glue({TX(18748), k_114561, TX(18740), v_114575, TX(14039), (truthy(({ const Value t285990[] = {v_114575, on13_114564}; call(G.isOn_6258, undefined, t285990, uint32_t(2)); })) ? TX(2490) : TX(2)), TX(14038), ({ const Value t285991[] = {v_114575, on13_114564}; call(G.isOn_6258, undefined, t285991, uint32_t(2)); }), TX(4865), t_114576, TX(4908)});
}
// doing 181718
Value w22290(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114687 = c[0]; 
return ({ const Value t286392 = ({ const Value t286390 = G.ACTIONS_5005; ({ const Value t286391[] = {Value(function(w22291, "", 1, {c2_114687}, 2))}; invoke(t286390, NM(53), SITE(190720), t286391, uint32_t(1)); }); }); ({ const Value t286393[] = {Value(function(w22292, "", 1, {}, 2))}; invoke(t286392, NM(16), SITE(190721), t286393, uint32_t(1)); }); });
}
// function 181742
Value w22307(const Call& c) { Globals& G = *now_; (void)c;     const Value t286516 = listOf(c[0]); Value w2_114716 = element(t286516, 0.0); Value x_114717 = element(t286516, 1.0); Value d_114718 = element(t286516, 2.0); 
return listed({w2_114716, element(({ const Value t286517[] = {glue({TX(244), x_114717, d_114718})}; call(G.doing_6283, undefined, t286517, uint32_t(1)); }), 0.0)});
}
// function 182625
Value w22499(const Call& c) { (void)c;   const Value c2_114874 = c.fn->held_()[0];   
return ({ const Value t287375 = c2_114874; invoke(t287375, NM(4152), SITE(191492), nullptr, uint32_t(0)); });
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f25, "shelter.js:10 inside"},
{(const void*)w210, "germanyview.js:107 function"},
{(const void*)w213, "germanyview.js:108 function"},
{(const void*)w333, "road.js:73 function"},
{(const void*)w345, "road.js:127 function"},
{(const void*)w414, "road.js:38 function"},
{(const void*)w502, "loads.js:50 function"},
{(const void*)w603, "carart.js:1288 function"},
{(const void*)w609, "carart.js:1297 function"},
{(const void*)f659, "carart.js:1412 grade"},
{(const void*)w806, "figure.js:206 bottle"},
{(const void*)f1036, "stationkinds.js:136 slabSide"},
{(const void*)w1079, "roadstop.js:45 function"},
{(const void*)f1101, "restplace.js:23 at15"},
{(const void*)w1215, "stationlocal.js:81 function"},
{(const void*)w1232, "stationlocal.js:95 function"},
{(const void*)w1247, "stationlocal.js:110 function"},
{(const void*)w1251, "stationlocal.js:110 function"},
{(const void*)w1258, "stationlocal.js:114 stop"},
{(const void*)g1368, "stationwild.js:18 function"}, {(const void*)w1368, "stationwild.js:18 function"},
{(const void*)w1369, "stationwild.js:18 function"},
{(const void*)w1409, "stationwild.js:33 function"},
{(const void*)w1427, "stationwild.js:42 function"},
{(const void*)g1447, "stationwild.js:54 function"}, {(const void*)w1447, "stationwild.js:54 function"},
{(const void*)w1499, "stationwild.js:65 function"},
{(const void*)w1567, "stationrest.js:71 function"},
{(const void*)w1693, "stationmoon.js:30 function"},
{(const void*)g1715, "stationmoon.js:35 function"}, {(const void*)w1715, "stationmoon.js:35 function"},
{(const void*)f1730, "stationway.js:28 via"},
{(const void*)w1751, "stationlife.js:238 function"},
{(const void*)g1800, "cloudpaint.js:188 shape4"}, {(const void*)w1800, "cloudpaint.js:188 shape4"},
{(const void*)f1862, "weatherview.js:24 weatherOn"},
{(const void*)w2029, "roadpaint.js:95 function"},
{(const void*)w2049, "light.js:111 function"},
{(const void*)f2072, "lightview.js:26 halo2"},
{(const void*)w2296, "roadview.js:694 function"},
{(const void*)f2382, "roadview.js:203 dry6"}, {(const void*)w2382, "roadview.js:203 dry6"},
{(const void*)f2415, "roadview.js:295 slipNear"},
{(const void*)w2432, "roadview.js:313 little"},
{(const void*)w2585, "nevadaview.js:133 function"},
{(const void*)w2660, "nevadaland.js:131 function"},
{(const void*)w2815, "stalls.js:27 function"},
{(const void*)w2838, "africamarket.js:65 function"},
{(const void*)f2968, "asiaplaces.js:112 shops"},
{(const void*)w2977, "asiaplaces.js:133 function"},
{(const void*)w2979, "asiaplaces.js:135 function"},
{(const void*)w2984, "asiaplaces.js:139 function"},
{(const void*)f3034, "asiabazaar.js:43 shophouse"},
{(const void*)w3091, "floridaview.js:346 function"},
{(const void*)f3138, "floridacity.js:13 r"},
{(const void*)f3155, "moonlock.js:43 visit3"},
{(const void*)w3156, "moonlock.js:46 function"},
{(const void*)f3218, "mooncity.js:62 q2"},
{(const void*)f3336, "mooncity.js:193 side7"},
{(const void*)f3572, "japantokyo.js:51 r"}, {(const void*)w3572, "japantokyo.js:51 r"},
{(const void*)f3654, "japantokyo.js:191 rails2"},
{(const void*)f3668, "japantokyo.js:216 free4"},
{(const void*)w3854, "gorge.js:47 function"},
{(const void*)f3863, "gorge.js:62 things16"},
{(const void*)w3946, "earth.js:73 function"},
{(const void*)w3965, "earth.js:83 function"},
{(const void*)f4031, "roofs.js:147 at15"},
{(const void*)w4045, "gallery.js:17 function"},
{(const void*)f4111, "fans.js:29 fan2"},
{(const void*)f4147, "sites.js:317 own9"},
{(const void*)w4170, "sites.js:341 function"},
{(const void*)w4241, "stop.js:38 function"},
{(const void*)f4311, "form3.js:144 bf"}, {(const void*)w4311, "form3.js:144 bf"},
{(const void*)f4338, "form3.js:160 n3"},
{(const void*)f4369, "form3.js:138 yy"},
{(const void*)w4380, "form3.js:173 function"},
{(const void*)w4484, "storypeople.js:21 kiosk"},
{(const void*)f4546, "meet.js:80 barrier"}, {(const void*)w4546, "meet.js:80 barrier"},
{(const void*)w4621, "skyline.js:14 paint"},
{(const void*)w4856, "solid.js:115 function"},
{(const void*)f4886, "solid.js:144 top3"},
{(const void*)w5020, "rear.js:25 function"},
{(const void*)f5176, "builder.js:62 fell"}, {(const void*)w5176, "builder.js:62 fell"},
{(const void*)f5210, "builder.js:134 wonder"}, {(const void*)w5210, "builder.js:134 wonder"},
{(const void*)f5292, "story.js:553 answer3"}, {(const void*)w5292, "story.js:553 answer3"},
{(const void*)f5319, "story.js:570 heard"}, {(const void*)w5319, "story.js:570 heard"},
{(const void*)f5417, "career.js:470 sponsorTick"},
{(const void*)w5436, "career.js:676 function"},
{(const void*)w5458, "career.js:718 function"},
{(const void*)w5640, "shoprudy.js:40 function"},
{(const void*)f5654, "shoprudy.js:56 planks"}, {(const void*)w5654, "shoprudy.js:56 planks"},
{(const void*)f5806, "shopdrive.js:36 inG"},
{(const void*)w5870, "shophome.js:63 function"},
{(const void*)w5874, "shophome.js:64 function"},
{(const void*)w5899, "shophome.js:109 function"},
{(const void*)f5912, "shopshed.js:11 X"},
{(const void*)w6013, "shopshed.js:231 at"},
{(const void*)w6123, "shopacts.js:23 function"},
{(const void*)w6248, "shopdeal.js:27 function"},
{(const void*)w6321, "shopbig.js:54 function"},
{(const void*)f6342, "storynear.js:67 bust2"},
{(const void*)f6352, "storynear.js:89 nail"},
{(const void*)w6398, "main.js:186 function"},
{(const void*)f6409, "main.js:220 spray2"},
{(const void*)w6468, "shim.js:2 getContext"},
{(const void*)w6512, "draw.js:44 constructor"},
{(const void*)w6627, "draw.js:283 function"},
{(const void*)w6792, "dials2.js:288 function"},
{(const void*)w6849, "dials2.js:414 function"},
{(const void*)w6915, "dials.js:90 wood"},
{(const void*)w6980, "dials.js:193 live"},
{(const void*)w7084, "dials.js:411 function"},
{(const void*)w7260, "clocks.js:217 under"},
{(const void*)w7291, "clocks.js:271 function"},
{(const void*)w7348, "report.js:37 function"},
{(const void*)w7392, "noise.js:3 hash"},
{(const void*)w7414, "motion.js:20 speedSet"},
{(const void*)w7499, "townfolk.js:30 function"},
{(const void*)w7594, "water.js:64 function"},
{(const void*)w7600, "water.js:83 at"},
{(const void*)w7619, "germanyview.js:23 longRoof"},
{(const void*)w7714, "germanydom.js:43 over2"},
{(const void*)w7802, "pumproofs.js:67 function"},
{(const void*)w7852, "germanystation.js:96 function"},
{(const void*)w7919, "alpsview.js:86 function"},
{(const void*)w7927, "alpsview.js:107 land_"},
{(const void*)w7997, "germanysights.js:49 storehouses"},
{(const void*)w8065, "germanysights.js:186 function"},
{(const void*)w8293, "roadlean.js:12 curve"},
{(const void*)w8385, "paint.js:109 ruby"},
{(const void*)w8401, "carart.js:1167 function"},
{(const void*)w8553, "roadfast.js:20 function"},
{(const void*)f8563, "roadfast.js:49 put7"},
{(const void*)w8666, "roadroom.js:28 others"},
{(const void*)w8708, "roadhand.js:43 place"},
{(const void*)w8729, "roadhand.js:97 jump"},
{(const void*)w8743, "roadround.js:14 sees"},
{(const void*)w8749, "roadround.js:36 ours"},
{(const void*)w9008, "roadbeasts.js:5 P7"},
{(const void*)w9045, "roadside.js:58 runs"},
{(const void*)w9216, "roadstop.js:130 function"},
{(const void*)w9415, "stationmoon.js:6 moonFits"},
{(const void*)g9439, "stationlife.js:54 shop"}, {(const void*)w9439, "stationlife.js:54 shop"},
{(const void*)g9442, "stationlife.js:59 fly"}, {(const void*)w9442, "stationlife.js:59 fly"},
{(const void*)w9445, "stationlife.js:72 r"},
{(const void*)w9453, "stationlife.js:75 who"},
{(const void*)g9471, "stationlife.js:105 car"}, {(const void*)w9471, "stationlife.js:105 car"},
{(const void*)w9476, "stationlife.js:106 z"},
{(const void*)w9491, "stationlife.js:114 follow"},
{(const void*)w9639, "stationlife.js:263 flowers"},
{(const void*)w9679, "roadsky.js:75 helicopter"},
{(const void*)f9841, "roadage.js:90 far7"}, {(const void*)w9841, "roadage.js:90 far7"},
{(const void*)w9873, "roadage.js:139 function"},
{(const void*)w9891, "roadage.js:160 function"},
{(const void*)w9946, "cloudpaint.js:153 con"},
{(const void*)w9951, "cloudpaint.js:157 function"},
{(const void*)w10029, "weather.js:99 line"},
{(const void*)w10082, "wild.js:55 hat"},
{(const void*)w10113, "wild.js:95 function"},
{(const void*)w10191, "weatherview.js:119 function"},
{(const void*)w10281, "shopthings.js:114 function"},
{(const void*)w10481, "roadview.js:75 brink"},
{(const void*)w10508, "roadview.js:137 cone2"},
{(const void*)w10580, "alpssights.js:59 oldfort"},
{(const void*)w10671, "alpsland.js:12 lake2"},
{(const void*)w10765, "alpslittles.js:34 vintage"},
{(const void*)w10823, "alps.js:80 shop"},
{(const void*)w10855, "nevadaview.js:30 trunk"},
{(const void*)f10901, "nevadaview.js:201 q2"},
{(const void*)w10944, "nevadaview.js:268 bighorns"},
{(const void*)w10947, "nevadaview.js:269 function"},
{(const void*)w11365, "nevadalittles.js:124 kayaks"},
{(const void*)w11403, "nevadalittles.js:166 roping"},
{(const void*)w11419, "nevadalittles.js:187 javelinas"},
{(const void*)w11472, "nevadacity.js:101 function"},
{(const void*)w11578, "africahouses.js:56 people"},
{(const void*)w11602, "africalittles.js:34 each"},
{(const void*)w11698, "africaview.js:18 function"},
{(const void*)w11731, "africaview.js:46 sheepfold"},
{(const void*)w12001, "asiaview.js:288 shrinerock"},
{(const void*)w12030, "asiaview.js:326 function"},
{(const void*)w12032, "asiaview.js:330 monks"},
{(const void*)w12093, "asiaplaces.js:30 groves2"},
{(const void*)w12317, "africa.js:8 by"},
{(const void*)f12426, "asiabazaar.js:52 r"},
{(const void*)w12612, "floridaview.js:213 waterslides"},
{(const void*)w12673, "floridaview.js:280 ibis"},
{(const void*)f12695, "floridaview.js:353 mat5"}, {(const void*)w12695, "floridaview.js:353 mat5"},
{(const void*)w12711, "floridaplaces.js:14 glass"},
{(const void*)w12746, "floridaplaces.js:158 function"},
{(const void*)w12800, "floridaplaces.js:209 function"},
{(const void*)w12967, "florida.js:93 species"},
{(const void*)w13067, "moonstamp.js:72 tank"},
{(const void*)w13126, "moontown.js:67 function"},
{(const void*)w13151, "moontown.js:100 stall"},
{(const void*)w13283, "moonlockview.js:62 nextAir"},
{(const void*)w13348, "moonstation.js:64 rock"},
{(const void*)w13366, "moonrest.js:46 resting2"},
{(const void*)w13453, "dream.js:26 snow"},
{(const void*)w13464, "japankit.js:15 ume"},
{(const void*)w13506, "japankit.js:82 chochin"},
{(const void*)w13550, "japantokyo.js:7 mod2"},
{(const void*)f13563, "japantokyo.js:26 r"},
{(const void*)w13672, "japanplaces.js:57 campers"},
{(const void*)w13714, "japanroad.js:6 solid2"},
{(const void*)w13732, "japanlittles.js:27 stand4"},
{(const void*)w13749, "japanlittles.js:55 keitruckpark"},
{(const void*)w13756, "japanlittles.js:61 schoolkids"},
{(const void*)w13841, "japanlittles.js:144 function"},
{(const void*)f13965, "stamps.js:27 size2"},
{(const void*)w13972, "stamps.js:34 again"},
{(const void*)w14008, "gorge.js:28 function"},
{(const void*)w14169, "portal.js:10 function"},
{(const void*)w14214, "sites.js:63 mobile"},
{(const void*)w14229, "sites.js:78 P15"},
{(const void*)w14233, "sites.js:88 washing"},
{(const void*)w14281, "sites.js:145 rope"},
{(const void*)f14331, "sites.js:234 hut8"},
{(const void*)f14407, "close.js:23 free4"},
{(const void*)w14411, "close.js:26 function"},
{(const void*)w14421, "moon.js:17 linesOf"},
{(const void*)w14498, "moon.js:91 function"},
{(const void*)w14510, "moon.js:108 function"},
{(const void*)w14554, "moon.js:138 ground"},
{(const void*)w14591, "moon.js:157 function"},
{(const void*)w14600, "moon.js:158 function"},
{(const void*)w14614, "moon.js:161 function"},
{(const void*)w14747, "meet.js:1 MID"},
{(const void*)w14862, "scene.js:43 dry"},
{(const void*)w14863, "scene.js:46 mild"},
{(const void*)w14881, "scene.js:72 laid"},
{(const void*)w15076, "scene.js:293 function"},
{(const void*)w15083, "scene.js:300 function"},
{(const void*)w15113, "scene.js:348 function"},
{(const void*)w15135, "scene.js:364 function"},
{(const void*)w15160, "scene.js:414 back3"},
{(const void*)f15178, "scene.js:438 shade8"},
{(const void*)w15330, "traffic.js:128 face"},
{(const void*)w15377, "traffic.js:226 back"},
{(const void*)w15397, "traffic.js:262 back"},
{(const void*)w15405, "traffic.js:271 lid"},
{(const void*)w15579, "traffic.js:581 back"},
{(const void*)w15587, "traffic.js:598 nose"},
{(const void*)w15593, "traffic.js:610 lid"},
{(const void*)w15609, "traffic.js:632 dust"},
{(const void*)w15690, "eight.js:270 bonnet"},
{(const void*)w15722, "eight.js:585 rear"},
{(const void*)w15748, "young.js:13 function"},
{(const void*)w15809, "young.js:456 front"},
{(const void*)w15834, "young.js:661 front"},
{(const void*)w15998, "tells.js:5 cell"},
{(const void*)w16160, "hoods.js:47 draw"},
{(const void*)w16211, "ends.js:4 hex7"},
{(const void*)w16224, "out.js:15 tri"},
{(const void*)w16311, "mirror.js:13 function"},
{(const void*)w16319, "mirror.js:22 paintSky"},
{(const void*)w16478, "others.js:50 rested"},
{(const void*)w16549, "view.js:20 function"},
{(const void*)w16613, "view.js:122 bars"},
{(const void*)w16681, "room.js:52 function"},
{(const void*)w16774, "cars2.js:47 door"},
{(const void*)w16839, "glass.js:17 draw"},
{(const void*)w16852, "crash.js:1 pane"},
{(const void*)w16866, "scene.js:15 clamp19"},
{(const void*)w16885, "scene.js:129 waveBoth"},
{(const void*)w16894, "scene.js:138 grab"},
{(const void*)w16912, "scene.js:160 next"},
{(const void*)w16985, "scene.js:455 breath"},
{(const void*)w17064, "crash.js:32 start"},
{(const void*)w17068, "crash.js:43 speed"},
{(const void*)w17075, "crash.js:80 stop"},
{(const void*)w17236, "garage.js:16 chip2"},
{(const void*)w17317, "crowd.js:98 count"},
{(const void*)w17336, "crowd.js:164 tick"},
{(const void*)w17378, "crowd.js:258 fetch"},
{(const void*)w17470, "surroundlife.js:70 function"},
{(const void*)w17670, "surround.js:69 function"},
{(const void*)w17686, "surround.js:87 function"},
{(const void*)w17724, "surround.js:126 function"},
{(const void*)w17752, "surround.js:156 function"},
{(const void*)w17813, "surround.js:224 function"},
{(const void*)w17838, "surround.js:253 own9"},
{(const void*)w17917, "station.js:142 function"},
{(const void*)w17984, "radio.js:34 function"},
{(const void*)w17993, "radio.js:49 function"},
{(const void*)w18371, "tour.js:45 open"},
{(const void*)f18454, "tour.js:209 peak3"}, {(const void*)w18454, "tour.js:209 peak3"},
{(const void*)w18493, "tilt.js:17 step"},
{(const void*)w18498, "jpg.js:24 function"},
{(const void*)w18607, "rumble.js:11 hit"},
{(const void*)w18695, "story.js:149 act"},
{(const void*)w18720, "story.js:200 lines"},
{(const void*)w18742, "story.js:241 lines"},
{(const void*)w18806, "story.js:340 lines"},
{(const void*)w19008, "career.js:254 toRace"},
{(const void*)w19017, "career.js:287 function"},
{(const void*)w19057, "career.js:406 function"},
{(const void*)w19101, "career.js:487 text"},
{(const void*)w19115, "career.js:491 title"},
{(const void*)w19154, "career.js:501 function"},
{(const void*)w19156, "career.js:501 b"},
{(const void*)w19182, "career.js:553 testdrive"},
{(const void*)w19236, "career.js:595 function"},
{(const void*)w19281, "career.js:647 function"},
{(const void*)w19300, "career.js:692 guestFor"},
{(const void*)w19340, "career.js:920 function"},
{(const void*)f19380, "career.js:993 d"},
{(const void*)w19493, "career.js:1064 thing"},
{(const void*)w19499, "career.js:1065 known"},
{(const void*)w19542, "careerrun.js:85 honk"},
{(const void*)w19643, "shopcar.js:40 function"},
{(const void*)w19821, "shopollie.js:116 function"},
{(const void*)w19831, "shopollie.js:137 function"},
{(const void*)w19866, "shopollie.js:182 at"},
{(const void*)w19894, "shopollie.js:192 function"},
{(const void*)w19921, "shopdrive.js:1 DIM"},
{(const void*)w19993, "shophome.js:27 function"},
{(const void*)w19997, "shophome.js:29 function"},
{(const void*)w20230, "shopshed.js:177 function"},
{(const void*)w20315, "shoplife.js:26 function"},
{(const void*)w20366, "shoplife.js:41 at"},
{(const void*)w20439, "shopvoice.js:70 hush"},
{(const void*)w20470, "shopsound.js:36 function"},
{(const void*)w20473, "shopsound.js:39 out"},
{(const void*)w20498, "shop.js:27 act"},
{(const void*)w20567, "shop.js:92 function"},
{(const void*)w20808, "firstplaces.js:94 function"},
{(const void*)w20921, "firstevening.js:145 function"},
{(const void*)f20947, "firstevening.js:176 rag"},
{(const void*)w20956, "firstevening.js:179 function"},
{(const void*)w20985, "tin.js:16 function"},
{(const void*)w20987, "tin.js:39 constructor"},
{(const void*)w21083, "lastweek.js:92 function"},
{(const void*)w21106, "weekcard.js:51 bar2"},
{(const void*)w21153, "weekcard.js:102 live"},
{(const void*)w21211, "weekcard.js:140 lock"},
{(const void*)w21268, "weekcard.js:178 function"},
{(const void*)w21275, "weekcard.js:182 function"},
{(const void*)w21299, "weekcard.js:199 constructor"},
{(const void*)w21330, "storyart.js:26 rail2"},
{(const void*)w21368, "storyart.js:63 back"},
{(const void*)w21458, "storyart.js:118 back"},
{(const void*)w21492, "storyart.js:131 function"},
{(const void*)w21519, "storyart.js:142 live"},
{(const void*)w21562, "storyart.js:173 function"},
{(const void*)w21748, "storyart.js:267 function"},
{(const void*)w21812, "careerview.js:78 save"},
{(const void*)w21844, "careerview.js:136 function"},
{(const void*)w21846, "careerview.js:137 function"},
{(const void*)w21875, "careerview.js:168 deal"},
{(const void*)w21988, "storyvoice.js:19 side"},
{(const void*)w22001, "main.js:20 function"},
{(const void*)w22010, "main.js:39 track2"},
{(const void*)w22023, "main.js:81 function"},
{(const void*)w22222, "main.js:367 function"},
{(const void*)w22223, "main.js:367 function"},
{(const void*)w22290, "main.js:413 doing"},
{(const void*)w22307, "main.js:426 function"},
{(const void*)w22499, "main.js:556 function"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
