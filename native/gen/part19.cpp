#include "game.hpp"
// function 522
Value w5(const Call& c) { (void)c;   const Value i_6486 = c.fn->held_()[0];  Value e_6487 = c[0]; 
return Value((({ Value t46 = get(i_6486, NM(0), SITE(20)); less(t46, add(e_6487, Value(260.0)), 0); }) && ({ Value t49 = ({ Value t48 = get(i_6486, NM(0), SITE(21)); add(t48, ({ const Value t47 = get(i_6486, NM(11), SITE(22)); truthy(t47) ? t47 : Value(0.0); })); }); less(t49, Value((num(e_6487) - 260.0)), 1); })));
}
// h4 7535
Value f37(double e_6722, Value n3_6711, Value land_6710) { Globals& G = *now_; 
return ({ const Value t366[] = {Value((5300.0 + e_6722)), n3_6711, ({ double t369 = (num(lengthOf(get(land_6710, NM(1), SITE(307)), SITE(308))) * 7.0); add(Value(t369), ({ const Value t367 = get(land_6710, NM(1), SITE(309)); ({ const Value t368[] = {Value(1.0)}; invoke(t367, NM(132), SITE(310), t368, uint32_t(1)); }); })); })}; call(G.hash_29, undefined, t366, uint32_t(3)); });
}
// r 8681
Value w129(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_7468 = c.fn->held_()[0]; Box* g_7471 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_7486 = c[0]; 
return ({ const Value t1494[] = {sd_7468, add(Value(1651.0), q2_7486), g_7471->v}; call(G.hash_29, undefined, t1494, uint32_t(3)); });
}
// onto 9048
Value f136(Value x_7520, Value f3_7521) { Globals& G = *now_; 
if (!truthy(G.c_289)) {
return call(f3_7521, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1575 = equal(get(G.c_289, NM(286), SITE(1057)), Value(true)); !t1575 ? Value(t1575) : get(x_7520, NM(286), SITE(1058)); }))) {
{
Value was2_7525 = G.c_289;
(void)(G.c_289 = x_7520);
(void)({ const Value t1576 = global(NM(290), SITE(1059)); ({ const Value t1577[] = {x_7520}; invoke(t1576, NM(291), SITE(1060), t1577, uint32_t(1)); }); });
{ Finally fin_1578([&] {
(void)({ const Value t1579 = global(NM(290), SITE(1061)); ({ const Value t1580[] = {x_7520}; invoke(t1579, NM(65), SITE(1062), t1580, uint32_t(1)); }); });
(void)(G.c_289 = was2_7525);
});
{
return call(f3_7521, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
(void)(G.has_302 = false);
Value was_7522 = G.c_289; Value q2_7523 = listed({G.x0_290, G.y0_291, G.x1_292, G.y1_293, G.kx_297, G.ky_298}); Value l_7524 = ({ const Value t1581 = G.stack_299; ({ const Value t1582[] = {Value(0.0)}; invoke(t1581, NM(292), SITE(1063), t1582, uint32_t(1)); }); });
for (Walk t1583(G.NAMES_288); t1583.next();) { Value k_7526 = t1583.now();
(void)({ const Value t1584 = element(G.OWN2_319, k_7526); put(x_7520, k_7526, t1584); t1584; });
}
(void)(G.c_289 = x_7520);
(void)(G.x0_290 = (G.y0_291 = Value(1000000000.0)));
(void)(G.x1_292 = (G.y1_293 = Value((-1000000000.0))));
(void)(G.kx_297 = (G.ky_298 = Value(1.0)));
{ Finally fin_1585([&] {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
(void)(G.has_302 = false);
for (Walk t1586(G.NAMES_288); t1586.next();) { Value k_7527 = t1586.now();
(void)eraseAt(x_7520, k_7527);
}
(void)(G.c_289 = was_7522);
(void)({ const Value t1587 = q2_7523; const Value t1588 = listOf(t1587); G.x0_290 = element(t1588, 0.0); G.y0_291 = element(t1588, 1.0); G.x1_292 = element(t1588, 2.0); G.y1_293 = element(t1588, 3.0); G.kx_297 = element(t1588, 4.0); G.ky_298 = element(t1588, 5.0); t1587; });
(void)({ const double t1589 = 0.0; set(G.stack_299, NM(7), Value(t1589), SITE(1064)); t1589; });
(void)({ const Value t1590 = G.stack_299; ({ Arr* t1591 = array(1); spread(t1591, l_7524); const Value t1591r = invoke(t1590, NM(5), SITE(1065), t1591->a, uint32_t(t1591->n)); keep(t1591); t1591r; }); });
});
{
return call(f3_7521, undefined, nullptr, uint32_t(0));
}
}
}
// r 11155
Value f198(double n3_8132, Value o_8101) { Globals& G = *now_; 
return ({ const Value t2798[] = {get(o_8101, NM(86), SITE(1815)), Value(n3_8132)}; call(G.hash_29, undefined, t2798, uint32_t(2)); });
}
// function 14983
Value w253(const Call& c) { (void)c;     Value v_8584 = c[0]; 
return Value((num(v_8584) * 0.85));
}
// hold4 16993
Value f279(double q2_8818, double m3_8746, double lim9_8734, Value X_8744, Value H6_8750) { Globals& G = *now_; 
{ double i_8819 = 2.0;
for (; (i_8819 < (m3_8746 - 1.0)); (i_8819 = (i_8819 + 1.0))) {
{
double d_8820 = ((lim9_8734 * q2_8818) * ({ Value t4515 = element(X_8744, i_8819); (num(t4515) - num(element(X_8744, (i_8819 - 1.0)))); }));
(void)({ double t4518 = i_8819; ({ const Value t4517 = ({ const Value t4516[] = {element(H6_8750, i_8819), Value((num(element(H6_8750, (i_8819 - 1.0))) - d_8820)), add(element(H6_8750, (i_8819 - 1.0)), Value(d_8820))}; call(G.clamp_25, undefined, t4516, uint32_t(3)); }); put(H6_8750, Value(t4518), t4517); t4517; }); });
}
} }
{ double i_8821 = (m3_8746 - 2.0);
for (; (i_8821 > 1.0); (i_8821 = (i_8821 - 1.0))) {
{
double d_8822 = ((lim9_8734 * q2_8818) * ({ Value t4520 = element(X_8744, (i_8821 + 1.0)); (num(t4520) - num(element(X_8744, i_8821))); }));
(void)({ double t4523 = i_8821; ({ const Value t4522 = ({ const Value t4521[] = {element(H6_8750, i_8821), Value((num(element(H6_8750, (i_8821 + 1.0))) - d_8822)), add(element(H6_8750, (i_8821 + 1.0)), Value(d_8822))}; call(G.clamp_25, undefined, t4521, uint32_t(3)); }); put(H6_8750, Value(t4523), t4522); t4522; }); });
}
} }
return undefined;
}
// function 17185
Value w305(const Call& c) { (void)c;   const Value seen2_8774 = c.fn->held_()[0];  Value q2_8961 = c[0]; 
return ({ const Value t4646 = seen2_8774; ({ const Value t4647[] = {element(q2_8961, 0.0)}; invoke(t4646, NM(10), SITE(2916), t4647, uint32_t(1)); }); });
}
// kind3 16884
Value f329(Value j_9051, Box* JOURNEYS_8662, Box* seed2_8658) { 
Value n3_9052 = lengthOf(JOURNEYS_8662->v, SITE(3004)); double b_9053 = std::floor((num(j_9051) / num(n3_9052))); Value l_9054 = f327(b_9053, JOURNEYS_8662, seed2_8658); Value last3_9055 = ({ Value t4735 = f327((b_9053 - 1.0), JOURNEYS_8662, seed2_8658); element(t4735, (num(n3_9052) - 1.0)); });
if ((less(n3_9052, Value(2.0), 1) && equal(element(l_9054, 0.0), last3_9055))) {
(void)({ const Value t4736 = listed({element(l_9054, 1.0), element(l_9054, 0.0)}); const Value t4737 = listOf(t4736); ({ const Value t4738 = element(t4737, 0.0); put(l_9054, Value(0.0), t4738); t4738; }); ({ const Value t4739 = element(t4737, 1.0); put(l_9054, Value(1.0), t4739); t4739; }); t4736; });
}
return element(l_9054, (num(j_9051) - (b_9053 * num(n3_9052))));
}
// function 18052
Value w438(const Call& c) { (void)c;   const Value o_9540 = c.fn->held_()[0];  Value e_9542 = c[0]; 
return add(element(e_9542, 0.0), o_9540);
}
// limb6 18567
Value f458(Value l_9742, double t_9743, Value col_9744, Value c2_9728, Value line8_9732, double w_9731, Value tone3_9733) { 
(void)({ const Value t6125 = TX(72); set(c2_9728, NM(139), t6125, SITE(4115)); t6125; });
(void)({ const Value t6126 = c2_9728; invoke(t6126, NM(141), SITE(4116), nullptr, uint32_t(0)); });
(void)({ const Value t6127 = l_9742; ({ const Value t6128[] = {Value(function(w459, "", 2, {c2_9728}, 2))}; invoke(t6127, NM(12), SITE(4117), t6128, uint32_t(1)); }); });
(void)({ const Value t6129 = line8_9732; set(c2_9728, NM(140), t6129, SITE(4118)); t6129; });
(void)({ const double t6130 = (t_9743 + (1.6 * w_9731)); set(c2_9728, NM(144), Value(t6130), SITE(4119)); t6130; });
(void)({ const Value t6131 = c2_9728; invoke(t6131, NM(145), SITE(4120), nullptr, uint32_t(0)); });
(void)({ const Value t6133 = ({ const Value t6132[] = {col_9744}; call(tone3_9733, undefined, t6132, uint32_t(1)); }); set(c2_9728, NM(140), t6133, SITE(4121)); t6133; });
(void)({ const double t6134 = t_9743; set(c2_9728, NM(144), Value(t6134), SITE(4122)); t6134; });
(void)({ const Value t6135 = c2_9728; invoke(t6135, NM(145), SITE(4123), nullptr, uint32_t(0)); });
return undefined;
}
// probe 23134
Value w590(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value disc_10201 = c.fn->held_()[3]; const Value it_10207 = c.fn->held_()[4]; const Value line8_10198 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
(void)({ Value t7649 = listed({listed({Value((num(x_10205) - 0.05)), y_10206}), listed({add(x_10205, Value(0.2)), Value((num(y_10206) - 0.06))})}); f516(t7649, 0.02, ({ const Value t7648[] = {TX(384)}; call(tint4_10197, undefined, t7648, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7650[] = {Value((num(x_10205) - 0.05)), y_10206, Value(0.03), it_10207, Value(false)}; call(disc_10201, undefined, t7650, uint32_t(5)); });
return undefined;
}
// pad 23138
Value w591(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
(void)({ double t7652 = (num(x_10205) - 0.02); double t7653 = (num(y_10206) - 0.06); f515(Value(t7652), Value(t7653), 0.24, 0.17, ({ const Value t7651[] = {TX(409)}; call(tint4_10197, undefined, t7651, uint32_t(1)); }), undefined, area5_10200); });
(void)({ double t7655 = (num(y_10206) - 0.04); f515(x_10205, Value(t7655), 0.2, 0.13, ({ const Value t7654[] = {TX(410)}; call(tint4_10197, undefined, t7654, uint32_t(1)); }), Value(false), area5_10200); });
return undefined;
}
// function 23824
Value w624(const Call& c) { (void)c;     Value l_10497 = c[0]; 
return get(l_10497, NM(312), SITE(5532));
}
// near13 27348
Value f754(Value X_11565, Value i_11542) { Globals& G = *now_; 
return ({ const Value t12241[] = {Value((num(X_11565) - num(get(i_11542, NM(64), SITE(7838)))))}; call(G.tarmac_869, undefined, t12241, uint32_t(1)); });
}
Value w754(const Call& c) { (void)c; const Value i_11542 = c.fn->held_()[0]; return Value(f754(c[0], i_11542)); }
// at14 28101
Value f798(Value X_11799, Value z_11800, Value PX_11776, Value PY_11777, Value world_11772) { 
return listed({({ const Value t12745[] = {X_11799, z_11800}; call(PX_11776, undefined, t12745, uint32_t(2)); }), ({ const Value t12746[] = {({ const Value t12747 = world_11772; ({ const Value t12748[] = {X_11799}; invoke(t12747, NM(344), SITE(8198), t12748, uint32_t(1)); }); }), z_11800}; call(PY_11777, undefined, t12746, uint32_t(2)); })});
}
// function 28758
static Sleeper g862(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12075 = c[0]; 
Value l_12076 = ({ const Value t13657[] = {S37_12075, listed({TX(876), TX(661), TX(16)}), ({ const Value t13658 = S37_12075; ({ const Value t13659[] = {Value(2.0), Value(3.0)}; invoke(t13658, NM(899), SITE(8656), t13659, uint32_t(2)); }); })}; call(G.group_968, undefined, t13657, uint32_t(3)); });
(void)({ const Value t13660 = l_12076; ({ const Value t13661[] = {Value(function(w863, "", 1, {}, 2))}; invoke(t13660, NM(12), SITE(8657), t13661, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13662 = S37_12075; ({ Arr* t13663 = array(1); spread(t13663, ({ const Value t13664 = l_12076; ({ const Value t13665[] = {Value(function(w864, "", 2, {S37_12075}, 2))}; invoke(t13664, NM(41), SITE(8658), t13665, uint32_t(1)); }); })); const Value t13663r = invoke(t13662, NM(240), SITE(8659), t13663->a, uint32_t(t13663->n)); keep(t13663); t13663r; }); })});
if (truthy(({ const Value t13666 = S37_12075; ({ const Value t13667[] = {Value(0.5)}; invoke(t13666, NM(584), SITE(8660), t13667, uint32_t(1)); }); }))) {
(void)({ const Value t13668 = S37_12075; ({ const Value t13669[] = {TX(923), Value((-22.0)), element(l_12076, 0.0)}; invoke(t13668, NM(882), SITE(8661), t13669, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t13670 = S37_12075; ({ Arr* t13671 = array(1); spread(t13671, ({ const Value t13672 = l_12076; ({ const Value t13673[] = {Value(function(w865, "", 1, {}, 2))}; invoke(t13672, NM(41), SITE(8662), t13673, uint32_t(1)); }); })); const Value t13671r = invoke(t13670, NM(240), SITE(8663), t13671->a, uint32_t(t13671->n)); keep(t13671); t13671r; }); })});
(void)(co_await Each{({ const Value t13674 = S37_12075; ({ Arr* t13675 = array(1); spread(t13675, ({ const Value t13676 = l_12076; ({ const Value t13677[] = {Value(function(w866, "", 1, {}, 2))}; invoke(t13676, NM(41), SITE(8664), t13677, uint32_t(1)); }); })); const Value t13675r = invoke(t13674, NM(240), SITE(8665), t13675->a, uint32_t(t13675->n)); keep(t13675); t13675r; }); })});
co_return undefined;
}
Value w862(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g862(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29317
static Sleeper g963(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12278 = c[0]; 
Value a2_12279 = ({ const Value t14862 = S37_12278; ({ const Value t14863[] = {TX(662), TX(35)}; invoke(t14862, NM(900), SITE(9482), t14863, uint32_t(2)); }); }); Value T4_12280 = ({ const Value t14864 = S37_12278; ({ const Value t14865[] = {listed({TX(1018)}), listed({TX(1019)}), listed({TX(1020)})}; invoke(t14864, NM(899), SITE(9483), t14865, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14866 = a2_12279; ({ const Value t14867[] = {get(S37_12278, NM(0), SITE(9484)), get(S37_12278, NM(88), SITE(9485))}; invoke(t14866, NM(898), SITE(9486), t14867, uint32_t(2)); }); })});
Value c2_12281 = ({ const Value t14868 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t14869[] = {Value(function(w964, "", 1, {S37_12278}, 2))}; invoke(t14868, NM(41), SITE(9487), t14869, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14870 = a2_12279; ({ const Value t14871[] = {TX(173), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t14870, NM(902), SITE(9488), t14871, uint32_t(3)); }); })});
(void)({ const Value t14872 = S37_12278; ({ const Value t14873[] = {TX(1021), Value((-14.0)), element(c2_12281, 1.0)}; invoke(t14872, NM(882), SITE(9489), t14873, uint32_t(3)); }); });
Value l_12282 = ({ const Value t14874 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t14875[] = {Value(function(w965, "", 1, {S37_12278, T4_12280}, 2))}; invoke(t14874, NM(41), SITE(9490), t14875, uint32_t(1)); }); });
(void)({ const double t14876 = 1.0; set(element(c2_12281, 2.0), NM(925), Value(t14876), SITE(9491)); t14876; });
(void)({ const double t14877 = 0.0; set(element(c2_12281, 2.0), NM(616), Value(t14877), SITE(9492)); t14877; });
(void)({ const Value t14878 = element(c2_12281, 2.0); const Value t14880 = get(t14878, NM(0), SITE(9493)); const Value t14881 = add(t14880, Value(0.9)); set(t14878, NM(0), t14881, SITE(9494)); t14881; });
(void)(co_await Each{({ const Value t14882 = S37_12278; ({ Arr* t14883 = array(2); t14883->push(({ const Value t14884 = a2_12279; ({ const Value t14885[] = {TX(916), Value(1.4)}; invoke(t14884, NM(902), SITE(9495), t14885, uint32_t(2)); }); })); spread(t14883, ({ const Value t14886 = l_12282; ({ const Value t14887[] = {Value(function(w966, "", 2, {S37_12278}, 2))}; invoke(t14886, NM(41), SITE(9496), t14887, uint32_t(1)); }); })); const Value t14883r = invoke(t14882, NM(240), SITE(9497), t14883->a, uint32_t(t14883->n)); keep(t14883); t14883r; }); })});
for (Walk t14888(l_12282); t14888.next();) { Value h4_12287 = t14888.now();
{
(void)(co_await Each{({ const Value t14889 = a2_12279; ({ const Value t14890[] = {Value((num(get(h4_12287, NM(0), SITE(9498))) - 0.4)), get(S37_12278, NM(88), SITE(9499)), made(SHAPE(185), {Value(true)})}; invoke(t14889, NM(898), SITE(9500), t14890, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14891 = a2_12279; ({ const Value t14892[] = {TX(173), Value(0.8)}; invoke(t14891, NM(902), SITE(9501), t14892, uint32_t(2)); }); })});
if (truthy(({ const Value t14893 = S37_12278; ({ const Value t14894[] = {Value(0.6)}; invoke(t14893, NM(584), SITE(9502), t14894, uint32_t(1)); }); }))) {
{
(void)({ const Value t14895 = S37_12278; ({ const Value t14896[] = {TX(1021), Value((-16.0)), h4_12287}; invoke(t14895, NM(882), SITE(9503), t14896, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14897 = h4_12287; ({ const Value t14898[] = {({ Value t14901 = get(h4_12287, NM(0), SITE(9504)); add(t14901, ({ const Value t14899 = S37_12278; ({ const Value t14900[] = {Value((-2.0)), Value(2.0)}; invoke(t14899, NM(97), SITE(9505), t14900, uint32_t(2)); }); })); }), get(h4_12287, NM(88), SITE(9506)), made(SHAPE(175), {Value(3.0)})}; invoke(t14897, NM(898), SITE(9507), t14898, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14902 = a2_12279; ({ const Value t14903[] = {get(h4_12287, NM(0), SITE(9508)), get(S37_12278, NM(88), SITE(9509)), made(SHAPE(185), {Value(true)})}; invoke(t14902, NM(898), SITE(9510), t14903, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14904 = a2_12279; ({ const Value t14905[] = {TX(1022), Value(0.8)}; invoke(t14904, NM(902), SITE(9511), t14905, uint32_t(2)); }); })});
}
}
(void)({ const bool t14906 = true; set(h4_12287, NM(908), Value(t14906), SITE(9512)); t14906; });
}
}
(void)(co_await Each{({ const Value t14907 = a2_12279; ({ const Value t14908[] = {get(S37_12278, NM(0), SITE(9513)), get(S37_12278, NM(88), SITE(9514))}; invoke(t14907, NM(898), SITE(9515), t14908, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14909 = a2_12279; ({ const Value t14910[] = {TX(672), Value(3.0)}; invoke(t14909, NM(902), SITE(9516), t14910, uint32_t(2)); }); })});
(void)({ const Value t14911 = c2_12281; ({ const Value t14912[] = {Value(function(w967, "", 1, {}, 2))}; invoke(t14911, NM(12), SITE(9517), t14912, uint32_t(1)); }); });
(void)({ const Value t14913 = TX(918); set(a2_12279, NM(10), t14913, SITE(9518)); t14913; });
(void)({ const Value t14915 = ({ const Value t14914 = TX(919); set(a2_12279, NM(438), t14914, SITE(9519)); t14914; }); set(a2_12279, NM(95), t14915, SITE(9520)); t14915; });
(void)(co_await Each{({ const Value t14916 = a2_12279; ({ const Value t14917[] = {Value((-1.0)), made(SHAPE(198), {Value(true)})}; invoke(t14916, NM(904), SITE(9521), t14917, uint32_t(2)); }); })});
co_return undefined;
}
Value w963(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g963(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29522
Value w1001(const Call& c) { (void)c;   Box* i_12356 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_12357 = c[0]; 
return ({ const Value t15342 = a2_12357; ({ const Value t15343[] = {(truthy(Jmod(num(i_12356->v), 2.0)) ? TX(964) : TX(963)), Value(8.0)}; invoke(t15342, NM(902), SITE(9818), t15343, uint32_t(2)); }); });
}
// function 29734
Value w1040(const Call& c) { (void)c;     Value a2_12436 = c[0]; 
return ({ const Value t15859 = a2_12436; ({ const Value t15860[] = {Value(1.0)}; invoke(t15859, NM(904), SITE(10151), t15860, uint32_t(1)); }); });
}
// function 29736
static Sleeper g1041(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12437 = c[0]; 
Value a2_12438 = ({ const Value t15861 = S37_12437; ({ const Value t15862[] = {({ const Value t15863 = S37_12437; ({ const Value t15864[] = {TX(662), made(SHAPE(207), {TX(1047), TX(1047), Value(1.0), Value(1.0), Value(6.0), TX(1048), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t15863, NM(889), SITE(10152), t15864, uint32_t(2)); }); }), TX(35)}; invoke(t15861, NM(900), SITE(10153), t15862, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15865 = a2_12438; ({ const Value t15866[] = {get(S37_12437, NM(0), SITE(10154)), get(S37_12437, NM(88), SITE(10155))}; invoke(t15865, NM(898), SITE(10156), t15866, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15867 = a2_12438; ({ const Value t15868[] = {TX(1049), Value(6.0)}; invoke(t15867, NM(902), SITE(10157), t15868, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15869 = a2_12438; ({ const Value t15870[] = {TX(898), Value(3.4)}; invoke(t15869, NM(902), SITE(10158), t15870, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15871 = a2_12438; ({ const Value t15872[] = {Value(1.0)}; invoke(t15871, NM(904), SITE(10159), t15872, uint32_t(1)); }); })});
co_return undefined;
}
Value w1041(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1041(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30794
static Sleeper g1161(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12710 = c.fn->held_()[0]; const Value D9_12708 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18158 = a2_12710; ({ const Value t18159[] = {add(D9_12708, Value(0.4)), Value(25.6), made(SHAPE(233), {Value(true), Value(true)})}; invoke(t18158, NM(898), SITE(11725), t18159, uint32_t(3)); }); })});
(void)({ const double t18160 = (-1.0); set(a2_12710, NM(96), Value(t18160), SITE(11726)); t18160; });
(void)({ const Value t18162 = ({ const Value t18161 = TX(916); set(a2_12710, NM(438), t18161, SITE(11727)); t18161; }); set(a2_12710, NM(95), t18162, SITE(11728)); t18162; });
co_return undefined;
}
Value w1161(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1161(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30940
Value w1175(const Call& c) { (void)c;   const Value S37_12733 = c.fn->held_()[0];  Value m3_12744 = c[0]; Value i_12745 = c[1]; 
return ({ const Value t18409 = Value(function(w1176, "", 0, {S37_12733, i_12745, m3_12744}, 0)); call(t18409, undefined, nullptr, uint32_t(0)); });
}
// function 31334
static Sleeper g1220(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12858 = c[0]; 
Value l_12859 = ({ const Value t19103 = global(NM(136), SITE(12336)); ({ const Value t19104[] = {made(SHAPE(10), {({ const Value t19105 = S37_12858; ({ const Value t19106[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t19105, NM(899), SITE(12337), t19106, uint32_t(3)); }); })}), Value(function(w1221, "", 2, {S37_12858}, 2))}; invoke(t19103, NM(80), SITE(12338), t19104, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19107 = S37_12858; ({ Arr* t19108 = array(1); spread(t19108, ({ const Value t19109 = l_12859; ({ const Value t19110[] = {Value(function(w1222, "", 2, {}, 2))}; invoke(t19109, NM(41), SITE(12339), t19110, uint32_t(1)); }); })); const Value t19108r = invoke(t19107, NM(240), SITE(12340), t19108->a, uint32_t(t19108->n)); keep(t19108); t19108r; }); })});
(void)({ const Value t19111 = l_12859; ({ const Value t19112[] = {Value(function(w1223, "", 2, {}, 2))}; invoke(t19111, NM(12), SITE(12341), t19112, uint32_t(1)); }); });
{ double i_12866 = 0.0;
for (; (i_12866 < 3.0); (i_12866 = (i_12866 + 1.0))) {
{
(void)(co_await Each{({ const Value t19114 = S37_12858; ({ Arr* t19115 = array(1); spread(t19115, ({ const Value t19116 = l_12859; ({ const Value t19117[] = {Value(function(w1224, "", 2, {S37_12858}, 2))}; invoke(t19116, NM(41), SITE(12342), t19117, uint32_t(1)); }); })); const Value t19115r = invoke(t19114, NM(240), SITE(12343), t19115->a, uint32_t(t19115->n)); keep(t19115); t19115r; }); })});
}
} }
(void)(co_await Each{({ const Value t19118 = S37_12858; ({ Arr* t19119 = array(1); spread(t19119, ({ const Value t19120 = l_12859; ({ const Value t19121[] = {Value(function(w1225, "", 1, {}, 2))}; invoke(t19120, NM(41), SITE(12344), t19121, uint32_t(1)); }); })); const Value t19119r = invoke(t19118, NM(240), SITE(12345), t19119->a, uint32_t(t19119->n)); keep(t19119); t19119r; }); })});
co_return undefined;
}
Value w1220(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1220(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31392
Value w1232(const Call& c) { (void)c;   const Value S37_12881 = c.fn->held_()[0];  Value a2_12886 = c[0]; 
return ({ const Value t19283 = a2_12886; ({ const Value t19284[] = {get(a2_12886, NM(484), SITE(12441)), get(S37_12881, NM(88), SITE(12442))}; invoke(t19283, NM(898), SITE(12443), t19284, uint32_t(2)); }); });
}
// function 31393
Value w1233(const Call& c) { (void)c;   const Value p_12887 = c.fn->held_()[0];  Value a2_12888 = c[0]; Value i_12889 = c[1]; 
return ({ const Value t19285 = a2_12888; ({ const Value t19286[] = {p_12887, Value((3.6 + (num(i_12889) * 0.15))), made(SHAPE(177), {Value(1.0)})}; invoke(t19285, NM(902), SITE(12444), t19286, uint32_t(3)); }); });
}
// function 31981
static Sleeper g1291(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13090 = c[0]; 
Value a2_13091 = ({ const Value t20518 = S37_13090; ({ const Value t20519[] = {TX(674), ({ const Value t20520 = S37_13090; ({ const Value t20521[] = {TX(35), TX(32)}; invoke(t20520, NM(899), SITE(13259), t20521, uint32_t(2)); }); })}; invoke(t20518, NM(900), SITE(13260), t20519, uint32_t(2)); }); });
(void)({ const Value t20522 = ({ 0.0; undefined; }); set(a2_13091, NM(10), t20522, SITE(13261)); t20522; });
(void)(co_await Each{({ const Value t20523 = a2_13091; ({ const Value t20524[] = {({ Value t20527 = get(G.WC_944, NM(839), SITE(13262)); add(t20527, Value((num(({ const Value t20525 = S37_13090; ({ const Value t20526[] = {Value((-1.0)), Value(1.0)}; invoke(t20525, NM(899), SITE(13263), t20526, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow_980}; invoke(t20523, NM(898), SITE(13264), t20524, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20528[] = {S37_13090, a2_13091}; call(G.toilet_5568, undefined, t20528, uint32_t(2)); })});
if (truthy(({ const Value t20529 = S37_13090; ({ const Value t20530[] = {Value(0.4)}; invoke(t20529, NM(584), SITE(13265), t20530, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20531 = a2_13091; ({ const Value t20532[] = {TX(720), Value(3.0)}; invoke(t20531, NM(902), SITE(13266), t20532, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20533 = a2_13091; ({ const Value t20534[] = {Value(0.0), G.slow_980}; invoke(t20533, NM(904), SITE(13267), t20534, uint32_t(2)); }); })});
co_return undefined;
}
Value w1291(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1291(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33636
static Sleeper g1350(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13300 = c[0]; 
Value l_13301 = ({ const Value t21862[] = {S37_13300, listed({TX(662), TX(876), TX(934), TX(16)}), Value(4.0)}; call(G.group4_997, undefined, t21862, uint32_t(3)); }); Value c2_13302 = element(l_13301, 0.0);
(void)(co_await Each{({ const Value t21863 = S37_13300; ({ Arr* t21864 = array(1); spread(t21864, ({ const Value t21865 = l_13301; ({ const Value t21866[] = {Value(function(w1351, "", 2, {S37_13300}, 2))}; invoke(t21865, NM(41), SITE(14107), t21866, uint32_t(1)); }); })); const Value t21864r = invoke(t21863, NM(240), SITE(14108), t21864->a, uint32_t(t21864->n)); keep(t21864); t21864r; }); })});
(void)({ const double t21867 = 1.0; set(c2_13302, NM(96), Value(t21867), SITE(14109)); t21867; });
(void)({ const Value t21870 = ({ const Value t21868 = l_13301; ({ const Value t21869[] = {Value(1.0)}; invoke(t21868, NM(197), SITE(14110), t21869, uint32_t(1)); }); }); ({ const Value t21871[] = {Value(function(w1352, "", 1, {}, 2))}; invoke(t21870, NM(12), SITE(14111), t21871, uint32_t(1)); }); });
{ double i_13306 = 0.0;
for (; (i_13306 < 3.0); (i_13306 = (i_13306 + 1.0))) {
(void)(co_await Each{({ const Value t21873 = S37_13300; ({ Arr* t21874 = array(2); t21874->push(({ const Value t21875 = c2_13302; ({ const Value t21876[] = {TX(610), Value(2.6), made(SHAPE(98), {TX(614)})}; invoke(t21875, NM(902), SITE(14112), t21876, uint32_t(3)); }); })); spread(t21874, ({ const Value t21879 = ({ const Value t21877 = l_13301; ({ const Value t21878[] = {Value(1.0)}; invoke(t21877, NM(197), SITE(14113), t21878, uint32_t(1)); }); }); ({ const Value t21880[] = {Value(function(w1353, "", 1, {S37_13300}, 2))}; invoke(t21879, NM(41), SITE(14114), t21880, uint32_t(1)); }); })); const Value t21874r = invoke(t21873, NM(240), SITE(14115), t21874->a, uint32_t(t21874->n)); keep(t21874); t21874r; }); })});
} }
(void)(co_await Each{({ const Value t21881 = S37_13300; ({ Arr* t21882 = array(2); t21882->push(({ const Value t21883 = c2_13302; ({ const Value t21884[] = {TX(459), Value(2.4)}; invoke(t21883, NM(902), SITE(14116), t21884, uint32_t(2)); }); })); spread(t21882, ({ const Value t21887 = ({ const Value t21885 = l_13301; ({ const Value t21886[] = {Value(1.0)}; invoke(t21885, NM(197), SITE(14117), t21886, uint32_t(1)); }); }); ({ const Value t21888[] = {Value(function(w1354, "", 1, {}, 2))}; invoke(t21887, NM(41), SITE(14118), t21888, uint32_t(1)); }); })); const Value t21882r = invoke(t21881, NM(240), SITE(14119), t21882->a, uint32_t(t21882->n)); keep(t21882); t21882r; }); })});
(void)(co_await Each{({ const Value t21889 = S37_13300; ({ Arr* t21890 = array(1); spread(t21890, ({ const Value t21891 = l_13301; ({ const Value t21892[] = {Value(function(w1355, "", 1, {}, 2))}; invoke(t21891, NM(41), SITE(14120), t21892, uint32_t(1)); }); })); const Value t21890r = invoke(t21889, NM(240), SITE(14121), t21890->a, uint32_t(t21890->n)); keep(t21890); t21890r; }); })});
co_return undefined;
}
Value w1350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pose 37136
Value f1470(Value g_13800, Value q2_13801, Value K_13802) { Globals& G = *now_; 
Value T4_13803 = get(g_13800, NM(968), SITE(15541)); Value B12_13804 = ({ const Value t23615 = ({ Value t23612; t23612 = ({ const Value t23613 = get(get(get(K_13802, NM(101), SITE(15542)), NM(63), SITE(15543)), NM(997), SITE(15544)); if (t23613.none()) goto L23611; element(t23613, get(q2_13801, NM(117), SITE(15545))); }); L23611: t23612; }); truthy(t23615) ? t23615 : ({ Value t23614 = G.BEASTS_812; element(t23614, get(q2_13801, NM(117), SITE(15546))); }); }); Value wild3_13805 = ({ Value t23616 = G.WILD2_1063; element(t23616, get(q2_13801, NM(117), SITE(15547))); }); bool still11_13806 = (!truthy(get(q2_13801, NM(81), SITE(15548))) && !truthy(get(q2_13801, NM(998), SITE(15549)))); Value sit2_13807 = ({ const Value t23619 = ({ const Value t23618 = ({ const Value t23617 = get(T4_13803, NM(999), SITE(15550)); !truthy(t23617) ? t23617 : Value(equal(get(q2_13801, NM(1000), SITE(15551)), TX(51))); }); !truthy(t23618) ? t23618 : Value(less(get(q2_13801, NM(738), SITE(15552)), Value(0.6), 0)); }); !truthy(t23619) ? t23619 : Value(still11_13806); }); double r_13808 = std::sin(({ double t23621 = ({ Value t23620 = get(K_13802, NM(105), SITE(15553)); (num(t23620) * (0.13 + (0.1 * num(get(q2_13801, NM(738), SITE(15554)))))); }); (t23621 + (num(get(q2_13801, NM(333), SITE(15555))) * 2.1)); })); Value hide_13809 = ({ Value t23623; t23623 = ({ const Value t23625 = ({ Value t23624 = G.HIDES_1078; element(t23624, get(q2_13801, NM(117), SITE(15556))); }); if (t23625.none()) goto L23622; element(t23625, std::floor(({ Value t23627 = get(q2_13801, NM(738), SITE(15557)); (num(t23627) * num(lengthOf(({ Value t23626 = G.HIDES_1078; element(t23626, get(q2_13801, NM(117), SITE(15558))); }), SITE(15559)))); }))); }); L23622: t23623; }); double hop2_13810 = (truthy(({ const Value t23629 = get(q2_13801, NM(616), SITE(15562)); !truthy(t23629) ? t23629 : get(T4_13803, NM(1001), SITE(15563)); })) ? ({ Value t23628 = get(T4_13803, NM(1001), SITE(15560)); (num(t23628) * std::fabs(std::sin((num(get(q2_13801, NM(200), SITE(15561))) * 0.9)))); }) : 0.0);
if (!truthy(B12_13804)) {
return null;
}
return made(SHAPE(278), {B12_13804, (truthy(sit2_13807) ? get(T4_13803, NM(999), SITE(15564)) : get(q2_13801, NM(117), SITE(15565))), made(SHAPE(279), {get(q2_13801, NM(96), SITE(15566)), (still11_13806 ? ({ 0.0; undefined; }) : (truthy(wild3_13805) ? get(q2_13801, NM(200), SITE(15567)) : Value(({ double t23632 = ((num(get(q2_13801, NM(200), SITE(15568))) * 2.0) * M_PI); (t23632 / num(({ const Value t23631 = ({ const Value t23630[] = {get(q2_13801, NM(117), SITE(15569)), Value((!!truthy(get(q2_13801, NM(311), SITE(15570))) && !!truthy(get(q2_13801, NM(81), SITE(15571))))), get(q2_13801, NM(160), SITE(15572))}; call(G.STRIDE_765, undefined, t23630, uint32_t(3)); }); truthy(t23631) ? t23631 : Value((0.8 * num(get(B12_13804, NM(407), SITE(15573))))); }))); })))), ({ double t23633 = (num(get(g_13800, NM(97), SITE(15574))) * 31.0); add(Value(t23633), get(q2_13801, NM(333), SITE(15575))); }), Value((!!truthy(get(q2_13801, NM(311), SITE(15576))) && !!truthy(get(q2_13801, NM(81), SITE(15577))))), (truthy(({ const Value t23634 = wild3_13805; !truthy(t23634) ? t23634 : Value(hop2_13810); })) ? Value(hop2_13810) : ({ 0.0; undefined; })), Value((((still11_13806 && !equal(get(q2_13801, NM(1000), SITE(15578)), TX(1338))) && !truthy(get(g_13800, NM(1003), SITE(15579)))) ? (num(({ const Value t23635[] = {Value(r_13808), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t23635, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t23636 = (num(get(K_13802, NM(105), SITE(15580))) * 1.4); (t23636 + (num(get(q2_13801, NM(333), SITE(15581))) * 2.0)); })), get(q2_13801, NM(160), SITE(15582)), (equal(get(q2_13801, NM(117), SITE(15585)), TX(1146)) ? ({ Value t23638 = G.COATS2_1077; element(t23638, std::floor(({ Value t23637 = get(q2_13801, NM(738), SITE(15583)); (num(t23637) * num(lengthOf(G.COATS2_1077, SITE(15584)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_13801, NM(117), SITE(15587)), TX(1146)) ? Value(Jmod(num(get(q2_13801, NM(333), SITE(15586))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_13801, NM(117), SITE(15589)), TX(1339)) ? Value((Jmod(num(get(q2_13801, NM(333), SITE(15588))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t23640; t23640 = ({ const Value t23641 = hide_13809; if (t23641.none()) goto L23639; element(t23641, 0.0); }); L23639: t23640; }), ({ Value t23643; t23643 = ({ const Value t23644 = hide_13809; if (t23644.none()) goto L23642; element(t23644, 1.0); }); L23642: t23643; }), get(T4_13803, NM(762), SITE(15590)), (equal(get(q2_13801, NM(117), SITE(15593)), TX(1031)) ? Value((truthy(({ const Value t23645 = get(q2_13801, NM(998), SITE(15591)); truthy(t23645) ? t23645 : get(g_13800, NM(1003), SITE(15592)); })) ? 0.9 : (0.3 + (0.3 * r_13808)))) : ({ 0.0; undefined; }))})});
}
// cast 38029
Value f1487(Value list4_13945, double W8_13946, double H6_13947, double s2_13948, double x02_13949, Value high4_13950) { Globals& G = *now_; 
Value out8_13951 = listed({({ const Value t23870[] = {Value((W8_13946 * H6_13947))}; construct(global(NM(490), SITE(15729)), t23870, uint32_t(1)); }), ({ const Value t23871[] = {Value((W8_13946 * H6_13947))}; construct(global(NM(490), SITE(15730)), t23871, uint32_t(1)); }), null, null});
for (Walk t23872(list4_13945); t23872.next();) { Value f3_13952 = t23872.now();
{
if (equal(get(f3_13952, NM(9), SITE(15731)), TX(1341))) {
{
(void)({ const Value t23873 = listed({get(f3_13952, NM(117), SITE(15732)), get(f3_13952, NM(184), SITE(15733))}); put(out8_13951, Value(3.0), t23873); t23873; });
continue;
}
}
if (!truthy(({ const Value t23874 = regex(TX(1342), ""); ({ const Value t23875[] = {get(f3_13952, NM(9), SITE(15734))}; invoke(t23874, NM(196), SITE(15735), t23875, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_13952, NM(9), SITE(15736)), TX(1343))) {
(void)({ const Value t23877 = out8_13951; const Value t23878 = Value(2.0); Value t23876 = element(t23877, t23878); if (!truthy(t23876)) { t23876 = ({ const Value t23879[] = {Value((W8_13946 * H6_13947))}; construct(global(NM(490), SITE(15737)), t23879, uint32_t(1)); }); put(t23877, t23878, t23876); } t23876; });
}
(void)f1480(f3_13952, W8_13946, H6_13947, s2_13948, x02_13949, high4_13950, element(out8_13951, ({ Value t23880 = made(SHAPE(282), {Value(0.0), Value(1.0), Value(2.0)}); element(t23880, get(f3_13952, NM(9), SITE(15738))); })));
}
}
for (Walk t23881(list4_13945); t23881.next();) { Value f3_13953 = t23881.now();
if ((equal(get(f3_13953, NM(9), SITE(15739)), TX(1344)) || equal(get(f3_13953, NM(9), SITE(15740)), TX(1345)))) {
for (Walk t23882(get(f3_13953, NM(213), SITE(15741))); t23882.next();) { Value L2_13954 = t23882.now();
{
if (less(lengthOf(L2_13954, SITE(15742)), Value(2.0), 0)) {
continue;
}
Value at14_13955 = listed({Value(0.0)});
{ double n3_13968 = 1.0;
for (; ({ double t23884 = n3_13968; less(Value(t23884), lengthOf(L2_13954, SITE(15743)), 0); }); (n3_13968 = (n3_13968 + 1.0))) {
(void)({ const Value t23885 = at14_13955; ({ const Value t23886[] = {({ Value t23890 = element(at14_13955, (n3_13968 - 1.0)); add(t23890, Value(({ double t23889 = ({ Value t23887 = element(element(L2_13954, n3_13968), 0.0); (num(t23887) - num(element(element(L2_13954, (n3_13968 - 1.0)), 0.0))); }); Jhypot(t23889, ({ Value t23888 = element(element(L2_13954, n3_13968), 1.0); (num(t23888) - num(element(element(L2_13954, (n3_13968 - 1.0)), 1.0))); })); }))); })}; invoke(t23885, NM(5), SITE(15744), t23886, uint32_t(1)); }); });
} }
Value all6_13956 = ({ const Value t23891 = element(at14_13955, (num(lengthOf(at14_13955, SITE(15745))) - 1.0)); truthy(t23891) ? t23891 : Value(1.0); }); Value R3_13957 = ({ Value t23892 = get(f3_13953, NM(184), SITE(15746)); add(t23892, get(f3_13953, NM(59), SITE(15747))); }); Value lx2_13958 = ({ const Value t23893 = L2_13954; ({ const Value t23894[] = {Value(function(w1488, "", 1, {}, 2))}; invoke(t23893, NM(41), SITE(15748), t23894, uint32_t(1)); }); }); Value ly2_13959 = ({ const Value t23895 = L2_13954; ({ const Value t23896[] = {Value(function(w1489, "", 1, {}, 2))}; invoke(t23895, NM(41), SITE(15749), t23896, uint32_t(1)); }); }); double bx2_13960 = Jmax(0.0, (std::floor((((num(({ const Value t23897 = global(NM(39), SITE(15750)); ({ Arr* t23898 = array(1); spread(t23898, lx2_13958); const Value t23898r = invoke(t23897, NM(259), SITE(15751), t23898->a, uint32_t(t23898->n)); keep(t23898); t23898r; }); })) - num(R3_13957)) - x02_13949) * s2_13948)) - 1.0)); double by2_13961 = Jmax(0.0, (std::floor((((num(high4_13950) - num(({ const Value t23899 = global(NM(39), SITE(15752)); ({ Arr* t23900 = array(1); spread(t23900, ly2_13959); const Value t23900r = invoke(t23899, NM(260), SITE(15753), t23900->a, uint32_t(t23900->n)); keep(t23900); t23900r; }); }))) - num(R3_13957)) * s2_13948)) - 1.0)); double bw_13962 = (Jmin(W8_13946, (std::ceil(((num(add(({ const Value t23901 = global(NM(39), SITE(15754)); ({ Arr* t23902 = array(1); spread(t23902, lx2_13958); const Value t23902r = invoke(t23901, NM(260), SITE(15755), t23902->a, uint32_t(t23902->n)); keep(t23902); t23902r; }); }), R3_13957)) - x02_13949) * s2_13948)) + 2.0)) - bx2_13960); double bh_13963 = (Jmin(H6_13947, (std::ceil((num(add(Value((num(high4_13950) - num(({ const Value t23903 = global(NM(39), SITE(15756)); ({ Arr* t23904 = array(1); spread(t23904, ly2_13959); const Value t23904r = invoke(t23903, NM(259), SITE(15757), t23904->a, uint32_t(t23904->n)); keep(t23904); t23904r; }); })))), R3_13957)) * s2_13948)) + 2.0)) - by2_13961);
if (!((bw_13962 > 0.0) && (bh_13963 > 0.0))) {
continue;
}
Value DM_13964 = ({ const Value t23906 = ({ const Value t23905[] = {Value((bw_13962 * bh_13963))}; construct(global(NM(403), SITE(15758)), t23905, uint32_t(1)); }); ({ const Value t23907[] = {Value((-1.0))}; invoke(t23906, NM(143), SITE(15759), t23907, uint32_t(1)); }); }); Value DS_13965 = ({ const Value t23908[] = {Value((bw_13962 * bh_13963))}; construct(global(NM(1008), SITE(15760)), t23908, uint32_t(1)); }); Value DU_13966 = ({ const Value t23909[] = {Value((bw_13962 * bh_13963))}; construct(global(NM(403), SITE(15761)), t23909, uint32_t(1)); });
{ double n3_13971 = 1.0;
for (; ({ double t23911 = n3_13971; less(Value(t23911), lengthOf(L2_13954, SITE(15762)), 0); }); (n3_13971 = (n3_13971 + 1.0))) {
{
const Value t23912 = listOf(element(L2_13954, (n3_13971 - 1.0))); Value a2_13972 = element(t23912, 0.0); Value b_13973 = element(t23912, 1.0); const Value t23913 = listOf(element(L2_13954, n3_13971)); Value c2_13974 = element(t23913, 0.0); Value d_13975 = element(t23913, 1.0); double ux_13976 = (num(c2_13974) - num(a2_13972)); double uy_13977 = (num(d_13975) - num(b_13973)); double l2_13978 = ((ux_13976 * ux_13976) + (uy_13977 * uy_13977));
if ((l2_13978 < 0.000001)) {
continue;
}
double X02_13979 = Jmax(0.0, std::floor((((Jmin(num(a2_13972), num(c2_13974)) - num(R3_13957)) - x02_13949) * s2_13948))); double X12_13980 = Jmin((W8_13946 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_13972), num(c2_13974))), R3_13957)) - x02_13949) * s2_13948))); double Y02_13981 = Jmax(0.0, std::floor((((num(high4_13950) - Jmax(num(b_13973), num(d_13975))) - num(R3_13957)) * s2_13948))); double Y12_13982 = Jmin((H6_13947 - 1.0), std::ceil((num(add(Value((num(high4_13950) - Jmin(num(b_13973), num(d_13975)))), R3_13957)) * s2_13948)));
{ double Y_13983 = Y02_13981;
for (; (Y_13983 <= Y12_13982); (Y_13983 = (Y_13983 + 1.0))) {
{ double X_13984 = X02_13979;
for (; (X_13984 <= X12_13980); (X_13984 = (X_13984 + 1.0))) {
{
double x_13985 = (x02_13949 + (X_13984 / s2_13948)); double y_13986 = (num(high4_13950) - (Y_13983 / s2_13948)); double t0_13987 = (({ double t23916 = ((x_13985 - num(a2_13972)) * ux_13976); (t23916 + ((y_13986 - num(b_13973)) * uy_13977)); }) / l2_13978); double t_13988 = ((t0_13987 < 0.0) ? 0.0 : ((t0_13987 > 1.0) ? 1.0 : t0_13987)); double dx_13989 = ((x_13985 - num(a2_13972)) - (ux_13976 * t_13988)); double dy_13990 = ((y_13986 - num(b_13973)) - (uy_13977 * t_13988)); double m3_13991 = ((dx_13989 * dx_13989) + (dy_13990 * dy_13990));
if ((m3_13991 > (num(R3_13957) * num(R3_13957)))) {
continue;
}
double o_13992 = (({ double t23917 = ((Y_13983 - by2_13961) * bw_13962); (t23917 + X_13984); }) - bx2_13960); Value q2_13993 = element(DM_13964, o_13992);
if ((less(q2_13993, Value(0.0), 3) && less(q2_13993, Value(m3_13991), 2))) {
continue;
}
bool past_13994 = (((t0_13987 < 0.0) && (n3_13971 == 1.0)) || ((t0_13987 > 1.0) && ({ double t23918 = n3_13971; (t23918 == (num(lengthOf(L2_13954, SITE(15763))) - 1.0)); })));
(void)({ const double t23919 = m3_13991; put(DM_13964, Value(o_13992), Value(t23919)); t23919; });
(void)({ const double t23920 = (past_13994 ? 0.0 : (((((dy_13990 * ux_13976) - (dx_13989 * uy_13977)) / std::sqrt(l2_13978)) < 0.0) ? 1.0 : (-1.0))); put(DS_13965, Value(o_13992), Value(t23920)); t23920; });
(void)({ const double t23921 = (num(add(element(at14_13955, (n3_13971 - 1.0)), Value((t_13988 * std::sqrt(l2_13978))))) / num(all6_13956)); put(DU_13966, Value(o_13992), Value(t23921)); t23921; });
}
} }
} }
}
} }
Value to_13967 = element(out8_13951, (equal(get(f3_13953, NM(9), SITE(15764)), TX(1344)) ? 0.0 : 1.0));
{ double k_13995 = 0.0;
for (; ({ double t23923 = k_13995; less(Value(t23923), lengthOf(DM_13964, SITE(15765)), 0); }); (k_13995 = (k_13995 + 1.0))) {
{
Value m3_13996 = element(DM_13964, k_13995); Value side7_13997 = element(DS_13965, k_13995); Value u_13998 = element(DU_13966, k_13995);
if ((less(m3_13996, Value(0.0), 0) || !truthy(side7_13997))) {
continue;
}
double o_13999 = (({ double t23924 = ((double(i32((k_13995 / bw_13962)) | i32(0.0)) + by2_13961) * W8_13946); (t23924 + Jmod(k_13995, bw_13962)); }) + bx2_13960); double e_14000 = (std::sqrt(num(m3_13996)) * num(side7_13997)); double on13_14001 = ({ double t23933 = ({ double t23930 = ({ Value t23928 = ({ const Value t23925[] = {Value(({ double t23926 = (e_14000 + (num(get(f3_13953, NM(59), SITE(15766))) / 2.0)); (t23926 / num(get(f3_13953, NM(59), SITE(15767)))); }))}; call(G.ease4_1091, undefined, t23925, uint32_t(1)); }); (num(t23928) * (1.0 - num(({ const Value t23927[] = {Value((e_14000 / num(get(f3_13953, NM(184), SITE(15768)))))}; call(G.ease4_1091, undefined, t23927, uint32_t(1)); })))); }); (t23930 * num((less(get(f3_13953, NM(75), SITE(15770)), Value(0.0), 1) ? ({ const Value t23929[] = {Value((num(u_13998) / num(get(f3_13953, NM(75), SITE(15769)))))}; call(G.ease4_1091, undefined, t23929, uint32_t(1)); }) : Value(1.0)))); }); (t23933 * num((less(get(f3_13953, NM(76), SITE(15772)), Value(0.0), 1) ? ({ const Value t23931[] = {Value(({ double t23932 = (1.0 - num(u_13998)); (t23932 / num(get(f3_13953, NM(76), SITE(15771)))); }))}; call(G.ease4_1091, undefined, t23931, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t23935 = (1.0 - ({ double t23934 = (1.0 - num(element(to_13967, o_13999))); (t23934 * (1.0 - (num(get(f3_13953, NM(117), SITE(15773))) * on13_14001))); })); put(to_13967, Value(o_13999), Value(t23935)); t23935; });
}
} }
}
}
}
}
return out8_13951;
}
// pen7 41952
Value f1589(Value w_14818, Value al_14819, double u_14775, Value ctx_14749, Value base9_14777) { if (missing(al_14819)) al_14819 = Value(1.0); 
(void)({ const double t25656 = (num(w_14818) / u_14775); set(ctx_14749, NM(144), Value(t25656), SITE(16902)); t25656; });
(void)({ const double t25657 = (num(base9_14777) * num(al_14819)); set(ctx_14749, NM(163), Value(t25657), SITE(16903)); t25657; });
return undefined;
}
// put5 41955
Value f1590(Value q2_14820, Value f3_14821, Value w_14822, Value al_14823, Value base9_14777, Value ctx_14749, Value P14_14766, Value grey_14788, Value edge5_14782, Value ink_14768, double u_14775) { Globals& G = *now_; 
if (!truthy(q2_14820)) {
return undefined;
}
if (truthy(f3_14821)) {
{
(void)({ const Value t25658 = base9_14777; set(ctx_14749, NM(163), t25658, SITE(16904)); t25658; });
(void)({ const Value t25659 = f3_14821; set(ctx_14749, NM(49), t25659, SITE(16905)); t25659; });
(void)({ const Value t25660 = ctx_14749; ({ const Value t25661[] = {q2_14820}; invoke(t25660, NM(143), SITE(16906), t25661, uint32_t(1)); }); });
}
}
if (truthy(w_14822)) {
{
(void)f1589(w_14822, al_14823, u_14775, ctx_14749, base9_14777);
(void)({ const Value t25662 = (truthy(P14_14766) ? (((equal(q2_14820, G.hat_1157) || equal(q2_14820, G.visor_1158)) || equal(q2_14820, G.peak2_1159)) ? grey_14788 : edge5_14782) : ink_14768); set(ctx_14749, NM(140), t25662, SITE(16907)); t25662; });
(void)({ const Value t25663 = ctx_14749; ({ const Value t25664[] = {q2_14820}; invoke(t25663, NM(145), SITE(16908), t25664, uint32_t(1)); }); });
}
}
return undefined;
}
// soft3 47121
Value f1710(Value c2_16134, Value x_16135, Value y_16136, Value rx_16137, Value ry_16138, Value col_16139, Value a2_16140) { Globals& G = *now_; 
if ((less(a2_16140, Value(0.006), 0) || !G.DOM9_1320)) {
return undefined;
}
Value q2_16141 = listed({Value(double(i32(num(element(col_16139, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16139, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16139, 2.0))) >> (u32(3.0) & 31)))}); double id_16142 = ({ double t28574 = ({ double t28573 = double(int32_t(u32(num(element(q2_16141, 0.0))) << (u32(10.0) & 31))); double(i32(t28573) | i32(double(int32_t(u32(num(element(q2_16141, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t28574) | i32(num(element(q2_16141, 2.0)))); });
Value p_16143 = ({ const Value t28575 = G.puffs_1321; ({ const Value t28576[] = {Value(id_16142)}; invoke(t28575, NM(159), SITE(18681), t28576, uint32_t(1)); }); });
if (!truthy(p_16143)) {
{
if (less(get(G.puffs_1321, NM(160), SITE(18682)), Value(40.0), 1)) {
(void)({ const Value t28577 = G.puffs_1321; invoke(t28577, NM(161), SITE(18683), nullptr, uint32_t(0)); });
}
(void)(p_16143 = ({ const Value t28578 = global(NM(31), SITE(18684)); ({ const Value t28579[] = {TX(310)}; invoke(t28578, NM(604), SITE(18685), t28579, uint32_t(1)); }); }));
(void)({ Value t28582 = p_16143; ({ const double t28581 = ({ const double t28580 = 48.0; set(p_16143, NM(344), Value(t28580), SITE(18686)); t28580; }); set(t28582, NM(51), Value(t28581), SITE(18687)); t28581; }); });
Value g_16145 = ({ const Value t28583 = p_16143; ({ const Value t28584[] = {TX(311)}; invoke(t28583, NM(605), SITE(18688), t28584, uint32_t(1)); }); }); Value r_16146 = ({ const Value t28585 = g_16145; ({ const Value t28586[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t28585, NM(244), SITE(18689), t28586, uint32_t(6)); }); }); Value t_16147 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_16141, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(25), Value(double(i32(double(int32_t(u32(num(element(q2_16141, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(25), Value(double(i32(double(int32_t(u32(num(element(q2_16141, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t28587 = r_16146; ({ const Value t28588[] = {Value(0.0), glue({TX(75), t_16147, TX(1600)})}; invoke(t28587, NM(234), SITE(18690), t28588, uint32_t(2)); }); });
(void)({ const Value t28589 = r_16146; ({ const Value t28590[] = {Value(0.35), glue({TX(75), t_16147, TX(1601)})}; invoke(t28589, NM(234), SITE(18691), t28590, uint32_t(2)); }); });
(void)({ const Value t28591 = r_16146; ({ const Value t28592[] = {Value(0.7), glue({TX(75), t_16147, TX(1602)})}; invoke(t28591, NM(234), SITE(18692), t28592, uint32_t(2)); }); });
(void)({ const Value t28593 = r_16146; ({ const Value t28594[] = {Value(1.0), glue({TX(75), t_16147, TX(248)})}; invoke(t28593, NM(234), SITE(18693), t28594, uint32_t(2)); }); });
(void)({ const Value t28595 = r_16146; set(g_16145, NM(49), t28595, SITE(18694)); t28595; });
(void)({ const Value t28596 = g_16145; ({ const Value t28597[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t28596, NM(243), SITE(18695), t28597, uint32_t(4)); }); });
(void)({ const Value t28598 = G.puffs_1321; ({ const Value t28599[] = {Value(id_16142), p_16143}; invoke(t28598, NM(162), SITE(18696), t28599, uint32_t(2)); }); });
}
}
Value was_16144 = get(c2_16134, NM(163), SITE(18697));
(void)({ const double t28600 = (num(was_16144) * Jmin(1.0, num(a2_16140))); set(c2_16134, NM(163), Value(t28600), SITE(18698)); t28600; });
(void)({ const Value t28601 = c2_16134; ({ const Value t28602[] = {p_16143, Value((num(x_16135) - num(rx_16137))), Value((num(y_16136) - num(ry_16138))), Value((num(rx_16137) * 2.0)), Value((num(ry_16138) * 2.0))}; invoke(t28601, NM(164), SITE(18699), t28602, uint32_t(5)); }); });
(void)({ const Value t28603 = was_16144; set(c2_16134, NM(163), t28603, SITE(18700)); t28603; });
return undefined;
}
Value w1710(const Call& c) { (void)c;  return Value(f1710(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// wide4 50174
bool f1845(Value q2_16993) { 
return less(({ Value t30253 = get(q2_16993, NM(97), SITE(19652)); add(t30253, get(q2_16993, NM(200), SITE(19653))); }), Value(2.1), 1);
}
// on13 50271
bool f1870(Value i_17064, Value R3_17057) { 
return (less(get(element(get(R3_17057, NM(1135), SITE(19685)), i_17064), NM(172), SITE(19686)), Value(0.5), 2) && less(get(element(get(R3_17057, NM(1135), SITE(19687)), i_17064), NM(1288), SITE(19688)), Value(0.4), 1));
}
Value w1870(const Call& c) { (void)c; const Value R3_17057 = c.fn->held_()[0]; return Value(f1870(c[0], R3_17057)); }
// cirrus 52262
Value f1931(Value deg_18031, Value tan_18032, Box* time_17729, Value st4_17717, Box* k_17734, Box* dz_17727, Box* f3_17735, Box* s2_17737, Box* carX_17745, Value box10_17715, Box* right_17749, Value world_17716, Box* L2_17771, Box* PX_17750, Box* yh_17747, Box* c2_17714, Box* here3_17742) { Globals& G = *now_; 
double z_18033 = 34000.0; double G15_18034 = 9000.0; double drift_18035 = ({ double t32936 = (num(time_17729->v) * 9.0); (t32936 + (num(get(st4_17717, NM(104), SITE(21313))) * 14000.0)); }); double more7_18036 = (2.0 + std::ceil(((({ double t32937 = ((210.0 * num(k_17734->v)) / 11.0); (t32937 * num(add(Value(z_18033), dz_17727->v))); }) / num(f3_17735->v)) / G15_18034))); double a2_18037 = (std::floor((({ Value t32939 = add(s2_17737->v, Value(drift_18035)); (num(t32939) - (({ double t32938 = (num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(21314)))); (t32938 * num(add(Value(z_18033), dz_17727->v))); }) / num(f3_17735->v))); }) / G15_18034)) - more7_18036); double b_18038 = (std::ceil((num(({ Value t32941 = add(s2_17737->v, Value(drift_18035)); add(t32941, Value((({ double t32940 = (num(right_17749->v) - num(carX_17745->v)); (t32940 * num(add(Value(z_18033), dz_17727->v))); }) / num(f3_17735->v)))); })) / G15_18034)) + more7_18036); double lean5_18039 = (0.06 + (0.1 * num(({ const Value t32942[] = {get(world_17716, NM(86), SITE(21315)), Value(920.0), Value(std::floor((num(get(st4_17717, NM(104), SITE(21316))) / 24.0)))}; call(G.hash_29, undefined, t32942, uint32_t(3)); }))));
{ Box* i_18040 = box(Value(a2_18037));
for (bool t32943 = false;; t32943 = true) { if (t32943) { i_18040 = box(i_18040->v); (i_18040->v = Value((num(i_18040->v) + 1.0)));
 } if (!less(i_18040->v, Value(b_18038), 2)) break;
{ Box* j_18041 = box(Value(0.0));
for (bool t32944 = false;; t32944 = true) { if (t32944) { j_18041 = box(j_18041->v); (j_18041->v = Value((num(j_18041->v) + 1.0)));
 } if (!less(j_18041->v, Value(4.0), 0)) break;
{
Value come_18043 = ({ const Value t32945[] = {Value((({ double t32946 = (num(get(L2_17771->v, NM(407), SITE(21317))) * 1.1); (t32946 - num(f1932(0.0, world_17716, i_18040, j_18041))); }) / 0.25))}; call(G.clamp_25, undefined, t32945, uint32_t(1)); });
if (less(come_18043, Value(0.0), 2)) {
continue;
}
Value X_18044 = f2154(Value(((num(({ Value t32947 = i_18040->v; add(t32947, f1932(1.0, world_17716, i_18040, j_18041)); })) * G15_18034) - drift_18035)), Value(z_18033), carX_17745, s2_17737, f3_17735, dz_17727); double Y2_18045 = (num(yh_17747->v) - ({ double t32948 = (num(yh_17747->v) - num(get(box10_17715, NM(33), SITE(21318)))); (t32948 * (0.34 + (0.62 * num(f1932(2.0, world_17716, i_18040, j_18041))))); })); double W8_18046 = (((60.0 + (150.0 * num(f1932(3.0, world_17716, i_18040, j_18041)))) * num(k_17734->v)) / 11.0);
if ((({ Value t32949 = add(X_18044, Value(W8_18046)); less(t32949, get(box10_17715, NM(0), SITE(21319)), 0); }) || less(Value((num(X_18044) - W8_18046)), right_17749->v, 1))) {
continue;
}
const Value t32955 = listOf(({ const Value t32950 = L2_17771->v; ({ const Value t32951[] = {({ const Value t32952[] = {({ const Value t32953[] = {X_18044, get(box10_17715, NM(0), SITE(21320)), right_17749->v}; call(G.clamp_25, undefined, t32953, uint32_t(3)); })}; call(tan_18032, undefined, t32952, uint32_t(1)); }), ({ const Value t32954[] = {Value(Y2_18045)}; call(deg_18031, undefined, t32954, uint32_t(1)); }), Value(1.0)}; invoke(t32950, NM(171), SITE(21321), t32951, uint32_t(3)); }); })); Value rim4_18047 = element(t32955, 1.0); Value g_18048 = ({ const Value t32956 = c2_17714->v; ({ const Value t32957[] = {Value((num(X_18044) - W8_18046)), Value(0.0), add(X_18044, Value(W8_18046)), Value(0.0)}; invoke(t32956, NM(233), SITE(21322), t32957, uint32_t(4)); }); }); double A4_18049 = ({ double t32963 = ({ double t32960 = ({ double t32959 = ({ double t32958 = (0.2 * num(come_18043)); (t32958 * (0.5 + (0.5 * num(f1932(4.0, world_17716, i_18040, j_18041))))); }); (t32959 * (1.0 - (0.6 * num(get(L2_17771->v, NM(300), SITE(21323)))))); }); (t32960 * (1.0 - num(get(L2_17771->v, NM(1128), SITE(21324))))); }); (t32963 * (1.0 - num(({ const Value t32961[] = {({ const Value t32962 = get(here3_17742->v, NM(175), SITE(21325)); truthy(t32962) ? t32962 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t32961, uint32_t(3)); })))); });
(void)({ const Value t32964 = g_18048; ({ const Value t32965[] = {Value(0.0), ({ const Value t32966[] = {rim4_18047, Value(0.0)}; call(G.css_1467, undefined, t32966, uint32_t(2)); })}; invoke(t32964, NM(234), SITE(21326), t32965, uint32_t(2)); }); });
(void)({ const Value t32967 = g_18048; ({ const Value t32968[] = {Value(0.35), ({ const Value t32969[] = {rim4_18047, Value(A4_18049)}; call(G.css_1467, undefined, t32969, uint32_t(2)); })}; invoke(t32967, NM(234), SITE(21327), t32968, uint32_t(2)); }); });
(void)({ const Value t32970 = g_18048; ({ const Value t32971[] = {Value(0.6), ({ const Value t32972[] = {rim4_18047, Value((A4_18049 * 0.7))}; call(G.css_1467, undefined, t32972, uint32_t(2)); })}; invoke(t32970, NM(234), SITE(21328), t32971, uint32_t(2)); }); });
(void)({ const Value t32973 = g_18048; ({ const Value t32974[] = {Value(1.0), ({ const Value t32975[] = {rim4_18047, Value(0.0)}; call(G.css_1467, undefined, t32975, uint32_t(2)); })}; invoke(t32973, NM(234), SITE(21329), t32974, uint32_t(2)); }); });
(void)({ const Value t32976 = g_18048; set(c2_17714->v, NM(140), t32976, SITE(21330)); t32976; });
{ double e_18051 = 0.0;
for (; (e_18051 < 4.0); (e_18051 = (e_18051 + 1.0))) {
{
double o_18052 = ((({ double t32978 = (e_18051 - 1.5); (t32978 * (1.6 + (3.0 * num(f1932(5.0, world_17716, i_18040, j_18041))))); }) * num(k_17734->v)) / 14.0); double h0_18053 = ((W8_18046 * lean5_18039) * (0.6 + (0.8 * num(({ const Value t32979[] = {get(world_17716, NM(86), SITE(21331)), Value(928.0), ({ double t32980 = (num(i_18040->v) * 9.0); add(Value(t32980), j_18041->v); }), Value(e_18051)}; call(G.hash_29, undefined, t32979, uint32_t(4)); })))));
(void)({ Value t32984 = c2_17714->v; ({ const double t32983 = (((0.7 + (1.7 * num(({ const Value t32981[] = {get(world_17716, NM(86), SITE(21332)), Value(929.0), ({ double t32982 = (num(i_18040->v) * 9.0); add(Value(t32982), j_18041->v); }), Value(e_18051)}; call(G.hash_29, undefined, t32981, uint32_t(4)); })))) * num(k_17734->v)) / 14.0); set(t32984, NM(144), Value(t32983), SITE(21333)); t32983; }); });
(void)({ const Value t32985 = c2_17714->v; invoke(t32985, NM(141), SITE(21334), nullptr, uint32_t(0)); });
(void)({ const Value t32986 = c2_17714->v; ({ const Value t32987[] = {Value((num(X_18044) - W8_18046)), Value(((Y2_18045 + (o_18052 * 0.5)) + (h0_18053 * 0.4)))}; invoke(t32986, NM(148), SITE(21335), t32987, uint32_t(2)); }); });
(void)({ const Value t32988 = c2_17714->v; ({ const Value t32989[] = {Value((num(X_18044) - (W8_18046 * 0.1))), Value((Y2_18045 + o_18052)), add(X_18044, Value(W8_18046)), Value(((Y2_18045 + (o_18052 * 1.7)) - h0_18053))}; invoke(t32988, NM(329), SITE(21336), t32989, uint32_t(4)); }); });
(void)({ const Value t32990 = c2_17714->v; invoke(t32990, NM(145), SITE(21337), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// flyer 52285
Value f1933(Value turn5_18054, double clear2_18055, Box* time_17729, Value world_17716, Box* view10_17752, Box* here3_17742, Value box10_17715, Box* w_17719, Box* f3_17735, Value st4_17717, Box* yh_17747, Box* L2_17771, Box* c2_17714, Value h4_17720) { Globals& G = *now_; 
double P15_18056 = 260.0; double n3_18057 = std::floor((num(time_17729->v) / P15_18056)); double u_18058 = ((((num(time_17729->v) / P15_18056) - n3_18057) * 1.9) - 0.1); Value r_18059 = (truthy(get(get(world_17716, NM(63), SITE(21340)), NM(827), SITE(21341))) ? Value(1.0) : ({ const Value t32992[] = {get(world_17716, NM(86), SITE(21339)), Value(850.0), Value(n3_18057)}; call(G.hash_29, undefined, t32992, uint32_t(3)); })); Value jet_18060 = (equal(({ Value t32995; t32995 = ({ const Value t32996 = get(world_17716, NM(1388), SITE(21344)); if (t32996.none()) goto L32994; get(t32996, NM(97), SITE(21345)); }); L32994: t32995; }), Value(n3_18057)) ? get(world_17716, NM(1388), SITE(21342)) : ({ const Value t32993 = made(SHAPE(374), {Value(n3_18057), view10_17752->v}); set(world_17716, NM(1388), t32993, SITE(21343)); t32993; }));
if (((((u_18058 > 0.0) && (u_18058 < 1.0)) && less(r_18059, Value(0.75), 0)) && less(get(here3_17742->v, NM(171), SITE(21346)), Value(0.7), 0))) {
{
double dir_18063 = (less(r_18059, Value(0.37), 0) ? 1.0 : (-1.0)); Value way2_18064 = add(({ const Value t32997 = Value(function(w1934, "", 1, {}, 2)); ({ const Value t32998[] = {Value((num(get(jet_18060, NM(296), SITE(21347))) - num(view10_17752->v)))}; call(t32997, undefined, t32998, uint32_t(1)); }); }), Value(((dir_18063 * (u_18058 - 0.5)) * 1.7))); Value X_18065 = ({ Value t33001 = ({ Value t32999 = get(box10_17715, NM(0), SITE(21348)); add(t32999, Value((num(w_17719->v) / 2.0))); }); add(t33001, Value((num(f3_17735->v) * num((truthy(get(st4_17717, NM(40), SITE(21349))) ? way2_18064 : Value(std::tan(num(({ const Value t33000[] = {way2_18064, Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t33000, uint32_t(3)); }))))))))); }); double Y2_18066 = (num(yh_17747->v) - ({ double t33004 = (num(f3_17735->v) * std::tan((0.19 + (0.15 * num(({ const Value t33002[] = {get(world_17716, NM(86), SITE(21350)), Value(851.0), Value(n3_18057)}; call(G.hash_29, undefined, t33002, uint32_t(3)); })))))); (t33004 / (truthy(get(st4_17717, NM(40), SITE(21351))) ? 1.0 : std::cos(num(({ const Value t33003[] = {way2_18064, Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t33003, uint32_t(3)); }))))); }));
if (less(get(L2_17771->v, NM(189), SITE(21352)), Value(0.98), 0)) {
{
double len2_18068 = ({ double t33006 = (num(f3_17735->v) * 0.135); (t33006 * num(add(Value(0.4), ({ const Value t33005[] = {get(world_17716, NM(86), SITE(21353)), Value(852.0), Value(n3_18057)}; call(G.hash_29, undefined, t33005, uint32_t(3)); })))); }); Value g_18069 = ({ const Value t33007 = c2_17714->v; ({ const Value t33008[] = {X_18065, Value(0.0), Value((num(X_18065) - (dir_18063 * len2_18068))), Value(0.0)}; invoke(t33007, NM(233), SITE(21354), t33008, uint32_t(4)); }); });
Value tint4_18070 = element(({ const Value t33009 = L2_17771->v; ({ const Value t33010[] = {Value((({ double t33011 = (num(X_18065) - num(get(box10_17715, NM(0), SITE(21355)))); (t33011 - (num(w_17719->v) / 2.0)); }) / num(f3_17735->v))), Value(({ double t33012 = std::atan(((num(yh_17747->v) - Y2_18066) / num(f3_17735->v))); (t33012 / G.RAD7_1533); })), Value(1.0)}; invoke(t33009, NM(171), SITE(21356), t33010, uint32_t(3)); }); }), 1.0);
(void)({ const Value t33013 = g_18069; ({ const Value t33014[] = {Value(0.0), ({ const Value t33015[] = {tint4_18070, Value((0.8 * (1.0 - num(get(L2_17771->v, NM(189), SITE(21357))))))}; call(G.css_1467, undefined, t33015, uint32_t(2)); })}; invoke(t33013, NM(234), SITE(21358), t33014, uint32_t(2)); }); });
(void)({ const Value t33016 = g_18069; ({ const Value t33017[] = {Value(1.0), ({ const Value t33018[] = {tint4_18070, Value(0.0)}; call(G.css_1467, undefined, t33018, uint32_t(2)); })}; invoke(t33016, NM(234), SITE(21359), t33017, uint32_t(2)); }); });
(void)({ const Value t33019 = g_18069; set(c2_17714->v, NM(140), t33019, SITE(21360)); t33019; });
(void)({ const double t33020 = 1.0; set(c2_17714->v, NM(144), Value(t33020), SITE(21361)); t33020; });
(void)({ const Value t33021 = c2_17714->v; invoke(t33021, NM(141), SITE(21362), nullptr, uint32_t(0)); });
(void)({ const Value t33022 = c2_17714->v; ({ const Value t33023[] = {Value((num(X_18065) - (dir_18063 * 3.0))), Value(Y2_18066)}; invoke(t33022, NM(148), SITE(21363), t33023, uint32_t(2)); }); });
(void)({ const Value t33024 = c2_17714->v; ({ const Value t33025[] = {Value((num(X_18065) - (dir_18063 * len2_18068))), Value((Y2_18066 + (len2_18068 * 0.03)))}; invoke(t33024, NM(147), SITE(21364), t33025, uint32_t(2)); }); });
(void)({ const Value t33026 = c2_17714->v; invoke(t33026, NM(145), SITE(21365), nullptr, uint32_t(0)); });
(void)({ Value t33029 = c2_17714->v; ({ const Value t33028 = ({ const Value t33027[] = {G.WHITE8_1543, Value((0.6 * (1.0 - num(get(L2_17771->v, NM(189), SITE(21366))))))}; call(G.css_1467, undefined, t33027, uint32_t(2)); }); set(t33029, NM(49), t33028, SITE(21367)); t33028; }); });
(void)({ const Value t33030 = c2_17714->v; ({ const Value t33031[] = {Value((num(X_18065) - 1.0)), Value((Y2_18066 - 0.5)), Value(2.2), Value(1.0)}; invoke(t33030, NM(243), SITE(21368), t33031, uint32_t(4)); }); });
}
}
if (less(get(L2_17771->v, NM(189), SITE(21369)), Value(0.05), 1)) {
{
double b_18071 = Jmod(num(time_17729->v), 1.2);
(void)({ Value t33035 = c2_17714->v; ({ const Value t33034 = ({ const Value t33032[] = {((b_18071 < 0.09) ? G.WHITE8_1543 : G.RED5_1544), Value((num(({ const Value t33033[] = {get(L2_17771->v, NM(189), SITE(21370)), Value(0.05), Value(0.9)}; call(G.ease_28, undefined, t33033, uint32_t(3)); })) * ((b_18071 < 0.09) ? 0.95 : 0.55)))}; call(G.css_1467, undefined, t33032, uint32_t(2)); }); set(t33035, NM(49), t33034, SITE(21371)); t33034; }); });
(void)({ const Value t33036 = c2_17714->v; ({ const Value t33037[] = {Value((num(X_18065) - 0.8)), Value((Y2_18066 - 0.8)), Value(1.6), Value(1.6)}; invoke(t33036, NM(243), SITE(21372), t33037, uint32_t(4)); }); });
}
}
}
}
double m3_18061 = std::floor((num(time_17729->v) / 700.0)); double q2_18062 = (({ double t33039 = ((num(time_17729->v) - (m3_18061 * 700.0)) - 80.0); (t33039 - (500.0 * num(({ const Value t33038[] = {get(world_17716, NM(86), SITE(21373)), Value(853.0), Value(m3_18061)}; call(G.hash_29, undefined, t33038, uint32_t(3)); })))); }) / 0.7);
if (((((q2_18062 > 0.0) && (q2_18062 < 1.0)) && (clear2_18055 > 0.05)) && !truthy(get(get(world_17716, NM(63), SITE(21374)), NM(827), SITE(21375))))) {
{
Value X_18072 = add(({ Value t33041 = get(box10_17715, NM(0), SITE(21376)); add(t33041, Value((num(w_17719->v) * (0.2 + (0.6 * num(({ const Value t33040[] = {get(world_17716, NM(86), SITE(21377)), Value(854.0), Value(m3_18061)}; call(G.hash_29, undefined, t33040, uint32_t(3)); }))))))); }), Value((q2_18062 * 70.0))); Value Y2_18073 = add(({ Value t33042 = get(box10_17715, NM(33), SITE(21378)); add(t33042, Value((num(h4_17720) * 0.12))); }), Value((q2_18062 * 26.0)));
(void)({ Value t33046 = c2_17714->v; ({ const Value t33045 = ({ const Value t33043[] = {G.WHITE8_1543, Value(((0.7 * std::sin((q2_18062 * M_PI))) * num(({ const Value t33044[] = {Value((clear2_18055 * 1.4))}; call(G.clamp_25, undefined, t33044, uint32_t(1)); }))))}; call(G.css_1467, undefined, t33043, uint32_t(2)); }); set(t33046, NM(140), t33045, SITE(21379)); t33045; }); });
(void)({ const double t33047 = 1.0; set(c2_17714->v, NM(144), Value(t33047), SITE(21380)); t33047; });
(void)({ const Value t33048 = c2_17714->v; invoke(t33048, NM(141), SITE(21381), nullptr, uint32_t(0)); });
(void)({ const Value t33049 = c2_17714->v; ({ const Value t33050[] = {X_18072, Y2_18073}; invoke(t33049, NM(148), SITE(21382), t33050, uint32_t(2)); }); });
(void)({ const Value t33051 = c2_17714->v; ({ const Value t33052[] = {Value((num(X_18072) - 26.0)), Value((num(Y2_18073) - 9.6))}; invoke(t33051, NM(147), SITE(21383), t33052, uint32_t(2)); }); });
(void)({ const Value t33053 = c2_17714->v; invoke(t33053, NM(145), SITE(21384), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// looks 54242
Value f2042(Value i_18960, Value world_17716) { Globals& G = *now_; 
Value P15_18962 = ({ const Value t35587 = get(get(world_17716, NM(63), SITE(22820)), NM(111), SITE(22821)); truthy(t35587) ? t35587 : Value(object()); }); Value S_2_18963 = ({ const Value t35588 = get(P15_18962, NM(119), SITE(22822)); truthy(t35588) ? t35588 : G.SHIRTS_1590; }); Value T__18964 = ({ const Value t35589 = get(P15_18962, NM(113), SITE(22823)); truthy(t35589) ? t35589 : G.TROUSERS_1591; }); Value H_2_18965 = ({ const Value t35590 = get(P15_18962, NM(114), SITE(22824)); truthy(t35590) ? t35590 : G.HAIRS_1592; }); Value K_2_18966 = ({ const Value t35591 = get(P15_18962, NM(115), SITE(22825)); truthy(t35591) ? t35591 : listed({TX(297), TX(1017), TX(1797)}); });
return made(SHAPE(392), {element(S_2_18963, double(i32(({ Value t35592 = f2043(0.0, world_17716, i_18960); (num(t35592) * num(lengthOf(S_2_18963, SITE(22826)))); })) | i32(0.0))), element(T__18964, double(i32(({ Value t35593 = f2043(1.0, world_17716, i_18960); (num(t35593) * num(lengthOf(T__18964, SITE(22827)))); })) | i32(0.0))), element(H_2_18965, double(i32(({ Value t35594 = f2043(2.0, world_17716, i_18960); (num(t35594) * num(lengthOf(H_2_18965, SITE(22828)))); })) | i32(0.0))), element(K_2_18966, double(i32(({ Value t35595 = f2043(3.0, world_17716, i_18960); (num(t35595) * num(lengthOf(K_2_18966, SITE(22829)))); })) | i32(0.0)))});
}
Value w2042(const Call& c) { (void)c; const Value world_17716 = c.fn->held_()[0]; return Value(f2042(c[0], world_17716)); }
// herd 54302
Value f2051(Value q2_19005, Value name_19006, Value more7_19007, Box* L2_17771, Box* c2_17714, Box* WX_17772, Box* here3_17742, Box* time_17729, Box* s2_17737, Box* v_17724, Box* land_17732, Box* animal_17915, Box* lampK_17781, Box* glare_17786, Box* PX_17750, Box* PY_17751, Box* f3_17735, Box* dz_17727, Box* note2_17816, Value box10_17715, Box* right_17749, Value world_17716, Box* tone3_17811, Box* airy2_17809, Box* line8_17807, Box* carX_17745, Box* yh_17747, Box* H0_17744, Value st4_17717, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* white2_17765, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; if (missing(more7_19007)) more7_19007 = Value(object()); 
const Value t35730 = q2_19005; needObject(t35730); Value r_19008 = get(t35730, NM(108), SITE(22924)); Value z_19009 = get(t35730, NM(88), SITE(22925)); double up__19010 = ((equal(name_19006, TX(1802)) || equal(name_19006, TX(1803))) ? 1.0 : (1.0 - num(({ const Value t35731[] = {get(L2_17771->v, NM(328), SITE(22926)), ({ const Value t35732[] = {Value(12.0)}; call(r_19008, undefined, t35732, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1503, undefined, t35731, uint32_t(5)); }))));
if ((up__19010 <= 0.0)) {
return undefined;
}
(void)({ const double t35733 = up__19010; set(c2_17714->v, NM(163), Value(t35733), SITE(22927)); t35733; });
Value k2_19011 = ({ const Value t35734 = element(G.HERD_1583, name_19006); truthy(t35734) ? t35734 : name_19006; }); bool few_19012 = (((equal(name_19006, TX(1802)) || equal(name_19006, TX(1804))) || equal(name_19006, TX(468))) || equal(name_19006, TX(1803))); Value n3_19013 = ({ const Value t35739 = get(more7_19007, NM(97), SITE(22928)); truthy(t35739) ? t35739 : Value((few_19012 ? double(i32((2.0 + (num(({ const Value t35735[] = {Value(1.0)}; call(r_19008, undefined, t35735, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_19006, TX(967)) ? double(i32((1.0 + (num(({ const Value t35736[] = {Value(1.0)}; call(r_19008, undefined, t35736, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_19006, TX(1805)) ? double(i32((5.0 + (num(({ const Value t35737[] = {Value(1.0)}; call(r_19008, undefined, t35737, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t35738[] = {Value(1.0)}; call(r_19008, undefined, t35738, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_19014 = ({ const Value t35741 = ({ const Value t35740 = get(more7_19007, NM(1427), SITE(22929)); truthy(t35740) ? t35740 : element(G.HIDE_1584, name_19006); }); truthy(t35741) ? t35741 : get(G.HIDE_1584, NM(1428), SITE(22930)); }); Value wide4_19015 = ({ const Value t35742 = get(more7_19007, NM(271), SITE(22931)); truthy(t35742) ? t35742 : Value((few_19012 ? 14.0 : (equal(name_19006, TX(1805)) ? 5.0 : ((equal(name_19006, TX(1806)) || equal(name_19006, TX(1807))) ? 9.0 : 24.0)))); }); Value one7_19016 = element(hide_19014, double(i32(({ Value t35744 = ({ const Value t35743[] = {Value(2.0)}; call(r_19008, undefined, t35743, uint32_t(1)); }); (num(t35744) * num(lengthOf(hide_19014, SITE(22932)))); })) | i32(0.0))); Value base9_19017 = get(element(G.BEASTS_812, k2_19011), NM(407), SITE(22933)); Value HD_19018 = ({ const Value t35747 = WX_17772->v; !truthy(t35747) ? t35747 : ({ const Value t35745 = WX_17772->v; ({ const Value t35746[] = {here3_17742->v}; invoke(t35745, NM(1429), SITE(22934), t35746, uint32_t(1)); }); }); });
{ Box* j_19019 = box(Value(0.0));
for (bool t35748 = false;; t35748 = true) { if (t35748) { j_19019 = box(j_19019->v); (j_19019->v = Value((num(j_19019->v) + 1.0)));
 } if (!less(j_19019->v, n3_19013, 0)) break;
{
double T5_19021 = (26.0 + (30.0 * num(f2052(4.0, j_19019, q2_19005)))); double u_19022 = Jmod(({ double t35749 = (num(time_17729->v) / T5_19021); (t35749 + (num(f2052(5.0, j_19019, q2_19005)) * 2.0)); }), 2.0); double half5_19023 = Jmod(u_19022, 1.0); Value step4_19024 = ({ const Value t35750[] = {Value(half5_19023), Value(0.78), Value(0.97)}; call(G.ease_28, undefined, t35750, uint32_t(3)); }); double D__19025 = (1.1 * Jmax(0.5, num(base9_19017))); double to_19026 = ((u_19022 < 1.0) ? 1.0 : (-1.0)); double X13_19027 = (num(({ Value t35753 = ({ Value t35752 = get(q2_19005, NM(64), SITE(22935)); add(t35752, Value(({ double t35751 = (((num(f2052(0.0, j_19019, q2_19005)) - 0.5) * 2.0) * num(wide4_19015)); (t35751 * (truthy(HD_19018) ? (1.0 - (0.74 * num(get(HD_19018, NM(129), SITE(22936))))) : 1.0)); }))); }); add(t35753, Value(((num(((u_19022 < 1.0) ? step4_19024 : Value((1.0 - num(step4_19024))))) * D__19025) * 2.0))); })) - D__19025); bool walk4_19028 = ((half5_19023 > 0.78) && (half5_19023 < 0.97)); bool wary_19029 = (((few_19012 && (std::fabs((X13_19027 - num(s2_17737->v))) < 90.0)) && less(v_17724->v, Value(8.0), 1)) || ((({ double t35755 = (num(time_17729->v) - num(({ const Value t35754 = get(land_17732->v, NM(1317), SITE(22937)); !t35754.none() ? t35754 : Value((-99.0)); }))); (t35755 > (0.3 * num(f2052(0.0, j_19019, q2_19005)))); }) && ({ double t35757 = (num(time_17729->v) - num(({ const Value t35756 = get(land_17732->v, NM(1317), SITE(22938)); !t35756.none() ? t35756 : Value((-99.0)); }))); (t35757 < (4.0 + (4.0 * num(f2052(3.0, j_19019, q2_19005))))); })) && (std::fabs((X13_19027 - num(s2_17737->v))) < 130.0))); Value col_19030 = (less(f2052(6.0, j_19019, q2_19005), Value(0.65), 0) ? one7_19016 : element(hide_19014, double(i32(({ Value t35758 = f2052(7.0, j_19019, q2_19005); (num(t35758) * num(lengthOf(hide_19014, SITE(22939)))); })) | i32(0.0))));
(void)({ Value t35772 = (truthy(({ const Value t35761 = ({ const Value t35760 = j_19019->v; !truthy(t35760) ? t35760 : Value(equal(k2_19011, TX(440))); }); !truthy(t35761) ? t35761 : Value(less(f2052(8.0, j_19019, q2_19005), Value(0.16), 0)); })) ? TX(1808) : (truthy(({ const bool t35759 = equal(k2_19011, TX(1810)); !t35759 ? Value(t35759) : j_19019->v; })) ? TX(1809) : k2_19011)); f2047(t35772, Value(X13_19027), z_19009, made(SHAPE(394), {(truthy(({ const Value t35764 = ({ const Value t35763 = HD_19018; !truthy(t35763) ? t35763 : Value(({ Value t35762 = get(HD_19018, NM(129), SITE(22941)); less(t35762, Value((0.35 + (0.3 * num(f2052(12.0, j_19019, q2_19005))))), 1); })); }); !truthy(t35764) ? t35764 : Value(!walk4_19028); })) ? get(HD_19018, NM(1430), SITE(22940)) : Value((to_19026 * ((less(f2052(1.0, j_19019, q2_19005), Value(0.5), 0) && !walk4_19028) ? (-1.0) : 1.0)))), (walk4_19028 ? Value((({ double t35765 = ((num(step4_19024) * D__19025) * 2.0); (t35765 / (num(base9_19017) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk4_19028 || wary_19029) ? 0.0 : ({ double t35769 = (truthy(HD_19018) ? (0.42 * num(get(HD_19018, NM(129), SITE(22942)))) : 0.0); Jmax(t35769, ({ double t35768 = (truthy(HD_19018) ? (1.0 - num(get(HD_19018, NM(129), SITE(22943)))) : 1.0); (t35768 * num(({ const Value t35766[] = {Value(std::sin(({ double t35767 = (num(time_17729->v) * (0.1 + (0.08 * num(f2052(9.0, j_19019, q2_19005))))); (t35767 + (num(f2052(3.0, j_19019, q2_19005)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_28, undefined, t35766, uint32_t(3)); }))); })); }))), element(col_19030, 0.0), element(col_19030, 1.0), ({ double t35770 = (num(time_17729->v) * num(add(Value(1.0), f2052(2.0, j_19019, q2_19005)))); add(Value(t35770), j_19019->v); }), ({ const Value t35771 = get(more7_19007, NM(762), SITE(22944)); !truthy(t35771) ? t35771 : Value(less(f2052(10.0, j_19019, q2_19005), Value(0.6), 0)); })}), note2_17816, c2_17714, PX_17750, box10_17715, right_17749, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, airy2_17809, time_17729, line8_17807, WX_17772, here3_17742, carX_17745, s2_17737, yh_17747, H0_17744, st4_17717, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
if ((equal(name_19006, TX(1802)) && ((num(lampK_17781->v) * num(glare_17786->v)) > 0.02))) {
{
const Value t35775 = listOf(listed({f2154(Value(X13_19027), z_19009, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ const Value t35773 = land_17732->v; ({ const Value t35774[] = {Value(X13_19027), z_19009}; invoke(t35773, NM(6), SITE(22945), t35774, uint32_t(2)); }); }), z_19009, yh_17747, H0_17744, f3_17735, dz_17727))})); Value x12_19032 = element(t35775, 0.0); Value y12_19033 = element(t35775, 1.0); double m3_19034 = (num(f3_17735->v) / num(add(z_19009, dz_17727->v)));
(void)({ Value t35778 = c2_17714->v; ({ const Value t35777 = ({ const Value t35776[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_17781->v)) * num(glare_17786->v)))}; call(G.css_1467, undefined, t35776, uint32_t(2)); }); set(t35778, NM(49), t35777, SITE(22946)); t35777; }); });
(void)({ const Value t35779 = c2_17714->v; ({ const Value t35780[] = {add(x12_19032, Value((0.8 * m3_19034))), Value((num(y12_19033) - (1.5 * m3_19034))), Value(1.3), Value(1.3)}; invoke(t35779, NM(243), SITE(22947), t35780, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2051(const Call& c) { (void)c; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_17715 = c.fn->held_()[16]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_17716 = c.fn->held_()[18]; Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_17717 = c.fn->held_()[25]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2051(c[0], c[1], c[2], L2_17771, c2_17714, WX_17772, here3_17742, time_17729, s2_17737, v_17724, land_17732, animal_17915, lampK_17781, glare_17786, PX_17750, PY_17751, f3_17735, dz_17727, note2_17816, box10_17715, right_17749, world_17716, tone3_17811, airy2_17809, line8_17807, carX_17745, yh_17747, H0_17744, st4_17717, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)); }
// function 54643
Value w2068(const Call& c) { (void)c;   const double X_19127 = num(c.fn->held_()[0]);  Value g_19130 = c[0]; 
return Value(((equal(get(g_19130, NM(9), SITE(23089)), TX(46)) && (X_19127 > (num(get(g_19130, NM(64), SITE(23090))) - 3.0))) && less(Value(X_19127), add(get(g_19130, NM(65), SITE(23091)), Value(3.0)), 0)));
}
// near13 55874
bool f2276(Value p2_20301, Value q2_20302, double own8_20261, double past_20262, double per_20255) { 
return ({ double t38467 = ({ Value t38464 = get(q2_20302, NM(64), SITE(24649)); (num(t38464) - num(get(p2_20301, NM(64), SITE(24650)))); }); (t38467 < (num(({ Value t38466 = add(({ Value t38465 = get(p2_20301, NM(747), SITE(24651)); add(t38465, get(q2_20302, NM(747), SITE(24652))); }), Value(9.0)); add(t38466, Value(Jmax(0.0, ((num(get(p2_20301, NM(747), SITE(24653))) - own8_20261) + (past_20262 / per_20255))))); })) * per_20255)); });
}
// function 59293
Value w2358(const Call& c) { (void)c;   const Value c2_20772 = c.fn->held_()[0]; const double d_20790 = num(c.fn->held_()[1]);  Value p_20791 = c[0]; Value i_20792 = c[1]; 
return ({ const Value t39491 = c2_20772; const Value t39492 = element(t39491, (truthy(i_20792) ? TX(89) : TX(90))); ({ const Value t39493[] = {element(p_20791, 0.0), Value((num(element(p_20791, 1.0)) - d_20790))}; call(t39492, t39491, t39493, uint32_t(2)); }); });
}
// area5 60902
Value f2410(Value l_21218, Value q2_21219, Value c2_21201, Value o_21200, Value x_21197, Value m3_21199, Value y_21198) { 
(void)({ const Value t40318 = c2_21201; invoke(t40318, NM(141), SITE(25810), nullptr, uint32_t(0)); });
{ double i_21220 = 0.0;
for (; ({ double t40320 = i_21220; less(Value(t40320), lengthOf(l_21218, SITE(25811)), 0); }); (i_21220 = (i_21220 + 1.0))) {
(void)({ const Value t40321 = c2_21201; const Value t40322 = element(t40321, (truthy(i_21220) ? TX(89) : TX(90))); ({ const Value t40323[] = {f2408(element(element(l_21218, i_21220), 0.0), x_21197, m3_21199), Value(f2409(element(element(l_21218, i_21220), 1.0), y_21198, m3_21199))}; call(t40322, t40321, t40323, uint32_t(2)); }); });
} }
(void)({ const Value t40324 = c2_21201; invoke(t40324, NM(146), SITE(25812), nullptr, uint32_t(0)); });
(void)({ const Value t40325 = q2_21219; set(c2_21201, NM(49), t40325, SITE(25813)); t40325; });
(void)({ const Value t40326 = c2_21201; invoke(t40326, NM(143), SITE(25814), nullptr, uint32_t(0)); });
if (less(get(o_21200, NM(88), SITE(25815)), Value(1000.0), 0)) {
(void)({ const Value t40327 = c2_21201; invoke(t40327, NM(145), SITE(25816), nullptr, uint32_t(0)); });
}
return undefined;
}
// paintOn 61969
Value f2462(Value q2_21514, double al_21515, bool whole2_21505, Value css11_21483, Value c2_21482, Value x02_21477, double a3_21498, Value SP_21479, double b_21499, Value on13_21490, double X02_21501, double X12_21502) { Globals& G = *now_; if (missing(al_21515)) al_21515 = 1.0; 
if (whole2_21505) {
return ({ const Value t41080[] = {q2_21514, Value(al_21515)}; call(css11_21483, undefined, t41080, uint32_t(2)); });
}
Value g_21516 = ({ const Value t41081 = c2_21482; ({ const Value t41082[] = {add(x02_21477, Value((a3_21498 * num(SP_21479)))), Value(0.0), add(add(x02_21477, Value((b_21499 * num(SP_21479)))), Value(1.0)), Value(0.0)}; invoke(t41081, NM(233), SITE(26234), t41082, uint32_t(4)); }); });
{ double e_21517 = 0.0;
for (; (e_21517 <= 8.0); (e_21517 = (e_21517 + 1.0))) {
(void)({ const Value t41084 = g_21516; ({ const Value t41085[] = {Value((e_21517 / 8.0)), ({ const Value t41086[] = {q2_21514, Value((al_21515 * num(({ const Value t41087[] = {({ const Value t41088[] = {({ const Value t41089[] = {Value(X02_21501), Value(X12_21502), Value((e_21517 / 8.0))}; call(G.mix_26, undefined, t41089, uint32_t(3)); })}; call(on13_21490, undefined, t41088, uint32_t(1)); })}; call(G.clamp_25, undefined, t41087, uint32_t(1)); }))))}; call(css11_21483, undefined, t41086, uint32_t(2)); })}; invoke(t41084, NM(234), SITE(26235), t41085, uint32_t(2)); }); });
} }
return g_21516;
}
// function 68488
Value w2570(const Call& c) { (void)c;   const Value c2_22250 = c.fn->held_()[0]; const Value x_22269 = c.fn->held_()[1]; const double m3_22270 = num(c.fn->held_()[2]); const Value PY_22262 = c.fn->held_()[3]; const Value base9_22271 = c.fn->held_()[4]; const double z_22265 = num(c.fn->held_()[5]);  const Value t42786 = listOf(c[0]); Value a2_22280 = element(t42786, 0.0); Value h4_22281 = element(t42786, 1.0); Value i_22282 = c[1]; 
return ({ const Value t42787 = c2_22250; const Value t42788 = element(t42787, (truthy(i_22282) ? TX(89) : TX(90))); ({ const Value t42789[] = {add(x_22269, Value(((num(a2_22280) * 1000.0) * m3_22270))), ({ const Value t42790[] = {add(base9_22271, Value(((num(h4_22281) - 1000.0) * 1.12))), Value(z_22265)}; call(PY_22262, undefined, t42790, uint32_t(2)); })}; call(t42788, t42787, t42789, uint32_t(2)); }); });
}
// h4 69761
Value f2620(double q2_22685, Value sd_22654, Box* i_22667, Value n3_22635) { Globals& G = *now_; 
return ({ const Value t43483[] = {sd_22654, Value((1400.0 + q2_22685)), i_22667->v, n3_22635}; call(G.hash_29, undefined, t43483, uint32_t(4)); });
}
// function 70071
Value w2652(const Call& c) { (void)c;     Value q2_22929 = c[0]; 
return (({ Value t44060 = get(q2_22929, NM(65), SITE(28120)); !equal(t44060, ({ 0.0; undefined; })); }) ? listed({get(q2_22929, NM(64), SITE(28114)), get(q2_22929, NM(65), SITE(28115))}) : listed({Value(({ Value t44058 = get(q2_22929, NM(64), SITE(28116)); (num(t44058) - (equal(get(q2_22929, NM(9), SITE(28117)), TX(17)) ? 70.0 : 16.0)); })), ({ Value t44059 = get(q2_22929, NM(64), SITE(28118)); add(t44059, Value((equal(get(q2_22929, NM(9), SITE(28119)), TX(17)) ? 70.0 : 16.0))); })}));
}
// mat5 74066
Value f2768(Value q2_24032, Value K_24019, Value z_24027) { 
return ({ const Value t46308 = K_24019; ({ const Value t46309[] = {({ const Value t46310 = K_24019; ({ const Value t46311[] = {({ const Value t46312 = K_24019; ({ const Value t46313[] = {z_24027, ({ const Value t46314 = get(K_24019, NM(154), SITE(29380)); ({ const Value t46315[] = {q2_24032}; invoke(t46314, NM(237), SITE(29381), t46315, uint32_t(1)); }); })}; invoke(t46312, NM(256), SITE(29382), t46313, uint32_t(2)); }); }), get(get(K_24019, NM(154), SITE(29383)), NM(63), SITE(29384)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_24019, NM(154), SITE(29385)), NM(231), SITE(29386)))))))}; invoke(t46310, NM(199), SITE(29387), t46311, uint32_t(3)); }); })}; invoke(t46308, NM(198), SITE(29388), t46309, uint32_t(1)); }); });
}
Value w2768(const Call& c) { (void)c; const Value K_24019 = c.fn->held_()[0]; const Value z_24027 = c.fn->held_()[1]; return Value(f2768(c[0], K_24019, z_24027)); }
// coralhouse 74119
Value f2772(Value K_24062, Value P14_24063, Value r_24064, Value mat5_24065, Value i_24066, Value W8_24067, Value X_24068) { Globals& G = *now_; 
const Value t46387 = K_24062; needObject(t46387); Value L2_24069 = get(t46387, NM(154), SITE(29414)); Value w_24070 = add(W8_24067, Value(0.03)); double fl_24071 = (less(({ const Value t46388[] = {Value(1.0)}; call(r_24064, undefined, t46388, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_24072 = (3.6 * fl_24071); Value wall4_24074 = ({ const Value t46389[] = {({ Value t46391 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t46391, f2773(({ const Value t46390[] = {Value(2.0)}; call(r_24064, undefined, t46390, uint32_t(1)); }), i_24066)); })}; call(mat5_24065, undefined, t46389, uint32_t(1)); }); Value wood4_24075 = ({ const Value t46392[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_24065, undefined, t46392, uint32_t(1)); }); Value roof4_24076 = ({ const Value t46393[] = {({ Value t46395 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t46395, double(i32((num(({ const Value t46394[] = {Value(3.0)}; call(r_24064, undefined, t46394, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_24065, undefined, t46393, uint32_t(1)); }); Value sh3_24077 = ({ const Value t46396[] = {({ Value t46398 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t46398, f2773(({ const Value t46397[] = {Value(4.0)}; call(r_24064, undefined, t46397, uint32_t(1)); }), i_24066)); })}; call(mat5_24065, undefined, t46396, uint32_t(1)); }); bool big3_24078 = less(get(P14_24063, NM(200), SITE(29415)), Value(4.0), 1);
(void)({ const Value t46399 = P14_24063; ({ const Value t46400[] = {Value(0.0), Value(0.0), w_24070, Value(h4_24072), wall4_24074}; invoke(t46399, NM(212), SITE(29416), t46400, uint32_t(5)); }); });
if (big3_24078) {
{ double e_24081 = 0.0;
for (; (e_24081 < 4.0); (e_24081 = (e_24081 + 1.0))) {
(void)({ const Value t46402 = P14_24063; ({ const Value t46403[] = {({ const Value t46404[] = {Value(double(i32(({ double t46405 = (num(i_24066) * 3.0); (t46405 + e_24081); })) & i32(1023.0))), Value((num(w_24070) * num(({ const Value t46406[] = {Value((50.0 + e_24081))}; call(r_24064, undefined, t46406, uint32_t(1)); })))), Value((h4_24072 * num(({ const Value t46407[] = {Value((55.0 + e_24081))}; call(r_24064, undefined, t46407, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t46404, uint32_t(7)); }), ({ const Value t46408[] = {K_24062, Value(0.07)}; call(G.shade6_2188, undefined, t46408, uint32_t(2)); }), Value(false)}; invoke(t46402, NM(211), SITE(29417), t46403, uint32_t(3)); }); });
} }
}
(void)({ const Value t46409 = P14_24063; ({ const Value t46410[] = {listed({listed({Value((-0.4)), Value(h4_24072)}), listed({Value((num(w_24070) * 0.15)), Value((h4_24072 + 1.8))}), listed({Value((num(w_24070) * 0.85)), Value((h4_24072 + 1.8))}), listed({add(w_24070, Value(0.4)), Value(h4_24072)})}), roof4_24076}; invoke(t46409, NM(211), SITE(29418), t46410, uint32_t(2)); }); });
double x_24079 = (num(w_24070) * (0.26 + (0.4 * num(({ const Value t46411[] = {Value(5.0)}; call(r_24064, undefined, t46411, uint32_t(1)); })))));
(void)({ const Value t46412 = P14_24063; ({ const Value t46413[] = {Value((x_24079 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_24075}; invoke(t46412, NM(212), SITE(29419), t46413, uint32_t(5)); }); });
(void)({ const Value t46414 = P14_24063; ({ const Value t46415[] = {Value((x_24079 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t46416[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_24065, undefined, t46416, uint32_t(1)); })}; invoke(t46414, NM(212), SITE(29420), t46415, uint32_t(5)); }); });
(void)({ const Value t46417 = P14_24063; ({ const Value t46418[] = {Value((x_24079 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t46419[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_24065, undefined, t46419, uint32_t(1)); })}; invoke(t46417, NM(212), SITE(29421), t46418, uint32_t(5)); }); });
if (big3_24078) {
{ double e_24082 = 0.0;
for (; (e_24082 < 8.0); (e_24082 = (e_24082 + 1.0))) {
(void)({ const Value t46421 = P14_24063; ({ const Value t46422[] = {Value(((x_24079 - 0.34) + (double(i32(e_24082) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_24082) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t46423[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_24065, undefined, t46423, uint32_t(1)); }), Value(false)}; invoke(t46421, NM(215), SITE(29422), t46422, uint32_t(5)); }); });
} }
}
if (less(({ const Value t46424[] = {Value(6.0)}; call(r_24064, undefined, t46424, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_24083 = ((x_24079 < (num(w_24070) / 2.0)) ? (num(w_24070) * 0.6) : 0.4); double b_24084 = (num(w_24070) * 0.32);
(void)({ const Value t46425 = P14_24063; ({ const Value t46426[] = {Value(a2_24083), Value(0.2), Value(b_24084), Value(2.2), ({ const Value t46427 = K_24062; ({ const Value t46428[] = {({ const Value t46429 = K_24062; ({ const Value t46430[] = {({ const Value t46431 = L2_24069; ({ const Value t46432[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t46431, NM(237), SITE(29423), t46432, uint32_t(1)); }); }), G.OIL_2185, Value((0.75 * num(get(L2_24069, NM(189), SITE(29424)))))}; invoke(t46429, NM(199), SITE(29425), t46430, uint32_t(3)); }); })}; invoke(t46427, NM(198), SITE(29426), t46428, uint32_t(1)); }); })}; invoke(t46425, NM(212), SITE(29427), t46426, uint32_t(5)); }); });
{ double e_24085 = 0.0;
for (; (e_24085 < 4.0); (e_24085 = (e_24085 + 1.0))) {
(void)({ const Value t46434 = P14_24063; ({ const Value t46435[] = {Value(((a2_24083 + 0.1) + ((e_24085 * b_24084) / 4.2))), Value(0.2), Value((b_24084 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t46436[] = {i_24066, Value(e_24085)}; call(G.hash_29, undefined, t46436, uint32_t(2)); }))))), ({ const Value t46437[] = {({ Value t46438 = G.STRONG_1989; element(t46438, Jmod(double(i32(num(add(Value(e_24085), i_24066))) & i32(255.0)), 9.0)); })}; call(mat5_24065, undefined, t46437, uint32_t(1)); }), Value(false)}; invoke(t46434, NM(212), SITE(29428), t46435, uint32_t(6)); }); });
} }
}
}
{ double f3_24086 = 1.0;
for (; (f3_24086 < fl_24071); (f3_24086 = (f3_24086 + 1.0))) {
(void)({ const Value t46440[] = {K_24062, P14_24063, Value(0.3), Value((num(w_24070) - 0.6)), Value(((3.6 * f3_24086) + 0.7)), Value(3.0), Value(1.7), r_24064, Value((20.0 + (f3_24086 * 4.0))), sh3_24077, Value(less(({ const Value t46441[] = {Value(7.0)}; call(r_24064, undefined, t46441, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2205, undefined, t46440, uint32_t(11)); });
} }
if (less(({ const Value t46442[] = {Value(8.0)}; call(r_24064, undefined, t46442, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t46443 = P14_24063; ({ const Value t46444[] = {Value(0.2), Value(3.5), Value((num(w_24070) - 0.4)), Value(0.2), wood4_24075}; invoke(t46443, NM(212), SITE(29429), t46444, uint32_t(5)); }); });
(void)({ const Value t46445 = P14_24063; ({ const Value t46446[] = {({ Arr* t46447 = array(2); t46447->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_24070) - 0.2)), Value(4.6)})})); spread(t46447, ({ const Value t46448 = global(NM(136), SITE(29430)); ({ const Value t46449[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w2774, "", 2, {w_24070}, 2))}; invoke(t46448, NM(80), SITE(29431), t46449, uint32_t(2)); }); })); Value{t46447}; }), wood4_24075, Value(1.0)}; invoke(t46445, NM(213), SITE(29432), t46446, uint32_t(3)); }); });
if ((fl_24071 > 2.0)) {
(void)({ const Value t46450 = P14_24063; ({ const Value t46451[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_24070) - 0.3)), Value(4.6)}), listed({Value((num(w_24070) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_24070) - 0.1)), Value(7.0)})})}), wood4_24075, Value(1.4)}; invoke(t46450, NM(213), SITE(29433), t46451, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t46452[] = {Value(9.0)}; call(r_24064, undefined, t46452, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t46453[] = {K_24062, i_24066}; call(G.day10_1981, undefined, t46453, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t46454 = K_24062; ({ const Value t46455[] = {add(add(X_24068, Value(x_24079)), Value(1.6)), Value(60.0), ({ Obj* t46456 = object(3); copyInto(t46456, ({ const Value t46457 = K_24062; ({ const Value t46458[] = {i_24066}; invoke(t46457, NM(330), SITE(29434), t46458, uint32_t(1)); }); })); t46456->put(NM(95), TX(856)); t46456->put(NM(517), TX(918)); Value{t46456}; })}; invoke(t46454, NM(107), SITE(29435), t46455, uint32_t(3)); }); });
}
if (less(get(L2_24069, NM(189), SITE(29436)), Value(0.01), 1)) {
(void)({ const Value t46459[] = {K_24062, P14_24063, listed({listed({Value(x_24079), Value(3.1)})}), G.WARM13_2182, Value(1.0), Value(2.0)}; call(G.lampRow_2128, undefined, t46459, uint32_t(6)); });
}
return undefined;
}
Value w2772(const Call& c) { (void)c;  return Value(f2772(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 85359
Value w2939(const Call& c) { (void)c;     Value v_25590 = c[0]; 
return Value((num(v_25590) * 0.7));
}
// dog2 85796
Value f2981(Value K_25917, double X_25918, double z_25919, double dir_25920, double walk4_25921, Value r_25922) { Globals& G = *now_; 
Value k_25923 = ({ Value t50566 = G.dogs_2596; element(t50566, double(i32((num(r_25922) * num(lengthOf(G.dogs_2596, SITE(31888))))) | i32(0.0))); });
if (!truthy(k_25923)) {
return undefined;
}
Value x_25924 = ({ const Value t50567 = K_25917; ({ const Value t50568[] = {Value(X_25918), Value(z_25919)}; invoke(t50567, NM(268), SITE(31889), t50568, uint32_t(2)); }); }); double m3_25925 = ({ Value t50569 = get(K_25917, NM(166), SITE(31890)); (num(t50569) / num(add(Value(z_25919), get(K_25917, NM(257), SITE(31891))))); }); Value B12_25927 = element(G.BEASTS_812, k_25923); Value o_25928 = made(SHAPE(467), {Value(dir_25920), Value((walk4_25921 * 1.8)), Value((num(get(K_25917, NM(105), SITE(31892))) * 6.0)), Value(0.75), ({ const Value t50570 = K_25917; ({ const Value t50571[] = {get(K_25917, NM(204), SITE(31893)), Value(0.6)}; invoke(t50570, NM(198), SITE(31894), t50571, uint32_t(2)); }); }), get(K_25917, NM(105), SITE(31895))});
if (truthy(get(B12_25927, NM(279), SITE(31896)))) {
(void)({ const Value t50572 = B12_25927; ({ const Value t50573[] = {get(K_25917, NM(110), SITE(31897)), x_25924, ({ const Value t50574 = K_25917; ({ const Value t50575[] = {({ const Value t50576 = get(K_25917, NM(101), SITE(31898)); ({ const Value t50577[] = {Value(X_25918)}; invoke(t50576, NM(344), SITE(31899), t50577, uint32_t(1)); }); }), Value(z_25919)}; invoke(t50574, NM(269), SITE(31900), t50575, uint32_t(2)); }); }), Value(m3_25925), ({ Obj* t50578 = object(2); copyInto(t50578, o_25928); t50578->put(NM(256), Value(function(w2983, "tone", 1, {K_25917}, 2))); Value{t50578}; })}; invoke(t50572, NM(279), SITE(31901), t50573, uint32_t(5)); }); });
} else {
(void)({ Value t50584 = get(K_25917, NM(110), SITE(31902)); Value t50585 = ({ const Value t50579 = K_25917; ({ const Value t50580[] = {({ const Value t50581 = get(K_25917, NM(101), SITE(31903)); ({ const Value t50582[] = {Value(X_25918)}; invoke(t50581, NM(344), SITE(31904), t50582, uint32_t(1)); }); }), Value(z_25919)}; invoke(t50579, NM(269), SITE(31905), t50580, uint32_t(2)); }); }); f694(t50584, k_25923, x_25924, t50585, Value(m3_25925), ({ Obj* t50583 = object(4); copyInto(t50583, o_25928); t50583->put(NM(143), f2982(listed({Value(138.0), Value(106.0), Value(72.0)}), K_25917)); t50583->put(NM(289), f2982(listed({Value(90.0), Value(70.0), Value(50.0)}), K_25917)); t50583->put(NM(764), f2982(listed({Value(200.0), Value(188.0), Value(164.0)}), K_25917)); Value{t50583}; })); });
}
return undefined;
}
// t 86133
Value f3031(Value q2_26139, Value K_26131) { 
return ({ const Value t51093 = K_26131; ({ const Value t51094[] = {({ const Value t51095 = K_26131; ({ const Value t51096[] = {({ const Value t51097 = get(K_26131, NM(154), SITE(32197)); ({ const Value t51098[] = {q2_26139}; invoke(t51097, NM(237), SITE(32198), t51098, uint32_t(1)); }); }), get(get(K_26131, NM(154), SITE(32199)), NM(63), SITE(32200)), Value(0.1)}; invoke(t51095, NM(199), SITE(32201), t51096, uint32_t(3)); }); })}; invoke(t51093, NM(198), SITE(32202), t51094, uint32_t(1)); }); });
}
// lockPanels 88259
Value f3208(Value q2_27446) { Globals& G = *now_; 
Value l_27447 = Value(array());
{ Box* i_27448 = box(Value(0.0));
for (bool t54113 = false;; t54113 = true) { if (t54113) { i_27448 = box(i_27448->v); (i_27448->v = Value((num(i_27448->v) + 1.0)));
 } if (!({ Value t54114 = i_27448->v; less(t54114, get(q2_27446, NM(1565), SITE(34016)), 0); })) break;
{
Value x02_27449 = ({ Value t54115 = get(q2_27446, NM(1564), SITE(34017)); element(t54115, i_27448->v); }); Value x12_27450 = ({ Value t54116 = get(q2_27446, NM(1564), SITE(34018)); element(t54116, add(i_27448->v, Value(1.0))); }); double n3_27451 = Jround(({ double t54117 = (num(x12_27450) - num(x02_27449)); (t54117 / G.P12_2650); })); double W8_27452 = ((num(x12_27450) - num(x02_27449)) / n3_27451);
{ double j_27453 = 0.0;
for (; (j_27453 < n3_27451); (j_27453 = (j_27453 + 1.0))) {
{
Value k_27454 = ({ const Value t54119[] = {q2_27446, i_27448->v, Value(j_27453)}; call(G.panelAt_2665, undefined, t54119, uint32_t(3)); }); double raw_27455 = ({ double t54126 = Jmod(num(({ Value t54122 = ({ Value t54121 = ({ const Value t54120[] = {q2_27446}; call(G.sum2_2666, undefined, t54120, uint32_t(1)); }); add(t54121, Value((num(i_27448->v) * 5.0))); }); add(t54122, Value(j_27453)); })), 8.0); (t54126 + (!equal(k_27454, TX(2151)) ? 0.0 : (equal(({ Value t54124; t54124 = ({ const Value t54125 = get(q2_27446, NM(1563), SITE(34020)); if (t54125.none()) goto L54123; get(t54125, NM(9), SITE(34021)); }); L54123: t54124; }), TX(1766)) ? 8.0 : (less(get(q2_27446, NM(91), SITE(34019)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_27456 = num((equal(k_27454, TX(2152)) ? i_27448->v : Value(((equal(k_27454, TX(2151)) || equal(k_27454, TX(2171))) ? raw_27455 : (equal(k_27454, TX(2176)) ? Jmod(raw_27455, 2.0) : (equal(k_27454, TX(2175)) ? Jmod(raw_27455, 5.0) : 0.0))))));
(void)({ const Value t54127 = l_27447; ({ const Value t54128[] = {made(SHAPE(507), {i_27448->v, Value(j_27453), add(x02_27449, Value(((j_27453 + 0.5) * W8_27452))), Value(W8_27452), k_27454, glue({k_27454, TX(477), Value(sd_27456)}), Value(function(w3209, "paint", 1, {k_27454, Value(sd_27456), q2_27446, Value(reinterpret_cast<uint64_t>(i_27448), 0)}, 2))})}; invoke(t54127, NM(5), SITE(34022), t54128, uint32_t(1)); }); });
}
} }
}
} }
return l_27447;
}
// function 90163
Value w3282(const Call& c) { (void)c;   const double h4_27953 = num(c.fn->held_()[0]);  Value __27954 = c[0]; Value e_27955 = c[1]; 
return listed({listed({Value((0.8 + (num(e_27955) * 0.12))), Value(((h4_27953 * num(add(e_27955, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_27955) * 0.12))), Value(((h4_27953 * num(add(e_27955, Value(1.0)))) / 9.0))})});
}
// high4 91196
Value f3310(double v_28215, Value R3_28186, Value land_28180, Value n3_28167, Value K_28166, Value i0_28169) { Globals& G = *now_; 
double j_28216 = std::floor(v_28215);
return ({ const Value t55838[] = {f3311(j_28216, R3_28186, land_28180, n3_28167, K_28166, i0_28169), f3311((j_28216 + 1.0), R3_28186, land_28180, n3_28167, K_28166, i0_28169), Value((v_28215 - j_28216))}; call(G.mix_26, undefined, t55838, uint32_t(3)); });
}
// gate2 92658
Value f3453(Value K_29223, Value P14_29224, double x_29225, double w_29226, Value o_29227) { Globals& G = *now_; if (missing(o_29227)) o_29227 = Value(object()); 
Value f3_29228 = ({ const Value t58182[] = {K_29223}; call(G.near6_2075, undefined, t58182, uint32_t(1)); }); Value red_29229 = get(o_29227, NM(1079), SITE(36311)); double h4_29230 = (w_29226 * 0.34); Value s2_29231 = ({ const Value t58183 = get(o_29227, NM(64), SITE(36312)); truthy(t58183) ? t58183 : Value(2.0); }); Value wood4_29232 = ({ const Value t58184[] = {(truthy(red_29229) ? G.VERM_2786 : element(G.WOOD4_2895, 1.0))}; call(f3_29228, undefined, t58184, uint32_t(1)); }); Value tile_29233 = ({ const Value t58185[] = {({ const Value t58188 = get(o_29227, NM(1631), SITE(36313)); truthy(t58188) ? t58188 : ({ Value t58187 = G.TILE5_2894; element(t58187, ({ const Value t58186[] = {s2_29231, Value(3.0)}; call(G.mod2_2855, undefined, t58186, uint32_t(2)); })); }); })}; call(f3_29228, undefined, t58185, uint32_t(1)); });
(void)({ const Value t58189 = P14_29224; ({ const Value t58190[] = {Value(((x_29225 - (w_29226 / 2.0)) - 0.8)), Value(0.0), Value((w_29226 + 1.6)), Value(0.4), ({ const Value t58191[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_29228, undefined, t58191, uint32_t(1)); })}; invoke(t58189, NM(212), SITE(36314), t58190, uint32_t(5)); }); });
for (Walk t58192(listed({Value((-1.0)), Value(1.0)})); t58192.next();) { Value d_29235 = t58192.now();
{
(void)({ const Value t58193 = P14_29224; ({ const Value t58194[] = {Value(((x_29225 + ((num(d_29235) * w_29226) * 0.34)) - (w_29226 * 0.15))), Value(0.4), Value((w_29226 * 0.3)), Value(h4_29230), ({ const Value t58195[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_29228, undefined, t58195, uint32_t(1)); })}; invoke(t58193, NM(212), SITE(36315), t58194, uint32_t(5)); }); });
if (less(get(P14_29224, NM(200), SITE(36316)), Value(4.0), 1)) {
{
(void)({ const Value t58196 = P14_29224; ({ const Value t58197[] = {listed({listed({Value(((x_29225 + ((num(d_29235) * w_29226) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_29225 + ((num(d_29235) * w_29226) * 0.34)) - 1.0)), Value((h4_29230 * 0.6))}), listed({Value(((x_29225 + ((num(d_29235) * w_29226) * 0.34)) - 0.3)), Value((h4_29230 * 0.86))}), listed({Value(((x_29225 + ((num(d_29235) * w_29226) * 0.34)) + 0.5)), Value((h4_29230 * 0.8))}), listed({Value(((x_29225 + ((num(d_29235) * w_29226) * 0.34)) + 1.0)), Value((h4_29230 * 0.5))}), listed({Value(((x_29225 + ((num(d_29235) * w_29226) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t58198[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_29228, undefined, t58198, uint32_t(1)); }), Value(false)}; invoke(t58196, NM(211), SITE(36317), t58197, uint32_t(3)); }); });
(void)({ const Value t58199 = P14_29224; ({ const Value t58200[] = {({ const Value t58201 = global(NM(136), SITE(36318)); ({ const Value t58202[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w3454, "", 2, {Value(x_29225), d_29235, Value(w_29226), Value(h4_29230)}, 2))}; invoke(t58201, NM(80), SITE(36319), t58202, uint32_t(2)); }); }), wood4_29232, Value(1.0)}; invoke(t58199, NM(213), SITE(36320), t58200, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t58203 = P14_29224; ({ const Value t58204[] = {({ const Value t58205 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t58206[] = {Value(function(w3455, "", 1, {Value(x_29225), Value(w_29226), Value(h4_29230)}, 2))}; invoke(t58205, NM(41), SITE(36321), t58206, uint32_t(1)); }); }), wood4_29232, Value(Jmax(1.6, (0.55 * num(get(P14_29224, NM(200), SITE(36322))))))}; invoke(t58203, NM(213), SITE(36323), t58204, uint32_t(3)); }); });
(void)({ const Value t58207 = P14_29224; ({ const Value t58208[] = {Value(((x_29225 - (w_29226 / 2.0)) - 0.3)), Value((h4_29230 * 0.92)), Value((w_29226 + 0.6)), Value(0.5), wood4_29232}; invoke(t58207, NM(212), SITE(36324), t58208, uint32_t(5)); }); });
(void)({ const Value t58209[] = {K_29223, P14_29224, Value(x_29225), Value((w_29226 * 0.98)), Value((h4_29230 + 0.4)), Value(0.6), red_29229}; call(G.brackets_2903, undefined, t58209, uint32_t(7)); });
(void)({ const Value t58210[] = {K_29223, P14_29224, Value(x_29225), Value(w_29226), Value((h4_29230 + 0.95)), Value((w_29226 * 0.1)), tile_29233, made(SHAPE(541), {TX(151), Value((w_29226 * 0.1)), Value((w_29226 * 0.02))})}; call(G.roof2_2810, undefined, t58210, uint32_t(8)); });
double y_29234 = ((h4_29230 + 0.95) + (w_29226 * 0.09));
(void)({ const Value t58211 = P14_29224; ({ const Value t58212[] = {Value((x_29225 - (w_29226 * 0.43))), Value(y_29234), Value((w_29226 * 0.86)), Value((w_29226 * 0.13)), ({ const Value t58213[] = {G.PLASTER3_2896}; call(f3_29228, undefined, t58213, uint32_t(1)); })}; invoke(t58211, NM(212), SITE(36325), t58212, uint32_t(5)); }); });
(void)({ const Value t58214 = P14_29224; ({ const Value t58215[] = {({ const Value t58216 = global(NM(136), SITE(36326)); ({ const Value t58217[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w3456, "", 2, {Value(x_29225), Value(w_29226), Value(y_29234)}, 2))}; invoke(t58216, NM(80), SITE(36327), t58217, uint32_t(2)); }); }), wood4_29232, Value(Jmax(1.2, (0.34 * num(get(P14_29224, NM(200), SITE(36328))))))}; invoke(t58214, NM(213), SITE(36329), t58215, uint32_t(3)); }); });
(void)({ const Value t58218 = P14_29224; ({ const Value t58219[] = {Value((x_29225 - (w_29226 * 0.5))), Value((y_29234 - 0.1)), Value(w_29226), Value(0.3), wood4_29232, Value(false)}; invoke(t58218, NM(212), SITE(36330), t58219, uint32_t(6)); }); });
(void)({ const Value t58220 = P14_29224; ({ const Value t58221[] = {listed({listed({listed({Value((x_29225 - (w_29226 * 0.5))), Value((y_29234 + 0.9))}), listed({Value((x_29225 + (w_29226 * 0.5))), Value((y_29234 + 0.9))})})}), wood4_29232, Value(1.0)}; invoke(t58220, NM(213), SITE(36331), t58221, uint32_t(3)); }); });
if (truthy(get(o_29227, NM(18), SITE(36332)))) {
{
(void)({ const Value t58222 = P14_29224; ({ const Value t58223[] = {Value((x_29225 - 1.3)), Value((y_29234 + 0.4)), Value(2.6), Value(1.1), ({ const Value t58224[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_29228, undefined, t58224, uint32_t(1)); })}; invoke(t58222, NM(212), SITE(36333), t58223, uint32_t(5)); }); });
(void)({ const Value t58225 = P14_29224; ({ const Value t58226[] = {get(o_29227, NM(18), SITE(36334)), Value(x_29225), Value((y_29234 + 0.66)), Value((less(lengthOf(get(o_29227, NM(18), SITE(36335)), SITE(36336)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t58227 = K_29223; ({ const Value t58228[] = {({ const Value t58229 = get(K_29223, NM(154), SITE(36337)); ({ const Value t58230[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t58229, NM(237), SITE(36338), t58230, uint32_t(1)); }); })}; invoke(t58227, NM(198), SITE(36339), t58228, uint32_t(1)); }); })}; invoke(t58225, NM(60), SITE(36340), t58226, uint32_t(5)); }); });
}
}
(void)({ const Value t58231[] = {K_29223, P14_29224, Value(x_29225), Value((w_29226 * 0.86)), Value(((y_29234 + (w_29226 * 0.13)) - 0.1)), Value(0.7), red_29229}; call(G.brackets_2903, undefined, t58231, uint32_t(7)); });
(void)({ const Value t58232[] = {K_29223, P14_29224, Value(x_29225), Value((w_29226 * 0.86)), Value(((y_29234 + (w_29226 * 0.13)) + 0.5)), Value((w_29226 * 0.26)), tile_29233, made(SHAPE(542), {Value((w_29226 * 0.13)), Value((w_29226 * 0.035))})}; call(G.roof2_2810, undefined, t58232, uint32_t(8)); });
if (truthy(get(o_29227, NM(1633), SITE(36341)))) {
(void)({ const Value t58233[] = {K_29223, P14_29224, Value(x_29225), Value((h4_29230 * 0.62)), Value((w_29226 * 0.29)), Value((w_29226 * 0.34)), get(o_29227, NM(1633), SITE(36342)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_2814, undefined, t58233, uint32_t(9)); });
}
return undefined;
}
// bathhouse 92830
Value f3471(Value K_29342, Value P14_29343, double x_29344, double w_29345, Value s2_29346) { Globals& G = *now_; 
Value f3_29347 = ({ const Value t58495[] = {K_29342}; call(G.near6_2075, undefined, t58495, uint32_t(1)); }); Value wood4_29348 = ({ const Value t58496[] = {element(G.WOOD4_2895, 1.0)}; call(f3_29347, undefined, t58496, uint32_t(1)); }); Value tile_29349 = ({ const Value t58497[] = {({ Value t58499 = G.TILE5_2894; element(t58499, ({ const Value t58498[] = {s2_29346, Value(3.0)}; call(G.mod2_2855, undefined, t58498, uint32_t(2)); })); })}; call(f3_29347, undefined, t58497, uint32_t(1)); });
(void)({ const Value t58500 = P14_29343; ({ const Value t58501[] = {listed({listed({listed({Value((x_29344 + (w_29345 * 0.4))), Value(4.0)}), listed({Value((x_29344 + (w_29345 * 0.4))), Value(19.0)})})}), ({ const Value t58502[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_29347, undefined, t58502, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P14_29343, NM(200), SITE(36420))))))}; invoke(t58500, NM(213), SITE(36421), t58501, uint32_t(3)); }); });
(void)({ const Value t58503 = P14_29343; ({ const Value t58504[] = {TX(2267), Value((x_29344 + (w_29345 * 0.4))), Value(15.0), Value(0.01), TX(26)}; invoke(t58503, NM(60), SITE(36422), t58504, uint32_t(5)); }); });
(void)({ const Value t58505 = P14_29343; ({ const Value t58506[] = {Value((x_29344 - (w_29345 / 2.0))), Value(0.0), Value(w_29345), Value(3.6), ({ const Value t58507[] = {G.PLASTER3_2896}; call(f3_29347, undefined, t58507, uint32_t(1)); })}; invoke(t58505, NM(212), SITE(36423), t58506, uint32_t(5)); }); });
(void)({ const Value t58508[] = {K_29342, P14_29343, Value((x_29344 - (w_29345 * 0.44))), Value(0.8), Value((w_29345 * 0.22)), Value(1.8), Value(3.0), s2_29346, wood4_29348}; call(G.shoji_2898, undefined, t58508, uint32_t(9)); });
(void)({ const Value t58509[] = {K_29342, P14_29343, Value((x_29344 + (w_29345 * 0.22))), Value(0.8), Value((w_29345 * 0.22)), Value(1.8), Value(3.0), add(s2_29346, Value(1.0)), wood4_29348}; call(G.shoji_2898, undefined, t58509, uint32_t(9)); });
(void)({ const Value t58510[] = {K_29342, P14_29343, Value(x_29344), Value(w_29345), Value(3.5), Value(2.8), tile_29349, made(SHAPE(534), {Value(1.0)})}; call(G.roof2_2810, undefined, t58510, uint32_t(8)); });
double y_29350 = 3.2;
(void)({ const Value t58511 = P14_29343; ({ const Value t58512[] = {Value((x_29344 - (w_29345 * 0.2))), Value(0.0), Value((w_29345 * 0.4)), Value(2.7), ({ const Value t58513 = K_29342; ({ const Value t58514[] = {({ const Value t58515 = K_29342; ({ const Value t58516[] = {({ const Value t58517 = get(K_29342, NM(154), SITE(36424)); ({ const Value t58518[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t58517, NM(237), SITE(36425), t58518, uint32_t(1)); }); }), G.WARM21_2782, Value((0.85 * num(({ const Value t58519[] = {K_29342}; call(G.eve3_2801, undefined, t58519, uint32_t(1)); }))))}; invoke(t58515, NM(199), SITE(36426), t58516, uint32_t(3)); }); })}; invoke(t58513, NM(198), SITE(36427), t58514, uint32_t(1)); }); })}; invoke(t58511, NM(212), SITE(36428), t58512, uint32_t(5)); }); });
(void)({ const Value t58520 = P14_29343; ({ const Value t58521[] = {listed({listed({Value((x_29344 - (w_29345 * 0.3))), Value(y_29350)}), listed({Value((x_29344 - (w_29345 * 0.2))), Value(y_29350), Value((x_29344 - (w_29345 * 0.1))), Value((y_29350 + 1.0))}), listed({Value(x_29344), Value((y_29350 + 2.0)), Value((x_29344 + (w_29345 * 0.1))), Value((y_29350 + 1.0))}), listed({Value((x_29344 + (w_29345 * 0.2))), Value(y_29350), Value((x_29344 + (w_29345 * 0.3))), Value(y_29350)}), listed({Value((x_29344 + (w_29345 * 0.2))), Value((y_29350 - 0.6)), Value((x_29344 + (w_29345 * 0.1))), Value((y_29350 + 0.4))}), listed({Value(x_29344), Value((y_29350 + 1.0)), Value((x_29344 - (w_29345 * 0.1))), Value((y_29350 + 0.4))}), listed({Value((x_29344 - (w_29345 * 0.2))), Value((y_29350 - 0.6)), Value((x_29344 - (w_29345 * 0.3))), Value(y_29350)})}), tile_29349}; invoke(t58520, NM(461), SITE(36429), t58521, uint32_t(2)); }); });
(void)({ const Value t58522[] = {K_29342, P14_29343, Value((x_29344 - (w_29345 * 0.19))), Value(2.8), Value((w_29345 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2278)}; call(G.noren_2815, undefined, t58522, uint32_t(8)); });
(void)({ const Value t58523[] = {K_29342, P14_29343, Value((x_29344 + (w_29345 * 0.01))), Value(2.8), Value((w_29345 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2279)}; call(G.noren_2815, undefined, t58523, uint32_t(8)); });
(void)({ const Value t58524[] = {K_29342, P14_29343, Value((x_29344 + (w_29345 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_29346}; call(G.steam_2850, undefined, t58524, uint32_t(8)); });
return undefined;
}
// bigferry 93419
Value f3506(Value K_29706, Value i_29707, Value T4_29708) { Globals& G = *now_; 
const Value t59690 = listOf(({ const Value t59686[] = {({ Value t59689 = get(K_29706, NM(105), SITE(36967)); add(t59689, Value((500.0 * num(({ const Value t59687 = T4_29708; ({ const Value t59688[] = {Value(1.0)}; invoke(t59687, NM(108), SITE(36968), t59688, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_1874, undefined, t59686, uint32_t(4)); })); Value u_29709 = element(t59690, 0.0); Value off3_29710 = element(t59690, 1.0); Value h4_29711 = element(t59690, 2.0); Value z_29712 = add(get(i_29707, NM(88), SITE(36969)), off3_29710); Value P14_29713 = ({ const Value t59691[] = {K_29706, ({ const Value t59692 = K_29706; ({ const Value t59693[] = {add(get(i_29707, NM(64), SITE(36970)), u_29709), z_29712}; invoke(t59692, NM(268), SITE(36971), t59693, uint32_t(2)); }); }), ({ const Value t59694 = K_29706; ({ const Value t59695[] = {Value(0.0), z_29712}; invoke(t59694, NM(269), SITE(36972), t59695, uint32_t(2)); }); }), Value(({ Value t59696 = get(K_29706, NM(166), SITE(36973)); (num(t59696) / num(add(z_29712, get(K_29706, NM(257), SITE(36974))))); })), get(T4_29708, NM(204), SITE(36975)), ({ const Value t59697[] = {h4_29711, Value(0.2)}; call(G.broad_1875, undefined, t59697, uint32_t(2)); })}; call(G.pen6_2792, undefined, t59691, uint32_t(6)); }); Value q2_29714 = get(T4_29708, NM(206), SITE(36976)); const Value t59698 = K_29706; needObject(t59698); Value L2_29715 = get(t59698, NM(154), SITE(36977));
if ((({ Value t59702 = ({ const Value t59699 = P14_29713; ({ const Value t59700[] = {Value(0.0)}; invoke(t59699, NM(90), SITE(36978), t59700, uint32_t(1)); }); }); less(t59702, Value(({ Value t59701 = get(get(K_29706, NM(212), SITE(36979)), NM(0), SITE(36980)); (num(t59701) - (160.0 * num(get(P14_29713, NM(200), SITE(36981))))); })), 0); }) || ({ Value t59706 = ({ const Value t59703 = P14_29713; ({ const Value t59704[] = {Value(0.0)}; invoke(t59703, NM(90), SITE(36982), t59704, uint32_t(1)); }); }); less(t59706, ({ Value t59705 = get(K_29706, NM(272), SITE(36983)); add(t59705, Value((160.0 * num(get(P14_29713, NM(200), SITE(36984)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t59707 = P14_29713; ({ const Value t59708[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t59709[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_29714, undefined, t59709, uint32_t(1)); })}; invoke(t59707, NM(211), SITE(36985), t59708, uint32_t(2)); }); });
(void)({ const Value t59710 = P14_29713; ({ const Value t59711[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t59712[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_29714, undefined, t59712, uint32_t(1)); })}; invoke(t59710, NM(211), SITE(36986), t59711, uint32_t(2)); }); });
(void)({ const Value t59713 = P14_29713; ({ const Value t59714[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t59715[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29714, undefined, t59715, uint32_t(1)); })}; invoke(t59713, NM(212), SITE(36987), t59714, uint32_t(5)); }); });
(void)({ const Value t59716 = P14_29713; ({ const Value t59717[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t59718[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29714, undefined, t59718, uint32_t(1)); })}; invoke(t59716, NM(212), SITE(36988), t59717, uint32_t(5)); }); });
(void)({ const Value t59719 = P14_29713; ({ const Value t59720[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t59721[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29714, undefined, t59721, uint32_t(1)); })}; invoke(t59719, NM(212), SITE(36989), t59720, uint32_t(5)); }); });
(void)({ const Value t59722 = P14_29713; ({ const Value t59723[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t59724[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_29714, undefined, t59724, uint32_t(1)); })}; invoke(t59722, NM(212), SITE(36990), t59723, uint32_t(5)); }); });
(void)({ const Value t59725 = P14_29713; ({ const Value t59726[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t59727[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29714, undefined, t59727, uint32_t(1)); }), Value(false)}; invoke(t59725, NM(212), SITE(36991), t59726, uint32_t(6)); }); });
(void)({ const Value t59728[] = {K_29706, P14_29713, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_29707, NM(86), SITE(36992)), made(SHAPE(527), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_2808, undefined, t59728, uint32_t(10)); });
(void)({ const Value t59729 = P14_29713; ({ const Value t59730[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t59731[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_29714, undefined, t59731, uint32_t(1)); }), Value(false)}; invoke(t59729, NM(212), SITE(36993), t59730, uint32_t(6)); }); });
if (less(({ const Value t59732[] = {K_29706}; call(G.eve3_2801, undefined, t59732, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t59733 = P14_29713; ({ const Value t59734[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t59735 = K_29706; ({ const Value t59736[] = {({ const Value t59737 = K_29706; ({ const Value t59738[] = {get(L2_29715, NM(246), SITE(36994)), G.WHITE23_2781, Value(0.5)}; invoke(t59737, NM(199), SITE(36995), t59738, uint32_t(3)); }); }), Value(0.4)}; invoke(t59735, NM(198), SITE(36996), t59736, uint32_t(2)); }); }), Value(false)}; invoke(t59733, NM(211), SITE(36997), t59734, uint32_t(3)); }); });
}
(void)({ const Value t59739[] = {K_29706, P14_29713, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_29707, NM(86), SITE(36998)), ({ const Value t59740 = K_29706; ({ const Value t59741[] = {get(L2_29715, NM(246), SITE(36999)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t59740, NM(199), SITE(37000), t59741, uint32_t(3)); }); })}; call(G.steam_2850, undefined, t59739, uint32_t(9)); });
return undefined;
}
Value w3506(const Call& c) { (void)c;  return Value(f3506(c[0], c[1], c[2])); }
// W8 93550
double f3523(double u_29813, Value K_29795, Value e_29806, Value s2_29799, double d_29808, Value L__29805) { 
return ({ double t60044 = ((0.22 * std::sin(num(add(Value((({ Value t60043 = get(K_29795, NM(105), SITE(37145)); (num(t60043) * (2.4 + (num(e_29806) * 0.3))); }) - (u_29813 * 5.0))), s2_29799)))) * u_29813); (t60044 - (((d_29808 * num(L__29805)) * 0.7) * u_29813)); });
}
// centre 94484
Value w3528(const Call& c) { Globals& G = *now_; (void)c;     Value K_29839 = c[0]; const Value t60093 = c[1]; needObject(t60093); Value P14_29840 = get(t60093, NM(614), SITE(37158)); Value M7_29841 = get(t60093, NM(1283), SITE(37159)); Value X02_29842 = get(t60093, NM(99), SITE(37160)); Value dX_29843 = get(t60093, NM(1280), SITE(37161)); 
const Value t60094 = K_29839; needObject(t60094); Value c2_29844 = get(t60094, NM(110), SITE(37162)); Value L2_29845 = get(t60094, NM(154), SITE(37163)); Value css11_29846 = get(t60094, NM(198), SITE(37164)); Value mixc14_29847 = get(t60094, NM(199), SITE(37165)); Value PX_29848 = get(t60094, NM(268), SITE(37166)); Value PY_29849 = get(t60094, NM(269), SITE(37167)); double z_29850 = ({ double t60098 = ({ double t60095 = G.OURS_33; (t60095 + (G.LANE_32 / 2.0)); }); (t60098 + (num(get(({ const Value t60096 = get(K_29839, NM(101), SITE(37168)); ({ const Value t60097[] = {get(K_29839, NM(64), SITE(37169))}; invoke(t60096, NM(98), SITE(37170), t60097, uint32_t(1)); }); }), NM(1289), SITE(37171))) / 2.0)); }); Value col_29851 = ({ const Value t60099[] = {({ const Value t60100[] = {({ const Value t60101 = L2_29845; ({ const Value t60102[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t60101, NM(237), SITE(37172), t60102, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t60103[] = {K_29839}; call(G.eve3_2801, undefined, t60103, uint32_t(1)); }))))}; call(mixc14_29847, undefined, t60100, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t60104[] = {Value(((num(get(K_29839, NM(307), SITE(37173))) - 0.3) * 2.0))}; call(G.clamp_25, undefined, t60104, uint32_t(1)); })))))}; call(css11_29846, undefined, t60099, uint32_t(2)); });
Value on13_29852 = Value(false); bool any2_29853 = false;
(void)({ const Value t60105 = c2_29844; invoke(t60105, NM(141), SITE(37174), nullptr, uint32_t(0)); });
{ double i_29854 = 0.0;
for (; less(Value(i_29854), M7_29841, 2); (i_29854 = (i_29854 + 1.0))) {
{
Value X_29855 = add(X02_29842, Value((i_29854 * num(dX_29843)))); Value q2_29856 = ({ const Value t60114 = ({ const Value t60111 = ({ const Value t60107[] = {K_29839, X_29855}; call(G.solid2_2936, undefined, t60107, uint32_t(2)); }); !truthy(t60111) ? t60111 : ({ const Value t60108[] = {({ const Value t60109 = get(K_29839, NM(101), SITE(37175)); ({ const Value t60110[] = {X_29855}; invoke(t60109, NM(98), SITE(37176), t60110, uint32_t(1)); }); })}; call(G.plain6_2934, undefined, t60108, uint32_t(1)); }); }); !truthy(t60114) ? t60114 : ({ const Value t60112 = K_29839; ({ const Value t60113[] = {X_29855, Value(10.0)}; invoke(t60112, NM(277), SITE(37177), t60113, uint32_t(2)); }); }); });
if (truthy(q2_29856)) {
{
Value x_29857 = ({ const Value t60115[] = {X_29855, Value(z_29850)}; call(PX_29848, undefined, t60115, uint32_t(2)); }); Value y_29858 = ({ const Value t60116[] = {element(P14_29840, i_29854), Value(z_29850)}; call(PY_29849, undefined, t60116, uint32_t(2)); });
if (truthy(on13_29852)) { (void)({ const Value t60117 = c2_29844; ({ const Value t60118[] = {x_29857, y_29858}; invoke(t60117, NM(147), SITE(37178), t60118, uint32_t(2)); }); });
 } else { (void)({ const Value t60119 = c2_29844; ({ const Value t60120[] = {x_29857, y_29858}; invoke(t60119, NM(148), SITE(37179), t60120, uint32_t(2)); }); });
 }
(void)(any2_29853 = true);
}
}
(void)(on13_29852 = q2_29856);
}
} }
if (!any2_29853) {
return undefined;
}
(void)({ const Value t60125 = ({ const Value t60121[] = {(truthy(get(K_29839, NM(342), SITE(37182))) ? ({ const Value t60122[] = {({ const Value t60123 = L2_29845; ({ const Value t60124[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t60123, NM(237), SITE(37180), t60124, uint32_t(1)); }); }), get(L2_29845, NM(63), SITE(37181)), Value(0.1)}; call(mixc14_29847, undefined, t60122, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css11_29846, undefined, t60121, uint32_t(1)); }); set(c2_29844, NM(140), t60125, SITE(37183)); t60125; });
(void)({ const double t60126 = 2.4; set(c2_29844, NM(144), Value(t60126), SITE(37184)); t60126; });
(void)({ const Value t60127 = c2_29844; invoke(t60127, NM(145), SITE(37185), nullptr, uint32_t(0)); });
(void)({ const Value t60128 = col_29851; set(c2_29844, NM(140), t60128, SITE(37186)); t60128; });
(void)({ const double t60129 = 2.0; set(c2_29844, NM(144), Value(t60129), SITE(37187)); t60129; });
(void)({ const Value t60130 = c2_29844; invoke(t60130, NM(145), SITE(37188), nullptr, uint32_t(0)); });
return undefined;
}
// function 97914
Value w3623(const Call& c) { (void)c;   const Value ro_30536 = c.fn->held_()[0];  Value p2_30560 = c[0]; 
return add(f3619(p2_30560), Value(0.4));
}
// put5 98629
Value f3670(Value X_30927, Value z_30928, Value side7_30929, Value sc_30907, Value out8_30909) { Globals& G = *now_; 
Value p_30930 = ({ const Value t61821 = sc_30907; ({ const Value t61822[] = {X_30927, out8_30909}; invoke(t61821, NM(156), SITE(38055), t61822, uint32_t(2)); }); }); Value e_30931 = (less(side7_30929, Value(0.0), 0) ? get(p_30930, NM(1646), SITE(38056)) : get(p_30930, NM(1650), SITE(38057))); double o_30932 = Jmax(num(e_30931), (less(side7_30929, Value(0.0), 0) ? (num(z_30928) - 30.0) : (num(add(e_30931, z_30928)) - 35.6))); Value l_30933 = ({ const Value t61823[] = {p_30930, Value((num(side7_30929) * o_30932))}; call(G.bow2_3027, undefined, t61823, uint32_t(2)); });
return made(SHAPE(574), {({ Value t61824 = get(p_30930, NM(0), SITE(38058)); add(t61824, Value((num(get(p_30930, NM(110), SITE(38059))) * num(l_30933)))); }), ({ Value t61825 = get(p_30930, NM(88), SITE(38060)); add(t61825, Value((num(get(p_30930, NM(97), SITE(38061))) * num(l_30933)))); }), ({ const Value t61826 = sc_30907; ({ const Value t61827[] = {p_30930, side7_30929, Value(o_30932), X_30927}; invoke(t61826, NM(1147), SITE(38062), t61827, uint32_t(4)); }); })});
}
// function 101988
Value w3779(const Call& c) { (void)c;     Value s2_31696 = c[0]; 
return listed({get(s2_31696, NM(611), SITE(39085)), (truthy(get(s2_31696, NM(217), SITE(39089))) ? get(get(s2_31696, NM(217), SITE(39086)), NM(612), SITE(39087)) : get(s2_31696, NM(612), SITE(39088)))});
}
// function 102248
Value w3807(const Call& c) { (void)c;     Value q2_31821 = c[0]; 
return Value((Jround((num(element(q2_31821, 1.0)) * 20.0)) / 20.0));
}
// function 102298
Value w3823(const Call& c) { (void)c;     Value v_31912 = c[0]; 
return Value((Jround((num(v_31912) * 20.0)) / 20.0));
}
// mean 106403
Value f4104(Value l_33561, Value p_33562, Value least_33563, Value D9_33518) { 
double a2_33564 = 0.0; double b_33565 = 0.0; double g_33566 = 0.0; double w_33567 = 0.0;
for (Walk t66291(l_33561); t66291.next();) { Value i_33568 = t66291.now();
{
double k_33569 = f4102(i_33568, p_33562, least_33563, D9_33518);
(void)(w_33567 = (w_33567 + k_33569));
(void)(a2_33564 = ({ double t66292 = a2_33564; (t66292 + (num(element(D9_33518, i_33568)) * k_33569)); }));
(void)(b_33565 = ({ double t66293 = b_33565; (t66293 + (num(element(D9_33518, add(i_33568, Value(1.0)))) * k_33569)); }));
(void)(g_33566 = ({ double t66294 = g_33566; (t66294 + (num(element(D9_33518, add(i_33568, Value(2.0)))) * k_33569)); }));
}
}
return (({ double t66298 = w_33567; (t66298 > (num(lengthOf(l_33561, SITE(41201))) * 0.4)); }) ? listed({Value(({ double t66295 = a2_33564; (t66295 / w_33567); })), Value(({ double t66296 = b_33565; (t66296 / w_33567); })), Value(({ double t66297 = g_33566; (t66297 / w_33567); }))}) : null);
}
// function 107166
Value w4260(const Call& c) { (void)c;     Value p_34408 = c[0]; Value q2_34409 = c[1]; 
return (({ Value t67584 = get(q2_34409, NM(0), SITE(41878)); less(t67584, get(p_34408, NM(0), SITE(41879)), 1); }) ? q2_34409 : p_34408);
}
// car2 107480
Value f4313(Value q2_34686) { Globals& G = *now_; 
Value s2_34687 = get(q2_34686, NM(64), SITE(41960)); Value h4_34688 = element(element(s2_34687, (num(lengthOf(s2_34687, SITE(41961))) - 1.0)), 1.0); double w_34689 = num(({ const Value t67791 = global(NM(39), SITE(41962)); ({ Arr* t67792 = array(1); spread(t67792, ({ const Value t67793 = s2_34687; ({ const Value t67794[] = {Value(function(w4314, "", 1, {}, 2))}; invoke(t67793, NM(41), SITE(41963), t67794, uint32_t(1)); }); })); const Value t67792r = invoke(t67791, NM(260), SITE(41964), t67792->a, uint32_t(t67792->n)); keep(t67792); t67792r; }); })); Value low9_34690 = element(element(s2_34687, 0.0), 1.0); Value open10_34691 = get(q2_34686, NM(350), SITE(41965)); Value W8_34692 = ({ const Value t67795 = get(q2_34686, NM(30), SITE(41966)); truthy(t67795) ? t67795 : Value(Jround((2.0 * w_34689))); }); Value near13_34693 = ({ Value t67797 = get(q2_34686, NM(636), SITE(41967)); add(t67797, ({ const Value t67796 = get(q2_34686, NM(1755), SITE(41968)); !t67796.none() ? t67796 : Value(7.0); })); });
return ({ Obj* t67798 = object(11); t67798->put(NM(30), ({ const Value t67799[] = {W8_34692}; call(G.N4_3410, undefined, t67799, uint32_t(1)); })); t67798->put(NM(167), ({ const Value t67800 = get(q2_34686, NM(167), SITE(41969)); truthy(t67800) ? t67800 : h4_34688; })); t67798->put(NM(636), get(q2_34686, NM(636), SITE(41970))); t67798->put(NM(1738), s2_34687); t67798->put(NM(424), ({ const Value t67801 = get(q2_34686, NM(424), SITE(41971)); truthy(t67801) ? t67801 : G.CAR2_3433; })); t67798->put(NM(904), ({ const Value t67802[] = {({ const Value t67807 = get(q2_34686, NM(904), SITE(41972)); truthy(t67807) ? t67807 : add(Value(w_34689), ({ const Value t67806 = ({ Value t67804; t67804 = ({ const Value t67805 = get(q2_34686, NM(775), SITE(41973)); if (t67805.none()) goto L67803; element(t67805, 0.0); }); L67803: t67804; }); !t67806.none() ? t67806 : Value(14.0); })); })}; call(G.N4_3410, undefined, t67802, uint32_t(1)); })); copyInto(t67798, (truthy(get(q2_34686, NM(616), SITE(41974))) ? made(SHAPE(241), {Value(true)}) : Value(object()))); copyInto(t67798, (truthy(get(q2_34686, NM(550), SITE(41976))) ? made(SHAPE(636), {get(q2_34686, NM(550), SITE(41975))}) : Value(object()))); copyInto(t67798, ({ const Value t67808 = get(q2_34686, NM(1594), SITE(41977)); truthy(t67808) ? t67808 : Value(object()); })); t67798->put(NM(530), Value(function(w4315, "rear", 1, {q2_34686, low9_34690, Value(w_34689), near13_34693, s2_34687}, 0))); t67798->put(NM(336), Value(function(w4318, "front", 1, {q2_34686, low9_34690, s2_34687, open10_34691, Value(w_34689), near13_34693}, 0))); Value{t67798}; });
}
// stripes2 110333
Value f4348(Value P14_34842, double y02_34843, double y12_34844, double w_34845) { Globals& G = *now_; if (missing(w_34845)) w_34845 = 114.0; 
(void)({ const Value t68432[] = {P14_34842, ({ const Value t68433[] = {Value((-w_34845)), Value(y02_34843), Value(w_34845), Value(y12_34844)}; call(G.bx_3413, undefined, t68433, uint32_t(4)); }), Value(function(w4349, "", 0, {P14_34842, Value(w_34845), Value(y02_34843), Value(y12_34844)}, 2))}; call(G.inside9_3420, undefined, t68432, uint32_t(3)); });
return undefined;
}
// function 125175
Value w4388(const Call& c) { Globals& G = *now_; (void)c;     Value e_35059 = c[0]; 
return ({ const Value t68994 = G.SPECIAL_3776; ({ const Value t68995[] = {element(e_35059, 1.0)}; invoke(t68994, NM(10), SITE(42523), t68995, uint32_t(1)); }); });
}
// function 125178
Value w4390(const Call& c) { (void)c;   const Value top2_35044 = c.fn->held_()[0]; const Value c2_35062 = c.fn->held_()[1];  Value i_35063 = c[0]; 
return (less(i_35063, lengthOf(top2_35044, SITE(42526)), 0) ? c2_35062 : lengthOf(top2_35044, SITE(42525)));
}
// programme 139096
Value f4496(Value songs_35782, Value lines3_35783, Value rnd5_35784) { Globals& G = *now_; if (missing(rnd5_35784)) rnd5_35784 = get(global(NM(39), SITE(43249)), NM(1251), SITE(43250)); 

Value l_35786 = null;
{ double i_35801 = 0.0;
for (; ((i_35801 < 200.0) && !truthy(l_35786)); (i_35801 = (i_35801 + 1.0))) {
(void)(l_35786 = f4497(songs_35782, rnd5_35784));
} }
(void)({ Value t70283 = l_35786; if (t70283.none()) { t70283 = ({ const Value t70284[] = {songs_35782, rnd5_35784}; call(G.mix15_4201, undefined, t70284, uint32_t(2)); }); l_35786 = t70283; } t70283; });
if (!truthy(lengthOf(lines3_35783, SITE(43251)))) {
return l_35786;
}
Value blocks3_35787 = Value(array());
{ Box* n3_35802 = box(lengthOf(l_35786, SITE(43252)));
for (bool t70285 = false;; t70285 = true) { if (t70285) { n3_35802 = box(n3_35802->v);  } if (!less(n3_35802->v, Value(0.0), 1)) break;
{
Value g_35803 = ({ const Value t70286 = listed({Value(3.0), Value(4.0)}); ({ const Value t70287[] = {Value(function(w4501, "", 1, {Value(reinterpret_cast<uint64_t>(n3_35802), 0)}, 2))}; invoke(t70286, NM(4), SITE(43253), t70287, uint32_t(1)); }); }); Value k_35804 = (truthy(lengthOf(g_35803, SITE(43255))) ? element(g_35803, double(i32(({ Value t70288 = call(rnd5_35784, undefined, nullptr, uint32_t(0)); (num(t70288) * num(lengthOf(g_35803, SITE(43254)))); })) | i32(0.0))) : n3_35802->v);
(void)({ const Value t70289 = blocks3_35787; ({ const Value t70290[] = {({ const Value t70291 = l_35786; ({ const Value t70292[] = {Value(0.0), k_35804}; invoke(t70291, NM(292), SITE(43256), t70292, uint32_t(2)); }); })}; invoke(t70289, NM(5), SITE(43257), t70290, uint32_t(1)); }); });
(void)(n3_35802->v = Value((num(n3_35802->v) - num(k_35804))));
}
} }
double far6_35788 = Jmin(3.0, (num(lengthOf(lines3_35783, SITE(43258))) - 1.0)); Value said_35789 = Value(array());
{ double i_35806 = 0.0;
for (; ({ double t70294 = i_35806; less(Value(t70294), lengthOf(blocks3_35787, SITE(43259)), 0); }); (i_35806 = (i_35806 + 1.0))) {
{
Value near13_35807 = ({ Arr* t70295 = array(2); spread(t70295, ({ const Value t70296 = said_35789; ({ const Value t70297[] = {Value((-far6_35788))}; invoke(t70296, NM(197), SITE(43260), t70297, uint32_t(1)); }); })); spread(t70295, (({ double t70301 = (i_35806 + far6_35788); less(Value(t70301), lengthOf(blocks3_35787, SITE(43263)), 3); }) ? ({ const Value t70298 = said_35789; ({ const Value t70299[] = {Value(0.0), Value((({ double t70300 = (i_35806 + far6_35788); (t70300 - num(lengthOf(blocks3_35787, SITE(43261)))); }) + 1.0))}; invoke(t70298, NM(197), SITE(43262), t70299, uint32_t(2)); }); }) : Value(array()))); Value{t70295}; }); Value f3_35809 = ({ const Value t70305 = ({ const Value t70303 = ({ const Value t70302[] = {lines3_35783, rnd5_35784}; call(G.mix15_4201, undefined, t70302, uint32_t(2)); }); ({ const Value t70304[] = {Value(function(w4504, "", 1, {Value(far6_35788), near13_35807}, 2))}; invoke(t70303, NM(4), SITE(43264), t70304, uint32_t(1)); }); }); ({ const Value t70306[] = {Value(function(w4505, "", 2, {said_35789}, 2))}; invoke(t70305, NM(21), SITE(43265), t70306, uint32_t(1)); }); });
(void)({ const Value t70307 = said_35789; ({ const Value t70308[] = {({ const Value t70310 = element(f3_35809, 0.0); !t70310.none() ? t70310 : element(lines3_35783, ({ double t70309 = i_35806; Jmod(t70309, num(lengthOf(lines3_35783, SITE(43266)))); })); })}; invoke(t70307, NM(5), SITE(43267), t70308, uint32_t(1)); }); });
}
} }
return ({ const Value t70311 = blocks3_35787; ({ const Value t70312[] = {Value(function(w4506, "", 2, {said_35789}, 2))}; invoke(t70311, NM(452), SITE(43268), t70312, uint32_t(1)); }); });
}
// function 139104
Value w4500(const Call& c) { (void)c;   const Value was_35793 = c.fn->held_()[0];  Value q3_35800 = c[0]; 
return Value(({ Value t70344 = get(q3_35800, NM(1484), SITE(43289)); !equal(t70344, ({ Value t70342; t70342 = ({ const Value t70343 = was_35793; if (t70343.none()) goto L70341; get(t70343, NM(1484), SITE(43290)); }); L70341: t70342; })); }));
}
// much2 139121
Value f4502(Value k_35810, Value said_35789) { 
return lengthOf(({ const Value t70345 = said_35789; ({ const Value t70346[] = {Value(function(w4503, "", 1, {k_35810}, 2))}; invoke(t70345, NM(4), SITE(43291), t70346, uint32_t(1)); }); }), SITE(43292));
}
// chance 143375
Value f4590(Value s2_36204, Value c2_36205, Value x_36206, Value who4_36207, Box* clamp51_35964, Box* HANDS2_35931) { 
return (equal(who4_36207, TX(2726)) ? ({ const Value t71119[] = {Value(({ double t71122 = ({ double t71120 = (0.21 * (1.0 - (num(get(s2_36204, NM(1899), SITE(44108))) / 100.0))); (t71120 * (less(get(x_36206, NM(1885), SITE(44109)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t71122 * (1.0 - ((0.4 * num(({ const Value t71121 = get(c2_36205, NM(1900), SITE(44110)); truthy(t71121) ? t71121 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp51_35964->v, undefined, t71119, uint32_t(3)); }) : Value(({ Value t71123 = get(element(HANDS2_35931->v, who4_36207), NM(1901), SITE(44111)); (num(t71123) * (equal(who4_36207, TX(2730)) ? 0.6 : 1.0)); })));
}
// shelfGroup 143805
Value f4640(Value s2_36328, Box* cap3_35960, Box* ch2_35949, Box* cond2_35951, Box* round53_35963) { 
Value e_36329 = f4573(s2_36328); Value t_36330 = f4574(s2_36328);
return (truthy(({ const Value t71512 = lengthOf(e_36329, SITE(44439)); truthy(t71512) ? t71512 : lengthOf(t_36330, SITE(44440)); })) ? ({ Arr* t71500 = array(2); t71500->push(made(SHAPE(704), {Value(1.0), TX(2800), TX(26), add(({ const Value t71506 = ({ Arr* t71501 = array(2); spread(t71501, ({ const Value t71502 = e_36329; ({ const Value t71503[] = {Value(function(w4641, "", 1, {Value(reinterpret_cast<uint64_t>(cap3_35960), 0)}, 2))}; invoke(t71502, NM(41), SITE(44434), t71503, uint32_t(1)); }); })); spread(t71501, ({ const Value t71504 = t_36330; ({ const Value t71505[] = {Value(function(w4642, "", 1, {}, 2))}; invoke(t71504, NM(41), SITE(44435), t71505, uint32_t(1)); }); })); Value{t71501}; }); ({ const Value t71507[] = {TX(2606)}; invoke(t71506, NM(42), SITE(44436), t71507, uint32_t(1)); }); }), TX(2645)), ({ const Value t71508 = e_36329; ({ const Value t71509[] = {Value(function(w4643, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_35949), 0), Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(cond2_35951), 0), Value(reinterpret_cast<uint64_t>(round53_35963), 0)}, 2))}; invoke(t71508, NM(41), SITE(44437), t71509, uint32_t(1)); }); })})); spread(t71500, ({ const Value t71510 = t_36330; ({ const Value t71511[] = {Value(function(w4644, "", 1, {}, 2))}; invoke(t71510, NM(41), SITE(44438), t71511, uint32_t(1)); }); })); Value{t71500}; }) : Value(array()));
}
Value w4640(const Call& c) { (void)c; Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_35949 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_35951 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_35963 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4640(c[0], cap3_35960, ch2_35949, cond2_35951, round53_35963)); }
// weekStart 144534
Value f4712(Value s2_36581) { Globals& G = *now_; 
(void)({ const double t72335 = G.EVENINGS_4328; set(s2_36581, NM(1885), Value(t72335), SITE(45124)); t72335; });
(void)({ const double t72336 = 0.0; set(s2_36581, NM(1923), Value(t72336), SITE(45125)); t72336; });
(void)({ const bool t72338 = ({ const bool t72337 = false; set(s2_36581, NM(1925), Value(t72337), SITE(45126)); t72337; }); set(s2_36581, NM(1924), Value(t72338), SITE(45127)); t72338; });
Value now3_36582 = ({ const Value t72339[] = {s2_36581}; call(G.stamp2_4429, undefined, t72339, uint32_t(1)); }); Value t_36583 = ({ const Value t72340[] = {s2_36581}; call(G.tier_4476, undefined, t72340, uint32_t(1)); });
for (Walk t72341(get(s2_36581, NM(1375), SITE(45128))); t72341.next();) { Value c2_36587 = t72341.now();
if (truthy(({ const Value t72342 = get(c2_36587, NM(904), SITE(45129)); !truthy(t72342) ? t72342 : Value(less(get(c2_36587, NM(904), SITE(45130)), now3_36582, 2)); }))) {
{
(void)({ const double t72343 = 0.0; set(c2_36587, NM(904), Value(t72343), SITE(45131)); t72343; });
if (truthy(get(c2_36587, NM(1802), SITE(45132)))) {
{
(void)({ const Value t72344[] = {s2_36581, get(c2_36587, NM(1802), SITE(45133))}; call(G.note_4400, undefined, t72344, uint32_t(2)); });
(void)({ const Value t72345 = null; set(c2_36587, NM(1802), t72345, SITE(45134)); t72345; });
}
}
}
}
}
(void)({ const Value t72348 = ({ const Value t72346 = get(s2_36581, NM(1691), SITE(45135)); ({ const Value t72347[] = {Value(function(w4713, "", 1, {now3_36582}, 2))}; invoke(t72346, NM(4), SITE(45136), t72347, uint32_t(1)); }); }); set(s2_36581, NM(1691), t72348, SITE(45137)); t72348; });
Value can5_36584 = ({ const Value t72353 = ({ const Value t72351 = ({ const Value t72349 = global(NM(2), SITE(45138)); ({ const Value t72350[] = {G.CARS4_4344}; invoke(t72349, NM(421), SITE(45139), t72350, uint32_t(1)); }); }); ({ const Value t72352[] = {Value(function(w4714, "", 1, {t_36583}, 2))}; invoke(t72351, NM(4), SITE(45140), t72352, uint32_t(1)); }); }); ({ const Value t72354[] = {global(NM(1024), SITE(45141))}; invoke(t72353, NM(41), SITE(45142), t72354, uint32_t(1)); }); });
double guard2_36585 = 0.0;
while ((less(lengthOf(get(s2_36581, NM(1691), SITE(45143)), SITE(45144)), Value(5.0), 0) && (({ const double t72355 = guard2_36585; guard2_36585 = (t72355 + 1.0); t72355; }) < 20.0))) {
{
Box* i_36590 = box(({ const Value t72356[] = {s2_36581, can5_36584}; call(G.pick4_4338, undefined, t72356, uint32_t(2)); }));
if (truthy(({ const Value t72357[] = {s2_36581, Value(0.45)}; call(G.hit_4340, undefined, t72357, uint32_t(2)); }))) {
(void)(i_36590->v = ({ const Value t72358[] = {s2_36581, ({ const Value t72359 = can5_36584; ({ const Value t72360[] = {Value(function(w4715, "", 1, {t_36583}, 2))}; invoke(t72359, NM(4), SITE(45145), t72360, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t72358, uint32_t(2)); }));
}
if (({ Value t72363 = lengthOf(({ const Value t72361 = get(s2_36581, NM(1691), SITE(45146)); ({ const Value t72362[] = {Value(function(w4716, "", 1, {Value(reinterpret_cast<uint64_t>(i_36590), 0)}, 2))}; invoke(t72361, NM(4), SITE(45147), t72362, uint32_t(1)); }); }), SITE(45148)); less(t72363, Value((1.0 + double((guard2_36585 > 12.0)))), 0); })) {
(void)({ const Value t72364 = get(s2_36581, NM(1691), SITE(45149)); ({ const Value t72365[] = {f4710(s2_36581, i_36590->v, undefined)}; invoke(t72364, NM(5), SITE(45150), t72365, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t72366 = get(s2_36581, NM(1691), SITE(45151)); ({ const Value t72367[] = {Value(function(w4717, "", 1, {s2_36581}, 2))}; invoke(t72366, NM(8), SITE(45152), t72367, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_36581, NM(1375), SITE(45153)), SITE(45154))))) {
(void)({ Value t72370 = get(s2_36581, NM(1691), SITE(45155)); ({ const Value t72369 = f4710(s2_36581, ({ const Value t72368[] = {s2_36581, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_4338, undefined, t72368, uint32_t(2)); }), Value(0.7)); put(t72370, Value(0.0), t72369); t72369; }); });
}
(void)({ const Value t72384 = ({ const Value t72382 = ({ const Value t72380 = ({ const Value t72378 = ({ const Value t72371[] = {s2_36581, ({ const Value t72376 = ({ const Value t72374 = ({ const Value t72372 = global(NM(2), SITE(45156)); ({ const Value t72373[] = {G.CARS4_4344}; invoke(t72372, NM(421), SITE(45157), t72373, uint32_t(1)); }); }); ({ const Value t72375[] = {global(NM(1024), SITE(45158))}; invoke(t72374, NM(41), SITE(45159), t72375, uint32_t(1)); }); }); ({ const Value t72377[] = {Value(function(w4718, "", 1, {t_36583, s2_36581}, 2))}; invoke(t72376, NM(4), SITE(45160), t72377, uint32_t(1)); }); })}; call(G.shuffle_4341, undefined, t72371, uint32_t(2)); }); ({ const Value t72379[] = {Value(0.0), Value(3.0)}; invoke(t72378, NM(197), SITE(45161), t72379, uint32_t(2)); }); }); ({ const Value t72381[] = {Value(function(w4719, "", 2, {}, 2))}; invoke(t72380, NM(21), SITE(45162), t72381, uint32_t(1)); }); }); ({ const Value t72383[] = {Value(function(w4720, "", 1, {}, 2))}; invoke(t72382, NM(41), SITE(45163), t72383, uint32_t(1)); }); }); set(s2_36581, NM(1931), t72384, SITE(45164)); t72384; });
if ((!truthy(lengthOf(get(s2_36581, NM(1375), SITE(45165)), SITE(45166))) && !truthy(({ const Value t72385 = get(s2_36581, NM(1931), SITE(45167)); ({ const Value t72386[] = {Value(function(w4721, "", 1, {}, 2))}; invoke(t72385, NM(8), SITE(45168), t72386, uint32_t(1)); }); })))) {
(void)({ const Value t72387 = get(s2_36581, NM(1931), SITE(45169)); ({ const Value t72388[] = {made(SHAPE(738), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t72387, NM(954), SITE(45170), t72388, uint32_t(1)); }); });
}
{
Value l_36599 = ({ const Value t72389 = G.lands2_4477; ({ const Value t72390[] = {Value(function(w4722, "", 1, {}, 2))}; invoke(t72389, NM(4), SITE(45171), t72390, uint32_t(1)); }); });
(void)({ const Value t72394 = ({ const Value t72393 = element(l_36599, ({ double t72392 = ({ double t72391 = (num(get(s2_36581, NM(374), SITE(45172))) * 2.0); (t72391 + (less(get(s2_36581, NM(1826), SITE(45173)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t72392, num(lengthOf(l_36599, SITE(45174)))); })); truthy(t72393) ? t72393 : TX(12); }); set(s2_36581, NM(1430), t72394, SITE(45175)); t72394; });
}
if (!(equal(get(s2_36581, NM(374), SITE(45176)), Value(1.0)) && equal(get(s2_36581, NM(1826), SITE(45177)), Value(1.0)))) {
(void)({ const Value t72396 = ({ const Value t72395[] = {s2_36581}; call(G.jobsNow_4473, undefined, t72395, uint32_t(1)); }); set(s2_36581, NM(391), t72396, SITE(45178)); t72396; });
}
(void)({ const Value t72397 = f4724(s2_36581); set(s2_36581, NM(1861), t72397, SITE(45179)); t72397; });
(void)({ const Value t72398 = f4727(s2_36581); set(s2_36581, NM(1932), t72398, SITE(45180)); t72398; });
if (truthy(({ const bool t72401 = (((!truthy(lengthOf(get(s2_36581, NM(1853), SITE(45181)), SITE(45182))) && less(lengthOf(get(s2_36581, NM(1854), SITE(45183)), SITE(45184)), Value(2.0), 0)) && less(get(s2_36581, NM(1933), SITE(45185)), now3_36582, 2)) && ({ Value t72399 = get(s2_36581, NM(1826), SITE(45186)); less(t72399, Value((G.LAST_RACE_4380 - 3.0)), 0); })); !t72401 ? Value(t72401) : ({ const Value t72400[] = {s2_36581, Value((0.1 + (num(get(s2_36581, NM(18), SITE(45187))) / 250.0)))}; call(G.hit_4340, undefined, t72400, uint32_t(2)); }); }))) {
(void)({ const Value t72402 = f4728(s2_36581); set(s2_36581, NM(1853), t72402, SITE(45188)); t72402; });
} else {
if (truthy(({ const Value t72404 = lengthOf(get(s2_36581, NM(1853), SITE(45189)), SITE(45190)); !truthy(t72404) ? t72404 : ({ const Value t72403[] = {s2_36581, Value(0.4)}; call(G.hit_4340, undefined, t72403, uint32_t(2)); }); }))) {
(void)({ const Value t72405 = Value(array()); set(s2_36581, NM(1853), t72405, SITE(45191)); t72405; });
}
}
if (truthy(({ const bool t72407 = (!truthy(get(s2_36581, NM(746), SITE(45192))) && less(get(s2_36581, NM(1826), SITE(45193)), Value(1.0), 1)); !t72407 ? Value(t72407) : ({ const Value t72406[] = {s2_36581, Value(0.33)}; call(G.hit_4340, undefined, t72406, uint32_t(2)); }); }))) {
(void)({ const Value t72408 = f4734(s2_36581); set(s2_36581, NM(746), t72408, SITE(45194)); t72408; });
}
Value cz_36586 = get(get(s2_36581, NM(1852), SITE(45195)), NM(1988), SITE(45196));
if (truthy(({ const Value t72409 = cz_36586; !truthy(t72409) ? t72409 : Value(less(cz_36586, now3_36582, 2)); }))) {
{
(void)eraseName(get(s2_36581, NM(1852), SITE(45197)), NM(1988));
if (truthy(({ const Value t72410[] = {s2_36581, Value(0.67)}; call(G.hit_4340, undefined, t72410, uint32_t(2)); }))) {
{
(void)f4660(s2_36581, Value(550.0), TX(2619));
(void)({ const Value t72411[] = {s2_36581, TX(2947)}; call(G.note_4400, undefined, t72411, uint32_t(2)); });
}
} else {
(void)({ const Value t72412[] = {s2_36581, TX(2948), TX(2598)}; call(G.note_4400, undefined, t72412, uint32_t(3)); });
}
}
}
if (truthy(element(G.T3_4349, (-11.0)))) {
(void)({ const Value t72413 = G.W7_4557; ({ const Value t72414[] = {s2_36581}; invoke(t72413, NM(1826), SITE(45198), t72414, uint32_t(1)); }); });
}
return undefined;
}
// function 145818
Value w4772(const Call& c) { (void)c;   const Value q2_36759 = c.fn->held_()[0];  Value g_36782 = c[0]; 
return Value(!equal(g_36782, get(q2_36759, NM(201), SITE(45827))));
}
// seasonEnd 146423
Value f4821(Value s2_37000) { Globals& G = *now_; 
Value o_37001 = made(SHAPE(775), {get(s2_37000, NM(374), SITE(46895)), Value(array()), get(s2_37000, NM(1875), SITE(46896)), Value(array())});
for (Walk t74060(({ const Value t74061 = global(NM(2), SITE(46897)); ({ const Value t74062[] = {G.CLASSES_4370}; invoke(t74061, NM(421), SITE(46898), t74062, uint32_t(1)); }); })); t74060.next();) { Value c2_37003 = t74060.now();
{
Value l_37004 = f4676(s2_37000, c2_37003); Value k_37005 = ({ const Value t74063 = l_37004; ({ const Value t74064[] = {Value(function(w4822, "", 1, {}, 2))}; invoke(t74063, NM(480), SITE(46899), t74064, uint32_t(1)); }); });
if ((less(k_37005, Value(0.0), 3) && less(get(element(l_37004, k_37005), NM(1930), SITE(46900)), Value(16.0), 1))) {
{
(void)({ const Value t74065 = get(o_37001, NM(2048), SITE(46901)); ({ const Value t74066[] = {made(SHAPE(776), {c2_37003, lengthOf(({ const Value t74070 = ({ const Value t74067 = global(NM(2), SITE(46902)); ({ const Value t74068[] = {({ const Value t74069 = get(element(get(s2_37000, NM(1930), SITE(46903)), c2_37003), NM(1961), SITE(46904)); truthy(t74069) ? t74069 : Value(object()); })}; invoke(t74067, NM(1277), SITE(46905), t74068, uint32_t(1)); }); }); ({ const Value t74071[] = {global(NM(481), SITE(46906))}; invoke(t74070, NM(4), SITE(46907), t74071, uint32_t(1)); }); }), SITE(46908)), add(k_37005, Value(1.0)), get(element(l_37004, k_37005), NM(1930), SITE(46909)), get(element(l_37004, 0.0), NM(18), SITE(46910))})}; invoke(t74065, NM(5), SITE(46911), t74066, uint32_t(1)); }); });
if (equal(k_37005, Value(0.0))) {
{
(void)({ const Value t74072 = get(o_37001, NM(1865), SITE(46912)); ({ const Value t74073[] = {c2_37003}; invoke(t74072, NM(5), SITE(46913), t74073, uint32_t(1)); }); });
(void)({ const Value t74074 = get(s2_37000, NM(1937), SITE(46914)); ({ const Value t74075[] = {made(SHAPE(777), {get(s2_37000, NM(374), SITE(46915)), c2_37003})}; invoke(t74074, NM(5), SITE(46916), t74075, uint32_t(1)); }); });
if (!equal(c2_37003, TX(3331))) {
(void)({ Value t74079 = ({ const Value t74077 = get(s2_37000, NM(1852), SITE(46920)); Value t74076 = get(t74077, NM(616), SITE(46918)); if (!truthy(t74076)) { t74076 = Value(object()); set(t74077, NM(616), t74076, SITE(46919)); } t74076; }); ({ const Value t74078 = get(s2_37000, NM(374), SITE(46917)); put(t74079, c2_37003, t74078); t74078; }); });
}
(void)({ const Value t74080[] = {s2_37000, Value(10.0)}; call(G.known2_4404, undefined, t74080, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_4371, k_37005))) {
(void)({ const Value t74084 = ({ Value t74083 = ({ const Value t74081 = get(o_37001, NM(2050), SITE(46921)); truthy(t74081) ? t74081 : Value(0.0); }); add(t74083, f4661(s2_37000, Value(({ Value t74082 = get(element(G.CLASSES_4370, c2_37003), NM(1865), SITE(46922)); (num(t74082) * num(element(G.FUND_4371, k_37005))); })), TX(2816), Value(false))); }); set(o_37001, NM(2050), t74084, SITE(46923)); t74084; });
}
}
}
}
}
(void)({ const Value t74088 = ({ const Value t74087 = ({ const Value t74085 = get(o_37001, NM(1865), SITE(46924)); ({ const Value t74086[] = {TX(3331)}; invoke(t74085, NM(249), SITE(46925), t74086, uint32_t(1)); }); }); !truthy(t74087) ? t74087 : Value(!truthy(get(get(s2_37000, NM(1852), SITE(46926)), NM(1750), SITE(46927)))); }); set(o_37001, NM(2051), t74088, SITE(46928)); t74088; });
if (truthy(get(o_37001, NM(2051), SITE(46929)))) {
(void)({ Value t74090 = get(s2_37000, NM(1852), SITE(46931)); ({ const Value t74089 = get(s2_37000, NM(374), SITE(46930)); set(t74090, NM(1750), t74089, SITE(46932)); t74089; }); });
}
(void)({ const Value t74093 = (truthy(lengthOf(get(o_37001, NM(2048), SITE(46935)), SITE(46936))) ? ({ const Value t74091 = get(o_37001, NM(2048), SITE(46933)); ({ const Value t74092[] = {Value(function(w4823, "", 1, {}, 2))}; invoke(t74091, NM(41), SITE(46934), t74092, uint32_t(1)); }); }) : listed({TX(3332)})); set(o_37001, NM(213), t74093, SITE(46937)); t74093; });
Value main_37002 = ({ const Value t74094 = get(o_37001, NM(2048), SITE(46938)); ({ const Value t74095[] = {Value(function(w4824, "", 1, {}, 2))}; invoke(t74094, NM(4), SITE(46939), t74095, uint32_t(1)); }); });
for (Walk t74096((truthy(lengthOf(main_37002, SITE(46942))) ? main_37002 : ({ const Value t74097 = get(o_37001, NM(2048), SITE(46940)); ({ const Value t74098[] = {Value(0.0), Value(1.0)}; invoke(t74097, NM(197), SITE(46941), t74098, uint32_t(2)); }); }))); t74096.next();) { Value p_37009 = t74096.now();
(void)({ const Value t74099[] = {s2_37000, glue({TX(3333), (equal(get(p_37009, NM(909), SITE(46949)), Value(1.0)) ? glue({get(({ Value t74100 = G.CLASSES_4370; element(t74100, get(p_37009, NM(1960), SITE(46943))); }), NM(18), SITE(46944)), TX(3334)}) : glue({({ const Value t74101[] = {({ const Value t74102[] = {get(p_37009, NM(909), SITE(46945))}; call(G.nth_4531, undefined, t74102, uint32_t(1)); })}; call(G.cap2_4397, undefined, t74101, uint32_t(1)); }), TX(3237), get(({ Value t74103 = G.CLASSES_4370; element(t74103, get(p_37009, NM(1960), SITE(46946))); }), NM(18), SITE(46947)), TX(2606), get(p_37009, NM(436), SITE(46948)), TX(3335)}))}), (equal(get(p_37009, NM(909), SITE(46950)), Value(1.0)) ? TX(2630) : TX(26))}; call(G.note_4400, undefined, t74099, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_37001, NM(2048), SITE(46951)), SITE(46952)))) {
(void)({ const Value t74104[] = {s2_37000, TX(3336)}; call(G.note_4400, undefined, t74104, uint32_t(2)); });
}
if (truthy(get(o_37001, NM(2051), SITE(46953)))) {
(void)({ const Value t74105[] = {s2_37000, TX(3337), TX(2630)}; call(G.note_4400, undefined, t74105, uint32_t(3)); });
}
if (f4825(s2_37000, o_37001)) {
(void)({ const Value t74106 = get(o_37001, NM(213), SITE(46954)); ({ const Value t74107[] = {glue({TX(3338), ({ const Value t74108[] = {Value(33.0)}; call(G.carName_4350, undefined, t74108, uint32_t(1)); }), TX(3339)})}; invoke(t74106, NM(5), SITE(46955), t74107, uint32_t(1)); }); });
}
(void)({ const Value t74109 = o_37001; set(s2_37000, NM(459), t74109, SITE(46956)); t74109; });
return undefined;
}
// row7 146597
Value f4859(Value r_37087, Value s2_37047) { Globals& G = *now_; 
return ({ const Value t74443[] = {get(get(r_37087, NM(529), SITE(47252)), NM(18), SITE(47253)), listed({TX(3404), get(get(r_37087, NM(529), SITE(47254)), NM(179), SITE(47255))}), made(SHAPE(784), {({ const Value t74444[] = {get(r_37087, NM(529), SITE(47256)), s2_37047}; call(G.shortly_4545, undefined, t74444, uint32_t(2)); }), get(r_37087, NM(1998), SITE(47257)), get(r_37087, NM(833), SITE(47258))})}; call(G.go_4551, undefined, t74443, uint32_t(3)); });
}
Value w4859(const Call& c) { (void)c; const Value s2_37047 = c.fn->held_()[0]; return Value(f4859(c[0], s2_37047)); }
// hint 146617
Value w4872(const Call& c) { Globals& G = *now_; (void)c;     Value s2_37100 = c[0]; Value screen5_37101 = c[1]; Value arg_37102 = c[2]; 
if ((!equal(screen5_37101, TX(3404)) && (less(get(get(s2_37100, NM(1839), SITE(47274)), NM(942), SITE(47275)), Value(2.0), 1) || less(get(s2_37100, NM(374), SITE(47276)), Value(1.0), 1)))) {
return TX(26);
}
Value e_37103 = get(s2_37100, NM(1934), SITE(47277));
if (truthy(e_37103)) {
return (equal(get(e_37103, NM(1717), SITE(47286)), TX(501)) ? (truthy(get(e_37103, NM(1699), SITE(47278))) ? TX(3411) : TX(3412)) : ((!equal(get(e_37103, NM(1717), SITE(47284)), TX(3093)) || !truthy(get(e_37103, NM(1955), SITE(47285)))) ? TX(26) : ((less(get(e_37103, NM(1993), SITE(47281)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t74462[] = {({ const Value t74464 = ({ const Value t74463[] = {s2_37100}; call(G.carOf_4512, undefined, t74463, uint32_t(1)); }); truthy(t74464) ? t74464 : made(SHAPE(785), {Value(array())}); }), get(e_37103, NM(1320), SITE(47282)), ({ const Value t74465[] = {e_37103}; call(G.groundOf_4424, undefined, t74465, uint32_t(1)); })}; call(G.lastRuns_4425, undefined, t74462, uint32_t(3)); }), SITE(47283)))) ? (truthy(get(e_37103, NM(59), SITE(47279))) ? TX(3413) : TX(3414)) : (truthy(get(e_37103, NM(59), SITE(47280))) ? TX(26) : TX(3415)))));
}
if (equal(screen5_37101, TX(2738))) {
return (truthy(({ const Value t74470 = get(s2_37100, NM(1925), SITE(47297)); truthy(t74470) ? t74470 : get(s2_37100, NM(1935), SITE(47298)); })) ? TX(26) : ((!truthy(lengthOf(get(s2_37100, NM(1375), SITE(47294)), SITE(47295))) && !truthy(get(s2_37100, NM(1926), SITE(47296)))) ? TX(3416) : (truthy(({ const Value t74469 = ({ const Value t74468 = get(get(s2_37100, NM(1839), SITE(47287)), NM(942), SITE(47288)); truthy(t74468) ? t74468 : Value((!truthy(get(s2_37100, NM(1926), SITE(47289))) && !truthy(({ const Value t74466 = get(s2_37100, NM(1375), SITE(47290)); ({ const Value t74467[] = {Value(function(w4873, "", 1, {s2_37100}, 2))}; invoke(t74466, NM(8), SITE(47291), t74467, uint32_t(1)); }); })))); }); truthy(t74469) ? t74469 : Value(!truthy(get(element(get(f4843(s2_37100), NM(2054), SITE(47292)), 1.0), NM(1943), SITE(47293)))); })) ? TX(26) : TX(3417))));
}
if (equal(screen5_37101, TX(3379))) {
return (truthy(lengthOf(get(s2_37100, NM(1375), SITE(47299)), SITE(47300))) ? TX(26) : TX(3418));
}
if (equal(screen5_37101, TX(3404))) {
{
Value q2_37105 = f4749(s2_37100, arg_37102); Value c2_37106 = ({ const Value t74473 = get(s2_37100, NM(1926), SITE(47301)); truthy(t74473) ? t74473 : element(({ const Value t74471 = get(s2_37100, NM(1375), SITE(47302)); ({ const Value t74472[] = {Value(function(w4874, "", 1, {q2_37105}, 2))}; invoke(t74471, NM(4), SITE(47303), t74472, uint32_t(1)); }); }), 0.0); }); double late_37107 = (truthy(({ const Value t74480 = c2_37106; !truthy(t74480) ? t74480 : get(q2_37105, NM(1995), SITE(47308)); })) ? ({ Value t74479 = ({ const Value t74474[] = {c2_37106}; call(G.expected_4426, undefined, t74474, uint32_t(1)); }); (num(t74479) - num(({ const Value t74475 = global(NM(39), SITE(47304)); ({ Arr* t74476 = array(1); spread(t74476, ({ const Value t74477 = get(q2_37105, NM(1375), SITE(47305)); ({ const Value t74478[] = {Value(function(w4875, "", 1, {}, 2))}; invoke(t74477, NM(41), SITE(47306), t74478, uint32_t(1)); }); })); const Value t74476r = invoke(t74475, NM(259), SITE(47307), t74476->a, uint32_t(t74476->n)); keep(t74476); t74476r; }); }))); }) : 0.0);
if ((late_37107 > 0.4)) {
return glue({TX(3419), ((late_37107 > 1.5) ? add(Value(Jround(late_37107)), TX(3420)) : TX(3421)), TX(3422)});
}
return (truthy(({ const Value t74486 = ({ const Value t74485 = ({ const bool t74484 = !truthy(({ Value t74482; t74482 = ({ const Value t74483 = q2_37105; if (t74483.none()) goto L74481; get(t74483, NM(1955), SITE(47309)); }); L74481: t74482; })); t74484 ? Value(t74484) : get(q2_37105, NM(59), SITE(47310)); }); truthy(t74485) ? t74485 : Value(less(get(get(s2_37100, NM(1839), SITE(47311)), NM(942), SITE(47312)), Value(2.0), 1)); }); truthy(t74486) ? t74486 : Value(less(get(s2_37100, NM(374), SITE(47313)), Value(1.0), 1)); })) ? TX(26) : TX(3423));
}
}
return TX(26);
}
// function 147532
Value w4904(const Call& c) { (void)c;     Value p2_37306 = c[0]; 
(void)({ const Value t74961 = p2_37306; ({ const Value t74962[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3565), Value(0.05)}; invoke(t74961, NM(223), SITE(47591), t74962, uint32_t(3)); }); });
(void)({ const Value t74963 = p2_37306; ({ const Value t74964[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3566), Value(1.0), Value(0.05)}; invoke(t74963, NM(108), SITE(47592), t74964, uint32_t(7)); }); });
return undefined;
}
// function 147614
Value w4929(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37343 = c[0]; 
(void)({ const Value t75044[] = {p2_37343, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3582), (truthy(get(s2_37276, NM(2069), SITE(47639))) ? TX(3597) : TX(3598))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3599), (truthy(get(s2_37276, NM(2069), SITE(47640))) ? TX(3598) : TX(3597))})})}; call(G.tins_1382, undefined, t75044, uint32_t(2)); });
return undefined;
}
// function 149145
Value w5065(const Call& c) { (void)c;     Value p3_37814 = c[0]; 
(void)({ const Value t76124 = p3_37814; ({ const Value t76125[] = {Value(0.0), Value(0.08), Value(0.08), TX(3816), TX(3789), Value(0.005)}; invoke(t76124, NM(94), SITE(48263), t76125, uint32_t(6)); }); });
(void)({ const Value t76126 = p3_37814; ({ const Value t76127[] = {Value(0.0), Value(0.2), Value(0.055), TX(3816), TX(3789), Value(0.005)}; invoke(t76126, NM(94), SITE(48264), t76127, uint32_t(6)); }); });
(void)({ const Value t76128 = p3_37814; ({ const Value t76129[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(3730), Value(0.0)}; invoke(t76128, NM(108), SITE(48265), t76129, uint32_t(6)); }); });
(void)({ const Value t76130 = p3_37814; ({ const Value t76131[] = {Value(0.02), Value(0.2), Value(function(w5066, "", 1, {}, 2)), Value((-1.5))}; invoke(t76130, NM(410), SITE(48266), t76131, uint32_t(4)); }); });
return undefined;
}
// function 150642
Value w5172(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38191 = c[0]; 
(void)({ const Value t77311 = p2_38191; ({ const Value t77312[] = {TX(4019), TX(4008)}; invoke(t77311, NM(766), SITE(48900), t77312, uint32_t(2)); }); });
(void)({ const Value t77313 = p2_38191; ({ const Value t77314[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_4723, Value(0.005)}; invoke(t77313, NM(168), SITE(48901), t77314, uint32_t(3)); }); });
(void)({ const Value t77315 = p2_38191; ({ const Value t77316[] = {TX(4020), Value(0.15), Value(0.003), Value(0.017), TX(3990)}; invoke(t77315, NM(104), SITE(48902), t77316, uint32_t(5)); }); });
return undefined;
}
// function 152702
Value w5476(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39190 = c[0]; 
return ({ const Value t79343[] = {p2_39190}; call(G.silencer_1359, undefined, t79343, uint32_t(1)); });
}
// view 152823
Value w5502(const Call& c) { (void)c;   const Value near13_39281 = c.fn->held_()[0]; const Value all6_39282 = c.fn->held_()[1];  Value t_39283 = c[0]; 
double u_39284 = (less(t_39283, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t79488 = near13_39281; ({ const Value t79489[] = {Value(function(w5503, "", 2, {all6_39282, Value(u_39284)}, 2))}; invoke(t79488, NM(41), SITE(50231), t79489, uint32_t(1)); }); });
}
// view 152842
Value w5507(const Call& c) { (void)c;   const Value X_39306 = c.fn->held_()[0]; const double s2_39309 = num(c.fn->held_()[1]); const double up6_39304 = num(c.fn->held_()[2]); const Value G15_39302 = c.fn->held_()[3];  Value t_39313 = c[0]; 
return (less(t_39313, Value(8.7), 0) ? listed({add(X_39306, Value((s2_39309 * 0.35))), Value((truthy(up6_39304) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G15_39302, NM(110), SITE(50249)), Value(1.2), Value(1.08)}));
}
// function 155160
Value w5543(const Call& c) { (void)c;     Value m4_39489 = c[0]; 
return listed({Value((num(element(m4_39489, 1.0)) / 100.0)), Value((num(element(m4_39489, 2.0)) / 100.0))});
}
// function 155408
Value w5571(const Call& c) { (void)c;   const Value g_39622 = c.fn->held_()[0]; const Value G15_39604 = c.fn->held_()[1]; const Value d_39602 = c.fn->held_()[2]; const Value t_39621 = c.fn->held_()[3];  Value p_39630 = c[0]; 
return ({ const Value t80130 = p_39630; ({ const Value t80131[] = {g_39622, Value(0.0), Value(function(w5572, "", 1, {G15_39604, d_39602, t_39621}, 2))}; invoke(t80130, NM(410), SITE(50696), t80131, uint32_t(3)); }); });
}
// start2 155460
Value f5584(Value c2_39653, Value d_39654) { Globals& G = *now_; 
Value a2_39655 = f5512(TX(2586), ({ Obj* t80195 = object(8); copyInto(t80195, c2_39653); t80195->put(NM(889), ({ const Value t80196[] = {get(d_39654, NM(398), SITE(50748))}; call(G.HOST_4904, undefined, t80196, uint32_t(1)); })); t80195->put(NM(398), get(d_39654, NM(398), SITE(50749))); t80195->put(NM(1002), get(d_39654, NM(1002), SITE(50750))); t80195->put(NM(2091), get(d_39654, NM(2091), SITE(50751))); t80195->put(NM(2092), get(d_39654, NM(2092), SITE(50752))); t80195->put(NM(321), Value(1.0)); t80195->put(NM(527), get(d_39654, NM(527), SITE(50753))); Value{t80195}; })); Value said_39656 = Value(object());
return ({ Obj* t80197 = object(4); copyInto(t80197, a2_39655); t80197->put(NM(527), get(d_39654, NM(527), SITE(50754))); t80197->put(NM(213), ({ const Value t80200 = ({ const Value t80198 = get(a2_39655, NM(213), SITE(50755)); ({ const Value t80199[] = {Value(function(w5585, "", 1, {said_39656, d_39654}, 2))}; invoke(t80198, NM(41), SITE(50756), t80199, uint32_t(1)); }); }); ({ const Value t80201[] = {Value(function(w5587, "", 1, {d_39654}, 2))}; invoke(t80200, NM(4), SITE(50757), t80201, uint32_t(1)); }); })); t80197->put(NM(924), Value((num(get(a2_39655, NM(11), SITE(50758))) - 0.05))); Value{t80197}; });
}
// function 155626
Value w5625(const Call& c) { (void)c;   const Value show3_39807 = c.fn->held_()[0];  Value c3_39813 = c[0]; 
return Value(({ Value t80430 = get(c3_39813, NM(1), SITE(50936)); equal(t80430, get(show3_39807, NM(1), SITE(50937))); }));
}
// add10 157535
Value f5639(Value m3_39871, Value k_39872, Value P14_39848, Box* t_39864) { 
(void)({ const Value t80537 = get(P14_39848, NM(499), SITE(51012)); ({ const Value t80538[] = {listed({t_39864->v, m3_39871})}; invoke(t80537, NM(5), SITE(51013), t80538, uint32_t(1)); }); });
(void)({ const Value t80539 = get(P14_39848, NM(2017), SITE(51014)); ({ const Value t80540[] = {listed({t_39864->v, k_39872, Value((equal(k_39872, TX(941)) ? 0.0 : (equal(k_39872, TX(663)) ? (-5.0) : 4.0))), Value((equal(k_39872, TX(663)) ? 0.5 : 0.75))})}; invoke(t80539, NM(5), SITE(51015), t80540, uint32_t(1)); }); });
return undefined;
}
// set7 161067
Value f5677(Value v_40014, Value key7_40010, Value el2_40009) { Globals& G = *now_; 
(void)({ const Value t81059 = v_40014; put(G.S36_5175, key7_40010, t81059); t81059; });
(void)({ const Value t81060 = get(el2_40009, NM(43), SITE(51605)); ({ const Value t81061[] = {TX(4453), Value(less(v_40014, Value(0.0), 1))}; invoke(t81060, NM(44), SITE(51606), t81061, uint32_t(2)); }); });
(void)({ Value t81063 = get(get(el2_40009, NM(2248), SITE(51607)), NM(46), SITE(51608)); ({ const Value t81062 = add(Value((num(v_40014) * 100.0)), TX(4454)); set(t81063, NM(344), t81062, SITE(51609)); t81062; }); });
(void)({ const Value t81064 = el2_40009; ({ const Value t81065[] = {TX(4455), Value(Jround((num(v_40014) * 100.0)))}; invoke(t81064, NM(2249), SITE(51610), t81065, uint32_t(2)); }); });
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w5677(const Call& c) { (void)c; const Value key7_40010 = c.fn->held_()[0]; const Value el2_40009 = c.fn->held_()[1]; return Value(f5677(c[0], key7_40010, el2_40009)); }
// nearOf 466
Value w5808(const Call& c) { Globals& G = *now_; (void)c;     Value q2_40344 = c[0]; 
return Value(({ double t82736 = ({ double t82735 = G.OURS_33; (t82735 - G.HALF_34); }); (t82736 - num(get(q2_40344, NM(1288), SITE(53392)))); }));
}
// function 1752
Value w5934(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double ch2_40994 = num(c.fn->held_()[0]); const Value t_40987 = c.fn->held_()[1]; const Value cw_40993 = c.fn->held_()[2]; const Value x_40988 = c.fn->held_()[3]; const Value row7_40992 = c.fn->held_()[4]; const Value h4_40990 = c.fn->held_()[5]; const double L2_40991 = num(c.fn->held_()[6]); const Value w_40989 = c.fn->held_()[7]; const double y02_40995 = num(c.fn->held_()[8]);  const Value t84233 = listOf(c[0]); Value k_41018 = element(t84233, 0.0); Value unit3_41019 = element(t84233, 2.0); Value dec_41020 = element(t84233, 3.0); Value top2_41021 = element(t84233, 4.0); Value warn_41022 = element(t84233, 5.0); Value alarm_41023 = element(t84233, 6.0); Value t84234 = element(t84233, 7.0); if (t84234.undef()) t84234 = Value(0.0); Value low9_41024 = t84234; Value t84235 = element(t84233, 8.0); if (t84235.undef()) t84235 = Value(1.0); Value mul_41025 = t84235; Value t84236 = element(t84233, 9.0); if (t84236.undef()) t84236 = Value(0.0); Value plus2_41026 = t84236; Value i_41027 = c[1]; 
const Value t84237 = listOf(f5928(i_41027, row7_40992, cw_40993, h4_40990, ch2_40994, L2_40991, w_40989, y02_40995)); Value px3_41028 = element(t84237, 0.0); Value py2_41029 = element(t84237, 1.0); double y_41030 = (num(add(py2_41029, Value(ch2_40994))) - 9.0); Value v_41031 = add(Value((num(({ const Value t84238 = element(t_40987, k_41018); !t84238.none() ? t84238 : Value(0.0); })) * num(mul_41025))), plus2_41026); double p_41033 = f5935(v_41031, low9_41024, top2_41021, cw_40993); double z_41034 = f5935((less(low9_41024, Value(0.0), 0) ? Value(0.0) : low9_41024), low9_41024, top2_41021, cw_40993); Value c2_41035 = ({ const Value t84239[] = {k_41018, v_41031, warn_41022, alarm_41023}; call(G.worry_152, undefined, t84239, uint32_t(4)); });
(void)({ const Value t84241 = ({ const Value t84240[] = {c2_41035}; call(G.still_148, undefined, t84240, uint32_t(1)); }); set(x_40988, NM(163), t84241, SITE(54727)); t84241; });
(void)({ const Value t84242 = c2_41035; set(x_40988, NM(49), t84242, SITE(54728)); t84242; });
(void)({ const Value t84243 = x_40988; ({ const Value t84244[] = {add(px3_41028, Value(Jmin(p_41033, z_41034))), Value(y_41030), Value(std::fabs((p_41033 - z_41034))), Value(2.0)}; invoke(t84243, NM(243), SITE(54729), t84244, uint32_t(4)); }); });
(void)({ const Value t84245 = get(G.C_113, NM(60), SITE(54730)); set(x_40988, NM(49), t84245, SITE(54731)); t84245; });
(void)({ const Value t84246 = x_40988; ({ const Value t84247[] = {Value((num(add(px3_41028, Value(p_41033))) - 1.0)), Value((y_41030 - 2.0)), Value(2.0), Value(6.0)}; invoke(t84246, NM(243), SITE(54732), t84247, uint32_t(4)); }); });
(void)({ Value t84252 = ({ const Value t84248[] = {({ const Value t84249 = get(self, NM(737), SITE(54733)); ({ const Value t84250[] = {k_41018, v_41031, Value((num(top2_41021) - num(low9_41024))), dec_41020}; invoke(t84249, NM(6), SITE(54734), t84250, uint32_t(4)); }); }), dec_41020}; call(G.fix_115, undefined, t84248, uint32_t(2)); }); Value t84253 = add(px3_41028, Value(1.2)); Value t84254 = ({ const Value t84251[] = {element(get(self, NM(2444), SITE(54735)), i_41027), Value(600.0)}; call(G.F_114, undefined, t84251, uint32_t(2)); }); f19(x_40988, t84252, t84253, Value((y_41030 - 5.0)), t84254, (equal(c2_41035, get(G.C_113, NM(59), SITE(54737))) ? get(G.C_113, NM(60), SITE(54736)) : c2_41035), TX(35)); });
return undefined;
}
// back 2452
Value w6015(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_41255 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value figured_41270 = c.fn->held_()[3]; const Value LEAN0_41261 = c.fn->held_()[4];  Value p_41475 = c[0]; Value S37_41476 = c[1]; Value D9_41477 = c[2]; 
Value W8_41478 = TX(4995); Value dim10_41479 = TX(4996);
(void)({ const Value t85284 = p_41475; ({ const Value t85285[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(4997), TX(4998), Value(1.4)}; invoke(t85284, NM(250), SITE(55462), t85285, uint32_t(5)); }); });
(void)({ const Value t85286 = p_41475; ({ const Value t85287[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(4999), TX(5000)}; invoke(t85286, NM(212), SITE(55463), t85287, uint32_t(7)); }); });
for (Walk t85288(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t85288.next();) { const Value t85289 = listOf(t85288.now()); Value x_41481 = element(t85289, 0.0); Value r_41482 = element(t85289, 1.0);
{
(void)({ const Value t85290 = p_41475; ({ const Value t85291[] = {x_41481, Value((-38.0)), r_41482, TX(5001)}; invoke(t85290, NM(215), SITE(55464), t85291, uint32_t(4)); }); });
(void)({ const Value t85292 = p_41475; ({ const Value t85293[] = {x_41481, Value((-38.0)), Value((num(r_41482) - 1.4)), TX(5002), TX(5003)}; invoke(t85292, NM(661), SITE(55465), t85293, uint32_t(5)); }); });
}
}
(void)({ const Value t85294 = p_41475; ({ const Value t85295[] = {S37_41476, Value(51.0), made(SHAPE(1067), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_41478, W8_41478, W8_41478}), TX(5004)})}; invoke(t85294, NM(2465), SITE(55466), t85295, uint32_t(3)); }); });
(void)({ const Value t85296 = p_41475; ({ const Value t85297[] = {S37_41476, get(S37_41476, NM(1079), SITE(55467)), get(S37_41476, NM(260), SITE(55468)), Value(49.0), Value(4.6), TX(5005)}; invoke(t85296, NM(881), SITE(55469), t85297, uint32_t(6)); }); });
(void)({ const Value t85298 = p_41475; ({ const Value t85299[] = {S37_41476, Value(35.0), Value(12.0), W8_41478, made(SHAPE(1081), {SANS3_41255})}; invoke(t85298, NM(2466), SITE(55470), t85299, uint32_t(5)); }); });
(void)({ const Value t85300 = p_41475; ({ const Value t85301[] = {add(TX(4834), get(S37_41476, NM(2467), SITE(55471))), Value(97.0), Value((-55.0)), Value(7.0), dim10_41479, made(SHAPE(1079), {Value(5.4), Value(26.0)})}; invoke(t85300, NM(570), SITE(55472), t85301, uint32_t(6)); }); });
(void)({ double t85302 = f5980(D9_41477); f5986(p_41475, (-11.0), (-38.0), 54.0, t85302, made(SHAPE(1082), {Value(1.0), W8_41478, Value((-124.0)), Value(124.0)}), figured_41270, LEAN0_41261, U2_41253); });
(void)({ const Value t85303 = p_41475; ({ const Value t85304[] = {get(U2_41253, NM(97), SITE(55473)), Value((-11.0)), Value((-56.0)), Value(8.0), dim10_41479}; invoke(t85303, NM(570), SITE(55474), t85304, uint32_t(5)); }); });

(void)f6016((-90.0), TX(4794), 4.0, clk2_41242, p_41475, W8_41478, dim10_41479);
(void)f6016(0.0, TX(4791), 0.0, clk2_41242, p_41475, W8_41478, dim10_41479);
(void)f6016(90.0, TX(3581), 4.0, clk2_41242, p_41475, W8_41478, dim10_41479);
(void)({ const Value t85305 = p_41475; ({ const Value t85306[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(4897), TX(3853), Value(1.3)}; invoke(t85305, NM(212), SITE(55475), t85306, uint32_t(8)); }); });
for (Walk t85307(get(self, NM(968), SITE(55476))); t85307.next();) { const Value t85308 = listOf(t85307.now()); Value x_41491 = element(t85308, 0.0); Value n3_41492 = element(t85308, 1.0);
{
(void)({ const Value t85309 = p_41475; ({ const Value t85310[] = {x_41491, Value(65.0), Value(29.0), TX(4818)}; invoke(t85309, NM(215), SITE(55477), t85310, uint32_t(4)); }); });
(void)({ const Value t85311 = p_41475; ({ const Value t85312[] = {x_41491, Value(65.0), Value(28.0), Value(1.6), TX(5006)}; invoke(t85311, NM(313), SITE(55478), t85312, uint32_t(5)); }); });
(void)({ const Value t85313 = p_41475; ({ const Value t85314[] = {x_41491, Value(65.0), Value(26.0), Value((truthy(x_41491) ? (-120.0) : 0.0)), Value((truthy(x_41491) ? 120.0 : 360.0)), made(SHAPE(1069), {Value((truthy(x_41491) ? 6.0 : 12.0)), n3_41492, TX(5007), Value(1.2), W8_41478, Value(6.8), Value(0.5), (less(x_41491, Value(0.0), 0) ? TX(5004) : null)})}; invoke(t85313, NM(1114), SITE(55479), t85314, uint32_t(6)); }); });
}
}
for (Walk t85315(listed({Value((-132.0)), Value(132.0)})); t85315.next();) { Value x_41493 = t85315.now();
(void)({ const Value t85316 = p_41475; ({ const Value t85317[] = {Value((num(x_41493) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(4897), TX(4986), Value(1.0)}; invoke(t85316, NM(212), SITE(55480), t85317, uint32_t(8)); }); });
}
return undefined;
}
// live 3159
Value w6068(const Call& c) { (void)c;   const Value SANS3_41255 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2];  Value p_41867 = c[0]; Value S37_41868 = c[1]; Value D9_41869 = c[2]; Value v_41870 = c[3]; 
Value t_41871 = get(v_41870, NM(104), SITE(56053)); Value I2_41872 = TX(5200);
(void)({ const Value t86299 = p_41867; ({ const Value t86300[] = {Value(toStr(get(v_41870, NM(879), SITE(56054)))), Value((-53.0)), Value(59.5), Value(13.0), I2_41872, ({ Obj* t86301 = object(2); copyInto(t86301, SANS3_41255); t86301->put(NM(2435), Value(24.0)); Value{t86301}; })}; invoke(t86299, NM(2464), SITE(56055), t86300, uint32_t(6)); }); });
(void)({ const Value t86302 = p_41867; ({ const Value t86303[] = {get(v_41870, NM(57), SITE(56056)), Value((-73.0)), Value(59.5), Value(13.0), ({ const Value t86304 = v_41870; ({ const Value t86305[] = {I2_41872, TX(5201)}; invoke(t86304, NM(205), SITE(56057), t86305, uint32_t(2)); }); }), ({ Obj* t86306 = object(2); copyInto(t86306, SANS3_41255); t86306->put(NM(2435), Value(9.0)); Value{t86306}; })}; invoke(t86302, NM(2464), SITE(56058), t86303, uint32_t(6)); }); });
(void)({ const Value t86307 = p_41867; ({ const Value t86308[] = {Value(106.0), Value((-49.0)), ({ const Value t86309[] = {Value(((-120.0) + (240.0 * num(({ const Value t86310[] = {Value((num((truthy(get(v_41870, NM(81), SITE(56060))) ? ({ const Value t86311 = get(t_41871, NM(2453), SITE(56059)); truthy(t86311) ? t86311 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t86310, uint32_t(3)); })))))}; call(clk2_41242, undefined, t86309, uint32_t(1)); }), TX(4837), Value(33.0), Value(2.6), TX(5185), Value(8.0)}; invoke(t86307, NM(527), SITE(56061), t86308, uint32_t(8)); }); });
(void)({ const Value t86312 = p_41867; ({ const Value t86313[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5202)}; invoke(t86312, NM(215), SITE(56062), t86313, uint32_t(4)); }); });
(void)({ const Value t86314 = p_41867; ({ const Value t86315[] = {Value(106.0), Value(47.0), ({ const Value t86316[] = {Value(((-120.0) + (240.0 * num(({ const Value t86317[] = {Value(((num(({ const Value t86318 = get(t_41871, NM(2471), SITE(56063)); !t86318.none() ? t86318 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t86317, uint32_t(3)); })))))}; call(clk2_41242, undefined, t86316, uint32_t(1)); }), TX(4837), Value(33.0), Value(2.6), TX(5185), Value(8.0)}; invoke(t86314, NM(527), SITE(56064), t86315, uint32_t(8)); }); });
(void)({ const Value t86319 = p_41867; ({ const Value t86320[] = {Value(106.0), Value(47.0), Value(5.0), TX(5202)}; invoke(t86319, NM(215), SITE(56065), t86320, uint32_t(4)); }); });
(void)({ const Value t86321 = p_41867; ({ const Value t86322[] = {Value((-48.0)), Value(0.0), ({ const Value t86323 = p_41867; ({ const Value t86324[] = {S37_41868, get(v_41870, NM(28), SITE(56066))}; invoke(t86323, NM(1369), SITE(56067), t86324, uint32_t(2)); }); }), TX(4837), Value(78.0), Value(4.0), TX(5185), Value(16.0)}; invoke(t86321, NM(527), SITE(56068), t86322, uint32_t(8)); }); });
(void)({ const Value t86325 = p_41867; ({ const Value t86326[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t86327 = p_41867; ({ const Value t86328[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5203), TX(1692)}; invoke(t86327, NM(1043), SITE(56069), t86328, uint32_t(6)); }); })}; invoke(t86325, NM(215), SITE(56070), t86326, uint32_t(4)); }); });
return undefined;
}
// shape11 5072
Value f6200(Value x_42801, Value kind3_42795, Value T4_42802, double h4_42803, Value L2_42796, Value w_42797, Value o_42800) { 
(void)({ const Value t88238 = x_42801; invoke(t88238, NM(141), SITE(57206), nullptr, uint32_t(0)); });
if (equal(kind3_42795, TX(4837))) {
{
(void)({ const Value t88239 = x_42801; ({ const Value t88240[] = {Value((-num(T4_42802))), Value(((-h4_42803) * 1.15))}; invoke(t88239, NM(148), SITE(57207), t88240, uint32_t(2)); }); });
(void)({ const Value t88241 = x_42801; ({ const Value t88242[] = {L2_42796, Value((-0.5))}; invoke(t88241, NM(147), SITE(57208), t88242, uint32_t(2)); }); });
(void)({ const Value t88243 = x_42801; ({ const Value t88244[] = {L2_42796, Value(0.5)}; invoke(t88243, NM(147), SITE(57209), t88244, uint32_t(2)); }); });
(void)({ const Value t88245 = x_42801; ({ const Value t88246[] = {Value((-num(T4_42802))), Value((h4_42803 * 1.15))}; invoke(t88245, NM(147), SITE(57210), t88246, uint32_t(2)); }); });
}
} else {
if (equal(kind3_42795, TX(4866))) {
{
(void)({ const Value t88247 = x_42801; ({ const Value t88248[] = {Value((-num(T4_42802))), Value((-h4_42803))}; invoke(t88247, NM(148), SITE(57211), t88248, uint32_t(2)); }); });
(void)({ const Value t88249 = x_42801; ({ const Value t88250[] = {Value((num(L2_42796) - num(w_42797))), Value((-h4_42803))}; invoke(t88249, NM(147), SITE(57212), t88250, uint32_t(2)); }); });
(void)({ const Value t88251 = x_42801; ({ const Value t88252[] = {L2_42796, Value(0.0)}; invoke(t88251, NM(147), SITE(57213), t88252, uint32_t(2)); }); });
(void)({ const Value t88253 = x_42801; ({ const Value t88254[] = {Value((num(L2_42796) - num(w_42797))), Value(h4_42803)}; invoke(t88253, NM(147), SITE(57214), t88254, uint32_t(2)); }); });
(void)({ const Value t88255 = x_42801; ({ const Value t88256[] = {Value((-num(T4_42802))), Value(h4_42803)}; invoke(t88255, NM(147), SITE(57215), t88256, uint32_t(2)); }); });
}
} else {
if (equal(kind3_42795, TX(924))) {
{
(void)({ const Value t88257 = x_42801; ({ const Value t88258[] = {Value((-num(T4_42802))), Value((-h4_42803)), add(L2_42796, T4_42802), w_42797}; invoke(t88257, NM(235), SITE(57216), t88258, uint32_t(4)); }); });
}
} else {
if (equal(kind3_42795, TX(4913))) {
{
(void)({ const Value t88259 = x_42801; ({ const Value t88260[] = {Value((-num(T4_42802))), Value((-h4_42803))}; invoke(t88259, NM(148), SITE(57217), t88260, uint32_t(2)); }); });
(void)({ const Value t88261 = x_42801; ({ const Value t88262[] = {Value(((-num(T4_42802)) * 0.5)), Value(((-h4_42803) * 0.4))}; invoke(t88261, NM(147), SITE(57218), t88262, uint32_t(2)); }); });
(void)({ const Value t88263 = x_42801; ({ const Value t88264[] = {Value((num(L2_42796) * 0.56)), Value(((-h4_42803) * 0.4))}; invoke(t88263, NM(147), SITE(57219), t88264, uint32_t(2)); }); });
(void)({ const Value t88265 = x_42801; ({ const Value t88266[] = {Value((num(L2_42796) * 0.66)), Value((-h4_42803))}; invoke(t88265, NM(147), SITE(57220), t88266, uint32_t(2)); }); });
(void)({ const Value t88267 = x_42801; ({ const Value t88268[] = {L2_42796, Value(0.0)}; invoke(t88267, NM(147), SITE(57221), t88268, uint32_t(2)); }); });
(void)({ const Value t88269 = x_42801; ({ const Value t88270[] = {Value((num(L2_42796) * 0.66)), Value(h4_42803)}; invoke(t88269, NM(147), SITE(57222), t88270, uint32_t(2)); }); });
(void)({ const Value t88271 = x_42801; ({ const Value t88272[] = {Value((num(L2_42796) * 0.56)), Value((h4_42803 * 0.4))}; invoke(t88271, NM(147), SITE(57223), t88272, uint32_t(2)); }); });
(void)({ const Value t88273 = x_42801; ({ const Value t88274[] = {Value(((-num(T4_42802)) * 0.5)), Value((h4_42803 * 0.4))}; invoke(t88273, NM(147), SITE(57224), t88274, uint32_t(2)); }); });
(void)({ const Value t88275 = x_42801; ({ const Value t88276[] = {Value((-num(T4_42802))), Value(h4_42803)}; invoke(t88275, NM(147), SITE(57225), t88276, uint32_t(2)); }); });
}
} else {
if (equal(kind3_42795, TX(5434))) {
{
(void)({ const Value t88277 = x_42801; ({ const Value t88278[] = {Value((-num(T4_42802))), Value(0.0)}; invoke(t88277, NM(148), SITE(57226), t88278, uint32_t(2)); }); });
(void)({ const Value t88279 = x_42801; ({ const Value t88280[] = {Value(0.0), Value(((-h4_42803) * 0.5))}; invoke(t88279, NM(147), SITE(57227), t88280, uint32_t(2)); }); });
(void)({ const Value t88281 = x_42801; ({ const Value t88282[] = {Value((num(L2_42796) * 0.62)), Value(((-h4_42803) * 0.35))}; invoke(t88281, NM(147), SITE(57228), t88282, uint32_t(2)); }); });
(void)({ const Value t88283 = x_42801; ({ const Value t88284[] = {Value((num(L2_42796) * 0.74)), Value(((-h4_42803) * 1.7)), L2_42796, Value(0.0)}; invoke(t88283, NM(329), SITE(57229), t88284, uint32_t(4)); }); });
(void)({ const Value t88285 = x_42801; ({ const Value t88286[] = {Value((num(L2_42796) * 0.74)), Value((h4_42803 * 1.7)), Value((num(L2_42796) * 0.62)), Value((h4_42803 * 0.35))}; invoke(t88285, NM(329), SITE(57230), t88286, uint32_t(4)); }); });
(void)({ const Value t88287 = x_42801; ({ const Value t88288[] = {Value(0.0), Value((h4_42803 * 0.5))}; invoke(t88287, NM(147), SITE(57231), t88288, uint32_t(2)); }); });
}
} else {
if (equal(kind3_42795, TX(4373))) {
{
Value q2_42805 = ({ const Value t88289 = get(o_42800, NM(80), SITE(57232)); !t88289.none() ? t88289 : Value((num(L2_42796) * 0.6)); });
(void)({ const Value t88290 = x_42801; ({ const Value t88291[] = {q2_42805, Value((-h4_42803))}; invoke(t88290, NM(148), SITE(57233), t88291, uint32_t(2)); }); });
(void)({ const Value t88292 = x_42801; ({ const Value t88293[] = {L2_42796, Value((-0.7))}; invoke(t88292, NM(147), SITE(57234), t88293, uint32_t(2)); }); });
(void)({ const Value t88294 = x_42801; ({ const Value t88295[] = {L2_42796, Value(0.7)}; invoke(t88294, NM(147), SITE(57235), t88295, uint32_t(2)); }); });
(void)({ const Value t88296 = x_42801; ({ const Value t88297[] = {q2_42805, Value(h4_42803)}; invoke(t88296, NM(147), SITE(57236), t88297, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// front 5976
Value w6270(const Call& c) { Globals& G = *now_; (void)c;     Value p_43195 = c[0]; Value S37_43196 = c[1]; 
Value R3_43197 = get(S37_43196, NM(1079), SITE(58080));
(void)({ const double t89639 = 0.9; set(get(p_43195, NM(0), SITE(58081)), NM(163), Value(t89639), SITE(58082)); t89639; });
(void)({ const Value t89640 = p_43195; ({ const Value t89641[] = {S37_43196, Value((num(R3_43197) * 0.54)), Value((num(R3_43197) * 0.86)), Value(81.6), Value(4.4), TX(5687)}; invoke(t89640, NM(881), SITE(58083), t89641, uint32_t(6)); }); });
(void)({ const Value t89642 = p_43195; ({ const Value t89643[] = {S37_43196, Value((num(R3_43197) * 0.86)), R3_43197, Value(81.6), Value(4.4), TX(5688)}; invoke(t89642, NM(881), SITE(58084), t89643, uint32_t(6)); }); });
Value a2_43198 = ({ const Value t89644 = p_43195; ({ const Value t89645[] = {S37_43196, R3_43197}; invoke(t89644, NM(1369), SITE(58085), t89645, uint32_t(2)); }); }); double c2_43199 = std::cos(num(a2_43198)); double s2_43200 = std::sin(num(a2_43198));
(void)({ const Value t89646 = p_43195; ({ const Value t89647[] = {TX(5689), Value(4.4), Value((c2_43199 * 64.0)), Value((s2_43200 * 64.0)), Value((c2_43199 * 84.0)), Value((s2_43200 * 84.0))}; invoke(t89646, NM(204), SITE(58086), t89647, uint32_t(6)); }); });
Value b_43201 = ({ const Value t89648[] = {Value((-149.0))}; call(G.clk_170, undefined, t89648, uint32_t(1)); }); double d_43202 = std::cos(num(b_43201)); double e_43203 = std::sin(num(b_43201));
(void)({ const Value t89649 = p_43195; ({ const Value t89650[] = {TX(5690), Value(2.6), Value((d_43202 * 78.0)), Value((e_43203 * 78.0)), Value((d_43202 * 92.0)), Value((e_43203 * 92.0))}; invoke(t89649, NM(204), SITE(58087), t89650, uint32_t(6)); }); });
(void)({ const double t89651 = 1.0; set(get(p_43195, NM(0), SITE(58088)), NM(163), Value(t89651), SITE(58089)); t89651; });
return undefined;
}
// low 6424
Value w6308(const Call& c) { (void)c; Value self = c.self;    Value p_43396 = c[0]; Value f3_43397 = c[1]; Value c2_43398 = c[2]; 
Value x_43399 = add(({ const Value t90249 = self; ({ const Value t90250[] = {f3_43397}; invoke(t90249, NM(90), SITE(58467), t90250, uint32_t(1)); }); }), Value(8.0)); Value y_43400 = add(({ const Value t90251 = self; ({ const Value t90252[] = {f3_43397}; invoke(t90251, NM(207), SITE(58468), t90252, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t90253 = p_43396; ({ const Value t90254[] = {listed({Value((num(x_43399) - 4.0)), add(y_43400, Value(1.6)), add(x_43399, Value(4.2)), Value((num(y_43400) - 3.0)), add(x_43399, Value(2.8)), add(y_43400, Value(3.0)), Value((num(x_43399) - 5.4)), add(y_43400, Value(7.6))})}; invoke(t90253, NM(210), SITE(58469), t90254, uint32_t(1)); }); });
(void)({ const Value t90255 = c2_43398; set(get(p_43396, NM(0), SITE(58470)), NM(49), t90255, SITE(58471)); t90255; });
(void)({ const Value t90256 = get(p_43396, NM(0), SITE(58472)); invoke(t90256, NM(143), SITE(58473), nullptr, uint32_t(0)); });
return undefined;
}
// state 7295
Value w6403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_43835 = c[0]; Value t_43836 = c[1]; Value L2_43837 = c[2]; 
Value s2_43838 = (!truthy(get(t_43836, NM(1378), SITE(59472))) ? null : (truthy(get(t_43836, NM(2287), SITE(59471))) ? listed({TX(5975), get(G.C_113, NM(58), SITE(59448))}) : (!truthy(get(t_43836, NM(2211), SITE(59470))) ? listed({TX(5976), get(G.C_113, NM(58), SITE(59449))}) : (truthy(get(t_43836, NM(1974), SITE(59469))) ? listed({TX(5977), get(G.C_113, NM(1079), SITE(59450))}) : (truthy(get(t_43836, NM(1847), SITE(59468))) ? listed({TX(5978), get(G.C_113, NM(1079), SITE(59451))}) : (truthy(get(t_43836, NM(2294), SITE(59467))) ? listed({TX(5979), get(G.C_113, NM(58), SITE(59452))}) : (truthy(get(t_43836, NM(2193), SITE(59466))) ? listed({TX(5980), get(G.C_113, NM(1079), SITE(59453))}) : (truthy(get(t_43836, NM(2239), SITE(59465))) ? listed({TX(5981), TX(5982)}) : ((less(get(t_43836, NM(1935), SITE(59463)), Value(0.3), 1) && less(get(t_43836, NM(2399), SITE(59464)), Value(6.0), 1)) ? listed({TX(5983), get(G.C_113, NM(58), SITE(59454))}) : ((less(get(t_43836, NM(1935), SITE(59461)), Value((-0.3)), 0) && less(get(t_43836, NM(1777), SITE(59462)), Value(5.0), 1)) ? listed({TX(5984), get(G.C_113, NM(58), SITE(59455))}) : (truthy(get(t_43836, NM(2489), SITE(59460))) ? listed({TX(5985), get(G.C_113, NM(59), SITE(59456))}) : ((less(get(t_43836, NM(527), SITE(59458)), Value(0.05), 1) && less(get(t_43836, NM(1777), SITE(59459)), Value(3.0), 1)) ? listed({TX(5986), get(G.C_113, NM(1079), SITE(59457))}) : null))))))))))));
if (!truthy(s2_43838)) {
return undefined;
}
double room7_43839 = (({ Value t91552 = get(self, NM(2448), SITE(59473)); (num(t91552) - num(get(self, NM(2447), SITE(59474)))); }) - 12.0);
double q2_43841 = f6404(element(s2_43838, 0.0), x_43835, room7_43839);
if ((q2_43841 < 9.8)) {
{
Value k_43843 = ({ Value t91553 = G.SHORT_204; element(t91553, element(s2_43838, 0.0)); });
if ((!truthy(k_43843) || ((q2_43841 = f6404(k_43843, x_43835, room7_43839)) < 9.8))) {
return undefined;
}
(void)({ const Value t91554 = k_43843; put(s2_43838, Value(0.0), t91554); t91554; });
}
}
(void)({ const Value t91556 = ({ const Value t91555[] = {Value(q2_43841), Value(600.0)}; call(G.F_114, undefined, t91555, uint32_t(2)); }); set(x_43835, NM(48), t91556, SITE(59475)); t91556; });
(void)({ const Value t91557 = TX(34); set(x_43835, NM(52), t91557, SITE(59476)); t91557; });
(void)({ const Value t91558 = TX(2393); set(x_43835, NM(1700), t91558, SITE(59477)); t91558; });
(void)({ const Value t91559 = element(s2_43838, 1.0); set(x_43835, NM(49), t91559, SITE(59478)); t91559; });
(void)({ const Value t91560 = x_43835; ({ const Value t91561[] = {element(s2_43838, 0.0), Value((num(({ Value t91562 = get(self, NM(2447), SITE(59479)); add(t91562, get(self, NM(2448), SITE(59480))); })) / 2.0)), Value((num(get(L2_43837, NM(1793), SITE(59481))) - 3.0))}; invoke(t91560, NM(53), SITE(59482), t91561, uint32_t(3)); }); });
(void)({ const Value t91563 = TX(35); set(x_43835, NM(52), t91563, SITE(59483)); t91563; });
return undefined;
}
// flush 8744
Value w6458(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held2_303) {
{
(void)(G.held2_303 = false);
(void)({ const Value t91860 = get(G.P_287, NM(147), SITE(59689)); ({ const Value t91861[] = {G.c_289, G.px_306, G.py_307}; invoke(t91860, NM(280), SITE(59690), t91861, uint32_t(3)); }); });
(void)(G.ax_304 = G.px_306);
(void)(G.ay_305 = G.py_307);
}
}
return undefined;
}
// mirror2 9839
Value w6541(const Call& c) { Globals& G = *now_; (void)c;     Value K_44493 = c[0]; Value a2_44494 = c[1]; Value b_44495 = c[2]; Value y_44496 = c[3]; Value h4_44497 = c[4]; 
return ({ const Value t92888[] = {K_44493, Value(Jmin(num(a2_44494), num(b_44495))), Value(Jmax(num(a2_44494), num(b_44495))), y_44496, Value(Jmax(1.0, num(h4_44497))), Value(Jmax(1.0, (num(h4_44497) / 5.0)))}; call(G.mirrorPx_285, undefined, t92888, uint32_t(6)); });
}
// stags 12026
Value w6724(const Call& c) { (void)c;     Value K_45565 = c[0]; Value q2_45566 = c[1]; 
(void)({ const Value t95520 = K_45565; ({ const Value t95521[] = {q2_45566, TX(1803), made(SHAPE(1174), {Value(5.0), Value(13.0)})}; invoke(t95520, NM(1429), SITE(62174), t95521, uint32_t(3)); }); });
return undefined;
}
// function 14344
Value w6854(const Call& c) { Globals& G = *now_; (void)c;     Value K_46694 = c[0]; Value i_46695 = c[1]; Value T4_46696 = c[2]; 
return ({ const Value t99304 = G.sights2_460; ({ const Value t99305[] = {K_46694, i_46695, T4_46696}; invoke(t99304, NM(2510), SITE(64688), t99305, uint32_t(3)); }); });
}
// near22 14692
Value w6893(const Call& c) { (void)c;     Value K_46969 = c[0]; Value z_46970 = c[1]; 
const Value t99855 = K_46969; needObject(t99855); Value css11_46971 = get(t99855, NM(198), SITE(65004)); Value mixc14_46972 = get(t99855, NM(199), SITE(65005)); Value L2_46973 = get(t99855, NM(154), SITE(65006)); double dark4_46974 = (0.5 * (1.0 - num(get(L2_46973, NM(231), SITE(65007))))); Value mat5_46975 = Value(function(w6894, "mat5", 1, {css11_46971, mixc14_46972, K_46969, z_46970, L2_46973, Value(dark4_46974)}, 2));
(void)({ const Value t99856 = Value(function(w6895, "", 1, {K_46969, mat5_46975, css11_46971, mixc14_46972, z_46970, L2_46973, Value(dark4_46974)}, 2)); set(mat5_46975, NM(230), t99856, SITE(65008)); t99856; });
return mat5_46975;
}
// hole 17562
Value w7062(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47736 = c[0]; 
Value h4_47737 = ({ const Value t101639 = G.holes_557; ({ const Value t101640[] = {q2_47736}; invoke(t101639, NM(159), SITE(66134), t101640, uint32_t(1)); }); });
if (!truthy(h4_47737)) {
{
(void)(h4_47737 = construct(global(NM(348), SITE(66135)), nullptr, uint32_t(0)));
(void)({ const Value t101641 = h4_47737; ({ const Value t101642[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t101641, NM(235), SITE(66136), t101642, uint32_t(4)); }); });
(void)({ const Value t101643 = h4_47737; ({ const Value t101644[] = {q2_47736}; invoke(t101643, NM(2522), SITE(66137), t101644, uint32_t(1)); }); });
(void)({ const Value t101645 = G.holes_557; ({ const Value t101646[] = {q2_47736, h4_47737}; invoke(t101645, NM(162), SITE(66138), t101646, uint32_t(2)); }); });
}
}
return h4_47737;
}
// of 17590
Value w7064(const Call& c) { Globals& G = *now_; (void)c;     Value l_47743 = c[0]; Value a2_47744 = c[1]; Value b_47745 = c[2]; 
return element(l_47743, double(i32(({ Value t101649 = ({ const Value t101648[] = {Value(double(i32(num(a2_47744)) | i32(0.0))), Value(53.0), b_47745}; call(G.hash_29, undefined, t101648, uint32_t(3)); }); (num(t101649) * num(lengthOf(l_47743, SITE(66139)))); })) | i32(0.0)));
}
// function 18627
Value w7100(const Call& c) { (void)c;     Value q2_47846 = c[0]; Value e_47847 = c[1]; 
return add(q2_47846, element(e_47847, 1.0));
}
// function 19415
Value w7178(const Call& c) { (void)c;   const Value T4_48136 = c.fn->held_()[0];  Value a2_48157 = c[0]; Value b2_48158 = c[1]; 
return Value(({ double t102790 = std::fabs(({ Value t102788 = get(b2_48158, NM(64), SITE(67230)); (num(t102788) - num(get(T4_48136, NM(64), SITE(67231)))); })); (t102790 - std::fabs(({ Value t102789 = get(a2_48157, NM(64), SITE(67232)); (num(t102789) - num(get(T4_48136, NM(64), SITE(67233)))); }))); }));
}
// constructor 19474
Value w7186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_48189 = c[0]; 
(void)({ const Value t102857 = T4_48189; set(self, NM(809), t102857, SITE(67289)); t102857; });
(void)({ const Value t102858 = made(SHAPE(1246), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2180), t102858, SITE(67290)); t102858; });
(void)({ const Value t102859 = self; invoke(t102859, NM(1254), SITE(67291), nullptr, uint32_t(0)); });
(void)({ const Value t102860 = null; set(self, NM(474), t102860, SITE(67292)); t102860; });
(void)({ const Value t102861 = null; set(self, NM(1413), t102861, SITE(67293)); t102861; });
return self;
}
// sip 22277
Value w7392(const Call& c) { Globals& G = *now_; (void)c;     Value t_49395 = c[0]; 
Value u_49396 = ({ const Value t106275[] = {t_49395, Value(5.0), Value(2.0)}; call(G.tog_719, undefined, t106275, uint32_t(3)); });
return made(SHAPE(1282), {({ const Value t106276[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_49396}; call(G.mid2_720, undefined, t106276, uint32_t(3)); }), ({ const Value t106277[] = {G.E_722, listed({Value(0.24), Value((-0.2))}), u_49396}; call(G.mid2_720, undefined, t106277, uint32_t(3)); }), Value((0.16 * num(u_49396)))});
}
// keep 26335
Value w7556(const Call& c) { Globals& G = *now_; (void)c;     Value m3_49801 = c[0]; Value k_49802 = c[1]; Value f3_49803 = c[2]; 
Value v_49804 = ({ const Value t106948 = m3_49801; ({ const Value t106949[] = {k_49802}; invoke(t106948, NM(159), SITE(71362), t106949, uint32_t(1)); }); });
if (({ Value t106950 = v_49804; equal(t106950, ({ 0.0; undefined; })); })) {
{
if (({ Value t106951 = get(m3_49801, NM(160), SITE(71363)); less(t106951, Value(G.KEEP2_840), 1); })) {
(void)({ const Value t106952 = m3_49801; invoke(t106952, NM(161), SITE(71364), nullptr, uint32_t(0)); });
}
(void)({ const Value t106953 = m3_49801; ({ const Value t106954[] = {k_49802, (v_49804 = call(f3_49803, undefined, nullptr, uint32_t(0)))}; invoke(t106953, NM(162), SITE(71365), t106954, uint32_t(2)); }); });
}
}
return v_49804;
}
// verge 26572
Value w7601(const Call& c) { Globals& G = *now_; (void)c;     Value d_50003 = c[0]; 
return ({ const Value t107374[] = {d_50003, Value(G.SIDE2_863)}; call(G.edge_868, undefined, t107374, uint32_t(2)); });
}
// put 34590
Value w7934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_51092 = c[0]; Value t112354 = c[1]; if (t112354.undef()) t112354 = get(self, NM(0), SITE(75617)); Value x_51093 = t112354; Value t112355 = c[2]; if (t112355.undef()) t112355 = get(self, NM(88), SITE(75618)); Value z_51094 = t112355; 
Value a2_51095 = ({ const Value t112356[] = {self, (equal(Value(kindOf(o_51092)), TX(88)) ? ({ const Value t112357 = self; ({ const Value t112358[] = {o_51092}; invoke(t112357, NM(889), SITE(75619), t112358, uint32_t(1)); }); }) : o_51092), x_51093, z_51094}; construct(G.Actor_1036, t112356, uint32_t(4)); });
(void)({ const Value t112359 = get(self, NM(168), SITE(75620)); ({ const Value t112360[] = {a2_51095}; invoke(t112359, NM(5), SITE(75621), t112360, uint32_t(1)); }); });
return a2_51095;
}
// function 35055
Value w8011(const Call& c) { (void)c;   const Value H6_51298 = c.fn->held_()[0];  Value p_51310 = c[0]; 
return element(H6_51298, get(p_51310, NM(1), SITE(76329)));
}
// function 35288
Value w8064(const Call& c) { (void)c;     Value v_51489 = c[0]; 
return ({ const Value t113485 = ({ const Value t113483 = Value(Jround((num(v_51489) * 0.62))); ({ const Value t113484[] = {Value(16.0)}; invoke(t113483, NM(966), SITE(76679), t113484, uint32_t(1)); }); }); ({ const Value t113486[] = {Value(2.0), TX(33)}; invoke(t113485, NM(967), SITE(76680), t113486, uint32_t(2)); }); });
}
// gasflask 35399
Value w8080(const Call& c) { Globals& G = *now_; (void)c;     Value K_51573 = c[0]; Value a2_51574 = c[1]; Value x_51575 = c[2]; Value y_51576 = c[3]; Value m3_51577 = c[4]; Value t_51578 = c[5]; Value line8_51579 = c[6]; 
Value P14_51580 = ({ const Value t113607[] = {K_51573, a2_51574, x_51575, y_51576, m3_51577, line8_51579}; call(G.pen2_1045, undefined, t113607, uint32_t(6)); });
(void)({ const Value t113608 = P14_51580; ({ const Value t113609[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t113610[] = {({ const Value t113611 = get(a2_51574, NM(131), SITE(76745)); truthy(t113611) ? t113611 : TX(6317); })}; call(t_51578, undefined, t113610, uint32_t(1)); })}; invoke(t113608, NM(250), SITE(76746), t113609, uint32_t(2)); }); });
(void)({ const Value t113612 = P14_51580; ({ const Value t113613[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t113614[] = {TX(6318)}; call(t_51578, undefined, t113614, uint32_t(1)); })}; invoke(t113612, NM(212), SITE(76747), t113613, uint32_t(5)); }); });
(void)({ const Value t113615 = P14_51580; ({ const Value t113616[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t113617[] = {TX(6319)}; call(t_51578, undefined, t113617, uint32_t(1)); }), Value(0.07)}; invoke(t113615, NM(204), SITE(76748), t113616, uint32_t(3)); }); });
return undefined;
}
// bench 35467
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value K_51679 = c[0]; Value a2_51680 = c[1]; Value x_51681 = c[2]; Value y_51682 = c[3]; Value m3_51683 = c[4]; Value t_51684 = c[5]; Value line8_51685 = c[6]; 
Value P14_51686 = ({ const Value t113737[] = {K_51679, a2_51680, x_51681, y_51682, m3_51683, line8_51685}; call(G.pen2_1045, undefined, t113737, uint32_t(6)); }); Value q2_51687 = ({ const Value t113738[] = {TX(6338)}; call(t_51684, undefined, t113738, uint32_t(1)); });
(void)({ const Value t113739 = P14_51686; ({ const Value t113740[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_51687}; invoke(t113739, NM(212), SITE(76797), t113740, uint32_t(5)); }); });
(void)({ const Value t113741 = P14_51686; ({ const Value t113742[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_51687, Value(0.06)}; invoke(t113741, NM(204), SITE(76798), t113742, uint32_t(3)); }); });
(void)({ const Value t113743 = P14_51686; ({ const Value t113744[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_51687, Value(0.06)}; invoke(t113743, NM(204), SITE(76799), t113744, uint32_t(3)); }); });
return undefined;
}
// cone 35516
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value K_51787 = c[0]; Value a2_51788 = c[1]; Value x_51789 = c[2]; Value y_51790 = c[3]; Value m3_51791 = c[4]; Value t_51792 = c[5]; Value line8_51793 = c[6]; 
return ({ const Value t113830 = ({ const Value t113829[] = {K_51787, a2_51788, x_51789, y_51790, m3_51791, line8_51793}; call(G.pen2_1045, undefined, t113829, uint32_t(6)); }); ({ const Value t113831[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t113832[] = {TX(6342)}; call(t_51792, undefined, t113832, uint32_t(1)); })}; invoke(t113830, NM(250), SITE(76833), t113831, uint32_t(2)); }); });
}
// flash 35671
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value K_51947 = c[0]; Value a2_51948 = c[1]; Value x_51949 = c[2]; Value y_51950 = c[3]; Value m3_51951 = c[4]; 
double u_51952 = ({ Value t114110 = get(a2_51948, NM(104), SITE(76986)); Jmod(num(t114110), num(({ const Value t114109 = get(a2_51948, NM(276), SITE(76987)); truthy(t114109) ? t114109 : Value(1.1); }))); });
if ((u_51952 < 0.09)) {
{
Value P14_51953 = ({ const Value t114111[] = {K_51947, a2_51948, x_51949, y_51950, m3_51951}; call(G.pen2_1045, undefined, t114111, uint32_t(5)); });
(void)({ const Value t114112 = P14_51953; ({ const Value t114113[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t114114 = K_51947; ({ const Value t114115[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t114114, NM(198), SITE(76988), t114115, uint32_t(2)); }); }), Value(false)}; invoke(t114112, NM(215), SITE(76989), t114113, uint32_t(5)); }); });
}
}
return undefined;
}
// saucer 35727
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value K_52012 = c[0]; Value a2_52013 = c[1]; Value x_52014 = c[2]; Value y_52015 = c[3]; Value m3_52016 = c[4]; 
Value P14_52017 = ({ const Value t114198[] = {K_52012, a2_52013, x_52014, y_52015, m3_52016}; call(G.pen2_1045, undefined, t114198, uint32_t(5)); });
(void)({ const Value t114199 = P14_52017; ({ const Value t114200[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t114201 = K_52012; ({ const Value t114202[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t114201, NM(198), SITE(77037), t114202, uint32_t(2)); }); })}; invoke(t114199, NM(216), SITE(77038), t114200, uint32_t(5)); }); });
(void)({ const Value t114203 = P14_52017; ({ const Value t114204[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t114205 = K_52012; ({ const Value t114206[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t114205, NM(198), SITE(77039), t114206, uint32_t(2)); }); })}; invoke(t114203, NM(216), SITE(77040), t114204, uint32_t(5)); }); });
{ double i_52018 = 0.0;
for (; (i_52018 < 6.0); (i_52018 = (i_52018 + 1.0))) {
(void)({ const Value t114208 = P14_52017; ({ const Value t114209[] = {Value(((-1.7) + (i_52018 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t114210 = K_52012; ({ const Value t114211[] = {(({ double t114212 = Jmod(std::floor((num(get(K_52012, NM(105), SITE(77041))) * 6.0)), 6.0); (t114212 == i_52018); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t114210, NM(198), SITE(77042), t114211, uint32_t(2)); }); })}; invoke(t114208, NM(216), SITE(77043), t114209, uint32_t(5)); }); });
} }
return undefined;
}
// frisbee 35733
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value K_52019 = c[0]; Value a2_52020 = c[1]; Value x_52021 = c[2]; Value y_52022 = c[3]; Value m3_52023 = c[4]; Value t_52024 = c[5]; 
return ({ const Value t114214 = ({ const Value t114213[] = {K_52019, a2_52020, x_52021, y_52022, m3_52023}; call(G.pen2_1045, undefined, t114213, uint32_t(5)); }); ({ const Value t114215[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t114216[] = {TX(952)}; call(t_52024, undefined, t114216, uint32_t(1)); })}; invoke(t114214, NM(216), SITE(77044), t114215, uint32_t(5)); }); });
}
// formsOf 37976
Value w8206(const Call& c) { Globals& G = *now_; (void)c;     Value i_52387 = c[0]; 
return ({ const Value t115282 = G.kept2_1089; const Value t115283 = i_52387; Value t115281 = element(t115282, t115283); if (t115281.none()) { t115281 = ({ const Value t115285 = ({ const Value t115284 = element(G.FORMS_1088, i_52387); truthy(t115284) ? t115284 : Value(array()); }); ({ const Value t115286[] = {Value(function(w8207, "", 1, {i_52387}, 2))}; invoke(t115285, NM(41), SITE(77956), t115286, uint32_t(1)); }); }); put(t115282, t115283, t115281); } t115281; });
}
// moveTo 41698
Value w8265(const Call& c) { (void)c;   Box* ox_52663 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_52664 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_52659 = c.fn->held_()[2]; const Value B12_52661 = c.fn->held_()[3]; const Value P14_52662 = c.fn->held_()[4];  Value x_52680 = c[0]; Value y_52681 = c[1]; 
(void)({ Value t115846 = add(x_52680, ox_52663->v); f8264(t115846, add(y_52681, oy_52664->v), B12_52661, P14_52662); });
(void)({ const Value t115847 = p_52659; ({ const Value t115848[] = {add(x_52680, ox_52663->v), add(y_52681, oy_52664->v)}; invoke(t115847, NM(148), SITE(78211), t115848, uint32_t(2)); }); });
return undefined;
}
// VISOR 41771
Value w8273(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t115887 = G.visor_1158; if (t115887.none()) { t115887 = ({ const Value t115888[] = {TX(6451)}; call(G.make3_1151, undefined, t115888, uint32_t(1)); }); G.visor_1158 = t115887; } t115887; });
}
// area5 43469
Value f8423(Value p_52937, Value f3_52938, Value o_52939, Value out8_52910) { Globals& G = *now_; if (missing(o_52939)) o_52939 = Value(object()); 
Value a2_52940 = Value(1000000000000.0); Value b_52941 = Value((-1000000000000.0));
for (Walk t116429(p_52937); t116429.next();) { Value q2_52942 = t116429.now();
{
(void)(a2_52940 = ({ const Value t116430[] = {a2_52940, element(q2_52942, 0.0)}; call(G.min9_1187, undefined, t116430, uint32_t(2)); }));
(void)(b_52941 = ({ const Value t116431[] = {b_52941, element(q2_52942, 0.0)}; call(G.max9_1188, undefined, t116431, uint32_t(2)); }));
}
}
(void)({ const Value t116432 = out8_52910; ({ const Value t116433[] = {({ Obj* t116434 = object(8); t116434->put(NM(104), TX(1732)); t116434->put(NM(584), p_52937); t116434->put(NM(166), (equal(Value(kindOf(f3_52938)), TX(1736)) ? listed({f3_52938, f3_52938, f3_52938}) : f3_52938)); t116434->put(NM(75), a2_52940); t116434->put(NM(76), b_52941); t116434->put(NM(192), Value(0.0)); t116434->put(NM(429), Value(0.0)); copyInto(t116434, o_52939); Value{t116434}; })}; invoke(t116432, NM(5), SITE(78590), t116433, uint32_t(1)); }); });
return undefined;
}
Value w8423(const Call& c) { (void)c; const Value out8_52910 = c.fn->held_()[0]; return Value(f8423(c[0], c[1], c[2], out8_52910)); }
// fronts 47335
Value w8714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54763 = c[0]; 
const Value t120735 = K_54763; needObject(t120735); Value c2_54764 = get(t120735, NM(110), SITE(81471)); Value box10_54765 = get(t120735, NM(212), SITE(81472)); Value right_54766 = get(t120735, NM(272), SITE(81473)); Value f3_54767 = get(t120735, NM(166), SITE(81474)); Value s2_54768 = get(t120735, NM(64), SITE(81475)); Value st4_54769 = get(t120735, NM(103), SITE(81476)); Value css11_54770 = get(t120735, NM(198), SITE(81477)); Value mixc14_54771 = get(t120735, NM(199), SITE(81478)); Value L2_54772 = get(t120735, NM(154), SITE(81479)); Value yh_54773 = get(t120735, NM(587), SITE(81480)); Value here3_54774 = get(t120735, NM(102), SITE(81481)); double z_54775 = 9000.0; double clear2_54776 = std::exp(((-6000.0) / num(get(here3_54774, NM(169), SITE(81482)))));
if ((clear2_54776 < 0.04)) {
return undefined;
}
double dX_54777 = 300.0; double W8_54778 = ((dX_54777 * num(f3_54767)) / z_54775); Value dark4_54779 = ({ const Value t120736[] = {({ const Value t120737[] = {get(L2_54772, NM(38), SITE(81483)), get(L2_54772, NM(63), SITE(81484)), Value(0.55)}; call(mixc14_54771, undefined, t120737, uint32_t(3)); }), get(L2_54772, NM(246), SITE(81485)), Value(0.1)}; call(mixc14_54771, undefined, t120736, uint32_t(3)); }); Value low9_54780 = ({ const Value t120738[] = {get(L2_54772, NM(246), SITE(81486)), get(L2_54772, NM(63), SITE(81487)), Value(0.4)}; call(mixc14_54771, undefined, t120738, uint32_t(3)); }); Value own8_54781 = get(here3_54774, NM(83), SITE(81488)); double top2_54782 = ({ Value t120739 = get(box10_54765, NM(33), SITE(81489)); Jmax(num(t120739), (num(yh_54773) - 210.0)); });
bool any2_54783 = false;
Value l_54784 = Value(array()); Value c0_54785 = ({ const Value t120740 = K_54763; ({ const Value t120741[] = {s2_54768, Value(1000000000.0)}; invoke(t120740, NM(268), SITE(81490), t120741, uint32_t(2)); }); }); double i0_54786 = std::floor((num(add(s2_54768, Value(((((num(get(box10_54765, NM(0), SITE(81491))) - 60.0) - num(c0_54785)) * z_54775) / num(f3_54767))))) / dX_54777)); double many4_54787 = (std::ceil((((num(right_54766) - num(get(box10_54765, NM(0), SITE(81492)))) + 120.0) / W8_54778)) + 1.0);
{ double j_54795 = 0.0;
for (; (j_54795 < many4_54787); (j_54795 = (j_54795 + 1.0))) {
{
double X_54796 = ((i0_54786 + j_54795) * dX_54777); Value x_54797 = add(c0_54785, Value((((X_54796 - num(s2_54768)) * num(f3_54767)) / z_54775))); double u_54798 = (X_54796 / 400.0); double i_54799 = std::floor(u_54798); Value a2_54800 = ({ const Value t120743 = self; ({ const Value t120744[] = {Value((i_54799 * 400.0)), get(st4_54769, NM(104), SITE(81493))}; invoke(t120743, NM(2757), SITE(81494), t120744, uint32_t(2)); }); }); Value b_54801 = ({ const Value t120745 = self; ({ const Value t120746[] = {Value(((i_54799 * 400.0) + 400.0)), get(st4_54769, NM(104), SITE(81495))}; invoke(t120745, NM(2757), SITE(81496), t120746, uint32_t(2)); }); }); double q3_54802 = (u_54798 - i_54799); Value r_54803 = ({ const Value t120747[] = {element(a2_54800, 0.0), element(b_54801, 0.0), Value(q3_54802)}; call(G.mix_26, undefined, t120747, uint32_t(3)); }); double v_54804 = ({ double t120749 = (num(({ const Value t120748[] = {r_54803, Value(0.06), Value(0.75)}; call(G.ease_28, undefined, t120748, uint32_t(3)); })) * clear2_54776); (t120749 * (1.0 - (0.6 * num(own8_54781)))); });
if ((v_54804 > 0.02)) {
(void)(any2_54783 = true);
}
(void)({ const Value t120750 = l_54784; ({ const Value t120751[] = {x_54797, Value((v_54804 * (0.72 + (0.28 * num(({ const Value t120752[] = {Value(7.0), Value(3.0), Value((X_54796 / 800.0))}; call(G.noise_30, undefined, t120752, uint32_t(3)); }))))))}; invoke(t120750, NM(5), SITE(81497), t120751, uint32_t(2)); }); });
}
} }
if (!any2_54783) {
return undefined;
}
if (!G.DOM9_1320) {
return undefined;
}
double n3_54788 = (num(lengthOf(l_54784, SITE(81498))) / 2.0); double H6_54789 = 48.0; Value q2_54790 = ({ const Value t120754 = self; Value t120753 = get(t120754, NM(2758), SITE(81499)); if (!truthy(t120753)) { t120753 = ({ const Value t120755 = global(NM(31), SITE(81501)); ({ const Value t120756[] = {TX(310)}; invoke(t120755, NM(604), SITE(81502), t120756, uint32_t(1)); }); }); set(t120754, NM(2758), t120753, SITE(81500)); } t120753; });
if ((!equal(get(q2_54790, NM(51), SITE(81503)), Value(n3_54788)) || !equal(get(q2_54790, NM(344), SITE(81504)), Value(H6_54789)))) {
{
(void)({ const double t120757 = n3_54788; set(q2_54790, NM(51), Value(t120757), SITE(81505)); t120757; });
(void)({ const double t120758 = H6_54789; set(q2_54790, NM(344), Value(t120758), SITE(81506)); t120758; });
}
}
Value d_54791 = ({ const Value t120759 = q2_54790; ({ const Value t120760[] = {TX(311)}; invoke(t120759, NM(605), SITE(81507), t120760, uint32_t(1)); }); }); Value e_54792 = ({ const Value t120761 = d_54791; ({ const Value t120762[] = {Value(0.0), Value(0.0), Value(0.0), Value(H6_54789)}; invoke(t120761, NM(233), SITE(81508), t120762, uint32_t(4)); }); });
(void)({ const Value t120763 = d_54791; ({ const Value t120764[] = {Value(0.0), Value(0.0), Value(n3_54788), Value(H6_54789)}; invoke(t120763, NM(1723), SITE(81509), t120764, uint32_t(4)); }); });
Value hang2_54793 = ({ const Value t120765[] = {Value(({ double t120766 = ((top2_54782 + 20.0) - num(get(box10_54765, NM(33), SITE(81510)))); (t120766 / (num(yh_54773) - num(get(box10_54765, NM(33), SITE(81511))))); })), Value(0.0), Value(0.4)}; call(G.clamp_25, undefined, t120765, uint32_t(3)); });
(void)({ const Value t120767 = e_54792; ({ const Value t120768[] = {Value(0.0), ({ const Value t120769[] = {dark4_54779, Value(0.0)}; call(css11_54770, undefined, t120769, uint32_t(2)); })}; invoke(t120767, NM(234), SITE(81512), t120768, uint32_t(2)); }); });
(void)({ const Value t120770 = e_54792; ({ const Value t120771[] = {hang2_54793, ({ const Value t120772[] = {dark4_54779, Value(0.0)}; call(css11_54770, undefined, t120772, uint32_t(2)); })}; invoke(t120770, NM(234), SITE(81513), t120771, uint32_t(2)); }); });
(void)({ const Value t120773 = e_54792; ({ const Value t120774[] = {add(hang2_54793, Value(0.3)), ({ const Value t120775[] = {dark4_54779, Value(0.5)}; call(css11_54770, undefined, t120775, uint32_t(2)); })}; invoke(t120773, NM(234), SITE(81514), t120774, uint32_t(2)); }); });
(void)({ const Value t120776 = e_54792; ({ const Value t120777[] = {Value(0.84), ({ const Value t120778[] = {dark4_54779, Value(0.62)}; call(css11_54770, undefined, t120778, uint32_t(2)); })}; invoke(t120776, NM(234), SITE(81515), t120777, uint32_t(2)); }); });
(void)({ const Value t120779 = e_54792; ({ const Value t120780[] = {Value(1.0), ({ const Value t120781[] = {low9_54780, Value(0.5)}; call(css11_54770, undefined, t120781, uint32_t(2)); })}; invoke(t120779, NM(234), SITE(81516), t120780, uint32_t(2)); }); });
(void)({ const Value t120782 = e_54792; set(d_54791, NM(49), t120782, SITE(81517)); t120782; });
{ double i_54805 = 0.0;
for (; (i_54805 < n3_54788); (i_54805 = (i_54805 + 1.0))) {
if (less(element(l_54784, ((i_54805 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t120784 = Jmin(1.0, num(element(l_54784, ((i_54805 * 2.0) + 1.0)))); set(d_54791, NM(163), Value(t120784), SITE(81518)); t120784; });
(void)({ const Value t120785 = d_54791; ({ const Value t120786[] = {Value(i_54805), Value(0.0), Value(1.0), Value(H6_54789)}; invoke(t120785, NM(243), SITE(81519), t120786, uint32_t(4)); }); });
}
}
} }
(void)({ const double t120787 = 1.0; set(d_54791, NM(163), Value(t120787), SITE(81520)); t120787; });
(void)({ const Value t120788 = c2_54764; invoke(t120788, NM(54), SITE(81521), nullptr, uint32_t(0)); });
Value lean5_54794 = ({ const Value t120789[] = {Value(((-num(get(here3_54774, NM(245), SITE(81522)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp_25, undefined, t120789, uint32_t(3)); });
(void)({ const Value t120790 = c2_54764; ({ const Value t120791[] = {Value(1.0), Value(0.0), Value((-num(lean5_54794))), Value(1.0), Value((num(lean5_54794) * num(yh_54773))), Value(0.0)}; invoke(t120790, NM(1477), SITE(81523), t120791, uint32_t(6)); }); });
(void)({ const Value t120792 = c2_54764; ({ const Value t120793[] = {q2_54790, element(l_54784, 0.0), get(box10_54765, NM(33), SITE(81524)), Value((n3_54788 * W8_54778)), Value((num(yh_54773) - num(get(box10_54765, NM(33), SITE(81525)))))}; invoke(t120792, NM(164), SITE(81526), t120793, uint32_t(5)); }); });
(void)({ const Value t120794 = c2_54764; invoke(t120794, NM(61), SITE(81527), nullptr, uint32_t(0)); });
return undefined;
}
// stand2 48283
Value w8795(const Call& c) { Globals& G = *now_; (void)c;     Value p_55655 = c[0]; Value t122238 = c[1]; if (t122238.undef()) t122238 = Value(0.36); Value h4_55656 = t122238; 
(void)({ const Value t122239 = p_55655; ({ const Value t122240[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(6492)}; invoke(t122239, NM(584), SITE(82687), t122240, uint32_t(2)); }); });
(void)({ const Value t122241 = p_55655; ({ const Value t122242[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(6493), Value(0.0)}; invoke(t122241, NM(584), SITE(82688), t122242, uint32_t(3)); }); });
(void)({ const Value t122243 = p_55655; ({ const Value t122244[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_55656) - 0.2))), G.STEEL3_1336}; invoke(t122243, NM(108), SITE(82689), t122244, uint32_t(5)); }); });
(void)({ const Value t122245 = p_55655; ({ const Value t122246[] = {glue({TX(6505), h4_55656, TX(6506), Value((num(h4_55656) - 0.035)), TX(6507), h4_55656, TX(6508), Value((num(h4_55656) - 0.012)), TX(6509)}), TX(1618)}; invoke(t122245, NM(766), SITE(82690), t122246, uint32_t(2)); }); });
return undefined;
}
// radio 48657
Value w8826(const Call& c) { Globals& G = *now_; (void)c;     Value p_55772 = c[0]; Value t122668 = c[1]; if (t122668.undef()) t122668 = Value(object()); Value s2_55773 = t122668; 
(void)({ const Value t122669 = p_55772; ({ const Value t122670[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK5_1341, Value(0.014)}; invoke(t122669, NM(158), SITE(82908), t122670, uint32_t(7)); }); });
(void)({ const Value t122671 = p_55772; ({ const Value t122672[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(6573), Value(0.008)}; invoke(t122671, NM(168), SITE(82909), t122672, uint32_t(3)); }); });
(void)({ const Value t122673 = p_55772; ({ const Value t122674[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t122675 = get(s2_55773, NM(110), SITE(82910)); truthy(t122675) ? t122675 : TX(6574); }), Value(1.0), Value(0.015)}; invoke(t122673, NM(108), SITE(82911), t122674, uint32_t(7)); }); });
(void)({ const Value t122676 = p_55772; ({ const Value t122677[] = {Value(0.085), Value(0.085), Value(0.062), TX(4082)}; invoke(t122676, NM(94), SITE(82912), t122677, uint32_t(4)); }); });
(void)({ const Value t122678 = p_55772; ({ const Value t122679[] = {Value(0.085), Value(0.085), Value(0.03), TX(6575), Value(0.0)}; invoke(t122678, NM(94), SITE(82913), t122679, uint32_t(5)); }); });
(void)({ const Value t122680 = p_55772; ({ const Value t122681[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_55773, NM(81), SITE(82914)), Value(false)) ? TX(6576) : TX(6577))}; invoke(t122680, NM(108), SITE(82915), t122681, uint32_t(5)); }); });
(void)({ const Value t122682 = p_55772; ({ const Value t122683[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t122684 = get(s2_55773, NM(1956), SITE(82916)); !t122684.none() ? t122684 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t122685 = get(s2_55773, NM(1956), SITE(82917)); !t122685.none() ? t122685 : Value(0.4); }))))), Value(0.143)})}), G.RED4_1342, Value(0.006)}; invoke(t122682, NM(168), SITE(82918), t122683, uint32_t(3)); }); });
for (Walk t122686(listed({Value(0.185), Value(0.235)})); t122686.next();) { Value a2_55774 = t122686.now();
(void)({ const Value t122687 = p_55772; ({ const Value t122688[] = {a2_55774, Value(0.06), Value(0.016), TX(6573)}; invoke(t122687, NM(94), SITE(82919), t122688, uint32_t(4)); }); });
}
return undefined;
}
// function 48841
Value w8860(const Call& c) { (void)c;   const Value p_55873 = c.fn->held_()[0];  const Value t123001 = listOf(c[0]); Value a2_55874 = element(t123001, 0.0); Value r_55875 = element(t123001, 1.0); 
(void)({ const Value t123002 = p_55873; ({ const Value t123003[] = {a2_55874, Value((-num(r_55875))), Value(0.028), Value((num(r_55875) * 2.0)), TX(3789)}; invoke(t123002, NM(108), SITE(83095), t123003, uint32_t(5)); }); });
(void)({ const Value t123004 = p_55873; ({ const Value t123005[] = {listed({listed({add(a2_55874, Value(0.009)), Value((-num(r_55875)))}), listed({add(a2_55874, Value(0.009)), r_55875})}), TX(1618), Value(0.004)}; invoke(t123004, NM(168), SITE(83096), t123005, uint32_t(3)); }); });
(void)({ const Value t123006 = p_55873; ({ const Value t123007[] = {listed({listed({add(a2_55874, Value(0.019)), Value((-num(r_55875)))}), listed({add(a2_55874, Value(0.019)), r_55875})}), TX(1618), Value(0.004)}; invoke(t123006, NM(168), SITE(83097), t123007, uint32_t(3)); }); });
return undefined;
}
// warbird 49039
Value w8885(const Call& c) { (void)c;     Value p_55921 = c[0]; Value G15_55922 = c[1]; Value t123085 = c[2]; if (t123085.undef()) t123085 = Value(0.0); Value pitch_55923 = t123085; Value t123086 = c[3]; if (t123086.undef()) t123086 = Value(0.0); Value j_55924 = t123086; Value t123087 = c[4]; if (t123087.undef()) t123087 = Value(object()); Value o_55925 = t123087; 
return ({ const Value t123088 = p_55921; ({ const Value t123089[] = {Value(0.0), get(G15_55922, NM(108), SITE(83135)), Value(function(w8886, "", 1, {G15_55922, j_55924, o_55925}, 2)), pitch_55923}; invoke(t123088, NM(410), SITE(83136), t123089, uint32_t(4)); }); });
}
// function 49166
Value w8905(const Call& c) { Globals& G = *now_; (void)c;     Value p2_55996 = c[0]; 
return ({ const Value t123235[] = {p2_55996, Value(0.04)}; call(G.spud_1409, undefined, t123235, uint32_t(2)); });
}
// sack 49169
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value p_55997 = c[0]; Value t123236 = c[1]; if (t123236.undef()) t123236 = Value(0.55); Value h4_55998 = t123236; 
(void)({ const Value t123237 = p_55997; ({ const Value t123238[] = {glue({TX(1625), Value(((-num(h4_55998)) * 0.36)), TX(6723), Value(((-num(h4_55998)) * 0.46)), TX(190), Value((num(h4_55998) * 0.5)), TX(190), Value(((-num(h4_55998)) * 0.22)), TX(190), Value((num(h4_55998) * 0.82)), TX(1878), Value(((-num(h4_55998)) * 0.28)), TX(190), h4_55998, TX(1875), Value((num(h4_55998) * 0.28)), TX(1878), Value((num(h4_55998) * 0.22)), TX(190), Value((num(h4_55998) * 0.82)), TX(1507), Value((num(h4_55998) * 0.46)), TX(190), Value((num(h4_55998) * 0.5)), TX(190), Value((num(h4_55998) * 0.36)), TX(6222)}), TX(6724), G.INK4_1400, Value(0.01)}; invoke(t123237, NM(766), SITE(83228), t123238, uint32_t(4)); }); });
{ double n3_55999 = 0.0;
for (; (n3_55999 < 5.0); (n3_55999 = (n3_55999 + 1.0))) {
(void)({ const Value t123240 = p_55997; ({ const Value t123241[] = {listed({listed({Value(((-num(h4_55998)) * 0.34)), Value((num(h4_55998) * (0.12 + (n3_55999 * 0.15))))}), listed({Value((num(h4_55998) * 0.34)), Value((num(h4_55998) * (0.1 + (n3_55999 * 0.15))))})}), TX(6725), Value(0.007)}; invoke(t123240, NM(168), SITE(83229), t123241, uint32_t(3)); }); });
} }
(void)({ const Value t123242 = p_55997; ({ const Value t123243[] = {TX(6726), Value(0.0), Value((num(h4_55998) * 0.34)), Value((num(h4_55998) * 0.18)), TX(6727)}; invoke(t123242, NM(104), SITE(83230), t123243, uint32_t(5)); }); });
for (Walk t123244(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t123244.next();) { const Value t123245 = listOf(t123244.now()); Value a2_56000 = element(t123245, 0.0); Value b_56001 = element(t123245, 1.0);
(void)({ const Value t123246 = p_55997; ({ const Value t123247[] = {Value((num(a2_56000) * num(h4_55998))), Value((num(b_56001) * num(h4_55998))), Value(function(w8907, "", 1, {h4_55998}, 2))}; invoke(t123246, NM(410), SITE(83231), t123247, uint32_t(3)); }); });
}
return undefined;
}
// low3 58846
Value w9372(const Call& c) { (void)c;     Value g_58357 = c[0]; Value w_58358 = c[1]; 
(void)({ const Value t128532 = listed({listed({Value(((-0.1) * num(w_58358))), Value(0.0)}), listed({Value(((-0.7) * num(w_58358))), Value(0.34)}), listed({Value(((-0.62) * num(w_58358))), Value(0.68)}), listed({Value(((-0.2) * num(w_58358))), Value(0.95)}), listed({Value((0.24 * num(w_58358))), Value(1.0)}), listed({Value((0.66 * num(w_58358))), Value(0.7)}), listed({Value((0.72 * num(w_58358))), Value(0.36)}), listed({Value((0.1 * num(w_58358))), Value(0.0)})}); set(g_58357, NM(312), t128532, SITE(86541)); t128532; });
return g_58357;
}
// sagebush 58926
Value w9382(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58430 = c[0]; 
Value m3_58431 = Value(array()); double n3_58432 = (4.0 + double(i32((num(({ const Value t128605[] = {s2_58430, Value(70.0)}; call(G.hash_29, undefined, t128605, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_58433 = 0.0;
for (; (i_58433 < n3_58432); (i_58433 = (i_58433 + 1.0))) {
{
double u_58434 = ((((i_58433 + 0.5) / n3_58432) * 2.0) - 1.0); double r_58435 = ((0.22 + (0.11 * num(({ const Value t128607[] = {s2_58430, Value(71.0), Value(i_58433)}; call(G.hash_29, undefined, t128607, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_58434)))); double x_58436 = (u_58434 * 0.6);
(void)({ const Value t128608 = m3_58431; ({ const Value t128609[] = {({ const Value t128610[] = {Value(0.0), Value(0.0), Value((x_58436 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1738, undefined, t128610, uint32_t(6)); })}; invoke(t128608, NM(5), SITE(86556), t128609, uint32_t(1)); }); });
(void)({ const Value t128611 = m3_58431; ({ const Value t128612[] = {({ const Value t128613[] = {add(s2_58430, Value(i_58433)), Value(x_58436), Value(((0.32 + ((0.24 * (1.0 - (u_58434 * u_58434))) * num(({ const Value t128614[] = {s2_58430, Value(72.0), Value(i_58433)}; call(G.hash_29, undefined, t128614, uint32_t(3)); })))) + (0.12 * (1.0 - std::fabs(u_58434))))), Value(r_58435), Value(17.0)}; call(G.head3_1745, undefined, t128613, uint32_t(5)); }), ({ const Value t128615[] = {add(add(s2_58430, Value(i_58433)), Value(9.0)), Value(((x_58436 * 0.8) + 0.1)), Value(0.2), Value((r_58435 * 0.8)), Value(13.0)}; call(G.head3_1745, undefined, t128615, uint32_t(5)); })}; invoke(t128611, NM(5), SITE(86557), t128612, uint32_t(2)); }); });
}
} }
return ({ const Value t128616[] = {({ const Value t128617[] = {m3_58431}; call(G.many_1736, undefined, t128617, uint32_t(1)); }), Value(0.85)}; call(G.low3_1737, undefined, t128616, uint32_t(2)); });
}
// bighorns 60028
Value w9462(const Call& c) { (void)c;     Value K_58903 = c[0]; Value q2_58904 = c[1]; Value T4_58905 = c[2]; 
(void)({ const Value t130236 = K_58903; ({ const Value t130237[] = {q2_58904, TX(6986), made(SHAPE(1154), {Value(double(i32((2.0 + (num(({ const Value t130238 = T4_58905; ({ const Value t130239[] = {Value(1.0)}; invoke(t130238, NM(108), SITE(87582), t130239, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(6987), TX(6988)}), listed({TX(6989), TX(6963)})})})}; invoke(t130236, NM(1429), SITE(87583), t130237, uint32_t(3)); }); });
return undefined;
}
// function 60095
Value w9475(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58964 = c.fn->held_()[0]; const Value P14_58967 = c.fn->held_()[1]; const Value q2_58965 = c.fn->held_()[2]; const Value T4_58966 = c.fn->held_()[3];   
(void)({ const Value t130386[] = {K_58964, P14_58967, Value(0.0), get(q2_58965, NM(92), SITE(87696))}; call(G.lyingDog_1772, undefined, t130386, uint32_t(4)); });
if (less(({ const Value t130387 = T4_58966; ({ const Value t130388[] = {Value(2.0)}; invoke(t130387, NM(108), SITE(87697), t130388, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t130389[] = {K_58964, P14_58967, Value(2.4), add(get(q2_58965, NM(92), SITE(87698)), Value(1.0))}; call(G.lyingDog_1772, undefined, t130389, uint32_t(4)); });
}
return undefined;
}
// mailboxes 60123
Value w9480(const Call& c) { Globals& G = *now_; (void)c;     Value K_58989 = c[0]; Value q2_58990 = c[1]; Value T4_58991 = c[2]; 
Value P14_58992 = ({ const Value t130461[] = {K_58989, q2_58990, T4_58991}; call(G.straight_1767, undefined, t130461, uint32_t(3)); }); double n3_58993 = (3.0 + double(i32((num(({ const Value t130462 = T4_58991; ({ const Value t130463[] = {Value(1.0)}; invoke(t130462, NM(108), SITE(87748), t130463, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t130464[] = {K_58989, P14_58992, Value(0.2), Value(0.95)}; call(G.post_1773, undefined, t130464, uint32_t(4)); });
(void)({ const Value t130465[] = {K_58989, P14_58992, Value(((n3_58993 * 0.62) - 0.4)), Value(0.95)}; call(G.post_1773, undefined, t130465, uint32_t(4)); });
(void)({ const Value t130466 = P14_58992; ({ const Value t130467[] = {Value((-0.1)), Value(0.92), Value(((n3_58993 * 0.62) + 0.1)), Value(0.09), ({ const Value t130468 = T4_58991; ({ const Value t130469[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t130468, NM(143), SITE(87749), t130469, uint32_t(1)); }); })}; invoke(t130466, NM(212), SITE(87750), t130467, uint32_t(5)); }); });
{ double j_58994 = 0.0;
for (; (j_58994 < n3_58993); (j_58994 = (j_58994 + 1.0))) {
{
double a2_58995 = (j_58994 * 0.62);
(void)({ const Value t130471 = P14_58992; ({ const Value t130472[] = {listed({listed({Value(a2_58995), Value(1.02)}), listed({Value(a2_58995), Value(1.26)}), listed({Value((a2_58995 + 0.08)), Value(1.36)}), listed({Value((a2_58995 + 0.36)), Value(1.36)}), listed({Value((a2_58995 + 0.46)), Value(1.26)}), listed({Value((a2_58995 + 0.46)), Value(1.02)})}), ({ const Value t130473 = T4_58991; ({ const Value t130474[] = {({ Value t130477 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t130477, double(i32((num(({ const Value t130475 = T4_58991; ({ const Value t130476[] = {Value((5.0 + j_58994))}; invoke(t130475, NM(108), SITE(87751), t130476, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t130473, NM(143), SITE(87752), t130474, uint32_t(1)); }); })}; invoke(t130471, NM(211), SITE(87753), t130472, uint32_t(2)); }); });
if (less(({ const Value t130478 = T4_58991; ({ const Value t130479[] = {Value((20.0 + j_58994))}; invoke(t130478, NM(108), SITE(87754), t130479, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t130480 = P14_58992; ({ const Value t130481[] = {listed({listed({listed({Value((a2_58995 + 0.4)), Value(1.2)}), listed({Value((a2_58995 + 0.4)), Value(1.5)}), listed({Value((a2_58995 + 0.28)), Value(1.5)})})}), ({ const Value t130482 = T4_58991; ({ const Value t130483[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t130482, NM(143), SITE(87755), t130483, uint32_t(1)); }); }), Value(1.6)}; invoke(t130480, NM(213), SITE(87756), t130481, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 61183
Value w9576(const Call& c) { (void)c;   const double X_59446 = num(c.fn->held_()[0]); const Value G15_59436 = c.fn->held_()[1];  Value q2_59452 = c[0]; 
return Value((((equal(get(q2_59452, NM(9), SITE(88276)), TX(165)) && less(get(q2_59452, NM(88), SITE(88277)), Value(135.0), 0)) && ({ Value t131360 = add(Value(X_59446), G15_59436); less(t131360, Value((num(get(q2_59452, NM(64), SITE(88278))) - 34.0)), 1); })) && less(Value(X_59446), add(get(q2_59452, NM(64), SITE(88279)), Value(40.0)), 0)));
}
// function 62365
Value w9644(const Call& c) { (void)c;   const Value K_59614 = c.fn->held_()[0]; const Value z_59616 = c.fn->held_()[1];  Value X_59623 = c[0]; 
return ({ const Value t131566 = get(K_59614, NM(63), SITE(88394)); ({ const Value t131567[] = {X_59623, z_59616}; invoke(t131566, NM(6), SITE(88395), t131567, uint32_t(2)); }); });
}
// day7 63853
Value w9789(const Call& c) { (void)c;     Value K_60553 = c[0]; 
return Value(less(get(get(K_60553, NM(154), SITE(89989)), NM(328), SITE(89990)), Value((-2.0)), 1));
}
// rockOf 63907
Value w9804(const Call& c) { Globals& G = *now_; (void)c;     Value P14_60633 = c[0]; Value a2_60634 = c[1]; Value b_60635 = c[2]; Value w_60636 = c[3]; Value h4_60637 = c[4]; Value s2_60638 = c[5]; Value t134347 = c[6]; if (t134347.undef()) t134347 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_60639 = t134347; 
Value l_60640 = Value(array());
{ double e_60641 = 0.0;
for (; (e_60641 < 26.0); (e_60641 = (e_60641 + 1.0))) {
{
double t_60642 = ({ double t134349 = (e_60641 / 26.0); (t134349 * G.TAU6_273); }); double u_60643 = std::cos(t_60642); double v_60644 = std::sin(t_60642); double k_60645 = (({ double t134351 = ({ double t134350 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_60642)), s2_60638))))); (t134350 + (0.04 * std::sin(((3.0 * t_60642) + (num(s2_60638) * 1.7))))); }); (t134351 + (0.02 * std::sin(((5.0 * t_60642) + (num(s2_60638) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_60643), 1.4) + Jpow(std::fabs(v_60644), 1.4)), 0.55));
(void)({ const Value t134352 = l_60640; ({ const Value t134353[] = {listed({add(a2_60634, Value((((u_60643 * num(w_60636)) / 2.0) * k_60645))), Value(({ Value t134355 = add(b_60635, Value((num(h4_60637) * 0.08))); Jmax(num(t134355), num(({ Value t134354 = add(b_60635, Value((num(h4_60637) / 2.0))); add(t134354, Value((((v_60644 * num(h4_60637)) / 2.0) * k_60645))); }))); }))})}; invoke(t134352, NM(5), SITE(90090), t134353, uint32_t(1)); }); });
}
} }
(void)({ const Value t134356 = P14_60633; ({ const Value t134357[] = {l_60640, q2_60639}; invoke(t134356, NM(211), SITE(90091), t134357, uint32_t(2)); }); });
(void)({ const Value t134358 = get(P14_60633, NM(110), SITE(90092)); invoke(t134358, NM(54), SITE(90093), nullptr, uint32_t(0)); });
(void)({ const Value t134359 = P14_60633; ({ const Value t134360[] = {l_60640}; invoke(t134359, NM(210), SITE(90094), t134360, uint32_t(1)); }); });
(void)({ const Value t134361 = get(P14_60633, NM(110), SITE(90095)); invoke(t134361, NM(262), SITE(90096), nullptr, uint32_t(0)); });
(void)({ const Value t134362 = P14_60633; ({ const Value t134363[] = {listed({listed({add(a2_60634, Value((num(w_60636) * 0.06))), add(b_60635, Value((num(h4_60637) * 1.02)))}), listed({add(a2_60634, Value((num(w_60636) * 0.6))), add(b_60635, Value((num(h4_60637) * 1.02)))}), listed({add(a2_60634, Value((num(w_60636) * 0.6))), b_60635}), listed({add(a2_60634, Value((num(w_60636) * 0.1))), b_60635}), listed({add(a2_60634, Value((num(w_60636) * 0.26))), add(b_60635, Value((num(h4_60637) * 0.45)))})}), Value(0.16)}; invoke(t134362, NM(218), SITE(90097), t134363, uint32_t(2)); }); });
(void)({ const Value t134364 = get(P14_60633, NM(110), SITE(90098)); invoke(t134364, NM(61), SITE(90099), nullptr, uint32_t(0)); });
return undefined;
}
// petrilogs 64812
Value w9904(const Call& c) { (void)c;     Value K_61179 = c[0]; Value q2_61180 = c[1]; Value T4_61181 = c[2]; 
Value P14_61182 = f92(K_61179, T4_61181, undefined); double n3_61183 = (3.0 + double(i32((num(({ const Value t135693 = T4_61181; ({ const Value t135694[] = {Value(1.0)}; invoke(t135693, NM(108), SITE(90928), t135694, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t135695 = T4_61181; ({ const Value t135696[] = {get(T4_61181, NM(0), SITE(90929)), get(T4_61181, NM(33), SITE(90930)), Value(3.4)}; invoke(t135695, NM(289), SITE(90931), t135696, uint32_t(3)); }); });
{ double e_61184 = 0.0;
for (; (e_61184 < n3_61183); (e_61184 = (e_61184 + 1.0))) {
{
Value a2_61185 = ({ double t135700 = ((-4.0) + (e_61184 * 2.2)); add(Value(t135700), ({ const Value t135698 = T4_61181; ({ const Value t135699[] = {Value((e_61184 + 4.0))}; invoke(t135698, NM(108), SITE(90932), t135699, uint32_t(1)); }); })); }); double t_61186 = (0.5 + (0.5 * num(({ const Value t135701 = T4_61181; ({ const Value t135702[] = {Value((e_61184 + 8.0))}; invoke(t135701, NM(108), SITE(90933), t135702, uint32_t(1)); }); })))); double w_61187 = (1.2 + (1.6 * num(({ const Value t135703 = T4_61181; ({ const Value t135704[] = {Value((e_61184 + 12.0))}; invoke(t135703, NM(108), SITE(90934), t135704, uint32_t(1)); }); }))));
(void)({ const Value t135705 = P14_61182; ({ const Value t135706[] = {a2_61185, Value(0.0), Value(w_61187), Value(t_61186), ({ Value t135707 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t135707, Jmod(e_61184, 3.0)); })}; invoke(t135705, NM(212), SITE(90935), t135706, uint32_t(5)); }); });
(void)({ const Value t135708 = P14_61182; ({ const Value t135709[] = {listed({listed({listed({add(a2_61185, Value((w_61187 * 0.5))), Value(0.02)}), listed({add(a2_61185, Value((w_61187 * 0.5))), Value(t_61186)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t135708, NM(213), SITE(90936), t135709, uint32_t(3)); }); });
(void)({ const Value t135710 = P14_61182; ({ const Value t135711[] = {a2_61185, Value((t_61186 / 2.0)), Value((t_61186 * 0.36)), Value((t_61186 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t135710, NM(216), SITE(90937), t135711, uint32_t(5)); }); });
(void)({ const Value t135712 = P14_61182; ({ const Value t135713[] = {a2_61185, Value((t_61186 / 2.0)), Value((t_61186 * 0.22)), Value((t_61186 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t135712, NM(216), SITE(90938), t135713, uint32_t(6)); }); });
(void)({ const Value t135714 = P14_61182; ({ const Value t135715[] = {a2_61185, Value((t_61186 / 2.0)), Value((t_61186 * 0.08)), Value((t_61186 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t135714, NM(216), SITE(90939), t135715, uint32_t(6)); }); });
}
} }
return undefined;
}
// behind3 65860
Value w9996(const Call& c) { (void)c;     Value K_61793 = c[0]; 
(void)f2470(K_61793);
(void)f2490(K_61793);
return undefined;
}
// parasol 66924
Value w10104(const Call& c) { Globals& G = *now_; (void)c;     Value K_62212 = c[0]; Value P14_62213 = c[1]; Value x_62214 = c[2]; Value col_62215 = c[3]; 
(void)({ const Value t137885 = P14_62213; ({ const Value t137886[] = {listed({listed({listed({x_62214, Value(0.0)}), listed({x_62214, Value(2.2)})})}), get(K_62212, NM(205), SITE(92140)), Value(1.2)}; invoke(t137885, NM(213), SITE(92141), t137886, uint32_t(3)); }); });
(void)({ const Value t137887 = P14_62213; ({ const Value t137888[] = {listed({listed({Value((num(x_62214) - 1.2)), Value(1.9)}), listed({Value((num(x_62214) - 0.7)), Value(2.3)}), listed({x_62214, Value(2.45)}), listed({add(x_62214, Value(0.7)), Value(2.3)}), listed({add(x_62214, Value(1.2)), Value(1.9)})}), col_62215}; invoke(t137887, NM(211), SITE(92142), t137888, uint32_t(2)); }); });
(void)({ const Value t137889 = P14_62213; ({ const Value t137890[] = {listed({listed({Value((num(x_62214) - 0.4)), Value(1.92)}), listed({Value((num(x_62214) - 0.25)), Value(2.38)}), listed({x_62214, Value(2.45)}), listed({add(x_62214, Value(0.25)), Value(2.38)}), listed({add(x_62214, Value(0.4)), Value(1.92)})}), ({ const Value t137891 = K_62212; ({ const Value t137892[] = {G.WHITE10_1986, Value(0.55)}; invoke(t137891, NM(198), SITE(92143), t137892, uint32_t(2)); }); }), Value(false)}; invoke(t137889, NM(211), SITE(92144), t137890, uint32_t(3)); }); });
return undefined;
}
// camp 67382
Value w10188(const Call& c) { (void)c;     Value K_62597 = c[0]; Value q2_62598 = c[1]; Value T4_62599 = c[2]; 
(void)({ Value t138945 = get(q2_62598, NM(64), SITE(92797)); Value t138946 = get(q2_62598, NM(88), SITE(92798)); f2538(K_62597, t138945, t138946, get(q2_62598, NM(92), SITE(92799)), T4_62599); });
return undefined;
}
// sheepfold 67822
Value w10243(const Call& c) { Globals& G = *now_; (void)c;     Value K_62891 = c[0]; Value i_62892 = c[1]; Value T4_62893 = c[2]; 
if (!truthy(({ const Value t139778[] = {K_62891, i_62892, Value((-18.0)), Value(18.0)}; call(G.wide2_2019, undefined, t139778, uint32_t(4)); }))) {
return undefined;
}
Value P14_62894 = ({ const Value t139779[] = {K_62891, i_62892, T4_62893}; call(G.at5_2018, undefined, t139779, uint32_t(3)); }); Value s2_62895 = ({ const Value t139780 = T4_62893; ({ const Value t139781[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t139780, NM(206), SITE(93361), t139781, uint32_t(1)); }); });
(void)({ const Value t139782 = K_62891; ({ const Value t139783[] = {made(SHAPE(1659), {get(i_62892, NM(64), SITE(93362)), add(get(i_62892, NM(88), SITE(93363)), Value(1.0)), get(i_62892, NM(86), SITE(93364)), get(T4_62893, NM(108), SITE(93365)), TX(1225)}), TX(1225), made(SHAPE(1174), {Value(9.0), Value(16.0)})}; invoke(t139782, NM(1429), SITE(93366), t139783, uint32_t(3)); }); });
Value l_62896 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_62897 = 0.0;
for (; (e_62897 <= 22.0); (e_62897 = (e_62897 + 1.0))) {
(void)({ const Value t139785 = l_62896; ({ const Value t139786[] = {listed({Value(((-11.0) + e_62897)), Value((0.95 + (0.14 * num(({ const Value t139787[] = {get(i_62892, NM(86), SITE(93367)), Value(e_62897)}; call(G.hash_29, undefined, t139787, uint32_t(2)); })))))})}; invoke(t139785, NM(5), SITE(93368), t139786, uint32_t(1)); }); });
} }
(void)({ const Value t139788 = l_62896; ({ const Value t139789[] = {listed({Value(11.0), Value(0.0)})}; invoke(t139788, NM(5), SITE(93369), t139789, uint32_t(1)); }); });
(void)({ const Value t139790 = P14_62894; ({ const Value t139791[] = {l_62896, s2_62895}; invoke(t139790, NM(211), SITE(93370), t139791, uint32_t(2)); }); });
(void)({ const Value t139792 = P14_62894; ({ const Value t139793[] = {({ Arr* t139794 = array(2); t139794->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t139794, ({ const Value t139795 = global(NM(136), SITE(93371)); ({ const Value t139796[] = {made(SHAPE(10), {Value(20.0)}), Value(function(w10244, "", 2, {}, 2))}; invoke(t139795, NM(80), SITE(93372), t139796, uint32_t(2)); }); })); Value{t139794}; }), ({ const Value t139797[] = {K_62891}; call(G.SKIRT_2015, undefined, t139797, uint32_t(1)); }), Value(0.7)}; invoke(t139792, NM(213), SITE(93373), t139793, uint32_t(3)); }); });
(void)({ const Value t139798[] = {K_62891, P14_62894, get(T4_62893, NM(206), SITE(93374)), get(i_62892, NM(86), SITE(93375)), made(SHAPE(1660), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_5741, undefined, t139798, uint32_t(5)); });
(void)({ const Value t139799 = K_62891; ({ const Value t139800[] = {Value((num(get(i_62892, NM(64), SITE(93376))) - 13.0)), get(i_62892, NM(88), SITE(93377)), ({ Obj* t139801 = object(4); copyInto(t139801, ({ const Value t139802 = K_62891; ({ const Value t139803[] = {Value(Jmod(num(get(i_62892, NM(86), SITE(93378))), 47.0))}; invoke(t139802, NM(330), SITE(93379), t139803, uint32_t(1)); }); })); t139801->put(NM(125), Value(2.0)); t139801->put(NM(126), TX(7518)); t139801->put(NM(10), TX(924)); Value{t139801}; })}; invoke(t139799, NM(107), SITE(93380), t139800, uint32_t(3)); }); });
(void)({ const Value t139804 = K_62891; ({ const Value t139805[] = {TX(502), Value((num(get(i_62892, NM(64), SITE(93381))) - 15.0)), get(i_62892, NM(88), SITE(93382)), made(SHAPE(1553), {Value(1.0), TX(7490), Value((num(get(K_62891, NM(105), SITE(93383))) * 5.0))})}; invoke(t139804, NM(926), SITE(93384), t139805, uint32_t(4)); }); });
return undefined;
}
// function 68101
Value w10266(const Call& c) { (void)c;     Value a2_63057 = c[0]; 
return listed({listed({a2_63057, Value(0.0)}), listed({a2_63057, Value(4.4)})});
}
// under10 68681
Value f10296(double a2_63228, Value col_63229, Value c2_63222, Value B12_63214, double y_63220, Value F6_63219, Value K_63212, Value T4_63215, Value L2_63223) { 
(void)({ const Value t140913 = c2_63222; invoke(t140913, NM(141), SITE(94138), nullptr, uint32_t(0)); });
(void)({ const Value t140914 = c2_63222; ({ const Value t140915[] = {({ const Value t140916 = B12_63214; ({ const Value t140917[] = {Value((-a2_63228))}; invoke(t140916, NM(90), SITE(94139), t140917, uint32_t(1)); }); }), ({ const Value t140918 = B12_63214; ({ const Value t140919[] = {Value(y_63220)}; invoke(t140918, NM(207), SITE(94140), t140919, uint32_t(1)); }); })}; invoke(t140914, NM(148), SITE(94141), t140915, uint32_t(2)); }); });
(void)({ const Value t140920 = c2_63222; ({ const Value t140921[] = {({ const Value t140922 = B12_63214; ({ const Value t140923[] = {Value(a2_63228)}; invoke(t140922, NM(90), SITE(94142), t140923, uint32_t(1)); }); }), ({ const Value t140924 = B12_63214; ({ const Value t140925[] = {Value(y_63220)}; invoke(t140924, NM(207), SITE(94143), t140925, uint32_t(1)); }); })}; invoke(t140920, NM(147), SITE(94144), t140921, uint32_t(2)); }); });
(void)({ const Value t140926 = c2_63222; ({ const Value t140927[] = {({ const Value t140928 = F6_63219; ({ const Value t140929[] = {Value(a2_63228)}; invoke(t140928, NM(90), SITE(94145), t140929, uint32_t(1)); }); }), ({ const Value t140930 = F6_63219; ({ const Value t140931[] = {Value(y_63220)}; invoke(t140930, NM(207), SITE(94146), t140931, uint32_t(1)); }); })}; invoke(t140926, NM(147), SITE(94147), t140927, uint32_t(2)); }); });
(void)({ const Value t140932 = c2_63222; ({ const Value t140933[] = {({ const Value t140934 = F6_63219; ({ const Value t140935[] = {Value((-a2_63228))}; invoke(t140934, NM(90), SITE(94148), t140935, uint32_t(1)); }); }), ({ const Value t140936 = F6_63219; ({ const Value t140937[] = {Value(y_63220)}; invoke(t140936, NM(207), SITE(94149), t140937, uint32_t(1)); }); })}; invoke(t140932, NM(147), SITE(94150), t140933, uint32_t(2)); }); });
(void)({ const Value t140938 = c2_63222; invoke(t140938, NM(146), SITE(94151), nullptr, uint32_t(0)); });
(void)({ const Value t140939 = f10295(col_63229, K_63212, T4_63215, L2_63223); set(c2_63222, NM(49), t140939, SITE(94152)); t140939; });
(void)({ const Value t140940 = c2_63222; invoke(t140940, NM(143), SITE(94153), nullptr, uint32_t(0)); });
return undefined;
}
// function 68791
Value w10324(const Call& c) { (void)c;   const Value heap5_63325 = c.fn->held_()[0]; const Value land_63319 = c.fn->held_()[1]; const Value k_63321 = c.fn->held_()[2];   
return ({ const Value t141115 = ({ const Value t141111 = ({ const Value t141106 = heap5_63325; !truthy(t141106) ? t141106 : Value(!truthy(({ Value t141103; t141103 = ({ const Value t141104 = get(land_63319, NM(1411), SITE(94270)); if (t141104.none()) goto L141102; ({ const Value t141105[] = {k_63321}; invoke(t141104, NM(10), SITE(94271), t141105, uint32_t(1)); }); }); L141102: t141103; }))); }); !truthy(t141111) ? t141111 : Value(!truthy(({ Value t141108; t141108 = ({ const Value t141109 = get(land_63319, NM(1407), SITE(94272)); if (t141109.none()) goto L141107; ({ const Value t141110[] = {k_63321}; invoke(t141109, NM(10), SITE(94273), t141110, uint32_t(1)); }); }); L141107: t141108; }))); }); !truthy(t141115) ? t141115 : Value(!truthy(({ Value t141113; t141113 = ({ const Value t141114 = get(land_63319, NM(1472), SITE(94274)); if (t141114.none()) goto L141112; element(t141114, k_63321); }); L141112: t141113; }))); });
}
// function 69216
Value w10376(const Call& c) { (void)c;   const Value S37_63481 = c.fn->held_()[0];   
{ double e_63485 = 0.0;
for (; (e_63485 < 3.0); (e_63485 = (e_63485 + 1.0))) {
(void)({ double t141628 = ((-1.1) + (e_63485 * 1.0)); Value t141629 = ((e_63485 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2588(S37_63481, t141628, 0.94, 0.98, 0.46, t141629, 5.0, (e_63485 * 11.0)); });
} }
(void)({ const Value t141630 = S37_63481; ({ const Value t141631[] = {Value(2.6), made(SHAPE(1673), {Value(0.0), Value((-1.0))})}; invoke(t141630, NM(107), SITE(94570), t141631, uint32_t(2)); }); });
return undefined;
}
// foot4 70369
Value w10453(const Call& c) { (void)c;     Value K_63816 = c[0]; Value X_63817 = c[1]; Value z_63818 = c[2]; 
return listed({({ const Value t142334 = K_63816; ({ const Value t142335[] = {X_63817, z_63818}; invoke(t142334, NM(268), SITE(94954), t142335, uint32_t(2)); }); }), ({ Value t142342 = ({ const Value t142336 = K_63816; ({ const Value t142337[] = {(less(z_63818, Value(52.0), 0) ? ({ const Value t142338 = get(K_63816, NM(101), SITE(94955)); ({ const Value t142339[] = {X_63817}; invoke(t142338, NM(344), SITE(94956), t142339, uint32_t(1)); }); }) : ({ const Value t142340 = get(K_63816, NM(63), SITE(94957)); ({ const Value t142341[] = {X_63817, z_63818}; invoke(t142340, NM(6), SITE(94958), t142341, uint32_t(2)); }); })), z_63818}; invoke(t142336, NM(269), SITE(94959), t142337, uint32_t(2)); }); }); add(t142342, Value((less(z_63818, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t142343 = get(K_63816, NM(166), SITE(94960)); (num(t142343) / num(add(z_63818, get(K_63816, NM(257), SITE(94961))))); }))});
}
// plant3 70375
Value w10455(const Call& c) { Globals& G = *now_; (void)c;     Value K_63830 = c[0]; Value P14_63831 = c[1]; Value a2_63832 = c[2]; Value h4_63833 = c[3]; Value s2_63834 = c[4]; Value q2_63835 = c[5]; 
const Value t142355 = K_63830; needObject(t142355); Value c2_63836 = get(t142355, NM(110), SITE(94968)); Value G15_63837 = ({ const Value t142356[] = {s2_63834}; call(G.palm3_2094, undefined, t142356, uint32_t(1)); });
(void)({ const Value t142363 = ({ const Value t142357 = K_63830; ({ const Value t142358[] = {({ const Value t142359 = K_63830; ({ const Value t142360[] = {({ const Value t142361 = get(K_63830, NM(154), SITE(94969)); ({ const Value t142362[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t142361, NM(237), SITE(94970), t142362, uint32_t(1)); }); }), get(get(K_63830, NM(154), SITE(94971)), NM(63), SITE(94972)), Value((0.35 * num(get(get(K_63830, NM(154), SITE(94973)), NM(189), SITE(94974)))))}; invoke(t142359, NM(199), SITE(94975), t142360, uint32_t(3)); }); })}; invoke(t142357, NM(198), SITE(94976), t142358, uint32_t(1)); }); }); set(c2_63836, NM(49), t142363, SITE(94977)); t142363; });
(void)f10456(listed({get(G15_63837, NM(195), SITE(94978))}), c2_63836, P14_63831, a2_63832, h4_63833);
(void)({ const Value t142364 = q2_63835; set(c2_63836, NM(49), t142364, SITE(94979)); t142364; });
(void)f10456(({ const Value t142365 = get(G15_63837, NM(194), SITE(94980)); ({ const Value t142366[] = {Value(function(w10457, "", 1, {G15_63837}, 2))}; invoke(t142365, NM(4), SITE(94981), t142366, uint32_t(1)); }); }), c2_63836, P14_63831, a2_63832, h4_63833);
return undefined;
}
// lookout 71550
Value w10543(const Call& c) { Globals& G = *now_; (void)c;     Value K_64703 = c[0]; Value q2_64704 = c[1]; Value T4_64705 = c[2]; 
Value P14_64706 = ({ const Value t144972[] = {K_64703, get(T4_64705, NM(0), SITE(96724)), get(T4_64705, NM(33), SITE(96725)), get(T4_64705, NM(200), SITE(96726)), get(T4_64705, NM(205), SITE(96727))}; call(G.pen5_2078, undefined, t144972, uint32_t(5)); }); Value f3_64707 = get(T4_64705, NM(143), SITE(96728)); const Value t144973 = T4_64705; needObject(t144973); Value r_64708 = get(t144973, NM(108), SITE(96729)); Value l_64709 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t144974 = 0.9; set(get(K_64703, NM(110), SITE(96730)), NM(144), Value(t144974), SITE(96731)); t144974; });
{ double a2_64710 = (-7.0);
for (; (a2_64710 <= 7.0); (void)(a2_64710 = (a2_64710 + 2.0))) {
(void)({ const Value t144976 = l_64709; ({ const Value t144977[] = {listed({listed({Value(a2_64710), Value(0.0)}), listed({Value(a2_64710), Value(0.95)})})}; invoke(t144976, NM(5), SITE(96732), t144977, uint32_t(1)); }); });
} }
(void)({ const Value t144978 = K_64703; ({ const Value t144979[] = {Value((num(get(q2_64704, NM(64), SITE(96733))) - 5.0)), add(get(q2_64704, NM(88), SITE(96734)), Value(0.2)), ({ Obj* t144980 = object(3); copyInto(t144980, ({ const Value t144981 = K_64703; ({ const Value t144982[] = {add(get(q2_64704, NM(92), SITE(96735)), Value(1.0))}; invoke(t144981, NM(330), SITE(96736), t144982, uint32_t(1)); }); })); t144980->put(NM(95), TX(949)); t144980->put(NM(96), Value(1.0)); Value{t144980}; })}; invoke(t144978, NM(107), SITE(96737), t144979, uint32_t(3)); }); });
(void)({ const Value t144983 = K_64703; ({ const Value t144984[] = {Value((num(get(q2_64704, NM(64), SITE(96738))) - 5.8)), add(get(q2_64704, NM(88), SITE(96739)), Value(0.2)), ({ Obj* t144985 = object(3); copyInto(t144985, ({ const Value t144986 = K_64703; ({ const Value t144987[] = {add(get(q2_64704, NM(92), SITE(96740)), Value(2.0))}; invoke(t144986, NM(330), SITE(96741), t144987, uint32_t(1)); }); })); t144985->put(NM(95), TX(51)); t144985->put(NM(96), Value(1.0)); Value{t144985}; })}; invoke(t144983, NM(107), SITE(96742), t144984, uint32_t(3)); }); });
(void)({ const Value t144988 = P14_64706; ({ const Value t144989[] = {l_64709, ({ const Value t144990[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_64707, undefined, t144990, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T4_64705, NM(200), SITE(96743))))))}; invoke(t144988, NM(213), SITE(96744), t144989, uint32_t(3)); }); });
(void)({ const Value t144991 = K_64703; ({ const Value t144992[] = {Value((num(get(q2_64704, NM(64), SITE(96745))) - 3.0)), Value((num(get(q2_64704, NM(88), SITE(96746))) - 0.4)), ({ Obj* t144993 = object(3); copyInto(t144993, ({ const Value t144994 = K_64703; ({ const Value t144995[] = {get(q2_64704, NM(92), SITE(96747))}; invoke(t144994, NM(330), SITE(96748), t144995, uint32_t(1)); }); })); t144993->put(NM(10), TX(614)); t144993->put(NM(96), Value((-1.0))); Value{t144993}; })}; invoke(t144991, NM(107), SITE(96749), t144992, uint32_t(3)); }); });
{ double e_64711 = 0.0;
for (; (e_64711 < 3.0); (e_64711 = (e_64711 + 1.0))) {
(void)({ const Value t144997[] = {K_64703, ({ Value t144998 = add(get(q2_64704, NM(64), SITE(96750)), Value(1.0)); add(t144998, Value((e_64711 * 1.1))); }), Value((num(get(q2_64704, NM(88), SITE(96751))) - 0.6)), Value(({ double t145000 = double(i32((num(({ const Value t144999[] = {Value(3.0)}; call(r_64708, undefined, t144999, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t145000 + e_64711); }))}; call(G.scoot_2135, undefined, t144997, uint32_t(4)); });
} }
if (less(({ const Value t145001[] = {Value(1.0)}; call(r_64708, undefined, t145001, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t145002 = P14_64706; ({ const Value t145003[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t145004[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_64707, undefined, t145004, uint32_t(1)); })}; invoke(t145002, NM(212), SITE(96752), t145003, uint32_t(5)); }); });
(void)({ const Value t145005 = P14_64706; ({ const Value t145006[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T4_64705, NM(205), SITE(96753)), Value(1.2)}; invoke(t145005, NM(213), SITE(96754), t145006, uint32_t(3)); }); });
(void)({ const Value t145007 = P14_64706; ({ const Value t145008[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t145009[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_64707, undefined, t145009, uint32_t(1)); })}; invoke(t145007, NM(211), SITE(96755), t145008, uint32_t(2)); }); });
(void)({ const Value t145010 = K_64703; ({ const Value t145011[] = {add(get(q2_64704, NM(64), SITE(96756)), Value(7.2)), get(q2_64704, NM(88), SITE(96757)), ({ Obj* t145012 = object(3); copyInto(t145012, ({ const Value t145013 = K_64703; ({ const Value t145014[] = {add(get(q2_64704, NM(92), SITE(96758)), Value(5.0))}; invoke(t145013, NM(330), SITE(96759), t145014, uint32_t(1)); }); })); t145012->put(NM(95), TX(51)); t145012->put(NM(96), Value((-1.0))); Value{t145012}; })}; invoke(t145010, NM(107), SITE(96760), t145011, uint32_t(3)); }); });
}
}
return undefined;
}
// function 73054
Value w10619(const Call& c) { (void)c;     Value e_65219 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_65219) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_65219) * 3.0))), Value(3.5)})});
}
// function 74276
Value w10707(const Call& c) { (void)c;   const Value r_65880 = c.fn->held_()[0];  Value a2_65889 = c[0]; 
return ({ const Value t148223[] = {add(a2_65889, Value(20.0))}; call(r_65880, undefined, t148223, uint32_t(1)); });
}
// function 75006
Value w10778(const Call& c) { (void)c;   const Value q2_66406 = c.fn->held_()[0]; const Value K_66405 = c.fn->held_()[1];  Value X_66412 = c[0]; 
return (less(get(q2_66406, NM(88), SITE(99692)), Value(52.0), 0) ? ({ const Value t149925 = get(K_66405, NM(101), SITE(99687)); ({ const Value t149926[] = {X_66412}; invoke(t149925, NM(344), SITE(99688), t149926, uint32_t(1)); }); }) : ({ const Value t149927 = get(K_66405, NM(63), SITE(99689)); ({ const Value t149928[] = {X_66412, get(q2_66406, NM(88), SITE(99690))}; invoke(t149927, NM(6), SITE(99691), t149928, uint32_t(2)); }); }));
}
// school 75234
Value w10812(const Call& c) { Globals& G = *now_; (void)c;     Value e_66596 = c[0]; 
return ({ const Value t150392 = ({ const Value t150391[] = {e_66596}; call(G.dryDay2_2225, undefined, t150391, uint32_t(1)); }); !truthy(t150392) ? t150392 : Value(less(get(e_66596, NM(297), SITE(100020)), Value(5.0), 1)); });
}
// roof4 76954
Value f10934(double a2_66967, double y_66968, double h4_66969, double k_66970, Value P14_66954, Value red_66958, Value rim4_66959, Value T4_66953, Value gold_66957) { 
(void)({ const Value t151235 = P14_66954; ({ const Value t151236[] = {listed({listed({Value((-a2_66967)), Value(y_66968)}), listed({Value(((-a2_66967) + (h4_66969 * k_66970))), Value((y_66968 + h4_66969))}), listed({Value((a2_66967 - (h4_66969 * k_66970))), Value((y_66968 + h4_66969))}), listed({Value(a2_66967), Value(y_66968)})}), red_66958}; invoke(t151235, NM(211), SITE(100455), t151236, uint32_t(2)); }); });
(void)({ const Value t151237 = P14_66954; ({ const Value t151238[] = {listed({listed({listed({Value(((-a2_66967) + 0.3)), Value((y_66968 + 0.35))}), listed({Value((a2_66967 - 0.3)), Value((y_66968 + 0.35))})})}), rim4_66959, Value(Jmax(1.4, (0.5 * num(get(T4_66953, NM(200), SITE(100456))))))}; invoke(t151237, NM(213), SITE(100457), t151238, uint32_t(3)); }); });
for (Walk t151239(listed({Value((-1.0)), Value(1.0)})); t151239.next();) { Value d_66971 = t151239.now();
(void)({ const Value t151240 = P14_66954; ({ const Value t151241[] = {listed({listed({Value((num(d_66971) * (a2_66967 - 0.3))), Value(y_66968)}), listed({Value((num(d_66971) * (a2_66967 + 1.2))), Value((y_66968 + 0.2)), Value((num(d_66971) * (a2_66967 + 1.7))), Value((y_66968 + 2.2))})}), null, gold_66957, Value(Jmax(1.4, (0.24 * num(get(T4_66953, NM(200), SITE(100458))))))}; invoke(t151240, NM(461), SITE(100459), t151241, uint32_t(4)); }); });
}
return undefined;
}
// function 78745
Value w11055(const Call& c) { (void)c;     Value a2_67537 = c[0]; Value b_67538 = c[1]; 
return Value(({ Value t152410 = element(b_67538, 3.0); (num(t152410) - num(element(a2_67537, 3.0))); }));
}
// roadboards 79118
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value K_67771 = c[0]; Value i_67772 = c[1]; Value T4_67773 = c[2]; 
const Value t153387 = T4_67773; needObject(t153387); Value r_67774 = get(t153387, NM(108), SITE(101686)); Value P14_67775 = ({ const Value t153388[] = {K_67771, i_67772, T4_67773}; call(G.begin_2315, undefined, t153388, uint32_t(3)); }); Value mat5_67776 = ({ const Value t153389[] = {K_67771}; call(G.near6_2075, undefined, t153389, uint32_t(1)); }); const Value t153390 = K_67771; needObject(t153390); Value c2_67777 = get(t153390, NM(110), SITE(101687)); Value L2_67778 = get(t153390, NM(154), SITE(101688));
{ double j_67779 = 0.0;
for (; (j_67779 < 3.0); (j_67779 = (j_67779 + 1.0))) {
{
double a2_67780 = ((-22.0) + (j_67779 * 17.0)); double h4_67781 = (5.0 + (2.0 * num(({ const Value t153392[] = {Value(j_67779)}; call(r_67774, undefined, t153392, uint32_t(1)); })))); double k_67782 = Jmod(num(({ Value t153393 = get(i_67772, NM(86), SITE(101689)); add(t153393, Value((j_67779 * 3.0))); })), 9.0); Value back4_67783 = ({ const Value t153394[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_67782)}; call(mat5_67776, undefined, t153394, uint32_t(1)); });
(void)({ const Value t153395 = P14_67775; ({ const Value t153396[] = {listed({listed({listed({Value((a2_67780 + 2.5)), Value(0.0)}), listed({Value((a2_67780 + 2.5)), Value(h4_67781)})}), listed({listed({Value((a2_67780 + 10.5)), Value(0.0)}), listed({Value((a2_67780 + 10.5)), Value(h4_67781)})})}), ({ const Value t153397[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_67776, undefined, t153397, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_67775, NM(200), SITE(101690))))))}; invoke(t153395, NM(213), SITE(101691), t153396, uint32_t(3)); }); });
(void)({ const Value t153398 = P14_67775; ({ const Value t153399[] = {Value(a2_67780), Value(h4_67781), Value(13.0), Value(4.6), back4_67783}; invoke(t153398, NM(212), SITE(101692), t153399, uint32_t(5)); }); });
Value t_67784 = element(listed({listed({TX(7775), TX(7776)}), listed({TX(7777), TX(7778)}), listed({TX(7779), TX(7780)}), listed({TX(7764), TX(7781)}), listed({TX(7782), TX(7783)}), listed({TX(7784), TX(7785)}), listed({TX(7786), TX(7787)}), listed({TX(7788), TX(7789)}), listed({TX(7790), TX(7791)})}), k_67782); Value dark4_67785 = (truthy(({ const Value t153400 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t153401[] = {Value(k_67782)}; invoke(t153400, NM(249), SITE(101693), t153401, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t153402 = P14_67775; ({ const Value t153403[] = {element(t_67784, 0.0), Value((a2_67780 + 6.5)), Value((h4_67781 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_67784, 0.0), SITE(101694)))))), ({ const Value t153404 = K_67771; ({ const Value t153405[] = {dark4_67785, Value(0.97)}; invoke(t153404, NM(198), SITE(101695), t153405, uint32_t(2)); }); })}; invoke(t153402, NM(60), SITE(101696), t153403, uint32_t(5)); }); });
(void)({ const Value t153406 = P14_67775; ({ const Value t153407[] = {element(t_67784, 1.0), Value((a2_67780 + 6.5)), Value((h4_67781 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_67784, 1.0), SITE(101697)))))), ({ const Value t153408 = K_67771; ({ const Value t153409[] = {dark4_67785, Value(0.9)}; invoke(t153408, NM(198), SITE(101698), t153409, uint32_t(2)); }); })}; invoke(t153406, NM(60), SITE(101699), t153407, uint32_t(5)); }); });
if (less(get(L2_67778, NM(189), SITE(101700)), Value(0.02), 1)) {
{
(void)({ const Value t153412 = ({ const Value t153410 = K_67771; ({ const Value t153411[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L2_67778, NM(189), SITE(101701)))))}; invoke(t153410, NM(198), SITE(101702), t153411, uint32_t(2)); }); }); set(c2_67777, NM(49), t153412, SITE(101703)); t153412; });
(void)({ const Value t153413 = c2_67777; ({ const Value t153414[] = {({ const Value t153415 = P14_67775; ({ const Value t153416[] = {Value(a2_67780)}; invoke(t153415, NM(90), SITE(101704), t153416, uint32_t(1)); }); }), ({ const Value t153417 = P14_67775; ({ const Value t153418[] = {Value((h4_67781 + 4.6))}; invoke(t153417, NM(207), SITE(101705), t153418, uint32_t(1)); }); }), Value((13.0 * num(get(P14_67775, NM(200), SITE(101706))))), Value((4.6 * num(get(P14_67775, NM(200), SITE(101707)))))}; invoke(t153413, NM(243), SITE(101708), t153414, uint32_t(4)); }); });
}
}
(void)({ const Value t153419[] = {K_67771, P14_67775, listed({listed({Value((a2_67780 + 2.0)), Value((h4_67781 - 0.3))}), listed({Value((a2_67780 + 6.5)), Value((h4_67781 - 0.3))}), listed({Value((a2_67780 + 11.0)), Value((h4_67781 - 0.3))})}), G.WARM14_2305, Value(1.0), Value(1.6)}; call(G.lampRow_2128, undefined, t153419, uint32_t(6)); });
}
} }
return undefined;
}
// guardtower 79360
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value K_67924 = c[0]; Value q2_67925 = c[1]; Value T4_67926 = c[2]; 
const Value t153853 = T4_67926; needObject(t153853); Value r_67927 = get(t153853, NM(108), SITE(101949)); Value m3_67928 = get(t153853, NM(200), SITE(101950)); Value P14_67929 = ({ const Value t153854[] = {K_67924, T4_67926}; call(G.small5_2316, undefined, t153854, uint32_t(2)); }); Value f3_67930 = get(T4_67926, NM(143), SITE(101951)); Value a2_67931 = ({ Value t153856 = G.SHADE_2311; element(t153856, double(i32((num(({ const Value t153855[] = {Value(1.0)}; call(r_67927, undefined, t153855, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_67932 = ({ Value t153858 = G.PASTEL_2308; element(t153858, double(i32((num(({ const Value t153857[] = {Value(2.0)}; call(r_67927, undefined, t153857, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_67933 = (less(get(get(K_67924, NM(154), SITE(101952)), NM(189), SITE(101953)), Value(0.4), 0) && less(get(get(K_67924, NM(102), SITE(101954)), NM(83), SITE(101955)), Value(0.4), 0));
(void)({ const Value t153859 = T4_67926; ({ const Value t153860[] = {get(T4_67926, NM(0), SITE(101956)), get(T4_67926, NM(33), SITE(101957)), Value(2.4)}; invoke(t153859, NM(289), SITE(101958), t153860, uint32_t(3)); }); });
(void)({ const Value t153861 = P14_67929; ({ const Value t153862[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t153863[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_67930, undefined, t153863, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_67928))))}; invoke(t153861, NM(213), SITE(101959), t153862, uint32_t(3)); }); });
(void)({ const Value t153864 = P14_67929; ({ const Value t153865[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t153866[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_67930, undefined, t153866, uint32_t(1)); })}; invoke(t153864, NM(212), SITE(101960), t153865, uint32_t(5)); }); });
(void)({ const Value t153867 = P14_67929; ({ const Value t153868[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t153869[] = {b_67932}; call(f3_67930, undefined, t153869, uint32_t(1)); })}; invoke(t153867, NM(212), SITE(101961), t153868, uint32_t(5)); }); });
{ double e_67934 = 0.0;
for (; (e_67934 < 3.0); (e_67934 = (e_67934 + 1.0))) {
(void)({ const Value t153871 = P14_67929; ({ const Value t153872[] = {Value(((-1.3) + (e_67934 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t153873[] = {a2_67931}; call(f3_67930, undefined, t153873, uint32_t(1)); }), Value(false)}; invoke(t153871, NM(212), SITE(101962), t153872, uint32_t(6)); }); });
} }
(void)({ const Value t153874 = P14_67929; ({ const Value t153875[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t153876 = K_67924; ({ const Value t153877[] = {({ const Value t153878 = K_67924; ({ const Value t153879[] = {({ const Value t153880 = get(K_67924, NM(154), SITE(101963)); ({ const Value t153881[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t153880, NM(237), SITE(101964), t153881, uint32_t(1)); }); }), get(get(K_67924, NM(154), SITE(101965)), NM(63), SITE(101966)), Value(0.3)}; invoke(t153878, NM(199), SITE(101967), t153879, uint32_t(3)); }); })}; invoke(t153876, NM(198), SITE(101968), t153877, uint32_t(1)); }); }), Value(true)}; invoke(t153874, NM(212), SITE(101969), t153875, uint32_t(6)); }); });
if (less(({ const Value t153882[] = {Value(3.0)}; call(r_67927, undefined, t153882, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t153883 = P14_67929; ({ const Value t153884[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t153885[] = {a2_67931}; call(f3_67930, undefined, t153885, uint32_t(1)); })}; invoke(t153883, NM(211), SITE(101970), t153884, uint32_t(2)); }); });
 } else { (void)({ const Value t153886 = P14_67929; ({ const Value t153887[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t153888[] = {a2_67931}; call(f3_67930, undefined, t153888, uint32_t(1)); })}; invoke(t153886, NM(211), SITE(101971), t153887, uint32_t(2)); }); });
 }
(void)({ const Value t153889 = P14_67929; ({ const Value t153890[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T4_67926, NM(205), SITE(101972))}; invoke(t153889, NM(213), SITE(101973), t153890, uint32_t(2)); }); });
(void)({ const Value t153891 = P14_67929; ({ const Value t153892[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_67924, NM(105), SITE(101974))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t153893[] = {(less(({ const Value t153894[] = {Value(4.0)}; call(r_67927, undefined, t153894, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_67930, undefined, t153893, uint32_t(1)); }), Value(false)}; invoke(t153891, NM(211), SITE(101975), t153892, uint32_t(3)); }); });
if (day_2_67933) {
{
const Value t153899 = listOf(listed({({ const Value t153895 = P14_67929; ({ const Value t153896[] = {Value(1.7)}; invoke(t153895, NM(90), SITE(101976), t153896, uint32_t(1)); }); }), ({ const Value t153897 = P14_67929; ({ const Value t153898[] = {Value(1.8)}; invoke(t153897, NM(207), SITE(101977), t153898, uint32_t(1)); }); })})); Value x_67935 = element(t153899, 0.0); Value y_67936 = element(t153899, 1.0);
(void)({ x_67935; undefined; });
(void)({ y_67936; undefined; });
(void)({ const Value t153900 = P14_67929; ({ const Value t153901[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t153902[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_67930, undefined, t153902, uint32_t(1)); }), Value(false)}; invoke(t153900, NM(212), SITE(101978), t153901, uint32_t(6)); }); });
(void)({ const Value t153903 = P14_67929; ({ const Value t153904[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t153905[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_67930, undefined, t153905, uint32_t(1)); }), Value(false)}; invoke(t153903, NM(215), SITE(101979), t153904, uint32_t(5)); }); });
}
}
(void)({ const Value t153906 = P14_67929; ({ const Value t153907[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t153908[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_67930, undefined, t153908, uint32_t(1)); })}; invoke(t153906, NM(211), SITE(101980), t153907, uint32_t(2)); }); });
return undefined;
}
// gullflock 79462
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value K_68008 = c[0]; Value q2_68009 = c[1]; Value T4_68010 = c[2]; 
double n3_68011 = (9.0 + double(i32((num(({ const Value t154083 = T4_68010; ({ const Value t154084[] = {Value(1.0)}; invoke(t154083, NM(108), SITE(102083), t154084, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_68012 = ((((std::fabs(({ Value t154085 = get(K_68008, NM(64), SITE(102084)); (num(t154085) - num(get(q2_68009, NM(64), SITE(102085)))); })) < 26.0) && less(get(K_68008, NM(150), SITE(102086)), Value(14.0), 1)) && less(get(q2_68009, NM(88), SITE(102087)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_68012; undefined; });
{ double j_68013 = 0.0;
for (; (j_68013 < n3_68011); (j_68013 = (j_68013 + 1.0))) {
{
Value X_68014 = ({ Value t154092 = ({ Value t154089 = get(q2_68009, NM(64), SITE(102088)); add(t154089, Value(((num(({ const Value t154087 = T4_68010; ({ const Value t154088[] = {Value((3.0 + j_68013))}; invoke(t154087, NM(108), SITE(102089), t154088, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t154092, Value(((std::sin(({ double t154091 = (num(get(K_68008, NM(105), SITE(102091))) * 0.5); (t154091 + (j_68013 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t154090 = (num(get(K_68008, NM(105), SITE(102090))) * 3.0); (t154090 + j_68013); }))) : 0.0))); }); double z_68015 = ({ Value t154095 = get(q2_68009, NM(88), SITE(102092)); (num(t154095) - (4.0 * num(({ const Value t154093 = T4_68010; ({ const Value t154094[] = {Value((30.0 + j_68013))}; invoke(t154093, NM(108), SITE(102093), t154094, uint32_t(1)); }); })))); }); const Value t154097 = listOf(({ const Value t154096[] = {K_68008, X_68014, Value(z_68015)}; call(G.foot4_2120, undefined, t154096, uint32_t(3)); })); Value x_68016 = element(t154097, 0.0); Value y_68017 = element(t154097, 1.0); Value m3_68018 = element(t154097, 2.0); Value P14_68019 = ({ const Value t154098[] = {K_68008, x_68016, y_68017, m3_68018, get(T4_68010, NM(205), SITE(102094)), Value((less(({ const Value t154099 = T4_68010; ({ const Value t154100[] = {Value((50.0 + j_68013))}; invoke(t154099, NM(108), SITE(102095), t154100, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t154098, uint32_t(6)); });
(void)({ const Value t154101 = P14_68019; ({ const Value t154102[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t154103 = T4_68010; ({ const Value t154104[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t154103, NM(143), SITE(102096), t154104, uint32_t(1)); }); }), Value(less(m3_68018, Value(7.0), 1))}; invoke(t154101, NM(461), SITE(102097), t154102, uint32_t(3)); }); });
(void)({ const Value t154105 = P14_68019; ({ const Value t154106[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t154107 = T4_68010; ({ const Value t154108[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t154107, NM(143), SITE(102098), t154108, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_68018))))}; invoke(t154105, NM(213), SITE(102099), t154106, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 79513
Value w11119(const Call& c) { (void)c;   const Value K_68059 = c.fn->held_()[0]; const Value q2_68060 = c.fn->held_()[1];  Value X_68063 = c[0]; 
return ({ const Value t154206 = get(K_68059, NM(63), SITE(102170)); ({ const Value t154207[] = {X_68063, get(q2_68060, NM(88), SITE(102171))}; invoke(t154206, NM(6), SITE(102172), t154207, uint32_t(2)); }); });
}
// mat5 80170
Value f11183(Value q2_68438, Value K_68427, Value T4_68430) { 
return ({ const Value t155383 = K_68427; ({ const Value t155384[] = {({ const Value t155385 = T4_68430; ({ const Value t155386[] = {q2_68438}; invoke(t155385, NM(614), SITE(102995), t155386, uint32_t(1)); }); })}; invoke(t155383, NM(198), SITE(102996), t155384, uint32_t(1)); }); });
}
// dark2 80309
Value w11188(const Call& c) { Globals& G = *now_; (void)c;     Value K_68457 = c[0]; Value a2_68458 = c[1]; 
return ({ const Value t155397 = K_68457; ({ const Value t155398[] = {G.BLACK15_2373, a2_68458}; invoke(t155397, NM(198), SITE(103013), t155398, uint32_t(2)); }); });
}
// function 80374
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value i_68533 = c[0]; 
return ({ Value t155526 = G.SHORES_2394; element(t155526, get(i_68533, NM(149), SITE(103084))); });
}
// species 83373
Value w11444(const Call& c) { (void)c;     Value r_69878 = c[0]; 
return (less(r_69878, Value(0.5), 0) ? listed({TX(2034), Value(9.0), Value(14.0)}) : (less(r_69878, Value(0.84), 0) ? listed({TX(2043), Value(6.0), Value(11.0)}) : listed({TX(2033), Value(9.0), Value(13.0)})));
}
// tree 84597
Value w11558(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70371 = c[0]; Value w_70372 = c[1]; Value h4_70373 = c[2]; Value sd_70374 = c[3]; 
double k_70376 = Jmod(num(sd_70374), 3.0); Value tr_70377 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t160282 = B12_70371; ({ const Value t160283[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f11559(1.0, sd_70374)) - 0.5)) * num(w_70372))), Value((num(h4_70373) * 0.5))})}), tr_70377, Value((num(h4_70373) * 0.045))}; invoke(t160282, NM(204), SITE(105692), t160283, uint32_t(3)); }); });
if ((k_70376 == 2.0)) {
{
{ double i_70379 = 0.0;
for (; (i_70379 < 7.0); (i_70379 = (i_70379 + 1.0))) {
{
double y_70380 = (num(h4_70373) * (0.2 + (0.11 * i_70379))); double W8_70381 = ({ double t160285 = (num(w_70372) * 0.42); (t160285 * (1.0 - (i_70379 / 8.0))); });
(void)({ const Value t160286 = B12_70371; ({ const Value t160287[] = {listed({listed({Value((-W8_70381)), Value(y_70380)}), listed({Value(((-W8_70381) * 0.3)), Value((y_70380 + (num(h4_70373) * 0.2)))}), listed({Value((W8_70381 * 0.3)), Value((y_70380 + (num(h4_70373) * 0.2)))}), listed({Value(W8_70381), Value(y_70380)})}), element(G.LEAFS_2525, 2.0), Value(0.16)}; invoke(t160286, NM(211), SITE(105693), t160287, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t160288(listed({Value((-0.2)), Value(0.22)})); t160288.next();) { Value x_70382 = t160288.now();
(void)({ const Value t160289 = B12_70371; ({ const Value t160290[] = {listed({listed({Value(0.0), Value((num(h4_70373) * 0.34))}), listed({Value((num(x_70382) * num(w_70372))), Value((num(h4_70373) * 0.6))})}), tr_70377, Value((num(h4_70373) * 0.025))}; invoke(t160289, NM(204), SITE(105694), t160290, uint32_t(3)); }); });
}
{ double e_70383 = 0.0;
for (; (e_70383 < 3.0); (e_70383 = (e_70383 + 1.0))) {
{
Value c2_70384 = get(B12_70371, NM(110), SITE(105695));
(void)({ const Value t160292 = c2_70384; invoke(t160292, NM(141), SITE(105696), nullptr, uint32_t(0)); });
{ double i_70385 = 0.0;
for (; (i_70385 < 9.0); (i_70385 = (i_70385 + 1.0))) {
{
double a2_70386 = ({ double t160294 = (i_70385 / 9.0); (t160294 * G.TAU44_2515); }); double R3_70387 = (num(w_70372) * (0.13 + (0.07 * num(f11559(({ double t160295 = i_70385; (t160295 + (e_70383 * 9.0)); }), sd_70374))))); double X_70388 = ({ double t160297 = ({ double t160296 = (std::cos(a2_70386) * num(w_70372)); (t160296 * (0.27 - (0.06 * e_70383))); }); (t160297 + (((e_70383 - 1.0) * 0.04) * num(w_70372))); }); double Y_70389 = ({ double t160299 = (num(h4_70373) * (0.66 + (0.03 * e_70383))); (t160299 + ({ double t160298 = (std::sin(a2_70386) * num(h4_70373)); (t160298 * (0.19 - (0.05 * e_70383))); })); });
(void)({ const Value t160300 = c2_70384; ({ const Value t160301[] = {Value((X_70388 + R3_70387)), Value(Y_70389)}; invoke(t160300, NM(148), SITE(105697), t160301, uint32_t(2)); }); });
(void)({ const Value t160302 = c2_70384; ({ const Value t160303[] = {Value(X_70388), Value(Y_70389), Value(R3_70387), Value(0.0), Value(G.TAU44_2515)}; invoke(t160302, NM(158), SITE(105698), t160303, uint32_t(5)); }); });
}
} }
(void)({ const Value t160308 = ({ const Value t160304 = B12_70371; ({ const Value t160305[] = {({ const Value t160306[] = {({ Value t160307 = G.LEAFS_2525; element(t160307, double(i32(num(add(sd_70374, Value(k_70376)))) & i32(3.0))); }), (truthy(e_70383) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_70383) ? (0.1 * e_70383) : 0.3))}; call(G.mixc2_2518, undefined, t160306, uint32_t(3)); })}; invoke(t160304, NM(529), SITE(105699), t160305, uint32_t(1)); }); }); set(c2_70384, NM(49), t160308, SITE(105700)); t160308; });
(void)({ const Value t160309 = c2_70384; invoke(t160309, NM(143), SITE(105701), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// win2 84632
Value w11567(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70404 = c[0]; Value x_70405 = c[1]; Value y_70406 = c[2]; Value w_70407 = c[3]; Value h4_70408 = c[4]; Value t160329 = c[5]; if (t160329.undef()) t160329 = G.WARM17_2519; Value tint4_70409 = t160329; Value t160330 = c[6]; if (t160330.undef()) t160330 = Value(1.0); Value on13_70410 = t160330; Value t160331 = c[7]; if (t160331.undef()) t160331 = Value(1.0); Value bars5_70411 = t160331; 
(void)({ const Value t160332 = B12_70404; ({ const Value t160333[] = {Value((num(x_70405) - 0.08)), Value((num(y_70406) - 0.08)), add(w_70407, Value(0.16)), add(h4_70408, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t160332, NM(212), SITE(105717), t160333, uint32_t(6)); }); });
(void)({ const Value t160334 = B12_70404; ({ const Value t160335[] = {x_70405, y_70406, w_70407, h4_70408, (truthy(on13_70410) ? ({ const Value t160336 = B12_70404; ({ const Value t160337[] = {tint4_70409, Value(0.95), Value(0.34)}; invoke(t160336, NM(81), SITE(105718), t160337, uint32_t(3)); }); }) : ({ const Value t160338[] = {B12_70404, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2545, undefined, t160338, uint32_t(3)); })), Value(0.4)}; invoke(t160334, NM(212), SITE(105719), t160335, uint32_t(6)); }); });
if (truthy(bars5_70411)) {
{
(void)({ const Value t160339 = B12_70404; ({ const Value t160340[] = {listed({listed({add(x_70405, Value((num(w_70407) / 2.0))), y_70406}), listed({add(x_70405, Value((num(w_70407) / 2.0))), add(y_70406, h4_70408)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t160339, NM(204), SITE(105720), t160340, uint32_t(3)); }); });
(void)({ const Value t160341 = B12_70404; ({ const Value t160342[] = {listed({listed({x_70405, add(y_70406, Value((num(h4_70408) * 0.6)))}), listed({add(x_70405, w_70407), add(y_70406, Value((num(h4_70408) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t160341, NM(204), SITE(105721), t160342, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t160343 = get(B12_70404, NM(97), SITE(105722)); !truthy(t160343) ? t160343 : on13_70410; }))) {
(void)({ const Value t160344 = B12_70404; ({ const Value t160345[] = {add(x_70405, Value((num(w_70407) / 2.0))), add(y_70406, Value((num(h4_70408) / 2.0))), Value((num(w_70407) * 1.3)), tint4_70409, Value(0.18)}; invoke(t160344, NM(288), SITE(105723), t160345, uint32_t(5)); }); });
}
return undefined;
}
// r 84776
Value f11580(double i_70521, Value sd_70508, Box* s2_70511) { Globals& G = *now_; 
return ({ const Value t160600[] = {add(sd_70508, Value((num(s2_70511->v) * 11.0))), Value(63.0), Value(i_70521)}; call(G.hash_29, undefined, t160600, uint32_t(3)); });
}
// more 86171
Value w11697(const Call& c) { (void)c;     Value K_70931 = c[0]; Value Q_70932 = c[1]; Value U2_70933 = c[2]; 
return f3036(K_70931, Q_70932, 52.0, U2_70933);
}
// r 87765
Value f11759(double n3_71125, Value sd_71118, Box* i_71119) { Globals& G = *now_; 
return ({ const Value t161977[] = {sd_71118, add(Value(20.0), i_71119->v), Value(n3_71125)}; call(G.hash_29, undefined, t161977, uint32_t(3)); });
}
// lampsUnder 89049
Value w11835(const Call& c) { Globals& G = *now_; (void)c;     Value K_71600 = c[0]; Value B12_71601 = c[1]; Value H6_71602 = c[2]; Value w_71603 = c[3]; Value t163415 = c[4]; if (t163415.undef()) t163415 = G.COOL2_2693; Value q2_71604 = t163415; 
if (less(get(get(K_71600, NM(154), SITE(107480)), NM(189), SITE(107481)), Value(0.01), 0)) {
return undefined;
}
const Value t163416 = K_71600; needObject(t163416); Value c2_71605 = get(t163416, NM(110), SITE(107482));
(void)({ const Value t163422 = ({ const Value t163417 = K_71600; ({ const Value t163418[] = {({ const Value t163419 = K_71600; ({ const Value t163420[] = {q2_71604, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t163419, NM(199), SITE(107483), t163420, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t163421[] = {get(get(K_71600, NM(154), SITE(107484)), NM(189), SITE(107485)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t163421, uint32_t(3)); }))))}; invoke(t163417, NM(198), SITE(107486), t163418, uint32_t(2)); }); }); set(c2_71605, NM(49), t163422, SITE(107487)); t163422; });
{ double e_71606 = (-10.0);
for (; (e_71606 <= 10.0); (void)(e_71606 = (e_71606 + 4.0))) {
(void)({ const Value t163424 = c2_71605; ({ const Value t163425[] = {({ const Value t163426 = B12_71601; ({ const Value t163427[] = {Value(e_71606)}; invoke(t163426, NM(90), SITE(107488), t163427, uint32_t(1)); }); }), ({ const Value t163428 = B12_71601; ({ const Value t163429[] = {Value((num(({ const Value t163430[] = {Value((e_71606 / num(w_71603)))}; call(H6_71602, undefined, t163430, uint32_t(1)); })) - 0.12))}; invoke(t163428, NM(207), SITE(107489), t163429, uint32_t(1)); }); }), Value((1.7 * num(get(B12_71601, NM(200), SITE(107490))))), Value(1.7)}; invoke(t163424, NM(243), SITE(107491), t163425, uint32_t(4)); }); });
} }
return undefined;
}
// matsu 90747
Value w11995(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72413 = c[0]; 
double b_72414 = ((num(({ const Value t165163[] = {s2_72413, Value(1.0)}; call(G.hash_29, undefined, t165163, uint32_t(2)); })) - 0.5) * 0.5); Value m3_72416 = Value(array()); Value bark2_72417 = Value(array());
{ double i_72421 = 0.0;
for (; (i_72421 <= 8.0); (i_72421 = (i_72421 + 1.0))) {
(void)({ const Value t165165 = bark2_72417; ({ const Value t165166[] = {listed({Value(({ double t165167 = f11996(((i_72421 / 8.0) * 0.86), b_72414, s2_72413); (t165167 - (0.03 * (1.0 - (i_72421 / 11.0)))); })), Value(((i_72421 / 8.0) * 0.86))})}; invoke(t165165, NM(5), SITE(108495), t165166, uint32_t(1)); }); });
} }
{ double i_72422 = 8.0;
for (; (i_72422 >= 0.0); (i_72422 = (i_72422 - 1.0))) {
(void)({ const Value t165169 = bark2_72417; ({ const Value t165170[] = {listed({Value(({ double t165171 = f11996(((i_72422 / 8.0) * 0.86), b_72414, s2_72413); (t165171 + (0.03 * (1.0 - (i_72422 / 11.0)))); })), Value(((i_72422 / 8.0) * 0.86))})}; invoke(t165169, NM(5), SITE(108496), t165170, uint32_t(1)); }); });
} }
(void)({ const Value t165172 = m3_72416; ({ const Value t165173[] = {bark2_72417}; invoke(t165172, NM(5), SITE(108497), t165173, uint32_t(1)); }); });
double n3_72418 = 6.0;
{ double i_72423 = 0.0;
for (; (i_72423 < n3_72418); (i_72423 = (i_72423 + 1.0))) {
{
double u_72424 = (0.4 + ((0.56 * i_72423) / (n3_72418 - 1.0))); double d_72425 = (truthy(double(i32(i_72423) & i32(1.0))) ? 1.0 : (-1.0)); double w_72426 = ((0.27 * (1.15 - u_72424)) + 0.1); double x_72427 = ({ double t165175 = f11996((u_72424 * 0.86), b_72414, s2_72413); (t165175 + (((d_72425 * w_72426) * 0.72) * ((i_72423 == (n3_72418 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t165176 = m3_72416; ({ const Value t165177[] = {({ const Value t165178[] = {Value(f11996((u_72424 * 0.8), b_72414, s2_72413)), Value((u_72424 * 0.8)), Value(x_72427), Value((u_72424 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_2089, undefined, t165178, uint32_t(6)); }), ({ const Value t165179[] = {Value(({ double t165180 = (num(s2_72413) * 11.0); (t165180 + i_72423); })), Value(x_72427), Value((u_72424 * 0.97)), Value(w_72426), Value((0.05 + (0.016 * num(({ const Value t165181[] = {s2_72413, Value(i_72423)}; call(G.hash_29, undefined, t165181, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_2092, undefined, t165179, uint32_t(7)); }), ({ const Value t165182[] = {Value(({ double t165183 = (num(s2_72413) * 5.0); (t165183 + i_72423); })), Value((x_72427 + ((d_72425 * w_72426) * 0.2))), Value(((u_72424 * 0.97) + 0.035)), Value((w_72426 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_2092, undefined, t165182, uint32_t(7)); })}; invoke(t165176, NM(5), SITE(108498), t165177, uint32_t(3)); }); });
}
} }
Value g_72419 = ({ const Value t165184[] = {m3_72416}; call(G.many3_2088, undefined, t165184, uint32_t(1)); });
(void)({ const Value t165185 = bark2_72417; set(g_72419, NM(195), t165185, SITE(108499)); t165185; });
(void)({ const double t165186 = 20.0; set(g_72419, NM(1402), Value(t165186), SITE(108500)); t165186; });
(void)({ const Value t165187 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f11996(0.3, b_72414, s2_72413) - 0.02)), Value(0.3)}), listed({Value((f11996(0.4, b_72414, s2_72413) - 0.34)), Value(0.42)}), listed({Value((f11996(0.6, b_72414, s2_72413) - 0.1)), Value(0.56)}), listed({Value((f11996(0.6, b_72414, s2_72413) - 0.26)), Value(0.68)}), listed({Value((f11996(0.8, b_72414, s2_72413) - 0.2)), Value(0.88)}), listed({Value(f11996(0.86, b_72414, s2_72413)), Value(1.0)}), listed({Value((f11996(0.8, b_72414, s2_72413) + 0.22)), Value(0.86)}), listed({Value((f11996(0.7, b_72414, s2_72413) + 0.06)), Value(0.72)}), listed({Value((f11996(0.6, b_72414, s2_72413) + 0.32)), Value(0.6)}), listed({Value((f11996(0.4, b_72414, s2_72413) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_72419, NM(312), t165187, SITE(108501)); t165187; });
return g_72419;
}
// function 92013
Value w12060(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72769 = c.fn->held_()[0]; const Value P14_72770 = c.fn->held_()[1]; const Value G15_72773 = c.fn->held_()[2]; const double w_72779 = num(c.fn->held_()[3]); const double n3_72776 = num(c.fn->held_()[4]); const Value X_72774 = c.fn->held_()[5];   
return ({ const Value t165731[] = {K_72769, P14_72770, Value((num(G15_72773) * w_72779)), Value((num(G15_72773) * (1.0 - w_72779))), Value((n3_72776 + 2.0)), X_72774, f12058(2.0, n3_72776)}; call(G.pencil_2878, undefined, t165731, uint32_t(7)); });
}
// function 97419
Value w12449(const Call& c) { (void)c;   const Value id_75025 = c.fn->held_()[0]; const Value v_75026 = c.fn->held_()[1];   
return made(SHAPE(328), {id_75025, v_75026});
}
// near8 97867
Value w12464(const Call& c) { Globals& G = *now_; (void)c;     Value w_75067 = c[0]; Value X_75068 = c[1]; 
if (truthy(({ const bool t171531 = !equal(get(get(w_75067, NM(63), SITE(111975)), NM(1), SITE(111976)), TX(19)); t171531 ? Value(t171531) : get(w_75067, NM(71), SITE(111977)); }))) {
return G.NONE2_3065;
}
Value m3_75069 = ({ const Value t171532 = G.M2_3064; ({ const Value t171533[] = {w_75067}; invoke(t171532, NM(159), SITE(111978), t171533, uint32_t(1)); }); });
if (!truthy(m3_75069)) {
(void)({ const Value t171534 = G.M2_3064; ({ const Value t171535[] = {w_75067, (m3_75069 = construct(global(NM(375), SITE(111979)), nullptr, uint32_t(0)))}; invoke(t171534, NM(162), SITE(111980), t171535, uint32_t(2)); }); });
}
double k_75070 = std::floor((num(X_75068) / G.CELL9_3057));
Value l_75071 = ({ const Value t171536 = m3_75069; ({ const Value t171537[] = {Value(k_75070)}; invoke(t171536, NM(159), SITE(111981), t171537, uint32_t(1)); }); });
if (!truthy(l_75071)) {
{
if (less(get(m3_75069, NM(160), SITE(111982)), Value(400.0), 1)) {
(void)({ const Value t171538 = m3_75069; invoke(t171538, NM(161), SITE(111983), nullptr, uint32_t(0)); });
}
(void)({ const Value t171539 = m3_75069; ({ const Value t171540[] = {Value(k_75070), (l_75071 = ({ const Value t171541 = w_75067; ({ const Value t171542[] = {Value((({ double t171543 = (k_75070 * G.CELL9_3057); (t171543 - G.REACH3_3058); }) - 2.0)), Value((({ double t171544 = ((k_75070 + 1.0) * G.CELL9_3057); (t171544 + G.REACH3_3058); }) + 2.0)), TX(46)}; invoke(t171541, NM(73), SITE(111984), t171542, uint32_t(3)); }); }))}; invoke(t171539, NM(162), SITE(111985), t171540, uint32_t(2)); }); });
}
}
return l_75071;
}
// wing 98346
Value w12518(const Call& c) { Globals& G = *now_; (void)c;     Value e_75429 = c[0]; 
return Value(({ double t172010 = G.WING_3085; (t172010 + (0.1 * Jmax(0.0, (-num(e_75429))))); }));
}
// function 100630
Value w12671(const Call& c) { (void)c;     Value q2_76224 = c[0]; 
return made(SHAPE(448), {get(q2_76224, NM(75), SITE(113444)), get(q2_76224, NM(76), SITE(113445))});
}
// function 100782
Value w12706(const Call& c) { (void)c;   const Value P14_76394 = c.fn->held_()[0]; Box* j_76397 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_76399 = c[0]; 
return element(({ Value t174156 = ({ const Value t174155[] = {f3_76399}; call(P14_76394, undefined, t174155, uint32_t(1)); }); element(t174156, j_76397->v); }), 0.0);
}
// rails 101237
Value w12859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77088 = c[0]; Value h4_77089 = c[1]; Value Q_77090 = c[2]; Value l_77091 = c[3]; const Value t175046 = c[4]; needObject(t175046); Value z_77092 = get(t175046, NM(88), SITE(114140)); 
const Value t175047 = k_77088; needObject(t175047); Value band5_77093 = get(t175047, NM(542), SITE(114141)); Value fine_77094 = get(t175047, NM(811), SITE(114142)); Value m3_77095 = ({ const Value t175048 = l_77091; ({ const Value t175049[] = {Value(function(w12860, "", 1, {h4_77089}, 2))}; invoke(t175048, NM(4), SITE(114143), t175049, uint32_t(1)); }); });
if ((!truthy(fine_77094) || less(lengthOf(m3_77095, SITE(114144)), Value(2.0), 0))) {
return undefined;
}
Value o_77096 = Value(function(w12861, "o", 1, {Q_77090, z_77092, self}, 2));
for (Walk t175050(listed({Value(0.85), Value(1.35)})); t175050.next();) { Value u_77099 = t175050.now();
(void)({ const Value t175051[] = {m3_77095, o_77096, u_77099, o_77096, add(u_77099, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(2959), SITE(114145))}; call(band5_77093, undefined, t175051, uint32_t(7)); });
}
(void)({ const Value t175052[] = {m3_77095, o_77096, Value(0.1), o_77096, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(2959), SITE(114146))}; call(band5_77093, undefined, t175052, uint32_t(7)); });
{ double s2_77100 = (std::ceil((num(element(m3_77095, 0.0)) / 5.0)) * 5.0);
for (; ({ double t175056 = s2_77100; less(Value(t175056), ({ const Value t175054 = m3_77095; ({ const Value t175055[] = {Value((-1.0))}; invoke(t175054, NM(6), SITE(114147), t175055, uint32_t(1)); }); }), 0); }); (void)(s2_77100 = (s2_77100 + 5.0))) {
(void)({ const Value t175057 = get(k_77088, NM(1127), SITE(114148)); ({ const Value t175058[] = {get(k_77088, NM(154), SITE(114149)), ({ const Value t175059 = k_77088; ({ const Value t175060[] = {Value(s2_77100)}; invoke(t175059, NM(255), SITE(114150), t175060, uint32_t(1)); }); }), Value(function(w12862, "", 3, {k_77088}, 2)), ({ const Value t175061[] = {({ const Value t175062 = k_77088; ({ const Value t175063[] = {Value(s2_77100)}; invoke(t175062, NM(255), SITE(114151), t175063, uint32_t(1)); }); })}; call(o_77096, undefined, t175061, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(2959), SITE(114152))}; invoke(t175057, NM(861), SITE(114153), t175058, uint32_t(10)); }); });
} }
return undefined;
}
// pools 101245
Value w12863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77104 = c[0]; Value h4_77105 = c[1]; Value Q_77106 = c[2]; Value l_77107 = c[3]; const Value t175068 = c[4]; needObject(t175068); Value z_77108 = get(t175068, NM(88), SITE(114160)); Value a2_77109 = c[5]; Value b_77110 = c[6]; 
double G15_77111 = 90.0; const Value t175069 = k_77104; needObject(t175069); Value L2_77112 = get(t175069, NM(154), SITE(114161)); Value F6_77113 = get(t175069, NM(255), SITE(114162)); Value pt_77114 = get(t175069, NM(2951), SITE(114163)); Value x02_77115 = (less(get(Q_77106, NM(91), SITE(114166)), Value(0.0), 0) ? a2_77109 : Value((num(({ Value t175070 = get(h4_77105, NM(75), SITE(114164)); add(t175070, get(h4_77105, NM(76), SITE(114165))); })) - num(b_77110)))); Value x12_77116 = (less(get(Q_77106, NM(91), SITE(114169)), Value(0.0), 0) ? b_77110 : Value((num(({ Value t175071 = get(h4_77105, NM(75), SITE(114167)); add(t175071, get(h4_77105, NM(76), SITE(114168))); })) - num(a2_77109))));
{ double i_77117 = std::floor((num(x02_77115) / G15_77111));
for (; ({ double t175073 = i_77117; (t175073 <= std::ceil((num(x12_77116) / G15_77111))); }); (i_77117 = (i_77117 + 1.0))) {
{
if (less(({ const Value t175074[] = {get(Q_77106, NM(86), SITE(114170)), Value(7660.0), Value(i_77117)}; call(G.hash_29, undefined, t175074, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_77118 = ((i_77117 + 0.5) * G15_77111); double wd_77119 = (16.0 + (12.0 * num(({ const Value t175075[] = {get(Q_77106, NM(86), SITE(114171)), Value(7661.0), Value(i_77117)}; call(G.hash_29, undefined, t175075, uint32_t(3)); }))));
if ((((less(Value(X_77118), x02_77115, 0) || less(Value(X_77118), x12_77116, 3)) || less(Value((X_77118 - wd_77119)), ({ const Value t175076 = Q_77106; ({ const Value t175077[] = {z_77108}; invoke(t175076, NM(75), SITE(114172), t175077, uint32_t(1)); }); }), 0)) || less(Value((X_77118 + wd_77119)), ({ const Value t175078 = Q_77106; ({ const Value t175079[] = {z_77108}; invoke(t175078, NM(76), SITE(114173), t175079, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_77120 = ({ Value t175080 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t175080, Jmod(std::fabs(i_77117), 3.0)); }); Value s2_77121 = ({ const Value t175081 = Q_77106; ({ const Value t175082[] = {Value(X_77118)}; invoke(t175081, NM(64), SITE(114174), t175082, uint32_t(1)); }); }); Value f3_77122 = ({ const Value t175083[] = {s2_77121}; call(F6_77113, undefined, t175083, uint32_t(1)); }); Value o_77123 = ({ const Value t175084 = self; ({ const Value t175085[] = {get(Q_77106, NM(91), SITE(114175)), f3_77122, z_77108}; invoke(t175084, NM(373), SITE(114176), t175085, uint32_t(3)); }); }); Value c2_77125 = f12864(Value(0.0), 0.0, (-0.22), pt_77114, f3_77122, o_77123);
{ double e_77131 = 0.0;
for (; (e_77131 < 18.0); (e_77131 = (e_77131 + 1.0))) {
{
double p_77132 = ((e_77131 / 18.0) * 6.2832); double q2_77133 = (((e_77131 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t175087 = L2_77112; ({ const Value t175088[] = {c2_77125, f12864(Value(p_77132), wd_77119, (-0.22), pt_77114, f3_77122, o_77123), f12864(Value(q2_77133), wd_77119, (-0.22), pt_77114, f3_77122, o_77123), c2_77125, ({ const Value t175089[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_77120, Value(0.42)}; call(G.mixc7_3190, undefined, t175089, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t175090[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_77120, Value(0.3)}; call(G.mixc7_3190, undefined, t175090, uint32_t(3)); })}; invoke(t175087, NM(1605), SITE(114177), t175088, uint32_t(11)); }); });
(void)({ const Value t175091 = L2_77112; ({ const Value t175092[] = {f12864(Value(p_77132), wd_77119, (-0.2), pt_77114, f3_77122, o_77123), f12864(Value(q2_77133), wd_77119, (-0.2), pt_77114, f3_77122, o_77123), f12864(Value(q2_77133), (wd_77119 + 0.8), (-0.1), pt_77114, f3_77122, o_77123), f12864(Value(p_77132), (wd_77119 + 0.8), (-0.1), pt_77114, f3_77122, o_77123), ({ const Value t175093[] = {col_77120, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc7_3190, undefined, t175093, uint32_t(3)); }), Value(2.0)}; invoke(t175091, NM(1605), SITE(114178), t175092, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(59), SITE(114179)))) {
for (Walk t175094(listed({Value(0.0), Value(1.57)})); t175094.next();) { Value e_77134 = t175094.now();
(void)({ const Value t175095 = self; ({ const Value t175096[] = {f12864(e_77134, wd_77119, 0.0, pt_77114, f3_77122, o_77123), f12864(add(e_77134, Value(3.1416)), wd_77119, 0.0, pt_77114, f3_77122, o_77123), f12864(add(e_77134, Value(3.1416)), (wd_77119 * 0.8), 9.0, pt_77114, f3_77122, o_77123), f12864(e_77134, (wd_77119 * 0.8), 9.0, pt_77114, f3_77122, o_77123), col_77120, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t175095, NM(815), SITE(114180), t175096, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// gather 101649
Value w12917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_77425 = construct(global(NM(375), SITE(114680)), nullptr, uint32_t(0)); Value q2_77426 = get(self, NM(529), SITE(114681));
(void)({ const Value t175586 = f3208(q2_77426); set(self, NM(2969), t175586, SITE(114682)); t175586; });
(void)({ const Value t175588 = ({ const Value t175587[] = {q2_77426}; call(G.lockFolk_2675, undefined, t175587, uint32_t(1)); }); set(self, NM(2084), t175588, SITE(114683)); t175588; });
for (Walk t175589(get(self, NM(2969), SITE(114684))); t175589.next();) { Value e_77436 = t175589.now();
(void)({ Value t175590 = get(e_77436, NM(179), SITE(114685)); f12918(t175590, 12.0, 0.0, 6.2, 33.0, get(e_77436, NM(237), SITE(114686)), undefined, D9_77425); });
}
for (Walk t175591(get(self, NM(2084), SITE(114687))); t175591.next();) { Value e_77437 = t175591.now();
(void)({ Value t175592 = get(e_77437, NM(179), SITE(114688)); f12918(t175592, 2.4, 0.1, 2.5, 58.0, get(e_77437, NM(237), SITE(114689)), undefined, D9_77425); });
}
if (equal(get(q2_77426, NM(9), SITE(114690)), TX(1400))) {
{ Box* i_77438 = box(Value(0.0));
for (bool t175593 = false;; t175593 = true) { if (t175593) { i_77438 = box(i_77438->v); (i_77438->v = Value((num(i_77438->v) + 1.0)));
 } if (!less(i_77438->v, Value(6.0), 0)) break;
(void)({ Value t175594 = add(TX(8267), i_77438->v); f12918(t175594, 12.0, 0.0, 3.2, 13.0, Value(function(w12919, "", 1, {Value(reinterpret_cast<uint64_t>(i_77438), 0)}, 2)), Value(true), D9_77425); });
} }
}

(void)f12918(TX(8268), 6.4, 0.0, 1.05, 44.0, f12920(6.4, 1.05, ({ const Value t175595 = get(q2_77426, NM(18), SITE(114691)); invoke(t175595, NM(1542), SITE(114692), nullptr, uint32_t(0)); }), undefined), undefined, D9_77425);
(void)f12918(TX(8269), 3.6, 0.0, 0.52, 60.0, f12920(3.6, 0.52, (truthy(get(q2_77426, NM(91), SITE(114693))) ? TX(8270) : TX(8271)), undefined), undefined, D9_77425);
(void)({ const Value t175596 = get(q2_77426, NM(1564), SITE(114694)); ({ const Value t175597[] = {Value(function(w12922, "", 2, {D9_77425}, 2))}; invoke(t175596, NM(12), SITE(114695), t175597, uint32_t(1)); }); });
return D9_77425;
}
// cross3 101749
Value w12944(const Call& c) { (void)c;     Value a0_77558 = c[0]; Value a1_77559 = c[1]; Value b0_77560 = c[2]; Value b1_77561 = c[3]; 
return Value((Jmin(num(a1_77559), num(b1_77561)) - Jmax(num(a0_77558), num(b0_77560))));
}
// constructor 102175
Value w12957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t175830 = c[0]; if (t175830.undef()) t175830 = Value(400.0); Value n3_77615 = t175830; 
(void)({ const Value t175832 = ({ const Value t175831[] = {Value((num(n3_77615) * 32.0))}; construct(global(NM(1705), SITE(114861)), t175831, uint32_t(1)); }); set(self, NM(76), t175832, SITE(114862)); t175832; });
(void)({ const Value t175834 = ({ const Value t175833[] = {get(self, NM(76), SITE(114863))}; construct(global(NM(490), SITE(114864)), t175833, uint32_t(1)); }); set(self, NM(166), t175834, SITE(114865)); t175834; });
(void)({ const Value t175836 = ({ const Value t175835[] = {get(self, NM(76), SITE(114866))}; construct(global(NM(1118), SITE(114867)), t175835, uint32_t(1)); }); set(self, NM(832), t175836, SITE(114868)); t175836; });
(void)({ const double t175837 = 0.0; set(self, NM(97), Value(t175837), SITE(114869)); t175837; });
return self;
}
// function 102223
Value w12963(const Call& c) { (void)c;     Value a2_77639 = c[0]; Value b_77640 = c[1]; 
return Value((num(a2_77639) - num(b_77640)));
}
// stamp 105335
Value w13253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_78907 = c[0]; Value out8_78908 = c[1]; Value t178435 = c[2]; if (t178435.undef()) t178435 = Value(2.0); Value level2_78909 = t178435; 
Value f3_78910 = element(element(G.LEVELS2_3358, level2_78909), 1.0); Value old3_78912 = get(i_78907, NM(1690), SITE(117059)); Value opt_78913 = made(SHAPE(1903), {get(self, NM(307), SITE(117060)), get(i_78907, NM(212), SITE(117061)), Value((!!truthy(get(i_78907, NM(361), SITE(117062))) && !truthy(get(i_78907, NM(365), SITE(117063))))), ({ const bool t178442 = !truthy(get(i_78907, NM(361), SITE(117064))); !t178442 ? Value(t178442) : ((equal(get(i_78907, NM(9), SITE(117075)), TX(652)) || equal(get(i_78907, NM(9), SITE(117076)), TX(1950))) ? ({ const Value t178436[] = {get(i_78907, NM(9), SITE(117065))}; call(G.read3_3247, undefined, t178436, uint32_t(1)); }) : (equal(get(i_78907, NM(9), SITE(117074)), TX(3937)) ? ({ const Value t178437[] = {get(get(i_78907, NM(529), SITE(117066)), NM(149), SITE(117067))}; call(G.read3_3247, undefined, t178437, uint32_t(1)); }) : (truthy(({ const bool t178441 = equal(get(i_78907, NM(9), SITE(117070)), TX(8294)); !t178441 ? Value(t178441) : ({ const Value t178439 = G.HUTS_3055; ({ const Value t178440[] = {get(get(i_78907, NM(529), SITE(117071)), NM(18), SITE(117072))}; invoke(t178439, NM(10), SITE(117073), t178440, uint32_t(1)); }); }); })) ? ({ const Value t178438[] = {get(get(i_78907, NM(529), SITE(117068)), NM(18), SITE(117069))}; call(G.read3_3247, undefined, t178438, uint32_t(1)); }) : null))); })});
(void)({ const bool t178443 = true; set(i_78907, NM(838), Value(t178443), SITE(117077)); t178443; });
(void)({ const Value t178444 = level2_78909; set(i_78907, NM(401), t178444, SITE(117078)); t178444; });
(void)({ const bool t178445 = false; set(i_78907, NM(365), Value(t178445), SITE(117079)); t178445; });
Value w_78914 = get(self, NM(30), SITE(117080)); Value st4_78915 = get(self, NM(103), SITE(117081)); Value paint4_78916 = Value(function(w13255, "paint4", 2, {st4_78915, opt_78913, f3_78910, i_78907, old3_78912}, 2));
Value m0_78917 = get(i_78907, NM(200), SITE(117082)); Value g0_78918 = get(i_78907, NM(221), SITE(117083)); Value c0_78919 = get(i_78907, NM(1016), SITE(117084)); Value h0_78920 = get(i_78907, NM(423), SITE(117085));
(void)({ const Value t178449 = ({ const Value t178448 = ({ const Value t178447 = ({ const Value t178446 = null; set(i_78907, NM(423), t178446, SITE(117086)); t178446; }); set(i_78907, NM(1016), t178447, SITE(117087)); t178447; }); set(i_78907, NM(221), t178448, SITE(117088)); t178448; }); set(i_78907, NM(200), t178449, SITE(117089)); t178449; });
{ Finally fin_178450([&] {
(void)({ const Value t178451 = get(self, NM(286), SITE(117090)); ({ const Value t178452[] = {m0_78917}; invoke(t178451, NM(450), SITE(117091), t178452, uint32_t(1)); }); });
(void)({ const Value t178453 = get(self, NM(286), SITE(117092)); ({ const Value t178454[] = {g0_78918}; invoke(t178453, NM(450), SITE(117093), t178454, uint32_t(1)); }); });
(void)({ const Value t178455 = get(self, NM(286), SITE(117094)); ({ const Value t178456[] = {c0_78919}; invoke(t178455, NM(450), SITE(117095), t178456, uint32_t(1)); }); });
(void)({ const Value t178457 = get(self, NM(286), SITE(117096)); ({ const Value t178458[] = {h0_78920}; invoke(t178457, NM(450), SITE(117097), t178458, uint32_t(1)); }); });
});
try {
if (equal(get(i_78907, NM(9), SITE(117098)), TX(651))) {
{
Value c3_78934 = ({ Value t178460 = get(i_78907, NM(60), SITE(117099)); f3984(t178460, get(i_78907, NM(58), SITE(117100))); }); Value t_78935 = ({ const Value t178461 = get(self, NM(286), SITE(117101)); ({ const Value t178462[] = {Value(256.0), Value(128.0)}; invoke(t178461, NM(1302), SITE(117102), t178462, uint32_t(2)); }); });
(void)({ const Value t178463 = get(self, NM(286), SITE(117103)); ({ const Value t178464[] = {t_78935, c3_78934}; invoke(t178463, NM(143), SITE(117104), t178464, uint32_t(2)); }); });
(void)({ const Value t178465 = made(SHAPE(1904), {t_78935, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w13256, "free", 0, {t_78935, self}, 2))}); set(i_78907, NM(1690), t178465, SITE(117105)); t178465; });
Value p2_78936 = ({ const Value t178466 = self; ({ const Value t178467[] = {get(i_78907, NM(90), SITE(117106)), out8_78908}; invoke(t178466, NM(156), SITE(117107), t178467, uint32_t(2)); }); });
(void)({ const Value t178468 = self; ({ const Value t178469[] = {i_78907, out8_78908, p2_78936, (less(get(i_78907, NM(91), SITE(117110)), Value(0.0), 0) ? Value(((-num(get(p2_78936, NM(1646), SITE(117108)))) - 1.3)) : add(get(p2_78936, NM(1647), SITE(117109)), Value(1.3))), get(p2_78936, NM(186), SITE(117111))}; invoke(t178468, NM(613), SITE(117112), t178469, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_78907, NM(9), SITE(117113)), TX(1219))) {
{
Value Q_78937 = ({ const Value t178470 = w_78914; ({ const Value t178471[] = {get(i_78907, NM(90), SITE(117114))}; invoke(t178470, NM(98), SITE(117115), t178471, uint32_t(1)); }); }); Value z_78938 = ({ Value t178476 = ({ const Value t178472[] = {Q_78937}; call(G.farOf_43, undefined, t178472, uint32_t(1)); }); add(t178476, ({ const Value t178473[] = {Q_78937, Value((-1.0)), ({ const Value t178474 = get(self, NM(91), SITE(117116)); ({ const Value t178475[] = {get(i_78907, NM(90), SITE(117117)), Value((-1.0))}; invoke(t178474, NM(485), SITE(117118), t178475, uint32_t(2)); }); })}; call(G.signOff_845, undefined, t178473, uint32_t(3)); })); }); Value H7_78939 = ({ const Value t178477 = w_78914; ({ const Value t178478[] = {get(i_78907, NM(90), SITE(117119))}; invoke(t178477, NM(344), SITE(117120), t178478, uint32_t(1)); }); });
(void)({ const Value t178480 = ({ Value t178479 = made(SHAPE(1905), {get(i_78907, NM(90), SITE(117121)), z_78938, H7_78939, Value(15.0), Value(5.0), Value(256.0)}); f13255(t178479, Value(function(w13257, "", 1, {i_78907}, 2)), st4_78915, opt_78913, f3_78910, i_78907, old3_78912); }); set(i_78907, NM(1690), t178480, SITE(117122)); t178480; });
if (!truthy(get(i_78907, NM(1690), SITE(117123)))) {
return undefined;
}
Value p2_78940 = ({ const Value t178481 = self; ({ const Value t178482[] = {get(i_78907, NM(90), SITE(117124)), out8_78908}; invoke(t178481, NM(156), SITE(117125), t178482, uint32_t(2)); }); }); double o_78941 = (less(get(p2_78940, NM(1647), SITE(117134)), Value(8.0), 1) ? (5.1 + Jmax(0.0, ((-num(get(get(i_78907, NM(1690), SITE(117126)), NM(304), SITE(117127)))) - 0.8))) : ({ Value t178487 = ({ Value t178486 = get(p2_78940, NM(1647), SITE(117128)); add(t178486, ({ const Value t178483[] = {Q_78937, Value(1.0), ({ const Value t178484 = get(self, NM(91), SITE(117129)); ({ const Value t178485[] = {get(i_78907, NM(90), SITE(117130)), Value(1.0)}; invoke(t178484, NM(485), SITE(117131), t178485, uint32_t(2)); }); })}; call(G.signOff_845, undefined, t178483, uint32_t(3)); })); }); (num(t178487) - num(get(get(i_78907, NM(1690), SITE(117132)), NM(304), SITE(117133)))); }));
(void)({ const Value t178488 = self; ({ const Value t178489[] = {i_78907, out8_78908, p2_78940, Value(o_78941), get(p2_78940, NM(186), SITE(117135))}; invoke(t178488, NM(613), SITE(117136), t178489, uint32_t(5)); }); });
return undefined;
}
}
if ((equal(get(i_78907, NM(9), SITE(117137)), TX(1126)) || equal(get(i_78907, NM(9), SITE(117138)), TX(2373)))) {
{
bool shop2_78943 = equal(get(i_78907, NM(9), SITE(117139)), TX(1126)); Value X_78944 = (shop2_78943 ? get(get(i_78907, NM(92), SITE(117140)), NM(64), SITE(117141)) : Value((num(get(get(i_78907, NM(92), SITE(117142)), NM(64), SITE(117143))) - 58.0))); double z_78945 = (shop2_78943 ? 25.0 : 26.3);
(void)({ const Value t178493 = ({ Value t178492 = made(SHAPE(1906), {X_78944, Value(z_78945), ({ const Value t178490 = w_78914; ({ const Value t178491[] = {X_78944}; invoke(t178490, NM(344), SITE(117144), t178491, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f13255(t178492, Value(function(w13259, "", 1, {i_78907, Value(shop2_78943)}, 2)), st4_78915, opt_78913, f3_78910, i_78907, old3_78912); }); set(i_78907, NM(1690), t178493, SITE(117145)); t178493; });
if (!truthy(get(i_78907, NM(1690), SITE(117146)))) {
return undefined;
}
Value p2_78946 = ({ const Value t178494 = self; ({ const Value t178495[] = {get(i_78907, NM(90), SITE(117147)), out8_78908}; invoke(t178494, NM(156), SITE(117148), t178495, uint32_t(2)); }); });
if (!shop2_78943) {
{
(void)({ const Value t178496 = self; ({ const Value t178497[] = {i_78907, out8_78908, p2_78946, Value(({ Value t178498 = add(get(p2_78946, NM(1647), SITE(117149)), Value(1.4)); (num(t178498) - num(get(get(i_78907, NM(1690), SITE(117150)), NM(304), SITE(117151)))); })), get(p2_78946, NM(186), SITE(117152))}; invoke(t178496, NM(613), SITE(117153), t178497, uint32_t(5)); }); });
return undefined;
}
}
Value c3_78947 = get(i_78907, NM(1690), SITE(117154)); Value S37_78948 = Value(function(w13260, "S37", 1, {i_78907, out8_78908, self}, 2)); Value V3_78950 = Value(array()); double n3_78951 = 4.0;
{ double e_78958 = 0.0;
for (; (e_78958 < n3_78951); (e_78958 = (e_78958 + 1.0))) {
{
double u0_78959 = (e_78958 / n3_78951); double u1_78960 = ((e_78958 + 1.0) / n3_78951); Value x02_78961 = ({ const Value t178500[] = {get(c3_78947, NM(304), SITE(117155)), get(c3_78947, NM(610), SITE(117156)), Value(u0_78959)}; call(G.mix_26, undefined, t178500, uint32_t(3)); }); Value x12_78962 = ({ const Value t178501[] = {get(c3_78947, NM(304), SITE(117157)), get(c3_78947, NM(610), SITE(117158)), Value(u1_78960)}; call(G.mix_26, undefined, t178501, uint32_t(3)); });
(void)({ const Value t178502 = V3_78950; ({ Arr* t178503 = array(18); spread(t178503, f13261(x02_78961, get(c3_78947, NM(611), SITE(117159)), S37_78948, out8_78908)); t178503->push(Value(u0_78959)); t178503->push(Value(1.0)); spread(t178503, f13261(x12_78962, get(c3_78947, NM(611), SITE(117160)), S37_78948, out8_78908)); t178503->push(Value(u1_78960)); t178503->push(Value(1.0)); spread(t178503, f13261(x12_78962, get(c3_78947, NM(612), SITE(117161)), S37_78948, out8_78908)); t178503->push(Value(u1_78960)); t178503->push(Value(0.0)); spread(t178503, f13261(x02_78961, get(c3_78947, NM(611), SITE(117162)), S37_78948, out8_78908)); t178503->push(Value(u0_78959)); t178503->push(Value(1.0)); spread(t178503, f13261(x12_78962, get(c3_78947, NM(612), SITE(117163)), S37_78948, out8_78908)); t178503->push(Value(u1_78960)); t178503->push(Value(0.0)); spread(t178503, f13261(x02_78961, get(c3_78947, NM(612), SITE(117164)), S37_78948, out8_78908)); t178503->push(Value(u0_78959)); t178503->push(Value(0.0)); const Value t178503r = invoke(t178502, NM(5), SITE(117165), t178503->a, uint32_t(t178503->n)); keep(t178503); t178503r; }); });
}
} }
(void)({ const Value t178507 = ({ const Value t178504 = get(self, NM(286), SITE(117166)); ({ const Value t178505[] = {TX(2382), ({ const Value t178506[] = {V3_78950}; construct(global(NM(490), SITE(117167)), t178506, uint32_t(1)); })}; invoke(t178504, NM(1694), SITE(117168), t178505, uint32_t(2)); }); }); set(i_78907, NM(200), t178507, SITE(117169)); t178507; });
return undefined;
}
}
if (equal(get(i_78907, NM(9), SITE(117170)), TX(652))) {
{
Value H7_78963 = ({ const Value t178508 = get(self, NM(2917), SITE(117171)); ({ const Value t178509[] = {get(i_78907, NM(1729), SITE(117172)), get(i_78907, NM(88), SITE(117173))}; invoke(t178508, NM(6), SITE(117174), t178509, uint32_t(2)); }); });
(void)({ const Value t178511 = ({ Value t178510 = made(SHAPE(1907), {get(i_78907, NM(1729), SITE(117175)), get(i_78907, NM(88), SITE(117176)), H7_78963, Value(2.2), Value((less(get(i_78907, NM(88), SITE(117177)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value((less(get(i_78907, NM(88), SITE(117178)), Value(240.0), 0) ? 512.0 : 900.0)), Value(true), listed({add(get(i_78907, NM(747), SITE(117179)), Value(0.5)), get(i_78907, NM(407), SITE(117180)), Value((less(get(i_78907, NM(88), SITE(117183)), Value(200.0), 0) ? 4.0 : (less(get(i_78907, NM(88), SITE(117182)), Value(300.0), 0) ? 2.4 : (less(get(i_78907, NM(88), SITE(117181)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_78907, NM(88), SITE(117184)), Value(600.0), 0))}); f13255(t178510, Value(function(w13262, "", 1, {i_78907}, 2)), st4_78915, opt_78913, f3_78910, i_78907, old3_78912); }); set(i_78907, NM(1690), t178511, SITE(117185)); t178511; });
if (!truthy(get(i_78907, NM(1690), SITE(117186)))) {
return undefined;
}
Value solid3_78964 = ({ const bool t178512 = less(get(i_78907, NM(88), SITE(117187)), Value(600.0), 0); !t178512 ? Value(t178512) : f3894(i_78907, TX(652)); });
(void)({ const Value t178513 = self; ({ const Value t178514[] = {i_78907, out8_78908, H7_78963, solid3_78964}; invoke(t178513, NM(3003), SITE(117188), t178514, uint32_t(4)); }); });
if (truthy(solid3_78964)) {
(void)f3927(self, i_78907, out8_78908, ({ const Value t178516 = i_78907; Value t178515 = get(t178516, NM(909), SITE(117189)); if (!truthy(t178515)) { t178515 = ({ Value t178517 = get(i_78907, NM(747), SITE(117191)); Value t178518 = Value(function(w13263, "", 0, {i_78907}, 2)); Value t178519 = Value(function(w13264, "", 3, {i_78907, self}, 2)); f3914(self, i_78907, out8_78908, t178517, t178518, t178519, Value(function(w13265, "", 1, {i_78907, H7_78963, self}, 2))); }); set(t178516, NM(909), t178515, SITE(117190)); } t178515; }));
}
return undefined;
}
}
if (equal(get(i_78907, NM(9), SITE(117192)), TX(654))) {
{
(void)({ const Value t178520 = get(self, NM(299), SITE(117193)); ({ const Value t178521[] = {self, i_78907, out8_78908, paint4_78916}; invoke(t178520, NM(336), SITE(117194), t178521, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_78907, NM(9), SITE(117195)), TX(1950))) {
{
Value X2_78970 = add(get(i_78907, NM(1729), SITE(117196)), Value(25.0)); Value face4_78971 = ({ const Value t178522 = get(i_78907, NM(625), SITE(117197)); truthy(t178522) ? t178522 : get(get(get(st4_78915, NM(30), SITE(117198)), NM(63), SITE(117199)), NM(3004), SITE(117200)); }); Value z_78972 = (truthy(get(i_78907, NM(625), SITE(117208))) ? get(get(i_78907, NM(625), SITE(117201)), NM(88), SITE(117202)) : (truthy(face4_78971) ? ({ const Value t178523 = face4_78971; ({ const Value t178524[] = {({ const Value t178525 = w_78914; ({ const Value t178526[] = {add(X2_78970, Value((truthy(get(i_78907, NM(77), SITE(117205))) ? (num(({ Value t178527 = element(get(i_78907, NM(77), SITE(117203)), 0.0); add(t178527, element(get(i_78907, NM(77), SITE(117204)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t178525, NM(66), SITE(117206), t178526, uint32_t(1)); }); })}; invoke(t178523, NM(88), SITE(117207), t178524, uint32_t(1)); }); }) : Value(60.0))); Value H7_78973 = ({ const Value t178528 = w_78914; ({ const Value t178529[] = {X2_78970}; invoke(t178528, NM(344), SITE(117209), t178529, uint32_t(1)); }); });
(void)({ const Value t178531 = ({ Value t178530 = made(SHAPE(1908), {X2_78970, z_78972, H7_78973, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_78907, NM(2505), SITE(117210)))), Value(25.2), Value(!truthy(get(i_78907, NM(625), SITE(117211))))}); f13255(t178530, Value(function(w13266, "", 1, {face4_78971, st4_78915}, 2)), st4_78915, opt_78913, f3_78910, i_78907, old3_78912); }); set(i_78907, NM(1690), t178531, SITE(117212)); t178531; });
if (!truthy(get(i_78907, NM(1690), SITE(117213)))) {
return undefined;
}
if (truthy(get(get(i_78907, NM(1690), SITE(117214)), NM(317), SITE(117215)))) {
(void)({ const Value t178532 = get(get(i_78907, NM(1690), SITE(117216)), NM(317), SITE(117217)); set(i_78907, NM(2505), t178532, SITE(117218)); t178532; });
}
(void)({ Value t178534 = get(i_78907, NM(1690), SITE(117220)); ({ const Value t178533 = get(i_78907, NM(2505), SITE(117219)); set(t178534, NM(317), t178533, SITE(117221)); t178533; }); });
Value solid3_78974 = ({ const bool t178535 = !truthy(get(i_78907, NM(625), SITE(117222))); !t178535 ? Value(t178535) : f3894(i_78907, TX(1950)); });
(void)({ const Value t178536 = self; ({ const Value t178537[] = {i_78907, out8_78908, solid3_78974}; invoke(t178536, NM(1363), SITE(117223), t178537, uint32_t(3)); }); });
if (truthy(solid3_78974)) {
{
(void)({ const Value t178539 = i_78907; Value t178538 = get(t178539, NM(909), SITE(117224)); if (!truthy(t178538)) { t178538 = ({ Value t178540 = Value(function(w13267, "", 1, {i_78907}, 2)); Value t178541 = Value(function(w13268, "", 1, {}, 2)); f3914(self, i_78907, out8_78908, Value(50.0), t178540, t178541, Value(function(w13269, "", 1, {w_78914, X2_78970, H7_78973}, 2))); }); set(t178539, NM(909), t178538, SITE(117225)); } t178538; });
if (truthy(get(i_78907, NM(77), SITE(117226)))) {
(void)({ Value t178543 = get(i_78907, NM(909), SITE(117228)); ({ const Value t178542 = get(i_78907, NM(77), SITE(117227)); set(t178543, NM(77), t178542, SITE(117229)); t178542; }); });
}
(void)f3927(self, i_78907, out8_78908, get(i_78907, NM(909), SITE(117230)));
}
}
return undefined;
}
}
if (equal(get(i_78907, NM(9), SITE(117231)), TX(3379))) {
{
Value X2_78979 = add(get(i_78907, NM(1729), SITE(117232)), Value(25.0)); Value G15_78980 = get(i_78907, NM(404), SITE(117233));
(void)({ const Value t178547 = ({ Value t178546 = made(SHAPE(1909), {X2_78979, Value(47.0), ({ const Value t178544 = w_78914; ({ const Value t178545[] = {X2_78979}; invoke(t178544, NM(344), SITE(117234), t178545, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G15_78980) * 1.2))), Value(4.7), Value(17.0)})}); f13255(t178546, Value(function(w13270, "", 1, {st4_78915}, 2)), st4_78915, opt_78913, f3_78910, i_78907, old3_78912); }); set(i_78907, NM(1690), t178547, SITE(117235)); t178547; });
if (truthy(get(i_78907, NM(1690), SITE(117236)))) {
(void)({ const Value t178548 = self; ({ const Value t178549[] = {i_78907, out8_78908}; invoke(t178548, NM(3005), SITE(117237), t178549, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t178553 = (equal(get(i_78907, NM(9), SITE(117238)), TX(8294)) && !truthy(get(i_78907, NM(3002), SITE(117239)))); !t178553 ? Value(t178553) : ({ const Value t178552 = get(get(i_78907, NM(529), SITE(117240)), NM(1368), SITE(117241)); truthy(t178552) ? t178552 : ({ const Value t178550 = G.LIVE3_3151; ({ const Value t178551[] = {get(get(i_78907, NM(529), SITE(117242)), NM(18), SITE(117243))}; invoke(t178550, NM(10), SITE(117244), t178551, uint32_t(1)); }); }); }); }))) {
{
Value q3_78982 = get(i_78907, NM(529), SITE(117245)); Value p2_78983 = ({ const Value t178554 = self; ({ const Value t178555[] = {get(i_78907, NM(90), SITE(117246)), out8_78908}; invoke(t178554, NM(156), SITE(117247), t178555, uint32_t(2)); }); }); Value edge5_78984 = (less(get(i_78907, NM(91), SITE(117250)), Value(0.0), 0) ? get(p2_78983, NM(1646), SITE(117248)) : get(p2_78983, NM(1647), SITE(117249))); Value z0_78985 = (less(get(i_78907, NM(91), SITE(117252)), Value(0.0), 0) ? add(Value(30.0), get(p2_78983, NM(1646), SITE(117251))) : Value(35.6)); double lat2_78986 = ({ Value t178559 = get(i_78907, NM(91), SITE(117253)); (num(t178559) * num(add(edge5_78984, (truthy(get(q3_78982, NM(1368), SITE(117260))) ? get(q3_78982, NM(833), SITE(117254)) : Value(({ double t178558 = (truthy(({ const Value t178556 = get(self, NM(91), SITE(117255)); ({ const Value t178557[] = {get(i_78907, NM(90), SITE(117256)), get(i_78907, NM(91), SITE(117257))}; invoke(t178556, NM(485), SITE(117258), t178557, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t178558, (num(get(q3_78982, NM(88), SITE(117259))) - num(z0_78985))); })))))); }); Value z_78987 = ({ const Value t178560 = self; ({ const Value t178561[] = {p2_78983, Value(lat2_78986)}; invoke(t178560, NM(2920), SITE(117261), t178561, uint32_t(2)); }); }); Value feet3_78988 = Value(array()); Value at14_78989 = Value(function(w13271, "at14", 1, {i_78907, z_78987, self}, 2)); Value h4_78990 = ({ const Value t178562[] = {get(i_78907, NM(90), SITE(117262))}; call(at14_78989, undefined, t178562, uint32_t(1)); });
if ((less(h4_78990, Value((num(get(p2_78983, NM(186), SITE(117263))) - 200.0)), 0) || (less(get(i_78907, NM(91), SITE(117264)), Value(0.0), 0) && !equal(({ const Value t178563 = self; ({ const Value t178564[] = {get(i_78907, NM(90), SITE(117265)), z_78987, h4_78990}; invoke(t178563, NM(1450), SITE(117266), t178564, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t178565 = true; set(i_78907, NM(1695), Value(t178565), SITE(117267)); t178565; });
return undefined;
}
}
{ double k_78992 = (-G.FEET_3152);
for (; ({ double t178567 = k_78992; (t178567 <= G.FEET_3152); }); (k_78992 = (k_78992 + 1.0))) {
(void)({ const Value t178568 = feet3_78988; ({ const Value t178569[] = {({ const Value t178570[] = {({ Value t178572 = get(i_78907, NM(90), SITE(117268)); add(t178572, Value(({ double t178571 = k_78992; (t178571 * G.STEP10_3153); }))); })}; call(at14_78989, undefined, t178570, uint32_t(1)); })}; invoke(t178568, NM(5), SITE(117269), t178569, uint32_t(1)); }); });
} }
(void)({ const Value t178573 = made(SHAPE(1910), {get(q3_78982, NM(64), SITE(117270)), get(q3_78982, NM(88), SITE(117271)), get(q3_78982, NM(92), SITE(117272)), get(q3_78982, NM(18), SITE(117273)), get(i_78907, NM(91), SITE(117274)), Value(lat2_78986), feet3_78988, get(q3_78982, NM(1368), SITE(117275))}); set(i_78907, NM(768), t178573, SITE(117276)); t178573; });
return undefined;
}
}
Value q2_78925 = get(i_78907, NM(529), SITE(117277)); Value hut8_78926 = ({ const Value t178580 = ({ const bool t178576 = (equal(get(i_78907, NM(9), SITE(117278)), TX(8294)) && !truthy(get(i_78907, NM(3002), SITE(117279)))); !t178576 ? Value(t178576) : ({ const Value t178574 = G.HUTS_3055; ({ const Value t178575[] = {get(q2_78925, NM(18), SITE(117280))}; invoke(t178574, NM(10), SITE(117281), t178575, uint32_t(1)); }); }); }); !truthy(t178580) ? t178580 : Value(!truthy(({ const bool t178579 = less(get(q2_78925, NM(88), SITE(117282)), Value(60.0), 0); !t178579 ? Value(t178579) : ({ const Value t178577 = get(out8_78908, NM(73), SITE(117283)); ({ const Value t178578[] = {Value(function(w13272, "", 1, {i_78907}, 2))}; invoke(t178577, NM(8), SITE(117284), t178578, uint32_t(1)); }); }); }))); }); Value H6_78927 = ({ const Value t178581 = get(self, NM(2917), SITE(117285)); ({ const Value t178582[] = {get(q2_78925, NM(64), SITE(117286)), get(q2_78925, NM(88), SITE(117287))}; invoke(t178581, NM(6), SITE(117288), t178582, uint32_t(2)); }); }); Value ground4_78928 = (less(get(q2_78925, NM(88), SITE(117291)), Value(53.0), 0) ? ({ const Value t178583 = w_78914; ({ const Value t178584[] = {get(q2_78925, NM(64), SITE(117289))}; invoke(t178583, NM(344), SITE(117290), t178584, uint32_t(1)); }); }) : H6_78927); bool sight_78929 = equal(get(i_78907, NM(9), SITE(117292)), TX(3937)); double m3_78930 = Jmax((sight_78929 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_78925, NM(88), SITE(117293)))) * 1.25));
(void)({ const Value t178598 = ({ Value t178597 = made(SHAPE(1911), {get(q2_78925, NM(64), SITE(117294)), get(q2_78925, NM(88), SITE(117295)), (truthy(({ Value t178588; t178588 = ({ const Value t178589 = get(get(get(get(self, NM(103), SITE(117298)), NM(30), SITE(117299)), NM(63), SITE(117300)), NM(1407), SITE(117301)); if (t178589.none()) goto L178587; ({ const Value t178590[] = {get(q2_78925, NM(149), SITE(117302))}; invoke(t178589, NM(10), SITE(117303), t178590, uint32_t(1)); }); }); L178587: t178588; })) ? ({ const Value t178585 = w_78914; ({ const Value t178586[] = {get(q2_78925, NM(64), SITE(117296))}; invoke(t178585, NM(344), SITE(117297), t178586, uint32_t(1)); }); }) : ground4_78928), Value(m3_78930), Value(3.0), Value((truthy(({ const Value t178591 = G.ALONG_3371; ({ const Value t178592[] = {get(q2_78925, NM(149), SITE(117304))}; invoke(t178591, NM(10), SITE(117305), t178592, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t178596 = hut8_78926; truthy(t178596) ? t178596 : Value(((sight_78929 && !truthy(({ const Value t178593 = G.ALONG_3371; ({ const Value t178594[] = {get(q2_78925, NM(149), SITE(117306))}; invoke(t178593, NM(10), SITE(117307), t178594, uint32_t(1)); }); }))) && !truthy(get(({ const Value t178595[] = {get(q2_78925, NM(149), SITE(117308))}; call(G.hintOf_3248, undefined, t178595, uint32_t(1)); }), NM(618), SITE(117309))))); })}); f13255(t178597, Value(function(w13273, "", 1, {Value(sight_78929), q2_78925, i_78907}, 2)), st4_78915, opt_78913, f3_78910, i_78907, old3_78912); }); set(i_78907, NM(1690), t178598, SITE(117310)); t178598; });
if (!truthy(get(i_78907, NM(1690), SITE(117311)))) {
return undefined;
}
if (truthy(({ const Value t178602 = ({ const Value t178601 = ({ const bool t178599 = sight_78929; t178599 ? Value(t178599) : hut8_78926; }); !truthy(t178601) ? t178601 : ({ const Value t178600 = get(get(i_78907, NM(1690), SITE(117312)), NM(1983), SITE(117313)); truthy(t178600) ? t178600 : get(i_78907, NM(361), SITE(117314)); }); }); !truthy(t178602) ? t178602 : f3894(i_78907, (truthy(hut8_78926) ? get(q2_78925, NM(18), SITE(117315)) : get(q2_78925, NM(149), SITE(117316)))); }))) {
{
Value lake4_78995 = (less(get(q2_78925, NM(88), SITE(117320)), Value(53.0), 3) ? ({ const Value t178603 = self; ({ const Value t178604[] = {get(q2_78925, NM(64), SITE(117317)), get(q2_78925, NM(88), SITE(117318)), H6_78927}; invoke(t178603, NM(1450), SITE(117319), t178604, uint32_t(3)); }); }) : null); bool wet6_78996 = !equal(lake4_78995, null); Value isle_78997 = ({ const bool t178606 = (wet6_78996 && sight_78929); !t178606 ? Value(t178606) : get(({ const Value t178605[] = {get(q2_78925, NM(149), SITE(117321))}; call(G.hintOf_3248, undefined, t178605, uint32_t(1)); }), NM(1693), SITE(117322)); });
if ((wet6_78996 && less(get(i_78907, NM(91), SITE(117323)), Value(0.0), 1))) {
{
(void)({ const Value t178607 = get(i_78907, NM(1690), SITE(117324)); invoke(t178607, NM(450), SITE(117325), nullptr, uint32_t(0)); });
(void)({ const Value t178608 = null; set(i_78907, NM(1690), t178608, SITE(117326)); t178608; });
(void)({ const bool t178609 = true; set(i_78907, NM(1695), Value(t178609), SITE(117327)); t178609; });
return undefined;
}
}
(void)({ const Value t178611 = i_78907; Value t178610 = get(t178611, NM(909), SITE(117328)); if (!truthy(t178610)) { t178610 = ({ Value t178614 = ({ const Value t178612 = self; ({ const Value t178613[] = {get(i_78907, NM(90), SITE(117330)), out8_78908}; invoke(t178612, NM(156), SITE(117331), t178613, uint32_t(2)); }); }); Value t178615 = (truthy(hut8_78926) ? get(q2_78925, NM(18), SITE(117332)) : get(q2_78925, NM(149), SITE(117333))); f3899(self, i_78907, out8_78908, t178614, t178615, (truthy(isle_78997) ? add(lake4_78995, Value(0.7)) : (wet6_78996 ? H6_78927 : ({ 0.0; undefined; })))); }); set(t178611, NM(909), t178610, SITE(117329)); } t178610; });
(void)({ const Value t178616 = isle_78997; set(get(i_78907, NM(909), SITE(117334)), NM(1693), t178616, SITE(117335)); t178616; });
(void)f3927(self, i_78907, out8_78908, get(i_78907, NM(909), SITE(117336)));
return undefined;
}
}
Value c2_78931 = get(i_78907, NM(1690), SITE(117337)); Value p_78932 = ({ const Value t178617 = self; ({ const Value t178618[] = {get(i_78907, NM(90), SITE(117338)), out8_78908}; invoke(t178617, NM(156), SITE(117339), t178618, uint32_t(2)); }); }); double half5_78933 = ({ double t178619 = (-num(get(c2_78931, NM(304), SITE(117340)))); Jmax(t178619, num(get(c2_78931, NM(610), SITE(117341)))); });
if (({ Value t178620 = get(i_78907, NM(373), SITE(117342)); equal(t178620, ({ 0.0; undefined; })); })) {
{
Value street9_78998 = ({ const bool t178623 = less(get(q2_78925, NM(88), SITE(117343)), Value(60.0), 0); !t178623 ? Value(t178623) : ({ const Value t178621 = get(out8_78908, NM(73), SITE(117344)); ({ const Value t178622[] = {Value(function(w13274, "", 1, {i_78907}, 2))}; invoke(t178621, NM(8), SITE(117345), t178622, uint32_t(1)); }); }); }); Value z0_78999 = (less(get(i_78907, NM(91), SITE(117347)), Value(0.0), 0) ? add(Value(30.0), get(p_78932, NM(1646), SITE(117346))) : Value(35.6)); double off3_79000 = ({ double t178624 = Jmax(2.0, (num(get(q2_78925, NM(88), SITE(117348))) - num(z0_78999))); (t178624 * (truthy(street9_78998) ? 0.42 : 1.0)); });
Value lat2_79001 = (less(get(i_78907, NM(91), SITE(117351)), Value(0.0), 0) ? Value(((-num(get(p_78932, NM(1646), SITE(117349)))) - off3_79000)) : add(get(p_78932, NM(1647), SITE(117350)), Value(off3_79000)));
Value edge5_79002 = (less(get(i_78907, NM(91), SITE(117354)), Value(0.0), 0) ? get(p_78932, NM(1646), SITE(117352)) : get(p_78932, NM(1647), SITE(117353))); bool wet6_79003 = (!equal(({ const Value t178625 = self; ({ const Value t178626[] = {get(q2_78925, NM(64), SITE(117355)), get(q2_78925, NM(88), SITE(117356)), H6_78927}; invoke(t178625, NM(1450), SITE(117357), t178626, uint32_t(3)); }); }), null) && less(get(q2_78925, NM(88), SITE(117358)), Value(53.0), 3)); Value need3_79004 = ({ Value t178630 = add(edge5_79002, (truthy(get(i_78907, NM(3002), SITE(117364))) ? add(get(G.BAY_832, NM(271), SITE(117359)), Value(0.7)) : Value((truthy(({ const bool t178629 = !sight_78929; !t178629 ? Value(t178629) : ({ const Value t178627 = get(self, NM(91), SITE(117360)); ({ const Value t178628[] = {get(i_78907, NM(90), SITE(117361)), get(i_78907, NM(91), SITE(117362))}; invoke(t178627, NM(485), SITE(117363), t178628, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t178630, Value(Jmin(Jmax(num((less(get(i_78907, NM(91), SITE(117367)), Value(0.0), 0) ? get(c2_78931, NM(610), SITE(117365)) : Value((-num(get(c2_78931, NM(304), SITE(117366))))))), Jmin(half5_78933, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_79001))), need3_79004, 0)) {
(void)(lat2_79001 = Value((num(get(i_78907, NM(91), SITE(117368))) * num(need3_79004))));
}
if ((wet6_79003 && less(get(i_78907, NM(91), SITE(117369)), Value(0.0), 1))) {
{
(void)({ const Value t178631 = get(i_78907, NM(1690), SITE(117370)); invoke(t178631, NM(450), SITE(117371), nullptr, uint32_t(0)); });
(void)({ const Value t178632 = null; set(i_78907, NM(1690), t178632, SITE(117372)); t178632; });
(void)({ const bool t178633 = true; set(i_78907, NM(1695), Value(t178633), SITE(117373)); t178633; });
return undefined;
}
}
Value z_79005 = ({ const Value t178634 = self; ({ const Value t178635[] = {p_78932, lat2_79001}; invoke(t178634, NM(2920), SITE(117374), t178635, uint32_t(2)); }); }); Value h4_79006 = (less(get(i_78907, NM(91), SITE(117379)), Value(0.0), 0) ? ({ const Value t178636 = self; ({ const Value t178637[] = {get(i_78907, NM(90), SITE(117375)), z_79005}; invoke(t178636, NM(37), SITE(117376), t178637, uint32_t(2)); }); }) : ({ const Value t178638 = self; ({ const Value t178639[] = {get(i_78907, NM(90), SITE(117377)), z_79005}; invoke(t178638, NM(272), SITE(117378), t178639, uint32_t(2)); }); }));
if ((less(get(i_78907, NM(91), SITE(117380)), Value(0.0), 0) && less(h4_79006, Value((num(get(p_78932, NM(186), SITE(117381))) - 200.0)), 0))) {
{
(void)({ const Value t178640 = get(i_78907, NM(1690), SITE(117382)); invoke(t178640, NM(450), SITE(117383), nullptr, uint32_t(0)); });
(void)({ const Value t178641 = null; set(i_78907, NM(1690), t178641, SITE(117384)); t178641; });
(void)({ const bool t178642 = true; set(i_78907, NM(1695), Value(t178642), SITE(117385)); t178642; });
return undefined;
}
}
(void)({ const Value t178643 = lat2_79001; set(i_78907, NM(373), t178643, SITE(117386)); t178643; });
Value W8_79007 = (less(get(i_78907, NM(91), SITE(117389)), Value(0.0), 0) ? ({ const Value t178644 = self; ({ const Value t178645[] = {get(i_78907, NM(90), SITE(117387)), z_79005, h4_79006}; invoke(t178644, NM(1450), SITE(117388), t178645, uint32_t(3)); }); }) : null);
(void)({ const Value t178647 = (wet6_79003 ? H6_78927 : Value(Jmax(num(h4_79006), num(({ const Value t178646 = W8_79007; !t178646.none() ? t178646 : Value((-1000000000.0)); }))))); set(i_78907, NM(173), t178647, SITE(117390)); t178647; });
if (((!wet6_79003 && equal(W8_79007, null)) && (({ Value t178648 = get(c2_78931, NM(610), SITE(117391)); (num(t178648) - num(get(c2_78931, NM(304), SITE(117392)))); }) > 6.0))) {
{
Value low9_79009 = get(i_78907, NM(173), SITE(117393)); Value high4_79010 = get(i_78907, NM(173), SITE(117394));
for (Walk t178649(listed({Value((num(get(c2_78931, NM(304), SITE(117395))) * 0.9)), Value((num(get(c2_78931, NM(304), SITE(117396))) * 0.5)), Value((num(get(c2_78931, NM(610), SITE(117397))) * 0.5)), Value((num(get(c2_78931, NM(610), SITE(117398))) * 0.9))})); t178649.next();) { Value u_79011 = t178649.now();
{
Value o_79012 = add(lat2_79001, u_79011);
if (({ double t178650 = (num(o_79012) * num(get(i_78907, NM(91), SITE(117399)))); less(Value(t178650), add(edge5_79002, Value(1.0)), 0); })) {
continue;
}
Value zu_79013 = ({ const Value t178651 = self; ({ const Value t178652[] = {p_78932, o_79012}; invoke(t178651, NM(2920), SITE(117400), t178652, uint32_t(2)); }); });
Value h5_79014 = ({ const Value t178653 = self; ({ const Value t178654[] = {p_78932, get(i_78907, NM(91), SITE(117401)), Value(std::fabs(num(o_79012))), zu_79013}; invoke(t178653, NM(737), SITE(117402), t178654, uint32_t(4)); }); });
(void)(low9_79009 = Value(Jmin(num(low9_79009), num(h5_79014))));
(void)(high4_79010 = Value(Jmax(num(high4_79010), num(h5_79014))));
}
}
if ((((sight_78929 && (half5_78933 < 45.0)) && (({ Value t178655 = high4_79010; (num(t178655) - num(low9_79009)); }) > 0.7)) && (({ Value t178656 = high4_79010; (num(t178656) - num(low9_79009)); }) < 7.0))) {
{
(void)({ const double t178657 = (num(high4_79010) - 0.1); set(i_78907, NM(173), Value(t178657), SITE(117403)); t178657; });
(void)({ const Value t178658 = low9_79009; set(i_78907, NM(716), t178658, SITE(117404)); t178658; });
}
} else {
(void)({ const double t178661 = ({ Value t178660 = low9_79009; Jmax(num(t178660), ({ Value t178659 = get(i_78907, NM(173), SITE(117405)); (num(t178659) - Jmax(1.5, (num(get(c2_78931, NM(612), SITE(117406))) * 0.5))); })); }); set(i_78907, NM(173), Value(t178661), SITE(117407)); t178661; });
}
}
}
}
}
if (truthy(({ const Value t178667 = ({ const Value t178662 = G.ALONG_3371; ({ const Value t178663[] = {get(q2_78925, NM(149), SITE(117408))}; invoke(t178662, NM(10), SITE(117409), t178663, uint32_t(1)); }); }); truthy(t178667) ? t178667 : Value((sight_78929 && ({ Value t178666 = (less(get(i_78907, NM(91), SITE(117413)), Value(0.0), 0) ? get(c2_78931, NM(610), SITE(117410)) : Value(({ double t178664 = (-num(get(c2_78931, NM(304), SITE(117411)))); Jmax(t178664, num(get(c2_78931, NM(610), SITE(117412)))); }))); less(t178666, Value((({ double t178665 = std::fabs(num(get(i_78907, NM(373), SITE(117414)))); (t178665 - num((less(get(i_78907, NM(91), SITE(117417)), Value(0.0), 0) ? get(p_78932, NM(1646), SITE(117415)) : get(p_78932, NM(1647), SITE(117416))))); }) - 1.0)), 1); }))); }))) {
{
(void)({ const Value t178668 = self; ({ const Value t178669[] = {i_78907, out8_78908}; invoke(t178668, NM(345), SITE(117418), t178669, uint32_t(2)); }); });
(void)({ const Value t178670 = ({ 0.0; undefined; }); set(i_78907, NM(716), t178670, SITE(117419)); t178670; });
}
} else {
(void)({ const Value t178671 = self; ({ const Value t178672[] = {i_78907, out8_78908, p_78932, get(i_78907, NM(373), SITE(117420)), get(i_78907, NM(173), SITE(117421)), Value((less(get(i_78907, NM(91), SITE(117422)), Value(0.0), 1) && !truthy(get(get(i_78907, NM(1690), SITE(117423)), NM(60), SITE(117424)))))}; invoke(t178671, NM(613), SITE(117425), t178672, uint32_t(6)); }); });
}
if (({ Value t178673 = get(i_78907, NM(716), SITE(117426)); !equal(t178673, ({ 0.0; undefined; })); })) {
(void)({ const Value t178674 = self; ({ const Value t178675[] = {i_78907, out8_78908}; invoke(t178674, NM(3006), SITE(117427), t178675, uint32_t(2)); }); });
}
if (!sight_78929) {
(void)({ const bool t178676 = true; set(i_78907, NM(2004), Value(t178676), SITE(117428)); t178676; });
}
}
 catch (Thrown& t178459) { (void)t178459; Value e_79015 = t178459.v;
(void)({ const bool t178677 = !truthy(get(i_78907, NM(200), SITE(117429))); set(i_78907, NM(1695), Value(t178677), SITE(117430)); t178677; });
if (!truthy(get(self, NM(2234), SITE(117431)))) {
(void)({ const Value t178678 = construct(global(NM(433), SITE(117432)), nullptr, uint32_t(0)); set(self, NM(2234), t178678, SITE(117433)); t178678; });
}
Value n3_79016 = ({ const Value t178686 = ({ const Value t178685 = ({ Value t178680; t178680 = ({ const Value t178681 = get(i_78907, NM(529), SITE(117434)); if (t178681.none()) goto L178679; get(t178681, NM(149), SITE(117435)); }); L178679: t178680; }); truthy(t178685) ? t178685 : ({ Value t178683; t178683 = ({ const Value t178684 = get(i_78907, NM(529), SITE(117436)); if (t178684.none()) goto L178682; get(t178684, NM(18), SITE(117437)); }); L178682: t178683; }); }); truthy(t178686) ? t178686 : get(i_78907, NM(9), SITE(117438)); });
if (!truthy(({ const Value t178687 = get(self, NM(2234), SITE(117439)); ({ const Value t178688[] = {n3_79016}; invoke(t178687, NM(10), SITE(117440), t178688, uint32_t(1)); }); }))) {
{
(void)({ const Value t178689 = get(self, NM(2234), SITE(117441)); ({ const Value t178690[] = {n3_79016}; invoke(t178689, NM(437), SITE(117442), t178690, uint32_t(1)); }); });
(void)({ const Value t178691 = global(NM(2184), SITE(117443)); ({ const Value t178692[] = {TX(8296), n3_79016, get(e_79015, NM(2347), SITE(117444))}; invoke(t178691, NM(58), SITE(117445), t178692, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// free 105355
Value w13256(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_78935 = c.fn->held_()[0];   
return ({ const Value t178701 = get(self, NM(286), SITE(117457)); ({ const Value t178702[] = {t_78935}; invoke(t178701, NM(908), SITE(117458), t178702, uint32_t(1)); }); });
}
// market 105642
Value w13296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79218 = c[0]; Value out8_79219 = c[1]; 
Value c2_79220 = get(i_79218, NM(1690), SITE(117806)); Value V3_79221 = Value(array()); Value S37_79222 = Value(array()); Value G15_79223 = get(i_79218, NM(404), SITE(117807)); double A3_79224 = 0.86; double ca_79225 = std::cos(A3_79224); double sa_79226 = std::sin(A3_79224); Value X2_79227 = get(i_79218, NM(1729), SITE(117808)); double low9_79229 = Jmax(0.0, num(get(c2_79220, NM(611), SITE(117809)))); double v0_79230 = (less(get(c2_79220, NM(611), SITE(117813)), Value(0.0), 0) ? ({ Value t179047 = get(c2_79220, NM(612), SITE(117810)); (num(t179047) / ({ Value t179046 = get(c2_79220, NM(612), SITE(117811)); (num(t179046) - num(get(c2_79220, NM(611), SITE(117812)))); })); }) : 1.0); Value g_79231 = ({ const Value t179048[] = {Value((({ Value t179053 = ({ const Value t179049 = get(self, NM(30), SITE(117814)); ({ const Value t179050[] = {add(get(i_79218, NM(90), SITE(117815)), Value(31.0))}; invoke(t179049, NM(344), SITE(117816), t179050, uint32_t(1)); }); }); (num(t179053) - num(({ const Value t179051 = get(self, NM(30), SITE(117817)); ({ const Value t179052[] = {add(get(i_79218, NM(90), SITE(117818)), Value(19.0))}; invoke(t179051, NM(344), SITE(117819), t179052, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t179048, uint32_t(3)); });
{ double n3_79233 = std::ceil(((num(X2_79227) / num(G15_79223)) - 0.5));
for (; ({ double t179055 = ((n3_79233 + 0.5) * num(G15_79223)); less(Value(t179055), add(X2_79227, Value(50.0)), 0); }); (n3_79233 = (n3_79233 + 1.0))) {
{
double m3_79234 = ((((n3_79233 + 0.5) * num(G15_79223)) - num(X2_79227)) - 25.0); double X_79235 = ({ Value t179056 = add(get(i_79218, NM(90), SITE(117820)), Value(25.0)); (num(t179056) - (num(get(i_79218, NM(91), SITE(117821))) * m3_79234)); }); Value p_79236 = ({ const Value t179057 = self; ({ const Value t179058[] = {Value(X_79235), out8_79219}; invoke(t179057, NM(156), SITE(117822), t179058, uint32_t(2)); }); }); Value o_79237 = (less(get(i_79218, NM(91), SITE(117825)), Value(0.0), 0) ? Value(((-num(get(p_79236, NM(1646), SITE(117823)))) - 6.4)) : add(get(p_79236, NM(1647), SITE(117824)), Value(6.4))); Value at14_79238 = Value(function(w13298, "at14", 1, {Value(X_79235), i_79218, Value(ca_79225), out8_79219, o_79237, Value(sa_79226), self}, 2)); Value a2_79239 = ({ const Value t179059[] = {Value(((-num(G15_79223)) / 2.0))}; call(at14_79238, undefined, t179059, uint32_t(1)); }); Value b_79240 = ({ const Value t179060[] = {Value((num(G15_79223) / 2.0))}; call(at14_79238, undefined, t179060, uint32_t(1)); }); Value ua_79241 = f13297((m3_79234 - (num(G15_79223) / 2.0)), c2_79220); Value ub_79242 = f13297((m3_79234 + (num(G15_79223) / 2.0)), c2_79220); Value lean5_79243 = listed({Value((num(get(p_79236, NM(97), SITE(117826))) * num(g_79231))), Value(((-num(get(p_79236, NM(110), SITE(117827)))) * num(g_79231)))});
for (Walk t179061(listed({listed({a2_79239, ua_79241, get(c2_79220, NM(611), SITE(117828)), Value(1.0)}), listed({b_79240, ub_79242, get(c2_79220, NM(611), SITE(117829)), Value(1.0)}), listed({b_79240, ub_79242, get(c2_79220, NM(612), SITE(117830)), Value(0.0)}), listed({a2_79239, ua_79241, get(c2_79220, NM(611), SITE(117831)), Value(1.0)}), listed({b_79240, ub_79242, get(c2_79220, NM(612), SITE(117832)), Value(0.0)}), listed({a2_79239, ua_79241, get(c2_79220, NM(612), SITE(117833)), Value(0.0)})})); t179061.next();) { const Value t179062 = listOf(t179061.now()); Value q2_79247 = element(t179062, 0.0); Value e_79248 = element(t179062, 1.0); Value y_79249 = element(t179062, 2.0); Value v_79250 = element(t179062, 3.0);
(void)({ const Value t179063 = V3_79221; ({ const Value t179064[] = {element(q2_79247, 0.0), add(element(q2_79247, 1.0), y_79249), element(q2_79247, 2.0), e_79248, v_79250}; invoke(t179063, NM(5), SITE(117834), t179064, uint32_t(5)); }); });
}
for (Walk t179065(listed({listed({a2_79239, ua_79241, Value(1.0)}), listed({b_79240, ub_79242, Value(1.0)}), listed({b_79240, ub_79242, Value(0.0)}), listed({a2_79239, ua_79241, Value(1.0)}), listed({b_79240, ub_79242, Value(0.0)}), listed({a2_79239, ua_79241, Value(0.0)})})); t179065.next();) { const Value t179066 = listOf(t179065.now()); Value q2_79251 = element(t179066, 0.0); Value e_79252 = element(t179066, 1.0); Value v_79253 = element(t179066, 2.0);
(void)({ const Value t179067 = S37_79222; ({ Arr* t179068 = array(6); spread(t179068, q2_79251); t179068->push(e_79252); t179068->push(Value((truthy(v_79253) ? v0_79230 : 0.0))); t179068->push(Value(0.0)); t179068->push((truthy(v_79253) ? Value(low9_79229) : get(c2_79220, NM(612), SITE(117835)))); spread(t179068, lean5_79243); const Value t179068r = invoke(t179067, NM(5), SITE(117836), t179068->a, uint32_t(t179068->n)); keep(t179068); t179068r; }); });
}
}
} }
if (truthy(lengthOf(V3_79221, SITE(117837)))) {
{
(void)({ const Value t179072 = ({ const Value t179069 = get(self, NM(286), SITE(117838)); ({ const Value t179070[] = {TX(2382), ({ const Value t179071[] = {V3_79221}; construct(global(NM(490), SITE(117839)), t179071, uint32_t(1)); })}; invoke(t179069, NM(1694), SITE(117840), t179070, uint32_t(2)); }); }); set(i_79218, NM(200), t179072, SITE(117841)); t179072; });
(void)({ const Value t179076 = ({ const Value t179073 = get(self, NM(286), SITE(117842)); ({ const Value t179074[] = {TX(1344), ({ const Value t179075[] = {S37_79222}; construct(global(NM(490), SITE(117843)), t179075, uint32_t(1)); })}; invoke(t179073, NM(1694), SITE(117844), t179074, uint32_t(2)); }); }); set(i_79218, NM(1016), t179076, SITE(117845)); t179076; });
}
}
return undefined;
}
// function 105780
Value w13317(const Call& c) { (void)c;   const Value g_79357 = c.fn->held_()[0];  Value K_79360 = c[0]; 
return ({ const Value t179350 = K_79360; ({ const Value t179351[] = {g_79357}; invoke(t179350, NM(916), SITE(118139), t179351, uint32_t(1)); }); });
}
// function 106140
Value w13342(const Call& c) { (void)c;   const Value gl_79472 = c.fn->held_()[0];   
Value l_79497 = Value(array()); double n3_79498 = 14.0;
{ double i_79499 = 0.0;
for (; (i_79499 < n3_79498); (i_79499 = (i_79499 + 1.0))) {
(void)({ const Value t179873 = l_79497; ({ const Value t179874[] = {Value((i_79499 / n3_79498)), Value(0.0), Value(((i_79499 + 1.0) / n3_79498)), Value(0.0), Value(((i_79499 + 1.0) / n3_79498)), Value(1.0), Value((i_79499 / n3_79498)), Value(0.0), Value(((i_79499 + 1.0) / n3_79498)), Value(1.0), Value((i_79499 / n3_79498)), Value(1.0)}; invoke(t179873, NM(5), SITE(118720), t179874, uint32_t(12)); }); });
} }
return ({ const Value t179875 = gl_79472; ({ const Value t179876[] = {TX(6473), ({ const Value t179877[] = {l_79497}; construct(global(NM(490), SITE(118721)), t179877, uint32_t(1)); })}; invoke(t179875, NM(1694), SITE(118722), t179876, uint32_t(2)); }); });
}
// inside9 107380
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79752 = c[0]; Value d_79753 = c[1]; Value draw4_79754 = c[2]; 
Value p_79755 = ({ const Value t180277 = G.clips_3419; ({ const Value t180278[] = {d_79753}; invoke(t180277, NM(159), SITE(118906), t180278, uint32_t(1)); }); });
if (!truthy(p_79755)) {
(void)({ const Value t180279 = G.clips_3419; ({ const Value t180280[] = {d_79753, (p_79755 = ({ const Value t180281[] = {d_79753}; construct(global(NM(348), SITE(118907)), t180281, uint32_t(1)); }))}; invoke(t180279, NM(162), SITE(118908), t180280, uint32_t(2)); }); });
}
(void)({ const Value t180282 = get(P14_79752, NM(110), SITE(118909)); invoke(t180282, NM(54), SITE(118910), nullptr, uint32_t(0)); });
(void)({ const Value t180283 = get(P14_79752, NM(110), SITE(118911)); ({ const Value t180284[] = {p_79755}; invoke(t180283, NM(262), SITE(118912), t180284, uint32_t(1)); }); });
(void)call(draw4_79754, undefined, nullptr, uint32_t(0));
(void)({ const Value t180285 = get(P14_79752, NM(110), SITE(118913)); invoke(t180285, NM(61), SITE(118914), nullptr, uint32_t(0)); });
return undefined;
}
// nose 108563
Value w13491(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79978 = c[0]; 
Value o_79979 = ({ const Value t181326[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3415, undefined, t181326, uint32_t(7)); });
(void)({ const Value t181327 = P14_79978; ({ const Value t181328[] = {o_79979, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.25), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t181327, NM(201), SITE(119212), t181328, uint32_t(4)); }); });
(void)({ const Value t181329 = P14_79978; ({ const Value t181330[] = {({ const Value t181331[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx_3413, undefined, t181331, uint32_t(4)); }), TX(2479), Value(0.8)}; invoke(t181329, NM(166), SITE(119213), t181330, uint32_t(3)); }); });
(void)({ const Value t181332 = P14_79978; ({ const Value t181333[] = {({ const Value t181334[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx_3413, undefined, t181334, uint32_t(5)); }), TX(1414), Value(0.5)}; invoke(t181332, NM(166), SITE(119214), t181333, uint32_t(3)); }); });
(void)({ const Value t181335[] = {P14_79978, ({ const Value t181336[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx_3413, undefined, t181336, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one5_3456, undefined, t181335, uint32_t(5)); });
(void)({ Value t181337 = listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}); f4330(P14_79978, t181337, TX(32), made(SHAPE(1930), {Value(143.0), Value(31.0), Value(0.8)})); });
(void)({ const Value t181338 = P14_79978; ({ const Value t181339[] = {({ const Value t181340[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3415, undefined, t181340, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t181338, NM(201), SITE(119215), t181339, uint32_t(4)); }); });
(void)f4310(P14_79978, ({ const Value t181341[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3412, undefined, t181341, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t181342 = P14_79978; ({ const Value t181343[] = {TX(1838), ({ const Value t181344[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx_3413, undefined, t181344, uint32_t(5)); })}; invoke(t181342, NM(225), SITE(119216), t181343, uint32_t(2)); }); });
(void)({ const Value t181345[] = {P14_79978, ({ const Value t181346[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan2_3415, undefined, t181346, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_3438, undefined, t181345, uint32_t(4)); });
(void)({ const Value t181347[] = {P14_79978, Value(34.0), Value(53.0), TX(2448), Value(73.0), Value(64.0)}; call(G.bump2_6159, undefined, t181347, uint32_t(6)); });
(void)({ const Value t181348 = P14_79978; ({ const Value t181349[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t181348, NM(547), SITE(119217), t181349, uint32_t(4)); }); });
(void)({ const Value t181350 = P14_79978; ({ const Value t181351[] = {({ const Value t181352[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx_3413, undefined, t181352, uint32_t(5)); }), G.KEI_3432}; invoke(t181350, NM(166), SITE(119218), t181351, uint32_t(2)); }); });
return undefined;
}
// first 108958
Value w13519(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80031 = c[0]; Value back4_80032 = c[1]; 
Value t_80033 = TX(8425);
if (truthy(back4_80032)) {
(void)({ const Value t181778[] = {P14_80031, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2434), Value(true)}; call(G.ears2_3429, undefined, t181778, uint32_t(7)); });
}
(void)({ const Value t181779 = P14_80031; ({ const Value t181780[] = {TX(8426), Value(2.6), TX(2434), Value(1.0)}; invoke(t181779, NM(1753), SITE(119335), t181780, uint32_t(4)); }); });
Value men_80034 = (truthy(back4_80032) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_80035 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t181781 = men_80034; ({ const Value t181782[] = {Value(function(w13520, "", 2, {P14_80031, back4_80032, hats_80035}, 2))}; invoke(t181781, NM(12), SITE(119336), t181782, uint32_t(1)); }); });
if (truthy(back4_80032)) {
for (Walk t181783(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t181783.next();) { Value x_80041 = t181783.now();
{
(void)({ const Value t181784 = P14_80031; ({ const Value t181785[] = {({ const Value t181786[] = {Value((num(x_80041) - 22.0)), Value(136.0), add(x_80041, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3413, undefined, t181786, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t181784, NM(166), SITE(119337), t181785, uint32_t(2)); }); });
(void)({ const Value t181787 = P14_80031; ({ const Value t181788[] = {({ const Value t181789[] = {Value((num(x_80041) - 22.0)), Value(136.0), add(x_80041, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3413, undefined, t181789, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.08)})})}; invoke(t181787, NM(201), SITE(119338), t181788, uint32_t(4)); }); });
}
}
}
(void)({ const Value t181790 = P14_80031; ({ const Value t181791[] = {t_80033, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t181790, NM(166), SITE(119339), t181791, uint32_t(2)); }); });
(void)({ const Value t181792 = P14_80031; ({ const Value t181793[] = {t_80033, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t181792, NM(201), SITE(119340), t181793, uint32_t(4)); }); });
(void)({ const Value t181794 = P14_80031; ({ const Value t181795[] = {t_80033, Value(0.5), TX(1414), Value(0.5)}; invoke(t181794, NM(168), SITE(119341), t181795, uint32_t(4)); }); });
return undefined;
}
// back 110223
Value w13617(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80248 = c[0]; 
(void)({ const Value t183038 = P14_80248; ({ const Value t183039[] = {({ const Value t183040[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov_3414, undefined, t183040, uint32_t(4)); }), Value(1.0), TX(2429), Value(0.5)}; invoke(t183038, NM(168), SITE(119699), t183039, uint32_t(4)); }); });
(void)({ const Value t183041 = P14_80248; ({ const Value t183042[] = {({ const Value t183043[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov_3414, undefined, t183043, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t183041, NM(166), SITE(119700), t183042, uint32_t(2)); }); });
Value f3_80249 = ({ const Value t183044[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_3412, undefined, t183044, uint32_t(4)); });
(void)({ const Value t183045 = P14_80248; ({ const Value t183046[] = {f3_80249, TX(2448)}; invoke(t183045, NM(166), SITE(119701), t183046, uint32_t(2)); }); });
(void)({ const Value t183047 = P14_80248; ({ const Value t183048[] = {f3_80249, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t183047, NM(201), SITE(119702), t183048, uint32_t(4)); }); });
(void)({ const Value t183049 = P14_80248; ({ const Value t183050[] = {f3_80249, Value(0.8), TX(1414), Value(0.7)}; invoke(t183049, NM(168), SITE(119703), t183050, uint32_t(4)); }); });
(void)({ const Value t183051 = P14_80248; ({ const Value t183052[] = {({ const Value t183053[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx_3413, undefined, t183053, uint32_t(5)); }), TX(2447)}; invoke(t183051, NM(166), SITE(119704), t183052, uint32_t(2)); }); });
(void)({ const Value t183054 = P14_80248; ({ const Value t183055[] = {TX(8492), Value(6.0), TX(2479), Value(1.0)}; invoke(t183054, NM(1753), SITE(119705), t183055, uint32_t(4)); }); });
(void)({ const Value t183056 = P14_80248; ({ const Value t183057[] = {TX(8492), Value(0.8), TX(1414), Value(0.5)}; invoke(t183056, NM(1753), SITE(119706), t183057, uint32_t(4)); }); });
(void)({ const Value t183058 = P14_80248; ({ const Value t183059[] = {TX(8493), Value(4.0), TX(2479), Value(1.0)}; invoke(t183058, NM(1753), SITE(119707), t183059, uint32_t(4)); }); });
Value g_80250 = ({ const Value t183060[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_3412, undefined, t183060, uint32_t(4)); });
(void)({ const Value t183061 = P14_80248; ({ const Value t183062[] = {g_80250, TX(2447)}; invoke(t183061, NM(166), SITE(119708), t183062, uint32_t(2)); }); });
(void)({ const Value t183063 = P14_80248; ({ const Value t183064[] = {g_80250, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t183063, NM(201), SITE(119709), t183064, uint32_t(4)); }); });
(void)({ const Value t183065 = P14_80248; ({ const Value t183066[] = {g_80250, Value(0.8), TX(1414), Value(0.7)}; invoke(t183065, NM(168), SITE(119710), t183066, uint32_t(4)); }); });
Value h4_80251 = ({ const Value t183067[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_3412, undefined, t183067, uint32_t(4)); });
(void)({ const Value t183068 = P14_80248; ({ const Value t183069[] = {h4_80251, TX(2448)}; invoke(t183068, NM(166), SITE(119711), t183069, uint32_t(2)); }); });
(void)({ const Value t183070 = P14_80248; ({ const Value t183071[] = {h4_80251, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t183070, NM(201), SITE(119712), t183071, uint32_t(4)); }); });
(void)({ const Value t183072 = P14_80248; ({ const Value t183073[] = {h4_80251, Value(0.8), TX(1414), Value(0.7)}; invoke(t183072, NM(168), SITE(119713), t183073, uint32_t(4)); }); });
(void)({ const Value t183074[] = {P14_80248, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2447)}; call(G.rungs_3457, undefined, t183074, uint32_t(7)); });
(void)f4347(P14_80248, 98.0, made(SHAPE(1944), {TX(2445), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// arm 111002
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80409 = c[0]; Value s2_80410 = c[1]; Value e_80411 = c[2]; Value h4_80412 = c[3]; Value col_80413 = c[4]; Value t183917 = c[5]; if (t183917.undef()) t183917 = Value(10.0); Value w_80414 = t183917; Value t183918 = c[6]; if (t183918.undef()) t183918 = TX(2434); Value glove_80415 = t183918; 
(void)({ const Value t183919 = P14_80409; ({ const Value t183920[] = {glue({TX(1625), element(s2_80410, 0.0), TX(25), element(s2_80410, 1.0), TX(2426), element(e_80411, 0.0), TX(25), element(e_80411, 1.0), TX(2426), element(h4_80412, 0.0), TX(25), element(h4_80412, 1.0)}), w_80414, col_80413, Value(1.0)}; invoke(t183919, NM(1753), SITE(119980), t183920, uint32_t(4)); }); });
(void)({ const Value t183921 = P14_80409; ({ const Value t183922[] = {glue({TX(1625), ({ Value t183923 = element(s2_80410, 0.0); add(t183923, Value((num(w_80414) * 0.2))); }), TX(25), Value((num(element(s2_80410, 1.0)) - 1.0)), TX(2426), ({ Value t183924 = element(e_80411, 0.0); add(t183924, Value((num(w_80414) * 0.2))); }), TX(25), Value((num(element(e_80411, 1.0)) - 1.0)), TX(2426), element(h4_80412, 0.0), TX(25), Value(({ Value t183925 = element(h4_80412, 1.0); (num(t183925) - (num(w_80414) * 0.3)); }))}), Value((num(w_80414) * 0.3)), TX(1414), Value(0.22)}; invoke(t183921, NM(1753), SITE(119981), t183922, uint32_t(4)); }); });
(void)({ const Value t183926 = P14_80409; ({ const Value t183927[] = {({ const Value t183928[] = {element(h4_80412, 0.0), element(h4_80412, 1.0), Value((num(w_80414) * 0.5)), Value((num(w_80414) * 0.46))}; call(G.ov_3414, undefined, t183928, uint32_t(4)); }), glove_80415}; invoke(t183926, NM(76), SITE(119982), t183927, uint32_t(2)); }); });
return undefined;
}
// back 111583
Value w13709(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80527 = c[0]; 
(void)({ const Value t184760[] = {P14_80527, ({ const Value t184761[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3415, undefined, t184761, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one5_3456, undefined, t184760, uint32_t(5)); });
(void)({ const Value t184762[] = {P14_80527, ({ const Value t184763[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3415, undefined, t184763, uint32_t(7)); }), Value(function(w13710, "", 0, {P14_80527}, 2))}; call(G.inside9_3420, undefined, t184762, uint32_t(3)); });
(void)({ const Value t184764 = P14_80527; ({ const Value t184765[] = {({ const Value t184766[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan2_3415, undefined, t184766, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t184764, NM(166), SITE(120283), t184765, uint32_t(2)); }); });
(void)({ const Value t184767[] = {P14_80527, TX(23), ({ const Value t184768[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx_3413, undefined, t184768, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184767, uint32_t(3)); });
(void)({ const Value t184769[] = {P14_80527, TX(1838), ({ const Value t184770[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx_3413, undefined, t184770, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184769, uint32_t(3)); });
(void)({ const Value t184771 = P14_80527; ({ const Value t184772[] = {TX(1411), ({ const Value t184773[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx_3413, undefined, t184773, uint32_t(5)); })}; invoke(t184771, NM(225), SITE(120284), t184772, uint32_t(2)); }); });
(void)({ const Value t184774[] = {P14_80527, Value(25.0), Value(48.0), TX(2448), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6159, undefined, t184774, uint32_t(7)); });
(void)({ const Value t184775 = P14_80527; ({ const Value t184776[] = {({ const Value t184777[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan2_3415, undefined, t184777, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.7)}; invoke(t184775, NM(168), SITE(120285), t184776, uint32_t(4)); }); });
(void)({ const Value t184778 = P14_80527; ({ const Value t184779[] = {({ const Value t184780[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx_3413, undefined, t184780, uint32_t(5)); }), TX(2479)}; invoke(t184778, NM(166), SITE(120286), t184779, uint32_t(2)); }); });
(void)({ const Value t184781 = P14_80527; ({ const Value t184782[] = {({ const Value t184783[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx_3413, undefined, t184783, uint32_t(5)); }), TX(1578), Value(0.6)}; invoke(t184781, NM(76), SITE(120287), t184782, uint32_t(3)); }); });
(void)({ const Value t184784 = P14_80527; ({ const Value t184785[] = {TX(2459), ({ const Value t184786[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx_3413, undefined, t184786, uint32_t(5)); })}; invoke(t184784, NM(225), SITE(120288), t184785, uint32_t(2)); }); });
return undefined;
}
// face 111867
Value w13737(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80584 = c[0]; 
(void)({ const Value t185014 = P14_80584; ({ const Value t185015[] = {({ const Value t185016[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3413, undefined, t185016, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185014, NM(166), SITE(120352), t185015, uint32_t(3)); }); });
return undefined;
}
// rear 113384
Value w13828(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80936 = c[0]; 
(void)({ const Value t187684 = P14_80936; ({ const Value t187685[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t187684, NM(518), SITE(121234), t187685, uint32_t(3)); }); });
(void)({ const Value t187686 = P14_80936; ({ const Value t187687[] = {({ const Value t187688[] = {TX(9130)}; call(G.m_3543, undefined, t187688, uint32_t(1)); }), TX(1414)}; invoke(t187686, NM(166), SITE(121235), t187687, uint32_t(2)); }); });
Value Q_80937 = ({ const Value t187689[] = {G.S72_3553, TX(9131)}; call(G.hull4_3544, undefined, t187689, uint32_t(2)); });
(void)({ const Value t187690 = P14_80936; ({ const Value t187691[] = {Q_80937}; invoke(t187690, NM(166), SITE(121236), t187691, uint32_t(1)); }); });
(void)({ const Value t187692[] = {P14_80936, Q_80937, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round10_3547, undefined, t187692, uint32_t(6)); });
(void)({ const Value t187693 = P14_80936; ({ const Value t187694[] = {({ const Value t187695[] = {TX(9132)}; call(G.m_3543, undefined, t187695, uint32_t(1)); }), TX(1414)}; invoke(t187693, NM(166), SITE(121237), t187694, uint32_t(2)); }); });
(void)({ const Value t187696 = P14_80936; ({ const Value t187697[] = {({ const Value t187698[] = {TX(9133)}; call(G.m_3543, undefined, t187698, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t187696, NM(201), SITE(121238), t187697, uint32_t(4)); }); });
{ double y_80940 = 102.4;
for (; (y_80940 < 120.0); (void)(y_80940 = (y_80940 + 1.6))) {
(void)({ const Value t187700 = P14_80936; ({ const Value t187701[] = {glue({TX(1625), Value((-(50.0 - ((y_80940 - 101.0) * 0.5)))), TX(25), Value(y_80940), TX(8728), Value((50.0 - ((y_80940 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t187700, NM(168), SITE(121239), t187701, uint32_t(4)); }); });
} }
(void)({ const Value t187702 = P14_80936; ({ const Value t187703[] = {({ const Value t187704[] = {TX(9134)}; call(G.s_3542, undefined, t187704, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.28)})})}; invoke(t187702, NM(1754), SITE(121240), t187703, uint32_t(4)); }); });
(void)({ const Value t187705 = P14_80936; ({ const Value t187706[] = {({ const Value t187707[] = {TX(9135)}; call(G.s_3542, undefined, t187707, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t187705, NM(1754), SITE(121241), t187706, uint32_t(4)); }); });
(void)({ const Value t187708 = P14_80936; ({ const Value t187709[] = {TX(9136), Value(1.5), TX(1414)}; invoke(t187708, NM(168), SITE(121242), t187709, uint32_t(3)); }); });
(void)({ const Value t187710 = P14_80936; ({ const Value t187711[] = {TX(9137), Value(0.8), TX(1414)}; invoke(t187710, NM(168), SITE(121243), t187711, uint32_t(3)); }); });
(void)({ const Value t187712 = P14_80936; ({ const Value t187713[] = {TX(9138), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t187712, NM(168), SITE(121244), t187713, uint32_t(3)); }); });
Value K_80938 = ({ const Value t187714[] = {TX(9139)}; call(G.m_3543, undefined, t187714, uint32_t(1)); });
(void)({ const Value t187715 = P14_80936; ({ const Value t187716[] = {K_80938, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1406), Value(0.16)}), listed({Value(0.5), TX(1345), Value(0.04)}), listed({Value(1.0), TX(1345), Value(0.46)})})}; invoke(t187715, NM(201), SITE(121245), t187716, uint32_t(4)); }); });
(void)({ const Value t187717 = P14_80936; ({ const Value t187718[] = {({ const Value t187719[] = {TX(9140)}; call(G.s_3542, undefined, t187719, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.8)}; invoke(t187717, NM(1753), SITE(121246), t187718, uint32_t(4)); }); });
(void)({ const Value t187720 = P14_80936; ({ const Value t187721[] = {TX(9141), Value(0.5), TX(2429), Value(0.85)}; invoke(t187720, NM(168), SITE(121247), t187721, uint32_t(4)); }); });
(void)({ const Value t187722 = P14_80936; ({ const Value t187723[] = {({ const Value t187724[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box5_3546, undefined, t187724, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t187722, NM(166), SITE(121248), t187723, uint32_t(2)); }); });
(void)({ const Value t187725 = P14_80936; ({ const Value t187726[] = {TX(1411), ({ const Value t187727[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box5_3546, undefined, t187727, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t187725, NM(225), SITE(121249), t187726, uint32_t(3)); }); });
{ double x_80941 = (-18.0);
for (; (x_80941 < 19.0); (void)(x_80941 = (x_80941 + 1.8))) {
(void)({ const Value t187729 = P14_80936; ({ const Value t187730[] = {glue({TX(1625), Value(x_80941), TX(9142)}), Value(0.18), TX(1414), Value(0.3)}; invoke(t187729, NM(168), SITE(121250), t187730, uint32_t(4)); }); });
} }
Value L2_80939 = ({ const Value t187731[] = {TX(9143)}; call(G.s_3542, undefined, t187731, uint32_t(1)); });
(void)({ const Value t187732 = P14_80936; ({ const Value t187733[] = {L2_80939, TX(1414)}; invoke(t187732, NM(76), SITE(121251), t187733, uint32_t(2)); }); });
(void)({ const Value t187734 = P14_80936; ({ const Value t187735[] = {L2_80939, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t187734, NM(1754), SITE(121252), t187735, uint32_t(4)); }); });
(void)({ const Value t187736 = P14_80936; ({ const Value t187737[] = {L2_80939, Value(0.7), TX(1414), Value(0.95)}; invoke(t187736, NM(1753), SITE(121253), t187737, uint32_t(4)); }); });
(void)({ const Value t187738 = P14_80936; ({ const Value t187739[] = {TX(1838), ({ const Value t187740[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring3_3545, undefined, t187740, uint32_t(3)); })}; invoke(t187738, NM(225), SITE(121254), t187739, uint32_t(2)); }); });
(void)({ const Value t187741 = P14_80936; ({ const Value t187742[] = {TX(23), ({ const Value t187743[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring3_3545, undefined, t187743, uint32_t(3)); })}; invoke(t187741, NM(225), SITE(121255), t187742, uint32_t(2)); }); });
(void)({ const Value t187744 = P14_80936; ({ const Value t187745[] = {TX(23), ({ const Value t187746[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring3_3545, undefined, t187746, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t187744, NM(225), SITE(121256), t187745, uint32_t(3)); }); });
(void)({ const Value t187747 = P14_80936; ({ const Value t187748[] = {TX(2459), ({ const Value t187749[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring3_3545, undefined, t187749, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t187747, NM(225), SITE(121257), t187748, uint32_t(3)); }); });
(void)({ const Value t187750 = P14_80936; ({ const Value t187751[] = {({ const Value t187752[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring3_3545, undefined, t187752, uint32_t(3)); }), Value(0.8), TX(8325), Value(0.8)}; invoke(t187750, NM(1753), SITE(121258), t187751, uint32_t(4)); }); });
for (Walk t187753(listed({Value(57.2), Value(36.4), Value(25.8)})); t187753.next();) { Value x_80942 = t187753.now();
{ double i_80943 = (-3.0);
for (; (i_80943 < 4.0); (i_80943 = (i_80943 + 1.0))) {
{
double h4_80944 = std::sqrt((20.0 - (({ double t187755 = i_80943; (t187755 * i_80943); }) * 1.44)));
(void)({ const Value t187756 = P14_80936; ({ const Value t187757[] = {glue({TX(1625), add(x_80942, Value((i_80943 * 1.2))), TX(25), Value((81.2 - (h4_80944 * 0.8))), TX(9068), Value((81.2 + (h4_80944 * 0.8)))}), Value(0.2), TX(1414), Value(0.3)}; invoke(t187756, NM(1753), SITE(121259), t187757, uint32_t(4)); }); });
}
} }
}
for (Walk t187758(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t187758.next();) { Value x_80945 = t187758.now();
(void)({ const Value t187759 = P14_80936; ({ const Value t187760[] = {({ const Value t187761[] = {x_80945, Value(81.2), Value(4.6)}; call(G.ring3_3545, undefined, t187761, uint32_t(3)); }), Value(0.3), TX(1557), Value(0.16)}; invoke(t187759, NM(1753), SITE(121260), t187760, uint32_t(4)); }); });
}
(void)({ const Value t187762 = P14_80936; ({ const Value t187763[] = {({ const Value t187764[] = {TX(9144)}; call(G.s_3542, undefined, t187764, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t187762, NM(1753), SITE(121261), t187763, uint32_t(4)); }); });
(void)({ const Value t187765 = P14_80936; ({ const Value t187766[] = {({ const Value t187767[] = {TX(9145)}; call(G.s_3542, undefined, t187767, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.6), TX(1406), Value(0.34)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t187765, NM(1754), SITE(121262), t187766, uint32_t(4)); }); });
(void)({ const Value t187768 = P14_80936; ({ const Value t187769[] = {({ const Value t187770[] = {TX(9146)}; call(G.s_3542, undefined, t187770, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.45)}; invoke(t187768, NM(1753), SITE(121263), t187769, uint32_t(4)); }); });
(void)({ const Value t187771[] = {P14_80936, Q_80937, Value(66.0), Value(74.6), TX(1345), Value(0.42)}; call(G.band3_3548, undefined, t187771, uint32_t(6)); });
(void)({ const Value t187772 = P14_80936; ({ const Value t187773[] = {({ const Value t187774[] = {TX(9147)}; call(G.m_3543, undefined, t187774, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.45)})})}; invoke(t187772, NM(201), SITE(121264), t187773, uint32_t(4)); }); });
(void)({ const Value t187775 = P14_80936; ({ const Value t187776[] = {({ const Value t187777[] = {TX(9148)}; call(G.s_3542, undefined, t187777, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(1406), Value(0.06)}), listed({Value(0.6), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1748), Value(0.4)})})}; invoke(t187775, NM(1754), SITE(121265), t187776, uint32_t(4)); }); });
(void)({ const Value t187778 = P14_80936; ({ const Value t187779[] = {({ const Value t187780[] = {TX(9149)}; call(G.m_3543, undefined, t187780, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t187778, NM(201), SITE(121266), t187779, uint32_t(4)); }); });
(void)({ const Value t187781 = P14_80936; ({ const Value t187782[] = {({ const Value t187783[] = {TX(9150)}; call(G.s_3542, undefined, t187783, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t187781, NM(168), SITE(121267), t187782, uint32_t(4)); }); });
(void)({ const Value t187784 = P14_80936; ({ const Value t187785[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t187784, NM(547), SITE(121268), t187785, uint32_t(4)); }); });
(void)({ const Value t187786[] = {P14_80936, Q_80937, Value(34.0), Value(42.0), TX(1345), Value(0.3)}; call(G.band3_3548, undefined, t187786, uint32_t(6)); });
(void)({ const Value t187787 = P14_80936; ({ const Value t187788[] = {({ const Value t187789[] = {TX(9151)}; call(G.s_3542, undefined, t187789, uint32_t(1)); }), TX(1414)}; invoke(t187787, NM(166), SITE(121269), t187788, uint32_t(2)); }); });
(void)({ const Value t187790 = P14_80936; ({ const Value t187791[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t187790, NM(720), SITE(121270), t187791, uint32_t(5)); }); });
(void)({ const Value t187792 = P14_80936; ({ const Value t187793[] = {({ const Value t187794[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring3_3545, undefined, t187794, uint32_t(4)); }), Value(0.5), TX(1413), Value(0.9)}; invoke(t187792, NM(168), SITE(121271), t187793, uint32_t(4)); }); });
if (!truthy(get(get(P14_80936, NM(94), SITE(121272)), NM(958), SITE(121273)))) {
{
Value W8_80946 = ({ const Value t187795[] = {TX(9152)}; call(G.m_3543, undefined, t187795, uint32_t(1)); });
(void)({ const Value t187796 = P14_80936; ({ const Value t187797[] = {W8_80946}; invoke(t187796, NM(166), SITE(121274), t187797, uint32_t(1)); }); });
(void)({ const Value t187798 = P14_80936; ({ const Value t187799[] = {W8_80946, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.7), TX(1406), Value(0.24)}), listed({Value(0.86), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t187798, NM(201), SITE(121275), t187799, uint32_t(4)); }); });
(void)({ const Value t187800 = P14_80936; ({ const Value t187801[] = {W8_80946, Value(0.4), TX(2429), Value(0.75)}; invoke(t187800, NM(168), SITE(121276), t187801, uint32_t(4)); }); });
(void)({ const Value t187802 = P14_80936; ({ const Value t187803[] = {({ const Value t187804[] = {TX(9153)}; call(G.s_3542, undefined, t187804, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t187802, NM(1753), SITE(121277), t187803, uint32_t(4)); }); });
(void)({ const Value t187805 = P14_80936; ({ const Value t187806[] = {TX(9154), Value(0.3), TX(2429), Value(0.5)}; invoke(t187805, NM(1753), SITE(121278), t187806, uint32_t(4)); }); });
}
}
return undefined;
}
// knob2 113968
Value f13844(double x_81074, double y_81075, Value c2_81076, double r_81077, Value P14_81067) { Globals& G = *now_; if (missing(r_81077)) r_81077 = 1.7; 
(void)({ const Value t188897 = P14_81067; ({ const Value t188898[] = {({ const Value t188899[] = {Value(x_81074), Value(y_81075), Value(r_81077)}; call(G.ring3_3545, undefined, t188899, uint32_t(3)); }), c2_81076}; invoke(t188897, NM(166), SITE(121669), t188898, uint32_t(2)); }); });
(void)({ const Value t188900 = P14_81067; ({ const Value t188901[] = {({ const Value t188902[] = {Value(x_81074), Value(y_81075), Value((r_81077 * 0.55))}; call(G.ring3_3545, undefined, t188902, uint32_t(3)); }), TX(1414)}; invoke(t188900, NM(166), SITE(121670), t188901, uint32_t(2)); }); });
(void)({ const Value t188903 = P14_81067; ({ const Value t188904[] = {glue({TX(1625), Value(x_81074), TX(25), Value(y_81075), TX(2426), Value((x_81074 - (r_81077 * 0.5))), TX(25), Value((y_81075 + (r_81077 * 0.75)))}), Value(0.35), TX(1557), Value(0.9)}; invoke(t188903, NM(168), SITE(121671), t188904, uint32_t(4)); }); });
return undefined;
}
// draw 114232
Value w13851(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81146 = c[0]; 
(void)({ const Value t189388 = P14_81146; ({ const Value t189389[] = {({ const Value t189390[] = {TX(9433)}; call(G.s_3542, undefined, t189390, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t189388, NM(166), SITE(121844), t189389, uint32_t(2)); }); });
(void)({ const Value t189391 = P14_81146; ({ const Value t189392[] = {({ const Value t189393[] = {TX(9433)}; call(G.s_3542, undefined, t189393, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t189391, NM(201), SITE(121845), t189392, uint32_t(4)); }); });
(void)({ const Value t189394 = P14_81146; ({ const Value t189395[] = {({ const Value t189396[] = {TX(9434)}; call(G.s_3542, undefined, t189396, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t189394, NM(168), SITE(121846), t189395, uint32_t(4)); }); });
(void)({ const Value t189397 = P14_81146; ({ const Value t189398[] = {TX(9435), Value(0.4), TX(1414), Value(0.7)}; invoke(t189397, NM(1753), SITE(121847), t189398, uint32_t(4)); }); });
(void)({ const Value t189399 = P14_81146; ({ const Value t189400[] = {TX(9436), Value(0.4), TX(1414), Value(0.7)}; invoke(t189399, NM(168), SITE(121848), t189400, uint32_t(4)); }); });
(void)({ const Value t189401 = P14_81146; ({ const Value t189402[] = {({ const Value t189403[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3545, undefined, t189403, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t189401, NM(166), SITE(121849), t189402, uint32_t(2)); }); });
(void)({ const Value t189404 = P14_81146; ({ const Value t189405[] = {({ const Value t189406[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring3_3545, undefined, t189406, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t189404, NM(168), SITE(121850), t189405, uint32_t(4)); }); });
(void)({ const Value t189407 = P14_81146; ({ const Value t189408[] = {({ const Value t189409[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring3_3545, undefined, t189409, uint32_t(3)); }), TX(1414)}; invoke(t189407, NM(166), SITE(121851), t189408, uint32_t(2)); }); });
(void)({ const Value t189410 = P14_81146; ({ const Value t189411[] = {({ const Value t189412[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring3_3545, undefined, t189412, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t189410, NM(201), SITE(121852), t189411, uint32_t(4)); }); });
{ double q2_81148 = 0.0;
for (; (q2_81148 < 6.0); (q2_81148 = (q2_81148 + 1.0))) {
{
double a2_81149 = ((((q2_81148 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t189414 = P14_81146; ({ const Value t189415[] = {({ const Value t189416[] = {Value((std::cos(a2_81149) * 4.5)), Value((std::sin(a2_81149) * 4.5)), Value(0.36)}; call(G.ring3_3545, undefined, t189416, uint32_t(3)); }), TX(2466), Value(0.8)}; invoke(t189414, NM(166), SITE(121853), t189415, uint32_t(3)); }); });
}
} }
Value R3_81147 = ({ const Value t189417[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3545, undefined, t189417, uint32_t(3)); });
(void)({ const Value t189418 = P14_81146; ({ const Value t189419[] = {R3_81147, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t189418, NM(168), SITE(121854), t189419, uint32_t(4)); }); });
(void)({ const Value t189420 = P14_81146; ({ const Value t189421[] = {({ const Value t189422[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring3_3545, undefined, t189422, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t189420, NM(168), SITE(121855), t189421, uint32_t(4)); }); });
(void)({ const Value t189423 = P14_81146; ({ const Value t189424[] = {({ const Value t189425[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3545, undefined, t189425, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t189423, NM(168), SITE(121856), t189424, uint32_t(4)); }); });
return undefined;
}
// bonnet 115294
Value w13913(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81519 = c[0]; 
Value b_81520 = ({ const Value t191558[] = {TX(9802)}; call(G.shut_3569, undefined, t191558, uint32_t(1)); });
(void)({ const Value t191559 = P14_81519; ({ const Value t191560[] = {b_81520, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t191559, NM(201), SITE(122572), t191560, uint32_t(4)); }); });
(void)({ const Value t191561 = P14_81519; ({ const Value t191562[] = {({ const Value t191563[] = {TX(9803)}; call(G.run4_3570, undefined, t191563, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t191561, NM(168), SITE(122573), t191562, uint32_t(4)); }); });
(void)({ const Value t191564 = P14_81519; ({ const Value t191565[] = {({ const Value t191566[] = {TX(9804)}; call(G.run4_3570, undefined, t191566, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t191564, NM(168), SITE(122574), t191565, uint32_t(4)); }); });
(void)({ const Value t191567 = P14_81519; ({ const Value t191568[] = {({ const Value t191569[] = {TX(9805)}; call(G.run4_3570, undefined, t191569, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t191567, NM(168), SITE(122575), t191568, uint32_t(4)); }); });
(void)({ const Value t191570 = P14_81519; ({ const Value t191571[] = {({ const Value t191572[] = {TX(9806)}; call(G.shut_3569, undefined, t191572, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t191570, NM(201), SITE(122576), t191571, uint32_t(4)); }); });
return undefined;
}
// draw 117329
Value w13997(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81925 = c[0]; 
Value o_81926 = ({ const Value t195462[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3620, undefined, t195462, uint32_t(3)); });
(void)({ const Value t195463 = P14_81925; ({ const Value t195464[] = {o_81926, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t195463, NM(168), SITE(123903), t195464, uint32_t(4)); }); });
(void)({ const Value t195465 = P14_81925; ({ const Value t195466[] = {({ const Value t195467[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3620, undefined, t195467, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t195465, NM(168), SITE(123904), t195466, uint32_t(4)); }); });
(void)({ const Value t195468 = P14_81925; ({ const Value t195469[] = {({ const Value t195470[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_3620, undefined, t195470, uint32_t(3)); }), Value(0.3), TX(22), Value(0.8)}; invoke(t195468, NM(168), SITE(123905), t195469, uint32_t(4)); }); });
(void)({ const Value t195471 = P14_81925; ({ const Value t195472[] = {TX(10560), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t195471, NM(76), SITE(123906), t195472, uint32_t(2)); }); });
(void)({ const Value t195473 = P14_81925; ({ const Value t195474[] = {TX(10561), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t195473, NM(166), SITE(123907), t195474, uint32_t(2)); }); });
Value H6_81927 = TX(10562);
(void)({ const Value t195475 = P14_81925; ({ const Value t195476[] = {H6_81927, TX(2434)}; invoke(t195475, NM(166), SITE(123908), t195476, uint32_t(2)); }); });
(void)({ const Value t195477 = P14_81925; ({ const Value t195478[] = {H6_81927, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t195477, NM(201), SITE(123909), t195478, uint32_t(4)); }); });
(void)({ const Value t195479 = P14_81925; ({ const Value t195480[] = {H6_81927, Value(0.4), TX(1414), Value(0.8)}; invoke(t195479, NM(168), SITE(123910), t195480, uint32_t(4)); }); });
(void)({ const Value t195481 = P14_81925; ({ const Value t195482[] = {({ const Value t195483[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3620, undefined, t195483, uint32_t(3)); }), TX(1414)}; invoke(t195481, NM(166), SITE(123911), t195482, uint32_t(2)); }); });
(void)({ const Value t195484 = P14_81925; ({ const Value t195485[] = {({ const Value t195486[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3620, undefined, t195486, uint32_t(3)); }), Value(0.35), TX(2448), Value(0.7)}; invoke(t195484, NM(168), SITE(123912), t195485, uint32_t(4)); }); });
return undefined;
}
// rear 117674
Value w14008(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81985 = c[0]; 
Value D9_81986 = ({ const Value t196022[] = {G.B24_3636}; call(G.sym_3618, undefined, t196022, uint32_t(1)); });
(void)({ const Value t196023 = P14_81985; ({ const Value t196024[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t196023, NM(518), SITE(124130), t196024, uint32_t(3)); }); });
(void)({ const Value t196025[] = {P14_81985, Value(124.0), Value(14.0), Value(35.0)}; call(G.under5_3624, undefined, t196025, uint32_t(4)); });
(void)({ const Value t196026 = P14_81985; ({ const Value t196027[] = {({ const Value t196028[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box7_3621, undefined, t196028, uint32_t(5)); }), TX(1414)}; invoke(t196026, NM(76), SITE(124131), t196027, uint32_t(2)); }); });
(void)({ const Value t196029 = P14_81985; ({ const Value t196030[] = {({ const Value t196031[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3620, undefined, t196031, uint32_t(3)); }), TX(1413)}; invoke(t196029, NM(76), SITE(124132), t196030, uint32_t(2)); }); });
(void)({ const Value t196032 = P14_81985; ({ const Value t196033[] = {({ const Value t196034[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_3620, undefined, t196034, uint32_t(3)); }), TX(1414)}; invoke(t196032, NM(76), SITE(124133), t196033, uint32_t(2)); }); });
(void)({ const Value t196035 = P14_81985; ({ const Value t196036[] = {({ const Value t196037[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3620, undefined, t196037, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t196035, NM(1753), SITE(124134), t196036, uint32_t(4)); }); });
(void)({ const Value t196038 = P14_81985; ({ const Value t196039[] = {D9_81986}; invoke(t196038, NM(166), SITE(124135), t196039, uint32_t(1)); }); });
(void)({ const Value t196040[] = {P14_81985, D9_81986, Value(90.0), Value(33.0), Value(131.4)}; call(G.round11_3622, undefined, t196040, uint32_t(5)); });
Value W8_81987 = TX(10699);
(void)({ const Value t196041[] = {P14_81985, W8_81987, TX(10700), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_3625, undefined, t196041, uint32_t(6)); });
(void)({ const Value t196042 = P14_81985; ({ const Value t196043[] = {W8_81987, Value(1.0), TX(2466), Value(0.95)}; invoke(t196042, NM(168), SITE(124136), t196043, uint32_t(4)); }); });
(void)({ const Value t196044 = P14_81985; ({ const Value t196045[] = {W8_81987, Value(0.3), TX(2429), Value(0.4)}; invoke(t196044, NM(168), SITE(124137), t196045, uint32_t(4)); }); });
(void)({ const Value t196046 = P14_81985; ({ const Value t196047[] = {TX(10701), Value(0.5), TX(1406), Value(0.5)}; invoke(t196046, NM(1753), SITE(124138), t196047, uint32_t(4)); }); });
(void)({ const Value t196048 = P14_81985; ({ const Value t196049[] = {TX(10702), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(1.0), TX(1345), Value(0.25)})})}; invoke(t196048, NM(1754), SITE(124139), t196049, uint32_t(4)); }); });
Value L2_81988 = TX(10703);
(void)({ const Value t196050 = P14_81985; ({ const Value t196051[] = {L2_81988, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(0.35), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.15)})})}; invoke(t196050, NM(201), SITE(124140), t196051, uint32_t(4)); }); });
(void)({ const Value t196052 = P14_81985; ({ const Value t196053[] = {TX(10704), Value(0.5), TX(2429), Value(0.85)}; invoke(t196052, NM(1753), SITE(124141), t196053, uint32_t(4)); }); });
(void)({ const Value t196054 = P14_81985; ({ const Value t196055[] = {TX(10705), Value(0.5), TX(1406), Value(0.3)}; invoke(t196054, NM(1753), SITE(124142), t196055, uint32_t(4)); }); });
Value T4_81989 = ({ const Value t196056[] = {TX(10706)}; call(G.sym_3618, undefined, t196056, uint32_t(1)); });
(void)({ const Value t196057 = P14_81985; ({ const Value t196058[] = {T4_81989, TX(1406), Value(0.5)}; invoke(t196057, NM(166), SITE(124143), t196058, uint32_t(3)); }); });
(void)({ const Value t196059 = P14_81985; ({ const Value t196060[] = {T4_81989, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.3), TX(1406), Value(0.1)}), listed({Value(0.42), TX(1345), Value(0.3)}), listed({Value(0.47), TX(1406), Value(0.5)}), listed({Value(0.75), TX(1406), Value(0.25)}), listed({Value(1.0), TX(1414), Value(0.6)})})}; invoke(t196059, NM(201), SITE(124144), t196060, uint32_t(4)); }); });
(void)({ const Value t196061 = P14_81985; ({ const Value t196062[] = {TX(10707), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t196061, NM(1754), SITE(124145), t196062, uint32_t(4)); }); });
(void)({ const Value t196063 = P14_81985; ({ const Value t196064[] = {TX(10708), Value(1.5), TX(1413), Value(1.0)}; invoke(t196063, NM(1753), SITE(124146), t196064, uint32_t(4)); }); });
(void)({ const Value t196065 = P14_81985; ({ const Value t196066[] = {TX(10709), Value(0.3), TX(2429), Value(0.5)}; invoke(t196065, NM(1753), SITE(124147), t196066, uint32_t(4)); }); });
for (Walk t196067(listed({Value(53.2), Value(62.4), Value(71.6)})); t196067.next();) { Value x_81991 = t196067.now();
{

(void)({ const Value t196068 = P14_81985; ({ const Value t196069[] = {f14009(0.5, x_81991), TX(1413)}; invoke(t196068, NM(76), SITE(124148), t196069, uint32_t(2)); }); });
(void)({ const Value t196070 = P14_81985; ({ const Value t196071[] = {f14009(0.6, x_81991), Value(0.3), TX(2429), Value(0.7)}; invoke(t196070, NM(1753), SITE(124149), t196071, uint32_t(4)); }); });
(void)({ const Value t196072 = P14_81985; ({ const Value t196073[] = {f14009((-0.7), x_81991), TX(1414)}; invoke(t196072, NM(76), SITE(124150), t196073, uint32_t(2)); }); });
(void)({ const Value t196074 = P14_81985; ({ const Value t196075[] = {TX(23), f14009((-1.0), x_81991), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t196074, NM(225), SITE(124151), t196075, uint32_t(3)); }); });
(void)({ const Value t196076 = P14_81985; ({ const Value t196077[] = {glue({TX(1625), add(x_81991, Value(1.0)), TX(10710), add(x_81991, Value(6.2)), TX(10711)}), Value(0.3), TX(8325), Value(0.7)}; invoke(t196076, NM(1753), SITE(124152), t196077, uint32_t(4)); }); });
}
}
(void)({ const Value t196078 = P14_81985; ({ const Value t196079[] = {({ const Value t196080[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_3620, undefined, t196080, uint32_t(3)); }), TX(1414), Value(0.6)}; invoke(t196078, NM(166), SITE(124153), t196079, uint32_t(3)); }); });
(void)({ const Value t196081 = P14_81985; ({ const Value t196082[] = {({ const Value t196083[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_3620, undefined, t196083, uint32_t(3)); }), TX(2466)}; invoke(t196081, NM(166), SITE(124154), t196082, uint32_t(2)); }); });
(void)({ const Value t196084 = P14_81985; ({ const Value t196085[] = {({ const Value t196086[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_3620, undefined, t196086, uint32_t(3)); }), TX(1414), Value(0.6)}; invoke(t196084, NM(166), SITE(124155), t196085, uint32_t(3)); }); });
(void)({ const Value t196087 = P14_81985; ({ const Value t196088[] = {({ const Value t196089[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_3620, undefined, t196089, uint32_t(4)); }), TX(1414), Value(0.55)}; invoke(t196087, NM(166), SITE(124156), t196088, uint32_t(3)); }); });
(void)({ const Value t196090 = P14_81985; ({ const Value t196091[] = {({ const Value t196092[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3620, undefined, t196092, uint32_t(3)); }), TX(1413)}; invoke(t196090, NM(166), SITE(124157), t196091, uint32_t(2)); }); });
(void)({ const Value t196093 = P14_81985; ({ const Value t196094[] = {({ const Value t196095[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3620, undefined, t196095, uint32_t(3)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t196093, NM(168), SITE(124158), t196094, uint32_t(4)); }); });
(void)({ const Value t196096 = P14_81985; ({ const Value t196097[] = {({ const Value t196098[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_3620, undefined, t196098, uint32_t(3)); }), TX(2448)}; invoke(t196096, NM(166), SITE(124159), t196097, uint32_t(2)); }); });
(void)({ const Value t196099 = P14_81985; ({ const Value t196100[] = {({ const Value t196101[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_3620, undefined, t196101, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.9)}; invoke(t196099, NM(168), SITE(124160), t196100, uint32_t(4)); }); });
(void)({ const Value t196102 = P14_81985; ({ const Value t196103[] = {({ const Value t196104[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3620, undefined, t196104, uint32_t(3)); }), TX(2434)}; invoke(t196102, NM(166), SITE(124161), t196103, uint32_t(2)); }); });
(void)({ const Value t196105 = P14_81985; ({ const Value t196106[] = {({ const Value t196107[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3620, undefined, t196107, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.8)}; invoke(t196105, NM(168), SITE(124162), t196106, uint32_t(4)); }); });
(void)({ const Value t196108 = P14_81985; ({ const Value t196109[] = {({ const Value t196110[] = {TX(10712)}; call(G.sym_3618, undefined, t196110, uint32_t(1)); }), TX(1406), Value(0.35)}; invoke(t196108, NM(166), SITE(124163), t196109, uint32_t(3)); }); });
(void)({ const Value t196111 = P14_81985; ({ const Value t196112[] = {({ const Value t196113[] = {TX(10712)}; call(G.sym_3618, undefined, t196113, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.7), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.7)})})}; invoke(t196111, NM(201), SITE(124164), t196112, uint32_t(4)); }); });
(void)({ const Value t196114 = P14_81985; ({ const Value t196115[] = {TX(10713), TX(2434)}; invoke(t196114, NM(76), SITE(124165), t196115, uint32_t(2)); }); });
(void)({ const Value t196116 = P14_81985; ({ const Value t196117[] = {TX(10714), Value(0.5), TX(2448), Value(0.7)}; invoke(t196116, NM(1753), SITE(124166), t196117, uint32_t(4)); }); });
(void)({ const Value t196118 = P14_81985; ({ const Value t196119[] = {({ const Value t196120[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3621, undefined, t196120, uint32_t(5)); }), TX(1414)}; invoke(t196118, NM(166), SITE(124167), t196119, uint32_t(2)); }); });
(void)({ const Value t196121 = P14_81985; ({ const Value t196122[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t196121, NM(547), SITE(124168), t196122, uint32_t(4)); }); });
(void)({ const Value t196123 = P14_81985; ({ const Value t196124[] = {({ const Value t196125[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3620, undefined, t196125, uint32_t(3)); }), TX(1413)}; invoke(t196123, NM(76), SITE(124169), t196124, uint32_t(2)); }); });
(void)({ const Value t196126 = P14_81985; ({ const Value t196127[] = {({ const Value t196128[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3620, undefined, t196128, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t196126, NM(1753), SITE(124170), t196127, uint32_t(4)); }); });
(void)({ const Value t196129 = P14_81985; ({ const Value t196130[] = {TX(2459), ({ const Value t196131[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_3620, undefined, t196131, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t196129, NM(225), SITE(124171), t196130, uint32_t(3)); }); });
Value M7_81990 = ({ const Value t196132[] = {TX(10715)}; call(G.sym_3618, undefined, t196132, uint32_t(1)); });
(void)({ const Value t196133 = P14_81985; ({ const Value t196134[] = {M7_81990, TX(1413)}; invoke(t196133, NM(166), SITE(124172), t196134, uint32_t(2)); }); });
(void)({ const Value t196135 = P14_81985; ({ const Value t196136[] = {M7_81990, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2429), Value(0.75)}), listed({Value(0.16), TX(2448), Value(0.7)}), listed({Value(0.3), TX(1557), Value(0.5)}), listed({Value(0.42), TX(2429), Value(0.5)}), listed({Value(0.5), TX(1557), Value(0.7)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t196135, NM(201), SITE(124173), t196136, uint32_t(4)); }); });
(void)({ const Value t196137 = P14_81985; ({ const Value t196138[] = {M7_81990, Value(0.4), TX(2429), Value(0.8)}; invoke(t196137, NM(168), SITE(124174), t196138, uint32_t(4)); }); });
(void)({ const Value t196139 = P14_81985; ({ const Value t196140[] = {({ const Value t196141[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_3620, undefined, t196141, uint32_t(3)); }), TX(2448)}; invoke(t196139, NM(76), SITE(124175), t196140, uint32_t(2)); }); });
return undefined;
}
// g 120397
Value f14132(double d_82714) { Globals& G = *now_; 
return ({ const Value t200821[] = {glue({TX(2443), Value((61.0 - d_82714)), TX(11618), Value((61.4 - d_82714)), TX(2442), Value((88.0 + d_82714)), TX(25), Value((61.5 - d_82714)), TX(190), Value((90.0 + d_82714)), TX(25), Value((62.6 - d_82714)), TX(190), Value((90.6 + d_82714)), TX(11650), Value((90.4 + d_82714)), TX(11651), Value((90.0 + d_82714)), TX(25), Value((78.6 + d_82714)), TX(190), Value((88.0 + d_82714)), TX(25), Value((79.6 + d_82714)), TX(11621), Value((79.8 + d_82714)), TX(11652), Value((80.6 + d_82714)), TX(8490), Value((80.8 + d_82714)), TX(2474), Value((80.8 + d_82714))})}; call(G.sym_3618, undefined, t200821, uint32_t(1)); });
}
// function 124148
Value w14296(const Call& c) { Globals& G = *now_; (void)c;   const Value X_83838 = c.fn->held_()[0]; const Value L2_83837 = c.fn->held_()[1];  const Value t207793 = listOf(c[0]); Value x_83843 = element(t207793, 0.0); Value d_83844 = element(t207793, 1.0); 
return glue({({ const Value t207794[] = {Value(Jmin(num(x_83843), (num(({ const Value t207795[] = {Value((num(L2_83837) - num(d_83844)))}; call(X_83838, undefined, t207795, uint32_t(1)); })) * 0.97)))}; call(G.N5_3728, undefined, t207794, uint32_t(1)); }), TX(25), ({ const Value t207796[] = {Value((num(L2_83837) - num(d_83844)))}; call(G.N5_3728, undefined, t207796, uint32_t(1)); })});
}
// bx2 124537
Value f14371(double x02_84172, double x12_84173, double y02_84174, double y12_84175, double u0_84176, double u1_84177, Value col_84178, Value s2_84161, double y_84164) { 
return ({ const Value t208384 = s2_84161; ({ const Value t208385[] = {Value(x02_84172), Value(x12_84173), Value((y_84164 + y02_84174)), Value((y_84164 + y12_84175)), Value(f14370(Value(u1_84177))), Value(f14370(Value(u0_84176))), col_84178}; invoke(t208384, NM(212), SITE(128604), t208385, uint32_t(7)); }); });
}
// hear 124877
Value w14407(const Call& c) { (void)c;     Value k_84294 = c[0]; Value n3_84295 = c[1]; Value q2_84296 = c[2]; Value up6_84297 = c[3]; 
Box* on13_84298 = box(Value(false));
(void)({ const Value t208658 = Value(function(w14408, "", 1, {n3_84295, Value(reinterpret_cast<uint64_t>(on13_84298), 0), up6_84297, q2_84296}, 2)); set(k_84294, NM(3066), t208658, SITE(128947)); t208658; });
return undefined;
}
// function 125222
Value w14439(const Call& c) { Globals& G = *now_; (void)c;   const Value r_84380 = c.fn->held_()[0];  const Value t209030 = listOf(c[0]); Value k_84382 = element(t209030, 0.0); Value n3_84383 = element(t209030, 3.0); 
return listed({n3_84383, (truthy(({ const Value t209032 = listed({TX(1100), TX(12886), TX(2887)}); ({ const Value t209033[] = {k_84382}; invoke(t209032, NM(249), SITE(129300), t209033, uint32_t(1)); }); })) ? ({ Value t209031 = G.DAMAGE_3780; element(t209031, element(r_84380, k_84382)); }) : (equal(k_84382, TX(17)) ? Value((1.0 - num(element(r_84380, k_84382)))) : element(r_84380, k_84382)))});
}
// function 125534
Value w14483(const Call& c) { (void)c;     Value i_84615 = c[0]; 
return Value(equal(({ Value t209485; t209485 = ({ const Value t209487 = ({ const Value t209486 = i_84615; if (t209486.none()) goto L209484; get(t209486, NM(200), SITE(129690)); }); if (t209487.none()) goto L209484; get(t209487, NM(9), SITE(129691)); }); L209484: t209485; }), TX(8020)));
}
// P14 125858
Value f14513(Value X_84849, Value o_84850, Value u_84851, Value v_84852, Value c2_84853, Value a2_84854, Value T4_84843, Box* n3_84846, Value eye3_84844, Value F6_84845, Value w_84842, Value dark4_84838) { 
Value e_84855 = ({ const Value t210036 = T4_84843; ({ const Value t210037[] = {X_84849, Value(object())}; invoke(t210036, NM(6), SITE(130081), t210037, uint32_t(2)); }); }); double i_84856 = (num(n3_84846->v) * 9.0);
(void)({ const double t210040 = ({ Value t210039 = ({ Value t210038 = get(e_84855, NM(0), SITE(130082)); add(t210038, Value((std::cos(num(get(e_84855, NM(75), SITE(130083)))) * num(o_84850)))); }); (num(t210039) - num(element(eye3_84844, 0.0))); }); put(F6_84845, Value(i_84856), Value(t210040)); t210040; });
(void)({ const double t210044 = ({ Value t210043 = add(({ const Value t210041 = w_84842; ({ const Value t210042[] = {X_84849}; invoke(t210041, NM(344), SITE(130084), t210042, uint32_t(1)); }); }), Value(0.2)); (num(t210043) - num(element(eye3_84844, 1.0))); }); put(F6_84845, Value((i_84856 + 1.0)), Value(t210044)); t210044; });
(void)({ const double t210047 = ({ Value t210046 = ({ Value t210045 = get(e_84855, NM(88), SITE(130085)); add(t210045, Value((std::sin(num(get(e_84855, NM(75), SITE(130086)))) * num(o_84850)))); }); (num(t210046) - num(element(eye3_84844, 2.0))); }); put(F6_84845, Value((i_84856 + 2.0)), Value(t210047)); t210047; });
(void)({ const Value t210048 = u_84851; put(F6_84845, Value((i_84856 + 3.0)), t210048); t210048; });
(void)({ const Value t210049 = v_84852; put(F6_84845, Value((i_84856 + 4.0)), t210049); t210049; });
{ double k_84857 = 0.0;
for (; (k_84857 < 3.0); (k_84857 = (k_84857 + 1.0))) {
(void)({ double t210052 = ((i_84856 + 5.0) + k_84857); ({ const double t210051 = (num(element(c2_84853, k_84857)) / 255.0); put(F6_84845, Value(t210052), Value(t210051)); t210051; }); });
} }
(void)({ const double t210053 = (num(a2_84854) * num(dark4_84838)); put(F6_84845, Value((i_84856 + 8.0)), Value(t210053)); t210053; });
(n3_84846->v = Value((num(n3_84846->v) + 1.0)));
return undefined;
}
// constructor 126288
Value w14528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_84994 = c[0]; 
(void)({ const Value t210406 = gl_84994; set(self, NM(286), t210406, SITE(130417)); t210406; });
(void)({ const bool t210407 = false; set(self, NM(81), Value(t210407), SITE(130418)); t210407; });
(void)({ const Value t210408 = made(SHAPE(2004), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3099), t210408, SITE(130419)); t210408; });
return self;
}
// n3 126485
double f14541(double q2_85100, Value time_85079) { 
return ({ double t210809 = (std::sin((num(time_85079) * q2_85100)) * 0.6); (t210809 + (std::sin((((num(time_85079) * q2_85100) * 1.73) + 1.1)) * 0.4)); });
}
// function 126679
Value w14569(const Call& c) { (void)c;   const double day17_85274 = num(c.fn->held_()[0]);  Value v_85285 = c[0]; 
return Value((num(v_85285) * (0.62 + (0.38 * day17_85274))));
}
// css5 127590
Value w14662(const Call& c) { (void)c;     Value v_85828 = c[0]; Value t212925 = c[1]; if (t212925.undef()) t212925 = Value(1.0); Value a2_85829 = t212925; 
return glue({TX(75), ({ const Value t212926 = v_85828; ({ const Value t212927[] = {Value(function(w14663, "", 1, {}, 2))}; invoke(t212926, NM(41), SITE(132748), t212927, uint32_t(1)); }); }), TX(25), a2_85829, TX(76)});
}
// side7 127969
Value f14707(Value v_86021, Value p_86020) { 
(void)({ const Value t213226 = listed({listed({TX(12941), Value(((num(get(v_86021, NM(1450), SITE(132987))) - 40.0) / 90.0)), Value(less(get(v_86021, NM(1450), SITE(132988)), Value(116.0), 1)), Value((-1.0))}), listed({TX(197), get(v_86021, NM(420), SITE(132989)), Value(less(get(v_86021, NM(420), SITE(132990)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t213227[] = {Value(function(w14708, "", 1, {p_86020}, 2))}; invoke(t213226, NM(12), SITE(132991), t213227, uint32_t(1)); }); });
return undefined;
}
// door 129384
Value w14852(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86757 = c[0]; 
(void)({ const Value t215199 = D9_86757; ({ const Value t215200[] = {TX(13116), Value(0.3), G.STITCH_3918, Value(0.75)}; invoke(t215199, NM(168), SITE(134384), t215200, uint32_t(4)); }); });
(void)({ const Value t215201 = D9_86757; ({ const Value t215202[] = {TX(13117), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t215201, NM(166), SITE(134385), t215202, uint32_t(2)); }); });
(void)({ const Value t215203 = D9_86757; ({ const Value t215204[] = {TX(13117), Value(0.4), TX(1414), Value(0.7)}; invoke(t215203, NM(313), SITE(134386), t215204, uint32_t(4)); }); });
(void)({ const Value t215205 = D9_86757; ({ const Value t215206[] = {TX(13118), Value(0.3), G.STITCH_3918, Value(0.6)}; invoke(t215205, NM(168), SITE(134387), t215206, uint32_t(4)); }); });
(void)({ const Value t215207 = D9_86757; ({ const Value t215208[] = {({ const Value t215209 = D9_86757; ({ const Value t215210[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t215209, NM(212), SITE(134388), t215210, uint32_t(5)); }); }), TX(1414)}; invoke(t215207, NM(166), SITE(134389), t215208, uint32_t(2)); }); });
(void)({ const Value t215211 = D9_86757; ({ const Value t215212[] = {TX(13119), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t215211, NM(201), SITE(134390), t215212, uint32_t(3)); }); });
(void)({ const Value t215213 = D9_86757; ({ const Value t215214[] = {TX(13120), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t215213, NM(166), SITE(134391), t215214, uint32_t(4)); }); });
(void)({ const Value t215215 = D9_86757; ({ const Value t215216[] = {TX(13121), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t215215, NM(168), SITE(134392), t215216, uint32_t(5)); }); });
return undefined;
}
// door 129768
Value w14880(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86842 = c[0]; 
(void)({ const Value t215701 = D9_86842; ({ const Value t215702[] = {TX(13122), Value(0.45), TX(1414), Value(0.75)}; invoke(t215701, NM(168), SITE(134626), t215702, uint32_t(4)); }); });
Value I2_86843 = TX(13183);
(void)({ const Value t215703 = D9_86842; ({ const Value t215704[] = {I2_86843, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t215703, NM(166), SITE(134627), t215704, uint32_t(2)); }); });
for (Walk t215705(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t215705.next();) { Value h4_86844 = t215705.now();
{
(void)({ const Value t215706 = D9_86842; ({ const Value t215707[] = {listed({listed({Value(4.0), h4_86844}), listed({Value(60.0), h4_86844})}), Value(0.4), TX(1414), Value(0.65)}; invoke(t215706, NM(168), SITE(134628), t215707, uint32_t(4)); }); });
(void)({ const Value t215708 = D9_86842; ({ const Value t215709[] = {listed({listed({Value(4.0), add(h4_86844, Value(0.5))}), listed({Value(60.0), add(h4_86844, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t215708, NM(168), SITE(134629), t215709, uint32_t(4)); }); });
}
}
(void)({ const Value t215710 = D9_86842; ({ const Value t215711[] = {I2_86843, Value(0.4), TX(1414), Value(0.7)}; invoke(t215710, NM(313), SITE(134630), t215711, uint32_t(4)); }); });
(void)({ const Value t215712 = D9_86842; ({ const Value t215713[] = {({ const Value t215714 = D9_86842; ({ const Value t215715[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t215714, NM(212), SITE(134631), t215715, uint32_t(5)); }); }), TX(1414)}; invoke(t215712, NM(166), SITE(134632), t215713, uint32_t(2)); }); });
(void)({ const Value t215716 = D9_86842; ({ const Value t215717[] = {({ const Value t215718 = D9_86842; ({ const Value t215719[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t215718, NM(212), SITE(134633), t215719, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t215716, NM(166), SITE(134634), t215717, uint32_t(4)); }); });
(void)({ const Value t215720[] = {D9_86842, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK21_3920}; call(G.crank3_3922, undefined, t215720, uint32_t(6)); });
(void)({ const Value t215721 = D9_86842; ({ const Value t215722[] = {TX(13184), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t215721, NM(166), SITE(134635), t215722, uint32_t(4)); }); });
(void)({ const Value t215723 = D9_86842; ({ const Value t215724[] = {TX(13185), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t215723, NM(168), SITE(134636), t215724, uint32_t(5)); }); });
(void)({ const Value t215725[] = {D9_86842, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_3921, undefined, t215725, uint32_t(4)); });
return undefined;
}
// function 130400
Value w14924(const Call& c) { Globals& G = *now_; (void)c;     Value n3_86967 = c[0]; 
return Value(Jround(num(({ const Value t216417[] = {n3_86967, Value(0.0), Value(255.0)}; call(G.clamp14_3932, undefined, t216417, uint32_t(3)); }))));
}
// Wreck 130900
Value w14962(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_4069;
}
// T4 132273
double f15076(double s2_87652, double w_87638) { 
return (s2_87652 / w_87638);
}
// breath 132576
Value w15099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87804 = c[0]; Value dt_87805 = c[1]; Value v_87806 = c[2]; 
Value g_87807 = get(self, NM(2975), SITE(136884)); Value i_87808 = get(self, NM(3233), SITE(136885)); bool run9_87809 = (less(get(t_87804, NM(2211), SITE(136886)), Value(0.0), 1) && less(get(t_87804, NM(1817), SITE(136887)), Value(0.0), 1)); double n3_87810 = ({ Value t218865 = ({ const Value t218863 = get(t_87804, NM(28), SITE(136888)); truthy(t218863) ? t218863 : Value(0.0); }); (num(t218865) / num(({ const Value t218864 = get(i_87808, NM(1783), SITE(136889)); truthy(t218864) ? t218864 : Value(6000.0); }))); }); Value ped_87811 = ({ const Value t218867 = ({ const Value t218866 = get(t_87804, NM(2397), SITE(136890)); !t218866.none() ? t218866 : get(t_87804, NM(522), SITE(136891)); }); !t218867.none() ? t218867 : Value(0.0); }); Value pops_87812 = ({ const Value t218868 = get(get(self, NM(110), SITE(136892)), NM(3290), SITE(136893)); truthy(t218868) ? t218868 : Value(0.0); });
(void)({ const double t218870 = Jmax(0.0, ({ Value t218869 = get(self, NM(3245), SITE(136894)); (num(t218869) - (num(dt_87805) * 5.0)); })); set(self, NM(3245), Value(t218870), SITE(136895)); t218870; });
(void)({ const double t218872 = Jmax(0.0, ({ Value t218871 = get(self, NM(188), SITE(136896)); (num(t218871) - (num(dt_87805) * 6.0)); })); set(self, NM(188), Value(t218872), SITE(136897)); t218872; });
(void)({ const double t218874 = Jmax(0.0, ({ Value t218873 = get(self, NM(3243), SITE(136898)); (num(t218873) - (num(dt_87805) * 3.0)); })); set(self, NM(3243), Value(t218874), SITE(136899)); t218874; });
(void)({ const Value t218876 = (run9_87809 ? add(({ const Value t218875 = get(self, NM(2033), SITE(136900)); truthy(t218875) ? t218875 : Value(0.0); }), dt_87805) : Value(0.0)); set(self, NM(2033), t218876, SITE(136901)); t218876; });
if (!run9_87809) {
{
(void)({ const double t218877 = 0.0; set(self, NM(3237), Value(t218877), SITE(136902)); t218877; });
return undefined;
}
}
Value cold3_87813 = ({ const Value t218878[] = {Value(((52.0 - num(({ const Value t218879 = get(t_87804, NM(2471), SITE(136903)); !t218879.none() ? t218879 : Value(80.0); }))) / 30.0))}; call(G.clamp18_3983, undefined, t218878, uint32_t(1)); });
if (((less(cold3_87813, Value(0.0), 1) && less(v_87806, Value(12.0), 0)) && !truthy(get(i_87808, NM(1921), SITE(136904))))) {
{ Value k_87816 = ({ const Value t218881 = self; ({ const Value t218882[] = {Value(5.0), Value(((7.0 * num(cold3_87813)) + (4.0 * n3_87810))), dt_87805}; invoke(t218881, NM(2632), SITE(136905), t218882, uint32_t(3)); }); });
for (; truthy(({ const double t218883 = num(k_87816); k_87816 = Value((t218883 - 1.0)); t218883; })); ) {
(void)({ const Value t218884 = self; ({ const Value t218885[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_87813)}; invoke(t218884, NM(3260), SITE(136906), t218885, uint32_t(3)); }); });
} }
}
if (truthy(get(i_87808, NM(1921), SITE(136907)))) {
{
Value lack_87817 = ({ const Value t218886[] = {Value((1.1 - ({ Value t218889 = ({ const Value t218887 = get(t_87804, NM(1840), SITE(136908)); truthy(t218887) ? t218887 : Value(0.0); }); (num(t218889) / Jmax(0.3, num(({ const Value t218888 = get(i_87808, NM(1840), SITE(136909)); truthy(t218888) ? t218888 : Value(1.0); })))); })))}; call(G.clamp18_3983, undefined, t218886, uint32_t(1)); }); double soot_87818 = ({ double t218890 = (num(ped_87811) * (0.12 + (0.88 * num(lack_87817)))); (t218890 * (equal(get(self, NM(9), SITE(136910)), TX(1275)) ? 1.0 : 0.35)); });
if ((soot_87818 > 0.05)) {
{ Value k_87819 = ({ const Value t218892 = self; ({ const Value t218893[] = {Value(5.0), Value((34.0 * soot_87818)), dt_87805}; invoke(t218892, NM(2632), SITE(136911), t218893, uint32_t(3)); }); });
for (; truthy(({ const double t218894 = num(k_87819); k_87819 = Value((t218894 - 1.0)); t218894; })); ) {
(void)({ const Value t218895 = self; ({ const Value t218896[] = {Value(2.0), Value((1.3 + soot_87818)), Value((0.55 + (0.7 * soot_87818))), Value((1.0 + n3_87810))}; invoke(t218895, NM(3260), SITE(136912), t218896, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_87808, NM(9), SITE(136913)), TX(3363)) && equal(get(self, NM(889), SITE(136914)), Value(61.0)))) {
{
(void)({ const double t218901 = ((less(ped_87811, Value(0.08), 0) && (n3_87810 > 0.3)) ? Jmin(1.0, num(({ Value t218898 = ({ const Value t218897 = get(self, NM(3291), SITE(136915)); truthy(t218897) ? t218897 : Value(0.0); }); add(t218898, Value((num(dt_87805) * 0.3))); }))) : Jmax(0.0, ({ Value t218900 = ({ const Value t218899 = get(self, NM(3291), SITE(136916)); truthy(t218899) ? t218899 : Value(0.0); }); (num(t218900) - (num(dt_87805) * 0.7)); }))); set(self, NM(3291), Value(t218901), SITE(136917)); t218901; });
Value rich_87820 = (less(ped_87811, Value(0.08), 1) ? get(self, NM(3291), SITE(136918)) : Value(0.0));
{ Value k_87821 = ({ const Value t218903 = self; ({ const Value t218904[] = {Value(5.0), Value(({ double t218906 = ({ double t218905 = (7.0 + (12.0 * num(cold3_87813))); (t218905 + ((10.0 * n3_87810) * (0.4 + (0.6 * num(ped_87811))))); }); (t218906 + (30.0 * num(rich_87820))); })), dt_87805}; invoke(t218903, NM(2632), SITE(136919), t218904, uint32_t(3)); }); });
for (; truthy(({ const double t218907 = num(k_87821); k_87821 = Value((t218907 - 1.0)); t218907; })); ) {
(void)({ const Value t218908 = self; ({ const Value t218909[] = {Value(8.0), add(({ const Value t218910[] = {Value(1.3), Value(2.3)}; call(G.between3_3274, undefined, t218910, uint32_t(2)); }), rich_87820), Value(({ double t218911 = (1.0 + (0.4 * num(cold3_87813))); (t218911 + (0.5 * num(rich_87820))); }))}; invoke(t218908, NM(3260), SITE(136920), t218909, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_87808, NM(9), SITE(136921)), TX(3363))) {
{ Value k_87822 = ({ const Value t218913 = self; ({ const Value t218914[] = {Value(5.0), Value((5.0 + (9.0 * n3_87810))), dt_87805}; invoke(t218913, NM(2632), SITE(136922), t218914, uint32_t(3)); }); });
for (; truthy(({ const double t218915 = num(k_87822); k_87822 = Value((t218915 - 1.0)); t218915; })); ) {
(void)({ const Value t218916 = self; ({ const Value t218917[] = {Value(4.0), ({ const Value t218918[] = {Value(1.2), Value(2.2)}; call(G.between3_3274, undefined, t218918, uint32_t(2)); }), Value((0.9 + (less(cold3_87813, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t218916, NM(3260), SITE(136923), t218917, uint32_t(3)); }); });
} }
}
}
bool lift6_87814 = (less(get(self, NM(3237), SITE(136924)), Value(0.5), 1) && less(ped_87811, Value(0.12), 0)); bool shift_87815 = (less(get(t_87804, NM(2283), SITE(136925)), Value(0.0), 1) && !truthy(get(self, NM(3292), SITE(136926))));
(void)({ const bool t218919 = (less(ped_87811, Value(0.08), 0) && (n3_87810 > 0.55)); set(self, NM(459), Value(t218919), SITE(136927)); t218919; });
if (less(get(t_87804, NM(188), SITE(136928)), Value(0.0), 1)) {
(void)({ const double t218921 = ({ Value t218920 = get(self, NM(188), SITE(136929)); Jmax(num(t218920), num(get(t_87804, NM(188), SITE(136930)))); }); set(self, NM(188), Value(t218921), SITE(136931)); t218921; });
} else {
if (truthy(({ const Value t218925 = pops_87812; !truthy(t218925) ? t218925 : ({ const Value t218924 = ({ const Value t218923 = get(self, NM(459), SITE(136932)); !truthy(t218923) ? t218923 : Value(({ Value t218922 = call(G.rnd2_3272, undefined, nullptr, uint32_t(0)); less(t218922, Value(((num(dt_87805) * 7.0) * num(pops_87812))), 0); })); }); truthy(t218924) ? t218924 : Value(((shift_87815 && (n3_87810 > 0.7)) && less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t218927 = ({ const Value t218926[] = {Value(0.4), Value(1.0)}; call(G.between3_3274, undefined, t218926, uint32_t(2)); }); set(self, NM(188), t218927, SITE(136933)); t218927; });
if (less(get(self, NM(188), SITE(136934)), Value(0.7), 1)) {
(void)({ const Value t218928 = self; ({ const Value t218929[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t218928, NM(3260), SITE(136935), t218929, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_87814 && equal(get(i_87808, NM(1920), SITE(136936)), TX(2570))) && less(get(t_87804, NM(1840), SITE(136937)), Value(0.35), 1)) && !truthy(get(i_87808, NM(1921), SITE(136938))))) {
{ double k_87823 = 0.0;
for (; (k_87823 < 4.0); (k_87823 = (k_87823 + 1.0))) {
(void)({ const Value t218931 = self; ({ const Value t218932[] = {Value(7.0), ({ Value t218933 = get(self, NM(304), SITE(136939)); add(t218933, (less(get(get(self, NM(110), SITE(136943)), NM(1842), SITE(136944)), Value(1.0), 1) ? Value((num(get(g_87807, NM(512), SITE(136940))) - 0.5)) : get(get(self, NM(110), SITE(136941)), NM(1842), SITE(136942)))); }), Value(0.5), ({ double t218934 = (num(v_87806) - 1.0); add(Value(t218934), call(G.bi_3273, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3272, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t218931, NM(773), SITE(136945), t218932, uint32_t(7)); }); });
} }
}
(void)({ const double t218936 = Jmax(num(ped_87811), ({ Value t218935 = get(self, NM(3237), SITE(136946)); (num(t218935) - (num(dt_87805) * 6.0)); })); set(self, NM(3237), Value(t218936), SITE(136947)); t218936; });
(void)({ const bool t218937 = less(get(t_87804, NM(2283), SITE(136948)), Value(0.0), 1); set(self, NM(3292), Value(t218937), SITE(136949)); t218937; });
if (less(get(self, NM(3244), SITE(136950)), Value(0.0), 1)) {
{
(void)({ const Value t218938 = self; const Value t218940 = get(t218938, NM(3244), SITE(136951)); const double t218941 = (num(t218940) - (num(dt_87805) * 0.9)); set(t218938, NM(3244), Value(t218941), SITE(136952)); t218941; });
if ((less(get(self, NM(3244), SITE(136953)), Value(0.72), 1) || (less(get(self, NM(3244), SITE(136954)), Value(0.2), 1) && less(get(self, NM(3244), SITE(136955)), Value(0.42), 0)))) {
{ Value k_87824 = ({ const Value t218943 = self; ({ const Value t218944[] = {Value(6.0), Value(60.0), dt_87805}; invoke(t218943, NM(2632), SITE(136956), t218944, uint32_t(3)); }); });
for (; truthy(({ const double t218945 = num(k_87824); k_87824 = Value((t218945 - 1.0)); t218945; })); ) {
(void)({ const Value t218946 = self; ({ const Value t218947[] = {Value(1.0), ({ Value t218948 = get(self, NM(304), SITE(136957)); add(t218948, Value((equal(get(self, NM(9), SITE(136960)), TX(1216)) ? (num(get(self, NM(1099), SITE(136958))) * 0.6) : (num(get(g_87807, NM(336), SITE(136959))) - 0.6)))); }), Value((num(get(g_87807, NM(407), SITE(136961))) * 0.72)), Value(({ double t218949 = (num(v_87806) - 1.5); (t218949 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t218950[] = {Value(6.0), Value(9.0)}; call(G.between3_3274, undefined, t218950, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t218946, NM(773), SITE(136962), t218947, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// camera 132740
Value w15105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87873 = c[0]; Value dt_87874 = c[1]; 
Value c2_87875 = get(self, NM(1326), SITE(137201)); Value g_87876 = get(self, NM(2975), SITE(137202)); Value k_87877 = get(self, NM(9), SITE(137203)); bool big3_87878 = (equal(k_87877, TX(1275)) || equal(k_87877, TX(8280))); bool small9_87879 = (equal(k_87877, TX(1216)) || equal(k_87877, TX(3632))); Value d_87880 = get(self, NM(202), SITE(137204)); Value v_87881 = get(self, NM(150), SITE(137205)); Value ph_87882 = ({ const Value t219225 = get(t_87873, NM(1717), SITE(137206)); truthy(t219225) ? t219225 : Value(0.0); }); double m3_87883 = (truthy(({ const Value t219227 = get(self, NM(1638), SITE(137210)); !truthy(t219227) ? t219227 : Value(!truthy(get(get(self, NM(1638), SITE(137211)), NM(838), SITE(137212)))); })) ? ({ Value t219226 = get(get(self, NM(1638), SITE(137207)), NM(0), SITE(137208)); (num(t219226) - num(get(self, NM(512), SITE(137209)))); }) : 0.0);
Value zoom_87884 = Value(1.0); Value off3_87885 = Value(0.0); Value at14_87886 = Value(0.36); double fast_87887 = 2.6;
if (less(get(self, NM(401), SITE(137213)), Value(1.0), 1)) {
{
if (truthy(({ const Value t219229 = ({ const Value t219228 = get(self, NM(65), SITE(137214)); !truthy(t219228) ? t219228 : Value(less(ph_87882, Value(2.0), 0)); }); !truthy(t219229) ? t219229 : Value(less(get(self, NM(512), SITE(137215)), Value(3.0), 0)); }))) {
{
(void)(zoom_87884 = Value((big3_87878 ? 1.0 : (small9_87879 ? 1.8 : 1.35))));
(void)(at14_87886 = Value(0.6));
}
} else {
if ((equal(ph_87882, Value(2.0)) && less(get(self, NM(512), SITE(137216)), Value(14.0), 0))) {
{
Value f4_87889 = ({ const Value t219230[] = {Value((num(get(self, NM(512), SITE(137217))) / 14.0))}; call(G.clamp18_3983, undefined, t219230, uint32_t(1)); });
(void)(zoom_87884 = ({ const Value t219231[] = {Value((small9_87879 ? 1.8 : 1.35)), Value(1.0), f4_87889}; call(G.mix13_3984, undefined, t219231, uint32_t(3)); }));
(void)(at14_87886 = ({ const Value t219232[] = {Value(0.5), Value(0.36), f4_87889}; call(G.mix13_3984, undefined, t219232, uint32_t(3)); }));
(void)(fast_87887 = 4.0);
}
} else {
if (truthy(({ const Value t219234 = ({ const Value t219233 = get(self, NM(1725), SITE(137218)); !truthy(t219233) ? t219233 : Value(!truthy(get(get(self, NM(1725), SITE(137219)), NM(2692), SITE(137220)))); }); !truthy(t219234) ? t219234 : Value(less(v_87881, Value(3.0), 1)); }))) {
(void)(at14_87886 = Value(0.52));
} else {
if (truthy(({ const Value t219236 = get(self, NM(2039), SITE(137221)); !truthy(t219236) ? t219236 : ({ const double t219235 = m3_87883; truthy(t219235) ? Value(t219235) : Value(less(get(get(self, NM(2039), SITE(137222)), NM(104), SITE(137223)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_87884 = Value((big3_87878 ? 1.4 : 1.75)));
(void)(at14_87886 = Value(0.56));
(void)(off3_87885 = (truthy(m3_87883) ? ({ const Value t219237[] = {({ const Value t219238[] = {Value((num(d_87880) - 1.2)), Value(m3_87883), Value(0.55)}; call(G.mix13_3984, undefined, t219238, uint32_t(3)); }), Value((num(d_87880) - 14.0)), d_87880}; call(G.clamp18_3983, undefined, t219237, uint32_t(3)); }) : Value((num(d_87880) - 0.6))));
(void)(fast_87887 = (less(get(get(self, NM(2039), SITE(137224)), NM(104), SITE(137225)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_87883 < (num(d_87880) - 14.0))) {
(void)(zoom_87884 = Value(1.0));
}
if ((equal(k_87877, TX(1216)) && less(get(get(self, NM(2039), SITE(137226)), NM(104), SITE(137227)), Value(4.0), 0))) {
(void)(off3_87885 = Value((num(d_87880) - 0.3)));
}
}
} else {
if (truthy(m3_87883)) {
{
(void)(zoom_87884 = Value(((m3_87883 < (-14.0)) ? 1.0 : (big3_87878 ? 1.4 : 1.75))));
(void)(off3_87885 = ({ const Value t219239[] = {({ const Value t219240[] = {Value((({ Value t219241 = get(g_87876, NM(514), SITE(137228)); (num(t219241) - num(get(g_87876, NM(512), SITE(137229)))); }) / 2.0)), Value(m3_87883), Value(0.55)}; call(G.mix13_3984, undefined, t219240, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp18_3983, undefined, t219239, uint32_t(3)); }));
(void)(at14_87886 = Value(0.5));
}
} else {
if (truthy(get(self, NM(3235), SITE(137230)))) {
{
(void)(zoom_87884 = Value((big3_87878 ? 1.4 : 1.7)));
(void)(off3_87885 = Value((({ Value t219242 = get(g_87876, NM(514), SITE(137231)); (num(t219242) - num(get(g_87876, NM(512), SITE(137232)))); }) / 2.0)));
(void)(at14_87886 = Value(0.5));
}
} else {
if (truthy(({ const Value t219243 = get(self, NM(1996), SITE(137233)); !truthy(t219243) ? t219243 : Value(less(get(get(self, NM(1996), SITE(137234)), NM(104), SITE(137235)), Value(40.0), 0)); }))) {
{
(void)(zoom_87884 = Value(1.0));
(void)(off3_87885 = ({ double t219245 = ({ Value t219244 = get(g_87876, NM(514), SITE(137236)); (num(t219244) - num(get(g_87876, NM(512), SITE(137237)))); }); add(Value(t219245), get(get(self, NM(1996), SITE(137238)), NM(1430), SITE(137239))); }));
(void)(at14_87886 = Value(0.5));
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
double f3_87888 = (1.0 - std::exp(({ double t219246 = (-num(dt_87874)); (t219246 * fast_87887); })));
(void)({ const Value t219248 = ({ const Value t219247[] = {get(c2_87875, NM(1323), SITE(137240)), zoom_87884, Value(f3_87888)}; call(G.mix13_3984, undefined, t219247, uint32_t(3)); }); set(c2_87875, NM(1323), t219248, SITE(137241)); t219248; });
(void)({ const Value t219250 = ({ const Value t219249[] = {get(c2_87875, NM(6), SITE(137242)), at14_87886, Value(f3_87888)}; call(G.mix13_3984, undefined, t219249, uint32_t(3)); }); set(c2_87875, NM(6), t219250, SITE(137243)); t219250; });
(void)({ const Value t219252 = ({ const Value t219251[] = {get(c2_87875, NM(833), SITE(137244)), off3_87885, Value(f3_87888)}; call(G.mix13_3984, undefined, t219251, uint32_t(3)); }); set(c2_87875, NM(833), t219252, SITE(137245)); t219252; });
(void)({ const Value t219254 = ({ Value t219253 = get(self, NM(512), SITE(137246)); add(t219253, get(c2_87875, NM(833), SITE(137247))); }); set(c2_87875, NM(3228), t219254, SITE(137248)); t219254; });
(void)({ const double t219255 = Jmax(num(add(get(g_87876, NM(407), SITE(137249)), Value(0.5))), 2.2); set(c2_87875, NM(981), Value(t219255), SITE(137250)); t219255; });
return undefined;
}
// Y 133211
double f15124(Value m3_88131, Value y_88123, Value k_88124) { 
return (num(y_88123) - (num(m3_88131) * num(k_88124)));
}
// rest 134466
Value w15209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88816 = c[0]; 
(void)({ const Value t221567 = self; invoke(t221567, NM(741), SITE(139328), nullptr, uint32_t(0)); });
(void)({ const double t221568 = 0.0; set(self, NM(117), Value(t221568), SITE(139329)); t221568; });
(void)({ const bool t221569 = false; set(self, NM(1914), Value(t221569), SITE(139330)); t221569; });
(void)({ const Value t221571 = add(({ const Value t221570 = get(self, NM(1782), SITE(139331)); truthy(t221570) ? t221570 : Value(0.0); }), dt_88816); set(self, NM(1782), t221571, SITE(139332)); t221571; });
return Value((({ Value t221572 = get(self, NM(1782), SITE(139333)); less(t221572, Value(G.KEEP5_4073), 0); }) && !truthy(get(self, NM(2029), SITE(139334)))));
}
// clamp21 134678
Value w15239(const Call& c) { (void)c;     Value x_88943 = c[0]; Value t221954 = c[1]; if (t221954.undef()) t221954 = Value(0.0); Value a2_88944 = t221954; Value t221955 = c[2]; if (t221955.undef()) t221955 = Value(1.0); Value b_88945 = t221955; 
return (less(x_88943, a2_88944, 0) ? a2_88944 : (less(x_88943, b_88945, 1) ? b_88945 : x_88943));
}
// map 135074
Value w15270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89109 = c[0]; Value w_89110 = c[1]; Value H6_89111 = c[2]; Value end_89112 = c[3]; Value FIN_89113 = c[4]; Value t_89114 = c[5]; Value rival_89115 = c[6]; Value air_89116 = c[7]; 
double P14_89117 = 6.0; double W8_89118 = ((num(w_89110) - (P14_89117 * 2.0)) - 4.0); Value ys_89120 = (truthy(air_89116) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H6_89111) * 0.42)), Value(({ double t222592 = (num(H6_89111) * 0.72); Jmin(t222592, (num(H6_89111) - 17.0)); }))}));
if (truthy(air_89116)) {
{
(void)({ const Value t222593 = TX(1853); set(x_89109, NM(55), t222593, SITE(140459)); t222593; });
(void)({ const double t222594 = 5.0; set(x_89109, NM(56), Value(t222594), SITE(140460)); t222594; });
}
}
(void)({ const Value t222596 = ({ const Value t222595[] = {Value(11.0)}; call(G.F_114, undefined, t222595, uint32_t(1)); }); set(x_89109, NM(48), t222596, SITE(140461)); t222596; });
double free4_89121 = 1000000000.0;
(void)({ const Value t222597 = TX(34); set(x_89109, NM(52), t222597, SITE(140462)); t222597; });
for (Walk t222598(({ const Value t222603 = ({ const Value t222601 = ({ Arr* t222600 = array(2); t222600->push(listed({TX(26), Value(0.0)})); spread(t222600, G.SPLITS_111); Value{t222600}; }); ({ const Value t222602[] = {Value(function(w15272, "", 1, {FIN_89113}, 2))}; invoke(t222601, NM(4), SITE(140463), t222602, uint32_t(1)); }); }); invoke(t222603, NM(187), SITE(140464), nullptr, uint32_t(0)); })); t222598.next();) { const Value t222599 = listOf(t222598.now()); Value n3_89126 = element(t222599, 0.0); Value m3_89127 = element(t222599, 1.0);
{
bool last3_89128 = (std::fabs((num(m3_89127) - num(FIN_89113))) < 0.1);
(void)({ const Value t222604 = (last3_89128 ? get(G.C_113, NM(60), SITE(140465)) : (truthy(air_89116) ? TX(13365) : get(G.C_113, NM(1480), SITE(140466)))); set(x_89109, NM(49), t222604, SITE(140467)); t222604; });
(void)({ const Value t222605 = x_89109; ({ const Value t222606[] = {Value(f15271(m3_89127, P14_89117, FIN_89113, end_89112, W8_89118)), Value(({ Value t222607 = element(ys_89120, 0.0); (num(t222607) - (truthy(air_89116) ? 4.0 : 7.0)); })), Value((last3_89128 ? 2.0 : 1.0)), Value(({ double t222609 = ({ Value t222608 = element(ys_89120, 1.0); (num(t222608) - num(element(ys_89120, 0.0))); }); (t222609 + (truthy(air_89116) ? 8.0 : 14.0)); }))}; invoke(t222605, NM(243), SITE(140468), t222606, uint32_t(4)); }); });
if (truthy(({ const bool t222611 = (({ double t222610 = f15271(m3_89127, P14_89117, FIN_89113, end_89112, W8_89118); (t222610 < free4_89121); }) && (f15271(m3_89127, P14_89117, FIN_89113, end_89112, W8_89118) > 22.0)); !t222611 ? Value(t222611) : n3_89126; }))) {
{
(void)({ const Value t222612 = (truthy(air_89116) ? get(G.C_113, NM(59), SITE(140469)) : get(G.C_113, NM(218), SITE(140470))); set(x_89109, NM(49), t222612, SITE(140471)); t222612; });
(void)({ const Value t222613 = x_89109; ({ const Value t222614[] = {n3_89126, Value(f15271(m3_89127, P14_89117, FIN_89113, end_89112, W8_89118)), Value((truthy(air_89116) ? 10.0 : 11.0))}; invoke(t222613, NM(53), SITE(140472), t222614, uint32_t(3)); }); });
(void)(free4_89121 = (f15271(m3_89127, P14_89117, FIN_89113, end_89112, W8_89118) - 58.0));
}
}
}
}
(void)({ const Value t222615 = TX(35); set(x_89109, NM(52), t222615, SITE(140473)); t222615; });
(void)({ const Value t222616 = ys_89120; ({ const Value t222617[] = {Value(function(w15273, "", 2, {air_89116, x_89109, FIN_89113, end_89112, Value(P14_89117), Value(W8_89118)}, 2))}; invoke(t222616, NM(12), SITE(140474), t222617, uint32_t(1)); }); });
(void)({ const Value t222618 = get(G.C_113, NM(1079), SITE(140475)); set(x_89109, NM(49), t222618, SITE(140476)); t222618; });
(void)({ const Value t222619 = x_89109; ({ const Value t222620[] = {Value(f15271(end_89112, P14_89117, FIN_89113, end_89112, W8_89118)), Value(({ Value t222621 = element(ys_89120, 0.0); (num(t222621) - (truthy(air_89116) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t222623 = ({ Value t222622 = element(ys_89120, 1.0); (num(t222622) - num(element(ys_89120, 0.0))); }); (t222623 + (truthy(air_89116) ? 8.0 : 14.0)); }))}; invoke(t222619, NM(243), SITE(140477), t222620, uint32_t(4)); }); });

if (truthy(rival_89115)) {
(void)({ Value t222624 = get(rival_89115, NM(1716), SITE(140478)); Value t222625 = element(ys_89120, 0.0); f15274(t222624, t222625, (truthy(air_89116) ? TX(13366) : TX(13367)), undefined, x_89109, P14_89117, FIN_89113, end_89112, W8_89118); });
}
(void)({ Value t222627 = ({ const Value t222626 = get(t_89114, NM(1716), SITE(140479)); truthy(t222626) ? t222626 : Value(0.0); }); Value t222628 = element(ys_89120, 1.0); f15274(t222627, t222628, get(G.C_113, NM(60), SITE(140480)), Value(true), x_89109, P14_89117, FIN_89113, end_89112, W8_89118); });
double left_89123 = (equal(get(t_89114, NM(1717), SITE(140483)), Value(3.0)) ? (num(end_89112) - num(get(t_89114, NM(1716), SITE(140481)))) : (num(FIN_89113) - num(get(t_89114, NM(1716), SITE(140482)))));
if ((equal(get(t_89114, NM(1717), SITE(140484)), Value(2.0)) || equal(get(t_89114, NM(1717), SITE(140485)), Value(3.0)))) {
{
(void)({ const Value t222630 = ({ const Value t222629[] = {Value((truthy(air_89116) ? 13.0 : 12.0)), Value((truthy(air_89116) ? 600.0 : 500.0))}; call(G.F_114, undefined, t222629, uint32_t(2)); }); set(x_89109, NM(48), t222630, SITE(140486)); t222630; });
(void)({ const Value t222631 = ((equal(get(t_89114, NM(1717), SITE(140490)), Value(3.0)) && (left_89123 < 80.0)) ? get(G.C_113, NM(1079), SITE(140487)) : (truthy(air_89116) ? get(G.C_113, NM(60), SITE(140488)) : get(G.C_113, NM(218), SITE(140489)))); set(x_89109, NM(49), t222631, SITE(140491)); t222631; });
(void)({ const Value t222632 = TX(32); set(x_89109, NM(52), t222632, SITE(140492)); t222632; });
(void)({ const Value t222633 = x_89109; ({ const Value t222634[] = {glue({({ const Value t222635 = Value(Jmax(0.0, left_89123)); ({ const Value t222636[] = {Value(0.0)}; invoke(t222635, NM(157), SITE(140493), t222636, uint32_t(1)); }); }), TX(13368), (equal(get(t_89114, NM(1717), SITE(140494)), Value(3.0)) ? TX(13369) : TX(13370))}), Value(({ double t222637 = f15271((equal(get(t_89114, NM(1717), SITE(140495)), Value(3.0)) ? end_89112 : FIN_89113), P14_89117, FIN_89113, end_89112, W8_89118); (t222637 - (equal(get(t_89114, NM(1717), SITE(140496)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_89116) ? 43.0 : (num(H6_89111) - 1.0)))}; invoke(t222633, NM(53), SITE(140497), t222634, uint32_t(3)); }); });
(void)({ const Value t222638 = TX(35); set(x_89109, NM(52), t222638, SITE(140498)); t222638; });
}
}
(void)({ const Value t222639 = TX(2363); set(x_89109, NM(55), t222639, SITE(140499)); t222639; });
(void)({ const double t222640 = 0.0; set(x_89109, NM(56), Value(t222640), SITE(140500)); t222640; });
return undefined;
}
// function 135463
Value w15337(const Call& c) { (void)c;   Box* id_89222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last3_89227 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_89226 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_89239 = c.fn->held_()[3];  Value e_89261 = c[0]; 
if (({ Value t222977 = get(e_89261, NM(2252), SITE(140815)); !equal(t222977, id_89222->v); })) {
return undefined;
}
if ((({ Value t222978 = get(e_89261, NM(3364), SITE(140816)); (num(t222978) - num(last3_89227->v)); }) > 90.0)) {
(void)(vx_89226->v = Value(0.0));
}
(void)({ const Value t222979[] = {Value(true)}; call(end_89239, undefined, t222979, uint32_t(1)); });
return undefined;
}
// function 135483
Value w15344(const Call& c) { Globals& G = *now_; (void)c;   const Value i_89263 = c.fn->held_()[0];  Value b2_89280 = c[0]; 
return ({ Value t223135 = get(b2_89280, NM(3354), SITE(140981)); double t223136 = num(get(get(b2_89280, NM(2256), SITE(140982)), NM(92), SITE(140983))); f4481(t223135, Value(t223136), made(SHAPE(655), {Value(17.0), (equal(Value(num(get(get(b2_89280, NM(2256), SITE(140985)), NM(92), SITE(140986)))), i_89263) ? get(G.C_113, NM(60), SITE(140984)) : TX(13367))})); });
}
// fresh 135868
Value w15384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t223427 = made(SHAPE(2129), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(104), SITE(141328)), get(self, NM(104), SITE(141329))}); set(self, NM(919), t223427, SITE(141330)); t223427; });
(void)({ const double t223428 = G.READY_4122; set(self, NM(2396), Value(t223428), SITE(141331)); t223428; });
return undefined;
}
// function 136082
Value w15397(const Call& c) { (void)c;     Value q2_89416 = c[0]; 
return Value(equal(get(q2_89416, NM(3417), SITE(141515)), Value(0.0)));
}
// unhurt 136251
Value w15409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223864 = c[0]; if (t223864.undef()) t223864 = Value(object()); const Value t223865 = t223864; needObject(t223865); Value t223866 = get(t223865, NM(3282), SITE(141714)); if (t223866.undef()) t223866 = Value(false); Value hurt_89449 = t223866; Value t223867 = get(t223865, NM(1106), SITE(141715)); if (t223867.undef()) t223867 = Value(false); Value seen2_89450 = t223867; 
Value n3_89451 = get(self, NM(919), SITE(141716));
if (truthy(({ const Value t223868 = hurt_89449; truthy(t223868) ? t223868 : get(n3_89451, NM(1950), SITE(141717)); }))) {
return undefined;
}
if (truthy(({ const Value t223871 = get(n3_89451, NM(836), SITE(141718)); !truthy(t223871) ? t223871 : Value(({ double t223870 = ({ Value t223869 = get(self, NM(104), SITE(141719)); (num(t223869) - num(get(n3_89451, NM(836), SITE(141720)))); }); (t223870 < G.CALM4_4134); })); }))) {
{
(void)({ const Value t223873 = n3_89451; Value t223872 = get(t223873, NM(3419), SITE(141721)); if (t223872.none()) { t223872 = ({ Value t223876 = add(({ Value t223874 = get(n3_89451, NM(836), SITE(141723)); add(t223874, Value(G.CALM4_4134)); }), Value(0.1)); add(t223876, Value((0.6 * num(({ const Value t223875 = self; invoke(t223875, NM(1250), SITE(141724), nullptr, uint32_t(0)); }))))); }); set(t223873, NM(3419), t223872, SITE(141722)); } t223872; });
return undefined;
}
}
(void)({ const Value t223877 = null; set(n3_89451, NM(3419), t223877, SITE(141725)); t223877; });
Value bad_89452 = ({ const Value t223879 = ({ const bool t223878 = less(get(self, NM(2035), SITE(141726)), Value(0.0), 1); t223878 ? Value(t223878) : get(n3_89451, NM(933), SITE(141727)); }); truthy(t223879) ? t223879 : get(n3_89451, NM(1187), SITE(141728)); });
(void)({ const bool t223880 = true; set(n3_89451, NM(1950), Value(t223880), SITE(141729)); t223880; });
(void)({ const Value t223881 = null; set(n3_89451, NM(3420), t223881, SITE(141730)); t223881; });
Value was_89453 = get(self, NM(2035), SITE(141731));
(void)({ const double t223882 = 0.0; set(self, NM(2035), Value(t223882), SITE(141732)); t223882; });
(void)({ const Value t223883 = self; ({ const Value t223884[] = {Value(0.35)}; invoke(t223883, NM(3152), SITE(141733), t223884, uint32_t(1)); }); });
if (!truthy(bad_89452)) {
return ({ const Value t223885 = self; ({ const Value t223886[] = {Value(0.4), Value(1.0), TX(964), made(SHAPE(2130), {Value(0.2)})}; invoke(t223885, NM(3404), SITE(141734), t223886, uint32_t(4)); }); });
}
(void)({ const Value t223887 = self; ({ const Value t223888[] = {Value((truthy(({ const Value t223889 = was_89453; truthy(t223889) ? t223889 : get(n3_89451, NM(836), SITE(141735)); })) ? 3.0 : 2.0)), listed({TX(13534), TX(964), TX(13534)}), made(SHAPE(2135), {Value(0.8), Value(0.3)})}; invoke(t223887, NM(2613), SITE(141736), t223888, uint32_t(3)); }); });
if (truthy(({ const Value t223890 = get(n3_89451, NM(836), SITE(141737)); truthy(t223890) ? t223890 : get(n3_89451, NM(1187), SITE(141738)); }))) {
(void)({ const Value t223891 = self; ({ const Value t223892[] = {Value(0.8), Value(3.0), TX(13535), made(SHAPE(2132), {add(Value(0.8), ({ const Value t223893 = self; invoke(t223893, NM(1250), SITE(141739), nullptr, uint32_t(0)); }))})}; invoke(t223891, NM(3404), SITE(141740), t223892, uint32_t(4)); }); });
}
(void)({ const Value t223894 = self; ({ const Value t223895[] = {Value(0.7), Value(2.0), listed({TX(781), TX(964)}), made(SHAPE(2135), {Value(0.7), Value(2.2)})}; invoke(t223894, NM(3404), SITE(141741), t223895, uint32_t(4)); }); });
(void)({ const Value t223896 = self; ({ const Value t223897[] = {Value((0.25 + (num(get(self, NM(1022), SITE(141742))) * 0.5))), Value(2.0), listed({TX(1210), TX(13520)}), made(SHAPE(2132), {Value(3.4)})}; invoke(t223896, NM(3404), SITE(141743), t223897, uint32_t(4)); }); });
return undefined;
}
// function 136481
Value w15431(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t224268 = listOf(c[0]); Value s2_89536 = element(t224268, 0.0); Value n3_89537 = element(t224268, 1.0); 
return Value(less(lengthOf(({ const Value t224269 = get(self, NM(3389), SITE(142069)); ({ const Value t224270[] = {Value(function(w15432, "", 1, {s2_89536, self}, 2))}; invoke(t224269, NM(4), SITE(142070), t224270, uint32_t(1)); }); }), SITE(142071)), n3_89537, 3));
}
// function 137000
Value w15615(const Call& c) { Globals& G = *now_; (void)c;     Value e_89848 = c[0]; 
return Value((({ Value t225828 = (equal(get(e_89848, NM(63), SITE(143189)), TX(12)) ? Value(({ Value t225819 = ({ const Value t225815 = e_89848; ({ const Value t225816[] = {TX(198), TX(1781)}; invoke(t225815, NM(6), SITE(143183), t225816, uint32_t(2)); }); }); (num(t225819) * num(({ const Value t225817 = e_89848; ({ const Value t225818[] = {Value(140.0), Value(225.0)}; invoke(t225817, NM(374), SITE(143184), t225818, uint32_t(2)); }); }))); })) : (equal(get(e_89848, NM(63), SITE(143188)), TX(643)) ? Value(({ Value t225824 = ({ const Value t225820 = e_89848; ({ const Value t225821[] = {TX(3111)}; invoke(t225820, NM(6), SITE(143185), t225821, uint32_t(1)); }); }); (num(t225824) * num(({ const Value t225822 = e_89848; ({ const Value t225823[] = {Value(170.0), Value(280.0)}; invoke(t225822, NM(374), SITE(143186), t225823, uint32_t(2)); }); }))); })) : (equal(get(e_89848, NM(63), SITE(143187)), TX(41)) ? ({ const Value t225825[] = {e_89848, TX(13569), TX(13570), TX(13576)}; call(G.at11_4146, undefined, t225825, uint32_t(4)); }) : ({ const Value t225826[] = {e_89848, TX(800), TX(1893), TX(7231), TX(6244)}; call(G.at11_4146, undefined, t225826, uint32_t(5)); })))); (num(t225828) * num(({ const Value t225827[] = {e_89848, Value(1.8), Value(4.0)}; call(G.airy_4151, undefined, t225827, uint32_t(3)); }))); }) * 0.7));
}
// function 137007
Value w15622(const Call& c) { Globals& G = *now_; (void)c;     Value e_89855 = c[0]; 
return Value(({ double t225885 = (({ double t225884 = ({ double t225883 = ({ Value t225881 = get(e_89855, NM(826), SITE(143205)); (num(t225881) * (truthy(({ const Value t225880 = ({ const Value t225877 = e_89855; ({ const Value t225878[] = {TX(1835)}; invoke(t225877, NM(6), SITE(143206), t225878, uint32_t(1)); }); }); truthy(t225880) ? t225880 : ({ const Value t225879[] = {e_89855, TX(1891), TX(1892), TX(2339)}; call(G.at11_4146, undefined, t225879, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t225883 * num(({ const Value t225882[] = {get(e_89855, NM(84), SITE(143207)), Value((-9.0)), Value((-2.0))}; call(G.up3_4144, undefined, t225882, uint32_t(3)); }))); }); (t225884 * (0.4 + (0.8 * num(get(e_89855, NM(231), SITE(143208)))))); }) * 0.7); (t225885 * double(less(get(e_89855, NM(167), SITE(143209)), Value(2100.0), 0))); }));
}
// function 137013
Value w15627(const Call& c) { Globals& G = *now_; (void)c;     Value e_89860 = c[0]; 
return Value((({ Value t225922 = ({ const Value t225919 = e_89860; ({ const Value t225920[] = {TX(40)}; invoke(t225919, NM(6), SITE(143224), t225920, uint32_t(1)); }); }); (num(t225922) * num(({ const Value t225921[] = {e_89860}; call(G.work_4149, undefined, t225921, uint32_t(1)); }))); }) * 0.22));
}
// function 137023
Value w15637(const Call& c) { Globals& G = *now_; (void)c;     Value e_89870 = c[0]; 
return Value((({ double t226039 = ({ double t226038 = ({ double t226035 = ({ Value t226033 = ({ Value t226031 = ({ const Value t226027 = e_89870; ({ const Value t226028[] = {Value(900.0)}; invoke(t226027, NM(183), SITE(143267), t226028, uint32_t(1)); }); }); add(t226031, Value((0.5 * num(({ const Value t226029 = e_89870; ({ const Value t226030[] = {TX(40)}; invoke(t226029, NM(6), SITE(143268), t226030, uint32_t(1)); }); }))))); }); (num(t226033) * num(({ const Value t226032[] = {e_89870, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_4147, undefined, t226032, uint32_t(4)); }))); }); (t226035 * num(({ const Value t226034[] = {get(e_89870, NM(84), SITE(143269)), Value(14.0), Value(19.0)}; call(G.up3_4144, undefined, t226034, uint32_t(3)); }))); }); (t226038 * num(((equal(get(e_89870, NM(63), SITE(143271)), TX(10)) || equal(get(e_89870, NM(63), SITE(143272)), TX(11))) ? Value(1.0) : ({ const Value t226036 = e_89870; ({ const Value t226037[] = {Value(125.0), Value(262.0)}; invoke(t226036, NM(374), SITE(143270), t226037, uint32_t(2)); }); })))); }); (t226039 * ((equal(get(e_89870, NM(1826), SITE(143273)), Value(6.0)) || equal(get(e_89870, NM(1826), SITE(143274)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 137187
Value w15741(const Call& c) { (void)c;     Value e_89982 = c[0]; 
return Value((({ double t226597 = ({ double t226594 = ({ Value t226591 = ({ const Value t226589 = e_89982; ({ const Value t226590[] = {TX(1835), TX(13553)}; invoke(t226589, NM(6), SITE(143539), t226590, uint32_t(2)); }); }); (num(t226591) * (equal(get(e_89982, NM(63), SITE(143540)), TX(19)) ? 1.0 : 0.5)); }); (t226594 * num(({ Value t226593 = ({ Value t226592 = get(e_89982, NM(300), SITE(143541)); add(t226592, get(e_89982, NM(3473), SITE(143542))); }); add(t226593, get(e_89982, NM(3472), SITE(143543))); }))); }); (t226597 * num(({ const Value t226595 = e_89982; ({ const Value t226596[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t226595, NM(374), SITE(143544), t226596, uint32_t(3)); }); }))); }) * 2.0));
}
// function 137188
Value w15742(const Call& c) { (void)c;     Value e_89983 = c[0]; 
return Value((({ double t226607 = ({ double t226604 = ({ double t226601 = ({ double t226600 = (equal(get(e_89983, NM(63), SITE(143546)), TX(19)) ? 1.0 : double(equal(get(e_89983, NM(355), SITE(143545)), TX(168)))); (t226600 * num(({ const Value t226598 = e_89983; ({ const Value t226599[] = {TX(13553), TX(1781)}; invoke(t226598, NM(6), SITE(143547), t226599, uint32_t(2)); }); }))); }); (t226601 * double(less(get(e_89983, NM(167), SITE(143548)), Value(2350.0), 0))); }); (t226604 * num(({ const Value t226602 = e_89983; ({ const Value t226603[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t226602, NM(374), SITE(143549), t226603, uint32_t(3)); }); }))); }); (t226607 * num(add(({ const Value t226605 = e_89983; ({ const Value t226606[] = {Value((-6.0)), Value(0.0)}; invoke(t226605, NM(357), SITE(143550), t226606, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 137190
Value w15744(const Call& c) { (void)c;     Value e_89985 = c[0]; 
return Value(({ double t226624 = ({ double t226623 = ({ double t226620 = ({ bool t226617 = less(get(e_89985, NM(167), SITE(143555)), Value(1200.0), 1); (double(t226617) * num(get(e_89985, NM(826), SITE(143556)))); }); (t226620 * num(({ const Value t226618 = e_89985; ({ const Value t226619[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t226618, NM(374), SITE(143557), t226619, uint32_t(3)); }); }))); }); (t226623 * num(({ const Value t226621 = e_89985; ({ const Value t226622[] = {Value(5.0), Value(25.0)}; invoke(t226621, NM(357), SITE(143558), t226622, uint32_t(2)); }); }))); }); (t226624 * (less(get(e_89985, NM(84), SITE(143559)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 137199
Value w15752(const Call& c) { (void)c;     Value e_89993 = c[0]; 
return Value(({ double t226687 = ({ double t226686 = ({ Value t226683 = ({ const Value t226679 = e_89993; ({ const Value t226680[] = {TX(13554), TX(40), TX(184), TX(1811), TX(2031)}; invoke(t226679, NM(6), SITE(143593), t226680, uint32_t(5)); }); }); (num(t226683) * num(({ const Value t226681 = e_89993; ({ const Value t226682[] = {Value((-3.0)), Value(2.0)}; invoke(t226681, NM(357), SITE(143594), t226682, uint32_t(2)); }); }))); }); (t226686 * num(add(Value(0.3), ({ const Value t226684 = e_89993; ({ const Value t226685[] = {Value(60.0), Value(240.0)}; invoke(t226684, NM(374), SITE(143595), t226685, uint32_t(2)); }); })))); }); (t226687 * (truthy(get(e_89993, NM(2914), SITE(143596))) ? 0.5 : 1.0)); }));
}
// function 137215
Value w15766(const Call& c) { (void)c;     Value e_90007 = c[0]; 
return Value(({ Value t226781 = ({ const Value t226777 = e_90007; ({ const Value t226778[] = {TX(1781), TX(175), TX(40), TX(1887), TX(7512)}; invoke(t226777, NM(6), SITE(143643), t226778, uint32_t(5)); }); }); (num(t226781) * ({ double t226780 = ({ double t226779 = (num(get(e_90007, NM(3472), SITE(143644))) * 2.0); (t226779 + (num(get(e_90007, NM(3473), SITE(143645))) * 1.8)); }); (t226780 + (0.25 * num(get(e_90007, NM(231), SITE(143646))))); })); }));
}
// function 137877
Value w15927(const Call& c) { (void)c;     Value d_90381 = c[0]; 
return ({ const Value t228509 = get(d_90381, NM(1), SITE(145028)); ({ const Value t228510[] = {TX(13639)}; invoke(t228509, NM(331), SITE(145029), t228510, uint32_t(1)); }); });
}
// scene 138072
Value w15955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228724 = c[0]; if (t228724.undef()) t228724 = Value(object()); const Value t228725 = t228724; needObject(t228725); Value land_90455 = get(t228725, NM(63), SITE(145251)); Value t228726 = get(t228725, NM(183), SITE(145252)); if (t228726.undef()) t228726 = Value(0.0); Value near13_90456 = t228726; Value t228727 = get(t228725, NM(499), SITE(145253)); if (t228727.undef()) t228727 = TX(196); Value state4_90457 = t228727; Value t228728 = get(t228725, NM(3523), SITE(145254)); if (t228728.undef()) t228728 = Value(false); Value filling_90458 = t228728; Value t228729 = get(t228725, NM(500), SITE(145255)); if (t228729.undef()) t228729 = Value(0.0); Value litres_90459 = t228729; Value t228730 = get(t228725, NM(1777), SITE(145256)); if (t228730.undef()) t228730 = Value(0.0); Value kmh_90460 = t228730; Value t228731 = get(t228725, NM(83), SITE(145257)); if (t228731.undef()) t228731 = null; Value rain2_90461 = t228731; Value t228732 = get(t228725, NM(189), SITE(145258)); if (t228732.undef()) t228732 = Value(0.0); Value dark4_90462 = t228732; Value t228733 = get(t228725, NM(84), SITE(145259)); if (t228733.undef()) t228733 = Value(15.0); Value temp_90463 = t228733; Value t228734 = get(t228725, NM(439), SITE(145260)); if (t228734.undef()) t228734 = Value(false); Value sea_90464 = t228734; Value t228735 = get(t228725, NM(1382), SITE(145261)); if (t228735.undef()) t228735 = null; Value guests2_90465 = t228735; Value t228736 = get(t228725, NM(432), SITE(145262)); if (t228736.undef()) t228736 = Value(false); Value tunnel_90466 = t228736; Value t228737 = get(t228725, NM(833), SITE(145263)); if (t228737.undef()) t228737 = Value(false); Value off3_90467 = t228737; Value t228738 = get(t228725, NM(101), SITE(145264)); if (t228738.undef()) t228738 = null; Value world_90468 = t228738; Value t228739 = get(t228725, NM(1716), SITE(145265)); if (t228739.undef()) t228739 = null; Value pos_90469 = t228739; Value t228740 = get(t228725, NM(82), SITE(145266)); if (t228740.undef()) t228740 = null; Value hour_90470 = t228740; Value t228741 = get(t228725, NM(231), SITE(145267)); if (t228741.undef()) t228741 = null; Value day17_90471 = t228741; Value t228742 = get(t228725, NM(470), SITE(145268)); if (t228742.undef()) t228742 = null; Value air_90472 = t228742; Value t228743 = get(t228725, NM(105), SITE(145269)); if (t228743.undef()) t228743 = null; Value time_90473 = t228743; Value t228744 = get(t228725, NM(764), SITE(145270)); if (t228744.undef()) t228744 = Value(false); Value horn3_90474 = t228744; Value t228745 = get(t228725, NM(2303), SITE(145271)); if (t228745.undef()) t228745 = null; Value vehicles_90475 = t228745; Value t228746 = c[1]; if (t228746.undef()) t228746 = null; Value dt_90476 = t228746; 
if (truthy(off3_90467)) {
{
if (!truthy(get(self, NM(833), SITE(145272)))) {
{
(void)({ const Value t228747 = self; invoke(t228747, NM(2274), SITE(145273), nullptr, uint32_t(0)); });
(void)({ const double t228748 = 0.0; set(self, NM(183), Value(t228748), SITE(145274)); t228748; });
}
}
(void)({ const bool t228749 = true; set(self, NM(833), Value(t228749), SITE(145275)); t228749; });
return undefined;
}
}
(void)({ const bool t228750 = false; set(self, NM(833), Value(t228750), SITE(145276)); t228750; });
double wall4_90477 = (!equal(Value(kindOf(globalOr(NM(1009)))), TX(24)) ? (num(({ const Value t228751 = global(NM(1009), SITE(145277)); invoke(t228751, NM(919), SITE(145278), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_90476, null)) {
{
(void)(dt_90476 = Value((equal(get(self, NM(1252), SITE(145280)), null) ? 0.0 : (wall4_90477 - num(get(self, NM(1252), SITE(145279)))))));
(void)({ const double t228752 = wall4_90477; set(self, NM(1252), Value(t228752), SITE(145281)); t228752; });
}
}
if (less(dt_90476, Value(1.5), 1)) {
(void)({ const Value t228753 = self; invoke(t228753, NM(2274), SITE(145282), nullptr, uint32_t(0)); });
}
(void)(dt_90476 = ({ const Value t228754[] = {dt_90476, Value(0.0), Value(0.25)}; call(G.lim5_4178, undefined, t228754, uint32_t(3)); }));
(void)({ const Value t228755 = self; const Value t228757 = get(t228755, NM(104), SITE(145283)); const Value t228758 = add(t228757, dt_90476); set(t228755, NM(104), t228758, SITE(145284)); t228758; });
if (((!truthy(get(self, NM(63), SITE(145285))) || (!looseEqual(land_90455, null) && ({ Value t228760 = ({ const Value t228759[] = {land_90455}; call(G.landOf2_4185, undefined, t228759, uint32_t(1)); }); !equal(t228760, get(self, NM(63), SITE(145286))); }))) || (!truthy(get(self, NM(1802), SITE(145287))) && !truthy(get(self, NM(1891), SITE(145288)))))) {
(void)({ const Value t228761 = self; ({ const Value t228762[] = {({ const Value t228763 = land_90455; !t228763.none() ? t228763 : get(self, NM(63), SITE(145289)); })}; invoke(t228761, NM(544), SITE(145290), t228762, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1802), SITE(145291)))) {
return undefined;
}
(void)({ const double t228765 = std::fabs(num(({ const Value t228764 = kmh_90460; truthy(t228764) ? t228764 : Value(0.0); }))); set(self, NM(1777), Value(t228765), SITE(145292)); t228765; });
(void)({ const Value t228768 = ({ const Value t228766[] = {Value(({ const double t228767 = num(near13_90456); truthy(t228767) ? t228767 : 0.0; }))}; call(G.lim5_4178, undefined, t228766, uint32_t(1)); }); set(self, NM(183), t228768, SITE(145293)); t228768; });
if (!looseEqual(rain2_90461, null)) {
{
(void)({ const Value t228770 = ({ const Value t228769[] = {Value(num(rain2_90461))}; call(G.lim5_4178, undefined, t228769, uint32_t(1)); }); set(self, NM(83), t228770, SITE(145294)); t228770; });
(void)({ const Value t228771 = get(self, NM(104), SITE(145295)); set(self, NM(2757), t228771, SITE(145296)); t228771; });
}
} else {
if ((({ Value t228772 = get(self, NM(104), SITE(145297)); (num(t228772) - num(get(self, NM(2757), SITE(145298)))); }) > 2.0)) {
(void)({ const double t228773 = 0.0; set(self, NM(83), Value(t228773), SITE(145299)); t228773; });
}
}
(void)({ const bool t228778 = !!truthy(({ Value t228775; t228775 = ({ const Value t228777 = ({ const Value t228776 = world_90468; if (t228776.none()) goto L228774; get(t228776, NM(389), SITE(145300)); }); if (t228777.none()) goto L228774; get(t228777, NM(2724), SITE(145301)); }); L228774: t228775; })); set(self, NM(1697), Value(t228778), SITE(145302)); t228778; });
{ Value i_90482 = lengthOf(get(self, NM(1341), SITE(145303)), SITE(145304));
for (; truthy(({ const double t228780 = num(i_90482); i_90482 = Value((t228780 - 1.0)); t228780; })); ) {
if (({ Value t228782 = get(({ Value t228781 = get(self, NM(1341), SITE(145305)); element(t228781, i_90482); }), NM(484), SITE(145306)); less(t228782, get(self, NM(104), SITE(145307)), 2); })) {
(void)({ const Value t228783 = get(self, NM(1341), SITE(145308)); ({ const Value t228784[] = {i_90482, Value(1.0)}; invoke(t228783, NM(292), SITE(145309), t228784, uint32_t(2)); }); });
}
} }
Value room7_90478 = (equal(get(self, NM(63), SITE(145312)), TX(1559)) ? ({ const Value t228792 = ({ Value t228786; t228786 = ({ const Value t228788 = ({ const Value t228787 = world_90468; if (t228787.none()) goto L228785; get(t228787, NM(63), SITE(145310)); }); if (t228788.none()) goto L228785; const Value t228789 = get(t228788, NM(1790), SITE(145311)); if (t228789.none()) goto L228785; ({ const Value t228790[] = {world_90468, ({ const Value t228791 = pos_90469; !t228791.none() ? t228791 : Value(0.0); })}; call(t228789, t228788, t228790, uint32_t(2)); }); }); L228785: t228786; }); truthy(t228792) ? t228792 : TX(26); }) : null);
(void)({ const bool t228793 = equal(room7_90478, TX(26)); set(self, NM(897), Value(t228793), SITE(145313)); t228793; });
(void)({ const Value t228798 = (equal(room7_90478, TX(26)) ? Value(0.0) : (equal(room7_90478, TX(645)) ? ({ const Value t228794[] = {({ const Value t228795 = get(world_90468, NM(63), SITE(145314)); ({ const Value t228796[] = {world_90468, ({ const Value t228797 = pos_90469; !t228797.none() ? t228797 : Value(0.0); })}; invoke(t228795, NM(1792), SITE(145315), t228796, uint32_t(2)); }); })}; call(G.lim5_4178, undefined, t228794, uint32_t(1)); }) : Value(1.0))); set(self, NM(320), t228798, SITE(145316)); t228798; });
if (equal(room7_90478, TX(645))) {
for (Walk t228799(({ const Value t228800 = get(world_90468, NM(63), SITE(145317)); ({ const Value t228801[] = {world_90468, ({ const Value t228802 = pos_90469; !t228802.none() ? t228802 : Value(0.0); })}; invoke(t228800, NM(3524), SITE(145318), t228801, uint32_t(2)); }); })); t228799.next();) { Value l_90483 = t228799.now();
{
Value all6_90484 = ({ const Value t228803 = self; ({ const Value t228804[] = {get(l_90483, NM(117), SITE(145319))}; invoke(t228803, NM(884), SITE(145320), t228804, uint32_t(1)); }); });
if (truthy(lengthOf(all6_90484, SITE(145321)))) {
(void)({ const Value t228805 = self; ({ const Value t228806[] = {element(all6_90484, double(i32(({ Value t228808 = ({ const Value t228807 = self; invoke(t228807, NM(1250), SITE(145322), nullptr, uint32_t(0)); }); (num(t228808) * num(lengthOf(all6_90484, SITE(145323)))); })) | i32(0.0))), ({ const Value t228809 = get(l_90483, NM(835), SITE(145324)); truthy(t228809) ? t228809 : Value(0.0); }), get(l_90483, NM(883), SITE(145325)), made(SHAPE(2185), {get(l_90483, NM(718), SITE(145326)), get(l_90483, NM(1569), SITE(145327)), Value(0.2), Value(2.0)})}; invoke(t228805, NM(3430), SITE(145328), t228806, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t228810 = room7_90478; !truthy(t228810) ? t228810 : Value(!equal(room7_90478, TX(645))); }))) {
(void)(tunnel_90466 = Value(false));
}
(void)({ const Value t228811 = self; ({ const Value t228812[] = {state4_90457, filling_90458, Value(({ const double t228813 = num(litres_90459); truthy(t228813) ? t228813 : 0.0; }))}; invoke(t228811, NM(859), SITE(145329), t228812, uint32_t(3)); }); });
(void)({ const Value t228814 = self; ({ const Value t228815[] = {guests2_90465, state4_90457}; invoke(t228814, NM(1382), SITE(145330), t228815, uint32_t(2)); }); });
(void)({ const Value t228816 = self; ({ const Value t228817[] = {state4_90457}; invoke(t228816, NM(2018), SITE(145331), t228817, uint32_t(1)); }); });
Value q2_90479 = ({ const Value t228821 = ({ Value t228819; t228819 = ({ const Value t228820 = get(self, NM(167), SITE(145332)); if (t228820.none()) goto L228818; get(t228820, NM(919), SITE(145333)); }); L228818: t228819; }); truthy(t228821) ? t228821 : Value(object()); }); bool run9_90480 = (less(get(q2_90479, NM(2211), SITE(145334)), Value(0.0), 1) || equal(get(q2_90479, NM(2211), SITE(145335)), Value(true))); double loud_90481 = (run9_90480 ? ({ Value t228828 = ({ const Value t228822[] = {Value(((({ Value t228825 = ({ const Value t228823 = get(q2_90479, NM(28), SITE(145336)); truthy(t228823) ? t228823 : Value(0.0); }); (num(t228825) / num(({ const Value t228824 = get(q2_90479, NM(1783), SITE(145337)); truthy(t228824) ? t228824 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4178, undefined, t228822, uint32_t(1)); }); (num(t228828) * (0.35 + (0.65 * num(({ const Value t228826[] = {({ const Value t228827 = get(q2_90479, NM(2397), SITE(145338)); truthy(t228827) ? t228827 : Value(0.0); })}; call(G.lim5_4178, undefined, t228826, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t228834 = ({ double t228833 = ({ double t228830 = Jpow(num(({ const Value t228829[] = {Value((1.0 - (num(get(self, NM(1777), SITE(145339))) / 62.0)))}; call(G.lim5_4178, undefined, t228829, uint32_t(1)); })), 1.25); (t228830 * (truthy(tunnel_90466) ? 0.0 : 1.0)); }); (t228833 * (1.0 - ({ double t228832 = (0.55 * num(({ const Value t228831[] = {Value((num(get(self, NM(183), SITE(145340))) * 1.2))}; call(G.lim5_4178, undefined, t228831, uint32_t(1)); }))); (t228832 * (truthy(get(self, NM(919), SITE(145341))) ? 1.0 : 0.3)); }))); }); set(self, NM(826), Value(t228834), SITE(145342)); t228834; });
(void)({ const Value t228835 = get(self, NM(3521), SITE(145343)); ({ const Value t228836[] = {made(SHAPE(2186), {get(self, NM(63), SITE(145344)), world_90468, ({ const Value t228837 = pos_90469; !t228837.none() ? t228837 : ({ 0.0; undefined; }); }), ({ const Value t228838 = hour_90470; !t228838.none() ? t228838 : Value((less(dark4_90462, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t228843 = ({ const Value t228842 = day17_90471; !t228842.none() ? t228842 : ({ Value t228840; t228840 = ({ const Value t228841 = world_90468; if (t228841.none()) goto L228839; get(t228841, NM(327), SITE(145345)); }); L228839: t228840; }); }); !t228843.none() ? t228843 : Value(150.0); }), ({ Value t228845; t228845 = ({ const Value t228846 = world_90468; if (t228846.none()) goto L228844; get(t228846, NM(374), SITE(145346)); }); L228844: t228845; }), dark4_90462, temp_90463, get(self, NM(83), SITE(145347)), ({ const Value t228848 = air_90472; truthy(t228848) ? t228848 : made(SHAPE(2187), {temp_90463, get(self, NM(83), SITE(145348)), tunnel_90466, (truthy(sea_90464) ? ({ Value t228847 = made(SHAPE(2188), {TX(143), TX(2008), TX(143), TX(143), TX(143)}); element(t228847, get(self, NM(63), SITE(145349))); }) : ({ 0.0; undefined; }))}); }), time_90473, get(self, NM(1777), SITE(145350)), Value(loud_90481), Value(run9_90480), horn3_90474, get(self, NM(183), SITE(145351)), Value(!!truthy(({ Value t228850; t228850 = ({ const Value t228851 = vehicles_90475; if (t228851.none()) goto L228849; ({ const Value t228852[] = {Value(function(w15956, "", 1, {}, 2))}; invoke(t228851, NM(8), SITE(145352), t228852, uint32_t(1)); }); }); L228849: t228850; })))}), dt_90476}; invoke(t228835, NM(376), SITE(145353), t228836, uint32_t(2)); }); });
{ Value i_90486 = lengthOf(get(self, NM(424), SITE(145354)), SITE(145355));
for (; truthy(({ const double t228854 = num(i_90486); i_90486 = Value((t228854 - 1.0)); t228854; })); ) {
if (({ Value t228856 = get(({ Value t228855 = get(self, NM(424), SITE(145356)); element(t228855, i_90486); }), NM(2555), SITE(145357)); less(t228856, get(self, NM(104), SITE(145358)), 2); })) {
(void)({ const Value t228857 = self; ({ const Value t228858[] = {element(({ const Value t228859 = get(self, NM(424), SITE(145359)); ({ const Value t228860[] = {i_90486, Value(1.0)}; invoke(t228859, NM(292), SITE(145360), t228860, uint32_t(2)); }); }), 0.0)}; invoke(t228857, NM(912), SITE(145361), t228858, uint32_t(1)); }); });
}
} }
(void)({ const Value t228861 = self; ({ const Value t228862[] = {dt_90476}; invoke(t228861, NM(562), SITE(145362), t228862, uint32_t(1)); }); });
return undefined;
}
// call 138127
Value w15960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90492 = c[0]; 
if ((less(get(self, NM(101), SITE(145391)), Value(0.004), 0) || !truthy(({ Value t228895 = get(self, NM(3385), SITE(145392)); element(t228895, get(q2_90492, NM(117), SITE(145393))); })))) {
return null;
}
double from3_90493 = ({ double t228898 = ({ Value t228896 = get(q2_90492, NM(0), SITE(145394)); (num(t228896) - num(get(get(self, NM(3521), SITE(145395)), NM(1716), SITE(145396)))); }); Value t228899 = get(q2_90492, NM(88), SITE(145397)); Jhypot({t228898, num(t228899), num(({ const Value t228897 = get(q2_90492, NM(167), SITE(145398)); truthy(t228897) ? t228897 : Value(0.0); }))}); });
return ({ const Value t228900 = self; ({ const Value t228901[] = {made(SHAPE(2189), {get(q2_90492, NM(117), SITE(145399)), get(q2_90492, NM(150), SITE(145400)), made(SHAPE(574), {get(q2_90492, NM(0), SITE(145401)), get(q2_90492, NM(88), SITE(145402)), ({ const Value t228902 = get(q2_90492, NM(167), SITE(145403)); truthy(t228902) ? t228902 : Value(0.0); })}), ({ const Value t228903 = get(q2_90492, NM(2400), SITE(145404)); truthy(t228903) ? t228903 : Value(0.0); }), get(q2_90492, NM(3501), SITE(145405)), Value(Jmax(5.0, from3_90493)), Value(((-18.0) + (0.7 * (({ Value t228904 = get(q2_90492, NM(3501), SITE(145406)); Jmin(num(t228904), (46.0 + (0.5 * (num(get(q2_90492, NM(3501), SITE(145407))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t228905 = get(q2_90492, NM(1569), SITE(145408)); truthy(t228905) ? t228905 : Value(1.0); }), TX(1745), ({ const Value t228906 = get(q2_90492, NM(3417), SITE(145409)); truthy(t228906) ? t228906 : Value(1.0); }), ({ const Value t228907 = get(q2_90492, NM(447), SITE(145410)); truthy(t228907) ? t228907 : Value(0.0); }), Value((num(({ const Value t228908 = self; invoke(t228908, NM(1250), SITE(145411), nullptr, uint32_t(0)); })) * 99.0)), get(q2_90492, NM(80), SITE(145412))})}; invoke(t228900, NM(912), SITE(145413), t228901, uint32_t(1)); }); });
}
// load 139347
static Sleeper g16081(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t230607 = true; set(self, NM(2230), Value(t230607), SITE(147083)); t230607; });
(void)({ const bool t230608 = false; set(self, NM(1802), Value(t230608), SITE(147084)); t230608; });
Value turn4_90995 = ({ const Value t230610 = add(({ const Value t230609 = get(self, NM(341), SITE(147085)); truthy(t230609) ? t230609 : Value(0.0); }), Value(1.0)); set(self, NM(341), t230610, SITE(147086)); t230610; }); Value on13_90996 = Value(function(w16082, "on13", 0, {turn4_90995, self}, 2));
Box* first3_90998 = box(Value(true));
Value more7_90999 = Value(array());
Value take3_91000 = Value(function(w16084, "take3", 4, {on13_90996, Value(reinterpret_cast<uint64_t>(first3_90998), 0), self}, 2));
Value open10_91001 = Value(function(w16086, "open10", 2, {take3_91000, on13_90996, more7_90999}, 2));
{ bool t230613 = false; Value t230612; try {
for (Walk t230614(({ const Value t230615 = self; invoke(t230615, NM(367), SITE(147087), nullptr, uint32_t(0)); })); t230614.next();) { Value n3_91032 = t230614.now();
if (truthy(call(on13_90996, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t230617 = ({ const Value t230616[] = {n3_91032, n3_91032}; call(open10_91001, undefined, t230616, uint32_t(2)); }); ({ const Value t230618[] = {Value(function(w16091, "", 1, {n3_91032}, 2))}; invoke(t230617, NM(2346), SITE(147088), t230618, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t230619 = first3_90998->v; !truthy(t230619) ? t230619 : call(on13_90996, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t230620[] = {element(({ const Value t230621 = self; invoke(t230621, NM(367), SITE(147089), nullptr, uint32_t(0)); }), 0.0), TX(13671)}; call(open10_91001, undefined, t230620, uint32_t(2)); })});
}
if (truthy(({ const bool t230622 = !truthy(call(on13_90996, undefined, nullptr, uint32_t(0))); t230622 ? Value(t230622) : first3_90998->v; }))) {
co_return undefined;
}
(void)({ const bool t230623 = true; set(self, NM(1802), Value(t230623), SITE(147090)); t230623; });
for (Walk t230624(({ const Value t230625 = self; invoke(t230625, NM(367), SITE(147091), nullptr, uint32_t(0)); })); t230624.next();) { Value w_91034 = t230624.now();
{
Value l_91035 = ({ const Value t230626 = more7_90999; ({ const Value t230627[] = {Value(function(w16092, "", 1, {w_91034}, 2))}; invoke(t230626, NM(4), SITE(147092), t230627, uint32_t(1)); }); });
double left_91036 = ({ double t230629 = G.HOLD_4215; (t230629 / num(lengthOf(({ const Value t230628 = self; invoke(t230628, NM(367), SITE(147093), nullptr, uint32_t(0)); }), SITE(147094)))); });
while (truthy(({ const Value t230630 = lengthOf(l_91035, SITE(147095)); !truthy(t230630) ? t230630 : call(on13_90996, undefined, nullptr, uint32_t(0)); }))) {
{
const Value t230635 = listOf(({ const Value t230631 = l_91035; ({ const Value t230632[] = {Value(std::floor(({ Value t230634 = ({ const Value t230633 = self; invoke(t230633, NM(1250), SITE(147096), nullptr, uint32_t(0)); }); (num(t230634) * num(lengthOf(l_91035, SITE(147097)))); }))), Value(1.0)}; invoke(t230631, NM(292), SITE(147098), t230632, uint32_t(2)); }); })); Value q2_91038 = element(t230635, 0.0); Value sec6_91039 = ({ const Value t230636 = element(q2_91038, 2.0); ({ const Value t230637[] = {Value(function(w16093, "", 2, {}, 2)), Value(0.0)}; invoke(t230636, NM(478), SITE(147099), t230637, uint32_t(2)); }); });
if (((left_91036 = (left_91036 - num(sec6_91039))) < 0.0)) {
break;
}
(void)(co_await Wait{({ Arr* t230638 = array(1); spread(t230638, q2_91038); const Value t230638r = call(take3_91000, undefined, t230638->a, uint32_t(t230638->n)); keep(t230638); t230638r; })});
}
}
}
}
}
 catch (Thrown& t230611) { t230613 = true; t230612 = t230611.v; } if (t230613) { Value e_91042 = t230612;
(void)({ const Value t230639 = global(NM(2184), SITE(147100)); ({ const Value t230640[] = {TX(13672), e_91042}; invoke(t230639, NM(58), SITE(147101), t230640, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w16081(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16081(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 139646
Value w16149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91179 = c[0]; Value dt_91180 = c[1]; 
Value v_91181 = (equal(get(get(self, NM(2141), SITE(147436)), NM(9), SITE(147437)), TX(8280)) ? Value(0.0) : ({ const Value t231065 = get(t_91179, NM(1385), SITE(147435)); !t231065.none() ? t231065 : Value(0.0); })); double spin_91182 = (equal(get(get(self, NM(2141), SITE(147439)), NM(9), SITE(147440)), TX(8280)) ? 0.0 : Jmax(0.0, ((num(({ const Value t231066 = get(t_91179, NM(2399), SITE(147438)); truthy(t231066) ? t231066 : Value(0.0); })) / 3.6) - std::fabs(num(v_91181)))));
(void)({ const Value t231067 = self; const Value t231069 = get(t231067, NM(105), SITE(147441)); const Value t231070 = add(t231069, dt_91180); set(t231067, NM(105), t231070, SITE(147442)); t231070; });
(void)({ const Value t231071 = self; const Value t231073 = get(t231071, NM(1180), SITE(147443)); const Value t231074 = add(t231073, Value((num(v_91181) * num(dt_91180)))); set(t231071, NM(1180), t231074, SITE(147444)); t231074; });
(void)({ const double t231075 = std::fabs(num(v_91181)); set(self, NM(879), Value(t231075), SITE(147445)); t231075; });
(void)({ const Value t231076 = self; const Value t231078 = get(t231076, NM(470), SITE(147446)); const Value t231079 = add(t231078, Value(({ double t231082 = ({ Value t231081 = ({ const Value t231080[] = {Value((num(get(self, NM(879), SITE(147447))) / 30.0))}; call(G.clamp22_4218, undefined, t231080, uint32_t(1)); }); (num(t231081) - num(get(self, NM(470), SITE(147448)))); }); (t231082 * Jmin(1.0, (num(dt_91180) * 0.9))); }))); set(t231076, NM(470), t231079, SITE(147449)); t231079; });
(void)({ const Value t231083 = self; const Value t231085 = get(t231083, NM(2052), SITE(147450)); const Value t231086 = add(t231085, Value((({ double t231087 = (2.0 + (34.0 * num(get(self, NM(470), SITE(147451))))); (t231087 * (less(get(self, NM(470), SITE(147452)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_91180)))); set(t231083, NM(2052), t231086, SITE(147453)); t231086; });
{
Value b_91189 = ({ const Value t231088[] = {Value((num(get(self, NM(470), SITE(147454))) * 1.5))}; call(G.clamp22_4218, undefined, t231088, uint32_t(1)); });
(void)({ const Value t231091 = ({ Value t231090 = ({ const Value t231089 = get(self, NM(908), SITE(147455)); truthy(t231089) ? t231089 : Value(0.0); }); add(t231090, Value(((9.0 * num(b_91189)) * num(dt_91180)))); }); set(self, NM(908), t231091, SITE(147456)); t231091; });
(void)({ const Value t231094 = ({ Value t231093 = ({ const Value t231092 = get(self, NM(3570), SITE(147457)); truthy(t231092) ? t231092 : Value(0.0); }); add(t231093, Value(((7.0 + (15.0 * num(b_91189))) * num(dt_91180)))); }); set(self, NM(3570), t231094, SITE(147458)); t231094; });
}
Value push_91183 = ({ const Value t231095[] = {Value((Jmax(0.0, num(({ const Value t231096 = get(t_91179, NM(5), SITE(147459)); truthy(t231096) ? t231096 : Value(0.0); }))) / 0.5))}; call(G.clamp22_4218, undefined, t231095, uint32_t(1)); });
(void)({ const Value t231097 = self; const Value t231099 = get(t231097, NM(544), SITE(147460)); const Value t231100 = add(t231099, Value(({ double t231101 = (num(push_91183) - num(get(self, NM(544), SITE(147461)))); (t231101 * Jmin(1.0, (num(dt_91180) * 6.0))); }))); set(t231097, NM(544), t231100, SITE(147462)); t231100; });
(void)({ const Value t231102 = self; const Value t231104 = get(t231102, NM(288), SITE(147463)); const Value t231105 = add(t231104, Value(({ double t231110 = ({ Value t231109 = ({ const Value t231106[] = {Value((({ Value t231108 = ({ const Value t231107 = get(t_91179, NM(1779), SITE(147464)); truthy(t231107) ? t231107 : Value(0.0); }); (num(t231108) * (less(get(self, NM(879), SITE(147465)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp22_4218, undefined, t231106, uint32_t(1)); }); (num(t231109) - num(get(self, NM(288), SITE(147466)))); }); (t231110 * Jmin(1.0, (num(dt_91180) / (less(get(t_91179, NM(1779), SITE(147467)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t231102, NM(288), t231105, SITE(147468)); t231105; });
Value want_91184 = (equal(get(get(self, NM(2141), SITE(147470)), NM(9), SITE(147471)), TX(8280)) ? Value(0.0) : ({ const Value t231111[] = {Value((num(({ const Value t231112 = get(t_91179, NM(5), SITE(147469)); truthy(t231112) ? t231112 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp22_4218, undefined, t231111, uint32_t(3)); })); double n3_91185 = Jmax(1.0, std::ceil((num(dt_91180) / 0.004))); double e_91186 = (num(dt_91180) / n3_91185);
{ double i_91190 = 0.0;
for (; (i_91190 < n3_91185); (i_91190 = (i_91190 + 1.0))) {
{
(void)({ const Value t231114 = self; const Value t231116 = get(t231114, NM(2601), SITE(147472)); const Value t231117 = add(t231116, Value((({ double t231118 = ((num(want_91184) - num(get(self, NM(6), SITE(147473)))) * 380.0); (t231118 - (num(get(self, NM(2601), SITE(147474))) * 11.0)); }) * e_91186))); set(t231114, NM(2601), t231117, SITE(147475)); t231117; });
(void)({ const Value t231119 = self; const Value t231121 = get(t231119, NM(6), SITE(147476)); const Value t231122 = add(t231121, Value((num(get(self, NM(2601), SITE(147477))) * e_91186))); set(t231119, NM(6), t231122, SITE(147478)); t231122; });
}
} }
(void)({ const Value t231123 = v_91181; set(get(self, NM(2141), SITE(147479)), NM(3261), t231123, SITE(147480)); t231123; });
(void)({ Value t231125 = get(self, NM(2141), SITE(147482)); ({ const bool t231124 = less(get(self, NM(879), SITE(147481)), Value(0.5), 1); set(t231125, NM(1426), Value(t231124), SITE(147483)); t231124; }); });
(void)({ Value t231127 = get(self, NM(2141), SITE(147485)); ({ const double t231126 = (num(get(self, NM(470), SITE(147484))) * 6.5); set(t231127, NM(3284), Value(t231126), SITE(147486)); t231126; }); });
(void)({ const Value t231128 = get(self, NM(2141), SITE(147487)); ({ const Value t231129[] = {({ Obj* t231130 = object(7); copyInto(t231130, t_91179); t231130->put(NM(1777), Value(0.0)); t231130->put(NM(1385), Value(0.0)); t231130->put(NM(2399), Value((spin_91182 * 3.6))); t231130->put(NM(201), ({ const Value t231131[] = {Value((num(({ const Value t231132 = get(t_91179, NM(5), SITE(147488)); truthy(t231132) ? t231132 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp22_4218, undefined, t231131, uint32_t(3)); })); t231130->put(NM(957), Value(0.0)); t231130->put(NM(1717), Value(0.0)); Value{t231130}; }), dt_91180, ({ Value t231134 = get(({ Value t231133 = G.ART_1167; element(t231133, get(self, NM(92), SITE(147489))); }), NM(512), SITE(147490)); add(t231134, get(self, NM(6), SITE(147491))); })}; invoke(t231128, NM(376), SITE(147492), t231129, uint32_t(3)); }); });
bool full_91187 = (((less(({ const Value t231136 = ({ const Value t231135 = get(t_91179, NM(522), SITE(147493)); !t231135.none() ? t231135 : get(t_91179, NM(2397), SITE(147494)); }); !t231136.none() ? t231136 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2141), SITE(147495)), NM(9), SITE(147496)), TX(8280)) || (less(get(t_91179, NM(57), SITE(147497)), Value(0.0), 1) && (spin_91182 < 4.0)))) && !less(get(t_91179, NM(2283), SITE(147498)), Value(0.0), 1)) && less(get(t_91179, NM(2211), SITE(147499)), Value(0.0), 1));
if (full_91187) {
{
if (!truthy(get(self, NM(1656), SITE(147500)))) {
{
if (less(lengthOf(({ const Value t231137 = get(self, NM(2088), SITE(147501)); ({ const Value t231138[] = {Value(function(w16150, "", 1, {}, 2))}; invoke(t231137, NM(4), SITE(147502), t231138, uint32_t(1)); }); }), SITE(147503)), Value(10.0), 1)) {
(void)({ const Value t231139 = get(self, NM(2088), SITE(147504)); set(self, NM(1252), t231139, SITE(147505)); t231139; });
}
(void)({ const Value t231140 = Value(array()); set(self, NM(2088), t231140, SITE(147506)); t231140; });
}
}
(void)({ const Value t231141 = (truthy(get(self, NM(1656), SITE(147508))) ? add(get(self, NM(2592), SITE(147507)), dt_91180) : Value(0.0)); set(self, NM(2592), t231141, SITE(147509)); t231141; });
double n4_91191 = Jround((num(get(t_91179, NM(28), SITE(147510))) / 100.0));
if ((less(get(t_91179, NM(1779), SITE(147511)), Value(0.0), 1) && less(get(self, NM(2592), SITE(147512)), Value(0.3), 1))) {
(void)({ Value t231144 = get(self, NM(2088), SITE(147517)); ({ const Value t231143 = (truthy(element(get(self, NM(2088), SITE(147516)), n4_91191)) ? Value(({ double t231142 = (num(element(get(self, NM(2088), SITE(147513)), n4_91191)) * 0.7); (t231142 + (num(get(t_91179, NM(1779), SITE(147514))) * 0.3)); })) : get(t_91179, NM(1779), SITE(147515))); put(t231144, Value(n4_91191), t231143); t231143; }); });
}
}
}
(void)({ const bool t231145 = full_91187; set(self, NM(1656), Value(t231145), SITE(147518)); t231145; });
(void)({ const double t231147 = ((less(get(t_91179, NM(2211), SITE(147520)), Value(0.0), 1) && (full_91187 || ({ Value t231146 = get(t_91179, NM(28), SITE(147521)); less(t231146, Value((num(get(t_91179, NM(1783), SITE(147522))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3491), SITE(147519))) - num(dt_91180)))); set(self, NM(3491), Value(t231147), SITE(147523)); t231147; });
Value m3_91188 = get(self, NM(1638), SITE(147524));
(void)({ const Value t231148 = m3_91188; const Value t231150 = get(t231148, NM(104), SITE(147525)); const double t231151 = (num(t231150) - num(dt_91180)); set(t231148, NM(104), Value(t231151), SITE(147526)); t231151; });
(void)({ const Value t231152 = self; ({ const Value t231153[] = {t_91179, dt_91180}; invoke(t231152, NM(3571), SITE(147527), t231153, uint32_t(2)); }); });
(void)({ const Value t231154 = self; ({ const Value t231155[] = {t_91179, dt_91180}; invoke(t231154, NM(3572), SITE(147528), t231155, uint32_t(2)); }); });
if (((!truthy(get(m3_91188, NM(1537), SITE(147529))) && !truthy(lengthOf(get(m3_91188, NM(529), SITE(147530)), SITE(147531)))) && less(get(m3_91188, NM(104), SITE(147532)), Value(0.0), 2))) {
{
(void)({ const Value t231158 = (truthy(get(self, NM(838), SITE(147534))) ? TX(806) : (less(get(self, NM(879), SITE(147533)), Value(12.0), 1) ? ({ const Value t231156[] = {listed({TX(752), TX(931), TX(84), TX(3651)})}; call(G.any_4227, undefined, t231156, uint32_t(1)); }) : ({ const Value t231157[] = {listed({TX(931), TX(84), TX(752), TX(3651), TX(611), TX(84), TX(978)})}; call(G.any_4227, undefined, t231157, uint32_t(1)); }))); set(m3_91188, NM(95), t231158, SITE(147535)); t231158; });
(void)({ const double t231159 = (truthy(get(self, NM(838), SITE(147536))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_91188, NM(104), Value(t231159), SITE(147537)); t231159; });
(void)({ const bool t231160 = false; set(self, NM(838), Value(t231160), SITE(147538)); t231160; });
}
}
if (truthy(({ const Value t231164 = ({ const Value t231163 = ({ const bool t231161 = !full_91187; !t231161 ? Value(t231161) : lengthOf(get(self, NM(2088), SITE(147539)), SITE(147540)); }); !truthy(t231163) ? t231163 : Value(({ Value t231162 = get(t_91179, NM(28), SITE(147541)); less(t231162, Value((num(get(t_91179, NM(1783), SITE(147542))) * 0.9)), 1); })); }); !truthy(t231164) ? t231164 : Value(!truthy(get(self, NM(2234), SITE(147543)))); }))) {
{
(void)({ const bool t231166 = ({ const bool t231165 = true; set(self, NM(2234), Value(t231165), SITE(147544)); t231165; }); set(self, NM(838), Value(t231166), SITE(147545)); t231166; });
(void)({ const double t231167 = Jmin(num(get(m3_91188, NM(104), SITE(147546))), 0.6); set(m3_91188, NM(104), Value(t231167), SITE(147547)); t231167; });
}
}
if (full_91187) {
(void)({ const bool t231168 = false; set(self, NM(2234), Value(t231168), SITE(147548)); t231168; });
}
return undefined;
}
// function 140107
Value w16175(const Call& c) { (void)c;   const Value l_91364 = c.fn->held_()[0]; const Value r_91365 = c.fn->held_()[1];  Value c2_91369 = c[0]; 
return Value((less(c2_91369, l_91364, 1) && less(c2_91369, r_91365, 0)));
}
// back 140956
Value w16244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_91714 = c[0]; Value b_91715 = c[1]; const Value t232786 = c[2]; needObject(t232786); Value ground4_91716 = get(t232786, NM(342), SITE(148903)); Box* yh_91717 = box(get(t232786, NM(587), SITE(148904))); Value k_91718 = get(t232786, NM(117), SITE(148905)); Value eye3_91719 = get(t232786, NM(783), SITE(148906)); Value t232787 = get(t232786, NM(6), SITE(148907)); if (t232787.undef()) t232787 = Value(0.36); Value at14_91720 = t232787; Value t232788 = get(t232786, NM(67), SITE(148908)); if (t232788.undef()) t232788 = k_91718; Value base9_91721 = t232788; 
Value h4_91722 = get(self, NM(102), SITE(148909)); Value w_91723 = get(self, NM(101), SITE(148910));
if (!truthy(h4_91722)) {
return Value(false);
}
Value S37_91724 = ({ const Value t232789[] = {w_91723}; call(G.siteOf_3140, undefined, t232789, uint32_t(1)); }); bool strip4_91725 = !equal(get(self, NM(1150), SITE(148911)), Value(false)); Value foot7_91726 = ({ Value t232790 = yh_91717->v; add(t232790, Value((0.25 * num(k_91718)))); });
if (strip4_91725) {
(void)(yh_91717->v = Value(({ Value t232792 = ({ Value t232791 = get(b_91715, NM(33), SITE(148912)); add(t232791, Value(((num(foot7_91726) - num(get(b_91715, NM(33), SITE(148913)))) * 0.55))); }); Jmax(num(t232792), (num(foot7_91726) - ((equal(S37_91724, get(G.SITES_3136, NM(426), SITE(148914))) ? 0.9 : 1.2) * num(k_91718)))); })));
}
Value t_91727 = get(get(self, NM(3332), SITE(148915)), NM(82), SITE(148916)); Value sky2_91728 = ({ const Value t232793 = w_91723; ({ const Value t232794[] = {t_91727}; invoke(t232793, NM(295), SITE(148917), t232794, uint32_t(1)); }); }); double f3_91729 = (num(base9_91721) * G.D8_4247); double dz_91730 = Jmax((-8.0), ({ double t232795 = (f3_91729 / num(k_91718)); (t232795 - G.D8_4247); })); Value right_91731 = ({ Value t232796 = get(b_91715, NM(0), SITE(148918)); add(t232796, get(b_91715, NM(30), SITE(148919))); }); Value own8_91732 = add(eye3_91719, Value(((num(get(b_91715, NM(30), SITE(148920))) * num(at14_91720)) / num(k_91718)))); double up6_91733 = ((num(ground4_91716) - num(yh_91717->v)) / num(k_91718)); double wide4_91734 = ((num(get(b_91715, NM(30), SITE(148921))) / 2.0) / f3_91729); double lift6_91735 = (({ Value t232797 = yh_91717->v; (num(t232797) - num(get(b_91715, NM(33), SITE(148922)))); }) / f3_91729); double az_91736 = ({ Value t232800 = get(get(sky2_91728, NM(230), SITE(148923)), NM(301), SITE(148924)); (num(t232800) - (num(({ const Value t232798 = w_91723; ({ const Value t232799[] = {get(self, NM(64), SITE(148925))}; invoke(t232798, NM(390), SITE(148926), t232799, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L2_91737 = ({ const Value t232801 = get(self, NM(225), SITE(148927)); ({ const Value t232802[] = {made(SHAPE(2245), {Value(({ Value t232803 = get(get(sky2_91728, NM(230), SITE(148928)), NM(298), SITE(148929)); (num(t232803) / G.RAD10_4242); })), Value((az_91736 - ({ double t232804 = G.TAU65_4243; (t232804 * Jround((az_91736 / G.TAU65_4243))); }))), Value((-std::sin(num(get(get(sky2_91728, NM(230), SITE(148930)), NM(301), SITE(148931)))))), Value((less(get(get(sky2_91728, NM(299), SITE(148936)), NM(298), SITE(148937)), Value(0.0), 1) ? ({ Value t232806 = get(get(sky2_91728, NM(299), SITE(148932)), NM(190), SITE(148933)); (num(t232806) * num(({ const Value t232805[] = {get(get(sky2_91728, NM(299), SITE(148934)), NM(298), SITE(148935)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t232805, uint32_t(3)); }))); }) : 0.0)), t_91727, get(w_91723, NM(86), SITE(148938)), get(h4_91722, NM(171), SITE(148939)), get(h4_91722, NM(343), SITE(148940)), get(h4_91722, NM(83), SITE(148941)), get(h4_91722, NM(175), SITE(148942)), get(h4_91722, NM(468), SITE(148943)), get(h4_91722, NM(169), SITE(148944)), get(h4_91722, NM(170), SITE(148945)), get(h4_91722, NM(275), SITE(148946)), ({ const Value t232807[] = {h4_91722}; call(G.heavyOf_1325, undefined, t232807, uint32_t(1)); }), get(h4_91722, NM(868), SITE(148947)), ({ const Value t232808 = get(h4_91722, NM(826), SITE(148948)); truthy(t232808) ? t232808 : Value(0.0); }), Value(wide4_91734), Value(lift6_91735), get(get(w_91723, NM(63), SITE(148949)), NM(241), SITE(148950))})}; invoke(t232801, NM(159), SITE(148951), t232802, uint32_t(1)); }); });
(void)({ const Value t232811 = ({ const Value t232810 = self; Value t232809 = get(t232810, NM(908), SITE(148952)); if (!truthy(t232809)) { t232809 = construct(G.Gone_234, nullptr, uint32_t(0)); set(t232810, NM(908), t232809, SITE(148953)); } t232809; }); ({ const Value t232812[] = {get(self, NM(105), SITE(148954))}; invoke(t232811, NM(484), SITE(148955), t232812, uint32_t(1)); }); });
Value V3_91738 = get(self, NM(296), SITE(148956));
(void)({ const Value t232813 = V3_91738; ({ const Value t232814[] = {h4_91722, L2_91737, get(self, NM(105), SITE(148957)), own8_91732}; invoke(t232813, NM(1169), SITE(148958), t232814, uint32_t(4)); }); });
Value PX_91739 = Value(function(w16245, "PX", 2, {b_91715, at14_91720, own8_91732, Value(f3_91729), Value(dz_91730)}, 2)); Value PY_91740 = Value(function(w16246, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_91717), 0), Value(up6_91733), Value(f3_91729), Value(dz_91730)}, 2)); Value cover3_91741 = ({ const Value t232815[] = {({ const Value t232816 = get(h4_91722, NM(826), SITE(148959)); truthy(t232816) ? t232816 : Value(0.0); })}; call(G.clamp_25, undefined, t232815, uint32_t(1)); }); Value snow2_91742 = ({ const Value t232817[] = {get(L2_91737, NM(63), SITE(148960)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t232818 = (0.22 + (0.16 * num(get(L2_91737, NM(299), SITE(148961))))); (t232818 + (0.62 * num(get(L2_91737, NM(231), SITE(148962))))); }))}; call(G.mixc_1468, undefined, t232817, uint32_t(3)); }); Value day17_91744 = get(L2_91737, NM(231), SITE(148963)); double lit6_91745 = ({ Value t232823 = ({ const Value t232819[] = {get(L2_91737, NM(328), SITE(148964)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1503, undefined, t232819, uint32_t(5)); }); Jmax(num(t232823), (truthy(({ const bool t232822 = strip4_91725; !t232822 ? Value(t232822) : get(S37_91724, NM(300), SITE(148967)); })) ? ({ Value t232821 = ({ const Value t232820[] = {Value((9.0 - num(get(L2_91737, NM(328), SITE(148965))))), Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t232820, uint32_t(3)); }); (num(t232821) * (1.0 - (0.5 * num(get(L2_91737, NM(231), SITE(148966)))))); }) : 0.0)); }); double need3_91746 = ({ double t232826 = (num(({ const Value t232824[] = {get(h4_91722, NM(83), SITE(148968)), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t232824, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit6_91745, t232826), (num(({ const Value t232825[] = {get(h4_91722, NM(1128), SITE(148969)), Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t232825, uint32_t(3)); })) * 0.6)); });
Value R3_91747 = ({ const Value t232830 = ({ Value t232828; t232828 = ({ const Value t232829 = get(get(w_91723, NM(63), SITE(148970)), NM(371), SITE(148971)); if (t232829.none()) goto L232827; element(t232829, get(h4_91722, NM(355), SITE(148972))); }); L232827: t232828; }); truthy(t232830) ? t232830 : Value(object()); }); Value g0_91748 = (equal(Value(kindOf(get(R3_91747, NM(342), SITE(148976)))), TX(98)) ? ({ const Value t232831 = R3_91747; ({ const Value t232832[] = {Value(Jmod(num(({ Value t232833 = get(w_91723, NM(327), SITE(148973)); add(t232833, Value((num(t_91727) / 24.0))); })), 365.0))}; invoke(t232831, NM(342), SITE(148974), t232832, uint32_t(1)); }); }) : get(R3_91747, NM(342), SITE(148975))); Value soil_91749 = f16247(({ const Value t232834 = L2_91737; ({ const Value t232835[] = {(truthy(({ const Value t232836 = global(NM(136), SITE(148977)); ({ const Value t232837[] = {g0_91748}; invoke(t232836, NM(1445), SITE(148978), t232837, uint32_t(1)); }); })) ? g0_91748 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t232834, NM(237), SITE(148979), t232835, uint32_t(1)); }); }), cover3_91741, snow2_91742); Value pale2_91750 = ({ const Value t232838[] = {get(L2_91737, NM(204), SITE(148980)), G.WHITE28_4244, Value((0.12 * num(day17_91744)))}; call(G.mixc_1468, undefined, t232838, uint32_t(3)); }); Value line8_91751 = ({ const Value t232839[] = {({ const Value t232840[] = {soil_91749, ({ const Value t232841 = L2_91737; ({ const Value t232842[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t232841, NM(237), SITE(148981), t232842, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc_1468, undefined, t232840, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc_1468, undefined, t232839, uint32_t(3)); }); Value K_91752 = ({ const Value t232849 = made(SHAPE(2246), {c2_91714, b_91715, right_91731, ({ Value t232843 = get(b_91715, NM(33), SITE(148982)); add(t232843, get(b_91715, NM(167), SITE(148983))); }), get(self, NM(618), SITE(148984)), get(w_91723, NM(63), SITE(148985)), made(SHAPE(2247), {({ const Value t232844 = get(self, NM(150), SITE(148986)); truthy(t232844) ? t232844 : Value(0.0); }), t_91727, own8_91732}), own8_91732, Value(std::fabs(num(({ const Value t232845 = get(self, NM(150), SITE(148987)); truthy(t232845) ? t232845 : Value(0.0); })))), ({ const Value t232846 = get(self, NM(150), SITE(148988)); truthy(t232846) ? t232846 : Value(0.0); }), Value(f3_91729), k_91718, Value(dz_91730), PX_91739, PY_91740, Value(up6_91733), yh_91717->v, Value((num(own8_91732) - ((num(get(b_91715, NM(30), SITE(148989))) * num(at14_91720)) / num(k_91718)))), add(own8_91732, Value((({ Value t232847 = get(b_91715, NM(30), SITE(148990)); (num(t232847) * (1.0 - num(at14_91720))); }) / num(k_91718)))), L2_91737, line8_91751, pale2_91750, cover3_91741, h4_91722, get(self, NM(105), SITE(148991)), G.css_1467, G.mixc_1468, G.WHITE28_4244, G.LAMP5_4245, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t232848 = get(self, NM(150), SITE(148992)); truthy(t232848) ? t232848 : Value(0.0); }))) * 0.03)), own8_91732, get(get(w_91723, NM(63), SITE(148993)), NM(371), SITE(148994)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_91722, NM(169), SITE(148995))))) * 55.0)))), Value(need3_91746), Value(need3_91746)}); set(self, NM(968), t232849, SITE(148996)); t232849; });
(void)({ const Value t232850 = global(NM(2), SITE(148997)); ({ const Value t232851[] = {K_91752, made(SHAPE(2248), {at14_91720, foot7_91726, S37_91724, snow2_91742})}; invoke(t232850, NM(406), SITE(148998), t232851, uint32_t(2)); }); });
if (strip4_91725) {
{
Value e_91760 = ({ const Value t232855 = ({ Value t232853; t232853 = ({ const Value t232854 = get(get(w_91723, NM(63), SITE(148999)), NM(1326), SITE(149000)); if (t232854.none()) goto L232852; get(t232854, NM(783), SITE(149001)); }); L232852: t232853; }); truthy(t232855) ? t232855 : Value(1.9); });
(void)({ Value t232857 = get(self, NM(618), SITE(149003)); ({ const Value t232856 = get(self, NM(105), SITE(149002)); set(t232857, NM(105), t232856, SITE(149004)); t232856; }); });
Value B12_91761 = ({ Obj* t232858 = object(2); copyInto(t232858, b_91715); t232858->put(NM(167), Value(((num(foot7_91726) - num(get(b_91715, NM(33), SITE(149005)))) + 3.0))); Value{t232858}; });
(void)({ Value t232863 = get(self, NM(618), SITE(149006)); f1924(c2_91714, B12_91761, t232863, made(SHAPE(2249), {add(get(self, NM(64), SITE(149007)), own8_91732), ({ const Value t232859 = get(self, NM(150), SITE(149008)); truthy(t232859) ? t232859 : Value(0.0); }), t_91727, get(self, NM(105), SITE(149009)), at14_91720, base9_91721, Value((-dz_91730)), Value(({ double t232862 = ({ Value t232861 = ({ Value t232860 = yh_91717->v; add(t232860, Value((num(base9_91721) * num(e_91760)))); }); (num(t232861) - num(get(b_91715, NM(33), SITE(149010)))); }); (t232862 / num(get(B12_91761, NM(167), SITE(149011)))); })), TX(1745), Value(0.0)})); });
(void)({ const Value t232864 = V3_91738; ({ const Value t232865[] = {K_91752}; invoke(t232864, NM(295), SITE(149012), t232865, uint32_t(1)); }); });
Value as_91762 = ({ const Value t232866 = L2_91737; ({ const Value t232867[] = {({ const Value t232868 = get(S37_91724, NM(1415), SITE(149013)); truthy(t232868) ? t232868 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t232866, NM(237), SITE(149014), t232867, uint32_t(1)); }); });
(void)({ const Value t232869 = self; ({ const Value t232870[] = {K_91752, as_91762, Value(need3_91746), snow2_91742, soil_91749}; invoke(t232869, NM(1371), SITE(149015), t232870, uint32_t(5)); }); });
return K_91752;
}
}
(void)({ const Value t232872 = ({ const Value t232871[] = {get(L2_91737, NM(246), SITE(149016))}; call(G.css_1467, undefined, t232871, uint32_t(1)); }); set(c2_91714, NM(49), t232872, SITE(149017)); t232872; });
(void)({ const Value t232873 = c2_91714; ({ const Value t232874[] = {get(b_91715, NM(0), SITE(149018)), Value((num(yh_91717->v) - 1.0)), get(b_91715, NM(30), SITE(149019)), Value((({ Value t232876 = ({ Value t232875 = get(b_91715, NM(33), SITE(149020)); add(t232875, get(b_91715, NM(167), SITE(149021))); }); (num(t232876) - num(yh_91717->v)); }) + 1.0))}; invoke(t232873, NM(243), SITE(149022), t232874, uint32_t(4)); }); });
(void)({ Value t232878 = get(b_91715, NM(0), SITE(149023)); Value t232879 = get(b_91715, NM(33), SITE(149024)); Value t232880 = get(b_91715, NM(30), SITE(149025)); f1908(c2_91714, L2_91737, t232878, t232879, t232880, (({ Value t232877 = yh_91717->v; (num(t232877) - num(get(b_91715, NM(33), SITE(149026)))); }) + 1.0), undefined); });
(void)({ const Value t232881 = self; ({ const Value t232882[] = {K_91752}; invoke(t232881, NM(2702), SITE(149027), t232882, uint32_t(1)); }); });
(void)({ const Value t232883 = V3_91738; ({ const Value t232884[] = {K_91752}; invoke(t232883, NM(295), SITE(149028), t232884, uint32_t(1)); }); });
Value tall_91753 = ({ const Value t232886 = ({ Value t232885 = made(SHAPE(2250), {Value(3.4), Value(1.6)}); element(t232885, get(get(w_91723, NM(63), SITE(149029)), NM(1), SITE(149030))); }); truthy(t232886) ? t232886 : Value(1.0); }); double H6_91754 = ({ Value t232887 = yh_91717->v; (num(t232887) - num(get(b_91715, NM(33), SITE(149031)))); });
for (Walk t232888(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t232888.next();) { const Value t232889 = listOf(t232888.now()); Value e_91763 = element(t232889, 0.0); Value a2_91764 = element(t232889, 1.0); Value sp_91765 = element(t232889, 2.0); Value far6_91766 = element(t232889, 3.0);
{
double veil4_91767 = (1.0 - std::exp(({ double t232890 = ((-3.912) * (truthy(e_91763) ? 1500.0 : 9000.0)); (t232890 / num(get(h4_91722, NM(169), SITE(149032)))); }))); Value col_91768 = ({ const Value t232891[] = {soil_91749, get(L2_91737, NM(246), SITE(149033)), Value(Jmax(num(far6_91766), veil4_91767))}; call(G.mixc_1468, undefined, t232891, uint32_t(3)); }); double seen2_91769 = (1.0 - num(({ const Value t232892[] = {Value(veil4_91767), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t232892, uint32_t(3)); })));
if ((seen2_91769 < 0.02)) {
continue;
}
(void)({ const Value t232894 = ({ const Value t232893[] = {col_91768, Value(seen2_91769)}; call(G.css_1467, undefined, t232893, uint32_t(2)); }); set(c2_91714, NM(49), t232894, SITE(149034)); t232894; });
(void)({ const Value t232895 = c2_91714; invoke(t232895, NM(141), SITE(149035), nullptr, uint32_t(0)); });
(void)({ const Value t232896 = c2_91714; ({ const Value t232897[] = {get(b_91715, NM(0), SITE(149036)), add(yh_91717->v, Value(1.0))}; invoke(t232896, NM(148), SITE(149037), t232897, uint32_t(2)); }); });
double sc_91770 = (60.0 * (truthy(e_91763) ? 0.8 : 1.0)); double off3_91771 = ((num(own8_91732) * num(sp_91765)) * sc_91770);
{ double x_91772 = ({ double t232899 = (num(get(b_91715, NM(0), SITE(149038))) - 8.0); (t232899 - Jmod((Jmod(num(add(get(b_91715, NM(0), SITE(149039)), Value(off3_91771))), 8.0) + 8.0), 8.0)); });
for (; ({ double t232900 = x_91772; less(Value(t232900), add(right_91731, Value(8.0)), 2); }); (void)(x_91772 = (x_91772 + 8.0))) {
{
double u_91773 = ((x_91772 + off3_91771) / sc_91770);
(void)({ const Value t232901 = c2_91714; ({ const Value t232902[] = {Value(x_91772), Value(({ Value t232908 = yh_91717->v; (num(t232908) - Jmin((H6_91754 * 0.7), ({ double t232907 = ({ double t232903 = (H6_91754 * num(a2_91764)); (t232903 * num((truthy(e_91763) ? Value(1.0) : tall_91753))); }); (t232907 * ({ double t232906 = (0.75 + (0.5 * num(({ const Value t232904[] = {get(w_91723, NM(86), SITE(149040)), add(Value(1501.0), e_91763), Value((u_91773 * 0.5))}; call(G.noise_30, undefined, t232904, uint32_t(3)); })))); (t232906 + (0.25 * num(({ const Value t232905[] = {get(w_91723, NM(86), SITE(149041)), add(Value(1503.0), e_91763), Value((u_91773 * 1.7))}; call(G.noise_30, undefined, t232905, uint32_t(3)); })))); })); }))); }))}; invoke(t232901, NM(147), SITE(149042), t232902, uint32_t(2)); }); });
}
} }
(void)({ const Value t232909 = c2_91714; ({ const Value t232910[] = {right_91731, add(yh_91717->v, Value(1.0))}; invoke(t232909, NM(147), SITE(149043), t232910, uint32_t(2)); }); });
(void)({ const Value t232911 = c2_91714; invoke(t232911, NM(143), SITE(149044), nullptr, uint32_t(0)); });
}
}
{
Value q2_91774 = ({ const Value t232912 = c2_91714; ({ const Value t232913[] = {Value(0.0), yh_91717->v, Value(0.0), ground4_91716}; invoke(t232912, NM(233), SITE(149045), t232913, uint32_t(4)); }); });
(void)({ const Value t232914 = q2_91774; ({ const Value t232915[] = {Value(0.0), ({ const Value t232916[] = {({ const Value t232917[] = {soil_91749, get(L2_91737, NM(246), SITE(149046)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_91722, NM(169), SITE(149047)))))))))}; call(G.mixc_1468, undefined, t232917, uint32_t(3)); })}; call(G.css_1467, undefined, t232916, uint32_t(1)); })}; invoke(t232914, NM(234), SITE(149048), t232915, uint32_t(2)); }); });
(void)({ const Value t232918 = q2_91774; ({ const Value t232919[] = {Value(1.0), ({ const Value t232920[] = {soil_91749}; call(G.css_1467, undefined, t232920, uint32_t(1)); })}; invoke(t232918, NM(234), SITE(149049), t232919, uint32_t(2)); }); });
(void)({ const Value t232921 = q2_91774; set(c2_91714, NM(49), t232921, SITE(149050)); t232921; });
(void)({ const Value t232922 = c2_91714; ({ const Value t232923[] = {get(b_91715, NM(0), SITE(149051)), yh_91717->v, get(b_91715, NM(30), SITE(149052)), Value(({ Value t232925 = ({ Value t232924 = get(b_91715, NM(33), SITE(149053)); add(t232924, get(b_91715, NM(167), SITE(149054))); }); (num(t232925) - num(yh_91717->v)); }))}; invoke(t232922, NM(243), SITE(149055), t232923, uint32_t(4)); }); });
}
(void)({ const Value t232926 = self; ({ const Value t232927[] = {K_91752, ({ const Value t232928 = L2_91737; ({ const Value t232929[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t232928, NM(237), SITE(149056), t232929, uint32_t(1)); }); }), Value(need3_91746), snow2_91742, soil_91749}; invoke(t232926, NM(1371), SITE(149057), t232927, uint32_t(5)); }); });
return K_91752;
}
// function 142264
Value w16374(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92389 = c[0]; Value v2_92390 = c[1]; 
return ({ const Value t234646 = get(self, NM(3339), SITE(150873)); ({ const Value t234647[] = {TX(2576), made(SHAPE(993), {k_92389, v2_92390})}; invoke(t234646, NM(2207), SITE(150874), t234647, uint32_t(2)); }); });
}
// arrow 142295
Value w16380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92415 = c[0]; Value w_92416 = c[1]; Value y_92417 = c[2]; 
if (!equal(({ const Value t234711 = ({ Value t234708; t234708 = ({ const Value t234710 = get(({ const Value t234709 = get(self, NM(3339), SITE(150938)); invoke(t234709, NM(3606), SITE(150939), nullptr, uint32_t(0)); }), NM(2217), SITE(150940)); if (t234710.none()) goto L234707; get(t234710, NM(844), SITE(150941)); }); L234707: t234708; }); !t234711.none() ? t234711 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D9_92418 = get(self, NM(862), SITE(150942)); Value f3_92419 = get(self, NM(420), SITE(150943)); Value on13_92420 = ({ const Value t234713 = ({ const Value t234712 = get(D9_92418, NM(341), SITE(150944)); !truthy(t234712) ? t234712 : Value(!truthy(get(D9_92418, NM(410), SITE(150945)))); }); !truthy(t234713) ? t234713 : get(f3_92419, NM(501), SITE(150946)); });
(void)({ const Value t234718 = ({ Value t234717 = ({ const Value t234714 = get(self, NM(3619), SITE(150947)); truthy(t234714) ? t234714 : Value(0.0); }); add(t234717, Value((({ double t234716 = (truthy(on13_92420) ? 1.0 : 0.0); (t234716 - num(({ const Value t234715 = get(self, NM(3619), SITE(150948)); truthy(t234715) ? t234715 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3619), t234718, SITE(150949)); t234718; });
if (less(get(self, NM(3619), SITE(150950)), Value(0.03), 0)) {
return undefined;
}
bool lit6_92421 = (Jmod((num(get(self, NM(105), SITE(150951))) * 1.45), 1.0) < 0.55); double X_92422 = Jround((num(w_92416) / 2.0)); double Y_92423 = Jround(num(y_92417));
(void)({ const Value t234719 = x_92415; invoke(t234719, NM(54), SITE(150952), nullptr, uint32_t(0)); });
(void)({ const double t234720 = (num(get(self, NM(3619), SITE(150953))) * 0.6); set(x_92415, NM(163), Value(t234720), SITE(150954)); t234720; });
(void)({ const Value t234721 = TX(13778); set(x_92415, NM(49), t234721, SITE(150955)); t234721; });
(void)({ const Value t234722 = x_92415; invoke(t234722, NM(141), SITE(150956), nullptr, uint32_t(0)); });
(void)({ const Value t234723 = x_92415; ({ const Value t234724[] = {Value((X_92422 + 4.0)), Value(Y_92423), Value(14.0), Value(0.0), Value(7.0)}; invoke(t234723, NM(158), SITE(150957), t234724, uint32_t(5)); }); });
(void)({ const Value t234725 = x_92415; invoke(t234725, NM(143), SITE(150958), nullptr, uint32_t(0)); });
(void)({ const double t234726 = (num(get(self, NM(3619), SITE(150959))) * (lit6_92421 ? 1.0 : 0.25)); set(x_92415, NM(163), Value(t234726), SITE(150960)); t234726; });
(void)({ const Value t234727 = TX(13779); set(x_92415, NM(49), t234727, SITE(150961)); t234727; });
(void)({ const Value t234728 = x_92415; invoke(t234728, NM(141), SITE(150962), nullptr, uint32_t(0)); });
(void)({ const Value t234729 = x_92415; ({ const Value t234730[] = {Value((X_92422 + 13.0)), Value(Y_92423)}; invoke(t234729, NM(148), SITE(150963), t234730, uint32_t(2)); }); });
(void)({ const Value t234731 = x_92415; ({ const Value t234732[] = {Value((X_92422 + 4.0)), Value((Y_92423 - 7.0))}; invoke(t234731, NM(147), SITE(150964), t234732, uint32_t(2)); }); });
(void)({ const Value t234733 = x_92415; ({ const Value t234734[] = {Value((X_92422 + 4.0)), Value((Y_92423 - 3.0))}; invoke(t234733, NM(147), SITE(150965), t234734, uint32_t(2)); }); });
(void)({ const Value t234735 = x_92415; ({ const Value t234736[] = {Value((X_92422 - 5.0)), Value((Y_92423 - 3.0))}; invoke(t234735, NM(147), SITE(150966), t234736, uint32_t(2)); }); });
(void)({ const Value t234737 = x_92415; ({ const Value t234738[] = {Value((X_92422 - 5.0)), Value((Y_92423 + 3.0))}; invoke(t234737, NM(147), SITE(150967), t234738, uint32_t(2)); }); });
(void)({ const Value t234739 = x_92415; ({ const Value t234740[] = {Value((X_92422 + 4.0)), Value((Y_92423 + 3.0))}; invoke(t234739, NM(147), SITE(150968), t234740, uint32_t(2)); }); });
(void)({ const Value t234741 = x_92415; ({ const Value t234742[] = {Value((X_92422 + 4.0)), Value((Y_92423 + 7.0))}; invoke(t234741, NM(147), SITE(150969), t234742, uint32_t(2)); }); });
(void)({ const Value t234743 = x_92415; invoke(t234743, NM(146), SITE(150970), nullptr, uint32_t(0)); });
(void)({ const Value t234744 = x_92415; invoke(t234744, NM(143), SITE(150971), nullptr, uint32_t(0)); });
(void)({ const Value t234745 = x_92415; invoke(t234745, NM(61), SITE(150972), nullptr, uint32_t(0)); });
return undefined;
}
// labour 144285
Value w16593(const Call& c) { (void)c;     Value car3_93017 = c[0]; 
return Value((less(({ const Value t236278 = get(car3_93017, NM(1900), SITE(152441)); truthy(t236278) ? t236278 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t236277 = get(car3_93017, NM(1900), SITE(152440)); truthy(t236277) ? t236277 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// text 144689
Value w16679(const Call& c) { (void)c;      
return TX(13950);
}
// line 146725
Value w16896(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93611 = c[0]; 
Value r_93612 = f4791(s2_93611);
return made(SHAPE(2352), {TX(501), (truthy(get(r_93612, NM(2003), SITE(154238))) ? glue({get(get(r_93612, NM(2003), SITE(154236)), NM(18), SITE(154237))}) : TX(14361)), (truthy(get(r_93612, NM(1956), SITE(154252))) ? glue({TX(14362), ({ const Value t238315[] = {get(r_93612, NM(1956), SITE(154239))}; call(G.sec4_4335, undefined, t238315, uint32_t(1)); }), TX(14363), ({ const Value t238316[] = {get(get(r_93612, NM(2003), SITE(154240)), NM(1956), SITE(154241))}; call(G.sec4_4335, undefined, t238316, uint32_t(1)); }), TX(2606), (({ Value t238319 = get(get(r_93612, NM(835), SITE(154248)), NM(1961), SITE(154249)); less(t238319, get(get(r_93612, NM(835), SITE(154250)), NM(2003), SITE(154251)), 1); }) ? glue({TX(14364), ({ const Value t238317[] = {get(get(r_93612, NM(835), SITE(154242)), NM(1961), SITE(154243))}; call(G.sec4_4335, undefined, t238317, uint32_t(1)); }), TX(14365)}) : (truthy(get(get(r_93612, NM(835), SITE(154246)), NM(2003), SITE(154247))) ? glue({TX(14366), ({ const Value t238318[] = {get(get(r_93612, NM(835), SITE(154244)), NM(2003), SITE(154245))}; call(G.sec4_4335, undefined, t238318, uint32_t(1)); }), TX(14339)}) : TX(14367)))}) : TX(26)), Value(array()), Value(array()), r_93612});
}
// function 146764
Value w16937(const Call& c) { (void)c;   const Value c2_93671 = c.fn->held_()[0]; const Value k_93672 = c.fn->held_()[1];  Value j_93686 = c[0]; 
return Value((((((((!(equal(j_93686, TX(2988)) && (less(get(c2_93671, NM(1817), SITE(154633)), Value(75.0), 1) || less(get(c2_93671, NM(1817), SITE(154634)), Value(0.0), 2))) && !(equal(j_93686, TX(2979)) && less(get(c2_93671, NM(1817), SITE(154635)), Value(90.0), 1))) && !truthy(({ const bool t238778 = equal(j_93686, TX(2978)); !t238778 ? Value(t238778) : ({ const bool t238777 = (less(get(c2_93671, NM(1817), SITE(154636)), Value(45.0), 1) || less(get(k_93672, NM(1914), SITE(154637)), Value(100000.0), 1)); t238777 ? Value(t238777) : get(c2_93671, NM(365), SITE(154638)); }); }))) && !truthy(({ const Value t238781 = get(c2_93671, NM(1888), SITE(154639)); !truthy(t238781) ? t238781 : ({ const Value t238779 = listed({TX(2988), TX(2979)}); ({ const Value t238780[] = {j_93686}; invoke(t238779, NM(249), SITE(154640), t238780, uint32_t(1)); }); }); }))) && !truthy(({ const Value t238784 = get(c2_93671, NM(382), SITE(154641)); !truthy(t238784) ? t238784 : ({ const Value t238782 = listed({TX(2988), TX(2979)}); ({ const Value t238783[] = {j_93686}; invoke(t238782, NM(249), SITE(154642), t238783, uint32_t(1)); }); }); }))) && !(equal(j_93686, TX(242)) && less(get(c2_93671, NM(1837), SITE(154643)), Value(80.0), 1))) && !(equal(j_93686, TX(2572)) && less(get(c2_93671, NM(1845), SITE(154644)), Value(75.0), 1))) && !(equal(j_93686, TX(2570)) && less(get(c2_93671, NM(1847), SITE(154645)), Value(75.0), 1))));
}
// function 146917
Value w17015(const Call& c) { (void)c;     Value l_93823 = c[0]; 
return get(l_93823, NM(1), SITE(155141));
}
// lifting 147837
Value w17116(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_4601;
}
// host 148426
Value w17206(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_4638;
}
// function 149241
Value w17302(const Call& c) { (void)c;     Value c2_94511 = c[0]; 
if (!equal(get(get(c2_94511, NM(64), SITE(156884)), NM(2105), SITE(156885)), TX(3695))) {
return undefined;
}
(void)({ const Value t240993 = c2_94511; ({ const Value t240994[] = {TX(3695), Value(function(w17303, "", 1, {c2_94511}, 2))}; invoke(t240993, NM(2107), SITE(156886), t240994, uint32_t(2)); }); });
return undefined;
}
// mine4 149391
Value w17323(const Call& c) { (void)c;     Value a2_94590 = c[0]; Value more7_94591 = c[1]; 
return ({ Obj* t241165 = object(3); copyInto(t241165, a2_94590); t241165->put(NM(213), ({ const Value t241166 = get(a2_94590, NM(213), SITE(157050)); ({ const Value t241167[] = {Value(function(w17324, "", 1, {}, 2))}; invoke(t241166, NM(41), SITE(157051), t241167, uint32_t(1)); }); })); t241165->put(NM(6), Value(function(w17325, "at", 1, {a2_94590, more7_94591}, 2))); Value{t241165}; });
}
// answer 149641
Value w17400(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_4760;
}
// function 150206
Value w17476(const Call& c) { (void)c;     Value e_94850 = c[0]; 
return get(e_94850, NM(117), SITE(157590));
}
// function 151128
Value w17593(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95148 = c[0]; 
const Value t242784 = c2_95148; needObject(t242784); Value P14_95149 = get(t242784, NM(614), SITE(158236)); double x_95150 = (num(get(P14_95149, NM(426), SITE(158237))) - 0.82); Value g_95151 = ({ const Value t242785[] = {TX(4084), ({ const Value t242786[] = {P14_95149}; call(G.door3_4764, undefined, t242786, uint32_t(1)); })}; construct(G.Way2_4614, t242785, uint32_t(2)); }); Value h4_95152 = ({ const Value t242787[] = {TX(2726), get(P14_95149, NM(426), SITE(158238))}; construct(G.Way2_4614, t242787, uint32_t(2)); });
(void)({ const Value t242790 = ({ const Value t242788 = g_95151; ({ const Value t242789[] = {Value(x_95150), Value(0.8)}; invoke(t242788, NM(898), SITE(158239), t242789, uint32_t(2)); }); }); ({ const Value t242791[] = {Value(1.0)}; invoke(t242790, NM(625), SITE(158240), t242791, uint32_t(1)); }); });
Value t0_95153 = get(g_95151, NM(104), SITE(158241));
(void)({ const Value t242799 = ({ const Value t242796 = ({ const Value t242794 = ({ const Value t242792 = g_95151; ({ const Value t242793[] = {TX(931), Value(3.2)}; invoke(t242792, NM(902), SITE(158242), t242793, uint32_t(2)); }); }); ({ const Value t242795[] = {TX(48), Value(2.6)}; invoke(t242794, NM(902), SITE(158243), t242795, uint32_t(2)); }); }); ({ const Value t242797[] = {({ const Value t242798[] = {P14_95149}; call(G.door3_4764, undefined, t242798, uint32_t(1)); }), Value(0.9)}; invoke(t242796, NM(898), SITE(158244), t242797, uint32_t(2)); }); }); ({ const Value t242800[] = {Value(1.0)}; invoke(t242799, NM(65), SITE(158245), t242800, uint32_t(1)); }); });
(void)({ const Value t242811 = ({ const Value t242809 = ({ const Value t242807 = ({ const Value t242805 = ({ const Value t242803 = ({ const Value t242801 = h4_95152; ({ const Value t242802[] = {Value(1.0)}; invoke(t242801, NM(625), SITE(158246), t242802, uint32_t(1)); }); }); ({ const Value t242804[] = {TX(4109), add(t0_95153, Value(0.4))}; invoke(t242803, NM(902), SITE(158247), t242804, uint32_t(2)); }); }); ({ const Value t242806[] = {Value((-1.0))}; invoke(t242805, NM(625), SITE(158248), t242806, uint32_t(1)); }); }); ({ const Value t242808[] = {TX(916), Value(1.2)}; invoke(t242807, NM(902), SITE(158249), t242808, uint32_t(2)); }); }); ({ const Value t242810[] = {TX(51), Value(3.0)}; invoke(t242809, NM(902), SITE(158250), t242810, uint32_t(2)); }); }); invoke(t242811, NM(65), SITE(158251), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {({ const Value t242812[] = {g_95151, h4_95152}; call(G.longest_4615, undefined, t242812, uint32_t(2)); }), listed({listed({add(t0_95153, Value(1.0)), TX(4084), (truthy(Jmod(num(get(c2_95148, NM(97), SITE(158252))), 2.0)) ? TX(14990) : TX(14991))})}), Value(array()), Value(function(w17594, "at", 1, {h4_95152, g_95151}, 2))});
}
// function 151151
Value w17602(const Call& c) { (void)c;      
return Value(1.0);
}
// function 151584
Value w17665(const Call& c) { (void)c;     Value p3_95338 = c[0]; 
(void)({ const Value t243352 = p3_95338; ({ const Value t243353[] = {TX(15077), TX(3984)}; invoke(t243352, NM(766), SITE(158575), t243353, uint32_t(2)); }); });
(void)({ const Value t243354 = p3_95338; ({ const Value t243355[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(15078), Value(0.0)}; invoke(t243354, NM(599), SITE(158576), t243355, uint32_t(6)); }); });
(void)({ const Value t243356 = p3_95338; ({ const Value t243357[] = {TX(15079), TX(3984)}; invoke(t243356, NM(766), SITE(158577), t243357, uint32_t(2)); }); });
(void)({ const Value t243358 = p3_95338; ({ const Value t243359[] = {Value(0.5), Value(0.53), Value(0.012), TX(1692), Value(0.0)}; invoke(t243358, NM(94), SITE(158578), t243359, uint32_t(5)); }); });
return undefined;
}
// function 151682
Value w17684(const Call& c) { (void)c;   const double top2_95396 = num(c.fn->held_()[0]);  Value q2_95406 = c[0]; 
return Value(less(element(q2_95406, 1.0), Value((top2_95396 - 0.06)), 1));
}
// function 151682
Value w17685(const Call& c) { (void)c;     Value a3_95407 = c[0]; Value b_95408 = c[1]; 
return (({ Value t243529 = element(b_95408, 0.0); less(t243529, element(a3_95407, 0.0), 1); }) ? b_95408 : a3_95407);
}
// function 152863
Value w17759(const Call& c) { Globals& G = *now_; (void)c;     Value t_95612 = c[0]; 
return Value((num(t_95612) - G.HALF7_4846));
}
// function 153163
Value w17775(const Call& c) { (void)c;     Value l_95635 = c[0]; 
return element(l_95635, 0.0);
}
// at 153259
Value w17794(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_95682 = c.fn->held_()[0]; const Value w_95681 = c.fn->held_()[1]; const double a2_95679 = num(c.fn->held_()[2]); const Value t2_95685 = c.fn->held_()[3]; const Value t1_95684 = c.fn->held_()[4]; const Value t3_95686 = c.fn->held_()[5]; const Value b_95680 = c.fn->held_()[6]; const Value P14_95677 = c.fn->held_()[7];  Value t_95687 = c[0]; 
if (less(t_95687, t0_95682, 0)) {
return made(SHAPE(2425), {({ const Value t243995 = w_95681; ({ const Value t243996[] = {t_95687}; invoke(t243995, NM(6), SITE(158972), t243996, uint32_t(1)); }); }), listed({Value(function(w17795, "", 1, {Value(a2_95679)}, 2))})});
}
Value u_95688 = (less(t_95687, t2_95685, 0) ? ({ const Value t243997[] = {t_95687, t0_95682, t1_95684}; call(G.S23_4858, undefined, t243997, uint32_t(3)); }) : Value((1.0 - num(({ const Value t243998[] = {t_95687, t2_95685, t3_95686}; call(G.S23_4858, undefined, t243998, uint32_t(3)); }))))); Value x_95689 = ({ const Value t243999[] = {Value((a2_95679 - 0.2)), b_95680, u_95688}; call(G.mix28_4855, undefined, t243999, uint32_t(3)); }); bool up6_95690 = less(t_95687, add(t3_95686, Value(0.8)), 1);
if (up6_95690) {
return made(SHAPE(2425), {({ double t244000 = ((num(t_95687) - num(t3_95686)) - 0.8); f4980(Value(t244000), TX(2730), listed({listed({Value(0.0), Value((a2_95679 - 0.3)), TX(51), made(SHAPE(177), {Value((-1.0))})}), listed({Value((std::fabs(((a2_95679 - 0.3) - num(get(P14_95677, NM(426), SITE(158973))))) / 1.15)), get(P14_95677, NM(426), SITE(158974)), TX(51), made(SHAPE(177), {Value(1.0)})})}), undefined); }), listed({Value(function(w17797, "", 1, {Value(a2_95679)}, 2))})});
}
return made(SHAPE(2461), {made(SHAPE(2462), {TX(2730), Value((num(x_95689) - 0.15)), Value(0.0), TX(14694), t_95687, Value((-1.0)), Value(1.0), TX(6279)}), listed({Value(function(w17799, "", 1, {x_95689}, 2))})});
}
// function 153302
Value w17812(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95724 = c[0]; 
const Value t244089 = c2_95724; needObject(t244089); Value P14_95725 = get(t244089, NM(614), SITE(159043)); Value G15_95726 = get(t244089, NM(404), SITE(159044)); Value r_95727 = get(get(G15_95726, NM(336), SITE(159045)), NM(108), SITE(159046)); Value a2_95728 = add(get(P14_95725, NM(426), SITE(159047)), Value(0.5)); double v_95729 = 1.5; Value w_95730 = ({ const Value t244090[] = {TX(2730), get(P14_95725, NM(426), SITE(159048))}; construct(G.Way2_4614, t244090, uint32_t(2)); }); double stop2_95731 = ((num(get(P14_95725, NM(272), SITE(159049))) - num(r_95727)) - 0.05);

double hit2_95733 = 0.0;
while (((hit2_95733 < 6.0) && less(f17813(Value(hit2_95733), a2_95728, v_95729), Value(stop2_95731), 0))) {
(void)(hit2_95733 = (hit2_95733 + 0.01));
}
(void)({ const Value t244101 = ({ const Value t244099 = ({ const Value t244097 = ({ const Value t244095 = ({ const Value t244093 = ({ const Value t244091 = w_95730; ({ const Value t244092[] = {Value(1.0)}; invoke(t244091, NM(625), SITE(159050), t244092, uint32_t(1)); }); }); ({ const Value t244094[] = {TX(916), Value(0.9)}; invoke(t244093, NM(902), SITE(159051), t244094, uint32_t(2)); }); }); ({ const Value t244096[] = {Value(Jmin((stop2_95731 - 0.5), (num(get(P14_95725, NM(272), SITE(159052))) - 0.9))), Value(1.9), made(SHAPE(185), {Value(1.0)})}; invoke(t244095, NM(898), SITE(159053), t244096, uint32_t(3)); }); }); ({ const Value t244098[] = {TX(173), Value(1.0)}; invoke(t244097, NM(902), SITE(159054), t244098, uint32_t(2)); }); }); ({ const Value t244100[] = {get(P14_95725, NM(426), SITE(159055)), Value(1.0)}; invoke(t244099, NM(898), SITE(159056), t244100, uint32_t(2)); }); }); invoke(t244101, NM(65), SITE(159057), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95730, NM(104), SITE(159058)), listed({listed({Value(0.5), TX(2730), TX(15133)})}), listed({listed({Value(0.0), TX(4122), Value(0.0), Value(0.4), Value(hit2_95733)}), listed({Value(hit2_95733), TX(4162), Value(0.0), Value(1.0)})}), Value(function(w17814, "at", 1, {Value(stop2_95731), P14_95725, w_95730, r_95727, G15_95726, a2_95728, c2_95724, Value(v_95729)}, 0))});
}
// function 153511
Value w17875(const Call& c) { (void)c;     Value p2_95917 = c[0]; 
(void)({ const Value t244590 = p2_95917; ({ const Value t244591[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1717), Value(1.0), Value(0.02)}; invoke(t244590, NM(108), SITE(159453), t244591, uint32_t(7)); }); });
(void)({ const Value t244592 = p2_95917; ({ const Value t244593[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1717), Value(0.02)}; invoke(t244592, NM(223), SITE(159454), t244593, uint32_t(3)); }); });
return undefined;
}
// room 153819
Value w17930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_96041 = box(c[0]); 
Value x_96042 = get(self, NM(3433), SITE(159725));
if (!truthy(get(self, NM(904), SITE(159726)))) {
{
(void)({ const Value t244912 = ({ const Value t244911 = x_96042; invoke(t244911, NM(3452), SITE(159727), nullptr, uint32_t(0)); }); set(self, NM(904), t244912, SITE(159728)); t244912; });
(void)({ Value t244915 = get(get(self, NM(904), SITE(159730)), NM(603), SITE(159731)); ({ const Value t244914 = ({ const Value t244913 = self; invoke(t244913, NM(603), SITE(159729), nullptr, uint32_t(0)); }); set(t244915, NM(475), t244914, SITE(159732)); t244914; }); });
(void)({ const Value t244916 = get(self, NM(904), SITE(159733)); ({ const Value t244917[] = {get(x_96042, NM(3442), SITE(159734))}; invoke(t244916, NM(3444), SITE(159735), t244917, uint32_t(1)); }); });
(void)({ const Value t244918 = get(self, NM(904), SITE(159736)); set(self, NM(562), t244918, SITE(159737)); t244918; });
if (truthy(get(x_96042, NM(3445), SITE(159738)))) {
{
Value m3_96043 = ({ const Value t244920 = ({ const Value t244919 = x_96042; invoke(t244919, NM(3445), SITE(159739), nullptr, uint32_t(0)); }); set(self, NM(562), t244920, SITE(159740)); t244920; });
(void)({ const double t244921 = (-14.0); set(get(m3_96043, NM(3446), SITE(159741)), NM(475), Value(t244921), SITE(159742)); t244921; });
(void)({ const double t244922 = 8.0; set(get(m3_96043, NM(639), SITE(159743)), NM(475), Value(t244922), SITE(159744)); t244922; });
(void)({ const double t244923 = 2.5; set(get(m3_96043, NM(1784), SITE(159745)), NM(475), Value(t244923), SITE(159746)); t244923; });
(void)({ const double t244924 = 0.004; set(get(m3_96043, NM(3447), SITE(159747)), NM(475), Value(t244924), SITE(159748)); t244924; });
(void)({ const double t244925 = 0.16; set(get(m3_96043, NM(3448), SITE(159749)), NM(475), Value(t244925), SITE(159750)); t244925; });
(void)({ const Value t244926 = m3_96043; ({ const Value t244927[] = {get(self, NM(904), SITE(159751))}; invoke(t244926, NM(3444), SITE(159752), t244927, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_96041->v = ({ const Value t244928[] = {kind3_96041->v}; call(G.echoOf_4876, undefined, t244928, uint32_t(1)); }));
return ({ const Value t244930 = get(self, NM(1565), SITE(159753)); const Value t244931 = kind3_96041->v; Value t244929 = element(t244930, t244931); if (!truthy(t244929)) { t244929 = ({ const Value t244932 = Value(function(w17931, "", 0, {x_96042, Value(reinterpret_cast<uint64_t>(kind3_96041), 0), self}, 2)); call(t244932, undefined, nullptr, uint32_t(0)); }); put(t244930, t244931, t244929); } t244929; });
}
// some2 154052
static Sleeper g17958(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_96079 = c.fn->held_()[0]; const Value c2_96070 = c.fn->held_()[1]; const Value get_96073 = c.fn->held_()[2]; const Value put5_96080 = c.fn->held_()[3]; Box* miss_96081 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_96098 = undefined;
for (; truthy(({ const Value t245108 = (k_96098 = ({ const Value t245107 = l_96079; invoke(t245107, NM(208), SITE(159911), nullptr, uint32_t(0)); })); !truthy(t245108) ? t245108 : Value(equal(get(self, NM(1891), SITE(159912)), c2_96070)); })); ) {
{ bool t245111 = false; Value t245110; try {
Value b_96099 = (co_await Wait{({ const Value t245112[] = {glue({get(self, NM(3767), SITE(159913)), k_96098, TX(13542)}), TX(15173)}; call(get_96073, undefined, t245112, uint32_t(2)); })});
(void)({ const Value t245113[] = {k_96098, (co_await Wait{f17951(b_96099, c2_96070)})}; call(put5_96080, undefined, t245113, uint32_t(2)); });
}
 catch (Thrown& t245109) { t245111 = true; t245110 = t245109.v; } if (t245111) { Value e_96100 = t245110;
(void)({ const Value t245114 = get(self, NM(2005), SITE(159914)); ({ const Value t245115[] = {k_96098}; invoke(t245114, NM(476), SITE(159915), t245115, uint32_t(1)); }); });
(miss_96081->v = Value((num(miss_96081->v) + 1.0)));
(void)({ const Value t245116 = global(NM(2184), SITE(159916)); ({ const Value t245117[] = {TX(15174), k_96098, e_96100}; invoke(t245116, NM(58), SITE(159917), t245117, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w17958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 154132
Value w17971(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_96152 = c[0]; 
return ({ const Value t245243 = get(self, NM(3769), SITE(160008)); ({ const Value t245244[] = {n4_96152}; invoke(t245243, NM(10), SITE(160009), t245244, uint32_t(1)); }); });
}
// function 154301
Value w17985(const Call& c) { (void)c;   const Value x_96191 = c.fn->held_()[0]; const Value f3_96192 = c.fn->held_()[1];  Value text2_96193 = c[0]; Value X_96194 = c[1]; Value Y_96195 = c[2]; Value max13_96196 = c[3]; 
Value w_96197 = ({ const Value t245435 = get(({ const Value t245433 = x_96191; ({ const Value t245434[] = {text2_96193}; invoke(t245433, NM(50), SITE(160222), t245434, uint32_t(1)); }); }), NM(51), SITE(160223)); truthy(t245435) ? t245435 : Value(0.0); }); Value a2_96198 = get(x_96191, NM(52), SITE(160224)); Value c2_96199 = add(X_96194, Value((equal(a2_96198, TX(34)) ? 0.0 : ((equal(a2_96198, TX(32)) || equal(a2_96198, TX(8235))) ? ((-num(w_96197)) / 2.0) : (num(w_96197) / 2.0)))));
(void)({ const Value t245436 = x_96191; invoke(t245436, NM(54), SITE(160225), nullptr, uint32_t(0)); });
(void)({ const Value t245437 = x_96191; ({ const Value t245438[] = {Value((2.0 * num(c2_96199))), Value(0.0)}; invoke(t245437, NM(165), SITE(160226), t245438, uint32_t(2)); }); });
(void)({ const Value t245439 = x_96191; ({ const Value t245440[] = {Value((-1.0)), Value(1.0)}; invoke(t245439, NM(137), SITE(160227), t245440, uint32_t(2)); }); });
(void)({ const Value t245441 = f3_96192; ({ const Value t245442[] = {x_96191, text2_96193, X_96194, Y_96195}; invoke(t245441, NM(280), SITE(160228), t245442, uint32_t(4)); }); });
(void)({ const Value t245443 = x_96191; invoke(t245443, NM(61), SITE(160229), nullptr, uint32_t(0)); });
return undefined;
}
// loose2 154945
Value w18091(const Call& c) { (void)c;     Value c2_96526 = c[0]; 
return ({ const Value t246678 = ({ Value t246674; t246674 = lengthOf(({ const Value t246676 = ({ const Value t246675 = c2_96526; if (t246675.none()) goto L246673; get(t246675, NM(1838), SITE(161480)); }); if (t246676.none()) goto L246673; ({ const Value t246677[] = {Value(function(w18092, "", 1, {}, 2))}; invoke(t246676, NM(4), SITE(161481), t246677, uint32_t(1)); }); }), SITE(161482)); L246673: t246674; }); truthy(t246678) ? t246678 : Value(0.0); });
}
// function 155052
Value w18128(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_96587 = c.fn->held_()[0]; const Value next3_96584 = c.fn->held_()[1]; const Value id_96586 = c.fn->held_()[2]; const Value say5_96604 = c.fn->held_()[3];   
(void)({ const Value t246955 = self; ({ const Value t246956[] = {x_96587}; invoke(t246955, NM(911), SITE(161741), t246956, uint32_t(1)); }); });
(void)({ const Value t246957 = null; set(get(self, NM(337), SITE(161742)), NM(179), t246957, SITE(161743)); t246957; });
if (!truthy(({ const Value t246958 = self; ({ const Value t246959[] = {next3_96584, id_96586, Value(true)}; invoke(t246958, NM(427), SITE(161744), t246959, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t246960 = null; set(get(self, NM(337), SITE(161745)), NM(1939), t246960, SITE(161746)); t246960; });
(void)({ const Value t246961 = get(self, NM(337), SITE(161747)); ({ const Value t246962[] = {x_96587, say5_96604, Value(0.4)}; invoke(t246961, NM(3742), SITE(161748), t246962, uint32_t(3)); }); });
return undefined;
}
// props 155261
Value w18159(const Call& c) { (void)c;     Value q2_96682 = c[0]; Value c2_96683 = c[1]; Value t_96684 = c[2]; Value kick_96685 = c[3]; 
return made(SHAPE(2521), {({ Arr* t247134 = array(2); t247134->push(Value(function(w18160, "", 1, {q2_96682, c2_96683, t_96684}, 2))); spread(t247134, (truthy(get(q2_96682, NM(1656), SITE(161907))) ? listed({Value(function(w18161, "", 1, {c2_96683, t_96684, kick_96685}, 2))}) : Value(array()))); Value{t247134}; }), (truthy(get(q2_96682, NM(3804), SITE(161909))) ? listed({Value(function(w18164, "", 1, {c2_96683}, 2))}) : (truthy(get(q2_96682, NM(2172), SITE(161908))) ? listed({Value(function(w18165, "", 1, {c2_96683, t_96684, kick_96685}, 2))}) : Value(array()))), (truthy(get(q2_96682, NM(3805), SITE(161919))) ? listed({made(SHAPE(968), {TX(4174), (truthy(get(get(get(c2_96683, NM(614), SITE(161916)), NM(6), SITE(161917)), NM(2132), SITE(161918))) ? add(get(get(get(get(c2_96683, NM(614), SITE(161910)), NM(6), SITE(161911)), NM(2132), SITE(161912)), NM(0), SITE(161913)), Value(0.42)) : get(get(c2_96683, NM(614), SITE(161914)), NM(108), SITE(161915))), Value(1.0), ((Jmod(num(t_96684), 6.0) < 4.4) ? TX(931) : TX(459)), Value(Jmod(num(t_96684), 6.0)), Value(1.0)})}) : Value(array()))});
}
// now 155735
Value w18228(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(919), SITE(162172));
}
// base 155934
Value w18270(const Call& c) { Globals& G = *now_; (void)c;     Value p_96966 = c[0]; Value b_96967 = c[1]; 
Value R3_96968 = ({ const Value t247755[] = {Value(23.0)}; call(G.rng7_4972, undefined, t247755, uint32_t(1)); });
(void)({ const Value t247756[] = {p_96966, b_96967}; call(G.sky_4983, undefined, t247756, uint32_t(2)); });
for (Walk t247757(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(15317), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(15318), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(15319), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(15320), Value(1.6)})})); t247757.next();) { const Value t247758 = listOf(t247757.now()); Value a2_96969 = element(t247758, 0.0); Value w_96970 = element(t247758, 1.0); Value h4_96971 = element(t247758, 2.0); Value c2_96972 = element(t247758, 3.0); Value r_96973 = element(t247758, 4.0);
{
(void)({ const Value t247759 = p_96966; ({ const Value t247760[] = {a2_96969, Value(0.0), w_96970, h4_96971, c2_96972, Value(0.0)}; invoke(t247759, NM(108), SITE(162374), t247760, uint32_t(6)); }); });
(void)({ const Value t247761 = p_96966; ({ const Value t247762[] = {listed({listed({Value((num(a2_96969) - 0.25)), Value((num(h4_96971) - 0.05))}), listed({add(a2_96969, Value((num(w_96970) * 0.5))), add(h4_96971, r_96973)}), listed({add(add(a2_96969, w_96970), Value(0.25)), Value((num(h4_96971) - 0.05))})}), TX(15321), Value(0.0)}; invoke(t247761, NM(584), SITE(162375), t247762, uint32_t(3)); }); });
(void)({ const Value t247763 = p_96966; ({ const Value t247764[] = {add(a2_96969, Value((num(w_96970) * 0.68))), add(h4_96971, Value((num(r_96973) * 0.35))), Value(0.34), Value((num(r_96973) * 0.75)), TX(15322), Value(0.0)}; invoke(t247763, NM(108), SITE(162376), t247764, uint32_t(6)); }); });
for (Walk t247765(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t247765.next();) { const Value t247766 = listOf(t247765.now()); Value u_96974 = element(t247766, 0.0); Value y_96975 = element(t247766, 1.0);
(void)({ const Value t247767 = p_96966; ({ const Value t247768[] = {add(a2_96969, Value((num(w_96970) * num(u_96974)))), Value((num(h4_96971) * 0.32)), Value(0.62), Value((num(y_96975) * 0.8)), TX(15323), Value(0.0)}; invoke(t247767, NM(108), SITE(162377), t247768, uint32_t(6)); }); });
}
}
}
(void)({ const Value t247769 = p_96966; ({ const Value t247770[] = {element(b_96967, 0.0), Value(0.0), Value(({ Value t247771 = element(b_96967, 1.0); (num(t247771) - num(element(b_96967, 0.0))); })), Value(1.0), TX(15324), Value(0.0)}; invoke(t247769, NM(108), SITE(162378), t247770, uint32_t(6)); }); });
{ Value a2_96976 = element(b_96967, 0.0);
for (; ({ Value t247773 = a2_96976; less(t247773, element(b_96967, 1.0), 0); }); (void)(a2_96976 = add(a2_96976, Value(0.2)))) {
{
(void)({ const Value t247774 = p_96966; ({ const Value t247775[] = {a2_96976, Value(({ double t247776 = (1.0 + (0.07 * std::sin((num(a2_96976) * 3.0)))); (t247776 + (0.06 * num(call(R3_96968, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t247777 = listed({TX(15324), TX(15325), TX(15326)}); element(t247777, double(i32((num(call(R3_96968, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t247774, NM(94), SITE(162379), t247775, uint32_t(5)); }); });
}
} }
{ double i_96977 = 0.0;
for (; ({ double t247780 = i_96977; (t247780 < (({ Value t247779 = element(b_96967, 1.0); (num(t247779) - num(element(b_96967, 0.0))); }) * 14.0)); }); (i_96977 = (i_96977 + 1.0))) {
(void)({ const Value t247781 = p_96966; ({ const Value t247782[] = {({ const Value t247783[] = {element(b_96967, 0.0), element(b_96967, 1.0), call(R3_96968, undefined, nullptr, uint32_t(0))}; call(G.mix34_4969, undefined, t247783, uint32_t(3)); }), Value((0.1 + (num(call(R3_96968, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R3_96968, undefined, nullptr, uint32_t(0)))))), (less(call(R3_96968, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15327) : TX(15328)), Value(0.0)}; invoke(t247781, NM(94), SITE(162380), t247782, uint32_t(5)); }); });
} }
(void)({ const Value t247784[] = {p_96966, b_96967, Value(0.12), TX(15329), TX(15330), R3_96968, Value(16.0)}; call(G.wet5_4984, undefined, t247784, uint32_t(7)); });
(void)({ const Value t247785[] = {p_96966, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools3_4985, undefined, t247785, uint32_t(2)); });
(void)({ const Value t247786[] = {p_96966, Value((-1.55)), Value(0.0), Value(6.2), R3_96968}; call(G.tree4_4986, undefined, t247786, uint32_t(5)); });
if (less(element(b_96967, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t247787[] = {p_96966, Value((-7.9)), Value(0.0), Value(5.0), R3_96968}; call(G.tree4_4986, undefined, t247787, uint32_t(5)); });
}
(void)({ const Value t247788 = p_96966; ({ const Value t247789[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1618), Value(0.09)}; invoke(t247788, NM(223), SITE(162381), t247789, uint32_t(3)); }); });
(void)({ const Value t247790 = p_96966; ({ const Value t247791[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1618), Value(0.06)}; invoke(t247790, NM(223), SITE(162382), t247791, uint32_t(3)); }); });
(void)({ const Value t247792 = p_96966; ({ const Value t247793[] = {TX(15331), TX(15332)}; invoke(t247792, NM(766), SITE(162383), t247793, uint32_t(2)); }); });
for (Walk t247794(listed({Value(0.55), Value(1.05)})); t247794.next();) { Value y_96978 = t247794.now();
(void)({ const Value t247795 = p_96966; ({ const Value t247796[] = {listed({listed({element(b_96967, 0.0), Value((num(y_96978) - 0.15))}), listed({element(b_96967, 1.0), Value((num(y_96978) - 0.15))})}), TX(15333), Value(0.05)}; invoke(t247795, NM(168), SITE(162384), t247796, uint32_t(3)); }); });
}
{ double a2_96979 = std::ceil(num(element(b_96967, 0.0)));
for (; ({ double t247798 = a2_96979; less(Value(t247798), element(b_96967, 1.0), 0); }); (void)(a2_96979 = (a2_96979 + 1.5))) {
(void)({ const Value t247799 = p_96966; ({ const Value t247800[] = {Value(a2_96979), Value((-0.1)), Value(0.1), Value(1.15), TX(15333), Value(1.0)}; invoke(t247799, NM(108), SITE(162385), t247800, uint32_t(6)); }); });
} }
return undefined;
}
// function 156111
Value w18283(const Call& c) { Globals& G = *now_; (void)c;     Value p2_97065 = c[0]; 
return ({ const Value t248042[] = {p2_97065, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(3813), TX(3598)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1612)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(15379), TX(15380)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(6516)})})}; call(G.tins_1382, undefined, t248042, uint32_t(2)); });
}
// function 156562
Value w18349(const Call& c) { (void)c;   Box* s2_97341 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_97341->v = Value(Jmod((num(s2_97341->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 157242
Value w18413(const Call& c) { (void)c;     Value p2_97672 = c[0]; 
return ({ const Value t249709 = p2_97672; ({ const Value t249710[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(15542), Value(0.0)}; invoke(t249709, NM(108), SITE(163882), t249710, uint32_t(6)); }); });
}
// line 157809
Value w18502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_97992 = c[0]; 
return Value(({ double t250474 = G.LINE3_5060; (t250474 - (0.018 * std::sin((num(u_97992) * M_PI)))); }));
}
// tip 158717
Value w18624(const Call& c) { (void)c;     Value q2_98533 = c[0]; 
return made(SHAPE(2571), {TX(651), Value(9.6), Value(8.0), listed({TX(3093), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4153), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4153), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4153), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4153), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4340), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w18625, "live", 2, {q2_98533}, 2))});
}
// back 158945
Value w18669(const Call& c) { Globals& G = *now_; (void)c;     Value p_98637 = c[0]; Value w_98638 = c[1]; Value h4_98639 = c[2]; 
(void)({ const Value t252021[] = {p_98637, Value((-0.1)), add(w_98638, Value(0.2)), h4_98639, TX(15832)}; call(G.block5_5117, undefined, t252021, uint32_t(5)); });
(void)({ const Value t252022 = p_98637; ({ const Value t252023[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(15833), G.INK21_5095}; invoke(t252022, NM(108), SITE(165223), t252023, uint32_t(6)); }); });
(void)({ const Value t252024 = p_98637; ({ const Value t252025[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(3854), G.INK21_5095}; invoke(t252024, NM(108), SITE(165224), t252025, uint32_t(6)); }); });
(void)({ const Value t252026 = p_98637; ({ const Value t252027[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1643)}; invoke(t252026, NM(108), SITE(165225), t252027, uint32_t(5)); }); });
(void)({ const Value t252028 = p_98637; ({ const Value t252029[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(15834), G.INK21_5095, Value(0.02)}; invoke(t252028, NM(108), SITE(165226), t252029, uint32_t(7)); }); });
for (Walk t252030(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t252030.next();) { const Value t252031 = listOf(t252030.now()); Value a2_98640 = element(t252031, 0.0); Value y_98641 = element(t252031, 1.0);
{
(void)({ const Value t252032 = p_98637; ({ const Value t252033[] = {a2_98640, y_98641, Value(0.38), Value(0.27), TX(15835), G.INK21_5095, Value(0.01)}; invoke(t252032, NM(108), SITE(165227), t252033, uint32_t(7)); }); });
(void)({ const Value t252034 = p_98637; ({ const Value t252035[] = {add(a2_98640, Value(0.04)), add(y_98641, Value(0.05)), Value(0.3), Value(0.05), TX(3898), Value(0.0)}; invoke(t252034, NM(108), SITE(165228), t252035, uint32_t(6)); }); });
(void)({ const Value t252036 = p_98637; ({ const Value t252037[] = {add(a2_98640, Value(0.04)), add(y_98641, Value(0.15)), Value(0.3), Value(0.05), TX(3898), Value(0.0)}; invoke(t252036, NM(108), SITE(165229), t252037, uint32_t(6)); }); });
}
}
(void)({ const Value t252038[] = {p_98637, w_98638, TX(15836)}; call(G.tarmac2_5116, undefined, t252038, uint32_t(3)); });
{ double i_98642 = 0.0;
for (; (i_98642 < 26.0); (i_98642 = (i_98642 + 1.0))) {
{
double a2_98643 = (num(({ const Value t252040[] = {Value(9.0), Value(i_98642)}; call(G.hash_29, undefined, t252040, uint32_t(2)); })) * num(w_98638));
(void)({ const Value t252041 = p_98637; ({ const Value t252042[] = {listed({listed({Value(a2_98643), Value(G.BACK5_5099)}), listed({Value((a2_98643 + (0.04 * (num(({ const Value t252043[] = {Value(8.0), Value(i_98642)}; call(G.hash_29, undefined, t252043, uint32_t(2)); })) - 0.5)))), Value(({ double t252045 = (G.BACK5_5099 + 0.08); (t252045 + (0.1 * num(({ const Value t252044[] = {Value(7.0), Value(i_98642)}; call(G.hash_29, undefined, t252044, uint32_t(2)); })))); }))})}), TX(15837), Value(0.014)}; invoke(t252041, NM(168), SITE(165230), t252042, uint32_t(3)); }); });
}
} }
return undefined;
}
// front6 159596
Value f18778(Value p2_98918, double W8_98901, double H6_98902) { Globals& G = *now_; 
return ({ const Value t252899[] = {p2_98918, Value(W8_98901), Value(H6_98902), Value(1.0), Value(function(w18779, "", 1, {Value(W8_98901), Value(H6_98902)}, 2))}; call(G.page3_5126, undefined, t252899, uint32_t(5)); });
}
Value w18778(const Call& c) { (void)c; const double W8_98901 = num(c.fn->held_()[0]); const double H6_98902 = num(c.fn->held_()[1]); return Value(f18778(c[0], W8_98901, H6_98902)); }
// function 160350
Value w18976(const Call& c) { (void)c;   const Value main_99319 = c.fn->held_()[0];  Value c2_99329 = c[0]; 
return Value((!equal(c2_99329, main_99319) && !equal(({ Value t254405; t254405 = ({ const Value t254406 = get(c2_99329, NM(902), SITE(167143)); if (t254406.none()) goto L254404; element(t254406, 0.0); }); L254404: t254405; }), TX(14535))));
}
// warmth 160935
Value w19024(const Call& c) { (void)c;     Value t_99395 = c[0]; 
return Value((({ Value t254779 = get(t_99395, NM(2292), SITE(167460)); less(t254779, ({ const Value t254778 = get(t_99395, NM(2293), SITE(167461)); !t254778.none() ? t254778 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t254777 = get(t_99395, NM(2292), SITE(167458)); less(t254777, ({ const Value t254776 = get(t_99395, NM(3288), SITE(167459)); !t254776.none() ? t254776 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// function 161326
Value w19074(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t255001 = call(G.live2_5231, undefined, nullptr, uint32_t(0)); !truthy(t255001) ? t255001 : Value(!truthy(call(G.burnable_5265, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t254999 = G.host3_5156; ({ const Value t255000[] = {TX(2830)}; invoke(t254999, NM(2207), SITE(167683), t255000, uint32_t(1)); }); }) : call(G.aDown_5262, undefined, nullptr, uint32_t(0)));
}
// function 161376
Value w19090(const Call& c) { Globals& G = *now_; (void)c;     Value b_99442 = c[0]; Value i_99443 = c[1]; 
return ({ const Value t255047[] = {b_99442, Value(function(w19091, "", 0, {i_99443}, 2)), Value(function(w19092, "", 0, {}, 2))}; call(G.press2_5224, undefined, t255047, uint32_t(3)); });
}
// function 161376
Value w19091(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99443 = c.fn->held_()[0];   
return ({ const Value t255048 = G.tour_5348; ({ const Value t255049[] = {Value((truthy(i_99443) ? 1.0 : (-1.0)))}; invoke(t255048, NM(2281), SITE(167726), t255049, uint32_t(1)); }); });
}
// function 161427
Value w19108(const Call& c) { Globals& G = *now_; (void)c;   const Value e_99458 = c.fn->held_()[0]; const Value s2_99456 = c.fn->held_()[1];   
return ({ const bool t255111 = equal(get(e_99458, NM(2205), SITE(167778)), s2_99456); !t255111 ? Value(t255111) : ({ const Value t255110[] = {e_99458}; call(G.atLine_5281, undefined, t255110, uint32_t(1)); }); });
}
// function 161535
Value w19123(const Call& c) { (void)c;      
return f5703();
}
// function 161658
Value w19141(const Call& c) { (void)c;     Value c2_99498 = c[0]; 
return glue({TX(13383), ({ const Value t255246 = c2_99498; ({ const Value t255247[] = {Value(0.0)}; invoke(t255246, NM(132), SITE(167927), t255247, uint32_t(1)); }); }), TX(1377)});
}
// padRow 161707
Value w19175(const Call& c) { Globals& G = *now_; (void)c;     Value side7_99553 = c[0]; 
return ({ const Value t255463 = ({ const Value t255461 = element(G.PLACES5_4306, side7_99553); ({ const Value t255462[] = {Value(function(w19176, "", 1, {}, 2))}; invoke(t255461, NM(41), SITE(168176), t255462, uint32_t(1)); }); }); ({ const Value t255464[] = {TX(26)}; invoke(t255463, NM(42), SITE(168177), t255464, uint32_t(1)); }); });
}
// function 161855
Value w19230(const Call& c) { Globals& G = *now_; (void)c;     Value code_99619 = c[0]; 
Value m3_99620 = ({ Obj* t255926 = object(1); copyInto(t255926, get(G.pad_5371, NM(41), SITE(168549))); Value{t255926}; }); Value other2_99621 = ({ const Value t255929 = ({ const Value t255927 = global(NM(2), SITE(168550)); ({ const Value t255928[] = {m3_99620}; invoke(t255927, NM(421), SITE(168551), t255928, uint32_t(1)); }); }); ({ const Value t255930[] = {Value(function(w19231, "", 1, {m3_99620, code_99619}, 2))}; invoke(t255929, NM(332), SITE(168552), t255930, uint32_t(1)); }); });
if (truthy(other2_99621)) {
(void)({ const Value t255937 = ({ const Value t255936 = ({ Arr* t255931 = array(2); spread(t255931, ({ const Value t255933 = ({ const Value t255932[] = {element(m3_99620, other2_99621)}; call(G.codes_4305, undefined, t255932, uint32_t(1)); }); ({ const Value t255934[] = {Value(function(w19232, "", 1, {code_99619}, 2))}; invoke(t255933, NM(4), SITE(168553), t255934, uint32_t(1)); }); })); spread(t255931, ({ const Value t255935[] = {element(m3_99620, G.asking_5319)}; call(G.codes_4305, undefined, t255935, uint32_t(1)); })); Value{t255931}; }); invoke(t255936, NM(42), SITE(168554), nullptr, uint32_t(0)); }); put(m3_99620, other2_99621, t255937); t255937; });
}
(void)({ const Value t255938 = code_99619; put(m3_99620, G.asking_5319, t255938); t255938; });
(void)(G.asking_5319 = null);
(void)({ const Value t255939[] = {made(SHAPE(2638), {m3_99620})}; call(G.padPut_5334, undefined, t255939, uint32_t(1)); });
if (equal(G.sheet8_5305, TX(16330))) {
(void)f5690(G.sheet8_5305, Value(true));
}
return undefined;
}
// turn 162245
Value w19285(const Call& c) { Globals& G = *now_; (void)c;     Value v_99666 = c[0]; 
return ({ const Value t256050 = G.host3_5156; ({ const Value t256051[] = {TX(1134), made(SHAPE(58), {v_99666})}; invoke(t256050, NM(2207), SITE(168674), t256051, uint32_t(2)); }); });
}
// function 162393
Value w19332(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_5291, undefined, nullptr, uint32_t(0));
}
// done 163027
Value w19370(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t256364[] = {Value(1.0)}; call(G.greeted_4107, undefined, t256364, uint32_t(1)); });
(void)({ const Value t256365[] = {null}; call(G.point_5362, undefined, t256365, uint32_t(1)); });
return undefined;
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)w5, "roadshape.js:52 function"},
{(const void*)f37, "townfolk.js:54 h4"},
{(const void*)w129, "germanykit.js:65 r"},
{(const void*)f136, "form.js:58 onto"},
{(const void*)f198, "alpsview.js:14 r"},
{(const void*)w253, "germanyland.js:130 function"},
{(const void*)f279, "road.js:76 hold4"},
{(const void*)w305, "road.js:138 function"},
{(const void*)f329, "road.js:24 kind3"},
{(const void*)w438, "roadcars.js:75 function"},
{(const void*)f458, "roadcars.js:166 limb6"},
{(const void*)w590, "figure.js:199 probe"},
{(const void*)w591, "figure.js:199 pad"},
{(const void*)w624, "fauna.js:182 function"},
{(const void*)f754, "roadstop.js:16 near13"}, {(const void*)w754, "roadstop.js:16 near13"},
{(const void*)f798, "restplace.js:20 at14"},
{(const void*)g862, "stationlocal.js:57 function"}, {(const void*)w862, "stationlocal.js:57 function"},
{(const void*)g963, "stationlocal.js:121 function"}, {(const void*)w963, "stationlocal.js:121 function"},
{(const void*)w1001, "stationlocal.js:137 function"},
{(const void*)w1040, "stationlocal.js:161 function"},
{(const void*)g1041, "stationlocal.js:162 function"}, {(const void*)w1041, "stationlocal.js:162 function"},
{(const void*)g1161, "stationwild.js:57 function"}, {(const void*)w1161, "stationwild.js:57 function"},
{(const void*)w1175, "stationwild.js:61 function"},
{(const void*)g1220, "stationrest.js:54 function"}, {(const void*)w1220, "stationrest.js:54 function"},
{(const void*)w1232, "stationrest.js:58 function"},
{(const void*)w1233, "stationrest.js:58 function"},
{(const void*)g1291, "stationmoonrest.js:29 function"}, {(const void*)w1291, "stationmoonrest.js:29 function"},
{(const void*)g1350, "stationmoon.js:16 function"}, {(const void*)w1350, "stationmoon.js:16 function"},
{(const void*)f1470, "roadherd.js:71 pose"},
{(const void*)f1487, "carforms.js:389 cast"},
{(const void*)f1589, "carart.js:1338 pen7"},
{(const void*)f1590, "carart.js:1338 put5"},
{(const void*)f1710, "weatherview.js:14 soft3"}, {(const void*)w1710, "weatherview.js:14 soft3"},
{(const void*)f1845, "roadpaint.js:71 wide4"},
{(const void*)f1870, "roadpaint.js:90 on13"}, {(const void*)w1870, "roadpaint.js:90 on13"},
{(const void*)f1931, "roadview.js:221 cirrus"},
{(const void*)f1933, "roadview.js:226 flyer"},
{(const void*)f2042, "roadview.js:492 looks"}, {(const void*)w2042, "roadview.js:492 looks"},
{(const void*)f2051, "roadview.js:500 herd"}, {(const void*)w2051, "roadview.js:500 herd"},
{(const void*)w2068, "roadview.js:565 function"},
{(const void*)f2276, "roadview.js:769 near13"},
{(const void*)w2358, "nevadaview.js:130 function"},
{(const void*)f2410, "nevadaland.js:86 area5"},
{(const void*)f2462, "nevadacanyon.js:37 paintOn"},
{(const void*)w2570, "africaview.js:130 function"},
{(const void*)f2620, "asiaview.js:83 h4"},
{(const void*)w2652, "asiaview.js:134 function"},
{(const void*)f2768, "africaplaces.js:72 mat5"}, {(const void*)w2768, "africaplaces.js:72 mat5"},
{(const void*)f2772, "africaplaces.js:85 coralhouse"}, {(const void*)w2772, "africaplaces.js:85 coralhouse"},
{(const void*)w2939, "moontown.js:138 function"},
{(const void*)f2981, "mooncity.js:66 dog2"},
{(const void*)f3031, "mooncity.js:116 t"},
{(const void*)f3208, "moonlockview.js:121 lockPanels"},
{(const void*)w3282, "dreamview.js:181 function"},
{(const void*)f3310, "japankit.js:168 high4"},
{(const void*)f3453, "japantowns.js:22 gate2"},
{(const void*)f3471, "japantowns.js:45 bathhouse"},
{(const void*)f3506, "japansights.js:85 bigferry"}, {(const void*)w3506, "japansights.js:85 bigferry"},
{(const void*)f3523, "japanplaces.js:11 W8"},
{(const void*)w3528, "japanroad.js:7 centre"},
{(const void*)w3623, "gallery.js:17 function"},
{(const void*)f3670, "bridges.js:38 put5"},
{(const void*)w3779, "form3.js:62 function"},
{(const void*)w3807, "form3.js:125 function"},
{(const void*)w3823, "form3.js:137 function"},
{(const void*)f4104, "skin.js:22 mean"},
{(const void*)w4260, "solid.js:100 function"},
{(const void*)f4313, "traffic.js:47 car2"},
{(const void*)f4348, "traffic.js:438 stripes2"},
{(const void*)w4388, "rows.js:10 function"},
{(const void*)w4390, "rows.js:11 function"},
{(const void*)f4496, "radio.js:21 programme"},
{(const void*)w4500, "radio.js:22 function"},
{(const void*)f4502, "radio.js:24 much2"},
{(const void*)f4590, "builder.js:17 chance"},
{(const void*)f4640, "builder.js:135 shelfGroup"}, {(const void*)w4640, "builder.js:135 shelfGroup"},
{(const void*)f4712, "career.js:384 weekStart"},
{(const void*)w4772, "career.js:673 function"},
{(const void*)f4821, "career.js:819 seasonEnd"},
{(const void*)f4859, "career.js:861 row7"}, {(const void*)w4859, "career.js:861 row7"},
{(const void*)w4872, "career.js:869 hint"},
{(const void*)w4904, "shoprudy.js:25 function"},
{(const void*)w4929, "shoprudy.js:39 function"},
{(const void*)w5065, "shopollie.js:94 function"},
{(const void*)w5172, "shophome.js:63 function"},
{(const void*)w5476, "shopacts.js:91 function"},
{(const void*)w5502, "shopacts.js:147 view"},
{(const void*)w5507, "shopacts.js:158 view"},
{(const void*)w5543, "shopdeal.js:26 function"},
{(const void*)w5571, "shopdeal.js:100 function"},
{(const void*)f5584, "shopbig.js:12 start2"},
{(const void*)w5625, "shopbig.js:68 function"},
{(const void*)f5639, "tin.js:23 add10"},
{(const void*)f5677, "main.js:198 set7"}, {(const void*)w5677, "main.js:198 set7"},
{(const void*)w5808, "roadshape.js:21 nearOf"},
{(const void*)w5934, "draw.js:167 function"},
{(const void*)w6015, "dials2.js:87 back"},
{(const void*)w6068, "dials2.js:233 live"},
{(const void*)f6200, "dials.js:82 shape11"},
{(const void*)w6270, "dials.js:263 front"},
{(const void*)w6308, "dials.js:334 low"},
{(const void*)w6403, "dials.js:478 state"},
{(const void*)w6458, "form.js:10 flush"},
{(const void*)w6541, "germanyview.js:83 mirror2"},
{(const void*)w6724, "alpsview.js:124 stags"},
{(const void*)w6854, "germanysights.js:186 function"},
{(const void*)w6893, "germanyland.js:57 near22"},
{(const void*)w7062, "edgelight.js:3 hole"},
{(const void*)w7064, "roadfine.js:4 of"},
{(const void*)w7100, "roadcars.js:171 function"},
{(const void*)w7178, "roadfast.js:77 function"},
{(const void*)w7186, "roadclose.js:9 constructor"},
{(const void*)w7392, "figure.js:41 sip"},
{(const void*)w7556, "roadside.js:26 keep"},
{(const void*)w7601, "roadyard.js:14 verge"},
{(const void*)w7934, "stationlife.js:85 put"},
{(const void*)w8011, "stationlife.js:174 function"},
{(const void*)w8064, "stationlife.js:235 function"},
{(const void*)w8080, "stationlife.js:248 gasflask"},
{(const void*)w8092, "stationlife.js:255 bench"},
{(const void*)w8106, "stationlife.js:256 cone"},
{(const void*)w8125, "stationlife.js:260 flash"},
{(const void*)w8133, "stationlife.js:260 saucer"},
{(const void*)w8134, "stationlife.js:260 frisbee"},
{(const void*)w8206, "carforms.js:378 formsOf"},
{(const void*)w8265, "carart.js:1267 moveTo"},
{(const void*)w8273, "carart.js:1283 VISOR"},
{(const void*)f8423, "roadage.js:88 area5"}, {(const void*)w8423, "roadage.js:88 area5"},
{(const void*)w8714, "weatherview.js:67 fronts"},
{(const void*)w8795, "shopthings.js:58 stand2"},
{(const void*)w8826, "shopthings.js:113 radio"},
{(const void*)w8860, "shopthings.js:138 function"},
{(const void*)w8885, "shopwrecks.js:71 warbird"},
{(const void*)w8905, "shopwrecks.js:101 function"},
{(const void*)w8906, "shopwrecks.js:102 sack"},
{(const void*)w9372, "nevadaview.js:26 low3"},
{(const void*)w9382, "nevadaview.js:37 sagebush"},
{(const void*)w9462, "nevadaview.js:267 bighorns"},
{(const void*)w9475, "nevadaview.js:276 function"},
{(const void*)w9480, "nevadaview.js:280 mailboxes"},
{(const void*)w9576, "nevadaland.js:144 function"},
{(const void*)w9644, "nevadasights.js:8 function"},
{(const void*)w9789, "nevadalittles.js:12 day7"},
{(const void*)w9804, "nevadalittles.js:24 rockOf"},
{(const void*)w9904, "nevadalittles.js:153 petrilogs"},
{(const void*)w9996, "nevadacity.js:145 behind3"},
{(const void*)w10104, "africalittles.js:24 parasol"},
{(const void*)w10188, "africalittles.js:91 camp"},
{(const void*)w10243, "africaview.js:45 sheepfold"},
{(const void*)w10266, "africaview.js:65 function"},
{(const void*)f10296, "africaview.js:160 under10"},
{(const void*)w10324, "stalls.js:24 function"},
{(const void*)w10376, "africamarket.js:41 function"},
{(const void*)w10453, "asiaview.js:184 foot4"},
{(const void*)w10455, "asiaview.js:186 plant3"},
{(const void*)w10543, "asiaview.js:356 lookout"},
{(const void*)w10619, "asiaplaces.js:185 function"},
{(const void*)w10707, "africaplaces.js:116 function"},
{(const void*)w10778, "africaplaces.js:201 function"},
{(const void*)w10812, "africa.js:9 school"},
{(const void*)f10934, "asiabazaar.js:72 roof4"},
{(const void*)w11055, "floridaview.js:163 function"},
{(const void*)w11088, "floridaview.js:199 roadboards"},
{(const void*)w11105, "floridaview.js:224 guardtower"},
{(const void*)w11114, "floridaview.js:232 gullflock"},
{(const void*)w11119, "floridaview.js:238 function"},
{(const void*)f11183, "floridaview.js:351 mat5"},
{(const void*)w11188, "floridaplaces.js:7 dark2"},
{(const void*)w11202, "floridaplaces.js:29 function"},
{(const void*)w11444, "florida.js:83 species"},
{(const void*)w11558, "moonstamp.js:82 tree"},
{(const void*)w11567, "moontown.js:14 win2"},
{(const void*)f11580, "moontown.js:39 r"},
{(const void*)w11697, "mooncity.js:123 more"},
{(const void*)f11759, "moonlockview.js:28 r"},
{(const void*)w11835, "moonstation.js:68 lampsUnder"},
{(const void*)w11995, "japankit.js:91 matsu"},
{(const void*)w12060, "japantokyo.js:152 function"},
{(const void*)w12449, "stamps.js:51 function"},
{(const void*)w12464, "gallery.js:5 near8"},
{(const void*)w12518, "portal.js:8 wing"},
{(const void*)w12671, "moon.js:25 function"},
{(const void*)w12706, "moon.js:65 function"},
{(const void*)w12859, "moon.js:150 rails"},
{(const void*)w12863, "moon.js:151 pools"},
{(const void*)w12917, "moon.js:221 gather"},
{(const void*)w12944, "form3.js:12 cross3"},
{(const void*)w12957, "form3.js:89 constructor"},
{(const void*)w12963, "form3.js:95 function"},
{(const void*)w13253, "scene.js:210 stamp"},
{(const void*)w13256, "scene.js:212 free"},
{(const void*)w13296, "scene.js:265 market"},
{(const void*)w13317, "scene.js:288 function"},
{(const void*)w13342, "sky.js:69 function"},
{(const void*)w13408, "traffic.js:16 inside9"},
{(const void*)w13491, "traffic.js:223 nose"},
{(const void*)w13519, "traffic.js:267 first"},
{(const void*)w13617, "traffic.js:430 back"},
{(const void*)w13679, "traffic.js:535 arm"},
{(const void*)w13709, "traffic.js:600 back"},
{(const void*)w13737, "traffic.js:637 face"},
{(const void*)w13828, "eight.js:387 rear"},
{(const void*)f13844, "eight.js:577 knob2"},
{(const void*)w13851, "eight.js:649 draw"},
{(const void*)w13913, "young.js:255 bonnet"},
{(const void*)w13997, "street.js:157 draw"},
{(const void*)w14008, "street.js:266 rear"},
{(const void*)f14132, "cars3.js:68 g"},
{(const void*)w14296, "hoods.js:80 function"},
{(const void*)f14371, "out.js:60 bx2"},
{(const void*)w14407, "mirror.js:5 hear"},
{(const void*)w14439, "rules.js:41 function"},
{(const void*)w14483, "moonview.js:51 function"},
{(const void*)f14513, "folk.js:16 P14"},
{(const void*)w14528, "sunmap.js:8 constructor"},
{(const void*)f14541, "others.js:27 n3"},
{(const void*)w14569, "fall.js:14 function"},
{(const void*)w14662, "clocks.js:7 css5"},
{(const void*)f14707, "clocks.js:156 side7"},
{(const void*)w14852, "eight.js:20 door"},
{(const void*)w14880, "icons.js:48 door"},
{(const void*)w14924, "cab.js:21 function"},
{(const void*)w14962, "crash.js:1 Wreck"},
{(const void*)f15076, "scene.js:358 T4"},
{(const void*)w15099, "scene.js:448 breath"},
{(const void*)w15105, "scene.js:497 camera"},
{(const void*)f15124, "scene.js:585 Y"},
{(const void*)w15209, "ride.js:12 rest"},
{(const void*)w15239, "strip.js:4 clamp21"},
{(const void*)w15270, "strip.js:78 map"},
{(const void*)w15337, "garage.js:41 function"},
{(const void*)w15344, "garage.js:47 function"},
{(const void*)w15384, "crowd.js:39 fresh"},
{(const void*)w15397, "crowd.js:99 function"},
{(const void*)w15409, "crowd.js:148 unhurt"},
{(const void*)w15431, "crowd.js:227 function"},
{(const void*)w15615, "surroundlife.js:141 function"},
{(const void*)w15622, "surroundlife.js:148 function"},
{(const void*)w15627, "surroundlife.js:154 function"},
{(const void*)w15637, "surroundlife.js:164 function"},
{(const void*)w15741, "surround.js:62 function"},
{(const void*)w15742, "surround.js:63 function"},
{(const void*)w15744, "surround.js:65 function"},
{(const void*)w15752, "surround.js:74 function"},
{(const void*)w15766, "surround.js:89 function"},
{(const void*)w15927, "surround.js:286 function"},
{(const void*)w15955, "station.js:53 scene"},
{(const void*)w15960, "station.js:70 call"},
{(const void*)g16081, "announcer.js:30 load"}, {(const void*)w16081, "announcer.js:30 load"},
{(const void*)w16149, "stage.js:28 step"},
{(const void*)w16175, "stage.js:106 function"},
{(const void*)w16244, "venue.js:54 back"},
{(const void*)w16374, "tour.js:93 function"},
{(const void*)w16380, "tour.js:112 arrow"},
{(const void*)w16593, "career.js:296 labour"},
{(const void*)w16679, "career.js:462 text"},
{(const void*)w16896, "career.js:923 line"},
{(const void*)w16937, "career.js:938 function"},
{(const void*)w17015, "careerrun.js:37 function"},
{(const void*)w17116, "shopmarta.js:1 lifting"},
{(const void*)w17206, "shopollie.js:1 host"},
{(const void*)w17302, "shopollie.js:109 function"},
{(const void*)w17323, "shopollie.js:137 mine4"},
{(const void*)w17400, "shophome.js:1 answer"},
{(const void*)w17476, "shophome.js:8 function"},
{(const void*)w17593, "shophome.js:140 function"},
{(const void*)w17602, "shophome.js:146 function"},
{(const void*)w17665, "shopshed.js:83 function"},
{(const void*)w17684, "shopshed.js:101 function"},
{(const void*)w17685, "shopshed.js:101 function"},
{(const void*)w17759, "shopacts.js:169 function"},
{(const void*)w17775, "shoplines.js:37 function"},
{(const void*)w17794, "shoplife.js:23 at"},
{(const void*)w17812, "shoplife.js:28 function"},
{(const void*)w17875, "shoplife.js:46 function"},
{(const void*)w17930, "shopvoice.js:66 room"},
{(const void*)g17958, "shopsound.js:32 some2"}, {(const void*)w17958, "shopsound.js:32 some2"},
{(const void*)w17971, "shopsound.js:46 function"},
{(const void*)w17985, "shop.js:14 function"},
{(const void*)w18091, "shopview.js:13 loose2"},
{(const void*)w18128, "shopview.js:45 function"},
{(const void*)w18159, "shopdeal.js:53 props"},
{(const void*)w18228, "shopfilm.js:37 now"},
{(const void*)w18270, "firstplaces.js:30 base"},
{(const void*)w18283, "firstplaces.js:68 function"},
{(const void*)w18349, "firstevening.js:7 function"},
{(const void*)w18413, "firstevening.js:146 function"},
{(const void*)w18502, "tin.js:83 line"},
{(const void*)w18624, "weekcard.js:87 tip"},
{(const void*)w18669, "weekcard.js:115 back"},
{(const void*)f18778, "weekcard.js:185 front6"}, {(const void*)w18778, "weekcard.js:185 front6"},
{(const void*)w18976, "careerview.js:249 function"},
{(const void*)w19024, "main.js:154 warmth"},
{(const void*)w19074, "main.js:241 function"},
{(const void*)w19090, "main.js:247 function"},
{(const void*)w19091, "main.js:247 function"},
{(const void*)w19108, "main.js:252 function"},
{(const void*)w19123, "main.js:270 function"},
{(const void*)w19141, "main.js:298 function"},
{(const void*)w19175, "main.js:323 padRow"},
{(const void*)w19230, "main.js:366 function"},
{(const void*)w19285, "main.js:420 turn"},
{(const void*)w19332, "main.js:442 function"},
{(const void*)w19370, "main.js:582 done"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
