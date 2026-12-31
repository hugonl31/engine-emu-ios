#include "game.hpp"
// function 11753
Value w191(const Call& c) { (void)c;   const Value c2_8805 = c.fn->held_()[0];  Value p_8890 = c[0]; Value i_8891 = c[1]; 
return ({ const Value t2351 = c2_8805; const Value t2352 = element(t2351, (truthy(i_8891) ? TX(106) : TX(107))); ({ const Value t2353[] = {element(p_8890, 2.0), element(p_8890, 3.0)}; call(t2352, t2351, t2353, uint32_t(2)); }); });
}
// function 12685
Value w214(const Call& c) { Globals& G = *now_; (void)c;   const Value type_9098 = c.fn->held_()[0];  Value k_9117 = c[0]; 
return Value(!truthy(({ Value t2741; t2741 = ({ const Value t2742 = element(G.KEPT2_530, type_9098); if (t2742.none()) goto L2740; ({ const Value t2743[] = {k_9117}; invoke(t2742, NM(292), SITE(1797), t2743, uint32_t(1)); }); }); L2740: t2741; })));
}
// function 17862
Value w296(const Call& c) { (void)c;   const double q2_9759 = num(c.fn->held_()[0]); const double v_9760 = num(c.fn->held_()[1]); const double b_9753 = num(c.fn->held_()[2]);  Value __9761 = c[0]; Value i_9762 = c[1]; 
return listed({listed({Value((q2_9759 + (((v_9760 - q2_9759) * num(add(i_9762, Value(0.5)))) / 5.0))), Value((b_9753 + 0.12))}), listed({Value((q2_9759 + (((v_9760 - q2_9759) * num(add(i_9762, Value(0.5)))) / 5.0))), Value((b_9753 + 0.78))})});
}
// again3 20114
Value f349(Value what_10153, Value x2_10154, Value put__9976) { 
return ({ const Value t5131 = put__9976; ({ const Value t5132[] = {Value(function(w350, "", 1, {what_10153, x2_10154}, 2))}; invoke(t5131, NM(55), SITE(3242), t5132, uint32_t(1)); }); });
}
// function 21224
Value w495(const Call& c) { (void)c;   const Value Ha_10827 = c.fn->held_()[0]; const double g3_10830 = num(c.fn->held_()[1]); const Value Xa_10826 = c.fn->held_()[2];  Value X_10831 = c[0]; 
return add(Ha_10827, Value((g3_10830 * (num(X_10831) - num(Xa_10826)))));
}
// function 26451
Value w567(const Call& c) { (void)c;   const Value kit5_11408 = c.fn->held_()[0]; const Value o_11378 = c.fn->held_()[1]; const Value Lh_11417 = c.fn->held_()[2];   
return f578(kit5_11408, get(o_11378, NM(678), SITE(5438)), Lh_11417, true, undefined);
}
// straw2 26798
Value f582(Value a2_11568, Value b_11569, Value S37_11547, Value tint4_11542, Value c2_11539, Value w_11540, Value line8_11543) { Globals& G = *now_; 
Value p_11570 = listed({add(element(S37_11547, 0.0), Value(0.13)), add(element(S37_11547, 1.0), Value(0.1))}); Value d_11571 = ({ const Value t8192[] = {Value((num(element(p_11570, 0.0)) - num(a2_11568))), Value((num(element(p_11570, 1.0)) - num(b_11569)))}; call(G.hypot2_1010, undefined, t8192, uint32_t(2)); });
if (less(d_11571, Value(0.36), 1)) {
{
(void)({ Value t8194 = listed({listed({a2_11568, b_11569}), listed({add(a2_11568, Value(0.02)), add(b_11569, Value(0.1))})}); f580(t8194, 0.014, ({ const Value t8193[] = {TX(382)}; call(tint4_11542, undefined, t8193, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
}
(void)({ const Value t8196 = ({ const Value t8195[] = {TX(382)}; call(tint4_11542, undefined, t8195, uint32_t(1)); }); set(c2_11539, NM(173), t8196, SITE(5678)); t8196; });
(void)({ const Value t8198 = ({ const Value t8197[] = {Value(0.014), Value((0.9 * num(w_11540)))}; call(G.max2_1007, undefined, t8197, uint32_t(2)); }); set(c2_11539, NM(177), t8198, SITE(5679)); t8198; });
(void)({ const Value t8199 = c2_11539; invoke(t8199, NM(174), SITE(5680), nullptr, uint32_t(0)); });
(void)({ const Value t8200 = c2_11539; ({ const Value t8201[] = {a2_11568, b_11569}; invoke(t8200, NM(181), SITE(5681), t8201, uint32_t(2)); }); });
(void)({ const Value t8202 = c2_11539; ({ const Value t8203[] = {add(a2_11568, Value(0.01)), add(b_11569, Value(0.09)), element(p_11570, 0.0), element(p_11570, 1.0)}; invoke(t8202, NM(227), SITE(5682), t8203, uint32_t(4)); }); });
(void)({ const Value t8204 = c2_11539; invoke(t8204, NM(178), SITE(5683), nullptr, uint32_t(0)); });
return undefined;
}
// plug 27118
Value w659(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
(void)({ Value t8569 = listed({listed({x_11550, Value((num(y_11551) - 0.02))}), listed({add(x_11550, Value(0.03)), add(y_11551, Value(0.07))})}); f580(t8569, 0.03, ({ const Value t8568[] = {TX(464)}; call(tint4_11542, undefined, t8568, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ Value t8571 = listed({listed({add(x_11550, Value(0.03)), add(y_11551, Value(0.07))}), listed({add(x_11550, Value(0.04)), add(y_11551, Value(0.1))})}); f580(t8571, 0.02, ({ const Value t8570[] = {TX(85)}; call(tint4_11542, undefined, t8570, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// person 30177
Value f764(Value c2_12499, Value x_12500, Value y_12501, Value m3_12502, Value o_12503) { Globals& G = *now_; if (missing(o_12503)) o_12503 = Value(object()); 
Value n3_12504 = ({ const Value t12159 = get(o_12503, NM(872), SITE(7896)); !t12159.none() ? t12159 : ({ const Value t12158[] = {o_12503}; call(G.own3_1123, undefined, t12158, uint32_t(1)); }); }); bool going2_12505 = ({ Value t12160 = get(o_12503, NM(136), SITE(7897)); !equal(t12160, ({ 0.0; undefined; })); }); Value has9_12506 = (({ Value t12163 = get(o_12503, NM(57), SITE(7900)); isIn(t12163, G.HAS_1122); }) ? ({ Value t12161 = G.HAS_1122; element(t12161, get(o_12503, NM(57), SITE(7898))); }) : ({ const Value t12162 = get(o_12503, NM(57), SITE(7899)); truthy(t12162) ? t12162 : ({ 0.0; undefined; }); })); Value q2_12507 = ({ Obj* t12164 = object(4); copyInto(t12164, o_12503); t12164->put(NM(57), has9_12506); t12164->put(NM(163), ((equal(get(o_12503, NM(57), SITE(7902)), TX(76)) || equal(get(o_12503, NM(57), SITE(7903)), TX(660))) ? ({ const Value t12165 = get(o_12503, NM(163), SITE(7901)); truthy(t12165) ? t12165 : TX(659); }) : ({ 0.0; undefined; }))); t12164->put(NM(148), ({ Value t12167 = ({ const Value t12166 = get(o_12503, NM(148), SITE(7904)); truthy(t12166) ? t12166 : Value(0.0); }); add(t12167, Value((num(n3_12504) * 0.37))); })); Value{t12164}; });
if ((equal(get(o_12503, NM(138), SITE(7905)), TX(66)) || going2_12505)) {
(void)({ const Value t12168 = TX(65); set(q2_12507, NM(138), t12168, SITE(7906)); t12168; });
} else {
if ((!truthy(get(o_12503, NM(138), SITE(7907))) || equal(get(o_12503, NM(138), SITE(7908)), TX(65)))) {
(void)({ const Value t12171 = (equal(get(o_12503, NM(57), SITE(7914)), TX(665)) ? TX(661) : (equal(get(o_12503, NM(57), SITE(7913)), TX(664)) ? TX(662) : (equal(get(o_12503, NM(57), SITE(7912)), TX(358)) ? TX(663) : (truthy(({ const Value t12170 = get(o_12503, NM(57), SITE(7910)); truthy(t12170) ? t12170 : get(o_12503, NM(164), SITE(7911)); })) ? TX(65) : ({ Value t12169 = G.IDLE_1121; element(t12169, Jmod(num(n3_12504), num(lengthOf(G.IDLE_1121, SITE(7909))))); }))))); set(q2_12507, NM(138), t12171, SITE(7915)); t12171; });
} else {
if ((equal(get(o_12503, NM(138), SITE(7916)), TX(666)) && equal(get(o_12503, NM(57), SITE(7917)), TX(667)))) {
(void)({ const Value t12172 = TX(668); set(q2_12507, NM(138), t12172, SITE(7918)); t12172; });
}
}
}
if (truthy(get(o_12503, NM(873), SITE(7919)))) {
(void)({ const Value t12174 = ({ const Value t12173 = listed({Value(0.08), Value(0.37)}); set(q2_12507, NM(673), t12173, SITE(7920)); t12173; }); set(q2_12507, NM(672), t12174, SITE(7921)); t12174; });
} else {
if (truthy(get(o_12503, NM(164), SITE(7922)))) {
(void)({ const Value t12175 = listed({Value(0.2), Value((-0.15))}); set(q2_12507, NM(672), t12175, SITE(7923)); t12175; });
} else {
if (truthy(get(o_12503, NM(213), SITE(7924)))) {
(void)({ const Value t12176 = listed({Value(0.48), Value((-0.12))}); set(q2_12507, NM(672), t12176, SITE(7925)); t12176; });
} else {
if (equal(get(o_12503, NM(57), SITE(7926)), TX(669))) {
(void)({ const Value t12177 = listed({Value(0.28), Value(0.2)}); set(q2_12507, NM(672), t12177, SITE(7927)); t12177; });
} else {
if ((equal(get(o_12503, NM(57), SITE(7928)), TX(358)) && going2_12505)) {
(void)({ const Value t12178 = listed({Value(0.3), Value(0.14)}); set(q2_12507, NM(672), t12178, SITE(7929)); t12178; });
}
}
}
}
}
(void)f547(c2_12499, x_12500, y_12501, m3_12502, q2_12507);
return undefined;
}
Value w764(const Call& c) { (void)c;  return Value(f764(c[0], c[1], c[2], c[3], c[4])); }
// tamed 30243
Value f767(Value q2_12558, bool dry6_12559) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_12558)), TX(115))) {
{
Box* day17_12560 = box(Value(NAN)); Box* was_12561 = box(null);
return Value(function(w768, "", 1, {Value(reinterpret_cast<uint64_t>(day17_12560), 0), Value(reinterpret_cast<uint64_t>(was_12561), 0), q2_12558, Value(dry6_12559)}, 2));
}
}
return (truthy(({ const Value t12246[] = {q2_12558}; call(G.colour_1129, undefined, t12246, uint32_t(1)); })) ? f766(q2_12558, Value(dry6_12559)) : q2_12558);
}
// pumps 32061
Value f875(Value K_13192, Value i_13193, Value B13_13194, Value T5_13195, Value look7_13196, Value me_13197) { Globals& G = *now_; 
const Value t13670 = K_13192; needObject(t13670); Value c2_13198 = get(t13670, NM(154), SITE(8878)); Value css12_13199 = get(t13670, NM(248), SITE(8879)); Value L3_13200 = get(t13670, NM(186), SITE(8880)); const Value t13672 = listOf(({ const Value t13671 = get(look7_13196, NM(909), SITE(8881)); truthy(t13671) ? t13671 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T5_13195, NM(892), SITE(8882))}); })); Value body3_13201 = element(t13672, 0.0); Value cap4_13202 = element(t13672, 1.0); Value stripe_13203 = ({ const Value t13674 = ({ const Value t13673[] = {get(K_13192, NM(144), SITE(8883)), i_13193}; call(G.capColour_614, undefined, t13673, uint32_t(2)); }); truthy(t13674) ? t13674 : cap4_13202; }); Value m3_13204 = get(B13_13194, NM(250), SITE(8884));
(void)({ const Value t13675 = B13_13194; ({ const Value t13676[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t13677 = T5_13195; ({ const Value t13678[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t13677, NM(663), SITE(8885), t13678, uint32_t(1)); }); }), Value(true)}; invoke(t13675, NM(229), SITE(8886), t13676, uint32_t(6)); }); });
Value rk_13205 = ({ const Value t13679[] = {get(get(get(K_13192, NM(144), SITE(8887)), NM(78), SITE(8888)), NM(49), SITE(8889)), i_13193}; call(G.kindOf_603, undefined, t13679, uint32_t(2)); }); Value S37_13206 = element(G.SLABS_568, rk_13205);
if (truthy(S37_13206)) {
(void)f835(B13_13194, T5_13195, S37_13206);
}
Value own9_13207 = (truthy(S37_13206) ? Value(array()) : element(made(SHAPE(114), {listed({get(G.FLYING_588, NM(573), SITE(8890))}), listed({Value((-4.8)), Value(4.8)}), listed({Value((-5.6)), Value((-0.8))})}), rk_13205));
if (truthy(own9_13207)) {
{
for (Walk t13680(own9_13207); t13680.next();) { Value x_13208 = t13680.now();
{
if (equal(rk_13205, TX(139))) {
(void)({ const Value t13681 = B13_13194; ({ const Value t13682[] = {({ const Value t13687 = listed({listed({Value((-0.2)), Value(0.14)}), listed({Value((-0.26)), Value(3.6)}), listed({Value((-1.1)), ({ const Value t13683 = G.FLYING_588; ({ const Value t13684[] = {Value(12.0)}; invoke(t13683, NM(197), SITE(8891), t13684, uint32_t(1)); }); })}), listed({Value(1.1), ({ const Value t13685 = G.FLYING_588; ({ const Value t13686[] = {Value(12.0)}; invoke(t13685, NM(197), SITE(8892), t13686, uint32_t(1)); }); })}), listed({Value(0.26), Value(3.6)}), listed({Value(0.2), Value(0.14)})}); ({ const Value t13688[] = {Value(function(w876, "", 1, {x_13208}, 2))}; invoke(t13687, NM(16), SITE(8893), t13688, uint32_t(1)); }); }), ({ const Value t13689 = T5_13195; ({ const Value t13690[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; invoke(t13689, NM(663), SITE(8894), t13690, uint32_t(1)); }); })}; invoke(t13681, NM(293), SITE(8895), t13682, uint32_t(2)); }); });
} else {
(void)({ const Value t13691 = B13_13194; ({ const Value t13692[] = {Value((num(x_13208) - 0.09)), Value(0.14), Value(0.18), Value((equal(rk_13205, TX(129)) ? 4.42 : (num(({ const Value t13693 = G.FAMILY_590; ({ const Value t13694[] = {Value(11.8)}; invoke(t13693, NM(197), SITE(8896), t13694, uint32_t(1)); }); })) - 0.14))), ({ const Value t13695 = T5_13195; ({ const Value t13696[] = {(equal(rk_13205, TX(129)) ? listed({Value(154.0), Value(161.0), Value(158.0)}) : listed({Value(232.0), Value(226.0), Value(208.0)}))}; invoke(t13695, NM(663), SITE(8897), t13696, uint32_t(1)); }); })}; invoke(t13691, NM(229), SITE(8898), t13692, uint32_t(5)); }); });
}
}
}
}
} else {
if (equal(rk_13205, TX(134))) {
for (Walk t13697(listed({Value((-num(get(G.PLANE_605, NM(913), SITE(8899))))), get(G.PLANE_605, NM(913), SITE(8900))})); t13697.next();) { Value x_13211 = t13697.now();
(void)({ const Value t13698 = B13_13194; ({ const Value t13699[] = {Value((num(x_13211) - 0.25)), Value(0.14), Value(0.5), Value((num(get(G.PLANE_605, NM(900), SITE(8901))) - 0.14)), ({ const Value t13700 = T5_13195; ({ const Value t13701[] = {G.PLASTER_623}; invoke(t13700, NM(663), SITE(8902), t13701, uint32_t(1)); }); })}; invoke(t13698, NM(229), SITE(8903), t13699, uint32_t(5)); }); });
}
}
}
if (((!truthy(own9_13207) && !truthy(get(look7_13196, NM(291), SITE(8904)))) && !equal(rk_13205, TX(134)))) {
for (Walk t13702(({ const Value t13703 = get(look7_13196, NM(903), SITE(8905)); truthy(t13703) ? t13703 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t13702.next();) { Value x_13212 = t13702.now();
{
double X_13213 = ({ double t13704 = (num(x_13212) * 0.99); (t13704 + (3.3 * (equal(x_13212, Value(0.0)) ? 1.0 : 0.0))); });
if ((equal(rk_13205, TX(135)) && less(x_13212, Value(0.0), 0))) {
continue;
}
double w_13214 = (equal(rk_13205, TX(694)) ? 0.34 : 0.26);
(void)({ const Value t13705 = B13_13194; ({ const Value t13706[] = {Value((X_13213 - (w_13214 / 2.0))), Value(0.14), Value(w_13214), Value((equal(rk_13205, TX(135)) ? (num(({ const Value t13707 = G.SWEPT_604; ({ const Value t13708[] = {Value(X_13213), Value(14.0)}; invoke(t13707, NM(197), SITE(8906), t13708, uint32_t(2)); }); })) - 0.1) : 4.6)), ({ const Value t13709 = T5_13195; ({ const Value t13710[] = {(equal(rk_13205, TX(694)) ? listed({Value(116.0), Value(86.0), Value(64.0)}) : ({ const Value t13711 = get(look7_13196, NM(913), SITE(8907)); truthy(t13711) ? t13711 : listed({Value(170.0), Value(172.0), Value(172.0)}); }))}; invoke(t13709, NM(663), SITE(8908), t13710, uint32_t(1)); }); })}; invoke(t13705, NM(229), SITE(8909), t13706, uint32_t(5)); }); });
}
}
}
{ double q2_13215 = 0.0;
for (; ({ double t13713 = q2_13215; less(Value(t13713), get(G.STOP_774, NM(904), SITE(8910)), 0); }); (q2_13215 = (q2_13215 + 1.0))) {
{
double x_13216 = ({ double t13715 = ({ double t13714 = q2_13215; (t13714 - ((num(get(G.STOP_774, NM(904), SITE(8911))) - 1.0) / 2.0)); }); (t13715 * num(get(G.STOP_774, NM(318), SITE(8912)))); }); Value on13_13217 = ({ const Value t13718 = ({ const Value t13717 = me_13197; !truthy(t13717) ? t13717 : Value(({ Value t13716 = get(me_13197, NM(914), SITE(8913)); equal(t13716, Value(q2_13215)); })); }); !truthy(t13718) ? t13718 : Value((((equal(get(me_13197, NM(538), SITE(8914)), TX(26)) || equal(get(me_13197, NM(538), SITE(8915)), TX(695))) || equal(get(me_13197, NM(538), SITE(8916)), TX(696))) || equal(get(me_13197, NM(538), SITE(8917)), TX(697)))); }); Value at15_13218 = ({ const Value t13719 = on13_13217; !truthy(t13719) ? t13719 : Value(!equal(get(me_13197, NM(538), SITE(8918)), TX(26))); });
if (equal(rk_13205, TX(698))) {
(void)f837(K_13192, B13_13194, T5_13195, x_13216, q2_13215, at15_13218);
} else {
if (truthy(element(G.OLDPUMP_569, rk_13205))) {
(void)({ const Value t13720[] = {K_13192, B13_13194, T5_13195, Value(x_13216), element(G.OLDPUMP_569, rk_13205), Value(q2_13215)}; call(G.oldPump_6374, undefined, t13720, uint32_t(6)); });
} else {
if (truthy(({ const Value t13721 = get(look7_13196, NM(915), SITE(8919)); !truthy(t13721) ? t13721 : Value(!truthy(S37_13206)); }))) {
{
(void)({ const Value t13722 = look7_13196; ({ const Value t13723[] = {K_13192, i_13193, B13_13194, T5_13195, Value(x_13216), on13_13217, at15_13218}; invoke(t13722, NM(915), SITE(8920), t13723, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t13724 = B13_13194; ({ const Value t13725[] = {Value((x_13216 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t13726 = T5_13195; ({ const Value t13727[] = {body3_13201}; invoke(t13726, NM(663), SITE(8921), t13727, uint32_t(1)); }); })}; invoke(t13724, NM(229), SITE(8922), t13725, uint32_t(5)); }); });
(void)({ const Value t13728 = B13_13194; ({ const Value t13729[] = {Value((x_13216 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t13730[] = {({ const Value t13731 = T5_13195; ({ const Value t13732[] = {stripe_13203}; invoke(t13731, NM(663), SITE(8923), t13732, uint32_t(1)); }); })}; call(css12_13199, undefined, t13730, uint32_t(1)); }), Value(false)}; invoke(t13728, NM(229), SITE(8924), t13729, uint32_t(6)); }); });
(void)({ const Value t13733 = B13_13194; ({ const Value t13734[] = {Value((x_13216 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t13735[] = {({ const Value t13736 = K_13192; ({ const Value t13737[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t13738 = L3_13200; ({ const Value t13739[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t13738, NM(126), SITE(8925), t13739, uint32_t(4)); }); })}; invoke(t13736, NM(249), SITE(8926), t13737, uint32_t(3)); }); }), Value(0.9)}; call(css12_13199, undefined, t13735, uint32_t(2)); }), Value(false)}; invoke(t13733, NM(229), SITE(8927), t13734, uint32_t(6)); }); });
(void)({ const Value t13740 = B13_13194; ({ const Value t13741[] = {Value((x_13216 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t13742[] = {({ const Value t13743 = T5_13195; ({ const Value t13744[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t13743, NM(663), SITE(8928), t13744, uint32_t(1)); }); })}; call(css12_13199, undefined, t13742, uint32_t(1)); }), Value(false)}; invoke(t13740, NM(229), SITE(8929), t13741, uint32_t(6)); }); });
(void)({ const Value t13745 = B13_13194; ({ const Value t13746[] = {Value((x_13216 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t13747[] = {({ const Value t13748 = T5_13195; ({ const Value t13749[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t13748, NM(663), SITE(8930), t13749, uint32_t(1)); }); })}; call(css12_13199, undefined, t13747, uint32_t(1)); }), Value(false)}; invoke(t13745, NM(229), SITE(8931), t13746, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const Value t13755 = ({ const Value t13751 = ({ const bool t13750 = !truthy(get(look7_13196, NM(915), SITE(8932))); t13750 ? Value(t13750) : S37_13206; }); !truthy(t13751) ? t13751 : Value(!equal(rk_13205, TX(698))); }); !truthy(t13755) ? t13755 : ({ const Value t13754 = ({ const Value t13753 = ({ const Value t13752 = me_13197; !truthy(t13752) ? t13752 : Value(!equal(get(me_13197, NM(538), SITE(8933)), TX(696))); }); !truthy(t13753) ? t13753 : Value(!equal(get(me_13197, NM(538), SITE(8934)), TX(697))); }); truthy(t13754) ? t13754 : Value(!truthy(on13_13217)); }); }))) {
(void)({ const Value t13756 = B13_13194; ({ const Value t13757[] = {listed({listed({listed({Value((x_13216 + 0.42)), Value(1.35)}), listed({Value((x_13216 + 0.62)), Value(0.5)}), listed({Value((x_13216 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t13756, NM(261), SITE(8935), t13757, uint32_t(3)); }); });
}
double shown3_13219 = (1.0 - num(({ const Value t13758[] = {({ const Value t13759 = get(get(K_13192, NM(146), SITE(8936)), NM(212), SITE(8937)); truthy(t13759) ? t13759 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_227, undefined, t13758, uint32_t(3)); })));
if ((shown3_13219 < 0.02)) {
continue;
}
(void)({ const Value t13760 = c2_13198; invoke(t13760, NM(31), SITE(8938), nullptr, uint32_t(0)); });
(void)({ const Value t13761 = c2_13198; const Value t13763 = get(t13761, NM(45), SITE(8939)); const double t13764 = (num(t13763) * shown3_13219); set(t13761, NM(45), Value(t13764), SITE(8940)); t13764; });
(void)({ const Value t13765 = c2_13198; invoke(t13765, NM(174), SITE(8941), nullptr, uint32_t(0)); });
(void)({ const Value t13766 = c2_13198; ({ const Value t13767[] = {({ const Value t13768 = B13_13194; ({ const Value t13769[] = {Value(x_13216)}; invoke(t13768, NM(108), SITE(8942), t13769, uint32_t(1)); }); }), ({ const Value t13770 = B13_13194; ({ const Value t13771[] = {Value(2.32), Value(x_13216)}; invoke(t13770, NM(256), SITE(8943), t13771, uint32_t(2)); }); }), Value((0.33 * num(m3_13204))), Value(0.0), Value(7.0)}; invoke(t13766, NM(190), SITE(8944), t13767, uint32_t(5)); }); });
(void)({ const Value t13777 = (truthy(at15_13218) ? ({ const Value t13772[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_13199, undefined, t13772, uint32_t(1)); }) : (truthy(on13_13217) ? ({ const Value t13773[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_13199, undefined, t13773, uint32_t(1)); }) : ({ const Value t13774[] = {({ const Value t13775 = K_13192; ({ const Value t13776[] = {get(L3_13200, NM(78), SITE(8945)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t13775, NM(249), SITE(8946), t13776, uint32_t(3)); }); })}; call(css12_13199, undefined, t13774, uint32_t(1)); }))); set(c2_13198, NM(25), t13777, SITE(8947)); t13777; });
(void)({ const Value t13778 = c2_13198; invoke(t13778, NM(176), SITE(8948), nullptr, uint32_t(0)); });
(void)({ const Value t13779 = get(T5_13195, NM(254), SITE(8949)); set(c2_13198, NM(173), t13779, SITE(8950)); t13779; });
(void)({ const double t13780 = 0.9; set(c2_13198, NM(177), Value(t13780), SITE(8951)); t13780; });
(void)({ const Value t13781 = c2_13198; invoke(t13781, NM(178), SITE(8952), nullptr, uint32_t(0)); });
(void)({ const Value t13782 = B13_13194; ({ const Value t13783[] = {Value(toStr(Value((q2_13215 + 1.0)))), Value(x_13216), Value((2.32 - 0.15)), Value(0.5), ({ const Value t13784[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_13199, undefined, t13784, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t13782, NM(37), SITE(8953), t13783, uint32_t(7)); }); });
(void)({ const Value t13785 = c2_13198; invoke(t13785, NM(38), SITE(8954), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 33629
Value w1014(const Call& c) { (void)c;     Value S37_13697 = c[0]; 
return ({ Obj* t15552 = object(5); copyInto(t15552, ({ const Value t15553 = S37_13697; ({ const Value t15554[] = {TX(39)}; invoke(t15553, NM(936), SITE(10010), t15554, uint32_t(1)); }); })); t15552->put(NM(159), Value(2.0)); t15552->put(NM(98), Value(2.0)); t15552->put(NM(99), TX(1048)); t15552->put(NM(57), ({ 0.0; undefined; })); Value{t15552}; });
}
// function 34244
static Sleeper g1115(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13908 = c[0]; 
bool cold3_13909 = less(get(get(S37_13908, NM(966), SITE(10944)), NM(129), SITE(10945)), Value(14.0), 0); Value a2_13910 = ({ const Value t16874 = S37_13908; ({ const Value t16875[] = {({ const Value t16876 = S37_13908; ({ const Value t16877[] = {TX(969), TX(722), TX(732), TX(762), TX(714)}; invoke(t16876, NM(946), SITE(10946), t16877, uint32_t(5)); }); })}; invoke(t16874, NM(947), SITE(10947), t16875, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16878 = a2_13910; ({ const Value t16879[] = {get(S37_13908, NM(7), SITE(10948)), get(S37_13908, NM(133), SITE(10949))}; invoke(t16878, NM(945), SITE(10950), t16879, uint32_t(2)); }); })});
(void)({ const Value t16880 = S37_13908; ({ const Value t16881[] = {TX(1110), Value((-19.0)), a2_13910, Value(0.9)}; invoke(t16880, NM(930), SITE(10951), t16881, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16882 = a2_13910; ({ const Value t16883[] = {TX(511), Value(1.8)}; invoke(t16882, NM(949), SITE(10952), t16883, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16884 = a2_13910; ({ const Value t16885[] = {TX(202), Value(1.4)}; invoke(t16884, NM(949), SITE(10953), t16885, uint32_t(2)); }); })});
if (cold3_13909) {
(void)(co_await Each{({ const Value t16886 = a2_13910; ({ const Value t16887[] = {TX(976), ({ const Value t16888 = S37_13908; ({ const Value t16889[] = {Value(3.0), Value(5.0)}; invoke(t16888, NM(140), SITE(10954), t16889, uint32_t(2)); }); }), made(SHAPE(118), {TX(737)})}; invoke(t16886, NM(949), SITE(10955), t16887, uint32_t(3)); }); })});
}
(void)({ const Value t16890 = S37_13908; ({ const Value t16891[] = {TX(829), Value((-21.0)), a2_13910}; invoke(t16890, NM(930), SITE(10956), t16891, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16892 = a2_13910; ({ const Value t16893[] = {TX(717), ({ const Value t16894 = S37_13908; ({ const Value t16895[] = {Value(8.0), Value(14.0)}; invoke(t16894, NM(140), SITE(10957), t16895, uint32_t(2)); }); }), made(SHAPE(118), {TX(737)})}; invoke(t16892, NM(949), SITE(10958), t16893, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16896 = a2_13910; ({ const Value t16897[] = {TX(64), Value(3.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t16896, NM(949), SITE(10959), t16897, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16898 = a2_13910; ({ const Value t16899[] = {Value(1.0)}; invoke(t16898, NM(951), SITE(10960), t16899, uint32_t(1)); }); })});
co_return undefined;
}
Value w1115(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1115(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34304
static Sleeper g1131(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13937 = c[0]; 
const Value t17058 = listOf(({ const Value t17055[] = {S37_13937, ({ const Value t17056 = S37_13937; ({ const Value t17057[] = {TX(39), TX(943), TX(715)}; invoke(t17056, NM(946), SITE(11048), t17057, uint32_t(3)); }); }), Value(2.0)}; call(G.group_1287, undefined, t17055, uint32_t(3)); })); Value a2_13938 = element(t17058, 0.0); Value b_13939 = element(t17058, 1.0);
(void)(co_await Each{({ const Value t17059 = S37_13937; ({ const Value t17060[] = {({ const Value t17061 = a2_13938; ({ const Value t17062[] = {add(get(S37_13937, NM(7), SITE(11049)), Value(0.5)), get(S37_13937, NM(133), SITE(11050))}; invoke(t17061, NM(945), SITE(11051), t17062, uint32_t(2)); }); }), ({ const Value t17063 = b_13939; ({ const Value t17064[] = {Value((num(get(S37_13937, NM(7), SITE(11052))) - 0.5)), get(S37_13937, NM(133), SITE(11053))}; invoke(t17063, NM(945), SITE(11054), t17064, uint32_t(2)); }); })}; invoke(t17059, NM(285), SITE(11055), t17060, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17065 = a2_13938; ({ const Value t17066[] = {TX(511), Value(2.4)}; invoke(t17065, NM(949), SITE(11056), t17066, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17067 = S37_13937; ({ const Value t17068[] = {({ const Value t17069 = a2_13938; ({ const Value t17070[] = {TX(661), Value(5.0)}; invoke(t17069, NM(949), SITE(11057), t17070, uint32_t(2)); }); }), ({ const Value t17071 = b_13939; ({ const Value t17072[] = {TX(64), Value(5.0)}; invoke(t17071, NM(949), SITE(11058), t17072, uint32_t(2)); }); })}; invoke(t17067, NM(285), SITE(11059), t17068, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17073 = S37_13937; ({ const Value t17074[] = {({ const Value t17075 = a2_13938; ({ const Value t17076[] = {TX(64), Value(2.0)}; invoke(t17075, NM(949), SITE(11060), t17076, uint32_t(2)); }); }), ({ const Value t17077 = b_13939; ({ const Value t17078[] = {TX(965), Value(1.7)}; invoke(t17077, NM(949), SITE(11061), t17078, uint32_t(2)); }); })}; invoke(t17073, NM(285), SITE(11062), t17074, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17079[] = {S37_13937, a2_13938, b_13939, Value(10.0)}; call(G.chat_6414, undefined, t17079, uint32_t(4)); })});
(void)(co_await Each{({ const Value t17080 = S37_13937; ({ const Value t17081[] = {({ const Value t17082 = a2_13938; ({ const Value t17083[] = {Value(1.0)}; invoke(t17082, NM(951), SITE(11063), t17083, uint32_t(1)); }); }), ({ const Value t17084 = b_13939; ({ const Value t17085[] = {Value(1.0)}; invoke(t17084, NM(951), SITE(11064), t17085, uint32_t(1)); }); })}; invoke(t17080, NM(285), SITE(11065), t17081, uint32_t(2)); }); })});
co_return undefined;
}
Value w1131(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1131(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34918
Value w1212(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_14096 = c.fn->held_()[0];  Value a2_14124 = c[0]; Value i_14125 = c[1]; 
return ({ const Value t18448 = a2_14124; ({ const Value t18449[] = {Value(({ double t18450 = (num(D10_14096) - 3.0); (t18450 - (num(i_14125) * 0.8)); })), get(G.Z_1305, NM(136), SITE(11982)), made(SHAPE(218), {Value(true)})}; invoke(t18448, NM(945), SITE(11983), t18449, uint32_t(3)); }); });
}
// function 35236
Value w1230(const Call& c) { (void)c;   const Value S37_14176 = c.fn->held_()[0]; const Value s2_14177 = c.fn->held_()[1];  Value a2_14185 = c[0]; 
return (({ Value t19091 = get(get(S37_14176, NM(956), SITE(12416)), NM(886), SITE(12417)); !equal(t19091, ({ 0.0; undefined; })); }) ? ({ const Value t19087 = a2_14185; ({ const Value t19088[] = {made(SHAPE(218), {Value(true)})}; invoke(t19087, NM(465), SITE(12414), t19088, uint32_t(1)); }); }) : ({ const Value t19089 = a2_14185; ({ const Value t19090[] = {s2_14177, made(SHAPE(218), {Value(true)})}; invoke(t19089, NM(951), SITE(12415), t19090, uint32_t(2)); }); }));
}
// function 35898
Value w1312(const Call& c) { (void)c;     Value a2_14366 = c[0]; Value i_14367 = c[1]; 
return Value(({ const double t20316 = (truthy(i_14367) ? (-1.0) : 1.0); set(a2_14366, NM(139), Value(t20316), SITE(13235)); t20316; }));
}
// function 36412
static Sleeper g1374(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14557 = c[0]; 
Value o_14558 = ({ const Value t21441 = S37_14557; ({ const Value t21442[] = {({ const Value t21443 = S37_14557; ({ const Value t21444[] = {TX(762), TX(715), TX(765)}; invoke(t21443, NM(946), SITE(13971), t21444, uint32_t(3)); }); }), TX(12)}; invoke(t21441, NM(947), SITE(13972), t21442, uint32_t(2)); }); }); Value d_14559 = ({ const Value t21445 = S37_14557; ({ const Value t21446[] = {({ const Value t21447 = S37_14557; ({ const Value t21448[] = {TX(1012), TX(1189), TX(1322)}; invoke(t21447, NM(946), SITE(13973), t21448, uint32_t(3)); }); }), o_14558, made(SHAPE(210), {Value(false)})}; invoke(t21445, NM(948), SITE(13974), t21446, uint32_t(3)); }); }); Value b_14560 = ({ const Value t21449 = S37_14557; ({ const Value t21450[] = {TX(1001), Value(0.0), Value((num(get(S37_14557, NM(133), SITE(13975))) - 0.04)), made(SHAPE(216), {TX(1018)})}; invoke(t21449, NM(954), SITE(13976), t21450, uint32_t(4)); }); });
(void)({ const bool t21451 = true; set(b_14560, NM(979), Value(t21451), SITE(13977)); t21451; });
(void)(co_await Each{({ const Value t21452 = o_14558; ({ const Value t21453[] = {Value((num(get(S37_14557, NM(7), SITE(13978))) - 3.0)), get(S37_14557, NM(133), SITE(13979)), G.slow2_1299}; invoke(t21452, NM(945), SITE(13980), t21453, uint32_t(3)); }); })});
(void)({ const double t21454 = 1.0; set(o_14558, NM(139), Value(t21454), SITE(13981)); t21454; });
{ double i_14561 = 0.0;
for (; ({ double t21458 = i_14561; less(Value(t21458), ({ const Value t21456 = S37_14557; ({ const Value t21457[] = {Value(2.0), Value(3.0)}; invoke(t21456, NM(946), SITE(13982), t21457, uint32_t(2)); }); }), 0); }); (i_14561 = (i_14561 + 1.0))) {
{
(void)({ const Value t21459 = add(get(o_14558, NM(7), SITE(13983)), Value(0.3)); set(b_14560, NM(7), t21459, SITE(13984)); t21459; });
(void)({ const double t21460 = 1.1; set(b_14560, NM(665), Value(t21460), SITE(13985)); t21460; });
(void)({ const bool t21461 = false; set(b_14560, NM(979), Value(t21461), SITE(13986)); t21461; });
Value to_14562 = ({ Value t21464 = get(S37_14557, NM(7), SITE(13987)); add(t21464, ({ const Value t21462 = S37_14557; ({ const Value t21463[] = {Value(1.6), Value(3.2)}; invoke(t21462, NM(140), SITE(13988), t21463, uint32_t(2)); }); })); }); Value high4_14563 = ({ const Value t21465 = S37_14557; ({ const Value t21466[] = {Value(1.6), Value(2.6)}; invoke(t21465, NM(140), SITE(13989), t21466, uint32_t(2)); }); });
(void)({ const bool t21467 = true; set(d_14559, NM(950), Value(t21467), SITE(13990)); t21467; });
(void)(co_await Each{({ const Value t21468 = o_14558; ({ const Value t21469[] = {TX(991), Value(0.5)}; invoke(t21468, NM(949), SITE(13991), t21469, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21470 = S37_14557; ({ const Value t21471[] = {({ const Value t21472[] = {S37_14557, b_14560, to_14562, Value(0.0), high4_14563}; call(G.lob_6403, undefined, t21472, uint32_t(5)); }), ({ const Value t21473 = d_14559; ({ const Value t21474[] = {Value((num(to_14562) - 1.0)), Value((num(get(S37_14557, NM(133), SITE(13992))) - 0.1)), made(SHAPE(207), {Value(Jmax(1.2, ({ double t21476 = (num(to_14562) - num(get(d_14559, NM(7), SITE(13993)))); (t21476 / num(({ const Value t21475[] = {Value(1.1), Value(0.0), high4_14563}; call(G.flight_1302, undefined, t21475, uint32_t(3)); }))); })))})}; invoke(t21473, NM(945), SITE(13994), t21474, uint32_t(3)); }); })}; invoke(t21470, NM(285), SITE(13995), t21471, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21477 = d_14559; ({ const Value t21478[] = {Value((num(to_14562) - 0.3)), Value((num(get(S37_14557, NM(133), SITE(13996))) - 0.1))}; invoke(t21477, NM(945), SITE(13997), t21478, uint32_t(2)); }); })});
(void)({ const double t21479 = 0.9; set(d_14559, NM(790), Value(t21479), SITE(13998)); t21479; });
(void)(co_await Each{({ const Value t21480 = S37_14557; ({ const Value t21481[] = {Value(0.6)}; invoke(t21480, NM(881), SITE(13999), t21481, uint32_t(1)); }); })});
(void)({ const double t21482 = 0.0; set(d_14559, NM(790), Value(t21482), SITE(14000)); t21482; });
(void)({ const bool t21483 = true; set(b_14560, NM(979), Value(t21483), SITE(14001)); t21483; });
(void)(co_await Each{({ const Value t21484 = d_14559; ({ const Value t21485[] = {add(get(o_14558, NM(7), SITE(14002)), Value(0.7)), Value((num(get(S37_14557, NM(133), SITE(14003))) - 0.1)), made(SHAPE(207), {Value(2.4)})}; invoke(t21484, NM(945), SITE(14004), t21485, uint32_t(3)); }); })});
(void)({ const double t21486 = (-1.0); set(d_14559, NM(139), Value(t21486), SITE(14005)); t21486; });
(void)(co_await Each{({ const Value t21487 = o_14558; ({ const Value t21488[] = {TX(834), Value(1.6)}; invoke(t21487, NM(949), SITE(14006), t21488, uint32_t(2)); }); })});
}
} }
(void)({ const bool t21489 = true; set(b_14560, NM(955), Value(t21489), SITE(14007)); t21489; });
(void)({ const bool t21490 = false; set(d_14559, NM(950), Value(t21490), SITE(14008)); t21490; });
(void)(co_await Each{({ const Value t21491 = o_14558; ({ const Value t21492[] = {Value((-1.0)), G.slow2_1299}; invoke(t21491, NM(951), SITE(14009), t21492, uint32_t(2)); }); })});
co_return undefined;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38783
Value w1525(const Call& c) { (void)c;   const Value last4_15071 = c.fn->held_()[0];  Value q2_15097 = c[0]; 
return Value(((num(q2_15097) * num(last4_15071)) > 0.0));
}
// shadow 39887
Value f1530(Value K_15114, Value x_15115, Value y_15116, double w_15117) { Globals& G = *now_; 
if ((less(get(get(K_15114, NM(186), SITE(15771)), NM(277), SITE(15772)), Value(0.05), 1) && !truthy(get(K_15114, NM(895), SITE(15773))))) {
(void)({ Value t24173 = get(K_15114, NM(154), SITE(15774)); Value t24174 = ({ const Value t24172[] = {Value(1.1), Value((w_15117 * 0.09))}; call(G.max8_1343, undefined, t24172, uint32_t(2)); }); Value t24175 = Value(function(w1531, "", 1, {K_15114}, 2)); f73(t24173, x_15115, y_15116, w_15117, t24174, t24175, (0.28 * num(get(get(K_15114, NM(186), SITE(15775)), NM(277), SITE(15776))))); });
}
return undefined;
}
// hatOf 46805
Value f1696(Value P15_16357, Value tone3_16358, Value d_16347) { Globals& G = *now_; 
return (truthy(P15_16357) ? ({ const Value t27113[] = {({ const Value t27114 = get(d_16347, NM(98), SITE(17981)); truthy(t27114) ? t27114 : G.HELM2_1490; })}; call(tone3_16358, undefined, t27113, uint32_t(1)); }) : ({ const Value t27115 = get(d_16347, NM(98), SITE(17982)); truthy(t27115) ? t27115 : TX(1522); }));
}
// function 47813
Value w1740(const Call& c) { Globals& G = *now_; (void)c;   const Value o_16345 = c.fn->held_()[0]; const Value ctx_16340 = c.fn->held_()[1]; const Value base10_16368 = c.fn->held_()[2]; const double fin_16354 = num(c.fn->held_()[3]);  Value w_16703 = c[0]; Value n3_16704 = c[1]; 
if (truthy(({ const bool t28363 = (less(n3_16704, Value(0.0), 1) && equal(n3_16704, get(o_16345, NM(1151), SITE(18926)))); t28363 ? Value(t28363) : ({ Value t28360; t28360 = ({ const Value t28361 = get(o_16345, NM(879), SITE(18927)); if (t28361.none()) goto L28359; ({ const Value t28362[] = {n3_16704}; invoke(t28361, NM(292), SITE(18928), t28362, uint32_t(1)); }); }); L28359: t28360; }); }))) {
return undefined;
}
double R4_16705 = (num(get(w_16703, NM(152), SITE(18929))) * 100.0); Value g_16706 = ({ const Value t28364 = ctx_16340; ({ const Value t28365[] = {Value(0.0), Value((2.0 * R4_16705)), Value(0.0), Value((R4_16705 * 0.55))}; invoke(t28364, NM(280), SITE(18930), t28365, uint32_t(4)); }); });
(void)({ const Value t28366 = g_16706; ({ const Value t28367[] = {Value(0.0), TX(1639)}; invoke(t28366, NM(43), SITE(18931), t28367, uint32_t(2)); }); });
(void)({ const Value t28368 = g_16706; ({ const Value t28369[] = {Value(0.3), TX(1640)}; invoke(t28368, NM(43), SITE(18932), t28369, uint32_t(2)); }); });
(void)({ const Value t28370 = g_16706; ({ const Value t28371[] = {Value(0.6), TX(1641)}; invoke(t28370, NM(43), SITE(18933), t28371, uint32_t(2)); }); });
(void)({ const Value t28372 = g_16706; ({ const Value t28373[] = {Value(1.0), TX(1642)}; invoke(t28372, NM(43), SITE(18934), t28373, uint32_t(2)); }); });
(void)({ const Value t28374 = ctx_16340; invoke(t28374, NM(174), SITE(18935), nullptr, uint32_t(0)); });
(void)({ const Value t28375 = ctx_16340; ({ const Value t28376[] = {Value((num(get(w_16703, NM(7), SITE(18936))) * 100.0)), Value(R4_16705), Value(R4_16705), Value(0.0), Value(G.TAU23_1468)}; invoke(t28375, NM(190), SITE(18937), t28376, uint32_t(5)); }); });
(void)({ const double t28377 = (num(base10_16368) * fin_16354); set(ctx_16340, NM(45), Value(t28377), SITE(18938)); t28377; });
(void)({ const Value t28378 = g_16706; set(ctx_16340, NM(25), t28378, SITE(18939)); t28378; });
(void)({ const double t28380 = ({ double t28379 = (num(base10_16368) * fin_16354); (t28379 * (truthy(get(o_16345, NM(1064), SITE(18940))) ? 0.5 : 1.0)); }); set(ctx_16340, NM(45), Value(t28380), SITE(18941)); t28380; });
(void)({ const Value t28381 = ctx_16340; invoke(t28381, NM(176), SITE(18942), nullptr, uint32_t(0)); });
return undefined;
}
// pool 49623
Value f1771(Value K_17301, Value H6_17302, Value bot_17303) { Globals& G = *now_; 
Value p_17304 = ({ Value t29284; t29284 = ({ const Value t29285 = H6_17302; if (t29285.none()) goto L29283; get(t29285, NM(691), SITE(19234)); }); L29283: t29284; });
if (!truthy(p_17304)) {
return undefined;
}
const Value t29286 = K_17301; needObject(t29286); Value c2_17305 = get(t29286, NM(154), SITE(19235)); Value box10_17306 = get(t29286, NM(107), SITE(19236)); Value right_17307 = get(t29286, NM(315), SITE(19237)); Value yh_17308 = get(t29286, NM(642), SITE(19238));
(void)({ const Value t29287 = c2_17305; invoke(t29287, NM(31), SITE(19239), nullptr, uint32_t(0)); });
(void)({ const Value t29288 = TX(1580); set(c2_17305, NM(235), t29288, SITE(19240)); t29288; });
(void)({ const Value t29290 = ({ const Value t29289[] = {Value((0.8 * num(get(p_17304, NM(120), SITE(19241)))))}; call(G.clamp4_224, undefined, t29289, uint32_t(1)); }); set(c2_17305, NM(45), t29290, SITE(19242)); t29290; });
(void)({ const Value t29291 = c2_17305; ({ const Value t29292[] = {get(p_17304, NM(705), SITE(19243)), get(box10_17306, NM(7), SITE(19244)), add(yh_17308, Value(0.5)), Value((num(right_17307) - num(get(box10_17306, NM(7), SITE(19245))))), Value(((num(bot_17303) - num(yh_17308)) * 0.62))}; invoke(t29291, NM(46), SITE(19246), t29292, uint32_t(5)); }); });
(void)({ const Value t29293 = c2_17305; invoke(t29293, NM(38), SITE(19247), nullptr, uint32_t(0)); });
return undefined;
}
// find2 51132
Value f1808(double a2_17739, double b_17740, Value world_17733, double day17_17734, double el2_17735) { 
if ((({ double t30010 = f1807(a2_17739, world_17733, day17_17734, el2_17735); (t30010 * f1807(b_17740, world_17733, day17_17734, el2_17735)); }) > 0.0)) {
return null;
}
bool up6_17741 = (f1807(b_17740, world_17733, day17_17734, el2_17735) > 0.0);
{ double i_17742 = 0.0;
for (; (i_17742 < 24.0); (i_17742 = (i_17742 + 1.0))) {
{
double m3_17743 = (({ double t30012 = a2_17739; (t30012 + b_17740); }) / 2.0);
if (((f1807(m3_17743, world_17733, day17_17734, el2_17735) > 0.0) == up6_17741)) {
(void)(b_17740 = m3_17743);
} else {
(void)(a2_17739 = m3_17743);
}
}
} }
return Value((({ double t30013 = a2_17739; (t30013 + b_17740); }) / 2.0));
}
// function 52182
Value w1818(const Call& c) { (void)c;     Value a2_17787 = c[0]; Value b_17788 = c[1]; 
return (({ Value t30087 = element(b_17788, 0.0); less(t30087, element(a2_17787, 0.0), 1); }) ? b_17788 : a2_17787);
}
// function 53928
Value w1823(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_17833 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_17832 = c.fn->held_()[1]; const Value s2_17830 = c.fn->held_()[2]; const Value R4_17831 = c.fn->held_()[3];  Value p2_17834 = c[0]; 
bool low9_17835 = (std::cos((({ Value t30286 = q2_17833->v; (num(t30286) * num(G.TAU30_1746)); }) / 9.0)) < 0.1);
(void)({ const Value t30287 = p2_17834; ({ const Value t30288[] = {TX(1720), TX(1721), G.INK5_1747, Value(0.004)}; invoke(t30287, NM(232), SITE(19901), t30288, uint32_t(4)); }); });
(void)({ const Value t30289 = p2_17834; ({ const Value t30290[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_17832}; invoke(t30289, NM(152), SITE(19902), t30290, uint32_t(5)); }); });
{ double e_17836 = 0.0;
for (; (e_17836 < 9.0); (e_17836 = (e_17836 + 1.0))) {
(void)({ const Value t30292 = p2_17834; ({ const Value t30293[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_17836 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_17836 * 0.025)))})}), TX(1722), Value(0.007)}; invoke(t30292, NM(198), SITE(19903), t30293, uint32_t(3)); }); });
} }
(void)({ const Value t30294 = p2_17834; ({ const Value t30295[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1713)}; invoke(t30294, NM(236), SITE(19904), t30295, uint32_t(2)); }); });
{ double e_17837 = 0.0;
for (; (e_17837 < 6.0); (e_17837 = (e_17837 + 1.0))) {
(void)({ const Value t30297 = p2_17834; ({ const Value t30298[] = {listed({listed({Value(((-0.106) - (e_17837 * 0.005))), Value((0.458 + (e_17837 * 0.025)))}), listed({Value((0.106 + (e_17837 * 0.005))), Value((0.458 + (e_17837 * 0.025)))})}), TX(1723), Value(0.006)}; invoke(t30297, NM(198), SITE(19905), t30298, uint32_t(3)); }); });
} }
for (Walk t30299(listed({Value((-1.0)), Value(1.0)})); t30299.next();) { Value d_17838 = t30299.now();
{
(void)({ const Value t30300 = p2_17834; ({ const Value t30301[] = {listed({listed({Value((num(d_17838) * 0.035)), Value(0.17)}), listed({Value((num(d_17838) * 0.083)), Value(0.6)})}), G.INK5_1747, Value(0.022)}; invoke(t30300, NM(198), SITE(19906), t30301, uint32_t(3)); }); });
(void)({ const Value t30302 = p2_17834; ({ const Value t30303[] = {listed({listed({Value((num(d_17838) * 0.035)), Value(0.17)}), listed({Value((num(d_17838) * 0.083)), Value(0.6)})}), TX(1724), Value(0.013)}; invoke(t30302, NM(198), SITE(19907), t30303, uint32_t(3)); }); });
(void)({ const Value t30304 = p2_17834; ({ const Value t30305[] = {Value(((num(d_17838) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1707), G.INK5_1747, Value(0.02)}; invoke(t30304, NM(152), SITE(19908), t30305, uint32_t(7)); }); });
(void)({ const Value t30306 = p2_17834; ({ const Value t30307[] = {Value((num(d_17838) * 0.083)), Value(0.638), Value(0.02), TX(1708), G.INK5_1747, Value(0.003)}; invoke(t30306, NM(137), SITE(19909), t30307, uint32_t(6)); }); });
}
}
(void)({ const Value t30308 = p2_17834; ({ const Value t30309[] = {Value(0.0), Value(0.52), Value(0.014), TX(1725), G.INK5_1747, Value(0.003)}; invoke(t30308, NM(137), SITE(19910), t30309, uint32_t(6)); }); });
(void)({ const Value t30310 = p2_17834; ({ const Value t30311[] = {TX(1726), Value(0.0), TX(1711), Value(0.008)}; invoke(t30310, NM(232), SITE(19911), t30311, uint32_t(4)); }); });
(void)({ const Value t30312 = p2_17834; ({ const Value t30313[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1727), Value(0.0)}; invoke(t30312, NM(152), SITE(19912), t30313, uint32_t(6)); }); });
if ((low9_17835 && !equal(get(s2_17830, NM(1300), SITE(19913)), Value(0.0)))) {
{
{ double n3_17839 = 0.0;
for (; (n3_17839 < 5.0); (n3_17839 = (n3_17839 + 1.0))) {
{
double x_17840 = ((-0.09) + (num(call(R4_17831, undefined, nullptr, uint32_t(0))) * 0.15)); double y_17841 = (0.24 + (num(call(R4_17831, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t30315 = p2_17834; ({ const Value t30316[] = {Value(x_17840), Value(y_17841), Value((0.04 + (num(call(R4_17831, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R4_17831, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R4_17831, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_1750 : G.CLOD_1751), Value(0.0), Value(0.008)}; invoke(t30315, NM(152), SITE(19914), t30316, uint32_t(7)); }); });
}
} }
(void)({ const Value t30317 = p2_17834; ({ const Value t30318[] = {glue({TX(1728)}), G.EARTH_1750, Value(0.0)}; invoke(t30317, NM(232), SITE(19915), t30318, uint32_t(3)); }); });
}
}
return undefined;
}
// function 54040
Value w1838(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17895 = c[0]; 
for (Walk t30457(listed({Value((-1.0)), Value(1.0)})); t30457.next();) { Value d_17896 = t30457.now();
{
(void)({ const Value t30458 = p2_17895; ({ const Value t30459[] = {glue({TX(1766), Value((num(d_17896) * 0.06)), TX(1767), Value((num(d_17896) * 0.1)), TX(1768), Value((num(d_17896) * 0.1)), TX(1769)}), Value(0.0), TX(1770), Value(0.013)}; invoke(t30458, NM(232), SITE(19976), t30459, uint32_t(4)); }); });
(void)({ const Value t30460 = p2_17895; ({ const Value t30461[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_17896) * 0.05)), Value((-0.12))})}), TX(1770), Value(0.012)}; invoke(t30460, NM(198), SITE(19977), t30461, uint32_t(3)); }); });
}
}
(void)({ const Value t30462 = p2_17895; ({ const Value t30463[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1770), Value(0.009)}; invoke(t30462, NM(198), SITE(19978), t30463, uint32_t(3)); }); });
(void)({ const Value t30464 = p2_17895; ({ const Value t30465[] = {Value(0.0), Value(0.0), Value(0.015), TX(1771), G.INK5_1747, Value(0.003)}; invoke(t30464, NM(137), SITE(19979), t30465, uint32_t(6)); }); });
return undefined;
}
// function 54367
Value w1854(const Call& c) { (void)c;   const Value c2_17920 = c.fn->held_()[0];  Value p_17979 = c[0]; Value i_17980 = c[1]; 
return ({ const Value t30841 = c2_17920; const Value t30842 = element(t30841, (truthy(i_17980) ? TX(106) : TX(107))); ({ const Value t30843[] = {element(p_17979, 0.0), element(p_17979, 1.0)}; call(t30842, t30841, t30843, uint32_t(2)); }); });
}
// groundwork 54596
Value f1873(Value K_18146, double n3_18147, Value z_18148, Value z2_18149, Value o_18150) { Globals& G = *now_; 
const Value t30961 = K_18146; needObject(t30961); Value c2_18151 = get(t30961, NM(154), SITE(20185)); Value css12_18152 = get(t30961, NM(248), SITE(20186)); Value mixc17_18153 = get(t30961, NM(249), SITE(20187)); Value L3_18154 = get(t30961, NM(186), SITE(20188)); Value PX_18155 = get(t30961, NM(311), SITE(20189)); Value PY_18156 = get(t30961, NM(312), SITE(20190)); Value world_18157 = get(t30961, NM(144), SITE(20191)); Value land2_18158 = get(t30961, NM(78), SITE(20192)); Value white2_18159 = get(t30961, NM(347), SITE(20193)); Value f3_18160 = get(t30961, NM(196), SITE(20194)); Value dz_18161 = get(t30961, NM(300), SITE(20195)); Value s2_18162 = get(t30961, NM(77), SITE(20196)); Value box10_18163 = get(t30961, NM(107), SITE(20197)); Value right_18164 = get(t30961, NM(315), SITE(20198)); Value RG_18165 = get(t30961, NM(389), SITE(20199)); Value frost_18166 = get(t30961, NM(296), SITE(20200)); Value dry6_18167 = get(t30961, NM(365), SITE(20201)); Value smear_18168 = get(t30961, NM(387), SITE(20202)); Value tone3_18169 = get(t30961, NM(299), SITE(20203)); Value airy2_18170 = get(t30961, NM(307), SITE(20204)); Value BLACK22_18171 = get(t30961, NM(1052), SITE(20205)); Value seaNow_18172 = get(t30961, NM(1308), SITE(20206)); Value rill_18173 = get(o_18150, NM(1309), SITE(20207)); Value G17_18174 = element(G.CELL9_1783, n3_18147); Value sd_18175 = get(world_18157, NM(131), SITE(20208));
if ((!truthy(G17_18174) || !truthy(z2_18149))) {
return undefined;
}
double m3_18176 = (num(f3_18160) / num(add(z_18148, dz_18161))); double blur3_18177 = (num(smear_18168) * m3_18176); double crisp_18178 = (1.0 - num(({ const Value t30962[] = {Value(((blur3_18177 - 2.0) / 12.0))}; call(G.clamp4_224, undefined, t30962, uint32_t(1)); })));
if (((crisp_18178 < 0.04) || less(white2_18159, Value(0.55), 1))) {
return undefined;
}
double clear2_18179 = ({ double t30965 = ((1.0 - num(({ const Value t30963[] = {white2_18159, Value(0.15), Value(0.55)}; call(G.ease1_1785, undefined, t30963, uint32_t(3)); }))) * crisp_18178); (t30965 * (1.0 - num(({ const Value t30964[] = {z_18148}; call(airy2_18170, undefined, t30964, uint32_t(1)); })))); }); double a2_18180 = (std::floor(((num(s2_18162) - (({ Value t30966 = get(o_18150, NM(1214), SITE(20209)); (num(t30966) - num(get(box10_18163, NM(7), SITE(20210)))); }) / m3_18176)) / num(G17_18174))) - 2.0); double b_18181 = (std::ceil((num(add(s2_18162, Value(((num(right_18164) - num(get(o_18150, NM(1214), SITE(20211)))) / m3_18176)))) / num(G17_18174))) + 1.0); Value at15_18182 = ({ const Value t30968 = ({ const Value t30971 = land2_18158; Value t30970 = get(t30971, NM(1310), SITE(20212)); if (!truthy(t30970)) { t30970 = Value(array()); set(t30971, NM(1310), t30970, SITE(20213)); } t30970; }); const Value t30969 = Value(n3_18147); Value t30967 = element(t30968, t30969); if (!truthy(t30967)) { t30967 = made(SHAPE(360), {({ const Value t30973 = ({ const Value t30972[] = {Value(512.0)}; construct(global(NM(1311), SITE(20214)), t30972, uint32_t(1)); }); ({ const Value t30974[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t30973, NM(176), SITE(20215), t30974, uint32_t(1)); }); }), Value(array())}); put(t30968, t30969, t30967); } t30967; });

Value l_18184 = Value(array());
{ double i_18212 = a2_18180;
for (; (i_18212 <= b_18181); (i_18212 = (i_18212 + 1.0))) {
{
double q2_18213 = double(i32(i_18212) & i32(511.0));
if (({ Value t30976 = element(get(at15_18182, NM(135), SITE(20216)), q2_18213); !equal(t30976, Value(i_18212)); })) {
{
(void)({ Value t30978 = get(at15_18182, NM(135), SITE(20217)); ({ const double t30977 = i_18212; put(t30978, Value(q2_18213), Value(t30977)); t30977; }); });
(void)({ Value t30980 = get(at15_18182, NM(182), SITE(20218)); ({ const Value t30979 = f1874(i_18212, sd_18175, n3_18147, G17_18174, world_18157, RG_18165, z_18148, z2_18149, land2_18158, seaNow_18172, rill_18173); put(t30980, Value(q2_18213), t30979); t30979; }); });
}
}
Value p_18214 = element(get(at15_18182, NM(182), SITE(20219)), q2_18213);
if (!truthy(p_18214)) {
continue;
}
Value y_18215 = ({ const Value t30981[] = {({ const Value t30982[] = {element(get(p_18214, NM(215), SITE(20220)), 0.0), z_18148}; call(PY_18156, undefined, t30982, uint32_t(2)); }), ({ const Value t30983[] = {element(get(p_18214, NM(215), SITE(20221)), 1.0), z2_18149}; call(PY_18156, undefined, t30983, uint32_t(2)); }), get(p_18214, NM(878), SITE(20222))}; call(G.mix3_225, undefined, t30981, uint32_t(3)); }); Value x_18216 = ({ const Value t30984[] = {get(p_18214, NM(108), SITE(20223)), get(p_18214, NM(1312), SITE(20224))}; call(PX_18155, undefined, t30984, uint32_t(2)); });
double open11_18217 = (({ Value t30987 = ({ const Value t30985[] = {element(get(p_18214, NM(215), SITE(20225)), 1.0), z2_18149}; call(PY_18156, undefined, t30985, uint32_t(2)); }); (num(t30987) - num(({ const Value t30986[] = {element(get(p_18214, NM(215), SITE(20226)), 0.0), z_18148}; call(PY_18156, undefined, t30986, uint32_t(2)); }))); }) - 1.0); double k_18218 = (num(f3_18160) / num(add(get(p_18214, NM(1312), SITE(20227)), dz_18161)));
if ((less(y_18215, add(get(K_18146, NM(309), SITE(20228)), Value(4.0)), 1) || (open11_18217 < 0.0))) {
continue;
}
(void)({ const Value t30988 = l_18184; ({ const Value t30989[] = {listed({p_18214, x_18216, y_18215, Value((k_18218 * Jmin(1.0, (open11_18217 / (1.2 * k_18218))))), Value(k_18218)})}; invoke(t30988, NM(2), SITE(20229), t30989, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_18184, SITE(20230)))) {
return undefined;
}
Value ground5_18185 = get(o_18150, NM(381), SITE(20231)); double day17_18186 = (0.35 + (0.65 * num(get(L3_18154, NM(278), SITE(20232))))); Value dark5_18187 = ({ const Value t30990[] = {ground5_18185, BLACK22_18171, Value(0.5)}; call(mixc17_18153, undefined, t30990, uint32_t(3)); }); Value pale2_18188 = ({ const Value t30991[] = {ground5_18185, ({ const Value t30992 = L3_18154; ({ const Value t30993[] = {get(o_18150, NM(32), SITE(20233))}; invoke(t30992, NM(219), SITE(20234), t30993, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_18153, undefined, t30991, uint32_t(3)); });
for (Walk t30994(listed({Value(0.0), Value(1.0)})); t30994.next();) { Value side7_18223 = t30994.now();
(void)({ Value t30995 = (truthy(side7_18223) ? pale2_18188 : dark5_18187); double t30996 = (((truthy(side7_18223) ? 0.2 : 0.17) * clear2_18179) * day17_18186); f1876(t30995, t30996, Value(function(w1877, "", 5, {side7_18223, PY_18156, z_18148, z2_18149, box10_18163, right_18164, c2_18151}, 2)), c2_18151, l_18184, css12_18152, tone3_18169, z_18148); });
}
Value soil_18190 = ({ const Value t30997[] = {get(o_18150, NM(1313), SITE(20235)), ground5_18185, Value(0.3)}; call(mixc17_18153, undefined, t30997, uint32_t(3)); });
(void)({ Value t30999 = ({ const Value t30998[] = {soil_18190, BLACK22_18171, Value(0.4)}; call(mixc17_18153, undefined, t30998, uint32_t(3)); }); f1876(t30999, ((0.5 * clear2_18179) * day17_18186), Value(function(w1880, "", 4, {c2_18151}, 2)), c2_18151, l_18184, css12_18152, tone3_18169, z_18148); });
(void)f1876(soil_18190, (0.75 * clear2_18179), Value(function(w1881, "", 4, {c2_18151}, 2)), c2_18151, l_18184, css12_18152, tone3_18169, z_18148);

(void)({ Value t31001 = ({ const Value t31000[] = {get(o_18150, NM(354), SITE(20236)), BLACK22_18171, Value(0.28)}; call(mixc17_18153, undefined, t31000, uint32_t(3)); }); f1876(t31001, (0.85 * clear2_18179), Value(function(w1883, "", 4, {c2_18151}, 2)), c2_18151, l_18184, css12_18152, tone3_18169, z_18148); });
(void)({ Value t31005 = ({ const Value t31002[] = {get(o_18150, NM(354), SITE(20237)), ({ const Value t31003 = L3_18154; ({ const Value t31004[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t31003, NM(219), SITE(20238), t31004, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_18153, undefined, t31002, uint32_t(3)); }); f1876(t31005, ((0.7 * clear2_18179) * day17_18186), Value(function(w1884, "", 4, {c2_18151}, 2)), c2_18151, l_18184, css12_18152, tone3_18169, z_18148); });

if (less(z_18148, Value(300.0), 0)) {
{
(void)({ Value t31007 = ({ const Value t31006[] = {get(o_18150, NM(877), SITE(20239)), BLACK22_18171, Value(0.34)}; call(mixc17_18153, undefined, t31006, uint32_t(3)); }); f1876(t31007, (0.7 * clear2_18179), Value(function(w1886, "", 4, {o_18150, c2_18151}, 2)), c2_18151, l_18184, css12_18152, tone3_18169, z_18148); });
(void)({ Value t31011 = ({ const Value t31008[] = {get(o_18150, NM(877), SITE(20240)), ({ const Value t31009 = L3_18154; ({ const Value t31010[] = {get(o_18150, NM(32), SITE(20241))}; invoke(t31009, NM(219), SITE(20242), t31010, uint32_t(1)); }); }), Value(0.25)}; call(mixc17_18153, undefined, t31008, uint32_t(3)); }); f1876(t31011, ((0.75 * clear2_18179) * day17_18186), Value(function(w1887, "", 4, {o_18150, c2_18151}, 2)), c2_18151, l_18184, css12_18152, tone3_18169, z_18148); });
}
}
if (truthy(({ const Value t31013 = ({ const bool t31012 = less(z_18148, Value(160.0), 0); !t31012 ? Value(t31012) : get(o_18150, NM(1314), SITE(20243)); }); !truthy(t31013) ? t31013 : Value(less(get(L3_18154, NM(278), SITE(20244)), Value(0.1), 1)); }))) {
{ Box* q2_18292 = box(Value(0.0));
for (bool t31014 = false;; t31014 = true) { if (t31014) { q2_18292 = box(q2_18292->v); (q2_18292->v = Value((num(q2_18292->v) + 1.0)));
 } if (!({ Value t31015 = q2_18292->v; less(t31015, lengthOf(get(o_18150, NM(1314), SITE(20245)), SITE(20246)), 0); })) break;
(void)({ Value t31019 = ({ const Value t31016 = L3_18154; ({ const Value t31017[] = {({ Value t31018 = get(o_18150, NM(1314), SITE(20247)); element(t31018, q2_18292->v); })}; invoke(t31016, NM(282), SITE(20248), t31017, uint32_t(1)); }); }); double t31020 = ((0.85 * clear2_18179) * num(get(L3_18154, NM(278), SITE(20249)))); f1876(t31019, t31020, Value(function(w1888, "", 4, {o_18150, Value(reinterpret_cast<uint64_t>(q2_18292), 0), c2_18151}, 2)), c2_18151, l_18184, css12_18152, tone3_18169, z_18148); });
} }
}
return undefined;
}
// bare6 54645
Value f1879(Value p_18238, Value x_18239, Value y_18240, Value k_18241, double d_18242, double g_18243, Value c2_18151) { 
double w_18244 = (((0.8 + (1.7 * num(get(p_18238, NM(371), SITE(20281))))) * num(k_18241)) * g_18243); double h4_18245 = (w_18244 * 0.2);
(void)({ const Value t31089 = c2_18151; ({ const Value t31090[] = {Value((num(x_18239) - w_18244)), add(y_18240, Value(d_18242))}; invoke(t31089, NM(181), SITE(20282), t31090, uint32_t(2)); }); });
(void)({ const Value t31091 = c2_18151; ({ const Value t31092[] = {Value((num(x_18239) - (w_18244 * 0.5))), Value((num(add(y_18240, Value(d_18242))) - h4_18245))}; invoke(t31091, NM(180), SITE(20283), t31092, uint32_t(2)); }); });
(void)({ const Value t31093 = c2_18151; ({ const Value t31094[] = {add(x_18239, Value((w_18244 * 0.2))), Value((num(add(y_18240, Value(d_18242))) - (h4_18245 * 0.8)))}; invoke(t31093, NM(180), SITE(20284), t31094, uint32_t(2)); }); });
(void)({ const Value t31095 = c2_18151; ({ const Value t31096[] = {add(x_18239, Value((w_18244 * 0.95))), Value((num(add(y_18240, Value(d_18242))) - (h4_18245 * 0.1)))}; invoke(t31095, NM(180), SITE(20285), t31096, uint32_t(2)); }); });
(void)({ const Value t31097 = c2_18151; ({ const Value t31098[] = {add(x_18239, Value((w_18244 * 0.5))), add(add(y_18240, Value(d_18242)), Value((h4_18245 * 0.8)))}; invoke(t31097, NM(180), SITE(20286), t31098, uint32_t(2)); }); });
(void)({ const Value t31099 = c2_18151; ({ const Value t31100[] = {Value((num(x_18239) - (w_18244 * 0.35))), add(add(y_18240, Value(d_18242)), Value(h4_18245))}; invoke(t31099, NM(180), SITE(20287), t31100, uint32_t(2)); }); });
(void)({ const Value t31101 = c2_18151; invoke(t31101, NM(179), SITE(20288), nullptr, uint32_t(0)); });
return undefined;
}
// function 55302
Value w1974(const Call& c) { (void)c;   const Value z0_18682 = c.fn->held_()[0]; const Value Q4_18521 = c.fn->held_()[1]; const Value c2_18509 = c.fn->held_()[2]; const Value PX_18510 = c.fn->held_()[3]; const Value X02_18523 = c.fn->held_()[4]; const Value dX_18525 = c.fn->held_()[5]; const Value PY_18511 = c.fn->held_()[6]; const Value P15_18526 = c.fn->held_()[7]; const double a2_18684 = num(c.fn->held_()[8]);  Value i_18688 = c[0]; Value n3_18689 = c[1]; 
Value z_18690 = ({ const Value t31781[] = {element(Q4_18521, i_18688)}; call(z0_18682, undefined, t31781, uint32_t(1)); });
(void)({ const Value t31782 = c2_18509; const Value t31783 = element(t31782, (truthy(n3_18689) ? TX(106) : TX(107))); ({ const Value t31784[] = {({ const Value t31785[] = {add(X02_18523, Value((num(i_18688) * num(dX_18525)))), z_18690}; call(PX_18510, undefined, t31785, uint32_t(2)); }), ({ const Value t31786[] = {add(element(P15_18526, i_18688), Value(a2_18684)), z_18690}; call(PY_18511, undefined, t31786, uint32_t(2)); })}; call(t31783, t31782, t31784, uint32_t(2)); }); });
return undefined;
}
// ragged 58178
Value f2074(Value j_19990, double u_19991, double k2_19992, Value R4_19916, Box* land2_19400, double n3_19906, Box* f3_19403, double i0_19909, Value way3_19960, double dx_19908, double M_2_19970, Value world_19384, Box* bot_19416, Value z_19907, Value from3_19915, Value x02_19911, Box* SP_19484, Box* PX_19418, Value z2_19923, Value Y2_19912, Box* PY_19419, Value R22_19925, double dx2_19924, double G17_19967, Box* carX_19413, Box* s2_19405, Box* dz_19395, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
const Value t35146 = listOf(f2073(j_19990, u_19991, i0_19909, dx_19908, way3_19960, from3_19915, world_19384, n3_19906, x02_19911, SP_19484, PX_19418, z2_19923, Y2_19912, PY_19419, R4_19916, land2_19400, f3_19403, z_19907, R22_19925, dx2_19924, G17_19967, carX_19413, s2_19405, dz_19395, yh_19415, H0_19412)); Value x_19993 = element(t35146, 0.0); Value y_19994 = element(t35146, 1.0);
if (!truthy(k2_19992)) {
return listed({x_19993, y_19994});
}
double H6_19995 = ({ double t35150 = (num(({ Value t35149 = get(R4_19916, NM(197), SITE(22744)); element(t35149, ({ const Value t35147 = land2_19400->v; ({ const Value t35148[] = {Value(n3_19906), f3_19403->v, add(Value(i0_19909), j_19990)}; invoke(t35147, NM(1404), SITE(22745), t35148, uint32_t(3)); }); })); })) * num(way3_19960)); (t35150 + ((num(add(Value(i0_19909), j_19990)) * dx_19908) * 0.4)); });
return listed({add(x_19993, Value(({ double t35154 = ((num(way3_19960) * M_2_19970) * k2_19992); (t35154 * Jmax(0.0, ({ double t35153 = (1.3 + (1.8 * num(({ const Value t35151[] = {get(world_19384, NM(131), SITE(22746)), Value((1750.0 + n3_19906)), Value((H6_19995 / 2.3))}; call(G.noise_229, undefined, t35151, uint32_t(3)); })))); (t35153 + (1.5 * (num(({ const Value t35152[] = {get(world_19384, NM(131), SITE(22747)), Value((1751.0 + n3_19906)), Value(Jround((H6_19995 / 0.9)))}; call(G.hash_228, undefined, t35152, uint32_t(3)); })) - 0.5))); }))); }))), add(y_19994, Value((((u_19991 < 1.0) || less(y_19994, bot_19416->v, 1)) ? 0.0 : ({ double t35161 = (M_2_19970 * num(({ const Value t35155[] = {({ const Value t35156 = land2_19400->v; ({ const Value t35157[] = {Value((num(add(Value(i0_19909), j_19990)) * dx_19908)), z_19907}; invoke(t35156, NM(321), SITE(22748), t35157, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_227, undefined, t35155, uint32_t(3)); }))); (t35161 * (({ double t35160 = (1.1 * num(({ const Value t35158[] = {get(world_19384, NM(131), SITE(22749)), Value((1757.0 + n3_19906)), Value(((num(add(Value(i0_19909), j_19990)) * dx_19908) / 7.0))}; call(G.noise_229, undefined, t35158, uint32_t(3)); }))); (t35160 + (2.4 * num(({ const Value t35159[] = {get(world_19384, NM(131), SITE(22750)), Value((1758.0 + n3_19906)), Value(((num(add(Value(i0_19909), j_19990)) * dx_19908) / 2.6))}; call(G.noise_229, undefined, t35159, uint32_t(3)); })))); }) - 0.6)); }))))});
}
// headland 58448
Value f2100(double n3_20188, Value z_20189, double dx_20190, double i0_20191, double N8_20192, Value x02_20193, Box* B13_19543, Box* Y_19542, Value RIM3_19546, Box* RG_19396, Box* ra_19434, Box* rb_19435, Value world_19384, Box* c2_19382, Box* SP_19484, Box* airy2_19480, Box* time_19397, Box* L3_19439, Box* f3_19403, Box* dz_19395, Box* tone3_19482, Box* rock3_19476, Value J4_19544, Box* ground5_19475, Value st4_19385, Box* here3_19410) { 
double m3_20194 = (num(f3_19403->v) / num(add(z_20189, dz_19395->v))); Value r_20195 = f2339(z_20189, rock3_19476->v, ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410);
double a2_20196 = (-1.0);
{ double i_20216 = 0.0;
for (; (i_20216 <= N8_20192); (i_20216 = (i_20216 + 1.0))) {
{
bool on13_20217 = (((i_20216 < N8_20192) && (({ Value t35517 = element(B13_19543->v, i_20216); (num(t35517) - num(element(Y_19542->v, i_20216))); }) > 3.0)) && !truthy(element(J4_19544, i_20216)));
if ((on13_20217 && (a2_20196 < 0.0))) {
(void)(a2_20196 = i_20216);
}
if ((!on13_20217 && (a2_20196 >= 0.0))) {
{
(void)({ double t35518 = a2_20196; f2101(t35518, (i_20216 - 1.0), m3_20194, B13_19543, Y_19542, RIM3_19546, RG_19396, ra_19434, rb_19435, world_19384, n3_20188, i0_20191, c2_19382, x02_20193, SP_19484, r_20195, z_20189, airy2_19480, time_19397, L3_19439, st4_19385, here3_19410); });
(void)(a2_20196 = (-1.0));
}
}
}
} }
return undefined;
}
// function 58606
Value w2120(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35786 = c2_19382->v; invoke(t35786, NM(176), SITE(23046), nullptr, uint32_t(0)); });
}
// sign4 60687
Value f2265(Value i_21378, Value hot4_21379, Value world_19384, Box* f3_19403, Box* dz_19395, Box* PX_19418, Value box10_19383, Box* right_19417, Box* L3_19439, Box* c2_19382, Box* near13_19526, Box* board10_19624, Value st4_19385, Box* PY_19419, Box* line8_19478, Box* pale2_19477, Box* smear_19483, Box* RG_19396, Box* land2_19400, Box* carX_19413, Box* s2_19405, Box* yh_19415, Box* H0_19412, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Box* v_19392, Box* vel_19391, Box* k_19402, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* white2_19433, Box* here3_19410, Box* here__19437, Box* time_19397, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* tone3_19482, Box* across3_19558, Box* airy2_19480, Box* frost_19472, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* clearOf_19533, Box* kit__19489) { Globals& G = *now_; 
bool US3_21380 = equal(get(get(world_19384, NM(78), SITE(24790)), NM(1336), SITE(24791)), TX(350));
Value z_21381 = f2364(get(i_21378, NM(77), SITE(24792)), world_19384, land2_19400); double K_21382 = (num(f3_19403->v) / num(add(z_21381, dz_19395->v))); Value txt_21385 = Value(function(w2268, "txt", 4, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2));
if (equal(get(i_21378, NM(56), SITE(24793)), TX(40))) {
for (Walk t38785(({ const Value t38786[] = {get(world_19384, NM(78), SITE(24794))}; call(G.boardsOf_778, undefined, t38786, uint32_t(1)); })); t38785.next();) { Value d_21397 = t38785.now();
{
Box* X_21398 = box(Value((({ Value t38787 = get(i_21378, NM(77), SITE(24795)); (num(t38787) - num(get(G.STOP_774, NM(125), SITE(24796)))); }) - num(d_21397))));
if (truthy(({ const Value t38788 = near13_19526->v; ({ const Value t38789[] = {Value(function(w2269, "", 1, {Value(reinterpret_cast<uint64_t>(X_21398), 0)}, 2))}; invoke(t38788, NM(55), SITE(24797), t38789, uint32_t(1)); }); }))) {
(void)(X_21398->v = Value((num(X_21398->v) - 26.0)));
}
if (!f2266(X_21398->v, MISSING, PX_19418, z_21381, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395)) {
continue;
}
Value a2_21399 = f2267(X_21398->v, L3_19439, hot4_21379); bool last4_21400 = (equal(d_21397, Value(300.0)) && !truthy(({ const Value t38790[] = {get(world_19384, NM(78), SITE(24798))}; call(G.countsDown_777, undefined, t38790, uint32_t(1)); }))); double W9_21401 = (less(d_21397, Value(300.0), 1) ? 44.0 : (last4_21400 ? (US3_21380 ? 58.0 : 34.0) : 13.0)); const Value t38796 = listOf(({ Value t38794 = X_21398->v; Value t38795 = ({ const Value t38791[] = {({ const Value t38792[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_21399}; call(G.mixc2_1814, undefined, t38792, uint32_t(3)); })}; call(G.css2_1813, undefined, t38791, uint32_t(1)); }); f2263(t38794, z_21381, Value(1.5), Value(W9_21401), Value(((last4_21400 && US3_21380) ? 26.0 : 17.0)), t38795, ({ const Value t38793[] = {G.WHITE9_1889, Value((0.8 * num(a2_21399)))}; call(G.css2_1813, undefined, t38793, uint32_t(2)); }), undefined, f3_19403, dz_19395, PX_19418, PY_19419, world_19384, smear_19483, line8_19478, c2_19382, carX_19413, s2_19405, yh_19415, H0_19412); })); Value x_21402 = element(t38796, 0.0); Value y_21403 = element(t38796, 1.0);
if (less(d_21397, Value(300.0), 1)) {
{
(void)f2272((num(x_21402) - 15.0), y_21403, a2_21399, c2_19382);
(void)({ Value t38798 = (equal(get(st4_19385, NM(890), SITE(24799)), TX(699)) ? add((equal(d_21397, Value(2000.0)) ? TX(1880) : TX(1881)), TX(1882)) : add(Value((num(d_21397) / 1000.0)), TX(1883))); Value t38799 = add(x_21402, Value(7.0)); Value t38800 = add(y_21403, Value(4.0)); f2268(t38798, t38799, t38800, ({ const Value t38797[] = {G.WHITE9_1889, a2_21399}; call(G.css2_1813, undefined, t38797, uint32_t(2)); }), Value(10.5), undefined, c2_19382); });
}
} else {
if (last4_21400) {
{
double h5_21405 = (US3_21380 ? (-5.0) : 0.0); Value q2_21406 = add(x_21402, Value((US3_21380 ? 10.0 : 7.0)));
(void)({ double t38801 = (US3_21380 ? (num(x_21402) - 9.0) : (num(x_21402) - 8.0)); f2272(t38801, add(y_21403, Value(h5_21405)), a2_21399, c2_19382); });
(void)({ Value t38804 = c2_19382->v; ({ const Value t38803 = ({ const Value t38802[] = {G.WHITE9_1889, a2_21399}; call(G.css2_1813, undefined, t38802, uint32_t(2)); }); set(t38804, NM(173), t38803, SITE(24800)); t38803; }); });
(void)({ const double t38805 = 1.8; set(c2_19382->v, NM(177), Value(t38805), SITE(24801)); t38805; });
(void)({ const Value t38806 = c2_19382->v; invoke(t38806, NM(174), SITE(24802), nullptr, uint32_t(0)); });
(void)({ const Value t38807 = c2_19382->v; ({ const Value t38808[] = {Value((num(q2_21406) - 4.0)), add(add(y_21403, Value(h5_21405)), Value(4.0))}; invoke(t38807, NM(181), SITE(24803), t38808, uint32_t(2)); }); });
(void)({ const Value t38809 = c2_19382->v; ({ const Value t38810[] = {add(q2_21406, Value(4.0)), Value((num(add(y_21403, Value(h5_21405))) - 4.0))}; invoke(t38809, NM(180), SITE(24804), t38810, uint32_t(2)); }); });
(void)({ const Value t38811 = c2_19382->v; ({ const Value t38812[] = {Value((num(q2_21406) - 1.5)), Value((num(add(y_21403, Value(h5_21405))) - 4.0))}; invoke(t38811, NM(181), SITE(24805), t38812, uint32_t(2)); }); });
(void)({ const Value t38813 = c2_19382->v; ({ const Value t38814[] = {add(q2_21406, Value(4.0)), Value((num(add(y_21403, Value(h5_21405))) - 4.0))}; invoke(t38813, NM(180), SITE(24806), t38814, uint32_t(2)); }); });
(void)({ const Value t38815 = c2_19382->v; ({ const Value t38816[] = {add(q2_21406, Value(4.0)), add(add(y_21403, Value(h5_21405)), Value(1.5))}; invoke(t38815, NM(180), SITE(24807), t38816, uint32_t(2)); }); });
(void)({ const Value t38817 = c2_19382->v; invoke(t38817, NM(178), SITE(24808), nullptr, uint32_t(0)); });
if (US3_21380) {
(void)({ Value t38819 = add(y_21403, Value(9.5)); f2268(TX(1884), x_21402, t38819, ({ const Value t38818[] = {G.WHITE9_1889, a2_21399}; call(G.css2_1813, undefined, t38818, uint32_t(2)); }), Value(9.5), undefined, c2_19382); });
}
}
} else {
{
(void)({ Value t38822 = c2_19382->v; ({ const Value t38821 = ({ const Value t38820[] = {G.WHITE9_1889, a2_21399}; call(G.css2_1813, undefined, t38820, uint32_t(2)); }); set(t38822, NM(173), t38821, SITE(24809)); t38821; }); });
(void)({ const double t38823 = 1.5; set(c2_19382->v, NM(177), Value(t38823), SITE(24810)); t38823; });
(void)({ const Value t38824 = c2_19382->v; invoke(t38824, NM(174), SITE(24811), nullptr, uint32_t(0)); });
{ double e_21407 = 0.0;
for (; ({ double t38826 = e_21407; (t38826 < (num(d_21397) / 100.0)); }); (e_21407 = (e_21407 + 1.0))) {
{
(void)({ const Value t38827 = c2_19382->v; ({ const Value t38828[] = {Value((num(x_21402) - 3.5)), Value(({ Value t38829 = add(y_21403, Value(5.0)); (num(t38829) - (e_21407 * 4.4)); }))}; invoke(t38827, NM(181), SITE(24812), t38828, uint32_t(2)); }); });
(void)({ const Value t38830 = c2_19382->v; ({ const Value t38831[] = {add(x_21402, Value(3.5)), Value(({ Value t38832 = add(y_21403, Value(2.0)); (num(t38832) - (e_21407 * 4.4)); }))}; invoke(t38830, NM(180), SITE(24813), t38831, uint32_t(2)); }); });
}
} }
(void)({ const Value t38833 = c2_19382->v; invoke(t38833, NM(178), SITE(24814), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t38834 = 1.0; set(c2_19382->v, NM(45), Value(t38834), SITE(24815)); t38834; });
}
}
}
if ((equal(get(i_21378, NM(56), SITE(24816)), TX(218)) && US3_21380)) {
{
if (!f2266(get(i_21378, NM(77), SITE(24817)), MISSING, PX_19418, z_21381, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395)) {
return undefined;
}
Value a2_21408 = f2267(get(i_21378, NM(77), SITE(24818)), L3_19439, hot4_21379); Value n3_21409 = (equal(get(st4_19385, NM(890), SITE(24821)), TX(699)) ? Value((Jround(((num(get(i_21378, NM(182), SITE(24819))) / 1.609) / 5.0)) * 5.0)) : get(i_21378, NM(182), SITE(24820))); const Value t38838 = listOf(({ Value t38837 = get(i_21378, NM(77), SITE(24822)); f2263(t38837, z_21381, Value(1.9), Value(19.0), Value(24.0), ({ const Value t38835[] = {({ const Value t38836[] = {get(L3_19439->v, NM(78), SITE(24823)), G.WHITE9_1889, Value((0.82 * num(a2_21408)))}; call(G.mixc2_1814, undefined, t38836, uint32_t(3)); })}; call(G.css2_1813, undefined, t38835, uint32_t(1)); }), TX(1885), undefined, f3_19403, dz_19395, PX_19418, PY_19419, world_19384, smear_19483, line8_19478, c2_19382, carX_19413, s2_19405, yh_19415, H0_19412); })); Value x_21410 = element(t38838, 0.0); Value y_21411 = element(t38838, 1.0);
(void)f2268(TX(1886), x_21410, Value((num(y_21411) - 5.4)), TX(1885), Value(5.0), Value(700.0), c2_19382);
(void)f2268(TX(1887), x_21410, Value((num(y_21411) - 0.6)), TX(1885), Value(5.0), Value(700.0), c2_19382);
(void)({ Value t38839 = add(y_21411, Value(9.4)); f2268(n3_21409, x_21410, t38839, TX(1885), Value((less(n3_21409, Value(99.0), 1) ? 9.6 : 11.5)), Value(700.0), c2_19382); });
(void)({ const double t38840 = 1.0; set(c2_19382->v, NM(45), Value(t38840), SITE(24824)); t38840; });
return undefined;
}
}
if ((equal(get(i_21378, NM(56), SITE(24825)), TX(218)) && f2266(get(i_21378, NM(77), SITE(24826)), MISSING, PX_19418, z_21381, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395))) {
{
Value a2_21412 = f2267(get(i_21378, NM(77), SITE(24827)), L3_19439, hot4_21379); Value x_21413 = f2318(get(i_21378, NM(77), SITE(24828)), z_21381, carX_19413, s2_19405, f3_19403, dz_19395); double y_21414 = f2319(({ const Value t38841 = world_19384; ({ const Value t38842[] = {get(i_21378, NM(77), SITE(24829))}; invoke(t38841, NM(40), SITE(24830), t38842, uint32_t(1)); }); }), z_21381, yh_19415, H0_19412, f3_19403, dz_19395); double yy_21415 = (y_21414 - (2.5 * K_21382)); double R4_21416 = 8.6;
(void)({ Value t38846 = c2_19382->v; ({ const Value t38845 = ({ const Value t38843[] = {({ const Value t38844[] = {line8_19478->v, pale2_19477->v, Value(0.45)}; call(G.mixc2_1814, undefined, t38844, uint32_t(3)); }), Value(0.9)}; call(G.css2_1813, undefined, t38843, uint32_t(2)); }); set(t38846, NM(173), t38845, SITE(24831)); t38845; }); });
(void)({ const double t38847 = Jmax(1.4, (0.07 * K_21382)); set(c2_19382->v, NM(177), Value(t38847), SITE(24832)); t38847; });
(void)({ const Value t38848 = c2_19382->v; invoke(t38848, NM(174), SITE(24833), nullptr, uint32_t(0)); });
(void)({ const Value t38849 = c2_19382->v; ({ const Value t38850[] = {x_21413, Value(y_21414)}; invoke(t38849, NM(181), SITE(24834), t38850, uint32_t(2)); }); });
(void)({ const Value t38851 = c2_19382->v; ({ const Value t38852[] = {x_21413, Value((yy_21415 + R4_21416))}; invoke(t38851, NM(180), SITE(24835), t38852, uint32_t(2)); }); });
(void)({ const Value t38853 = c2_19382->v; invoke(t38853, NM(178), SITE(24836), nullptr, uint32_t(0)); });
(void)({ Value t38856 = c2_19382->v; ({ const double t38855 = (1.0 - (0.5 * num(({ const Value t38854[] = {Value(((num(smear_19483->v) * K_21382) / 30.0))}; call(G.clamp4_224, undefined, t38854, uint32_t(1)); })))); set(t38856, NM(45), Value(t38855), SITE(24837)); t38855; }); });
(void)({ const Value t38857 = c2_19382->v; invoke(t38857, NM(174), SITE(24838), nullptr, uint32_t(0)); });
(void)({ const Value t38858 = c2_19382->v; ({ const Value t38859[] = {x_21413, Value(yy_21415), Value(R4_21416), Value(0.0), Value(G.TAU34_1876)}; invoke(t38858, NM(190), SITE(24839), t38859, uint32_t(5)); }); });
(void)({ Value t38863 = c2_19382->v; ({ const Value t38862 = ({ const Value t38860[] = {({ const Value t38861[] = {get(L3_19439->v, NM(78), SITE(24840)), G.WHITE9_1889, Value((0.82 * num(a2_21412)))}; call(G.mixc2_1814, undefined, t38861, uint32_t(3)); })}; call(G.css2_1813, undefined, t38860, uint32_t(1)); }); set(t38863, NM(25), t38862, SITE(24841)); t38862; }); });
(void)({ const Value t38864 = c2_19382->v; invoke(t38864, NM(176), SITE(24842), nullptr, uint32_t(0)); });
if (truthy(get(i_21378, NM(182), SITE(24843)))) {
{
(void)({ Value t38868 = c2_19382->v; ({ const Value t38867 = ({ const Value t38865[] = {({ const Value t38866[] = {get(L3_19439->v, NM(78), SITE(24844)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_21412}; call(G.mixc2_1814, undefined, t38866, uint32_t(3)); })}; call(G.css2_1813, undefined, t38865, uint32_t(1)); }); set(t38868, NM(173), t38867, SITE(24845)); t38867; }); });
(void)({ const double t38869 = 2.2; set(c2_19382->v, NM(177), Value(t38869), SITE(24846)); t38869; });
(void)({ const Value t38870 = c2_19382->v; invoke(t38870, NM(174), SITE(24847), nullptr, uint32_t(0)); });
(void)({ const Value t38871 = c2_19382->v; ({ const Value t38872[] = {x_21413, Value(yy_21415), Value((R4_21416 - 1.2)), Value(0.0), Value(G.TAU34_1876)}; invoke(t38871, NM(190), SITE(24848), t38872, uint32_t(5)); }); });
(void)({ const Value t38873 = c2_19382->v; invoke(t38873, NM(178), SITE(24849), nullptr, uint32_t(0)); });
(void)({ Value t38876 = (equal(get(st4_19385, NM(890), SITE(24852)), TX(699)) ? Value((Jround(((num(get(i_21378, NM(182), SITE(24850))) / 1.609) / 5.0)) * 5.0)) : get(i_21378, NM(182), SITE(24851))); Value t38877 = ({ const Value t38874[] = {({ const Value t38875[] = {world_19384, get(i_21378, NM(77), SITE(24853))}; call(G.figureAt_928, undefined, t38875, uint32_t(2)); })}; call(G.css2_1813, undefined, t38874, uint32_t(1)); }); f2268(t38876, x_21413, Value((yy_21415 + 3.8)), t38877, Value((less(get(i_21378, NM(182), SITE(24854)), Value(99.0), 1) ? 10.0 : 11.5)), Value(700.0), c2_19382); });
}
} else {
{
(void)({ const Value t38878 = TX(376); set(c2_19382->v, NM(173), t38878, SITE(24855)); t38878; });
(void)({ const double t38879 = 1.0; set(c2_19382->v, NM(177), Value(t38879), SITE(24856)); t38879; });
(void)({ const Value t38880 = c2_19382->v; invoke(t38880, NM(174), SITE(24857), nullptr, uint32_t(0)); });
for (Walk t38881(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t38881.next();) { Value q2_21417 = t38881.now();
{
(void)({ const Value t38882 = c2_19382->v; ({ const Value t38883[] = {add(Value((num(x_21413) - 5.0)), q2_21417), Value(((yy_21415 + 5.0) + (num(q2_21417) * 0.5)))}; invoke(t38882, NM(181), SITE(24858), t38883, uint32_t(2)); }); });
(void)({ const Value t38884 = c2_19382->v; ({ const Value t38885[] = {add(add(x_21413, Value(5.0)), q2_21417), Value(((yy_21415 - 5.0) + (num(q2_21417) * 0.5)))}; invoke(t38884, NM(180), SITE(24859), t38885, uint32_t(2)); }); });
}
}
(void)({ const Value t38886 = c2_19382->v; invoke(t38886, NM(178), SITE(24860), nullptr, uint32_t(0)); });
}
}
(void)({ const double t38887 = 1.0; set(c2_19382->v, NM(45), Value(t38887), SITE(24861)); t38887; });
}
}
if (equal(get(i_21378, NM(56), SITE(24862)), TX(356))) {
{
if (f2266(get(i_21378, NM(77), SITE(24863)), MISSING, PX_19418, z_21381, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395)) {
(void)({ Value t38890 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); Value t38891 = f2318(get(i_21378, NM(77), SITE(24864)), z_21381, carX_19413, s2_19405, f3_19403, dz_19395); double t38892 = f2319(({ const Value t38888 = world_19384; ({ const Value t38889[] = {get(i_21378, NM(77), SITE(24865))}; invoke(t38888, NM(40), SITE(24866), t38889, uint32_t(1)); }); }), z_21381, yh_19415, H0_19412, f3_19403, dz_19395); Value t38893 = get(i_21378, NM(140), SITE(24867)); f1570(t38890, t38891, t38892, K_21382, t38893, f2267(get(i_21378, NM(77), SITE(24868)), L3_19439, hot4_21379), txt_21385); });
}
return undefined;
}
}

if (equal(get(i_21378, NM(56), SITE(24869)), TX(197))) {
(void)({ Value t38898 = get(i_21378, NM(77), SITE(24870)); Value t38899 = get(i_21378, NM(64), SITE(24871)); f2270(t38898, t38899, (equal(get(st4_19385, NM(890), SITE(24876)), TX(699)) ? add(({ const Value t38894 = Value(Jround((num(get(i_21378, NM(40), SITE(24872))) * 3.281))); ({ const Value t38895[] = {TX(1888)}; invoke(t38894, NM(1481), SITE(24873), t38895, uint32_t(1)); }); }), TX(1889)) : add(({ const Value t38896 = get(i_21378, NM(40), SITE(24874)); ({ const Value t38897[] = {TX(1888)}; invoke(t38896, NM(1481), SITE(24875), t38897, uint32_t(1)); }); }), TX(1809))), undefined, undefined, US3_21380, world_19384, c2_19382, board10_19624, z_21381, L3_19439, txt_21385, PX_19418, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395, hot4_21379, PY_19419, smear_19483, line8_19478, yh_19415, H0_19412); });
}
if (equal(get(i_21378, NM(56), SITE(24877)), TX(56))) {
(void)({ Value t38900 = get(i_21378, NM(77), SITE(24878)); f2270(t38900, get(i_21378, NM(64), SITE(24879)), null, Value(true), undefined, US3_21380, world_19384, c2_19382, board10_19624, z_21381, L3_19439, txt_21385, PX_19418, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395, hot4_21379, PY_19419, smear_19483, line8_19478, yh_19415, H0_19412); });
}
if (equal(get(i_21378, NM(56), SITE(24880)), TX(195))) {
(void)({ Value t38905 = get(i_21378, NM(77), SITE(24881)); Value t38906 = Value(toStr(get(i_21378, NM(140), SITE(24882)))); f2270(t38905, t38906, (equal(get(st4_19385, NM(890), SITE(24887)), TX(699)) ? add(({ const Value t38901 = Value(Jround((num(get(i_21378, NM(40), SITE(24883))) * 3.281))); ({ const Value t38902[] = {TX(1888)}; invoke(t38901, NM(1481), SITE(24884), t38902, uint32_t(1)); }); }), TX(1889)) : add(({ const Value t38903 = get(i_21378, NM(40), SITE(24885)); ({ const Value t38904[] = {TX(1888)}; invoke(t38903, NM(1481), SITE(24886), t38904, uint32_t(1)); }); }), TX(1809))), Value(false), Value(true), US3_21380, world_19384, c2_19382, board10_19624, z_21381, L3_19439, txt_21385, PX_19418, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395, hot4_21379, PY_19419, smear_19483, line8_19478, yh_19415, H0_19412); });
}
if (equal(get(i_21378, NM(56), SITE(24888)), TX(60))) {
(void)({ double t38907 = (num(get(i_21378, NM(77), SITE(24889))) - 45.0); f2270(Value(t38907), get(i_21378, NM(64), SITE(24890)), undefined, undefined, undefined, US3_21380, world_19384, c2_19382, board10_19624, z_21381, L3_19439, txt_21385, PX_19418, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395, hot4_21379, PY_19419, smear_19483, line8_19478, yh_19415, H0_19412); });
}
if (equal(get(i_21378, NM(56), SITE(24891)), TX(47))) {
(void)({ double t38912 = (num(get(i_21378, NM(77), SITE(24892))) - 130.0); Value t38913 = get(i_21378, NM(64), SITE(24893)); f2270(Value(t38912), t38913, (equal(get(st4_19385, NM(890), SITE(24900)), TX(699)) ? add(({ const Value t38908 = Value((num(get(i_21378, NM(58), SITE(24894))) / 1609.0)); ({ const Value t38909[] = {Value(1.0)}; invoke(t38908, NM(189), SITE(24895), t38909, uint32_t(1)); }); }), TX(1882)) : (less(get(i_21378, NM(58), SITE(24899)), Value(950.0), 1) ? add(({ const Value t38910 = Value((num(get(i_21378, NM(58), SITE(24896))) / 1000.0)); ({ const Value t38911[] = {Value(1.0)}; invoke(t38910, NM(189), SITE(24897), t38911, uint32_t(1)); }); }), TX(1883)) : add(Value((Jround((num(get(i_21378, NM(58), SITE(24898))) / 10.0)) * 10.0)), TX(1809)))), undefined, undefined, US3_21380, world_19384, c2_19382, board10_19624, z_21381, L3_19439, txt_21385, PX_19418, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395, hot4_21379, PY_19419, smear_19483, line8_19478, yh_19415, H0_19412); });
}
if (equal(get(i_21378, NM(56), SITE(24901)), TX(41))) {
for (Walk t38914(listed({Value(1000.0), Value(300.0)})); t38914.next();) { Value e_21432 = t38914.now();
{
double X_21433 = (({ Value t38915 = get(i_21378, NM(77), SITE(24902)); (num(t38915) - num(get(G.STOP_774, NM(125), SITE(24903)))); }) - num(e_21432));
if (!f2266(Value(X_21433), 90.0, PX_19418, z_21381, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395)) {
continue;
}
Value q2_21434 = f2267(Value(X_21433), L3_19439, hot4_21379); Value t_21435 = (equal(e_21432, Value(1000.0)) ? (equal(get(st4_19385, NM(890), SITE(24904)), TX(699)) ? TX(1890) : TX(1891)) : (equal(get(st4_19385, NM(890), SITE(24905)), TX(699)) ? TX(1892) : TX(1893))); const Value t38920 = listOf(({ Value t38919 = ({ const Value t38916[] = {({ const Value t38917[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_21434}; call(G.mixc2_1814, undefined, t38917, uint32_t(3)); })}; call(G.css2_1813, undefined, t38916, uint32_t(1)); }); f2263(Value(X_21433), z_21381, Value(1.6), Value((US3_21380 ? 66.0 : 56.0)), Value((US3_21380 ? 26.0 : 17.0)), t38919, ({ const Value t38918[] = {G.WHITE9_1889, Value((0.7 * num(q2_21434)))}; call(G.css2_1813, undefined, t38918, uint32_t(2)); }), undefined, f3_19403, dz_19395, PX_19418, PY_19419, world_19384, smear_19483, line8_19478, c2_19382, carX_19413, s2_19405, yh_19415, H0_19412); })); Value x_21436 = element(t38920, 0.0); Value y_21437 = element(t38920, 1.0);
if (US3_21380) {
{
(void)({ double t38922 = (num(y_21437) - 1.0); f2268(TX(1894), x_21436, Value(t38922), ({ const Value t38921[] = {G.WHITE9_1889, q2_21434}; call(G.css2_1813, undefined, t38921, uint32_t(2)); }), Value(10.5), undefined, c2_19382); });
(void)({ Value t38924 = add(y_21437, Value(9.5)); f2268(t_21435, x_21436, t38924, ({ const Value t38923[] = {G.WHITE9_1889, q2_21434}; call(G.css2_1813, undefined, t38923, uint32_t(2)); }), Value(9.5), undefined, c2_19382); });
}
} else {
{
(void)({ double t38926 = (num(x_21436) - 20.0); Value t38927 = add(y_21437, Value(4.8)); f2268(TX(1493), Value(t38926), t38927, ({ const Value t38925[] = {G.WHITE9_1889, q2_21434}; call(G.css2_1813, undefined, t38925, uint32_t(2)); }), Value(13.0), Value(700.0), c2_19382); });
(void)f2271((num(x_21436) - 6.0), y_21437, q2_21434, c2_19382);
(void)({ Value t38929 = add(x_21436, Value(14.0)); Value t38930 = add(y_21437, Value(4.0)); f2268(t_21435, t38929, t38930, ({ const Value t38928[] = {G.WHITE9_1889, q2_21434}; call(G.css2_1813, undefined, t38928, uint32_t(2)); }), Value(10.0), undefined, c2_19382); });
}
}
(void)({ const double t38931 = 1.0; set(c2_19382->v, NM(45), Value(t38931), SITE(24906)); t38931; });
}
}
}
if ((((equal(get(i_21378, NM(56), SITE(24907)), TX(41)) || equal(get(i_21378, NM(56), SITE(24908)), TX(198))) && f2266(Value((num(get(i_21378, NM(77), SITE(24909))) - 20.0)), MISSING, PX_19418, z_21381, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395)) && !truthy(get(element(RG_19396->v, get(({ const Value t38932 = world_19384; ({ const Value t38933[] = {get(i_21378, NM(77), SITE(24910))}; invoke(t38932, NM(112), SITE(24911), t38933, uint32_t(1)); }); }), NM(114), SITE(24912))), NM(153), SITE(24913))))) {
{
bool wide4_21438 = (US3_21380 && equal(get(i_21378, NM(56), SITE(24914)), TX(41))); const Value t38939 = listOf(({ double t38937 = (num(get(i_21378, NM(77), SITE(24915))) - 20.0); Value t38938 = ({ const Value t38934[] = {({ const Value t38935[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2267(get(i_21378, NM(77), SITE(24916)), L3_19439, hot4_21379)}; call(G.mixc2_1814, undefined, t38935, uint32_t(3)); })}; call(G.css2_1813, undefined, t38934, uint32_t(1)); }); f2263(Value(t38937), z_21381, Value(1.5), Value((wide4_21438 ? 54.0 : 15.0)), Value(15.0), t38938, ({ const Value t38936[] = {G.WHITE9_1889, Value(0.7)}; call(G.css2_1813, undefined, t38936, uint32_t(2)); }), undefined, f3_19403, dz_19395, PX_19418, PY_19419, world_19384, smear_19483, line8_19478, c2_19382, carX_19413, s2_19405, yh_19415, H0_19412); })); Value x_21439 = element(t38939, 0.0); Value y_21440 = element(t38939, 1.0);
if (equal(get(i_21378, NM(56), SITE(24917)), TX(41))) {
(void)({ Value t38941 = add(y_21440, Value((wide4_21438 ? 3.8 : 4.6))); f2268((wide4_21438 ? TX(1894) : TX(1493)), x_21439, t38941, ({ const Value t38940[] = {G.WHITE9_1889, Value(0.95)}; call(G.css2_1813, undefined, t38940, uint32_t(2)); }), Value((wide4_21438 ? 10.5 : 13.0)), undefined, c2_19382); });
} else {
{
(void)({ Value t38944 = c2_19382->v; ({ const Value t38943 = ({ const Value t38942[] = {G.WHITE9_1889, Value(0.95)}; call(G.css2_1813, undefined, t38942, uint32_t(2)); }); set(t38944, NM(173), t38943, SITE(24918)); t38943; }); });
(void)({ const double t38945 = 1.1; set(c2_19382->v, NM(177), Value(t38945), SITE(24919)); t38945; });
(void)({ const Value t38946 = c2_19382->v; invoke(t38946, NM(174), SITE(24920), nullptr, uint32_t(0)); });
(void)({ const Value t38947 = c2_19382->v; ({ const Value t38948[] = {Value((num(x_21439) - 5.0)), add(y_21440, Value(3.5))}; invoke(t38947, NM(181), SITE(24921), t38948, uint32_t(2)); }); });
(void)({ const Value t38949 = c2_19382->v; ({ const Value t38950[] = {Value((num(x_21439) - 1.5)), Value((num(y_21440) - 2.5))}; invoke(t38949, NM(180), SITE(24922), t38950, uint32_t(2)); }); });
(void)({ const Value t38951 = c2_19382->v; ({ const Value t38952[] = {add(x_21439, Value(1.0)), add(y_21440, Value(1.0))}; invoke(t38951, NM(180), SITE(24923), t38952, uint32_t(2)); }); });
(void)({ const Value t38953 = c2_19382->v; ({ const Value t38954[] = {add(x_21439, Value(2.8)), Value((num(y_21440) - 1.0))}; invoke(t38953, NM(180), SITE(24924), t38954, uint32_t(2)); }); });
(void)({ const Value t38955 = c2_19382->v; ({ const Value t38956[] = {add(x_21439, Value(5.4)), add(y_21440, Value(3.5))}; invoke(t38955, NM(180), SITE(24925), t38956, uint32_t(2)); }); });
(void)({ const Value t38957 = c2_19382->v; invoke(t38957, NM(178), SITE(24926), nullptr, uint32_t(0)); });
}
}
(void)({ const double t38958 = 1.0; set(c2_19382->v, NM(45), Value(t38958), SITE(24927)); t38958; });
}
}
return undefined;
}
Value w2265(const Call& c) { (void)c; const Value world_19384 = c.fn->held_()[0]; Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19383 = c.fn->held_()[4]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board10_19624 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_19385 = c.fn->held_()[10]; Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2265(c[0], c[1], world_19384, f3_19403, dz_19395, PX_19418, box10_19383, right_19417, L3_19439, c2_19382, near13_19526, board10_19624, st4_19385, PY_19419, line8_19478, pale2_19477, smear_19483, RG_19396, land2_19400, carX_19413, s2_19405, yh_19415, H0_19412, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, clearOf_19533, kit__19489)); }
// on13 60689
bool f2266(Value X_21387, double pad3_21388, Box* PX_19418, Value z_21381, Value box10_19383, Box* right_19417, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395) { if (missing(pad3_21388)) pad3_21388 = 60.0; 
Value x_21389 = f2318(X_21387, z_21381, carX_19413, s2_19405, f3_19403, dz_19395);
return (less(x_21389, Value((num(get(box10_19383, NM(7), SITE(24928))) - pad3_21388)), 1) && less(x_21389, add(right_19417->v, Value(pad3_21388)), 0));
}
// picnic2 60823
Value f2271(double x_21441, Value y_21442, Value a2_21443, Box* c2_19382) { Globals& G = *now_; 
(void)({ Value t39001 = c2_19382->v; ({ const Value t39000 = ({ const Value t38999[] = {G.WHITE9_1889, a2_21443}; call(G.css2_1813, undefined, t38999, uint32_t(2)); }); set(t39001, NM(173), t39000, SITE(24953)); t39000; }); });
(void)({ const double t39002 = 1.2; set(c2_19382->v, NM(177), Value(t39002), SITE(24954)); t39002; });
(void)({ const Value t39003 = c2_19382->v; invoke(t39003, NM(174), SITE(24955), nullptr, uint32_t(0)); });
(void)({ const Value t39004 = c2_19382->v; ({ const Value t39005[] = {Value((x_21441 - 4.0)), Value((num(y_21442) - 2.0))}; invoke(t39004, NM(181), SITE(24956), t39005, uint32_t(2)); }); });
(void)({ const Value t39006 = c2_19382->v; ({ const Value t39007[] = {Value((x_21441 + 4.0)), Value((num(y_21442) - 2.0))}; invoke(t39006, NM(180), SITE(24957), t39007, uint32_t(2)); }); });
(void)({ const Value t39008 = c2_19382->v; ({ const Value t39009[] = {Value((x_21441 - 6.0)), add(y_21442, Value(1.4))}; invoke(t39008, NM(181), SITE(24958), t39009, uint32_t(2)); }); });
(void)({ const Value t39010 = c2_19382->v; ({ const Value t39011[] = {Value((x_21441 + 6.0)), add(y_21442, Value(1.4))}; invoke(t39010, NM(180), SITE(24959), t39011, uint32_t(2)); }); });
(void)({ const Value t39012 = c2_19382->v; ({ const Value t39013[] = {Value((x_21441 - 2.4)), Value((num(y_21442) - 2.0))}; invoke(t39012, NM(181), SITE(24960), t39013, uint32_t(2)); }); });
(void)({ const Value t39014 = c2_19382->v; ({ const Value t39015[] = {Value((x_21441 - 4.4)), add(y_21442, Value(5.0))}; invoke(t39014, NM(180), SITE(24961), t39015, uint32_t(2)); }); });
(void)({ const Value t39016 = c2_19382->v; ({ const Value t39017[] = {Value((x_21441 + 2.4)), Value((num(y_21442) - 2.0))}; invoke(t39016, NM(181), SITE(24962), t39017, uint32_t(2)); }); });
(void)({ const Value t39018 = c2_19382->v; ({ const Value t39019[] = {Value((x_21441 + 4.4)), add(y_21442, Value(5.0))}; invoke(t39018, NM(180), SITE(24963), t39019, uint32_t(2)); }); });
(void)({ const Value t39020 = c2_19382->v; invoke(t39020, NM(178), SITE(24964), nullptr, uint32_t(0)); });
return undefined;
}
// rope3 61338
Value f2310(Value u_21754, double W9_21755, Value col_21756, double al_21757, Box* c2_19382, double n3_21752, Value xa_21748, Value xb_21749, Box* PX_19418, double z_21617, Box* PY_19419, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Value world_19384, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
(void)({ const Value t39895 = c2_19382->v; invoke(t39895, NM(174), SITE(25493), nullptr, uint32_t(0)); });
{ double i_21758 = 0.0;
for (; (i_21758 <= n3_21752); (i_21758 = (i_21758 + 1.0))) {
{
Value X_21759 = add(xa_21748, Value((({ double t39897 = (num(xb_21749) - num(xa_21748)); (t39897 * i_21758); }) / n3_21752)));
(void)({ const Value t39898 = c2_19382->v; const Value t39899 = element(t39898, (truthy(i_21758) ? TX(106) : TX(107))); ({ const Value t39900[] = {f2318(X_21759, Value(z_21617), carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(add(Value(f2309(X_21759, world_19384)), u_21754), Value(z_21617), yh_19415, H0_19412, f3_19403, dz_19395))}; call(t39899, t39898, t39900, uint32_t(2)); }); });
}
} }
(void)({ Value t39903 = c2_19382->v; ({ const Value t39902 = ({ const Value t39901[] = {col_21756, Value(al_21757)}; call(G.css2_1813, undefined, t39901, uint32_t(2)); }); set(t39903, NM(173), t39902, SITE(25494)); t39902; }); });
(void)({ const double t39904 = W9_21755; set(c2_19382->v, NM(177), Value(t39904), SITE(25495)); t39904; });
(void)({ const Value t39905 = c2_19382->v; invoke(t39905, NM(178), SITE(25496), nullptr, uint32_t(0)); });
return undefined;
}
// function 57702
Value w2382(const Call& c) { (void)c;     Value p_22003 = c[0]; Value q2_22004 = c[1]; 
return Value(({ Value t40232 = get(q2_22004, NM(133), SITE(25703)); (num(t40232) - num(get(p_22003, NM(133), SITE(25704)))); }));
}
// function 61583
Value w2447(const Call& c) { (void)c;     Value p_22404 = c[0]; Value q2_22405 = c[1]; 
return Value(({ Value t40758 = get(p_22404, NM(77), SITE(26113)); (num(t40758) - num(get(q2_22405, NM(77), SITE(26114)))); }));
}
// function 63261
Value w2486(const Call& c) { (void)c;     Value q2_22591 = c[0]; 
return Value(equal(get(q2_22591, NM(56), SITE(26413)), TX(56)));
}
// r 67135
Value f2632(double n4_23588, double s2_23578) { Globals& G = *now_; 
return ({ const Value t43213[] = {Value(s2_23578), Value(n4_23588)}; call(G.hash_228, undefined, t43213, uint32_t(2)); });
}
// plant3 72575
Value f2711(Value K_24093, Value name_24094, Value X_24095, Value z_24096, Value h4_24097, Value i_24098, Value mat5_24099, Value wood4_24100, Value y_24101) { Globals& G = *now_; 
Value l_24102 = element(get(K_24093, NM(290), SITE(28324)), name_24094); Value g_24103 = ({ Value t44357; t44357 = ({ const Value t44358 = l_24102; if (t44358.none()) goto L44356; element(t44358, Jmod(std::floor(num(i_24098)), num(lengthOf(l_24102, SITE(28325))))); }); L44356: t44357; });
if (!truthy(g_24103)) {
return undefined;
}
Value was_24104 = ({ const Value t44359[] = {Value(true)}; call(G.still2_418, undefined, t44359, uint32_t(1)); }); const Value t44360 = K_24093; needObject(t44360); Value c2_24105 = get(t44360, NM(154), SITE(28326)); Value x_24106 = ({ const Value t44361 = K_24093; ({ const Value t44362[] = {X_24095, z_24096}; invoke(t44361, NM(311), SITE(28327), t44362, uint32_t(2)); }); }); double m3_24107 = (({ Value t44363 = get(K_24093, NM(196), SITE(28328)); (num(t44363) / num(add(z_24096, get(K_24093, NM(300), SITE(28329))))); }) * num(h4_24097)); Value Y_24108 = ({ const Value t44365 = y_24101; !t44365.none() ? t44365 : ({ const Value t44364[] = {K_24093, X_24095, z_24096}; call(G.floor5_2343, undefined, t44364, uint32_t(3)); }); });
if (truthy(get(g_24103, NM(651), SITE(28330)))) {
{
(void)({ const Value t44366 = c2_24105; invoke(t44366, NM(174), SITE(28331), nullptr, uint32_t(0)); });
for (Walk t44367(get(g_24103, NM(651), SITE(28332))); t44367.next();) { Value q2_24109 = t44367.now();
(void)({ const Value t44368 = K_24093; ({ const Value t44369[] = {c2_24105, q2_24109, x_24106, Y_24108, Value(m3_24107)}; invoke(t44368, NM(293), SITE(28333), t44369, uint32_t(5)); }); });
}
(void)({ const Value t44373 = ({ const Value t44370[] = {({ const Value t44372 = ({ const Value t44371 = wood4_24100; truthy(t44371) ? t44371 : element(get(get(get(K_24093, NM(144), SITE(28334)), NM(78), SITE(28335)), NM(926), SITE(28336)), name_24094); }); truthy(t44372) ? t44372 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_24099, undefined, t44370, uint32_t(1)); }); set(c2_24105, NM(25), t44373, SITE(28337)); t44373; });
(void)({ const Value t44374 = c2_24105; invoke(t44374, NM(176), SITE(28338), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44375 = c2_24105; invoke(t44375, NM(174), SITE(28339), nullptr, uint32_t(0)); });
(void)({ const Value t44376[] = {c2_24105, x_24106, Y_24108, Value(m3_24107), g_24103}; call(G.grown_419, undefined, t44376, uint32_t(5)); });
(void)({ const Value t44377 = K_24093; ({ const Value t44378[] = {c2_24105, g_24103, x_24106, Y_24108, Value(m3_24107)}; invoke(t44377, NM(293), SITE(28340), t44378, uint32_t(5)); }); });
(void)({ const Value t44379 = get(K_24093, NM(254), SITE(28341)); set(c2_24105, NM(173), t44379, SITE(28342)); t44379; });
(void)({ const double t44380 = 1.4; set(c2_24105, NM(177), Value(t44380), SITE(28343)); t44380; });
(void)({ const Value t44381 = c2_24105; invoke(t44381, NM(31), SITE(28344), nullptr, uint32_t(0)); });
(void)({ const Value t44382 = c2_24105; const Value t44384 = get(t44382, NM(45), SITE(28345)); const double t44385 = (num(t44384) * 0.5); set(t44382, NM(45), Value(t44385), SITE(28346)); t44385; });
(void)({ const Value t44386 = c2_24105; invoke(t44386, NM(178), SITE(28347), nullptr, uint32_t(0)); });
(void)({ const Value t44387 = c2_24105; invoke(t44387, NM(38), SITE(28348), nullptr, uint32_t(0)); });
(void)({ const Value t44390 = ({ const Value t44388[] = {({ const Value t44389 = element(get(get(get(K_24093, NM(144), SITE(28349)), NM(78), SITE(28350)), NM(877), SITE(28351)), name_24094); truthy(t44389) ? t44389 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_24099, undefined, t44388, uint32_t(1)); }); set(c2_24105, NM(25), t44390, SITE(28352)); t44390; });
(void)({ const Value t44391 = c2_24105; invoke(t44391, NM(176), SITE(28353), nullptr, uint32_t(0)); });
if (truthy(({ const Value t44392 = get(g_24103, NM(223), SITE(28354)); !truthy(t44392) ? t44392 : Value((m3_24107 > 12.0)); }))) {
{
(void)({ const Value t44393 = c2_24105; invoke(t44393, NM(174), SITE(28355), nullptr, uint32_t(0)); });
for (Walk t44394(get(g_24103, NM(223), SITE(28356))); t44394.next();) { Value q2_24110 = t44394.now();
if (less(lengthOf(q2_24110, SITE(28357)), Value(14.0), 0)) {
{
const Value t44395 = listOf(element(q2_24110, 0.0)); Value a2_24111 = element(t44395, 0.0); Value b_24112 = element(t44395, 1.0); double n3_24113 = double(i32(num(lengthOf(q2_24110, SITE(28358)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t44396 = element(element(q2_24110, 1.0), 0.0); (num(t44396) - num(element(element(q2_24110, (num(lengthOf(q2_24110, SITE(28359))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t44397 = element(element(q2_24110, 1.0), 1.0); (num(t44397) - num(element(element(q2_24110, (num(lengthOf(q2_24110, SITE(28360))) - 1.0)), 1.0))); })) < 0.02)) && (n3_24113 > 4.0))) {
{
(void)({ const Value t44398 = c2_24105; ({ const Value t44399[] = {add(x_24106, Value((num(a2_24111) * m3_24107))), Value((num(Y_24108) - (num(b_24112) * m3_24107)))}; invoke(t44398, NM(181), SITE(28361), t44399, uint32_t(2)); }); });
{ double e_24114 = 1.0;
for (; (e_24114 <= n3_24113); (e_24114 = (e_24114 + 1.0))) {
(void)({ const Value t44401 = c2_24105; ({ const Value t44402[] = {add(x_24106, Value((num(element(element(q2_24110, e_24114), 0.0)) * m3_24107))), Value((num(Y_24108) - (num(element(element(q2_24110, e_24114), 1.0)) * m3_24107)))}; invoke(t44401, NM(180), SITE(28362), t44402, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t44405 = ({ const Value t44403 = K_24093; ({ const Value t44404[] = {G.BLACK9_2340, Value(0.22)}; invoke(t44403, NM(248), SITE(28363), t44404, uint32_t(2)); }); }); set(c2_24105, NM(173), t44405, SITE(28364)); t44405; });
(void)({ const double t44406 = 1.0; set(c2_24105, NM(177), Value(t44406), SITE(28365)); t44406; });
(void)({ const Value t44407 = c2_24105; invoke(t44407, NM(178), SITE(28366), nullptr, uint32_t(0)); });
(void)({ const Value t44408 = c2_24105; invoke(t44408, NM(31), SITE(28367), nullptr, uint32_t(0)); });
(void)({ const Value t44409 = c2_24105; invoke(t44409, NM(305), SITE(28368), nullptr, uint32_t(0)); });
(void)({ const Value t44412 = ({ const Value t44410 = K_24093; ({ const Value t44411[] = {G.BLACK9_2340, Value(0.13)}; invoke(t44410, NM(248), SITE(28369), t44411, uint32_t(2)); }); }); set(c2_24105, NM(25), t44412, SITE(28370)); t44412; });
for (Walk t44413(get(g_24103, NM(223), SITE(28371))); t44413.next();) { Value q2_24115 = t44413.now();
{
double lo_24116 = 9.0; double hi_24117 = (-9.0); double l2_24118 = 9.0; double r_24119 = (-9.0); double A3_24120 = 0.0;
{ double e_24121 = 0.0;
for (; ({ double t44415 = e_24121; less(Value(t44415), lengthOf(q2_24115, SITE(28372)), 0); }); (e_24121 = (e_24121 + 1.0))) {
{
const Value t44416 = listOf(element(q2_24115, e_24121)); Value a2_24122 = element(t44416, 0.0); Value b_24123 = element(t44416, 1.0); const Value t44418 = listOf(element(q2_24115, ({ double t44417 = (e_24121 + 1.0); Jmod(t44417, num(lengthOf(q2_24115, SITE(28373)))); }))); Value u_24124 = element(t44418, 0.0); Value v_24125 = element(t44418, 1.0);
(void)(A3_24120 = ({ double t44420 = A3_24120; (t44420 + ({ double t44419 = (num(a2_24122) * num(v_24125)); (t44419 - (num(u_24124) * num(b_24123))); })); }));
(void)(lo_24116 = Jmin(lo_24116, num(b_24123)));
(void)(hi_24117 = Jmax(hi_24117, num(b_24123)));
(void)(l2_24118 = Jmin(l2_24118, num(a2_24122)));
(void)(r_24119 = Jmax(r_24119, num(a2_24122)));
}
} }
if ((((({ double t44421 = r_24119; (t44421 - l2_24118); }) < 0.09) || (({ double t44422 = hi_24117; (t44422 - lo_24116); }) < 0.05)) || ({ double t44426 = std::fabs(A3_24120); (t44426 < (({ double t44425 = ({ double t44423 = r_24119; (t44423 - l2_24118); }); (t44425 * ({ double t44424 = hi_24117; (t44424 - lo_24116); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t44427 = c2_24105; invoke(t44427, NM(174), SITE(28374), nullptr, uint32_t(0)); });
(void)({ const Value t44428 = c2_24105; ({ const Value t44429[] = {add(x_24106, Value(((({ double t44430 = l2_24118; (t44430 + r_24119); }) / 2.0) * m3_24107))), Value((num(Y_24108) - (({ double t44432 = lo_24116; (t44432 + (({ double t44431 = hi_24117; (t44431 - lo_24116); }) * 0.12)); }) * m3_24107))), Value(((({ double t44433 = r_24119; (t44433 - l2_24118); }) * 0.5) * m3_24107)), Value(((({ double t44434 = hi_24117; (t44434 - lo_24116); }) * 0.3) * m3_24107)), Value(0.0), Value(0.0), Value(G.TAU38_2337)}; invoke(t44428, NM(175), SITE(28375), t44429, uint32_t(7)); }); });
(void)({ const Value t44435 = c2_24105; invoke(t44435, NM(176), SITE(28376), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44436 = c2_24105; invoke(t44436, NM(38), SITE(28377), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44437[] = {was_24104}; call(G.still2_418, undefined, t44437, uint32_t(1)); });
return undefined;
}
// y 74393
Value f2763(Value X_24504, Value z_24505, Value PY_24491, Value world_24492) { 
return ({ const Value t45284[] = {({ const Value t45285 = world_24492; ({ const Value t45286[] = {X_24504}; invoke(t45285, NM(40), SITE(28912), t45286, uint32_t(1)); }); }), z_24505}; call(PY_24491, undefined, t45284, uint32_t(2)); });
}
// pick 74691
Value w2771(const Call& c) { (void)c;   const Value r_24588 = c.fn->held_()[0]; const double i_24581 = num(c.fn->held_()[1]);  Value l_24603 = c[0]; Value n3_24604 = c[1]; 
return element(l_24603, double(i32(({ Value t45418 = f2769(n3_24604, i_24581); (num(t45418) * num(lengthOf(l_24603, SITE(29004)))); })) | i32(0.0)));
}
// function 75227
Value w2795(const Call& c) { (void)c;   const Value w_24742 = c.fn->held_()[0];  Value __24776 = c[0]; Value e_24777 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_24742, Value(0.8))) * num(e_24777)) / 17.0))), Value(2.72)}), listed({Value(((num(w_24742) * num(e_24777)) / 17.0)), Value(3.28)})});
}
// r 75861
Value f2823(Value e_24958, Value sd_24947, Value n3_24933, Box* i_24951) { Globals& G = *now_; 
return ({ const Value t46101[] = {sd_24947, add(Value((1920.0 + (num(n3_24933) * 20.0))), e_24958), i_24951->v}; call(G.hash_228, undefined, t46101, uint32_t(3)); });
}
Value w2823(const Call& c) { (void)c; const Value sd_24947 = c.fn->held_()[0]; const Value n3_24933 = c.fn->held_()[1]; Box* i_24951 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2823(c[0], sd_24947, n3_24933, i_24951)); }
// terraces 75878
Value f2826(Value K_24967, Value n3_24968, Value z_24969, Value i0_24970, Value N8_24971, Value x02_24972, Value dx_24973, Value SP_24974, Value Y_24975) { Globals& G = *now_; 
const Value t46104 = K_24967; needObject(t46104); Value c2_24976 = get(t46104, NM(154), SITE(29429)); Value L3_24977 = get(t46104, NM(186), SITE(29430)); Value css12_24978 = get(t46104, NM(248), SITE(29431)); Value mixc17_24979 = get(t46104, NM(249), SITE(29432)); Value world_24980 = get(t46104, NM(144), SITE(29433)); Value land2_24981 = get(t46104, NM(78), SITE(29434)); Value PY_24982 = get(t46104, NM(312), SITE(29435)); Value tone3_24983 = get(t46104, NM(299), SITE(29436)); Value z2_24984 = ({ Value t46105 = G.ROWS4_2421; element(t46105, add(n3_24968, Value(1.0))); }); double dx2_24985 = ({ double t46106 = (num(get(K_24967, NM(1494), SITE(29437))) * num(z2_24984)); (t46106 / num(get(K_24967, NM(196), SITE(29438)))); }); bool tea2_24986 = less(({ Value t46111 = ({ const Value t46108 = get(({ Value t46107 = get(K_24967, NM(389), SITE(29439)); element(t46107, get(K_24967, NM(390), SITE(29440))); }), NM(1579), SITE(29441)); truthy(t46108) ? t46108 : Value(0.0); }); add(t46111, ({ const Value t46110 = get(({ Value t46109 = get(K_24967, NM(389), SITE(29442)); element(t46109, get(K_24967, NM(392), SITE(29443))); }), NM(1579), SITE(29444)); truthy(t46110) ? t46110 : Value(0.0); })); }), Value(0.0), 1); double h0_24987 = (num(element(G.RISE_2465, z_24969)) * (tea2_24986 ? 0.62 : 1.0)); Value sd_24988 = get(world_24980, NM(131), SITE(29445)); Value d0_24989 = ({ const Value t46112[] = {K_24967}; call(G.dayOf_2425, undefined, t46112, uint32_t(1)); }); Value G17_24990 = construct(global(NM(412), SITE(29446)), nullptr, uint32_t(0));
Value H1_24992 = Value(array()); Value H22_24993 = Value(array()); Value ok2_24994 = Value(array());
bool here3_24995 = false;
{ double i_25004 = 0.0;
for (; less(Value(i_25004), N8_24971, 0); (i_25004 = (i_25004 + 1.0))) {
{
double X_25005 = (num(add(i0_24970, Value(i_25004))) * num(dx_24973)); Value x_25006 = add(x02_24972, Value((i_25004 * num(SP_24974)))); Value X2_25007 = ({ Value t46118 = get(K_24967, NM(77), SITE(29447)); add(t46118, Value(({ double t46117 = ({ double t46116 = (num(x_25006) - num(({ const Value t46114 = K_24967; ({ const Value t46115[] = {get(K_24967, NM(77), SITE(29448)), z2_24984}; invoke(t46114, NM(311), SITE(29449), t46115, uint32_t(2)); }); }))); (t46116 * num(add(z2_24984, get(K_24967, NM(300), SITE(29450))))); }); (t46117 / num(get(K_24967, NM(196), SITE(29451)))); }))); });
(void)({ double t46123 = i_25004; ({ const Value t46122 = ({ Value t46121 = get(element(get(land2_24981, NM(641), SITE(29452)), n3_24968), NM(197), SITE(29453)); element(t46121, ({ const Value t46119 = land2_24981; ({ const Value t46120[] = {n3_24968, get(K_24967, NM(196), SITE(29454)), add(i0_24970, Value(i_25004))}; invoke(t46119, NM(1404), SITE(29455), t46120, uint32_t(3)); }); })); }); put(H1_24992, Value(t46123), t46122); t46122; }); });
(void)({ double t46127 = i_25004; ({ const Value t46126 = ({ const Value t46124 = land2_24981; ({ const Value t46125[] = {add(n3_24968, Value(1.0)), get(K_24967, NM(196), SITE(29456)), Value((num(X2_25007) / dx2_24985))}; invoke(t46124, NM(1401), SITE(29457), t46125, uint32_t(3)); }); }); put(H22_24993, Value(t46127), t46126); t46126; }); });
if ((!truthy(i_25004) || (Jmod(num(add(i0_24970, Value(i_25004))), 6.0) == 0.0))) {
(void)(here3_24995 = less(({ const Value t46128 = world_24980; ({ const Value t46129[] = {Value(((std::floor((num(add(i0_24970, Value(i_25004))) / 6.0)) * 6.0) * num(dx_24973))), Value(function(w2829, "", 1, {}, 2))}; invoke(t46128, NM(317), SITE(29458), t46129, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t46134 = i_25004; ({ const Value t46133 = ((here3_24995 && ({ Value t46132 = element(H1_24992, i_25004); less(t46132, add(element(H22_24993, i_25004), Value(1.0)), 1); })) ? add(({ const Value t46130[] = {sd_24988, Value(1950.0), Value(({ double t46131 = (X_25005 / num(add(Value(700.0), z_24969))); (t46131 + (num(n3_24968) * 1.7)); }))}; call(G.noise_229, undefined, t46130, uint32_t(3)); }), Value((tea2_24986 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_24994, Value(t46134), t46133); t46133; }); });
}
} }
double top3_24996 = (-1000000000.0); double low9_24997 = 1000000000.0;
{ double i_25009 = 0.0;
for (; less(Value(i_25009), N8_24971, 0); (i_25009 = (i_25009 + 1.0))) {
if (less(element(ok2_24994, i_25009), Value(0.0), 1)) {
{
(void)(top3_24996 = ({ double t46136 = top3_24996; Jmax(t46136, num(element(H1_24992, i_25009))); }));
(void)(low9_24997 = ({ double t46137 = low9_24997; Jmin(t46137, num(element(H22_24993, i_25009))); }));
}
}
} }
if (({ double t46138 = top3_24996; (t46138 < low9_24997); })) {
return undefined;
}
double j0_24998 = std::ceil((low9_24997 / h0_24987)); double j1_24999 = Jmin(std::floor((top3_24996 / h0_24987)), (j0_24998 + 90.0));
{ Box* j_25013 = box(Value(j0_24998));
for (bool t46139 = false;; t46139 = true) { if (t46139) { j_25013 = box(j_25013->v); (j_25013->v = Value((num(j_25013->v) + 1.0)));
 } if (!less(j_25013->v, Value(j1_24999), 2)) break;
{
Box* run9_25014 = box(Value(array())); double gap3_25015 = 0.0; Value full_25016 = Value(1.0); double was_25017 = 0.0;
double thin2_25018 = (truthy(Jmod(num(j_25013->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t46140[] = {sd_24988, Value(1957.0), j_25013->v}; call(G.hash_228, undefined, t46140, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t46141[] = {sd_24988, Value(1957.0), j_25013->v}; call(G.hash_228, undefined, t46141, uint32_t(3)); })))));
{ double i_25023 = 0.0;
for (; less(Value(i_25023), N8_24971, 0); (i_25023 = (i_25023 + 1.0))) {
{
if (((less(element(ok2_24994, i_25023), Value(0.0), 0) || ({ double t46143 = (num(add(j_25013->v, Value(1.0))) * h0_24987); less(Value(t46143), element(H22_24993, i_25023), 0); })) || ({ double t46144 = ((num(j_25013->v) - 1.0) * h0_24987); less(Value(t46144), element(H1_24992, i_25023), 1); }))) {
{
if (truthy(lengthOf(run9_25014->v, SITE(29459)))) {
(void)f2831(run9_25014, i0_24970, dx_24973, sd_24988, j_25013, z_24969, d0_24989, tea2_24986, world_24980, G17_24990);
}
continue;
}
}
double wob_25024 = (0.8 * num(({ const Value t46145[] = {sd_24988, Value(1951.0), Value(({ double t46146 = ((num(add(i0_24970, Value(i_25023))) * num(SP_24974)) / 70.0); (t46146 + (num(j_25013->v) * 0.35)); }))}; call(G.noise_229, undefined, t46145, uint32_t(3)); }))); double v_25025 = (({ Value t46151 = element(ok2_24994, i_25023); less(t46151, Value(({ double t46150 = (0.3 * num(({ const Value t46147[] = {sd_24988, Value(1955.0), j_25013->v}; call(G.hash_228, undefined, t46147, uint32_t(3)); }))); (t46150 + (0.1 * num(({ const Value t46148[] = {sd_24988, Value(1956.0), ({ double t46149 = (num(add(i0_24970, Value(i_25023))) / 9.0); add(Value(t46149), j_25013->v); })}; call(G.noise_229, undefined, t46148, uint32_t(3)); })))); })), 1); }) ? (num(add(j_25013->v, Value((wob_25024 * 0.55)))) * h0_24987) : NAN);
if (!(less(Value(v_25025), element(H22_24993, i_25023), 1) && less(Value(v_25025), element(H1_24992, i_25023), 0))) {
{
(void)f2831(run9_25014, i0_24970, dx_24973, sd_24988, j_25013, z_24969, d0_24989, tea2_24986, world_24980, G17_24990);
continue;
}
}
double u_25026 = ({ double t46153 = (v_25025 - num(element(H22_24993, i_25023))); (t46153 / ({ Value t46152 = element(H1_24992, i_25023); (num(t46152) - num(element(H22_24993, i_25023))); })); }); Value y2_25027 = ({ const Value t46154[] = {element(H22_24993, i_25023), z2_24984}; call(PY_24982, undefined, t46154, uint32_t(2)); });
if (less(y2_25027, add(element(Y_24975, i_25023), Value(2.0)), 0)) {
{
(void)f2831(run9_25014, i0_24970, dx_24973, sd_24988, j_25013, z_24969, d0_24989, tea2_24986, world_24980, G17_24990);
continue;
}
}
(void)(gap3_25015 = ({ double t46156 = ((num(y2_25027) - num(element(Y_24975, i_25023))) * h0_24987); (t46156 / ({ Value t46155 = element(H1_24992, i_25023); (num(t46155) - num(element(H22_24993, i_25023))); })); }));
if ((gap3_25015 < thin2_25018)) {
{
(void)f2831(run9_25014, i0_24970, dx_24973, sd_24988, j_25013, z_24969, d0_24989, tea2_24986, world_24980, G17_24990);
continue;
}
}
(void)(gap3_25015 = Jmin(gap3_25015, 11.0));
(void)(full_25016 = ({ const Value t46157[] = {Value(({ double t46159 = ((gap3_25015 - thin2_25018) / 1.4); double t46160 = ((v_25025 - num(element(H22_24993, i_25023))) / (0.3 * h0_24987)); double t46161 = (((num(y2_25027) - num(element(Y_24975, i_25023))) - 2.0) / 2.0); Jmin(Jmin(Jmin(t46159, t46160), t46161), (({ Value t46158 = element(H1_24992, i_25023); (num(t46158) - num(element(H22_24993, i_25023))); }) - 1.0)); }))}; call(G.clamp4_224, undefined, t46157, uint32_t(1)); }));
{
double cell3_25028 = std::floor(({ double t46162 = (num(add(i0_24970, Value(i_25023))) * num(dx_24973)); (t46162 / ((num(z_24969) * 0.8) + 90.0)); }));
if (truthy(({ const Value t46163 = lengthOf(run9_25014->v, SITE(29460)); !truthy(t46163) ? t46163 : Value(!(cell3_25028 == was_25017)); }))) {
{
(void)({ const Value t46164 = run9_25014->v; ({ const Value t46165[] = {listed({add(x02_24972, Value((i_25023 * num(SP_24974)))), ({ const Value t46166[] = {y2_25027, element(Y_24975, i_25023), Value(u_25026)}; call(G.mix3_225, undefined, t46166, uint32_t(3)); }), Value(i_25023), Value(gap3_25015), full_25016})}; invoke(t46164, NM(2), SITE(29461), t46165, uint32_t(1)); }); });
(void)f2831(run9_25014, i0_24970, dx_24973, sd_24988, j_25013, z_24969, d0_24989, tea2_24986, world_24980, G17_24990);
}
}
(void)(was_25017 = cell3_25028);
}
(void)({ const Value t46167 = run9_25014->v; ({ const Value t46168[] = {listed({add(x02_24972, Value((i_25023 * num(SP_24974)))), ({ const Value t46169[] = {y2_25027, element(Y_24975, i_25023), Value(u_25026)}; call(G.mix3_225, undefined, t46169, uint32_t(3)); }), Value(i_25023), Value(gap3_25015), full_25016})}; invoke(t46167, NM(2), SITE(29462), t46168, uint32_t(1)); }); });
if (({ Value t46171 = ({ const Value t46170[] = {sd_24988, Value(1954.0), add(i0_24970, Value(i_25023)), j_25013->v}; call(G.hash_228, undefined, t46170, uint32_t(4)); }); less(t46171, Value((num(SP_24974) * 0.0022)), 0); })) {
(void)f2831(run9_25014, i0_24970, dx_24973, sd_24988, j_25013, z_24969, d0_24989, tea2_24986, world_24980, G17_24990);
}
}
} }
(void)f2831(run9_25014, i0_24970, dx_24973, sd_24988, j_25013, z_24969, d0_24989, tea2_24986, world_24980, G17_24990);
}
} }

for (Walk t46172(G17_24990); t46172.next();) { const Value t46173 = listOf(t46172.now()); Value k_25036 = element(t46173, 0.0); Value l_25037 = element(t46173, 1.0);
{
(void)f2832(l_25037, 0.0, 0.5, c2_24976);
bool bushy_25038 = (equal(k_25036, TX(890)) || equal(k_25036, TX(1219)));
(void)({ const Value t46179 = ({ const Value t46174[] = {({ const Value t46175[] = {z_24969, ({ const Value t46176[] = {({ const Value t46177 = L3_24977; ({ const Value t46178[] = {(bushy_25038 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t46177, NM(282), SITE(29463), t46178, uint32_t(1)); }); }), get(L3_24977, NM(78), SITE(29464)), Value(0.25)}; call(mixc17_24979, undefined, t46176, uint32_t(3)); })}; call(tone3_24983, undefined, t46175, uint32_t(2)); }), Value(0.85)}; call(css12_24978, undefined, t46174, uint32_t(2)); }); set(c2_24976, NM(25), t46179, SITE(29465)); t46179; });
(void)({ const Value t46180 = c2_24976; invoke(t46180, NM(176), SITE(29466), nullptr, uint32_t(0)); });
(void)f2832(l_25037, (bushy_25038 ? 0.62 : 0.42), (bushy_25038 ? (-0.12) : 0.06), c2_24976);
(void)({ const Value t46186 = ((equal(k_25036, TX(61)) || equal(k_25036, TX(36))) ? ({ const Value t46181[] = {K_24967}; call(G.sheen_2460, undefined, t46181, uint32_t(1)); }) : ({ const Value t46182[] = {({ const Value t46183[] = {z_24969, ({ const Value t46184 = L3_24977; ({ const Value t46185[] = {(equal(k_25036, TX(890)) ? listed({Value(107.0), Value(129.0), Value(76.0)}) : (equal(k_25036, TX(1219)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_25036, TX(43)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_25036, TX(2032)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t46184, NM(282), SITE(29467), t46185, uint32_t(1)); }); })}; call(tone3_24983, undefined, t46183, uint32_t(2)); })}; call(css12_24978, undefined, t46182, uint32_t(1)); })); set(c2_24976, NM(25), t46186, SITE(29468)); t46186; });
(void)({ const Value t46187 = c2_24976; invoke(t46187, NM(176), SITE(29469), nullptr, uint32_t(0)); });
if (equal(k_25036, TX(36))) {
{
(void)({ const Value t46192 = ({ const Value t46188[] = {({ const Value t46189[] = {z_24969, ({ const Value t46190 = L3_24977; ({ const Value t46191[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t46190, NM(282), SITE(29470), t46191, uint32_t(1)); }); })}; call(tone3_24983, undefined, t46189, uint32_t(2)); }), Value(0.4)}; call(css12_24978, undefined, t46188, uint32_t(2)); }); set(c2_24976, NM(25), t46192, SITE(29471)); t46192; });
(void)({ const Value t46193 = c2_24976; invoke(t46193, NM(176), SITE(29472), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t46194 = c2_24976; invoke(t46194, NM(174), SITE(29473), nullptr, uint32_t(0)); });
for (Walk t46195(({ const Value t46196 = G17_24990; invoke(t46196, NM(1319), SITE(29474), nullptr, uint32_t(0)); })); t46195.next();) { Value l_25039 = t46195.now();
for (Walk t46197(l_25039); t46197.next();) { Value q2_25040 = t46197.now();
(void)({ const Value t46198 = q2_25040; ({ const Value t46199[] = {Value(function(w2834, "", 2, {c2_24976}, 2))}; invoke(t46198, NM(21), SITE(29475), t46199, uint32_t(1)); }); });
}
}
(void)({ const Value t46204 = ({ const Value t46200[] = {({ const Value t46201[] = {get(K_24967, NM(48), SITE(29476)), get(L3_24977, NM(289), SITE(29477)), Value((num(({ const Value t46202 = K_24967; ({ const Value t46203[] = {z_24969}; invoke(t46202, NM(307), SITE(29478), t46203, uint32_t(1)); }); })) * 0.8))}; call(mixc17_24979, undefined, t46201, uint32_t(3)); }), Value(0.3)}; call(css12_24978, undefined, t46200, uint32_t(2)); }); set(c2_24976, NM(173), t46204, SITE(29479)); t46204; });
(void)({ const double t46205 = 0.7; set(c2_24976, NM(177), Value(t46205), SITE(29480)); t46205; });
(void)({ const Value t46206 = c2_24976; invoke(t46206, NM(178), SITE(29481), nullptr, uint32_t(0)); });
return undefined;
}
// function 76192
Value w2863(const Call& c) { (void)c;     Value q2_25262 = c[0]; 
return Value((truthy(get(q2_25262, NM(1096), SITE(29806))) ? 1.0 : 0.0));
}
// hut6 80071
Value f2959(Value K_26232, Value x_26233, Value y_26234, Value m3_26235, Value o_26236) { Globals& G = *now_; 
Value R4_26237 = get(get(({ const Value t48796 = get(K_26232, NM(144), SITE(30926)); ({ const Value t48797[] = {get(o_26236, NM(108), SITE(30927))}; invoke(t48796, NM(112), SITE(30928), t48797, uint32_t(1)); }); }), NM(115), SITE(30929)), NM(1440), SITE(30930));
if (!truthy(R4_26237)) {
return ({ const Value t48798 = G.view4_2385; ({ const Value t48799[] = {K_26232, x_26233, y_26234, m3_26235, o_26236}; invoke(t48798, NM(1440), SITE(30931), t48799, uint32_t(5)); }); });
}
const Value t48800 = o_26236; needObject(t48800); Value i_26238 = get(t48800, NM(135), SITE(30932)); Value n3_26239 = get(t48800, NM(140), SITE(30933)); Value z_26240 = get(t48800, NM(133), SITE(30934)); Value lit7_26241 = get(t48800, NM(219), SITE(30935)); Value P15_26242 = ({ const Value t48801[] = {K_26232, x_26233, y_26234, m3_26235, ({ const Value t48802 = K_26232; ({ const Value t48803[] = {({ const Value t48804 = K_26232; ({ const Value t48805[] = {({ const Value t48806 = K_26232; ({ const Value t48807[] = {get(get(K_26232, NM(186), SITE(30936)), NM(78), SITE(30937)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t48806, NM(249), SITE(30938), t48807, uint32_t(3)); }); }), get(get(K_26232, NM(186), SITE(30939)), NM(289), SITE(30940)), ({ const Value t48808 = K_26232; ({ const Value t48809[] = {z_26240}; invoke(t48808, NM(307), SITE(30941), t48809, uint32_t(1)); }); })}; invoke(t48804, NM(249), SITE(30942), t48805, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t48810 = K_26232; ({ const Value t48811[] = {z_26240}; invoke(t48810, NM(307), SITE(30943), t48811, uint32_t(1)); }); })))))}; invoke(t48802, NM(248), SITE(30944), t48803, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t48801, uint32_t(5)); }); Value mat5_26243 = Value(function(w2960, "mat5", 1, {K_26232, z_26240}, 2)); Value r_26244 = Value(function(w2961, "r", 1, {i_26238, n3_26239}, 2));
(void)({ const double t48812 = 0.7; set(get(K_26232, NM(154), SITE(30945)), NM(177), Value(t48812), SITE(30946)); t48812; });
(void)({ lit7_26241; undefined; });
if (equal(R4_26237, TX(2067))) {
(void)({ double t48813 = (13.0 + (5.0 * num(f2961(Value(1.0), i_26238, n3_26239)))); f2957(K_26232, P15_26242, mat5_26243, r_26244, t48813, double(i32((num(f2961(Value(2.0), i_26238, n3_26239)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R4_26237, TX(1796))) {
{ Box* e_26247 = box(Value(0.0));
for (bool t48814 = false;; t48814 = true) { if (t48814) { e_26247 = box(e_26247->v); (e_26247->v = Value((num(e_26247->v) + 1.0)));
 } if (!({ Value t48815 = e_26247->v; less(t48815, Value((1.0 + double(i32((num(f2961(Value(3.0), i_26238, n3_26239)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q4_26248 = ({ const Value t48816[] = {K_26232, add(x_26233, Value(((num(e_26247->v) * 8.0) * num(m3_26235)))), y_26234, m3_26235, get(P15_26242, NM(254), SITE(30947))}; call(G.pen5_2427, undefined, t48816, uint32_t(5)); });
(void)({ Value t48818 = Value(function(w2962, "", 1, {r_26244, Value(reinterpret_cast<uint64_t>(e_26247), 0), i_26238, n3_26239}, 2)); double t48819 = (5.0 + (3.0 * num(f2961(add(Value(4.0), e_26247->v), i_26238, n3_26239)))); double t48820 = (3.0 + (2.6 * num(f2961(add(Value(9.0), e_26247->v), i_26238, n3_26239)))); Value t48821 = ({ Value t48817 = G.MUD_2557; element(t48817, double(i32((num(f2961(Value(20.0), i_26238, n3_26239)) * 4.0)) | i32(0.0))); }); f2958(K_26232, Q4_26248, mat5_26243, t48818, Value(t48819), Value(t48820), t48821, less(m3_26235, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t48822[] = {K_26232, P15_26242, mat5_26243, Value((num(i_26238) * 5.0)), made(SHAPE(475), {Value((-4.0)), Value((8.0 + (4.0 * num(f2961(Value(5.0), i_26238, n3_26239))))), ({ Value t48823 = G.LIME_2558; element(t48823, double(i32((num(f2961(Value(6.0), i_26238, n3_26239)) * 3.0)) | i32(0.0))); }), ({ Value t48824 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t48824, double(i32((num(f2961(Value(7.0), i_26238, n3_26239)) * 3.0)) | i32(0.0))); }), lit7_26241, Value(less(f2961(Value(8.0), i_26238, n3_26239), Value(0.5), 0))})}; call(G.tinhouse_6582, undefined, t48822, uint32_t(5)); });
}
}
return undefined;
}
Value w2959(const Call& c) { (void)c;  return Value(f2959(c[0], c[1], c[2], c[3], c[4])); }
// r 84191
Value f2997(double e_26565, Value world_26544, Value n3_26529, Box* i_26556) { Globals& G = *now_; 
return ({ const Value t49618[] = {get(world_26544, NM(131), SITE(31344)), Value(((1660.0 + e_26565) + (num(n3_26529) * 9.0))), i_26556->v}; call(G.hash_228, undefined, t49618, uint32_t(3)); });
}
// state4 86562
Value f3059(double X_27171, Value sd_27160, Value n3_27142, Value F6_27159) { Globals& G = *now_; 
return ({ const Value t50797[] = {sd_27160, add(Value(1760.0), n3_27142), Value(std::floor((X_27171 / num(F6_27159))))}; call(G.hash_228, undefined, t50797, uint32_t(3)); });
}
// rooster 86871
Value f3081(Value P15_27389, Value mat5_27390, Value a2_27391, double h4_27392, Value i_27393) { Globals& G = *now_; 
double k_27394 = (h4_27392 / 1.9); Value q2_27395 = ({ Value t51346 = G.LOUD_2769; element(t51346, Jmod(double(i32(num(i_27393)) & i32(1023.0)), 8.0)); });
(void)({ const Value t51347 = P15_27389; ({ const Value t51348[] = {Value((num(a2_27391) - (0.4 * k_27394))), Value(0.0), Value((0.8 * k_27394)), Value((0.25 * k_27394)), ({ const Value t51349[] = {G.CREAM5_2734}; call(mat5_27390, undefined, t51349, uint32_t(1)); })}; invoke(t51347, NM(107), SITE(32271), t51348, uint32_t(5)); }); });
(void)({ const Value t51350 = P15_27389; ({ const Value t51351[] = {listed({listed({f3082((-0.1), 0.25, a2_27391, k_27394), f3082((-0.05), 0.7, a2_27391, k_27394)}), listed({f3082(0.12, 0.25, a2_27391, k_27394), f3082(0.05, 0.7, a2_27391, k_27394)})}), ({ const Value t51352[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_27390, undefined, t51352, uint32_t(1)); }), Value(1.6)}; invoke(t51350, NM(261), SITE(32272), t51351, uint32_t(3)); }); });
(void)({ const Value t51353 = P15_27389; ({ const Value t51354[] = {listed({f3082(0.3, 1.25, a2_27391, k_27394), f3082(0.1, 0.6, a2_27391, k_27394), ({ Arr* t51355 = array(2); spread(t51355, f3082((-0.4), 0.55, a2_27391, k_27394)); spread(t51355, f3082((-0.45), 1.0, a2_27391, k_27394)); Value{t51355}; }), ({ Arr* t51356 = array(2); spread(t51356, f3082((-0.9), 1.1, a2_27391, k_27394)); spread(t51356, f3082((-0.8), 1.7, a2_27391, k_27394)); Value{t51356}; }), ({ Arr* t51357 = array(2); spread(t51357, f3082((-0.4), 1.5, a2_27391, k_27394)); spread(t51357, f3082((-0.3), 1.15, a2_27391, k_27394)); Value{t51357}; }), ({ Arr* t51358 = array(2); spread(t51358, f3082(0.0, 1.1, a2_27391, k_27394)); spread(t51358, f3082(0.1, 1.65, a2_27391, k_27394)); Value{t51358}; }), f3082(0.4, 1.7, a2_27391, k_27394)}), ({ const Value t51359[] = {q2_27395}; call(mat5_27390, undefined, t51359, uint32_t(1)); })}; invoke(t51353, NM(501), SITE(32273), t51354, uint32_t(2)); }); });
(void)({ const Value t51360 = P15_27389; ({ const Value t51361[] = {add(a2_27391, Value((0.24 * k_27394))), Value((1.68 * k_27394)), Value((0.17 * k_27394)), ({ const Value t51362[] = {q2_27395}; call(mat5_27390, undefined, t51362, uint32_t(1)); })}; invoke(t51360, NM(246), SITE(32274), t51361, uint32_t(4)); }); });
(void)({ const Value t51363 = P15_27389; ({ const Value t51364[] = {listed({f3082(0.12, 1.82, a2_27391, k_27394), f3082(0.16, 2.0, a2_27391, k_27394), f3082(0.24, 1.86, a2_27391, k_27394), f3082(0.32, 2.0, a2_27391, k_27394), f3082(0.38, 1.8, a2_27391, k_27394)}), ({ const Value t51365[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_27390, undefined, t51365, uint32_t(1)); })}; invoke(t51363, NM(260), SITE(32275), t51364, uint32_t(2)); }); });
(void)({ const Value t51366 = P15_27389; ({ const Value t51367[] = {listed({f3082(0.38, 1.72, a2_27391, k_27394), f3082(0.56, 1.64, a2_27391, k_27394), f3082(0.38, 1.6, a2_27391, k_27394)}), ({ const Value t51368[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_27390, undefined, t51368, uint32_t(1)); })}; invoke(t51366, NM(260), SITE(32276), t51367, uint32_t(2)); }); });
return undefined;
}
// function 92185
Value w3229(const Call& c) { (void)c;   const Value K_28369 = c.fn->held_()[0];  Value q2_28381 = c[0]; 
return ({ const Value t53674 = get(K_28369, NM(144), SITE(33811)); ({ const Value t53675[] = {q2_28381}; invoke(t53674, NM(40), SITE(33812), t53675, uint32_t(1)); }); });
}
// y 92777
Value f3284(Value X_28778, Value K_28764, Value Q4_28765, double z_28766) { 
return ({ const Value t54812 = K_28764; ({ const Value t54813[] = {add(({ const Value t54814 = Q4_28765; ({ const Value t54815[] = {X_28778}; invoke(t54814, NM(381), SITE(34437), t54815, uint32_t(1)); }); }), Value(0.4)), Value(z_28766)}; invoke(t54812, NM(312), SITE(34438), t54813, uint32_t(2)); }); });
}
// G17 93860
Value f3369(Value X_29389, Value world_29381) { 
return ({ const Value t56036 = world_29381; ({ const Value t56037[] = {X_29389}; invoke(t56036, NM(40), SITE(35265), t56037, uint32_t(1)); }); });
}
// G17 93989
Value f3375(Value X2_29471, Value K_29458) { 
return ({ const Value t56168 = get(K_29458, NM(144), SITE(35339)); ({ const Value t56169[] = {X2_29471}; invoke(t56168, NM(40), SITE(35340), t56169, uint32_t(1)); }); });
}
// extra 94739
Value f3411(Value K_29704, Value o_29705, Value z_29706, Value H6_29707) { Globals& G = *now_; 
const Value t56706 = K_29704; needObject(t56706); Value c2_29708 = get(t56706, NM(154), SITE(35623)); Value L3_29709 = get(t56706, NM(186), SITE(35624)); Value time_29710 = get(t56706, NM(148), SITE(35625)); double m3_29711 = ({ Value t56707 = get(K_29704, NM(196), SITE(35626)); (num(t56707) / num(add(z_29706, get(K_29704, NM(300), SITE(35627))))); });
if ((m3_29711 < 5.0)) {
return undefined;
}
if (equal(get(o_29705, NM(158), SITE(35628)), TX(2235))) {
{
Value x_29713 = ({ const Value t56708 = K_29704; ({ const Value t56709[] = {get(o_29705, NM(77), SITE(35629)), z_29706}; invoke(t56708, NM(311), SITE(35630), t56709, uint32_t(2)); }); }); Value y_29714 = ({ const Value t56710 = K_29704; ({ const Value t56711[] = {({ const Value t56712[] = {get(o_29705, NM(77), SITE(35631))}; call(H6_29707, undefined, t56712, uint32_t(1)); }), z_29706}; invoke(t56710, NM(312), SITE(35632), t56711, uint32_t(2)); }); }); double a2_29715 = (0.55 + (0.25 * std::sin(num(({ double t56714 = (num(time_29710) * 1.3); add(Value(t56714), ({ const Value t56713 = get(o_29705, NM(49), SITE(35633)); truthy(t56713) ? t56713 : Value(0.0); })); })))));
(void)({ const Value t56715 = c2_29708; invoke(t56715, NM(31), SITE(35634), nullptr, uint32_t(0)); });
(void)({ const Value t56716 = c2_29708; ({ const Value t56717[] = {x_29713, y_29714}; invoke(t56716, NM(195), SITE(35635), t56717, uint32_t(2)); }); });
(void)({ const Value t56718 = c2_29708; ({ const Value t56719[] = {Value(1.0), Value(0.16)}; invoke(t56718, NM(170), SITE(35636), t56719, uint32_t(2)); }); });
(void)({ const Value t56720[] = {K_29704, Value(0.0), Value(0.0), Value((3.4 * m3_29711)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L3_29709, NM(218), SITE(35637))))) * a2_29715) + 0.12))}; call(G.glow3_2428, undefined, t56720, uint32_t(6)); });
(void)({ const Value t56721 = c2_29708; invoke(t56721, NM(38), SITE(35638), nullptr, uint32_t(0)); });
(void)f2498(K_29704, o_29705, z_29706, H6_29707, 0.0, Value(function(w3412, "", 1, {K_29704, Value(a2_29715), Value(m3_29711)}, 2)));
return undefined;
}
}
Value seats2_29712 = ({ Value t56722 = made(SHAPE(539), {row({-5.0, -4.2, -2.6, -1.1, -0.3, 0.3, 1.6, 3.1, 3.9}), listed({Value((-1.05)), Value(0.72)}), listed({Value((-5.2)), Value((-3.3)), Value((-1.5)), Value(0.2), Value(2.0)})}); element(t56722, get(o_29705, NM(158), SITE(35639))); });
if ((equal(get(o_29705, NM(158), SITE(35640)), TX(2236)) && less(get(L3_29709, NM(218), SITE(35641)), Value(0.05), 1))) {
(void)f2498(K_29704, o_29705, z_29706, H6_29707, 0.0, Value(function(w3413, "", 1, {K_29704, L3_29709}, 2)));
}
if (truthy(seats2_29712)) {
(void)f2498(K_29704, o_29705, z_29706, H6_29707, 0.0, Value(function(w3414, "", 2, {L3_29709, K_29704, o_29705, seats2_29712}, 2)));
}
if ((equal(get(o_29705, NM(158), SITE(35642)), TX(231)) || equal(get(o_29705, NM(158), SITE(35643)), TX(2237)))) {
{
Value x_29730 = ({ const Value t56723 = K_29704; ({ const Value t56724[] = {get(o_29705, NM(77), SITE(35644)), z_29706}; invoke(t56723, NM(311), SITE(35645), t56724, uint32_t(2)); }); }); Value y_29731 = ({ const Value t56725 = K_29704; ({ const Value t56726[] = {({ Value t56728 = ({ const Value t56727[] = {get(o_29705, NM(77), SITE(35646))}; call(H6_29707, undefined, t56727, uint32_t(1)); }); add(t56728, Value((equal(get(o_29705, NM(158), SITE(35647)), TX(231)) ? 3.5 : 2.3))); }), z_29706}; invoke(t56725, NM(312), SITE(35648), t56726, uint32_t(2)); }); });
if ((Jmod((num(time_29710) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t56729[] = {K_29704, add(x_29730, Value((({ Value t56730 = get(o_29705, NM(139), SITE(35649)); (num(t56730) * (equal(get(o_29705, NM(158), SITE(35650)), TX(231)) ? 2.4 : 1.0)); }) * m3_29711))), y_29731, Value((2.6 * m3_29711)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L3_29709, NM(218), SITE(35651))))))}; call(G.glow3_2428, undefined, t56729, uint32_t(6)); });
}
}
}
(void)({ G.clamp4_224; undefined; });
return undefined;
}
// top3 98212
Value f3600(Value X_31136, Value z_31137, Value h4_31138, Value PY_31106, Value world_31104) { 
return ({ const Value t60033[] = {add(({ const Value t60034 = world_31104; ({ const Value t60035[] = {X_31136}; invoke(t60034, NM(40), SITE(37479), t60035, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_31138)))), z_31137}; call(PY_31106, undefined, t60033, uint32_t(2)); });
}
// at15 98497
Value f3628(Value X_31347, Value z_31348, Value h5_31349, Value PX_31320, Value PY_31321, Value world_31322) { 
return listed({({ const Value t60525[] = {X_31347, z_31348}; call(PX_31320, undefined, t60525, uint32_t(2)); }), ({ const Value t60526[] = {add(f3627(X_31347, world_31322), h5_31349), z_31348}; call(PY_31321, undefined, t60526, uint32_t(2)); })});
}
// signal 99101
Value f3676(Value K_31660, Value P15_31661, double a2_31662, double kind3_31663, Value s2_31664) { Globals& G = *now_; 
Value f3_31665 = ({ const Value t61365[] = {K_31660}; call(G.near6_2424, undefined, t61365, uint32_t(1)); }); Value st4_31666 = ({ const Value t61371 = ({ Value t61367; t61367 = ({ const Value t61368 = get(K_31660, NM(144), SITE(38142)); const Value t61369 = get(t61368, NM(1678), SITE(38143)); if (t61369.none()) goto L61366; ({ const Value t61370[] = {get(K_31660, NM(77), SITE(38144)), s2_31664}; call(t61369, t61368, t61370, uint32_t(2)); }); }); L61366: t61367; }); !t61371.none() ? t61371 : Value(0.0); });
if (!truthy(kind3_31663)) {
{
(void)({ const Value t61372 = P15_31661; ({ const Value t61373[] = {listed({listed({listed({Value(a2_31662), Value(0.0)}), listed({Value(a2_31662), Value(5.7)})}), listed({listed({Value(a2_31662), Value(5.5)}), listed({Value((a2_31662 + 2.6)), Value(5.7)})})}), ({ const Value t61374[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_31665, undefined, t61374, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P15_31661, NM(250), SITE(38145))))))}; invoke(t61372, NM(261), SITE(38146), t61373, uint32_t(3)); }); });
(void)({ const Value t61375 = P15_31661; ({ const Value t61376[] = {Value((a2_31662 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t61377[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_31665, undefined, t61377, uint32_t(1)); })}; invoke(t61375, NM(107), SITE(38147), t61376, uint32_t(5)); }); });
(void)({ const Value t61378 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t61379[] = {Value(function(w3677, "", 2, {Value(a2_31662), st4_31666, P15_31661, K_31660, f3_31665}, 2))}; invoke(t61378, NM(21), SITE(38148), t61379, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t61380 = P15_31661; ({ const Value t61381[] = {listed({listed({listed({Value(a2_31662), Value(0.0)}), listed({Value(a2_31662), Value(3.3)})})}), ({ const Value t61382[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_31665, undefined, t61382, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_31661, NM(250), SITE(38149))))))}; invoke(t61380, NM(261), SITE(38150), t61381, uint32_t(3)); }); });
(void)({ const Value t61383 = P15_31661; ({ const Value t61384[] = {Value((a2_31662 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t61385[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_31665, undefined, t61385, uint32_t(1)); })}; invoke(t61383, NM(107), SITE(38151), t61384, uint32_t(5)); }); });
bool go4_31671 = equal(st4_31666, Value(0.0));
(void)({ const Value t61386 = P15_31661; ({ const Value t61387[] = {Value((a2_31662 - 0.15)), Value((go4_31671 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t61388 = K_31660; ({ const Value t61389[] = {(go4_31671 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t61388, NM(248), SITE(38152), t61389, uint32_t(1)); }); }), Value(false)}; invoke(t61386, NM(107), SITE(38153), t61387, uint32_t(6)); }); });
(void)({ const Value t61390[] = {K_31660, ({ const Value t61391 = P15_31661; ({ const Value t61392[] = {Value(a2_31662)}; invoke(t61391, NM(108), SITE(38154), t61392, uint32_t(1)); }); }), ({ const Value t61393 = P15_31661; ({ const Value t61394[] = {Value((go4_31671 ? 2.7 : 3.1))}; invoke(t61393, NM(256), SITE(38155), t61394, uint32_t(1)); }); }), Value((1.1 * num(get(P15_31661, NM(250), SITE(38156))))), (go4_31671 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t61395[] = {K_31660}; call(G.eve3_3157, undefined, t61395, uint32_t(1)); })))))}; call(G.glow3_2428, undefined, t61390, uint32_t(6)); });
}
}
return undefined;
}
// function 100635
Value w3731(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_32134 = c.fn->held_()[0]; const Value b_32135 = c.fn->held_()[1]; const Value world_32127 = c.fn->held_()[2];  Value X_32136 = c[0]; 
return Value(((less(X_32136, a2_32134, 1) && less(X_32136, b_32135, 0)) && less(({ const Value t62831[] = {get(world_32127, NM(131), SITE(38846)), Value(4811.0), Value((num(X_32136) / 260.0))}; call(G.noise_229, undefined, t62831, uint32_t(3)); }), Value((-0.05)), 1)));
}
// function 104024
Value w3823(const Call& c) { (void)c;     Value q2_32963 = c[0]; 
return Value(less(element(q2_32963, 1.0), Value(190.0), 0));
}
// q2 104157
Value f3852(Value a2_33198, Value b__33199, Value c2_33200, Value d_33201, Value col_33202, Value L3_33172) { Globals& G = *now_; 
return ({ const Value t64502 = L3_33172; ({ const Value t64503[] = {a2_33198, b__33199, c2_33200, d_33201, col_33202, Value(3.0), G.DECK2_3440, G.DECK2_3440, G.DECK2_3440, G.DECK2_3440}; invoke(t64502, NM(1650), SITE(39781), t64503, uint32_t(10)); }); });
}
// a2 105077
Value f3979(Value s2_33926, Value o_33927, Value h4_33928, Value sc_33917, Value out10_33919) { Globals& G = *now_; 
Value p_33929 = ({ const Value t65735 = sc_33917; ({ const Value t65736[] = {s2_33926, out10_33919}; invoke(t65735, NM(188), SITE(40781), t65736, uint32_t(2)); }); }); Value l_33930 = ({ const Value t65737[] = {p_33929, o_33927}; call(G.bow2_3387, undefined, t65737, uint32_t(2)); });
return listed({({ Value t65738 = get(p_33929, NM(7), SITE(40782)); add(t65738, Value((num(get(p_33929, NM(154), SITE(40783))) * num(l_33930)))); }), add(Value(({ Value t65739 = get(p_33929, NM(215), SITE(40784)); (num(t65739) - num(get(out10_33919, NM(8), SITE(40785)))); })), h4_33928), ({ Value t65740 = get(p_33929, NM(133), SITE(40786)); add(t65740, Value((num(get(p_33929, NM(140), SITE(40787))) * num(l_33930)))); })});
}
// function 106044
Value w4044(const Call& c) { (void)c;     Value u_34457 = c[0]; 
return Value((1.0 - num(u_34457)));
}
// blob3 106289
Value f4068(double x_34701, double y_34702, double rx_34703, double ry_34704, Value col_34705, Value L3_34670) { 
return ({ const Value t66996 = L3_34670; ({ const Value t66997[] = {listed({Value(1.0), listed({Value(x_34701), Value(y_34702), Value(rx_34703), Value(ry_34704)}), Value(0.0), col_34705})}; invoke(t66996, NM(2), SITE(41388), t66997, uint32_t(1)); }); });
}
// x 106409
Value f4075(double t_34756, Value a2_34747, Value b_34748) { 
return ({ Value t67006 = element(a2_34747, 0.0); add(t67006, Value((({ Value t67005 = element(b_34748, 0.0); (num(t67005) - num(element(a2_34747, 0.0))); }) * t_34756))); });
}
// band3 108939
Value f4157(Value S37_35294, Value L3_35295, Value p_35296, Value at15_35297, double o_35298, double w_35299, double d_35300, Value y02_35301, Value y12_35302, Value tilt2_35303, Value col_35304) { Globals& G = *now_; 
Value a2_35305 = ({ const Value t67796 = S37_35294; ({ const Value t67797[] = {p_35296, Value(0.02)}; invoke(t67796, NM(562), SITE(41683), t67797, uint32_t(2)); }); }); Value b_35306 = ({ const Value t67798 = S37_35294; ({ const Value t67799[] = {p_35296, Value((-d_35300))}; invoke(t67798, NM(562), SITE(41684), t67799, uint32_t(2)); }); }); double l_35307 = (o_35298 - (w_35299 / 2.0)); double r_35308 = (o_35298 + (w_35299 / 2.0)); double k_35309 = ((o_35298 > 0.0) ? 1.0 : (-1.0)); double hl_35310 = (((-num(tilt2_35303)) * k_35309) / 2.0); double hr_35311 = ((num(tilt2_35303) * k_35309) / 2.0);
(void)({ const Value t67800 = L3_35295; ({ const Value t67801[] = {f4158(a2_35305, l_35307, add(y02_35301, Value(hl_35310)), at15_35297, p_35296), f4158(a2_35305, r_35308, add(y02_35301, Value(hr_35311)), at15_35297, p_35296), f4158(a2_35305, r_35308, add(y12_35302, Value(hr_35311)), at15_35297, p_35296), f4158(a2_35305, l_35307, add(y12_35302, Value(hl_35310)), at15_35297, p_35296), ({ const Value t67802[] = {col_35304, Value(0.86)}; call(G.dim9_3612, undefined, t67802, uint32_t(2)); }), Value(3.0)}; invoke(t67800, NM(1650), SITE(41685), t67801, uint32_t(6)); }); });
if ((o_35298 > 0.0)) {
(void)({ const Value t67803 = L3_35295; ({ const Value t67804[] = {f4158(b_35306, l_35307, add(y02_35301, Value(hl_35310)), at15_35297, p_35296), f4158(a2_35305, l_35307, add(y02_35301, Value(hl_35310)), at15_35297, p_35296), f4158(a2_35305, l_35307, add(y12_35302, Value(hl_35310)), at15_35297, p_35296), f4158(b_35306, l_35307, add(y12_35302, Value(hl_35310)), at15_35297, p_35296), ({ const Value t67805[] = {col_35304, Value(0.72)}; call(G.dim9_3612, undefined, t67805, uint32_t(2)); }), Value(3.0)}; invoke(t67803, NM(1650), SITE(41686), t67804, uint32_t(6)); }); });
} else {
(void)({ const Value t67806 = L3_35295; ({ const Value t67807[] = {f4158(a2_35305, r_35308, add(y02_35301, Value(hr_35311)), at15_35297, p_35296), f4158(b_35306, r_35308, add(y02_35301, Value(hr_35311)), at15_35297, p_35296), f4158(b_35306, r_35308, add(y12_35302, Value(hr_35311)), at15_35297, p_35296), f4158(a2_35305, r_35308, add(y12_35302, Value(hr_35311)), at15_35297, p_35296), ({ const Value t67808[] = {col_35304, Value(0.72)}; call(G.dim9_3612, undefined, t67808, uint32_t(2)); }), Value(3.0)}; invoke(t67806, NM(1650), SITE(41687), t67807, uint32_t(6)); }); });
}
(void)({ const Value t67809 = L3_35295; ({ const Value t67810[] = {f4158(b_35306, r_35308, add(y02_35301, Value(hr_35311)), at15_35297, p_35296), f4158(b_35306, l_35307, add(y02_35301, Value(hl_35310)), at15_35297, p_35296), f4158(b_35306, l_35307, add(y12_35302, Value(hl_35310)), at15_35297, p_35296), f4158(b_35306, r_35308, add(y12_35302, Value(hr_35311)), at15_35297, p_35296), ({ const Value t67811[] = {col_35304, Value(0.8)}; call(G.dim9_3612, undefined, t67811, uint32_t(2)); }), Value(3.0)}; invoke(t67809, NM(1650), SITE(41688), t67810, uint32_t(6)); }); });
return undefined;
}
// bb 111398
double f4233(Value y_35908, Box* B13_35879, Box* D10_35880, Value o_35894, Value r4_35888, Value rise_35895, Value rear2_35897) { Globals& G = *now_; 
return ({ Value t69366 = add(add(B13_35879->v, D10_35880->v), o_35894); (num(t69366) - (num(({ const Value t69365[] = {Value(((num(y_35908) - num(get(r4_35888, NM(239), SITE(43027)))) / num(rise_35895)))}; call(G.clamp4_224, undefined, t69365, uint32_t(1)); })) * num(rear2_35897))); });
}
Value w4233(const Call& c) { (void)c; Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_35880 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_35894 = c.fn->held_()[2]; const Value r4_35888 = c.fn->held_()[3]; const Value rise_35895 = c.fn->held_()[4]; const Value rear2_35897 = c.fn->held_()[5]; return Value(f4233(c[0], B13_35879, D10_35880, o_35894, r4_35888, rise_35895, rear2_35897)); }
// uv 111586
Value f4286(Value a2_36162, Value y_36163, Value b_36164, Box* B13_35879, Value s2_35867, Value U2_35857, Value sx_36157, Value c0_35851, Value c1_35852, Value card4_35846, double W9_35855, double T5_35856) { 
double t_36165 = ({ double t69549 = (num(b_36164) - num(B13_35879->v)); Jmod(t69549, (2.0 * num(get(s2_35867, NM(4), SITE(43146))))); });
if (({ double t69550 = t_36165; less(Value(t69550), get(s2_35867, NM(4), SITE(43147)), 1); })) {
(void)(t_36165 = ({ double t69551 = (2.0 * num(get(s2_35867, NM(4), SITE(43148)))); (t69551 - t_36165); }));
}
return f4230(((less(sx_36157, Value(0.0), 1) ? less(get(s2_35867, NM(237), SITE(43151)), c0_35851, 0) : less(get(s2_35867, NM(238), SITE(43152)), c1_35852, 2)) ? Value(({ Value t69552 = get(s2_35867, NM(238), SITE(43149)); (num(t69552) - t_36165); })) : ({ Value t69553 = get(s2_35867, NM(237), SITE(43150)); add(t69553, Value(t_36165)); })), y_36163, card4_35846, W9_35855, T5_35856);
}
Value w4286(const Call& c) { (void)c; Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_35867 = c.fn->held_()[1]; const Value U2_35857 = c.fn->held_()[2]; const Value sx_36157 = c.fn->held_()[3]; const Value c0_35851 = c.fn->held_()[4]; const Value c1_35852 = c.fn->held_()[5]; const Value card4_35846 = c.fn->held_()[6]; const double W9_35855 = num(c.fn->held_()[7]); const double T5_35856 = num(c.fn->held_()[8]); return Value(f4286(c[0], c[1], c[2], B13_35879, s2_35867, U2_35857, sx_36157, c0_35851, c1_35852, card4_35846, W9_35855, T5_35856)); }
// sheet 112084
Value w4363(const Call& c) { (void)c;   const Value at15_36575 = c.fn->held_()[0]; const Value out10_36565 = c.fn->held_()[1]; const Value off3_36567 = c.fn->held_()[2]; const Value sg_36571 = c.fn->held_()[3]; const Value cols2_36573 = c.fn->held_()[4]; const Value sc_36563 = c.fn->held_()[5]; const Value M7_36572 = c.fn->held_()[6]; const Value lots_36577 = c.fn->held_()[7]; const Value drawn2_36569 = c.fn->held_()[8]; const Value ground5_36568 = c.fn->held_()[9];  Value x_36616 = c[0]; Value b_36617 = c[1]; 
Value q2_36618 = f4356(x_36616, b_36617, off3_36567, sg_36571, cols2_36573, sc_36563, M7_36572, out10_36565);
return listed({element(q2_36618, 0.0), Value(({ Value t70173 = element(f4358(x_36616, lots_36577, drawn2_36569, ground5_36568, off3_36567, sg_36571, M7_36572, cols2_36573, sc_36563, out10_36565), 0.0); (num(t70173) - num(get(out10_36565, NM(8), SITE(43677)))); })), element(q2_36618, 1.0)});
}
// pole2 113457
Value f4453(double o_37143, double h4_37144, double lean5_37145, Value L3_37043, Value F6_37059, Value bam_37136, Value out10_37044, Value cache2_37049, Value sc_37042, Value S03_37046) { 
for (Walk t71468(listed({Value(0.0), Value(0.13)})); t71468.next();) { Value e_37146 = t71468.now();
(void)({ const Value t71469 = L3_37043; ({ const Value t71470[] = {f4457(F6_37059, Value((num(add(Value(o_37143), e_37146)) - 0.05)), Value(0.0), out10_37044, cache2_37049, sc_37042, S03_37046), f4457(F6_37059, add(add(Value(o_37143), e_37146), Value(0.05)), Value(0.0), out10_37044, cache2_37049, sc_37042, S03_37046), f4457(F6_37059, add(add(add(Value(o_37143), e_37146), Value(0.05)), Value(lean5_37145)), Value(h4_37144), out10_37044, cache2_37049, sc_37042, S03_37046), f4457(F6_37059, Value(((num(add(Value(o_37143), e_37146)) - 0.05) + lean5_37145)), Value(h4_37144), out10_37044, cache2_37049, sc_37042, S03_37046), f4458(bam_37136, (truthy(e_37146) ? 0.84 : 1.0)), Value(3.0)}; invoke(t71469, NM(1650), SITE(44459), t71470, uint32_t(6)); }); });
}
return undefined;
}
// us_ 117557
Value f4721(Value i_38765, Value ring7_38648) { 
return element(element(element(ring7_38648, i_38765), 0.0), 2.0);
}
// car2 118191
Value f4838(Value q2_39442) { Globals& G = *now_; 
Value s2_39443 = get(q2_39442, NM(77), SITE(46339)); Value h4_39444 = element(element(s2_39443, (num(lengthOf(s2_39443, SITE(46340))) - 1.0)), 1.0); double w_39445 = num(({ const Value t74696 = global(NM(14), SITE(46341)); ({ Arr* t74697 = array(1); spread(t74697, ({ const Value t74698 = s2_39443; ({ const Value t74699[] = {Value(function(w4839, "", 1, {}, 2))}; invoke(t74698, NM(16), SITE(46342), t74699, uint32_t(1)); }); })); const Value t74697r = invoke(t74696, NM(303), SITE(46343), t74697->a, uint32_t(t74697->n)); keep(t74697); t74697r; }); })); Value low9_39446 = element(element(s2_39443, 0.0), 1.0); Value open11_39447 = get(q2_39442, NM(388), SITE(46344)); Value W9_39448 = ({ const Value t74700 = get(q2_39442, NM(4), SITE(46345)); truthy(t74700) ? t74700 : Value(Jround((2.0 * w_39445))); }); Value near13_39449 = ({ Value t74702 = get(q2_39442, NM(685), SITE(46346)); add(t74702, ({ const Value t74701 = get(q2_39442, NM(1849), SITE(46347)); !t74701.none() ? t74701 : Value(7.0); })); });
return ({ Obj* t74703 = object(11); t74703->put(NM(4), ({ const Value t74704[] = {W9_39448}; call(G.N4_3897, undefined, t74704, uint32_t(1)); })); t74703->put(NM(197), ({ const Value t74705 = get(q2_39442, NM(197), SITE(46348)); truthy(t74705) ? t74705 : h4_39444; })); t74703->put(NM(685), get(q2_39442, NM(685), SITE(46349))); t74703->put(NM(1833), s2_39443); t74703->put(NM(463), ({ const Value t74706 = get(q2_39442, NM(463), SITE(46350)); truthy(t74706) ? t74706 : G.CAR2_3920; })); t74703->put(NM(951), ({ const Value t74707[] = {({ const Value t74712 = get(q2_39442, NM(951), SITE(46351)); truthy(t74712) ? t74712 : add(Value(w_39445), ({ const Value t74711 = ({ Value t74709; t74709 = ({ const Value t74710 = get(q2_39442, NM(824), SITE(46352)); if (t74710.none()) goto L74708; element(t74710, 0.0); }); L74708: t74709; }); !t74711.none() ? t74711 : Value(14.0); })); })}; call(G.N4_3897, undefined, t74707, uint32_t(1)); })); copyInto(t74703, (truthy(get(q2_39442, NM(665), SITE(46353))) ? made(SHAPE(272), {Value(true)}) : Value(object()))); copyInto(t74703, (truthy(get(q2_39442, NM(603), SITE(46355))) ? made(SHAPE(694), {get(q2_39442, NM(603), SITE(46354))}) : Value(object()))); copyInto(t74703, ({ const Value t74713 = get(q2_39442, NM(1639), SITE(46356)); truthy(t74713) ? t74713 : Value(object()); })); t74703->put(NM(582), Value(function(w4840, "rear", 1, {q2_39442, low9_39446, Value(w_39445), near13_39449, s2_39443}, 0))); t74703->put(NM(376), Value(function(w4843, "front", 1, {q2_39442, low9_39446, s2_39443, open11_39447, Value(w_39445), near13_39449}, 0))); Value{t74703}; });
}
// function 120554
Value w4870(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_39555 = c.fn->held_()[0];   
(void)({ const Value t75247 = P15_39555; ({ const Value t75248[] = {({ const Value t75249[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx_3900, undefined, t75249, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t75247, NM(196), SITE(46589), t75248, uint32_t(2)); }); });
return undefined;
}
// stern 120621
Value f4872(Value P15_39591, double top3_39592, Value o_39593) { Globals& G = *now_; if (missing(o_39593)) o_39593 = Value(object()); 
Value w_39594 = ({ const Value t75316 = get(o_39593, NM(4), SITE(46628)); !t75316.none() ? t75316 : Value(118.0); }); Value y_39595 = ({ const Value t75317 = get(o_39593, NM(8), SITE(46629)); !t75317.none() ? t75317 : Value((top3_39592 - 20.0)); }); Value t_39596 = ({ const Value t75318 = get(o_39593, NM(114), SITE(46630)); truthy(t75318) ? t75318 : TX(2572); });
(void)({ const Value t75319 = P15_39591; ({ const Value t75320[] = {({ const Value t75321[] = {Value((num(w_39594) - 54.0)), Value(20.0), Value((num(w_39594) - 4.0)), Value((top3_39592 - 6.0)), Value(1.0)}; call(G.bx_3900, undefined, t75321, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t75319, NM(121), SITE(46631), t75320, uint32_t(2)); }); });
(void)({ const Value t75322 = P15_39591; ({ const Value t75323[] = {({ const Value t75324[] = {Value(34.0), Value(46.0), Value(42.0), Value(top3_39592)}; call(G.bx_3900, undefined, t75324, uint32_t(4)); }), TX(2555)}; invoke(t75322, NM(121), SITE(46632), t75323, uint32_t(2)); }); });
(void)({ const Value t75325[] = {P15_39591, Value((top3_39592 - 12.0)), w_39594}; call(G.deck3_3984, undefined, t75325, uint32_t(3)); });
(void)({ const Value t75326 = P15_39591; ({ const Value t75327[] = {({ const Value t75328[] = {Value((num(w_39594) - 44.0)), Value((num(y_39595) - 14.0)), w_39594, add(y_39595, Value(2.0)), Value(2.0)}; call(G.bx_3900, undefined, t75328, uint32_t(5)); }), TX(2555)}; invoke(t75326, NM(121), SITE(46633), t75327, uint32_t(2)); }); });
(void)({ const Value t75329[] = {P15_39591, listed({listed({Value((num(w_39594) - 42.0)), Value((num(y_39595) - 12.0))}), listed({Value((num(w_39594) - 2.0)), Value((num(y_39595) - 12.0))}), listed({Value((num(w_39594) - 2.0)), y_39595}), listed({Value((num(w_39594) - 42.0)), y_39595})}), TX(2578), Value(false), Value(1.0), TX(2555)}; call(G.lam_7046, undefined, t75329, uint32_t(6)); });
if (!equal(get(o_39593, NM(603), SITE(46634)), Value(0.0))) {
{
Value d_39597 = ({ const Value t75330[] = {Value(((-num(w_39594)) + 8.0)), Value(42.0), Value((num(w_39594) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx_3900, undefined, t75330, uint32_t(5)); });
(void)({ const Value t75331 = P15_39591; ({ const Value t75332[] = {d_39597, TX(2577)}; invoke(t75331, NM(196), SITE(46635), t75332, uint32_t(2)); }); });
(void)({ const Value t75333 = P15_39591; ({ const Value t75334[] = {d_39597, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t75333, NM(251), SITE(46636), t75334, uint32_t(4)); }); });
}
}
(void)({ const Value t75335[] = {P15_39591, Value((num(y_39595) - 6.0)), t_39596, ({ const Value t75336 = get(o_39593, NM(1861), SITE(46637)); !t75336.none() ? t75336 : Value(((-num(w_39594)) * 0.28)); }), get(o_39593, NM(306), SITE(46638))}; call(G.plate5_7050, undefined, t75335, uint32_t(5)); });
return undefined;
}
// hays 121681
Value f4881(Value P15_39641) { Globals& G = *now_; 
for (Walk t75521(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t75521.next();) { const Value t75522 = listOf(t75521.now()); Value y_39642 = element(t75522, 0.0); Value xs_39643 = element(t75522, 1.0);
for (Walk t75523(xs_39643); t75523.next();) { Value x_39644 = t75523.now();
for (Walk t75524(listed({Value((-1.0)), Value(1.0)})); t75524.next();) { Value s2_39645 = t75524.now();
{
double r_39646 = (less(y_39642, Value(200.0), 1) ? 46.0 : 58.0); double X_39647 = (num(s2_39645) * num(x_39644)); Value e_39648 = ({ const Value t75525[] = {Value(X_39647), Value((less(y_39642, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_39646), Value((less(y_39642, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov_3901, undefined, t75525, uint32_t(4)); }); double Y_39649 = (less(y_39642, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t75526 = P15_39641; ({ const Value t75527[] = {e_39648, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t75526, NM(196), SITE(46702), t75527, uint32_t(2)); }); });
{ double i_39650 = 1.0;
for (; (i_39650 < 8.0); (i_39650 = (i_39650 + 1.0))) {
(void)({ const Value t75529 = P15_39641; ({ const Value t75530[] = {({ const Value t75531[] = {Value((X_39647 + (1.4 * std::sin((i_39650 * 2.0))))), Value((Y_39649 + (1.2 * std::cos((i_39650 * 3.0))))), Value(((r_39646 * i_39650) / 8.0))}; call(G.ov_3901, undefined, t75531, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_39650) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t75529, NM(198), SITE(46703), t75530, uint32_t(4)); }); });
} }
{ double i_39651 = 0.0;
for (; (i_39651 < 34.0); (i_39651 = (i_39651 + 1.0))) {
{
Value a2_39652 = add(Value((i_39651 * 2.4)), y_39642); double q2_39653 = ((r_39646 * std::sqrt(((i_39651 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t75533 = P15_39641; ({ const Value t75534[] = {glue({TX(1694), ({ const Value t75535[] = {Value((X_39647 + (q2_39653 * std::cos(num(a2_39652)))))}; call(G.N4_3897, undefined, t75535, uint32_t(1)); }), TX(1), ({ const Value t75536[] = {Value((Y_39649 + (q2_39653 * std::sin(num(a2_39652)))))}; call(G.N4_3897, undefined, t75536, uint32_t(1)); }), TX(2597), ({ const Value t75537[] = {Value((5.0 * std::sin((num(a2_39652) * 3.0))))}; call(G.N4_3897, undefined, t75537, uint32_t(1)); }), TX(1), ({ const Value t75538[] = {Value((4.0 * std::cos((num(a2_39652) * 5.0))))}; call(G.N4_3897, undefined, t75538, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_39651, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t75533, NM(198), SITE(46704), t75534, uint32_t(4)); }); });
}
} }
(void)({ const Value t75539 = P15_39641; ({ const Value t75540[] = {e_39648, Value((Y_39649 - r_39646)), Value((Y_39649 + r_39646)), listed({listed({Value(0.0), TX(1477), Value(0.42)}), listed({Value(0.5), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t75539, NM(251), SITE(46705), t75540, uint32_t(4)); }); });
(void)({ const Value t75541 = P15_39641; ({ const Value t75542[] = {e_39648, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t75541, NM(198), SITE(46706), t75542, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t75543 = P15_39641; ({ const Value t75544[] = {TX(2598), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t75543, NM(1847), SITE(46707), t75544, uint32_t(4)); }); });
return undefined;
}
// function 156318
Value w5097(const Call& c) { (void)c;   const Value f3_41166 = c.fn->held_()[0]; Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_41150 = c.fn->held_()[2];  Value x2_41167 = c[0]; 
return ({ const Value t78451 = ({ const bool t78450 = (equal(get(x2_41167, NM(196), SITE(48679)), f3_41166) && equal(get(element(FAULTS2_41051->v, f3_41166), NM(1828), SITE(48680)), TX(55))); !t78450 ? Value(t78450) : get(b_41150, NM(668), SITE(48681)); }); !truthy(t78451) ? t78451 : Value(!truthy(f5144(b_41150))); });
}
// ok 156548
Value w5191(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_41062 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_41428 = c[0]; 
return ({ const Value t79228 = f5193(s2_41428, own9_41062, stamp3_41061); !truthy(t79228) ? t79228 : Value(({ Value t79227 = get(s2_41428, NM(1942), SITE(49444)); less(t79227, get(({ Value t79226 = G.DOOMED_95; element(t79226, get(get(get(s2_41428, NM(1982), SITE(49445)), NM(1985), SITE(49446)), NM(158), SITE(49447))); }), NM(496), SITE(49448)), 3); })); });
}
// function 160756
Value w5450(const Call& c) { Globals& G = *now_; (void)c;     Value l_42356 = c[0]; 
return Value(!truthy(({ const Value t82528 = G.GONE_4619; ({ const Value t82529[] = {get(get(l_42356, NM(957), SITE(52658)), NM(135), SITE(52659))}; invoke(t82528, NM(57), SITE(52660), t82529, uint32_t(1)); }); })));
}
// firstRace 160840
Value f5487(Value s2_42423) { Globals& G = *now_; 
Value d_42424 = f5457(s2_42423); Value c2_42425 = get(d_42424, NM(957), SITE(52883)); Value m3_42426 = ({ Value t82787 = element(get(get(element(get(d_42424, NM(2214), SITE(52884)), 1.0), NM(2062), SITE(52885)), NM(522), SITE(52886)), 1.0); f5366(s2_42423, t82787, (equal(get(s2_42423, NM(2082), SITE(52888)), c2_42425) ? TX(3334) : ({ Value t82785; t82785 = ({ const Value t82786 = c2_42425; if (t82786.none()) goto L82784; get(t82786, NM(49), SITE(52887)); }); L82784: t82785; }))); }); Value need3_42427 = (truthy(({ const Value t82788 = regex(TX(3700), ""); ({ const Value t82789[] = {get(m3_42426, NM(879), SITE(52890))}; invoke(t82788, NM(225), SITE(52891), t82789, uint32_t(1)); }); })) ? get(m3_42426, NM(1944), SITE(52889)) : Value(array())); Value it_42428 = glue({TX(3707), ({ const Value t82790[] = {({ Value t82792; t82792 = ({ const Value t82793 = c2_42425; if (t82793.none()) goto L82791; get(t82793, NM(135), SITE(52892)); }); L82791: t82792; })}; call(G.ride5_4943, undefined, t82790, uint32_t(1)); })});
return (truthy(lengthOf(need3_42427, SITE(52896))) ? glue({it_42428, TX(3708), ({ const Value t82796 = ({ const Value t82794 = need3_42427; ({ const Value t82795[] = {Value(function(w5488, "", 1, {}, 2))}; invoke(t82794, NM(16), SITE(52893), t82795, uint32_t(1)); }); }); ({ const Value t82797[] = {TX(3548)}; invoke(t82796, NM(17), SITE(52894), t82797, uint32_t(1)); }); }), TX(2726), ({ const Value t82798[] = {({ const Value t82799[] = {({ const Value t82800 = need3_42427; ({ const Value t82801[] = {Value(function(w5489, "", 1, {}, 2))}; invoke(t82800, NM(16), SITE(52895), t82801, uint32_t(1)); }); })}; call(G.sum3_4916, undefined, t82799, uint32_t(1)); })}; call(G.money_4917, undefined, t82798, uint32_t(1)); }), TX(2846)}) : glue({it_42428, TX(3709)}));
}
// geo 162356
Value f5578(Value i_42749, Value sc_42750) { Globals& G = *now_; 
Value A3_42751 = element(G.ART_1497, i_42749); Value first3_42752 = element(get(A3_42751, NM(610), SITE(53373)), 0.0); Value end_42753 = ({ const Value t83562 = get(A3_42751, NM(610), SITE(53374)); ({ const Value t83563[] = {Value((-1.0))}; invoke(t83562, NM(53), SITE(53375), t83563, uint32_t(1)); }); }); Value c2_42754 = get(sc_42750, NM(154), SITE(53376)); Value wb_42755 = get(sc_42750, NM(1147), SITE(53377)); bool rear2_42756 = ({ Value t83564 = get(c2_42754, NM(1972), SITE(53378)); less(t83564, Value((num(wb_42755) * 0.45)), 0); }); const Value t83568 = listOf(({ const Value t83567 = ({ Value t83566 = G.ENGINES_1698; element(t83566, ({ const Value t83565[] = {i_42749}; call(G.engineOf_92, undefined, t83565, uint32_t(1)); })); }); truthy(t83567) ? t83567 : listed({Value(4.0), TX(1672)}); })); Value n3_42757 = element(t83568, 0.0); Value kind3_42758 = element(t83568, 1.0); Value across3_42759 = element(t83568, 2.0); const Value t83570 = listOf(({ const Value t83569[] = {i_42749}; call(G.engineSize_1702, undefined, t83569, uint32_t(1)); })); Value W9_42760 = element(t83570, 0.0); Value H6_42761 = element(t83570, 1.0); Value D10_42762 = ({ Value t83572 = G.DOORS_4489; element(t83572, ({ const Value t83571[] = {i_42749}; call(G.bodyOf_91, undefined, t83571, uint32_t(1)); })); }); Value sill3_42763 = ({ const Value t83573[] = {({ const Value t83578 = ({ const Value t83577 = ({ Value t83575; t83575 = ({ const Value t83576 = get(sc_42750, NM(877), SITE(53379)); if (t83576.none()) goto L83574; get(t83576, NM(557), SITE(53380)); }); L83574: t83575; }); !t83577.none() ? t83577 : get(c2_42754, NM(557), SITE(53381)); }); !t83578.none() ? t83578 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp33_5217, undefined, t83573, uint32_t(3)); }); bool side7_42764 = ((!!truthy(across3_42759) && equal(kind3_42758, TX(1672))) || !!truthy(across3_42759));
Value D22_42765 = ({ const Value t83579 = D10_42762; !truthy(t83579) ? t83579 : (rear2_42756 ? get(D10_42762, NM(804), SITE(53382)) : get(D10_42762, NM(1304), SITE(53383))); }); Value L3_42766 = (truthy(D22_42765) ? ({ const Value t83582 = ({ const Value t83580 = D22_42765; ({ const Value t83581[] = {TX(220)}; invoke(t83580, NM(20), SITE(53384), t83581, uint32_t(1)); }); }); ({ const Value t83583[] = {Value(function(w5579, "", 1, {}, 2))}; invoke(t83582, NM(16), SITE(53385), t83583, uint32_t(1)); }); }) : null); Value lid6_42767 = (truthy(({ const Value t83588 = L3_42766; !truthy(t83588) ? t83588 : Value(less(lengthOf(L3_42766, SITE(53390)), Value(2.0), 1)); })) ? listed({({ const Value t83584 = global(NM(14), SITE(53386)); ({ Arr* t83585 = array(1); spread(t83585, L3_42766); const Value t83585r = invoke(t83584, NM(302), SITE(53387), t83585->a, uint32_t(t83585->n)); keep(t83585); t83585r; }); }), ({ const Value t83586 = global(NM(14), SITE(53388)); ({ Arr* t83587 = array(1); spread(t83587, L3_42766); const Value t83587r = invoke(t83586, NM(303), SITE(53389), t83587->a, uint32_t(t83587->n)); keep(t83587); t83587r; }); })}) : null);
Value box10_42768 = (side7_42764 ? Value((num(get(c2_42754, NM(1972), SITE(53391))) - 0.02)) : (rear2_42756 ? (less(get(c2_42754, NM(1972), SITE(53394)), Value(0.0), 0) ? add(({ Value t83589 = get(c2_42754, NM(1972), SITE(53392)); add(t83589, Value((num(W9_42760) / 2.0))); }), Value(0.36)) : Value((({ Value t83590 = get(c2_42754, NM(1972), SITE(53393)); (num(t83590) - (num(W9_42760) / 2.0)); }) - 0.36))) : Value((({ Value t83591 = get(c2_42754, NM(1972), SITE(53395)); (num(t83591) - (num(W9_42760) / 2.0)); }) - 0.36))));
return made(SHAPE(881), {i_42749, get(c2_42754, NM(1972), SITE(53396)), Value(rear2_42756), Value(side7_42764), W9_42760, H6_42761, ({ const Value t83599 = ({ const Value t83597 = ({ const Value t83595 = ({ const Value t83592 = G.BELOW_5219; ({ const Value t83593[] = {({ const Value t83594[] = {i_42749}; call(G.bodyOf_91, undefined, t83594, uint32_t(1)); })}; invoke(t83592, NM(57), SITE(53397), t83593, uint32_t(1)); }); }); truthy(t83595) ? t83595 : Value(!truthy(lid6_42767)); }); truthy(t83597) ? t83597 : Value(({ Value t83596 = get(c2_42754, NM(1972), SITE(53398)); less(t83596, Value((num(element(lid6_42767, 0.0)) - 0.12)), 0); })); }); truthy(t83599) ? t83599 : Value(({ Value t83598 = get(c2_42754, NM(1972), SITE(53399)); less(t83598, add(element(lid6_42767, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_42750, NM(56), SITE(53400)), TX(1279)) || equal(get(sc_42750, NM(56), SITE(53401)), TX(3931))) || equal(get(sc_42750, NM(56), SITE(53402)), TX(1215)))), get(c2_42754, NM(56), SITE(53403)), Value((equal(get(sc_42750, NM(56), SITE(53404)), TX(2570)) || equal(get(sc_42750, NM(56), SITE(53405)), TX(3022)))), Value((num(({ Value t83600 = get(A3_42751, NM(563), SITE(53406)); add(t83600, get(A3_42751, NM(561), SITE(53407))); })) / 2.0)), get(A3_42751, NM(563), SITE(53408)), get(A3_42751, NM(561), SITE(53409)), lengthOf(A3_42751, SITE(53410)), get(A3_42751, NM(40), SITE(53411)), wb_42755, sill3_42763, box10_42768, Value(((rear2_42756 && less(get(c2_42754, NM(1972), SITE(53412)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_42753, first3_42752, Value((num(lengthOf(get(A3_42751, NM(610), SITE(53413)), SITE(53414))) - 1.0)), listed({add(({ Value t83601 = get(first3_42752, NM(7), SITE(53415)); add(t83601, get(first3_42752, NM(152), SITE(53416))); }), Value(0.22)), Value((({ Value t83602 = get(end_42753, NM(7), SITE(53417)); (num(t83602) - num(get(end_42753, NM(152), SITE(53418)))); }) - 0.2))}), Value(less(get(c2_42754, NM(1974), SITE(53419)), Value(0.0), 1)), (truthy(({ const Value t83609 = D10_42762; !truthy(t83609) ? t83609 : (rear2_42756 ? get(D10_42762, NM(804), SITE(53427)) : get(D10_42762, NM(1304), SITE(53428))); })) ? ({ const Value t83603 = global(NM(14), SITE(53420)); ({ Arr* t83604 = array(1); spread(t83604, ({ const Value t83607 = ({ const Value t83605 = (rear2_42756 ? get(D10_42762, NM(804), SITE(53421)) : get(D10_42762, NM(1304), SITE(53422))); ({ const Value t83606[] = {TX(220)}; invoke(t83605, NM(20), SITE(53423), t83606, uint32_t(1)); }); }); ({ const Value t83608[] = {Value(function(w5580, "", 1, {}, 2))}; invoke(t83607, NM(16), SITE(53424), t83608, uint32_t(1)); }); })); const Value t83604r = invoke(t83603, NM(303), SITE(53425), t83604->a, uint32_t(t83604->n)); keep(t83604); t83604r; }); }) : Value((num(get(A3_42751, NM(40), SITE(53426))) * 0.7))), (truthy(get(sc_42750, NM(877), SITE(53433))) ? listed({get(get(sc_42750, NM(877), SITE(53429)), NM(237), SITE(53430)), get(get(sc_42750, NM(877), SITE(53431)), NM(238), SITE(53432))}) : null), ({ const Value t83610 = get(sc_42750, NM(877), SITE(53434)); truthy(t83610) ? t83610 : null; })});
}
// function 162377
Value w5582(const Call& c) { (void)c;     Value p2_42790 = c[0]; 
(void)({ const Value t83650 = p2_42790; ({ const Value t83651[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1609), Value(0.8), Value(0.008)}; invoke(t83650, NM(152), SITE(53468), t83651, uint32_t(7)); }); });
(void)({ const Value t83652 = p2_42790; ({ const Value t83653[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1602), Value(0.5), Value(0.005)}; invoke(t83652, NM(152), SITE(53469), t83653, uint32_t(7)); }); });
return undefined;
}
// function 162464
Value w5595(const Call& c) { Globals& G = *now_; (void)c;     Value p3_42837 = c[0]; 
return ({ const Value t83748[] = {p3_42837, Value(0.14), TX(3957)}; call(G.spanner_1716, undefined, t83748, uint32_t(3)); });
}
// at15 162840
Value f5631(Value t_42976, double T1_42974, Value y02_42969, double y12_42970, bool swap3_42965, Value X_42968, double end_42971, Value c2_42959, double mx_42972, Value up6_42967, Value i1_42963, Value i2_42964) { Globals& G = *now_; 
bool old3_42977 = less(t_42976, Value(T1_42974), 0); Value y_42978 = (old3_42977 ? ({ const Value t83984[] = {y02_42969, Value(y12_42970), ({ const Value t83985[] = {t_42976, Value(0.9), Value(2.1)}; call(G.S16_5248, undefined, t83985, uint32_t(3)); })}; call(G.mix21_5245, undefined, t83984, uint32_t(3)); }) : ({ const Value t83986[] = {Value(y12_42970), y02_42969, Value((num(({ Value t83991 = ({ Value t83989 = ({ const Value t83987[] = {t_42976, Value(5.14), Value(5.5)}; call(G.S16_5248, undefined, t83987, uint32_t(3)); }); add(t83989, ({ const Value t83988[] = {t_42976, Value(5.6), Value(5.96)}; call(G.S16_5248, undefined, t83988, uint32_t(3)); })); }); add(t83991, ({ const Value t83990[] = {t_42976, Value(6.06), Value(6.42)}; call(G.S16_5248, undefined, t83990, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_5245, undefined, t83986, uint32_t(3)); })); Value u_42979 = (old3_42977 ? ({ const Value t83992[] = {t_42976, Value(2.3), Value((swap3_42965 ? 3.6 : 4.5))}; call(G.S16_5248, undefined, t83992, uint32_t(3)); }) : Value((1.0 - num(({ const Value t83993[] = {t_42976, Value(3.8), Value(5.0)}; call(G.S16_5248, undefined, t83993, uint32_t(3)); }))))); Value x_42980 = ({ const Value t83994[] = {X_42968, Value(end_42971), u_42979}; call(G.mix21_5245, undefined, t83994, uint32_t(3)); }); bool bolts2_42981 = (old3_42977 ? less(t_42976, Value(0.85), 0) : less(t_42976, Value(6.7), 1)); Value m3_42982 = (bolts2_42981 ? ({ const Value t83995[] = {t_42976, get(c2_42959, NM(936), SITE(53687)), Value(((num(X_42968) - 0.1) + 0.72)), Value(1.0), made(SHAPE(118), {TX(3975)})}; call(G.lies2_5255, undefined, t83995, uint32_t(5)); }) : made(SHAPE(892), {get(c2_42959, NM(936), SITE(53688)), Value((mx_42972 - 0.02)), Value(1.0), t_42976, TX(3977)}));
if (bolts2_42981) {
(void)({ const Value t83996[] = {m3_42982, add(X_42968, Value(0.1)), Value(({ double t83998 = Jmin(num(add(y02_42969, Value(0.03))), 0.69); (t83998 + (0.03 * num(({ const Value t83997[] = {(old3_42977 ? t_42976 : Value(Jmin(num(t_42976), 7.9))), Value((old3_42977 ? 0.02 : 6.72))}; call(G.swing2_5236, undefined, t83997, uint32_t(2)); })))); }))}; call(G.reach5_5251, undefined, t83996, uint32_t(3)); });
} else {
(void)({ double t83999 = Jmin((num(x_42980) - 0.5), (mx_42972 + 0.62)); f5603(m3_42982, Value(t83999), Value(0.36), made(SHAPE(893), {Value(1.0)})); });
}
double j_42983 = ((bolts2_42981 || (!old3_42977 && less(y_42978, Value((num(y02_42969) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t84000 = object(5); t84000->put(NM(957), made(SHAPE(272), {up6_42967})); t84000->put(NM(2243), listed({m3_42982})); t84000->put(NM(468), (bolts2_42981 ? listed({({ const Value t84001[] = {add(X_42968, Value(0.62)), Value(1.0)}; call(G.board8_5252, undefined, t84001, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_42979, Value(0.02), 1) ? TX(704) : TX(536))); t84000->put(k_, listed({Value(function(w5632, "", 1, {x_42980, y_42978, Value(old3_42977), i1_42963, i2_42964}, 2))})); } t84000->put(NM(2252), Value(j_42983)); Value{t84000}; });
}
Value w5631(const Call& c) { (void)c; const double T1_42974 = num(c.fn->held_()[0]); const Value y02_42969 = c.fn->held_()[1]; const double y12_42970 = num(c.fn->held_()[2]); const bool swap3_42965 = truthy(c.fn->held_()[3]); const Value X_42968 = c.fn->held_()[4]; const double end_42971 = num(c.fn->held_()[5]); const Value c2_42959 = c.fn->held_()[6]; const double mx_42972 = num(c.fn->held_()[7]); const Value up6_42967 = c.fn->held_()[8]; const Value i1_42963 = c.fn->held_()[9]; const Value i2_42964 = c.fn->held_()[10]; return Value(f5631(c[0], T1_42974, y02_42969, y12_42970, swap3_42965, X_42968, end_42971, c2_42959, mx_42972, up6_42967, i1_42963, i2_42964)); }
// function 164154
Value w5742(const Call& c) { (void)c;   const double W9_43315 = num(c.fn->held_()[0]); const Value dim15_43303 = c.fn->held_()[1]; const Value D10_43301 = c.fn->held_()[2];  Value p2_43382 = c[0]; 
(void)({ const Value t85054 = p2_43382; ({ const Value t85055[] = {Value((-0.7)), Value(0.0), Value((W9_43315 + 1.4)), Value(2.62), ({ const Value t85056[] = {get(D10_43301, NM(356), SITE(54248))}; call(dim15_43303, undefined, t85056, uint32_t(1)); })}; invoke(t85054, NM(152), SITE(54249), t85055, uint32_t(5)); }); });
(void)({ const Value t85057 = p2_43382; ({ const Value t85058[] = {Value((-0.8)), Value(2.62), Value((W9_43315 + 1.6)), Value(0.14), ({ const Value t85059[] = {TX(4169)}; call(dim15_43303, undefined, t85059, uint32_t(1)); })}; invoke(t85057, NM(152), SITE(54250), t85058, uint32_t(5)); }); });
for (Walk t85060(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t85060.next();) { const Value t85061 = listOf(t85060.now()); Value n3_43383 = element(t85061, 0.0); Value a2_43384 = element(t85061, 1.0);
{
(void)({ const Value t85062 = p2_43382; ({ const Value t85063[] = {Value((num(a2_43384) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t85064[] = {TX(4170)}; call(dim15_43303, undefined, t85064, uint32_t(1)); })}; invoke(t85062, NM(152), SITE(54251), t85063, uint32_t(5)); }); });
(void)({ const Value t85065 = p2_43382; ({ const Value t85066[] = {a2_43384, Value(0.02), Value(1.66), Value(2.03), ({ const Value t85067[] = {element(listed({TX(4171), get(D10_43301, NM(886), SITE(54252)), TX(4172)}), n3_43383)}; call(dim15_43303, undefined, t85067, uint32_t(1)); })}; invoke(t85065, NM(152), SITE(54253), t85066, uint32_t(5)); }); });
{ double y_43385 = 0.16;
for (; (y_43385 < 2.0); (void)(y_43385 = (y_43385 + 0.16))) {
(void)({ const Value t85069 = p2_43382; ({ const Value t85070[] = {listed({listed({a2_43384, Value(y_43385)}), listed({add(a2_43384, Value(1.66)), Value(y_43385)})}), TX(4173), Value(0.012)}; invoke(t85069, NM(198), SITE(54254), t85070, uint32_t(3)); }); });
} }
(void)({ const Value t85071 = p2_43382; ({ const Value t85072[] = {add(a2_43384, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t85073[] = {TX(1712)}; call(dim15_43303, undefined, t85073, uint32_t(1)); })}; invoke(t85071, NM(152), SITE(54255), t85072, uint32_t(5)); }); });
if (!equal(n3_43383, Value(1.0))) {
(void)({ const Value t85074 = p2_43382; ({ const Value t85075[] = {Value(toStr(add(Value(16.0), n3_43383))), add(a2_43384, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t85076[] = {TX(4174)}; call(dim15_43303, undefined, t85076, uint32_t(1)); })}; invoke(t85074, NM(147), SITE(54256), t85075, uint32_t(5)); }); });
}
}
}
(void)({ const Value t85077 = p2_43382; ({ const Value t85078[] = {TX(4175), Value(2.4), Value(1.62), Value(0.1), ({ const Value t85079[] = {TX(4174)}; call(dim15_43303, undefined, t85079, uint32_t(1)); })}; invoke(t85077, NM(147), SITE(54257), t85078, uint32_t(5)); }); });
(void)({ const Value t85080 = p2_43382; ({ const Value t85081[] = {TX(4176), Value(2.4), Value(1.5), Value(0.1), ({ const Value t85082[] = {TX(4177)}; call(dim15_43303, undefined, t85082, uint32_t(1)); })}; invoke(t85080, NM(147), SITE(54258), t85081, uint32_t(5)); }); });
return undefined;
}
// act4 165297
Value f5833(Value id_43611, Value c2_43612, Value ACTS3_43613) { Globals& G = *now_; 
Value G17_43614 = get(c2_43612, NM(441), SITE(54708)); Value me_43615 = ({ Obj* t85935 = object(3); copyInto(t85935, c2_43612); t85935->put(NM(936), TX(2925)); t85935->put(NM(1381), TX(4380)); Value{t85935}; });
Value own9_43616 = ({ const bool t85936 = !truthy(get(G17_43614, NM(87), SITE(54709))); !t85936 ? Value(t85936) : f5604(id_43611, me_43615, ACTS3_43613); });
if (truthy(own9_43616)) {
return ({ const Value t85937[] = {own9_43616}; call(G.talk_5390, undefined, t85937, uint32_t(1)); });
}
if (truthy(({ const Value t85938 = get(G17_43614, NM(87), SITE(54710)); truthy(t85938) ? t85938 : Value(!truthy(element(ACTS3_43613, id_43611))); }))) {
return (truthy(({ const Value t85939 = get(G17_43614, NM(87), SITE(54711)); !truthy(t85939) ? t85939 : Value(equal(id_43611, TX(2787))); })) ? null : null);
}
Value a2_43617 = ({ const Value t85940 = ACTS3_43613; const Value t85941 = element(t85940, id_43611); ({ const Value t85942[] = {me_43615}; call(t85941, t85940, t85942, uint32_t(1)); }); });
return (truthy(get(a2_43617, NM(391), SITE(54714))) ? null : ({ const Value t85943[] = {({ const Value t85944[] = {a2_43617, ({ Value t85946; t85946 = ({ const Value t85947 = get(c2_43612, NM(581), SITE(54712)); if (t85947.none()) goto L85945; get(t85947, NM(465), SITE(54713)); }); L85945: t85946; })}; call(G.hired_5391, undefined, t85944, uint32_t(2)); })}; call(G.talk_5390, undefined, t85943, uint32_t(1)); }));
}
Value w5833(const Call& c) { (void)c;  return Value(f5833(c[0], c[1], c[2])); }
// shedV10 166001
Value w5847(const Call& c) { Globals& G = *now_; (void)c;     const Value t86086 = c[0]; needObject(t86086); Value P15_43683 = get(t86086, NM(663), SITE(54775)); 
Value X_43684 = get(P15_43683, NM(154), SITE(54776)); Value r_43685 = ({ const Value t86087[] = {TX(2821), add(X_43684, Value(1.05))}; construct(G.Way2_5242, t86087, uint32_t(2)); }); Value z_43686 = ({ const Value t86088[] = {TX(2840), Value((num(X_43684) - 0.98))}; construct(G.Way2_5242, t86088, uint32_t(2)); }); Value y_43687 = ({ const Value t86089[] = {TX(2925), Value((num(X_43684) - 2.5))}; construct(G.Way2_5242, t86089, uint32_t(2)); });
(void)({ const Value t86100 = ({ const Value t86098 = ({ const Value t86096 = ({ const Value t86094 = ({ const Value t86092 = ({ const Value t86090 = r_43685; ({ const Value t86091[] = {Value((-1.0))}; invoke(t86090, NM(674), SITE(54777), t86091, uint32_t(1)); }); }); ({ const Value t86093[] = {TX(807), Value(2.7)}; invoke(t86092, NM(949), SITE(54778), t86093, uint32_t(2)); }); }); ({ const Value t86095[] = {TX(3977), Value(1.2), made(SHAPE(921), {made(SHAPE(922), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86094, NM(949), SITE(54779), t86095, uint32_t(3)); }); }); ({ const Value t86097[] = {TX(976), Value(9.0)}; invoke(t86096, NM(949), SITE(54780), t86097, uint32_t(2)); }); }); ({ const Value t86099[] = {TX(65), Value(9.0)}; invoke(t86098, NM(949), SITE(54781), t86099, uint32_t(2)); }); }); invoke(t86100, NM(75), SITE(54782), nullptr, uint32_t(0)); });
(void)({ const Value t86111 = ({ const Value t86109 = ({ const Value t86107 = ({ const Value t86105 = ({ const Value t86103 = ({ const Value t86101 = z_43686; ({ const Value t86102[] = {Value((-1.0))}; invoke(t86101, NM(674), SITE(54783), t86102, uint32_t(1)); }); }); ({ const Value t86104[] = {TX(62), Value(2.4)}; invoke(t86103, NM(949), SITE(54784), t86104, uint32_t(2)); }); }); ({ const Value t86106[] = {Value(1.0)}; invoke(t86105, NM(674), SITE(54785), t86106, uint32_t(1)); }); }); ({ const Value t86108[] = {TX(835), Value(2.2)}; invoke(t86107, NM(949), SITE(54786), t86108, uint32_t(2)); }); }); ({ const Value t86110[] = {TX(511), Value(40.0)}; invoke(t86109, NM(949), SITE(54787), t86110, uint32_t(2)); }); }); invoke(t86111, NM(75), SITE(54788), nullptr, uint32_t(0)); });
(void)({ const Value t86120 = ({ const Value t86118 = ({ const Value t86116 = ({ const Value t86114 = ({ const Value t86112 = y_43687; ({ const Value t86113[] = {Value((num(X_43684) - 1.86)), Value(0.9)}; invoke(t86112, NM(945), SITE(54789), t86113, uint32_t(2)); }); }); ({ const Value t86115[] = {Value(1.0)}; invoke(t86114, NM(674), SITE(54790), t86115, uint32_t(1)); }); }); ({ const Value t86117[] = {TX(807), Value(5.4)}; invoke(t86116, NM(949), SITE(54791), t86117, uint32_t(2)); }); }); ({ const Value t86119[] = {TX(4405), Value(40.0)}; invoke(t86118, NM(949), SITE(54792), t86119, uint32_t(2)); }); }); invoke(t86120, NM(75), SITE(54793), nullptr, uint32_t(0)); });
return made(SHAPE(923), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w5848, "view", 1, {X_43684}, 2)), listed({listed({Value(0.2), TX(2840), TX(4406)}), listed({Value(4.0), TX(2840), TX(4407)}), listed({Value(8.1), TX(2821), TX(4408)}), listed({Value(13.3), TX(2840), TX(4409)})}), listed({listed({Value(2.87), TX(667), Value(5.0)}), listed({Value(10.9), TX(1042)})}), Value(function(w5849, "at", 1, {z_43686, r_43685, y_43687, X_43684}, 0))});
}
// x 166247
double f5906(Value t_43848) { Globals& G = *now_; 
return ((-9.0) * ({ double t86511 = (1.0 - (num(({ const Value t86509[] = {Value(Jmin(1.0, (num(t_43848) / 4.0)))}; call(G.ease17_5398, undefined, t86509, uint32_t(1)); })) * 0.2)); (t86511 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t86510[] = {Value((num(t_43848) / 4.0))}; call(G.clamp40_5397, undefined, t86510, uint32_t(1)); }))), 2.0)))); }));
}
// fx 166333
Value w5939(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_43935 = truthy(c.fn->held_()[0]); const Value G17_43926 = c.fn->held_()[1]; const Value d_43924 = c.fn->held_()[2]; const Value t_43934 = c.fn->held_()[3]; const double t1_43929 = num(c.fn->held_()[4]); const double x02_43931 = num(c.fn->held_()[5]);  Value x_43945 = c[0]; Value V4_43946 = c[1]; 
if (run9_43935) {
(void)({ const Value t86632[] = {x_43945, V4_43946, G17_43926, get(d_43924, NM(135), SITE(55103)), t_43934, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_5417, undefined, t86632, uint32_t(8)); });
}
if (truthy(({ const Value t86633[] = {t_43934, Value(t1_43929), Value((t1_43929 + 0.4))}; call(G.on6_5402, undefined, t86633, uint32_t(3)); }))) {
(void)({ const Value t86634[] = {x_43945, ({ const Value t86635 = V4_43946; ({ const Value t86636[] = {Value(x02_43931)}; invoke(t86635, NM(108), SITE(55104), t86636, uint32_t(1)); }); }), Value(({ Value t86637 = get(V4_43946, NM(8), SITE(55105)); (num(t86637) - (0.05 * num(get(V4_43946, NM(158), SITE(55106))))); })), get(V4_43946, NM(158), SITE(55107)), t_43934, Value(12.0), Value(0.5)}; call(G.sparks2_5221, undefined, t86634, uint32_t(7)); });
}
if (truthy(({ const Value t86638[] = {t_43934, Value((t1_43929 - 0.05)), Value((t1_43929 + 1.1))}; call(G.on6_5402, undefined, t86638, uint32_t(3)); }))) {
{
double q2_43947 = (((num(t_43934) - t1_43929) + 0.05) / 1.15);
(void)({ Value t86642 = ({ const Value t86639 = V4_43946; ({ const Value t86640[] = {Value(x02_43931)}; invoke(t86639, NM(108), SITE(55108), t86640, uint32_t(1)); }); }); double t86643 = ({ Value t86641 = get(V4_43946, NM(8), SITE(55109)); (num(t86641) - (0.1 * num(get(V4_43946, NM(158), SITE(55110))))); }); double t86644 = ((0.5 + q2_43947) * num(get(V4_43946, NM(158), SITE(55111)))); double t86645 = ((0.12 + (0.2 * q2_43947)) * num(get(V4_43946, NM(158), SITE(55112)))); f1813(x_43945, t86642, Value(t86643), Value(t86644), Value(t86645), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_43947)))); });
}
}
return undefined;
}
// view 166345
Value w5943(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_43950 = c.fn->held_()[0]; const Value end_43957 = c.fn->held_()[1]; const Value G17_43951 = c.fn->held_()[2];  Value t_43960 = c[0]; 
return listed({({ const Value t86652[] = {Value((num(get(P15_43950, NM(154), SITE(55117))) - 1.7)), Value((num(add(end_43957, get(G17_43951, NM(561), SITE(55118)))) / 2.0)), ({ const Value t86653[] = {t_43960, Value(3.4), Value(5.4)}; call(G.S19_5401, undefined, t86653, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86652, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// x 166369
Value f5951(Value t_43989, double hit2_43983) { Globals& G = *now_; 
return (less(t_43989, Value(hit2_43983), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_43989) / hit2_43983)), 1.35)) + 0.5)) : ({ const Value t86713[] = {Value(0.5), Value(0.0), ({ const Value t86714[] = {t_43989, Value(hit2_43983), Value((hit2_43983 + 0.35))}; call(G.S19_5401, undefined, t86714, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86713, uint32_t(3)); }));
}
// at 166583
Value w6017(const Call& c) { Globals& G = *now_; (void)c;   const double b_44162 = num(c.fn->held_()[0]); const double a2_44161 = num(c.fn->held_()[1]); const Value from3_44172 = c.fn->held_()[2]; const double go4_44167 = num(c.fn->held_()[3]); const double top3_44168 = num(c.fn->held_()[4]); const Value G17_44160 = c.fn->held_()[5]; const Value x02_44165 = c.fn->held_()[6]; const Value x12_44166 = c.fn->held_()[7]; const Value tall2_44171 = c.fn->held_()[8]; const double m3_44170 = num(c.fn->held_()[9]); const double c2_44163 = num(c.fn->held_()[10]); const double d_44164 = num(c.fn->held_()[11]); const double back5_44173 = num(c.fn->held_()[12]); const double low9_44169 = num(c.fn->held_()[13]);  Value t_44174 = c[0]; 
if (less(t_44174, Value(b_44162), 0)) {
{
Value u2_44177 = ({ const Value t87105[] = {Value(((num(t_44174) - a2_44161) / (b_44162 - a2_44161)))}; call(G.clamp41_5444, undefined, t87105, uint32_t(1)); }); Value x2_44178 = add(from3_44172, Value((go4_44167 * num(u2_44177))));
return made(SHAPE(978), {x2_44178, Value(top3_44168), Value(1.0), (less(t_44174, Value(a2_44161), 0) ? (less(get(G17_44160, NM(444), SITE(55441)), Value(2.1), 1) ? listed({listed({Value((num(x02_44165) - 0.3)), add(x12_44166, Value(0.3)), tall2_44171, add(get(G17_44160, NM(444), SITE(55440)), Value(0.3))})}) : Value(array())) : ({ Arr* t87106 = array(2); spread(t87106, (less(get(G17_44160, NM(444), SITE(55443)), Value(2.1), 1) ? listed({listed({Value((num(x02_44165) - 0.3)), add(x12_44166, Value(0.3)), tall2_44171, add(get(G17_44160, NM(444), SITE(55442)), Value(0.3))})}) : Value(array()))); t87106->push(listed({Value((num(x02_44165) - 0.3)), x2_44178, Value((m3_44170 - 0.08)), tall2_44171})); Value{t87106}; }))});
}
}
Value u_44175 = ({ const Value t87107[] = {Value(((num(t_44174) - c2_44163) / (d_44164 - c2_44163)))}; call(G.clamp41_5444, undefined, t87107, uint32_t(1)); }); double x_44176 = (back5_44173 + (go4_44167 * num(u_44175)));
return made(SHAPE(978), {Value(x_44176), Value(low9_44169), Value(0.0), (less(t_44174, Value(d_44164), 0) ? listed({listed({Value((num(x02_44165) - 0.3)), add(x12_44166, Value(0.3)), Value((m3_44170 - 0.08)), add(get(G17_44160, NM(444), SITE(55444)), Value(0.3))}), listed({Value((num(x02_44165) - 0.3)), Value(x_44176), Value((-0.2)), Value((m3_44170 + 0.06))})}) : null)});
}
// function 166654
Value w6027(const Call& c) { (void)c;   const double dy_44205 = num(c.fn->held_()[0]); const Value run9_44210 = c.fn->held_()[1]; const Value G17_44195 = c.fn->held_()[2]; const Value drip2_44204 = c.fn->held_()[3]; const Value deep4_44212 = c.fn->held_()[4]; const Value lit7_44213 = c.fn->held_()[5];  Value p_44229 = c[0]; 
for (Walk t87162(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t87162.next();) { const Value t87163 = listOf(t87162.now()); Value dx_44230 = element(t87163, 0.0); Value l_44231 = element(t87163, 1.0); Value w_44232 = element(t87163, 2.0);
{
double y_44233 = (dy_44205 - ({ double t87164 = (num(l_44231) * num(run9_44210)); (t87164 * (truthy(get(G17_44195, NM(87), SITE(55498))) ? 0.36 : 1.0)); }));
(void)({ const Value t87165 = p_44229; ({ const Value t87166[] = {listed({listed({add(drip2_44204, dx_44230), Value(dy_44205)}), listed({add(drip2_44204, dx_44230), Value(y_44233)})}), deep4_44212, w_44232}; invoke(t87165, NM(198), SITE(55499), t87166, uint32_t(3)); }); });
(void)({ const Value t87167 = p_44229; ({ const Value t87168[] = {add(drip2_44204, dx_44230), Value(y_44233), Value((num(w_44232) * 0.95)), deep4_44212, Value(0.0)}; invoke(t87167, NM(137), SITE(55500), t87168, uint32_t(5)); }); });
(void)({ const Value t87169 = p_44229; ({ const Value t87170[] = {Value(({ Value t87171 = add(drip2_44204, dx_44230); (num(t87171) - (num(w_44232) * 0.3)); })), Value((y_44233 + (num(w_44232) * 0.2))), Value((num(w_44232) * 0.3)), lit7_44213, Value(0.0)}; invoke(t87169, NM(137), SITE(55501), t87170, uint32_t(5)); }); });
}
}
return undefined;
}
// function 166708
Value w6037(const Call& c) { (void)c;   const double l_44295 = num(c.fn->held_()[0]); const double W9_44297 = num(c.fn->held_()[1]); const Value high4_44287 = c.fn->held_()[2]; const double r_44296 = num(c.fn->held_()[3]); const Value V4_44282 = c.fn->held_()[4]; const Value G17_44286 = c.fn->held_()[5]; const Value k_44292 = c.fn->held_()[6]; const Value wx_44288 = c.fn->held_()[7];  Value p2_44298 = c[0]; 
(void)({ const Value t87280 = p2_44298; ({ const Value t87281[] = {Value(l_44295), Value(0.42), Value(W9_44297), Value((num(high4_44287) - 0.42)), ({ const Value t87282 = p2_44298; ({ const Value t87283[] = {Value(0.0), Value(0.42), Value(0.0), high4_44287, listed({Value(0.0), TX(1713)}), listed({Value(0.5), TX(1708)}), listed({Value(1.0), TX(1612)})}; invoke(t87282, NM(251), SITE(55577), t87283, uint32_t(7)); }); }), Value(0.0)}; invoke(t87280, NM(152), SITE(55578), t87281, uint32_t(6)); }); });
{ double a2_44302 = (std::ceil((l_44295 / 1.15)) * 1.15);
for (; (a2_44302 < r_44296); (void)(a2_44302 = (a2_44302 + 1.15))) {
{
(void)({ const Value t87285 = p2_44298; ({ const Value t87286[] = {listed({listed({Value(a2_44302), Value(0.42)}), listed({Value(a2_44302), high4_44287})}), TX(4523), Value(0.012)}; invoke(t87285, NM(198), SITE(55579), t87286, uint32_t(3)); }); });
(void)({ const Value t87287 = p2_44298; ({ const Value t87288[] = {listed({listed({Value((a2_44302 + 0.014)), Value(0.42)}), listed({Value((a2_44302 + 0.014)), high4_44287})}), TX(1700), Value(0.008)}; invoke(t87287, NM(198), SITE(55580), t87288, uint32_t(3)); }); });
}
} }
(void)({ const Value t87289 = p2_44298; ({ const Value t87290[] = {Value(l_44295), Value(0.0), Value(W9_44297), Value(0.42), ({ const Value t87291 = p2_44298; ({ const Value t87292[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4524)}), listed({Value(1.0), TX(4525)})}; invoke(t87291, NM(251), SITE(55581), t87292, uint32_t(6)); }); }), Value(0.0)}; invoke(t87289, NM(152), SITE(55582), t87290, uint32_t(6)); }); });
(void)({ const Value t87293 = p2_44298; ({ const Value t87294[] = {listed({listed({Value(l_44295), Value(0.42)}), listed({Value(r_44296), Value(0.42)})}), TX(4318), Value(0.014)}; invoke(t87293, NM(198), SITE(55583), t87294, uint32_t(3)); }); });
double u_44299 = 2.3;
{ double a2_44303 = (std::floor((l_44295 / u_44299)) * u_44299);
for (; (a2_44303 < r_44296); (void)(a2_44303 = (a2_44303 + u_44299))) {
{
(void)({ const Value t87296 = p2_44298; ({ const Value t87297[] = {Value((a2_44303 + 0.08)), Value((num(high4_44287) - 0.62)), Value((u_44299 - 0.16)), Value(0.44), TX(4526), Value(1.0), Value(0.02)}; invoke(t87296, NM(152), SITE(55584), t87297, uint32_t(7)); }); });
for (Walk t87298(listed({Value(0.1), Value(0.2), Value(0.3)})); t87298.next();) { Value q2_44304 = t87298.now();
(void)({ const Value t87299 = p2_44298; ({ const Value t87300[] = {Value((a2_44303 + 0.16)), add(add(Value((num(high4_44287) - 0.62)), q2_44304), Value(0.01)), Value((u_44299 - 0.32)), Value(0.035), TX(288), Value(0.0), Value(0.017)}; invoke(t87299, NM(152), SITE(55585), t87300, uint32_t(7)); }); });
}
(void)({ const Value t87301 = p2_44298; ({ const Value t87302[] = {Value((a2_44303 + 0.08)), Value((num(high4_44287) - 0.62)), Value((u_44299 - 0.16)), Value(0.44), null, TX(4527), Value(0.02), Value(0.02)}; invoke(t87301, NM(152), SITE(55586), t87302, uint32_t(8)); }); });
}
} }
(void)({ const Value t87303 = p2_44298; ({ const Value t87304[] = {Value(l_44295), Value((num(high4_44287) - 0.12)), Value(W9_44297), Value(0.12), TX(4528), Value(1.0)}; invoke(t87303, NM(152), SITE(55587), t87304, uint32_t(6)); }); });
{ double a2_44305 = (std::floor((l_44295 / 0.6)) * 0.6);
for (; (a2_44305 < r_44296); (void)(a2_44305 = (a2_44305 + 0.6))) {
(void)({ const Value t87306 = p2_44298; ({ const Value t87307[] = {listed({listed({Value(a2_44305), Value((num(high4_44287) - 0.12))}), listed({Value(a2_44305), high4_44287})}), TX(4529), Value(0.012)}; invoke(t87306, NM(198), SITE(55588), t87307, uint32_t(3)); }); });
} }
(void)({ const Value t87308 = p2_44298; ({ const Value t87309[] = {Value(l_44295), high4_44287, Value(W9_44297), Value(3.0), TX(1680), Value(1.0)}; invoke(t87308, NM(152), SITE(55589), t87309, uint32_t(6)); }); });
(void)({ const Value t87310 = p2_44298; ({ const Value t87311[] = {Value(l_44295), add(high4_44287, Value(0.16)), Value(W9_44297), Value(0.03), TX(410), Value(0.0)}; invoke(t87310, NM(152), SITE(55590), t87311, uint32_t(6)); }); });
Value mid5_44300 = (({ Value t87312 = get(V4_44282, NM(1088), SITE(55592)); equal(t87312, ({ 0.0; undefined; })); }) ? get(G17_44286, NM(154), SITE(55591)) : Value((l_44295 + (W9_44297 / 2.0)))); double s2_44301 = 0.3;
if (({ Value t87313 = add(high4_44287, Value(0.95)); less(t87313, Value(((num(get(V4_44282, NM(8), SITE(55593))) / num(k_44292)) + 0.1)), 0); })) {
{
(void)({ const Value t87314 = p2_44298; ({ const Value t87315[] = {Value((num(mid5_44300) - 1.35)), add(high4_44287, Value(0.3)), Value(2.7), Value(0.46), TX(4200), Value(1.0), Value(0.02)}; invoke(t87314, NM(152), SITE(55594), t87315, uint32_t(7)); }); });
(void)({ const Value t87316 = p2_44298; ({ const Value t87317[] = {TX(4530), mid5_44300, add(high4_44287, Value(0.43)), Value(s2_44301), TX(3727)}; invoke(t87316, NM(147), SITE(55595), t87317, uint32_t(5)); }); });
}
}
(void)({ const Value t87318 = p2_44298; ({ const Value t87319[] = {Value((num(wx_44288) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1687), Value(1.0), Value(0.03)}; invoke(t87318, NM(152), SITE(55596), t87319, uint32_t(7)); }); });
(void)({ const Value t87320 = p2_44298; ({ const Value t87321[] = {wx_44288, Value(1.12), Value(0.8), Value(0.82), TX(4531), Value(0.0)}; invoke(t87320, NM(152), SITE(55597), t87321, uint32_t(6)); }); });
(void)({ const Value t87322 = p2_44298; ({ const Value t87323[] = {wx_44288, Value(1.12), Value(0.8), Value(0.82), Value(function(w6038, "", 1, {wx_44288}, 2))}; invoke(t87322, NM(305), SITE(55598), t87323, uint32_t(5)); }); });
return undefined;
}
// function 166876
Value w6068(const Call& c) { (void)c;   const Value c2_44394 = c.fn->held_()[0];  Value p2_44421 = c[0]; 
(void)({ const Value t87535 = p2_44421; ({ const Value t87536[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_44394, NM(936), SITE(55700)), TX(2931)) ? TX(1712) : TX(3881))}; invoke(t87535, NM(236), SITE(55701), t87536, uint32_t(2)); }); });
(void)({ const Value t87537 = p2_44421; ({ const Value t87538[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4550)}; invoke(t87537, NM(152), SITE(55702), t87538, uint32_t(5)); }); });
(void)({ const Value t87539 = p2_44421; ({ const Value t87540[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3899), Value(0.0)}; invoke(t87539, NM(152), SITE(55703), t87540, uint32_t(6)); }); });
(void)({ const Value t87541 = p2_44421; ({ const Value t87542[] = {TX(3880), Value(0.005), Value((-0.115)), Value(0.055), TX(4043)}; invoke(t87541, NM(147), SITE(55704), t87542, uint32_t(5)); }); });
return undefined;
}
// fx 167042
Value w6112(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_44567 = c.fn->held_()[0]; const double wx_44563 = num(c.fn->held_()[1]); const double wy_44564 = num(c.fn->held_()[2]); const Value t_44566 = c.fn->held_()[3];  Value x_44570 = c[0]; Value V4_44571 = c[1]; Value X_44572 = c[2]; 
if (truthy(arc2_44567)) {
(void)({ const Value t87787[] = {x_44570, ({ const Value t87788[] = {Value(wx_44563)}; call(X_44572, undefined, t87788, uint32_t(1)); }), Value(({ Value t87789 = get(V4_44571, NM(8), SITE(55829)); (num(t87789) - (wy_44564 * num(get(V4_44571, NM(158), SITE(55830))))); })), get(V4_44571, NM(158), SITE(55831)), t_44566, Value(22.0), Value(0.7)}; call(G.sparks2_5221, undefined, t87787, uint32_t(7)); });
}
return undefined;
}
// function 170125
Value w6256(const Call& c) { (void)c;   const Value f3_45172 = c.fn->held_()[0];  Value c3_45175 = c[0]; 
return Value(({ Value t88840 = get(c3_45175, NM(135), SITE(56635)); equal(t88840, get(get(f3_45172, NM(232), SITE(56636)), NM(135), SITE(56637))); }));
}
// bust2 174210
Value f6265(Value p_45262, Value who4_45263, double a2_45264, Value b_45265, double s2_45266, Value o_45267) { Globals& G = *now_; if (missing(o_45267)) o_45267 = Value(object()); 
Value f3_45268 = ({ const Value t89088 = element(G.FACES_5769, who4_45263); truthy(t89088) ? t89088 : get(G.FACES_5769, NM(2057), SITE(56820)); }); Value t_45269 = ({ Value t89090 = ({ const Value t89089 = get(o_45267, NM(147), SITE(56821)); truthy(t89089) ? t89089 : Value(0.0); }); add(t89090, Value((num(lengthOf(who4_45263, SITE(56822))) * 1.3))); }); double breath_45270 = (0.004 * num(({ const Value t89091[] = {Value((num(t_45269) * 1.7))}; call(G.sin10_5766, undefined, t89091, uint32_t(1)); }))); Value d_45271 = ({ const Value t89092 = get(o_45267, NM(139), SITE(56823)); truthy(t89092) ? t89092 : Value(1.0); }); Value old3_45272 = ({ const Value t89093[] = {Value(((num(get(f3_45268, NM(1164), SITE(56824))) * 1.2) - 0.3))}; call(G.clamp8_1675, undefined, t89093, uint32_t(1)); }); Value fat_45273 = ({ const Value t89094 = get(f3_45268, NM(160), SITE(56825)); truthy(t89094) ? t89094 : Value(0.0); }); double W9_45274 = (truthy(get(f3_45268, NM(196), SITE(56827))) ? 0.92 : (truthy(get(f3_45268, NM(359), SITE(56826))) ? 0.94 : 1.04)); Value c2_45275 = ({ const Value t89095 = get(o_45267, NM(1049), SITE(56828)); truthy(t89095) ? t89095 : get(f3_45268, NM(1049), SITE(56829)); }); double lw_45276 = 0.0042; double sway2_45277 = ({ double t89097 = (truthy(get(o_45267, NM(541), SITE(56830))) ? 0.0 : 0.012); (t89097 * num(({ const Value t89096[] = {Value((num(t_45269) * 0.55))}; call(G.sin10_5766, undefined, t89096, uint32_t(1)); }))); });
(void)({ const Value t89098 = p_45262; ({ const Value t89099[] = {Value(a2_45264), b_45265, Value(function(w6266, "", 1, {f3_45268, c2_45275, d_45271, o_45267, Value(W9_45274), fat_45273, Value(lw_45276), Value(breath_45270), old3_45272, Value(sway2_45277)}, 2)), Value(0.0), Value((num(d_45271) * s2_45266)), Value(s2_45266)}; invoke(t89098, NM(447), SITE(56831), t89099, uint32_t(6)); }); });
return undefined;
}
// function 174234
Value w6271(const Call& c) { (void)c;   const Value f3_45268 = c.fn->held_()[0]; const Value o_45267 = c.fn->held_()[1]; const Value old3_45272 = c.fn->held_()[2]; const double sway2_45277 = num(c.fn->held_()[3]);  Value p3_45289 = c[0]; 
return ({ const Value t89163 = p3_45289; ({ const Value t89164[] = {Value(0.0), Value(0.0), Value(function(w6272, "", 1, {f3_45268, o_45267}, 2)), Value((({ double t89166 = (-num(({ const Value t89165 = get(o_45267, NM(634), SITE(56899)); truthy(t89165) ? t89165 : Value(0.0); }))); (t89166 - (0.05 * num(old3_45272))); }) + sway2_45277)), Value(0.245), Value(0.245)}; invoke(t89163, NM(447), SITE(56900), t89164, uint32_t(6)); }); });
}
// text 180370
Value f6363(Value el2_45568, Value s2_45569) { 
if (!equal(get(get(el2_45568, NM(2410), SITE(58100)), NM(77), SITE(58101)), s2_45569)) {
{
(void)({ const Value t90338 = s2_45569; set(get(el2_45568, NM(2410), SITE(58102)), NM(77), t90338, SITE(58103)); t90338; });
(void)({ const Value t90339 = s2_45569; set(el2_45568, NM(2365), t90339, SITE(58104)); t90339; });
(void)({ const Value t90340 = el2_45568; ({ const Value t90341[] = {({ const Value t90342 = global(NM(5), SITE(58105)); ({ const Value t90343[] = {TX(2430)}; invoke(t90342, NM(39), SITE(58106), t90343, uint32_t(1)); }); })}; invoke(t90340, NM(2394), SITE(58107), t90341, uint32_t(1)); }); });
}
}
return undefined;
}
// querySelector 11
Value w6392(const Call& c) { (void)c;      
return null;
}
// num 76
Value w6413(const Call& c) { (void)c; Value self = c.self;    Value kind3_45688 = c[0]; Value v_45689 = c[1]; Value t91218 = c[2]; if (t91218.undef()) t91218 = Value(0.0); Value d_45690 = t91218; 
return ({ const Value t91225 = ({ const Value t91221 = ({ const Value t91219 = self; ({ const Value t91220[] = {kind3_45688, v_45689}; invoke(t91219, NM(317), SITE(59152), t91220, uint32_t(2)); }); }); ({ const Value t91222[] = {({ const Value t91223 = self; ({ const Value t91224[] = {kind3_45688, d_45690}; invoke(t91223, NM(2486), SITE(59153), t91224, uint32_t(2)); }); })}; invoke(t91221, NM(189), SITE(59154), t91222, uint32_t(1)); }); }); ({ const Value t91226[] = {regex(TX(5076), ""), TX(2)}; invoke(t91225, NM(1561), SITE(59155), t91226, uint32_t(2)); }); });
}
// dynoGrid 113
Value w6418(const Call& c) { (void)c;     Value idle5_45706 = c[0]; Value redline_45707 = c[1]; Value t91250 = c[2]; if (t91250.undef()) t91250 = Value(1.0); Value limiter_45708 = t91250; Value t91251 = c[3]; if (t91251.undef()) t91251 = Value(22.0); Value n3_45709 = t91251; 
double a2_45710 = ({ double t91252 = (num(idle5_45706) * 1.3); Jmax(t91252, (num(redline_45707) * 0.2)); }); double b_45711 = (num(redline_45707) * Jmax(1.0, Jmin(num(limiter_45708), 1.2)));
return ({ const Value t91253 = global(NM(169), SITE(59168)); ({ const Value t91254[] = {made(SHAPE(12), {n3_45709}), Value(function(w6419, "", 2, {Value(a2_45710), Value(b_45711), n3_45709}, 2))}; invoke(t91253, NM(125), SITE(59169), t91254, uint32_t(2)); }); });
}
// at 447
Value w6447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_45780 = c[0]; Value v_45781 = c[1]; Value span7_45782 = c[2]; Value dec_45783 = c[3]; Value t91579 = c[4]; if (t91579.undef()) t91579 = ({ const Value t91580 = global(NM(1058), SITE(59529)); invoke(t91580, NM(966), SITE(59530), nullptr, uint32_t(0)); }); Value now4_45784 = t91579; 
double unit3_45785 = Jpow(10.0, (-num(dec_45783)));
Value o_45786 = element(get(self, NM(250), SITE(59531)), k_45780);
if (((!truthy(o_45786) || ((num(now4_45784) - num(get(o_45786, NM(147), SITE(59532)))) > 400.0)) || less(now4_45784, get(o_45786, NM(147), SITE(59533)), 0))) {
(void)(o_45786 = ({ Value t91584 = get(self, NM(250), SITE(59535)); ({ const Value t91583 = made(SHAPE(1122), {v_45781, Value(0.0), Value(0.0), v_45781, now4_45784, Value(num(({ const Value t91581 = v_45781; ({ const Value t91582[] = {dec_45783}; invoke(t91581, NM(189), SITE(59534), t91582, uint32_t(1)); }); }))), Value(0.0)}); put(t91584, k_45780, t91583); t91583; }); }));
}
double dt_45787 = ((num(now4_45784) - num(get(o_45786, NM(147), SITE(59536)))) / 1000.0);
if ((dt_45787 > 0.0)) {
{
double step4_45789 = (num(v_45781) - num(get(o_45786, NM(1654), SITE(59537))));
(void)({ const Value t91585 = o_45786; const Value t91587 = get(t91585, NM(232), SITE(59538)); const Value t91588 = add(t91587, Value(({ double t91589 = ((step4_45789 / dt_45787) - num(get(o_45786, NM(232), SITE(59539)))); (t91589 * f6448(Value(2.2), dt_45787)); }))); set(t91585, NM(232), t91588, SITE(59540)); t91588; });
(void)({ const Value t91590 = o_45786; const Value t91592 = get(t91590, NM(140), SITE(59541)); const Value t91593 = add(t91592, Value(({ double t91596 = ({ double t91595 = ({ double t91594 = std::fabs((step4_45789 - (num(get(o_45786, NM(232), SITE(59542))) * dt_45787))); Jmin(t91594, (num(span7_45782) * 0.1)); }); (t91595 - num(get(o_45786, NM(140), SITE(59543)))); }); (t91596 * f6448(Value(0.6), dt_45787)); }))); set(t91590, NM(140), t91593, SITE(59544)); t91593; });
double real3_45790 = Jmax(0.0, ({ double t91597 = std::fabs(num(get(o_45786, NM(232), SITE(59545)))); (t91597 - ((num(get(o_45786, NM(140), SITE(59546))) * 0.25) / dt_45787)); }));
double go4_45791 = ((Jsign(num(get(o_45786, NM(232), SITE(59547)))) * real3_45790) * dt_45787); double left_45792 = (num(v_45781) - num(get(o_45786, NM(7), SITE(59548))));
if (((go4_45791 * left_45792) > 0.0)) {
(void)({ const Value t91598 = o_45786; const Value t91600 = get(t91598, NM(7), SITE(59549)); const Value t91601 = add(t91600, Value(((std::fabs(go4_45791) < std::fabs(left_45792)) ? go4_45791 : left_45792))); set(t91598, NM(7), t91601, SITE(59550)); t91601; });
}
(void)({ const Value t91602 = o_45786; const Value t91604 = get(t91602, NM(7), SITE(59551)); const Value t91605 = add(t91604, Value(({ double t91607 = (num(v_45781) - num(get(o_45786, NM(7), SITE(59552)))); (t91607 * f6448(({ Value t91606 = get(self, NM(2515), SITE(59553)); add(t91606, Value(((num(get(self, NM(2516), SITE(59554))) * real3_45790) / num(span7_45782)))); }), dt_45787)); }))); set(t91602, NM(7), t91605, SITE(59555)); t91605; });
(void)({ const Value t91608 = v_45781; set(o_45786, NM(1654), t91608, SITE(59556)); t91608; });
(void)({ const Value t91609 = now4_45784; set(o_45786, NM(147), t91609, SITE(59557)); t91609; });
}
}
if ((less(now4_45784, get(o_45786, NM(514), SITE(59558)), 3) && ({ double t91611 = std::fabs(({ Value t91610 = get(o_45786, NM(7), SITE(59559)); (num(t91610) - num(get(o_45786, NM(344), SITE(59560)))); })); (t91611 > Jmax((unit3_45785 * 0.7), (num(get(o_45786, NM(140), SITE(59561))) * 0.8))); }))) {
{
(void)({ Value t91615 = o_45786; ({ const double t91614 = num(({ const Value t91612 = get(o_45786, NM(7), SITE(59562)); ({ const Value t91613[] = {dec_45783}; invoke(t91612, NM(189), SITE(59563), t91613, uint32_t(1)); }); })); set(t91615, NM(344), Value(t91614), SITE(59564)); t91614; }); });
(void)({ Value t91617 = o_45786; ({ const Value t91616 = add(now4_45784, get(self, NM(319), SITE(59565))); set(t91617, NM(514), t91616, SITE(59566)); t91616; }); });
}
}
return get(o_45786, NM(344), SITE(59567));
}
// max 2361
Value w6650(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 2463
Value w6658(const Call& c) { (void)c;   const Value p_46990 = c.fn->held_()[0];  const Value t94483 = listOf(c[0]); Value c2_47010 = element(t94483, 0.0); Value on13_47011 = element(t94483, 1.0); Value i_47012 = c[1]; 
return ({ const Value t94484 = p_46990; ({ const Value t94485[] = {Value(((-20.0) + (num(i_47012) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_47011) ? c2_47010 : TX(5225))}; invoke(t94484, NM(107), SITE(61518), t94485, uint32_t(6)); }); });
}
// hand 4261
Value w6785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47847 = c[0]; Value py2_47848 = c[1]; Value a2_47849 = c[2]; Value kind3_47850 = c[3]; Value L3_47851 = c[4]; Value w_47852 = c[5]; Value c2_47853 = c[6]; Value t96160 = c[7]; if (t96160.undef()) t96160 = Value(0.0); Value tail3_47854 = t96160; Value t96161 = c[8]; if (t96161.undef()) t96161 = Value(object()); Value o_47855 = t96161; 
Value x_47856 = get(self, NM(7), SITE(62528)); Value T5_47857 = tail3_47854; double h4_47858 = (num(w_47852) / 2.0);
(void)({ const Value t96162 = x_47856; invoke(t96162, NM(31), SITE(62529), nullptr, uint32_t(0)); });
(void)({ const Value t96163 = x_47856; ({ const Value t96164[] = {px3_47847, py2_47848}; invoke(t96163, NM(195), SITE(62530), t96164, uint32_t(2)); }); });
if ((!equal(kind3_47850, TX(4669)) && !truthy(get(o_47855, NM(667), SITE(62531))))) {
{
(void)({ const Value t96165 = x_47856; invoke(t96165, NM(31), SITE(62532), nullptr, uint32_t(0)); });
(void)({ const Value t96166 = x_47856; ({ const Value t96167[] = {Value(1.2), Value(2.2)}; invoke(t96166, NM(195), SITE(62533), t96167, uint32_t(2)); }); });
(void)({ const Value t96168 = x_47856; ({ const Value t96169[] = {a2_47849}; invoke(t96168, NM(583), SITE(62534), t96169, uint32_t(1)); }); });
(void)f6786(x_47856, kind3_47850, T5_47857, h4_47858, L3_47851, w_47852, o_47855);
(void)({ const Value t96170 = TX(4154); set(x_47856, NM(25), t96170, SITE(62535)); t96170; });
(void)({ const Value t96171 = x_47856; invoke(t96171, NM(176), SITE(62536), nullptr, uint32_t(0)); });
(void)({ const Value t96172 = x_47856; invoke(t96172, NM(38), SITE(62537), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96173 = x_47856; ({ const Value t96174[] = {a2_47849}; invoke(t96173, NM(583), SITE(62538), t96174, uint32_t(1)); }); });
if (truthy(get(o_47855, NM(329), SITE(62539)))) {
{
(void)({ const Value t96175 = x_47856; invoke(t96175, NM(31), SITE(62540), nullptr, uint32_t(0)); });
(void)({ const double t96176 = 0.22; set(x_47856, NM(45), Value(t96176), SITE(62541)); t96176; });
(void)({ const double t96177 = (num(w_47852) * 1.2); set(x_47856, NM(177), Value(t96177), SITE(62542)); t96177; });
(void)({ const Value t96178 = TX(86); set(x_47856, NM(171), t96178, SITE(62543)); t96178; });
(void)({ const Value t96179 = get(o_47855, NM(329), SITE(62544)); set(x_47856, NM(173), t96179, SITE(62545)); t96179; });
(void)f6786(x_47856, kind3_47850, T5_47857, h4_47858, L3_47851, w_47852, o_47855);
(void)({ const Value t96180 = x_47856; invoke(t96180, NM(178), SITE(62546), nullptr, uint32_t(0)); });
(void)({ const Value t96181 = x_47856; invoke(t96181, NM(38), SITE(62547), nullptr, uint32_t(0)); });
}
}
(void)f6786(x_47856, kind3_47850, T5_47857, h4_47858, L3_47851, w_47852, o_47855);
(void)({ const Value t96182 = c2_47853; set(x_47856, NM(25), t96182, SITE(62548)); t96182; });
(void)({ const Value t96183 = x_47856; invoke(t96183, NM(176), SITE(62549), nullptr, uint32_t(0)); });
(void)({ const Value t96184 = x_47856; invoke(t96184, NM(38), SITE(62550), nullptr, uint32_t(0)); });
return undefined;
}
// function 5961
Value w6949(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_48657 = c.fn->held_()[0];  Value i_48665 = c[0]; Value f3_48666 = c[1]; 
return ({ const Value t98738 = self; ({ const Value t98739[] = {p_48657, Value(1.0), f3_48666, TX(6253), Value(14.0)}; invoke(t98738, NM(1626), SITE(64171), t98739, uint32_t(5)); }); });
}
// setCar 6451
Value w7004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_48884 = c[0]; Value t99386 = c[1]; if (t99386.undef()) t99386 = Value(1.0); Value limiter_48885 = t99386; 
(void)({ const Value t99387 = car3_48884; set(self, NM(957), t99387, SITE(64617)); t99387; });
(void)({ const Value t99388 = limiter_48885; set(self, NM(2592), t99388, SITE(64618)); t99388; });
Value D10_48886 = ({ const Value t99395 = (truthy(get(self, NM(132), SITE(64621))) ? G.PLAIN_136 : ({ const Value t99394 = ({ const Value t99393 = ({ const Value t99389 = G.EXTRA_140; ({ const Value t99390[] = {Value(function(w7005, "", 1, {self}, 2))}; invoke(t99389, NM(370), SITE(64619), t99390, uint32_t(1)); }); }); truthy(t99393) ? t99393 : ({ Value t99392 = G.DIALS_138; element(t99392, ({ const Value t99391[] = {get(car3_48884, NM(135), SITE(64620))}; call(G.bodyOf_91, undefined, t99391, uint32_t(1)); })); }); }); truthy(t99394) ? t99394 : G.PLAIN_136; })); set(self, NM(232), t99395, SITE(64622)); t99395; }); Value red_48887 = get(car3_48884, NM(1898), SITE(64623));
Value major_48888 = ({ const Value t99401 = ({ Value t99397; t99397 = ({ const Value t99398 = D10_48886; const Value t99399 = get(t99398, NM(2583), SITE(64624)); if (t99399.none()) goto L99396; ({ const Value t99400[] = {red_48887}; call(t99399, t99398, t99400, uint32_t(1)); }); }); L99396: t99397; }); truthy(t99401) ? t99401 : Value((less(red_48887, Value(12500.0), 1) ? 2000.0 : (less(red_48887, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_48889 = ({ const Value t99402 = get(D10_48886, NM(1531), SITE(64625)); truthy(t99402) ? t99402 : Value((less(red_48887, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_48890 = (truthy(({ const bool t99405 = ({ Value t99404 = ({ const Value t99403[] = {get(car3_48884, NM(135), SITE(64626))}; call(G.bodyOf_91, undefined, t99403, uint32_t(1)); }); !equal(t99404, get(car3_48884, NM(135), SITE(64627))); }); !t99405 ? Value(t99405) : Value(Jmod(num(major_48888), num(by3_48889))); })) ? Value(100.0) : by3_48889); Value max12_48891 = ({ const Value t99411 = ({ Value t99407; t99407 = ({ const Value t99408 = D10_48886; const Value t99409 = get(t99408, NM(303), SITE(64628)); if (t99409.none()) goto L99406; ({ const Value t99410[] = {red_48887, limiter_48885}; call(t99409, t99408, t99410, uint32_t(2)); }); }); L99406: t99407; }); truthy(t99411) ? t99411 : Value((std::ceil(((num(red_48887) * Jmax(1.1, (num(limiter_48885) * 1.05))) / num(major_48888))) * num(major_48888))); }); Value sc_48892 = ({ const Value t99412 = get(D10_48886, NM(1174), SITE(64629)); truthy(t99412) ? t99412 : Value(object()); });
(void)({ const Value t99422 = ({ Obj* t99413 = object(11); t99413->put(NM(7), Value(0.0)); t99413->put(NM(8), Value(0.0)); t99413->put(NM(152), Value(80.0)); t99413->put(NM(2554), Value((-130.0))); t99413->put(NM(2555), Value(130.0)); copyInto(t99413, sc_48892); t99413->put(NM(454), ({ const Value t99419 = ({ Value t99415; t99415 = ({ const Value t99416 = sc_48892; const Value t99417 = get(t99416, NM(454), SITE(64630)); if (t99417.none()) goto L99414; ({ const Value t99418[] = {red_48887}; call(t99417, t99416, t99418, uint32_t(1)); }); }); L99414: t99415; }); truthy(t99419) ? t99419 : null; })); t99413->put(NM(2583), major_48888); t99413->put(NM(2560), mult_48890); t99413->put(NM(303), max12_48891); t99413->put(NM(1126), ({ const Value t99421 = ({ Value t99420 = G.RED_149; element(t99420, get(car3_48884, NM(135), SITE(64631))); }); truthy(t99421) ? t99421 : red_48887; })); Value{t99413}; }); set(self, NM(631), t99422, SITE(64632)); t99422; });
(void)({ const Value t99423 = max12_48891; set(self, NM(303), t99423, SITE(64633)); t99423; });
(void)({ const bool t99424 = true; set(get(self, NM(77), SITE(64634)), NM(2409), Value(t99424), SITE(64635)); t99424; });
(void)({ const double t99425 = 0.0; set(self, NM(436), Value(t99425), SITE(64636)); t99425; });
(void)({ const Value t99426 = get(self, NM(789), SITE(64637)); invoke(t99426, NM(193), SITE(64638), nullptr, uint32_t(0)); });
(void)({ const Value t99427 = get(self, NM(592), SITE(64639)); set(self, NM(344), t99427, SITE(64640)); t99427; });
(void)({ const Value t99428 = get(self, NM(132), SITE(64641)); set(self, NM(2593), t99428, SITE(64642)); t99428; });
return undefined;
}
// function 7217
Value w7087(const Call& c) { Globals& G = *now_; (void)c;   const Value v_49314 = c.fn->held_()[0]; const Value p_49313 = c.fn->held_()[1];  const Value t100276 = listOf(c[0]); Value n3_49316 = element(t100276, 0.0); Value f3_49317 = element(t100276, 1.0); Value i_49318 = c[1]; 
bool hot3_49319 = ((equal(i_49318, Value(2.0)) && less(get(v_49314, NM(1497), SITE(65518)), Value(112.0), 1)) || (equal(i_49318, Value(1.0)) && less(get(v_49314, NM(2371), SITE(65519)), Value(135.0), 1)));
(void)({ const Value t100277 = p_49313; ({ const Value t100278[] = {n3_49316, Value((-7.4)), Value(((-2.6) + (num(i_49318) * 2.6))), Value(1.1), TX(6422), TX(12)}; invoke(t100277, NM(2602), SITE(65520), t100278, uint32_t(6)); }); });
(void)({ const Value t100279[] = {p_49313, Value((-0.8)), Value(((-3.0) + (num(i_49318) * 2.6))), Value(8.2), Value(0.9), f3_49317, (hot3_49319 ? TX(6389) : element(listed({TX(6423), TX(6424), TX(6425)}), i_49318))}; call(G.bar_178, undefined, t100279, uint32_t(7)); });
return undefined;
}
// function 8237
Value w7216(const Call& c) { (void)c;     Value q2_49855 = c[0]; 
return ({ const Value t101716 = global(NM(2645), SITE(66928)); ({ const Value t101717[] = {q2_49855}; invoke(t101716, NM(2646), SITE(66929), t101717, uint32_t(1)); }); });
}
// off 8353
Value w7232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t101805 = 0.0; set(self, NM(147), Value(t101805), SITE(67016)); t101805; });
(void)({ const double t101806 = 0.0; set(self, NM(158), Value(t101806), SITE(67017)); t101806; });
(void)({ const double t101807 = 0.0; set(self, NM(1540), Value(t101807), SITE(67018)); t101807; });
(void)({ const bool t101808 = false; set(self, NM(1064), Value(t101808), SITE(67019)); t101808; });
(void)({ const double t101809 = 0.0; set(self, NM(541), Value(t101809), SITE(67020)); t101809; });
(void)({ const Value t101810 = TX(2); set(self, NM(37), t101810, SITE(67021)); t101810; });
return undefined;
}
// function 10143
Value w7385(const Call& c) { (void)c;   const Value X_50646 = c.fn->held_()[0];  Value q2_50647 = c[0]; 
return Value(((equal(get(q2_50647, NM(56), SITE(68016)), TX(56)) && less(X_50646, get(q2_50647, NM(77), SITE(68017)), 1)) && less(X_50646, get(q2_50647, NM(75), SITE(68018)), 0)));
}
// wake 12125
Value w7489(const Call& c) { Globals& G = *now_; (void)c;     Value K_51176 = c[0]; Value x_51177 = c[1]; Value y_51178 = c[2]; Value m3_51179 = c[3]; Value dir_51180 = c[4]; Value n3_51181 = c[5]; 
const Value t104294 = K_51176; needObject(t104294); Value c2_51182 = get(t104294, NM(154), SITE(68851));
(void)({ const Value t104295 = c2_51182; invoke(t104295, NM(174), SITE(68852), nullptr, uint32_t(0)); });
{ double e_51183 = 0.0;
for (; (e_51183 < 3.0); (e_51183 = (e_51183 + 1.0))) {
{
(void)({ const Value t104297 = c2_51182; ({ const Value t104298[] = {x_51177, add(y_51178, Value((e_51183 * 0.9)))}; invoke(t104297, NM(181), SITE(68853), t104298, uint32_t(2)); }); });
(void)({ const Value t104299 = c2_51182; ({ const Value t104300[] = {Value((num(x_51177) - ({ double t104301 = ((num(dir_51180) * num(n3_51181)) * num(m3_51179)); (t104301 * (1.0 - (e_51183 * 0.25))); }))), ({ Value t104302 = add(y_51178, Value(0.6)); add(t104302, Value((e_51183 * 1.5))); })}; invoke(t104299, NM(180), SITE(68854), t104300, uint32_t(2)); }); });
}
} }
(void)({ const Value t104307 = ({ const Value t104303 = K_51176; ({ const Value t104304[] = {({ const Value t104305 = K_51176; ({ const Value t104306[] = {get(get(K_51176, NM(186), SITE(68855)), NM(48), SITE(68856)), G.WHITE4_489, Value((0.5 * num(get(get(K_51176, NM(186), SITE(68857)), NM(278), SITE(68858)))))}; invoke(t104305, NM(249), SITE(68859), t104306, uint32_t(3)); }); }), Value(0.4)}; invoke(t104303, NM(248), SITE(68860), t104304, uint32_t(2)); }); }); set(c2_51182, NM(173), t104307, SITE(68861)); t104307; });
(void)({ const double t104308 = 0.8; set(c2_51182, NM(177), Value(t104308), SITE(68862)); t104308; });
(void)({ const Value t104309 = c2_51182; invoke(t104309, NM(178), SITE(68863), nullptr, uint32_t(0)); });
return undefined;
}
// PX0 12144
Value w7495(const Call& c) { (void)c;     Value K_51203 = c[0]; Value X_51204 = c[1]; 
return ({ const Value t104321 = K_51203; ({ const Value t104322[] = {X_51204, Value(54.0)}; invoke(t104321, NM(311), SITE(68866), t104322, uint32_t(2)); }); });
}
// function 13476
Value w7617(const Call& c) { (void)c;   const Value i_51871 = c.fn->held_()[0];  const Value t105984 = listOf(c[0]); Value s2_51873 = element(t105984, 1.0); 
return ({ const Value t105985 = s2_51873; ({ const Value t105986[] = {get(i_51871, NM(393), SITE(69931))}; invoke(t105985, NM(57), SITE(69932), t105986, uint32_t(1)); }); });
}
// capColour 13503
Value w7631(const Call& c) { Globals& G = *now_; (void)c;     Value w_51893 = c[0]; Value i_51894 = c[1]; 
Value k_51895 = ({ const Value t106040[] = {get(get(w_51893, NM(78), SITE(69965)), NM(49), SITE(69966)), i_51894}; call(G.kindOf_603, undefined, t106040, uint32_t(2)); });
return ({ const Value t106049 = ({ const Value t106046 = ({ Value t106042; t106042 = ({ const Value t106044 = ({ const Value t106043 = element(G.SLABS_568, k_51895); if (t106043.none()) goto L106041; get(t106043, NM(48), SITE(69967)); }); if (t106044.none()) goto L106041; element(t106044, 0.0); }); L106041: t106042; }); truthy(t106046) ? t106046 : ({ const Value t106045[] = {k_51895, i_51894}; call(G.ownColour_587, undefined, t106045, uint32_t(2)); }); }); truthy(t106049) ? t106049 : (equal(k_51895, TX(134)) ? listed({Value(128.0), Value(62.0), Value(44.0)}) : (equal(k_51895, TX(133)) ? element(({ const Value t106047[] = {w_51893, get(i_51894, NM(77), SITE(69968))}; call(G.bandsOf_610, undefined, t106047, uint32_t(2)); }), 0.0) : (equal(k_51895, TX(135)) ? listed({Value(200.0), Value(84.0), Value(58.0)}) : (truthy(({ const Value t106048[] = {w_51893, i_51894}; call(G.inIndia_612, undefined, t106048, uint32_t(2)); })) ? element(G.INDIA_611, 0.0) : null)))); });
}
// function 13517
Value w7644(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_51907 = c.fn->held_()[0];   
return (truthy(get(S37_51907, NM(397), SITE(69981))) ? ({ const Value t106067[] = {S37_51907, Value((num(({ Value t106068 = get(S37_51907, NM(898), SITE(69978)); add(t106068, get(S37_51907, NM(899), SITE(69979))); })) / 2.0))}; call(G.slabTop_571, undefined, t106067, uint32_t(2)); }) : ({ const Value t106069[] = {S37_51907, get(S37_51907, NM(898), SITE(69980))}; call(G.slabTop_571, undefined, t106069, uint32_t(2)); }));
}
// reachOf 13519
Value w7650(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51910 = c[0]; Value i_51911 = c[1]; 
Value k_51912 = ({ const Value t106082[] = {land2_51910, i_51911}; call(G.kindOf_603, undefined, t106082, uint32_t(2)); }); Value S37_51913 = element(G.SLABS_568, k_51912);
return (truthy(S37_51913) ? listed({add(get(S37_51913, NM(120), SITE(69990)), Value(1.0)), Value((num(get(S37_51913, NM(121), SITE(69991))) - 1.0))}) : (equal(k_51912, TX(139)) ? listed({Value((-4.5)), Value(4.5)}) : (equal(k_51912, TX(129)) ? listed({Value((-6.0)), Value(6.0)}) : (equal(k_51912, TX(138)) ? listed({add(get(G.FAMILY_590, NM(120), SITE(69992)), Value(0.4)), Value((num(get(G.FAMILY_590, NM(121), SITE(69993))) - 0.4))}) : listed({Value((-12.0)), Value(12.0)})))));
}
// glow 13642
Value w7665(const Call& c) { (void)c;     Value K_52009 = c[0]; Value T5_52010 = c[1]; Value c2_52011 = c[2]; Value t106304 = c[3]; if (t106304.undef()) t106304 = Value(0.7); Value k_52012 = t106304; 
return ({ const Value t106305 = K_52009; ({ const Value t106306[] = {({ const Value t106307 = K_52009; ({ const Value t106308[] = {({ const Value t106309 = T5_52010; ({ const Value t106310[] = {c2_52011}; invoke(t106309, NM(663), SITE(70146), t106310, uint32_t(1)); }); }), c2_52011, Value((num(k_52012) * num(get(get(K_52009, NM(186), SITE(70147)), NM(218), SITE(70148)))))}; invoke(t106307, NM(249), SITE(70149), t106308, uint32_t(3)); }); })}; invoke(t106305, NM(248), SITE(70150), t106306, uint32_t(1)); }); });
}
// shop 13875
Value w7701(const Call& c) { (void)c;     Value K_52182 = c[0]; Value i_52183 = c[1]; Value B13_52184 = c[2]; Value T5_52185 = c[3]; 
Value P15_52186 = get(T5_52185, NM(663), SITE(70472)); const Value t106894 = K_52182; needObject(t106894); Value L3_52187 = get(t106894, NM(186), SITE(70473));
(void)({ const Value t106895 = B13_52184; ({ const Value t106896[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.6), ({ const Value t106897[] = {listed({Value(228.0), Value(228.0), Value(222.0)})}; call(P15_52186, undefined, t106897, uint32_t(1)); })}; invoke(t106895, NM(229), SITE(70474), t106896, uint32_t(5)); }); });
(void)({ const Value t106898 = B13_52184; ({ const Value t106899[] = {Value((-9.2)), Value(3.45), Value(23.4), Value(1.2), ({ const Value t106900 = K_52182; ({ const Value t106901[] = {({ const Value t106902 = K_52182; ({ const Value t106903[] = {({ const Value t106904[] = {get(T5_52185, NM(892), SITE(70475))}; call(P15_52186, undefined, t106904, uint32_t(1)); }), get(T5_52185, NM(892), SITE(70476)), Value((0.6 * num(get(L3_52187, NM(218), SITE(70477)))))}; invoke(t106902, NM(249), SITE(70478), t106903, uint32_t(3)); }); })}; invoke(t106900, NM(248), SITE(70479), t106901, uint32_t(1)); }); })}; invoke(t106898, NM(229), SITE(70480), t106899, uint32_t(5)); }); });
(void)({ const Value t106905 = T5_52185; ({ const Value t106906[] = {B13_52184}; invoke(t106905, NM(435), SITE(70481), t106906, uint32_t(1)); }); });
(void)({ const Value t106907 = B13_52184; ({ const Value t106908[] = {TX(124), Value((-5.4)), Value(3.72), Value(0.8), ({ const Value t106909 = K_52182; ({ const Value t106910[] = {(less(get(L3_52187, NM(218), SITE(70482)), Value(0.3), 1) ? listed({Value(255.0), Value(250.0), Value(236.0)}) : ({ const Value t106911[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(P15_52186, undefined, t106911, uint32_t(1)); }))}; invoke(t106909, NM(248), SITE(70483), t106910, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t106907, NM(37), SITE(70484), t106908, uint32_t(7)); }); });
return undefined;
}
// at15 13888
Value f7704(Value X_52204, double z_52205, double k_52206, Value K_52188) { 
return listed({({ const Value t106986 = K_52188; ({ const Value t106987[] = {X_52204, Value(z_52205)}; invoke(t106986, NM(311), SITE(70529), t106987, uint32_t(2)); }); }), add(({ const Value t106988 = K_52188; ({ const Value t106989[] = {({ const Value t106990 = get(K_52188, NM(78), SITE(70530)); ({ const Value t106991[] = {X_52204, Value(z_52205)}; invoke(t106990, NM(53), SITE(70531), t106991, uint32_t(2)); }); }), Value(z_52205)}; invoke(t106988, NM(312), SITE(70532), t106989, uint32_t(2)); }); }), Value(k_52206))});
}
// fences 14734
Value w7770(const Call& c) { (void)c;     Value K_52604 = c[0]; Value i_52605 = c[1]; Value T5_52606 = c[2]; 
const Value t107951 = K_52604; needObject(t107951); Value c2_52607 = get(t107951, NM(154), SITE(71210)); const Value t107952 = T5_52606; needObject(t107952); Value m3_52608 = get(t107952, NM(250), SITE(71211)); Value X_52609 = get(t107952, NM(108), SITE(71212)); Value y_52610 = get(t107952, NM(8), SITE(71213)); double W9_52611 = 210.0;
(void)({ const Value t107953 = c2_52607; invoke(t107953, NM(174), SITE(71214), nullptr, uint32_t(0)); });
{ double e_52614 = 0.0;
for (; (e_52614 <= 30.0); (e_52614 = (e_52614 + 1.0))) {
{
double u_52615 = ((e_52614 / 15.0) - 1.0);
(void)({ const Value t107955 = c2_52607; ({ const Value t107956[] = {add(X_52609, Value(((u_52615 * W9_52611) * num(m3_52608)))), Value((num(y_52610) - ((f7771(u_52615, i_52605) - 2.0) * num(m3_52608))))}; invoke(t107955, NM(180), SITE(71215), t107956, uint32_t(2)); }); });
}
} }
(void)({ const Value t107957 = c2_52607; ({ const Value t107958[] = {add(X_52609, Value((W9_52611 * num(m3_52608)))), add(y_52610, Value((12.0 * num(m3_52608))))}; invoke(t107957, NM(180), SITE(71216), t107958, uint32_t(2)); }); });
(void)({ const Value t107959 = c2_52607; ({ const Value t107960[] = {Value((num(X_52609) - (W9_52611 * num(m3_52608)))), add(y_52610, Value((12.0 * num(m3_52608))))}; invoke(t107959, NM(180), SITE(71217), t107960, uint32_t(2)); }); });
(void)({ const Value t107961 = c2_52607; invoke(t107961, NM(179), SITE(71218), nullptr, uint32_t(0)); });
(void)({ const Value t107966 = ({ const Value t107962 = K_52604; ({ const Value t107963[] = {({ const Value t107964 = K_52604; ({ const Value t107965[] = {get(K_52604, NM(381), SITE(71219)), get(get(K_52604, NM(186), SITE(71220)), NM(289), SITE(71221)), get(T5_52606, NM(382), SITE(71222))}; invoke(t107964, NM(249), SITE(71223), t107965, uint32_t(3)); }); })}; invoke(t107962, NM(248), SITE(71224), t107963, uint32_t(1)); }); }); set(c2_52607, NM(25), t107966, SITE(71225)); t107966; });
(void)({ const Value t107967 = c2_52607; invoke(t107967, NM(176), SITE(71226), nullptr, uint32_t(0)); });
(void)({ const Value t107968 = get(T5_52606, NM(48), SITE(71227)); set(c2_52607, NM(173), t107968, SITE(71228)); t107968; });
(void)({ const double t107969 = 0.7; set(c2_52607, NM(177), Value(t107969), SITE(71229)); t107969; });
(void)({ const Value t107970 = c2_52607; invoke(t107970, NM(178), SITE(71230), nullptr, uint32_t(0)); });
(void)({ const Value t107971 = get(T5_52606, NM(48), SITE(71231)); set(c2_52607, NM(173), t107971, SITE(71232)); t107971; });
(void)({ const double t107972 = Jmax(0.7, (0.3 * num(m3_52608))); set(c2_52607, NM(177), Value(t107972), SITE(71233)); t107972; });
(void)({ const Value t107973 = c2_52607; invoke(t107973, NM(174), SITE(71234), nullptr, uint32_t(0)); });
{ double j_52616 = 0.0;
for (; (j_52616 < 7.0); (j_52616 = (j_52616 + 1.0))) {
{
double a2_52617 = ((num(({ const Value t107975 = T5_52606; ({ const Value t107976[] = {Value(1.0), Value(j_52616)}; invoke(t107975, NM(152), SITE(71235), t107976, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_52618 = add(X_52609, Value((a2_52617 * num(m3_52608)))); double Y02_52619 = (num(y_52610) - (({ double t107977 = (f7771(((a2_52617 + 12.0) / W9_52611), i_52605) - 8.0); Jmin(t107977, (10.0 + (j_52616 * 5.0))); }) * num(m3_52608)));
{ double e_52620 = 0.0;
for (; (e_52620 < 7.0); (e_52620 = (e_52620 + 1.0))) {
{
(void)({ const Value t107979 = c2_52607; ({ const Value t107980[] = {add(x_52618, Value(((e_52620 * 4.0) * num(m3_52608)))), Value(Y02_52619)}; invoke(t107979, NM(181), SITE(71236), t107980, uint32_t(2)); }); });
(void)({ const Value t107981 = c2_52607; ({ const Value t107982[] = {add(x_52618, Value((((e_52620 * 4.0) - 0.8) * num(m3_52608)))), Value((Y02_52619 - (3.6 * num(m3_52608))))}; invoke(t107981, NM(180), SITE(71237), t107982, uint32_t(2)); }); });
}
} }
for (Walk t107983(listed({Value(1.2), Value(2.4), Value(3.4)})); t107983.next();) { Value b_52621 = t107983.now();
{
(void)({ const Value t107984 = c2_52607; ({ const Value t107985[] = {Value((num(x_52618) - (0.8 * num(m3_52608)))), Value((Y02_52619 - (num(b_52621) * num(m3_52608))))}; invoke(t107984, NM(181), SITE(71238), t107985, uint32_t(2)); }); });
(void)({ const Value t107986 = c2_52607; ({ const Value t107987[] = {add(x_52618, Value((24.0 * num(m3_52608)))), Value((Y02_52619 - (num(b_52621) * num(m3_52608))))}; invoke(t107986, NM(180), SITE(71239), t107987, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t107994 = ({ const Value t107988 = K_52604; ({ const Value t107989[] = {({ const Value t107990 = K_52604; ({ const Value t107991[] = {({ const Value t107992 = get(K_52604, NM(186), SITE(71240)); ({ const Value t107993[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t107992, NM(282), SITE(71241), t107993, uint32_t(1)); }); }), get(get(K_52604, NM(186), SITE(71242)), NM(289), SITE(71243)), get(T5_52606, NM(382), SITE(71244))}; invoke(t107990, NM(249), SITE(71245), t107991, uint32_t(3)); }); })}; invoke(t107988, NM(248), SITE(71246), t107989, uint32_t(1)); }); }); set(c2_52607, NM(173), t107994, SITE(71247)); t107994; });
(void)({ const Value t107995 = c2_52607; invoke(t107995, NM(178), SITE(71248), nullptr, uint32_t(0)); });
return undefined;
}
// fountain 15010
Value w7784(const Call& c) { Globals& G = *now_; (void)c;     Value K_52684 = c[0]; Value q2_52685 = c[1]; Value T5_52686 = c[2]; 
const Value t108180 = K_52684; needObject(t108180); Value c2_52687 = get(t108180, NM(154), SITE(71388)); Value css12_52688 = get(t108180, NM(248), SITE(71389)); Value L3_52689 = get(t108180, NM(186), SITE(71390)); const Value t108181 = T5_52686; needObject(t108181); Value x_52690 = get(t108181, NM(7), SITE(71391)); Value y_52691 = get(t108181, NM(8), SITE(71392)); Value m3_52692 = get(t108181, NM(250), SITE(71393)); Value fill_52693 = get(t108181, NM(176), SITE(71394)); Value ink_52694 = get(t108181, NM(254), SITE(71395));
(void)({ const Value t108182 = T5_52686; ({ const Value t108183[] = {x_52690, y_52691, Value(1.6)}; invoke(t108182, NM(330), SITE(71396), t108183, uint32_t(3)); }); });
(void)({ const Value t108184 = ink_52694; set(c2_52687, NM(173), t108184, SITE(71397)); t108184; });
(void)({ const double t108185 = 1.0; set(c2_52687, NM(177), Value(t108185), SITE(71398)); t108185; });
(void)({ const Value t108187 = ({ const Value t108186[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_52693, undefined, t108186, uint32_t(1)); }); set(c2_52687, NM(25), t108187, SITE(71399)); t108187; });
(void)({ const Value t108188 = c2_52687; invoke(t108188, NM(174), SITE(71400), nullptr, uint32_t(0)); });
(void)({ const Value t108189 = c2_52687; ({ const Value t108190[] = {Value((num(x_52690) - (1.5 * num(m3_52692)))), Value((num(y_52691) - (0.75 * num(m3_52692))))}; invoke(t108189, NM(181), SITE(71401), t108190, uint32_t(2)); }); });
(void)({ const Value t108191 = c2_52687; ({ const Value t108192[] = {add(x_52690, Value((1.5 * num(m3_52692)))), Value((num(y_52691) - (0.75 * num(m3_52692))))}; invoke(t108191, NM(180), SITE(71402), t108192, uint32_t(2)); }); });
(void)({ const Value t108193 = c2_52687; ({ const Value t108194[] = {add(x_52690, Value((1.35 * num(m3_52692)))), y_52691}; invoke(t108193, NM(180), SITE(71403), t108194, uint32_t(2)); }); });
(void)({ const Value t108195 = c2_52687; ({ const Value t108196[] = {Value((num(x_52690) - (1.35 * num(m3_52692)))), y_52691}; invoke(t108195, NM(180), SITE(71404), t108196, uint32_t(2)); }); });
(void)({ const Value t108197 = c2_52687; invoke(t108197, NM(179), SITE(71405), nullptr, uint32_t(0)); });
(void)({ const Value t108198 = c2_52687; invoke(t108198, NM(176), SITE(71406), nullptr, uint32_t(0)); });
(void)({ const Value t108199 = c2_52687; invoke(t108199, NM(178), SITE(71407), nullptr, uint32_t(0)); });
(void)({ const Value t108200 = c2_52687; invoke(t108200, NM(174), SITE(71408), nullptr, uint32_t(0)); });
(void)({ const Value t108201 = c2_52687; ({ const Value t108202[] = {add(x_52690, Value((1.05 * num(m3_52692)))), Value((num(y_52691) - (1.9 * num(m3_52692)))), Value((0.26 * num(m3_52692))), Value((1.9 * num(m3_52692)))}; invoke(t108201, NM(229), SITE(71409), t108202, uint32_t(4)); }); });
(void)({ const Value t108203 = c2_52687; invoke(t108203, NM(176), SITE(71410), nullptr, uint32_t(0)); });
(void)({ const Value t108204 = c2_52687; invoke(t108204, NM(178), SITE(71411), nullptr, uint32_t(0)); });
if (less(get(K_52684, NM(347), SITE(71412)), Value(0.8), 0)) {
{
(void)({ const Value t108208 = ({ const Value t108205[] = {({ const Value t108206 = K_52684; ({ const Value t108207[] = {get(L3_52689, NM(289), SITE(71413)), G.WHITE5_638, Value(0.5)}; invoke(t108206, NM(249), SITE(71414), t108207, uint32_t(3)); }); }), Value(0.9)}; call(css12_52688, undefined, t108205, uint32_t(2)); }); set(c2_52687, NM(173), t108208, SITE(71415)); t108208; });
(void)({ const double t108209 = Jmax(1.0, (0.07 * num(m3_52692))); set(c2_52687, NM(177), Value(t108209), SITE(71416)); t108209; });
(void)({ const Value t108210 = c2_52687; invoke(t108210, NM(174), SITE(71417), nullptr, uint32_t(0)); });
(void)({ const Value t108211 = c2_52687; ({ const Value t108212[] = {add(x_52690, Value((1.05 * num(m3_52692)))), Value((num(y_52691) - (1.5 * num(m3_52692))))}; invoke(t108211, NM(181), SITE(71418), t108212, uint32_t(2)); }); });
(void)({ const Value t108213 = c2_52687; ({ const Value t108214[] = {add(x_52690, Value((0.55 * num(m3_52692)))), Value((num(y_52691) - (1.55 * num(m3_52692)))), add(x_52690, Value((0.5 * num(m3_52692)))), Value((num(y_52691) - (0.75 * num(m3_52692))))}; invoke(t108213, NM(227), SITE(71419), t108214, uint32_t(4)); }); });
(void)({ const Value t108215 = c2_52687; invoke(t108215, NM(178), SITE(71420), nullptr, uint32_t(0)); });
}
}
if (less(get(K_52684, NM(347), SITE(71421)), Value(0.4), 0)) {
{
(void)({ const Value t108217 = ({ const Value t108216[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_52693, undefined, t108216, uint32_t(1)); }); set(c2_52687, NM(25), t108217, SITE(71422)); t108217; });
{ double e_52695 = 0.0;
for (; (e_52695 < 5.0); (e_52695 = (e_52695 + 1.0))) {
{
(void)({ const Value t108219 = c2_52687; invoke(t108219, NM(174), SITE(71423), nullptr, uint32_t(0)); });
(void)({ const Value t108220 = c2_52687; ({ const Value t108221[] = {add(x_52690, Value(((0.95 + (Jmod(e_52695, 3.0) * 0.16)) * num(m3_52692)))), Value((num(y_52691) - ((1.95 + (double(i32(e_52695) & i32(1.0)) * 0.1)) * num(m3_52692)))), Value((0.1 * num(m3_52692))), Value(0.0), Value(G.TAU11_637)}; invoke(t108220, NM(190), SITE(71424), t108221, uint32_t(5)); }); });
(void)({ const Value t108222 = c2_52687; invoke(t108222, NM(176), SITE(71425), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// haydry 15049
Value w7787(const Call& c) { (void)c;     Value K_52701 = c[0]; Value q2_52702 = c[1]; Value T5_52703 = c[2]; 
const Value t108230 = K_52701; needObject(t108230); Value c2_52704 = get(t108230, NM(154), SITE(71435)); const Value t108231 = T5_52703; needObject(t108231); Value m3_52705 = get(t108231, NM(250), SITE(71436)); Value fill_52706 = get(t108231, NM(176), SITE(71437)); Value ink_52707 = get(t108231, NM(254), SITE(71438));
{ double j_52708 = 0.0;
for (; (j_52708 < 8.0); (j_52708 = (j_52708 + 1.0))) {
{
const Value t108239 = listOf(({ const Value t108233 = T5_52703; ({ const Value t108234[] = {({ Value t108238 = ({ Value t108235 = get(q2_52702, NM(77), SITE(71439)); add(t108235, Value(((j_52708 - 4.0) * 3.1))); }); add(t108238, Value((num(({ const Value t108236 = T5_52703; ({ const Value t108237[] = {Value(j_52708)}; invoke(t108236, NM(152), SITE(71440), t108237, uint32_t(1)); }); })) * 1.2))); })}; invoke(t108233, NM(53), SITE(71441), t108234, uint32_t(1)); }); })); Value x_52709 = element(t108239, 0.0); Value y_52710 = element(t108239, 1.0); double h4_52711 = ((1.5 + (0.3 * num(({ const Value t108240 = T5_52703; ({ const Value t108241[] = {Value((j_52708 + 9.0))}; invoke(t108240, NM(152), SITE(71442), t108241, uint32_t(1)); }); })))) * num(m3_52705));
(void)({ const Value t108242 = T5_52703; ({ const Value t108243[] = {x_52709, y_52710, Value(0.6)}; invoke(t108242, NM(330), SITE(71443), t108243, uint32_t(3)); }); });
(void)({ const Value t108245 = ({ const Value t108244[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_52706, undefined, t108244, uint32_t(1)); }); set(c2_52704, NM(25), t108245, SITE(71444)); t108245; });
(void)({ const Value t108246 = ink_52707; set(c2_52704, NM(173), t108246, SITE(71445)); t108246; });
(void)({ const double t108247 = 0.7; set(c2_52704, NM(177), Value(t108247), SITE(71446)); t108247; });
(void)({ const Value t108248 = c2_52704; invoke(t108248, NM(174), SITE(71447), nullptr, uint32_t(0)); });
(void)({ const Value t108249 = c2_52704; ({ const Value t108250[] = {Value((num(x_52709) - (0.6 * num(m3_52705)))), y_52710}; invoke(t108249, NM(181), SITE(71448), t108250, uint32_t(2)); }); });
(void)({ const Value t108251 = c2_52704; ({ const Value t108252[] = {Value((num(x_52709) - (0.75 * num(m3_52705)))), Value((num(y_52710) - (h4_52711 * 0.6))), Value((num(x_52709) - (0.1 * num(m3_52705)))), Value((num(y_52710) - h4_52711))}; invoke(t108251, NM(227), SITE(71449), t108252, uint32_t(4)); }); });
(void)({ const Value t108253 = c2_52704; ({ const Value t108254[] = {add(x_52709, Value((0.1 * num(m3_52705)))), Value((num(y_52710) - h4_52711))}; invoke(t108253, NM(180), SITE(71450), t108254, uint32_t(2)); }); });
(void)({ const Value t108255 = c2_52704; ({ const Value t108256[] = {add(x_52709, Value((0.75 * num(m3_52705)))), Value((num(y_52710) - (h4_52711 * 0.6))), add(x_52709, Value((0.6 * num(m3_52705)))), y_52710}; invoke(t108255, NM(227), SITE(71451), t108256, uint32_t(4)); }); });
(void)({ const Value t108257 = c2_52704; invoke(t108257, NM(179), SITE(71452), nullptr, uint32_t(0)); });
(void)({ const Value t108258 = c2_52704; invoke(t108258, NM(176), SITE(71453), nullptr, uint32_t(0)); });
(void)({ const Value t108259 = c2_52704; invoke(t108259, NM(31), SITE(71454), nullptr, uint32_t(0)); });
(void)({ const Value t108260 = c2_52704; const Value t108262 = get(t108260, NM(45), SITE(71455)); const double t108263 = (num(t108262) * 0.6); set(t108260, NM(45), Value(t108263), SITE(71456)); t108263; });
(void)({ const Value t108264 = c2_52704; invoke(t108264, NM(178), SITE(71457), nullptr, uint32_t(0)); });
(void)({ const Value t108265 = c2_52704; invoke(t108265, NM(38), SITE(71458), nullptr, uint32_t(0)); });
(void)({ const Value t108266 = c2_52704; invoke(t108266, NM(174), SITE(71459), nullptr, uint32_t(0)); });
(void)({ const Value t108267 = c2_52704; ({ const Value t108268[] = {x_52709, Value((num(y_52710) - h4_52711))}; invoke(t108267, NM(181), SITE(71460), t108268, uint32_t(2)); }); });
(void)({ const Value t108269 = c2_52704; ({ const Value t108270[] = {x_52709, Value(({ double t108271 = (num(y_52710) - h4_52711); (t108271 - (0.35 * num(m3_52705))); }))}; invoke(t108269, NM(180), SITE(71461), t108270, uint32_t(2)); }); });
(void)({ const Value t108272 = c2_52704; invoke(t108272, NM(178), SITE(71462), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_52701, NM(186), SITE(71463)), NM(367), SITE(71464)), Value((-2.5)), 1)) {
(void)({ const Value t108273 = K_52701; ({ const Value t108274[] = {add(get(q2_52702, NM(77), SITE(71465)), Value(14.0)), get(q2_52702, NM(133), SITE(71466)), ({ Obj* t108275 = object(6); copyInto(t108275, ({ const Value t108276 = K_52701; ({ const Value t108277[] = {get(q2_52702, NM(135), SITE(71467))}; invoke(t108276, NM(368), SITE(71468), t108277, uint32_t(1)); }); })); t108275->put(NM(138), TX(666)); t108275->put(NM(57), TX(667)); t108275->put(NM(98), Value(2.0)); t108275->put(NM(99), TX(6604)); t108275->put(NM(139), Value((-1.0))); Value{t108275}; })}; invoke(t108273, NM(151), SITE(71469), t108274, uint32_t(3)); }); });
}
return undefined;
}
// function 17184
Value w7906(const Call& c) { (void)c;     Value a2_53748 = c[0]; 
return listed({listed({a2_53748, Value(0.0)}), listed({a2_53748, Value(7.0)})});
}
// function 17187
Value w7907(const Call& c) { Globals& G = *now_; (void)c;     Value K_53750 = c[0]; Value i_53751 = c[1]; Value T5_53752 = c[2]; 
Value g_53753 = ({ const Value t111723 = K_53750; ({ const Value t111724[] = {Value(0.3), get(T5_53752, NM(250), SITE(73740))}; invoke(t111723, NM(30), SITE(73741), t111724, uint32_t(2)); }); }); Value P15_53754 = f128(K_53750, T5_53752, made(SHAPE(844), {g_53753})); double n3_53755 = 22.0;
for (Walk t111725(listed({Value(1.0), Value(0.0)})); t111725.next();) { Value back5_53756 = t111725.now();
{ double e_53757 = 0.0;
for (; (e_53757 < n3_53755); (e_53757 = (e_53757 + 1.0))) {
{
double a2_53758 = ({ double t111729 = ((e_53757 - (n3_53755 / 2.0)) * 25.0); (t111729 + (12.0 * num(({ const Value t111727 = T5_53752; ({ const Value t111728[] = {add(Value(1.0), back5_53756), Value(e_53757)}; invoke(t111727, NM(152), SITE(73742), t111728, uint32_t(2)); }); })))); }); double mid5_53759 = std::exp((-Jpow(((e_53757 - (n3_53755 * 0.45)) / 5.0), 2.0))); double h4_53760 = (truthy(back5_53756) ? ({ double t111734 = (26.0 + ((58.0 * mid5_53759) * num(({ const Value t111730 = T5_53752; ({ const Value t111731[] = {Value(3.0), Value(e_53757)}; invoke(t111730, NM(152), SITE(73743), t111731, uint32_t(2)); }); })))); (t111734 + (8.0 * num(({ const Value t111732 = T5_53752; ({ const Value t111733[] = {Value(4.0), Value(e_53757)}; invoke(t111732, NM(152), SITE(73744), t111733, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t111735 = T5_53752; ({ const Value t111736[] = {Value(5.0), Value(e_53757)}; invoke(t111735, NM(152), SITE(73745), t111736, uint32_t(2)); }); }))))); double w_53761 = (13.0 + (11.0 * num(({ const Value t111737 = T5_53752; ({ const Value t111738[] = {add(Value(6.0), back5_53756), Value(e_53757)}; invoke(t111737, NM(152), SITE(73746), t111738, uint32_t(2)); }); })))); Value q2_53762 = ({ Value t111741 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t111741, double(i32((num(({ const Value t111739 = T5_53752; ({ const Value t111740[] = {add(Value(8.0), back5_53756), Value(e_53757)}; invoke(t111739, NM(152), SITE(73747), t111740, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t111742 = T5_53752; ({ const Value t111743[] = {add(Value(10.0), back5_53756), Value(e_53757)}; invoke(t111742, NM(152), SITE(73748), t111743, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t111744 = P15_53754; ({ const Value t111745[] = {Value(a2_53758), Value((-4.0)), Value(w_53761), Value((h4_53760 + 4.0)), q2_53762}; invoke(t111744, NM(107), SITE(73749), t111745, uint32_t(5)); }); });
if ((!truthy(back5_53756) && less(({ const Value t111746 = T5_53752; ({ const Value t111747[] = {Value(12.0), Value(e_53757)}; invoke(t111746, NM(152), SITE(73750), t111747, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t111748 = P15_53754; ({ const Value t111749[] = {listed({listed({Value((a2_53758 - 0.5)), Value((h4_53760 - 0.2))}), listed({Value((a2_53758 + 3.0)), Value((h4_53760 + 5.0))}), listed({Value(((a2_53758 + w_53761) - 3.0)), Value((h4_53760 + 5.0))}), listed({Value(((a2_53758 + w_53761) + 0.5)), Value((h4_53760 - 0.2))})}), ({ const Value t111750 = P15_53754; ({ const Value t111751[] = {G.TILE_426}; invoke(t111750, NM(264), SITE(73751), t111751, uint32_t(1)); }); })}; invoke(t111748, NM(260), SITE(73752), t111749, uint32_t(2)); }); });
} else {
(void)({ const Value t111752 = P15_53754; ({ const Value t111753[] = {Value((a2_53758 + (w_53761 * 0.3))), Value(h4_53760), Value((w_53761 * 0.3)), Value(2.6), q2_53762, Value(false)}; invoke(t111752, NM(107), SITE(73753), t111753, uint32_t(6)); }); });
}
(void)({ const Value t111754 = P15_53754; ({ const Value t111755[] = {Value((a2_53758 + 1.6)), Value(2.0), Value(std::floor(((w_53761 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_53760 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t111757 = ({ Value t111756 = get(i_53751, NM(131), SITE(73754)); add(t111756, Value(e_53757)); }); add(t111757, Value((num(back5_53756) * 40.0))); }), made(SHAPE(1278), {Value(0.94)})}; invoke(t111754, NM(269), SITE(73755), t111755, uint32_t(10)); }); });
if (truthy(({ const Value t111758 = back5_53756; !truthy(t111758) ? t111758 : Value((h4_53760 > 58.0)); }))) {
(void)({ const Value t111759 = P15_53754; ({ const Value t111760[] = {Value((a2_53758 + (w_53761 / 2.0))), Value((h4_53760 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111759, NM(272), SITE(73756), t111760, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t111761 = P15_53754; ({ const Value t111762[] = {Value((-58.0)), Value(function(w7908, "", 0, {K_53750, T5_53752, g_53753, i_53751}, 2))}; invoke(t111761, NM(257), SITE(73757), t111762, uint32_t(2)); }); });
return undefined;
}
// fruit 17299
Value w7927(const Call& c) { (void)c;     Value kind3_53867 = c[0]; 
return Value(function(w7928, "", 3, {kind3_53867}, 2));
}
// terrace 17470
Value w7936(const Call& c) { Globals& G = *now_; (void)c;     Value P15_53970 = c[0]; Value r_53971 = c[1]; Value s2_53972 = c[2]; 
double n3_53973 = (5.0 + double(i32((num(({ const Value t112214[] = {Value(2.0)}; call(r_53971, undefined, t112214, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_53974 = double(i32((num(({ const Value t112215[] = {Value(3.0)}; call(r_53971, undefined, t112215, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_53975 = 0.0;
for (; (e_53975 < n3_53973); (e_53975 = (e_53975 + 1.0))) {
{
double a2_53976 = ((e_53975 - (n3_53973 / 2.0)) * 8.4); double h4_53977 = (6.0 + (less(({ const Value t112217[] = {Value(4.0)}; call(r_53971, undefined, t112217, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t112218 = P15_53970; ({ const Value t112219[] = {Value(a2_53976), Value((-1.0)), Value(8.0), Value((h4_53977 + 1.0)), Value(3.6), ({ Value t112221 = G.BRICKS_694; element(t112221, Jmod((q2_53974 + (less(({ const Value t112220[] = {s2_53972, Value(e_53975)}; call(G.hash_228, undefined, t112220, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_426, Value(0.3), Value(0.2)}; invoke(t112218, NM(90), SITE(74027), t112219, uint32_t(9)); }); });
(void)({ const Value t112222 = P15_53970; ({ const Value t112223[] = {Value((a2_53976 + 1.0)), Value(1.4), Value(2.0), Value(((h4_53977 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_53972, Value(e_53975))}; invoke(t112222, NM(269), SITE(74028), t112223, uint32_t(9)); }); });
if (truthy(double(i32(e_53975) & i32(1.0)))) {
(void)({ const Value t112224 = P15_53970; ({ const Value t112225[] = {Value((a2_53976 + 5.6)), Value((h4_53977 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t112224, NM(107), SITE(74029), t112225, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// has 17599
Value w7958(const Call& c) { (void)c;     Value R4_54087 = c[0]; 
return get(R4_54087, NM(2716), SITE(74187));
}
// chemistAt 17960
Value w7979(const Call& c) { Globals& G = *now_; (void)c;     Value world_54183 = c[0]; Value t_54184 = c[1]; 
if (({ Value t112570 = get(t_54184, NM(2719), SITE(74236)); equal(t112570, ({ 0.0; undefined; })); })) {
{
double G17_54185 = 60.0; double mid5_54186 = Jround(((num(({ Value t112571 = get(t_54184, NM(77), SITE(74237)); add(t112571, get(t_54184, NM(75), SITE(74238))); })) / 2.0) / G17_54185));
(void)({ const Value t112578 = (!truthy(({ const Value t112577[] = {world_54183, get(t_54184, NM(77), SITE(74241))}; call(G.firstOld_722, undefined, t112577, uint32_t(2)); })) ? null : ({ const Value t112576 = ({ const Value t112574 = ({ const Value t112572 = listed({Value(1.0), Value((-1.0)), Value(2.0), Value((-2.0)), Value(3.0), Value((-3.0))}); ({ const Value t112573[] = {Value(function(w7980, "", 1, {Value(mid5_54186)}, 2))}; invoke(t112572, NM(16), SITE(74239), t112573, uint32_t(1)); }); }); ({ const Value t112575[] = {Value(function(w7981, "", 1, {world_54183, Value(G17_54185)}, 2))}; invoke(t112574, NM(370), SITE(74240), t112575, uint32_t(1)); }); }); !t112576.none() ? t112576 : null; })); set(t_54184, NM(2719), t112578, SITE(74242)); t112578; });
}
}
return get(t_54184, NM(2719), SITE(74243));
}
// function 17963
Value w7980(const Call& c) { (void)c;   const double mid5_54186 = num(c.fn->held_()[0]);  Value e_54187 = c[0]; 
return add(Value(mid5_54186), e_54187);
}
// function 19783
Value w8117(const Call& c) { (void)c;   const Value r_54823 = c.fn->held_()[0]; const Value a2_54819 = c.fn->held_()[1]; const Value b_54820 = c.fn->held_()[2]; const Value c2_54821 = c.fn->held_()[3]; Box* n3_54822 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_54824 = c[0]; Value y_54825 = c[1]; 
return add(x_54824, Value(({ double t114196 = (num(y_54825) - num(x_54824)); (t114196 * num(f8116(a2_54819, b_54820, c2_54821, n3_54822))); })));
}
// canoe 21298
Value w8174(const Call& c) { (void)c;     Value c2_55015 = c[0]; Value a2_55016 = c[1]; Value b_55017 = c[2]; Value y_55018 = c[3]; 
(void)({ const Value t114504 = c2_55015; ({ const Value t114505[] = {Value((num(a2_55016) - 0.7)), add(y_55018, Value(0.42))}; invoke(t114504, NM(181), SITE(75390), t114505, uint32_t(2)); }); });
(void)({ const Value t114506 = c2_55015; ({ const Value t114507[] = {Value((num(add(a2_55016, b_55017)) / 2.0)), Value((num(y_55018) - 0.12)), add(b_55017, Value(0.8)), add(y_55018, Value(0.42))}; invoke(t114506, NM(227), SITE(75391), t114507, uint32_t(4)); }); });
(void)({ const Value t114508 = c2_55015; ({ const Value t114509[] = {Value((num(add(a2_55016, b_55017)) / 2.0)), add(y_55018, Value(0.3)), Value((num(a2_55016) - 0.7)), add(y_55018, Value(0.42))}; invoke(t114508, NM(227), SITE(75392), t114509, uint32_t(4)); }); });
return Value(true);
}
// rush 21840
Value w8184(const Call& c) { Globals& G = *now_; (void)c;     Value o_55037 = c[0]; 
return (equal(get(o_55037, NM(158), SITE(75406)), TX(1002)) ? Value(24.0) : add(Value(20.0), ({ Value t114533 = G.PASS2_878; element(t114533, ({ const Value t114532[] = {o_55037}; call(G.classOf_877, undefined, t114532, uint32_t(1)); })); })));
}
// function 22631
Value w8245(const Call& c) { (void)c;   const Value T5_55283 = c.fn->held_()[0];  Value o_55288 = c[0]; 
return ({ const Value t115311 = get(T5_55283, NM(198), SITE(76241)); ({ const Value t115312[] = {o_55288}; invoke(t115311, NM(292), SITE(76242), t115312, uint32_t(1)); }); });
}
// function 22652
Value w8248(const Call& c) { (void)c;   const Value s2_55281 = c.fn->held_()[0];  Value o_55299 = c[0]; 
return Value((less(get(o_55299, NM(77), SITE(76257)), s2_55281, 0) && ({ Value t115324 = get(o_55299, NM(77), SITE(76258)); less(t115324, Value((num(s2_55281) - 130.0)), 1); })));
}
// place 23947
Value w8384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55979 = c[0]; 
return Value(({ double t116933 = ({ Value t116932 = ({ const Value t116930 = get(get(self, NM(550), SITE(77882)), NM(4), SITE(77883)); ({ const Value t116931[] = {get(o_55979, NM(77), SITE(77884)), get(o_55979, NM(53), SITE(77885)), get(o_55979, NM(139), SITE(77886))}; invoke(t116930, NM(133), SITE(77887), t116931, uint32_t(3)); }); }); (num(t116932) - G.OURS_233); }); (t116933 / G.LANE_232); }));
}
// pace 24651
Value w8432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_56315 = c[0]; 
return (truthy(get(p_56315, NM(124), SITE(79066))) ? get(get(get(self, NM(550), SITE(79054)), NM(927), SITE(79055)), NM(124), SITE(79056)) : ({ const Value t118020 = ({ const Value t118019 = ({ const bool t118017 = !equal(get(p_56315, NM(428), SITE(79057)), TX(196)); !t118017 ? Value(t118017) : get(({ Value t118016 = get(get(get(self, NM(4), SITE(79058)), NM(78), SITE(79059)), NM(408), SITE(79060)); element(t118016, get(p_56315, NM(393), SITE(79061))); }), NM(500), SITE(79062)); }); truthy(t118019) ? t118019 : ({ Value t118018 = get(get(self, NM(550), SITE(79063)), NM(927), SITE(79064)); element(t118018, get(p_56315, NM(428), SITE(79065))); }); }); truthy(t118020) ? t118020 : Value(25.0); }));
}
// go4 24854
double f8458(Value o_56429, Value a2_56431) { 
(void)({ const double t118383 = 1.0; set(o_56429, NM(2847), Value(t118383), SITE(79414)); t118383; });
return (less(get(o_56429, NM(182), SITE(79415)), Value(1.3), 0) ? Jmax(num(a2_56431), 0.8) : Jmin(num(a2_56431), 0.0));
}
// function 25570
Value w8482(const Call& c) { (void)c;   const Value o_56696 = c.fn->held_()[0]; const Value end_56721 = c.fn->held_()[1];  Value h4_56728 = c[0]; 
return Value((({ Value t119625 = get(h4_56728, NM(77), SITE(81009)); less(t119625, Value((num(get(o_56696, NM(77), SITE(81010))) - 10.0)), 1); }) && ({ Value t119626 = get(h4_56728, NM(77), SITE(81011)); less(t119626, add(end_56721, Value(60.0)), 0); })));
}
// pour 26138
Value w8539(const Call& c) { Globals& G = *now_; (void)c;     Value t_56875 = c[0]; 
Value a2_56876 = ({ const Value t119888[] = {t_56875, Value(0.0), Value(0.7)}; call(G.ease2_1014, undefined, t119888, uint32_t(3)); });
return made(SHAPE(1409), {Value(0.06), ({ const Value t119889[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_56876}; call(G.mid2_1016, undefined, t119889, uint32_t(3)); }), ({ const Value t119890[] = {G.E_1018, listed({Value(0.16), Value(0.16)}), a2_56876}; call(G.mid2_1016, undefined, t119890, uint32_t(3)); }), Value(0.16)});
}
// scratch 26236
Value w8598(const Call& c) { Globals& G = *now_; (void)c;     Value t_56942 = c[0]; 
return made(SHAPE(1437), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t120009[] = {Value((num(t_56942) * 13.0))}; call(G.sin2_1004, undefined, t120009, uint32_t(1)); })))))}), G.E_1018, Value(0.12), Value(0.02)});
}
// function 27200
Value w8627(const Call& c) { (void)c;   const Value s2_56985 = c.fn->held_()[0];  Value i_56987 = c[0]; 
return ({ const Value t120093[] = {({ Value t120094 = element(s2_56985, i_56987); add(t120094, element(s2_56985, i_56987)); }), Value(16.0)}; call(global(NM(1135), SITE(81228)), undefined, t120093, uint32_t(2)); });
}
// veil 29948
Value w8680(const Call& c) { (void)c;     Value c2_57232 = c[0]; Value q2_57233 = c[1]; 
if (!truthy(get(q2_57233, NM(862), SITE(81424)))) {
{
Value H6_57234 = get(q2_57233, NM(444), SITE(81425)); Value g_57235 = ({ const Value t120492 = ({ const Value t120490 = c2_57232; ({ const Value t120491[] = {Value(0.0), Value(0.0), Value(0.0), H6_57234}; invoke(t120490, NM(280), SITE(81426), t120491, uint32_t(4)); }); }); set(q2_57233, NM(862), t120492, SITE(81427)); t120492; });
(void)({ const Value t120493 = g_57235; ({ const Value t120494[] = {Value(0.0), TX(6772)}; invoke(t120493, NM(43), SITE(81428), t120494, uint32_t(2)); }); });
(void)({ const Value t120495 = g_57235; ({ const Value t120496[] = {Value(0.42), TX(6773)}; invoke(t120495, NM(43), SITE(81429), t120496, uint32_t(2)); }); });
(void)({ const Value t120497 = g_57235; ({ const Value t120498[] = {Value(0.62), TX(6774)}; invoke(t120497, NM(43), SITE(81430), t120498, uint32_t(2)); }); });
(void)({ const Value t120499 = g_57235; ({ const Value t120500[] = {Value(1.0), TX(6775)}; invoke(t120499, NM(43), SITE(81431), t120500, uint32_t(2)); }); });
}
}
return get(q2_57233, NM(862), SITE(81432));
}
// h4 30486
Value f8723(double e_57425, double i_57426, Value w_57422, Value side7_57420, Value town2_57421, Value n3_57419) { Globals& G = *now_; if (missing(i_57426)) i_57426 = 0.0; 
return ({ const Value t120894[] = {get(w_57422, NM(131), SITE(81719)), Value(({ double t120895 = ((1300.0 + e_57425) + (less(side7_57420, Value(0.0), 1) ? 40.0 : 0.0)); (t120895 + (truthy(town2_57421) ? 80.0 : 0.0)); })), n3_57419, Value(i_57426)}; call(G.hash_228, undefined, t120894, uint32_t(4)); });
}
// locked 30839
Value w8773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(896), SITE(81928)), NM(944), SITE(81929))) ? ({ const Value t121173 = ({ const Value t121172 = get(self, NM(896), SITE(81925)); invoke(t121172, NM(285), SITE(81926), nullptr, uint32_t(0)); }); ({ const Value t121174[] = {Value(function(w8774, "", 1, {}, 2))}; invoke(t121173, NM(52), SITE(81927), t121174, uint32_t(1)); }); }) : Value(array()));
}
// function 33162
static Sleeper g8947(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_58334 = c.fn->held_()[0]; Value S37_58335 = c[0]; 
Value n3_58336 = ({ const Value t123951 = S37_58335; ({ const Value t123952[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t123951, NM(946), SITE(84007), t123952, uint32_t(3)); }); }); Value t_58337 = ({ const Value t123953[] = {S37_58335}; call(G.table3_1285, undefined, t123953, uint32_t(1)); }); Value l_58338 = Value(array()); Value c2_58339 = ({ const Value t123954 = S37_58335; ({ const Value t123955[] = {TX(1351), Value((num(get(S37_58335, NM(7), SITE(84008))) - 1.8)), get(S37_58335, NM(133), SITE(84009)), made(SHAPE(216), {({ const Value t123956 = S37_58335; ({ const Value t123957[] = {TX(1017), TX(878), TX(146)}; invoke(t123956, NM(946), SITE(84010), t123957, uint32_t(3)); }); })})}; invoke(t123954, NM(954), SITE(84011), t123955, uint32_t(4)); }); });
(void)({ const bool t123959 = ({ const bool t123958 = true; set(c2_58339, NM(979), Value(t123958), SITE(84012)); t123958; }); set(t_58337, NM(979), Value(t123959), SITE(84013)); t123959; });
{ double i_58342 = 0.0;
for (; less(Value(i_58342), n3_58336, 0); (i_58342 = (i_58342 + 1.0))) {
{
Value a2_58343 = ({ const Value t123961 = S37_58335; ({ const Value t123962[] = {({ const Value t123963 = S37_58335; ({ const Value t123964[] = {({ const Value t123965 = get(o_58334, NM(936), SITE(84014)); truthy(t123965) ? t123965 : listed({TX(715), TX(943), TX(1000), TX(765), TX(39), TX(714)}); })}; invoke(t123963, NM(946), SITE(84015), t123964, uint32_t(1)); }); }), TX(12)}; invoke(t123961, NM(947), SITE(84016), t123962, uint32_t(2)); }); });
(void)({ const Value t123966 = a2_58343; const Value t123968 = get(t123966, NM(7), SITE(84017)); const double t123969 = (num(t123968) - (i_58342 * 0.9)); set(t123966, NM(7), Value(t123969), SITE(84018)); t123969; });
(void)({ const Value t123970 = l_58338; ({ const Value t123971[] = {a2_58343}; invoke(t123970, NM(2), SITE(84019), t123971, uint32_t(1)); }); });
}
} }
Value X_58340 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t123972 = S37_58335; ({ Arr* t123973 = array(1); spread(t123973, ({ const Value t123974 = l_58338; ({ const Value t123975[] = {Value(function(w8948, "", 2, {S37_58335, X_58340}, 2))}; invoke(t123974, NM(16), SITE(84020), t123975, uint32_t(1)); }); })); const Value t123973r = invoke(t123972, NM(285), SITE(84021), t123973->a, uint32_t(t123973->n)); keep(t123973); t123973r; }); })});
(void)(co_await Each{({ const Value t123976 = element(l_58338, 0.0); ({ const Value t123977[] = {TX(202), Value(2.4)}; invoke(t123976, NM(949), SITE(84022), t123977, uint32_t(2)); }); })});
(void)({ const bool t123979 = ({ const bool t123978 = false; set(c2_58339, NM(979), Value(t123978), SITE(84023)); t123978; }); set(t_58337, NM(979), Value(t123979), SITE(84024)); t123979; });
Value seats2_58341 = ({ const Value t123980 = l_58338; ({ const Value t123981[] = {Value(function(w8949, "", 2, {X_58340, S37_58335}, 2))}; invoke(t123980, NM(16), SITE(84025), t123981, uint32_t(1)); }); });
{ double r_58348 = 0.0;
for (; ({ double t123985 = r_58348; less(Value(t123985), ({ const Value t123983 = S37_58335; ({ const Value t123984[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t123983, NM(946), SITE(84026), t123984, uint32_t(3)); }); }), 0); }); (r_58348 = (r_58348 + 1.0))) {
{
(void)(co_await Each{({ const Value t123986 = S37_58335; ({ Arr* t123987 = array(1); spread(t123987, ({ const Value t123988 = l_58338; ({ const Value t123989[] = {Value(function(w8950, "", 1, {S37_58335, o_58334}, 2))}; invoke(t123988, NM(16), SITE(84027), t123989, uint32_t(1)); }); })); const Value t123987r = invoke(t123986, NM(285), SITE(84028), t123987->a, uint32_t(t123987->n)); keep(t123987); t123987r; }); })});
if (truthy(({ const Value t123990 = S37_58335; ({ const Value t123991[] = {Value(0.35)}; invoke(t123990, NM(236), SITE(84029), t123991, uint32_t(1)); }); }))) {
(void)({ const Value t123992 = S37_58335; ({ const Value t123993[] = {({ const Value t123994 = S37_58335; ({ const Value t123995[] = {TX(777), TX(1090), TX(1014)}; invoke(t123994, NM(946), SITE(84030), t123995, uint32_t(3)); }); }), Value((-22.0)), element(l_58338, 0.0)}; invoke(t123992, NM(930), SITE(84031), t123993, uint32_t(3)); }); });
}
if (truthy(({ const Value t123996 = S37_58335; ({ const Value t123997[] = {Value(0.12)}; invoke(t123996, NM(236), SITE(84032), t123997, uint32_t(1)); }); }))) {
(void)({ const Value t123998 = S37_58335; ({ const Value t123999[] = {TX(992), Value((-24.0)), element(l_58338, 0.0)}; invoke(t123998, NM(930), SITE(84033), t123999, uint32_t(3)); }); });
}
if (truthy(({ const Value t124002 = get(o_58334, NM(592), SITE(84034)); !truthy(t124002) ? t124002 : ({ const Value t124000 = S37_58335; ({ const Value t124001[] = {Value(0.3)}; invoke(t124000, NM(236), SITE(84035), t124001, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t124003 = o_58334; ({ const Value t124004[] = {S37_58335, l_58338}; invoke(t124003, NM(592), SITE(84036), t124004, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t124005 = l_58338; ({ const Value t124006[] = {Value(function(w8951, "", 1, {}, 2))}; invoke(t124005, NM(21), SITE(84037), t124006, uint32_t(1)); }); });
(void)({ const Value t124007 = seats2_58341; ({ const Value t124008[] = {Value(function(w8952, "", 1, {}, 2))}; invoke(t124007, NM(21), SITE(84038), t124008, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124009 = S37_58335; ({ Arr* t124010 = array(2); t124010->push(({ const Value t124011 = element(l_58338, 0.0); ({ const Value t124012[] = {TX(202), Value(3.0)}; invoke(t124011, NM(949), SITE(84039), t124012, uint32_t(2)); }); })); spread(t124010, ({ const Value t124015 = ({ const Value t124013 = l_58338; ({ const Value t124014[] = {Value(1.0)}; invoke(t124013, NM(226), SITE(84040), t124014, uint32_t(1)); }); }); ({ const Value t124016[] = {Value(function(w8953, "", 1, {S37_58335}, 2))}; invoke(t124015, NM(16), SITE(84041), t124016, uint32_t(1)); }); })); const Value t124010r = invoke(t124009, NM(285), SITE(84042), t124010->a, uint32_t(t124010->n)); keep(t124010); t124010r; }); })});
(void)({ const bool t124018 = ({ const bool t124017 = true; set(c2_58339, NM(955), Value(t124017), SITE(84043)); t124017; }); set(t_58337, NM(955), Value(t124018), SITE(84044)); t124018; });
(void)(co_await Each{({ const Value t124019 = S37_58335; ({ Arr* t124020 = array(1); spread(t124020, ({ const Value t124021 = l_58338; ({ const Value t124022[] = {Value(function(w8954, "", 1, {}, 2))}; invoke(t124021, NM(16), SITE(84045), t124022, uint32_t(1)); }); })); const Value t124020r = invoke(t124019, NM(285), SITE(84046), t124020->a, uint32_t(t124020->n)); keep(t124020); t124020r; }); })});
co_return undefined;
}
Value w8947(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8947(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc 35726
Value w8973(const Call& c) { Globals& G = *now_; (void)c;     Value S37_58403 = c[0]; 
return made(SHAPE(224), {get(G.WC_1260, NM(886), SITE(84191)), get(G.Z_1305, NM(356), SITE(84192))});
}
// stop 37712
Value w9029(const Call& c) { (void)c;      
return Value(false);
}
// function 37861
static Sleeper g9051(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_58605 = c.fn->held_()[0]; const Value i_58626 = c.fn->held_()[1]; const Value b_58625 = c.fn->held_()[2]; const bool walks2_58608 = truthy(c.fn->held_()[3]); const Value to_58615 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t125734 = S37_58605; ({ const Value t125735[] = {Value((num(i_58626) * num(({ const Value t125736 = S37_58605; ({ const Value t125737[] = {Value(0.05), Value(0.3)}; invoke(t125736, NM(140), SITE(85269), t125737, uint32_t(2)); }); }))))}; invoke(t125734, NM(881), SITE(85270), t125735, uint32_t(1)); }); })});
(void)({ const double t125738 = 1.0; set(b_58625, NM(950), Value(t125738), SITE(85271)); t125738; });
if (walks2_58608) {
(void)(co_await Each{({ const Value t125739 = b_58625; ({ const Value t125740[] = {to_58615, made(SHAPE(207), {Value(1.6)})}; invoke(t125739, NM(951), SITE(85272), t125740, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t125741 = b_58625; ({ const Value t125742[] = {({ Value t125745 = get(b_58625, NM(7), SITE(85273)); add(t125745, Value((num(to_58615) * num(({ const Value t125743 = S37_58605; ({ const Value t125744[] = {Value(12.0), Value(16.0)}; invoke(t125743, NM(140), SITE(85274), t125744, uint32_t(2)); }); }))))); }), ({ const Value t125746 = S37_58605; ({ const Value t125747[] = {Value(6.0), Value(9.0)}; invoke(t125746, NM(140), SITE(85275), t125747, uint32_t(2)); }); }), made(SHAPE(281), {Value(false)})}; invoke(t125741, NM(967), SITE(85276), t125742, uint32_t(3)); }); })});
}
(void)({ const bool t125748 = true; set(b_58625, NM(955), Value(t125748), SITE(85277)); t125748; });
co_return undefined;
}
Value w9051(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9051(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39278
Value w9136(const Call& c) { (void)c;   const Value g_58921 = c.fn->held_()[0];   
return Value(less(get(g_58921, NM(147), SITE(86230)), Value(0.0), 3));
}
// start 39310
Value w9146(const Call& c) { (void)c; Value self = c.self;  const Value L3_58923 = c.fn->held_()[0];   
(void)({ const Value t127001 = L3_58923; ({ const Value t127002[] = {TX(1199), Value((-16.0)), self}; invoke(t127001, NM(930), SITE(86261), t127002, uint32_t(3)); }); });
return undefined;
}
// dart 40056
Value w9272(const Call& c) { Globals& G = *now_; (void)c;     Value K_59393 = c[0]; Value a2_59394 = c[1]; Value x_59395 = c[2]; Value y_59396 = c[3]; Value m3_59397 = c[4]; Value t_59398 = c[5]; Value line8_59399 = c[6]; 
Value P15_59400 = ({ const Value t128224[] = {K_59393, a2_59394, x_59395, y_59396, m3_59397, line8_59399}; call(G.pen2_1366, undefined, t128224, uint32_t(6)); });
(void)({ const Value t128225 = P15_59400; ({ const Value t128226[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t128227[] = {TX(6881)}; call(t_59398, undefined, t128227, uint32_t(1)); })}; invoke(t128225, NM(293), SITE(87361), t128226, uint32_t(2)); }); });
(void)({ const Value t128228 = P15_59400; ({ const Value t128229[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t128230[] = {TX(6882)}; call(t_59398, undefined, t128230, uint32_t(1)); }), Value(0.01)}; invoke(t128228, NM(48), SITE(87362), t128229, uint32_t(3)); }); });
return undefined;
}
// guitarcase 40139
Value w9292(const Call& c) { Globals& G = *now_; (void)c;     Value K_59557 = c[0]; Value a2_59558 = c[1]; Value x_59559 = c[2]; Value y_59560 = c[3]; Value m3_59561 = c[4]; Value t_59562 = c[5]; Value line8_59563 = c[6]; 
Value P15_59564 = ({ const Value t128382[] = {K_59557, a2_59558, x_59559, y_59560, m3_59561, line8_59563}; call(G.pen2_1366, undefined, t128382, uint32_t(6)); });
(void)({ const Value t128383 = P15_59564; ({ const Value t128384[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t128385[] = {TX(79)}; call(t_59562, undefined, t128385, uint32_t(1)); })}; invoke(t128383, NM(293), SITE(87425), t128384, uint32_t(2)); }); });
if (truthy(get(a2_59558, NM(2884), SITE(87426)))) {
{ double i_59565 = 0.0;
for (; ({ double t128388 = i_59565; less(Value(t128388), ({ const Value t128387[] = {Value(5.0), get(a2_59558, NM(2884), SITE(87427))}; call(G.min8_1342, undefined, t128387, uint32_t(2)); }), 0); }); (i_59565 = (i_59565 + 1.0))) {
(void)({ const Value t128389 = P15_59564; ({ const Value t128390[] = {Value(((-0.3) + (i_59565 * 0.14))), Value(0.13), Value(0.025), ({ const Value t128391[] = {TX(362)}; call(t_59562, undefined, t128391, uint32_t(1)); }), Value(false)}; invoke(t128389, NM(246), SITE(87428), t128390, uint32_t(5)); }); });
} }
}
return undefined;
}
// lineTo 46482
Value w9457(const Call& c) { (void)c;   Box* ox_60468 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_60469 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_60464 = c.fn->held_()[2]; const Value B13_60466 = c.fn->held_()[3]; const Value P15_60467 = c.fn->held_()[4];  Value x_60487 = c[0]; Value y_60488 = c[1]; 
(void)({ Value t130436 = add(x_60487, ox_60468->v); f9455(t130436, add(y_60488, oy_60469->v), B13_60466, P15_60467); });
(void)({ const Value t130437 = p_60464; ({ const Value t130438[] = {add(x_60487, ox_60468->v), add(y_60488, oy_60469->v)}; invoke(t130437, NM(180), SITE(88814), t130438, uint32_t(2)); }); });
return undefined;
}
// panes2 46687
Value w9474(const Call& c) { Globals& G = *now_; (void)c;     Value i_60533 = c[0]; 
return (truthy(get(element(G.D4_1475, i_60533), NM(281), SITE(88894))) ? made(SHAPE(1544), {get(f1665(i_60533), NM(281), SITE(88890)), Value(function(w9475, "one", 1, {i_60533}, 2)), ({ const Value t130530 = ({ const Value t130528 = Value(array()); ({ const Value t130529[] = {get(element(G.D4_1475, i_60533), NM(281), SITE(88891))}; invoke(t130528, NM(402), SITE(88892), t130529, uint32_t(1)); }); }); ({ const Value t130531[] = {Value(function(w9477, "", 1, {}, 2))}; invoke(t130530, NM(16), SITE(88893), t130531, uint32_t(1)); }); })}) : null);
}
// DOM8 49826
Value w9777(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(89479)), NM(39), SITE(89480)))), TX(115))));
}
// step 50866
Value w9826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_62015 = c[0]; Value t133497 = c[1]; if (t133497.undef()) t133497 = Value(object()); const Value t133498 = t133497; needObject(t133498); Value t133499 = get(t133498, NM(77), SITE(90519)); if (t133499.undef()) t133499 = Value(0.0); Value s2_62016 = t133499; Value t133500 = get(t133498, NM(182), SITE(90520)); if (t133500.undef()) t133500 = Value(0.0); Value v_62017 = t133500; Value t133501 = get(t133498, NM(147), SITE(90521)); if (t133501.undef()) t133501 = Value(12.0); Value t_62018 = t133501; Value t133502 = get(t133498, NM(1614), SITE(90522)); if (t133502.undef()) t133502 = Value(1.0); Value rate_62019 = t133502; Value t133503 = get(t133498, NM(109), SITE(90523)); if (t133503.undef()) t133503 = Value(0.0); Value side7_62020 = t133503; 
if (truthy(get(self, NM(291), SITE(90524)))) {
{
(void)({ const Value t133506 = ({ const Value t133504 = get(self, NM(144), SITE(90525)); ({ const Value t133505[] = {s2_62016, t_62018}; invoke(t133504, NM(53), SITE(90526), t133505, uint32_t(2)); }); }); set(self, NM(1297), t133506, SITE(90527)); t133506; });
return get(self, NM(1297), SITE(90528));
}
}
(void)(dt_62015 = ({ const Value t133507[] = {dt_62015, Value(0.0), Value(0.5)}; call(G.clamp4_224, undefined, t133507, uint32_t(3)); }));
{
double e_62027 = (truthy(get(self, NM(1299), SITE(90529))) ? 1.0 : (1.0 - std::exp(((-num(dt_62015)) / 0.9)))); Value k_62028 = get(self, NM(56), SITE(90530));
for (Keys t133508(get(self, NM(2927), SITE(90531))); t133508.next();) { Value q3_62029 = t133508.now();
(void)({ const Value t133509 = get(self, NM(2927), SITE(90532)); const Value t133510 = q3_62029; const Value t133511 = element(t133509, t133510); const Value t133512 = add(t133511, Value((({ Value t133513 = element(get(self, NM(119), SITE(90533)), q3_62029); (num(t133513) - num(element(get(self, NM(2927), SITE(90534)), q3_62029))); }) * e_62027))); put(t133509, t133510, t133512); t133512; });
}
if (truthy(k_62028)) {
(void)({ const Value t133514 = get(self, NM(2936), SITE(90535)); const Value t133515 = Value(0.0); const Value t133516 = element(t133514, t133515); const Value t133517 = add(t133516, Value(({ double t133519 = ({ Value t133518 = element(get(element(G.SKIES_1599, k_62028), NM(154), SITE(90536)), 0.0); (num(t133518) - num(element(get(self, NM(2936), SITE(90537)), 0.0))); }); (t133519 * (less(element(get(self, NM(2936), SITE(90538)), 1.0), Value(0.001), 0) ? 1.0 : e_62027)); }))); put(t133514, t133515, t133517); t133517; });
}
(void)({ const Value t133520 = get(self, NM(2936), SITE(90539)); const Value t133521 = Value(1.0); const Value t133522 = element(t133520, t133521); const Value t133523 = add(t133522, Value((({ double t133524 = (truthy(k_62028) ? 1.0 : 0.0); (t133524 - num(element(get(self, NM(2936), SITE(90540)), 1.0))); }) * e_62027))); put(t133520, t133521, t133523); t133523; });
}
(void)({ const Value t133525 = self; const Value t133527 = get(t133525, NM(148), SITE(90541)); const Value t133528 = add(t133527, dt_62015); set(t133525, NM(148), t133528, SITE(90542)); t133528; });
(void)({ const Value t133529 = self; const Value t133531 = get(t133529, NM(1164), SITE(90543)); const Value t133532 = add(t133531, dt_62015); set(t133529, NM(1164), t133532, SITE(90544)); t133532; });
(void)({ const Value t133533 = s2_62016; set(self, NM(77), t133533, SITE(90545)); t133533; });
(void)({ const Value t133534 = t_62018; set(self, NM(147), t133534, SITE(90546)); t133534; });
(void)({ const Value t133535 = v_62017; set(self, NM(182), t133535, SITE(90547)); t133535; });
if (less(get(self, NM(878), SITE(90548)), Value(1.0), 0)) {
(void)({ const double t133538 = Jmin(1.0, num(({ Value t133537 = get(self, NM(878), SITE(90549)); add(t133537, Value(({ Value t133536 = dt_62015; (num(t133536) / num(get(self, NM(183), SITE(90550)))); }))); }))); set(self, NM(878), Value(t133538), SITE(90551)); t133538; });
}
(void)({ const double t133540 = Jmax(0.0, ({ Value t133539 = get(self, NM(976), SITE(90552)); (num(t133539) - num(dt_62015)); })); set(self, NM(976), Value(t133540), SITE(90553)); t133540; });
Value q2_62021 = get(self, NM(148), SITE(90554)); Value S37_62022 = get(self, NM(131), SITE(90555));
(void)({ const double t133546 = ({ double t133545 = ({ double t133543 = (0.5 * num(({ const Value t133541[] = {S37_62022, Value(97.0), Value((num(q2_62021) / 7.3))}; call(G.noise_229, undefined, t133541, uint32_t(3)); }))); (t133543 + (0.32 * num(({ const Value t133542[] = {S37_62022, Value(98.0), Value((num(q2_62021) / 2.7))}; call(G.noise_229, undefined, t133542, uint32_t(3)); })))); }); (t133545 + (0.18 * num(({ const Value t133544[] = {S37_62022, Value(99.0), Value((num(q2_62021) / 0.85))}; call(G.noise_229, undefined, t133544, uint32_t(3)); })))); }); set(self, NM(251), Value(t133546), SITE(90556)); t133546; });
Value o_62023 = ({ const Value t133547 = get(self, NM(144), SITE(90557)); ({ const Value t133548[] = {s2_62016, t_62018}; invoke(t133547, NM(53), SITE(90558), t133548, uint32_t(2)); }); });
Value R4_62024 = ({ const Value t133552 = ({ Value t133550; t133550 = ({ const Value t133551 = get(get(self, NM(78), SITE(90559)), NM(408), SITE(90560)); if (t133551.none()) goto L133549; element(t133551, get(o_62023, NM(393), SITE(90561))); }); L133549: t133550; }); truthy(t133552) ? t133552 : Value(object()); });
(void)({ const double t133553 = (truthy(get(R4_62024, NM(497), SITE(90562))) ? 1.0 : 0.0); set(self, NM(497), Value(t133553), SITE(90563)); t133553; });
(void)({ const Value t133555 = (equal(get(self, NM(966), SITE(90567)), TX(3267)) ? get(o_62023, NM(129), SITE(90564)) : ({ const Value t133554 = get(self, NM(2491), SITE(90565)); !t133554.none() ? t133554 : get(o_62023, NM(129), SITE(90566)); })); set(self, NM(2491), t133555, SITE(90568)); t133555; });
(void)({ const Value t133557 = ({ const Value t133556 = get(o_62023, NM(1654), SITE(90569)); !t133556.none() ? t133556 : get(o_62023, NM(129), SITE(90570)); }); set(self, NM(526), t133557, SITE(90571)); t133557; });
if (({ Value t133558 = get(self, NM(2934), SITE(90572)); equal(t133558, Value(G.RANDOM_1626)); })) {
{
if (truthy(get(self, NM(2942), SITE(90573)))) {
{
(void)({ const Value t133559 = self; ({ const Value t133560[] = {(equal(get(self, NM(2942), SITE(90575)), Value(1.0)) ? Value(0.0) : get(self, NM(2942), SITE(90574)))}; invoke(t133559, NM(1215), SITE(90576), t133560, uint32_t(1)); }); });
(void)(o_62023 = ({ const Value t133561 = get(self, NM(144), SITE(90577)); ({ const Value t133562[] = {s2_62016, t_62018}; invoke(t133561, NM(53), SITE(90578), t133562, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t133563 = self; ({ const Value t133564[] = {dt_62015, rate_62019}; invoke(t133563, NM(1728), SITE(90579), t133564, uint32_t(2)); }); });
}
}
}
(void)({ const Value t133565 = self; ({ const Value t133566[] = {dt_62015, o_62023}; invoke(t133565, NM(2959), SITE(90580), t133566, uint32_t(2)); }); });
if (truthy(get(self, NM(1299), SITE(90581)))) {
{
(void)({ const bool t133567 = false; set(self, NM(1299), Value(t133567), SITE(90582)); t133567; });
for (Keys t133568(get(self, NM(381), SITE(90583))); t133568.next();) { Value k_62030 = t133568.now();
(void)({ const double t133569 = 0.0; put(get(self, NM(381), SITE(90584)), k_62030, Value(t133569)); t133569; });
}
{ double i_62031 = 0.0;
for (; (i_62031 < 160.0); (i_62031 = (i_62031 + 1.0))) {
(void)({ const Value t133571 = self; ({ const Value t133572[] = {Value(3.0), o_62023, Value(12.0)}; invoke(t133571, NM(2960), SITE(90585), t133572, uint32_t(3)); }); });
} }
(void)(o_62023 = ({ const Value t133573 = get(self, NM(144), SITE(90586)); ({ const Value t133574[] = {s2_62016, t_62018}; invoke(t133573, NM(53), SITE(90587), t133574, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t133575 = self; ({ const Value t133576[] = {Value(({ Value t133577 = dt_62015; (num(t133577) * (less(get(self, NM(976), SITE(90588)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_62023, rate_62019}; invoke(t133575, NM(2960), SITE(90589), t133576, uint32_t(3)); }); });
}
(void)({ const Value t133578 = o_62023; set(self, NM(1297), t133578, SITE(90590)); t133578; });
double a2_62025 = ({ Value t133579 = get(o_62023, NM(128), SITE(90591)); (num(t133579) * (1.0 - num(get(o_62023, NM(918), SITE(90592))))); }); double b_62026 = ({ Value t133580 = get(o_62023, NM(128), SITE(90593)); (num(t133580) * num(get(o_62023, NM(918), SITE(90594)))); });
(void)({ const Value t133581 = get(o_62023, NM(199), SITE(90595)); set(self, NM(905), t133581, SITE(90596)); t133581; });
(void)({ const Value t133589 = ({ const Value t133582[] = {Value((1.0 - ({ double t133588 = ({ double t133587 = ({ double t133585 = ({ double t133583 = (((1.0 - (0.17 * Jpow(a2_62025, 1.2))) * (1.0 - (0.3 * b_62026))) * (1.0 - (0.26 * num(get(o_62023, NM(2958), SITE(90597)))))); (t133583 * (1.0 - (0.2 * num(get(o_62023, NM(2931), SITE(90598)))))); }); (t133585 * (1.0 - (0.3 * num(({ const Value t133584[] = {get(o_62023, NM(1208), SITE(90599)), Value(0.35), Value(1.0)}; call(G.ease_227, undefined, t133584, uint32_t(3)); }))))); }); (t133587 * (1.0 - (0.45 * (1.0 - num(({ const Value t133586[] = {get(o_62023, NM(199), SITE(90600)), Value(60.0), Value(420.0)}; call(G.ease_227, undefined, t133586, uint32_t(3)); })))))); }); (t133588 * (1.0 - (0.1 * num(get(o_62023, NM(1281), SITE(90601)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_224, undefined, t133582, uint32_t(3)); }); set(self, NM(500), t133589, SITE(90602)); t133589; });
(void)({ const Value t133590 = self; const Value t133592 = get(t133590, NM(2806), SITE(90603)); const Value t133593 = add(t133592, Value(({ double t133596 = ({ Value t133595 = ({ const Value t133594[] = {Value((num(get(o_62023, NM(109), SITE(90604))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_224, undefined, t133594, uint32_t(3)); }); (num(t133595) - num(get(self, NM(2806), SITE(90605)))); }); (t133596 * (1.0 - std::exp(((-num(dt_62015)) * 2.2)))); }))); set(t133590, NM(2806), t133593, SITE(90606)); t133593; });
(void)({ const Value t133599 = ({ const Value t133597 = self; ({ const Value t133598[] = {s2_62016, side7_62020}; invoke(t133597, NM(900), SITE(90607), t133598, uint32_t(2)); }); }); set(self, NM(2961), t133599, SITE(90608)); t133599; });
return o_62023;
}
// h4 50988
Value w9832(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_62067 = c.fn->held_()[0];  Value n3_62091 = c[0]; 
return ({ const Value t133795[] = {get(self, NM(131), SITE(90768)), n3_62091, i_62067}; call(G.hash_228, undefined, t133795, uint32_t(3)); });
}
// awning 51179
Value w9856(const Call& c) { (void)c;     Value c2_62159 = c[0]; Value r_62160 = c[1]; Value h4_62161 = c[2]; 
(void)({ const Value t133962 = c2_62159; invoke(t133962, NM(174), SITE(90903), nullptr, uint32_t(0)); });
(void)({ const Value t133963 = c2_62159; ({ const Value t133964[] = {Value((-num(r_62160))), Value(0.0)}; invoke(t133963, NM(181), SITE(90904), t133964, uint32_t(2)); }); });
(void)({ const Value t133965 = c2_62159; ({ const Value t133966[] = {Value(((-num(r_62160)) * 0.8)), h4_62161, Value(0.0), h4_62161}; invoke(t133965, NM(227), SITE(90905), t133966, uint32_t(4)); }); });
(void)({ const Value t133967 = c2_62159; ({ const Value t133968[] = {Value((num(r_62160) * 0.8)), h4_62161, r_62160, Value(0.0)}; invoke(t133967, NM(227), SITE(90906), t133968, uint32_t(4)); }); });
{ double i_62162 = 3.0;
for (; (i_62162 >= 0.0); (i_62162 = (i_62162 - 1.0))) {
{
double x_62163 = ({ double t133970 = (-num(r_62160)); (t133970 + ((i_62162 * num(r_62160)) / 2.0)); });
(void)({ const Value t133971 = c2_62159; ({ const Value t133972[] = {Value((x_62163 + (num(r_62160) / 4.0))), Value((num(h4_62161) * 0.22)), Value(x_62163), Value(0.0)}; invoke(t133971, NM(227), SITE(90907), t133972, uint32_t(4)); }); });
}
} }
(void)({ const Value t133973 = c2_62159; invoke(t133973, NM(179), SITE(90908), nullptr, uint32_t(0)); });
return undefined;
}
// herd 51876
Value w9905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62417 = c[0]; 
Value q2_62418 = ({ const Value t135014 = get(self, NM(581), SITE(91685)); truthy(t135014) ? t135014 : ({ const Value t135012 = self; ({ const Value t135013[] = {o_62417}; invoke(t135012, NM(538), SITE(91686), t135013, uint32_t(1)); }); }); });
return made(SHAPE(1603), {({ const Value t135015[] = {Value(({ Value t135019 = ({ const Value t135016[] = {get(q2_62418, NM(146), SITE(91687)), Value(0.2), Value(0.5)}; call(G.ease_227, undefined, t135016, uint32_t(3)); }); Jmax(num(t135019), (0.9 * num(({ const Value t135017[] = {({ Value t135018 = get(q2_62418, NM(128), SITE(91688)); add(t135018, get(q2_62418, NM(258), SITE(91689))); }), Value(0.35), Value(0.75)}; call(G.ease_227, undefined, t135017, uint32_t(3)); })))); }))}; call(G.clamp4_224, undefined, t135015, uint32_t(1)); }), Value((less(get(o_62417, NM(288), SITE(91690)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// shape11 52100
Value f9930(double a2_62584, double b_62585, double al_62586, Value col_62587, Value c2_62518, double N8_62538, Value hs_62539, double m3_62526, Value K_62516, Value q2_62517, Value time_62523, Value z_62525, double slim4_62532, double H6_62528, double tip2_62531, Value G17_62527) { 
Value l_62588 = f9926((-1.0), a2_62584, hs_62539, m3_62526, K_62516, q2_62517, time_62523, z_62525, slim4_62532, H6_62528, tip2_62531, G17_62527); Value r_62589 = f9926(1.0, b_62585, hs_62539, m3_62526, K_62516, q2_62517, time_62523, z_62525, slim4_62532, H6_62528, tip2_62531, G17_62527);
(void)({ const Value t135444 = c2_62518; invoke(t135444, NM(174), SITE(92053), nullptr, uint32_t(0)); });
(void)({ const Value t135445 = l_62588; ({ const Value t135446[] = {Value(function(w9931, "", 2, {c2_62518}, 2))}; invoke(t135445, NM(21), SITE(92054), t135446, uint32_t(1)); }); });
{ double i_62592 = N8_62538;
for (; (i_62592 >= 0.0); (i_62592 = (i_62592 - 1.0))) {
(void)({ const Value t135448 = c2_62518; ({ const Value t135449[] = {element(element(r_62589, i_62592), 0.0), element(element(r_62589, i_62592), 1.0)}; invoke(t135448, NM(180), SITE(92055), t135449, uint32_t(2)); }); });
} }
(void)({ const Value t135450 = c2_62518; invoke(t135450, NM(179), SITE(92056), nullptr, uint32_t(0)); });
(void)({ const double t135451 = al_62586; set(c2_62518, NM(45), Value(t135451), SITE(92057)); t135451; });
(void)({ const Value t135452 = col_62587; set(c2_62518, NM(25), t135452, SITE(92058)); t135452; });
(void)({ const Value t135453 = c2_62518; invoke(t135453, NM(176), SITE(92059), nullptr, uint32_t(0)); });
return undefined;
}
// at 53092
Value w10001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_63470 = c[0]; Value Y_63471 = c[1]; Value f3_63472 = c[2]; Value t136926 = c[3]; if (t136926.undef()) t136926 = Value(object()); Value o_63473 = t136926; 
Value x_63474 = get(self, NM(7), SITE(93335));
(void)({ const Value t136927 = x_63474; invoke(t136927, NM(31), SITE(93336), nullptr, uint32_t(0)); });
(void)({ const Value t136928 = x_63474; ({ const Value t136929[] = {X_63470, Y_63471}; invoke(t136928, NM(195), SITE(93337), t136929, uint32_t(2)); }); });
(void)({ const Value t136930 = x_63474; ({ const Value t136931[] = {Value(({ double t136935 = ({ Value t136933 = get(self, NM(158), SITE(93338)); (num(t136933) * num(({ const Value t136932 = get(o_63473, NM(139), SITE(93339)); truthy(t136932) ? t136932 : Value(1.0); }))); }); (t136935 * num(({ const Value t136934 = get(o_63473, NM(77), SITE(93340)); truthy(t136934) ? t136934 : Value(1.0); }))); })), Value(({ double t136937 = (-num(get(self, NM(158), SITE(93341)))); (t136937 * num(({ const Value t136936 = get(o_63473, NM(77), SITE(93342)); truthy(t136936) ? t136936 : Value(1.0); }))); }))}; invoke(t136930, NM(170), SITE(93343), t136931, uint32_t(2)); }); });
if (truthy(get(o_63473, NM(666), SITE(93344)))) {
(void)({ const Value t136938 = x_63474; ({ const Value t136939[] = {get(o_63473, NM(666), SITE(93345))}; invoke(t136938, NM(583), SITE(93346), t136939, uint32_t(1)); }); });
}
Value was_63475 = get(self, NM(158), SITE(93347));
if (truthy(get(o_63473, NM(77), SITE(93348)))) {
(void)({ const Value t136940 = self; const Value t136942 = get(t136940, NM(158), SITE(93349)); const double t136943 = (num(t136942) * num(get(o_63473, NM(77), SITE(93350)))); set(t136940, NM(158), Value(t136943), SITE(93351)); t136943; });
}
(void)({ const Value t136945 = ({ const Value t136944 = TX(86); set(x_63474, NM(172), t136944, SITE(93352)); t136944; }); set(x_63474, NM(171), t136945, SITE(93353)); t136945; });
(void)({ const Value t136946[] = {self}; call(f3_63472, undefined, t136946, uint32_t(1)); });
(void)({ const Value t136947 = was_63475; set(self, NM(158), t136947, SITE(93354)); t136947; });
(void)({ const Value t136948 = x_63474; invoke(t136948, NM(38), SITE(93355), nullptr, uint32_t(0)); });
return undefined;
}
// clutch 53461
Value w10038(const Call& c) { (void)c;     Value p_63639 = c[0]; Value t137262 = c[1]; if (t137262.undef()) t137262 = Value(object()); Value s2_63640 = t137262; 
(void)({ const Value t137263 = p_63639; ({ const Value t137264[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_63640, NM(1299), SITE(93553))) ? TX(7085) : TX(4249))}; invoke(t137263, NM(231), SITE(93554), t137264, uint32_t(5)); }); });
(void)({ const Value t137265 = p_63639; ({ const Value t137266[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1676)}; invoke(t137265, NM(231), SITE(93555), t137266, uint32_t(5)); }); });
for (Walk t137267(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t137267.next();) { Value a2_63641 = t137267.now();
(void)({ const Value t137268 = p_63639; ({ const Value t137269[] = {Value(0.008), a2_63641, Value(0.007), TX(3881), Value(0.0)}; invoke(t137268, NM(137), SITE(93556), t137269, uint32_t(5)); }); });
}
return undefined;
}
// turbo 53466
Value w10039(const Call& c) { Globals& G = *now_; (void)c;     Value p_63642 = c[0]; Value t137270 = c[1]; if (t137270.undef()) t137270 = Value(object()); Value s2_63643 = t137270; 
Value C6_63644 = (truthy(get(s2_63643, NM(1299), SITE(93557))) ? TX(1682) : TX(7086)); Value H6_63645 = (truthy(get(s2_63643, NM(1299), SITE(93558))) ? TX(7087) : G.RUST_1684);
(void)({ const Value t137271 = p_63642; ({ const Value t137272[] = {TX(7088), H6_63645}; invoke(t137271, NM(232), SITE(93559), t137272, uint32_t(2)); }); });
(void)({ const Value t137273 = p_63642; ({ const Value t137274[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(7089)}; invoke(t137273, NM(137), SITE(93560), t137274, uint32_t(4)); }); });
(void)({ const Value t137275 = p_63642; ({ const Value t137276[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1687)}; invoke(t137275, NM(152), SITE(93561), t137276, uint32_t(5)); }); });
(void)({ const Value t137277 = p_63642; ({ const Value t137278[] = {Value(0.085), Value(0.1), Value(0.085), C6_63644}; invoke(t137277, NM(137), SITE(93562), t137278, uint32_t(4)); }); });
(void)({ const Value t137279 = p_63642; ({ const Value t137280[] = {Value(0.085), Value(0.1), Value(0.045), TX(1680)}; invoke(t137279, NM(137), SITE(93563), t137280, uint32_t(4)); }); });
(void)({ const Value t137281 = p_63642; ({ const Value t137282[] = {Value(0.085), Value(0.1), Value(function(w10040, "", 1, {}, 2)), ({ const Value t137283 = get(s2_63643, NM(559), SITE(93564)); truthy(t137283) ? t137283 : Value(0.0); })}; invoke(t137281, NM(447), SITE(93565), t137282, uint32_t(4)); }); });
(void)({ const Value t137284 = p_63642; ({ const Value t137285[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C6_63644}; invoke(t137284, NM(236), SITE(93566), t137285, uint32_t(2)); }); });
return undefined;
}
// baseOf 54961
Value w10193(const Call& c) { Globals& G = *now_; (void)c;     Value K_64234 = c[0]; Value a2_64235 = c[1]; Value b_64236 = c[2]; 
Value l_64237 = ({ const Value t138710 = ({ const Value t138709[] = {get(K_64234, NM(144), SITE(94451))}; call(G.ageOf_1547, undefined, t138709, uint32_t(1)); }); ({ const Value t138711[] = {a2_64235, b_64236}; invoke(t138710, NM(368), SITE(94452), t138711, uint32_t(2)); }); }); Value q2_64238 = ({ const Value t138712 = l_64237; ({ const Value t138713[] = {Value(function(w10194, "", 2, {}, 2))}; invoke(t138712, NM(459), SITE(94453), t138713, uint32_t(1)); }); });
(void)({ Value t138715 = G.R0_1802; ({ const Value t138714 = get(q2_64238, NM(158), SITE(94454)); set(t138715, NM(158), t138714, SITE(94455)); t138714; }); });
return ({ const Value t138716[] = {K_64234, get(get(q2_64238, NM(158), SITE(94456)), NM(306), SITE(94457))}; call(G.tarCol_1798, undefined, t138716, uint32_t(2)); });
}
// L3 56539
double f10253(double q2_64510, double T03_64504) { 
return ((T03_64504 + 1.0) + Jmin(5.0, Jmax(0.0, q2_64510)));
}
// function 56662
Value w10268(const Call& c) { (void)c;     Value r_64608 = c[0]; 
return get(r_64608, NM(477), SITE(94894));
}
// palm2 61765
Value w10329(const Call& c) { Globals& G = *now_; (void)c;     Value P15_64970 = c[0]; Value a2_64971 = c[1]; Value b_64972 = c[2]; Value h4_64973 = c[3]; Value t140211 = c[4]; if (t140211.undef()) t140211 = Value(0.0); Value n3_64974 = t140211; 
double lean5_64975 = ((num(({ const Value t140212[] = {n3_64974, Value(71.0)}; call(G.hash_228, undefined, t140212, uint32_t(2)); })) - 0.5) * 0.5); Value X_64976 = add(a2_64971, Value(lean5_64975)); Value Y_64977 = add(b_64972, h4_64973); bool near13_64978 = less(get(P15_64970, NM(250), SITE(95327)), Value(3.0), 1); Value bark2_64979 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t140213 = P15_64970; ({ const Value t140214[] = {listed({listed({Value((num(a2_64971) - 0.27)), b_64972}), listed({Value((num(add(a2_64971, Value((lean5_64975 * 0.5)))) - 0.19)), add(b_64972, Value((num(h4_64973) * 0.5)))}), listed({Value((num(X_64976) - 0.17)), Y_64977}), listed({add(X_64976, Value(0.17)), Y_64977}), listed({add(add(a2_64971, Value((lean5_64975 * 0.5))), Value(0.19)), add(b_64972, Value((num(h4_64973) * 0.5)))}), listed({add(a2_64971, Value(0.27)), b_64972})}), bark2_64979, Value(near13_64978)}; invoke(t140213, NM(260), SITE(95328), t140214, uint32_t(3)); }); });
if (less(get(P15_64970, NM(250), SITE(95329)), Value(9.0), 1)) {
(void)({ const Value t140215 = P15_64970; ({ const Value t140216[] = {({ const Value t140217 = global(NM(169), SITE(95330)); ({ const Value t140218[] = {made(SHAPE(12), {Value(double(i32((num(h4_64973) * 2.2)) | i32(0.0)))}), Value(function(w10330, "", 2, {h4_64973, a2_64971, Value(lean5_64975), b_64972}, 2))}; invoke(t140217, NM(125), SITE(95331), t140218, uint32_t(2)); }); }), ({ const Value t140219 = get(P15_64970, NM(1016), SITE(95332)); ({ const Value t140220[] = {G.BLACK2_423, Value(0.28)}; invoke(t140219, NM(248), SITE(95333), t140220, uint32_t(2)); }); }), Value(0.8)}; invoke(t140215, NM(261), SITE(95334), t140216, uint32_t(3)); }); });
}

{ double e_64997 = 0.0;
for (; (e_64997 < 8.0); (e_64997 = (e_64997 + 1.0))) {
(void)({ double t140225 = ((-0.2) + ((1.4 * ({ double t140223 = e_64997; (t140223 + (0.5 * num(({ const Value t140222[] = {n3_64974, Value(e_64997), Value(3.0)}; call(G.hash_228, undefined, t140222, uint32_t(3)); })))); })) / 7.5)); double t140226 = (1.7 + (0.35 * num(({ const Value t140224[] = {n3_64974, Value(e_64997)}; call(G.hash_228, undefined, t140224, uint32_t(2)); })))); f10331(t140225, t140226, listed({Value(58.0), Value(84.0), Value(50.0)}), X_64976, Y_64977, P15_64970); });
} }
(void)({ const Value t140227 = P15_64970; ({ const Value t140228[] = {listed({listed({Value((num(X_64976) - 0.18)), Value((num(Y_64977) - 1.05))}), listed({Value((num(X_64976) - 0.42)), Value((num(Y_64977) - 0.3))}), listed({Value((num(X_64976) - 0.3)), add(Y_64977, Value(0.12))}), listed({add(X_64976, Value(0.3)), add(Y_64977, Value(0.12))}), listed({add(X_64976, Value(0.42)), Value((num(Y_64977) - 0.3))}), listed({add(X_64976, Value(0.18)), Value((num(Y_64977) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near13_64978)}; invoke(t140227, NM(260), SITE(95335), t140228, uint32_t(3)); }); });
{ double e_64998 = 0.0;
for (; (e_64998 < 9.0); (e_64998 = (e_64998 + 1.0))) {
(void)({ double t140233 = ((-0.12) + ((1.24 * ({ double t140231 = e_64998; (t140231 + (0.5 * num(({ const Value t140230[] = {n3_64974, Value(e_64998), Value(4.0)}; call(G.hash_228, undefined, t140230, uint32_t(3)); })))); })) / 8.5)); double t140234 = (1.9 + (0.4 * num(({ const Value t140232[] = {n3_64974, Value(e_64998), Value(1.0)}; call(G.hash_228, undefined, t140232, uint32_t(3)); })))); f10331(t140233, t140234, listed({Value(78.0), Value(108.0), Value(62.0)}), X_64976, Y_64977, P15_64970); });
} }
return undefined;
}
// w 62680
Value w10417(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_65609 = c.fn->held_()[0];  Value z_65611 = c[0]; 
return Value(({ double t141928 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_65611) / 90.0)), sd_65609))))); (t141928 - (10.0 * num(({ const Value t141927[] = {Value(((num(z_65611) - 90.0) / 160.0))}; call(G.clamp4_224, undefined, t141927, uint32_t(1)); })))); }));
}
// p 62839
Value f10431(double u_65665, Value K_65652, Value i_65653, double d_65655) { 
return listed({({ const Value t142204 = K_65652; ({ const Value t142205[] = {f10429(u_65665, i_65653, d_65655), Value(f10428(u_65665))}; invoke(t142204, NM(311), SITE(96536), t142205, uint32_t(2)); }); }), ({ const Value t142206 = K_65652; ({ const Value t142207[] = {f10430(u_65665, K_65652, i_65653, d_65655), Value(f10428(u_65665))}; invoke(t142206, NM(312), SITE(96537), t142207, uint32_t(2)); }); })});
}
// function 62910
Value w10435(const Call& c) { (void)c;     Value __65699 = c[0]; Value e_65700 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_65700) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_65700) * 0.22))), Value(1.7)})});
}
// function 63709
Value w10538(const Call& c) { (void)c;     Value __66095 = c[0]; Value e_66096 = c[1]; 
return listed({add(Value((-4.0)), e_66096), Value((2.1 - (0.3 * std::sin(((num(e_66096) / 8.0) * M_PI)))))});
}
// function 65802
Value w10722(const Call& c) { (void)c;   const Value K_67040 = c.fn->held_()[0]; const Value X_67049 = c.fn->held_()[1]; const Value q2_67041 = c.fn->held_()[2]; const double dir_67048 = num(c.fn->held_()[3]); const bool on13_67047 = truthy(c.fn->held_()[4]); const double go4_67046 = num(c.fn->held_()[5]); const double span7_67044 = num(c.fn->held_()[6]);   
return ({ const Value t145550 = K_67040; ({ const Value t145551[] = {TX(821), X_67049, get(q2_67041, NM(133), SITE(98608)), made(SHAPE(479), {Value(dir_67048), (on13_67047 ? Value((((go4_67046 * span7_67044) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_67047 ? 0.0 : (-0.25))), TX(7554), TX(7555), Value((num(get(K_67040, NM(148), SITE(98609))) * 2.0))})}; invoke(t145550, NM(973), SITE(98610), t145551, uint32_t(4)); }); });
}
// nap 65848
Value w10730(const Call& c) { Globals& G = *now_; (void)c;     Value K_67094 = c[0]; Value q2_67095 = c[1]; Value T5_67096 = c[2]; 
Value P15_67097 = ({ const Value t145654[] = {K_67094, q2_67095, T5_67096}; call(G.straight_2116, undefined, t145654, uint32_t(3)); });
(void)({ const Value t145655 = T5_67096; ({ const Value t145656[] = {get(T5_67096, NM(7), SITE(98697)), get(T5_67096, NM(8), SITE(98698)), Value(0.9)}; invoke(t145655, NM(330), SITE(98699), t145656, uint32_t(3)); }); });
(void)({ const Value t145657[] = {K_67094, P15_67097, Value((-0.3)), Value(Jmod(num(get(q2_67095, NM(135), SITE(98700))), 71.0))}; call(G.sleeper_2120, undefined, t145657, uint32_t(4)); });
if (less(({ const Value t145658 = T5_67096; ({ const Value t145659[] = {Value(3.0)}; invoke(t145658, NM(152), SITE(98701), t145659, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t145660[] = {K_67094, P15_67097, Value(2.0), get(q2_67095, NM(135), SITE(98702))}; call(G.lyingDog_2121, undefined, t145660, uint32_t(4)); });
}
if (less(({ const Value t145661 = T5_67096; ({ const Value t145662[] = {Value(4.0)}; invoke(t145661, NM(152), SITE(98703), t145662, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t145663 = P15_67097; ({ const Value t145664[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t145665 = T5_67096; ({ const Value t145666[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t145665, NM(176), SITE(98704), t145666, uint32_t(1)); }); })}; invoke(t145663, NM(260), SITE(98705), t145664, uint32_t(2)); }); });
(void)({ const Value t145667 = P15_67097; ({ const Value t145668[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T5_67096, NM(254), SITE(98706)), Value(0.8)}; invoke(t145667, NM(261), SITE(98707), t145668, uint32_t(3)); }); });
(void)({ const Value t145669 = P15_67097; ({ const Value t145670[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t145671 = T5_67096; ({ const Value t145672[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t145671, NM(176), SITE(98708), t145672, uint32_t(1)); }); })}; invoke(t145669, NM(107), SITE(98709), t145670, uint32_t(5)); }); });
}
}
return undefined;
}
// shoetree 65984
Value w10747(const Call& c) { Globals& G = *now_; (void)c;     Value K_67195 = c[0]; Value q2_67196 = c[1]; Value T5_67197 = c[2]; 
Value P15_67198 = ({ const Value t145988[] = {K_67195, q2_67196, T5_67197}; call(G.straight_2116, undefined, t145988, uint32_t(3)); }); const Value t145989 = K_67195; needObject(t145989); Value c2_67199 = get(t145989, NM(154), SITE(98921)); Value wood4_67200 = ({ const Value t145990 = T5_67197; ({ const Value t145991[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t145990, NM(176), SITE(98922), t145991, uint32_t(1)); }); });
(void)({ const Value t145992 = T5_67197; ({ const Value t145993[] = {get(T5_67197, NM(7), SITE(98923)), get(T5_67197, NM(8), SITE(98924)), Value(3.4)}; invoke(t145992, NM(330), SITE(98925), t145993, uint32_t(3)); }); });
Value B13_67201 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t145994 = TX(86); set(c2_67199, NM(172), t145994, SITE(98926)); t145994; });
(void)({ const Value t145995 = P15_67198; ({ const Value t145996[] = {listed({({ const Value t145997 = element(B13_67201, 0.0); ({ const Value t145998[] = {Value(0.0), Value(3.0)}; invoke(t145997, NM(226), SITE(98927), t145998, uint32_t(2)); }); })}), wood4_67200, Value(Jmax(3.0, (0.5 * num(get(T5_67197, NM(250), SITE(98928))))))}; invoke(t145995, NM(261), SITE(98929), t145996, uint32_t(3)); }); });
(void)({ const Value t145999 = P15_67198; ({ const Value t146000[] = {B13_67201, wood4_67200, Value(Jmax(1.5, (0.16 * num(get(T5_67197, NM(250), SITE(98930))))))}; invoke(t145999, NM(261), SITE(98931), t146000, uint32_t(3)); }); });
(void)({ const Value t146001 = TX(706); set(c2_67199, NM(172), t146001, SITE(98932)); t146001; });
{ double j_67202 = 0.0;
for (; (j_67202 < 34.0); (j_67202 = (j_67202 + 1.0))) {
{
Value b_67203 = element(B13_67201, Jmod(j_67202, 7.0)); double e_67204 = double(i32((1.0 + ({ Value t146005 = ({ const Value t146003 = T5_67197; ({ const Value t146004[] = {Value((10.0 + j_67202))}; invoke(t146003, NM(152), SITE(98933), t146004, uint32_t(1)); }); }); (num(t146005) * (num(lengthOf(b_67203, SITE(98934))) - 1.0)); }))) | i32(0.0)); Value u_67205 = ({ const Value t146006 = T5_67197; ({ const Value t146007[] = {Value((50.0 + j_67202))}; invoke(t146006, NM(152), SITE(98935), t146007, uint32_t(1)); }); }); Value a2_67206 = ({ const Value t146008[] = {element(element(b_67203, (e_67204 - 1.0)), 0.0), element(({ const Value t146009 = element(b_67203, e_67204); truthy(t146009) ? t146009 : element(b_67203, (e_67204 - 1.0)); }), 0.0), u_67205}; call(G.mix3_225, undefined, t146008, uint32_t(3)); }); Value h4_67207 = ({ const Value t146010[] = {element(element(b_67203, (e_67204 - 1.0)), 1.0), element(({ const Value t146011 = element(b_67203, e_67204); truthy(t146011) ? t146011 : element(b_67203, (e_67204 - 1.0)); }), 1.0), u_67205}; call(G.mix3_225, undefined, t146010, uint32_t(3)); }); double l_67208 = (0.25 + (0.5 * num(({ const Value t146012 = T5_67197; ({ const Value t146013[] = {Value((90.0 + j_67202))}; invoke(t146012, NM(152), SITE(98936), t146013, uint32_t(1)); }); }))));
if (less(h4_67207, Value(1.8), 0)) {
continue;
}
double sw_67209 = (0.06 * std::sin(({ double t146014 = (num(get(K_67195, NM(148), SITE(98937))) * 1.3); (t146014 + j_67202); })));
(void)({ const Value t146015 = P15_67198; ({ const Value t146016[] = {listed({listed({listed({a2_67206, h4_67207}), listed({add(a2_67206, Value(sw_67209)), Value((num(h4_67207) - l_67208))})})}), ({ const Value t146017 = K_67195; ({ const Value t146018[] = {G.BLACK8_2074, Value(0.4)}; invoke(t146017, NM(248), SITE(98938), t146018, uint32_t(2)); }); }), Value(0.6)}; invoke(t146015, NM(261), SITE(98939), t146016, uint32_t(3)); }); });
(void)({ const Value t146019 = P15_67198; ({ const Value t146020[] = {listed({listed({Value((num(add(a2_67206, Value(sw_67209))) - 0.07)), Value((num(h4_67207) - l_67208))}), listed({Value((num(add(a2_67206, Value(sw_67209))) - 0.07)), Value(((num(h4_67207) - l_67208) - 0.2))}), listed({add(add(a2_67206, Value(sw_67209)), Value(0.22)), Value(((num(h4_67207) - l_67208) - 0.2))}), listed({add(add(a2_67206, Value(sw_67209)), Value(0.2)), Value(((num(h4_67207) - l_67208) - 0.12))}), listed({add(add(a2_67206, Value(sw_67209)), Value(0.06)), Value((num(h4_67207) - l_67208))})}), ({ const Value t146021 = T5_67197; ({ const Value t146022[] = {({ Value t146025 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t146025, double(i32((num(({ const Value t146023 = T5_67197; ({ const Value t146024[] = {Value((130.0 + j_67202))}; invoke(t146023, NM(152), SITE(98940), t146024, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t146021, NM(176), SITE(98941), t146022, uint32_t(1)); }); }), Value(false)}; invoke(t146019, NM(260), SITE(98942), t146020, uint32_t(3)); }); });
}
} }
return undefined;
}
// slickrock 66350
Value w10783(const Call& c) { Globals& G = *now_; (void)c;     Value X_67370 = c[0]; Value z_67371 = c[1]; Value base10_67372 = c[2]; Value k_67373 = c[3]; Value sd_67374 = c[4]; 
double off3_67375 = Jmax(0.0, (num(z_67371) - 36.0)); Value q2_67376 = ({ const Value t146397[] = {sd_67374, add(Value(1440.0), k_67373), Value((num(X_67370) / ((num(z_67371) * 0.16) + 50.0)))}; call(G.noise_229, undefined, t146397, uint32_t(3)); }); Value R4_67377 = ({ const Value t146398[] = {sd_67374, add(Value(1430.0), k_67373), Value((num(X_67370) / ((num(z_67371) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t146398, uint32_t(3)); });
if (less(z_67371, Value(400.0), 0)) {
return Value(({ Value t146401 = ({ Value t146399 = add(base10_67372, Value((off3_67375 * (0.012 + (0.03 * num(R4_67377)))))); add(t146399, Value(((0.6 + (off3_67375 * 0.012)) * num(q2_67376)))); }); (num(t146401) - (1.6 * num(({ const Value t146400[] = {Value(off3_67375), Value(0.0), Value(30.0)}; call(G.ease_227, undefined, t146400, uint32_t(3)); })))); }));
}
Value H6_67378 = ({ const Value t146402 = element(G.WALL_2141, z_67371); !t146402.none() ? t146402 : Value((less(z_67371, Value(700.0), 0) ? 17.0 : (less(z_67371, Value(1300.0), 0) ? 40.0 : (less(z_67371, Value(2600.0), 0) ? 92.0 : (less(z_67371, Value(5000.0), 0) ? 170.0 : (less(z_67371, Value(9000.0), 0) ? 260.0 : (less(z_67371, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_67379 = ({ const Value t146403[] = {sd_67374, X_67370, z_67371}; call(G.mesa2_2140, undefined, t146403, uint32_t(3)); }); double up6_67380 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t146404[] = {sd_67374, add(Value(1764.0), k_67373), Value((num(X_67370) / ((num(z_67371) * 0.7) + 200.0)))}; call(G.noise_229, undefined, t146404, uint32_t(3)); })))));
return ({ Value t146410 = ({ Value t146407 = ({ Value t146406 = ({ Value t146405 = add(base10_67372, Value((off3_67375 * 0.01))); add(t146405, Value((6.0 * num(R4_67377)))); }); add(t146406, Value((1.6 * num(q2_67376)))); }); add(t146407, Value(((num(H6_67378) * num(M7_67379)) * up6_67380))); }); add(t146410, Value((({ double t146409 = (num(H6_67378) * 0.12); (t146409 * Jmax(0.0, num(({ const Value t146408[] = {sd_67374, add(Value(1766.0), k_67373), Value((num(X_67370) / ((num(z_67371) * 0.06) + 20.0)))}; call(G.noise_229, undefined, t146408, uint32_t(3)); })))); }) * num(M7_67379)))); });
}
// summer2 67220
Value w10851(const Call& c) { Globals& G = *now_; (void)c;     Value e_67630 = c[0]; 
return ({ const bool t146776 = (less(get(e_67630, NM(348), SITE(99368)), Value(130.0), 1) && less(get(e_67630, NM(348), SITE(99369)), Value(270.0), 0)); !t146776 ? Value(t146776) : ({ const Value t146775[] = {e_67630}; call(G.dry_2192, undefined, t146775, uint32_t(1)); }); });
}
// function 67534
Value w10865(const Call& c) { Globals& G = *now_; (void)c;     Value e_67655 = c[0]; 
return ({ const Value t146805 = ({ const Value t146804[] = {e_67655}; call(G.warm8_2193, undefined, t146804, uint32_t(1)); }); !truthy(t146805) ? t146805 : Value(less(get(get(e_67655, NM(145), SITE(99401)), NM(129), SITE(99402)), Value(19.0), 1)); });
}
// share3 67780
Value w10878(const Call& c) { (void)c;     Value K_67703 = c[0]; Value k_67704 = c[1]; 
return Value(function(w10879, "", 1, {K_67703, k_67704}, 2));
}
// archdam 68841
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value K_68211 = c[0]; Value i_68212 = c[1]; Value T5_68213 = c[2]; 
Value o_68214 = ({ const Value t148131[] = {K_68211, i_68212, T5_68213, Value(40.0)}; call(G.across_1956, undefined, t148131, uint32_t(4)); });
if (!truthy(o_68214)) {
return undefined;
}
Value up6_68215 = (truthy(get(i_68212, NM(1647), SITE(100155))) ? Value(0.0) : ({ const Value t148132[] = {K_68211, get(i_68212, NM(77), SITE(100151)), get(o_68214, NM(133), SITE(100152)), get(get(o_68214, NM(115), SITE(100153)), NM(438), SITE(100154))}; call(G.hidden_2239, undefined, t148132, uint32_t(4)); }));
if (less(up6_68215, Value(60.0), 1)) {
return undefined;
}
Value P15_68216 = ({ const Value t148133[] = {K_68211, ({ Obj* t148134 = object(2); copyInto(t148134, get(o_68214, NM(550), SITE(100156))); t148134->put(NM(8), Value(({ Value t148135 = get(get(o_68214, NM(550), SITE(100157)), NM(8), SITE(100158)); (num(t148135) - (num(up6_68215) * num(get(get(o_68214, NM(550), SITE(100159)), NM(250), SITE(100160))))); }))); Value{t148134}; }), made(SHAPE(1317), {Value(Jmax(1.0, (0.95 / num(get(get(o_68214, NM(550), SITE(100161)), NM(250), SITE(100162)))))), Value((less(({ const Value t148136 = T5_68213; ({ const Value t148137[] = {Value(1.0)}; invoke(t148136, NM(152), SITE(100163), t148137, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t148133, uint32_t(3)); }); Value rock3_68217 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W9_68218 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t148138 = P15_68216; ({ const Value t148139[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_68216, NM(250), SITE(100164))))))}; invoke(t148138, NM(261), SITE(100165), t148139, uint32_t(3)); }); });
Value arch4_68219 = Value(array()); Value st4_68220 = Value(array());
{ double e_68221 = 0.0;
for (; (e_68221 <= 20.0); (e_68221 = (e_68221 + 1.0))) {
{
double u_68222 = (((e_68221 / 20.0) * 2.0) - 1.0); double y_68223 = (14.0 + (58.0 * (1.0 - (u_68222 * u_68222))));
(void)({ const Value t148141 = arch4_68219; ({ const Value t148142[] = {listed({Value((u_68222 * 118.0)), Value(y_68223)})}; invoke(t148141, NM(2), SITE(100166), t148142, uint32_t(1)); }); });
if ((Jmod(e_68221, 2.0) == 0.0)) {
(void)({ const Value t148143 = st4_68220; ({ const Value t148144[] = {listed({listed({Value((u_68222 * 118.0)), Value(y_68223)}), listed({Value((u_68222 * 118.0)), Value(78.0)})})}; invoke(t148143, NM(2), SITE(100167), t148144, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t148145 = P15_68216; ({ const Value t148146[] = {listed({arch4_68219}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P15_68216, NM(250), SITE(100168))))))}; invoke(t148145, NM(261), SITE(100169), t148146, uint32_t(3)); }); });
(void)({ const Value t148147 = P15_68216; ({ const Value t148148[] = {st4_68220, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t148147, NM(261), SITE(100170), t148148, uint32_t(3)); }); });
for (Walk t148149(listed({Value((-1.0)), Value(1.0)})); t148149.next();) { Value d_68224 = t148149.now();
{
Value l_68225 = listed({listed({Value((num(d_68224) * 260.0)), Value((-20.0))})});
{ double e_68226 = 0.0;
for (; (e_68226 <= 10.0); (e_68226 = (e_68226 + 1.0))) {
(void)({ const Value t148151 = l_68225; ({ const Value t148152[] = {listed({Value((num(d_68224) * (250.0 - (e_68226 * 17.0)))), Value(({ double t148154 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_68226 / 10.0) * 0.62) + 0.02))))); (t148154 * (0.8 + (0.3 * num(({ const Value t148153[] = {get(i_68212, NM(131), SITE(100171)), Value(e_68226), add(d_68224, Value(1.0))}; call(G.hash_228, undefined, t148153, uint32_t(3)); }))))); }))})}; invoke(t148151, NM(2), SITE(100172), t148152, uint32_t(1)); }); });
} }
(void)({ const Value t148155 = l_68225; ({ const Value t148156[] = {listed({Value((num(d_68224) * 72.0)), Value(40.0)}), listed({Value((num(d_68224) * 66.0)), Value(18.0)}), listed({Value((num(d_68224) * 62.0)), Value((-20.0))})}; invoke(t148155, NM(2), SITE(100173), t148156, uint32_t(3)); }); });
(void)({ const Value t148157[] = {K_68211, P15_68216, l_68225, rock3_68217, Value(9.0), Value(0.13)}; call(G.beds_2243, undefined, t148157, uint32_t(6)); });
(void)({ const Value t148158 = P15_68216; ({ const Value t148159[] = {listed({listed({Value((num(d_68224) * 66.0)), Value((-2.0))}), listed({Value((num(d_68224) * 66.0)), Value(9.0)}), listed({Value((num(d_68224) * 250.0)), Value(9.0)}), listed({Value((num(d_68224) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t148158, NM(260), SITE(100174), t148159, uint32_t(3)); }); });
}
}
(void)({ const Value t148160 = P15_68216; ({ const Value t148161[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W9_68218}; invoke(t148160, NM(260), SITE(100175), t148161, uint32_t(2)); }); });
(void)({ const Value t148162 = P15_68216; ({ const Value t148163[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t148162, NM(107), SITE(100176), t148163, uint32_t(5)); }); });
for (Walk t148164(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t148164.next();) { Value a2_68227 = t148164.now();
{
(void)({ const Value t148165 = P15_68216; ({ const Value t148166[] = {Value((num(a2_68227) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W9_68218, Value(7.6)}; invoke(t148165, NM(270), SITE(100177), t148166, uint32_t(6)); }); });
(void)({ const Value t148167 = P15_68216; ({ const Value t148168[] = {Value((num(a2_68227) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t148167, NM(107), SITE(100178), t148168, uint32_t(5)); }); });
(void)({ const Value t148169 = P15_68216; ({ const Value t148170[] = {listed({listed({Value((num(a2_68227) - 3.0)), Value(25.0)}), listed({Value((num(a2_68227) - 1.4)), Value(28.6)}), listed({add(a2_68227, Value(1.4)), Value(28.6)}), listed({add(a2_68227, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t148169, NM(260), SITE(100179), t148170, uint32_t(2)); }); });
(void)({ const Value t148171 = P15_68216; ({ const Value t148172[] = {Value((num(a2_68227) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_68212, NM(131), SITE(100180)), a2_68227), made(SHAPE(453), {Value(1.0)})}; invoke(t148171, NM(269), SITE(100181), t148172, uint32_t(10)); }); });
(void)({ const Value t148173 = P15_68216; ({ const Value t148174[] = {listed({listed({Value((num(a2_68227) - 4.0)), Value(0.0)}), listed({Value((num(a2_68227) - 4.0)), Value(24.0)}), listed({add(a2_68227, Value(4.0)), Value(24.0)}), listed({add(a2_68227, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t148173, NM(267), SITE(100182), t148174, uint32_t(3)); }); });
}
}
{ double e_68228 = 0.0;
for (; (e_68228 < 9.0); (e_68228 = (e_68228 + 1.0))) {
(void)({ const Value t148176 = P15_68216; ({ const Value t148177[] = {Value(((-64.0) + (e_68228 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t148176, NM(272), SITE(100183), t148177, uint32_t(4)); }); });
} }
(void)({ const Value t148178[] = {K_68211, P15_68216, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_433, undefined, t148178, uint32_t(6)); });
return undefined;
}
// houseboats 68876
Value w10969(const Call& c) { Globals& G = *now_; (void)c;     Value K_68229 = c[0]; Value i_68230 = c[1]; Value T5_68231 = c[2]; 
Value o_68232 = ({ const Value t148179[] = {K_68229, i_68230, T5_68231, Value(0.8), Value(400.0)}; call(G.afloat2_1957, undefined, t148179, uint32_t(5)); });
if (!truthy(o_68232)) {
return undefined;
}
Value P15_68233 = ({ const Value t148180[] = {K_68229, get(o_68232, NM(550), SITE(100184)), made(SHAPE(1628), {get(o_68232, NM(139), SITE(100185)), Value(Jmax(1.0, (2.1 / num(get(o_68232, NM(250), SITE(100186))))))})}; call(G.kit3_2231, undefined, t148180, uint32_t(3)); }); Value q2_68234 = ({ Value t148181 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t148181, Jmod(num(get(i_68230, NM(131), SITE(100187))), 3.0)); });
(void)({ const Value t148182 = P15_68233; ({ const Value t148183[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t148182, NM(260), SITE(100188), t148183, uint32_t(2)); }); });
(void)({ const Value t148184 = P15_68233; ({ const Value t148185[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t148184, NM(107), SITE(100189), t148185, uint32_t(5)); }); });
(void)({ const Value t148186 = P15_68233; ({ const Value t148187[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_68230, NM(131), SITE(100190)), made(SHAPE(458), {Value(0.9)})}; invoke(t148186, NM(269), SITE(100191), t148187, uint32_t(10)); }); });
(void)({ const Value t148188 = P15_68233; ({ const Value t148189[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_68234}; invoke(t148188, NM(107), SITE(100192), t148189, uint32_t(5)); }); });
(void)({ const Value t148190 = P15_68233; ({ const Value t148191[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P15_68233, NM(254), SITE(100193)), Value(0.9)}; invoke(t148190, NM(261), SITE(100194), t148191, uint32_t(3)); }); });
(void)({ const Value t148192 = P15_68233; ({ const Value t148193[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_68234}; invoke(t148192, NM(260), SITE(100195), t148193, uint32_t(2)); }); });
(void)({ const Value t148194 = P15_68233; ({ const Value t148195[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P15_68233, NM(250), SITE(100196))))))}; invoke(t148194, NM(261), SITE(100197), t148195, uint32_t(3)); }); });
if (truthy(({ const Value t148196[] = {K_68229}; call(G.day6_2232, undefined, t148196, uint32_t(1)); }))) {
{ double e_68235 = 0.0;
for (; (e_68235 < 3.0); (e_68235 = (e_68235 + 1.0))) {
(void)({ const Value t148198 = P15_68233; ({ const Value t148199[] = {listed({listed({listed({Value(((-7.0) + (e_68235 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_68235 * 4.0))), Value(5.4)})})}), ({ Value t148200 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t148200, e_68235); }), Value(Jmax(1.6, (0.4 * num(get(P15_68233, NM(250), SITE(100198))))))}; invoke(t148198, NM(261), SITE(100199), t148199, uint32_t(3)); }); });
} }
}
(void)({ const Value t148201 = P15_68233; ({ const Value t148202[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P15_68233, NM(254), SITE(100200)), Value(0.9)}; invoke(t148201, NM(261), SITE(100201), t148202, uint32_t(3)); }); });
(void)({ const Value t148203[] = {K_68229, P15_68233, Value((-11.0)), Value(14.0)}; call(G.wake3_1958, undefined, t148203, uint32_t(4)); });
(void)({ const Value t148204[] = {K_68229, P15_68233, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_433, undefined, t148204, uint32_t(5)); });
(void)({ const double t148205 = 1.0; set(get(K_68229, NM(154), SITE(100202)), NM(45), Value(t148205), SITE(100203)); t148205; });
return undefined;
}
// mascots 70125
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value K_69031 = c[0]; Value q2_69032 = c[1]; Value T5_69033 = c[2]; 
if (less(get(get(K_69031, NM(145), SITE(101496)), NM(128), SITE(101497)), Value(0.3), 1)) {
return undefined;
}
Value P15_69034 = f128(K_69031, T5_69033, undefined); Value c2_69035 = ({ Value t150262 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t150262, Jmod(std::fabs(num(get(q2_69032, NM(135), SITE(101498)))), 3.0)); });
(void)({ const Value t150263 = P15_69034; ({ const Value t150264[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_69035}; invoke(t150263, NM(260), SITE(101499), t150264, uint32_t(2)); }); });
(void)({ const Value t150265 = P15_69034; ({ const Value t150266[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_69035}; invoke(t150265, NM(246), SITE(101500), t150266, uint32_t(4)); }); });
(void)({ const Value t150267 = P15_69034; ({ const Value t150268[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_69035}; invoke(t150267, NM(246), SITE(101501), t150268, uint32_t(4)); }); });
(void)({ const Value t150269 = P15_69034; ({ const Value t150270[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_69035}; invoke(t150269, NM(246), SITE(101502), t150270, uint32_t(4)); }); });
(void)({ const Value t150271 = P15_69034; ({ const Value t150272[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t150271, NM(263), SITE(101503), t150272, uint32_t(6)); }); });
(void)({ const Value t150273 = P15_69034; ({ const Value t150274[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t150273, NM(246), SITE(101504), t150274, uint32_t(5)); }); });
(void)({ const Value t150275 = P15_69034; ({ const Value t150276[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t150275, NM(107), SITE(101505), t150276, uint32_t(5)); }); });
(void)({ const Value t150277 = P15_69034; ({ const Value t150278[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t150277, NM(107), SITE(101506), t150278, uint32_t(5)); }); });
(void)({ const Value t150279 = P15_69034; ({ const Value t150280[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t150279, NM(272), SITE(101507), t150280, uint32_t(6)); }); });
(void)({ const Value t150281 = P15_69034; ({ const Value t150282[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t150281, NM(272), SITE(101508), t150282, uint32_t(6)); }); });
(void)({ const Value t150283[] = {K_69031, q2_69032, Value(0.0), made(SHAPE(1718), {Value(0.7), Value(1.0), TX(1015)})}; call(G.one4_2257, undefined, t150283, uint32_t(4)); });
(void)({ const Value t150284[] = {K_69031, q2_69032, Value(3.2), made(SHAPE(235), {TX(665), Value((-1.0))}), Value(1.0)}; call(G.one4_2257, undefined, t150284, uint32_t(5)); });
return undefined;
}
// h4 72331
Value f11297(double n3_70137, Value s2_70133) { Globals& G = *now_; 
return ({ const Value t152957[] = {s2_70133, Value(n3_70137)}; call(G.hash_228, undefined, t152957, uint32_t(2)); });
}
// basin 72746
Value w11358(const Call& c) { (void)c;     Value P15_70347 = c[0]; Value col_70348 = c[1]; Value up6_70349 = c[2]; Value fill_70350 = c[3]; 
(void)({ const Value t153246 = P15_70347; ({ const Value t153247[] = {listed({listed({Value((-0.3)), add(up6_70349, Value(0.16))}), listed({Value((-0.2)), up6_70349}), listed({Value(0.2), up6_70349}), listed({Value(0.3), add(up6_70349, Value(0.16))})}), col_70348}; invoke(t153246, NM(260), SITE(103181), t153247, uint32_t(2)); }); });
if (truthy(fill_70350)) {
(void)({ const Value t153248 = P15_70347; ({ const Value t153249[] = {listed({listed({Value((-0.27)), add(up6_70349, Value(0.16))}), listed({Value((-0.1)), add(up6_70349, Value(0.32))}), listed({Value(0.12), add(up6_70349, Value(0.33))}), listed({Value(0.27), add(up6_70349, Value(0.16))})}), fill_70350}; invoke(t153248, NM(260), SITE(103182), t153249, uint32_t(2)); }); });
}
return undefined;
}
// ferry 73739
Value w11509(const Call& c) { Globals& G = *now_; (void)c;     Value K_71100 = c[0]; Value i_71101 = c[1]; Value T5_71102 = c[2]; 
if (!truthy(({ const Value t155327[] = {K_71100, i_71101, Value((-230.0)), Value(230.0)}; call(G.wide2_2371, undefined, t155327, uint32_t(4)); }))) {
return undefined;
}
double t_71103 = Jmod(num(({ double t155330 = (num(get(K_71100, NM(148), SITE(104553))) / 130.0); add(Value(t155330), ({ const Value t155328 = T5_71102; ({ const Value t155329[] = {Value(1.0)}; invoke(t155328, NM(152), SITE(104554), t155329, uint32_t(1)); }); })); })), 2.0); Value u_71104 = ({ const Value t155331[] = {Value(((t_71103 < 1.0) ? t_71103 : (2.0 - t_71103))), Value(0.06), Value(0.94)}; call(G.ease_227, undefined, t155331, uint32_t(3)); }); double a2_71105 = ((num(u_71104) - 0.5) * 380.0); Value y_71106 = ({ const Value t155332 = K_71100; ({ const Value t155333[] = {Value(G.RIVER2_2379), get(i_71101, NM(133), SITE(104555))}; invoke(t155332, NM(312), SITE(104556), t155333, uint32_t(2)); }); }); Value P15_71107 = ({ const Value t155334[] = {K_71100, ({ const Value t155335 = K_71100; ({ const Value t155336[] = {add(get(i_71101, NM(77), SITE(104557)), Value(a2_71105)), get(i_71101, NM(133), SITE(104558))}; invoke(t155335, NM(311), SITE(104559), t155336, uint32_t(2)); }); }), y_71106, get(T5_71102, NM(250), SITE(104560)), get(T5_71102, NM(48), SITE(104561))}; call(G.pen4_2079, undefined, t155334, uint32_t(5)); });
(void)({ const Value t155337[] = {K_71100, ({ const Value t155338 = P15_71107; ({ const Value t155339[] = {Value(0.0)}; invoke(t155338, NM(108), SITE(104562), t155339, uint32_t(1)); }); }), add(y_71106, Value(2.0)), Value((10.0 * num(get(T5_71102, NM(250), SITE(104563))))), Value(3.0)}; call(G.ripple_2377, undefined, t155337, uint32_t(5)); });
(void)({ const Value t155340 = P15_71107; ({ const Value t155341[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t155342 = T5_71102; ({ const Value t155343[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t155342, NM(255), SITE(104564), t155343, uint32_t(1)); }); })}; invoke(t155340, NM(260), SITE(104565), t155341, uint32_t(2)); }); });
for (Walk t155344(listed({listed({TX(1106), Value((-4.6)), TX(7826)}), listed({TX(1341), Value(2.2), TX(8052)})})); t155344.next();) { const Value t155345 = listOf(t155344.now()); Value k_71108 = element(t155345, 0.0); Value x_71109 = element(t155345, 1.0); Value c2_71110 = element(t155345, 2.0);
(void)({ const Value t155346 = K_71100; ({ const Value t155347[] = {made(SHAPE(1795), {k_71108, add(add(get(i_71101, NM(77), SITE(104566)), Value(a2_71105)), x_71109), Value(1.0), Value(0.0), Value(5.0), c2_71110, Value(0.0), Value(1.0), Value(true), (equal(k_71108, TX(1106)) ? TX(8056) : TX(8053))}), get(i_71101, NM(133), SITE(104567)), Value(function(w11510, "", 0, {}, 2))}; invoke(t155346, NM(1501), SITE(104568), t155347, uint32_t(3)); }); });
}
(void)({ const Value t155348 = P15_71107; ({ const Value t155349[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t155350 = T5_71102; ({ const Value t155351[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t155350, NM(255), SITE(104569), t155351, uint32_t(1)); }); })}; invoke(t155348, NM(107), SITE(104570), t155349, uint32_t(5)); }); });
(void)({ const Value t155352 = P15_71107; ({ const Value t155353[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t155354 = T5_71102; ({ const Value t155355[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t155354, NM(255), SITE(104571), t155355, uint32_t(1)); }); })}; invoke(t155352, NM(107), SITE(104572), t155353, uint32_t(5)); }); });
(void)({ const Value t155356 = P15_71107; ({ const Value t155357[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t155358 = K_71100; ({ const Value t155359[] = {G.WARM12_2339, Value((0.85 * num(({ const Value t155360[] = {K_71100, get(i_71101, NM(131), SITE(104573))}; call(G.lamp4_2334, undefined, t155360, uint32_t(2)); }))))}; invoke(t155358, NM(248), SITE(104574), t155359, uint32_t(2)); }); }), Value(false)}; invoke(t155356, NM(107), SITE(104575), t155357, uint32_t(6)); }); });
(void)({ const Value t155361 = P15_71107; ({ const Value t155362[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T5_71102, NM(48), SITE(104576)), Value(0.9)}; invoke(t155361, NM(261), SITE(104577), t155362, uint32_t(3)); }); });
return undefined;
}
// bananas 74835
Value w11596(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71530 = c[0]; 
const Value t156640 = S37_71530; needObject(t156640); Value P15_71531 = get(t156640, NM(663), SITE(105409)); Value mat5_71532 = get(t156640, NM(255), SITE(105410));
(void)({ const Value t156641 = P15_71531; ({ const Value t156642[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_71530, NM(651), SITE(105411)), Value((num(get(S37_71530, NM(573), SITE(105412))) * 1.2))}; invoke(t156641, NM(261), SITE(105413), t156642, uint32_t(3)); }); });
(void)({ const Value t156643 = S37_71530; ({ const Value t156644[] = {Value(function(w11597, "", 0, {P15_71531, S37_71530, mat5_71532}, 2))}; invoke(t156643, NM(1064), SITE(105414), t156644, uint32_t(1)); }); });
(void)({ const Value t156645[] = {S37_71530, Value(0.4)}; call(G.seller_2405, undefined, t156645, uint32_t(2)); });
(void)({ const Value t156646[] = {S37_71530, listed({Value(2.4)})}; call(G.buyers_2406, undefined, t156646, uint32_t(2)); });
return undefined;
}
// taro 75592
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71952 = c[0]; 
Value m3_71953 = Value(array()); double n3_71954 = 5.0;
{ double i_71955 = 0.0;
for (; (i_71955 < n3_71954); (i_71955 = (i_71955 + 1.0))) {
{
double u_71956 = (((i_71955 / (n3_71954 - 1.0)) * 2.0) - 1.0); double y_71957 = (0.5 + ((0.42 * num(({ const Value t157676[] = {s2_71952, Value(i_71955)}; call(G.hash_228, undefined, t157676, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_71956))))); double x_71958 = (u_71956 * 0.52); double d_71959 = ((u_71956 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t157677 = m3_71953; ({ const Value t157678[] = {({ const Value t157679[] = {Value(0.0), Value(0.0), Value((x_71958 * 0.9)), Value(y_71957), Value(0.014), Value(0.01)}; call(G.stick3_2438, undefined, t157679, uint32_t(6)); })}; invoke(t157677, NM(2), SITE(105979), t157678, uint32_t(1)); }); });
(void)({ const Value t157680 = m3_71953; ({ const Value t157681[] = {listed({listed({Value((x_71958 - (0.02 * d_71959))), Value((y_71957 + 0.1))}), listed({Value((x_71958 + (0.13 * d_71959))), Value((y_71957 + 0.11))}), listed({Value((x_71958 + (0.27 * d_71959))), Value((y_71957 - 0.04))}), listed({Value((x_71958 + (0.33 * d_71959))), Value((y_71957 - 0.24))}), listed({Value((x_71958 + (0.16 * d_71959))), Value((y_71957 - 0.14))}), listed({Value((x_71958 - (0.02 * d_71959))), Value((y_71957 - 0.1))}), listed({Value((x_71958 + (0.01 * d_71959))), Value(y_71957)})})}; invoke(t157680, NM(2), SITE(105980), t157681, uint32_t(1)); }); });
}
} }
return ({ const Value t157682[] = {m3_71953}; call(G.many3_2437, undefined, t157682, uint32_t(1)); });
}
// foot4 76323
Value w11730(const Call& c) { (void)c;     Value K_72050 = c[0]; Value X_72051 = c[1]; Value z_72052 = c[2]; 
return listed({({ const Value t157880 = K_72050; ({ const Value t157881[] = {X_72051, z_72052}; invoke(t157880, NM(311), SITE(106076), t157881, uint32_t(2)); }); }), ({ Value t157888 = ({ const Value t157882 = K_72050; ({ const Value t157883[] = {(less(z_72052, Value(52.0), 0) ? ({ const Value t157884 = get(K_72050, NM(144), SITE(106077)); ({ const Value t157885[] = {X_72051}; invoke(t157884, NM(40), SITE(106078), t157885, uint32_t(1)); }); }) : ({ const Value t157886 = get(K_72050, NM(78), SITE(106079)); ({ const Value t157887[] = {X_72051, z_72052}; invoke(t157886, NM(53), SITE(106080), t157887, uint32_t(2)); }); })), z_72052}; invoke(t157882, NM(312), SITE(106081), t157883, uint32_t(2)); }); }); add(t157888, Value((less(z_72052, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t157889 = get(K_72050, NM(196), SITE(106082)); (num(t157889) / num(add(z_72052, get(K_72050, NM(300), SITE(106083))))); }))});
}
// street2 76393
Value w11739(const Call& c) { Globals& G = *now_; (void)c;     Value K_72106 = c[0]; Value i_72107 = c[1]; Value T5_72108 = c[2]; Value w_72109 = c[3]; Value t157968 = c[4]; if (t157968.undef()) t157968 = Value(1.0); Value dir_72110 = t157968; 
Value y_72111 = (truthy(({ const Value t157976 = get(({ const Value t157974 = get(K_72106, NM(144), SITE(106144)); ({ const Value t157975[] = {get(i_72107, NM(77), SITE(106145)), Value(12.0)}; invoke(t157974, NM(53), SITE(106146), t157975, uint32_t(2)); }); }), NM(124), SITE(106147)); !truthy(t157976) ? t157976 : Value(less(get(i_72107, NM(133), SITE(106148)), Value(90.0), 0)); })) ? Value(({ Value t157973 = get(T5_72108, NM(8), SITE(106137)); Jmin(num(t157973), num(({ const Value t157969 = K_72106; ({ const Value t157970[] = {({ const Value t157971 = get(K_72106, NM(144), SITE(106138)); ({ const Value t157972[] = {get(i_72107, NM(77), SITE(106139))}; invoke(t157971, NM(40), SITE(106140), t157972, uint32_t(1)); }); }), get(i_72107, NM(133), SITE(106141))}; invoke(t157969, NM(312), SITE(106142), t157970, uint32_t(2)); }); }))); })) : get(T5_72108, NM(8), SITE(106143))); Value P15_72112 = ({ const Value t157977[] = {K_72106, get(T5_72108, NM(108), SITE(106149)), add(y_72111, Value(1.0)), get(T5_72108, NM(250), SITE(106150)), get(T5_72108, NM(48), SITE(106151)), dir_72110}; call(G.pen5_2427, undefined, t157977, uint32_t(6)); });
if (less(y_72111, Value((num(get(T5_72108, NM(8), SITE(106152))) - 1.0)), 0)) {
(void)({ const Value t157978 = P15_72112; ({ const Value t157979[] = {Value((-num(w_72109))), Value((-7.0)), Value((num(w_72109) * 2.0)), Value(7.05), ({ const Value t157981 = ({ const Value t157980[] = {K_72106}; call(G.near6_2424, undefined, t157980, uint32_t(1)); }); ({ const Value t157982[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t157981, undefined, t157982, uint32_t(1)); }); }), Value(false)}; invoke(t157978, NM(107), SITE(106153), t157979, uint32_t(6)); }); });
}
return P15_72112;
}
// karaoke 76932
Value w11773(const Call& c) { Globals& G = *now_; (void)c;     Value K_72498 = c[0]; Value i_72499 = c[1]; Value T5_72500 = c[2]; 
const Value t159252 = T5_72500; needObject(t159252); Value r_72501 = get(t159252, NM(152), SITE(106976)); Value P15_72502 = ({ const Value t159253[] = {K_72498, i_72499, T5_72500, Value(12.0)}; call(G.street2_2480, undefined, t159253, uint32_t(4)); }); Value mat5_72503 = ({ const Value t159254[] = {K_72498}; call(G.near6_2424, undefined, t159254, uint32_t(1)); }); const Value t159255 = K_72498; needObject(t159255); Value c2_72504 = get(t159255, NM(154), SITE(106977)); Value L3_72505 = get(t159255, NM(186), SITE(106978)); double a0_72506 = (num(get(K_72498, NM(148), SITE(106979))) * 1.4);
(void)({ const double t159256 = 0.9; set(c2_72504, NM(177), Value(t159256), SITE(106980)); t159256; });
(void)({ const Value t159257 = P15_72502; ({ const Value t159258[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t159259[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_72503, undefined, t159259, uint32_t(1)); })}; invoke(t159257, NM(107), SITE(106981), t159258, uint32_t(5)); }); });
{ double y_72507 = 0.0;
for (; (y_72507 < 4.0); (y_72507 = (y_72507 + 1.0))) {
{ double e_72508 = 0.0;
for (; (e_72508 < 5.0); (e_72508 = (e_72508 + 1.0))) {
{
Value q2_72509 = ({ Value t159264 = G.NEON3_2422; element(t159264, ({ Value t159263 = G.COLS3_2423; element(t159263, Jmod((({ double t159262 = e_72508; (t159262 + y_72507); }) + std::floor(a0_72506)), 7.0)); })); });
(void)({ const Value t159265 = P15_72502; ({ const Value t159266[] = {Value(((-6.2) + (e_72508 * 2.6))), Value((3.8 + (y_72507 * 2.7))), Value(2.0), Value(1.8), ({ const Value t159267 = K_72498; ({ const Value t159268[] = {({ const Value t159269 = K_72498; ({ const Value t159270[] = {({ const Value t159271 = L3_72505; ({ const Value t159272[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t159271, NM(282), SITE(106982), t159272, uint32_t(1)); }); }), q2_72509, Value(({ double t159275 = (0.35 + (0.5 * num(({ const Value t159273[] = {Value(e_72508), Value(y_72507), Value(std::floor(a0_72506))}; call(G.hash_228, undefined, t159273, uint32_t(3)); })))); (t159275 * num(({ const Value t159274[] = {get(L3_72505, NM(218), SITE(106983)), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t159274, uint32_t(3)); }))); }))}; invoke(t159269, NM(249), SITE(106984), t159270, uint32_t(3)); }); })}; invoke(t159267, NM(248), SITE(106985), t159268, uint32_t(1)); }); }), Value(false)}; invoke(t159265, NM(107), SITE(106986), t159266, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t159276 = P15_72502; ({ const Value t159277[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t159278 = K_72498; ({ const Value t159279[] = {({ const Value t159280 = K_72498; ({ const Value t159281[] = {({ const Value t159282 = L3_72505; ({ const Value t159283[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t159282, NM(282), SITE(106987), t159283, uint32_t(1)); }); }), get(G.NEON3_2422, NM(835), SITE(106988)), Value((0.5 * num(get(L3_72505, NM(218), SITE(106989)))))}; invoke(t159280, NM(249), SITE(106990), t159281, uint32_t(3)); }); })}; invoke(t159278, NM(248), SITE(106991), t159279, uint32_t(1)); }); })}; invoke(t159276, NM(107), SITE(106992), t159277, uint32_t(5)); }); });
(void)({ const Value t159284 = P15_72502; ({ const Value t159285[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t159286[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_72503, undefined, t159286, uint32_t(1)); }), Value(0.9)}; invoke(t159284, NM(261), SITE(106993), t159285, uint32_t(3)); }); });
for (Walk t159287(listed({Value((-1.0)), Value(1.0)})); t159287.next();) { Value d_72510 = t159287.now();
(void)({ const Value t159288 = P15_72502; ({ const Value t159289[] = {Value(((num(d_72510) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t159290 = K_72498; ({ const Value t159291[] = {({ const Value t159292 = K_72498; ({ const Value t159293[] = {({ const Value t159294 = L3_72505; ({ const Value t159295[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t159294, NM(282), SITE(106994), t159295, uint32_t(1)); }); }), G.WARM14_2418, Value((0.6 * num(get(L3_72505, NM(218), SITE(106995)))))}; invoke(t159292, NM(249), SITE(106996), t159293, uint32_t(3)); }); })}; invoke(t159290, NM(248), SITE(106997), t159291, uint32_t(1)); }); })}; invoke(t159288, NM(107), SITE(106998), t159289, uint32_t(5)); }); });
}
(void)({ const Value t159296 = P15_72502; ({ const Value t159297[] = {({ const Value t159298 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t159299[] = {Value(function(w11774, "", 1, {}, 2))}; invoke(t159298, NM(16), SITE(106999), t159299, uint32_t(1)); }); }), ({ const Value t159300[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_72503, undefined, t159300, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T5_72500, NM(250), SITE(107000))))))}; invoke(t159296, NM(261), SITE(107001), t159297, uint32_t(3)); }); });
(void)({ const Value t159301[] = {K_72498, P15_72502, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_2422, NM(3078), SITE(107002)), Value(1.6)}; call(G.tube4_2429, undefined, t159301, uint32_t(5)); });
(void)({ const Value t159302[] = {K_72498, P15_72502, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_2422, NM(1562), SITE(107003)), Value(1.4)}; call(G.tube4_2429, undefined, t159302, uint32_t(5)); });
(void)({ const Value t159303 = P15_72502; ({ const Value t159304[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t159305[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_72503, undefined, t159305, uint32_t(1)); })}; invoke(t159303, NM(107), SITE(107004), t159304, uint32_t(5)); }); });
(void)({ const Value t159306[] = {K_72498, P15_72502, TX(8112), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_2422, NM(835), SITE(107005)), Value(1.0)}; call(G.neonText2_2430, undefined, t159306, uint32_t(8)); });
(void)({ const Value t159307[] = {K_72498, ({ const Value t159308 = P15_72502; ({ const Value t159309[] = {Value(0.0)}; invoke(t159308, NM(108), SITE(107006), t159309, uint32_t(1)); }); }), ({ const Value t159310 = P15_72502; ({ const Value t159311[] = {Value(9.0)}; invoke(t159310, NM(256), SITE(107007), t159311, uint32_t(1)); }); }), Value((16.0 * num(get(T5_72500, NM(250), SITE(107008))))), get(G.NEON3_2422, NM(3078), SITE(107009)), Value((0.3 * num(get(L3_72505, NM(218), SITE(107010)))))}; call(G.glow3_2428, undefined, t159307, uint32_t(6)); });
{ double e_72512 = 0.0;
for (; (e_72512 < 6.0); (e_72512 = (e_72512 + 1.0))) {
(void)({ const Value t159313 = K_72498; ({ const Value t159314[] = {made(SHAPE(1817), {TX(1216), Value(({ double t159316 = ({ double t159315 = (num(get(i_72499, NM(77), SITE(107011))) - 9.0); (t159315 + (e_72512 * 1.1)); }); (t159316 - ((e_72512 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t159317 = listed({TX(8057), TX(8061), TX(8113), TX(8114), TX(8115), TX(8116)}); element(t159317, e_72512); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_72499, NM(133), SITE(107012))) - 2.0)), (truthy(get(({ const Value t159318 = get(K_72498, NM(144), SITE(107015)); ({ const Value t159319[] = {get(i_72499, NM(77), SITE(107016)), Value(12.0)}; invoke(t159318, NM(53), SITE(107017), t159319, uint32_t(2)); }); }), NM(124), SITE(107018))) ? get(get(K_72498, NM(144), SITE(107013)), NM(40), SITE(107014)) : Value(function(w11775, "", 1, {K_72498, i_72499}, 2)))}; invoke(t159313, NM(1501), SITE(107019), t159314, uint32_t(3)); }); });
} }
(void)({ r_72501; undefined; });
return undefined;
}
// bougain 78326
Value w11864(const Call& c) { Globals& G = *now_; (void)c;     Value K_73181 = c[0]; Value P15_73182 = c[1]; Value a2_73183 = c[2]; Value b_73184 = c[3]; Value w_73185 = c[4]; Value h4_73186 = c[5]; Value s2_73187 = c[6]; Value mat5_73188 = c[7]; 
(void)({ const Value t161097 = P15_73182; ({ const Value t161098[] = {({ const Value t161099[] = {s2_73187, a2_73183, b_73184, w_73185, h4_73186, Value(25.0), Value(0.22)}; call(G.blob2_2441, undefined, t161099, uint32_t(7)); }), ({ const Value t161100[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_73188, undefined, t161100, uint32_t(1)); }), Value(false)}; invoke(t161097, NM(260), SITE(108228), t161098, uint32_t(3)); }); });
(void)({ const Value t161101[] = {P15_73182, add(s2_73187, Value(5.0)), a2_73183, b_73184, Value((num(w_73185) * 0.8)), Value((num(h4_73186) * 0.8)), ({ const Value t161102[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_73188, undefined, t161102, uint32_t(1)); }), ({ const Value t161103[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_73188, undefined, t161103, uint32_t(1)); })}; call(G.bloom_2440, undefined, t161101, uint32_t(8)); });
return undefined;
}
// teafactory 79022
Value w11898(const Call& c) { Globals& G = *now_; (void)c;     Value K_73465 = c[0]; Value i_73466 = c[1]; Value T5_73467 = c[2]; 
const Value t162049 = T5_73467; needObject(t162049); Value r_73468 = get(t162049, NM(152), SITE(108765)); Value P15_73469 = ({ const Value t162050[] = {K_73465, T5_73467}; call(G.P0_2502, undefined, t162050, uint32_t(2)); }); Value wall5_73470 = ({ const Value t162051 = T5_73467; ({ const Value t162052[] = {({ Value t162054 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t162054, double(i32((num(({ const Value t162053[] = {Value(1.0)}; call(r_73468, undefined, t162053, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t162051, NM(255), SITE(108766), t162052, uint32_t(1)); }); }); Value rim4_73471 = ({ const Value t162055 = T5_73467; ({ const Value t162056[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t162055, NM(255), SITE(108767), t162056, uint32_t(1)); }); }); const Value t162057 = K_73465; needObject(t162057); Value L3_73472 = get(t162057, NM(186), SITE(108768));
(void)({ const Value t162058 = P15_73469; ({ const Value t162059[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall5_73470}; invoke(t162058, NM(107), SITE(108769), t162059, uint32_t(5)); }); });
{ double y_73473 = 0.0;
for (; (y_73473 < 4.0); (y_73473 = (y_73473 + 1.0))) {
{
(void)({ const Value t162061 = P15_73469; ({ const Value t162062[] = {Value((-27.0)), Value(((3.2 * y_73473) + 3.1)), Value(54.0), Value(0.22), rim4_73471, Value(false)}; invoke(t162061, NM(107), SITE(108770), t162062, uint32_t(6)); }); });
{ double e_73474 = 0.0;
for (; (e_73474 < 17.0); (e_73474 = (e_73474 + 1.0))) {
(void)({ const Value t162064 = P15_73469; ({ const Value t162065[] = {Value(((-26.0) + (e_73474 * 3.1))), Value(((y_73473 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t162066[] = {K_73465, ({ const Value t162067[] = {get(i_73466, NM(131), SITE(108771)), Value(y_73473), Value(double(i32(e_73474) >> (u32(1.0) & 31)))}; call(G.hash_228, undefined, t162067, uint32_t(3)); })}; call(G.pane3_2426, undefined, t162066, uint32_t(2)); }), Value(less(get(T5_73467, NM(250), SITE(108772)), Value(2.2), 1))}; invoke(t162064, NM(107), SITE(108773), t162065, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t162068 = P15_73469; ({ const Value t162069[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t162070 = T5_73467; ({ const Value t162071[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t162070, NM(255), SITE(108774), t162071, uint32_t(1)); }); })}; invoke(t162068, NM(260), SITE(108775), t162069, uint32_t(2)); }); });
(void)({ const Value t162072 = P15_73469; ({ const Value t162073[] = {({ const Value t162074 = global(NM(169), SITE(108776)); ({ const Value t162075[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w11899, "", 2, {}, 2))}; invoke(t162074, NM(125), SITE(108777), t162075, uint32_t(2)); }); }), ({ const Value t162076[] = {K_73465, Value(0.14)}; call(G.shade5_2503, undefined, t162076, uint32_t(2)); }), Value(0.7)}; invoke(t162072, NM(261), SITE(108778), t162073, uint32_t(3)); }); });
(void)({ const Value t162077 = P15_73469; ({ const Value t162078[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t162079 = T5_73467; ({ const Value t162080[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t162079, NM(255), SITE(108779), t162080, uint32_t(1)); }); })}; invoke(t162077, NM(107), SITE(108780), t162078, uint32_t(5)); }); });
(void)({ const Value t162081 = P15_73469; ({ const Value t162082[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t162083 = T5_73467; ({ const Value t162084[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t162083, NM(255), SITE(108781), t162084, uint32_t(1)); }); })}; invoke(t162081, NM(260), SITE(108782), t162082, uint32_t(2)); }); });
(void)({ const Value t162085 = P15_73469; ({ const Value t162086[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t162087 = T5_73467; ({ const Value t162088[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t162087, NM(255), SITE(108783), t162088, uint32_t(1)); }); })}; invoke(t162085, NM(107), SITE(108784), t162086, uint32_t(5)); }); });
{ double e_73477 = 0.0;
for (; (e_73477 < 5.0); (e_73477 = (e_73477 + 1.0))) {
{
Value u_73478 = ({ Value t162090 = get(K_73465, NM(148), SITE(108785)); f60(t162090, 0.08, e_73477, Value(5.0), undefined); });
(void)({ Value t162098 = get(K_73465, NM(154), SITE(108786)); Value t162099 = ({ const Value t162091 = P15_73469; ({ const Value t162092[] = {Value((31.6 + ((6.0 * num(u_73478)) * num(u_73478))))}; invoke(t162091, NM(108), SITE(108787), t162092, uint32_t(1)); }); }); Value t162100 = ({ const Value t162093 = P15_73469; ({ const Value t162094[] = {Value((14.6 + (8.0 * num(u_73478))))}; invoke(t162093, NM(256), SITE(108788), t162094, uint32_t(1)); }); }); double t162101 = ({ double t162095 = (0.6 + (2.2 * num(u_73478))); (t162095 * num(get(T5_73467, NM(250), SITE(108789)))); }); Value t162102 = ({ const Value t162096 = K_73465; ({ const Value t162097[] = {get(L3_73472, NM(289), SITE(108790)), G.WHITE14_2498, Value(0.3)}; invoke(t162096, NM(249), SITE(108791), t162097, uint32_t(3)); }); }); double t162103 = (0.36 * (1.0 - num(u_73478))); f68(t162098, t162099, t162100, t162101, t162102, Value(t162103), Value(e_73477)); });
}
} }
(void)({ const Value t162104 = P15_73469; ({ const Value t162105[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_73471}; invoke(t162104, NM(107), SITE(108792), t162105, uint32_t(5)); }); });
(void)({ const Value t162106 = P15_73469; ({ const Value t162107[] = {TX(8170), Value(0.0), Value(14.35), Value(1.4), ({ const Value t162108 = K_73465; ({ const Value t162109[] = {G.WHITE14_2498, Value(0.94)}; invoke(t162108, NM(248), SITE(108793), t162109, uint32_t(2)); }); })}; invoke(t162106, NM(37), SITE(108794), t162107, uint32_t(5)); }); });
(void)({ const Value t162110 = K_73465; ({ const Value t162111[] = {made(SHAPE(1818), {TX(2045), get(i_73466, NM(131), SITE(108795)), Value((num(get(i_73466, NM(77), SITE(108796))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(8125), TX(8127), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_73466, NM(133), SITE(108797))) - 1.0)), Value(function(w11900, "", 1, {K_73465, i_73466}, 2))}; invoke(t162110, NM(1501), SITE(108798), t162111, uint32_t(3)); }); });
if (less(get(L3_73472, NM(218), SITE(108799)), Value(0.01), 1)) {
(void)({ const Value t162112[] = {K_73465, P15_73469, ({ const Value t162113 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t162114[] = {Value(function(w11901, "", 1, {}, 2))}; invoke(t162113, NM(16), SITE(108800), t162114, uint32_t(1)); }); }), G.WARM15_2499, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t162112, uint32_t(6)); });
}
return undefined;
}
// ring7 79214
Value f11920(double k_73639, Value c2_73614, Value sd_73623, Value i_73612, double zn_73621, double zf_73620, Value K_73611, Value X_73619, Value H6_73622) { Globals& G = *now_; 
(void)({ const Value t162570 = c2_73614; invoke(t162570, NM(174), SITE(109097), nullptr, uint32_t(0)); });
{ double e_73640 = 0.0;
for (; (e_73640 <= 48.0); (e_73640 = (e_73640 + 1.0))) {
{
double g2_73641 = ({ double t162572 = (e_73640 / 48.0); (t162572 * G.TAU41_2497); }); double q2_73642 = (k_73639 * (1.0 + (0.1 * num(({ const Value t162573[] = {sd_73623, Value(double(i32(num(get(i_73612, NM(77), SITE(109098)))) | i32(0.0))), Value((((std::cos(g2_73641) * 1.7) + 9.0) + std::sin(g2_73641)))}; call(G.noise_229, undefined, t162573, uint32_t(3)); }))))); const Value t162576 = listOf(f11919(((std::cos(g2_73641) * 58.0) * q2_73642), ({ const Value t162574[] = {Value(zn_73621), Value(zf_73620), ({ const Value t162575[] = {Value((0.5 + ((0.5 * std::sin(g2_73641)) * q2_73642))), Value((-0.04)), Value(1.06)}; call(G.clamp4_224, undefined, t162575, uint32_t(3)); })}; call(G.mix3_225, undefined, t162574, uint32_t(3)); }), K_73611, X_73619, H6_73622)); Value x_73643 = element(t162576, 0.0); Value y_73644 = element(t162576, 1.0);
(void)({ const Value t162577 = c2_73614; const Value t162578 = element(t162577, (truthy(e_73640) ? TX(106) : TX(107))); ({ const Value t162579[] = {x_73643, y_73644}; call(t162578, t162577, t162579, uint32_t(2)); }); });
}
} }
(void)({ const Value t162580 = c2_73614; invoke(t162580, NM(179), SITE(109099), nullptr, uint32_t(0)); });
return undefined;
}
// species 81522
Value w12119(const Call& c) { (void)c;     Value r_74962 = c[0]; 
return (less(r_74962, Value(0.8), 0) ? listed({TX(8204), Value(0.4), Value(1.0)}) : (less(r_74962, Value(0.9), 0) ? listed({TX(1793), Value(0.4), Value(0.9)}) : (less(r_74962, Value(0.94), 0) ? listed({TX(8065), Value(1.2), Value(2.6)}) : (less(r_74962, Value(0.98), 0) ? listed({TX(2079), Value(1.8), Value(3.6)}) : listed({TX(8090), Value(3.0), Value(5.5)})))));
}
// seller2 82560
Value w12153(const Call& c) { (void)c;     Value S37_75008 = c[0]; Value t166124 = c[1]; if (t166124.undef()) t166124 = Value(0.0); Value x_75009 = t166124; Value t166125 = c[2]; if (t166125.undef()) t166125 = Value(0.0); Value e_75010 = t166125; 
return ({ const Value t166126 = S37_75008; ({ const Value t166127[] = {Value(function(w12154, "", 0, {S37_75008, x_75009, e_75010}, 2))}; invoke(t166126, NM(1064), SITE(111195), t166127, uint32_t(1)); }); });
}
// function 83092
Value w12241(const Call& c) { Globals& G = *now_; (void)c;     Value e_75340 = c[0]; 
return ({ const Value t166978 = ({ const Value t166977[] = {e_75340}; call(G.early_2636, undefined, t166977, uint32_t(1)); }); !truthy(t166978) ? t166978 : Value(less(get(get(e_75340, NM(145), SITE(111639)), NM(128), SITE(111640)), Value(0.3), 0)); });
}
// liveoak 84090
Value w12304(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167258[] = {Value(5.0), ({ const Value t167259[] = {G.liveoak_2682}; call(G.mid3_2456, undefined, t167259, uint32_t(1)); })}; call(G.set7_2435, undefined, t167258, uint32_t(2)); });
}
// function 84136
Value w12316(const Call& c) { (void)c;   const Value k_75542 = c.fn->held_()[0];  Value q2_75543 = c[0]; 
return Value((truthy(element(q2_75543, k_75542)) ? 1.0 : 0.0));
}
// q2 84695
Value f12336(double v_75738, double x_75734, double y_75735) { 
double b_75739 = (M_PI * (1.0 - (v_75738 / 6.0)));
return listed({Value((x_75734 + (std::cos(b_75739) * 5.4))), Value(((y_75735 + 6.6) + (std::sin(b_75739) * 4.0)))});
}
// watertank 85077
Value w12369(const Call& c) { Globals& G = *now_; (void)c;     Value K_75989 = c[0]; Value i_75990 = c[1]; Value T5_75991 = c[2]; 
Value P15_75992 = ({ const Value t168818[] = {K_75989, i_75990, T5_75991}; call(G.begin_2671, undefined, t168818, uint32_t(3)); }); Value q2_75993 = ({ const Value t168819 = T5_75991; ({ const Value t168820[] = {(truthy(double(i32(num(get(i_75990, NM(131), SITE(112719)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t168819, NM(255), SITE(112720), t168820, uint32_t(1)); }); }); const Value t168821 = K_75989; needObject(t168821); Value c2_75994 = get(t168821, NM(154), SITE(112721));
(void)({ const Value t168822 = P15_75992; ({ const Value t168823[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t168824 = T5_75991; ({ const Value t168825[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t168824, NM(255), SITE(112722), t168825, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P15_75992, NM(250), SITE(112723))))))}; invoke(t168822, NM(261), SITE(112724), t168823, uint32_t(3)); }); });
(void)({ const Value t168826 = P15_75992; ({ const Value t168827[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_75993}; invoke(t168826, NM(501), SITE(112725), t168827, uint32_t(2)); }); });
(void)({ const Value t168828 = P15_75992; ({ const Value t168829[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P15_75992, NM(254), SITE(112726)), Value(1.1)}; invoke(t168828, NM(261), SITE(112727), t168829, uint32_t(3)); }); });
(void)({ const Value t168830 = P15_75992; ({ const Value t168831[] = {({ const Value t168834 = ({ const Value t168833 = get(i_75990, NM(64), SITE(112728)); truthy(t168833) ? t168833 : ({ Value t168832 = listed({TX(8365), TX(8366), TX(8367)}); element(t168832, Jmod(num(get(i_75990, NM(131), SITE(112729))), 3.0)); }); }); invoke(t168834, NM(1588), SITE(112730), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t168835 = K_75989; ({ const Value t168836[] = {({ const Value t168837 = K_75989; ({ const Value t168838[] = {({ const Value t168839 = get(K_75989, NM(186), SITE(112731)); ({ const Value t168840[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t168839, NM(282), SITE(112732), t168840, uint32_t(1)); }); }), get(get(K_75989, NM(186), SITE(112733)), NM(78), SITE(112734)), Value(0.1)}; invoke(t168837, NM(249), SITE(112735), t168838, uint32_t(3)); }); })}; invoke(t168835, NM(248), SITE(112736), t168836, uint32_t(1)); }); })}; invoke(t168830, NM(37), SITE(112737), t168831, uint32_t(5)); }); });
if ((Jmod(num(get(i_75990, NM(131), SITE(112738))), 5.0) < 2.0)) {
{
(void)({ const Value t168841 = P15_75992; ({ const Value t168842[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t168843 = T5_75991; ({ const Value t168844[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t168843, NM(255), SITE(112739), t168844, uint32_t(1)); }); })}; invoke(t168841, NM(246), SITE(112740), t168842, uint32_t(4)); }); });
}
}
(void)({ const Value t168845[] = {K_75989, P15_75992, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_75989, NM(148), SITE(112741))) * 1.9)))))}; call(G.lampRow_2482, undefined, t168845, uint32_t(5)); });
(void)({ c2_75994; undefined; });
return undefined;
}
// day13 86326
Value w12477(const Call& c) { (void)c;     Value K_76714 = c[0]; 
return Value((less(get(get(K_76714, NM(146), SITE(114143)), NM(147), SITE(114144)), Value(8.0), 1) && less(get(get(K_76714, NM(146), SITE(114145)), NM(147), SITE(114146)), Value(19.0), 0)));
}
// Q4 88011
Value f12605(Value l_77613) { 
return ({ const Value t173716 = l_77613; ({ const Value t173717[] = {Value(function(w12606, "", 1, {}, 2))}; invoke(t173716, NM(16), SITE(115574), t173717, uint32_t(1)); }); });
}
// function 88011
Value w12606(const Call& c) { (void)c;     const Value t173718 = listOf(c[0]); Value x_77614 = element(t173718, 0.0); Value y_77615 = element(t173718, 1.0); 
return f12604(x_77614, y_77615);
}
// isCity 88544
Value w12659(const Call& c) { (void)c;     Value K_77951 = c[0]; Value X_77952 = c[1]; 
return Value(equal(get(({ const Value t174674 = get(K_77951, NM(144), SITE(116103)); ({ const Value t174675[] = {X_77952, Value(12.0)}; invoke(t174674, NM(53), SITE(116104), t174675, uint32_t(2)); }); }), NM(393), SITE(116105)), TX(58)));
}
// small7 88612
Value w12666(const Call& c) { Globals& G = *now_; (void)c;     Value K_77975 = c[0]; Value name_77976 = c[1]; Value X_77977 = c[2]; Value z_77978 = c[3]; Value seed2_77979 = c[4]; 
double m3_77980 = ({ Value t174720 = get(K_77975, NM(196), SITE(116139)); (num(t174720) / num(add(z_77978, get(K_77975, NM(300), SITE(116140))))); }); Value y_77981 = ({ const Value t174721 = K_77975; ({ const Value t174722[] = {({ const Value t174723 = get(K_77975, NM(78), SITE(116141)); ({ const Value t174724[] = {X_77977, z_77978}; invoke(t174723, NM(53), SITE(116142), t174724, uint32_t(2)); }); }), z_77978}; invoke(t174721, NM(312), SITE(116143), t174722, uint32_t(2)); }); }); Value x_77982 = ({ const Value t174725 = K_77975; ({ const Value t174726[] = {X_77977, z_77978}; invoke(t174725, NM(311), SITE(116144), t174726, uint32_t(2)); }); }); Value mat5_77983 = ({ const Value t174727[] = {K_77975}; call(G.near6_2424, undefined, t174727, uint32_t(1)); });
if ((less(x_77982, Value((num(get(get(K_77975, NM(107), SITE(116145)), NM(7), SITE(116146))) - 90.0)), 0) || less(x_77982, add(get(K_77975, NM(315), SITE(116147)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t174729; t174729 = ({ const Value t174730 = get(G.view6_2721, NM(1460), SITE(116148)); const Value t174731 = element(t174730, name_77976); if (t174731.none()) goto L174728; ({ const Value t174732[] = {K_77975, made(SHAPE(1872), {X_77977, z_77978, seed2_77979, name_77976, Value(function(w12667, "r", 1, {seed2_77979}, 2))}), made(SHAPE(1873), {Value(function(w12668, "r", 1, {seed2_77979}, 2)), Value(m3_77980), x_77982, y_77981, mat5_77983, ({ const Value t174733 = K_77975; ({ const Value t174734[] = {get(K_77975, NM(48), SITE(116149)), Value(0.7)}; invoke(t174733, NM(248), SITE(116150), t174734, uint32_t(2)); }); }), ({ const Value t174735 = K_77975; ({ const Value t174736[] = {get(K_77975, NM(48), SITE(116151)), Value(0.7)}; invoke(t174735, NM(248), SITE(116152), t174736, uint32_t(2)); }); }), Value(function(w12669, "shade", 0, {}, 0)), Value(function(w12670, "at", 1, {K_77975, z_77978}, 2)), Value(function(w12671, "field", 1, {K_77975, z_77978}, 2))})}; call(t174731, t174730, t174732, uint32_t(3)); }); }); L174728: t174729; });
return undefined;
}
// function 88807
Value w12687(const Call& c) { (void)c;     Value e_78052 = c[0]; 
return Value(less(get(get(e_78052, NM(145), SITE(116277)), NM(128), SITE(116278)), Value(0.3), 0));
}
// function 91816
Value w12971(const Call& c) { Globals& G = *now_; (void)c;     Value k_79138 = c[0]; 
return element(G.BEASTS_1110, k_79138);
}
// a 93143
Value w13011(const Call& c) { (void)c;   const Value q2_79233 = c.fn->held_()[0];  Value z_79250 = c[0]; 
return Value((({ Value t177220 = get(q2_79233, NM(1088), SITE(117637)); (num(t177220) - f13010(z_79250, q2_79233)); }) + 14.0));
}
// ground 93143
Value w13013(const Call& c) { Globals& G = *now_; (void)c;   const Value w_79232 = c.fn->held_()[0]; const Value s2_79238 = c.fn->held_()[1]; const Value q2_79233 = c.fn->held_()[2]; const Value sum5_79237 = c.fn->held_()[3];  Value X_79252 = c[0]; 
return Value((num(({ const Value t177222 = w_79232; ({ const Value t177223[] = {({ const Value t177224[] = {Value(f13006(X_79252, sum5_79237)), get(q2_79233, NM(77), SITE(117639)), get(q2_79233, NM(75), SITE(117640))}; call(G.clamp4_224, undefined, t177224, uint32_t(3)); })}; invoke(t177222, NM(40), SITE(117641), t177223, uint32_t(1)); }); })) - 0.35));
}
// function 94576
Value w13091(const Call& c) { (void)c;   const Value K_79586 = c.fn->held_()[0]; const Value i_79587 = c.fn->held_()[1];  Value q2_79614 = c[0]; 
return ({ const Value t178212 = get(K_79586, NM(78), SITE(118180)); ({ const Value t178213[] = {q2_79614, Value((num(get(i_79587, NM(133), SITE(118181))) - 6.0))}; invoke(t178212, NM(53), SITE(118182), t178213, uint32_t(2)); }); });
}
// add6 95512
Value w13154(const Call& c) { Globals& G = *now_; (void)c;     Value name_79965 = c[0]; Value q2_79966 = c[1]; Value can5_79967 = c[2]; 
for (Walk t179158(listed({TX(613), TX(6715), TX(1410), TX(2421), TX(2254), TX(6716), TX(6717)})); t179158.next();) { Value k_79968 = t179158.now();
if (equal(Value(kindOf(element(q2_79966, k_79968))), TX(104))) {
(void)({ const Value t179160 = ({ const Value t179159[] = {element(q2_79966, k_79968)}; call(G.P23_2066, undefined, t179159, uint32_t(1)); }); put(q2_79966, k_79968, t179160); t179160; });
}
}
(void)({ const Value t179162 = G.CARS_856; const Value t179163 = name_79965; Value t179161 = element(t179162, t179163); if (!truthy(t179161)) { t179161 = q2_79966; put(t179162, t179163, t179161); } t179161; });
(void)({ const Value t179165 = G.CAN_888; const Value t179166 = name_79965; Value t179164 = element(t179165, t179166); if (!truthy(t179164)) { t179164 = can5_79967; put(t179165, t179166, t179164); } t179164; });
return undefined;
}
// function 95874
Value w13180(const Call& c) { (void)c;   const Value A3_80132 = c.fn->held_()[0]; const Value B13_80133 = c.fn->held_()[1];  Value __80138 = c[0]; Value e_80139 = c[1]; 
return f13179(Value((num(e_80139) / 16.0)), A3_80132, B13_80133);
}
// sakura 96554
Value w13232(const Call& c) { Globals& G = *now_; (void)c;     Value d_80428 = c[0]; 
return ({ const Value t180304[] = {d_80428, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_3149, undefined, t180304, uint32_t(5)); });
}
// chigi 96724
Value w13270(const Call& c) { (void)c;     Value K_80586 = c[0]; Value P15_80587 = c[1]; Value x_80588 = c[2]; Value R4_80589 = c[3]; Value y_80590 = c[4]; Value col_80591 = c[5]; Value t180593 = c[6]; if (t180593.undef()) t180593 = Value(1.0); Value k_80592 = t180593; 
(void)({ const Value t180594 = P15_80587; ({ const Value t180595[] = {({ const Value t180596 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t180597[] = {Value(function(w13271, "", 1, {x_80588, R4_80589, k_80592, y_80590}, 2))}; invoke(t180596, NM(490), SITE(119567), t180597, uint32_t(1)); }); }), col_80591, Value(Jmax(1.0, ({ double t180598 = (0.16 * num(k_80592)); (t180598 * num(get(P15_80587, NM(250), SITE(119568)))); })))}; invoke(t180594, NM(261), SITE(119569), t180595, uint32_t(3)); }); });
double n3_80593 = 5.0;
{ double i_80595 = 0.0;
for (; (i_80595 < n3_80593); (i_80595 = (i_80595 + 1.0))) {
(void)({ const Value t180600 = P15_80587; ({ const Value t180601[] = {Value(({ Value t180602 = add(x_80588, Value((((i_80595 - ((n3_80593 - 1.0) / 2.0)) * num(R4_80589)) * 0.34))); (num(t180602) - (0.3 * num(k_80592))); })), add(y_80590, Value(0.22)), Value((0.6 * num(k_80592))), Value((0.28 * num(k_80592))), col_80591, Value(less(get(P15_80587, NM(250), SITE(119570)), Value(8.0), 1))}; invoke(t180600, NM(107), SITE(119571), t180601, uint32_t(6)); }); });
} }
return undefined;
}
// chaRow 96862
Value w13292(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80735 = c[0]; 
Value l_80736 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_80737 = (5.0 + Jmod(num(s2_80735), 3.0)); double p_80738 = (3.0 * num(({ const Value t180837[] = {s2_80735, Value(7.0)}; call(G.hash_228, undefined, t180837, uint32_t(2)); })));
{ double i_80739 = 0.0;
for (; (i_80739 <= 44.0); (i_80739 = (i_80739 + 1.0))) {
{
double a2_80740 = (M_PI * (1.0 - (i_80739 / 44.0))); double k_80741 = ({ double t180840 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_80737 * a2_80740) + p_80738))))) + (0.035 * (num(({ const Value t180839[] = {s2_80735, Value(i_80739)}; call(G.hash_228, undefined, t180839, uint32_t(2)); })) - 0.5))); (t180840 + (truthy(double(i32(i_80739) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_80742 = std::cos(a2_80740);
(void)({ const Value t180841 = l_80736; ({ const Value t180842[] = {listed({Value((((Jsign(q2_80742) * Jpow(std::fabs(q2_80742), 0.85)) * 0.72) * k_80741)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_80740), 0.72)) * k_80741)))})}; invoke(t180841, NM(2), SITE(119658), t180842, uint32_t(1)); }); });
}
} }
(void)({ const Value t180843 = l_80736; ({ const Value t180844[] = {listed({Value(0.54), Value(0.0)})}; invoke(t180843, NM(2), SITE(119659), t180844, uint32_t(1)); }); });
return l_80736;
}
// function 96916
Value w13299(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80781 = c[0]; 
return ({ const Value t180884[] = {add(s2_80781, Value(4.0))}; call(G.thicket_2453, undefined, t180884, uint32_t(1)); });
}
// season3 96924
Value w13303(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_80790 = c[0]; Value d_80791 = c[1]; 
double k_80792 = Jround((num(d_80791) * 2.0));
if ((!equal(get(G.season3_3197, NM(158), SITE(119667)), Value(k_80792)) || !equal(get(G.season3_3197, NM(198), SITE(119668)), leaf4_80790))) {
{
(void)({ const double t180904 = k_80792; set(G.season3_3197, NM(158), Value(t180904), SITE(119669)); t180904; });
(void)({ const Value t180905 = leaf4_80790; set(G.season3_3197, NM(198), t180905, SITE(119670)); t180905; });
Value l2_80794 = ({ Value t180908 = G.season3_3197; ({ const Value t180907 = ({ Obj* t180906 = object(1); copyInto(t180906, leaf4_80790); Value{t180906}; }); set(t180908, NM(182), t180907, SITE(119671)); t180907; }); }); Value spring2_80796 = ({ const Value t180909[] = {d_80791, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_3149, undefined, t180909, uint32_t(5)); });
for (Walk t180910(listed({TX(2335), TX(2302), TX(2288), TX(2398), TX(8660), TX(2355)})); t180910.next();) { Value n3_80800 = t180910.now();
(void)({ Value t180911 = listed({Value(152.0), Value(173.0), Value(108.0)}); f13304(n3_80800, t180911, Value((0.5 * num(spring2_80796))), l2_80794); });
}
(void)({ Value t180913 = listed({Value(155.0), Value(159.0), Value(98.0)}); f13304(TX(8661), t180913, Value((0.4 * num(({ const Value t180912[] = {d_80791, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_3149, undefined, t180912, uint32_t(5)); })))), l2_80794); });
(void)({ Value t180915 = listed({Value(150.0), Value(159.0), Value(98.0)}); f13304(TX(2303), t180915, Value((0.45 * num(({ const Value t180914[] = {d_80791, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_3149, undefined, t180914, uint32_t(5)); })))), l2_80794); });
(void)({ Value t180917 = listed({Value(186.0), Value(96.0), Value(60.0)}); f13304(TX(2355), t180917, Value((0.8 * num(({ const Value t180916[] = {d_80791, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_3149, undefined, t180916, uint32_t(5)); })))), l2_80794); });
(void)({ Value t180920 = listed({Value(238.0), Value(206.0), Value(212.0)}); f13304(TX(2355), t180920, ({ const Value t180918 = G.WHEN_3150; ({ const Value t180919[] = {d_80791}; invoke(t180918, NM(3112), SITE(119672), t180919, uint32_t(1)); }); }), l2_80794); });
(void)({ Value t180923 = listed({Value(204.0), Value(62.0), Value(38.0)}); f13304(TX(2335), t180923, Value((0.94 * num(({ const Value t180921 = G.WHEN_3150; ({ const Value t180922[] = {d_80791}; invoke(t180921, NM(3113), SITE(119673), t180922, uint32_t(1)); }); })))), l2_80794); });
(void)({ Value t180926 = listed({Value(186.0), Value(112.0), Value(56.0)}); f13304(TX(2302), t180926, ({ const Value t180924 = G.WHEN_3150; ({ const Value t180925[] = {d_80791}; invoke(t180924, NM(651), SITE(119674), t180925, uint32_t(1)); }); }), l2_80794); });
(void)({ Value t180929 = listed({Value(180.0), Value(122.0), Value(58.0)}); f13304(TX(8660), t180929, Value((0.9 * num(({ const Value t180927 = G.WHEN_3150; ({ const Value t180928[] = {d_80791}; invoke(t180927, NM(651), SITE(119675), t180928, uint32_t(1)); }); })))), l2_80794); });
(void)({ Value t180932 = listed({Value(230.0), Value(186.0), Value(52.0)}); f13304(TX(2288), t180932, ({ const Value t180930 = G.WHEN_3150; ({ const Value t180931[] = {d_80791}; invoke(t180930, NM(3114), SITE(119676), t180931, uint32_t(1)); }); }), l2_80794); });
(void)({ Value t180934 = listed({Value(196.0), Value(104.0), Value(50.0)}); f13304(TX(2398), t180934, Value((0.8 * num(({ const Value t180933[] = {d_80791, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_3149, undefined, t180933, uint32_t(5)); })))), l2_80794); });
(void)({ Value t180937 = listed({Value(212.0), Value(196.0), Value(154.0)}); f13304(TX(8662), t180937, ({ const Value t180935 = G.WHEN_3150; ({ const Value t180936[] = {d_80791}; invoke(t180935, NM(3115), SITE(119677), t180936, uint32_t(1)); }); }), l2_80794); });
(void)({ Value t180940 = listed({Value(176.0), Value(158.0), Value(112.0)}); f13304(TX(8662), t180940, ({ const Value t180938 = G.WHEN_3150; ({ const Value t180939[] = {d_80791}; invoke(t180938, NM(291), SITE(119678), t180939, uint32_t(1)); }); }), l2_80794); });
(void)({ Value t180942 = listed({Value(144.0), Value(168.0), Value(102.0)}); f13304(TX(95), t180942, Value((0.8 * num(({ const Value t180941[] = {d_80791, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_3149, undefined, t180941, uint32_t(5)); })))), l2_80794); });
(void)({ Value t180945 = listed({Value(206.0), Value(44.0), Value(40.0)}); f13304(TX(8663), t180945, ({ const Value t180943 = G.WHEN_3150; ({ const Value t180944[] = {d_80791}; invoke(t180943, NM(3116), SITE(119679), t180944, uint32_t(1)); }); }), l2_80794); });
(void)({ Value t180948 = listed({Value(112.0), Value(128.0), Value(190.0)}); f13304(TX(8664), t180948, Value((0.8 * num(({ const Value t180946 = G.WHEN_3150; ({ const Value t180947[] = {d_80791}; invoke(t180946, NM(3117), SITE(119680), t180947, uint32_t(1)); }); })))), l2_80794); });
for (Keys t180949(G.HELD_3190); t180949.next();) { Value n3_80801 = t180949.now();
{
bool off3_80802 = (equal(n3_80801, TX(2355)) ? (less(d_80791, Value(80.0), 0) || less(d_80791, Value(344.0), 1)) : (equal(n3_80801, TX(2335)) ? (less(d_80791, Value(90.0), 0) || less(d_80791, Value(353.0), 1)) : (equal(n3_80801, TX(2288)) ? (less(d_80791, Value(96.0), 0) || less(d_80791, Value(346.0), 1)) : (less(d_80791, Value(94.0), 0) || less(d_80791, Value(341.0), 1)))));
if (off3_80802) {
(void)({ const Value t180950 = G.BARE_3196; put(l2_80794, n3_80801, t180950); t180950; });
}
}
}
}
}
Value l_80793 = get(G.season3_3197, NM(182), SITE(119681));
if (truthy(G.POOL3_3191)) {
for (Keys t180951(G.HELD_3190); t180951.next();) { Value n3_80803 = t180951.now();
(void)({ Value t180955 = G.POOL3_3191; ({ const Value t180954 = ({ Value t180953 = element(G.HELD_3190, n3_80803); element(t180953, (({ Value t180952 = element(l_80793, n3_80803); equal(t180952, G.BARE_3196); }) ? 1.0 : 0.0)); }); put(t180955, n3_80803, t180954); t180954; }); });
}
}
return l_80793;
}
// function 100363
Value w13464(const Call& c) { (void)c;     Value __81827 = c[0]; Value e_81828 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_81828) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_81828) * 3.0))), Value(1.5)})});
}
// function 102021
Value w13637(const Call& c) { (void)c;   const Value P15_82916 = c.fn->held_()[0]; const Value K_82911 = c.fn->held_()[1]; const Value T5_82914 = c.fn->held_()[2];  const Value t186474 = listOf(c[0]); Value t_82922 = element(t186474, 0.0); Value p_82923 = element(t186474, 1.0); Value q2_82924 = element(t186474, 2.0); Value lit7_82925 = element(t186474, 3.0); Value e_82926 = c[1]; 
double y_82927 = (4.9 - (num(e_82926) * 1.14));
(void)({ const Value t186475 = P15_82916; ({ const Value t186476[] = {Value((-1.7)), Value(y_82927), Value(3.4), Value(1.06), f13635(listed({Value(24.0), Value(26.0), Value(30.0)}), K_82911, T5_82914)}; invoke(t186475, NM(107), SITE(122657), t186476, uint32_t(5)); }); });
(void)({ const Value t186477 = P15_82916; ({ const Value t186478[] = {t_82922, Value((-1.55)), Value((y_82927 + 0.34)), Value(0.32), ({ const Value t186479 = K_82911; ({ const Value t186480[] = {q2_82924, Value(1.0)}; invoke(t186479, NM(248), SITE(122658), t186480, uint32_t(2)); }); }), TX(12)}; invoke(t186477, NM(37), SITE(122659), t186478, uint32_t(6)); }); });
(void)({ const Value t186481 = P15_82916; ({ const Value t186482[] = {f13636(p_82923), Value(1.55), Value((y_82927 + 0.18)), Value(0.78), ({ const Value t186483 = K_82911; ({ const Value t186484[] = {lit7_82925, Value(0.98)}; invoke(t186483, NM(248), SITE(122660), t186484, uint32_t(2)); }); }), TX(9)}; invoke(t186481, NM(37), SITE(122661), t186482, uint32_t(6)); }); });
return undefined;
}
// bay2 102259
Value w13661(const Call& c) { Globals& G = *now_; (void)c;     Value X_82990 = c[0]; Value z_82991 = c[1]; Value base10_82992 = c[2]; Value k_82993 = c[3]; Value sd_82994 = c[4]; 
return Value((less(z_82991, Value(72.0), 0) ? (num(base10_82992) - 1.2) : (less(z_82991, Value(800.0), 0) ? (-8.0) : (less(z_82991, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t186522[] = {sd_82994, add(k_82993, Value(100.0)), X_82990, Value((num(z_82991) * 0.3))}; call(G.ribs2_3354, undefined, t186522, uint32_t(4)); }))))))));
}
// species 102618
Value w13682(const Call& c) { (void)c;     Value r_83075 = c[0]; 
return (less(r_83075, Value(0.3), 0) ? listed({TX(2335), Value(4.0), Value(8.0)}) : (less(r_83075, Value(0.56), 0) ? listed({TX(2296), Value(6.0), Value(12.0)}) : (less(r_83075, Value(0.78), 0) ? listed({TX(2355), Value(5.0), Value(8.0)}) : (less(r_83075, Value(0.9), 0) ? listed({TX(8660), Value(6.0), Value(11.0)}) : listed({TX(2372), Value(10.0), Value(16.0)})))));
}
// function 104178
Value w13785(const Call& c) { Globals& G = *now_; (void)c;   const double turn5_83454 = num(c.fn->held_()[0]);  Value z_83455 = c[0]; 
return Value((less(z_83455, Value(60.0), 1) ? (((turn5_83454 * 9.0) * std::sin((std::log(num(z_83455)) * 3.4))) * num(({ const Value t187257[] = {z_83455, Value(60.0), Value(140.0)}; call(G.ease_227, undefined, t187257, uint32_t(3)); }))) : 0.0));
}
// S_2 104428
Value w13797(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83493 = c[0]; Value K_83494 = c[1]; 
return ({ const Value t187323 = K_83494; Value t187322 = get(t187323, NM(631), SITE(123293)); if (t187322.none()) { t187322 = ({ const Value t187324 = sc_83493; ({ const Value t187325[] = {({ const Value t187326[] = {({ const Value t187327[] = {get(K_83494, NM(154), SITE(123295)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K_83494, NM(1313), SITE(123296))}; call(G.mixc6_3447, undefined, t187327, uint32_t(3)); }), Value(({ Value t187330 = get(K_83494, NM(576), SITE(123297)); (num(t187330) * (1.0 - (0.12 * num(({ const Value t187328[] = {({ Value t187329 = get(K_83494, NM(1091), SITE(123298)); add(t187329, get(K_83494, NM(1313), SITE(123299))); }), Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t187328, uint32_t(3)); }))))); }))}; call(G.dim3_3448, undefined, t187326, uint32_t(2)); })}; invoke(t187324, NM(296), SITE(123300), t187325, uint32_t(1)); }); }); set(t187323, NM(631), t187322, SITE(123294)); } t187322; });
}
// bamboo 107416
Value w14023(const Call& c) { (void)c;   const Value K_84962 = c.fn->held_()[0]; const Value bam_84967 = c.fn->held_()[1]; const Value a2_84963 = c.fn->held_()[2]; const Value b_84964 = c.fn->held_()[3]; const Value g_84965 = c.fn->held_()[4]; const Value S37_84968 = c.fn->held_()[5];  Value A3_85045 = c[0]; Value B13_85046 = c[1]; 
return f14010(A3_85045, B13_85046, 2.3, Value(function(w14024, "", 3, {K_84962, bam_84967}, 2)), a2_84963, b_84964, g_84965, S37_84968);
}
// function 107442
Value w14030(const Call& c) { (void)c;   const Value K_84962 = c.fn->held_()[0]; const Value bam_84967 = c.fn->held_()[1];  Value X_85074 = c[0]; Value i_85075 = c[1]; Value h4_85076 = c[2]; 
Value c2_85077 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_85078 = add(X_85074, Value(1.9));
(void)f14013(X_85074, 0.22, 1.5, 0.04, K_84962, bam_84967);
{ double e_85079 = 0.0;
for (; (e_85079 < 4.0); (e_85079 = (e_85079 + 1.0))) {
{
Value u_85080 = add(X_85074, Value((e_85079 * 0.475))); double y_85081 = (0.12 + (0.06 * std::sin((num(u_85080) * 2.1))));
(void)({ const Value t189946 = K_84962; ({ const Value t189947[] = {listed({listed({u_85080, Value(y_85081), Value((0.2 + (0.05 * double(i32(e_85079) & i32(1.0)))))}), listed({add(u_85080, Value(0.475)), Value((y_85081 + 0.02)), Value((0.25 - (0.05 * double(i32(e_85079) & i32(1.0)))))}), listed({add(u_85080, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_85079) & i32(1.0)))))}), listed({u_85080, Value(1.2), Value((0.2 + (0.05 * double(i32(e_85079) & i32(1.0)))))})}), element(c2_85077, Jmod(({ double t189948 = (num(i_85075) * 4.0); (t189948 + e_85079); }), 4.0))}; invoke(t189946, NM(674), SITE(124602), t189947, uint32_t(2)); }); });
}
} }
(void)({ const Value t189949 = K_84962; ({ const Value t189950[] = {X_85074, E2_85078, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t189949, NM(356), SITE(124603), t189950, uint32_t(6)); }); });
return undefined;
}
// function 109870
Value w14223(const Call& c) { (void)c;     Value f3_85992 = c[0]; 
return add(get(f3_85992, NM(1703), SITE(126062)), Value(1.36));
}
// Q4 110108
Value f14266(Value A3_86309, Value B13_86310, Value col_86311, Value L3_86205, Value pt_86207, double h1_86302) { 
return ({ const Value t192771 = L3_86205; ({ const Value t192772[] = {({ const Value t192773[] = {element(A3_86309, 0.0), element(A3_86309, 1.0), element(A3_86309, 2.0)}; call(pt_86207, undefined, t192773, uint32_t(3)); }), ({ const Value t192774[] = {element(B13_86310, 0.0), element(B13_86310, 1.0), element(A3_86309, 2.0)}; call(pt_86207, undefined, t192774, uint32_t(3)); }), ({ const Value t192775[] = {element(B13_86310, 0.0), element(B13_86310, 1.0), Value(h1_86302)}; call(pt_86207, undefined, t192775, uint32_t(3)); }), ({ const Value t192776[] = {element(A3_86309, 0.0), element(A3_86309, 1.0), Value(h1_86302)}; call(pt_86207, undefined, t192776, uint32_t(3)); }), col_86311, Value(3.0)}; invoke(t192771, NM(1650), SITE(126239), t192772, uint32_t(6)); }); });
}
// A3 110333
Value f14345(Value d_86671, Value o_86672, Value y_86673, Value pt_86664, Value f3_86665, Value side7_86668, double last4_86666) { 
Value p_86674 = ({ const Value t193208[] = {f3_86665, Value((num(side7_86668) * (last4_86666 - num(o_86672)))), y_86673}; call(pt_86664, undefined, t193208, uint32_t(3)); });
return listed({({ Value t193209 = element(p_86674, 0.0); add(t193209, Value((num(get(f3_86665, NM(140), SITE(126540))) * num(d_86671)))); }), element(p_86674, 1.0), Value(({ Value t193210 = element(p_86674, 2.0); (num(t193210) - (num(get(f3_86665, NM(154), SITE(126541))) * num(d_86671))); }))});
}
// repaint 110605
Value w14396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t193573 = self; ({ const Value t193574[] = {({ const Value t193575 = get(self, NM(1660), SITE(126907)); invoke(t193575, NM(217), SITE(126908), nullptr, uint32_t(0)); })}; invoke(t193573, NM(466), SITE(126909), t193574, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1660), SITE(126910)), SITE(126911)))) {
(void)({ const Value t193576 = get(get(self, NM(1324), SITE(126912)), NM(327), SITE(126913)); ({ const Value t193577[] = {get(self, NM(147), SITE(126914))}; invoke(t193576, NM(3146), SITE(126915), t193577, uint32_t(1)); }); });
}
return undefined;
}
// inside9 110861
Value w14437(const Call& c) { (void)c;     Value p_87157 = c[0]; Value x_87158 = c[1]; Value y_87159 = c[2]; 
bool q2_87160 = false;
{ double i_87161 = 0.0; double j_87162 = (num(lengthOf(p_87157, SITE(127192))) - 1.0);
for (; ({ double t193887 = i_87161; less(Value(t193887), lengthOf(p_87157, SITE(127193)), 0); }); (void)(j_87162 = ({ const double t193885 = i_87161; i_87161 = (t193885 + 1.0); t193885; }))) {
if ((({ bool t193888 = less(element(element(p_87157, i_87161), 1.0), y_87159, 1); !(t193888 == less(element(element(p_87157, j_87162), 1.0), y_87159, 1)); }) && less(x_87158, ({ double t193893 = ({ double t193892 = ({ double t193890 = ({ Value t193889 = element(element(p_87157, j_87162), 0.0); (num(t193889) - num(element(element(p_87157, i_87161), 0.0))); }); (t193890 * (num(y_87159) - num(element(element(p_87157, i_87161), 1.0)))); }); (t193892 / ({ Value t193891 = element(element(p_87157, j_87162), 1.0); (num(t193891) - num(element(element(p_87157, i_87161), 1.0))); })); }); add(Value(t193893), element(element(p_87157, i_87161), 0.0)); }), 0))) {
(void)(q2_87160 = !q2_87160);
}
} }
return Value(q2_87160);
}
// clamp13 112477
Value w14513(const Call& c) { (void)c;     Value x_87335 = c[0]; Value t194224 = c[1]; if (t194224.undef()) t194224 = Value(0.0); Value a2_87336 = t194224; Value t194225 = c[2]; if (t194225.undef()) t194225 = Value(1.0); Value b_87337 = t194225; 
return (less(x_87335, a2_87336, 0) ? a2_87336 : (less(x_87335, b_87337, 1) ? b_87337 : x_87335));
}
// function 114549
Value w14617(const Call& c) { (void)c;     Value t_87781 = c[0]; 
return listed({Value((num(get(t_87781, NM(77), SITE(128251))) - 56.0)), Value((num(get(t_87781, NM(77), SITE(128252))) - 40.0)), Value((num(get(t_87781, NM(77), SITE(128253))) - 26.0)), Value((num(get(t_87781, NM(77), SITE(128254))) - 16.0)), Value((num(get(t_87781, NM(77), SITE(128255))) - 9.0)), Value((num(get(t_87781, NM(77), SITE(128256))) - 4.0)), Value((num(get(t_87781, NM(77), SITE(128257))) - 0.01)), add(get(t_87781, NM(77), SITE(128258)), Value(0.01)), Value((num(get(t_87781, NM(75), SITE(128259))) - 0.01)), add(get(t_87781, NM(75), SITE(128260)), Value(0.01)), add(get(t_87781, NM(75), SITE(128261)), Value(4.0)), add(get(t_87781, NM(75), SITE(128262)), Value(9.0)), add(get(t_87781, NM(75), SITE(128263)), Value(16.0)), add(get(t_87781, NM(75), SITE(128264)), Value(26.0)), add(get(t_87781, NM(75), SITE(128265)), Value(40.0)), add(get(t_87781, NM(75), SITE(128266)), Value(56.0))});
}
// deep4 114736
bool f14642(Value x_87960, Value y_87961, Value l_87955, Value side7_87951) { 
return less(({ const Value t195670 = l_87955; ({ const Value t195671[] = {x_87960, y_87961, side7_87951}; invoke(t195670, NM(321), SITE(128523), t195671, uint32_t(3)); }); }), Value(1.2), 1);
}
// function 115012
Value w14700(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_88018 = c.fn->held_()[0];  Value X2_88236 = c[0]; 
return ({ const Value t196254 = self; ({ const Value t196255[] = {(equal(get(get(w_88018, NM(78), SITE(129124)), NM(49), SITE(129125)), TX(42)) ? ({ const Value t196256[] = {({ const Value t196257 = self; ({ const Value t196258[] = {listed({Value(168.0), Value(165.0), Value(153.0)})}; invoke(t196257, NM(966), SITE(129119), t196258, uint32_t(1)); }); }), get(({ const Value t196259 = self; ({ const Value t196260[] = {X2_88236, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t196259, NM(1693), SITE(129120), t196260, uint32_t(4)); }); }), NM(154), SITE(129121)), Value(0.2)}; call(G.mixc11_3845, undefined, t196256, uint32_t(3)); }) : ({ const Value t196261[] = {get(({ const Value t196262 = self; ({ const Value t196263[] = {X2_88236, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t196262, NM(1693), SITE(129122), t196263, uint32_t(4)); }); }), NM(154), SITE(129123)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc11_3845, undefined, t196261, uint32_t(3)); })), Value(0.9)}; invoke(t196254, NM(296), SITE(129126), t196255, uint32_t(2)); }); });
}
// function 115049
Value w14713(const Call& c) { (void)c;     Value i_88264 = c[0]; 
return Value((equal(get(i_88264, NM(56), SITE(129153)), TX(40)) || (equal(get(i_88264, NM(56), SITE(129154)), TX(41)) && ({ Value t196284 = get(i_88264, NM(131), SITE(129155)); !equal(t196284, ({ 0.0; undefined; })); }))));
}
// function 115895
Value w14850(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_88899 = c.fn->held_()[0]; const Value out10_88900 = c.fn->held_()[1]; const bool flip4_89019 = truthy(c.fn->held_()[2]); const Value c3_89018 = c.fn->held_()[3]; const Value p_88930 = c.fn->held_()[4]; const Value l0_89020 = c.fn->held_()[5];  Value x_89021 = c[0]; Value y_89022 = c[1]; 
if (truthy(get(i_88899, NM(90), SITE(130829)))) {
{
Value r_89023 = ({ const Value t197921 = self; ({ const Value t197922[] = {Value(({ Value t197924 = get(i_88899, NM(108), SITE(130830)); (num(t197924) - ({ Value t197923 = get(i_88899, NM(109), SITE(130831)); (num(t197923) * num(x_89021)); })); })), out10_88900}; invoke(t197921, NM(188), SITE(130832), t197922, uint32_t(2)); }); }); Value l_89024 = ({ const Value t197925[] = {r_89023, Value(({ Value t197927 = get(i_88899, NM(109), SITE(130833)); (num(t197927) * ({ double t197926 = std::fabs(num(get(i_88899, NM(410), SITE(130834)))); Jmax(t197926, num(add((less(get(i_88899, NM(109), SITE(130837)), Value(0.0), 0) ? get(r_89023, NM(1688), SITE(130835)) : get(r_89023, NM(1689), SITE(130836))), Value(12.0)))); })); }))}; call(G.bow2_3387, undefined, t197925, uint32_t(2)); });
return listed({({ Value t197928 = get(r_89023, NM(7), SITE(130838)); add(t197928, Value((num(get(r_89023, NM(154), SITE(130839))) * num(l_89024)))); }), add(Value(({ Value t197929 = get(i_88899, NM(203), SITE(130840)); (num(t197929) - num(get(out10_88900, NM(8), SITE(130841)))); })), y_89022), ({ Value t197930 = get(r_89023, NM(133), SITE(130842)); add(t197930, Value((num(get(r_89023, NM(140), SITE(130843))) * num(l_89024)))); })});
}
}
if (flip4_89019) {
(void)(x_89021 = Value(({ Value t197932 = ({ Value t197931 = get(c3_89018, NM(237), SITE(130844)); add(t197931, get(c3_89018, NM(238), SITE(130845))); }); (num(t197932) - num(x_89021)); })));
}
return listed({({ Value t197934 = get(p_88930, NM(7), SITE(130846)); add(t197934, Value(({ Value t197933 = get(p_88930, NM(154), SITE(130847)); (num(t197933) * num(add(l0_89020, x_89021))); }))); }), add(Value(({ Value t197935 = get(i_88899, NM(203), SITE(130848)); (num(t197935) - num(get(out10_88900, NM(8), SITE(130849)))); })), y_89022), ({ Value t197937 = get(p_88930, NM(133), SITE(130850)); add(t197937, Value(({ Value t197936 = get(p_88930, NM(140), SITE(130851)); (num(t197936) * num(add(l0_89020, x_89021))); }))); })});
}
// one9 116333
Value w14908(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_89481 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_89477 = c.fn->held_()[1]; const Value c2_89471 = c.fn->held_()[2]; const Value W9_89473 = c.fn->held_()[3]; const Value H6_89474 = c.fn->held_()[4]; const Value q2_89470 = c.fn->held_()[5]; const Value F6_89475 = c.fn->held_()[6]; const Value a2_89472 = c.fn->held_()[7]; const double low9_89478 = num(c.fn->held_()[8]); Box* r_89479 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_89491 = c[0]; 
Value was_89492 = get(kind3_89481->v, NM(976), SITE(131799));
(void)({ const bool t198802 = true; set(kind3_89481->v, NM(976), Value(t198802), SITE(131800)); t198802; });
(void)({ const double t198803 = 0.0; set(get(stay_89477, NM(74), SITE(131801)), NM(54), Value(t198803), SITE(131802)); t198803; });
(void)({ const Value t198804 = c2_89471; invoke(t198804, NM(31), SITE(131803), nullptr, uint32_t(0)); });
{ Finally fin_198805([&] {
(void)({ const Value t198806 = c2_89471; invoke(t198806, NM(38), SITE(131804), nullptr, uint32_t(0)); });
(void)({ const Value t198807 = was_89492; set(kind3_89481->v, NM(976), t198807, SITE(131805)); t198807; });
});
{
(void)({ const Value t198808 = c2_89471; ({ const Value t198809[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t198808, NM(1069), SITE(131806), t198809, uint32_t(6)); }); });
if (truthy(dry6_89491)) {
{
(void)({ const Value t198810 = c2_89471; invoke(t198810, NM(174), SITE(131807), nullptr, uint32_t(0)); });
(void)({ const Value t198811 = c2_89471; ({ const Value t198812[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t198811, NM(229), SITE(131808), t198812, uint32_t(4)); }); });
(void)({ const Value t198813 = c2_89471; invoke(t198813, NM(305), SITE(131809), nullptr, uint32_t(0)); });
}
}
(void)(r_89479->v = ({ Value t198819 = made(SHAPE(1972), {Value(0.0), Value(0.0), W9_89473, H6_89474}); Value t198820 = get(self, NM(4), SITE(131810)); f2036(c2_89471, t198819, t198820, ({ Obj* t198814 = object(14); copyInto(t198814, get(q2_89470, NM(146), SITE(131811))); t198814->put(NM(148), ({ const Value t198815 = self; const Value t198817 = get(t198815, NM(2054), SITE(131812)); const Value t198818 = add(t198817, Value(0.2)); set(t198815, NM(2054), t198818, SITE(131813)); t198818; })); t198814->put(NM(1362), null); t198814->put(NM(53), Value(0.5)); t198814->put(NM(170), Value((num(F6_89475) / 30.0))); t198814->put(NM(1363), Value(1.0)); t198814->put(NM(212), Value(0.0)); t198814->put(NM(116), Value(0.0)); t198814->put(NM(879), Value(0.0)); t198814->put(NM(337), a2_89472); t198814->put(NM(310), TX(1321)); t198814->put(NM(468), Value(low9_89478)); t198814->put(NM(15), Value(true)); t198814->put(NM(941), stay_89477); Value{t198814}; })); }));
}
}
return undefined;
}
// function 116462
Value w14915(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_89530 = c[0]; 
return Value((!equal(t2_89530, ({ Value t198915; t198915 = ({ const Value t198916 = element(get(self, NM(158), SITE(131919)), 0.0); if (t198916.none()) goto L198914; get(t198916, NM(147), SITE(131920)); }); L198914: t198915; })) && !equal(t2_89530, ({ Value t198918; t198918 = ({ const Value t198919 = element(get(self, NM(158), SITE(131921)), 1.0); if (t198919.none()) goto L198917; get(t198919, NM(147), SITE(131922)); }); L198917: t198918; }))));
}
// vents2 119185
Value w15075(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90085 = c[0]; Value x02_90086 = c[1]; Value x12_90087 = c[2]; Value y02_90088 = c[3]; Value y12_90089 = c[4]; Value n3_90090 = c[5]; Value t200621 = c[6]; if (t200621.undef()) t200621 = TX(1477); Value col_90091 = t200621; 
Value d_90092 = ({ const Value t200622[] = {x02_90086, y02_90088, x12_90087, y12_90089, Value(1.5)}; call(G.bx_3900, undefined, t200622, uint32_t(5)); });
(void)({ const Value t200623 = P15_90085; ({ const Value t200624[] = {d_90092, TX(2555), Value(0.55)}; invoke(t200623, NM(196), SITE(132766), t200624, uint32_t(3)); }); });
{ double i_90093 = 0.0;
for (; less(Value(i_90093), n3_90090, 0); (i_90093 = (i_90093 + 1.0))) {
{
Value y_90094 = ({ const Value t200626[] = {({ const Value t200627[] = {y02_90088, y12_90089, Value(((i_90093 + 0.5) / num(n3_90090)))}; call(G.I_3898, undefined, t200627, uint32_t(3)); })}; call(G.N4_3897, undefined, t200626, uint32_t(1)); });
(void)({ const Value t200628 = P15_90085; ({ const Value t200629[] = {glue({TX(1694), add(x02_90086, Value(1.5)), TX(1), y_90094, TX(2547), Value((num(x12_90087) - 1.5)), TX(1), y_90094}), Value(1.3), col_90091, Value(0.9)}; invoke(t200628, NM(198), SITE(132767), t200629, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 119340
Value w15085(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90115 = c[0]; 
Value f3_90116 = ({ const Value t200836[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_3899, undefined, t200836, uint32_t(6)); });
(void)({ const Value t200837 = P15_90115; ({ const Value t200838[] = {f3_90116}; invoke(t200837, NM(196), SITE(132827), t200838, uint32_t(1)); }); });
(void)({ const Value t200839 = P15_90115; ({ const Value t200840[] = {f3_90116, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3908, Value(0.5)}), listed({Value(0.5), G.SH_3908, Value(0.06)}), listed({Value(0.94), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t200839, NM(251), SITE(132828), t200840, uint32_t(4)); }); });
(void)({ const Value t200841 = P15_90115; ({ const Value t200842[] = {f3_90116, Value(0.7), TX(2550), Value(0.7)}; invoke(t200841, NM(198), SITE(132829), t200842, uint32_t(4)); }); });
(void)({ const Value t200843 = P15_90115; ({ const Value t200844[] = {({ const Value t200845[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3902, undefined, t200845, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t200843, NM(251), SITE(132830), t200844, uint32_t(4)); }); });
(void)({ const Value t200846 = P15_90115; ({ const Value t200847[] = {({ const Value t200848[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3902, undefined, t200848, uint32_t(5)); }), Value(0.6), TX(2550), Value(0.6)}; invoke(t200846, NM(198), SITE(132831), t200847, uint32_t(4)); }); });
(void)({ Value t200849 = listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}); f4855(P15_90115, t200849, TX(12), made(SHAPE(2102), {Value(158.0), Value(36.0), Value(0.85)})); });
(void)({ const Value t200850 = P15_90115; ({ const Value t200851[] = {TX(9024), Value(1.4), TX(1477), Value(0.9)}; invoke(t200850, NM(198), SITE(132832), t200851, uint32_t(4)); }); });
Value g_90117 = ({ const Value t200852[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx_3900, undefined, t200852, uint32_t(5)); });
(void)({ const Value t200853[] = {P15_90115, g_90117, Value(72.0), Value(108.0)}; call(G.hole2_3925, undefined, t200853, uint32_t(4)); });
(void)({ const Value t200854[] = {P15_90115, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2577), Value(0.8), Value(1.5)}; call(G.slats_3924, undefined, t200854, uint32_t(9)); });
(void)({ const Value t200855 = P15_90115; ({ const Value t200856[] = {g_90117, Value(1.2), TX(2555), Value(0.9)}; invoke(t200855, NM(198), SITE(132833), t200856, uint32_t(4)); }); });
(void)f4834(P15_90115, TX(202), Value(57.0), 92.0, 9.4, TX(2555), undefined);
(void)({ const Value t200857[] = {P15_90115, Value(77.0), Value(4.0), listed({listed({TX(1905), Value(99.0)})})}; call(G.discs_3962, undefined, t200857, uint32_t(4)); });
(void)({ const Value t200858 = P15_90115; ({ const Value t200859[] = {TX(8928), ({ const Value t200860[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov_3901, undefined, t200860, uint32_t(3)); })}; invoke(t200858, NM(272), SITE(132834), t200859, uint32_t(2)); }); });
(void)({ const Value t200861 = P15_90115; ({ const Value t200862[] = {({ const Value t200863[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3900, undefined, t200863, uint32_t(5)); }), TX(2555)}; invoke(t200861, NM(196), SITE(132835), t200862, uint32_t(2)); }); });
(void)({ const Value t200864 = P15_90115; ({ const Value t200865[] = {({ const Value t200866[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3900, undefined, t200866, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t200864, NM(251), SITE(132836), t200865, uint32_t(4)); }); });
(void)({ const Value t200867 = P15_90115; ({ const Value t200868[] = {TX(9025), Value(3.2), TX(2555), Value(1.0)}; invoke(t200867, NM(198), SITE(132837), t200868, uint32_t(4)); }); });
(void)({ const Value t200869 = P15_90115; ({ const Value t200870[] = {({ const Value t200871[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx_3900, undefined, t200871, uint32_t(5)); }), TX(2576), Value(0.7)}; invoke(t200869, NM(196), SITE(132838), t200870, uint32_t(3)); }); });
(void)({ const Value t200872 = P15_90115; ({ const Value t200873[] = {TX(9026), Value(3.0), TX(2577), Value(0.7)}; invoke(t200872, NM(198), SITE(132839), t200873, uint32_t(4)); }); });
(void)({ const Value t200874[] = {P15_90115, Value(75.0), TX(2572)}; call(G.plate5_7050, undefined, t200874, uint32_t(3)); });
(void)({ const Value t200875 = P15_90115; ({ const Value t200876[] = {({ const Value t200877[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx_3900, undefined, t200877, uint32_t(5)); }), TX(2555)}; invoke(t200875, NM(196), SITE(132840), t200876, uint32_t(2)); }); });
(void)({ const Value t200878 = P15_90115; ({ const Value t200879[] = {({ const Value t200880[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx_3900, undefined, t200880, uint32_t(5)); }), TX(2555)}; invoke(t200878, NM(196), SITE(132841), t200879, uint32_t(2)); }); });
(void)({ const Value t200881[] = {P15_90115, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2555)}; call(G.ears2_3916, undefined, t200881, uint32_t(6)); });
(void)({ const Value t200882 = P15_90115; ({ const Value t200883[] = {({ const Value t200884[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx_3900, undefined, t200884, uint32_t(5)); }), TX(2555)}; invoke(t200882, NM(121), SITE(132842), t200883, uint32_t(2)); }); });
(void)({ const Value t200885 = P15_90115; ({ const Value t200886[] = {({ const Value t200887[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx_3900, undefined, t200887, uint32_t(5)); }), TX(1648), Value(0.8)}; invoke(t200885, NM(121), SITE(132843), t200886, uint32_t(3)); }); });
return undefined;
}
// back 119698
Value w15112(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90169 = c[0]; 
(void)({ const Value t201229 = P15_90169; ({ const Value t201230[] = {({ const Value t201231[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx_3900, undefined, t201231, uint32_t(5)); }), Value(0.8), TX(2550), Value(0.8)}; invoke(t201229, NM(198), SITE(132937), t201230, uint32_t(4)); }); });
(void)({ const Value t201232 = P15_90169; ({ const Value t201233[] = {({ const Value t201234[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx_3900, undefined, t201234, uint32_t(5)); }), TX(2555)}; invoke(t201232, NM(121), SITE(132938), t201233, uint32_t(2)); }); });
(void)({ const Value t201235[] = {P15_90169, Value(20.0), Value(104.0), Value(36.0), TX(2577)}; call(G.spare_3946, undefined, t201235, uint32_t(5)); });
(void)({ const Value t201236[] = {P15_90169, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(9044), Value(true), Value(1.2), TX(2555)}; call(G.lam_7046, undefined, t201236, uint32_t(6)); });
(void)({ const Value t201237 = P15_90169; ({ const Value t201238[] = {({ const Value t201239[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx_3900, undefined, t201239, uint32_t(5)); }), TX(2555)}; invoke(t201237, NM(196), SITE(132939), t201238, uint32_t(2)); }); });
(void)({ const Value t201240[] = {P15_90169, Value(92.0), TX(2572), Value((-46.0))}; call(G.plate5_7050, undefined, t201240, uint32_t(4)); });
(void)({ const Value t201241 = P15_90169; ({ const Value t201242[] = {({ const Value t201243[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx_3900, undefined, t201243, uint32_t(5)); }), TX(2576), Value(0.8)}; invoke(t201241, NM(196), SITE(132940), t201242, uint32_t(3)); }); });
(void)({ const Value t201244 = P15_90169; ({ const Value t201245[] = {TX(9053), Value(2.6), TX(2555), Value(1.0)}; invoke(t201244, NM(198), SITE(132941), t201245, uint32_t(4)); }); });
(void)({ const Value t201246[] = {P15_90169, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_3915, undefined, t201246, uint32_t(4)); });
return undefined;
}
// first 120926
Value w15206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90370 = c[0]; Value back5_90371 = c[1]; 
if (truthy(back5_90371)) {
{
(void)({ const Value t202445 = P15_90370; ({ const Value t202446[] = {({ const Value t202447[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3900, undefined, t202447, uint32_t(5)); }), TX(2607)}; invoke(t202445, NM(196), SITE(133284), t202446, uint32_t(2)); }); });
(void)({ const Value t202448 = P15_90370; ({ const Value t202449[] = {({ const Value t202450[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3900, undefined, t202450, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t202448, NM(251), SITE(133285), t202449, uint32_t(4)); }); });
}
}
(void)({ const Value t202451[] = {P15_90370, Value(92.0), Value(118.0)}; call(G.deck3_3984, undefined, t202451, uint32_t(3)); });
(void)({ const Value t202452 = P15_90370; ({ const Value t202453[] = {({ const Value t202454[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx_3900, undefined, t202454, uint32_t(5)); }), TX(2607)}; invoke(t202452, NM(121), SITE(133286), t202453, uint32_t(2)); }); });
return undefined;
}
// back 121544
Value w15259(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90500 = c[0]; 
(void)({ const Value t203131[] = {P15_90500, ({ const Value t203132[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan2_3902, undefined, t203132, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one6_3943, undefined, t203131, uint32_t(5)); });
(void)({ const Value t203133[] = {P15_90500, ({ const Value t203134[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan2_3902, undefined, t203134, uint32_t(5)); }), Value(function(w15260, "", 0, {P15_90500}, 2))}; call(G.inside10_3907, undefined, t203133, uint32_t(3)); });
(void)({ const Value t203135[] = {P15_90500, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents2_3963, undefined, t203135, uint32_t(6)); });
(void)({ const Value t203136 = P15_90500; ({ const Value t203137[] = {({ const Value t203138[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx_3900, undefined, t203138, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.7)}; invoke(t203136, NM(198), SITE(133502), t203137, uint32_t(4)); }); });
(void)({ const Value t203139[] = {P15_90500, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(9154), Value(true), Value(3.0)}; call(G.lam_7046, undefined, t203139, uint32_t(5)); });
(void)({ const Value t203140[] = {P15_90500, Value(36.0), Value(66.0), TX(1499), Value(126.0), Value(121.0)}; call(G.bump2_7049, undefined, t203140, uint32_t(6)); });
(void)({ const Value t203141 = P15_90500; ({ const Value t203142[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t203141, NM(600), SITE(133503), t203142, uint32_t(4)); }); });
(void)({ const Value t203143 = P15_90500; ({ const Value t203144[] = {TX(1475), ({ const Value t203145[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx_3900, undefined, t203145, uint32_t(5)); })}; invoke(t203143, NM(272), SITE(133504), t203144, uint32_t(2)); }); });
for (Walk t203146(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t203146.next();) { Value x_90501 = t203146.now();
(void)({ const Value t203147 = P15_90500; ({ const Value t203148[] = {({ const Value t203149[] = {Value((num(x_90501) - 4.0)), Value(349.0), add(x_90501, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx_3900, undefined, t203149, uint32_t(5)); }), TX(45)}; invoke(t203147, NM(196), SITE(133505), t203148, uint32_t(2)); }); });
}
(void)({ const Value t203150[] = {P15_90500, Value(108.0), Value(340.0)}; call(G.tops_3979, undefined, t203150, uint32_t(3)); });
(void)({ const Value t203151[] = {P15_90500, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2594)}; call(G.rungs_3944, undefined, t203151, uint32_t(7)); });
(void)({ const Value t203152[] = {P15_90500, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_3915, undefined, t203152, uint32_t(4)); });
(void)({ const Value t203153 = P15_90500; ({ const Value t203154[] = {({ const Value t203155[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx_3900, undefined, t203155, uint32_t(5)); }), TX(8926)}; invoke(t203153, NM(121), SITE(133506), t203154, uint32_t(2)); }); });
(void)({ const Value t203156 = P15_90500; ({ const Value t203157[] = {({ const Value t203158[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx_3900, undefined, t203158, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t203156, NM(196), SITE(133507), t203157, uint32_t(3)); }); });
return undefined;
}
// ring4 123092
Value w15384(const Call& c) { (void)c;     Value x_90811 = c[0]; Value y_90812 = c[1]; Value r_90813 = c[2]; Value t204976 = c[3]; if (t204976.undef()) t204976 = r_90813; Value q2_90814 = t204976; 
return glue({TX(1694), Value((num(x_90811) - num(r_90813))), TX(1), y_90812, TX(8935), r_90813, TX(1), q2_90814, TX(2639), Value((2.0 * num(r_90813))), TX(8936), r_90813, TX(1), q2_90814, TX(2639), Value(((-2.0) * num(r_90813))), TX(8937)});
}
// R 125249
Value w15451(const Call& c) { (void)c;     Value n3_91349 = c[0]; 
return Value((Jround((num(n3_91349) * 100.0)) / 100.0));
}
// pane5 125304
Value w15471(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91430 = c[0]; Value frame5_91431 = c[1]; Value glass3_91432 = c[2]; Value y02_91433 = c[3]; Value y12_91434 = c[4]; 
(void)({ const Value t209512 = P15_91430; ({ const Value t209513[] = {frame5_91431, TX(1477)}; invoke(t209512, NM(196), SITE(135659), t209513, uint32_t(2)); }); });
(void)({ const Value t209514 = P15_91430; ({ const Value t209515[] = {glass3_91432, y02_91433, y12_91434, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1464)}), listed({Value(1.0), G.PANE_4062})})}; invoke(t209514, NM(251), SITE(135660), t209515, uint32_t(4)); }); });
return undefined;
}
// front 127783
Value w15579(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92006 = c[0]; 
Value D10_92007 = ({ const Value t214456[] = {G.F9_4116}; call(G.sym_4105, undefined, t214456, uint32_t(1)); });
(void)({ const Value t214457 = P15_92006; ({ const Value t214458[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t214457, NM(568), SITE(137317), t214458, uint32_t(3)); }); });
(void)({ const Value t214459 = P15_92006; ({ const Value t214460[] = {D10_92007}; invoke(t214459, NM(196), SITE(137318), t214460, uint32_t(1)); }); });
(void)({ const Value t214461[] = {P15_92006, D10_92007, Value(84.7), Value(16.0), Value(142.5)}; call(G.round11_4109, undefined, t214461, uint32_t(5)); });
(void)({ const Value t214462[] = {P15_92006, TX(11080), TX(11081), Value(92.0), Value(135.0), listed({listed({Value(35.0), Value(112.0), Value(23.0), Value(15.0)})})}; call(G.pane6_4112, undefined, t214462, uint32_t(6)); });
(void)({ const Value t214463 = P15_92006; ({ const Value t214464[] = {({ const Value t214465[] = {Value(0.0), Value(128.6), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_4108, undefined, t214465, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t214463, NM(196), SITE(137319), t214464, uint32_t(3)); }); });
(void)({ const Value t214466 = P15_92006; ({ const Value t214467[] = {TX(11082), Value(0.9), TX(1477), Value(1.0)}; invoke(t214466, NM(198), SITE(137320), t214467, uint32_t(4)); }); });
(void)({ const Value t214468 = P15_92006; ({ const Value t214469[] = {TX(11083), Value(0.9), TX(1477), Value(1.0)}; invoke(t214468, NM(198), SITE(137321), t214469, uint32_t(4)); }); });
Value N8_92008 = TX(11084);
(void)({ const Value t214470 = P15_92006; ({ const Value t214471[] = {N8_92008, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(1409), Value(0.75)}), listed({Value(0.4), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.18)})})}; invoke(t214470, NM(251), SITE(137322), t214471, uint32_t(4)); }); });
(void)({ const Value t214472 = P15_92006; ({ const Value t214473[] = {TX(11085), Value(0.5), TX(2550), Value(0.8)}; invoke(t214472, NM(1847), SITE(137323), t214473, uint32_t(4)); }); });
(void)({ const Value t214474 = P15_92006; ({ const Value t214475[] = {TX(11086), Value(2.4), TX(1470), Value(0.13)}; invoke(t214474, NM(1847), SITE(137324), t214475, uint32_t(4)); }); });
(void)({ const Value t214476 = P15_92006; ({ const Value t214477[] = {({ const Value t214478[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_4107, undefined, t214478, uint32_t(3)); }), TX(2550)}; invoke(t214476, NM(121), SITE(137325), t214477, uint32_t(2)); }); });
Value L3_92009 = TX(11087);
(void)({ const Value t214479 = P15_92006; ({ const Value t214480[] = {L3_92009, TX(1477)}; invoke(t214479, NM(121), SITE(137326), t214480, uint32_t(2)); }); });
(void)({ const Value t214481 = P15_92006; ({ const Value t214482[] = {TX(11088), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t214481, NM(121), SITE(137327), t214482, uint32_t(2)); }); });
(void)({ const Value t214483 = P15_92006; ({ const Value t214484[] = {TX(8928), TX(11089), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t214483, NM(272), SITE(137328), t214484, uint32_t(3)); }); });
(void)({ const Value t214485 = P15_92006; ({ const Value t214486[] = {({ const Value t214487[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_4107, undefined, t214487, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t214485, NM(121), SITE(137329), t214486, uint32_t(2)); }); });
(void)({ const Value t214488 = P15_92006; ({ const Value t214489[] = {TX(202), ({ const Value t214490[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_4107, undefined, t214490, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t214488, NM(272), SITE(137330), t214489, uint32_t(3)); }); });
(void)({ const Value t214491 = P15_92006; ({ const Value t214492[] = {TX(1905), TX(11090), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t214491, NM(272), SITE(137331), t214492, uint32_t(3)); }); });
(void)({ const Value t214493 = P15_92006; ({ const Value t214494[] = {({ const Value t214495[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_4107, undefined, t214495, uint32_t(3)); }), TX(1648), Value(0.9)}; invoke(t214493, NM(121), SITE(137332), t214494, uint32_t(3)); }); });
for (Walk t214496(listed({Value(69.0), Value(71.0), Value(73.0)})); t214496.next();) { Value x_92012 = t214496.now();
(void)({ const Value t214497 = P15_92006; ({ const Value t214498[] = {glue({TX(1694), x_92012, TX(11091), add(x_92012, Value(1.6)), TX(11092)}), Value(0.35), TX(2577), Value(0.5)}; invoke(t214497, NM(1847), SITE(137333), t214498, uint32_t(4)); }); });
}
(void)({ const Value t214499 = P15_92006; ({ const Value t214500[] = {L3_92009, Value(0.5), TX(2550), Value(0.8)}; invoke(t214499, NM(1847), SITE(137334), t214500, uint32_t(4)); }); });
Value G17_92010 = TX(11093);
(void)({ const Value t214501 = P15_92006; ({ const Value t214502[] = {G17_92010, TX(1477)}; invoke(t214501, NM(196), SITE(137335), t214502, uint32_t(2)); }); });
{ double i_92013 = (-7.0);
for (; (i_92013 < 8.0); (i_92013 = (i_92013 + 1.0))) {
{
double x_92014 = (i_92013 * 4.0);
(void)({ const Value t214504 = P15_92006; ({ const Value t214505[] = {glue({TX(1694), Value((x_92014 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_92013) * 0.1))), TX(2547), Value((x_92014 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_92013) * 0.55)))}), Value(0.4), TX(2577), Value(0.55)}; invoke(t214504, NM(198), SITE(137336), t214505, uint32_t(4)); }); });
(void)({ const Value t214506 = P15_92006; ({ const Value t214507[] = {glue({TX(1694), Value((x_92014 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_92013) * 0.1))), TX(2547), Value((x_92014 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_92013) * 0.55)))}), Value(0.4), TX(2577), Value(0.55)}; invoke(t214506, NM(198), SITE(137337), t214507, uint32_t(4)); }); });
}
} }
(void)({ const Value t214508 = P15_92006; ({ const Value t214509[] = {G17_92010, Value(0.6), TX(2550), Value(0.8)}; invoke(t214508, NM(198), SITE(137338), t214509, uint32_t(4)); }); });
(void)({ const Value t214510 = P15_92006; ({ const Value t214511[] = {TX(11094), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1470), Value(0.4)})})}; invoke(t214510, NM(1848), SITE(137339), t214511, uint32_t(4)); }); });
(void)({ const Value t214512 = P15_92006; ({ const Value t214513[] = {TX(11095), Value(0.4), TX(2550), Value(0.5)}; invoke(t214512, NM(198), SITE(137340), t214513, uint32_t(4)); }); });
Value M7_92011 = TX(11096);
(void)({ const Value t214514 = P15_92006; ({ const Value t214515[] = {M7_92011, TX(1477)}; invoke(t214514, NM(196), SITE(137341), t214515, uint32_t(2)); }); });
(void)({ const Value t214516[] = {P15_92006, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_4114, undefined, t214516, uint32_t(5)); });
(void)({ const Value t214517 = P15_92006; ({ const Value t214518[] = {({ const Value t214519[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_4107, undefined, t214519, uint32_t(3)); }), TX(2555)}; invoke(t214517, NM(121), SITE(137342), t214518, uint32_t(2)); }); });
(void)({ const Value t214520 = P15_92006; ({ const Value t214521[] = {TX(8928), ({ const Value t214522[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_4107, undefined, t214522, uint32_t(3)); })}; invoke(t214520, NM(272), SITE(137343), t214521, uint32_t(2)); }); });
(void)({ const Value t214523 = P15_92006; ({ const Value t214524[] = {M7_92011, Value(0.5), TX(2550), Value(0.7)}; invoke(t214523, NM(198), SITE(137344), t214524, uint32_t(4)); }); });
(void)({ const Value t214525 = P15_92006; ({ const Value t214526[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t214525, NM(600), SITE(137345), t214526, uint32_t(4)); }); });
(void)({ const Value t214527 = P15_92006; ({ const Value t214528[] = {TX(11097), Value(0.45), TX(2550), Value(0.6)}; invoke(t214527, NM(1847), SITE(137346), t214528, uint32_t(4)); }); });
(void)({ const Value t214529 = P15_92006; ({ const Value t214530[] = {TX(11098), TX(1477)}; invoke(t214529, NM(196), SITE(137347), t214530, uint32_t(2)); }); });
(void)({ const Value t214531 = P15_92006; ({ const Value t214532[] = {TX(11099), Value(0.4), TX(2550), Value(0.4)}; invoke(t214531, NM(1847), SITE(137348), t214532, uint32_t(4)); }); });
(void)({ const Value t214533 = P15_92006; ({ const Value t214534[] = {TX(11100), Value(0.4), TX(2550), Value(0.6)}; invoke(t214533, NM(1847), SITE(137349), t214534, uint32_t(4)); }); });
return undefined;
}
// function 128817
Value w15616(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92197 = c.fn->held_()[0];  const Value t216217 = listOf(c[0]); Value c2_92199 = element(t216217, 0.0); Value x_92200 = element(t216217, 1.0); Value i_92201 = c[1]; 
(void)({ const Value t216218 = P15_92197; ({ const Value t216219[] = {glue({TX(1694), x_92200, TX(11481)}), Value(0.5), TX(2577), Value(0.7)}; invoke(t216218, NM(198), SITE(138028), t216219, uint32_t(4)); }); });
(void)({ const Value t216220 = P15_92197; ({ const Value t216221[] = {({ const Value t216222[] = {x_92200, Value(((-22.2) - (Jmod(num(i_92201), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box7_4108, undefined, t216222, uint32_t(5)); }), c2_92199}; invoke(t216220, NM(196), SITE(138029), t216221, uint32_t(2)); }); });
return undefined;
}
// front 130688
Value w15703(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92706 = c[0]; 
(void)({ const Value t219446 = P15_92706; ({ const Value t219447[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t219446, NM(568), SITE(139290), t219447, uint32_t(3)); }); });
(void)({ const Value t219448 = P15_92706; ({ const Value t219449[] = {TX(12120), TX(1477)}; invoke(t219448, NM(196), SITE(139291), t219449, uint32_t(2)); }); });
Value w_92707 = TX(12121);
(void)({ const Value t219450 = P15_92706; ({ const Value t219451[] = {w_92707, TX(1499)}; invoke(t219450, NM(121), SITE(139292), t219451, uint32_t(2)); }); });
(void)({ const Value t219452[] = {P15_92706, w_92707, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.4), TX(1470), Value(0.1)}), listed({Value(0.8), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; call(G.side4_4145, undefined, t219452, uint32_t(5)); });
(void)({ const Value t219453 = P15_92706; ({ const Value t219454[] = {w_92707, Value(0.45), TX(2550), Value(0.6)}; invoke(t219453, NM(1847), SITE(139293), t219454, uint32_t(4)); }); });
Value O2_92708 = ({ const Value t219455[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_4137, undefined, t219455, uint32_t(1)); });
(void)({ const Value t219456[] = {P15_92706, O2_92708, Value(92.5), Value(115.0), made(SHAPE(2128), {Value(0.45), Value(0.25)})}; call(G.shell3_4141, undefined, t219456, uint32_t(5)); });
(void)({ const Value t219457 = P15_92706; ({ const Value t219458[] = {O2_92708, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(1470), Value(0.45)}), listed({Value(0.25), TX(1470), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.5)}), listed({Value(0.8), TX(1409), Value(0.7)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t219457, NM(251), SITE(139294), t219458, uint32_t(4)); }); });
(void)({ const Value t219459[] = {P15_92706, ({ const Value t219460[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_4137, undefined, t219460, uint32_t(1)); }), ({ const Value t219461[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_4137, undefined, t219461, uint32_t(1)); }), Value(71.0), Value(110.0), listed({listed({Value((-10.0)), Value(72.0), Value(20.0), Value(21.0)}), listed({Value(30.0), Value(72.0), Value(17.0), Value(15.0)})})}; call(G.pane7_4142, undefined, t219459, uint32_t(6)); });
(void)({ const Value t219462 = P15_92706; ({ const Value t219463[] = {({ const Value t219464[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_4137, undefined, t219464, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t219462, NM(196), SITE(139295), t219463, uint32_t(2)); }); });
(void)({ const Value t219465 = P15_92706; ({ const Value t219466[] = {({ const Value t219467[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_4137, undefined, t219467, uint32_t(1)); }), TX(1499)}; invoke(t219465, NM(196), SITE(139296), t219466, uint32_t(2)); }); });
(void)({ const Value t219468 = P15_92706; ({ const Value t219469[] = {({ const Value t219470[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_4137, undefined, t219470, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.8)}; invoke(t219468, NM(198), SITE(139297), t219469, uint32_t(4)); }); });
(void)({ const Value t219471 = P15_92706; ({ const Value t219472[] = {TX(12122), TX(1477)}; invoke(t219471, NM(196), SITE(139298), t219472, uint32_t(2)); }); });
(void)({ const Value t219473 = P15_92706; ({ const Value t219474[] = {TX(12123), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t219473, NM(198), SITE(139299), t219474, uint32_t(4)); }); });
(void)({ const Value t219475 = P15_92706; ({ const Value t219476[] = {TX(12124), Value(0.45), TX(2550), Value(0.7)}; invoke(t219475, NM(198), SITE(139300), t219476, uint32_t(4)); }); });
(void)({ const Value t219477 = P15_92706; ({ const Value t219478[] = {TX(12125), Value(0.5), TX(1470), Value(0.3)}; invoke(t219477, NM(1847), SITE(139301), t219478, uint32_t(4)); }); });
Value L3_92709 = TX(12126);
(void)({ const Value t219479 = P15_92706; ({ const Value t219480[] = {L3_92709, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t219479, NM(121), SITE(139302), t219480, uint32_t(2)); }); });
(void)({ const Value t219481 = P15_92706; ({ const Value t219482[] = {L3_92709, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t219481, NM(1848), SITE(139303), t219482, uint32_t(4)); }); });
(void)({ const Value t219483 = P15_92706; ({ const Value t219484[] = {TX(12127), Value(1.3), TX(1477), Value(0.9)}; invoke(t219483, NM(1847), SITE(139304), t219484, uint32_t(4)); }); });
(void)({ const Value t219485 = P15_92706; ({ const Value t219486[] = {({ const Value t219487[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_4140, undefined, t219487, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t219485, NM(121), SITE(139305), t219486, uint32_t(2)); }); });
(void)({ const Value t219488 = P15_92706; ({ const Value t219489[] = {TX(202), ({ const Value t219490[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_4140, undefined, t219490, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t219488, NM(272), SITE(139306), t219489, uint32_t(3)); }); });
(void)({ const Value t219491 = P15_92706; ({ const Value t219492[] = {({ const Value t219493[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_4140, undefined, t219493, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t219491, NM(121), SITE(139307), t219492, uint32_t(2)); }); });
(void)({ const Value t219494 = P15_92706; ({ const Value t219495[] = {({ const Value t219496[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_4139, undefined, t219496, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t219494, NM(121), SITE(139308), t219495, uint32_t(2)); }); });
for (Walk t219497(listed({Value(65.6), Value(68.0)})); t219497.next();) { Value x_92712 = t219497.now();
for (Walk t219498(listed({Value(58.0), Value(60.8)})); t219498.next();) { Value y_92713 = t219498.now();
(void)({ const Value t219499 = P15_92706; ({ const Value t219500[] = {({ const Value t219501[] = {x_92712, y_92713, Value(0.8)}; call(G.el_4140, undefined, t219501, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t219499, NM(121), SITE(139309), t219500, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t219502[] = {P15_92706, TX(202)}; call(G.on2_4143, undefined, t219502, uint32_t(2)); }))) {
{
(void)({ const Value t219503 = P15_92706; ({ const Value t219504[] = {({ const Value t219505[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_4140, undefined, t219505, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t219503, NM(121), SITE(139310), t219504, uint32_t(3)); }); });
(void)({ const Value t219506 = P15_92706; ({ const Value t219507[] = {({ const Value t219508[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_4140, undefined, t219508, uint32_t(3)); }), TX(1628), Value(0.7)}; invoke(t219506, NM(121), SITE(139311), t219507, uint32_t(3)); }); });
}
}
(void)({ const Value t219509 = P15_92706; ({ const Value t219510[] = {TX(8928), ({ const Value t219511[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_4154, undefined, t219511, uint32_t(6)); })}; invoke(t219509, NM(272), SITE(139312), t219510, uint32_t(2)); }); });
(void)({ const Value t219512 = P15_92706; ({ const Value t219513[] = {TX(8928), ({ const Value t219514[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_4154, undefined, t219514, uint32_t(6)); })}; invoke(t219512, NM(272), SITE(139313), t219513, uint32_t(2)); }); });
(void)({ const Value t219515 = P15_92706; ({ const Value t219516[] = {TX(1905), ({ const Value t219517[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_4154, undefined, t219517, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t219515, NM(272), SITE(139314), t219516, uint32_t(3)); }); });
(void)({ const Value t219518 = P15_92706; ({ const Value t219519[] = {TX(1905), ({ const Value t219520[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_4154, undefined, t219520, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t219518, NM(272), SITE(139315), t219519, uint32_t(3)); }); });
(void)({ const Value t219521 = P15_92706; ({ const Value t219522[] = {TX(12128), TX(1628), Value(0.2)}; invoke(t219521, NM(121), SITE(139316), t219522, uint32_t(3)); }); });
(void)({ const Value t219523 = P15_92706; ({ const Value t219524[] = {L3_92709, Value(0.45), TX(1477), Value(0.8)}; invoke(t219523, NM(1847), SITE(139317), t219524, uint32_t(4)); }); });
(void)({ const Value t219525 = P15_92706; ({ const Value t219526[] = {TX(12129), TX(1470), Value(0.7)}; invoke(t219525, NM(121), SITE(139318), t219526, uint32_t(3)); }); });
Value m3_92710 = TX(12130);
(void)({ const Value t219527 = P15_92706; ({ const Value t219528[] = {m3_92710, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t219527, NM(196), SITE(139319), t219528, uint32_t(2)); }); });
(void)({ const Value t219529 = P15_92706; ({ const Value t219530[] = {m3_92710, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.7)})})}; invoke(t219529, NM(251), SITE(139320), t219530, uint32_t(4)); }); });
Value d_92711 = TX(12131);
(void)({ const Value t219531 = P15_92706; ({ const Value t219532[] = {d_92711, TX(1477)}; invoke(t219531, NM(121), SITE(139321), t219532, uint32_t(2)); }); });
{ double x_92714 = 46.0;
for (; (x_92714 < 74.0); (void)(x_92714 = (x_92714 + 1.3))) {
(void)({ const Value t219534 = P15_92706; ({ const Value t219535[] = {glue({TX(1694), Value(x_92714), TX(12132), Value(x_92714), TX(12133)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t219534, NM(1847), SITE(139322), t219535, uint32_t(4)); }); });
} }
(void)({ const Value t219536 = P15_92706; ({ const Value t219537[] = {TX(12134), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t219536, NM(1847), SITE(139323), t219537, uint32_t(4)); }); });
(void)({ const Value t219538 = P15_92706; ({ const Value t219539[] = {m3_92710, Value(0.5), TX(2550), Value(0.8)}; invoke(t219538, NM(198), SITE(139324), t219539, uint32_t(4)); }); });
(void)({ const Value t219540 = P15_92706; ({ const Value t219541[] = {TX(12135), TX(1470), Value(0.5)}; invoke(t219540, NM(121), SITE(139325), t219541, uint32_t(3)); }); });
(void)({ const Value t219542 = P15_92706; ({ const Value t219543[] = {TX(12136), Value(0.4), TX(2550), Value(0.7)}; invoke(t219542, NM(1847), SITE(139326), t219543, uint32_t(4)); }); });
return undefined;
}
// draw 134865
Value w15893(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93960 = c[0]; Value L3_93961 = c[1]; Value X_93962 = c[2]; 
const Value t227054 = listOf(({ const Value t227053[] = {P15_93960, L3_93961, X_93962, made(SHAPE(2135), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_4228, undefined, t227053, uint32_t(4)); })); Value x_93963 = element(t227054, 0.0); Value y_93964 = element(t227054, 1.0);
(void)({ const Value t227055[] = {P15_93960, ({ const Value t227056[] = {Value((num(x_93963) * 0.72)), Value(0.0), Value((num(x_93963) * 0.34)), Value((num(y_93964) - 5.0)), Value(6.0)}; call(G.between4_4239, undefined, t227056, uint32_t(5)); }), Value(0.0), y_93964, Value(0.12)}; call(G.raise_4231, undefined, t227055, uint32_t(5)); });
(void)({ const Value t227057[] = {P15_93960, ({ const Value t227058[] = {Value((num(x_93963) * 0.72)), Value(0.0), Value((num(x_93963) * 0.34)), Value((num(y_93964) - 5.0)), Value(6.0)}; call(G.two7_4237, undefined, t227058, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_4230, undefined, t227057, uint32_t(4)); });
return undefined;
}
// css6 138141
Value w16226(const Call& c) { (void)c;     Value c2_95715 = c[0]; Value t231225 = c[1]; if (t231225.undef()) t231225 = Value(1.0); Value a2_95716 = t231225; 
return glue({TX(89), Value(double(i32(num(element(c2_95715, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_95715, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_95715, 2.0))) | i32(0.0))), TX(1), a2_95716, TX(21)});
}
// box 139512
Value w16364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_96472 = c[0]; Value h0_96473 = c[1]; Value b1_96474 = c[2]; Value h1_96475 = c[3]; Value t233377 = c[4]; if (t233377.undef()) t233377 = Value(1.0); Value r_96476 = t233377; 
double x_96477 = Jmin(num(r_96476), ((num(b1_96474) - num(b0_96472)) / 2.01)); double y_96478 = Jmin(num(r_96476), ((num(h1_96475) - num(h0_96473)) / 2.01));
return ({ const Value t233378 = listed({listed({add(b0_96472, Value(x_96477)), h0_96473}), listed({Value((num(b1_96474) - x_96477)), h0_96473}), listed({Value((num(b1_96474) - (x_96477 * 0.29))), add(h0_96473, Value((y_96478 * 0.29)))}), listed({b1_96474, add(h0_96473, Value(y_96478))}), listed({b1_96474, Value((num(h1_96475) - y_96478))}), listed({Value((num(b1_96474) - (x_96477 * 0.29))), Value((num(h1_96475) - (y_96478 * 0.29)))}), listed({Value((num(b1_96474) - x_96477)), h1_96475}), listed({add(b0_96472, Value(x_96477)), h1_96475}), listed({add(b0_96472, Value((x_96477 * 0.29))), Value((num(h1_96475) - (y_96478 * 0.29)))}), listed({b0_96472, Value((num(h1_96475) - y_96478))}), listed({b0_96472, add(h0_96473, Value(y_96478))}), listed({add(b0_96472, Value((x_96477 * 0.29))), add(h0_96473, Value((y_96478 * 0.29)))})}); ({ const Value t233379[] = {Value(function(w16365, "", 2, {}, 2))}; invoke(t233378, NM(16), SITE(147126), t233379, uint32_t(1)); }); });
}
// door 139715
Value w16398(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96652 = c[0]; 
(void)({ const Value t233767 = D10_96652; ({ const Value t233768[] = {TX(13579), Value(0.4), TX(1477), Value(0.7)}; invoke(t233767, NM(198), SITE(147357), t233768, uint32_t(4)); }); });
(void)({ const Value t233769 = D10_96652; ({ const Value t233770[] = {({ const Value t233771 = D10_96652; ({ const Value t233772[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t233771, NM(107), SITE(147358), t233772, uint32_t(5)); }); }), TX(1477)}; invoke(t233769, NM(196), SITE(147359), t233770, uint32_t(2)); }); });
(void)({ const Value t233773 = D10_96652; ({ const Value t233774[] = {({ const Value t233775 = D10_96652; ({ const Value t233776[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t233775, NM(107), SITE(147360), t233776, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t233773, NM(47), SITE(147361), t233774, uint32_t(4)); }); });
(void)({ const Value t233777 = D10_96652; ({ const Value t233778[] = {({ const Value t233779 = D10_96652; ({ const Value t233780[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t233779, NM(107), SITE(147362), t233780, uint32_t(5)); }); }), TX(1476), Value(0.85), Value(1.2)}; invoke(t233777, NM(196), SITE(147363), t233778, uint32_t(4)); }); });
(void)({ const Value t233781 = D10_96652; ({ const Value t233782[] = {({ const Value t233783 = D10_96652; ({ const Value t233784[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t233783, NM(107), SITE(147364), t233784, uint32_t(5)); }); }), TX(45), Value(0.8), Value(1.2)}; invoke(t233781, NM(196), SITE(147365), t233782, uint32_t(4)); }); });
(void)({ const Value t233785 = D10_96652; ({ const Value t233786[] = {TX(13580), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t233785, NM(198), SITE(147366), t233786, uint32_t(5)); }); });
(void)({ const Value t233787 = D10_96652; ({ const Value t233788[] = {TX(13581), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t233787, NM(198), SITE(147367), t233788, uint32_t(5)); }); });
(void)({ const Value t233789 = D10_96652; ({ const Value t233790[] = {TX(13582), Value(0.4), TX(1477), Value(0.7)}; invoke(t233789, NM(47), SITE(147368), t233790, uint32_t(4)); }); });
(void)({ const Value t233791[] = {D10_96652, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_4429, undefined, t233791, uint32_t(4)); });
return undefined;
}
// door 139959
Value w16411(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96689 = c[0]; 
Value I2_96690 = TX(13623);
(void)({ const Value t234058 = D10_96689; ({ const Value t234059[] = {I2_96690, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t234058, NM(196), SITE(147495), t234059, uint32_t(2)); }); });
(void)({ const Value t234060 = D10_96689; ({ const Value t234061[] = {I2_96690, listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.04)})})}; invoke(t234060, NM(251), SITE(147496), t234061, uint32_t(2)); }); });
(void)({ const Value t234062 = D10_96689; ({ const Value t234063[] = {I2_96690, Value(0.4), TX(1477), Value(0.8)}; invoke(t234062, NM(47), SITE(147497), t234063, uint32_t(4)); }); });
(void)({ const Value t234064 = D10_96689; ({ const Value t234065[] = {({ const Value t234066 = D10_96689; ({ const Value t234067[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t234066, NM(107), SITE(147498), t234067, uint32_t(5)); }); }), TX(1477)}; invoke(t234064, NM(196), SITE(147499), t234065, uint32_t(2)); }); });
(void)({ const Value t234068 = D10_96689; ({ const Value t234069[] = {({ const Value t234070 = D10_96689; ({ const Value t234071[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t234070, NM(107), SITE(147500), t234071, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t234068, NM(47), SITE(147501), t234069, uint32_t(4)); }); });
(void)({ const Value t234072 = D10_96689; ({ const Value t234073[] = {({ const Value t234074 = D10_96689; ({ const Value t234075[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t234074, NM(107), SITE(147502), t234075, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t234072, NM(196), SITE(147503), t234073, uint32_t(4)); }); });
(void)({ const Value t234076 = D10_96689; ({ const Value t234077[] = {TX(13624), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t234076, NM(196), SITE(147504), t234077, uint32_t(4)); }); });
(void)({ const Value t234078 = D10_96689; ({ const Value t234079[] = {TX(13625), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t234078, NM(198), SITE(147505), t234079, uint32_t(5)); }); });
for (Walk t234080(listed({Value(14.0), Value(18.0), Value(22.0)})); t234080.next();) { Value b_96691 = t234080.now();
(void)({ const Value t234081 = D10_96689; ({ const Value t234082[] = {({ const Value t234083 = D10_96689; ({ const Value t234084[] = {b_96691, Value(17.3), add(b_96691, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t234083, NM(107), SITE(147506), t234084, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t234081, NM(196), SITE(147507), t234082, uint32_t(4)); }); });
}
(void)({ const Value t234085 = D10_96689; ({ const Value t234086[] = {TX(13626), Value(0.45), TX(1477), Value(0.7)}; invoke(t234085, NM(198), SITE(147508), t234086, uint32_t(4)); }); });
(void)({ const Value t234087[] = {D10_96689, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_4433, undefined, t234087, uint32_t(4)); });
return undefined;
}
// door 140951
Value w16470(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96877 = c[0]; 
Value I2_96878 = TX(13804);
(void)({ const Value t235283 = D10_96877; ({ const Value t235284[] = {I2_96878, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t235283, NM(196), SITE(148072), t235284, uint32_t(2)); }); });
(void)({ const Value t235285 = D10_96877; ({ const Value t235286[] = {I2_96878, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t235285, NM(47), SITE(148073), t235286, uint32_t(4)); }); });
for (Walk t235287(listed({Value(20.0), Value(36.0), Value(52.0)})); t235287.next();) { Value b_96879 = t235287.now();
(void)({ const Value t235288 = D10_96877; ({ const Value t235289[] = {listed({listed({b_96879, Value(8.6)}), listed({Value((num(b_96879) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t235288, NM(198), SITE(148074), t235289, uint32_t(4)); }); });
}
(void)({ const Value t235290 = D10_96877; ({ const Value t235291[] = {TX(13805), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t235290, NM(196), SITE(148075), t235291, uint32_t(4)); }); });
(void)({ const Value t235292 = D10_96877; ({ const Value t235293[] = {TX(13806), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t235292, NM(198), SITE(148076), t235293, uint32_t(5)); }); });
(void)({ const Value t235294 = D10_96877; ({ const Value t235295[] = {({ const Value t235296 = D10_96877; ({ const Value t235297[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t235296, NM(107), SITE(148077), t235297, uint32_t(5)); }); }), TX(1477)}; invoke(t235294, NM(196), SITE(148078), t235295, uint32_t(2)); }); });
(void)({ const Value t235298 = D10_96877; ({ const Value t235299[] = {({ const Value t235300 = D10_96877; ({ const Value t235301[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t235300, NM(107), SITE(148079), t235301, uint32_t(5)); }); }), TX(2594), Value(0.85), Value(1.0)}; invoke(t235298, NM(196), SITE(148080), t235299, uint32_t(4)); }); });
(void)({ const Value t235302 = D10_96877; ({ const Value t235303[] = {TX(13807), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t235302, NM(198), SITE(148081), t235303, uint32_t(4)); }); });
(void)({ const Value t235304 = D10_96877; ({ const Value t235305[] = {TX(13808), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t235304, NM(196), SITE(148082), t235305, uint32_t(2)); }); });
(void)({ const Value t235306[] = {D10_96877, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_4445, undefined, t235306, uint32_t(4)); });
return undefined;
}
// health 141226
Value w16497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 141962
Value w16562(const Call& c) { (void)c;     Value q2_97252 = c[0]; 
return Value(({ Value t236405 = get(q2_97252, NM(1164), SITE(149025)); less(t236405, get(q2_97252, NM(896), SITE(149026)), 3); }));
}
// function 142133
Value w16575(const Call& c) { (void)c;     Value p_97363 = c[0]; 
return element(p_97363, 0.0);
}
// thumb 142291
Value w16599(const Call& c) { Globals& G = *now_; (void)c;     Value o_97427 = c[0]; Value u_97428 = c[1]; 
(void)({ const Value t236677[] = {o_97427, Value(G.STAND2_4527), Value((-1.0)), Value((-3.0)), TX(807), TX(2153)}; call(G.pose2_4543, undefined, t236677, uint32_t(6)); });
Value s2_97429 = ({ const Value t236678[] = {Value((num(u_97428) * 4.0))}; call(G.ease9_4507, undefined, t236678, uint32_t(1)); });
(void)({ const Value t236680 = ({ const Value t236679[] = {Value(0.05), Value(0.5), s2_97429}; call(G.mix13_4506, undefined, t236679, uint32_t(3)); }); put(o_97427, Value(11.0), t236680); t236680; });
(void)({ const Value t236682 = ({ const Value t236681[] = {Value((-0.62)), Value(0.04), s2_97429}; call(G.mix13_4506, undefined, t236681, uint32_t(3)); }); put(o_97427, Value(12.0), t236682); t236682; });
return undefined;
}
// pickup 142356
Value w16610(const Call& c) { Globals& G = *now_; (void)c;     Value o_97457 = c[0]; Value u_97458 = c[1]; Value d_97459 = c[2]; 
double s2_97460 = std::sin((num(({ const Value t236746[] = {Value((num(u_97458) / num(d_97459)))}; call(G.clamp19_4505, undefined, t236746, uint32_t(1)); })) * M_PI));
(void)({ const Value t236747[] = {o_97457, Value((G.STAND2_4527 - (0.36 * s2_97460))), Value((52.0 * s2_97460)), Value((20.0 * s2_97460)), TX(2153), TX(2153)}; call(G.pose2_4543, undefined, t236747, uint32_t(6)); });
(void)({ const Value t236749 = ({ const Value t236748[] = {Value(0.05), Value(0.3), Value(s2_97460)}; call(G.mix13_4506, undefined, t236748, uint32_t(3)); }); put(o_97457, Value(9.0), t236749); t236749; });
(void)({ const Value t236751 = ({ const Value t236750[] = {Value(0.03), Value(0.36), Value(s2_97460)}; call(G.mix13_4506, undefined, t236750, uint32_t(3)); }); put(o_97457, Value(11.0), t236751); t236751; });
return undefined;
}
// stuck 143481
Value w16686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97821 = c[0]; 
return Value((((!!truthy(get(self, NM(2037), SITE(150238))) && less(get(get(self, NM(2037), SITE(150239)), NM(2003), SITE(150240)), Value(0.0), 1)) || less(get(t_97821, NM(1893), SITE(150241)), Value(0.0), 2)) || less(get(t_97821, NM(1900), SITE(150242)), Value(0.0), 2)));
}
// end 145539
Value w16812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t241123 = self; invoke(t241123, NM(793), SITE(152922), nullptr, uint32_t(0)); });
(void)({ Value t241125; t241125 = ({ const Value t241126 = get(self, NM(1411), SITE(152923)); if (t241126.none()) goto L241124; invoke(t241126, NM(75), SITE(152924), nullptr, uint32_t(0)); }); L241124: t241125; });
(void)({ const Value t241127 = null; set(self, NM(1411), t241127, SITE(152925)); t241127; });
(void)({ const double t241128 = 0.0; set(self, NM(158), Value(t241128), SITE(152926)); t241128; });
(void)({ const bool t241129 = false; set(self, NM(3566), Value(t241129), SITE(152927)); t241129; });
return undefined;
}
// flat11 145982
Value w16871(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[27];  const Value x_99158 = c.fn->held_()[0]; const Value dt_99157 = c.fn->held_()[1]; const Value mo_99184 = c.fn->held_()[2]; const double k_99189 = num(c.fn->held_()[3]); const double high4_99176 = num(c.fn->held_()[4]); const Value w_99159 = c.fn->held_()[5]; const Value h4_99160 = c.fn->held_()[6]; const Value lane3_99193 = c.fn->held_()[7]; const Value ve_99195 = c.fn->held_()[8]; const Value t_99155 = c.fn->held_()[9]; const Value top3_99175 = c.fn->held_()[10]; const double eye4_99190 = num(c.fn->held_()[11]); const bool on13_99182 = truthy(c.fn->held_()[12]); const Value cam_99183 = c.fn->held_()[13]; const double k0_99180 = num(c.fn->held_()[14]); const Value FIN_99161 = c.fn->held_()[15]; const Value X_99191 = c.fn->held_()[16]; const Value end_99162 = c.fn->held_()[17]; const Value sky2_99179 = c.fn->held_()[18]; const Value wide4_99165 = c.fn->held_()[19]; const Value f3_99164 = c.fn->held_()[20]; const double H6_99177 = num(c.fn->held_()[21]); const Value rival_99156 = c.fn->held_()[22]; const Value pos_99163 = c.fn->held_()[23]; const Value sc_99181 = c.fn->held_()[24]; const bool help_99194 = truthy(c.fn->held_()[25]); const Value a2_99185 = c.fn->held_()[26];   
if (less(get(self, NM(2269), SITE(154006)), Value(0.01), 1)) {
{
(void)({ const Value t242113 = x_99158; invoke(t242113, NM(31), SITE(154007), nullptr, uint32_t(0)); });
(void)({ const Value t242114 = x_99158; ({ const Value t242115[] = {Value((({ double t242117 = std::sin((num(({ const Value t242116 = G.TICK_208; invoke(t242116, NM(966), SITE(154008), nullptr, uint32_t(0)); })) * 0.09)); (t242117 * num(get(self, NM(2269), SITE(154009)))); }) * 7.0)), Value((({ double t242119 = std::cos((num(({ const Value t242118 = G.TICK_208; invoke(t242118, NM(966), SITE(154010), nullptr, uint32_t(0)); })) * 0.13)); (t242119 * num(get(self, NM(2269), SITE(154011)))); }) * 5.0))}; invoke(t242114, NM(195), SITE(154012), t242115, uint32_t(2)); }); });
(void)({ const Value t242120 = self; const Value t242122 = get(t242120, NM(2269), SITE(154013)); const double t242123 = (num(t242122) * (1.0 - (num(dt_99157) * 3.0))); set(t242120, NM(2269), Value(t242123), SITE(154014)); t242123; });
}
} else {
{
(void)({ const Value t242124 = x_99158; invoke(t242124, NM(31), SITE(154015), nullptr, uint32_t(0)); });
if (truthy(get(mo_99184, NM(126), SITE(154016)))) {
(void)({ const Value t242125 = x_99158; ({ const Value t242126[] = {get(mo_99184, NM(252), SITE(154017)), get(mo_99184, NM(253), SITE(154018))}; invoke(t242125, NM(195), SITE(154019), t242126, uint32_t(2)); }); });
}
}
}
Value smear_99218 = ({ const Value t242127 = mo_99184; ({ const Value t242128[] = {Value(k_99189)}; invoke(t242127, NM(387), SITE(154020), t242128, uint32_t(1)); }); }); double thin2_99219 = (1.0 / (1.0 + (num(smear_99218) / 9.0)));
(void)({ const Value t242129 = x_99158; invoke(t242129, NM(174), SITE(154021), nullptr, uint32_t(0)); });
(void)({ const Value t242130 = x_99158; ({ const Value t242131[] = {Value(0.0), Value(high4_99176), w_99159, Value((num(h4_99160) - high4_99176))}; invoke(t242130, NM(229), SITE(154022), t242131, uint32_t(4)); }); });
(void)({ const Value t242132 = x_99158; invoke(t242132, NM(305), SITE(154023), nullptr, uint32_t(0)); });
double foot8_99220 = (num(element(lane3_99193, 0.0)) - (0.85 * k_99189));
if (truthy(ve_99195)) {
{
(void)({ const Value t242134 = ({ const Value t242133 = get(t_99155, NM(1428), SITE(154024)); !t242133.none() ? t242133 : Value((num(get(t_99155, NM(1883), SITE(154025))) / 3.6)); }); set(ve_99195, NM(182), t242134, SITE(154026)); t242134; });
Value b_99225 = made(SHAPE(1972), {Value(0.0), Value(high4_99176), w_99159, Value((num(h4_99160) - high4_99176))}); double ms_99226 = Jmin(1.0, ((0.5 * (foot8_99220 - num(top3_99175))) / (1.92 * k_99189)));
(void)({ const Value t242135 = ve_99195; ({ const Value t242136[] = {x_99158, b_99225, made(SHAPE(2299), {element(lane3_99193, 1.0), Value((foot8_99220 - (0.25 * k_99189))), Value(k_99189), Value(eye4_99190), (on13_99182 ? get(cam_99183, NM(53), SITE(154027)) : Value(0.36)), Value(k0_99180)})}; invoke(t242135, NM(562), SITE(154028), t242136, uint32_t(3)); }); });
(void)({ const Value t242137 = ve_99195; ({ const Value t242138[] = {Value(foot8_99220), FIN_99161, Value((k_99189 * ms_99226))}; invoke(t242137, NM(1748), SITE(154029), t242138, uint32_t(3)); }); });
(void)({ const Value t242139 = ve_99195; ({ const Value t242140[] = {Value(foot8_99220), h4_99160}; invoke(t242139, NM(439), SITE(154030), t242140, uint32_t(2)); }); });
(void)({ const Value t242141 = ve_99195; ({ const Value t242142[] = {FIN_99161, Value(k_99189)}; invoke(t242141, NM(1040), SITE(154031), t242142, uint32_t(2)); }); });
(void)({ const Value t242143 = ve_99195; ({ const Value t242144[] = {listed({listed({element(lane3_99193, 0.0), Value(5.0)}), listed({element(lane3_99193, 1.0), Value(6.0)})}), Value(k_99189)}; invoke(t242143, NM(1869), SITE(154032), t242144, uint32_t(2)); }); });
(void)({ const Value t242145 = ve_99195; ({ const Value t242146[] = {x_99158, Value(0.0), Value(k_99189), Value(foot8_99220)}; invoke(t242145, NM(1519), SITE(154033), t242146, uint32_t(4)); }); });
}
}
double m0_99221 = (std::floor((eye4_99190 / 5.0)) * 5.0);
if (truthy(get(mo_99184, NM(126), SITE(154034)))) {
{
(void)({ const Value t242147 = mo_99184; ({ const Value t242148[] = {x_99158, X_99191, Value(eye4_99190), Value(k_99189), w_99159, add(element(lane3_99193, 0.0), Value(9.0)), Value((num(element(lane3_99193, 1.0)) - 9.0)), (truthy(ve_99195) ? get(ve_99195, NM(982), SITE(154035)) : TX(13905)), Value(7.0)}; invoke(t242147, NM(381), SITE(154036), t242148, uint32_t(9)); }); });
(void)({ const Value t242149 = mo_99184; ({ const Value t242150[] = {x_99158, X_99191, Value(eye4_99190), Value(k_99189), w_99159, add(element(lane3_99193, 1.0), Value(9.0)), add(h4_99160, Value(4.0)), (truthy(ve_99195) ? get(ve_99195, NM(982), SITE(154037)) : TX(13905)), Value(3.0)}; invoke(t242149, NM(381), SITE(154038), t242150, uint32_t(9)); }); });
}
}
Value plain11_99222 = ({ const Value t242155 = ({ Value t242152; t242152 = ({ const Value t242154 = get(({ const Value t242153 = ve_99195; if (t242153.none()) goto L242151; get(t242153, NM(1016), SITE(154039)); }), NM(1789), SITE(154040)); if (t242154.none()) goto L242151; get(t242154, NM(579), SITE(154041)); }); L242151: t242152; }); !truthy(t242155) ? t242155 : get(get(ve_99195, NM(1016), SITE(154042)), NM(1789), SITE(154043)); });
(void)({ const Value t242156 = lane3_99193; ({ const Value t242157[] = {Value(function(w16872, "", 2, {ve_99195, x_99158, plain11_99222, X_99191, w_99159, end_99162, Value(k_99189), Value(m0_99221), Value(eye4_99190), Value(thin2_99219), smear_99218, FIN_99161}, 2))}; invoke(t242156, NM(21), SITE(154044), t242157, uint32_t(1)); }); });

(void)({ Value t242158 = get(G.C_30, NM(265), SITE(154045)); f16873(Value(0.0), t242158, TX(13906), listed({Value(2.0), Value(3.0)}), X_99191, w_99159, x_99158, sky2_99179, ve_99195, foot8_99220, wide4_99165, h4_99160, lane3_99193, f3_99164, t_99155, eye4_99190, k_99189); });
(void)({ Value t242159 = get(G.C_30, NM(37), SITE(154046)); f16873(FIN_99161, t242159, TX(13907), listed({Value(5.0), Value(4.0)}), X_99191, w_99159, x_99158, sky2_99179, ve_99195, foot8_99220, wide4_99165, h4_99160, lane3_99193, f3_99164, t_99155, eye4_99190, k_99189); });
(void)({ Value t242160 = add(FIN_99161, Value((num(get(get(self, NM(1459), SITE(154047)), NM(1916), SITE(154048))) * 0.6))); Value t242161 = get(G.C_30, NM(36), SITE(154049)); f16873(t242160, t242161, TX(13908), listed({Value(2.0), Value(5.0)}), X_99191, w_99159, x_99158, sky2_99179, ve_99195, foot8_99220, wide4_99165, h4_99160, lane3_99193, f3_99164, t_99155, eye4_99190, k_99189); });
if (({ double t242162 = f16870(end_99162, eye4_99190, k_99189); less(Value(t242162), add(w_99159, Value(40.0)), 0); })) {
{
double p_99237 = f16870(end_99162, eye4_99190, k_99189); Value low9_99238 = (on13_99182 ? add(element(lane3_99193, 0.0), Value(1.0)) : h4_99160); Value under14_99239 = ({ const Value t242163 = wide4_99165; !truthy(t242163) ? t242163 : Value(((p_99237 + 14.0) > (num(w_99159) - num(get(f3_99164, NM(3591), SITE(154050)))))); });
if (!truthy(ve_99195)) {
{
(void)({ const Value t242164 = get(G.C_30, NM(375), SITE(154051)); set(x_99158, NM(25), t242164, SITE(154052)); t242164; });
(void)({ const Value t242165 = x_99158; ({ const Value t242166[] = {Value(p_99237), Value((num(top3_99175) - 4.0)), w_99159, Value((H6_99177 + 8.0))}; invoke(t242165, NM(44), SITE(154053), t242166, uint32_t(4)); }); });
}
}
if (on13_99182) {
{
(void)({ const Value t242167 = TX(376); set(x_99158, NM(25), t242167, SITE(154054)); t242167; });
(void)({ const Value t242168 = x_99158; ({ const Value t242169[] = {Value(p_99237), element(lane3_99193, 1.0), w_99159, Value(1.0)}; invoke(t242168, NM(44), SITE(154055), t242169, uint32_t(4)); }); });
}
}
(void)({ const Value t242170 = get(G.C_30, NM(1126), SITE(154056)); set(x_99158, NM(173), t242170, SITE(154057)); t242170; });
(void)({ const double t242171 = 2.0; set(x_99158, NM(177), Value(t242171), SITE(154058)); t242171; });
if (truthy(under14_99239)) {
(void)({ const double t242172 = 0.25; set(x_99158, NM(45), Value(t242172), SITE(154059)); t242172; });
}
(void)({ const Value t242173 = x_99158; invoke(t242173, NM(174), SITE(154060), nullptr, uint32_t(0)); });
(void)({ const Value t242174 = x_99158; ({ const Value t242175[] = {Value(p_99237), sky2_99179}; invoke(t242174, NM(181), SITE(154061), t242175, uint32_t(2)); }); });
(void)({ const Value t242176 = x_99158; ({ const Value t242177[] = {Value(p_99237), low9_99238}; invoke(t242176, NM(180), SITE(154062), t242177, uint32_t(2)); }); });
{ Value y_99241 = sky2_99179;
for (; ({ Value t242179 = y_99241; less(t242179, Value((num(low9_99238) - 8.0)), 0); }); (void)(y_99241 = add(y_99241, Value(9.0)))) {
{
(void)({ const Value t242180 = x_99158; ({ const Value t242181[] = {Value(p_99237), add(y_99241, Value(9.0))}; invoke(t242180, NM(181), SITE(154063), t242181, uint32_t(2)); }); });
(void)({ const Value t242182 = x_99158; ({ const Value t242183[] = {Value((p_99237 + 9.0)), y_99241}; invoke(t242182, NM(180), SITE(154064), t242183, uint32_t(2)); }); });
}
} }
(void)({ const Value t242184 = x_99158; invoke(t242184, NM(178), SITE(154065), nullptr, uint32_t(0)); });
(void)({ const double t242185 = 1.0; set(x_99158, NM(45), Value(t242185), SITE(154066)); t242185; });
(void)({ const Value t242187 = ({ const Value t242186[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t242186, uint32_t(2)); }); set(x_99158, NM(24), t242187, SITE(154067)); t242187; });
(void)({ const Value t242188 = get(G.C_30, NM(1126), SITE(154068)); set(x_99158, NM(25), t242188, SITE(154069)); t242188; });
bool late3_99240 = ((p_99237 + 62.0) > (num(w_99159) - num(get(f3_99164, NM(152), SITE(154070)))));
if (late3_99240) {
(void)({ const Value t242189 = TX(9); set(x_99158, NM(28), t242189, SITE(154071)); t242189; });
}
if (truthy(under14_99239)) { (void)0.0;
 } else { if (truthy(ve_99195)) { (void)({ const Value t242190 = ve_99195; ({ const Value t242191[] = {x_99158, TX(13909), Value((late3_99240 ? (p_99237 - 6.0) : (p_99237 + 14.0))), add(sky2_99179, Value(12.0)), get(G.C_30, NM(1126), SITE(154072))}; invoke(t242190, NM(37), SITE(154073), t242191, uint32_t(5)); }); });
 } else { (void)({ const Value t242192 = x_99158; ({ const Value t242193[] = {TX(13909), Value((late3_99240 ? (p_99237 - 6.0) : (p_99237 + 14.0))), add(sky2_99179, Value(12.0))}; invoke(t242192, NM(29), SITE(154074), t242193, uint32_t(3)); }); });
 }
 }
(void)({ const Value t242194 = TX(12); set(x_99158, NM(28), t242194, SITE(154075)); t242194; });
}
}
if ((f16870(Value((-G.BACK4_4607)), eye4_99190, k_99189) > (-40.0))) {
{
double p_99242 = f16870(Value((-G.BACK4_4607)), eye4_99190, k_99189); Value low9_99243 = (on13_99182 ? element(lane3_99193, 1.0) : h4_99160);
if (!truthy(ve_99195)) {
{
(void)({ const Value t242195 = get(G.C_30, NM(375), SITE(154076)); set(x_99158, NM(25), t242195, SITE(154077)); t242195; });
(void)({ const Value t242196 = x_99158; ({ const Value t242197[] = {Value(0.0), Value((num(top3_99175) - 4.0)), Value(Jmax(0.0, p_99242)), Value((H6_99177 + 8.0))}; invoke(t242196, NM(44), SITE(154078), t242197, uint32_t(4)); }); });
}
}
(void)({ const Value t242198 = get(G.C_30, NM(1126), SITE(154079)); set(x_99158, NM(173), t242198, SITE(154080)); t242198; });
(void)({ const double t242199 = 2.0; set(x_99158, NM(177), Value(t242199), SITE(154081)); t242199; });
(void)({ const Value t242200 = x_99158; invoke(t242200, NM(174), SITE(154082), nullptr, uint32_t(0)); });
(void)({ const Value t242201 = x_99158; ({ const Value t242202[] = {Value(p_99242), sky2_99179}; invoke(t242201, NM(181), SITE(154083), t242202, uint32_t(2)); }); });
(void)({ const Value t242203 = x_99158; ({ const Value t242204[] = {Value(p_99242), low9_99243}; invoke(t242203, NM(180), SITE(154084), t242204, uint32_t(2)); }); });
{ Value y_99244 = sky2_99179;
for (; ({ Value t242206 = y_99244; less(t242206, Value((num(low9_99243) - 8.0)), 0); }); (void)(y_99244 = add(y_99244, Value(9.0)))) {
{
(void)({ const Value t242207 = x_99158; ({ const Value t242208[] = {Value(p_99242), y_99244}; invoke(t242207, NM(181), SITE(154085), t242208, uint32_t(2)); }); });
(void)({ const Value t242209 = x_99158; ({ const Value t242210[] = {Value((p_99242 - 9.0)), add(y_99244, Value(9.0))}; invoke(t242209, NM(180), SITE(154086), t242210, uint32_t(2)); }); });
}
} }
(void)({ const Value t242211 = x_99158; invoke(t242211, NM(178), SITE(154087), nullptr, uint32_t(0)); });
(void)({ const Value t242213 = ({ const Value t242212[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t242212, uint32_t(2)); }); set(x_99158, NM(24), t242213, SITE(154088)); t242213; });
(void)({ const Value t242214 = get(G.C_30, NM(1126), SITE(154089)); set(x_99158, NM(25), t242214, SITE(154090)); t242214; });
if (truthy(ve_99195)) { (void)({ const Value t242215 = ve_99195; ({ const Value t242216[] = {x_99158, TX(13910), Value((p_99242 + 6.0)), add(sky2_99179, Value(12.0)), get(G.C_30, NM(1126), SITE(154091))}; invoke(t242215, NM(37), SITE(154092), t242216, uint32_t(5)); }); });
 } else { (void)({ const Value t242217 = x_99158; ({ const Value t242218[] = {TX(13910), Value((p_99242 + 6.0)), add(sky2_99179, Value(12.0))}; invoke(t242217, NM(29), SITE(154093), t242218, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_99156)) {
{
(void)({ Value t242235 = get(rival_99156, NM(56), SITE(154094)); double t242236 = f16870(get(rival_99156, NM(1798), SITE(154095)), eye4_99190, k_99189); Value t242237 = element(lane3_99193, 0.0); Value t242238 = get(rival_99156, NM(1798), SITE(154096)); f5015(x_99158, t242235, t242236, t242237, k_99189, t242238, made(SHAPE(2300), {Value(true), ({ const Value t242220 = rival_99156; Value t242219 = get(t242220, NM(3542), SITE(154097)); if (!truthy(t242219)) { t242219 = ({ const Value t242221[] = {get(rival_99156, NM(56), SITE(154099)), get(({ const Value t242223 = rival_99156; Value t242222 = get(t242223, NM(1049), SITE(154100)); if (!truthy(t242222)) { t242222 = ({ const Value t242224[] = {get(rival_99156, NM(56), SITE(154102)), ({ const Value t242225[] = {get(rival_99156, NM(64), SITE(154103))}; call(G.idOf_1451, undefined, t242225, uint32_t(1)); })}; call(G.other_1454, undefined, t242224, uint32_t(2)); }); set(t242223, NM(1049), t242222, SITE(154101)); } t242222; }), NM(154), SITE(154104))}; call(G.racer_1518, undefined, t242221, uint32_t(2)); }); set(t242220, NM(3542), t242219, SITE(154098)); } t242219; }), (truthy(ve_99195) ? ({ 0.0; undefined; }) : TX(13911)), ({ const Value t242227 = rival_99156; Value t242226 = get(t242227, NM(1049), SITE(154105)); if (!truthy(t242226)) { t242226 = ({ const Value t242228[] = {get(rival_99156, NM(56), SITE(154107)), ({ const Value t242229[] = {get(rival_99156, NM(64), SITE(154108))}; call(G.idOf_1451, undefined, t242229, uint32_t(1)); })}; call(G.other_1454, undefined, t242228, uint32_t(2)); }); set(t242227, NM(1049), t242226, SITE(154106)); } t242226; }), (truthy(get(mo_99184, NM(126), SITE(154115))) ? ({ const Value t242230 = mo_99184; ({ const Value t242231[] = {({ const Value t242232 = mo_99184; ({ const Value t242233[] = {get(rival_99156, NM(1798), SITE(154109)), dt_99157}; invoke(t242232, NM(500), SITE(154110), t242233, uint32_t(2)); }); }), get(element(get(({ Value t242234 = G.ART_1497; element(t242234, get(rival_99156, NM(56), SITE(154111))); }), NM(610), SITE(154112)), 0.0), NM(152), SITE(154113))}; invoke(t242230, NM(1485), SITE(154114), t242231, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t242240 = ({ const Value t242239[] = {Value(12.0)}; call(G.F_31, undefined, t242239, uint32_t(1)); }); set(x_99158, NM(24), t242240, SITE(154116)); t242240; });
(void)({ const Value t242241 = get(G.C_30, NM(265), SITE(154117)); set(x_99158, NM(25), t242241, SITE(154118)); t242241; });
double rx_99245 = f16870(get(rival_99156, NM(1798), SITE(154119)), eye4_99190, k_99189);
if ((((rx_99245 < 0.0) || less(Value(rx_99245), add(w_99159, Value(60.0)), 1)) && less(get(t_99155, NM(1799), SITE(154120)), Value(3.0), 0))) {
{
(void)({ const Value t242242 = ((rx_99245 < 0.0) ? TX(12) : TX(9)); set(x_99158, NM(28), t242242, SITE(154121)); t242242; });
if (truthy(ve_99195)) {
(void)({ const Value t242243 = ve_99195; ({ const Value t242244[] = {x_99158, glue({get(rival_99156, NM(64), SITE(154122)), TX(220), ({ const Value t242245 = Value(std::fabs((num(get(rival_99156, NM(1798), SITE(154123))) - num(pos_99163)))); ({ const Value t242246[] = {Value(0.0)}; invoke(t242245, NM(189), SITE(154124), t242246, uint32_t(1)); }); }), TX(13900), ((rx_99245 < 0.0) ? TX(4964) : TX(4900))}), Value(({ Value t242248 = ((rx_99245 < 0.0) ? get(f3_99164, NM(3590), SITE(154125)) : Value(({ double t242247 = (num(w_99159) - ((less(get(t_99155, NM(1799), SITE(154126)), Value(2.0), 2) && less(pos_99163, Value(40.0), 0)) ? (truthy(wide4_99165) ? 70.0 : 90.0) : 0.0)); (t242247 - num(get(f3_99164, NM(3591), SITE(154127)))); }))); (num(t242248) - num((truthy(get(mo_99184, NM(126), SITE(154129))) ? get(mo_99184, NM(252), SITE(154128)) : Value(0.0)))); })), Value(({ double t242249 = (num(element(lane3_99193, 0.0)) - 8.0); (t242249 - num((truthy(get(mo_99184, NM(126), SITE(154131))) ? get(mo_99184, NM(253), SITE(154130)) : Value(0.0)))); })), get(G.C_30, NM(37), SITE(154132))}; invoke(t242243, NM(37), SITE(154133), t242244, uint32_t(5)); }); });
} else {
(void)({ const Value t242250 = x_99158; ({ const Value t242251[] = {glue({get(rival_99156, NM(64), SITE(154134)), TX(220), ({ const Value t242252 = Value(std::fabs((num(get(rival_99156, NM(1798), SITE(154135))) - num(pos_99163)))); ({ const Value t242253[] = {Value(0.0)}; invoke(t242252, NM(189), SITE(154136), t242253, uint32_t(1)); }); }), TX(13900), ((rx_99245 < 0.0) ? TX(4964) : TX(4900))}), Value(({ Value t242255 = ((rx_99245 < 0.0) ? get(f3_99164, NM(3590), SITE(154137)) : Value(({ double t242254 = (num(w_99159) - ((less(get(t_99155, NM(1799), SITE(154138)), Value(2.0), 2) && less(pos_99163, Value(40.0), 0)) ? (truthy(wide4_99165) ? 70.0 : 90.0) : 0.0)); (t242254 - num(get(f3_99164, NM(3591), SITE(154139)))); }))); (num(t242255) - num((truthy(get(mo_99184, NM(126), SITE(154141))) ? get(mo_99184, NM(252), SITE(154140)) : Value(0.0)))); })), Value(({ double t242256 = (num(element(lane3_99193, 0.0)) - 8.0); (t242256 - num((truthy(get(mo_99184, NM(126), SITE(154143))) ? get(mo_99184, NM(253), SITE(154142)) : Value(0.0)))); }))}; invoke(t242250, NM(29), SITE(154144), t242251, uint32_t(3)); }); });
}
(void)({ const Value t242257 = TX(12); set(x_99158, NM(28), t242257, SITE(154145)); t242257; });
}
}
}
}
Value v_99224 = get(self, NM(337), SITE(154146));
(void)({ const double t242258 = eye4_99190; set(self, NM(832), Value(t242258), SITE(154147)); t242258; });
(void)({ const double t242259 = k_99189; set(v_99224, NM(158), Value(t242259), SITE(154148)); t242259; });
(void)({ const Value t242260 = element(lane3_99193, 1.0); set(v_99224, NM(8), t242260, SITE(154149)); t242260; });
(void)({ const Value t242261 = w_99159; set(v_99224, NM(4), t242261, SITE(154150)); t242261; });
(void)({ const Value t242262 = h4_99160; set(v_99224, NM(197), t242262, SITE(154151)); t242262; });
(void)({ const Value t242263 = sc_99181; ({ const Value t242264[] = {x_99158, v_99224}; invoke(t242263, NM(571), SITE(154152), t242264, uint32_t(2)); }); });
(void)({ const Value t242265 = sc_99181; ({ const Value t242266[] = {x_99158, v_99224, made(SHAPE(2301), {get(mo_99184, NM(1156), SITE(154153)), get(mo_99184, NM(476), SITE(154154))})}; invoke(t242265, NM(957), SITE(154155), t242266, uint32_t(3)); }); });
(void)({ const Value t242267 = sc_99181; ({ const Value t242268[] = {x_99158, v_99224}; invoke(t242267, NM(376), SITE(154156), t242268, uint32_t(2)); }); });
if (help_99194) {
{
(void)({ const Value t242269 = x_99158; invoke(t242269, NM(31), SITE(154157), nullptr, uint32_t(0)); });
(void)({ double t242271 = f16870(get(get(self, NM(1810), SITE(154158)), NM(77), SITE(154159)), eye4_99190, k_99189); Value t242272 = ({ Value t242270 = element(lane3_99193, 1.0); add(t242270, Value((truthy(wide4_99165) ? 15.0 : 9.0))); }); f4394(x_99158, t242271, t242272, (k_99189 * 1.1), get(self, NM(1810), SITE(154160)), undefined); });
(void)({ const Value t242273 = x_99158; invoke(t242273, NM(38), SITE(154161), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_99195)) {
(void)({ const Value t242274 = ve_99195; ({ const Value t242275[] = {Value(({ double t242276 = f16870(pos_99163, eye4_99190, k_99189); (t242276 - ((num(lengthOf(a2_99185, SITE(154162))) / 2.0) * k_99189)); })), element(lane3_99193, 1.0), Value(k_99189), lengthOf(a2_99185, SITE(154163)), Value((less(get(get(ve_99195, NM(1016), SITE(154164)), NM(219), SITE(154165)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t242274, NM(376), SITE(154166), t242275, uint32_t(5)); }); });
}
(void)({ const Value t242277 = x_99158; invoke(t242277, NM(38), SITE(154167), nullptr, uint32_t(0)); });
return Value(true);
}
// end 146762
Value w16950(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_99441 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_99447 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way3_99449 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_99444 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W9_99448 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_99445 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside5_99453 = c.fn->held_()[6]; const Value settle3_99457 = c.fn->held_()[7]; Box* land2_99450 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at15_99451 = c.fn->held_()[9]; const Value side7_99452 = c.fn->held_()[10];  Value keep4_99471 = c[0]; 
(void)(id_99441->v = null);
if (!truthy(on13_99447->v)) {
return undefined;
}
(void)(on13_99447->v = Value(false));
double d_99472 = num((truthy(({ const Value t242848 = ({ const Value t242845 = keep4_99471; !truthy(t242845) ? t242845 : way3_99449->v; }); !truthy(t242848) ? t242848 : Value((({ double t242846 = std::fabs(num(dx_99444->v)); (t242846 > (num(W9_99448->v) * 0.28)); }) || ((std::fabs(num(vx_99445->v)) > 0.35) && (({ Value t242847 = vx_99445->v; (num(t242847) * num(dx_99444->v)); }) > 0.0)))); })) ? way3_99449->v : Value(0.0))); Value to_99473 = (truthy(d_99472) ? ({ const Value t242849[] = {Value(d_99472)}; call(beside5_99453, undefined, t242849, uint32_t(1)); }) : Value((-1.0))); double ms_99474 = (equal(({ Value t242851; t242851 = ({ const Value t242852 = get(self, NM(3587), SITE(154695)); const Value t242853 = get(t242852, NM(2415), SITE(154696)); if (t242853.none()) goto L242850; call(t242853, t242852, nullptr, uint32_t(0)); }); L242850: t242851; }), Value(false)) ? 0.0 : 200.0);
(void)f16947((((-d_99472) * num(W9_99448->v)) * 1.08), ms_99474, at15_99451);
Value f3_99475 = Value(function(w16951, "f3", 0, {Value(d_99472), to_99473, side7_99452, at15_99451, self}, 2));
(void)(land2_99450->v = made(SHAPE(2310), {f3_99475, ({ const Value t242854[] = {settle3_99457, Value(ms_99474)}; call(global(NM(1060), SITE(154697)), undefined, t242854, uint32_t(2)); })}));
return undefined;
}
// on 147340
Value w17014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_99637 = c[0]; Value t243405 = c[1]; if (t243405.undef()) t243405 = Value(object()); Value d_99638 = t243405; 
Value k_99639 = ({ const Value t243406 = element(G.NAMES9_4680, e_99637); truthy(t243406) ? t243406 : e_99637; });
if (!truthy(({ const Value t243407 = self; invoke(t243407, NM(3653), SITE(155286), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t243408 = self; invoke(t243408, NM(145), SITE(155287), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_99640 = get(self, NM(966), SITE(155288)); Value p_99641 = get(self, NM(2809), SITE(155289)); Value W9_99642 = get(self, NM(1071), SITE(155290)); bool first3_99643 = !truthy(element(get(n3_99640, NM(2388), SITE(155291)), k_99639));
(void)({ const double t243409 = 1.0; put(get(n3_99640, NM(2388), SITE(155292)), k_99639, Value(t243409)); t243409; });
(void)({ const Value t243410 = get(self, NM(147), SITE(155293)); set(self, NM(3656), t243410, SITE(155294)); t243410; });
{ const Value t243411 = k_99639; int t243412 = -1; if (t243412 < 0 && equal(t243411, TX(4790))) t243412 = 0; if (t243412 < 0 && equal(t243411, TX(2795))) t243412 = 1; if (t243412 < 0 && equal(t243411, TX(5056))) t243412 = 2; if (t243412 < 0 && equal(t243411, TX(14081))) t243412 = 3; if (t243412 < 0 && equal(t243411, TX(1479))) t243412 = 4; if (t243412 < 0 && equal(t243411, TX(43))) t243412 = 5; if (t243412 < 0 && equal(t243411, TX(3222))) t243412 = 6; if (t243412 < 0 && equal(t243411, TX(14082))) t243412 = 7; if (t243412 < 0 && equal(t243411, TX(4565))) t243412 = 8; if (t243412 < 0 && equal(t243411, TX(14083))) t243412 = 9; if (t243412 < 0 && equal(t243411, TX(14084))) t243412 = 10; if (t243412 < 0 && equal(t243411, TX(14085))) t243412 = 11; if (t243412 < 0 && equal(t243411, TX(3080))) t243412 = 12; if (t243412 < 0 && equal(t243411, TX(14086))) t243412 = 13; if (t243412 < 0 && equal(t243411, TX(2772))) t243412 = 14; if (t243412 < 0 && equal(t243411, TX(4435))) t243412 = 15; if (t243412 < 0 && equal(t243411, TX(2773))) t243412 = 16; if (t243412 < 0 && equal(t243411, TX(14087))) t243412 = 17; if (t243412 < 0 && equal(t243411, TX(13886))) t243412 = 18; if (t243412 < 0 && equal(t243411, TX(5054))) t243412 = 19; if (t243412 < 0 && equal(t243411, TX(7653))) t243412 = 20; if (t243412 < 0 && equal(t243411, TX(14088))) t243412 = 21; if (t243412 < 0 && equal(t243411, TX(66))) t243412 = 22; if (t243412 < 0 && equal(t243411, TX(5165))) t243412 = 23; if (t243412 < 0 && equal(t243411, TX(4802))) t243412 = 24; if (t243412 < 0 && equal(t243411, TX(8564))) t243412 = 25; if (t243412 < 0 && equal(t243411, TX(2788))) t243412 = 26; if (t243412 < 0 && equal(t243411, TX(14089))) t243412 = 27; switch (t243412) {
case 0: {
{
Value stay_99644 = ({ const Value t243413[] = {({ Arr* t243414 = array(2); spread(t243414, ({ const Value t243415 = get(self, NM(1382), SITE(155295)); ({ const Value t243416[] = {Value(function(w17015, "", 1, {}, 2))}; invoke(t243415, NM(16), SITE(155296), t243416, uint32_t(1)); }); })); spread(t243414, ({ const Value t243417 = get(self, NM(463), SITE(155297)); ({ const Value t243418[] = {Value(function(w17016, "", 1, {}, 2))}; invoke(t243417, NM(16), SITE(155298), t243418, uint32_t(1)); }); })); Value{t243414}; })}; construct(global(NM(472), SITE(155299)), t243413, uint32_t(1)); });
(void)({ const Value t243426 = ({ const Value t243419 = global(NM(50), SITE(155300)); ({ const Value t243420[] = {({ const Value t243424 = ({ const Value t243421 = global(NM(50), SITE(155301)); ({ const Value t243422[] = {({ const Value t243423 = get(self, NM(567), SITE(155302)); truthy(t243423) ? t243423 : Value(object()); })}; invoke(t243421, NM(51), SITE(155303), t243422, uint32_t(1)); }); }); ({ const Value t243425[] = {Value(function(w17017, "", 1, {stay_99644}, 2))}; invoke(t243424, NM(52), SITE(155304), t243425, uint32_t(1)); }); })}; invoke(t243419, NM(1111), SITE(155305), t243420, uint32_t(1)); }); }); set(self, NM(567), t243426, SITE(155306)); t243426; });
}
(void)({ const Value t243427 = self; invoke(t243427, NM(1660), SITE(155307), nullptr, uint32_t(0)); });
(void)({ const Value t243428 = self; invoke(t243428, NM(578), SITE(155308), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_99643 && ({ Value t243429 = get(self, NM(2690), SITE(155309)); equal(t243429, Value(G.READY2_4666)); })) && less(get(self, NM(3655), SITE(155310)), Value(0.75), 1))) {
{
(void)({ const Value t243430 = self; ({ const Value t243431[] = {Value(0.12)}; invoke(t243430, NM(3405), SITE(155311), t243431, uint32_t(1)); }); });
(void)({ const Value t243432 = self; ({ const Value t243433[] = {Value(0.3), Value(0.0), listed({TX(1274), TX(14090), TX(1030)}), made(SHAPE(2316), {Value(0.2)})}; invoke(t243432, NM(3657), SITE(155312), t243433, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_99643 && ({ Value t243434 = get(self, NM(2690), SITE(155313)); equal(t243434, Value(G.RUN4_4668)); }))) {
{
(void)({ const Value t243435 = self; ({ const Value t243436[] = {Value(0.25)}; invoke(t243435, NM(3405), SITE(155314), t243436, uint32_t(1)); }); });
(void)({ const Value t243437 = self; ({ const Value t243438[] = {Value(1.0), listed({TX(14091), TX(836)}), made(SHAPE(2317), {Value(0.5), Value(true)})}; invoke(t243437, NM(2819), SITE(155315), t243438, uint32_t(3)); }); });
(void)({ const Value t243439 = self; ({ const Value t243440[] = {Value(0.7), Value(1.0), TX(14092), made(SHAPE(2318), {Value(0.9)})}; invoke(t243439, NM(3657), SITE(155316), t243440, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t243441 = 1.0; set(self, NM(3644), Value(t243441), SITE(155317)); t243441; });
(void)({ const Value t243442 = self; ({ const Value t243443[] = {Value(3.0), Value(0.9)}; invoke(t243442, NM(2158), SITE(155318), t243443, uint32_t(2)); }); });
if (first3_99643) {
(void)({ const Value t243444 = self; ({ const Value t243445[] = {Value(0.45), Value(0.0), TX(14093), made(SHAPE(2319), {Value(0.5), Value(true)})}; invoke(t243444, NM(3657), SITE(155319), t243445, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t243446 = 1.0; set(self, NM(3644), Value(t243446), SITE(155320)); t243446; });
(void)({ const Value t243447 = self; ({ const Value t243448[] = {Value(1.0), Value(0.5)}; invoke(t243447, NM(2158), SITE(155321), t243448, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t243449 = self; invoke(t243449, NM(1867), SITE(155322), nullptr, uint32_t(0)); });
(void)({ const double t243450 = 0.0; set(self, NM(3644), Value(t243450), SITE(155323)); t243450; });
(void)({ const Value t243451 = self; ({ const Value t243452[] = {Value(0.3)}; invoke(t243451, NM(3405), SITE(155324), t243452, uint32_t(1)); }); });
(void)({ const Value t243453 = get(self, NM(147), SITE(155325)); set(n3_99640, NM(3659), t243453, SITE(155326)); t243453; });
(void)({ const Value t243454 = self; ({ const Value t243455[] = {Value(0.3), Value(1.0), TX(14094), made(SHAPE(2318), {Value(0.25)})}; invoke(t243454, NM(3657), SITE(155327), t243455, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t243456 = self; invoke(t243456, NM(1867), SITE(155328), nullptr, uint32_t(0)); });
(void)({ const double t243457 = 0.0; set(self, NM(3644), Value(t243457), SITE(155329)); t243457; });
({ const Value t243458 = p_99641; const Value t243460 = get(t243458, NM(3646), SITE(155330)); const double t243461 = (num(t243460) + 1.0); set(t243458, NM(3646), Value(t243461), SITE(155331)); t243461; });
(void)({ const Value t243462 = self; ({ const Value t243463[] = {Value(0.2)}; invoke(t243462, NM(3405), SITE(155332), t243463, uint32_t(1)); }); });
(void)({ const Value t243464 = self; ({ const Value t243465[] = {Value(1.0), (less(get(p_99641, NM(3646), SITE(155333)), Value(2.0), 1) ? listed({TX(776), TX(14095)}) : listed({TX(14095), TX(14091), TX(14096)})), made(SHAPE(2316), {Value(0.5)})}; invoke(t243464, NM(2819), SITE(155334), t243465, uint32_t(3)); }); });
(void)({ const Value t243466 = self; ({ const Value t243467[] = {Value(0.55), Value(1.0), TX(45), made(SHAPE(2318), {add(Value(1.1), ({ const Value t243468 = self; invoke(t243468, NM(1295), SITE(155335), nullptr, uint32_t(0)); }))})}; invoke(t243466, NM(3657), SITE(155336), t243467, uint32_t(4)); }); });
if (less(get(p_99641, NM(3646), SITE(155337)), Value(1.0), 1)) {
(void)({ const Value t243469 = self; ({ const Value t243470[] = {Value((0.4 + (num(W9_99642) * 0.5))), Value(1.0), (less(W9_99642, Value(0.6), 1) ? listed({TX(14097), TX(776)}) : TX(776)), made(SHAPE(2320), {Value(1.6), Value(0.4)})}; invoke(t243469, NM(3657), SITE(155338), t243470, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_99643) {
{
(void)({ const Value t243471 = self; ({ const Value t243472[] = {Value(0.1)}; invoke(t243471, NM(3405), SITE(155339), t243472, uint32_t(1)); }); });
(void)({ const Value t243473 = self; ({ const Value t243474[] = {Value(0.75), Value(1.0), listed({TX(14091), TX(14095)}), made(SHAPE(2316), {Value(0.35)})}; invoke(t243473, NM(3657), SITE(155340), t243474, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_99643) {
(void)({ const Value t243475 = self; ({ const Value t243476[] = {Value(0.3), Value(1.0), listed({TX(14095), TX(14091), TX(776)}), made(SHAPE(2316), {Value(0.2)})}; invoke(t243475, NM(3657), SITE(155341), t243476, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_99643) {
(void)({ const Value t243477 = self; ({ const Value t243478[] = {Value(0.3), Value(1.0), TX(14091), made(SHAPE(2316), {Value(0.3)})}; invoke(t243477, NM(3657), SITE(155342), t243478, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_99643 && ({ Value t243479 = get(self, NM(2690), SITE(155343)); equal(t243479, Value(G.RUN4_4668)); }))) {
(void)({ const Value t243480 = self; ({ const Value t243481[] = {Value(0.3), Value(1.0), listed({TX(14091), TX(836)}), made(SHAPE(2316), {Value(0.4)})}; invoke(t243480, NM(3657), SITE(155344), t243481, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_99643) {
(void)({ const Value t243482 = self; ({ const Value t243483[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3660), SITE(155345))) ? TX(776) : listed({TX(14091), TX(776), TX(836)})), made(SHAPE(2316), {Value(0.3)})}; invoke(t243482, NM(3657), SITE(155346), t243483, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_99643) {
(void)({ const Value t243484 = self; ({ const Value t243485[] = {Value(0.25), Value(1.0), listed({TX(1030), TX(1274)}), made(SHAPE(2316), {Value(0.3)})}; invoke(t243484, NM(3657), SITE(155347), t243485, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t243486 = self; ({ const Value t243487[] = {Value(2.0), TX(1042), made(SHAPE(2316), {Value(0.8)})}; invoke(t243486, NM(2819), SITE(155348), t243487, uint32_t(3)); }); });
(void)({ const Value t243488 = self; ({ const Value t243489[] = {Value(0.5), Value(2.0), TX(14098), made(SHAPE(2318), {Value(0.9)})}; invoke(t243488, NM(3657), SITE(155349), t243489, uint32_t(4)); }); });
(void)({ const Value t243490 = self; ({ const Value t243491[] = {Value(0.3)}; invoke(t243490, NM(3405), SITE(155350), t243491, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t243492 = self; ({ const Value t243493[] = {Value(0.6), Value(1.0), listed({TX(14095), TX(14096)}), made(SHAPE(2316), {Value(0.4)})}; invoke(t243492, NM(3657), SITE(155351), t243493, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t243494 = self; ({ const Value t243495[] = {Value(2.0), Value(0.3)}; invoke(t243494, NM(2158), SITE(155352), t243495, uint32_t(2)); }); });
(void)({ const Value t243496 = self; ({ const Value t243497[] = {Value(3.0), listed({TX(1042), TX(14091)}), made(SHAPE(2317), {Value(0.9), Value(true)})}; invoke(t243496, NM(2819), SITE(155353), t243497, uint32_t(3)); }); });
(void)({ const Value t243498 = self; ({ const Value t243499[] = {Value(0.7), Value(2.0), listed({TX(14095), TX(14096)}), made(SHAPE(2320), {Value(2.2), Value(0.7)})}; invoke(t243498, NM(3657), SITE(155354), t243499, uint32_t(4)); }); });
(void)({ const Value t243500 = self; ({ const Value t243501[] = {Value(0.5), Value(2.0), TX(14099), made(SHAPE(2318), {Value(3.0)})}; invoke(t243500, NM(3657), SITE(155355), t243501, uint32_t(4)); }); });
(void)({ const double t243502 = 0.75; set(self, NM(3643), Value(t243502), SITE(155356)); t243502; });
(void)({ const bool t243503 = true; set(n3_99640, NM(1986), Value(t243503), SITE(155357)); t243503; });
break;
}
case 16: {
(void)({ const Value t243504 = self; ({ const Value t243505[] = {Value(1.0), Value(0.4)}; invoke(t243504, NM(2158), SITE(155358), t243505, uint32_t(2)); }); });
(void)({ const Value t243506 = self; ({ const Value t243507[] = {Value(2.0), listed({TX(14095), TX(14091), TX(14096)}), made(SHAPE(2316), {Value(0.6)})}; invoke(t243506, NM(2819), SITE(155359), t243507, uint32_t(3)); }); });
(void)({ const Value t243508 = self; ({ const Value t243509[] = {Value(0.3), Value(2.0), TX(14099), made(SHAPE(2318), {Value(1.4)})}; invoke(t243508, NM(3657), SITE(155360), t243509, uint32_t(4)); }); });
(void)({ const bool t243510 = true; set(n3_99640, NM(1986), Value(t243510), SITE(155361)); t243510; });
break;
}
case 17: {
(void)({ const Value t243511 = self; ({ const Value t243512[] = {Value(2.0), Value(0.3)}; invoke(t243511, NM(2158), SITE(155362), t243512, uint32_t(2)); }); });
(void)({ const Value t243513 = self; ({ const Value t243514[] = {Value(3.0), TX(1042), made(SHAPE(2317), {Value(1.0), Value(true)})}; invoke(t243513, NM(2819), SITE(155363), t243514, uint32_t(3)); }); });
(void)({ const Value t243515 = self; ({ const Value t243516[] = {Value(0.5), Value(2.0), TX(14091), made(SHAPE(2320), {Value(1.3), Value(0.7)})}; invoke(t243515, NM(3657), SITE(155364), t243516, uint32_t(4)); }); });
(void)({ const Value t243517 = self; ({ const Value t243518[] = {Value(0.5), Value(2.0), TX(14098), made(SHAPE(2318), {Value(0.8)})}; invoke(t243517, NM(3657), SITE(155365), t243518, uint32_t(4)); }); });
(void)({ const double t243519 = 0.8; set(self, NM(3643), Value(t243519), SITE(155366)); t243519; });
(void)({ const bool t243520 = true; set(n3_99640, NM(981), Value(t243520), SITE(155367)); t243520; });
break;
}
case 18: {
(void)({ const bool t243521 = true; set(n3_99640, NM(1232), Value(t243521), SITE(155368)); t243521; });
(void)({ const bool t243523 = ({ const bool t243522 = false; set(n3_99640, NM(3661), Value(t243522), SITE(155369)); t243522; }); set(n3_99640, NM(2449), Value(t243523), SITE(155370)); t243523; });
if (truthy(get(get(n3_99640, NM(2388), SITE(155371)), NM(2037), SITE(155372)))) {
{
(void)({ const Value t243524 = self; invoke(t243524, NM(1357), SITE(155373), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t243525 = self; ({ const Value t243526[] = {Value(2.0), Value(0.4)}; invoke(t243525, NM(2158), SITE(155374), t243526, uint32_t(2)); }); });
(void)({ const Value t243527 = self; ({ const Value t243528[] = {Value(3.0), TX(1042), made(SHAPE(2316), {Value(0.8)})}; invoke(t243527, NM(2819), SITE(155375), t243528, uint32_t(3)); }); });
(void)({ const Value t243529 = self; ({ const Value t243530[] = {Value(0.8), Value(3.0), TX(14098), made(SHAPE(2318), {Value((1.3 + (0.8 * num(({ const Value t243531 = self; invoke(t243531, NM(1295), SITE(155376), nullptr, uint32_t(0)); })))))})}; invoke(t243529, NM(3657), SITE(155377), t243530, uint32_t(4)); }); });
(void)({ const Value t243532 = self; ({ const Value t243533[] = {Value(0.7), Value(3.0), TX(14100), made(SHAPE(2318), {Value((4.0 + (2.0 * num(({ const Value t243534 = self; invoke(t243534, NM(1295), SITE(155378), nullptr, uint32_t(0)); })))))})}; invoke(t243532, NM(3657), SITE(155379), t243533, uint32_t(4)); }); });
(void)({ const double t243535 = 0.5; set(self, NM(3643), Value(t243535), SITE(155380)); t243535; });
(void)({ const bool t243536 = true; set(n3_99640, NM(981), Value(t243536), SITE(155381)); t243536; });
(void)({ const Value t243537 = self; invoke(t243537, NM(3662), SITE(155382), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t243538 = self; invoke(t243538, NM(2449), SITE(155383), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t243539 = self; invoke(t243539, NM(3663), SITE(155384), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t243540 = p_99641; const Value t243542 = get(t243540, NM(3648), SITE(155385)); const double t243543 = (num(t243542) + 1.0); set(t243540, NM(3648), Value(t243543), SITE(155386)); t243543; });
(void)({ const Value t243544 = self; ({ const Value t243545[] = {Value(1.0), (less(get(p_99641, NM(3648), SITE(155387)), Value(1.0), 1) ? TX(776) : listed({TX(14096), TX(14095), TX(776)})), made(SHAPE(2316), {Value(0.4)})}; invoke(t243544, NM(2819), SITE(155388), t243545, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t243546 = self; invoke(t243546, NM(3664), SITE(155389), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t243547 = get(self, NM(147), SITE(155390)); set(n3_99640, NM(499), t243547, SITE(155391)); t243547; });
(void)({ const Value t243548 = get(d_99638, NM(120), SITE(155392)); set(n3_99640, NM(2107), t243548, SITE(155393)); t243548; });
(void)({ const Value t243549 = get(d_99638, NM(121), SITE(155394)); set(n3_99640, NM(1915), t243549, SITE(155395)); t243549; });
break;
}
case 24: {
(void)({ const Value t243550 = self; ({ const Value t243551[] = {d_99638}; invoke(t243550, NM(3665), SITE(155396), t243551, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t243552 = self; ({ const Value t243553[] = {({ const Value t243555 = ({ const Value t243554 = get(d_99638, NM(120), SITE(155397)); !t243554.none() ? t243554 : get(d_99638, NM(1883), SITE(155398)); }); !t243555.none() ? t243555 : Value(100.0); })}; invoke(t243552, NM(3666), SITE(155399), t243553, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t243556 = self; ({ const Value t243557[] = {d_99638}; invoke(t243556, NM(3667), SITE(155400), t243557, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t243558 = self; ({ const Value t243559[] = {({ const Value t243560 = get(d_99638, NM(121), SITE(155401)); !t243560.none() ? t243560 : Value(99.0); })}; invoke(t243558, NM(3668), SITE(155402), t243559, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 147941
Value w17069(const Call& c) { (void)c;   const Value v3_99817 = c.fn->held_()[0];  Value o_99818 = c[0]; 
return Value(equal(element(o_99818, 0.0), v3_99817));
}
// function 148123
Value w17096(const Call& c) { (void)c;     Value o_99901 = c[0]; 
return get(o_99901, NM(223), SITE(156466));
}
// function 148257
Value w17106(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_99935 = c.fn->held_()[0];  Value b_99938 = c[0]; 
(void)({ const Value t244825 = b_99938; set(L3_99935, NM(121), t244825, SITE(156641)); t244825; });
(void)({ const bool t244826 = false; set(L3_99935, NM(950), Value(t244826), SITE(156642)); t244826; });
if (!truthy(b_99938)) {
(void)({ const Value t244827 = add(get(self, NM(147), SITE(156643)), Value(60.0)); set(L3_99935, NM(1583), t244827, SITE(156644)); t244827; });
}
return undefined;
}
// function 148322
Value w17146(const Call& c) { (void)c;     Value e_99989 = c[0]; 
return Value((({ double t245134 = ({ Value t245131 = ({ const Value t245127 = e_99989; ({ const Value t245128[] = {TX(61)}; invoke(t245127, NM(53), SITE(156797), t245128, uint32_t(1)); }); }); (num(t245131) * num(({ const Value t245129 = e_99989; ({ const Value t245130[] = {Value((-2.0)), Value(4.0)}; invoke(t245129, NM(394), SITE(156798), t245130, uint32_t(2)); }); }))); }); (t245134 * num(add(Value(0.4), ({ const Value t245132 = e_99989; ({ const Value t245133[] = {Value(330.0), Value(170.0)}; invoke(t245132, NM(411), SITE(156799), t245133, uint32_t(2)); }); })))); }) * 0.7));
}
// function 148386
Value w17205(const Call& c) { Globals& G = *now_; (void)c;     Value e_100048 = c[0]; 
return Value((({ Value t245524 = ({ Value t245521 = ({ const Value t245519[] = {e_100048, TX(1950)}; call(G.at13_4690, undefined, t245519, uint32_t(2)); }); add(t245521, Value((0.5 * num(({ const Value t245520[] = {e_100048, TX(14136), TX(6503), TX(14139), TX(14135)}; call(G.at13_4690, undefined, t245520, uint32_t(5)); }))))); }); (num(t245524) * num(({ Value t245523 = ({ Value t245522 = get(e_100048, NM(278), SITE(156985)); add(t245522, get(e_100048, NM(3725), SITE(156986))); }); add(t245523, get(e_100048, NM(3724), SITE(156987))); }))); }) * 0.6));
}
// function 148591
Value w17345(const Call& c) { (void)c;     Value e_100196 = c[0]; 
return Value(({ double t246386 = ({ double t246385 = ({ double t246382 = ({ double t246379 = (truthy(({ const Value t246375 = e_100196; ({ const Value t246376[] = {TX(177)}; invoke(t246375, NM(53), SITE(157375), t246376, uint32_t(1)); }); })) ? 0.15 : 1.0); (t246379 * num(({ const Value t246377 = e_100196; ({ const Value t246378[] = {TX(228), TX(14121)}; invoke(t246377, NM(53), SITE(157376), t246378, uint32_t(2)); }); }))); }); (t246382 * num(({ const Value t246380 = e_100196; ({ const Value t246381[] = {Value((-2.0)), Value(4.0)}; invoke(t246380, NM(394), SITE(157377), t246381, uint32_t(2)); }); }))); }); (t246385 * num(({ const Value t246383 = e_100196; ({ const Value t246384[] = {Value(70.0), Value(225.0)}; invoke(t246383, NM(411), SITE(157378), t246384, uint32_t(2)); }); }))); }); (t246386 * (truthy(get(e_100196, NM(3147), SITE(157379))) ? 1.1 : 0.8)); }));
}
// function 148704
Value w17451(const Call& c) { (void)c;     Value e_100302 = c[0]; 
return Value((({ double t247110 = ({ Value t247107 = ({ const Value t247104 = e_100302; ({ const Value t247105[] = {TX(14129)}; invoke(t247104, NM(53), SITE(157777), t247105, uint32_t(1)); }); }); (num(t247107) * num(({ Value t247106 = get(e_100302, NM(3724), SITE(157778)); add(t247106, Value((0.3 * num(get(e_100302, NM(341), SITE(157779)))))); }))); }); (t247110 * num(({ const Value t247108 = e_100302; ({ const Value t247109[] = {Value(90.0), Value(170.0)}; invoke(t247108, NM(411), SITE(157780), t247109, uint32_t(2)); }); }))); }) * 0.6));
}
// function 148709
Value w17457(const Call& c) { (void)c;     Value e_100308 = c[0]; 
return Value((truthy(({ const Value t247165 = e_100308; ({ const Value t247166[] = {TX(177)}; invoke(t247165, NM(53), SITE(157811), t247166, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 148714
Value w17473(const Call& c) { Globals& G = *now_; (void)c;     Value e_100324 = c[0]; 
return Value(({ double t247288 = ({ double t247286 = ({ Value t247283 = ({ Value t247280 = ({ Value t247278 = get(e_100324, NM(341), SITE(157871)); add(t247278, Value((0.8 * num(get(e_100324, NM(3725), SITE(157872)))))); }); add(t247280, Value((truthy(({ const Value t247279 = get(e_100324, NM(1351), SITE(157874)); truthy(t247279) ? t247279 : Value(less(get(e_100324, NM(128), SITE(157875)), Value(0.1), 1)); })) ? (0.5 * num(get(e_100324, NM(278), SITE(157873)))) : 0.0))); }); (num(t247283) * num(({ const Value t247281 = e_100324; ({ const Value t247282[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t247281, NM(411), SITE(157876), t247282, uint32_t(3)); }); }))); }); (t247286 * num(({ const Value t247284 = e_100324; ({ const Value t247285[] = {TX(3378)}; invoke(t247284, NM(53), SITE(157877), t247285, uint32_t(1)); }); }))); }); (t247288 * num(({ const Value t247287[] = {get(e_100324, NM(129), SITE(157878)), Value(9.0), Value(15.0)}; call(G.up4_4710, undefined, t247287, uint32_t(3)); }))); }));
}
// function 150583
Value w17688(const Call& c) { Globals& G = *now_; (void)c;   Box* at15_101162 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_101160 = c.fn->held_()[1]; const Value m3_101159 = c.fn->held_()[2];  const Value t250366 = c[0]; needObject(t250366); Value k_101168 = get(t250366, NM(158), SITE(160795)); Value style_101169 = get(t250366, NM(22), SITE(160796)); Value line8_101170 = get(t250366, NM(48), SITE(160797)); 
Value q2_101171 = made(SHAPE(2400), {at15_101162->v, k_101168, (truthy(line8_101170) ? get(element(r_101160, k_101168), NM(77), SITE(160798)) : get(element(m3_101159, k_101168), NM(77), SITE(160799))), (truthy(line8_101170) ? element(G.LINES5_4738, k_101168) : element(element(G.SONGS_4737, style_101169), k_101168)), add(add((truthy(line8_101170) ? TX(14225) : TX(14220)), k_101168), TX(14112)), ({ const Value t250367 = style_101169; !t250367.none() ? t250367 : TX(553); })});
(void)(at15_101162->v = ({ Value t250370 = at15_101162->v; add(t250370, ({ Value t250369 = ({ double t250368 = G.GAP3_4739; add(Value(t250368), get(q2_101171, NM(77), SITE(160800))); }); add(t250369, Value((truthy(line8_101170) ? G.LATE4_4742 : 0.0))); })); }));
return q2_101171;
}
// function 150770
Value w17707(const Call& c) { (void)c;      
return Value(object());
}
// hush 151105
Value w17805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251333 = get(self, NM(197), SITE(161563)); ({ const Value t251334[] = {TX(3014)}; invoke(t251333, NM(2366), SITE(161564), t251334, uint32_t(1)); }); });
(void)({ const double t251335 = 0.0; set(self, NM(962), Value(t251335), SITE(161565)); t251335; });
(void)({ const Value t251336 = self; invoke(t251336, NM(1858), SITE(161566), nullptr, uint32_t(0)); });
return undefined;
}
// function 151244
Value w17821(const Call& c) { (void)c;   const Value d_101535 = c.fn->held_()[0]; const Value ax2_101534 = c.fn->held_()[1];  Value __101536 = c[0]; Value n3_101537 = c[1]; 
return Value((equal(d_101535, Value(2.0)) || (equal(d_101535, Value(1.0)) ? equal(n3_101537, Value((num(lengthOf(ax2_101534, SITE(161642))) - 1.0))) : less(n3_101537, Value(Jmax(1.0, (num(lengthOf(ax2_101534, SITE(161643))) - 1.0))), 0))));
}
// hose 151964
Value w17866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101856 = c[0]; Value before2_101857 = c[1]; 
const Value t252388 = get(self, NM(182), SITE(162479)); needObject(t252388); Value k_101858 = get(t252388, NM(158), SITE(162480)); Value X_101859 = get(t252388, NM(108), SITE(162481)); Value g_101860 = get(get(self, NM(182), SITE(162482)), NM(8), SITE(162483)); Value A3_101861 = ({ Value t252389 = G.ART_1497; element(t252389, get(self, NM(135), SITE(162484))); }); Value E2_101862 = ({ Value t252391; t252391 = ({ const Value t252392 = get(A3_101861, NM(1079), SITE(162485)); if (t252392.none()) goto L252390; element(t252392, 0.0); }); L252390: t252391; });
if ((!truthy(E2_101862) || equal(get(get(self, NM(2044), SITE(162486)), NM(56), SITE(162487)), TX(134)))) {
return undefined;
}
bool tall2_101863 = less(get(E2_101862, NM(8), SITE(162488)), Value(1.6), 1); bool side7_101864 = (!tall2_101863 && ({ Value t252393 = get(E2_101862, NM(7), SITE(162489)); less(t252393, add(get(A3_101861, NM(563), SITE(162490)), Value(0.5)), 1); })); double shake_101865 = (({ double t252394 = std::sin((num(get(self, NM(148), SITE(162491))) * 47.0)); (t252394 * num(get(self, NM(597), SITE(162492)))); }) * 0.5); double r_101867 = Jmax(5.0, (0.17 * num(k_101858)));
if (truthy(({ const Value t252395[] = {get(self, NM(135), SITE(162493))}; call(G.stubs_1776, undefined, t252395, uint32_t(1)); }))) {
{
if (truthy(before2_101857)) {
return undefined;
}
Value l_101879 = ({ const Value t252396[] = {get(self, NM(135), SITE(162494))}; call(G.pipesOf2_1775, undefined, t252396, uint32_t(1)); }); Value m3_101880 = ({ const Value t252397[] = {Value((num(({ Value t252400 = get(element(l_101879, 0.0), NM(7), SITE(162495)); add(t252400, get(({ const Value t252398 = l_101879; ({ const Value t252399[] = {Value((-1.0))}; invoke(t252398, NM(53), SITE(162496), t252399, uint32_t(1)); }); }), NM(7), SITE(162497))); })) / 2.0))}; call(X_101859, undefined, t252397, uint32_t(1)); }); double y2_101881 = (num(g_101860) - (1.36 * num(k_101858))); double b2_101882 = ({ double t252404 = ((({ Value t252403 = get(({ const Value t252401 = l_101879; ({ const Value t252402[] = {Value((-1.0))}; invoke(t252401, NM(53), SITE(162498), t252402, uint32_t(1)); }); }), NM(7), SITE(162499)); (num(t252403) - num(get(element(l_101879, 0.0), NM(7), SITE(162500)))); }) / 2.0) * num(k_101858)); (t252404 + (0.16 * num(k_101858))); });
(void)f17867(Value(function(w17869, "", 0, {x_101856, m3_101880, Value(y2_101881), k_101858, Value(shake_101865)}, 2)), (r_101867 * 1.3), x_101856, k_101858);
(void)({ const Value t252405 = TX(3932); set(x_101856, NM(25), t252405, SITE(162501)); t252405; });
(void)({ const Value t252406 = G.INK8_4768; set(x_101856, NM(173), t252406, SITE(162502)); t252406; });
(void)({ const double t252407 = 1.0; set(x_101856, NM(177), Value(t252407), SITE(162503)); t252407; });
(void)({ const Value t252408 = x_101856; invoke(t252408, NM(174), SITE(162504), nullptr, uint32_t(0)); });
(void)({ const Value t252409 = x_101856; ({ const Value t252410[] = {Value((num(m3_101880) - b2_101882)), Value(y2_101881)}; invoke(t252409, NM(181), SITE(162505), t252410, uint32_t(2)); }); });
(void)({ const Value t252411 = x_101856; ({ const Value t252412[] = {Value((num(m3_101880) - b2_101882)), Value((y2_101881 - (0.06 * num(k_101858))))}; invoke(t252411, NM(180), SITE(162506), t252412, uint32_t(2)); }); });
(void)({ const Value t252413 = x_101856; ({ const Value t252414[] = {Value((num(m3_101880) - (0.14 * num(k_101858)))), Value((y2_101881 - (0.36 * num(k_101858))))}; invoke(t252413, NM(180), SITE(162507), t252414, uint32_t(2)); }); });
(void)({ const Value t252415 = x_101856; ({ const Value t252416[] = {add(m3_101880, Value((0.14 * num(k_101858)))), Value((y2_101881 - (0.36 * num(k_101858))))}; invoke(t252415, NM(180), SITE(162508), t252416, uint32_t(2)); }); });
(void)({ const Value t252417 = x_101856; ({ const Value t252418[] = {add(m3_101880, Value(b2_101882)), Value((y2_101881 - (0.06 * num(k_101858))))}; invoke(t252417, NM(180), SITE(162509), t252418, uint32_t(2)); }); });
(void)({ const Value t252419 = x_101856; ({ const Value t252420[] = {add(m3_101880, Value(b2_101882)), Value(y2_101881)}; invoke(t252419, NM(180), SITE(162510), t252420, uint32_t(2)); }); });
(void)({ const Value t252421 = x_101856; invoke(t252421, NM(179), SITE(162511), nullptr, uint32_t(0)); });
(void)({ const Value t252422 = x_101856; invoke(t252422, NM(176), SITE(162512), nullptr, uint32_t(0)); });
(void)({ const Value t252423 = x_101856; invoke(t252423, NM(178), SITE(162513), nullptr, uint32_t(0)); });
(void)({ const Value t252424 = TX(14284); set(x_101856, NM(25), t252424, SITE(162514)); t252424; });
(void)({ const Value t252425 = x_101856; ({ const Value t252426[] = {Value((num(m3_101880) - b2_101882)), Value((y2_101881 - (0.06 * num(k_101858)))), Value((2.0 * b2_101882)), Value((0.06 * num(k_101858)))}; invoke(t252425, NM(44), SITE(162515), t252426, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side7_101864), before2_101857)) {
return undefined;
}
if (side7_101864) {
{
double d_101883 = (({ Value t252427 = get(E2_101862, NM(7), SITE(162516)); less(t252427, add(get(element(get(A3_101861, NM(610), SITE(162517)), 0.0), NM(152), SITE(162518)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_101884 = ({ Value t252429 = ({ const Value t252428[] = {get(E2_101862, NM(7), SITE(162519))}; call(X_101859, undefined, t252428, uint32_t(1)); }); (num(t252429) - ((0.1 * d_101883) * num(k_101858))); }); double y2_101885 = (num(g_101860) - (num(get(E2_101862, NM(8), SITE(162520))) * num(k_101858)));
(void)f17867(Value(function(w17870, "", 0, {x_101856, Value(a3_101884), Value(d_101883), k_101858, Value(y2_101885), Value(shake_101865), g_101860}, 2)), (r_101867 * 0.85), x_101856, k_101858);
(void)f17868(Value(a3_101884), y2_101885, ((d_101883 > 0.0) ? 0.0 : M_PI), x_101856, k_101858, r_101867);
(void)({ const Value t252430 = TX(13877); set(x_101856, NM(25), t252430, SITE(162521)); t252430; });
(void)({ const Value t252431 = G.INK8_4768; set(x_101856, NM(173), t252431, SITE(162522)); t252431; });
(void)({ const Value t252432 = x_101856; invoke(t252432, NM(174), SITE(162523), nullptr, uint32_t(0)); });
(void)({ const Value t252433 = x_101856; ({ const Value t252434[] = {Value((a3_101884 - (((d_101883 > 0.0) ? 0.5 : (-0.22)) * num(k_101858)))), Value((num(g_101860) - (0.05 * num(k_101858)))), Value((0.28 * num(k_101858))), Value((0.06 * num(k_101858)))}; invoke(t252433, NM(229), SITE(162524), t252434, uint32_t(4)); }); });
(void)({ const Value t252435 = x_101856; invoke(t252435, NM(176), SITE(162525), nullptr, uint32_t(0)); });
(void)({ const Value t252436 = x_101856; invoke(t252436, NM(178), SITE(162526), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_101863) {
{
Value a3_101886 = ({ const Value t252437[] = {get(E2_101862, NM(7), SITE(162527))}; call(X_101859, undefined, t252437, uint32_t(1)); }); double y2_101887 = (num(g_101860) - (num(add(get(E2_101862, NM(8), SITE(162528)), Value(0.14))) * num(k_101858)));
(void)f17867(Value(function(w17871, "", 0, {x_101856, a3_101886, Value(y2_101887), k_101858, Value(shake_101865)}, 2)), (r_101867 * 1.3), x_101856, k_101858);
(void)f17868(a3_101886, y2_101887, ((-M_PI) / 2.0), x_101856, k_101858, r_101867);
return undefined;
}
}
double a2_101869 = ({ Value t252440 = ({ const Value t252438[] = {Value(({ Value t252439 = get(E2_101862, NM(7), SITE(162529)); Jmin(num(t252439), num(get(A3_101861, NM(563), SITE(162530)))); }))}; call(X_101859, undefined, t252438, uint32_t(1)); }); (num(t252440) - (0.1 * num(k_101858))); }); double y_101870 = (num(g_101860) - (num(get(E2_101862, NM(8), SITE(162531))) * num(k_101858))); double b_101871 = (a2_101869 - (0.72 * num(k_101858)));
(void)f17867(Value(function(w17872, "", 0, {x_101856, Value(a2_101869), k_101858, Value(y_101870), Value(b_101871), Value(shake_101865)}, 2)), r_101867, x_101856, k_101858);
(void)({ const Value t252441 = G.STEEL9_4771; set(x_101856, NM(173), t252441, SITE(162532)); t252441; });
(void)({ const double t252442 = Jmax(1.2, (0.035 * num(k_101858))); set(x_101856, NM(177), Value(t252442), SITE(162533)); t252442; });
(void)({ const Value t252443 = x_101856; invoke(t252443, NM(174), SITE(162534), nullptr, uint32_t(0)); });
(void)({ const Value t252444 = x_101856; ({ const Value t252445[] = {Value((a2_101869 - (0.17 * num(k_101858)))), Value((y_101870 + (0.05 * num(k_101858))))}; invoke(t252444, NM(181), SITE(162535), t252445, uint32_t(2)); }); });
(void)({ const Value t252446 = x_101856; ({ const Value t252447[] = {Value((a2_101869 - (0.17 * num(k_101858)))), Value((num(g_101860) - 1.0))}; invoke(t252446, NM(180), SITE(162536), t252447, uint32_t(2)); }); });
(void)({ const Value t252448 = x_101856; ({ const Value t252449[] = {Value((a2_101869 - (0.32 * num(k_101858)))), Value((num(g_101860) - 1.0))}; invoke(t252448, NM(181), SITE(162537), t252449, uint32_t(2)); }); });
(void)({ const Value t252450 = x_101856; ({ const Value t252451[] = {Value((a2_101869 - (0.02 * num(k_101858)))), Value((num(g_101860) - 1.0))}; invoke(t252450, NM(180), SITE(162538), t252451, uint32_t(2)); }); });
(void)({ const Value t252452 = x_101856; invoke(t252452, NM(178), SITE(162539), nullptr, uint32_t(0)); });
(void)f17868(Value(a2_101869), y_101870, 0.0, x_101856, k_101858, r_101867);
return undefined;
}
// paint 152275
Value w17882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101978 = c[0]; Value light5_101979 = c[1]; 
Value x_101980 = ({ const Value t252789 = get(self, NM(77), SITE(162773)); invoke(t252789, NM(1215), SITE(162774), nullptr, uint32_t(0)); });
if ((!truthy(x_101980) || ({ Value t252790 = get(self, NM(135), SITE(162775)); equal(t252790, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t252791 = get(self, NM(77), SITE(162776)); needObject(t252791); Value w_101981 = get(t252791, NM(4), SITE(162777)); Value h4_101982 = get(t252791, NM(197), SITE(162778)); Value v_101983 = get(self, NM(182), SITE(162779));
(void)({ const Value t252792 = self; ({ const Value t252793[] = {w_101981, h4_101982}; invoke(t252792, NM(463), SITE(162780), t252793, uint32_t(2)); }); });
Value s2_101984 = get(self, NM(77), SITE(162781)); Value F6_101985 = (equal(get(x_101980, NM(327), SITE(162783)), Value(true)) ? get(x_101980, NM(298), SITE(162782)) : null); double PW2_101986 = Jround(({ Value t252794 = get(s2_101984, NM(4), SITE(162784)); (num(t252794) * num(get(s2_101984, NM(232), SITE(162785)))); })); double PH2_101987 = Jround(({ Value t252795 = get(s2_101984, NM(197), SITE(162786)); (num(t252795) * num(get(s2_101984, NM(232), SITE(162787)))); })); Value fresh4_101988 = ({ const Value t252798 = ({ const Value t252797 = ({ const Value t252796 = get(s2_101984, NM(2409), SITE(162788)); truthy(t252796) ? t252796 : Value(!truthy(get(self, NM(2469), SITE(162789)))); }); truthy(t252797) ? t252797 : Value(!equal(get(get(self, NM(2469), SITE(162790)), NM(27), SITE(162791)), Value(PW2_101986))); }); truthy(t252798) ? t252798 : Value(!equal(get(get(self, NM(2469), SITE(162792)), NM(40), SITE(162793)), Value(PH2_101987))); });
if (truthy(fresh4_101988)) {
{
(void)({ const bool t252799 = false; set(s2_101984, NM(2409), Value(t252799), SITE(162794)); t252799; });
(void)({ const Value t252802 = ({ const Value t252800 = global(NM(5), SITE(162795)); ({ const Value t252801[] = {TX(18)}; invoke(t252800, NM(39), SITE(162796), t252801, uint32_t(1)); }); }); set(self, NM(2469), t252802, SITE(162797)); t252802; });
(void)({ const double t252803 = PW2_101986; set(get(self, NM(2469), SITE(162798)), NM(27), Value(t252803), SITE(162799)); t252803; });
(void)({ const double t252804 = PH2_101987; set(get(self, NM(2469), SITE(162800)), NM(40), Value(t252804), SITE(162801)); t252804; });
Value b_101994 = ({ const Value t252805 = get(self, NM(2469), SITE(162802)); ({ const Value t252806[] = {TX(19)}; invoke(t252805, NM(41), SITE(162803), t252806, uint32_t(1)); }); });
(void)({ const Value t252807 = b_101994; ({ const Value t252808[] = {get(s2_101984, NM(232), SITE(162804)), Value(0.0), Value(0.0), get(s2_101984, NM(232), SITE(162805)), Value(0.0), Value(0.0)}; invoke(t252807, NM(1069), SITE(162806), t252808, uint32_t(6)); }); });
(void)({ const Value t252809 = self; ({ const Value t252810[] = {b_101994, w_101981, h4_101982}; invoke(t252809, NM(435), SITE(162807), t252810, uint32_t(3)); }); });
(void)({ const double t252811 = 0.0; set(self, NM(2763), Value(t252811), SITE(162808)); t252811; });
}
}
if (truthy(({ const bool t252818 = (({ Value t252812 = get(self, NM(148), SITE(162809)); less(t252812, get(self, NM(2763), SITE(162810)), 3); }) || ({ Value t252813 = get(self, NM(2763), SITE(162811)); less(t252813, add(get(self, NM(148), SITE(162812)), Value(1.0)), 1); })); t252818 ? Value(t252818) : ({ const Value t252817 = F6_101985; !truthy(t252817) ? t252817 : Value(({ Value t252816 = ({ const Value t252814 = get(F6_101985, NM(1344), SITE(162813)); ({ const Value t252815[] = {get(self, NM(2469), SITE(162814))}; invoke(t252814, NM(191), SITE(162815), t252815, uint32_t(1)); }); }); !equal(t252816, get(self, NM(1429), SITE(162816))); })); }); }))) {
{
(void)({ const Value t252819 = add(get(self, NM(148), SITE(162817)), Value(0.08)); set(self, NM(2763), t252819, SITE(162818)); t252819; });
if (truthy(F6_101985)) {
(void)({ const Value t252820 = self; ({ const Value t252821[] = {F6_101985, t_101978}; invoke(t252820, NM(2727), SITE(162819), t252821, uint32_t(2)); }); });
} else {
(void)({ const Value t252822 = self; ({ Arr* t252823 = array(3); t252823->push(({ const Value t252824 = get(self, NM(2469), SITE(162820)); ({ const Value t252825[] = {TX(19)}; invoke(t252824, NM(41), SITE(162821), t252825, uint32_t(1)); }); })); t252823->push(t_101978); spread(t252823, get(self, NM(356), SITE(162822))); const Value t252823r = invoke(t252822, NM(2010), SITE(162823), t252823->a, uint32_t(t252823->n)); keep(t252823); t252823r; }); });
}
}
}
(void)({ const Value t252826 = x_101980; invoke(t252826, NM(31), SITE(162824), nullptr, uint32_t(0)); });
(void)({ const Value t252827 = x_101980; ({ const Value t252828[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t252827, NM(1069), SITE(162825), t252828, uint32_t(6)); }); });
(void)({ const Value t252829 = x_101980; ({ const Value t252830[] = {get(self, NM(2469), SITE(162826)), Value(0.0), Value(0.0)}; invoke(t252829, NM(46), SITE(162827), t252830, uint32_t(3)); }); });
(void)({ const Value t252831 = x_101980; invoke(t252831, NM(38), SITE(162828), nullptr, uint32_t(0)); });
(void)({ const Value t252832 = self; ({ const Value t252833[] = {x_101980}; invoke(t252832, NM(2054), SITE(162829), t252833, uint32_t(1)); }); });
(void)({ const Value t252834 = self; ({ const Value t252835[] = {x_101980}; invoke(t252834, NM(3159), SITE(162830), t252835, uint32_t(1)); }); });
Value A3_101989 = ({ Value t252836 = G.ART_1497; element(t252836, get(self, NM(135), SITE(162831))); }); Value X_101990 = get(v_101983, NM(108), SITE(162832)); bool bike2_101991 = equal(get(get(self, NM(2044), SITE(162833)), NM(56), SITE(162834)), TX(1279)); Value whirl_101992 = ({ const Value t252837[] = {Value(((num(get(self, NM(927), SITE(162835))) - 12.0) / 20.0))}; call(G.clamp23_4765, undefined, t252837, uint32_t(1)); });
(void)({ Value t252841 = ({ const Value t252838[] = {Value((num(({ Value t252839 = get(A3_101989, NM(563), SITE(162836)); add(t252839, get(A3_101989, NM(561), SITE(162837))); })) / 2.0))}; call(X_101990, undefined, t252838, uint32_t(1)); }); double t252842 = (num(get(v_101983, NM(8), SITE(162838))) - 1.0); double t252843 = ({ double t252840 = (num(lengthOf(A3_101989, SITE(162839))) * 0.55); (t252840 * num(get(v_101983, NM(158), SITE(162840)))); }); double t252844 = (0.13 * num(get(v_101983, NM(158), SITE(162841)))); f1813(x_101980, t252841, Value(t252842), Value(t252843), Value(t252844), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t252845 = self; ({ const Value t252846[] = {x_101980}; invoke(t252845, NM(439), SITE(162842), t252846, uint32_t(1)); }); });
(void)({ const Value t252847 = self; ({ const Value t252848[] = {x_101980, t_101978}; invoke(t252847, NM(3831), SITE(162843), t252848, uint32_t(2)); }); });
(void)({ const Value t252849 = self; ({ const Value t252850[] = {x_101980, Value(true)}; invoke(t252849, NM(727), SITE(162844), t252850, uint32_t(2)); }); });
(void)({ const Value t252851 = self; ({ const Value t252852[] = {x_101980}; invoke(t252851, NM(3832), SITE(162845), t252852, uint32_t(1)); }); });
Value sc_101993 = get(self, NM(2044), SITE(162846));
(void)({ const Value t252853 = sc_101993; ({ const Value t252854[] = {x_101980, v_101983}; invoke(t252853, NM(571), SITE(162847), t252854, uint32_t(2)); }); });
if (less(get(sc_101993, NM(438), SITE(162848)), Value(1.0), 1)) {
(void)({ const Value t252855 = sc_101993; ({ const Value t252856[] = {x_101980, ({ const Value t252857[] = {get(sc_101993, NM(237), SITE(162849))}; call(X_101990, undefined, t252857, uint32_t(1)); }), get(v_101983, NM(8), SITE(162850)), get(v_101983, NM(158), SITE(162851)), get(self, NM(2469), SITE(162852))}; invoke(t252855, NM(526), SITE(162853), t252856, uint32_t(5)); }); });
}
(void)({ const Value t252858 = sc_101993; ({ const Value t252859[] = {x_101980, v_101983, made(SHAPE(2429), {light5_101979, whirl_101992, Value(0.0)})}; invoke(t252858, NM(957), SITE(162854), t252859, uint32_t(3)); }); });
(void)({ const Value t252860 = sc_101993; ({ const Value t252861[] = {x_101980, v_101983}; invoke(t252860, NM(376), SITE(162855), t252861, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1682), SITE(162856)), NM(2518), SITE(162857)))) {
(void)({ const Value t252862 = self; ({ const Value t252863[] = {x_101980}; invoke(t252862, NM(2034), SITE(162858), t252863, uint32_t(1)); }); });
}
(void)({ const Value t252864 = self; ({ const Value t252865[] = {x_101980, Value(false)}; invoke(t252864, NM(727), SITE(162859), t252865, uint32_t(2)); }); });
if ((bike2_101991 || equal(get(sc_101993, NM(56), SITE(162860)), TX(134)))) {
for (Walk t252866(listed({({ const Value t252867 = get(A3_101989, NM(610), SITE(162861)); ({ const Value t252868[] = {Value((-1.0))}; invoke(t252867, NM(53), SITE(162862), t252868, uint32_t(1)); }); })})); t252866.next();) { Value a2_101995 = t252866.now();
for (Walk t252869(listed({Value((-1.0)), Value(1.0)})); t252869.next();) { Value d_101996 = t252869.now();
{
Value q2_101997 = ({ const Value t252870[] = {({ Value t252872 = ({ Value t252871 = get(a2_101995, NM(7), SITE(162863)); add(t252871, (bike2_101991 ? Value(0.0) : get(sc_101993, NM(237), SITE(162864)))); }); add(t252872, Value(((num(d_101996) * num(get(a2_101995, NM(152), SITE(162865)))) * 0.82))); })}; call(X_101990, undefined, t252870, uint32_t(1)); }); double s3_101998 = (0.2 * num(get(v_101983, NM(158), SITE(162866))));
(void)({ const Value t252873 = (bike2_101991 ? TX(3957) : TX(14266)); set(x_101980, NM(25), t252873, SITE(162867)); t252873; });
(void)({ const Value t252874 = G.INK8_4768; set(x_101980, NM(173), t252874, SITE(162868)); t252874; });
(void)({ const double t252875 = 0.9; set(x_101980, NM(177), Value(t252875), SITE(162869)); t252875; });
(void)({ const Value t252876 = x_101980; invoke(t252876, NM(174), SITE(162870), nullptr, uint32_t(0)); });
(void)({ const Value t252877 = x_101980; ({ const Value t252878[] = {Value((num(q2_101997) - ({ double t252879 = (num(d_101996) * 0.02); (t252879 * num(get(v_101983, NM(158), SITE(162871)))); }))), get(v_101983, NM(8), SITE(162872))}; invoke(t252877, NM(181), SITE(162873), t252878, uint32_t(2)); }); });
(void)({ const Value t252880 = x_101980; ({ const Value t252881[] = {add(q2_101997, Value((num(d_101996) * s3_101998))), get(v_101983, NM(8), SITE(162874))}; invoke(t252880, NM(180), SITE(162875), t252881, uint32_t(2)); }); });
(void)({ const Value t252882 = x_101980; ({ const Value t252883[] = {add(q2_101997, Value((num(d_101996) * s3_101998))), Value(({ Value t252884 = get(v_101983, NM(8), SITE(162876)); (num(t252884) - (0.05 * num(get(v_101983, NM(158), SITE(162877))))); }))}; invoke(t252882, NM(180), SITE(162878), t252883, uint32_t(2)); }); });
(void)({ const Value t252885 = x_101980; ({ const Value t252886[] = {add(q2_101997, Value(({ double t252887 = (num(d_101996) * 0.06); (t252887 * num(get(v_101983, NM(158), SITE(162879)))); }))), Value(({ Value t252888 = get(v_101983, NM(8), SITE(162880)); (num(t252888) - (0.17 * num(get(v_101983, NM(158), SITE(162881))))); }))}; invoke(t252885, NM(180), SITE(162882), t252886, uint32_t(2)); }); });
(void)({ const Value t252889 = x_101980; invoke(t252889, NM(179), SITE(162883), nullptr, uint32_t(0)); });
(void)({ const Value t252890 = x_101980; invoke(t252890, NM(176), SITE(162884), nullptr, uint32_t(0)); });
(void)({ const Value t252891 = x_101980; invoke(t252891, NM(178), SITE(162885), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t252892 = self; ({ const Value t252893[] = {x_101980}; invoke(t252892, NM(3833), SITE(162886), t252893, uint32_t(1)); }); });
(void)({ const Value t252894 = self; ({ const Value t252895[] = {x_101980, w_101981}; invoke(t252894, NM(2143), SITE(162887), t252895, uint32_t(2)); }); });
return undefined;
}
// place_ 152462
Value w17897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t253100 = ({ Value t253099 = G.SITES_3583; element(t253099, get(self, NM(49), SITE(163063))); }); truthy(t253100) ? t253100 : get(G.SITES_3583, NM(465), SITE(163064)); });
}
// word 153228
Value w18009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_102678 = get(self, NM(145), SITE(164182));
if (truthy(({ const bool t254437 = !truthy(h4_102678); t254437 ? Value(t254437) : get(self, NM(365), SITE(164183)); }))) {
return null;
}
return (less(get(h4_102678, NM(2958), SITE(164189)), Value(0.15), 1) ? TX(14313) : (less(get(h4_102678, NM(2931), SITE(164188)), Value(0.1), 1) ? TX(14314) : (less(get(h4_102678, NM(508), SITE(164187)), Value(0.3), 1) ? TX(14315) : (less(get(h4_102678, NM(1208), SITE(164186)), Value(0.1), 1) ? TX(14316) : (less(get(h4_102678, NM(1281), SITE(164185)), Value(0.02), 1) ? TX(7022) : (less(get(h4_102678, NM(288), SITE(164184)), Value((-4.0)), 0) ? TX(14317) : TX(14318)))))));
}
// constructor 153862
Value w18055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_102916 = c[0]; Value app_102917 = c[1]; 
(void)({ const Value t255199 = self; ({ const Value t255200[] = {el2_102916}; invoke(t255199, NM(3517), SITE(164963), t255200, uint32_t(1)); }); });
(void)({ const Value t255202 = ({ const Value t255201[] = {el2_102916}; construct(G.Surface_48, t255201, uint32_t(1)); }); set(self, NM(77), t255202, SITE(164964)); t255202; });
(void)({ Value t255205 = get(self, NM(77), SITE(164965)); ({ const Value t255204 = ({ const Value t255203[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t255203, uint32_t(3)); }); set(t255205, NM(500), t255204, SITE(164966)); t255204; }); });
(void)({ const Value t255206 = app_102917; set(self, NM(3587), t255206, SITE(164967)); t255206; });
(void)({ const Value t255209 = ({ const Value t255207 = get(app_102917, NM(1543), SITE(164968)); ({ const Value t255208[] = {TX(14321), Value(object())}; invoke(t255207, NM(191), SITE(164969), t255208, uint32_t(2)); }); }); set(self, NM(1403), t255209, SITE(164970)); t255209; });
{
Value o_102918 = ({ Obj* t255210 = object(1); copyInto(t255210, ({ const Value t255211 = get(app_102917, NM(1543), SITE(164971)); ({ const Value t255212[] = {TX(14322), Value(object())}; invoke(t255211, NM(191), SITE(164972), t255212, uint32_t(2)); }); })); Value{t255210}; });
if ((({ Value t255213 = get(o_102918, NM(182), SITE(164973)); equal(t255213, ({ 0.0; undefined; })); }) && ({ Value t255214 = get(o_102918, NM(127), SITE(164974)); !equal(t255214, ({ 0.0; undefined; })); }))) {
(void)({ const Value t255217 = ({ const Value t255216 = ({ Value t255215 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t255215, get(o_102918, NM(127), SITE(164975))); }); !t255216.none() ? t255216 : Value(0.0); }); set(o_102918, NM(127), t255217, SITE(164976)); t255217; });
}
if (!equal(get(o_102918, NM(182), SITE(164977)), Value(3.0))) {
{
for (Walk t255218(listed({listed({TX(14323), Value(0.0)}), listed({TX(14324), Value(1.0)}), listed({TX(14325), Value(0.0)}), listed({TX(14326), Value(0.0)})})); t255218.next();) { const Value t255219 = listOf(t255218.now()); Value k_102919 = element(t255219, 0.0); Value was_102920 = element(t255219, 1.0);
if (equal(element(o_102918, k_102919), was_102920)) {
(void)eraseAt(o_102918, k_102919);
}
}
(void)({ const double t255220 = 3.0; set(o_102918, NM(182), Value(t255220), SITE(164978)); t255220; });
}
}
(void)({ const Value t255222 = ({ Obj* t255221 = object(2); copyInto(t255221, G.TOUR_4822); copyInto(t255221, o_102918); Value{t255221}; }); set(self, NM(194), t255222, SITE(164979)); t255222; });
}
{
Value b_102921 = ({ const Value t255223 = get(app_102917, NM(1543), SITE(164980)); ({ const Value t255224[] = {TX(14327), null}; invoke(t255223, NM(191), SITE(164981), t255224, uint32_t(2)); }); });
(void)({ const Value t255228 = (truthy(({ const Value t255227 = b_102921; !truthy(t255227) ? t255227 : Value((std::fabs(({ Value t255226 = ({ const Value t255225 = global(NM(529), SITE(164982)); invoke(t255225, NM(966), SITE(164983), nullptr, uint32_t(0)); }); (num(t255226) - num(get(b_102921, NM(53), SITE(164984)))); })) < 600000.0)); })) ? b_102921 : null); set(self, NM(562), t255228, SITE(164985)); t255228; });
}
if (!truthy(({ Value t255229 = G.LANDS2_3380; element(t255229, get(get(self, NM(194), SITE(164986)), NM(78), SITE(164987))); }))) {
(void)({ const double t255230 = 0.0; set(get(self, NM(194), SITE(164988)), NM(78), Value(t255230), SITE(164989)); t255230; });
}
(void)({ const Value t255233 = ({ const Value t255232 = ({ Value t255231 = get(self, NM(1403), SITE(164990)); element(t255231, get(self, NM(49), SITE(164991))); }); truthy(t255232) ? t255232 : (truthy(get(get(self, NM(194), SITE(164993)), NM(78), SITE(164994))) ? Value(object()) : get(self, NM(1403), SITE(164992))); }); set(self, NM(668), t255233, SITE(164995)); t255233; });
(void)({ const Value t255234 = Value(array()); set(self, NM(1359), t255234, SITE(164996)); t255234; });
(void)({ const double t255235 = 0.34; set(self, NM(53), Value(t255235), SITE(164997)); t255235; });
(void)({ const double t255236 = 0.0; set(self, NM(148), Value(t255236), SITE(164998)); t255236; });
(void)({ const double t255237 = 0.0; set(self, NM(568), Value(t255237), SITE(164999)); t255237; });
(void)({ const Value t255238 = construct(G.Scene3_4580, nullptr, uint32_t(0)); set(self, NM(2044), t255238, SITE(165000)); t255238; });
(void)({ const bool t255239 = true; set(get(self, NM(2044), SITE(165001)), NM(3536), Value(t255239), SITE(165002)); t255239; });
(void)({ const Value t255240 = construct(G.Motion_285, nullptr, uint32_t(0)); set(self, NM(1362), t255240, SITE(165003)); t255240; });
(void)({ const bool t255241 = false; set(self, NM(535), Value(t255241), SITE(165004)); t255241; });
(void)({ const Value t255242 = made(SHAPE(2455), {TX(226), Value(0.0)}); set(self, NM(457), t255242, SITE(165005)); t255242; });
(void)({ const double t255243 = 0.0; set(self, NM(2157), Value(t255243), SITE(165006)); t255243; });
(void)({ const double t255244 = 0.0; set(self, NM(140), Value(t255244), SITE(165007)); t255244; });
(void)({ const Value t255246 = ({ const Value t255245 = get(get(self, NM(668), SITE(165008)), NM(77), SITE(165009)); !t255245.none() ? t255245 : Value(1200.0); }); set(self, NM(1798), t255246, SITE(165010)); t255246; });
(void)({ const Value t255248 = ({ const Value t255247 = get(get(self, NM(668), SITE(165011)), NM(2620), SITE(165012)); !t255247.none() ? t255247 : Value(0.0); }); set(self, NM(2620), t255248, SITE(165013)); t255248; });
(void)({ const Value t255249 = null; set(self, NM(144), t255249, SITE(165014)); t255249; });
return self;
}
// d 154456
Value f18116(Value m4_103113) { Globals& G = *now_; 
return (less(get(G.U_21, NM(158), SITE(166222)), Value(1.0), 0) ? (less(m4_103113, Value(800.0), 1) ? add(({ const Value t256170 = Value((num(m4_103113) / 1609.34)); ({ const Value t256171[] = {Value(1.0)}; invoke(t256170, NM(189), SITE(166220), t256171, uint32_t(1)); }); }), TX(1882)) : add(Value((Jround(((num(m4_103113) * 1.0936) / 10.0)) * 10.0)), TX(14360))) : (less(m4_103113, Value(1000.0), 3) ? add(({ const Value t256172 = Value((num(m4_103113) / 1000.0)); ({ const Value t256173[] = {Value(1.0)}; invoke(t256172, NM(189), SITE(166221), t256173, uint32_t(1)); }); }), TX(1883)) : add(Value((Jround((num(m4_103113) / 10.0)) * 10.0)), TX(1809))));
}
Value w18116(const Call& c) { (void)c;  return Value(f18116(c[0])); }
// mix16 155196
Value w18192(const Call& c) { (void)c;     Value a2_103520 = c[0]; Value b_103521 = c[1]; Value u_103522 = c[2]; 
return add(a2_103520, Value(((num(b_103521) - num(a2_103520)) * num(u_103522))));
}
// loop2 155307
Value w18216(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* loop2_103537 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_103569 = c[0]; 
if (truthy(get(self, NM(499), SITE(167411)))) {
return undefined;
}
(void)({ const Value t257333[] = {loop2_103537->v}; call(global(NM(2459), SITE(167412)), undefined, t257333, uint32_t(1)); });
if ((((num(now4_103569) - num(get(self, NM(1225), SITE(167413)))) < 11.5) && less(now4_103569, get(self, NM(1225), SITE(167414)), 3))) {
return undefined;
}
(void)({ const Value t257334 = now4_103569; set(self, NM(1225), t257334, SITE(167415)); t257334; });
(void)({ const Value t257335 = self; ({ const Value t257336[] = {now4_103569}; invoke(t257335, NM(3910), SITE(167416), t257336, uint32_t(1)); }); });
return undefined;
}
// draw 155526
Value w18239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value turn5_103634 = c[0]; 
Value c2_103635 = get(self, NM(154), SITE(167708)); Value x_103636 = get(self, NM(1302), SITE(167709)); Value w_103637 = get(c2_103635, NM(3576), SITE(167710)); Value h4_103638 = get(c2_103635, NM(3622), SITE(167711)); double d_103639 = Jmin(2.5, num(({ const Value t257601 = global(NM(1141), SITE(167712)); truthy(t257601) ? t257601 : Value(1.0); })));
if ((!truthy(w_103637) || !truthy(h4_103638))) {
return undefined;
}
double W9_103640 = Jround((num(w_103637) * d_103639)); double H6_103641 = Jround((num(h4_103638) * d_103639));
if ((!equal(get(c2_103635, NM(27), SITE(167713)), Value(W9_103640)) || !equal(get(c2_103635, NM(40), SITE(167714)), Value(H6_103641)))) {
{
(void)({ const double t257602 = W9_103640; set(c2_103635, NM(27), Value(t257602), SITE(167715)); t257602; });
(void)({ const double t257603 = H6_103641; set(c2_103635, NM(40), Value(t257603), SITE(167716)); t257603; });
(void)({ const Value t257604 = null; set(self, NM(251), t257604, SITE(167717)); t257604; });
}
}
bool flat11_103642 = less(w_103637, h4_103638, 1); double vx_103643 = (flat11_103642 ? (num(w_103637) * 0.33) : (num(w_103637) / 2.0)); double hy2_103644 = (flat11_103642 ? (num(h4_103638) * 0.47) : (num(h4_103638) * 0.585)); double foot8_103645 = (flat11_103642 ? (num(h4_103638) * 0.84) : (num(h4_103638) * 0.925)); double cw_103646 = (flat11_103642 ? Jmin(150.0, (num(h4_103638) * 0.33)) : ({ double t257605 = (num(w_103637) * 0.31); Jmin(t257605, (num(h4_103638) * 0.27)); })); double F6_103647 = 420.0; double Z6_103648 = 6.0; double high4_103649 = (((foot8_103645 - hy2_103644) * 1.9) / cw_103646); Value S37_103650 = get(self, NM(105), SITE(167718)); double bend3_103651 = ({ double t257606 = (0.0011 * std::sin((num(S37_103650) / 310.0))); (t257606 + (0.0007 * std::sin(((num(S37_103650) / 117.0) + 1.0)))); });
(void)({ const Value t257607 = x_103636; ({ const Value t257608[] = {Value(d_103639), Value(0.0), Value(0.0), Value(d_103639), Value(0.0), Value(0.0)}; invoke(t257607, NM(1069), SITE(167719), t257608, uint32_t(6)); }); });
if (!truthy(get(self, NM(251), SITE(167720)))) {
(void)({ const Value t257611 = ({ const Value t257609 = self; ({ const Value t257610[] = {x_103636, w_103637, h4_103638, Value(hy2_103644), Value(vx_103643)}; invoke(t257609, NM(3913), SITE(167721), t257610, uint32_t(5)); }); }); set(self, NM(251), t257611, SITE(167722)); t257611; });
}
Value g_103652 = get(self, NM(251), SITE(167723)); double K_103653 = ((cw_103646 / 1.9) * Z6_103648); double me_103654 = ((num(get(self, NM(7), SITE(167724))) - 1.0) * 3.6); double eye4_103655 = (me_103654 * 0.6);
(void)({ const Value t257612 = get(g_103652, NM(336), SITE(167725)); set(x_103636, NM(25), t257612, SITE(167726)); t257612; });
(void)({ const Value t257613 = x_103636; ({ const Value t257614[] = {Value(0.0), Value(0.0), w_103637, Value((hy2_103644 + 1.0))}; invoke(t257613, NM(44), SITE(167727), t257614, uint32_t(4)); }); });
(void)({ const Value t257615 = get(g_103652, NM(277), SITE(167728)); set(x_103636, NM(25), t257615, SITE(167729)); t257615; });
(void)({ const Value t257616 = x_103636; ({ const Value t257617[] = {Value(0.0), Value(0.0), w_103637, Value((hy2_103644 + 1.0))}; invoke(t257616, NM(44), SITE(167730), t257617, uint32_t(4)); }); });
(void)({ const Value t257618 = self; const Value t257620 = get(t257618, NM(158), SITE(167731)); const Value t257621 = add(t257620, Value((((bend3_103651 * 33.0) * num(get(self, NM(2460), SITE(167732)))) * 420.0))); set(t257618, NM(158), t257621, SITE(167733)); t257621; });
{ double r_103668 = 0.0;
for (; (r_103668 < 3.0); (r_103668 = (r_103668 + 1.0))) {
{
double a2_103669 = (num(({ Value t257623 = listed({Value(30.0), Value(21.0), Value(12.0)}); element(t257623, r_103668); })) * (flat11_103642 ? 1.1 : 1.0)); double off3_103670 = ({ double t257628 = ({ double t257626 = ({ Value t257625 = get(self, NM(158), SITE(167734)); (num(t257625) * num(({ Value t257624 = listed({Value(0.4), Value(0.7), Value(1.0)}); element(t257624, r_103668); }))); }); (t257626 + (r_103668 * 400.0)); }); (t257628 + (eye4_103655 * num(({ Value t257627 = listed({Value(0.3), Value(0.7), Value(1.4)}); element(t257627, r_103668); })))); });
(void)({ const Value t257630 = ({ Value t257629 = get(g_103652, NM(1371), SITE(167735)); element(t257629, r_103668); }); set(x_103636, NM(25), t257630, SITE(167736)); t257630; });
(void)({ const Value t257631 = x_103636; invoke(t257631, NM(174), SITE(167737), nullptr, uint32_t(0)); });
(void)({ const Value t257632 = x_103636; ({ const Value t257633[] = {Value(0.0), Value((hy2_103644 + 1.0))}; invoke(t257632, NM(181), SITE(167738), t257633, uint32_t(2)); }); });
{ double i_103671 = 0.0;
for (; (i_103671 <= 44.0); (i_103671 = (i_103671 + 1.0))) {
{
double p_103672 = ((i_103671 * num(w_103637)) / 44.0); double u_103673 = ((p_103672 + off3_103670) / num(({ Value t257635 = listed({Value(120.0), Value(84.0), Value(58.0)}); element(t257635, r_103668); })));
(void)({ const Value t257636 = x_103636; ({ const Value t257637[] = {Value(p_103672), Value((hy2_103644 - (a2_103669 * ({ double t257638 = ((0.55 + (0.3 * std::sin(u_103673))) + (0.22 * std::sin(((u_103673 * 2.3) + r_103668)))); (t257638 + (0.12 * std::fabs(std::sin(((u_103673 * 4.1) + (2.0 * r_103668)))))); }))))}; invoke(t257636, NM(180), SITE(167739), t257637, uint32_t(2)); }); });
}
} }
(void)({ const Value t257639 = x_103636; ({ const Value t257640[] = {w_103637, Value((hy2_103644 + 1.0))}; invoke(t257639, NM(180), SITE(167740), t257640, uint32_t(2)); }); });
(void)({ const Value t257641 = x_103636; invoke(t257641, NM(176), SITE(167741), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t257642 = get(g_103652, NM(78), SITE(167742)); set(x_103636, NM(25), t257642, SITE(167743)); t257642; });
(void)({ const Value t257643 = x_103636; ({ const Value t257644[] = {Value(0.0), Value(hy2_103644), w_103637, Value((num(h4_103638) - hy2_103644))}; invoke(t257643, NM(44), SITE(167744), t257644, uint32_t(4)); }); });
Value ZS_103658 = get(self, NM(3914), SITE(167745));

(void)f18243((-60.0), (-6.6), 9.0, 18.0, get(g_103652, NM(1315), SITE(167746)), MISSING, MISSING, x_103636, S37_103650, vx_103643, eye4_103655, bend3_103651, K_103653, hy2_103644, high4_103649);
(void)f18243(6.6, 60.0, 9.0, 18.0, get(g_103652, NM(1315), SITE(167747)), MISSING, MISSING, x_103636, S37_103650, vx_103643, eye4_103655, bend3_103651, K_103653, hy2_103644, high4_103649);
(void)f18242((-6.6), 6.6, get(g_103652, NM(695), SITE(167748)), x_103636, ZS_103658, vx_103643, eye4_103655, bend3_103651, K_103653, hy2_103644, high4_103649);
(void)f18242((-6.0), 6.0, get(g_103652, NM(428), SITE(167749)), x_103636, ZS_103658, vx_103643, eye4_103655, bend3_103651, K_103653, hy2_103644, high4_103649);
(void)f18243((-5.4), 5.4, 11.0, 37.0, TX(14494), MISSING, MISSING, x_103636, S37_103650, vx_103643, eye4_103655, bend3_103651, K_103653, hy2_103644, high4_103649);
(void)f18242((-5.55), (-5.38), get(g_103652, NM(48), SITE(167750)), x_103636, ZS_103658, vx_103643, eye4_103655, bend3_103651, K_103653, hy2_103644, high4_103649);
(void)f18242(5.38, 5.55, get(g_103652, NM(48), SITE(167751)), x_103636, ZS_103658, vx_103643, eye4_103655, bend3_103651, K_103653, hy2_103644, high4_103649);
(void)f18243((-1.88), (-1.72), 4.0, 12.0, get(g_103652, NM(48), SITE(167752)), MISSING, MISSING, x_103636, S37_103650, vx_103643, eye4_103655, bend3_103651, K_103653, hy2_103644, high4_103649);
(void)f18243(1.72, 1.88, 4.0, 12.0, get(g_103652, NM(48), SITE(167753)), MISSING, MISSING, x_103636, S37_103650, vx_103643, eye4_103655, bend3_103651, K_103653, hy2_103644, high4_103649);
for (Walk t257645(listed({Value((-1.0)), Value(1.0)})); t257645.next();) { Value s2_103689 = t257645.now();
{

{ double i_103698 = std::floor((num(add(S37_103650, Value(230.0))) / 13.0));
for (; ({ double t257647 = (i_103698 * 13.0); less(Value(t257647), add(S37_103650, Value(3.0)), 1); }); (i_103698 = (i_103698 - 1.0))) {
{
double z_103699 = ((i_103698 * 13.0) - num(S37_103650)); double j_103700 = Jmod(({ double t257648 = (i_103698 * 37.0); (t257648 + (less(s2_103689, Value(0.0), 1) ? 11.0 : 0.0)); }), 17.0); double o_103701 = (num(s2_103689) * (10.5 + (j_103700 * 1.15))); double u_103702 = (K_103653 / z_103699); Value a2_103703 = ({ const Value t257649[] = {Value(((230.0 - z_103699) / 70.0))}; call(G.clamp28_4847, undefined, t257649, uint32_t(1)); }); double tall2_103704 = (5.0 + (Jmod(j_103700, 5.0) * 1.1)); double q2_103705 = f18240(o_103701, Value(z_103699), vx_103643, eye4_103655, bend3_103651, K_103653); double y2_103706 = f18241(Value(z_103699), hy2_103644, high4_103649, K_103653);
if (((q2_103705 < ((-tall2_103704) * u_103702)) || less(Value(q2_103705), add(w_103637, Value((tall2_103704 * u_103702))), 1))) {
continue;
}
(void)({ const Value t257650 = a2_103703; set(x_103636, NM(45), t257650, SITE(167754)); t257650; });
(void)({ const Value t257651 = element(get(g_103652, NM(276), SITE(167755)), Jmod(j_103700, 3.0)); set(x_103636, NM(25), t257651, SITE(167756)); t257651; });
(void)({ const Value t257652 = x_103636; invoke(t257652, NM(174), SITE(167757), nullptr, uint32_t(0)); });
{ double k2_103707 = 0.0;
for (; (k2_103707 < 3.0); (k2_103707 = (k2_103707 + 1.0))) {
{
double b_103708 = (y2_103706 - ((tall2_103704 * u_103702) * (0.14 + (k2_103707 * 0.25)))); double e_103709 = ((tall2_103704 * u_103702) * (0.24 - (k2_103707 * 0.055)));
(void)({ const Value t257654 = x_103636; ({ const Value t257655[] = {Value((q2_103705 - e_103709)), Value(b_103708)}; invoke(t257654, NM(181), SITE(167758), t257655, uint32_t(2)); }); });
(void)({ const Value t257656 = x_103636; ({ const Value t257657[] = {Value(q2_103705), Value((b_103708 - ((tall2_103704 * u_103702) * 0.42)))}; invoke(t257656, NM(180), SITE(167759), t257657, uint32_t(2)); }); });
(void)({ const Value t257658 = x_103636; ({ const Value t257659[] = {Value((q2_103705 + e_103709)), Value(b_103708)}; invoke(t257658, NM(180), SITE(167760), t257659, uint32_t(2)); }); });
}
} }
(void)({ const Value t257660 = x_103636; invoke(t257660, NM(176), SITE(167761), nullptr, uint32_t(0)); });
(void)({ const Value t257661 = x_103636; ({ const Value t257662[] = {Value((q2_103705 - (0.12 * u_103702))), Value((y2_103706 - ((tall2_103704 * u_103702) * 0.16))), Value((0.24 * u_103702)), Value(((tall2_103704 * u_103702) * 0.17))}; invoke(t257661, NM(44), SITE(167762), t257662, uint32_t(4)); }); });
}
} }
(void)({ const double t257663 = 1.0; set(x_103636, NM(45), Value(t257663), SITE(167763)); t257663; });
(void)({ const Value t257664 = TX(14495); set(x_103636, NM(25), t257664, SITE(167764)); t257664; });
(void)({ const Value t257665 = x_103636; invoke(t257665, NM(174), SITE(167765), nullptr, uint32_t(0)); });
{ double i_103710 = std::ceil((num(add(S37_103650, Value(2.0))) / 4.0));
for (; (((i_103710 * 4.0) - num(S37_103650)) < 90.0); (i_103710 = (i_103710 + 1.0))) {
{
double z_103711 = ((i_103710 * 4.0) - num(S37_103650)); double u_103712 = (K_103653 / z_103711);
(void)({ const Value t257667 = x_103636; ({ const Value t257668[] = {Value((f18240((num(s2_103689) * 7.18), Value(z_103711), vx_103643, eye4_103655, bend3_103651, K_103653) - (0.05 * u_103712))), Value((f18241(Value(z_103711), hy2_103644, high4_103649, K_103653) - (0.7 * u_103712))), Value((0.1 * u_103712)), Value((0.7 * u_103712))}; invoke(t257667, NM(229), SITE(167766), t257668, uint32_t(4)); }); });
}
} }
(void)({ const Value t257669 = x_103636; invoke(t257669, NM(176), SITE(167767), nullptr, uint32_t(0)); });
(void)f18244(0.45, 0.78, TX(14496), x_103636, ZS_103658, K_103653, s2_103689, hy2_103644, high4_103649, vx_103643, eye4_103655, bend3_103651);
(void)f18244(0.7, 0.78, TX(1682), x_103636, ZS_103658, K_103653, s2_103689, hy2_103644, high4_103649, vx_103643, eye4_103655, bend3_103651);
(void)({ const Value t257670 = TX(14497); set(x_103636, NM(25), t257670, SITE(167768)); t257670; });
(void)({ const Value t257671 = x_103636; invoke(t257671, NM(174), SITE(167769), nullptr, uint32_t(0)); });
{ double i_103713 = std::ceil((num(add(S37_103650, Value(4.0))) / 25.0));
for (; (((i_103713 * 25.0) - num(S37_103650)) < 170.0); (i_103713 = (i_103713 + 1.0))) {
{
double z_103714 = ((i_103713 * 25.0) - num(S37_103650)); double u_103715 = (K_103653 / z_103714); double r_103716 = Jmax(0.7, (0.07 * u_103715));
(void)({ const Value t257673 = x_103636; ({ const Value t257674[] = {Value((f18240((num(s2_103689) * 6.9), Value(z_103714), vx_103643, eye4_103655, bend3_103651, K_103653) - r_103716)), Value(((f18241(Value(z_103714), hy2_103644, high4_103649, K_103653) - (0.95 * u_103715)) - r_103716)), Value((2.0 * r_103716)), Value((2.0 * r_103716))}; invoke(t257673, NM(229), SITE(167770), t257674, uint32_t(4)); }); });
}
} }
(void)({ const Value t257675 = x_103636; invoke(t257675, NM(176), SITE(167771), nullptr, uint32_t(0)); });
}
}
double cx_103661 = f18240(me_103654, Value(Z6_103648), vx_103643, eye4_103655, bend3_103651, K_103653); Value k_103662 = get(self, NM(957), SITE(167772)); double y_103663 = f18241(Value(Z6_103648), hy2_103644, high4_103649, K_103653); Value lean5_103664 = ({ const Value t257676[] = {Value((num(get(self, NM(632), SITE(167773))) * 0.02)), Value((-0.045)), Value(0.045)}; call(G.clamp28_4847, undefined, t257676, uint32_t(3)); });
(void)({ const Value t257677 = x_103636; invoke(t257677, NM(31), SITE(167774), nullptr, uint32_t(0)); });
(void)({ const Value t257678 = x_103636; ({ const Value t257679[] = {Value(cx_103661), Value(y_103663)}; invoke(t257678, NM(195), SITE(167775), t257679, uint32_t(2)); }); });
if (truthy(k_103662)) {
{
(void)({ const Value t257680 = x_103636; ({ const Value t257681[] = {Value(1.0), Value((num(lean5_103664) * 0.35)), Value(((-num(lean5_103664)) * 1.6)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t257680, NM(1524), SITE(167776), t257681, uint32_t(6)); }); });
double u_103717 = (cw_103646 / num(get(k_103662, NM(314), SITE(167777))));
(void)({ const Value t257682 = x_103636; ({ const Value t257683[] = {get(k_103662, NM(154), SITE(167778)), Value(((-num(get(k_103662, NM(580), SITE(167779)))) * u_103717)), Value(((-num(get(k_103662, NM(468), SITE(167780)))) * u_103717)), Value((num(get(k_103662, NM(4), SITE(167781))) * u_103717)), Value((num(get(k_103662, NM(197), SITE(167782))) * u_103717))}; invoke(t257682, NM(46), SITE(167783), t257683, uint32_t(5)); }); });
(void)({ const Value t257684 = TX(332); set(x_103636, NM(235), t257684, SITE(167784)); t257684; });
for (Walk t257685(listed({Value((-1.0)), Value(1.0)})); t257685.next();) { Value q2_103718 = t257685.now();
{
(void)({ const Value t257686 = get(g_103652, NM(272), SITE(167785)); set(x_103636, NM(25), t257686, SITE(167786)); t257686; });
(void)({ const Value t257687 = x_103636; invoke(t257687, NM(31), SITE(167787), nullptr, uint32_t(0)); });
(void)({ const Value t257688 = x_103636; ({ const Value t257689[] = {Value(((num(q2_103718) * cw_103646) * 0.345)), Value(((-cw_103646) * 0.41))}; invoke(t257688, NM(195), SITE(167788), t257689, uint32_t(2)); }); });
(void)({ const Value t257690 = x_103636; ({ const Value t257691[] = {Value(((-cw_103646) * 0.2)), Value(((-cw_103646) * 0.2)), Value((cw_103646 * 0.4)), Value((cw_103646 * 0.4))}; invoke(t257690, NM(44), SITE(167789), t257691, uint32_t(4)); }); });
(void)({ const Value t257692 = x_103636; invoke(t257692, NM(38), SITE(167790), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t257693 = x_103636; invoke(t257693, NM(38), SITE(167791), nullptr, uint32_t(0)); });
if (truthy(get(g_103652, NM(75), SITE(167792)))) {
{
(void)({ const Value t257694 = get(g_103652, NM(75), SITE(167793)); set(x_103636, NM(25), t257694, SITE(167794)); t257694; });
(void)({ const Value t257695 = x_103636; ({ const Value t257696[] = {Value(0.0), Value((num(h4_103638) * 0.9)), w_103637, Value(((num(h4_103638) * 0.1) + 1.0))}; invoke(t257695, NM(44), SITE(167795), t257696, uint32_t(4)); }); });
}
}
(void)({ const Value t257697 = self; ({ const Value t257698[] = {x_103636, Value((flat11_103642 ? vx_103643 : (num(w_103637) / 2.0))), Value((flat11_103642 ? (hy2_103644 * 0.56) : ((hy2_103644 - Jmin(86.0, (hy2_103644 * 0.235))) - 12.0))), Value((flat11_103642 ? Jmin(74.0, (hy2_103644 * 0.34)) : Jmin(86.0, (hy2_103644 * 0.235)))), turn5_103634, Value(flat11_103642)}; invoke(t257697, NM(3915), SITE(167796), t257698, uint32_t(6)); }); });
return undefined;
}
// log 156769
Value w18319(const Call& c) { (void)c;     Value x_103918 = c[0]; Value k_103919 = c[1]; 
return glue({TX(14576), (equal(k_103919, TX(9)) ? TX(14577) : TX(14578)), TX(14579)});
}
// ask 156908
Value w18359(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(142), TX(14730), TX(14731)}), listed({TX(14475), TX(14732), TX(14733)})})});
}
// only 157134
Value w18430(const Call& c) { Globals& G = *now_; (void)c;     Value x_104017 = c[0]; 
return ({ const Value t258358 = ({ const Value t258357[] = {x_104017}; call(G.know_4895, undefined, t258357, uint32_t(1)); }); !truthy(t258358) ? t258358 : Value(equal(get(get(x_104017, NM(232), SITE(168390)), NM(3940), SITE(168391)), TX(3210))); });
}
// lines 157540
Value w18546(const Call& c) { (void)c;      
return listed({listed({TX(2931), TX(15490), TX(14589)}), listed({TX(2), TX(15491), TX(15492)}), listed({TX(2931), TX(15493), TX(14589)}), listed({TX(1446), TX(15494)}), listed({TX(2821), TX(15495), TX(14792)}), listed({TX(2931), TX(15496), TX(14589)}), listed({TX(2), TX(15497)}), listed({TX(2821), TX(15498), TX(15499)}), listed({TX(2931), TX(15500), TX(14589)})});
}
// lines 157559
Value w18555(const Call& c) { Globals& G = *now_; (void)c;     Value x_104140 = c[0]; 
return listed({listed({TX(2), TX(15516)}), listed({TX(2498), TX(15517), TX(14591)}), listed({TX(14560), TX(15518), TX(14681)}), listed({TX(3018), TX(15519), TX(14585)}), listed({TX(2), (truthy(({ const Value t258460[] = {x_104140}; call(G.comes_4896, undefined, t258460, uint32_t(1)); })) ? TX(15520) : TX(15521))}), listed({TX(2930), TX(15522), TX(2426)}), listed({TX(2), (truthy(get(get(x_104140, NM(196), SITE(168591)), NM(630), SITE(168592))) ? TX(15523) : TX(15524))})});
}
// builtHorn 158360
Value w18709(const Call& c) { Globals& G = *now_; (void)c;     Value i_104415 = c[0]; 
return made(SHAPE(737), {(truthy(({ Value t258880; t258880 = ({ const Value t258881 = element(G.BUILT_5042, i_104415); if (t258881.none()) goto L258879; get(t258881, NM(140), SITE(168899)); }); L258879: t258880; })) ? ({ const Value t258878 = ({ Value t258875; t258875 = ({ const Value t258877 = ({ const Value t258876[] = {get(element(G.BUILT_5042, i_104415), NM(140), SITE(168897))}; call(G.hornAt_5044, undefined, t258876, uint32_t(1)); }); if (t258877.none()) goto L258874; get(t258877, NM(64), SITE(168898)); }); L258874: t258875; }); truthy(t258878) ? t258878 : TX(15555); }) : (truthy(element(G.BUILT_5042, i_104415)) ? TX(226) : TX(15555))), ({ const Value t258885 = ({ Value t258883; t258883 = ({ const Value t258884 = element(G.BUILT_5042, i_104415); if (t258884.none()) goto L258882; get(t258884, NM(37), SITE(168900)); }); L258882: t258883; }); truthy(t258885) ? t258885 : TX(15556); })});
}
// function 159026
Value w18879(const Call& c) { Globals& G = *now_; (void)c;     Value f3_104623 = c[0]; 
return Value(less(get(element(G.FAULTS_4950, f3_104623), NM(543), SITE(169270)), Value(0.1), 1));
}
// winterCar 160663
Value w19005(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104958 = c[0]; 
return Value((((less(get(({ Value t260563 = G.CARS4_4928; element(t260563, get(c2_104958, NM(135), SITE(170208))); }), NM(2071), SITE(170209)), Value(100000.0), 0) && !truthy(get(c2_104958, NM(1985), SITE(170210)))) && !truthy(get(c2_104958, NM(2016), SITE(170211)))) && !equal(({ Value t260565; t260565 = ({ const Value t260566 = get(c2_104958, NM(1971), SITE(170212)); if (t260566.none()) goto L260564; get(t260566, NM(110), SITE(170213)); }); L260564: t260565; }), TX(2787))));
}
// season 160979
Value w19086(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105136 = c[0]; 
Value o_105137 = get(s2_105136, NM(499), SITE(171009)); Value k_105138 = ({ const Value t261334 = ({ const Value t261332 = ({ const Value t261330 = global(NM(50), SITE(171010)); ({ const Value t261331[] = {get(o_105137, NM(2004), SITE(171011))}; invoke(t261330, NM(51), SITE(171012), t261331, uint32_t(1)); }); }); ({ const Value t261333[] = {Value(function(w19087, "", 1, {}, 2))}; invoke(t261332, NM(52), SITE(171013), t261333, uint32_t(1)); }); }); ({ const Value t261335[] = {Value(function(w19088, "", 2, {}, 2))}; invoke(t261334, NM(67), SITE(171014), t261335, uint32_t(1)); }); }); Value c2_105139 = element(get(s2_105136, NM(1417), SITE(171015)), 0.0);
return made(SHAPE(2578), {TX(14326), (truthy(lengthOf(get(o_105137, NM(1994), SITE(171016)), SITE(171017))) ? TX(16124) : TX(2)), (truthy(get(o_105137, NM(2210), SITE(171019))) ? TX(16125) : glue({TX(16126), get(o_105137, NM(411), SITE(171018))})), ({ Value t261340 = (truthy(get(o_105137, NM(2210), SITE(171020))) ? TX(16127) : TX(2)); add(t261340, ({ const Value t261338 = ({ const Value t261336 = get(o_105137, NM(261), SITE(171021)); ({ const Value t261337[] = {Value(function(w19089, "", 1, {o_105137}, 2))}; invoke(t261336, NM(52), SITE(171022), t261337, uint32_t(1)); }); }); ({ const Value t261339[] = {TX(220)}; invoke(t261338, NM(17), SITE(171023), t261339, uint32_t(1)); }); })); }), ({ Arr* t261341 = array(2); spread(t261341, ({ const Value t261342 = k_105138; ({ const Value t261343[] = {Value(function(w19090, "", 1, {}, 2))}; invoke(t261342, NM(16), SITE(171024), t261343, uint32_t(1)); }); })); t261341->push(listed({TX(16128), ({ const Value t261344[] = {({ const Value t261345[] = {({ const Value t261346 = k_105138; ({ const Value t261347[] = {Value(function(w19091, "", 1, {}, 2))}; invoke(t261346, NM(16), SITE(171025), t261347, uint32_t(1)); }); })}; call(G.sum3_4916, undefined, t261345, uint32_t(1)); })}; call(G.money_4917, undefined, t261344, uint32_t(1)); })})); Value{t261341}; }), listed({made(SHAPE(745), {TX(16129), TX(16130), listed({({ const Value t261348[] = {TX(16131), listed({TX(4105), TX(666)}), made(SHAPE(2579), {Value(G.WINTERPAY_4978), Value(true)})}; call(G.ch_5174, undefined, t261348, uint32_t(3)); }), ({ const Value t261349[] = {TX(16132), listed({TX(4105), TX(16133)}), made(SHAPE(750), {(truthy(({ const Value t261355 = get(s2_105136, NM(1417), SITE(171029)); ({ const Value t261356[] = {Value(function(w19092, "", 1, {}, 2))}; invoke(t261355, NM(55), SITE(171030), t261356, uint32_t(1)); }); })) ? ({ const Value t261350[] = {element(({ const Value t261353 = ({ const Value t261351 = get(s2_105136, NM(1417), SITE(171026)); ({ const Value t261352[] = {Value(function(w19093, "", 1, {}, 2))}; invoke(t261351, NM(52), SITE(171027), t261352, uint32_t(1)); }); }); ({ const Value t261354[] = {Value(function(w19094, "", 2, {}, 2))}; invoke(t261353, NM(67), SITE(171028), t261354, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_5154, undefined, t261350, uint32_t(1)); }) : Value(0.0)), TX(16134), (truthy(({ const Value t261357 = get(s2_105136, NM(1417), SITE(171031)); ({ const Value t261358[] = {Value(function(w19095, "", 1, {}, 2))}; invoke(t261357, NM(55), SITE(171032), t261358, uint32_t(1)); }); })) ? TX(2) : TX(3653))})}; call(G.ch_5174, undefined, t261349, uint32_t(3)); }), ({ const Value t261359[] = {TX(16135), listed({TX(4105), TX(186)}), made(SHAPE(750), {Value(G.SOUTH3_4979), glue({TX(16136), Value(Jround((num(get(({ const Value t261360[] = {s2_105136}; call(G.southern_5155, undefined, t261360, uint32_t(1)); }), NM(236), SITE(171033))) * 100.0))), TX(16137), ({ const Value t261361[] = {get(({ const Value t261362[] = {s2_105136}; call(G.southern_5155, undefined, t261362, uint32_t(1)); }), NM(888), SITE(171034))}; call(G.money_4917, undefined, t261361, uint32_t(1)); }), TX(16138)}), (truthy(({ const Value t261363 = get(s2_105136, NM(1417), SITE(171035)); ({ const Value t261364[] = {Value(function(w19096, "", 1, {}, 2))}; invoke(t261363, NM(55), SITE(171036), t261364, uint32_t(1)); }); })) ? TX(2) : TX(3656))})}; call(G.ch_5174, undefined, t261359, uint32_t(3)); })})})})});
}
// rented 161026
Value w19130(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105208 = c[0]; 
Value c2_105209 = get(s2_105208, NM(2082), SITE(171403));
if (!truthy(c2_105209)) {
return ({ const Value t261729 = G.V3_5182; ({ const Value t261730[] = {s2_105208}; invoke(t261729, NM(1957), SITE(171404), t261730, uint32_t(1)); }); });
}
Value k_105210 = ({ Value t261731 = G.CARS4_4928; element(t261731, get(c2_105209, NM(135), SITE(171405))); }); Value l_105211 = ({ const Value t261736 = ({ const Value t261734 = ({ const Value t261732 = f5360(s2_105208); ({ const Value t261733[] = {Value(function(w19131, "", 1, {s2_105208}, 2))}; invoke(t261732, NM(16), SITE(171406), t261733, uint32_t(1)); }); }); ({ const Value t261735[] = {Value(function(w19132, "", 1, {}, 2))}; invoke(t261734, NM(52), SITE(171407), t261735, uint32_t(1)); }); }); ({ const Value t261737[] = {Value(function(w19133, "", 2, {}, 2))}; invoke(t261736, NM(67), SITE(171408), t261737, uint32_t(1)); }); });
return made(SHAPE(2592), {TX(16230), glue({({ const Value t261738[] = {get(c2_105209, NM(135), SITE(171409))}; call(G.carName_4934, undefined, t261738, uint32_t(1)); }), TX(15982)}), glue({TX(16231), ({ const Value t261739[] = {get(c2_105209, NM(2083), SITE(171410))}; call(G.money_4917, undefined, t261739, uint32_t(1)); }), TX(3537), (truthy(get(c2_105209, NM(2197), SITE(171412))) ? glue({TX(220), ({ const Value t261740[] = {get(c2_105209, NM(2197), SITE(171411))}; call(G.money_4917, undefined, t261740, uint32_t(1)); }), TX(16232)}) : TX(2))}), get(c2_105209, NM(135), SITE(171413)), ({ const Value t261741[] = {c2_105209}; call(G.coatOf_5007, undefined, t261741, uint32_t(1)); }), listed({listed({TX(16233), Value(toStr(get(k_105210, NM(411), SITE(171414))))}), listed({TX(16234), glue({({ const Value t261742[] = {({ const Value t261743[] = {c2_105209}; call(G.expected_5025, undefined, t261743, uint32_t(1)); })}; call(G.sec5_4919, undefined, t261742, uint32_t(1)); }), TX(2729)})}), listed({TX(2705), ({ const Value t261744[] = {get(c2_105209, NM(1893), SITE(171415))}; call(G.cond_5173, undefined, t261744, uint32_t(1)); })}), listed({TX(2723), ({ const Value t261745[] = {get(c2_105209, NM(1900), SITE(171416))}; call(G.cond_5173, undefined, t261745, uint32_t(1)); })}), listed({TX(2738), glue({Value(Jround(num(get(get(c2_105209, NM(1742), SITE(171417)), NM(12), SITE(171418))))), TX(4856)})})}), listed({TX(2937)}), listed({made(SHAPE(745), {TX(16235), (truthy(lengthOf(l_105211, SITE(171419))) ? TX(2) : TX(16236)), ({ const Value t261746 = l_105211; ({ const Value t261747[] = {Value(function(w19134, "", 2, {s2_105208}, 2))}; invoke(t261746, NM(16), SITE(171420), t261747, uint32_t(1)); }); })})})});
}
// function 161069
Value w19160(const Call& c) { Globals& G = *now_; (void)c;     Value t_105266 = c[0]; 
return glue({get(({ Value t261959 = G.CLASSES_4964; element(t261959, get(t_105266, NM(154), SITE(171667))); }), NM(64), SITE(171668)), TX(16308), get(t_105266, NM(8), SITE(171669))});
}
// function 161185
Value w19201(const Call& c) { (void)c;   const Value v_105342 = c.fn->held_()[0];  Value l2_105344 = c[0]; 
return Value(equal(get(l2_105344, NM(49), SITE(171869)), v_105342));
}
// drive 161197
Value w19206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_105349 = c[0]; const Value t262171 = c[1]; needObject(t262171); Value done2_105350 = get(t262171, NM(885), SITE(171877)); Value home2_105351 = get(t262171, NM(465), SITE(171878)); Value t262172 = get(t262171, NM(1639), SITE(171879)); if (t262172.undef()) t262172 = Value(object()); Value more7_105352 = t262172; 
const Value t262173 = get(self, NM(3587), SITE(171880)); needObject(t262173); Value S37_105353 = get(t262173, NM(631), SITE(171881)); Value go4_105354 = get(t262173, NM(945), SITE(171882));
(void)({ const Value t262174 = self; ({ const Value t262175[] = {made(SHAPE(2612), {Value(true), car3_105349, done2_105350, home2_105351, more7_105352, construct(global(NM(472), SITE(171883)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t262174, NM(388), SITE(171884), t262175, uint32_t(1)); }); });
(void)({ const Value t262177 = ({ Obj* t262176 = object(3); copyInto(t262176, get(S37_105353, NM(2375), SITE(171885))); t262176->put(NM(2376), Value(2.0)); t262176->put(NM(457), Value(1.0)); Value{t262176}; }); set(S37_105353, NM(2375), t262177, SITE(171886)); t262177; });
(void)({ const Value t262178 = TX(2); set(S37_105353, NM(1047), t262178, SITE(171887)); t262178; });
Value t_105355 = ({ const Value t262179 = get(self, NM(3587), SITE(171888)); invoke(t262179, NM(3580), SITE(171889), nullptr, uint32_t(0)); });
Value y_105356 = ({ const Value t262180 = get(more7_105352, NM(336), SITE(171890)); truthy(t262180) ? t262180 : Value(object()); });
(void)({ const Value t262181 = t_105355; ({ const Value t262182[] = {({ Obj* t262183 = object(3); copyInto(t262183, y_105356); t262183->put(NM(4), (truthy(get(y_105356, NM(4), SITE(171893))) ? ({ const Value t262184 = G.WEATHERS_1624; ({ const Value t262185[] = {get(y_105356, NM(4), SITE(171891))}; invoke(t262184, NM(372), SITE(171892), t262185, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t262183->put(NM(78), ({ const Value t262186 = self; ({ const Value t262187[] = {get(more7_105352, NM(78), SITE(171894))}; invoke(t262186, NM(522), SITE(171895), t262187, uint32_t(1)); }); })); Value{t262183}; })}; invoke(t262181, NM(2874), SITE(171896), t262182, uint32_t(1)); }); });
(void)({ const Value t262188[] = {TX(2832)}; call(go4_105354, undefined, t262188, uint32_t(1)); });
(void)({ const Value t262189 = global(NM(50), SITE(171897)); ({ const Value t262190[] = {get(S37_105353, NM(1826), SITE(171898)), made(SHAPE(2613), {get(t_105355, NM(2620), SITE(171899)), Value(true)})}; invoke(t262189, NM(443), SITE(171900), t262190, uint32_t(2)); }); });
(void)({ const Value t262192 = (truthy(get(more7_105352, NM(1526), SITE(171903))) ? ({ Value t262191 = get(t_105355, NM(2620), SITE(171901)); add(t262191, Value((num(get(more7_105352, NM(1526), SITE(171902))) * 1000.0))); }) : Value(0.0)); set(t_105355, NM(552), t262192, SITE(171904)); t262192; });
return undefined;
}
// cat 162121
Value w19303(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_7227;
}
// still 162125
Value w19307(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_7225;
}
// function 162496
Value w19331(const Call& c) { (void)c;     Value c2_105706 = c[0]; 
return ({ const Value t263183 = c2_105706; ({ const Value t263184[] = {TX(3829), Value(function(w19332, "", 1, {c2_105706}, 2))}; invoke(t263183, NM(2264), SITE(173023), t263184, uint32_t(2)); }); });
}
// HALF 162700
Value w19382(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_5270);
}
// covered 162710
Value w19392(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_5288;
}
// lies2 162758
Value w19419(const Call& c) { (void)c;     Value t_105826 = c[0]; Value who4_105827 = c[1]; Value x_105828 = c[2]; Value d_105829 = c[3]; Value t263406 = c[4]; if (t263406.undef()) t263406 = Value(object()); Value o_105830 = t263406; 
return ({ Obj* t263407 = object(7); t263407->put(NM(936), who4_105827); t263407->put(NM(7), x_105828); t263407->put(NM(139), d_105829); t263407->put(NM(138), TX(16442)); t263407->put(NM(147), t_105826); t263407->put(NM(900), Value(1.0)); copyInto(t263407, o_105830); Value{t263407}; });
}
// css11 163970
Value w19622(const Call& c) { (void)c;     Value c2_106259 = c[0]; Value t264552 = c[1]; if (t264552.undef()) t264552 = Value(1.0); Value a2_106260 = t264552; 
return glue({TX(89), element(c2_106259, 0.0), TX(1), element(c2_106259, 1.0), TX(1), element(c2_106259, 2.0), TX(1), a2_106260, TX(21)});
}
// function 165337
Value w19755(const Call& c) { (void)c;   const Value m3_106609 = c.fn->held_()[0];  Value p_106610 = c[0]; 
return ({ const Value t265570 = p_106610; ({ const Value t265571[] = {get(m3_106609, NM(7), SITE(174844)), Value(1.42), Value(function(w19756, "", 1, {}, 2)), Value((-0.05))}; invoke(t265570, NM(447), SITE(174845), t265571, uint32_t(4)); }); });
}
// still 165582
Value w19811(const Call& c) { Globals& G = *now_; (void)c;     Value x_106716 = c[0]; Value V4_106717 = c[1]; Value P15_106718 = c[2]; Value s2_106719 = c[3]; Value shop2_106720 = c[4]; 
const Value t265884 = V4_106717; needObject(t265884); Value k_106721 = get(t265884, NM(158), SITE(175048)); Value X_106722 = get(t265884, NM(108), SITE(175049)); Value g_106723 = get(t265884, NM(8), SITE(175050)); Value w_106724 = get(t265884, NM(4), SITE(175051)); Value h4_106725 = get(t265884, NM(197), SITE(175052)); Value B13_106726 = get(V4_106717, NM(113), SITE(175053)); Value R4_106727 = ({ const Value t265885[] = {Value(23.0)}; call(G.rng6_5403, undefined, t265885, uint32_t(1)); }); Value p_106728 = ({ const Value t265886[] = {x_106716, k_106721}; construct(G.Pen2_1682, t265886, uint32_t(2)); }); double L3_106729 = ({ Value t265887 = get(P15_106718, NM(154), SITE(175054)); (num(t265887) - G.HALL3_5409); }); Value E2_106730 = ({ Value t265888 = get(P15_106718, NM(154), SITE(175055)); add(t265888, Value(G.HALL3_5409)); }); Value day17_106731 = ({ const Value t265889[] = {get(s2_106719, NM(127), SITE(175056))}; call(G.dayOf4_5201, undefined, t265889, uint32_t(1)); }); bool truck3_106732 = equal(get(get(shop2_106720, NM(581), SITE(175057)), NM(1985), SITE(175058)), TX(1339)); Value out10_106733 = glue({TX(2448), Value(double(i32(num(({ const Value t265890[] = {Value(16.0), Value(150.0), day17_106731}; call(G.mix25_5396, undefined, t265890, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t265891[] = {Value(22.0), Value(178.0), day17_106731}; call(G.mix25_5396, undefined, t265891, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t265892[] = {Value(34.0), Value(190.0), day17_106731}; call(G.mix25_5396, undefined, t265892, uint32_t(3)); }))) | i32(0.0))), TX(21)});
(void)({ const Value t265893 = TX(16746); set(x_106716, NM(25), t265893, SITE(175059)); t265893; });
(void)({ const Value t265894 = x_106716; ({ const Value t265895[] = {Value(0.0), Value(0.0), w_106724, h4_106725}; invoke(t265894, NM(44), SITE(175060), t265895, uint32_t(4)); }); });
(void)({ const Value t265896 = out10_106733; set(x_106716, NM(25), t265896, SITE(175061)); t265896; });
(void)({ const Value t265897 = x_106716; ({ const Value t265898[] = {Value(({ Value t265900 = ({ const Value t265899[] = {Value(L3_106729)}; call(X_106722, undefined, t265899, uint32_t(1)); }); (num(t265900) - (0.6 * num(k_106721))); })), Value(0.0), Value((((num(E2_106730) - L3_106729) + 1.2) * num(k_106721))), B13_106726}; invoke(t265897, NM(44), SITE(175062), t265898, uint32_t(4)); }); });
(void)({ const Value t265901 = p_106728; ({ const Value t265902[] = {({ const Value t265903[] = {Value(L3_106729)}; call(X_106722, undefined, t265903, uint32_t(1)); }), B13_106726, Value(function(w19812, "", 1, {E2_106730, Value(L3_106729), R4_106727, Value(truck3_106732), day17_106731, shop2_106720}, 2))}; invoke(t265901, NM(53), SITE(175063), t265902, uint32_t(3)); }); });
(void)({ const Value t265904 = p_106728; ({ const Value t265905[] = {({ const Value t265906[] = {get(P15_106718, NM(154), SITE(175064))}; call(X_106722, undefined, t265906, uint32_t(1)); }), B13_106726, Value(function(w19818, "", 1, {Value(truck3_106732), shop2_106720}, 2))}; invoke(t265904, NM(53), SITE(175065), t265905, uint32_t(3)); }); });
Value G17_106734 = ({ const Value t265907 = x_106716; ({ const Value t265908[] = {Value(0.0), B13_106726, Value(0.0), g_106723}; invoke(t265907, NM(280), SITE(175066), t265908, uint32_t(4)); }); });
(void)({ const Value t265909 = G17_106734; ({ const Value t265910[] = {Value(0.0), TX(16747)}; invoke(t265909, NM(43), SITE(175067), t265910, uint32_t(2)); }); });
(void)({ const Value t265911 = G17_106734; ({ const Value t265912[] = {Value(1.0), TX(16748)}; invoke(t265911, NM(43), SITE(175068), t265912, uint32_t(2)); }); });
(void)({ const Value t265913 = G17_106734; set(x_106716, NM(25), t265913, SITE(175069)); t265913; });
(void)({ const Value t265914 = x_106716; ({ const Value t265915[] = {({ const Value t265916[] = {Value(L3_106729)}; call(X_106722, undefined, t265916, uint32_t(1)); }), B13_106726, Value(((num(E2_106730) - L3_106729) * num(k_106721))), Value((num(g_106723) - num(B13_106726)))}; invoke(t265914, NM(44), SITE(175070), t265915, uint32_t(4)); }); });
{ double n3_106771 = 0.0;
for (; (n3_106771 < 160.0); (n3_106771 = (n3_106771 + 1.0))) {
{
(void)({ const Value t265918 = (less(call(R4_106727, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16749) : TX(16750)); set(x_106716, NM(25), t265918, SITE(175071)); t265918; });
(void)({ const Value t265919 = x_106716; ({ const Value t265920[] = {({ Value t265923 = ({ const Value t265921[] = {Value(L3_106729)}; call(X_106722, undefined, t265921, uint32_t(1)); }); add(t265923, Value((({ Value t265922 = call(R4_106727, undefined, nullptr, uint32_t(0)); (num(t265922) * (num(E2_106730) - L3_106729)); }) * num(k_106721)))); }), add(B13_106726, Value(({ Value t265924 = call(R4_106727, undefined, nullptr, uint32_t(0)); (num(t265924) * (num(g_106723) - num(B13_106726))); }))), Value(5.0), Value(1.2)}; invoke(t265919, NM(44), SITE(175072), t265920, uint32_t(4)); }); });
}
} }
(void)({ const Value t265925 = TX(16751); set(x_106716, NM(25), t265925, SITE(175073)); t265925; });
(void)({ const Value t265926 = x_106716; ({ const Value t265927[] = {Value(0.0), g_106723, w_106724, Value((num(h4_106725) - num(g_106723)))}; invoke(t265926, NM(44), SITE(175074), t265927, uint32_t(4)); }); });
(void)({ const Value t265928 = TX(16752); set(x_106716, NM(25), t265928, SITE(175075)); t265928; });
(void)({ const Value t265929 = x_106716; ({ const Value t265930[] = {({ const Value t265931[] = {Value(L3_106729)}; call(X_106722, undefined, t265931, uint32_t(1)); }), g_106723, Value(((num(E2_106730) - L3_106729) * num(k_106721))), Value(1.0)}; invoke(t265929, NM(44), SITE(175076), t265930, uint32_t(4)); }); });
(void)({ const Value t265932 = p_106728; ({ const Value t265933[] = {({ const Value t265934[] = {get(P15_106718, NM(154), SITE(175077))}; call(X_106722, undefined, t265934, uint32_t(1)); }), g_106723, Value(function(w19826, "", 1, {shop2_106720, Value(truck3_106732)}, 2))}; invoke(t265932, NM(53), SITE(175078), t265933, uint32_t(3)); }); });
return undefined;
}
// function 165866
Value w19853(const Call& c) { (void)c;   const double L3_106858 = num(c.fn->held_()[0]); const Value R4_106856 = c.fn->held_()[1];  Value p2_106862 = c[0]; 
{ double a2_106863 = (-0.3);
for (; (a2_106863 < L3_106858); (void)(a2_106863 = (a2_106863 + 0.7))) {
(void)({ const Value t266347 = p2_106862; ({ const Value t266348[] = {Value(a2_106863), Value((0.25 + (num(call(R4_106856, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(16822), Value(0.0)}; invoke(t266347, NM(137), SITE(175329), t266348, uint32_t(5)); }); });
} }
(void)({ const Value t266349 = p2_106862; ({ const Value t266350[] = {Value(0.0), Value(0.0), Value(L3_106858), Value(0.45), TX(16823), Value(0.0)}; invoke(t266349, NM(152), SITE(175330), t266350, uint32_t(6)); }); });
{ double a2_106864 = 0.2;
for (; (a2_106864 < L3_106858); (void)(a2_106864 = (a2_106864 + 1.3))) {
(void)({ const Value t266352 = p2_106862; ({ const Value t266353[] = {Value(a2_106864), Value(0.3), Value(0.07), Value(0.62), TX(16824), Value(0.0)}; invoke(t266352, NM(152), SITE(175331), t266353, uint32_t(6)); }); });
} }
for (Walk t266354(listed({Value(0.5), Value(0.74)})); t266354.next();) { Value y_106865 = t266354.now();
(void)({ const Value t266355 = p2_106862; ({ const Value t266356[] = {listed({listed({Value(0.0), y_106865}), listed({Value(L3_106858), y_106865})}), TX(16776), Value(0.008)}; invoke(t266355, NM(198), SITE(175332), t266356, uint32_t(3)); }); });
}
(void)({ const Value t266357 = p2_106862; ({ const Value t266358[] = {Value((L3_106858 - 0.95)), Value(0.42), Value(function(w19854, "", 1, {}, 2))}; invoke(t266357, NM(447), SITE(175333), t266358, uint32_t(3)); }); });
return undefined;
}
// function 167837
Value w20077(const Call& c) { Globals& G = *now_; (void)c;     Value r_107480 = c[0]; 
return listed({r_107480, ({ const Value t267665 = global(NM(50), SITE(176265)); ({ const Value t267666[] = {({ const Value t267667 = get(element(G.OWN9_5440, r_107480), NM(4034), SITE(176266)); truthy(t267667) ? t267667 : Value(object()); })}; invoke(t267665, NM(458), SITE(176267), t267666, uint32_t(1)); }); })});
}
// function 169021
Value w20243(const Call& c) { Globals& G = *now_; (void)c;   const double up6_107888 = num(c.fn->held_()[0]); const Value G17_107880 = c.fn->held_()[1];  Value p3_107931 = c[0]; 
(void)({ const Value t269444 = p3_107931; ({ const Value t269445[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t269444, NM(330), SITE(177984), t269445, uint32_t(3)); }); });
(void)({ const Value t269446[] = {p3_107931, add(Value(up6_107888), get(G17_107880, NM(557), SITE(177985)))}; call(G.boxstand_1693, undefined, t269446, uint32_t(2)); });
return undefined;
}
// function 169199
Value w20274(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_108024 = c.fn->held_()[0];  Value p2_108045 = c[0]; 
return ({ const Value t269670[] = {p2_108045, get(s2_108024, NM(4033), SITE(178239))}; call(G.drawing_5230, undefined, t269670, uint32_t(2)); });
}
// play 169918
Value w20405(const Call& c) { (void)c;   const Value d_108355 = c.fn->held_()[0];  Value c2_108357 = c[0]; 
return f6210(c2_108357, d_108355);
}
// won 169919
Value w20406(const Call& c) { Globals& G = *now_; (void)c;     Value d_108358 = c[0]; 
return made(SHAPE(2667), {({ Value t270377 = made(SHAPE(2748), {(truthy(get(d_108358, NM(1668), SITE(178853))) ? TX(17033) : TX(17034)), glue({({ const Value t270376 = get(d_108358, NM(2113), SITE(178854)); truthy(t270376) ? t270376 : TX(17035); }), TX(17036)}), TX(17037)}); element(t270377, get(d_108358, NM(56), SITE(178855))); }), (equal(get(d_108358, NM(56), SITE(178856)), TX(3270)) ? listed({({ const Value t270378[] = {d_108358, made(SHAPE(2747), {TX(3360), ({ const Value t270379[] = {d_108358, Value(0.1), Value(15.0)}; call(G.late_5584, undefined, t270379, uint32_t(3)); }), Value(0.0), ({ const Value t270380[] = {d_108358, G.clock4_7325}; call(G.raced_5582, undefined, t270380, uint32_t(2)); })})}; call(G.at14_5585, undefined, t270378, uint32_t(2)); }), ({ const Value t270381[] = {d_108358, made(SHAPE(2747), {TX(3360), ({ const Value t270382[] = {d_108358, Value(0.5), Value(15.6)}; call(G.late_5584, undefined, t270382, uint32_t(3)); }), Value(0.0), ({ const Value t270383[] = {d_108358, G.book_7326}; call(G.raced_5582, undefined, t270383, uint32_t(2)); })})}; call(G.at14_5585, undefined, t270381, uint32_t(2)); })}) : listed({({ const Value t270384[] = {d_108358, made(SHAPE(2747), {TX(3360), ({ const Value t270385[] = {d_108358, Value(0.1), Value(18.4)}; call(G.late_5584, undefined, t270385, uint32_t(3)); }), Value(0.0), ({ const Value t270386[] = {d_108358, G.home_7323}; call(G.raced_5582, undefined, t270386, uint32_t(2)); })})}; call(G.at14_5585, undefined, t270384, uint32_t(2)); }), ({ const Value t270387[] = {d_108358, made(SHAPE(2747), {TX(3360), ({ const Value t270388[] = {d_108358, Value(0.4), Value(18.6)}; call(G.late_5584, undefined, t270388, uint32_t(3)); }), Value(0.0), ({ const Value t270389[] = {d_108358, G.cup2_7324}; call(G.raced_5582, undefined, t270389, uint32_t(2)); })})}; call(G.at14_5585, undefined, t270387, uint32_t(2)); })}))});
}
// tick 170035
Value w20422(const Call& c) { (void)c;   const Value snd_108390 = c.fn->held_()[0];  Value l_108394 = c[0]; 
return ({ Value t270510; t270510 = ({ const Value t270511 = snd_108390; if (t270511.none()) goto L270509; ({ const Value t270512[] = {l_108394}; invoke(t270511, NM(2457), SITE(178969), t270512, uint32_t(1)); }); }); L270509: t270510; });
}
// base 170733
Value w20523(const Call& c) { Globals& G = *now_; (void)c;     Value p_108811 = c[0]; Value b_108812 = c[1]; 
Value R4_108813 = ({ const Value t271554[] = {Value(59.0)}; call(G.rng7_5602, undefined, t271554, uint32_t(1)); });
(void)({ const Value t271555[] = {p_108811, b_108812}; call(G.sky_5613, undefined, t271555, uint32_t(2)); });

(void)f20524((-9.9), 5.3, 6.4, TX(17194), TX(17195), TX(16710), p_108811);
(void)f20524(4.6, 5.6, 5.9, TX(17196), TX(17197), TX(17198), p_108811);
(void)({ const Value t271556 = p_108811; ({ const Value t271557[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17199), Value(0.0)}; invoke(t271556, NM(152), SITE(179570), t271557, uint32_t(6)); }); });
{ double y_108824 = 0.1; double i_108825 = 0.0;
for (; (y_108824 < 7.6); (void)(y_108824 = (y_108824 + 0.42)), (i_108825 = (i_108825 + 1.0))) {
{
(void)({ const Value t271559 = p_108811; ({ const Value t271560[] = {listed({listed({Value((-4.6)), Value(y_108824)}), listed({Value(4.6), Value(y_108824)})}), TX(17200), Value(0.018)}; invoke(t271559, NM(198), SITE(179571), t271560, uint32_t(3)); }); });
{ double a2_108826 = ((-4.6) + (double(i32(i_108825) & i32(1.0)) * 0.5));
for (; (a2_108826 < 4.6); (void)(a2_108826 = (a2_108826 + 1.0))) {
{
(void)({ const Value t271562 = p_108811; ({ const Value t271563[] = {listed({listed({Value(a2_108826), Value(y_108824)}), listed({Value(a2_108826), Value((y_108824 + 0.42))})}), TX(17201), Value(0.014)}; invoke(t271562, NM(198), SITE(179572), t271563, uint32_t(3)); }); });
if (less(call(R4_108813, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t271564 = p_108811; ({ const Value t271565[] = {Value(a2_108826), Value(y_108824), Value(1.0), Value(0.42), (less(call(R4_108813, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17202) : TX(540)), Value(0.0)}; invoke(t271564, NM(152), SITE(179573), t271565, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t271566 = p_108811; ({ const Value t271567[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17203)}; invoke(t271566, NM(152), SITE(179574), t271567, uint32_t(5)); }); });
(void)({ const Value t271568 = p_108811; ({ const Value t271569[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17204)}; invoke(t271568, NM(152), SITE(179575), t271569, uint32_t(5)); }); });
(void)({ const Value t271570 = p_108811; ({ const Value t271571[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17204)}; invoke(t271570, NM(152), SITE(179576), t271571, uint32_t(5)); }); });
for (Walk t271572(listed({Value((-3.75)), Value(2.35)})); t271572.next();) { Value a2_108827 = t271572.now();
{
(void)({ const Value t271573 = p_108811; ({ const Value t271574[] = {Value((num(a2_108827) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17204)}; invoke(t271573, NM(152), SITE(179577), t271574, uint32_t(5)); }); });
(void)({ const Value t271575 = p_108811; ({ const Value t271576[] = {a2_108827, Value(1.08), Value(1.4), Value(1.6), TX(17205), Value(1.0), Value(0.0), Value(0.03)}; invoke(t271575, NM(152), SITE(179578), t271576, uint32_t(8)); }); });
{ double q2_108828 = 0.2;
for (; (q2_108828 < 1.4); (void)(q2_108828 = (q2_108828 + 0.2))) {
(void)({ const Value t271578 = p_108811; ({ const Value t271579[] = {listed({listed({add(a2_108827, Value(q2_108828)), Value(1.08)}), listed({add(a2_108827, Value(q2_108828)), Value(2.68)})}), TX(17206), Value(0.035)}; invoke(t271578, NM(198), SITE(179579), t271579, uint32_t(3)); }); });
} }
(void)({ const Value t271580 = p_108811; ({ const Value t271581[] = {listed({listed({a2_108827, Value(1.9)}), listed({add(a2_108827, Value(1.4)), Value(1.9)})}), TX(17206), Value(0.035)}; invoke(t271580, NM(198), SITE(179580), t271581, uint32_t(3)); }); });
}
}
for (Walk t271582(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t271582.next();) { Value a2_108829 = t271582.now();
{
(void)({ const Value t271583 = p_108811; ({ const Value t271584[] = {Value((num(a2_108829) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17204)}; invoke(t271583, NM(152), SITE(179581), t271584, uint32_t(5)); }); });
(void)({ const Value t271585 = p_108811; ({ const Value t271586[] = {a2_108829, Value(4.55), Value(0.88), Value(1.7), TX(17205), Value(1.0), Value(0.0), Value(0.03)}; invoke(t271585, NM(152), SITE(179582), t271586, uint32_t(8)); }); });
(void)({ const Value t271587 = p_108811; ({ const Value t271588[] = {listed({listed({add(a2_108829, Value(0.44)), Value(4.55)}), listed({add(a2_108829, Value(0.44)), Value(6.25)})}), TX(17207), Value(0.04)}; invoke(t271587, NM(198), SITE(179583), t271588, uint32_t(3)); }); });
(void)({ const Value t271589 = p_108811; ({ const Value t271590[] = {listed({listed({a2_108829, Value(5.5)}), listed({add(a2_108829, Value(0.88)), Value(5.5)})}), TX(17207), Value(0.04)}; invoke(t271589, NM(198), SITE(179584), t271590, uint32_t(3)); }); });
}
}
for (Walk t271591(listed({Value((-1.62)), Value(1.18)})); t271591.next();) { Value a2_108830 = t271591.now();
{
(void)({ const Value t271592 = p_108811; ({ const Value t271593[] = {a2_108830, Value(0.3), Value(0.44), Value(2.42), ({ const Value t271594 = p_108811; ({ const Value t271595[] = {a2_108830, Value(0.0), add(a2_108830, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17203)}), listed({Value(0.4), TX(17208)}), listed({Value(1.0), TX(17203)})}; invoke(t271594, NM(251), SITE(179585), t271595, uint32_t(7)); }); })}; invoke(t271592, NM(152), SITE(179586), t271593, uint32_t(5)); }); });
(void)({ const Value t271596 = p_108811; ({ const Value t271597[] = {Value((num(a2_108830) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17209)}; invoke(t271596, NM(152), SITE(179587), t271597, uint32_t(5)); }); });
(void)({ const Value t271598 = p_108811; ({ const Value t271599[] = {Value((num(a2_108830) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17209)}; invoke(t271598, NM(152), SITE(179588), t271599, uint32_t(5)); }); });
}
}
(void)({ const Value t271600 = p_108811; ({ const Value t271601[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17210)}; invoke(t271600, NM(152), SITE(179589), t271601, uint32_t(5)); }); });
for (Walk t271602(listed({Value((-0.98)), Value(0.06)})); t271602.next();) { Value a2_108831 = t271602.now();
{
(void)({ const Value t271603 = p_108811; ({ const Value t271604[] = {a2_108831, Value(0.24), Value(0.92), Value(2.3), TX(17211)}; invoke(t271603, NM(152), SITE(179590), t271604, uint32_t(5)); }); });
for (Walk t271605(listed({Value(0.4), Value(1.2)})); t271605.next();) { Value y_108832 = t271605.now();
(void)({ const Value t271606 = p_108811; ({ const Value t271607[] = {add(a2_108831, Value(0.14)), y_108832, Value(0.64), Value(0.66), TX(17212), TX(17213), Value(0.0), Value(0.014)}; invoke(t271606, NM(152), SITE(179591), t271607, uint32_t(8)); }); });
}
(void)({ const Value t271608 = p_108811; ({ const Value t271609[] = {add(a2_108831, Value((less(a2_108831, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17214)}; invoke(t271608, NM(137), SITE(179592), t271609, uint32_t(4)); }); });
}
}
(void)({ const Value t271610 = p_108811; ({ const Value t271611[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17215)}; invoke(t271610, NM(152), SITE(179593), t271611, uint32_t(5)); }); });
(void)({ const Value t271612 = p_108811; ({ const Value t271613[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17209)}; invoke(t271612, NM(152), SITE(179594), t271613, uint32_t(5)); }); });
(void)({ const Value t271614 = p_108811; ({ const Value t271615[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17216), TX(3895), Value(0.03), Value(0.035)}; invoke(t271614, NM(152), SITE(179595), t271615, uint32_t(8)); }); });
(void)({ const Value t271616 = p_108811; ({ const Value t271617[] = {element(b_108812, 0.0), Value((-0.12)), Value(({ Value t271618 = element(b_108812, 1.0); (num(t271618) - num(element(b_108812, 0.0))); })), Value(0.24), TX(17217), Value(0.0)}; invoke(t271616, NM(152), SITE(179596), t271617, uint32_t(6)); }); });
{ double a2_108833 = std::floor(num(element(b_108812, 0.0)));
for (; ({ double t271620 = a2_108833; less(Value(t271620), element(b_108812, 1.0), 0); }); (void)(a2_108833 = (a2_108833 + 0.8))) {
(void)({ const Value t271621 = p_108811; ({ const Value t271622[] = {listed({listed({Value(a2_108833), Value((-0.12))}), listed({Value((a2_108833 + 0.06)), Value(0.12)})}), TX(17218), Value(0.014)}; invoke(t271621, NM(198), SITE(179597), t271622, uint32_t(3)); }); });
} }
(void)({ const Value t271623 = p_108811; ({ const Value t271624[] = {element(b_108812, 0.0), Value((-0.26)), Value(({ Value t271625 = element(b_108812, 1.0); (num(t271625) - num(element(b_108812, 0.0))); })), Value(0.15), TX(17219), Value(1.0)}; invoke(t271623, NM(152), SITE(179598), t271624, uint32_t(6)); }); });
(void)({ const Value t271626[] = {p_108811, b_108812, Value((-0.26)), TX(17147), TX(17220), R4_108813, Value(16.0)}; call(G.wet6_5614, undefined, t271626, uint32_t(7)); });
(void)({ const Value t271627[] = {p_108811, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools4_5615, undefined, t271627, uint32_t(2)); });
{ double a2_108834 = (std::floor((num(element(b_108812, 0.0)) / 3.0)) * 3.0);
for (; ({ double t271629 = a2_108834; less(Value(t271629), element(b_108812, 1.0), 0); }); (void)(a2_108834 = (a2_108834 + 3.0))) {
(void)({ const Value t271630 = p_108811; ({ const Value t271631[] = {listed({listed({Value(a2_108834), Value((-1.92))}), listed({Value((a2_108834 + 1.5)), Value((-1.92))}), listed({Value((a2_108834 + 1.46)), Value((-2.06))}), listed({Value((a2_108834 - 0.06)), Value((-2.06))})}), TX(17221), Value(0.0)}; invoke(t271630, NM(236), SITE(179599), t271631, uint32_t(3)); }); });
} }
if (less(element(b_108812, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t271632 = p_108811; ({ const Value t271633[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1730), Value(0.1)}; invoke(t271632, NM(270), SITE(179600), t271633, uint32_t(3)); }); });
(void)({ const Value t271634 = p_108811; ({ const Value t271635[] = {TX(17222), TX(1687)}; invoke(t271634, NM(232), SITE(179601), t271635, uint32_t(2)); }); });
(void)({ const Value t271636 = p_108811; ({ const Value t271637[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(17078)}; invoke(t271636, NM(236), SITE(179602), t271637, uint32_t(2)); }); });
}
}
(void)({ const Value t271638 = p_108811; ({ const Value t271639[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1730), Value(0.1)}; invoke(t271638, NM(270), SITE(179603), t271639, uint32_t(3)); }); });
(void)({ const Value t271640 = p_108811; ({ const Value t271641[] = {TX(17223), TX(1687)}; invoke(t271640, NM(232), SITE(179604), t271641, uint32_t(2)); }); });
(void)({ const Value t271642 = p_108811; ({ const Value t271643[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(17078)}; invoke(t271642, NM(236), SITE(179605), t271643, uint32_t(2)); }); });
return undefined;
}
// function 171561
Value w20607(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_109218 = num(c.fn->held_()[0]); const Value on13_109217 = c.fn->held_()[1]; const Value T5_109213 = c.fn->held_()[2];  Value p2_109220 = c[0]; 
(void)({ const Value t272774 = p2_109220; ({ const Value t272775[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17291), Value(1.0), Value(0.0), Value(0.006)}; invoke(t272774, NM(152), SITE(180705), t272775, uint32_t(8)); }); });
(void)({ const Value t272776 = p2_109220; ({ const Value t272777[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t272778 = p2_109220; ({ const Value t272779[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17292)}), listed({Value(1.0), TX(17293)})}; invoke(t272778, NM(251), SITE(180706), t272779, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t272776, NM(152), SITE(180707), t272777, uint32_t(8)); }); });
(void)({ const Value t272780 = p2_109220; ({ const Value t272781[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17294), Value(1.0), Value(0.0), Value(0.006)}; invoke(t272780, NM(152), SITE(180708), t272781, uint32_t(8)); }); });
(void)({ const Value t272782 = p2_109220; ({ const Value t272783[] = {TX(17295), Value(0.5), Value((-0.19)), Value(0.15), TX(17296)}; invoke(t272782, NM(147), SITE(180709), t272783, uint32_t(5)); }); });
(void)({ const Value t272784 = p2_109220; ({ const Value t272785[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(16884), Value(0.0)}; invoke(t272784, NM(152), SITE(180710), t272785, uint32_t(6)); }); });
(void)({ const Value t272786 = p2_109220; ({ const Value t272787[] = {Value(0.5), Value(0.012), Value(0.016), TX(7086), G.INK18_5653, Value(0.006)}; invoke(t272786, NM(137), SITE(180711), t272787, uint32_t(6)); }); });
double W9_109221 = (0.92 / 4.0); double H6_109222 = (1.06 / 5.0);
{ double i_109230 = 0.0;
for (; ({ double t272789 = i_109230; (t272789 < G.weeksOf_5675); }); (i_109230 = (i_109230 + 1.0))) {
{
double a2_109231 = (0.04 + (Jmod(i_109230, 4.0) * W9_109221)); double b_109232 = ((-0.32) - (double(i32((i_109230 / 4.0)) | i32(0.0)) * H6_109222));
(void)({ const Value t272790 = p2_109220; ({ const Value t272791[] = {Value(a2_109231), Value((b_109232 - H6_109222)), Value(W9_109221), Value(H6_109222), Value(0.0), TX(17297), Value(0.0), Value(0.007)}; invoke(t272790, NM(152), SITE(180712), t272791, uint32_t(8)); }); });
if ((z_109218 > 70.0)) {
(void)({ const Value t272792 = p2_109220; ({ const Value t272793[] = {Value(toStr(Value((i_109230 + 1.0)))), Value((a2_109231 + (W9_109221 / 2.0))), Value(((b_109232 - (H6_109222 * 0.5)) - 0.036)), Value(0.1), TX(17298)}; invoke(t272792, NM(147), SITE(180713), t272793, uint32_t(5)); }); });
}
}
} }
{ Box* i_109233 = box(Value(0.0));
for (bool t272794 = false;; t272794 = true) { if (t272794) { i_109233 = box(i_109233->v); (i_109233->v = Value((num(i_109233->v) + 1.0)));
 } if (!({ Value t272795 = i_109233->v; less(t272795, Value(G.weeksOf_5675), 0); })) break;
{
Value u_109234 = ({ const Value t272796[] = {on13_109217, Value(({ double t272798 = G.RING2_5666; (t272798 + ({ Value t272797 = i_109233->v; (num(t272797) * G.STEP12_5667); })); })), Value(({ double t272801 = ({ double t272800 = G.RING2_5666; (t272800 + ({ Value t272799 = i_109233->v; (num(t272799) * G.STEP12_5667); })); }); (t272801 + (G.STEP12_5667 * 0.92)); }))}; call(G.st2_5657, undefined, t272796, uint32_t(3)); });
if (less(u_109234, Value(0.0), 2)) {
break;
}
double a2_109235 = (0.04 + ((Jmod(num(i_109233->v), 4.0) + 0.5) * W9_109221)); double b_109236 = ((-0.32) - ((double(i32((num(i_109233->v) / 4.0)) | i32(0.0)) + 0.5) * H6_109222)); Value q2_109237 = ({ const Value t272802[] = {Value(function(w20608, "", 1, {Value(reinterpret_cast<uint64_t>(i_109233), 0), Value(a2_109235), Value(b_109236)}, 2))}; call(G.curve5_5671, undefined, t272802, uint32_t(1)); });
Value tip3_109238 = ({ const Value t272803[] = {p2_109220, q2_109237, u_109234, TX(17299), Value(0.017)}; call(G.inked_5670, undefined, t272803, uint32_t(5)); });
if (less(u_109234, Value(1.0), 0)) {
(void)({ const Value t272804 = tip3_109238; set(self, NM(547), t272804, SITE(180714)); t272804; });
}
}
} }
double busy3_109223 = ({ Value t272811 = ({ const Value t272805[] = {on13_109217, Value((G.RING2_5666 - 0.5)), Value((G.RING2_5666 - 0.05))}; call(G.st2_5657, undefined, t272805, uint32_t(3)); }); (num(t272811) * (1.0 - num(({ const Value t272806[] = {on13_109217, Value((({ double t272808 = G.RING2_5666; (t272808 + ({ double t272807 = G.weeksOf_5675; (t272807 * G.STEP12_5667); })); }) + 0.1)), Value((({ double t272810 = G.RING2_5666; (t272810 + ({ double t272809 = G.weeksOf_5675; (t272809 * G.STEP12_5667); })); }) + 0.7))}; call(G.st2_5657, undefined, t272806, uint32_t(3)); })))); }); Value hang2_109224 = listed({Value((1.035 + (0.006 * std::sin((num(T5_109213) * 0.8))))), Value((-0.78))}); Value tip2_109225 = (truthy(({ const Value t272813 = ({ const bool t272812 = (busy3_109223 > 0.0); !t272812 ? Value(t272812) : get(self, NM(547), SITE(180716)); }); !truthy(t272813) ? t272813 : Value(less(on13_109217, Value(G.RING2_5666), 1)); })) ? get(self, NM(547), SITE(180715)) : listed({Value(0.15), Value((-0.42))})); Value A3_109226 = listed({({ const Value t272814[] = {element(hang2_109224, 0.0), element(tip2_109225, 0.0), Value(busy3_109223)}; call(G.mix35_5655, undefined, t272814, uint32_t(3)); }), ({ const Value t272815[] = {element(hang2_109224, 1.0), element(tip2_109225, 1.0), Value(busy3_109223)}; call(G.mix35_5655, undefined, t272815, uint32_t(3)); })}); double l_109227 = 0.3; Value rot_109228 = ({ const Value t272816[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T5_109213) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_109223)}; call(G.mix35_5655, undefined, t272816, uint32_t(3)); }); Value B13_109229 = listed({Value((num(element(A3_109226, 0.0)) - (std::cos(num(rot_109228)) * l_109227))), Value((num(element(A3_109226, 1.0)) - (std::sin(num(rot_109228)) * l_109227)))});
(void)({ const Value t272817 = TX(17300); set(get(p2_109220, NM(7), SITE(180717)), NM(173), t272817, SITE(180718)); t272817; });
(void)({ const double t272818 = 0.008; set(get(p2_109220, NM(7), SITE(180719)), NM(177), Value(t272818), SITE(180720)); t272818; });
(void)({ const Value t272819 = get(p2_109220, NM(7), SITE(180721)); invoke(t272819, NM(174), SITE(180722), nullptr, uint32_t(0)); });
(void)({ const Value t272820 = get(p2_109220, NM(7), SITE(180723)); ({ const Value t272821[] = {Value(0.99), Value(0.0)}; invoke(t272820, NM(181), SITE(180724), t272821, uint32_t(2)); }); });
(void)({ const Value t272822 = get(p2_109220, NM(7), SITE(180725)); ({ Arr* t272823 = array(3); t272823->push(Value(((num(add(Value(0.99), element(B13_109229, 0.0))) / 2.0) + (0.1 * busy3_109223)))); t272823->push(Value(((num(element(B13_109229, 1.0)) / 2.0) - (0.22 * busy3_109223)))); spread(t272823, B13_109229); const Value t272823r = invoke(t272822, NM(227), SITE(180726), t272823->a, uint32_t(t272823->n)); keep(t272823); t272823r; }); });
(void)({ const Value t272824 = get(p2_109220, NM(7), SITE(180727)); invoke(t272824, NM(178), SITE(180728), nullptr, uint32_t(0)); });
(void)({ const Value t272825 = p2_109220; ({ Arr* t272826 = array(3); spread(t272826, B13_109229); t272826->push(Value(function(w20609, "", 1, {Value(l_109227)}, 2))); t272826->push(rot_109228); const Value t272826r = invoke(t272825, NM(447), SITE(180729), t272826->a, uint32_t(t272826->n)); keep(t272826); t272826r; }); });
return undefined;
}
// function 171836
Value w20663(const Call& c) { (void)c;     Value a2_109442 = c[0]; Value b_109443 = c[1]; 
return Value(({ double t273224 = std::fabs(num(element(b_109443, 1.0))); (t273224 - std::fabs(num(element(a2_109442, 1.0)))); }));
}
// function 172807
Value w20790(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109978 = c[0]; 
(void)({ const Value t274548 = p2_109978; ({ const Value t274549[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16396), G.INK21_5726, Value(0.02)}; invoke(t274548, NM(152), SITE(181829), t274549, uint32_t(7)); }); });
(void)({ const Value t274550 = p2_109978; ({ const Value t274551[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17497)}; invoke(t274550, NM(236), SITE(181830), t274551, uint32_t(2)); }); });
{ double i_109979 = 0.0;
for (; (i_109979 < 12.0); (i_109979 = (i_109979 + 1.0))) {
(void)({ const Value t274553 = p2_109978; ({ const Value t274554[] = {Value(((-0.15) + (Jmod(i_109979, 4.0) * 0.075))), Value((0.14 + (double(i32((i_109979 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_109979 > 7.0) ? TX(17053) : TX(1687)), Value(0.0)}; invoke(t274553, NM(152), SITE(181831), t274554, uint32_t(6)); }); });
} }
(void)({ const Value t274555 = p2_109978; ({ const Value t274556[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(7162), G.INK21_5726, Value(0.01)}; invoke(t274555, NM(152), SITE(181832), t274556, uint32_t(7)); }); });
(void)({ const Value t274557 = p2_109978; ({ const Value t274558[] = {TX(17498), Value(0.07), Value(0.325), Value(0.07), TX(17499), TX(9), Value(600.0)}; invoke(t274557, NM(147), SITE(181833), t274558, uint32_t(7)); }); });
return undefined;
}
// function 172845
Value w20797(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110009 = c.fn->held_()[0];  Value p2_110021 = c[0]; 
return ({ const Value t274649 = p2_110021; ({ const Value t274650[] = {get(q2_110009, NM(135), SITE(181875)), Value(((-num(({ const Value t274651[] = {q2_110009}; call(G.mid4_5739, undefined, t274651, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(866), {Value(0.0), Value(1.0)})}; invoke(t274649, NM(957), SITE(181876), t274650, uint32_t(5)); }); });
}
// back 172965
Value w20806(const Call& c) { Globals& G = *now_; (void)c;     Value p_110061 = c[0]; 
(void)({ const Value t274783 = p_110061; ({ const Value t274784[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4180), Value(0.0)}; invoke(t274783, NM(152), SITE(181927), t274784, uint32_t(6)); }); });
{ double i_110062 = 0.0;
for (; (i_110062 < 40.0); (i_110062 = (i_110062 + 1.0))) {
(void)({ const Value t274786 = p_110061; ({ const Value t274787[] = {Value((num(({ const Value t274788[] = {Value(1.0), Value(i_110062)}; call(G.hash_228, undefined, t274788, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t274789[] = {Value(2.0), Value(i_110062)}; call(G.hash_228, undefined, t274789, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t274790[] = {Value(3.0), Value(i_110062)}; call(G.hash_228, undefined, t274790, uint32_t(2)); })), Value(0.012), TX(17535), Value(0.0)}; invoke(t274786, NM(152), SITE(181928), t274787, uint32_t(6)); }); });
} }
(void)({ const Value t274791 = p_110061; ({ const Value t274792[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4205)}; invoke(t274791, NM(152), SITE(181929), t274792, uint32_t(5)); }); });
for (Walk t274793(listed({listed({Value(0.9), TX(17536)}), listed({Value(0.76), TX(17536)}), listed({Value(0.62), TX(17536)}), listed({Value(0.48), TX(17537)}), listed({Value(0.34), TX(17538)})})); t274793.next();) { const Value t274794 = listOf(t274793.now()); Value y_110063 = element(t274794, 0.0); Value c2_110064 = element(t274794, 1.0);
{
(void)({ const Value t274795 = p_110061; ({ const Value t274796[] = {Value(9.6), Value((num(y_110063) - 0.06)), Value(0.27), Value(0.12), TX(17539), G.INK21_5726, Value(0.02)}; invoke(t274795, NM(152), SITE(181930), t274796, uint32_t(7)); }); });
(void)({ const Value t274797 = p_110061; ({ const Value t274798[] = {Value(9.67), y_110063, Value(0.04), c2_110064, Value(0.0)}; invoke(t274797, NM(137), SITE(181931), t274798, uint32_t(5)); }); });
(void)({ const Value t274799 = p_110061; ({ const Value t274800[] = {Value(9.8), y_110063, Value(0.04), c2_110064, Value(0.0)}; invoke(t274799, NM(137), SITE(181932), t274800, uint32_t(5)); }); });
}
}
return undefined;
}
// heardshop 173112
Value w20831(const Call& c) { (void)c;     Value q2_110112 = c[0]; 
return made(SHAPE(2792), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4449), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2910), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(736), Value((-3.0)), Value(0.3)})}), Value(function(w20832, "back", 3, {}, 2)), Value(function(w20835, "live", 2, {q2_110112}, 2))});
}
// live 173388
Value w20878(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110236 = c.fn->held_()[0];  Value p_110237 = c[0]; Value t_110238 = c[1]; 
(void)({ const Value t275224[] = {p_110237, get(q2_110236, NM(872), SITE(182122)), Value(6.4)}; call(G.auto_5740, undefined, t275224, uint32_t(3)); });
Value x_110239 = ({ const Value t275225[] = {Value((-0.9)), Value(2.35), ({ const Value t275226[] = {Value((num(t_110238) / 3.0))}; call(G.clamp52_5727, undefined, t275226, uint32_t(1)); })}; call(G.mix38_5728, undefined, t275225, uint32_t(3)); }); double r_110240 = 0.31; double flat11_110241 = (0.02 * Jmax(0.0, num(({ const Value t275227[] = {Value((num(x_110239) / r_110240))}; call(G.sin9_5731, undefined, t275227, uint32_t(1)); }))));
(void)({ const Value t275228[] = {p_110237, Value((num(x_110239) - 0.62)), get(q2_110236, NM(49), SITE(182123)), ({ Obj* t275229 = object(3); t275229->put(NM(147), t_110238); t275229->put(NM(139), Value(1.0)); copyInto(t275229, (less(t_110238, Value(3.0), 0) ? made(SHAPE(2805), {Value((num(x_110239) * 4.8)), Value(1.0), made(SHAPE(640), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_110238, Value(4.4), 0) ? made(SHAPE(921), {made(SHAPE(1435), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(921), {made(SHAPE(97), {listed({({ const Value t275230[] = {Value(0.4), Value(0.55), ({ const Value t275231[] = {t_110238, Value(4.4), Value(5.0)}; call(G.st3_5683, undefined, t275231, uint32_t(3)); })}; call(G.mix38_5728, undefined, t275230, uint32_t(3)); }), ({ const Value t275232[] = {Value((-0.5)), Value(0.02), ({ const Value t275233[] = {t_110238, Value(4.4), Value(5.0)}; call(G.st3_5683, undefined, t275233, uint32_t(3)); })}; call(G.mix38_5728, undefined, t275232, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t275229}; })}; call(G.man2_5736, undefined, t275228, uint32_t(4)); });
(void)({ const Value t275234 = p_110237; ({ const Value t275235[] = {x_110239, Value(0.3), Value(0.5), Value(0.04)}; invoke(t275234, NM(330), SITE(182124), t275235, uint32_t(4)); }); });
(void)({ const Value t275236 = p_110237; ({ const Value t275237[] = {x_110239, Value((r_110240 - flat11_110241)), Value(function(w20879, "", 1, {x_110239, Value(r_110240), t_110238}, 2))}; invoke(t275236, NM(447), SITE(182125), t275237, uint32_t(3)); }); });
return undefined;
}
// function 173538
Value w20901(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110302 = c[0]; 
(void)({ const Value t275419 = p2_110302; ({ const Value t275420[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(7107), G.INK21_5726, Value(0.01)}; invoke(t275419, NM(152), SITE(182189), t275420, uint32_t(7)); }); });
{ Box* i_110303 = box(Value(0.0));
for (bool t275421 = false;; t275421 = true) { if (t275421) { i_110303 = box(i_110303->v); (i_110303->v = Value((num(i_110303->v) + 1.0)));
 } if (!less(i_110303->v, Value(7.0), 0)) break;
(void)({ const Value t275422 = p2_110302; ({ const Value t275423[] = {Value((0.12 + (num(i_110303->v) * 0.15))), Value(0.16), Value(function(w20902, "", 1, {Value(reinterpret_cast<uint64_t>(i_110303), 0)}, 2)), Value(0.0)}; invoke(t275422, NM(447), SITE(182190), t275423, uint32_t(4)); }); });
} }
return undefined;
}
// function 173846
Value w20955(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110420 = c.fn->held_()[0]; const bool T5_110421 = truthy(c.fn->held_()[1]); const Value y02_110423 = c.fn->held_()[2]; const Value draw4_110422 = c.fn->held_()[3]; const Value big3_110424 = c.fn->held_()[4]; const Value t_110438 = c.fn->held_()[5]; const double foot8_110427 = num(c.fn->held_()[6]); const Value bw_110425 = c.fn->held_()[7]; const Value bh_110426 = c.fn->held_()[8];  Value p2_110439 = c[0]; 
(void)({ const Value t275875 = p2_110439; ({ const Value t275876[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t275875, NM(330), SITE(182337), t275876, uint32_t(3)); }); });
if (equal(get(q2_110420, NM(1985), SITE(182338)), TX(2629))) {
{
(void)({ const Value t275877 = p2_110439; ({ const Value t275878[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(17658)}; invoke(t275877, NM(236), SITE(182339), t275878, uint32_t(2)); }); });
(void)({ const Value t275879 = p2_110439; ({ const Value t275880[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(17658)}; invoke(t275879, NM(236), SITE(182340), t275880, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_110420, NM(1985), SITE(182341)), TX(4435))) {
for (Walk t275881(listed({Value((-0.42)), Value(0.42)})); t275881.next();) { Value a2_110440 = t275881.now();
{
(void)({ const Value t275882 = p2_110439; ({ const Value t275883[] = {Value((num(a2_110440) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(4550), G.INK21_5726, Value(0.06)}; invoke(t275882, NM(152), SITE(182342), t275883, uint32_t(7)); }); });
{ double i_110441 = 0.0;
for (; (i_110441 < 9.0); (i_110441 = (i_110441 + 1.0))) {
(void)({ const Value t275885 = p2_110439; ({ const Value t275886[] = {Value(({ double t275887 = (num(a2_110440) - 0.28); (t275887 + (i_110441 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(17682), Value(0.0)}; invoke(t275885, NM(152), SITE(182343), t275886, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t275888(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t275888.next();) { Value a2_110442 = t275888.now();
(void)({ const Value t275889 = p2_110439; ({ const Value t275890[] = {a2_110442, Value(0.0), Value(0.14), Value(0.09), TX(17658)}; invoke(t275889, NM(152), SITE(182344), t275890, uint32_t(5)); }); });
}
(void)({ const Value t275891 = p2_110439; ({ const Value t275892[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(16795)}; invoke(t275891, NM(152), SITE(182345), t275892, uint32_t(5)); }); });
}
}
}
if (T5_110421) {
(void)({ const Value t275893 = p2_110439; ({ const Value t275894[] = {Value(0.0), Value(0.13), Value(function(w20956, "", 1, {}, 2))}; invoke(t275893, NM(447), SITE(182346), t275894, uint32_t(3)); }); });
} else {
{
(void)({ const Value t275895 = p2_110439; ({ const Value t275896[] = {Value(0.0), y02_110423, Value(function(w20957, "", 1, {draw4_110422}, 2)), Value(0.0), big3_110424}; invoke(t275895, NM(447), SITE(182347), t275896, uint32_t(5)); }); });
Value u_110444 = ({ const Value t275897[] = {Value(((num(t_110438) - 2.4) / 2.0))}; call(G.clamp52_5727, undefined, t275897, uint32_t(1)); });
if (less(u_110444, Value(1.0), 0)) {
(void)({ const Value t275898 = p2_110439; ({ const Value t275899[] = {Value(0.0), Value(foot8_110427), Value(function(w20958, "", 1, {bw_110425, bh_110426, u_110444, big3_110424, t_110438}, 2)), Value(0.0), big3_110424}; invoke(t275898, NM(447), SITE(182348), t275899, uint32_t(5)); }); });
} else {
(void)({ const Value t275900 = p2_110439; ({ const Value t275901[] = {Value(1.35), Value(0.0), Value(function(w20959, "", 1, {}, 2))}; invoke(t275900, NM(447), SITE(182349), t275901, uint32_t(3)); }); });
}
}
}
return undefined;
}
// constructor 173994
Value w20981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_110492 = c[0]; 
(void)({ const Value t276043[] = {app_110492, TX(17715), Value(array())}; superCall(self, c.fn, t276043, uint32_t(3), fresh); });
(void)({ const Value t276044 = get(self, NM(107), SITE(182410)); ({ const Value t276045[] = {TX(17235), TX(17433)}; invoke(t276044, NM(2404), SITE(182411), t276045, uint32_t(2)); }); });
(void)({ const Value t276046 = self; invoke(t276046, NM(1867), SITE(182412), nullptr, uint32_t(0)); });
return self;
}
// function 174750
Value w21074(const Call& c) { (void)c;      
return Value(0.0);
}
// back 174994
Value w21124(const Call& c) { Globals& G = *now_; (void)c;     Value p_110954 = c[0]; Value w_110955 = c[1]; Value h4_110956 = c[2]; 
(void)({ const Value t277165[] = {p_110954, w_110955, h4_110956, listed({TX(17902), TX(17903)}), made(SHAPE(2845), {TX(17904), listed({TX(5342), TX(17905)})})}; call(G.room6_5810, undefined, t277165, uint32_t(5)); });
{ double y_110957 = 0.12;
for (; (y_110957 < 1.05); (void)(y_110957 = (y_110957 + 0.155))) {
(void)({ const Value t277167 = p_110954; ({ const Value t277168[] = {listed({listed({Value((-0.1)), Value(y_110957)}), listed({add(w_110955, Value(0.1)), Value(y_110957)})}), TX(17906), Value(0.008)}; invoke(t277167, NM(198), SITE(183022), t277168, uint32_t(3)); }); });
} }
{ double a2_110958 = 0.0;
for (; less(Value(a2_110958), w_110955, 0); (void)(a2_110958 = (a2_110958 + 0.31))) {
(void)({ const Value t277170 = p_110954; ({ const Value t277171[] = {listed({listed({Value(a2_110958), Value(0.12)}), listed({Value(a2_110958), Value(1.05)})}), TX(17564), Value(0.008)}; invoke(t277170, NM(198), SITE(183023), t277171, uint32_t(3)); }); });
} }
(void)({ const Value t277172 = p_110954; ({ const Value t277173[] = {Value((-0.1)), Value(1.05), add(w_110955, Value(0.2)), Value(0.05), TX(17907), Value(0.0)}; invoke(t277172, NM(152), SITE(183024), t277173, uint32_t(6)); }); });
(void)({ const Value t277174[] = {p_110954, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(17908), TX(17909)}; call(G.window_2_5808, undefined, t277174, uint32_t(7)); });
(void)({ const Value t277175 = p_110954; ({ const Value t277176[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(17910), Value(0.0)}; invoke(t277175, NM(236), SITE(183025), t277176, uint32_t(3)); }); });
(void)({ const Value t277177 = p_110954; ({ const Value t277178[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(17788), G.INK22_5781, Value(0.02)}; invoke(t277177, NM(152), SITE(183026), t277178, uint32_t(7)); }); });
(void)({ const Value t277179 = p_110954; ({ const Value t277180[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1687), Value(0.012)}; invoke(t277179, NM(198), SITE(183027), t277180, uint32_t(3)); }); });
(void)({ const Value t277181 = p_110954; ({ const Value t277182[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1687), Value(0.012)}; invoke(t277181, NM(198), SITE(183028), t277182, uint32_t(3)); }); });
(void)({ const Value t277183 = p_110954; ({ const Value t277184[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(17053), Value(0.02)}; invoke(t277183, NM(198), SITE(183029), t277184, uint32_t(3)); }); });
(void)({ const Value t277185 = p_110954; ({ const Value t277186[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17471), Value(0.02)}; invoke(t277185, NM(198), SITE(183030), t277186, uint32_t(3)); }); });
(void)({ const Value t277187 = p_110954; ({ const Value t277188[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17500)}; invoke(t277187, NM(152), SITE(183031), t277188, uint32_t(5)); }); });
{ double i_110959 = 0.0;
for (; (i_110959 < 7.0); (i_110959 = (i_110959 + 1.0))) {
(void)({ const Value t277190 = p_110954; ({ const Value t277191[] = {Value((4.2 + (i_110959 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t277192 = listed({TX(4204), TX(17475), TX(17013), TX(17911)}); element(t277192, Jmod(i_110959, 4.0)); }), G.INK22_5781, Value(0.006)}; invoke(t277190, NM(152), SITE(183032), t277191, uint32_t(7)); }); });
} }
(void)({ const Value t277193 = p_110954; ({ const Value t277194[] = {Value(5.35), Value(0.0), Value(function(w21125, "", 1, {}, 2))}; invoke(t277193, NM(447), SITE(183033), t277194, uint32_t(3)); }); });
(void)({ const Value t277195 = p_110954; ({ const Value t277196[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5617), G.INK22_5781, Value(0.02)}; invoke(t277195, NM(152), SITE(183034), t277196, uint32_t(7)); }); });
{ double i_110962 = 0.0;
for (; (i_110962 < 9.0); (i_110962 = (i_110962 + 1.0))) {
(void)({ const Value t277198 = p_110954; ({ const Value t277199[] = {listed({listed({Value((3.06 + (i_110962 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_110962 * 0.19))), Value((-0.23))})}), TX(4205), Value(0.02)}; invoke(t277198, NM(198), SITE(183035), t277199, uint32_t(3)); }); });
} }
return undefined;
}
// tint 175257
Value w21167(const Call& c) { (void)c;     Value c2_111064 = c[0]; 
return c2_111064;
}
// over 175454
Value w21198(const Call& c) { (void)c;     Value p_111135 = c[0]; 
for (Walk t277789(listed({Value(4.4), Value(6.6)})); t277789.next();) { Value a2_111136 = t277789.now();
(void)({ const Value t277790 = p_111135; ({ const Value t277791[] = {add(a2_111136, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t277790, NM(329), SITE(183280), t277791, uint32_t(5)); }); });
}
(void)({ const Value t277792 = p_111135; ({ const Value t277793[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t277792, NM(329), SITE(183281), t277793, uint32_t(5)); }); });
return undefined;
}
// function 176092
Value w21323(const Call& c) { Globals& G = *now_; (void)c;     Value p_111532 = c[0]; Value w_111533 = c[1]; Value h4_111534 = c[2]; 
(void)({ const Value t278742[] = {p_111532, Value((-0.1)), add(w_111533, Value(0.2)), add(h4_111534, Value(0.2)), TX(17825), Value(0.16)}; call(G.planks3_5757, undefined, t278742, uint32_t(6)); });
(void)({ const Value t278743 = p_111532; ({ const Value t278744[] = {Value(1.02), Value((num(h4_111534) * 0.4)), Value(0.9), Value((num(h4_111534) * 0.5)), ({ const Value t278745 = p_111532; ({ const Value t278746[] = {Value(0.0), Value((num(h4_111534) * 0.4)), Value(0.0), Value((num(h4_111534) * 0.9)), listed({Value(0.0), TX(17826)}), listed({Value(1.0), TX(17955)})}; invoke(t278745, NM(251), SITE(183730), t278746, uint32_t(6)); }); }), TX(17777), Value(0.0), Value(0.05)}; invoke(t278743, NM(152), SITE(183731), t278744, uint32_t(8)); }); });
{ double i_111535 = 0.0;
for (; (i_111535 < 6.0); (i_111535 = (i_111535 + 1.0))) {
(void)({ const Value t278748 = p_111532; ({ const Value t278749[] = {Value((1.1 + (i_111535 * 0.13))), Value(({ double t278751 = (num(h4_111534) * 0.56); (t278751 + (0.015 * num(({ const Value t278750[] = {Value(i_111535)}; call(G.sin11_5784, undefined, t278750, uint32_t(1)); })))); })), Value(0.011), TX(4160), Value(0.0)}; invoke(t278748, NM(137), SITE(183732), t278749, uint32_t(5)); }); });
} }
(void)({ const Value t278752 = p_111532; ({ const Value t278753[] = {Value((-0.1)), Value((-0.1)), add(w_111533, Value(0.2)), Value(((num(h4_111534) * 0.22) + 0.1)), ({ const Value t278754 = p_111532; ({ const Value t278755[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_111534) * 0.22)), listed({Value(0.0), TX(17364)}), listed({Value(1.0), TX(18172)})}; invoke(t278754, NM(251), SITE(183733), t278755, uint32_t(6)); }); }), G.INK22_5781, Value(0.0), Value(0.004)}; invoke(t278752, NM(152), SITE(183734), t278753, uint32_t(8)); }); });
return undefined;
}
// function 176888
Value w21469(const Call& c) { Globals& G = *now_; (void)c;     Value __111940 = c[0]; Value n3_111941 = c[1]; 
return glue({TX(15529), ({ const Value t279931 = Value(({ double t279930 = num(n3_111941); (t279930 / num(element(get(get(G.U_21, NM(581), SITE(184630)), NM(2378), SITE(184631)), 0.0))); })); ({ const Value t279932[] = {Value(2.0)}; invoke(t279931, NM(189), SITE(184632), t279932, uint32_t(1)); }); }), TX(18304)});
}
// scene 176977
Value w21484(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_111958 = c[0]; 
return ({ const Value t280026 = G.tale_5185; ({ const Value t280027[] = {get(self, NM(77), SITE(184710)), id_111958}; invoke(t280026, NM(2044), SITE(184711), t280027, uint32_t(2)); }); });
}
// function 177107
Value w21503(const Call& c) { (void)c;     Value d_111985 = c[0]; 
return get(d_111985, NM(147), SITE(184902));
}
// function 177429
Value w21575(const Call& c) { Globals& G = *now_; (void)c;     const Value t280889 = listOf(c[0]); Value to_112142 = element(t280889, 0.0); Value a2_112143 = element(t280889, 1.0); Value b_112144 = element(t280889, 2.0); 
return glue({TX(18419), to_112142, TX(18420), ({ const Value t280890[] = {b_112144}; call(G.h3_5857, undefined, t280890, uint32_t(1)); }), TX(16388), ({ const Value t280891[] = {a2_112143}; call(G.h3_5857, undefined, t280891, uint32_t(1)); }), TX(4882)});
}
// function 177977
Value w21716(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_5921, undefined, nullptr, uint32_t(0))));
}
// function 178358
Value w21738(const Call& c) { Globals& G = *now_; (void)c;     Value e_112454 = c[0]; 
if (!truthy(call(G.ended_5939, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_112455 = !truthy(get(({ const Value t282054[] = {TX(4803)}; call(G.__5870, undefined, t282054, uint32_t(1)); }), NM(979), SITE(186781)));
if (truthy(({ const bool t282057 = up6_112455; !t282057 ? Value(t282057) : ({ const Value t282055 = get(e_112454, NM(3609), SITE(186782)); ({ const Value t282056[] = {TX(18661)}; invoke(t282055, NM(3610), SITE(186783), t282056, uint32_t(1)); }); }); }))) {
{
(void)f6318(false);
(void)(G.swallow_5941 = ({ const Value t282058 = global(NM(1058), SITE(186784)); invoke(t282058, NM(966), SITE(186785), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t282059 = get(e_112454, NM(3609), SITE(186786)); ({ const Value t282060[] = {TX(18662)}; invoke(t282059, NM(3610), SITE(186787), t282060, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_112456 = ({ const Value t282061 = get(e_112454, NM(3609), SITE(186788)); ({ const Value t282062[] = {TX(18663)}; invoke(t282061, NM(3610), SITE(186789), t282062, uint32_t(1)); }); });
if (truthy(({ const Value t282063 = pedal2_112456; !truthy(t282063) ? t282063 : Value(!up6_112455); }))) {
return undefined;
}
(void)f6318(!up6_112455);
(void)({ const Value t282064 = e_112454; invoke(t282064, NM(2405), SITE(186790), nullptr, uint32_t(0)); });
if (truthy(pedal2_112456)) {
(void)({ const Value t282065 = e_112454; invoke(t282065, NM(3633), SITE(186791), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_5940 = ({ const Value t282066 = global(NM(1058), SITE(186792)); invoke(t282066, NM(966), SITE(186793), nullptr, uint32_t(0)); }));
}
return undefined;
}
// nosOn 178522
Value w21746(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_5897, NM(957), SITE(186880)), NM(2172), SITE(186881)), NM(2106), SITE(186882)), Value(0.0), 1) && !truthy(call(G.off2_6031, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_5897, NM(1047), SITE(186883)), TX(38)) && equal(call(G.phase_6058, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// crank6 179004
Value w21818(const Call& c) { Globals& G = *now_; (void)c;     Value v_112541 = c[0]; 
(void)(G.cranking_6039 = v_112541);
if (truthy(v_112541)) {
(void)({ const Value t282532 = G.host3_5878; ({ const Value t282533[] = {TX(2777), made(SHAPE(1090), {Value(72.0), Value((truthy(get(G.S36_5897, NM(1767), SITE(187263))) ? num(get(get(G.S36_5897, NM(2375), SITE(187261)), NM(4128), SITE(187262))) : 0.0))})}; invoke(t282532, NM(2366), SITE(187264), t282533, uint32_t(2)); }); });
}
(void)({ const Value t282534 = G.host3_5878; ({ const Value t282535[] = {TX(1199), made(SHAPE(67), {v_112541})}; invoke(t282534, NM(2366), SITE(187265), t282535, uint32_t(2)); }); });
return undefined;
}
// function 179373
Value w21879(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282778 = get(G.body2_5871, NM(18), SITE(187528)); ({ const Value t282779[] = {TX(13903)}; invoke(t282778, NM(2423), SITE(187529), t282779, uint32_t(1)); }); });
}
// function 179472
Value w21925(const Call& c) { (void)c;     Value a2_112654 = c[0]; 
return listed({element(a2_112654, 0.0), element(a2_112654, 1.0)});
}
// controls 179577
Value w21978(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283334 = ({ const Value t283328 = ({ const Value t283326 = global(NM(50), SITE(188045)); ({ const Value t283327[] = {G.CONTROLS_5895}; invoke(t283326, NM(458), SITE(188046), t283327, uint32_t(1)); }); }); ({ const Value t283329[] = {Value(function(w21979, "", 1, {}, 2))}; invoke(t283328, NM(319), SITE(188047), t283329, uint32_t(1)); }); }); !truthy(t283334) ? t283334 : Value(!truthy(lengthOf(({ const Value t283330 = global(NM(50), SITE(188048)); ({ const Value t283331[] = {({ const Value t283332 = G.store4_4638; ({ const Value t283333[] = {TX(97), Value(object())}; invoke(t283332, NM(191), SITE(188049), t283333, uint32_t(2)); }); })}; invoke(t283330, NM(458), SITE(188050), t283331, uint32_t(1)); }); }), SITE(188051)))); });
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)w191, "waterface.js:47 function"},
{(const void*)w214, "germanchurches.js:49 function"},
{(const void*)w296, "germanyland.js:128 function"},
{(const void*)f349, "road.js:142 again3"},
{(const void*)w495, "roadcars.js:75 function"},
{(const void*)w567, "figure.js:164 function"},
{(const void*)f582, "figure.js:201 straw2"},
{(const void*)w659, "figure.js:214 plug"},
{(const void*)f764, "roadbeasts.js:62 person"}, {(const void*)w764, "roadbeasts.js:62 person"},
{(const void*)f767, "nature.js:18 tamed"},
{(const void*)f875, "roadstop.js:63 pumps"},
{(const void*)w1014, "stationlocal.js:94 function"},
{(const void*)g1115, "stationlocal.js:159 function"}, {(const void*)w1115, "stationlocal.js:159 function"},
{(const void*)g1131, "stationlocal.js:168 function"}, {(const void*)w1131, "stationlocal.js:168 function"},
{(const void*)w1212, "stationwild.js:42 function"},
{(const void*)w1230, "stationwild.js:54 function"},
{(const void*)w1312, "stationrest.js:54 function"},
{(const void*)g1374, "stationmoonrest.js:17 function"}, {(const void*)w1374, "stationmoonrest.js:17 function"},
{(const void*)w1525, "stationway.js:57 function"},
{(const void*)f1530, "stationlife.js:234 shadow"},
{(const void*)f1696, "carart.js:1361 hatOf"},
{(const void*)w1740, "carart.js:1465 function"},
{(const void*)f1771, "skylight.js:46 pool"},
{(const void*)f1808, "weather.js:240 find2"},
{(const void*)w1818, "weatherview.js:22 function"},
{(const void*)w1823, "shopwrecks.js:16 function"},
{(const void*)w1838, "shopwrecks.js:56 function"},
{(const void*)w1854, "roadcut.js:21 function"},
{(const void*)f1873, "groundwork.js:8 groundwork"},
{(const void*)f1879, "groundwork.js:18 bare6"},
{(const void*)w1974, "roadpaint.js:85 function"},
{(const void*)f2074, "roadview.js:382 ragged"},
{(const void*)f2100, "roadview.js:418 headland"},
{(const void*)w2120, "roadview.js:444 function"},
{(const void*)f2265, "roadview.js:723 sign4"}, {(const void*)w2265, "roadview.js:723 sign4"},
{(const void*)f2266, "roadview.js:725 on13"},
{(const void*)f2271, "roadview.js:737 picnic2"},
{(const void*)f2310, "roadview.js:822 rope3"},
{(const void*)w2382, "roadview.js:304 function"},
{(const void*)w2447, "roadview.js:876 function"},
{(const void*)w2486, "alpsland.js:73 function"},
{(const void*)f2632, "nevadaland.js:169 r"},
{(const void*)f2711, "africahouses.js:36 plant3"},
{(const void*)f2763, "africaview.js:143 y"},
{(const void*)w2771, "stalls.js:28 pick"},
{(const void*)w2795, "africamarket.js:66 function"},
{(const void*)f2823, "asiaview.js:117 r"}, {(const void*)w2823, "asiaview.js:117 r"},
{(const void*)f2826, "asiaview.js:122 terraces"},
{(const void*)w2863, "asiaview.js:170 function"},
{(const void*)f2959, "africaplaces.js:75 hut6"}, {(const void*)w2959, "africaplaces.js:75 hut6"},
{(const void*)f2997, "floridaview.js:78 r"},
{(const void*)f3059, "floridaplaces.js:70 state4"},
{(const void*)f3081, "floridaplaces.js:122 rooster"},
{(const void*)w3229, "mooncity.js:118 function"},
{(const void*)f3284, "mooncity.js:186 y"},
{(const void*)f3369, "moonlockview.js:38 G17"},
{(const void*)f3375, "moonlockview.js:67 G17"},
{(const void*)f3411, "mooncars.js:28 extra"},
{(const void*)f3600, "japantokyo.js:174 top3"},
{(const void*)f3628, "japantokyo.js:217 at15"},
{(const void*)f3676, "japansights.js:37 signal"},
{(const void*)w3731, "japanroad.js:17 function"},
{(const void*)w3823, "gorge.js:62 function"},
{(const void*)f3852, "bridges.js:30 q2"},
{(const void*)f3979, "roofs.js:122 a2"},
{(const void*)w4044, "borewall.js:36 function"},
{(const void*)f4068, "fans.js:32 blob3"},
{(const void*)f4075, "fans.js:50 x"},
{(const void*)f4157, "stakes.js:5 band3"},
{(const void*)f4233, "form3.js:137 bb"}, {(const void*)w4233, "form3.js:137 bb"},
{(const void*)f4286, "form3.js:127 uv"}, {(const void*)w4286, "form3.js:127 uv"},
{(const void*)w4363, "houses.js:36 sheet"},
{(const void*)f4453, "meet.js:68 pole2"},
{(const void*)f4721, "solid.js:72 us_"},
{(const void*)f4838, "traffic.js:47 car2"},
{(const void*)w4870, "traffic.js:380 function"},
{(const void*)f4872, "traffic.js:395 stern"},
{(const void*)f4881, "traffic.js:522 hays"},
{(const void*)w5097, "builder.js:31 function"},
{(const void*)w5191, "builder.js:69 ok"},
{(const void*)w5450, "career.js:898 function"},
{(const void*)f5487, "career.js:934 firstRace"},
{(const void*)f5578, "shopcar.js:46 geo"},
{(const void*)w5582, "shopcar.js:54 function"},
{(const void*)w5595, "shopmarta.js:21 function"},
{(const void*)f5631, "shopunder.js:46 at15"}, {(const void*)w5631, "shopunder.js:46 at15"},
{(const void*)w5742, "shopdrive.js:42 function"},
{(const void*)f5833, "shophome.js:124 act4"}, {(const void*)w5833, "shophome.js:124 act4"},
{(const void*)w5847, "shopshed.js:119 shedV10"},
{(const void*)f5906, "shopshed.js:198 x"},
{(const void*)w5939, "shopshed.js:233 fx"},
{(const void*)w5943, "shopshed.js:238 view"},
{(const void*)f5951, "shopshed.js:250 x"},
{(const void*)w6017, "shoppaint.js:12 at"},
{(const void*)w6027, "shoppaint.js:36 function"},
{(const void*)w6037, "shoppaint.js:58 function"},
{(const void*)w6068, "shopacts.js:48 function"},
{(const void*)w6112, "shopacts.js:113 fx"},
{(const void*)w6256, "shopfilm.js:52 function"},
{(const void*)f6265, "storynear.js:67 bust2"},
{(const void*)w6271, "storynear.js:75 function"},
{(const void*)f6363, "main.js:526 text"},
{(const void*)w6392, "shim.js:2 querySelector"},
{(const void*)w6413, "units.js:22 num"},
{(const void*)w6418, "tune.js:18 dynoGrid"},
{(const void*)w6447, "draw.js:87 at"},
{(const void*)w6650, "dials2.js:268 max"},
{(const void*)w6658, "dials2.js:290 function"},
{(const void*)w6785, "dials.js:98 hand"},
{(const void*)w6949, "dials.js:411 function"},
{(const void*)w7004, "dials.js:487 setCar"},
{(const void*)w7087, "clocks.js:118 function"},
{(const void*)w7216, "report.js:46 function"},
{(const void*)w7232, "ready.js:16 off"},
{(const void*)w7385, "many.js:27 function"},
{(const void*)w7489, "germanyview.js:82 wake"},
{(const void*)w7495, "germanyview.js:87 PX0"},
{(const void*)w7617, "pumproofs.js:23 function"},
{(const void*)w7631, "pumproofs.js:36 capColour"},
{(const void*)w7644, "pumproofs.js:40 function"},
{(const void*)w7650, "pumproofs.js:42 reachOf"},
{(const void*)w7665, "germanystation.js:15 glow"},
{(const void*)w7701, "germanystation.js:84 shop"},
{(const void*)f7704, "germanystation.js:94 at15"},
{(const void*)w7770, "alpsview.js:95 fences"},
{(const void*)w7784, "alpsview.js:129 fountain"},
{(const void*)w7787, "alpsview.js:131 haydry"},
{(const void*)w7906, "germanysights.js:172 function"},
{(const void*)w7907, "germanysights.js:175 function"},
{(const void*)w7927, "germanyland.js:26 fruit"},
{(const void*)w7936, "germanyland.js:42 terrace"},
{(const void*)w7958, "germanyland.js:66 has"},
{(const void*)w7979, "germanyland.js:145 chemistAt"},
{(const void*)w7980, "germanyland.js:145 function"},
{(const void*)w8117, "road.js:7 function"},
{(const void*)w8174, "roadcars.js:85 canoe"},
{(const void*)w8184, "roadhorn.js:10 rush"},
{(const void*)w8245, "roadfast.js:55 function"},
{(const void*)w8248, "roadfast.js:60 function"},
{(const void*)w8384, "roadhand.js:43 place"},
{(const void*)w8432, "traffic.js:22 pace"},
{(const void*)f8458, "traffic.js:76 go4"},
{(const void*)w8482, "traffic.js:195 function"},
{(const void*)w8539, "figure.js:53 pour"},
{(const void*)w8598, "figure.js:112 scratch"},
{(const void*)w8627, "fauna.js:10 function"},
{(const void*)w8680, "roadbeasts.js:40 veil"},
{(const void*)f8723, "roadside.js:85 h4"},
{(const void*)w8773, "stationroom.js:23 locked"},
{(const void*)g8947, "stationlocal.js:35 function"}, {(const void*)w8947, "stationlocal.js:35 function"},
{(const void*)w8973, "stationrest.js:34 wc"},
{(const void*)w9029, "stationplays.js:104 stop"},
{(const void*)g9051, "stationplays.js:112 function"}, {(const void*)w9051, "stationplays.js:112 function"},
{(const void*)w9136, "stationlife.js:105 function"},
{(const void*)w9146, "stationlife.js:106 start"},
{(const void*)w9272, "stationlife.js:258 dart"},
{(const void*)w9292, "stationlife.js:263 guitarcase"},
{(const void*)w9457, "carart.js:1268 lineTo"},
{(const void*)w9474, "carart.js:1320 panes2"},
{(const void*)w9777, "clouds.js:113 DOM8"},
{(const void*)w9826, "weather.js:141 step"},
{(const void*)w9832, "weather.js:183 h4"},
{(const void*)w9856, "wild.js:24 awning"},
{(const void*)w9905, "wild.js:115 herd"},
{(const void*)f9930, "wild.js:152 shape11"},
{(const void*)w10001, "shopthings.js:21 at"},
{(const void*)w10038, "shopthings.js:85 clutch"},
{(const void*)w10039, "shopthings.js:86 turbo"},
{(const void*)w10193, "roadpaint.js:14 baseOf"},
{(const void*)f10253, "roadview.js:55 L3"},
{(const void*)w10268, "roadview.js:94 function"},
{(const void*)w10329, "alpssights.js:12 palm2"},
{(const void*)w10417, "alpsvillage.js:30 w"},
{(const void*)f10431, "alpsvillage.js:67 p"},
{(const void*)w10435, "alpsvillage.js:75 function"},
{(const void*)w10538, "alpslittles.js:25 function"},
{(const void*)w10722, "nevadaview.js:269 function"},
{(const void*)w10730, "nevadaview.js:276 nap"},
{(const void*)w10747, "nevadaview.js:295 shoetree"},
{(const void*)w10783, "nevadaland.js:16 slickrock"},
{(const void*)w10851, "nevadaregions.js:6 summer2"},
{(const void*)w10865, "nevadaregions.js:47 function"},
{(const void*)w10878, "nevadacanyon.js:29 share3"},
{(const void*)w10968, "nevadasights.js:84 archdam"},
{(const void*)w10969, "nevadasights.js:86 houseboats"},
{(const void*)w11105, "nevadalittles.js:86 mascots"},
{(const void*)f11297, "africaplants.js:19 h4"},
{(const void*)w11358, "africalittles.js:17 basin"},
{(const void*)w11509, "africaview.js:54 ferry"},
{(const void*)w11596, "africamarket.js:12 bananas"},
{(const void*)w11696, "asiaview.js:50 taro"},
{(const void*)w11730, "asiaview.js:193 foot4"},
{(const void*)w11739, "asiaview.js:210 street2"},
{(const void*)w11773, "asiaview.js:296 karaoke"},
{(const void*)w11864, "asiaplaces.js:83 bougain"},
{(const void*)w11898, "asiaplaces.js:187 teafactory"},
{(const void*)f11920, "asiaplaces.js:203 ring7"},
{(const void*)w12119, "africa.js:65 species"},
{(const void*)w12153, "asiabazaar.js:8 seller2"},
{(const void*)w12241, "asia.js:24 function"},
{(const void*)w12304, "floridaview.js:31 liveoak"},
{(const void*)w12316, "floridaview.js:63 function"},
{(const void*)f12336, "floridaview.js:155 q2"},
{(const void*)w12369, "floridaview.js:197 watertank"},
{(const void*)w12477, "floridaplaces.js:9 day13"},
{(const void*)f12605, "floridaplaces.js:240 Q4"},
{(const void*)w12606, "floridaplaces.js:240 function"},
{(const void*)w12659, "floridacity.js:8 isCity"},
{(const void*)w12666, "floridacity.js:25 small7"},
{(const void*)w12687, "floridacity.js:60 function"},
{(const void*)w12971, "mooncity.js:65 function"},
{(const void*)w13011, "mooncity.js:242 a"},
{(const void*)w13013, "mooncity.js:242 ground"},
{(const void*)w13091, "moonsights.js:34 function"},
{(const void*)w13154, "dreamview.js:63 add6"},
{(const void*)w13180, "dreamview.js:122 function"},
{(const void*)w13232, "japankit.js:15 sakura"},
{(const void*)w13270, "japankit.js:71 chigi"},
{(const void*)w13292, "japankit.js:98 chaRow"},
{(const void*)w13299, "japankit.js:105 function"},
{(const void*)w13303, "japankit.js:110 season3"},
{(const void*)w13464, "japanplaces.js:79 function"},
{(const void*)w13637, "japancars.js:44 function"},
{(const void*)w13661, "japan.js:15 bay2"},
{(const void*)w13682, "japan.js:73 species"},
{(const void*)w13785, "bridges.js:36 function"},
{(const void*)w13797, "earth.js:44 S_2"},
{(const void*)w14023, "sites.js:144 bamboo"},
{(const void*)w14030, "sites.js:147 function"},
{(const void*)w14223, "moon.js:76 function"},
{(const void*)f14266, "moon.js:120 Q4"},
{(const void*)f14345, "moon.js:159 A3"},
{(const void*)w14396, "moon.js:204 repaint"},
{(const void*)w14437, "form3.js:10 inside9"},
{(const void*)w14513, "loose.js:4 clamp13"},
{(const void*)w14617, "scene.js:84 function"},
{(const void*)f14642, "scene.js:128 deep4"},
{(const void*)w14700, "scene.js:173 function"},
{(const void*)w14713, "scene.js:185 function"},
{(const void*)w14850, "scene.js:325 function"},
{(const void*)w14908, "sky.js:16 one9"},
{(const void*)w14915, "sky.js:38 function"},
{(const void*)w15075, "traffic.js:210 vents2"},
{(const void*)w15085, "traffic.js:228 nose"},
{(const void*)w15112, "traffic.js:268 back"},
{(const void*)w15206, "traffic.js:429 first"},
{(const void*)w15259, "traffic.js:510 back"},
{(const void*)w15384, "eight.js:16 ring4"},
{(const void*)w15451, "young.js:5 R"},
{(const void*)w15471, "young.js:20 pane5"},
{(const void*)w15579, "street.js:73 front"},
{(const void*)w15616, "street.js:416 function"},
{(const void*)w15703, "icons.js:615 front"},
{(const void*)w15893, "hoods.js:74 draw"},
{(const void*)w16226, "rear.js:31 css6"},
{(const void*)w16364, "room.js:34 box"},
{(const void*)w16398, "young.js:15 door"},
{(const void*)w16411, "street.js:17 door"},
{(const void*)w16470, "cars2.js:27 door"},
{(const void*)w16497, "cab.js:26 health"},
{(const void*)w16562, "heat.js:12 function"},
{(const void*)w16575, "scene.js:87 function"},
{(const void*)w16599, "scene.js:138 thumb"},
{(const void*)w16610, "scene.js:149 pickup"},
{(const void*)w16686, "scene.js:425 stuck"},
{(const void*)w16812, "ride.js:13 end"},
{(const void*)w16871, "strip.js:46 flat11"},
{(const void*)w16950, "garage.js:36 end"},
{(const void*)w17014, "crowd.js:63 on"},
{(const void*)w17069, "crowd.js:244 function"},
{(const void*)w17096, "crowd.js:282 function"},
{(const void*)w17106, "crowd.js:314 function"},
{(const void*)w17146, "surroundlife.js:43 function"},
{(const void*)w17205, "surroundlife.js:105 function"},
{(const void*)w17345, "surround.js:43 function"},
{(const void*)w17451, "surround.js:154 function"},
{(const void*)w17457, "surround.js:160 function"},
{(const void*)w17473, "surround.js:165 function"},
{(const void*)w17688, "radio.js:35 function"},
{(const void*)w17707, "announcer.js:27 function"},
{(const void*)w17805, "announcer.js:118 hush"},
{(const void*)w17821, "stage.js:27 function"},
{(const void*)w17866, "stage.js:142 hose"},
{(const void*)w17882, "stage.js:168 paint"},
{(const void*)w17897, "venue.js:37 place_"},
{(const void*)w18009, "venue.js:184 word"},
{(const void*)w18055, "tour.js:21 constructor"},
{(const void*)f18116, "tour.js:136 d"}, {(const void*)w18116, "tour.js:136 d"},
{(const void*)w18192, "hello.js:6 mix16"},
{(const void*)w18216, "hello.js:35 loop2"},
{(const void*)w18239, "hello.js:69 draw"},
{(const void*)w18319, "story.js:40 log"},
{(const void*)w18359, "story.js:119 ask"},
{(const void*)w18430, "story.js:252 only"},
{(const void*)w18546, "story.js:436 lines"},
{(const void*)w18555, "story.js:446 lines"},
{(const void*)w18709, "career.js:301 builtHorn"},
{(const void*)w18879, "career.js:557 function"},
{(const void*)w19005, "career.js:884 winterCar"},
{(const void*)w19086, "career.js:1007 season"},
{(const void*)w19130, "career.js:1028 rented"},
{(const void*)w19160, "career.js:1047 function"},
{(const void*)w19201, "careerrun.js:35 function"},
{(const void*)w19206, "careerrun.js:40 drive"},
{(const void*)w19303, "shopmarta.js:1 cat"},
{(const void*)w19307, "shopmarta.js:1 still"},
{(const void*)w19331, "shopmarta.js:32 function"},
{(const void*)w19382, "shopollie.js:1 HALF"},
{(const void*)w19392, "shopollie.js:1 covered"},
{(const void*)w19419, "shopunder.js:14 lies2"},
{(const void*)w19622, "shopdrive.js:6 css11"},
{(const void*)w19755, "shophome.js:131 function"},
{(const void*)w19811, "shopshed.js:41 still"},
{(const void*)w19853, "shopshed.js:83 function"},
{(const void*)w20077, "shoplife.js:52 function"},
{(const void*)w20243, "shop.js:92 function"},
{(const void*)w20274, "shop.js:116 function"},
{(const void*)w20405, "shopbig.js:65 play"},
{(const void*)w20406, "shopbig.js:66 won"},
{(const void*)w20422, "shopfilm.js:37 tick"},
{(const void*)w20523, "firstplaces.js:143 base"},
{(const void*)w20607, "firstevening.js:148 function"},
{(const void*)w20663, "tin.js:16 function"},
{(const void*)w20790, "weekcard.js:52 function"},
{(const void*)w20797, "weekcard.js:58 function"},
{(const void*)w20806, "weekcard.js:77 back"},
{(const void*)w20831, "weekcard.js:100 heardshop"},
{(const void*)w20878, "weekcard.js:131 live"},
{(const void*)w20901, "weekcard.js:146 function"},
{(const void*)w20955, "weekcard.js:182 function"},
{(const void*)w20981, "weekcard.js:199 constructor"},
{(const void*)w21074, "storyart.js:84 function"},
{(const void*)w21124, "storyart.js:106 back"},
{(const void*)w21167, "storyart.js:130 tint"},
{(const void*)w21198, "storyart.js:141 over"},
{(const void*)w21323, "storyart.js:204 function"},
{(const void*)w21469, "careerview.js:13 function"},
{(const void*)w21484, "careerview.js:71 scene"},
{(const void*)w21503, "careerview.js:96 function"},
{(const void*)w21575, "careerview.js:186 function"},
{(const void*)w21716, "main.js:90 function"},
{(const void*)w21738, "main.js:173 function"},
{(const void*)w21746, "main.js:217 nosOn"},
{(const void*)w21818, "main.js:287 crank6"},
{(const void*)w21879, "main.js:338 function"},
{(const void*)w21925, "main.js:380 function"},
{(const void*)w21978, "main.js:413 controls"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
