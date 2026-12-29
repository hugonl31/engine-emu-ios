#include "game.hpp"
// function 1345
Value w18(const Call& c) { (void)c;   const Value B12_6565 = c.fn->held_()[0];  Value v_6568 = c[0]; Value i_6569 = c[1]; 
return ({ const Value t149 = get(B12_6565, NM(46), SITE(104)); ({ const Value t150[] = {element(listed({TX(28), TX(29), TX(30)}), i_6569), add(v_6568, TX(31))}; invoke(t149, NM(47), SITE(105), t150, uint32_t(2)); }); });
}
// q2 11152
Value f201(Value l_8135, Value f3_8136, Value s2_8137, Value c2_8102, Value x_8098, Value m3_8100, Value y_8099) { if (missing(s2_8137)) s2_8137 = Value(true); 
(void)({ const Value t2799 = c2_8102; invoke(t2799, NM(141), SITE(1816), nullptr, uint32_t(0)); });
(void)({ const Value t2800 = l_8135; ({ const Value t2801[] = {Value(function(w202, "", 2, {c2_8102, x_8098, m3_8100, y_8099}, 2))}; invoke(t2800, NM(12), SITE(1817), t2801, uint32_t(1)); }); });
(void)({ const Value t2802 = c2_8102; invoke(t2802, NM(146), SITE(1818), nullptr, uint32_t(0)); });
(void)({ const Value t2803 = f3_8136; set(c2_8102, NM(49), t2803, SITE(1819)); t2803; });
(void)({ const Value t2804 = c2_8102; invoke(t2804, NM(143), SITE(1820), nullptr, uint32_t(0)); });
if (truthy(s2_8137)) {
(void)({ const Value t2805 = c2_8102; invoke(t2805, NM(145), SITE(1821), nullptr, uint32_t(0)); });
}
return undefined;
}
// h4 15029
Value f257(double n3_8620, Value sd_8606, Box* g_8610) { Globals& G = *now_; 
return ({ const Value t3967[] = {sd_8606, Value((1740.0 + n3_8620)), g_8610->v}; call(G.hash_29, undefined, t3967, uint32_t(3)); });
}
// function 17145
Value w295(const Call& c) { (void)c;   Box* top2_8739 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8925 = c[0]; 
return Value(({ Value t4628 = get(q2_8925, NM(0), SITE(2903)); less(t4628, top2_8739->v, 0); }));
}
// blind 17392
Value f382(Value s2_9200, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; 
Value c2_9201 = f368(s2_9200, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); double k_9202 = std::floor(((num(s2_9200) - num(get(c2_9201, NM(78), SITE(3207)))) / 20.0)); Value m3_9203 = ({ const Value t4955 = c2_9201; Value t4954 = get(t4955, NM(382), SITE(3208)); if (!truthy(t4954)) { t4954 = construct(global(NM(375), SITE(3210)), nullptr, uint32_t(0)); set(t4955, NM(382), t4954, SITE(3209)); } t4954; });
Value v_9204 = ({ const Value t4956 = m3_9203; ({ const Value t4957[] = {Value(k_9202)}; invoke(t4956, NM(159), SITE(3211), t4957, uint32_t(1)); }); });
if (({ Value t4958 = v_9204; equal(t4958, ({ 0.0; undefined; })); })) {
{
Value x_9205 = ({ const Value t4959[] = {Value(((k_9202 * 20.0) + 10.0)), Value(0.0), get(c2_9201, NM(154), SITE(3212))}; call(G.clamp_25, undefined, t4959, uint32_t(3)); });
(void)({ const Value t4960 = m3_9203; ({ const Value t4961[] = {Value(k_9202), (v_9204 = Value(((std::fabs(num(element(({ const Value t4962 = c2_9201; ({ const Value t4963[] = {x_9205}; invoke(t4962, NM(417), SITE(3213), t4963, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t4964 = c2_9201; ({ const Value t4965[] = {x_9205}; invoke(t4964, NM(407), SITE(3214), t4965, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t4960, NM(162), SITE(3215), t4961, uint32_t(2)); }); });
}
}
return v_9204;
}
Value w382(const Call& c) { (void)c; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f382(c[0], find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// disc 17619
Value f420(Value R3_9394, Value col_9395, Value c2_9377, Value x_9380, Value r_9381) { Globals& G = *now_; 
(void)({ const Value t5222 = col_9395; set(c2_9377, NM(49), t5222, SITE(3365)); t5222; });
(void)({ const Value t5223 = c2_9377; invoke(t5223, NM(141), SITE(3366), nullptr, uint32_t(0)); });
(void)({ const Value t5224 = c2_9377; ({ const Value t5225[] = {x_9380, r_9381, R3_9394, Value(0.0), Value(G.TAU11_560)}; invoke(t5224, NM(158), SITE(3367), t5225, uint32_t(5)); }); });
(void)({ const Value t5226 = c2_9377; invoke(t5226, NM(143), SITE(3368), nullptr, uint32_t(0)); });
return undefined;
}
// stand 18047
Value f435(Value k_9516, Value rear2_9517, Value s2_9518, Value dir_9519, Value H6_9520) { 
const Value t5517 = f433(k_9516, rear2_9517); needObject(t5517); Value parts3_9521 = get(t5517, NM(511), SITE(3572)); Value mid6_9522 = get(t5517, NM(528), SITE(3573)); const Value t5518 = listOf(parts3_9521); Value q2_9524 = element(t5518, 0.0); Value r_9525 = element(t5518, 1.0);
const Value t5519 = listOf(f437(get(q2_9524, NM(30), SITE(3574)), undefined)); Value xa_9528 = element(t5519, 0.0); Value xb_9529 = element(t5519, 1.0); const Value t5525 = listOf(({ Value t5522 = f436(xa_9528, s2_9518, dir_9519, mid6_9522); Value t5523 = ({ const Value t5520[] = {f436(xa_9528, s2_9518, dir_9519, mid6_9522)}; call(H6_9520, undefined, t5520, uint32_t(1)); }); Value t5524 = f436(xb_9529, s2_9518, dir_9519, mid6_9522); f439(t5522, t5523, t5524, ({ const Value t5521[] = {f436(xb_9529, s2_9518, dir_9519, mid6_9522)}; call(H6_9520, undefined, t5521, uint32_t(1)); })); })); Value g_9530 = element(t5525, 0.0); Value y_9531 = element(t5525, 1.0); Value out8_9532 = listed({made(SHAPE(71), {q2_9524, f436(Value(0.0), s2_9518, dir_9519, mid6_9522), ({ const Value t5526[] = {f436(Value(0.0), s2_9518, dir_9519, mid6_9522)}; call(y_9531, undefined, t5526, uint32_t(1)); }), Value(std::atan(num(g_9530)))})});
if (!truthy(r_9525)) {
return out8_9532;
}
Value Xp_9533 = f436(element(get(q2_9524, NM(415), SITE(3575)), 0.0), s2_9518, dir_9519, mid6_9522); Value hp_9534 = ({ const Value t5527[] = {Xp_9533}; call(y_9531, undefined, t5527, uint32_t(1)); }); Value w_9535 = ({ Value t5528 = get(r_9525, NM(30), SITE(3576)); f437(t5528, element(get(q2_9524, NM(415), SITE(3577)), 0.0)); }); Value Xw_9536 = f436(Value((num(({ Value t5529 = element(w_9535, 0.0); add(t5529, element(w_9535, 1.0)); })) / 2.0)), s2_9518, dir_9519, mid6_9522); const Value t5531 = listOf(f439(Xw_9536, ({ const Value t5530[] = {Xw_9536}; call(H6_9520, undefined, t5530, uint32_t(1)); }), Xp_9533, hp_9534)); Value g2_9537 = element(t5531, 0.0);
(void)({ const Value t5532 = out8_9532; ({ const Value t5533[] = {made(SHAPE(71), {r_9525, Xp_9533, hp_9534, Value(std::atan(num(g2_9537)))})}; invoke(t5532, NM(5), SITE(3578), t5533, uint32_t(1)); }); });
return out8_9532;
}
// function 22540
Value w502(const Call& c) { (void)c;   const Value c2_10045 = c.fn->held_()[0];  Value q2_10139 = c[0]; Value i_10140 = c[1]; 
return ({ const Value t7036 = c2_10045; const Value t7037 = element(t7036, (truthy(i_10140) ? TX(89) : TX(90))); ({ const Value t7038[] = {element(q2_10139, 0.0), element(q2_10139, 1.0)}; call(t7037, t7036, t7038, uint32_t(2)); }); });
}
// gun 23113
Value w586(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value it_10207 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6]; const Value area5_10200 = c.fn->held_()[7];   
(void)({ Value t7626 = listed({listed({Value((num(x_10205) - 0.01)), Value((num(y_10206) - 0.1))}), listed({add(x_10205, Value(0.02)), add(y_10206, Value(0.01))})}); f516(t7626, 0.045, ({ const Value t7625[] = {TX(65)}; call(tint4_10197, undefined, t7625, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)f515(Value((num(x_10205) - 0.04)), y_10206, 0.17, 0.085, it_10207, undefined, area5_10200);
(void)({ Value t7628 = listed({listed({add(x_10205, Value(0.13)), add(y_10206, Value(0.042))}), listed({add(x_10205, Value(0.2)), add(y_10206, Value(0.042))})}); f516(t7628, 0.03, ({ const Value t7627[] = {TX(383)}; call(tint4_10197, undefined, t7627, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// at14 28098
Value f798(Value X_11799, Value z_11800, Value PX_11776, Value PY_11777, Value world_11772) { 
return listed({({ const Value t12745[] = {X_11799, z_11800}; call(PX_11776, undefined, t12745, uint32_t(2)); }), ({ const Value t12746[] = {({ const Value t12747 = world_11772; ({ const Value t12748[] = {X_11799}; invoke(t12747, NM(344), SITE(8198), t12748, uint32_t(1)); }); }), z_11800}; call(PY_11777, undefined, t12746, uint32_t(2)); })});
}
// restFront 28163
Value f805(Value K_11825, Value i_11826) { Globals& G = *now_; 
const Value t12778 = K_11825; needObject(t12778); Value c2_11827 = get(t12778, NM(110), SITE(8213)); Value world_11828 = get(t12778, NM(101), SITE(8214)); Value css11_11829 = get(t12778, NM(198), SITE(8215)); Value mixc14_11830 = get(t12778, NM(199), SITE(8216)); Value L2_11831 = get(t12778, NM(154), SITE(8217)); Value dz_11832 = get(t12778, NM(257), SITE(8218)); Value line8_11833 = get(t12778, NM(204), SITE(8219)); Value ink_11834 = ({ const Value t12779[] = {({ const Value t12780[] = {line8_11833, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc14_11830, undefined, t12780, uint32_t(3)); }), Value(0.9)}; call(css11_11829, undefined, t12779, uint32_t(2)); }); Value box10_11835 = f764(K_11825, i_11826, ink_11834); Value out8_11836 = Value(array()); Value look7_11837 = ({ Obj* t12781 = object(3); copyInto(t12781, ({ const Value t12782[] = {world_11828, i_11826}; call(G.lookOf3_950, undefined, t12782, uint32_t(2)); })); t12781->put(NM(209), get(K_11825, NM(307), SITE(8220))); t12781->put(NM(868), ({ const Value t12783[] = {get(L2_11831, NM(63), SITE(8221)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t12784 = (0.2 + (0.16 * num(get(L2_11831, NM(299), SITE(8222))))); (t12784 + (0.64 * num(get(L2_11831, NM(231), SITE(8223))))); }))}; call(mixc14_11830, undefined, t12783, uint32_t(3)); })); Value{t12781}; }); Value P14_11838 = ({ const Value t12785[] = {K_11825}; call(G.paintOf_953, undefined, t12785, uint32_t(1)); }); Value r_11839 = Value(function(w806, "r", 1, {i_11826}, 2)); Value n3_11840 = get(L2_11831, NM(189), SITE(8224));
Value warm14_11843 = Value(function(w813, "warm14", 0, {css11_11829, n3_11840}, 2));
(void)({ Value t12786 = get(G.WC_944, NM(88), SITE(8225)); double t12787 = (num(get(G.WC_944, NM(75), SITE(8226))) - 1.0); Value t12788 = add(get(G.WC_944, NM(76), SITE(8227)), Value(1.0)); f809(TX(650), t12786, t12787, t12788, 8.0, Value(function(w814, "", 2, {look7_11837, P14_11838, warm14_11843, i_11826}, 2)), 3.2, box10_11835, out8_11836, c2_11827, K_11825, i_11826, ink_11834); });
(void)({ const Value t12789 = G.TABLES_941; ({ const Value t12790[] = {Value(function(w815, "", 2, {look7_11837, P14_11838, r_11839, box10_11835, out8_11836, c2_11827, K_11825, i_11826, ink_11834}, 2))}; invoke(t12789, NM(12), SITE(8228), t12790, uint32_t(1)); }); });
(void)({ const Value t12791 = G.LAMPS_945; ({ const Value t12792[] = {Value(function(w819, "", 2, {P14_11838, css11_11829, mixc14_11830, n3_11840, c2_11827, look7_11837, K_11825, box10_11835, out8_11836}, 2))}; invoke(t12791, NM(12), SITE(8229), t12792, uint32_t(1)); }); });
(void)({ double t12793 = (G.BIN_946 - 0.4); double t12794 = (G.BIN_946 + 1.2); f807(24.5, t12793, Value(t12794), Value(function(w821, "", 1, {P14_11838}, 2)), box10_11835, out8_11836, c2_11827); });
(void)({ double t12795 = (G.BOARD_947 - 1.4); double t12796 = (G.BOARD_947 + 1.4); f809(TX(651), Value(25.4), t12795, Value(t12796), 4.0, Value(function(w822, "", 2, {look7_11837, P14_11838, r_11839}, 2)), MISSING, box10_11835, out8_11836, c2_11827, K_11825, i_11826, ink_11834); });
(void)({ double t12797 = (G.SCOPE_948 - 0.6); double t12798 = (G.SCOPE_948 + 0.6); f807(27.4, t12797, Value(t12798), Value(function(w823, "", 1, {P14_11838}, 2)), box10_11835, out8_11836, c2_11827); });
if (truthy(get(look7_11837, NM(869), SITE(8230)))) {
(void)f807(26.6, (-24.5), Value((-17.0)), Value(function(w824, "", 1, {K_11825, P14_11838, r_11839}, 2)), box10_11835, out8_11836, c2_11827);
}
if (truthy(get(look7_11837, NM(539), SITE(8231)))) {
(void)f807(26.6, (-25.0), Value((-16.8)), Value(function(w825, "", 1, {look7_11837, K_11825, P14_11838, r_11839}, 2)), box10_11835, out8_11836, c2_11827);
}
if (truthy(get(look7_11837, NM(870), SITE(8232)))) {
(void)f807(27.6, (-16.0), Value(6.0), Value(function(w826, "", 1, {P14_11838}, 2)), box10_11835, out8_11836, c2_11827);
}
Value kinds4_11844 = (truthy(get(look7_11837, NM(871), SITE(8240))) ? ({ const Value t12799 = get(look7_11837, NM(871), SITE(8233)); ({ const Value t12800[] = {Value(function(w827, "", 1, {K_11825}, 2))}; invoke(t12799, NM(4), SITE(8234), t12800, uint32_t(1)); }); }) : (truthy(({ Value t12806; t12806 = ({ const Value t12808 = ({ Value t12807 = get(K_11825, NM(351), SITE(8237)); element(t12807, get(K_11825, NM(352), SITE(8238))); }); if (t12808.none()) goto L12805; get(t12808, NM(872), SITE(8239)); }); L12805: t12806; })) ? ({ const Value t12803 = ({ const Value t12801 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t12802[] = {Value(function(w828, "", 2, {K_11825, r_11839, i_11826}, 2))}; invoke(t12801, NM(41), SITE(8235), t12802, uint32_t(1)); }); }); ({ const Value t12804[] = {Value(function(w829, "", 1, {K_11825}, 2))}; invoke(t12803, NM(4), SITE(8236), t12804, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_11844, SITE(8241)))) {
(void)({ const Value t12809 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t12810[] = {Value(function(w830, "", 2, {r_11839, look7_11837, kinds4_11844, K_11825, i_11826, box10_11835, out8_11836, c2_11827, ink_11834}, 2))}; invoke(t12809, NM(12), SITE(8242), t12810, uint32_t(1)); }); });
}
return out8_11836;
}
// function 28206
Value w821(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_11838 = c.fn->held_()[0];  Value B12_11883 = c[0]; 
for (Walk t12894(listed({listed({Value((G.BIN_946 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_946 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t12894.next();) { const Value t12895 = listOf(t12894.now()); Value x_11884 = element(t12895, 0.0); Value col_11885 = element(t12895, 1.0);
{
(void)({ const Value t12896 = B12_11883; ({ const Value t12897[] = {x_11884, Value(0.0), Value(0.42), Value(0.84), ({ const Value t12898[] = {col_11885}; call(P14_11838, undefined, t12898, uint32_t(1)); })}; invoke(t12896, NM(235), SITE(8280), t12897, uint32_t(5)); }); });
(void)({ const Value t12899 = B12_11883; ({ const Value t12900[] = {listed({listed({Value((num(x_11884) - 0.04)), Value(0.84)}), listed({add(x_11884, Value(0.04)), Value(1.0)}), listed({add(x_11884, Value(0.38)), Value(1.0)}), listed({add(x_11884, Value(0.46)), Value(0.84)})}), ({ const Value t12901[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P14_11838, undefined, t12901, uint32_t(1)); })}; invoke(t12899, NM(250), SITE(8281), t12900, uint32_t(2)); }); });
}
}
return undefined;
}
// function 28224
Value w827(const Call& c) { (void)c;   const Value K_11825 = c.fn->held_()[0];  Value q2_11893 = c[0]; 
return ({ Value t12920 = get(K_11825, NM(247), SITE(8288)); element(t12920, element(q2_11893, 0.0)); });
}
// function 28757
Value w863(const Call& c) { (void)c;     Value a2_12077 = c[0]; 
return ({ const Value t13678 = TX(924); set(a2_12077, NM(10), t13678, SITE(8666)); t13678; });
}
// function 28843
static Sleeper g878(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12115 = c[0]; 
Value v_12116 = (co_await Each{({ const Value t13858 = S37_12115; ({ const Value t13859[] = {made(SHAPE(186), {TX(922), TX(936), Value((num(({ const Value t13860 = get(get(S37_12115, NM(909), SITE(8792)), NM(839), SITE(8793)); !t13860.none() ? t13860 : Value(0.0); })) - 5.0)), TX(937), TX(938)})}; invoke(t13858, NM(910), SITE(8794), t13859, uint32_t(1)); }); })});
if (!truthy(v_12116)) {
co_return undefined;
}
(void)({ const Value t13861 = S37_12115; ({ const Value t13862[] = {TX(939), Value((-14.0)), v_12116}; invoke(t13861, NM(882), SITE(8795), t13862, uint32_t(3)); }); });
Value l_12117 = ({ const Value t13863[] = {S37_12115, listed({TX(934), TX(711), TX(934), TX(876)}), ({ const Value t13864 = S37_12115; ({ const Value t13865[] = {Value(3.0), Value(4.0)}; invoke(t13864, NM(899), SITE(8796), t13865, uint32_t(2)); }); }), TX(32), Value(0.8)}; call(G.group_968, undefined, t13863, uint32_t(5)); });
(void)(co_await Each{({ const Value t13866 = S37_12115; ({ Arr* t13867 = array(1); spread(t13867, ({ const Value t13868 = l_12117; ({ const Value t13869[] = {Value(function(w879, "", 2, {v_12116, S37_12115}, 2))}; invoke(t13868, NM(41), SITE(8797), t13869, uint32_t(1)); }); })); const Value t13867r = invoke(t13866, NM(240), SITE(8798), t13867->a, uint32_t(t13867->n)); keep(t13867); t13867r; }); })});
(void)({ const Value t13870 = l_12117; ({ const Value t13871[] = {Value(function(w880, "", 1, {}, 2))}; invoke(t13870, NM(12), SITE(8799), t13871, uint32_t(1)); }); });
for (Walk t13872(l_12117); t13872.next();) { Value a2_12121 = t13872.now();
{
(void)(co_await Each{({ const Value t13873 = a2_12121; ({ const Value t13874[] = {({ const Value t13875 = S37_12115; ({ const Value t13876[] = {TX(940), TX(459), TX(50)}; invoke(t13875, NM(899), SITE(8800), t13876, uint32_t(3)); }); }), ({ const Value t13877 = S37_12115; ({ const Value t13878[] = {Value(2.0), Value(3.0)}; invoke(t13877, NM(97), SITE(8801), t13878, uint32_t(2)); }); })}; invoke(t13873, NM(902), SITE(8802), t13874, uint32_t(2)); }); })});
(void)({ const Value t13879 = S37_12115; ({ const Value t13880[] = {TX(941), Value((-24.0)), a2_12121}; invoke(t13879, NM(882), SITE(8803), t13880, uint32_t(3)); }); });
(void)({ const Value t13881 = TX(536); set(a2_12121, NM(10), t13881, SITE(8804)); t13881; });
(void)({ const Value t13884 = ({ const Value t13882 = S37_12115; ({ const Value t13883[] = {TX(340), TX(942), TX(943), TX(944)}; invoke(t13882, NM(899), SITE(8805), t13883, uint32_t(4)); }); }); set(a2_12121, NM(131), t13884, SITE(8806)); t13884; });
(void)({ const Value t13885 = S37_12115; ({ const Value t13886[] = {({ const Value t13887 = Value(function(w881, "", 0, {a2_12121, S37_12115}, 0)); call(t13887, undefined, nullptr, uint32_t(0)); })}; invoke(t13885, NM(291), SITE(8807), t13886, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t13888 = S37_12115; ({ const Value t13889[] = {Value(function(w882, "", 0, {S37_12115}, 2)), Value(40.0)}; invoke(t13888, NM(915), SITE(8808), t13889, uint32_t(2)); }); })});
(void)({ const Value t13890 = v_12116; invoke(t13890, NM(912), SITE(8809), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t13891 = S37_12115; ({ const Value t13892[] = {Value(1.0)}; invoke(t13891, NM(835), SITE(8810), t13892, uint32_t(1)); }); })});
(void)({ const Value t13893 = v_12116; invoke(t13893, NM(913), SITE(8811), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w878(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g878(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28892
Value w894(const Call& c) { (void)c;     Value a2_12139 = c[0]; 
return ({ const Value t13994 = a2_12139; ({ const Value t13995[] = {TX(720), Value(3.3)}; invoke(t13994, NM(902), SITE(8875), t13995, uint32_t(2)); }); });
}
// function 29430
static Sleeper g987(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12324 = c[0]; 
const Value t15116 = listOf(({ const Value t15115[] = {S37_12324, listed({TX(708), TX(662), TX(669)}), Value(2.0)}; call(G.group_968, undefined, t15115, uint32_t(3)); })); Value a2_12325 = element(t15116, 0.0); Value b_12326 = element(t15116, 1.0);
(void)(co_await Each{({ const Value t15117 = S37_12324; ({ const Value t15118[] = {({ const Value t15119 = a2_12325; ({ const Value t15120[] = {add(get(S37_12324, NM(0), SITE(9665)), Value(1.5)), get(S37_12324, NM(88), SITE(9666))}; invoke(t15119, NM(898), SITE(9667), t15120, uint32_t(2)); }); }), ({ const Value t15121 = b_12326; ({ const Value t15122[] = {Value((num(get(S37_12324, NM(0), SITE(9668))) - 1.5)), get(S37_12324, NM(88), SITE(9669))}; invoke(t15121, NM(898), SITE(9670), t15122, uint32_t(2)); }); })}; invoke(t15117, NM(240), SITE(9671), t15118, uint32_t(2)); }); })});
(void)({ const double t15123 = (-1.0); set(a2_12325, NM(96), Value(t15123), SITE(9672)); t15123; });
(void)({ const double t15124 = 1.0; set(b_12326, NM(96), Value(t15124), SITE(9673)); t15124; });
Value o_12327 = ({ const Value t15125 = S37_12324; ({ const Value t15126[] = {TX(935), get(S37_12324, NM(0), SITE(9674)), get(S37_12324, NM(88), SITE(9675)), made(SHAPE(183), {TX(1029)})}; invoke(t15125, NM(907), SITE(9676), t15126, uint32_t(4)); }); });
{ double i_12328 = 0.0;
for (; (i_12328 < 10.0); (i_12328 = (i_12328 + 1.0))) {
{
const Value t15128 = listOf((truthy(double(i32(i_12328) & i32(1.0))) ? listed({a2_12325, b_12326}) : listed({b_12326, a2_12325}))); Value p_12329 = element(t15128, 0.0); Value q2_12330 = element(t15128, 1.0);
(void)({ const Value t15129 = S37_12324; ({ const Value t15130[] = {TX(935), Value((-24.0)), p_12329}; invoke(t15129, NM(882), SITE(9677), t15130, uint32_t(3)); }); });
(void)({ const Value t15131 = S37_12324; ({ const Value t15132[] = {({ const Value t15133 = p_12329; ({ const Value t15134[] = {({ const Value t15135 = S37_12324; ({ const Value t15136[] = {TX(755), TX(940), TX(1030)}; invoke(t15135, NM(899), SITE(9678), t15136, uint32_t(3)); }); }), Value(0.8)}; invoke(t15133, NM(902), SITE(9679), t15134, uint32_t(2)); }); })}; invoke(t15131, NM(291), SITE(9680), t15132, uint32_t(1)); }); });
double t_12331 = 0.0;
while ((t_12331 < 1.0)) {
{
(void)(t_12331 = ({ double t15137 = t_12331; (t15137 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15141 = ({ Value t15140 = get(p_12329, NM(0), SITE(9681)); add(t15140, Value(({ double t15139 = ({ Value t15138 = get(q2_12330, NM(0), SITE(9682)); (num(t15138) - num(get(p_12329, NM(0), SITE(9683)))); }); (t15139 * t_12331); }))); }); set(o_12327, NM(0), t15141, SITE(9684)); t15141; });
(void)({ const double t15143 = (0.7 + ({ double t15142 = (7.0 * t_12331); (t15142 * (1.0 - t_12331)); })); set(o_12327, NM(616), Value(t15143), SITE(9685)); t15143; });
}
}
}
} }
(void)({ const double t15144 = 0.0; set(o_12327, NM(616), Value(t15144), SITE(9686)); t15144; });
(void)(co_await Each{({ const Value t15145 = S37_12324; ({ const Value t15146[] = {({ const Value t15147 = a2_12325; ({ const Value t15148[] = {TX(721), Value(2.0)}; invoke(t15147, NM(902), SITE(9687), t15148, uint32_t(2)); }); }), ({ const Value t15149 = b_12326; ({ const Value t15150[] = {TX(916), Value(2.0)}; invoke(t15149, NM(902), SITE(9688), t15150, uint32_t(2)); }); })}; invoke(t15145, NM(240), SITE(9689), t15146, uint32_t(2)); }); })});
(void)({ const bool t15151 = true; set(o_12327, NM(908), Value(t15151), SITE(9690)); t15151; });
(void)(co_await Each{({ const Value t15152 = S37_12324; ({ const Value t15153[] = {({ const Value t15154 = a2_12325; ({ const Value t15155[] = {Value(1.0)}; invoke(t15154, NM(904), SITE(9691), t15155, uint32_t(1)); }); }), ({ const Value t15156 = b_12326; ({ const Value t15157[] = {Value((-1.0))}; invoke(t15156, NM(904), SITE(9692), t15157, uint32_t(1)); }); })}; invoke(t15152, NM(240), SITE(9693), t15153, uint32_t(2)); }); })});
co_return undefined;
}
Value w987(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g987(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29454
Value w988(const Call& c) { (void)c;     Value S37_12332 = c[0]; 
return ({ Obj* t15158 = object(3); copyInto(t15158, ({ const Value t15159 = S37_12332; ({ const Value t15160[] = {TX(708)}; invoke(t15159, NM(889), SITE(9694), t15160, uint32_t(1)); }); })); t15158->put(NM(125), Value(4.0)); t15158->put(NM(126), ({ const Value t15161 = S37_12332; ({ const Value t15162[] = {TX(828), TX(930), TX(827)}; invoke(t15161, NM(899), SITE(9695), t15162, uint32_t(3)); }); })); Value{t15158}; });
}
// function 29889
Value w1058(const Call& c) { (void)c;     Value a2_12481 = c[0]; 
return Value(({ const Value t16200 = a2_12481; const Value t16202 = get(t16200, NM(0), SITE(10351)); const double t16203 = (num(t16202) - 1.6); set(t16200, NM(0), Value(t16203), SITE(10352)); t16203; }));
}
// function 30083
static Sleeper g1085(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12541 = c[0]; 
Value r_12542 = ({ const Value t16622 = S37_12541; ({ const Value t16623[] = {TX(902), TX(35)}; invoke(t16622, NM(900), SITE(10633), t16623, uint32_t(2)); }); }); Value c2_12543 = ({ const Value t16624 = S37_12541; ({ const Value t16625[] = {TX(708), TX(35)}; invoke(t16624, NM(900), SITE(10634), t16625, uint32_t(2)); }); }); Value s2_12544 = ({ const Value t16626 = S37_12541; ({ const Value t16627[] = {TX(876), TX(35)}; invoke(t16626, NM(900), SITE(10635), t16627, uint32_t(2)); }); });
(void)({ const Value t16628 = TX(614); set(c2_12543, NM(10), t16628, SITE(10636)); t16628; });
(void)({ const Value t16629 = c2_12543; const Value t16631 = get(t16629, NM(0), SITE(10637)); const Value t16632 = add(t16631, Value(1.0)); set(t16629, NM(0), t16632, SITE(10638)); t16632; });
(void)(co_await Each{({ const Value t16633 = S37_12541; ({ const Value t16634[] = {({ const Value t16635 = r_12542; ({ const Value t16636[] = {Value((num(get(S37_12541, NM(0), SITE(10639))) - 1.2)), get(S37_12541, NM(88), SITE(10640))}; invoke(t16635, NM(898), SITE(10641), t16636, uint32_t(2)); }); }), ({ const Value t16637 = c2_12543; ({ const Value t16638[] = {add(get(S37_12541, NM(0), SITE(10642)), Value(1.2)), get(S37_12541, NM(88), SITE(10643))}; invoke(t16637, NM(898), SITE(10644), t16638, uint32_t(2)); }); }), ({ const Value t16639 = s2_12544; ({ const Value t16640[] = {add(get(S37_12541, NM(0), SITE(10645)), Value(2.1)), get(S37_12541, NM(88), SITE(10646))}; invoke(t16639, NM(898), SITE(10647), t16640, uint32_t(2)); }); })}; invoke(t16633, NM(240), SITE(10648), t16634, uint32_t(3)); }); })});
(void)({ const double t16641 = 1.0; set(r_12542, NM(96), Value(t16641), SITE(10649)); t16641; });
(void)({ const double t16643 = ({ const double t16642 = (-1.0); set(s2_12544, NM(96), Value(t16642), SITE(10650)); t16642; }); set(c2_12543, NM(96), Value(t16643), SITE(10651)); t16643; });
{ double i_12545 = 0.0;
for (; (i_12545 < 3.0); (i_12545 = (i_12545 + 1.0))) {
{
(void)({ const Value t16645 = S37_12541; ({ const Value t16646[] = {({ const Value t16647 = c2_12543; ({ const Value t16648[] = {TX(610), Value(9.0), made(SHAPE(98), {TX(614)})}; invoke(t16647, NM(902), SITE(10652), t16648, uint32_t(3)); }); })}; invoke(t16645, NM(291), SITE(10653), t16646, uint32_t(1)); }); });
(void)({ const Value t16649 = S37_12541; ({ const Value t16650[] = {({ const Value t16651 = s2_12544; ({ const Value t16652[] = {TX(909), Value(9.0)}; invoke(t16651, NM(902), SITE(10654), t16652, uint32_t(2)); }); })}; invoke(t16649, NM(291), SITE(10655), t16650, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16653 = r_12542; ({ const Value t16654[] = {TX(726), Value(6.0), made(SHAPE(98), {TX(984)})}; invoke(t16653, NM(902), SITE(10656), t16654, uint32_t(3)); }); })});
if ((i_12545 < 2.0)) {
{
Value p_12546 = ({ const Value t16655 = S37_12541; ({ const Value t16656[] = {TX(674), ({ const Value t16657 = S37_12541; ({ const Value t16658[] = {TX(35), TX(32)}; invoke(t16657, NM(899), SITE(10657), t16658, uint32_t(2)); }); })}; invoke(t16655, NM(900), SITE(10658), t16656, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16659 = p_12546; ({ const Value t16660[] = {add(get(S37_12541, NM(0), SITE(10659)), Value(0.1)), get(S37_12541, NM(88), SITE(10660)), made(SHAPE(175), {Value(1.8)})}; invoke(t16659, NM(898), SITE(10661), t16660, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16661 = p_12546; ({ const Value t16662[] = {TX(949), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t16661, NM(902), SITE(10662), t16662, uint32_t(3)); }); })});
(void)({ const Value t16663 = S37_12541; ({ const Value t16664[] = {TX(1043), Value((-16.0)), r_12542}; invoke(t16663, NM(882), SITE(10663), t16664, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16665 = S37_12541; ({ const Value t16666[] = {({ const Value t16667 = r_12542; ({ const Value t16668[] = {TX(913), Value(2.4)}; invoke(t16667, NM(902), SITE(10664), t16668, uint32_t(2)); }); }), ({ const Value t16669 = c2_12543; ({ const Value t16670[] = {TX(916), Value(2.0)}; invoke(t16669, NM(902), SITE(10665), t16670, uint32_t(2)); }); })}; invoke(t16665, NM(240), SITE(10666), t16666, uint32_t(2)); }); })});
(void)({ const Value t16671 = S37_12541; ({ const Value t16672[] = {({ const Value t16673 = p_12546; invoke(t16673, NM(904), SITE(10667), nullptr, uint32_t(0)); })}; invoke(t16671, NM(291), SITE(10668), t16672, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t16674 = S37_12541; ({ const Value t16675[] = {({ const Value t16676 = r_12542; ({ const Value t16677[] = {TX(806), Value(2.0)}; invoke(t16676, NM(902), SITE(10669), t16677, uint32_t(2)); }); }), ({ const Value t16678 = c2_12543; ({ const Value t16679[] = {TX(806), Value(2.0)}; invoke(t16678, NM(902), SITE(10670), t16679, uint32_t(2)); }); }), ({ const Value t16680 = s2_12544; ({ const Value t16681[] = {TX(964), Value(2.0)}; invoke(t16680, NM(902), SITE(10671), t16681, uint32_t(2)); }); })}; invoke(t16674, NM(240), SITE(10672), t16675, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16682 = S37_12541; ({ const Value t16683[] = {({ const Value t16684 = r_12542; ({ const Value t16685[] = {Value((-1.0))}; invoke(t16684, NM(904), SITE(10673), t16685, uint32_t(1)); }); }), ({ const Value t16686 = c2_12543; ({ const Value t16687[] = {Value(1.0)}; invoke(t16686, NM(904), SITE(10674), t16687, uint32_t(1)); }); }), ({ const Value t16688 = s2_12544; ({ const Value t16689[] = {Value(1.0)}; invoke(t16688, NM(904), SITE(10675), t16689, uint32_t(1)); }); })}; invoke(t16682, NM(240), SITE(10676), t16683, uint32_t(3)); }); })});
co_return undefined;
}
Value w1085(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1085(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30740
Value w1150(const Call& c) { (void)c;   const Value S37_12687 = c.fn->held_()[0];  Value b_12699 = c[0]; 
return ({ const Value t18013 = Value(function(w1151, "", 0, {b_12699, S37_12687}, 0)); call(t18013, undefined, nullptr, uint32_t(0)); });
}
// function 31005
Value w1186(const Call& c) { (void)c;   const Value S37_12758 = c.fn->held_()[0];  Value q2_12762 = c[0]; Value i_12763 = c[1]; 
return ({ const Value t18596 = q2_12762; ({ const Value t18597[] = {Value((num(add(get(S37_12758, NM(0), SITE(12038)), Value(4.0))) - num(i_12763))), get(S37_12758, NM(88), SITE(12039)), made(SHAPE(185), {Value(true)})}; invoke(t18596, NM(898), SITE(12040), t18597, uint32_t(3)); }); });
}
// function 32059
static Sleeper g1306(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13117 = c[0]; 
Value a2_13118 = ({ const Value t20759 = S37_13117; ({ const Value t20760[] = {({ const Value t20761 = S37_13117; ({ const Value t20762[] = {TX(679), TX(662), TX(876), TX(669)}; invoke(t20761, NM(899), SITE(13393), t20762, uint32_t(4)); }); }), ({ const Value t20763 = S37_13117; ({ const Value t20764[] = {TX(35), TX(32)}; invoke(t20763, NM(899), SITE(13394), t20764, uint32_t(2)); }); })}; invoke(t20759, NM(900), SITE(13395), t20760, uint32_t(2)); }); });
(void)({ const Value t20765 = ({ 0.0; undefined; }); set(a2_13118, NM(10), t20765, SITE(13396)); t20765; });
(void)(co_await Each{({ const Value t20766 = a2_13118; ({ const Value t20767[] = {get(S37_13117, NM(0), SITE(13397)), get(S37_13117, NM(88), SITE(13398)), G.slow_980}; invoke(t20766, NM(898), SITE(13399), t20767, uint32_t(3)); }); })});
for (Walk t20768(listed({TX(720), TX(1030), ({ const Value t20769 = S37_13117; ({ const Value t20770[] = {TX(965), TX(1044)}; invoke(t20769, NM(899), SITE(13400), t20770, uint32_t(2)); }); }), TX(720)})); t20768.next();) { Value p_13119 = t20768.now();
(void)(co_await Each{({ const Value t20771 = a2_13118; ({ const Value t20772[] = {p_13119, ({ const Value t20773 = S37_13117; ({ const Value t20774[] = {Value(3.0), Value(4.5)}; invoke(t20773, NM(97), SITE(13401), t20774, uint32_t(2)); }); })}; invoke(t20771, NM(902), SITE(13402), t20772, uint32_t(2)); }); })});
}
if (truthy(({ const Value t20775 = S37_13117; ({ const Value t20776[] = {Value(0.5)}; invoke(t20775, NM(584), SITE(13403), t20776, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20777[] = {S37_13117, a2_13118, add(get(S37_13117, NM(0), SITE(13404)), Value(1.5)), Value(0.4)}; call(G.leap_5571, undefined, t20777, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t20778[] = {S37_13117, a2_13118, ({ const Value t20779 = S37_13117; ({ const Value t20780[] = {Value(6.0), Value(14.0)}; invoke(t20779, NM(97), SITE(13405), t20780, uint32_t(2)); }); })}; call(G.idle_5578, undefined, t20778, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20781 = a2_13118; ({ const Value t20782[] = {Value(0.0), G.slow_980}; invoke(t20781, NM(904), SITE(13406), t20782, uint32_t(2)); }); })});
co_return undefined;
}
Value w1306(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1306(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33869
static Sleeper g1392(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13394 = c[0]; 
Value g_13395 = ({ const Value t22440 = S37_13394; ({ const Value t22441[] = {TX(661), TX(35)}; invoke(t22440, NM(900), SITE(14495), t22441, uint32_t(2)); }); }); Value l_13396 = ({ const Value t22442[] = {S37_13394, listed({TX(662), TX(876), TX(16), TX(708), TX(902)}), Value(4.0)}; call(G.group4_997, undefined, t22442, uint32_t(3)); });
(void)({ const Value t22443 = TX(924); set(g_13395, NM(10), t22443, SITE(14496)); t22443; });
(void)({ const Value t22444 = l_13396; ({ const Value t22445[] = {Value(function(w1393, "", 1, {}, 2))}; invoke(t22444, NM(12), SITE(14497), t22445, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22446 = S37_13394; ({ Arr* t22447 = array(2); t22447->push(({ const Value t22448 = g_13395; ({ const Value t22449[] = {add(get(S37_13394, NM(0), SITE(14498)), Value(2.4)), get(S37_13394, NM(88), SITE(14499))}; invoke(t22448, NM(898), SITE(14500), t22449, uint32_t(2)); }); })); spread(t22447, ({ const Value t22450 = l_13396; ({ const Value t22451[] = {Value(function(w1394, "", 2, {S37_13394}, 2))}; invoke(t22450, NM(41), SITE(14501), t22451, uint32_t(1)); }); })); const Value t22447r = invoke(t22446, NM(240), SITE(14502), t22447->a, uint32_t(t22447->n)); keep(t22447); t22447r; }); })});
(void)({ const double t22452 = (-1.0); set(g_13395, NM(96), Value(t22452), SITE(14503)); t22452; });
(void)(co_await Each{({ const Value t22453 = S37_13394; ({ Arr* t22454 = array(2); t22454->push(({ const Value t22455 = g_13395; ({ const Value t22456[] = {TX(780), Value(3.0)}; invoke(t22455, NM(902), SITE(14504), t22456, uint32_t(2)); }); })); spread(t22454, ({ const Value t22457 = l_13396; ({ const Value t22458[] = {Value(function(w1395, "", 1, {}, 2))}; invoke(t22457, NM(41), SITE(14505), t22458, uint32_t(1)); }); })); const Value t22454r = invoke(t22453, NM(240), SITE(14506), t22454->a, uint32_t(t22454->n)); keep(t22454); t22454r; }); })});
(void)(co_await Each{({ const Value t22459 = S37_13394; ({ Arr* t22460 = array(2); t22460->push(({ const Value t22461 = g_13395; ({ const Value t22462[] = {TX(48), Value(7.0)}; invoke(t22461, NM(902), SITE(14507), t22462, uint32_t(2)); }); })); spread(t22460, ({ const Value t22463 = l_13396; ({ const Value t22464[] = {Value(function(w1396, "", 2, {}, 2))}; invoke(t22463, NM(41), SITE(14508), t22464, uint32_t(1)); }); })); const Value t22460r = invoke(t22459, NM(240), SITE(14509), t22460->a, uint32_t(t22460->n)); keep(t22460); t22460r; }); })});
(void)(co_await Each{({ const Value t22465 = S37_13394; ({ Arr* t22466 = array(2); t22466->push(({ const Value t22467 = g_13395; ({ const Value t22468[] = {TX(459), Value(3.0)}; invoke(t22467, NM(902), SITE(14510), t22468, uint32_t(2)); }); })); spread(t22466, ({ const Value t22469 = l_13396; ({ const Value t22470[] = {Value(function(w1397, "", 1, {S37_13394}, 2))}; invoke(t22469, NM(41), SITE(14511), t22470, uint32_t(1)); }); })); const Value t22466r = invoke(t22465, NM(240), SITE(14512), t22466->a, uint32_t(t22466->n)); keep(t22466); t22466r; }); })});
(void)(co_await Each{({ const Value t22471 = S37_13394; ({ Arr* t22472 = array(2); t22472->push(({ const Value t22473 = g_13395; ({ const Value t22474[] = {Value(1.0)}; invoke(t22473, NM(904), SITE(14513), t22474, uint32_t(1)); }); })); spread(t22472, ({ const Value t22475 = l_13396; ({ const Value t22476[] = {Value(function(w1398, "", 1, {}, 2))}; invoke(t22475, NM(41), SITE(14514), t22476, uint32_t(1)); }); })); const Value t22472r = invoke(t22471, NM(240), SITE(14515), t22472->a, uint32_t(t22472->n)); keep(t22472); t22472r; }); })});
co_return undefined;
}
Value w1392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw 35250
Value f1441(Value K_13609, Value a2_13610, Value x_13611, Value y_13612, double m3_13613) { Globals& G = *now_; 
double roof4_13614 = (equal(({ Value t22980; t22980 = ({ const Value t22982 = ({ const Value t22981 = get(K_13609, NM(852), SITE(14865)); if (t22981.none()) goto L22979; get(t22981, NM(909), SITE(14866)); }); if (t22982.none()) goto L22979; get(t22982, NM(9), SITE(14867)); }); L22979: t22980; }), TX(17)) ? ({ double t22969 = ({ Value t22967 = ({ const Value t22964[] = {Value(((17.0 - num(({ const Value t22965[] = {get(a2_13610, NM(0), SITE(14857))}; call(G.abs7_1023, undefined, t22965, uint32_t(1)); }))) / 4.0))}; call(G.clamp5_1027, undefined, t22964, uint32_t(1)); }); (num(t22967) * num(({ const Value t22966[] = {Value(((25.0 - num(get(a2_13610, NM(88), SITE(14858)))) / 2.0))}; call(G.clamp5_1027, undefined, t22966, uint32_t(1)); }))); }); (t22969 * num(({ const Value t22968[] = {Value(((num(get(a2_13610, NM(88), SITE(14859))) - 12.4) / 2.0))}; call(G.clamp5_1027, undefined, t22968, uint32_t(1)); }))); }) : (equal(({ Value t22976; t22976 = ({ const Value t22978 = ({ const Value t22977 = get(K_13609, NM(852), SITE(14862)); if (t22977.none()) goto L22975; get(t22977, NM(909), SITE(14863)); }); if (t22978.none()) goto L22975; get(t22978, NM(9), SITE(14864)); }); L22975: t22976; }), TX(18)) ? (0.15 + ({ double t22974 = (0.65 * num(({ const Value t22970[] = {Value(((num(get(a2_13610, NM(88), SITE(14860))) - 20.0) / 3.0))}; call(G.clamp5_1027, undefined, t22970, uint32_t(1)); }))); (t22974 * num(({ Arr* t22971 = array(1); spread(t22971, ({ const Value t22972 = G.LAMPS_945; ({ const Value t22973[] = {Value(function(w1442, "", 1, {a2_13610}, 2))}; invoke(t22972, NM(41), SITE(14861), t22973, uint32_t(1)); }); })); const Value t22971r = call(G.max8_1022, undefined, t22971->a, uint32_t(t22971->n)); keep(t22971); t22971r; }))); })) : 0.25)); Value tint4_13615 = ({ const Value t22983[] = {K_13609, Value(roof4_13614)}; call(G.toner_1041, undefined, t22983, uint32_t(2)); }); Value line8_13616 = (truthy(get(K_13609, NM(851), SITE(14870))) ? TX(1329) : ({ const Value t22984 = K_13609; ({ const Value t22985[] = {get(K_13609, NM(204), SITE(14868)), Value(0.7)}; invoke(t22984, NM(198), SITE(14869), t22985, uint32_t(2)); }); }));
if (truthy(get(a2_13610, NM(964), SITE(14871)))) {
{
(void)({ const Value t22986 = get(K_13609, NM(110), SITE(14872)); invoke(t22986, NM(54), SITE(14873), nullptr, uint32_t(0)); });
(void)({ const Value t22987 = get(K_13609, NM(110), SITE(14874)); const Value t22989 = get(t22987, NM(163), SITE(14875)); const double t22990 = (num(t22989) * num(({ const Value t22991[] = {get(a2_13610, NM(964), SITE(14876))}; call(G.clamp5_1027, undefined, t22991, uint32_t(1)); }))); set(t22987, NM(163), Value(t22990), SITE(14877)); t22990; });
}
}
if (truthy(get(a2_13610, NM(916), SITE(14878)))) {
{
(void)({ const Value t22998 = ({ const Value t22997 = ({ Value t22996 = G.THINGS_1048; element(t22996, ({ const Value t22995 = ({ const Value t22994 = ({ const Value t22992[] = {K_13609, a2_13610}; call(G.outside_1042, undefined, t22992, uint32_t(2)); }); !truthy(t22994) ? t22994 : ({ Value t22993 = G.PACKS2_1047; element(t22993, get(a2_13610, NM(916), SITE(14879))); }); }); truthy(t22995) ? t22995 : get(a2_13610, NM(916), SITE(14880)); })); }); truthy(t22997) ? t22997 : Value(function(w1443, "", 0, {}, 2)); }); ({ const Value t22999[] = {K_13609, a2_13610, x_13611, y_13612, Value(m3_13613), tint4_13615, line8_13616}; call(t22998, undefined, t22999, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_13610, NM(926), SITE(14881)))) {
{
Value B12_13618 = ({ Value t23000 = G.BEASTS_812; element(t23000, get(a2_13610, NM(926), SITE(14882))); }); Value lying5_13619 = get(a2_13610, NM(741), SITE(14883)); Value cloth4_13620 = ({ const bool t23002 = !truthy(get(K_13609, NM(851), SITE(14884))); !t23002 ? Value(t23002) : ({ const Value t23001[] = {K_13609, a2_13610}; call(G.clothes_1043, undefined, t23001, uint32_t(2)); }); });
if (truthy(B12_13618)) {
{
if ((!truthy(get(a2_13610, NM(616), SITE(14885))) && !truthy(get(a2_13610, NM(295), SITE(14886))))) {
(void)({ Value t23007 = x_13611; Value t23008 = y_13612; f1439(K_13609, t23007, t23008, (({ Value t23006 = ({ const Value t23004 = get(B12_13618, NM(271), SITE(14887)); truthy(t23004) ? t23004 : ({ const Value t23003[] = {Value(0.2), Value((num(get(B12_13618, NM(407), SITE(14888))) * 0.7))}; call(G.max8_1022, undefined, t23003, uint32_t(2)); }); }); (num(t23006) * num(({ const Value t23005 = get(a2_13610, NM(117), SITE(14889)); truthy(t23005) ? t23005 : Value(1.0); }))); }) * m3_13613)); });
}
Value o_13621 = made(SHAPE(273), {get(a2_13610, NM(96), SITE(14890)), (({ Value t23015 = get(a2_13610, NM(93), SITE(14899)); equal(t23015, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B12_13618, NM(279), SITE(14898))) ? get(a2_13610, NM(93), SITE(14891)) : Value(({ double t23014 = ({ Value t23013 = get(a2_13610, NM(93), SITE(14892)); (num(t23013) / num(({ const Value t23012 = ({ const Value t23011 = ({ const Value t23009[] = {get(a2_13610, NM(926), SITE(14893)), get(a2_13610, NM(311), SITE(14894)), get(a2_13610, NM(117), SITE(14895))}; call(G.STRIDE_765, undefined, t23009, uint32_t(3)); }); truthy(t23011) ? t23011 : ({ Value t23010 = G.PACE_1002; element(t23010, get(a2_13610, NM(926), SITE(14896))); }); }); truthy(t23012) ? t23012 : Value((num(get(B12_13618, NM(407), SITE(14897))) * 0.85)); }))); }); (t23014 * G.TAU18_1026); })))), get(a2_13610, NM(1), SITE(14900)), tint4_13615, get(a2_13610, NM(70), SITE(14901)), get(a2_13610, NM(360), SITE(14902)), get(a2_13610, NM(470), SITE(14903)), get(a2_13610, NM(152), SITE(14904)), get(a2_13610, NM(733), SITE(14905)), get(a2_13610, NM(311), SITE(14906)), get(a2_13610, NM(555), SITE(14907)), get(a2_13610, NM(799), SITE(14908)), get(a2_13610, NM(454), SITE(14909)), get(a2_13610, NM(793), SITE(14910)), get(a2_13610, NM(113), SITE(14911)), get(a2_13610, NM(615), SITE(14912)), get(a2_13610, NM(794), SITE(14913)), ({ const Value t23016 = get(a2_13610, NM(738), SITE(14914)); truthy(t23016) ? t23016 : Value(0.0); }), ({ double t23019 = ({ Value t23018 = get(K_13609, NM(105), SITE(14915)); (num(t23018) * num(({ const Value t23017 = get(a2_13610, NM(731), SITE(14916)); truthy(t23017) ? t23017 : Value(5.0); }))); }); add(Value(t23019), get(a2_13610, NM(1), SITE(14917))); }), get(a2_13610, NM(951), SITE(14918)), get(a2_13610, NM(739), SITE(14919)), lying5_13619, get(a2_13610, NM(117), SITE(14920)), get(K_13609, NM(105), SITE(14921)), Value(0.8), line8_13616});
if (truthy(get(a2_13610, NM(965), SITE(14922)))) {
{
(void)({ const Value t23020 = get(K_13609, NM(110), SITE(14923)); invoke(t23020, NM(54), SITE(14924), nullptr, uint32_t(0)); });
(void)({ const Value t23021 = get(K_13609, NM(110), SITE(14925)); ({ const Value t23022[] = {x_13611, y_13612}; invoke(t23021, NM(165), SITE(14926), t23022, uint32_t(2)); }); });
(void)({ const Value t23023 = get(K_13609, NM(110), SITE(14927)); ({ const Value t23024[] = {get(a2_13610, NM(965), SITE(14928))}; invoke(t23023, NM(531), SITE(14929), t23024, uint32_t(1)); }); });
(void)(x_13611 = (y_13612 = Value(0.0)));
}
}
if (truthy(({ const Value t23025 = get(B12_13618, NM(279), SITE(14930)); !truthy(t23025) ? t23025 : Value(!less(get(a2_13610, NM(555), SITE(14931)), Value(0.01), 1)); }))) {
(void)({ const Value t23026 = B12_13618; ({ const Value t23027[] = {get(K_13609, NM(110), SITE(14932)), x_13611, y_13612, Value(m3_13613), ({ Obj* t23028 = object(2); copyInto(t23028, o_13621); t23028->put(NM(256), Value(function(w1444, "tone", 1, {tint4_13615}, 2))); Value{t23028}; })}; invoke(t23026, NM(279), SITE(14933), t23027, uint32_t(5)); }); });
} else {
(void)({ Value t23044 = get(K_13609, NM(110), SITE(14934)); Value t23045 = get(a2_13610, NM(926), SITE(14935)); Value t23046 = x_13611; Value t23047 = y_13612; f694(t23044, t23045, t23046, t23047, Value(m3_13613), ({ Obj* t23029 = object(8); copyInto(t23029, o_13621); copyInto(t23029, (truthy(cloth4_13620) ? made(SHAPE(274), {made(SHAPE(275), {({ const Value t23030[] = {get(cloth4_13620, NM(753), SITE(14936))}; call(tint4_13615, undefined, t23030, uint32_t(1)); }), ({ const Value t23031[] = {get(cloth4_13620, NM(129), SITE(14937))}; call(tint4_13615, undefined, t23031, uint32_t(1)); }), ({ const Value t23033 = get(cloth4_13620, NM(554), SITE(14938)); !truthy(t23033) ? t23033 : ({ const Value t23032[] = {get(cloth4_13620, NM(554), SITE(14939))}; call(tint4_13615, undefined, t23032, uint32_t(1)); }); })})}) : Value(0.0))); t23029->put(NM(143), ({ const Value t23034[] = {(truthy(cloth4_13620) ? get(cloth4_13620, NM(156), SITE(14940)) : get(a2_13610, NM(156), SITE(14941)))}; call(tint4_13615, undefined, t23034, uint32_t(1)); })); t23029->put(NM(289), ({ const Value t23035[] = {({ const Value t23036[] = {(truthy(cloth4_13620) ? get(cloth4_13620, NM(156), SITE(14942)) : get(a2_13610, NM(156), SITE(14943)))}; call(G.dark_1044, undefined, t23036, uint32_t(1)); })}; call(tint4_13615, undefined, t23035, uint32_t(1)); })); t23029->put(NM(734), ({ const Value t23038 = get(a2_13610, NM(734), SITE(14944)); !truthy(t23038) ? t23038 : ({ const Value t23037[] = {get(a2_13610, NM(734), SITE(14945))}; call(tint4_13615, undefined, t23037, uint32_t(1)); }); })); t23029->put(NM(520), (truthy(get(a2_13610, NM(520), SITE(14948))) ? ({ const Value t23039[] = {get(a2_13610, NM(520), SITE(14946))}; call(tint4_13615, undefined, t23039, uint32_t(1)); }) : (truthy(cloth4_13620) ? ({ const Value t23040[] = {get(a2_13610, NM(156), SITE(14947))}; call(tint4_13615, undefined, t23040, uint32_t(1)); }) : ({ 0.0; undefined; })))); t23029->put(NM(764), ({ const Value t23041[] = {TX(462)}; call(tint4_13615, undefined, t23041, uint32_t(1)); })); t23029->put(NM(762), ({ const Value t23043 = get(a2_13610, NM(762), SITE(14949)); !truthy(t23043) ? t23043 : ({ const Value t23042[] = {TX(1330)}; call(tint4_13615, undefined, t23042, uint32_t(1)); }); })); Value{t23029}; })); });
}
if (truthy(get(a2_13610, NM(965), SITE(14950)))) {
(void)({ const Value t23048 = get(K_13609, NM(110), SITE(14951)); invoke(t23048, NM(61), SITE(14952), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_13610, NM(616), SITE(14953)))) {
(void)({ Value t23050 = x_13611; Value t23051 = y_13612; f1439(K_13609, t23050, t23051, ((0.35 * m3_13613) * num(({ const Value t23049 = get(a2_13610, NM(117), SITE(14954)); truthy(t23049) ? t23049 : Value(1.0); })))); });
}
Value out8_13624 = ({ const Value t23052[] = {K_13609, a2_13610}; call(G.outside_1042, undefined, t23052, uint32_t(2)); });
(void)({ Value t23056 = get(K_13609, NM(110), SITE(14955)); Value t23057 = x_13611; Value t23058 = y_13612; f486(t23056, t23057, t23058, Value(m3_13613), ({ Obj* t23053 = object(6); copyInto(t23053, a2_13610); copyInto(t23053, ({ const Value t23054[] = {K_13609, a2_13610}; call(G.clothes_1043, undefined, t23054, uint32_t(2)); })); t23053->put(NM(263), tint4_13615); t23053->put(NM(204), line8_13616); t23053->put(NM(105), ({ Value t23055 = get(K_13609, NM(105), SITE(14956)); add(t23055, get(a2_13610, NM(1), SITE(14957))); })); t23053->put(NM(104), get(a2_13610, NM(104), SITE(14958))); Value{t23053}; })); });
if (truthy(({ const Value t23059 = get(a2_13610, NM(81), SITE(14959)); !truthy(t23059) ? t23059 : Value(!truthy(out8_13624)); }))) {
{
const Value t23060 = listOf(get(a2_13610, NM(81), SITE(14960))); Value k_13625 = element(t23060, 0.0); Value dx_13626 = element(t23060, 1.0); Value dy_13627 = element(t23060, 2.0); Value col_13628 = element(t23060, 3.0); double h4_13629 = (num(({ const Value t23061 = get(a2_13610, NM(117), SITE(14961)); truthy(t23061) ? t23061 : Value(1.0); })) * m3_13613);
(void)({ Value t23067 = get(K_13609, NM(110), SITE(14962)); Value t23068 = ({ Value t23062 = x_13611; add(t23062, Value(((num(get(a2_13610, NM(96), SITE(14963))) * num(dx_13626)) * h4_13629))); }); double t23069 = ({ Value t23063 = y_13612; (num(t23063) - (num(dy_13627) * h4_13629)); }); f694(t23067, k_13625, t23068, Value(t23069), Value(m3_13613), made(SHAPE(276), {get(a2_13610, NM(96), SITE(14964)), ({ const Value t23064[] = {({ const Value t23065 = col_13628; truthy(t23065) ? t23065 : TX(371); })}; call(tint4_13615, undefined, t23064, uint32_t(1)); }), ({ const Value t23066[] = {TX(73)}; call(tint4_13615, undefined, t23066, uint32_t(1)); }), line8_13616, Value((num(get(K_13609, NM(105), SITE(14965))) * 4.0)), get(K_13609, NM(105), SITE(14966)), get(a2_13610, NM(1), SITE(14967))})); });
}
}
}
}
}
if (truthy(get(a2_13610, NM(964), SITE(14968)))) {
(void)({ const Value t23070 = get(K_13609, NM(110), SITE(14969)); invoke(t23070, NM(61), SITE(14970), nullptr, uint32_t(0)); });
}
return undefined;
}
// wild2 36533
Value f1450(Value c2_13681, Value name_13682, Value x_13683, Value y_13684, Value m0_13685, Value o_13686) { Globals& G = *now_; if (missing(o_13686)) o_13686 = Value(object()); 
Value q2_13687 = ({ const Value t23226[] = {element(G.WILD2_1063, name_13682)}; call(G.ready3_1064, undefined, t23226, uint32_t(1)); }); Value k_13688 = ({ const Value t23227 = get(o_13686, NM(117), SITE(15140)); truthy(t23227) ? t23227 : Value(1.0); }); double m3_13689 = (num(m0_13685) * num(k_13688)); Value C4_13690 = get(o_13686, NM(974), SITE(15141)); double w_13691 = (num(({ const Value t23228 = get(o_13686, NM(30), SITE(15142)); truthy(t23228) ? t23228 : Value(0.8); })) / m3_13689); bool big3_13692 = (m3_13689 > 4.4); Value wag_13693 = ({ const Value t23229 = get(o_13686, NM(731), SITE(15143)); truthy(t23229) ? t23229 : Value(0.0); }); bool moving_13694 = (({ Value t23230 = get(o_13686, NM(93), SITE(15144)); !equal(t23230, ({ 0.0; undefined; })); }) && !truthy(get(q2_13687, NM(502), SITE(15145)))); Value run9_13695 = ({ const bool t23231 = moving_13694; !t23231 ? Value(t23231) : get(o_13686, NM(311), SITE(15146)); }); Value gait_13696 = (less(get(o_13686, NM(976), SITE(15149)), Value(0.02), 1) ? TX(1333) : (truthy(run9_13695) ? ({ const Value t23232 = get(q2_13687, NM(311), SITE(15147)); truthy(t23232) ? t23232 : TX(443); }) : ({ const Value t23233 = get(q2_13687, NM(975), SITE(15148)); truthy(t23233) ? t23233 : TX(52); }))); double S37_13697 = (num(({ Value t23234 = get(q2_13687, NM(977), SITE(15150)); element(t23234, (truthy(run9_13695) ? 1.0 : 0.0)); })) * num(k_13688)); double ph_13698 = (moving_13694 ? (num(get(o_13686, NM(93), SITE(15151))) / S37_13697) : 0.0); Value duty_13699 = element(G.DUTY_1059, gait_13696); double bob_13700 = (moving_13694 ? (truthy(run9_13695) ? ({ double t23235 = (num(get(q2_13687, NM(407), SITE(15152))) * 0.035); (t23235 * std::sin(((ph_13698 * G.TAU20_1055) * 1.0))); }) : ({ double t23236 = (num(get(q2_13687, NM(407), SITE(15153))) * 0.008); (t23236 * std::sin(((ph_13698 * G.TAU20_1055) * 2.0))); })) : 0.0); Value lift6_13701 = ({ const Value t23237 = get(o_13686, NM(976), SITE(15154)); truthy(t23237) ? t23237 : Value(0.0); });
(void)({ const Value t23238 = c2_13681; invoke(t23238, NM(54), SITE(15155), nullptr, uint32_t(0)); });
(void)({ const Value t23239 = c2_13681; ({ const Value t23240[] = {x_13683, y_13684}; invoke(t23239, NM(165), SITE(15156), t23240, uint32_t(2)); }); });
if (truthy(get(o_13686, NM(152), SITE(15157)))) {
(void)({ const Value t23241 = c2_13681; ({ const Value t23242[] = {Value((-num(get(o_13686, NM(152), SITE(15158)))))}; invoke(t23241, NM(531), SITE(15159), t23242, uint32_t(1)); }); });
}
(void)({ const Value t23243 = c2_13681; ({ const Value t23244[] = {Value((num(({ const Value t23245 = get(o_13686, NM(96), SITE(15160)); truthy(t23245) ? t23245 : Value(1.0); })) * m3_13689)), Value((-m3_13689))}; invoke(t23243, NM(137), SITE(15161), t23244, uint32_t(2)); }); });
(void)({ const Value t23247 = ({ const Value t23246 = TX(72); set(c2_13681, NM(139), t23246, SITE(15162)); t23246; }); set(c2_13681, NM(138), t23247, SITE(15163)); t23247; });
Value al_13702 = get(c2_13681, NM(163), SITE(15164));
Value legs_13703 = Value(array());
if (truthy(get(q2_13687, NM(113), SITE(15165)))) {
(void)({ const Value t23248 = get(q2_13687, NM(113), SITE(15166)); ({ const Value t23249[] = {Value(function(w1451, "", 2, {q2_13687, Value(ph_13698), Value(S37_13697), k_13688, duty_13699, Value(moving_13694), run9_13695, legs_13703, gait_13696, lift6_13701}, 2))}; invoke(t23248, NM(12), SITE(15167), t23249, uint32_t(1)); }); });
}

if (truthy(lift6_13701)) {
(void)({ const Value t23250 = c2_13681; ({ const Value t23251[] = {Value(0.0), Value((num(lift6_13701) / num(k_13688)))}; invoke(t23250, NM(165), SITE(15168), t23251, uint32_t(2)); }); });
}
if (truthy(({ const Value t23253 = ({ const Value t23252 = run9_13695; !truthy(t23252) ? t23252 : Value(!truthy(get(q2_13687, NM(978), SITE(15169)))); }); !truthy(t23253) ? t23253 : Value(equal(gait_13696, TX(443))); }))) {
(void)({ const Value t23254 = c2_13681; ({ const Value t23255[] = {Value((0.07 * std::sin(((ph_13698 * G.TAU20_1055) + 1.0))))}; invoke(t23254, NM(531), SITE(15170), t23255, uint32_t(1)); }); });
}

double turn4_13706 = (truthy(get(q2_13687, NM(584), SITE(15174))) ? ({ double t23263 = ({ double t23261 = ({ double t23258 = (-num(({ const Value t23256 = get(o_13686, NM(738), SITE(15171)); truthy(t23256) ? t23256 : Value(0.0); }))); (t23258 * num(({ const Value t23257 = get(q2_13687, NM(738), SITE(15172)); truthy(t23257) ? t23257 : Value(0.0); }))); }); (t23261 + (moving_13694 ? ({ double t23260 = ({ double t23259 = std::sin((((ph_13698 * G.TAU20_1055) * 2.0) + 1.0)); (t23259 * (equal(name_13682, TX(1334)) ? 0.035 : 0.025)); }); (t23260 * (truthy(run9_13695) ? 2.0 : 1.0)); }) : 0.0)); }); (t23263 - (truthy(({ const Value t23262 = run9_13695; !truthy(t23262) ? t23262 : Value(!truthy(get(q2_13687, NM(973), SITE(15173)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_13708 = (std::sin((num(wag_13693) * 1.3)) * 0.5);




if (truthy(({ const bool t23264 = big3_13692; !t23264 ? Value(t23264) : get(C4_13690, NM(204), SITE(15175)); }))) {
{
(void)({ const Value t23265 = get(C4_13690, NM(204), SITE(15176)); set(c2_13681, NM(140), t23265, SITE(15177)); t23265; });
double W8_13767 = (w_13691 * 1.5);
(void)({ const double t23266 = (num(al_13702) * 0.75); set(c2_13681, NM(163), Value(t23266), SITE(15178)); t23266; });
for (Walk t23267(legs_13703); t23267.next();) { const Value t23268 = listOf(t23267.now()); Value l_13768 = element(t23268, 1.0);
{
(void)f1452(l_13768, c2_13681);
(void)({ const double t23269 = W8_13767; set(c2_13681, NM(144), Value(t23269), SITE(15179)); t23269; });
(void)({ const Value t23270 = c2_13681; invoke(t23270, NM(145), SITE(15180), nullptr, uint32_t(0)); });
}
}
(void)f1458(W8_13767, q2_13687, c2_13681, swing3_13708, run9_13695, moving_13694, o_13686);
(void)f1453(Value(function(w1460, "", 0, {Value(W8_13767), c2_13681, q2_13687}, 2)), c2_13681, bob_13700);
if (truthy(get(q2_13687, NM(973), SITE(15181)))) {
(void)f1454(Value(function(w1461, "", 0, {q2_13687, Value(W8_13767), o_13686, c2_13681}, 2)), c2_13681, q2_13687, turn4_13706, bob_13700);
} else {
if (truthy(get(q2_13687, NM(167), SITE(15182)))) {
(void)f1454(Value(function(w1462, "", 0, {Value(W8_13767), c2_13681, q2_13687, o_13686, wag_13693, Value(moving_13694), Value(ph_13698)}, 2)), c2_13681, q2_13687, turn4_13706, bob_13700);
}
}
(void)({ const Value t23271 = al_13702; set(c2_13681, NM(163), t23271, SITE(15183)); t23271; });
}
}

(void)({ const Value t23272 = get(C4_13690, NM(289), SITE(15184)); set(c2_13681, NM(140), t23272, SITE(15185)); t23272; });
for (Walk t23273(legs_13703); t23273.next();) { const Value t23274 = listOf(t23273.now()); Value i_13775 = element(t23274, 0.0); Value l_13776 = element(t23274, 1.0);
if (!truthy(double(i32(num(i_13775)) & i32(1.0)))) {
(void)f1463(i_13775, l_13776, true, q2_13687, C4_13690, c2_13681, big3_13692);
}
}
(void)({ const Value t23276 = (truthy(({ const Value t23275 = get(q2_13687, NM(104), SITE(15188)); !truthy(t23275) ? t23275 : Value(less(element(get(q2_13687, NM(104), SITE(15189)), 5.0), Value(0.08), 1)); })) ? get(C4_13690, NM(766), SITE(15186)) : get(C4_13690, NM(166), SITE(15187))); set(c2_13681, NM(140), t23276, SITE(15190)); t23276; });
(void)f1458(0.0, q2_13687, c2_13681, swing3_13708, run9_13695, moving_13694, o_13686);
if (truthy(({ const Value t23278 = ({ const Value t23277 = get(q2_13687, NM(104), SITE(15191)); !truthy(t23277) ? t23277 : element(get(q2_13687, NM(104), SITE(15192)), 5.0); }); !truthy(t23278) ? t23278 : Value(!truthy(run9_13695)); }))) {
{
const Value t23279 = listOf(get(q2_13687, NM(104), SITE(15193))); Value X_13777 = element(t23279, 0.0); Value Y_13778 = element(t23279, 1.0); Value dx_13779 = element(t23279, 2.0); Value dy_13780 = element(t23279, 3.0); Value T4_13781 = element(t23279, 5.0);
(void)({ const Value t23280 = get(C4_13690, NM(766), SITE(15194)); set(c2_13681, NM(140), t23280, SITE(15195)); t23280; });
(void)({ const Value t23281 = T4_13781; set(c2_13681, NM(144), t23281, SITE(15196)); t23281; });
(void)({ const Value t23282 = c2_13681; invoke(t23282, NM(141), SITE(15197), nullptr, uint32_t(0)); });
Value ex_13782 = add(add(X_13777, dx_13779), Value(((swing3_13708 * 0.16) * std::fabs(num(dy_13780))))); Value up6_13783 = ({ const Value t23283 = get(q2_13687, NM(616), SITE(15198)); !truthy(t23283) ? t23283 : Value(moving_13694); });
if (truthy(up6_13783)) {
{
(void)({ const Value t23284 = c2_13681; ({ const Value t23285[] = {add(X_13777, element(get(q2_13687, NM(616), SITE(15199)), 0.0)), add(Y_13778, element(get(q2_13687, NM(616), SITE(15200)), 1.0))}; invoke(t23284, NM(148), SITE(15201), t23285, uint32_t(2)); }); });
(void)({ const Value t23286 = c2_13681; ({ const Value t23287[] = {add(add(X_13777, element(get(q2_13687, NM(616), SITE(15202)), 0.0)), Value(0.02)), add(add(Y_13778, element(get(q2_13687, NM(616), SITE(15203)), 1.0)), Value(0.06))}; invoke(t23286, NM(147), SITE(15204), t23287, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23288 = c2_13681; ({ const Value t23289[] = {ex_13782, add(Y_13778, Value((num(dy_13780) * 0.82)))}; invoke(t23288, NM(148), SITE(15205), t23289, uint32_t(2)); }); });
(void)({ const Value t23290 = c2_13681; ({ const Value t23291[] = {ex_13782, add(Y_13778, dy_13780)}; invoke(t23290, NM(147), SITE(15206), t23291, uint32_t(2)); }); });
}
}
(void)({ const Value t23292 = c2_13681; invoke(t23292, NM(145), SITE(15207), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_13687, NM(973), SITE(15208)))) {
(void)f1454(Value(function(w1465, "", 0, {C4_13690, c2_13681, q2_13687, o_13686}, 2)), c2_13681, q2_13687, turn4_13706, bob_13700);
}
(void)f1453(Value(function(w1466, "", 0, {C4_13690, c2_13681, q2_13687}, 2)), c2_13681, bob_13700);
for (Walk t23293(legs_13703); t23293.next();) { const Value t23294 = listOf(t23293.now()); Value i_13790 = element(t23294, 0.0); Value l_13791 = element(t23294, 1.0);
if (truthy(double(i32(num(i_13790)) & i32(1.0)))) {
(void)f1463(i_13790, l_13791, false, q2_13687, C4_13690, c2_13681, big3_13692);
}
}
(void)f1453(Value(function(w1467, "", 0, {q2_13687, C4_13690, c2_13681, o_13686, Value(big3_13692), name_13682}, 2)), c2_13681, bob_13700);
if (truthy(get(q2_13687, NM(973), SITE(15209)))) {
(void)f1454(Value(function(w1468, "", 0, {c2_13681, C4_13690, q2_13687, o_13686}, 2)), c2_13681, q2_13687, turn4_13706, bob_13700);
} else {
if (truthy(get(q2_13687, NM(167), SITE(15210)))) {
(void)f1454(Value(function(w1469, "", 0, {q2_13687, o_13686, Value(big3_13692), c2_13681, name_13682, C4_13690, Value(m3_13689), al_13702, Value(w_13691), wag_13693, Value(turn4_13706), Value(moving_13694), Value(ph_13698)}, 2)), c2_13681, q2_13687, turn4_13706, bob_13700);
}
}
if (truthy(({ const Value t23295 = get(q2_13687, NM(979), SITE(15211)); !truthy(t23295) ? t23295 : Value(big3_13692); }))) {
{
(void)({ const Value t23296 = get(C4_13690, NM(289), SITE(15212)); set(c2_13681, NM(140), t23296, SITE(15213)); t23296; });
(void)({ const double t23297 = (num(get(q2_13687, NM(407), SITE(15214))) * 0.1); set(c2_13681, NM(144), Value(t23297), SITE(15215)); t23297; });
(void)({ const Value t23298 = c2_13681; ({ const Value t23299[] = {get(q2_13687, NM(979), SITE(15216))}; invoke(t23298, NM(145), SITE(15217), t23299, uint32_t(1)); }); });
}
}
(void)({ const Value t23300 = c2_13681; invoke(t23300, NM(61), SITE(15218), nullptr, uint32_t(0)); });
return undefined;
}
// drawCar 41933
Value f1587(Value ctx_14749, Value i_14750, Value x_14751, Value y_14752, Value k_14753, Value o_14754) { Globals& G = *now_; if (missing(o_14754)) o_14754 = Value(object()); 
Value a2_14755 = element(G.ART_1167, i_14750); Value d_14756 = element(G.D3_1146, i_14750);
if (!truthy(a2_14755)) {
return undefined;
}
Value p_14757 = f1567(i_14750); Value dir_14758 = ({ const Value t25395 = get(o_14754, NM(96), SITE(16632)); truthy(t25395) ? t25395 : Value(1.0); }); double px3_14759 = (num(lengthOf(a2_14755, SITE(16633))) * num(k_14753)); bool auto3_14760 = (looseEqual(get(o_14754, NM(1068), SITE(16634)), null) || equal(get(o_14754, NM(1068), SITE(16635)), TX(1432))); double size2_14761 = (truthy(get(a2_14755, NM(350), SITE(16636))) ? (px3_14759 * 1.8) : px3_14759); Value lv_14762 = (auto3_14760 ? Value(((size2_14761 < 28.0) ? 0.0 : ((size2_14761 < 230.0) ? 1.0 : 2.0))) : get(o_14754, NM(1068), SITE(16637))); double fin_14763 = (auto3_14760 ? Jmin(1.0, Jmax(0.0, ((size2_14761 - 28.0) / 20.0))) : 1.0); double fin2_14764 = (auto3_14760 ? Jmin(1.0, Jmax(0.0, ((size2_14761 - 230.0) / 60.0))) : 1.0);
bool bare6_14765 = equal(get(o_14754, NM(143), SITE(16638)), TX(1433)); Value P14_14766 = (truthy(({ const Value t25396 = get(o_14754, NM(237), SITE(16640)); !truthy(t25396) ? t25396 : Value(!bare6_14765); })) ? get(o_14754, NM(237), SITE(16639)) : null); Value tone3_14767 = ({ const Value t25397 = get(o_14754, NM(256), SITE(16641)); truthy(t25397) ? t25397 : Value(function(w1588, "", 1, {}, 2)); }); Value ink_14768 = ({ const Value t25398 = get(o_14754, NM(204), SITE(16642)); truthy(t25398) ? t25398 : G.INK2_1140; }); Value fill_14769 = (truthy(P14_14766) ? ({ const Value t25399[] = {get(P14_14766, NM(110), SITE(16643))}; call(tone3_14767, undefined, t25399, uint32_t(1)); }) : ({ const Value t25401 = get(o_14754, NM(143), SITE(16644)); truthy(t25401) ? t25401 : (truthy(get(o_14754, NM(1069), SITE(16646))) ? ({ const Value t25400[] = {G.FILL_1141, get(o_14754, NM(1069), SITE(16645)), Value(0.3)}; call(G.mix4_1170, undefined, t25400, uint32_t(3)); }) : G.FILL_1141); })); Value lum2_14770 = (truthy(P14_14766) ? ({ const Value t25402[] = {get(P14_14766, NM(110), SITE(16647))}; call(G.lumOf_1178, undefined, t25402, uint32_t(1)); }) : Value(0.0)); Value sun_14771 = (truthy(P14_14766) ? ({ const Value t25403[] = {TX(259)}; call(tone3_14767, undefined, t25403, uint32_t(1)); }) : TX(259)); Value pale2_14772 = (truthy(P14_14766) ? ({ const Value t25404[] = {G.INK2_1140}; call(tone3_14767, undefined, t25404, uint32_t(1)); }) : ink_14768); bool tiny_14773 = (!truthy(lv_14762) && (px3_14759 < 26.0)); double W8_14774 = (truthy(get(o_14754, NM(1015), SITE(16649))) ? 0.85 : (auto3_14760 ? (equal(lv_14762, Value(2.0)) ? (1.2 + (0.3 * fin2_14764)) : Jmax((tiny_14773 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_14755, NM(350), SITE(16648))) ? (px3_14759 * 1.3) : px3_14759) - 34.0) / 80.0))))) : (equal(lv_14762, Value(2.0)) ? 1.5 : (truthy(lv_14762) ? Jmax(0.95, Jmin(1.2, (px3_14759 / 85.0))) : Jmax((tiny_14773 ? 0.6 : 0.7), Jmin(1.1, (px3_14759 / 55.0))))))); double u_14775 = (num(k_14753) / 100.0); Value roll4_14776 = ({ const Value t25405 = get(o_14754, NM(521), SITE(16650)); truthy(t25405) ? t25405 : Value(0.0); });
(void)({ const Value t25406 = ctx_14749; invoke(t25406, NM(54), SITE(16651), nullptr, uint32_t(0)); });
(void)({ const Value t25407 = ctx_14749; const Value t25409 = get(t25407, NM(163), SITE(16652)); const double t25410 = (num(t25409) * num(({ const Value t25411 = get(o_14754, NM(583), SITE(16653)); !t25411.none() ? t25411 : Value(1.0); }))); set(t25407, NM(163), Value(t25410), SITE(16654)); t25410; });
(void)({ const Value t25412 = ctx_14749; ({ const Value t25413[] = {x_14751, y_14752}; invoke(t25412, NM(165), SITE(16655), t25413, uint32_t(2)); }); });
(void)({ const Value t25414 = ctx_14749; ({ const Value t25415[] = {Value((num(dir_14758) * u_14775)), Value((-u_14775))}; invoke(t25414, NM(137), SITE(16656), t25415, uint32_t(2)); }); });
if (truthy(get(o_14754, NM(1070), SITE(16657)))) {
{
double h4_14817 = (num(get(element(get(a2_14755, NM(557), SITE(16658)), 0.0), NM(108), SITE(16659))) * 100.0);
(void)({ const Value t25416 = ctx_14749; ({ const Value t25417[] = {Value(0.0), Value(h4_14817)}; invoke(t25416, NM(165), SITE(16660), t25417, uint32_t(2)); }); });
(void)({ const Value t25418 = ctx_14749; ({ const Value t25419[] = {get(o_14754, NM(1070), SITE(16661))}; invoke(t25418, NM(531), SITE(16662), t25419, uint32_t(1)); }); });
(void)({ const Value t25420 = ctx_14749; ({ const Value t25421[] = {Value(0.0), Value((-h4_14817))}; invoke(t25420, NM(165), SITE(16663), t25421, uint32_t(2)); }); });
}
}
(void)({ const Value t25423 = ({ const Value t25422 = TX(72); set(ctx_14749, NM(139), t25422, SITE(16664)); t25422; }); set(ctx_14749, NM(138), t25423, SITE(16665)); t25423; });
Value base9_14777 = get(ctx_14749, NM(163), SITE(16666));
const Value t25426 = listOf(({ const Value t25425 = get(d_14756, NM(241), SITE(16667)); truthy(t25425) ? t25425 : listed({get(d_14756, NM(407), SITE(16668)), ({ const Value t25424[] = {i_14750}; call(G.lowOf_1174, undefined, t25424, uint32_t(1)); })}); })); Value topL_14780 = element(t25426, 0.0); Value footL_14781 = element(t25426, 1.0); Value edge5_14782 = ((!truthy(P14_14766) || bare6_14765) ? ink_14768 : ({ const Value t25427 = Value(function(w1591, "", 0, {ctx_14749, topL_14780, footL_14781, fill_14769, pale2_14772, lum2_14770}, 2)); call(t25427, undefined, nullptr, uint32_t(0)); }));
Value roof4_14783 = (truthy(({ const Value t25431 = ({ const Value t25430 = ({ const Value t25429 = P14_14766; !truthy(t25429) ? t25429 : get(P14_14766, NM(38), SITE(16670)); }); !truthy(t25430) ? t25430 : Value(!truthy(get(P14_14766, NM(1071), SITE(16671)))); }); !truthy(t25431) ? t25431 : Value(!bare6_14765); })) ? ({ const Value t25428[] = {get(P14_14766, NM(38), SITE(16669))}; call(tone3_14767, undefined, t25428, uint32_t(1)); }) : fill_14769); Value lit6_14784 = ((!truthy(P14_14766) || bare6_14765) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof4_14783, sun_14771, Value(0.0)})}));
if (truthy(({ const Value t25433 = ({ const Value t25432 = lengthOf(lit6_14784, SITE(16672)); !truthy(t25432) ? t25432 : get(o_14754, NM(190), SITE(16673)); }); !truthy(t25433) ? t25433 : Value(less(get(get(o_14754, NM(190), SITE(16674)), NM(117), SITE(16675)), Value(0.03), 1)); }))) {
(void)({ const Value t25434 = lit6_14784; ({ const Value t25435[] = {listed({Value((num(get(get(o_14754, NM(190), SITE(16676)), NM(0), SITE(16677))) * num(dir_14758))), get(get(o_14754, NM(190), SITE(16678)), NM(33), SITE(16679)), get(get(o_14754, NM(190), SITE(16680)), NM(117), SITE(16681)), roof4_14783, get(get(o_14754, NM(190), SITE(16682)), NM(110), SITE(16683)), Value(1.0)})}; invoke(t25434, NM(5), SITE(16684), t25435, uint32_t(1)); }); });
}


Value rgb8_14787 = ({ const Value t25440 = ({ const Value t25438 = ({ const Value t25436 = sun_14771; ({ const Value t25437[] = {regex(TX(1434), "gi")}; invoke(t25436, NM(1026), SITE(16685), t25437, uint32_t(1)); }); }); ({ const Value t25439[] = {Value(function(w1596, "", 1, {}, 2))}; invoke(t25438, NM(41), SITE(16686), t25439, uint32_t(1)); }); }); ({ const Value t25441[] = {TX(25)}; invoke(t25440, NM(42), SITE(16687), t25441, uint32_t(1)); }); }); Value grey_14788 = (truthy(P14_14766) ? ({ const Value t25442[] = {TX(1435)}; call(tone3_14767, undefined, t25442, uint32_t(1)); }) : ink_14768); Value rubber_14789 = (!truthy(P14_14766) ? ink_14768 : Value(function(w1597, "", 1, {ctx_14749, tone3_14767}, 2)));










if (!equal(ctx_14749, G.onto2_1149)) {
{
(void)(G.onto2_1149 = ctx_14749);
(G.canvas_1150 = (G.canvas_1150 + 1.0));
}
}
Value night10_14801 = ({ Value t25444 = (truthy(P14_14766) ? ({ const Value t25443[] = {TX(534)}; call(tone3_14767, undefined, t25443, uint32_t(1)); }) : TX(26)); add(t25444, Value(G.canvas_1150)); }); Value inked2_14803 = (truthy(P14_14766) ? grey_14788 : ink_14768);

Value lean5_14805 = ({ Value t25448 = ({ const Value t25445 = get(o_14754, NM(152), SITE(16688)); truthy(t25445) ? t25445 : Value(0.0); }); add(t25448, Value(({ Value t25447 = get(a2_14755, NM(746), SITE(16689)); (num(t25447) * (1.0 - num(({ const Value t25446 = get(o_14754, NM(983), SITE(16690)); truthy(t25446) ? t25446 : Value(0.0); })))); }))); });





Value wheel5_14813 = Value(function(w1636, "wheel5", 2, {o_14754, ctx_14749, roll4_14776, dir_14758, p_14757, lv_14762, Value(W8_14774), Value(u_14775), base9_14777, P14_14766, rubber_14789, ink_14768, tone3_14767, Value(fin2_14764), a2_14755, Value(bare6_14765), Value(tiny_14773)}, 2));

if (({ Value t25449 = get(o_14754, NM(267), SITE(16691)); !equal(t25449, ({ 0.0; undefined; })); })) {
{
(void)({ Value t25451 = ({ Value t25450 = get(a2_14755, NM(557), SITE(16692)); element(t25450, get(o_14754, NM(267), SITE(16693))); }); f1636(t25451, get(o_14754, NM(267), SITE(16694)), o_14754, ctx_14749, roll4_14776, dir_14758, p_14757, lv_14762, W8_14774, u_14775, base9_14777, P14_14766, rubber_14789, ink_14768, tone3_14767, fin2_14764, a2_14755, bare6_14765, tiny_14773); });
(void)({ const Value t25452 = ctx_14749; invoke(t25452, NM(61), SITE(16695), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25453 = ctx_14749; invoke(t25453, NM(54), SITE(16696), nullptr, uint32_t(0)); });
(void)f1614(o_14754, ctx_14749, lean5_14805, a2_14755, d_14756);
(void)f1605(get(p_14757, NM(513), SITE(16697)), (W8_14774 * 0.8), 0.6, undefined, P14_14766, fill_14769, base9_14777, ctx_14749, o_14754, lv_14762, d_14756, edge5_14782, grey_14788, ink_14768, u_14775, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787);
(void)({ Value t25454 = get(p_14757, NM(1072), SITE(16698)); f1590(t25454, (bare6_14765 ? null : G.VOID_1144), undefined, undefined, base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
(void)f1613(get(p_14757, NM(1073), SITE(16699)), lv_14762, tiny_14773, o_14754, fin2_14764, fin_14763, bare6_14765, W8_14774, ink_14768, ctx_14749, P14_14766, fill_14769, base9_14777, d_14756, tone3_14767, p_14757, inked2_14803, u_14775, grey_14788, edge5_14782, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787, night10_14801);
(void)({ const Value t25455 = ctx_14749; invoke(t25455, NM(61), SITE(16700), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25456 = lv_14762; !truthy(t25456) ? t25456 : P14_14766; }))) {
for (Walk t25457(get(p_14757, NM(1025), SITE(16701))); t25457.next();) { Value q2_15098 = t25457.now();
(void)f1519(ctx_14749, q2_15098, base9_14777, tone3_14767, !!truthy(get(o_14754, NM(1015), SITE(16702))));
}
} else {
if (truthy(lv_14762)) {
for (Walk t25458(get(p_14757, NM(1025), SITE(16703))); t25458.next();) { Value q2_15099 = t25458.now();
{
(void)({ const Value t25459 = base9_14777; set(ctx_14749, NM(163), t25459, SITE(16704)); t25459; });
(void)({ const Value t25460 = fill_14769; set(ctx_14749, NM(140), t25460, SITE(16705)); t25460; });
(void)({ const double t25461 = (2.0 * num(get(q2_15099, NM(108), SITE(16706)))); set(ctx_14749, NM(144), Value(t25461), SITE(16707)); t25461; });
(void)({ const Value t25462 = ctx_14749; invoke(t25462, NM(141), SITE(16708), nullptr, uint32_t(0)); });
(void)({ const Value t25463 = get(q2_15099, NM(168), SITE(16709)); ({ const Value t25464[] = {Value(function(w1640, "", 2, {ctx_14749}, 2))}; invoke(t25463, NM(12), SITE(16710), t25464, uint32_t(1)); }); });
(void)({ const Value t25465 = ctx_14749; invoke(t25465, NM(145), SITE(16711), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_14756, NM(436), SITE(16712)), TX(1436))) {
{
(void)({ Value t25466 = get(p_14757, NM(1058), SITE(16713)); f1590(t25466, (bare6_14765 ? null : G.VOID_1144), undefined, undefined, base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
(void)f1638(a2_14755, wheel5_14813, P14_14766, lv_14762, d_14756, o_14754, ctx_14749, base9_14777, fin_14763);
}
}
(void)({ const Value t25467 = ctx_14749; invoke(t25467, NM(54), SITE(16714), nullptr, uint32_t(0)); });
(void)f1614(o_14754, ctx_14749, lean5_14805, a2_14755, d_14756);
if (!tiny_14773) {
(void)f1605(get(p_14757, NM(528), SITE(16715)), (W8_14774 * 0.9), 0.8, undefined, P14_14766, fill_14769, base9_14777, ctx_14749, o_14754, lv_14762, d_14756, edge5_14782, grey_14788, ink_14768, u_14775, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787);
}
(void)f1613(get(p_14757, NM(1074), SITE(16716)), lv_14762, tiny_14773, o_14754, fin2_14764, fin_14763, bare6_14765, W8_14774, ink_14768, ctx_14749, P14_14766, fill_14769, base9_14777, d_14756, tone3_14767, p_14757, inked2_14803, u_14775, grey_14788, edge5_14782, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787, night10_14801);
(void)({ const Value t25468 = ctx_14749; invoke(t25468, NM(61), SITE(16717), nullptr, uint32_t(0)); });
(void)({ const Value t25469 = ctx_14749; invoke(t25469, NM(54), SITE(16718), nullptr, uint32_t(0)); });
(void)f1614(o_14754, ctx_14749, lean5_14805, a2_14755, d_14756);
if (truthy(({ const Value t25470 = get(p_14757, NM(238), SITE(16719)); !truthy(t25470) ? t25470 : lv_14762; }))) {
(void)f1590(get(p_14757, NM(238), SITE(16720)), null, Value((W8_14774 * 0.9)), Value((0.75 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775);
}
(void)({ Value t25471 = get(p_14757, NM(904), SITE(16721)); f1590(t25471, fill_14769, Value((truthy(P14_14766) ? 0.0 : W8_14774)), undefined, base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
if (truthy(P14_14766)) {
(void)f1602(get(p_14757, NM(904), SITE(16722)), Value(1.0), P14_14766, d_14756, ctx_14749, base9_14777, tone3_14767, p_14757, lv_14762, o_14754, px3_14759, a2_14755, i_14750, lit6_14784, topL_14780, footL_14781, lum2_14770, rgb8_14787, sun_14771);
}
(void)({ Value t25472 = get(p_14757, NM(189), SITE(16723)); Value t25473 = G.GLASS2_1142; f1590(t25472, t25473, Value((truthy(lv_14762) ? (W8_14774 * 0.7) : 0.0)), Value((0.7 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
if (truthy(({ const Value t25474 = get(p_14757, NM(1028), SITE(16724)); !truthy(t25474) ? t25474 : lv_14762; }))) {
{
(void)({ Value t25476 = get(p_14757, NM(1028), SITE(16725)); f1590(t25476, (truthy(P14_14766) ? ({ const Value t25475[] = {TX(1437)}; call(tone3_14767, undefined, t25475, uint32_t(1)); }) : fill_14769), Value((W8_14774 * 0.6)), Value((0.6 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
if (truthy(({ const Value t25477 = P14_14766; !truthy(t25477) ? t25477 : get(o_14754, NM(1015), SITE(16726)); }))) {
{
for (Walk t25478(get(p_14757, NM(1059), SITE(16727))); t25478.next();) { Value q2_15102 = t25478.now();
if ((({ Value t25479 = element(get(q2_15102, NM(33), SITE(16728)), 1.0); (num(t25479) - num(element(get(q2_15102, NM(33), SITE(16729)), 0.0))); }) > 1.5)) {
(void)f1518(ctx_14749, q2_15102, base9_14777, tone3_14767);
}
}
}
}
}
}
if (truthy(lv_14762)) {
for (Walk t25480(get(p_14757, NM(1029), SITE(16730))); t25480.next();) { Value q2_15103 = t25480.now();
if (truthy(P14_14766)) { (void)f1517(ctx_14749, q2_15103, base9_14777, tone3_14767, !!truthy(get(o_14754, NM(1015), SITE(16731))));
 } else { (void)f1590(get(q2_15103, NM(584), SITE(16732)), fill_14769, Value((W8_14774 * 0.6)), Value((0.6 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775);
 }
}
}
(void)f1610(get(p_14757, NM(236), SITE(16733)), P14_14766, lv_14762, W8_14774, ctx_14749, d_14756, o_14754, tone3_14767, base9_14777, fin2_14764, p_14757, a2_14755, rgb8_14787, edge5_14782, grey_14788, ink_14768, u_14775);
if (truthy(({ const Value t25481 = get(p_14757, NM(781), SITE(16734)); !truthy(t25481) ? t25481 : lv_14762; }))) {
(void)({ Value t25483 = get(p_14757, NM(781), SITE(16735)); f1590(t25483, (truthy(P14_14766) ? ({ const Value t25482[] = {TX(1438)}; call(tone3_14767, undefined, t25482, uint32_t(1)); }) : G.GLASS2_1142), Value((W8_14774 * 0.5)), Value((0.3 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
if (truthy(get(p_14757, NM(1061), SITE(16736)))) {
for (Walk t25484(get(p_14757, NM(1061), SITE(16737))); t25484.next();) { Value q2_15104 = t25484.now();
{
if (truthy(P14_14766)) {
(void)f1506(ctx_14749, q2_15104, base9_14777, rgb8_14787, !!truthy(get(o_14754, NM(1015), SITE(16738))));
} else {
if (!equal(get(q2_15104, NM(9), SITE(16739)), TX(1348))) {
(void)({ Value t25485 = get(q2_15104, NM(584), SITE(16740)); f1590(t25485, G.GLASS2_1142, undefined, undefined, base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
}
}
}
}
if (truthy(({ const Value t25486 = lv_14762; !truthy(t25486) ? t25486 : P14_14766; }))) {
{
Value L2_15105 = (truthy(get(o_14754, NM(1015), SITE(16742))) ? get(p_14757, NM(1015), SITE(16741)) : p_14757);
if (truthy(get(o_14754, NM(1015), SITE(16743)))) {
{
(void)({ const Value t25487 = get(L2_15105, NM(1062), SITE(16744)); ({ const Value t25488[] = {Value(function(w1641, "", 1, {ctx_14749, rgb8_14787, base9_14777, Value(fin2_14764), Value(u_14775)}, 2))}; invoke(t25487, NM(12), SITE(16745), t25488, uint32_t(1)); }); });
(void)({ const Value t25489 = get(L2_15105, NM(1063), SITE(16746)); ({ const Value t25490[] = {Value(function(w1642, "", 1, {ctx_14749, rgb8_14787, base9_14777, Value(fin2_14764), Value(u_14775)}, 2))}; invoke(t25489, NM(12), SITE(16747), t25490, uint32_t(1)); }); });
if (truthy(get(L2_15105, NM(1064), SITE(16748)))) {
{
(void)({ const double t25491 = (num(base9_14777) * fin2_14764); set(ctx_14749, NM(163), Value(t25491), SITE(16749)); t25491; });
(void)({ const Value t25493 = ({ const Value t25492[] = {TX(1439)}; call(tone3_14767, undefined, t25492, uint32_t(1)); }); set(ctx_14749, NM(49), t25493, SITE(16750)); t25493; });
(void)({ const Value t25494 = ctx_14749; ({ const Value t25495[] = {get(L2_15105, NM(1064), SITE(16751))}; invoke(t25494, NM(143), SITE(16752), t25495, uint32_t(1)); }); });
}
}
(void)f1607(get(L2_15105, NM(275), SITE(16753)), Jmax(1.1, (0.4 * u_14775)), (0.8 * fin_14763), lit6_14784, lum2_14770, ctx_14749, o_14754, u_14775, base9_14777, topL_14780, footL_14781, fill_14769, d_14756);
}
}
(void)({ Value t25496 = get(L2_15105, NM(524), SITE(16754)); f1607(t25496, (truthy(get(o_14754, NM(1015), SITE(16755))) ? Jmax(1.1, (0.42 * u_14775)) : (equal(lv_14762, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_14763), lit6_14784, lum2_14770, ctx_14749, o_14754, u_14775, base9_14777, topL_14780, footL_14781, fill_14769, d_14756); });
(void)f1608(get(L2_15105, NM(1075), SITE(16756)), fin_14763, lit6_14784, ctx_14749, lum2_14770, u_14775, base9_14777, topL_14780, footL_14781, fill_14769, d_14756);
if (equal(lv_14762, Value(2.0))) {
(void)({ Value t25497 = get(L2_15105, NM(1076), SITE(16757)); f1607(t25497, (truthy(get(o_14754, NM(1015), SITE(16758))) ? Jmax(0.8, (0.3 * u_14775)) : 0.8), (0.6 * fin2_14764), lit6_14784, lum2_14770, ctx_14749, o_14754, u_14775, base9_14777, topL_14780, footL_14781, fill_14769, d_14756); });
}
(void)f1599(get(p_14757, NM(904), SITE(16759)), P14_14766, lv_14762, W8_14774, edge5_14782, ctx_14749, lit6_14784, fin2_14764, u_14775, base9_14777, topL_14780, footL_14781, lum2_14770, fill_14769, d_14756);
}
} else {
if (truthy(P14_14766)) {
{
(void)f1599(get(p_14757, NM(904), SITE(16760)), P14_14766, lv_14762, W8_14774, edge5_14782, ctx_14749, lit6_14784, fin2_14764, u_14775, base9_14777, topL_14780, footL_14781, lum2_14770, fill_14769, d_14756);
}
} else {
if (truthy(lv_14762)) {
{
(void)({ Value t25498 = get(p_14757, NM(524), SITE(16761)); f1590(t25498, null, Value((equal(lv_14762, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
(void)f1590(get(p_14757, NM(1075), SITE(16762)), null, Value(0.9), Value((0.72 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775);
if (equal(lv_14762, Value(2.0))) {
(void)f1590(get(p_14757, NM(1076), SITE(16763)), null, Value(0.75), Value((0.5 * fin2_14764)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775);
}
}
}
}
}
if ((!tiny_14773 || !truthy(get(a2_14755, NM(350), SITE(16764))))) {
{
(void)({ Value t25499 = get(p_14757, NM(555), SITE(16765)); f1590(t25499, fill_14769, Value((truthy(P14_14766) ? 0.0 : W8_14774)), undefined, base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
if (truthy(({ const Value t25500 = P14_14766; !truthy(t25500) ? t25500 : get(p_14757, NM(555), SITE(16766)); }))) {
{
(void)f1602(get(p_14757, NM(555), SITE(16767)), undefined, P14_14766, d_14756, ctx_14749, base9_14777, tone3_14767, p_14757, lv_14762, o_14754, px3_14759, a2_14755, i_14750, lit6_14784, topL_14780, footL_14781, lum2_14770, rgb8_14787, sun_14771);
(void)f1599(get(p_14757, NM(555), SITE(16768)), P14_14766, lv_14762, W8_14774, edge5_14782, ctx_14749, lit6_14784, fin2_14764, u_14775, base9_14777, topL_14780, footL_14781, lum2_14770, fill_14769, d_14756);
}
}
}
}
(void)f1613(get(p_14757, NM(1077), SITE(16769)), lv_14762, tiny_14773, o_14754, fin2_14764, fin_14763, bare6_14765, W8_14774, ink_14768, ctx_14749, P14_14766, fill_14769, base9_14777, d_14756, tone3_14767, p_14757, inked2_14803, u_14775, grey_14788, edge5_14782, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787, night10_14801);
if (truthy(get(o_14754, NM(26), SITE(16770)))) {
(void)f1590(get(p_14757, NM(616), SITE(16771)), fill_14769, Value(W8_14774), undefined, base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775);
}

if (truthy(get(p_14757, NM(514), SITE(16772)))) {
(void)({ Value t25503 = get(p_14757, NM(514), SITE(16773)); Value t25504 = (truthy(get(o_14754, NM(515), SITE(16776))) ? TX(1440) : (truthy(get(o_14754, NM(26), SITE(16775))) ? TX(1441) : (truthy(P14_14766) ? ({ Value t25502 = element(({ const Value t25501[] = {i_14750}; call(G.tailAt_1172, undefined, t25501, uint32_t(1)); }), 1.0); f1643(t25502, 11.0, (truthy(get(o_14754, NM(1015), SITE(16774))) ? listed({TX(1442), TX(1443), TX(1444), TX(1445), TX(1446)}) : listed({TX(1447), TX(1448), TX(1449)})), ctx_14749, tone3_14767); }) : TX(1450)))); f1590(t25503, t25504, Value((equal(lv_14762, Value(2.0)) ? 0.6 : 0.0)), Value(0.35), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
if (truthy(get(p_14757, NM(520), SITE(16777)))) {
(void)({ Value t25506 = get(p_14757, NM(520), SITE(16778)); Value t25507 = (truthy(get(o_14754, NM(26), SITE(16781))) ? TX(1451) : (truthy(P14_14766) ? ({ Value t25505 = element(get(d_14756, NM(225), SITE(16779)), 1.0); f1643(t25505, 13.0, (truthy(get(o_14754, NM(1015), SITE(16780))) ? listed({TX(1452), TX(1453), TX(1454), TX(1455), TX(1456)}) : listed({TX(1457), TX(1458), TX(1459)})), ctx_14749, tone3_14767); }) : (equal(lv_14762, Value(2.0)) ? TX(1460) : null))); f1590(t25506, t25507, Value((truthy(lv_14762) ? 0.8 : 0.0)), Value((0.7 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
if (truthy(({ const Value t25508 = get(p_14757, NM(1078), SITE(16782)); !truthy(t25508) ? t25508 : Value(equal(lv_14762, Value(2.0))); }))) {
(void)({ Value t25510 = get(p_14757, NM(1078), SITE(16783)); f1590(t25510, (truthy(get(o_14754, NM(26), SITE(16784))) ? TX(1461) : ({ const Value t25509[] = {TX(1462)}; call(tone3_14767, undefined, t25509, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_14764)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
if (truthy(({ const Value t25512 = ({ const Value t25511 = get(p_14757, NM(1079), SITE(16785)); !truthy(t25511) ? t25511 : P14_14766; }); !truthy(t25512) ? t25512 : lv_14762; }))) {
{
(void)({ const Value t25513 = base9_14777; set(ctx_14749, NM(163), t25513, SITE(16786)); t25513; });
(void)({ const Value t25515 = ({ const Value t25514[] = {TX(1463)}; call(tone3_14767, undefined, t25514, uint32_t(1)); }); set(ctx_14749, NM(49), t25515, SITE(16787)); t25515; });
(void)({ const Value t25516 = ctx_14749; ({ const Value t25517[] = {get(p_14757, NM(1079), SITE(16788))}; invoke(t25516, NM(143), SITE(16789), t25517, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t25518 = get(p_14757, NM(549), SITE(16790)); !truthy(t25518) ? t25518 : lv_14762; }))) {
(void)({ Value t25520 = get(p_14757, NM(549), SITE(16791)); f1590(t25520, (truthy(P14_14766) ? ({ const Value t25519[] = {TX(1464)}; call(tone3_14767, undefined, t25519, uint32_t(1)); }) : TX(1465)), Value(0.7), Value((0.5 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
if (truthy(lv_14762)) {
{
(void)({ Value t25523 = get(p_14757, NM(1080), SITE(16792)); f1590(t25523, (truthy(({ const Value t25522 = get(d_14756, NM(1081), SITE(16794)); !truthy(t25522) ? t25522 : P14_14766; })) ? ({ const Value t25521[] = {get(d_14756, NM(1081), SITE(16793))}; call(tone3_14767, undefined, t25521, uint32_t(1)); }) : fill_14769), Value(0.9), Value((0.85 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
if (truthy(({ const Value t25524 = P14_14766; !truthy(t25524) ? t25524 : get(p_14757, NM(1080), SITE(16795)); }))) {
{
Value B12_15114 = ({ const Value t25533 = ({ const Value t25531 = ({ const Value t25529 = ({ const Value t25527 = ({ const Value t25525 = Value(array()); ({ const Value t25526[] = {get(d_14756, NM(1080), SITE(16796))}; invoke(t25525, NM(366), SITE(16797), t25526, uint32_t(1)); }); }); ({ const Value t25528[] = {TX(190)}; invoke(t25527, NM(42), SITE(16798), t25528, uint32_t(1)); }); }); ({ const Value t25530[] = {regex(TX(1466), "")}; invoke(t25529, NM(45), SITE(16799), t25530, uint32_t(1)); }); }); ({ const Value t25532[] = {Value(function(w1645, "", 1, {}, 2))}; invoke(t25531, NM(4), SITE(16800), t25532, uint32_t(1)); }); }); ({ const Value t25534[] = {Value(function(w1646, "", 1, {}, 2))}; invoke(t25533, NM(41), SITE(16801), t25534, uint32_t(1)); }); }); double y02_15115 = num(({ const Value t25535 = global(NM(39), SITE(16802)); ({ Arr* t25536 = array(1); spread(t25536, B12_15114); const Value t25536r = invoke(t25535, NM(259), SITE(16803), t25536->a, uint32_t(t25536->n)); keep(t25536); t25536r; }); })); double y12_15116 = num(({ const Value t25537 = global(NM(39), SITE(16804)); ({ Arr* t25538 = array(1); spread(t25538, B12_15114); const Value t25538r = invoke(t25537, NM(260), SITE(16805), t25538->a, uint32_t(t25538->n)); keep(t25538); t25538r; }); })); Value g_15117 = ({ const Value t25539 = ctx_14749; ({ const Value t25540[] = {Value(0.0), Value(y12_15116), Value(0.0), Value(y02_15115)}; invoke(t25539, NM(233), SITE(16806), t25540, uint32_t(4)); }); });
(void)({ const Value t25541 = g_15117; ({ const Value t25542[] = {Value(0.0), glue({TX(75), rgb8_14787, TX(1467)})}; invoke(t25541, NM(234), SITE(16807), t25542, uint32_t(2)); }); });
(void)({ const Value t25543 = g_15117; ({ const Value t25544[] = {Value(0.35), glue({TX(75), rgb8_14787, TX(1468)})}; invoke(t25543, NM(234), SITE(16808), t25544, uint32_t(2)); }); });
(void)({ const Value t25545 = g_15117; ({ const Value t25546[] = {Value(0.55), TX(1469)}; invoke(t25545, NM(234), SITE(16809), t25546, uint32_t(2)); }); });
(void)({ const Value t25547 = g_15117; ({ const Value t25548[] = {Value(1.0), TX(1470)}; invoke(t25547, NM(234), SITE(16810), t25548, uint32_t(2)); }); });
(void)({ const Value t25549 = base9_14777; set(ctx_14749, NM(163), t25549, SITE(16811)); t25549; });
(void)({ const Value t25550 = g_15117; set(ctx_14749, NM(49), t25550, SITE(16812)); t25550; });
(void)({ const Value t25551 = ctx_14749; ({ const Value t25552[] = {get(p_14757, NM(1080), SITE(16813))}; invoke(t25551, NM(143), SITE(16814), t25552, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t25553 = lv_14762; !truthy(t25553) ? t25553 : get(p_14757, NM(1036), SITE(16815)); }))) {
{
(void)({ Value t25555 = get(p_14757, NM(1036), SITE(16816)); f1590(t25555, (truthy(P14_14766) ? ({ const Value t25554[] = {TX(1437)}; call(tone3_14767, undefined, t25554, uint32_t(1)); }) : fill_14769), Value((W8_14774 * 0.6)), Value((0.6 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
if (truthy(({ const Value t25556 = P14_14766; !truthy(t25556) ? t25556 : get(o_14754, NM(1015), SITE(16817)); }))) {
{
for (Walk t25557(get(p_14757, NM(1060), SITE(16818))); t25557.next();) { Value q2_15120 = t25557.now();
if ((({ Value t25558 = element(get(q2_15120, NM(33), SITE(16819)), 1.0); (num(t25558) - num(element(get(q2_15120, NM(33), SITE(16820)), 0.0))); }) > 1.5)) {
(void)f1518(ctx_14749, q2_15120, base9_14777, tone3_14767);
}
}
}
}
}
}
if (truthy(({ const Value t25560 = get(p_14757, NM(514), SITE(16821)); !truthy(t25560) ? t25560 : ({ const Value t25559 = get(o_14754, NM(515), SITE(16822)); truthy(t25559) ? t25559 : get(o_14754, NM(26), SITE(16823)); }); }))) {
{
const Value t25562 = listOf(({ const Value t25561[] = {i_14750}; call(G.tailAt_1172, undefined, t25561, uint32_t(1)); })); Value X_15121 = element(t25562, 0.0); Value Y_15122 = element(t25562, 1.0); Value hot3_15123 = get(o_14754, NM(515), SITE(16824)); double r_15124 = ({ double t25563 = (truthy(hot3_15123) ? 26.0 : 13.0); Jmax(t25563, ((truthy(hot3_15123) ? 8.0 : 3.6) / u_14775)); }); Value g_15125 = ({ const Value t25564 = ctx_14749; ({ const Value t25565[] = {X_15121, Y_15122, Value(0.0), X_15121, Y_15122, Value(r_15124)}; invoke(t25564, NM(244), SITE(16825), t25565, uint32_t(6)); }); });
for (Walk t25566((truthy(hot3_15123) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t25566.next();) { const Value t25567 = listOf(t25566.now()); Value q2_15126 = element(t25567, 0.0); Value v_15127 = element(t25567, 1.0);
(void)({ const Value t25568 = g_15125; ({ const Value t25569[] = {q2_15126, glue({TX(1471), Value((truthy(hot3_15123) ? 66.0 : 48.0)), TX(25), Value((truthy(hot3_15123) ? 52.0 : 40.0)), TX(25), v_15127, TX(76)})}; invoke(t25568, NM(234), SITE(16826), t25569, uint32_t(2)); }); });
}
(void)({ const Value t25570 = base9_14777; set(ctx_14749, NM(163), t25570, SITE(16827)); t25570; });
(void)({ const Value t25571 = g_15125; set(ctx_14749, NM(49), t25571, SITE(16828)); t25571; });
(void)({ const Value t25572 = ctx_14749; ({ const Value t25573[] = {Value((num(X_15121) - r_15124)), Value((num(Y_15122) - r_15124)), Value((2.0 * r_15124)), Value((2.0 * r_15124))}; invoke(t25572, NM(243), SITE(16829), t25573, uint32_t(4)); }); });
if (truthy(hot3_15123)) {
{
(void)({ const Value t25574 = TX(253); set(ctx_14749, NM(49), t25574, SITE(16830)); t25574; });
double c2_15128 = Jmax(2.4, (1.1 / u_14775)); double h4_15129 = Jmax(5.0, (1.7 / u_14775));
(void)({ const Value t25575 = ctx_14749; ({ const Value t25576[] = {Value((num(X_15121) - c2_15128)), Value((num(Y_15122) - h4_15129)), Value((2.0 * c2_15128)), Value((2.0 * h4_15129))}; invoke(t25575, NM(243), SITE(16831), t25576, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t25577 = ctx_14749; invoke(t25577, NM(61), SITE(16832), nullptr, uint32_t(0)); });
if (equal(get(d_14756, NM(436), SITE(16833)), TX(1436))) {
(void)f1638(a2_14755, wheel5_14813, P14_14766, lv_14762, d_14756, o_14754, ctx_14749, base9_14777, fin_14763);
}
(void)({ const Value t25578 = ctx_14749; invoke(t25578, NM(54), SITE(16834), nullptr, uint32_t(0)); });
(void)f1614(o_14754, ctx_14749, lean5_14805, a2_14755, d_14756);
if (truthy(({ const bool t25579 = (!tiny_14773 || !truthy(get(a2_14755, NM(350), SITE(16835)))); t25579 ? Value(t25579) : get(d_14756, NM(619), SITE(16836)); }))) {
(void)f1605(get(p_14757, NM(459), SITE(16837)), W8_14774, 1.0, undefined, P14_14766, fill_14769, base9_14777, ctx_14749, o_14754, lv_14762, d_14756, edge5_14782, grey_14788, ink_14768, u_14775, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787);
}
if (truthy(({ const Value t25581 = get(p_14757, NM(174), SITE(16838)); !truthy(t25581) ? t25581 : ({ const bool t25580 = (!tiny_14773 || !truthy(get(a2_14755, NM(350), SITE(16839)))); t25580 ? Value(t25580) : get(d_14756, NM(619), SITE(16840)); }); }))) {
{
(void)({ Value t25583 = get(p_14757, NM(174), SITE(16841)); f1590(t25583, (truthy(P14_14766) ? ({ const Value t25582[] = {TX(1472)}; call(tone3_14767, undefined, t25582, uint32_t(1)); }) : fill_14769), Value(W8_14774), Value(1.0), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
if (truthy(P14_14766)) {
{
Value g_15130 = ({ const Value t25584 = ctx_14749; ({ const Value t25585[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t25584, NM(233), SITE(16842), t25585, uint32_t(4)); }); });
(void)({ const Value t25586 = g_15130; ({ const Value t25587[] = {Value(0.0), TX(1433)}; invoke(t25586, NM(234), SITE(16843), t25587, uint32_t(2)); }); });
(void)({ const Value t25588 = g_15130; ({ const Value t25589[] = {Value(1.0), TX(1473)}; invoke(t25588, NM(234), SITE(16844), t25589, uint32_t(2)); }); });
(void)({ const Value t25590 = base9_14777; set(ctx_14749, NM(163), t25590, SITE(16845)); t25590; });
(void)({ const Value t25591 = g_15130; set(ctx_14749, NM(49), t25591, SITE(16846)); t25591; });
(void)({ const Value t25592 = ctx_14749; ({ const Value t25593[] = {get(p_14757, NM(174), SITE(16847))}; invoke(t25592, NM(143), SITE(16848), t25593, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_14762)) {
(void)f1590(get(p_14757, NM(1082), SITE(16849)), null, Value(0.85), Value((0.6 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775);
}
(void)f1613(get(p_14757, NM(1083), SITE(16850)), lv_14762, tiny_14773, o_14754, fin2_14764, fin_14763, bare6_14765, W8_14774, ink_14768, ctx_14749, P14_14766, fill_14769, base9_14777, d_14756, tone3_14767, p_14757, inked2_14803, u_14775, grey_14788, edge5_14782, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787, night10_14801);
if (!equal(get(o_14754, NM(1084), SITE(16851)), Value(false))) {
{
Value g_15131 = get(p_14757, NM(543), SITE(16852)); Value coat3_15132 = Value(function(w1647, "coat3", 0, {Value(tiny_14773), base9_14777, ctx_14749, ink_14768, grey_14788, Value(W8_14774), g_15131, P14_14766, tone3_14767, Value(u_14775)}, 2));
if (truthy(g_15131)) {
{
(void)({ const Value t25594[] = {get(g_15131, NM(753), SITE(16853)), get(g_15131, NM(1085), SITE(16854)), get(g_15131, NM(792), SITE(16855))}; call(coat3_15132, undefined, t25594, uint32_t(3)); });
(void)({ const Value t25595[] = {get(g_15131, NM(640), SITE(16856)), get(g_15131, NM(979), SITE(16857))}; call(coat3_15132, undefined, t25595, uint32_t(2)); });
}
}
if (truthy(get(d_14756, NM(1027), SITE(16858)))) {
{
const Value t25596 = listOf(get(d_14756, NM(1027), SITE(16859))); Value hx7_15137 = element(t25596, 0.0); Value hy2_15138 = element(t25596, 1.0); Value t_15139 = element(t25596, 2.0); Value kind3_15140 = element(t25596, 3.0);
(void)({ const Value t25597 = ctx_14749; invoke(t25597, NM(54), SITE(16860), nullptr, uint32_t(0)); });
(void)({ const Value t25598 = ctx_14749; ({ const Value t25599[] = {hx7_15137, hy2_15138}; invoke(t25598, NM(165), SITE(16861), t25599, uint32_t(2)); }); });
(void)({ const Value t25600 = ctx_14749; ({ const Value t25601[] = {Value((-num(t_15139)))}; invoke(t25600, NM(531), SITE(16862), t25601, uint32_t(1)); }); });
(void)({ Value t25602 = call(G.HAT_1161, undefined, nullptr, uint32_t(0)); f1590(t25602, (tiny_14773 ? ink_14768 : f1598(P14_14766, tone3_14767, d_14756)), Value((W8_14774 * 0.9)), undefined, base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
if (truthy(lv_14762)) {
(void)({ Value t25603 = call(G.VISOR_1162, undefined, nullptr, uint32_t(0)); f1590(t25603, G.GLASS2_1142, Value((W8_14774 * 0.6)), Value((0.8 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
if (truthy(kind3_15140)) {
(void)({ Value t25604 = call(G.PEAK_1163, undefined, nullptr, uint32_t(0)); f1590(t25604, f1598(P14_14766, tone3_14767, d_14756), Value((W8_14774 * 0.8)), undefined, base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
(void)({ const Value t25605 = ctx_14749; invoke(t25605, NM(61), SITE(16863), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_14755, NM(907), SITE(16864)))) {
{
Value q2_15141 = get(a2_14755, NM(907), SITE(16865)); double X_15142 = (num(get(q2_15141, NM(0), SITE(16866))) * 100.0); double Y_15143 = (num(get(q2_15141, NM(33), SITE(16867))) * 100.0); double R3_15144 = (num(get(q2_15141, NM(108), SITE(16868))) * 100.0); Value t_15145 = ({ const Value t25606 = get(o_14754, NM(907), SITE(16869)); !t25606.none() ? t25606 : roll4_14776; }); Value s2_15146 = ({ const Value t25607 = get(o_14754, NM(510), SITE(16870)); truthy(t25607) ? t25607 : Value(0.0); });
(void)({ const Value t25608 = grey_14788; set(ctx_14749, NM(140), t25608, SITE(16871)); t25608; });
if (less(s2_15146, Value(1.0), 0)) {
for (Walk t25609((truthy(lv_14762) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t25609.next();) { Value tip2_15147 = t25609.now();
{
(void)({ const Value t25610 = ctx_14749; invoke(t25610, NM(141), SITE(16872), nullptr, uint32_t(0)); });
{ double n3_15148 = 0.0;
for (; ({ double t25612 = n3_15148; less(Value(t25612), get(q2_15141, NM(1086), SITE(16873)), 0); }); (n3_15148 = (n3_15148 + 1.0))) {
{
double h4_15149 = std::cos(num(add(t_15145, Value(({ double t25614 = ({ double t25613 = n3_15148; (t25613 * G.TAU21_1139); }); (t25614 / num(get(q2_15141, NM(1086), SITE(16874)))); }))))); double z_15150 = std::fabs(std::sin(num(add(t_15145, Value(({ double t25616 = ({ double t25615 = n3_15148; (t25615 * G.TAU21_1139); }); (t25616 / num(get(q2_15141, NM(1086), SITE(16875)))); })))))); double e_15151 = (R3_15144 * h4_15149);
if ((std::fabs(e_15151) < 12.0)) {
continue;
}
double c2_15152 = (6.5 + (4.0 * z_15150)); double f3_15153 = (((e_15151 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_15149) * 1.5))); double g_15154 = (e_15151 - f3_15153);
if (truthy(tip2_15147)) {
{
(void)({ const Value t25617 = ctx_14749; ({ const Value t25618[] = {Value((X_15142 - (c2_15152 * 0.62))), Value((Y_15143 + g_15154))}; invoke(t25617, NM(148), SITE(16876), t25618, uint32_t(2)); }); });
(void)({ const Value t25619 = ctx_14749; ({ const Value t25620[] = {Value((X_15142 - (c2_15152 * 0.5))), Value((Y_15143 + e_15151)), Value(X_15142), Value((Y_15143 + e_15151))}; invoke(t25619, NM(329), SITE(16877), t25620, uint32_t(4)); }); });
(void)({ const Value t25621 = ctx_14749; ({ const Value t25622[] = {Value((X_15142 + (c2_15152 * 0.4))), Value((Y_15143 + e_15151)), Value((X_15142 + (c2_15152 * 0.5))), Value((Y_15143 + g_15154))}; invoke(t25621, NM(329), SITE(16878), t25622, uint32_t(4)); }); });
(void)({ const Value t25623 = ctx_14749; invoke(t25623, NM(146), SITE(16879), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t25624 = ctx_14749; ({ const Value t25625[] = {Value((X_15142 - 4.0)), Value((Y_15143 + (e_15151 * 0.1)))}; invoke(t25624, NM(148), SITE(16880), t25625, uint32_t(2)); }); });
(void)({ const Value t25626 = ctx_14749; ({ const Value t25627[] = {Value((X_15142 - 4.0)), Value((Y_15143 + (e_15151 * 0.25))), Value((X_15142 - (c2_15152 * 1.25))), Value((Y_15143 + (e_15151 * 0.4))), Value((X_15142 - c2_15152)), Value((Y_15143 + (e_15151 * 0.66)))}; invoke(t25626, NM(340), SITE(16881), t25627, uint32_t(6)); }); });
(void)({ const Value t25628 = ctx_14749; ({ const Value t25629[] = {Value((X_15142 - (c2_15152 * 0.72))), Value((Y_15143 + e_15151)), Value(X_15142), Value((Y_15143 + e_15151))}; invoke(t25628, NM(329), SITE(16882), t25629, uint32_t(4)); }); });
(void)({ const Value t25630 = ctx_14749; ({ const Value t25631[] = {Value((X_15142 + (c2_15152 * 0.5))), Value((Y_15143 + e_15151)), Value((X_15142 + (c2_15152 * 0.62))), Value((Y_15143 + (e_15151 * 0.66)))}; invoke(t25630, NM(329), SITE(16883), t25631, uint32_t(4)); }); });
(void)({ const Value t25632 = ctx_14749; ({ const Value t25633[] = {Value((X_15142 + (c2_15152 * 0.75))), Value((Y_15143 + (e_15151 * 0.4))), Value((X_15142 + 4.0)), Value((Y_15143 + (e_15151 * 0.25))), Value((X_15142 + 4.0)), Value((Y_15143 + (e_15151 * 0.1)))}; invoke(t25632, NM(340), SITE(16884), t25633, uint32_t(6)); }); });
(void)({ const Value t25634 = ctx_14749; invoke(t25634, NM(146), SITE(16885), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_15147)) {
{
if (truthy(P14_14766)) {
{
(void)({ const double t25635 = (num(base9_14777) * (1.0 - num(s2_15146))); set(ctx_14749, NM(163), Value(t25635), SITE(16886)); t25635; });
(void)({ const Value t25637 = ({ const Value t25636[] = {TX(1474)}; call(tone3_14767, undefined, t25636, uint32_t(1)); }); set(ctx_14749, NM(49), t25637, SITE(16887)); t25637; });
(void)({ const Value t25638 = ctx_14749; invoke(t25638, NM(143), SITE(16888), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t25639 = (num(base9_14777) * (1.0 - num(s2_15146))); set(ctx_14749, NM(163), Value(t25639), SITE(16889)); t25639; });
(void)({ const Value t25641 = (truthy(P14_14766) ? ({ const Value t25640[] = {TX(1475)}; call(tone3_14767, undefined, t25640, uint32_t(1)); }) : fill_14769); set(ctx_14749, NM(49), t25641, SITE(16890)); t25641; });
(void)({ const Value t25642 = ctx_14749; invoke(t25642, NM(143), SITE(16891), nullptr, uint32_t(0)); });
(void)f1589(Value((W8_14774 * 0.9)), Value((0.9 * (1.0 - num(s2_15146)))), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25643 = ctx_14749; invoke(t25643, NM(145), SITE(16892), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_15146, Value(0.0), 1)) {
{
(void)({ const Value t25644 = ctx_14749; invoke(t25644, NM(141), SITE(16893), nullptr, uint32_t(0)); });
(void)({ const Value t25645 = ctx_14749; ({ const Value t25646[] = {Value(X_15142), Value(Y_15143), Value(7.0), Value(R3_15144), Value(0.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t25645, NM(142), SITE(16894), t25646, uint32_t(7)); }); });
(void)f1589(Value(0.8), Value((0.45 * num(s2_15146))), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25647 = ctx_14749; invoke(t25647, NM(145), SITE(16895), nullptr, uint32_t(0)); });
(void)({ const Value t25648 = ctx_14749; invoke(t25648, NM(141), SITE(16896), nullptr, uint32_t(0)); });
(void)({ const Value t25649 = ctx_14749; ({ const Value t25650[] = {Value(X_15142), Value((Y_15143 - R3_15144))}; invoke(t25649, NM(148), SITE(16897), t25650, uint32_t(2)); }); });
(void)({ const Value t25651 = ctx_14749; ({ const Value t25652[] = {Value(X_15142), Value((Y_15143 + R3_15144))}; invoke(t25651, NM(147), SITE(16898), t25652, uint32_t(2)); }); });
(void)f1589(Value(2.2), Value((0.22 * num(s2_15146))), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25653 = ctx_14749; invoke(t25653, NM(145), SITE(16899), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t25654 = ctx_14749; invoke(t25654, NM(61), SITE(16900), nullptr, uint32_t(0)); });
(void)({ const Value t25655 = ctx_14749; invoke(t25655, NM(61), SITE(16901), nullptr, uint32_t(0)); });
return undefined;
}
Value w1587(const Call& c) { (void)c;  return Value(f1587(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 43024
Value w1642(const Call& c) { (void)c;   const Value ctx_14749 = c.fn->held_()[0]; const Value rgb8_14787 = c.fn->held_()[1]; const Value base9_14777 = c.fn->held_()[2]; const double fin2_14764 = num(c.fn->held_()[3]); const double u_14775 = num(c.fn->held_()[4]);  Value q2_15107 = c[0]; 
return f1609(q2_15107, 0.0, ctx_14749, rgb8_14787, base9_14777, fin2_14764, u_14775);
}
// function 43798
Value w1649(const Call& c) { Globals& G = *now_; (void)c;     Value p_15159 = c[0]; 
return ({ const Value t26999[] = {p_15159, Value(71.0)}; call(G.perlin_1213, undefined, t26999, uint32_t(2)); });
}
// mass 43988
Value f1655(Value l_15305, Value r_15306, Value x_15307, Value foot7_15308, Value tall_15309, double wa_15310, Value full_15311, Value lean5_15312, Value z_15313) { if (missing(full_15311)) full_15311 = Value(1.4); if (missing(lean5_15312)) lean5_15312 = Value(0.0); if (missing(z_15313)) z_15313 = Value(0.0); 
double y_15314 = 0.0;
{ double g_15315 = 0.0;
for (; (g_15315 < 30.0); (g_15315 = (g_15315 + 1.0))) {
{
double u_15316 = (y_15314 / num(tall_15309)); double hw_15317 = ((wa_15310 * Jpow(Jmax(0.0, (1.0 - Jpow(u_15316, num(full_15311)))), 0.62)) * num(({ const Value t27179[] = {Value(0.86), Value(1.12)}; call(r_15306, undefined, t27179, uint32_t(2)); })));
if (((u_15316 > 0.93) || (hw_15317 < 0.012))) {
break;
}
double R02_15318 = ({ double t27182 = (num(tall_15309) * 0.36); Jmin(Jmin((hw_15317 * 0.72), t27182), ({ double t27181 = (num(tall_15309) * 0.1); Jmax(t27181, (hw_15317 * num(({ const Value t27180[] = {Value(0.36), Value(0.52)}; call(r_15306, undefined, t27180, uint32_t(2)); })))); })); }); double n3_15319 = Jmax(1.0, Jround((((hw_15317 - (R02_15318 * 0.6)) * 2.0) / (R02_15318 * 1.15))));
(void)({ const Value t27183 = l_15305; ({ const Value t27184[] = {listed({add(x_15307, Value((num(lean5_15312) * y_15314))), add(add(foot7_15308, Value(y_15314)), Value((R02_15318 * 0.3))), Value((num(z_15313) - (hw_15317 * 0.5))), Value(Jmin((hw_15317 * 0.86), ((num(tall_15309) - y_15314) * 0.62)))})}; invoke(t27183, NM(5), SITE(17909), t27184, uint32_t(1)); }); });
{ double k_15320 = 0.0;
for (; (k_15320 < n3_15319); (k_15320 = (k_15320 + 1.0))) {
{
Value q2_15321 = ((n3_15319 > 1.0) ? Value((((num(({ double t27187 = k_15320; add(Value(t27187), ({ const Value t27186[] = {Value((-0.3)), Value(0.3)}; call(r_15306, undefined, t27186, uint32_t(2)); })); })) / (n3_15319 - 1.0)) * 2.0) - 1.0)) : ({ const Value t27188[] = {Value((-0.15)), Value(0.15)}; call(r_15306, undefined, t27188, uint32_t(2)); })); double R3_15322 = (R02_15318 * num(({ const Value t27189[] = {Value(0.72), Value(1.25)}; call(r_15306, undefined, t27189, uint32_t(2)); })));
(void)({ const Value t27190 = l_15305; ({ const Value t27191[] = {listed({({ Value t27192 = add(x_15307, Value((num(lean5_15312) * y_15314))); add(t27192, Value((num(q2_15321) * (hw_15317 - (R3_15322 * 0.7))))); }), ({ Value t27194 = add(foot7_15308, Value(y_15314)); add(t27194, Value((R3_15322 * num(({ const Value t27193[] = {Value(0.1), Value(0.55)}; call(r_15306, undefined, t27193, uint32_t(2)); }))))); }), Value((num(add(z_15313, Value(((0.5 * hw_15317) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_15321) * num(q2_15321))))))))) - (R3_15322 * 0.4))), Value(R3_15322)})}; invoke(t27190, NM(5), SITE(17910), t27191, uint32_t(1)); }); });
}
} }
(void)(y_15314 = ({ double t27196 = y_15314; (t27196 + (R02_15318 * num(({ const Value t27195[] = {Value(0.62), Value(0.92)}; call(r_15306, undefined, t27195, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// anvil 44085
Value w1657(const Call& c) { Globals& G = *now_; (void)c;     Value body3_15337 = c[0]; Value W8_15338 = c[1]; Value seed2_15339 = c[2]; Value ph_15340 = c[3]; Value p_15341 = c[4]; const Value t27212 = c[5]; needObject(t27212); Value cx_15342 = get(t27212, NM(0), SITE(17911)); Value wa_15343 = get(t27212, NM(1116), SITE(17912)); Value k_15344 = get(t27212, NM(117), SITE(17913)); Value foot7_15345 = get(t27212, NM(173), SITE(17914)); 
Value r_15346 = ({ const Value t27213[] = {seed2_15339, Value(32.0)}; call(G.dice3_1225, undefined, t27213, uint32_t(2)); }); Value age2_15347 = ({ const Value t27217 = ({ Value t27215; t27215 = ({ const Value t27216 = p_15341; if (t27216.none()) goto L27214; get(t27216, NM(1117), SITE(17915)); }); L27214: t27215; }); !t27217.none() ? t27217 : Value(1.0); }); Value s1_15348 = ({ const Value t27218[] = {seed2_15339, Value(21.0)}; call(G.hash_29, undefined, t27218, uint32_t(2)); }); Value s2_15349 = ({ const Value t27219[] = {seed2_15339, Value(22.0)}; call(G.hash_29, undefined, t27219, uint32_t(2)); }); Value ice_15350 = ({ const Value t27220[] = {age2_15347, Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t27220, uint32_t(3)); }); Value gone2_15351 = ({ const Value t27221[] = {age2_15347, Value(1.25), Value(1.9)}; call(G.ease_28, undefined, t27221, uint32_t(3)); }); double al_15352 = ({ double t27223 = (num(cx_15342) - (num(W8_15338) * 0.05)); Jmin(t27223, (num(W8_15338) * num(({ const Value t27222[] = {Value(0.4), Value(0.54)}; call(r_15346, undefined, t27222, uint32_t(2)); })))); }); double ar_15353 = ({ double t27225 = ((num(W8_15338) * 0.94) - num(cx_15342)); Jmin(t27225, (num(wa_15343) * num(({ const Value t27224[] = {Value(1.5), Value(2.1)}; call(r_15346, undefined, t27224, uint32_t(2)); })))); }); Value top0_15354 = ({ const Value t27226[] = {Value(0.885), Value(0.915)}; call(r_15346, undefined, t27226, uint32_t(2)); }); double dome3_15355 = ({ Value t27228 = ({ const Value t27227[] = {Value(0.018), Value(0.05)}; call(r_15346, undefined, t27227, uint32_t(2)); }); (num(t27228) * (1.0 - num(gone2_15351))); }); Value droop_15356 = ({ const Value t27229[] = {Value(0.02), Value(0.06)}; call(r_15346, undefined, t27229, uint32_t(2)); }); Value thin2_15357 = ({ const Value t27230[] = {Value(0.03), Value(0.05)}; call(r_15346, undefined, t27230, uint32_t(2)); }); double rain2_15358 = ({ Value t27235 = ({ const Value t27234 = ({ Value t27232; t27232 = ({ const Value t27233 = p_15341; if (t27233.none()) goto L27231; get(t27233, NM(83), SITE(17916)); }); L27231: t27232; }); !t27234.none() ? t27234 : Value(1.0); }); (num(t27235) * (1.0 - (0.5 * num(gone2_15351)))); }); double rx_15359 = (num(cx_15342) - (num(wa_15343) * num(({ const Value t27236[] = {Value(0.1), Value(0.5)}; call(r_15346, undefined, t27236, uint32_t(2)); })))); double rw_15360 = (num(wa_15343) * num(({ const Value t27237[] = {Value(0.6), Value(0.95)}; call(r_15346, undefined, t27237, uint32_t(2)); })));
return Value(function(w1658, "", 3, {body3_15337, cx_15342, Value(ar_15353), Value(al_15352), ice_15350, s1_15348, s2_15349, k_15344, gone2_15351, ph_15340, wa_15343, top0_15354, Value(dome3_15355), thin2_15357, droop_15356, foot7_15345, Value(rain2_15358), Value(rx_15359), Value(rw_15360)}, 2));
}
// is 44817
Value f1671(Value k_15736, Value R3_15702) { 
return (truthy(get(R3_15702, NM(1166), SITE(18225))) ? ({ const Value t28060 = R3_15702; ({ const Value t28061[] = {k_15736}; invoke(t28060, NM(1166), SITE(18224), t28061, uint32_t(1)); }); }) : Value((truthy(element(R3_15702, k_15736)) ? 1.0 : 0.0)));
}
// valley2 45521
Value f1692(Value K_16023, Value H6_16024, Value a2_16025, Value was_16026, Value z_16027) { Globals& G = *now_; 
if ((less(z_16027, Value(480.0), 0) || less(was_16026, Value(16000.0), 1))) {
return undefined;
}
const Value t28428 = K_16023; needObject(t28428); Value c2_16028 = get(t28428, NM(110), SITE(18563)); Value css11_16029 = get(t28428, NM(198), SITE(18564)); Value mixc14_16030 = get(t28428, NM(199), SITE(18565)); Value L2_16031 = get(t28428, NM(154), SITE(18566)); Value box10_16032 = get(t28428, NM(212), SITE(18567)); Value right_16033 = get(t28428, NM(272), SITE(18568)); Value s2_16034 = get(t28428, NM(64), SITE(18569)); Value PX_16035 = get(t28428, NM(268), SITE(18570)); Value PY_16036 = get(t28428, NM(269), SITE(18571)); Value f3_16037 = get(t28428, NM(166), SITE(18572)); Value dz_16038 = get(t28428, NM(257), SITE(18573)); Value world_16039 = get(t28428, NM(101), SITE(18574)); Value land_16040 = get(t28428, NM(63), SITE(18575)); Value here3_16041 = get(t28428, NM(102), SITE(18576)); Value bot_16042 = get(t28428, NM(266), SITE(18577)); double zz_16043 = std::sqrt((num(was_16026) * num(z_16027))); double m3_16044 = (num(f3_16037) / num(add(Value(zz_16043), dz_16038))); double G15_16045 = 2600.0; Value eye3_16046 = ({ const Value t28429 = get(K_16023, NM(588), SITE(18578)); !t28429.none() ? t28429 : get(here3_16041, NM(344), SITE(18579)); }); Value x02_16047 = ({ const Value t28430[] = {s2_16034, Value(zz_16043)}; call(PX_16035, undefined, t28430, uint32_t(2)); });

Value P14_16050 = Value(array());
double y02_16051 = 1000000000.0; double y12_16052 = (-1000000000.0);
{ double x_16067 = (num(get(box10_16032, NM(0), SITE(18580))) - 20.0);
for (; ({ double t28432 = x_16067; less(Value(t28432), add(right_16033, Value(40.0)), 2); }); (void)(x_16067 = (x_16067 + 20.0))) {
{
Value X_16068 = add(s2_16034, Value(((x_16067 - num(x02_16047)) / m3_16044))); Value y_16069 = ({ const Value t28433[] = {Value(({ double t28435 = f1694(X_16068, G15_16045, zz_16043, H6_16024, z_16027, eye3_16046, land_16040); (t28435 + ((2.2 + (zz_16043 * 0.0006)) * num(({ const Value t28434[] = {get(H6_16024, NM(86), SITE(18581)), Value(3451.0), Value((num(X_16068) / 170.0)), z_16027}; call(G.noise_30, undefined, t28434, uint32_t(4)); })))); })), Value(zz_16043)}; call(PY_16036, undefined, t28433, uint32_t(2)); });
(void)({ const Value t28436 = P14_16050; ({ const Value t28437[] = {Value(x_16067), y_16069}; invoke(t28436, NM(5), SITE(18582), t28437, uint32_t(2)); }); });
(void)(y02_16051 = Jmin(y02_16051, num(y_16069)));
(void)(y12_16052 = Jmax(y12_16052, num(y_16069)));
}
} }
if (({ double t28439 = y02_16051; less(Value(t28439), ({ const Value t28438 = bot_16042; !t28438.none() ? t28438 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_16053 = ({ const Value t28440[] = {({ const Value t28441[] = {get(L2_16031, NM(246), SITE(18583)), get(L2_16031, NM(312), SITE(18584)), Value(0.3)}; call(mixc14_16030, undefined, t28441, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L2_16031, NM(231), SITE(18585))))))}; call(mixc14_16030, undefined, t28440, uint32_t(3)); }); double soft9_16054 = Jmax(3.0, (16.0 * m3_16044)); Value g_16055 = ({ const Value t28442 = c2_16028; ({ const Value t28443[] = {Value(0.0), Value(y02_16051), Value(0.0), Value((y12_16052 + soft9_16054))}; invoke(t28442, NM(233), SITE(18586), t28443, uint32_t(4)); }); }); double k_16056 = ({ double t28447 = (0.9 * num(({ const Value t28444[] = {a2_16025, Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t28444, uint32_t(3)); }))); (t28447 * (1.0 - num(({ const Value t28445[] = {({ const Value t28446 = get(here3_16041, NM(1128), SITE(18587)); truthy(t28446) ? t28446 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t28445, uint32_t(3)); })))); });
(void)({ const Value t28448 = g_16055; ({ const Value t28449[] = {Value(0.0), ({ const Value t28450[] = {({ const Value t28451[] = {col_16053, element(({ const Value t28452 = L2_16031; ({ const Value t28453[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t28452, NM(171), SITE(18588), t28453, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc14_16030, undefined, t28451, uint32_t(3)); }), Value((0.55 * k_16056))}; call(css11_16029, undefined, t28450, uint32_t(2)); })}; invoke(t28448, NM(234), SITE(18589), t28449, uint32_t(2)); }); });
(void)({ const Value t28454 = g_16055; ({ const Value t28455[] = {Value(1.0), ({ const Value t28456[] = {col_16053, Value(k_16056)}; call(css11_16029, undefined, t28456, uint32_t(2)); })}; invoke(t28454, NM(234), SITE(18590), t28455, uint32_t(2)); }); });
(void)({ const Value t28457 = g_16055; set(c2_16028, NM(49), t28457, SITE(18591)); t28457; });
(void)({ const Value t28458 = c2_16028; invoke(t28458, NM(141), SITE(18592), nullptr, uint32_t(0)); });
(void)({ const Value t28459 = c2_16028; ({ const Value t28460[] = {element(P14_16050, 0.0), element(P14_16050, 1.0)}; invoke(t28459, NM(148), SITE(18593), t28460, uint32_t(2)); }); });
{ double i_16070 = 2.0;
for (; ({ double t28462 = i_16070; less(Value(t28462), lengthOf(P14_16050, SITE(18594)), 0); }); (void)(i_16070 = (i_16070 + 2.0))) {
(void)({ const Value t28463 = c2_16028; ({ const Value t28464[] = {element(P14_16050, i_16070), element(P14_16050, (i_16070 + 1.0))}; invoke(t28463, NM(147), SITE(18595), t28464, uint32_t(2)); }); });
} }
double foot7_16057 = ({ Value t28466 = ({ const Value t28465 = bot_16042; !t28465.none() ? t28465 : Value(1000000000.0); }); Jmin(num(t28466), ((y12_16052 + (90.0 * m3_16044)) + 12.0)); });
(void)({ const Value t28467 = c2_16028; ({ const Value t28468[] = {add(right_16033, Value(40.0)), Value(foot7_16057)}; invoke(t28467, NM(147), SITE(18596), t28468, uint32_t(2)); }); });
(void)({ const Value t28469 = c2_16028; ({ const Value t28470[] = {Value((num(get(box10_16032, NM(0), SITE(18597))) - 20.0)), Value(foot7_16057)}; invoke(t28469, NM(147), SITE(18598), t28470, uint32_t(2)); }); });
(void)({ const Value t28471 = c2_16028; invoke(t28471, NM(146), SITE(18599), nullptr, uint32_t(0)); });
(void)({ const Value t28472 = c2_16028; invoke(t28472, NM(143), SITE(18600), nullptr, uint32_t(0)); });
return undefined;
}
// function 46118
Value w1709(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16124 = c.fn->held_()[0]; const double day17_16127 = num(c.fn->held_()[1]);  Value l_16133 = c[0]; 
(void)({ const Value t28571 = G.SUNS_1309; ({ const Value t28572[] = {world_16124, made(SHAPE(324), {Value(day17_16127), l_16133})}; invoke(t28571, NM(162), SITE(18680), t28572, uint32_t(2)); }); });
return l_16133;
}
// edge2 47143
Value f1711(Value shapes9_16148, Value mid6_16149) { 
Value best2_16150 = null;
for (Walk t28604(shapes9_16148); t28604.next();) { Value P14_16151 = t28604.now();
{
double top2_16152 = num(({ const Value t28605 = global(NM(39), SITE(18701)); ({ Arr* t28606 = array(1); spread(t28606, ({ const Value t28607 = P14_16151; ({ const Value t28608[] = {Value(function(w1712, "", 1, {}, 2))}; invoke(t28607, NM(41), SITE(18702), t28608, uint32_t(1)); }); })); const Value t28606r = invoke(t28605, NM(260), SITE(18703), t28606->a, uint32_t(t28606->n)); keep(t28606); t28606r; }); })); Value foot7_16153 = ({ const Value t28609 = P14_16151; ({ const Value t28610[] = {Value(function(w1713, "", 2, {}, 2))}; invoke(t28609, NM(478), SITE(18704), t28610, uint32_t(1)); }); });
if (truthy(({ const Value t28612 = best2_16150; !truthy(t28612) ? t28612 : Value(({ Value t28611 = element(foot7_16153, 0.0); less(t28611, element(element(best2_16150, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_16150 = listed({foot7_16153, ({ const Value t28615 = ({ const Value t28613 = P14_16151; ({ const Value t28614[] = {Value(function(w1714, "", 1, {Value(top2_16152)}, 2))}; invoke(t28613, NM(4), SITE(18705), t28614, uint32_t(1)); }); }); ({ const Value t28616[] = {Value(function(w1715, "", 2, {}, 2))}; invoke(t28615, NM(478), SITE(18706), t28616, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t28618 = best2_16150; !truthy(t28618) ? t28618 : Value((({ Value t28617 = element(element(best2_16150, 1.0), 1.0); (num(t28617) - num(element(element(best2_16150, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_16150, 0.0), 0.0)) - num(mid6_16149))), element(element(best2_16150, 0.0), 1.0), Value((num(element(element(best2_16150, 1.0), 0.0)) - num(mid6_16149))), element(element(best2_16150, 1.0), 1.0)}) : null);
}
// band5 49313
Value f1741(Value Yb_16331, Value thick_16332, Value paint4_16333, Value c2_16291, Value pts3_16300, Value m3_16302) { 
(void)({ const Value t29341 = c2_16291; invoke(t29341, NM(141), SITE(19048), nullptr, uint32_t(0)); });
(void)({ const Value t29342 = pts3_16300; ({ const Value t29343[] = {Value(function(w1742, "", 2, {c2_16291, Yb_16331}, 2))}; invoke(t29342, NM(12), SITE(19049), t29343, uint32_t(1)); }); });
{ Value i_16336 = lengthOf(pts3_16300, SITE(19050));
for (; truthy(({ const double t29345 = num(i_16336); i_16336 = Value((t29345 - 1.0)); t29345; })); ) {
(void)({ const Value t29346 = c2_16291; ({ const Value t29347[] = {element(element(pts3_16300, i_16336), 0.0), ({ Value t29350 = ({ const Value t29348[] = {element(pts3_16300, i_16336)}; call(Yb_16331, undefined, t29348, uint32_t(1)); }); add(t29350, Value((num(({ const Value t29349[] = {element(element(pts3_16300, i_16336), 3.0)}; call(thick_16332, undefined, t29349, uint32_t(1)); })) * num(m3_16302)))); })}; invoke(t29346, NM(147), SITE(19051), t29347, uint32_t(2)); }); });
} }
(void)({ const Value t29351 = c2_16291; invoke(t29351, NM(146), SITE(19052), nullptr, uint32_t(0)); });
(void)({ const Value t29352 = paint4_16333; set(c2_16291, NM(49), t29352, SITE(19053)); t29352; });
(void)({ const Value t29353 = c2_16291; invoke(t29353, NM(143), SITE(19054), nullptr, uint32_t(0)); });
return undefined;
}
// lay2 49516
Value f1767(Value run10_16503, Value c2_16291) { 
if (less(lengthOf(run10_16503, SITE(19080)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t29479 = run10_16503; ({ const Value t29480[] = {Value(function(w1768, "", 2, {c2_16291}, 2))}; invoke(t29479, NM(12), SITE(19081), t29480, uint32_t(1)); }); });
{ Value i_16508 = lengthOf(run10_16503, SITE(19082));
for (; truthy(({ const double t29482 = num(i_16508); i_16508 = Value((t29482 - 1.0)); t29482; })); ) {
(void)({ const Value t29483 = c2_16291; ({ const Value t29484[] = {element(element(run10_16503, i_16508), 0.0), ({ Value t29485 = element(element(run10_16503, i_16508), 1.0); add(t29485, Value((0.25 * num(element(element(run10_16503, i_16508), 2.0))))); })}; invoke(t29483, NM(147), SITE(19083), t29484, uint32_t(2)); }); });
} }
(void)({ const Value t29486 = c2_16291; invoke(t29486, NM(146), SITE(19084), nullptr, uint32_t(0)); });
return undefined;
}
// stones 49622
Value f1779(Value p_16622, Value x_16623, Value y_16624, Value k_16625, double top2_16626, Value c2_16522) { Globals& G = *now_; 
double N8_16627 = (1.0 + double(i32((num(get(p_16622, NM(333), SITE(19191))) * 3.0)) | i32(0.0)));
{ double e_16628 = 0.0;
for (; (e_16628 < N8_16627); (e_16628 = (e_16628 + 1.0))) {
{
double r_16629 = ((0.14 + (0.34 * Jpow(num(({ const Value t29636[] = {get(p_16622, NM(92), SITE(19192)), Value((41.0 + e_16628))}; call(G.hash_29, undefined, t29636, uint32_t(2)); })), 2.0))) * num(k_16625)); Value X_16630 = add(x_16623, Value((((num(({ const Value t29637[] = {get(p_16622, NM(92), SITE(19193)), Value((44.0 + e_16628))}; call(G.hash_29, undefined, t29637, uint32_t(2)); })) - 0.5) * 2.4) * num(k_16625)))); Value Y_16631 = add(y_16624, Value((((num(({ const Value t29638[] = {get(p_16622, NM(92), SITE(19194)), Value((47.0 + e_16628))}; call(G.hash_29, undefined, t29638, uint32_t(2)); })) - 0.5) * 0.5) * num(k_16625))));
if ((r_16629 < 0.7)) {
continue;
}
if (truthy(top2_16626)) {
{
(void)({ const Value t29639 = c2_16522; ({ const Value t29640[] = {Value((num(X_16630) - (r_16629 * 0.8))), Value((num(Y_16631) - (r_16629 * 0.5)))}; invoke(t29639, NM(148), SITE(19195), t29640, uint32_t(2)); }); });
(void)({ const Value t29641 = c2_16522; ({ const Value t29642[] = {Value((num(X_16630) - (r_16629 * 0.25))), Value((num(Y_16631) - (r_16629 * 1.02)))}; invoke(t29641, NM(147), SITE(19196), t29642, uint32_t(2)); }); });
(void)({ const Value t29643 = c2_16522; ({ const Value t29644[] = {add(X_16630, Value((r_16629 * 0.55))), Value((num(Y_16631) - (r_16629 * 0.86)))}; invoke(t29643, NM(147), SITE(19197), t29644, uint32_t(2)); }); });
(void)({ const Value t29645 = c2_16522; ({ const Value t29646[] = {add(X_16630, Value((r_16629 * 0.75))), Value((num(Y_16631) - (r_16629 * 0.5)))}; invoke(t29645, NM(147), SITE(19198), t29646, uint32_t(2)); }); });
(void)({ const Value t29647 = c2_16522; invoke(t29647, NM(146), SITE(19199), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t29648 = c2_16522; ({ const Value t29649[] = {Value((num(X_16630) - r_16629)), Y_16631}; invoke(t29648, NM(148), SITE(19200), t29649, uint32_t(2)); }); });
(void)({ const Value t29650 = c2_16522; ({ const Value t29651[] = {Value((num(X_16630) - (r_16629 * 0.85))), Value((num(Y_16631) - (r_16629 * 0.6)))}; invoke(t29650, NM(147), SITE(19201), t29651, uint32_t(2)); }); });
(void)({ const Value t29652 = c2_16522; ({ const Value t29653[] = {Value((num(X_16630) - (r_16629 * 0.25))), Value((num(Y_16631) - (r_16629 * 1.05)))}; invoke(t29652, NM(147), SITE(19202), t29653, uint32_t(2)); }); });
(void)({ const Value t29654 = c2_16522; ({ const Value t29655[] = {add(X_16630, Value((r_16629 * 0.6))), Value((num(Y_16631) - (r_16629 * 0.9)))}; invoke(t29654, NM(147), SITE(19203), t29655, uint32_t(2)); }); });
(void)({ const Value t29656 = c2_16522; ({ const Value t29657[] = {add(X_16630, Value((r_16629 * 1.05))), Value((num(Y_16631) - (r_16629 * 0.3)))}; invoke(t29656, NM(147), SITE(19204), t29657, uint32_t(2)); }); });
(void)({ const Value t29658 = c2_16522; ({ const Value t29659[] = {add(X_16630, Value((r_16629 * 0.95))), add(Y_16631, Value((r_16629 * 0.05)))}; invoke(t29658, NM(147), SITE(19205), t29659, uint32_t(2)); }); });
(void)({ const Value t29660 = c2_16522; invoke(t29660, NM(146), SITE(19206), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// some2 50161
Value f1831(Value f3_16975, bool uniform_16898, Value Q_16889, Value M7_16890) { 
return (uniform_16898 ? ({ const Value t30234[] = {element(Q_16889, 0.0)}; call(f3_16975, undefined, t30234, uint32_t(1)); }) : ({ const Value t30235 = Q_16889; ({ const Value t30236[] = {Value(function(w1832, "", 2, {M7_16890, f3_16975}, 2))}; invoke(t30235, NM(8), SITE(19641), t30236, uint32_t(1)); }); }));
}
// mul 50801
Value f1896(Value k_17414, double s2_17415, double b__17288, Value bare6_17287) { 
return listed({Value(({ double t31049 = ((b__17288 * s2_17415) * num(element(bare6_17287, 0.0))); (t31049 * num(element(k_17414, 0.0))); })), Value(({ double t31050 = ((b__17288 * s2_17415) * num(element(bare6_17287, 1.0))); (t31050 * num(element(k_17414, 1.0))); })), Value(({ double t31051 = ((b__17288 * s2_17415) * num(element(bare6_17287, 2.0))); (t31051 * num(element(k_17414, 2.0))); }))});
}
// parcels 52848
Value f1953(double n3_18219, Value z_18220, double i0_18221, double N8_18222, Value x02_18223, double dx_18224, Box* FARS2_17841, Value world_17716, Box* f3_17735, Box* Y_17870, Box* land_17732, Box* RG_17728, Box* PX_17750, Value box10_17715, Box* right_17749, Box* seaNow_17836, Value rill_17792, Box* PY_17751, Box* frost_17801, Box* L2_17771, Box* dry6_17802, Box* now3_17793, Box* across2_17881, Box* c2_17714, Box* tone3_17811, Box* carX_17745, Box* s2_17737, Box* dz_17727, Box* yh_17747, Box* H0_17744, Box* doy_17760, Box* bare6_17762, Box* snowy7_17800, Box* white2_17765, Box* ground4_17804, Box* w_17719, Box* sunX_17756, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
Value z2_18225 = element(G.Z3_1537, (n3_18219 + 1.0));
if ((!truthy(z2_18225) || less(z2_18225, FARS2_17841->v, 0))) {
return undefined;
}
double W8_18226 = ((num(z_18220) * 0.42) + 26.0); double off4_18227 = (W8_18226 * num(({ const Value t33392[] = {get(world_17716, NM(86), SITE(21588)), Value(949.0), Value(n3_18219)}; call(G.hash_29, undefined, t33392, uint32_t(3)); }))); double a2_18228 = (std::floor((((i0_18221 * dx_18224) - off4_18227) / W8_18226)) - 1.0); double b_18229 = (std::ceil(((((i0_18221 + N8_18222) * dx_18224) - off4_18227) / W8_18226)) + 1.0); double dx2_18230 = ((G.STEP7_1538 * num(z2_18225)) / num(f3_17735->v));
{ double i_18236 = a2_18228;
for (; (i_18236 <= b_18229); (i_18236 = (i_18236 + 1.0))) {
{
double X_18237 = ((i_18236 * W8_18226) + off4_18227); const Value t33396 = listOf(({ const Value t33394 = world_17716; ({ const Value t33395[] = {Value(X_18237)}; invoke(t33394, NM(379), SITE(21589), t33395, uint32_t(1)); }); })); Value ka_18238 = element(t33396, 0.0); Value kb_18239 = element(t33396, 1.0); Value t_18240 = element(t33396, 2.0); Value R3_18241 = (less(({ const Value t33397[] = {get(world_17716, NM(86), SITE(21590)), Value(951.0), Value(i_18236), Value(n3_18219)}; call(G.hash_29, undefined, t33397, uint32_t(4)); }), t_18240, 0) ? kb_18239 : ka_18238); Value l_18242 = get(element(RG_17728->v, R3_18241), NM(829), SITE(21591));
if ((!truthy(lengthOf(l_18242, SITE(21592))) || ({ Value t33399 = ({ const Value t33398[] = {get(world_17716, NM(86), SITE(21593)), Value((950.0 + n3_18219)), Value(i_18236)}; call(G.hash_29, undefined, t33398, uint32_t(3)); }); less(t33399, get(element(RG_17728->v, R3_18241), NM(1392), SITE(21594)), 1); }))) {
continue;
}
double xb_18243 = (X_18237 + (W8_18226 * (less(({ const Value t33400[] = {get(world_17716, NM(86), SITE(21595)), Value(955.0), Value(i_18236), Value(n3_18219)}; call(G.hash_29, undefined, t33400, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_18244 = listed({f2154(Value(X_18237), z_18220, carX_17745, s2_17737, f3_17735, dz_17727), f2154(Value(xb_18243), z_18220, carX_17745, s2_17737, f3_17735, dz_17727), f2154(Value(xb_18243), z2_18225, carX_17745, s2_17737, f3_17735, dz_17727), f2154(Value(X_18237), z2_18225, carX_17745, s2_17737, f3_17735, dz_17727)});
if ((({ double t33402 = ({ Value t33401 = element(p_18244, 1.0); Jmax(num(t33401), num(element(p_18244, 2.0))); }); less(Value(t33402), get(box10_17715, NM(0), SITE(21596)), 0); }) || less(Value(({ Value t33403 = element(p_18244, 0.0); Jmin(num(t33403), num(element(p_18244, 3.0))); })), right_17749->v, 1))) {
continue;
}
if (truthy(({ const Value t33408 = ({ const Value t33404 = seaNow_17836->v; !truthy(t33404) ? t33404 : Value((less(f1955(X_18237, land_17732, n3_18219, f3_17735, dx2_18230), Value(2.0), 0) || less(f1955(xb_18243, land_17732, n3_18219, f3_17735, dx2_18230), Value(2.0), 0))); }); truthy(t33408) ? t33408 : ({ const Value t33407 = rill_17792; !truthy(t33407) ? t33407 : Value(((less(f1955(X_18237, land_17732, n3_18219, f3_17735, dx2_18230), rill_17792, 0) || less(f1955(xb_18243, land_17732, n3_18219, f3_17735, dx2_18230), rill_17792, 0)) || less(({ const Value t33405 = land_17732->v; ({ const Value t33406[] = {Value(X_18237), z_18220}; invoke(t33405, NM(6), SITE(21597), t33406, uint32_t(2)); }); }), rill_17792, 0))); }); }))) {
continue;
}
Value y_18245 = listed({f1954(Value(X_18237), dx_18224, i0_18221, N8_18222, Y_17870), f1954(Value(xb_18243), dx_18224, i0_18221, N8_18222, Y_17870), Value(f2155(f1955(xb_18243, land_17732, n3_18219, f3_17735, dx2_18230), z2_18225, yh_17747, H0_17744, f3_17735, dz_17727)), Value(f2155(f1955(X_18237, land_17732, n3_18219, f3_17735, dx2_18230), z2_18225, yh_17747, H0_17744, f3_17735, dz_17727))});
if ((({ Value t33409 = element(y_18245, 2.0); less(t33409, add(element(y_18245, 1.0), Value(1.5)), 0); }) && ({ Value t33410 = element(y_18245, 3.0); less(t33410, add(element(y_18245, 0.0), Value(1.5)), 0); }))) {
continue;
}
Value q2_18246 = f2170(({ const Value t33411 = L2_17771->v; ({ const Value t33412[] = {f2171(f2166(element(l_18242, double(i32(({ Value t33414 = ({ const Value t33413[] = {get(world_17716, NM(86), SITE(21598)), Value(952.0), Value(i_18236), Value(n3_18219)}; call(G.hash_29, undefined, t33413, uint32_t(4)); }); (num(t33414) * num(lengthOf(l_18242, SITE(21599)))); })) | i32(0.0))), doy_17760), world_17716, bare6_17762)}; invoke(t33411, NM(237), SITE(21600), t33412, uint32_t(1)); }); }), undefined, snowy7_17800, white2_17765);
if (less(get(L2_17771->v, NM(594), SITE(21601)), Value(0.002), 1)) {
(void)({ Value t33416 = c2_17714->v; ({ const Value t33415 = f1944(z_18220, q2_18246, Value(less(z_18220, Value(400.0), 2)), Value(0.85), ground4_17804, c2_17714, box10_17715, right_17749, L2_17771, w_17719, sunX_17756, airy2_17809, st4_17717, here3_17742); set(t33416, NM(49), t33415, SITE(21602)); t33415; }); });
} else {
(void)({ Value t33419 = c2_17714->v; ({ const Value t33418 = ({ const Value t33417[] = {f2174(z_18220, q2_18246, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), Value(0.85)}; call(G.css_1467, undefined, t33417, uint32_t(2)); }); set(t33419, NM(49), t33418, SITE(21603)); t33418; }); });
}
(void)({ const Value t33420 = c2_17714->v; invoke(t33420, NM(141), SITE(21604), nullptr, uint32_t(0)); });
(void)({ const Value t33421 = c2_17714->v; ({ const Value t33422[] = {element(p_18244, 0.0), add(element(y_18245, 0.0), Value(0.5))}; invoke(t33421, NM(148), SITE(21605), t33422, uint32_t(2)); }); });
(void)({ const Value t33423 = c2_17714->v; ({ const Value t33424[] = {Value((num(({ Value t33425 = element(p_18244, 0.0); add(t33425, element(p_18244, 1.0)); })) / 2.0)), add(f1954(Value(((X_18237 + xb_18243) / 2.0)), dx_18224, i0_18221, N8_18222, Y_17870), Value(0.5))}; invoke(t33423, NM(147), SITE(21606), t33424, uint32_t(2)); }); });
(void)({ const Value t33426 = c2_17714->v; ({ const Value t33427[] = {element(p_18244, 1.0), add(element(y_18245, 1.0), Value(0.5))}; invoke(t33426, NM(147), SITE(21607), t33427, uint32_t(2)); }); });
(void)({ const Value t33428 = c2_17714->v; ({ const Value t33429[] = {element(p_18244, 2.0), Value(({ Value t33430 = element(y_18245, 1.0); Jmax(num(t33430), num(element(y_18245, 2.0))); }))}; invoke(t33428, NM(147), SITE(21608), t33429, uint32_t(2)); }); });
(void)({ const Value t33431 = c2_17714->v; ({ const Value t33432[] = {element(p_18244, 3.0), Value(({ Value t33433 = element(y_18245, 0.0); Jmax(num(t33433), num(element(y_18245, 3.0))); }))}; invoke(t33431, NM(147), SITE(21609), t33432, uint32_t(2)); }); });
(void)({ const Value t33434[] = {Value(function(w1956, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.plain_321, undefined, t33434, uint32_t(1)); });
if (((less(z_18220, Value(500.0), 0) && !truthy(get(element(RG_17728->v, R3_18241), NM(1390), SITE(21610)))) && less(({ const Value t33435[] = {get(world_17716, NM(86), SITE(21611)), Value(953.0), Value(i_18236), Value(n3_18219)}; call(G.hash_29, undefined, t33435, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t33436 = c2_17714->v; invoke(t33436, NM(141), SITE(21612), nullptr, uint32_t(0)); });
{ double e_18247 = 1.0;
for (; (e_18247 < 7.0); (e_18247 = (e_18247 + 1.0))) {
{
double u_18248 = (e_18247 / 7.0);
(void)({ const Value t33438 = c2_17714->v; ({ const Value t33439[] = {({ const Value t33440[] = {element(p_18244, 0.0), element(p_18244, 1.0), Value(u_18248)}; call(G.mix_26, undefined, t33440, uint32_t(3)); }), add(f1954(({ const Value t33441[] = {Value(X_18237), Value(xb_18243), Value(u_18248)}; call(G.mix_26, undefined, t33441, uint32_t(3)); }), dx_18224, i0_18221, N8_18222, Y_17870), Value(1.0))}; invoke(t33438, NM(148), SITE(21613), t33439, uint32_t(2)); }); });
(void)({ const Value t33442 = c2_17714->v; ({ const Value t33443[] = {({ const Value t33444[] = {element(p_18244, 3.0), element(p_18244, 2.0), Value(u_18248)}; call(G.mix_26, undefined, t33444, uint32_t(3)); }), Value(({ Value t33446 = element(y_18245, 0.0); Jmax(num(t33446), num(({ const Value t33445[] = {element(y_18245, 3.0), element(y_18245, 2.0), Value(u_18248)}; call(G.mix_26, undefined, t33445, uint32_t(3)); }))); }))}; invoke(t33442, NM(147), SITE(21614), t33443, uint32_t(2)); }); });
}
} }
(void)({ Value t33450 = c2_17714->v; ({ const Value t33449 = ({ const Value t33447[] = {({ const Value t33448[] = {q2_18246, get(L2_17771->v, NM(63), SITE(21615)), Value(0.6)}; call(G.mixc_1468, undefined, t33448, uint32_t(3)); }), Value(0.5)}; call(G.css_1467, undefined, t33447, uint32_t(2)); }); set(t33450, NM(140), t33449, SITE(21616)); t33449; }); });
(void)({ const double t33451 = 0.7; set(c2_17714->v, NM(144), Value(t33451), SITE(21617)); t33451; });
(void)({ const Value t33452 = c2_17714->v; invoke(t33452, NM(145), SITE(21618), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// face5 52953
Value f1962(double a3_18302, double b_18303, double m3_18298, Box* B12_17871, Box* Y_17870, Value RIM3_17874, Box* RG_17728, Box* ra_17766, Box* rb_17767, Value world_17716, double n3_18292, double i0_18295, Box* c2_17714, Value x02_18297, Box* SP_17813, Value r_18299, Value z_18293, Box* airy2_17809, Box* time_17729, Box* L2_17771, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
if (((b_18303 - a3_18302) < 2.0)) {
return undefined;
}
Value cap4_18304 = ({ const Value t33546[] = {Value((3.4 * m3_18298)), Value(1.0), Value(9.0)}; call(G.clamp_25, undefined, t33546, uint32_t(3)); });
(void)({ const Value t33547 = c2_17714->v; invoke(t33547, NM(141), SITE(21651), nullptr, uint32_t(0)); });
{ double i_18308 = a3_18302;
for (; (i_18308 <= b_18303); (i_18308 = (i_18308 + 1.0))) {
(void)({ const Value t33549 = c2_17714->v; ({ const Value t33550[] = {add(x02_18297, Value(({ double t33551 = i_18308; (t33551 * num(SP_17813->v)); }))), f1963(i_18308, B12_17871, Y_17870, RIM3_17874, cap4_18304, RG_17728, ra_17766, rb_17767, world_17716, n3_18292, i0_18295)}; invoke(t33549, NM(147), SITE(21652), t33550, uint32_t(2)); }); });
} }
{ double i_18309 = b_18303;
for (; (i_18309 >= a3_18302); (i_18309 = (i_18309 - 1.0))) {
(void)({ const Value t33553 = c2_17714->v; ({ const Value t33554[] = {add(x02_18297, Value(({ double t33555 = i_18309; (t33555 * num(SP_17813->v)); }))), element(B12_17871->v, i_18309)}; invoke(t33553, NM(147), SITE(21653), t33554, uint32_t(2)); }); });
} }
(void)({ const Value t33556 = c2_17714->v; invoke(t33556, NM(146), SITE(21654), nullptr, uint32_t(0)); });
(void)({ Value t33559 = c2_17714->v; ({ const Value t33558 = ({ const Value t33557[] = {r_18299}; call(G.css_1467, undefined, t33557, uint32_t(1)); }); set(t33559, NM(49), t33558, SITE(21655)); t33558; }); });
(void)({ const Value t33560[] = {Value(function(w1964, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.row_318, undefined, t33560, uint32_t(1)); });
(void)({ const Value t33561 = c2_17714->v; invoke(t33561, NM(141), SITE(21656), nullptr, uint32_t(0)); });
{ double e_18310 = 1.0;
for (; (e_18310 < 6.0); (e_18310 = (e_18310 + 1.0))) {
{
bool pen7_18311 = false;
{ double i_18312 = a3_18302;
for (; (i_18312 <= b_18303); (i_18312 = (i_18312 + 1.0))) {
{
double hh_18313 = ({ Value t33564 = element(B12_17871->v, i_18312); (num(t33564) - num(f1963(i_18312, B12_17871, Y_17870, RIM3_17874, cap4_18304, RG_17728, ra_17766, rb_17767, world_17716, n3_18292, i0_18295))); }); double d_18314 = ({ double t33567 = ({ double t33565 = ((e_18310 / 6.0) * 34.0); (t33565 * (less(z_18293, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_18293)) + 0.25))); }); (t33567 + (3.0 * num(({ const Value t33566[] = {get(world_17716, NM(86), SITE(21657)), Value((744.0 + e_18310)), Value(((i0_18295 + i_18312) / 6.0))}; call(G.noise_30, undefined, t33566, uint32_t(3)); })))); });
if (((d_18314 > (hh_18313 - 1.5)) || less(({ const Value t33568[] = {get(world_17716, NM(86), SITE(21658)), Value((750.0 + e_18310)), Value((((i0_18295 + i_18312) / 7.0) + (n3_18292 * 9.0)))}; call(G.noise_30, undefined, t33568, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_18311 = false);
continue;
}
}
if (pen7_18311) { (void)({ const Value t33569 = c2_17714->v; ({ const Value t33570[] = {add(x02_18297, Value(({ double t33571 = i_18312; (t33571 * num(SP_17813->v)); }))), add(f1963(i_18312, B12_17871, Y_17870, RIM3_17874, cap4_18304, RG_17728, ra_17766, rb_17767, world_17716, n3_18292, i0_18295), Value(d_18314))}; invoke(t33569, NM(147), SITE(21659), t33570, uint32_t(2)); }); });
 } else { (void)({ const Value t33572 = c2_17714->v; ({ const Value t33573[] = {add(x02_18297, Value(({ double t33574 = i_18312; (t33574 * num(SP_17813->v)); }))), add(f1963(i_18312, B12_17871, Y_17870, RIM3_17874, cap4_18304, RG_17728, ra_17766, rb_17767, world_17716, n3_18292, i0_18295), Value(d_18314))}; invoke(t33572, NM(148), SITE(21660), t33573, uint32_t(2)); }); });
 }
(void)(pen7_18311 = true);
}
} }
}
} }
{ double i_18315 = (a3_18302 + 1.0);
for (; (i_18315 < b_18303); (i_18315 = (i_18315 + 1.0))) {
if (less(({ const Value t33576[] = {get(world_17716, NM(86), SITE(21661)), Value(757.0), Value((i0_18295 + i_18315)), Value(n3_18292)}; call(G.hash_29, undefined, t33576, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_18316 = ({ Value t33577 = element(B12_17871->v, i_18315); (num(t33577) - num(f1963(i_18315, B12_17871, Y_17870, RIM3_17874, cap4_18304, RG_17728, ra_17766, rb_17767, world_17716, n3_18292, i0_18295))); });
(void)({ const Value t33578 = c2_17714->v; ({ const Value t33579[] = {add(x02_18297, Value(({ double t33580 = i_18315; (t33580 * num(SP_17813->v)); }))), add(f1963(i_18315, B12_17871, Y_17870, RIM3_17874, cap4_18304, RG_17728, ra_17766, rb_17767, world_17716, n3_18292, i0_18295), Value((hh_18316 * 0.1)))}; invoke(t33578, NM(148), SITE(21662), t33579, uint32_t(2)); }); });
(void)({ const Value t33581 = c2_17714->v; ({ const Value t33582[] = {add(add(x02_18297, Value(({ double t33583 = i_18315; (t33583 * num(SP_17813->v)); }))), Value(2.0)), ({ Value t33585 = f1963(i_18315, B12_17871, Y_17870, RIM3_17874, cap4_18304, RG_17728, ra_17766, rb_17767, world_17716, n3_18292, i0_18295); add(t33585, Value((hh_18316 * (0.3 + (0.5 * num(({ const Value t33584[] = {get(world_17716, NM(86), SITE(21663)), Value(758.0), Value((i0_18295 + i_18315))}; call(G.hash_29, undefined, t33584, uint32_t(3)); }))))))); })}; invoke(t33581, NM(147), SITE(21664), t33582, uint32_t(2)); }); });
}
}
} }
(void)({ Value t33589 = c2_17714->v; ({ const Value t33588 = ({ const Value t33586[] = {({ const Value t33587[] = {r_18299, G.BLACK7_1546, Value(0.55)}; call(G.mixc_1468, undefined, t33587, uint32_t(3)); }), Value((0.5 * (1.0 - f2172(z_18293, st4_17717, here3_17742))))}; call(G.css_1467, undefined, t33586, uint32_t(2)); }); set(t33589, NM(140), t33588, SITE(21665)); t33588; }); });
(void)({ const double t33590 = 0.8; set(c2_17714->v, NM(144), Value(t33590), SITE(21666)); t33590; });
(void)({ const Value t33591 = c2_17714->v; invoke(t33591, NM(145), SITE(21667), nullptr, uint32_t(0)); });
(void)({ const Value t33592 = c2_17714->v; invoke(t33592, NM(141), SITE(21668), nullptr, uint32_t(0)); });

{ double i_18318 = a3_18302;
for (; (i_18318 <= b_18303); (i_18318 = (i_18318 + 1.0))) {
(void)({ const Value t33594 = c2_17714->v; ({ const Value t33595[] = {add(x02_18297, Value(({ double t33596 = i_18318; (t33596 * num(SP_17813->v)); }))), Value(({ Value t33597 = element(B12_17871->v, i_18318); (num(t33597) - (f1965(i_18318, world_17716, n3_18292, i0_18295, time_17729, z_18293) * 1.5)); }))}; invoke(t33594, NM(147), SITE(21669), t33595, uint32_t(2)); }); });
} }
{ double i_18319 = b_18303;
for (; (i_18319 >= a3_18302); (i_18319 = (i_18319 - 1.0))) {
(void)({ const Value t33599 = c2_17714->v; ({ const Value t33600[] = {add(x02_18297, Value(({ double t33601 = i_18319; (t33601 * num(SP_17813->v)); }))), ({ Value t33602 = element(B12_17871->v, i_18319); add(t33602, Value((f1965(i_18319, world_17716, n3_18292, i0_18295, time_17729, z_18293) * 0.5))); })}; invoke(t33599, NM(147), SITE(21670), t33600, uint32_t(2)); }); });
} }
(void)({ const Value t33603 = c2_17714->v; invoke(t33603, NM(146), SITE(21671), nullptr, uint32_t(0)); });
(void)({ Value t33607 = c2_17714->v; ({ const Value t33606 = ({ const Value t33604[] = {({ const Value t33605[] = {get(L2_17771->v, NM(204), SITE(21672)), G.WHITE8_1543, Value((0.8 * num(get(L2_17771->v, NM(231), SITE(21673)))))}; call(G.mixc_1468, undefined, t33605, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L2_17771->v, NM(231), SITE(21674))))))}; call(G.css_1467, undefined, t33604, uint32_t(2)); }); set(t33607, NM(49), t33606, SITE(21675)); t33606; }); });
(void)({ const Value t33608 = c2_17714->v; invoke(t33608, NM(143), SITE(21676), nullptr, uint32_t(0)); });
return undefined;
}
// time 51970
Value w2181(const Call& c) { (void)c;   Box* moves_19787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_19787->v = Value(true));
return time_17729->v;
}
// function 52731
Value w2230(const Call& c) { Globals& G = *now_; (void)c;   const Value z_19957 = c.fn->held_()[0]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19956 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17716 = c.fn->held_()[3];  Value X_20029 = c[0]; 
return (less(z_19957, Value(80.0), 1) ? ({ const Value t38038 = land_17732->v; ({ const Value t38039[] = {X_20029, ({ Value t38040 = G.Z3_1537; element(t38040, add(n3_19956->v, Value(1.0))); })}; invoke(t38038, NM(6), SITE(24282), t38039, uint32_t(2)); }); }) : ({ const Value t38041[] = {({ const Value t38042 = land_17732->v; ({ const Value t38043[] = {X_20029, Value(53.0)}; invoke(t38042, NM(6), SITE(24283), t38043, uint32_t(2)); }); }), ({ const Value t38044 = world_17716; ({ const Value t38045[] = {X_20029}; invoke(t38044, NM(344), SITE(24284), t38045, uint32_t(1)); }); }), Value(0.5)}; call(G.mix_26, undefined, t38041, uint32_t(3)); }));
}
// lit 57500
Value w2309(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20441 = c.fn->held_()[0];   
return ({ const Value t38895 = K_20441; ({ const Value t38896[] = {G.WARM3_275, Value(0.0)}; invoke(t38895, NM(198), SITE(24939), t38896, uint32_t(2)); }); });
}
// Y 60372
Value w2375(const Call& c) { (void)c;   const Value P14_20871 = c.fn->held_()[0];  Value q2_20910 = c[0]; 
return ({ const Value t39883 = P14_20871; ({ const Value t39884[] = {add(q2_20910, Value(0.26))}; invoke(t39883, NM(207), SITE(25530), t39884, uint32_t(1)); }); });
}
// at14 60704
Value f2385(double e_20997, double j_20998, Value z_20999, Value sd_20990, Value zs_20991) { Globals& G = *now_; 
double G15_21000 = (5.6 + (num(z_20999) * 0.034));
return listed({Value((((j_20998 + (0.5 * double(i32(e_20997) & i32(1.0)))) + (0.5 * (num(({ const Value t39991[] = {sd_20990, Value(1790.0), Value(e_20997), Value(j_20998)}; call(G.hash_29, undefined, t39991, uint32_t(4)); })) - 0.5))) * G15_21000)), add(z_20999, Value(({ double t39993 = ((num(element(zs_20991, Jmin(13.0, (e_20997 + 1.0)))) - num(z_20999)) * 0.4); (t39993 * (num(({ const Value t39992[] = {sd_20990, Value(1791.0), Value(e_20997), Value(j_20998)}; call(G.hash_29, undefined, t39992, uint32_t(4)); })) - 0.5)); })))});
}
// function 61994
Value w2463(const Call& c) { (void)c;   const Value c2_21482 = c.fn->held_()[0];   
return ({ const Value t41090 = c2_21482; invoke(t41090, NM(143), SITE(26236), nullptr, uint32_t(0)); });
}
// wall4 61952
bool f2467(double i_21563, Value i0_21475, Value dx_21478, Value Y_21480, Value K_21472, Value on13_21490, bool rim4_21492, Value z_21474, Value sd_21488) { Globals& G = *now_; 
double X_21564 = (num(add(i0_21475, Value(i_21563))) * num(dx_21478));
return (((({ Value t41099 = element(Y_21480, i_21563); less(t41099, add(get(K_21472, NM(266), SITE(26237)), Value(30.0)), 0); }) && less(({ const Value t41100[] = {Value(X_21564)}; call(on13_21490, undefined, t41100, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_21492 && less(z_21474, Value(300.0), 0)) && less(z_21474, ({ const Value t41101[] = {sd_21488, Value(X_21564)}; call(G.edge3_1858, undefined, t41101, uint32_t(2)); }), 0))) && !truthy(({ const Value t41106 = ({ const bool t41102 = !rim4_21492; !t41102 ? Value(t41102) : get(K_21472, NM(588), SITE(26238)); }); !truthy(t41106) ? t41106 : Value(({ Value t41105 = element(Y_21480, i_21563); less(t41105, ({ const Value t41103 = K_21472; ({ const Value t41104[] = {Value((G.RIVER_1852 + 0.6)), z_21474}; invoke(t41103, NM(269), SITE(26239), t41104, uint32_t(2)); }); }), 1); })); })));
}
// over9 68396
Value f2565(Value K_22197, Value n3_22198, Value z_22199, Value i0_22200, Value N8_22201, Value x02_22202, Value dx_22203, Value SP_22204, Value Y_22205) { Globals& G = *now_; 
if ((equal(z_22199, Value(480.0)) && (less(({ Value t42572; t42572 = ({ const Value t42574 = get(({ Value t42573 = get(K_22197, NM(351), SITE(27161)); element(t42573, get(K_22197, NM(352), SITE(27162))); }), NM(400), SITE(27163)); if (t42574.none()) goto L42571; get(t42574, NM(401), SITE(27164)); }); L42571: t42572; }), Value(1.0), 1) || less(({ Value t42576; t42576 = ({ const Value t42578 = get(({ Value t42577 = get(K_22197, NM(351), SITE(27165)); element(t42577, get(K_22197, NM(354), SITE(27166))); }), NM(400), SITE(27167)); if (t42578.none()) goto L42575; get(t42578, NM(401), SITE(27168)); }); L42575: t42576; }), Value(1.0), 1)))) {
(void)f2559(K_22197);
}
Value A3_22206 = ({ Value t42579 = get(K_22197, NM(351), SITE(27169)); element(t42579, get(K_22197, NM(352), SITE(27170))); }); Value B12_22207 = ({ Value t42580 = get(K_22197, NM(351), SITE(27171)); element(t42580, get(K_22197, NM(354), SITE(27172))); }); const Value t42581 = K_22197; needObject(t42581); Value c2_22208 = get(t42581, NM(110), SITE(27173)); Value css11_22209 = get(t42581, NM(198), SITE(27174)); Value mixc14_22210 = get(t42581, NM(199), SITE(27175)); Value L2_22211 = get(t42581, NM(154), SITE(27176)); Value sharp_22212 = ({ const Value t42582[] = {({ const Value t42583 = get(A3_22206, NM(1524), SITE(27177)); truthy(t42583) ? t42583 : Value(0.0); }), ({ const Value t42584 = get(B12_22207, NM(1524), SITE(27178)); truthy(t42584) ? t42584 : Value(0.0); }), ({ const Value t42585 = get(K_22197, NM(1449), SITE(27179)); truthy(t42585) ? t42585 : Value(0.0); })}; call(G.mix_26, undefined, t42582, uint32_t(3)); }); Value tables_22213 = ({ const Value t42586[] = {({ const Value t42587 = get(A3_22206, NM(1525), SITE(27180)); truthy(t42587) ? t42587 : Value(0.0); }), ({ const Value t42588 = get(B12_22207, NM(1525), SITE(27181)); truthy(t42588) ? t42588 : Value(0.0); }), ({ const Value t42589 = get(K_22197, NM(1449), SITE(27182)); truthy(t42589) ? t42589 : Value(0.0); })}; call(G.mix_26, undefined, t42586, uint32_t(3)); }); Value air_22214 = ({ const Value t42590 = K_22197; ({ const Value t42591[] = {z_22199}; invoke(t42590, NM(264), SITE(27183), t42591, uint32_t(1)); }); }); double sun_22215 = (less(get(L2_22211, NM(230), SITE(27184)), Value(0.04), 1) ? 1.0 : 0.35);
if ((less(sharp_22212, Value(0.05), 1) && less(z_22199, Value(200.0), 1))) {
{
(void)({ const Value t42592 = c2_22208; invoke(t42592, NM(141), SITE(27185), nullptr, uint32_t(0)); });
{ double i_22216 = 3.0;
for (; ({ double t42594 = i_22216; (t42594 < (num(N8_22201) - 3.0)); }); (i_22216 = (i_22216 + 1.0))) {
{
if (!(({ Value t42595 = element(Y_22205, i_22216); less(t42595, element(Y_22205, (i_22216 - 1.0)), 0); }) && ({ Value t42596 = element(Y_22205, i_22216); less(t42596, element(Y_22205, (i_22216 + 1.0)), 2); }))) {
continue;
}
double e_22217 = i_22216; Value top2_22218 = element(Y_22205, i_22216);
while ((({ double t42597 = e_22217; (t42597 < (num(N8_22201) - 1.0)); }) && ({ Value t42598 = element(Y_22205, (e_22217 + 1.0)); less(t42598, Value((num(element(Y_22205, e_22217)) - 0.3)), 3); }))) {
(e_22217 = (e_22217 + 1.0));
}
double fall2_22219 = (num(element(Y_22205, e_22217)) - num(top2_22218));
if ((fall2_22219 < 3.0)) {
{
(void)(i_22216 = ({ double t42599 = i_22216; Jmax(t42599, e_22217); }));
continue;
}
}
Value x_22220 = add(x02_22202, Value((i_22216 * num(SP_22204)))); Value xe_22221 = add(x02_22202, Value((e_22217 * num(SP_22204))));
(void)({ const Value t42600 = c2_22208; ({ const Value t42601[] = {x_22220, top2_22218}; invoke(t42600, NM(148), SITE(27186), t42601, uint32_t(2)); }); });
{ double q2_22223 = (i_22216 + 1.0);
for (; ({ double t42603 = q2_22223; (t42603 <= e_22217); }); (q2_22223 = (q2_22223 + 1.0))) {
(void)({ const Value t42604 = c2_22208; ({ const Value t42605[] = {add(x02_22202, Value((q2_22223 * num(SP_22204)))), element(Y_22205, q2_22223)}; invoke(t42604, NM(147), SITE(27187), t42605, uint32_t(2)); }); });
} }
double lean5_22222 = (({ double t42607 = (num(({ const Value t42606[] = {get(get(K_22197, NM(101), SITE(27188)), NM(86), SITE(27189)), add(Value(1801.0), n3_22198), add(i0_22200, Value(i_22216))}; call(G.hash_29, undefined, t42606, uint32_t(3)); })) - 0.35); (t42607 * (num(xe_22221) - num(x_22220))); }) * 0.7);
(void)({ const Value t42608 = c2_22208; ({ const Value t42609[] = {xe_22221, add(element(Y_22205, e_22217), Value((fall2_22219 * 0.5)))}; invoke(t42608, NM(147), SITE(27190), t42609, uint32_t(2)); }); });
(void)({ const Value t42610 = c2_22208; ({ const Value t42611[] = {({ const Value t42612[] = {x_22220, xe_22221, Value(0.7)}; call(G.mix_26, undefined, t42612, uint32_t(3)); }), add(element(Y_22205, e_22217), Value((fall2_22219 * 0.3))), add(x_22220, Value(lean5_22222)), add(top2_22218, Value((fall2_22219 * 0.9))), add(x_22220, Value((lean5_22222 * 0.4))), add(top2_22218, Value((fall2_22219 * 0.45)))}; invoke(t42610, NM(340), SITE(27191), t42611, uint32_t(6)); }); });
(void)({ const Value t42613 = c2_22208; ({ const Value t42614[] = {Value((num(x_22220) - ((num(xe_22221) - num(x_22220)) * 0.06))), add(top2_22218, Value((fall2_22219 * 0.2))), x_22220, top2_22218}; invoke(t42613, NM(329), SITE(27192), t42614, uint32_t(4)); }); });
(void)(i_22216 = e_22217);
}
} }
(void)({ const Value t42619 = ({ const Value t42615[] = {({ const Value t42616[] = {({ const Value t42617[] = {get(L2_22211, NM(63), SITE(27193)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc14_22210, undefined, t42617, uint32_t(3)); }), get(L2_22211, NM(246), SITE(27194)), Value((num(air_22214) * 0.7))}; call(mixc14_22210, undefined, t42616, uint32_t(3)); }), Value(({ double t42618 = ((0.42 * num(sharp_22212)) * sun_22215); (t42618 * (0.3 + (0.7 * num(get(L2_22211, NM(231), SITE(27195)))))); }))}; call(css11_22209, undefined, t42615, uint32_t(2)); }); set(c2_22208, NM(49), t42619, SITE(27196)); t42619; });
(void)({ const Value t42620 = c2_22208; invoke(t42620, NM(143), SITE(27197), nullptr, uint32_t(0)); });
if (less(z_22199, Value(2700.0), 0)) {
{
(void)({ const Value t42621 = c2_22208; invoke(t42621, NM(141), SITE(27198), nullptr, uint32_t(0)); });
{ double i_22224 = 1.0;
for (; ({ double t42623 = i_22224; (t42623 < (num(N8_22201) - 1.0)); }); (i_22224 = (i_22224 + 1.0))) {
if ((({ Value t42624 = element(Y_22205, i_22224); less(t42624, element(Y_22205, (i_22224 - 1.0)), 0); }) || ({ Value t42625 = element(Y_22205, i_22224); less(t42625, element(Y_22205, (i_22224 + 1.0)), 0); }))) {
{
(void)({ const Value t42626 = c2_22208; ({ const Value t42627[] = {add(x02_22202, Value(((i_22224 - 0.5) * num(SP_22204)))), Value((num(({ Value t42628 = element(Y_22205, i_22224); add(t42628, element(Y_22205, (i_22224 - 1.0))); })) / 2.0))}; invoke(t42626, NM(148), SITE(27199), t42627, uint32_t(2)); }); });
(void)({ const Value t42629 = c2_22208; ({ const Value t42630[] = {add(x02_22202, Value((i_22224 * num(SP_22204)))), element(Y_22205, i_22224)}; invoke(t42629, NM(147), SITE(27200), t42630, uint32_t(2)); }); });
(void)({ const Value t42631 = c2_22208; ({ const Value t42632[] = {add(x02_22202, Value(((i_22224 + 0.5) * num(SP_22204)))), Value((num(({ Value t42633 = element(Y_22205, i_22224); add(t42633, element(Y_22205, (i_22224 + 1.0))); })) / 2.0))}; invoke(t42631, NM(147), SITE(27201), t42632, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t42638 = ({ const Value t42634[] = {({ const Value t42635[] = {G.WARM9_1987, G.WHITE10_1986, Value(0.4)}; call(mixc14_22210, undefined, t42635, uint32_t(3)); }), Value(({ double t42637 = ({ double t42636 = ((0.25 * num(sharp_22212)) * sun_22215); (t42636 * num(get(L2_22211, NM(231), SITE(27202)))); }); (t42637 * (1.0 - num(air_22214))); }))}; call(css11_22209, undefined, t42634, uint32_t(2)); }); set(c2_22208, NM(140), t42638, SITE(27203)); t42638; });
(void)({ const double t42639 = 1.0; set(c2_22208, NM(144), Value(t42639), SITE(27204)); t42639; });
(void)({ const Value t42640 = c2_22208; invoke(t42640, NM(145), SITE(27205), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_22213, Value(0.05), 1) && less(z_22199, Value(1300.0), 1))) {
{
double m3_22225 = ({ Value t42641 = get(K_22197, NM(166), SITE(27206)); (num(t42641) / num(add(z_22199, get(K_22197, NM(257), SITE(27207))))); }); Value base9_22226 = ({ Value t42644 = ({ const Value t42642 = get(K_22197, NM(101), SITE(27208)); ({ const Value t42643[] = {get(K_22197, NM(64), SITE(27209))}; invoke(t42642, NM(344), SITE(27210), t42643, uint32_t(1)); }); }); add(t42644, Value((Jmin((num(z_22199) - 45.0), 5000.0) * 0.004))); }); double sheet9_22227 = (less(z_22199, Value(2600.0), 0) ? 120.0 : (less(z_22199, Value(5000.0), 0) ? 190.0 : (less(z_22199, Value(9000.0), 0) ? 330.0 : (less(z_22199, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark4_22228 = ({ const Value t42645[] = {({ const Value t42646[] = {get(L2_22211, NM(63), SITE(27211)), ({ const Value t42647 = L2_22211; ({ const Value t42648[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t42647, NM(237), SITE(27212), t42648, uint32_t(1)); }); }), Value(0.6)}; call(mixc14_22210, undefined, t42646, uint32_t(3)); }), get(L2_22211, NM(246), SITE(27213)), Value((num(air_22214) * 0.75))}; call(mixc14_22210, undefined, t42645, uint32_t(3)); }); Value F6_22229 = ({ const Value t42649[] = {Value(0.65), Value(0.3), get(L2_22211, NM(300), SITE(27214))}; call(G.mix_26, undefined, t42649, uint32_t(3)); });
Value T__22230 = ({ const Value t42650[] = {N8_22201}; construct(global(NM(490), SITE(27215)), t42650, uint32_t(1)); });
{ double i_22233 = 0.0;
for (; less(Value(i_22233), N8_22201, 0); (i_22233 = (i_22233 + 1.0))) {
(void)({ double t42655 = i_22233; ({ const double t42654 = ((num(({ const Value t42652 = get(K_22197, NM(63), SITE(27216)); ({ const Value t42653[] = {Value((num(add(i0_22200, Value(i_22233))) * num(dx_22203))), z_22199}; invoke(t42652, NM(6), SITE(27217), t42653, uint32_t(2)); }); })) - num(base9_22226)) / sheet9_22227); put(T__22230, Value(t42655), Value(t42654)); t42654; }); });
} }

(void)({ const Value t42656 = c2_22208; invoke(t42656, NM(141), SITE(27218), nullptr, uint32_t(0)); });
Value cr_22232 = Value(array());
{ double i_22235 = 0.0;
for (; less(Value(i_22235), N8_22201, 0); (i_22235 = (i_22235 + 1.0))) {
{
if (less(f2566(i_22235, T__22230), Value(0.84), 0)) {
continue;
}
double e_22236 = i_22235;
while ((({ double t42658 = e_22236; (t42658 < (num(N8_22201) - 1.0)); }) && less(f2566((e_22236 + 1.0), T__22230), Value(0.84), 1))) {
(e_22236 = (e_22236 + 1.0));
}
double h4_22237 = Jmax(2.0, ((0.34 * sheet9_22227) * m3_22225));
(void)({ const Value t42659 = c2_22208; ({ const Value t42660[] = {add(x02_22202, Value(((i_22235 - 0.4) * num(SP_22204)))), add(element(Y_22205, i_22235), Value((h4_22237 * 0.9)))}; invoke(t42659, NM(148), SITE(27219), t42660, uint32_t(2)); }); });
{ double q2_22238 = i_22235;
for (; ({ double t42662 = q2_22238; (t42662 <= e_22236); }); (q2_22238 = (q2_22238 + 1.0))) {
(void)({ const Value t42663 = c2_22208; ({ const Value t42664[] = {add(x02_22202, Value((q2_22238 * num(SP_22204)))), element(Y_22205, q2_22238)}; invoke(t42663, NM(147), SITE(27220), t42664, uint32_t(2)); }); });
} }
(void)({ const Value t42665 = c2_22208; ({ const Value t42666[] = {add(x02_22202, Value(((e_22236 + 0.4) * num(SP_22204)))), add(element(Y_22205, e_22236), Value((h4_22237 * 0.9)))}; invoke(t42665, NM(147), SITE(27221), t42666, uint32_t(2)); }); });
{ double q2_22239 = e_22236;
for (; ({ double t42668 = q2_22239; (t42668 >= i_22235); }); (q2_22239 = (q2_22239 - 1.0))) {
(void)({ const Value t42669 = c2_22208; ({ const Value t42670[] = {add(x02_22202, Value((q2_22239 * num(SP_22204)))), ({ Value t42672 = element(Y_22205, q2_22239); add(t42672, Value((h4_22237 * (0.8 + (0.4 * num(({ const Value t42671[] = {get(get(K_22197, NM(101), SITE(27222)), NM(86), SITE(27223)), add(Value(1810.0), n3_22198), add(i0_22200, Value(q2_22239))}; call(G.hash_29, undefined, t42671, uint32_t(3)); }))))))); })}; invoke(t42669, NM(147), SITE(27224), t42670, uint32_t(2)); }); });
} }
(void)({ const Value t42673 = c2_22208; invoke(t42673, NM(146), SITE(27225), nullptr, uint32_t(0)); });
{ double q2_22240 = i_22235;
for (; ({ double t42675 = q2_22240; (t42675 <= e_22236); }); (q2_22240 = (q2_22240 + 1.0))) {
if (less(({ const Value t42676[] = {get(get(K_22197, NM(101), SITE(27226)), NM(86), SITE(27227)), add(Value(1812.0), n3_22198), add(i0_22200, Value(q2_22240))}; call(G.hash_29, undefined, t42676, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t42677 = cr_22232; ({ const Value t42678[] = {listed({add(x02_22202, Value((q2_22240 * num(SP_22204)))), element(Y_22205, q2_22240), Value(h4_22237)})}; invoke(t42677, NM(5), SITE(27228), t42678, uint32_t(1)); }); });
}
} }
(void)(i_22235 = e_22236);
}
} }
(void)({ const Value t42680 = ({ const Value t42679[] = {dark4_22228, Value((num(F6_22229) * num(tables_22213)))}; call(css11_22209, undefined, t42679, uint32_t(2)); }); set(c2_22208, NM(49), t42680, SITE(27229)); t42680; });
(void)({ const Value t42681 = c2_22208; invoke(t42681, NM(143), SITE(27230), nullptr, uint32_t(0)); });
if (less(z_22199, Value(9000.0), 0)) {
{
(void)({ const Value t42682 = c2_22208; invoke(t42682, NM(141), SITE(27231), nullptr, uint32_t(0)); });
for (Walk t42683(cr_22232); t42683.next();) { const Value t42684 = listOf(t42683.now()); Value x_22241 = element(t42684, 0.0); Value y_22242 = element(t42684, 1.0); Value h4_22243 = element(t42684, 2.0);
{
(void)({ const Value t42685 = c2_22208; ({ const Value t42686[] = {x_22241, add(y_22242, Value((num(h4_22243) * 0.2)))}; invoke(t42685, NM(148), SITE(27232), t42686, uint32_t(2)); }); });
(void)({ const Value t42687 = c2_22208; ({ const Value t42688[] = {add(x_22241, Value(1.0)), add(y_22242, Value((num(h4_22243) * 0.9)))}; invoke(t42687, NM(147), SITE(27233), t42688, uint32_t(2)); }); });
}
}
(void)({ const Value t42691 = ({ const Value t42689[] = {({ const Value t42690[] = {dark4_22228, G.BLACK9_1988, Value(0.4)}; call(mixc14_22210, undefined, t42690, uint32_t(3)); }), Value((0.5 * num(tables_22213)))}; call(css11_22209, undefined, t42689, uint32_t(2)); }); set(c2_22208, NM(140), t42691, SITE(27234)); t42691; });
(void)({ const double t42692 = 0.8; set(c2_22208, NM(144), Value(t42692), SITE(27235)); t42692; });
(void)({ const Value t42693 = c2_22208; invoke(t42693, NM(145), SITE(27236), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42694 = c2_22208; invoke(t42694, NM(141), SITE(27237), nullptr, uint32_t(0)); });
{ double i_22244 = 1.0;
for (; less(Value(i_22244), N8_22201, 0); (i_22244 = (i_22244 + 1.0))) {
for (Walk t42696(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t42696.next();) { const Value t42697 = listOf(t42696.now()); Value u_22245 = element(t42697, 0.0); Value t_22246 = element(t42697, 1.0);
{
Value a2_22247 = f2566(i_22244, T__22230); Value b_22248 = f2566((i_22244 - 1.0), T__22230);
if ((less(a2_22247, add(u_22245, Value(0.05)), 1) && less(b_22248, add(u_22245, Value(0.05)), 1))) {
{
(void)({ const Value t42698 = c2_22208; ({ const Value t42699[] = {add(x02_22202, Value(((i_22244 - 1.0) * num(SP_22204)))), ({ Value t42700 = element(Y_22205, (i_22244 - 1.0)); add(t42700, Value((((num(b_22248) - num(u_22245)) * sheet9_22227) * m3_22225))); })}; invoke(t42698, NM(148), SITE(27238), t42699, uint32_t(2)); }); });
(void)({ const Value t42701 = c2_22208; ({ const Value t42702[] = {add(x02_22202, Value((i_22244 * num(SP_22204)))), ({ Value t42703 = element(Y_22205, i_22244); add(t42703, Value((((num(a2_22247) - num(u_22245)) * sheet9_22227) * m3_22225))); })}; invoke(t42701, NM(147), SITE(27239), t42702, uint32_t(2)); }); });
}
}
(void)({ t_22246; undefined; });
}
}
} }
(void)({ const Value t42706 = ({ const Value t42704[] = {dark4_22228, Value(({ double t42705 = (0.3 * num(tables_22213)); (t42705 * (1.0 - num(air_22214))); }))}; call(css11_22209, undefined, t42704, uint32_t(2)); }); set(c2_22208, NM(140), t42706, SITE(27240)); t42706; });
(void)({ const double t42707 = Jmax(0.8, (5.0 * m3_22225)); set(c2_22208, NM(144), Value(t42707), SITE(27241)); t42707; });
(void)({ const Value t42708 = c2_22208; invoke(t42708, NM(145), SITE(27242), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2565(const Call& c) { (void)c;  return Value(f2565(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 72695
Value w2748(const Call& c) { Globals& G = *now_; (void)c;   const Value r_23830 = c.fn->held_()[0]; Box* i_23828 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G15_23821 = num(c.fn->held_()[2]); const double X_23829 = num(c.fn->held_()[3]);  Value K2_23836 = c[0]; Value P14_23837 = c[1]; 
(void)({ const double t45987 = 0.9; set(get(K2_23836, NM(110), SITE(29174)), NM(144), Value(t45987), SITE(29175)); t45987; });
(void)({ Value t45989 = ({ const Value t45988[] = {K2_23836}; call(G.near6_2075, undefined, t45988, uint32_t(1)); }); f2731(K2_23836, P14_23837, r_23830, t45989, num(i_23828->v), G15_23821, X_23829); });
return undefined;
}
// function 85878
Value w2991(const Call& c) { (void)c;     Value v_25994 = c[0]; 
return Value((num(v_25994) * 0.35));
}
// function 86092
Value w3015(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_26006 = c.fn->held_()[0]; const double X_26084 = num(c.fn->held_()[1]); const Value thing2_26008 = c.fn->held_()[2]; const Value r_26083 = c.fn->held_()[3]; const Value busy3_26003 = c.fn->held_()[4]; const Value K_25996 = c.fn->held_()[5]; const Value i_26082 = c.fn->held_()[6]; const Value Q_25997 = c.fn->held_()[7];   
if (!f2994(Value(X_26084), Value(43.0), undefined, K_25996, Q_25997)) {
return undefined;
}
(void)f2997(TX(1796), Value(X_26084), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_2602, seen2_26006, K_25996, Q_25997);
if (less(({ const Value t51016[] = {Value(21.0)}; call(r_26083, undefined, t51016, uint32_t(1)); }), busy3_26003, 0)) {
(void)f2979(K_25996, Value((X_26084 - 0.4)), Value(42.9), ({ Obj* t51017 = object(4); copyInto(t51017, f2976(Value(std::floor((num(({ const Value t51018[] = {Value(22.0)}; call(r_26083, undefined, t51018, uint32_t(1)); })) * 1000000.0))))); t51017->put(NM(95), ({ Value t51020 = listed({TX(856), TX(999), TX(1000), TX(856)}); element(t51020, double(i32((num(({ const Value t51019[] = {Value(23.0)}; call(r_26083, undefined, t51019, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t51017->put(NM(96), Value(1.0)); t51017->put(NM(1), i_26082); Value{t51017}; }), MISSING);
}
if (({ Value t51022 = ({ const Value t51021[] = {Value(24.0)}; call(r_26083, undefined, t51021, uint32_t(1)); }); less(t51022, Value((num(busy3_26003) * 0.5)), 0); })) {
(void)f2979(K_25996, Value((X_26084 + 0.5)), Value(42.9), ({ Obj* t51023 = object(4); copyInto(t51023, f2976(Value(std::floor((num(({ const Value t51024[] = {Value(25.0)}; call(r_26083, undefined, t51024, uint32_t(1)); })) * 1000000.0))))); t51023->put(NM(95), TX(1000)); t51023->put(NM(96), Value((-1.0))); t51023->put(NM(1), add(i_26082, Value(4.0))); Value{t51023}; }), MISSING);
}
return undefined;
}
// at14 86892
Value f3107(Value X_26657, double z_26658, Value c2_26647, Value PX_26648, Value PY_26649, Value world_26650) { 
return ({ const Value t52552 = c2_26647; ({ const Value t52553[] = {({ const Value t52554[] = {X_26657, Value(z_26658)}; call(PX_26648, undefined, t52554, uint32_t(2)); }), ({ const Value t52555[] = {add(({ const Value t52556 = world_26650; ({ const Value t52557[] = {X_26657}; invoke(t52556, NM(344), SITE(33049), t52557, uint32_t(1)); }); }), Value(((z_26658 > 28.0) ? 0.06 : 0.0))), Value(z_26658)}; call(PY_26649, undefined, t52555, uint32_t(2)); })}; invoke(t52552, NM(147), SITE(33050), t52553, uint32_t(2)); }); });
}
// function 90114
Value w3273(const Call& c) { (void)c;   const double X_27912 = num(c.fn->held_()[0]); const double G15_27906 = num(c.fn->held_()[1]);  Value q2_27917 = c[0]; 
return Value(((equal(get(q2_27917, NM(9), SITE(34671)), TX(165)) && less(get(q2_27917, NM(88), SITE(34672)), Value(90.0), 0)) && (std::fabs(((X_27912 + (G15_27906 / 2.0)) - num(get(q2_27917, NM(64), SITE(34673))))) < 26.0)));
}
// at14 91064
Value f3296(double a2_28084, double v_28085, Value l1_28069, Value r12_28070, Value l2_28071, Value r22_28072, Value ya_28073, Value yb_28074, Value yc_28075, Value yd_28076) { Globals& G = *now_; 
return listed({({ const Value t55518[] = {({ const Value t55519[] = {l1_28069, r12_28070, Value(a2_28084)}; call(G.mix_26, undefined, t55519, uint32_t(3)); }), ({ const Value t55520[] = {l2_28071, r22_28072, Value(a2_28084)}; call(G.mix_26, undefined, t55520, uint32_t(3)); }), Value(v_28085)}; call(G.mix_26, undefined, t55518, uint32_t(3)); }), ({ const Value t55521[] = {({ const Value t55522[] = {ya_28073, yb_28074, Value(a2_28084)}; call(G.mix_26, undefined, t55522, uint32_t(3)); }), ({ const Value t55523[] = {yc_28075, yd_28076, Value(a2_28084)}; call(G.mix_26, undefined, t55523, uint32_t(3)); }), Value(v_28085)}; call(G.mix_26, undefined, t55521, uint32_t(3)); })});
}
// function 91196
Value w3314(const Call& c) { (void)c;     Value q2_28221 = c[0]; 
return Value(equal(get(q2_28221, NM(9), SITE(35101)), TX(18)));
}
// function 91354
Value w3328(const Call& c) { Globals& G = *now_; (void)c;   const Value world_28310 = c.fn->held_()[0]; const double Z6_28305 = num(c.fn->held_()[1]); const Value i_28332 = c.fn->held_()[2];  Value n3_28338 = c[0]; 
return ({ const Value t55965[] = {get(world_28310, NM(86), SITE(35183)), add(add(Value(4000.0), n3_28338), Value(Z6_28305)), i_28332}; call(G.hash_29, undefined, t55965, uint32_t(3)); });
}
// function 91501
Value w3335(const Call& c) { (void)c;     Value q2_28400 = c[0]; 
return Value((truthy(get(q2_28400, NM(439), SITE(35258))) ? 1.0 : 0.0));
}
// function 91521
Value w3337(const Call& c) { (void)c;   const Value c2_28411 = c.fn->held_()[0]; const double top2_28424 = num(c.fn->held_()[1]); const Value K_28402 = c.fn->held_()[2]; const Value mixc14_28414 = c.fn->held_()[3]; const Value tone3_28415 = c.fn->held_()[4]; const Value z_28403 = c.fn->held_()[5]; const Value L2_28412 = c.fn->held_()[6]; const double dim10_28421 = num(c.fn->held_()[7]); const Value css11_28413 = c.fn->held_()[8];  Value q2_28430 = c[0]; 
Value g_28431 = ({ const Value t56193 = c2_28411; ({ const Value t56194[] = {Value(0.0), Value(top2_28424), Value(0.0), get(K_28402, NM(587), SITE(35363))}; invoke(t56193, NM(233), SITE(35364), t56194, uint32_t(4)); }); });
Value b_28432 = ({ const Value t56195[] = {({ const Value t56196[] = {z_28403, ({ const Value t56197 = L2_28412; ({ const Value t56198[] = {q2_28430}; invoke(t56197, NM(237), SITE(35365), t56198, uint32_t(1)); }); })}; call(tone3_28415, undefined, t56196, uint32_t(2)); }), get(L2_28412, NM(63), SITE(35366)), Value(dim10_28421)}; call(mixc14_28414, undefined, t56195, uint32_t(3)); });
(void)({ const Value t56199 = g_28431; ({ const Value t56200[] = {Value(0.0), ({ const Value t56201[] = {({ const Value t56202[] = {b_28432, get(L2_28412, NM(38), SITE(35367)), Value(((0.5 * num(get(L2_28412, NM(231), SITE(35368)))) + 0.06))}; call(mixc14_28414, undefined, t56202, uint32_t(3)); })}; call(css11_28413, undefined, t56201, uint32_t(1)); })}; invoke(t56199, NM(234), SITE(35369), t56200, uint32_t(2)); }); });
(void)({ const Value t56203 = g_28431; ({ const Value t56204[] = {Value(0.7), ({ const Value t56205[] = {({ const Value t56206[] = {b_28432, get(L2_28412, NM(246), SITE(35370)), Value(((0.34 * num(get(L2_28412, NM(231), SITE(35371)))) + 0.05))}; call(mixc14_28414, undefined, t56206, uint32_t(3)); })}; call(css11_28413, undefined, t56205, uint32_t(1)); })}; invoke(t56203, NM(234), SITE(35372), t56204, uint32_t(2)); }); });
(void)({ const Value t56207 = g_28431; ({ const Value t56208[] = {Value(1.0), ({ const Value t56209[] = {({ const Value t56210[] = {b_28432, get(L2_28412, NM(246), SITE(35373)), Value(((0.5 * num(get(L2_28412, NM(231), SITE(35374)))) + 0.08))}; call(mixc14_28414, undefined, t56210, uint32_t(3)); })}; call(css11_28413, undefined, t56209, uint32_t(1)); })}; invoke(t56207, NM(234), SITE(35375), t56208, uint32_t(2)); }); });
return g_28431;
}
// r 92058
Value f3385(double n3_28798, Value s2_28787) { Globals& G = *now_; 
return ({ const Value t57178[] = {s2_28787, Value(n3_28798), Value(39.0)}; call(G.hash_29, undefined, t57178, uint32_t(3)); });
}
// strip4 92137
Value f3403(Value za_28886, Value ha_28887, Value zb_28888, Value hb_28889, Value col_28890, Value c2_28840, Value l_28868, Value PX_28845, Value PY_28846, Value world_28844) { 
(void)({ const Value t57419 = c2_28840; invoke(t57419, NM(141), SITE(35865), nullptr, uint32_t(0)); });
(void)({ const Value t57420 = l_28868; ({ const Value t57421[] = {Value(function(w3404, "", 2, {c2_28840, PX_28845, za_28886, ha_28887, PY_28846, world_28844}, 2))}; invoke(t57420, NM(12), SITE(35866), t57421, uint32_t(1)); }); });
{ double i_28893 = (num(lengthOf(l_28868, SITE(35867))) - 1.0);
for (; (i_28893 >= 0.0); (i_28893 = (i_28893 - 1.0))) {
(void)({ const Value t57423 = c2_28840; ({ const Value t57424[] = {({ const Value t57425[] = {element(l_28868, i_28893), ({ const Value t57426[] = {element(l_28868, i_28893)}; call(zb_28888, undefined, t57426, uint32_t(1)); })}; call(PX_28845, undefined, t57425, uint32_t(2)); }), ({ Value t57429 = element(l_28868, i_28893); Value t57430 = ({ const Value t57427[] = {element(l_28868, i_28893)}; call(zb_28888, undefined, t57427, uint32_t(1)); }); f3400(t57429, t57430, ({ const Value t57428[] = {element(l_28868, i_28893)}; call(hb_28889, undefined, t57428, uint32_t(1)); }), PY_28846, world_28844); })}; invoke(t57423, NM(147), SITE(35868), t57424, uint32_t(2)); }); });
} }
(void)({ const Value t57431 = c2_28840; invoke(t57431, NM(146), SITE(35869), nullptr, uint32_t(0)); });
(void)({ const Value t57432 = col_28890; set(c2_28840, NM(49), t57432, SITE(35870)); t57432; });
(void)({ const Value t57433 = c2_28840; invoke(t57433, NM(143), SITE(35871), nullptr, uint32_t(0)); });
return undefined;
}
// function 92671
Value w3456(const Call& c) { (void)c;   const double x_29225 = num(c.fn->held_()[0]); const double w_29226 = num(c.fn->held_()[1]); const double y_29234 = num(c.fn->held_()[2]);  Value __29239 = c[0]; Value e_29240 = c[1]; 
return listed({listed({Value(((x_29225 - (w_29226 * 0.43)) + ((num(e_29240) * w_29226) * 0.172))), Value(y_29234)}), listed({Value(((x_29225 - (w_29226 * 0.43)) + ((num(e_29240) * w_29226) * 0.172))), Value((y_29234 + (w_29226 * 0.13)))})});
}
// arcadegate 93030
Value f3478(Value K_29412, Value i_29413, Value T4_29414) { Globals& G = *now_; 
Value P14_29415 = ({ const Value t58783[] = {K_29412, T4_29414}; call(G.at6_2906, undefined, t58783, uint32_t(2)); }); Value f3_29416 = ({ const Value t58784[] = {K_29412}; call(G.near6_2075, undefined, t58784, uint32_t(1)); }); const Value t58785 = K_29412; needObject(t58785); Value L2_29417 = get(t58785, NM(154), SITE(36544)); Value c2_29418 = get(t58785, NM(110), SITE(36545)); Value s2_29419 = get(i_29413, NM(86), SITE(36546)); Value n3_29420 = ({ const Value t58786[] = {K_29412}; call(G.eve3_2801, undefined, t58786, uint32_t(1)); }); Value name_29421 = ({ Value t58788 = listed({TX(2283), TX(2284), TX(2285), TX(2286)}); element(t58788, ({ const Value t58787[] = {s2_29419, Value(4.0)}; call(G.mod2_2855, undefined, t58787, uint32_t(2)); })); });
Value signs_29422 = Value(array());
{ Box* q2_29424 = box(Value(0.0));
for (bool t58789 = false;; t58789 = true) { if (t58789) { q2_29424 = box(q2_29424->v); (q2_29424->v = Value((num(q2_29424->v) + 1.0)));
 } if (!less(q2_29424->v, Value(5.0), 2)) break;
{
double k_29425 = (1.0 - (num(q2_29424->v) * 0.13)); double y_29426 = (1.6 * (1.0 - k_29425));
(void)({ const Value t58790 = P14_29415; ({ const Value t58791[] = {listed({listed({Value(((-5.6) * k_29425)), Value(y_29426)}), listed({Value(((-5.6) * k_29425)), Value(((6.0 * k_29425) + y_29426))}), listed({Value(((-5.4) * k_29425)), Value(((9.0 * k_29425) + y_29426)), Value(0.0), Value(((9.2 * k_29425) + y_29426))}), listed({Value((5.4 * k_29425)), Value(((9.0 * k_29425) + y_29426)), Value((5.6 * k_29425)), Value(((6.0 * k_29425) + y_29426))}), listed({Value((5.6 * k_29425)), Value(y_29426)})}), ({ const Value t58792 = K_29412; ({ const Value t58793[] = {({ const Value t58794 = K_29412; ({ const Value t58795[] = {({ const Value t58796 = K_29412; ({ const Value t58797[] = {({ const Value t58798 = L2_29417; ({ const Value t58799[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t58798, NM(237), SITE(36547), t58799, uint32_t(1)); }); }), G.BLACK20_2784, Value((0.1 * num(q2_29424->v)))}; invoke(t58796, NM(199), SITE(36548), t58797, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_29420))))}; invoke(t58794, NM(199), SITE(36549), t58795, uint32_t(3)); }); })}; invoke(t58792, NM(198), SITE(36550), t58793, uint32_t(1)); }); })}; invoke(t58790, NM(461), SITE(36551), t58791, uint32_t(2)); }); });
for (Walk t58800(listed({Value((-1.0)), Value(1.0)})); t58800.next();) { Value d_29427 = t58800.now();
(void)({ const Value t58801 = signs_29422; ({ const Value t58802[] = {Value(function(w3479, "", 0, {Value(reinterpret_cast<uint64_t>(q2_29424), 0), K_29412, P14_29415, d_29427, Value(k_29425), Value(y_29426), s2_29419}, 2))}; invoke(t58801, NM(954), SITE(36552), t58802, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t58803 = P14_29415; ({ const Value t58804[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t58805 = K_29412; ({ const Value t58806[] = {({ const Value t58807 = K_29412; ({ const Value t58808[] = {({ const Value t58809 = L2_29417; ({ const Value t58810[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t58809, NM(237), SITE(36553), t58810, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_29420))))}; invoke(t58807, NM(199), SITE(36554), t58808, uint32_t(3)); }); })}; invoke(t58805, NM(198), SITE(36555), t58806, uint32_t(1)); }); }), Value(false)}; invoke(t58803, NM(211), SITE(36556), t58804, uint32_t(3)); }); });
for (Walk t58811(listed({Value((-1.0)), Value(1.0)})); t58811.next();) { Value d_29429 = t58811.now();
{ double q2_29430 = 0.0;
for (; (q2_29430 < 5.0); (q2_29430 = (q2_29430 + 1.0))) {
{
double k_29431 = (1.0 - (q2_29430 * 0.13)); double k2_29432 = (k_29431 - 0.115); double y_29433 = (1.6 * (1.0 - k_29431)); double y2_29434 = (1.6 * (1.0 - k2_29432));
(void)({ const Value t58813 = P14_29415; ({ const Value t58814[] = {listed({listed({Value(((num(d_29429) * 5.55) * k_29431)), Value(y_29433)}), listed({Value(((num(d_29429) * 5.55) * k2_29432)), Value(y2_29434)}), listed({Value(((num(d_29429) * 5.55) * k2_29432)), Value((y2_29434 + (2.5 * k2_29432)))}), listed({Value(((num(d_29429) * 5.55) * k_29431)), Value((y_29433 + (2.5 * k_29431)))})}), ({ const Value t58815 = K_29412; ({ const Value t58816[] = {({ const Value t58817 = K_29412; ({ const Value t58818[] = {({ const Value t58819 = K_29412; ({ const Value t58820[] = {({ const Value t58821 = L2_29417; ({ const Value t58822[] = {({ Value t58824 = G.BAND_2788; element(t58824, ({ const Value t58823[] = {add(add(s2_29419, Value((q2_29430 * 3.0))), d_29429), Value(8.0)}; call(G.mod2_2855, undefined, t58823, uint32_t(2)); })); })}; invoke(t58821, NM(237), SITE(36557), t58822, uint32_t(1)); }); }), ({ const Value t58825 = K_29412; ({ const Value t58826[] = {G.WARM21_2782, get(L2_29417, NM(63), SITE(36558)), Value(0.4)}; invoke(t58825, NM(199), SITE(36559), t58826, uint32_t(3)); }); }), Value(0.55)}; invoke(t58819, NM(199), SITE(36560), t58820, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_29420)))}; invoke(t58817, NM(199), SITE(36561), t58818, uint32_t(3)); }); })}; invoke(t58815, NM(198), SITE(36562), t58816, uint32_t(1)); }); }), Value(false)}; invoke(t58813, NM(211), SITE(36563), t58814, uint32_t(3)); }); });
}
} }
}
for (Walk t58827(signs_29422); t58827.next();) { Value g_29435 = t58827.now();
(void)call(g_29435, undefined, nullptr, uint32_t(0));
}
{ double e_29436 = 0.0;
for (; (e_29436 < 5.0); (e_29436 = (e_29436 + 1.0))) {
(void)({ const Value t58829[] = {K_29412, get(i_29413, NM(64), SITE(36564)), add(get(i_29413, NM(88), SITE(36565)), Value(0.1)), Value(({ double t58830 = (num(s2_29419) * 9.0); (t58830 + e_29436); })), Value(9.0), Value((0.9 + (0.1 * e_29436))), made(SHAPE(143), {Value(0.86)})}; call(G.goes_2910, undefined, t58829, uint32_t(7)); });
} }
for (Walk t58831(listed({Value((-1.0)), Value(1.0)})); t58831.next();) { Value d_29437 = t58831.now();
(void)({ const Value t58832 = P14_29415; ({ const Value t58833[] = {Value(((num(d_29437) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t58834[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_29416, undefined, t58834, uint32_t(1)); })}; invoke(t58832, NM(212), SITE(36566), t58833, uint32_t(5)); }); });
}
(void)({ const Value t58835 = P14_29415; ({ const Value t58836[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t58837[] = {K_29412, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit4_2803, undefined, t58837, uint32_t(3)); })}; invoke(t58835, NM(461), SITE(36567), t58836, uint32_t(2)); }); });
(void)({ const Value t58838[] = {K_29412, P14_29415, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_29421, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(525), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate3_2807, undefined, t58838, uint32_t(9)); });
Value l_29423 = Value(array());
{ double e_29438 = 0.0;
for (; (e_29438 <= 22.0); (e_29438 = (e_29438 + 1.0))) {
{
double a2_29439 = ((M_PI * e_29438) / 22.0);
(void)({ const Value t58840 = l_29423; ({ const Value t58841[] = {listed({Value(((-std::cos(a2_29439)) * 6.7)), Value((6.0 + (std::sin(a2_29439) * 5.0)))})}; invoke(t58840, NM(5), SITE(36568), t58841, uint32_t(1)); }); });
}
} }
(void)({ const Value t58842[] = {K_29412, P14_29415, l_29423, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_29420))), Value(1.2)}; call(G.lampRow_2128, undefined, t58842, uint32_t(6)); });
return undefined;
}
Value w3478(const Call& c) { (void)c;  return Value(f3478(c[0], c[1], c[2])); }
// at14 97725
Value f3612(Value a2_30488, double b_30489, Value y_30490, Value q2_30465, double v_30478, Value side7_30456, Value y02_30467, Value out8_30442) { 
return listed({({ Value t61125 = ({ Value t61124 = get(q2_30465, NM(0), SITE(37724)); add(t61124, Value(({ Value t61123 = get(q2_30465, NM(110), SITE(37725)); (num(t61123) * (v_30478 + (num(side7_30456) * b_30489))); }))); }); add(t61125, Value((num(get(q2_30465, NM(97), SITE(37726))) * num(a2_30488)))); }), add(Value((num(y02_30467) - num(get(out8_30442, NM(33), SITE(37727))))), y_30490), Value(({ Value t61128 = ({ Value t61127 = get(q2_30465, NM(88), SITE(37728)); add(t61127, Value(({ Value t61126 = get(q2_30465, NM(97), SITE(37729)); (num(t61126) * (v_30478 + (num(side7_30456) * b_30489))); }))); }); (num(t61128) - (num(get(q2_30465, NM(110), SITE(37730))) * num(a2_30488))); }))});
}
// function 97914
Value w3627(const Call& c) { (void)c;   const Value lo_30535 = c.fn->held_()[0];  Value p2_30564 = c[0]; 
return Value((f3618(p2_30564) + 0.45));
}
// pier 98598
Value f3661(Value sc_30853, Value L2_30854, Value F6_30855, Value R3_30856, Value b_30857, Value s2_30858, double deep4_30859, Value out8_30860) { Globals& G = *now_; 
Value p_30861 = ({ const Value t61715[] = {s2_30858}; call(F6_30855, undefined, t61715, uint32_t(1)); }); double bed3_30862 = num(({ const Value t61716 = global(NM(39), SITE(37978)); ({ Arr* t61717 = array(1); spread(t61717, ({ const Value t61718 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61719[] = {Value(function(w3662, "", 1, {p_30861, sc_30853, s2_30858}, 2))}; invoke(t61718, NM(41), SITE(37979), t61719, uint32_t(1)); }); })); const Value t61717r = invoke(t61716, NM(259), SITE(37980), t61717->a, uint32_t(t61717->n)); keep(t61717); t61717r; }); })); Value sea_30863 = (truthy(get(b_30857, NM(350), SITE(37982))) ? Value(0.0) : ({ const Value t61720 = sc_30853; ({ const Value t61721[] = {s2_30858, Value(40.0), Value(bed3_30862)}; invoke(t61720, NM(1450), SITE(37981), t61721, uint32_t(3)); }); })); double low9_30864 = (equal(sea_30863, null) ? bed3_30862 : Jmax(bed3_30862, num(sea_30863))); Value H6_30865 = get(p_30861, NM(186), SITE(37983)); double l_30866 = ((-num(get(p_30861, NM(1646), SITE(37984)))) + 0.9); double r_30867 = (num(get(p_30861, NM(1650), SITE(37985))) - 0.9); double W8_30868 = (r_30867 - l_30866); double tall_30869 = ((num(H6_30865) - low9_30864) - deep4_30859); bool wide4_30870 = (W8_30868 > 12.0); double one7_30871 = (wide4_30870 ? 1.5 : (W8_30868 * 0.62)); Value X_30872 = (wide4_30870 ? ({ Arr* t61722 = array(3); t61722->push(Value((l_30866 + 1.6))); spread(t61722, ((W8_30868 > 20.0) ? listed({Value(((l_30866 + r_30867) / 2.0))}) : Value(array()))); t61722->push(Value((r_30867 - 1.6))); Value{t61722}; }) : listed({Value(((l_30866 + r_30867) / 2.0))})); Value T4_30873 = ({ const Value t61723[] = {Value((tall_30869 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp_25, undefined, t61723, uint32_t(3)); }); double grow3_30874 = (1.0 + (num(({ const Value t61724[] = {Value((tall_30869 / 90.0))}; call(G.clamp_25, undefined, t61724, uint32_t(1)); })) * 0.5));

double foot7_30877 = ((low9_30864 - num(H6_30865)) - 3.0);
for (Walk t61725(X_30872); t61725.next();) { Value x_30904 = t61725.now();
(void)({ double t61726 = (num(x_30904) - (one7_30871 / 2.0)); Value t61727 = add(x_30904, Value((one7_30871 / 2.0))); f3664(t61726, t61727, foot7_30877, ((-deep4_30859) - (wide4_30870 ? 1.1 : 0.9)), T4_30873, G.CONCRETE2_3105, grow3_30874, F6_30855, s2_30858, R3_30856, H6_30865, out8_30860, L2_30854); });
}
(void)({ Value t61728 = add(T4_30873, Value(0.4)); f3664((l_30866 + (wide4_30870 ? 0.2 : (W8_30868 * 0.06))), Value((r_30867 - (wide4_30870 ? 0.2 : (W8_30868 * 0.06)))), ((-deep4_30859) - (wide4_30870 ? 1.1 : 0.9)), (-deep4_30859), t61728, G.CONCRETE2_3105, MISSING, F6_30855, s2_30858, R3_30856, H6_30865, out8_30860, L2_30854); });
if (!equal(sea_30863, null)) {
for (Walk t61729(X_30872); t61729.next();) { Value x_30905 = t61729.now();
{
double y_30906 = (low9_30864 - num(H6_30865));
(void)({ double t61730 = ((num(x_30905) - (one7_30871 / 2.0)) - 0.8); Value t61731 = add(add(x_30905, Value((one7_30871 / 2.0))), Value(0.8)); Value t61732 = add(T4_30873, Value(1.8)); f3664(t61730, t61731, (y_30906 - 1.0), (y_30906 + 0.7), t61732, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_30855, s2_30858, R3_30856, H6_30865, out8_30860, L2_30854); });
}
}
}
return undefined;
}
// function 102373
Value w3849(const Call& c) { (void)c;   const Value xs_31997 = c.fn->held_()[0];  Value x_32011 = c[0]; Value i_32012 = c[1]; 
return Value((truthy(i_32012) ? (num(x_32011) - num(element(xs_31997, (num(i_32012) - 1.0)))) : 0.0));
}
// function 102615
Value w3891(const Call& c) { (void)c;   const double nx_32186 = num(c.fn->held_()[0]); Box* y12_32207 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_32206 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_32203 = c.fn->held_()[3];   
double a2_32241 = nx_32186; double b2_32242 = 0.0; double u_32243 = nx_32186; double v_32244 = 0.0;
double h5_32245 = ({ Value t64217 = y12_32207->v; (num(t64217) - num(y02_32206->v)); });
for (Walk t64218(l_32203); t64218.next();) { Value e_32246 = t64218.now();
{
double x_32247 = Jmod(num(e_32246), nx_32186); double y_32248 = double(i32((num(e_32246) / nx_32186)) | i32(0.0));
if (less(Value(y_32248), add(y02_32206->v, Value((h5_32245 * 0.68))), 1)) {
{
(void)(a2_32241 = Jmin(a2_32241, x_32247));
(void)(b2_32242 = Jmax(b2_32242, (x_32247 + 1.0)));
}
}
if (less(Value(y_32248), add(y02_32206->v, Value((h5_32245 * 0.4))), 0)) {
{
(void)(u_32243 = Jmin(u_32243, x_32247));
(void)(v_32244 = Jmax(v_32244, (x_32247 + 1.0)));
}
}
}
}
return Value(({ double t64221 = ({ double t64219 = b2_32242; (t64219 - a2_32241); }); (t64221 < (0.42 * ({ double t64220 = v_32244; (t64220 - u_32243); }))); }));
}
// at14 102795
Value f3911(Value x_32384, Value y_32385, Value b_32386, Value ex_32381, Value eb_32382) { 
return listed({Value(({ double t64395 = (num(element(ex_32381, 0.0)) * num(x_32384)); (t64395 + (num(element(eb_32382, 0.0)) * num(b_32386))); })), y_32385, Value(({ double t64396 = (num(element(ex_32381, 1.0)) * num(x_32384)); (t64396 + (num(element(eb_32382, 1.0)) * num(b_32386))); }))});
}
Value w3911(const Call& c) { (void)c; const Value ex_32381 = c.fn->held_()[0]; const Value eb_32382 = c.fn->held_()[1]; return Value(f3911(c[0], c[1], c[2], ex_32381, eb_32382)); }
// function 102846
Value w3926(const Call& c) { (void)c;   const double n3_32442 = num(c.fn->held_()[0]); const double more7_32454 = num(c.fn->held_()[1]); const double cx_32443 = num(c.fn->held_()[2]); const Value at14_32439 = c.fn->held_()[3]; const Value f3_32438 = c.fn->held_()[4]; const double y_32455 = num(c.fn->held_()[5]); const double cb_32444 = num(c.fn->held_()[6]);  Value __32456 = c[0]; Value e_32457 = c[1]; 
double a2_32458 = (((num(e_32457) / n3_32442) * M_PI) * 2.0); double c2_32459 = std::cos(a2_32458); double s2_32460 = std::sin(a2_32458); double w_32461 = ((more7_32454 + (2.6 * std::sin(((a2_32458 * 3.0) + cx_32443)))) + (1.5 * std::sin(((a2_32458 * 7.0) + 1.0))));
return ({ const Value t64456[] = {Value((cx_32443 + ((Jsign(c2_32459) * Jpow(std::fabs(c2_32459), 0.6)) * ((({ Value t64457 = get(f3_32438, NM(610), SITE(40095)); (num(t64457) - num(get(f3_32438, NM(304), SITE(40096)))); }) / 2.0) + w_32461)))), Value(y_32455), Value((cb_32444 + ((Jsign(s2_32460) * Jpow(std::fabs(s2_32460), 0.6)) * ((({ Value t64458 = get(f3_32438, NM(1680), SITE(40097)); (num(t64458) - num(get(f3_32438, NM(1679), SITE(40098)))); }) / 2.0) + w_32461))))}; call(at14_32439, undefined, t64456, uint32_t(3)); });
}
// function 106647
Value w4154(const Call& c) { (void)c;     Value p_33811 = c[0]; 
return listed({Value((-num(element(p_33811, 0.0)))), element(p_33811, 1.0)});
}
// U2 106876
Value f4189(Value p_34036, double dir_34028, double r_34027, double tw_33833, double kE_33835, double S37_33823, double sideY_33832, double th_33834, double TT_33825) { 
return ({ double t67253 = (dir_34028 * num(element(p_34036, 0.0))); f4186(Value(t67253), element(p_34036, 1.0), Value(r_34027), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
// putBack 143369
Value f4525(Value c2_36017, Value kept15_36018, Box* FAULTS2_35932, Box* OWNED2_35989, Box* bodily_35990) { 
Value o_36019 = get(c2_36017, NM(365), SITE(43483)); Value box10_36020 = get(c2_36017, NM(1837), SITE(43484)); Value whine_36021 = ({ const Value t70581 = get(c2_36017, NM(1838), SITE(43485)); ({ const Value t70582[] = {Value(function(w4526, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0), o_36019, c2_36017}, 2))}; invoke(t70581, NM(4), SITE(43486), t70582, uint32_t(1)); }); });
for (Walk t70583(OWNED2_35989->v); t70583.next();) { Value f3_36024 = t70583.now();
if (({ Value t70584 = element(o_36019, f3_36024); !equal(t70584, ({ 0.0; undefined; })); })) {
(void)({ const Value t70585 = element(o_36019, f3_36024); put(c2_36017, f3_36024, t70585); t70585; });
} else {
(void)eraseAt(c2_36017, f3_36024);
}
}
(void)({ const Value t70592 = ({ Arr* t70586 = array(2); spread(t70586, ({ const Value t70587 = get(c2_36017, NM(1838), SITE(43487)); ({ const Value t70588[] = {bodily_35990->v}; invoke(t70587, NM(4), SITE(43488), t70588, uint32_t(1)); }); })); spread(t70586, (truthy(kept15_36018) ? ({ Arr* t70589 = array(2); spread(t70589, ({ const Value t70590 = get(o_36019, NM(1838), SITE(43489)); ({ const Value t70591[] = {Value(function(w4528, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2))}; invoke(t70590, NM(4), SITE(43490), t70591, uint32_t(1)); }); })); spread(t70589, whine_36021); Value{t70589}; }) : get(o_36019, NM(1838), SITE(43491)))); Value{t70586}; }); set(c2_36017, NM(1838), t70592, SITE(43492)); t70592; });
if (truthy(kept15_36018)) {
(void)({ const Value t70593 = box10_36020; set(c2_36017, NM(1837), t70593, SITE(43493)); t70593; });
}
(void)({ const Value t70594 = get(o_36019, NM(1839), SITE(43494)); set(c2_36017, NM(1839), t70594, SITE(43495)); t70594; });
(void)eraseName(get(c2_36017, NM(511), SITE(43496)), NM(1840));
if (truthy(get(get(o_36019, NM(511), SITE(43497)), NM(1840), SITE(43498)))) {
(void)({ Value t70596 = get(c2_36017, NM(511), SITE(43501)); ({ const Value t70595 = get(get(o_36019, NM(511), SITE(43499)), NM(1840), SITE(43500)); set(t70596, NM(1840), t70595, SITE(43502)); t70595; }); });
}
(void)eraseName(c2_36017, NM(365));
(void)eraseName(c2_36017, NM(428));
(void)eraseName(c2_36017, NM(6));
(void)({ const Value t70597 = null; set(c2_36017, NM(1841), t70597, SITE(43503)); t70597; });
return undefined;
}
// pcar 144371
Value w4698(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36503 = c.fn->held_()[0];   
return glue({({ const Value t72074[] = {({ const Value t72075[] = {get(get(get(q2_36503, NM(168), SITE(44896)), NM(910), SITE(44897)), NM(92), SITE(44898))}; call(G.a_4357, undefined, t72075, uint32_t(1)); })}; call(G.cap2_4397, undefined, t72074, uint32_t(1)); }), TX(2701), get(({ Value t72076 = G.CARS4_4344; element(t72076, get(get(get(q2_36503, NM(168), SITE(44899)), NM(910), SITE(44900)), NM(92), SITE(44901))); }), NM(374), SITE(44902)), TX(2881), ({ const Value t72077[] = {get(get(q2_36503, NM(168), SITE(44903)), NM(497), SITE(44904))}; call(G.money_4333, undefined, t72077, uint32_t(1)); }), TX(2882)});
}
// phood 144371
Value w4699(const Call& c) { (void)c;      
return TX(2883);
}
// function 146590
Value w4864(const Call& c) { (void)c;     Value r_37092 = c[0]; 
return Value((equal(get(get(r_37092, NM(529), SITE(47261)), NM(9), SITE(47262)), TX(3013)) && !truthy(get(r_37092, NM(833), SITE(47263)))));
}
// page 147198
Value f4878(Value p_37116, Value m3_37117, Value o_37118) { Globals& G = *now_; if (missing(o_37118)) o_37118 = Value(object()); 
const Value t74513 = listOf(element(G.PAGES_4569, m3_37117)); Value i_37119 = element(t74513, 0.0); Value coat3_37120 = element(t74513, 1.0); Value words2_37121 = element(t74513, 2.0); Value A3_37122 = element(G.ART_1167, i_37119); double S37_37123 = ({ double t74514 = (0.33 / num(lengthOf(A3_37122, SITE(47336)))); Jmin(t74514, (0.17 / num(get(A3_37122, NM(344), SITE(47337))))); }); double W8_37124 = 0.374; double H6_37125 = 0.285; double x02_37126 = 0.023; double y02_37127 = 0.3;
(void)({ const Value t74515 = p_37116; ({ const Value t74516[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3424)}; invoke(t74515, NM(108), SITE(47338), t74516, uint32_t(5)); }); });
{ double n4_37131 = 0.0;
for (; (n4_37131 < 9.0); (n4_37131 = (n4_37131 + 1.0))) {
(void)({ const Value t74518 = p_37116; ({ const Value t74519[] = {Value((0.05 + (n4_37131 * 0.04))), Value(0.607), Value(0.006), TX(1618), Value(0.0)}; invoke(t74518, NM(94), SITE(47339), t74519, uint32_t(5)); }); });
} }
(void)({ const Value t74520 = p_37116; ({ const Value t74521[] = {Value(0.21), Value(0.632), Value(0.009), TX(1679)}; invoke(t74520, NM(94), SITE(47340), t74521, uint32_t(4)); }); });
(void)({ const Value t74522 = p_37116; ({ const Value t74523[] = {Value(x02_37126), Value(y02_37127), Value(W8_37124), Value(H6_37125), Value(function(w4879, "", 1, {A3_37122, Value(x02_37126), Value(W8_37124), Value(S37_37123), Value(y02_37127), Value(H6_37125), i_37119, coat3_37120, m3_37117}, 2))}; invoke(t74522, NM(262), SITE(47341), t74523, uint32_t(5)); }); });
(void)({ const Value t74524 = p_37116; ({ const Value t74525[] = {Value(x02_37126), Value(y02_37127), Value(W8_37124), Value(H6_37125), Value(0.0), TX(3425), Value(0.0), Value(0.003)}; invoke(t74524, NM(108), SITE(47342), t74525, uint32_t(8)); }); });
(void)({ const Value t74526 = p_37116; ({ const Value t74527[] = {add(TX(3426), ({ const Value t74528 = element(G.MONTHS_4568, m3_37117); invoke(t74528, NM(1542), SITE(47343), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3427)}; invoke(t74526, NM(104), SITE(47344), t74527, uint32_t(5)); }); });
(void)({ const Value t74529 = p_37116; ({ const Value t74530[] = {words2_37121, Value(0.21), Value(0.222), Value(0.0235), TX(3428), TX(34), Value(500.0)}; invoke(t74529, NM(104), SITE(47345), t74530, uint32_t(7)); }); });
Value n3_37128 = element(G.DAYS_4570, m3_37117); double first3_37129 = Jmod(num(add(({ const Value t74533 = ({ const Value t74531[] = {({ const Value t74532 = get(o_37118, NM(374), SITE(47346)); truthy(t74532) ? t74532 : Value(2026.0); }), m3_37117, Value(1.0)}; construct(global(NM(491), SITE(47347)), t74531, uint32_t(3)); }); invoke(t74533, NM(2060), SITE(47348), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_37130 = ({ const Value t74534 = get(o_37118, NM(231), SITE(47349)); truthy(t74534) ? t74534 : Value(12.0); });
{ double d_37185 = 1.0;
for (; less(Value(d_37185), n3_37128, 2); (d_37185 = (d_37185 + 1.0))) {
{
double q2_37186 = ((d_37185 + first3_37129) - 1.0); double a2_37187 = (0.057 + (Jmod(q2_37186, 7.0) * 0.051)); double b_37188 = (0.178 - (double(i32((q2_37186 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t74536 = p_37116; ({ const Value t74537[] = {Value(toStr(Value(d_37185))), Value(a2_37187), Value(b_37188), Value(0.022), ((Jmod(q2_37186, 7.0) == 6.0) ? TX(3429) : TX(3430)), TX(34), Value(600.0)}; invoke(t74536, NM(104), SITE(47350), t74537, uint32_t(7)); }); });
if (less(Value(d_37185), t_37130, 0)) {
(void)({ const Value t74538 = p_37116; ({ const Value t74539[] = {listed({listed({Value((a2_37187 - 0.012)), Value((b_37188 - 0.001))}), listed({Value((a2_37187 + 0.012)), Value((b_37188 + 0.016))})}), TX(3431), Value(0.0025)}; invoke(t74538, NM(168), SITE(47351), t74539, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 147412
Value w4894(const Call& c) { (void)c;     Value p2_37231 = c[0]; 
return ({ const Value t74815 = p2_37231; ({ const Value t74816[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3520), Value(0.0)}; invoke(t74815, NM(108), SITE(47497), t74816, uint32_t(6)); }); });
}
// rick 147416
Value f4895(Value p_37232, double g_37233, bool out8_37234, Value dim10_37235) { Globals& G = *now_; 
double k_37236 = 0.13; double x_37237 = ((out8_37234 ? 0.17 : 0.05) - (num(get(element(G.ART_1167, 22.0), NM(514), SITE(47498))) * k_37236)); double y_37238 = (g_37233 * 0.55); double tail3_37239 = (x_37237 + (num(get(element(G.ART_1167, 22.0), NM(514), SITE(47499))) * k_37236));
(void)({ const Value t74817 = p_37232; ({ const Value t74818[] = {Value(22.0), Value(x_37237), Value(y_37238), Value(k_37236), made(SHAPE(786), {Value(0.0), Value(1.0)})}; invoke(t74817, NM(910), SITE(47500), t74818, uint32_t(5)); }); });
if (!out8_37234) {
return undefined;
}
(void)({ const Value t74819 = p_37232; ({ const Value t74820[] = {listed({listed({Value((tail3_37239 - 0.002)), Value((y_37238 + 0.034))}), listed({Value((tail3_37239 + 0.012)), Value((y_37238 + 0.034))}), listed({Value((tail3_37239 + 0.01)), Value((y_37238 + 0.088))}), listed({Value((tail3_37239 + 0.002)), Value((y_37238 + 0.092))})}), TX(1516), Value(0.0)}; invoke(t74819, NM(584), SITE(47501), t74820, uint32_t(3)); }); });
(void)({ const Value t74821 = p_37232; ({ const Value t74822[] = {listed({listed({Value((tail3_37239 + 0.003)), Value((y_37238 + 0.092))}), listed({Value((tail3_37239 - 0.05)), Value((y_37238 + 0.112))})}), ({ const Value t74823[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim10_37235, undefined, t74823, uint32_t(1)); }), Value(0.008)}; invoke(t74821, NM(168), SITE(47502), t74822, uint32_t(3)); }); });
(void)({ const Value t74824 = p_37232; ({ const Value t74825[] = {listed({listed({Value((tail3_37239 + 0.012)), Value((y_37238 + 0.088))}), listed({Value((tail3_37239 - 0.03)), Value((y_37238 + 0.105))})}), TX(1531), Value(0.003)}; invoke(t74824, NM(168), SITE(47503), t74825, uint32_t(3)); }); });
(void)({ const Value t74826 = p_37232; ({ const Value t74827[] = {Value((tail3_37239 - 0.115)), Value((y_37238 - 0.004)), Value(0.085), Value(0.012), ({ const Value t74828[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim10_37235, undefined, t74828, uint32_t(1)); }), Value(0.0)}; invoke(t74826, NM(108), SITE(47504), t74827, uint32_t(6)); }); });
(void)({ const Value t74829 = p_37232; ({ const Value t74830[] = {Value((tail3_37239 - 0.073)), Value((y_37238 + 0.008)), Value(function(w4896, "", 1, {}, 2)), Value(0.0), Value(k_37236)}; invoke(t74829, NM(410), SITE(47505), t74830, uint32_t(5)); }); });
return undefined;
}
// lift3 148062
Value f4959(Value p_37431, Value G15_37432, Value up6_37433, Value near13_37434) { Globals& G = *now_; 
double top2_37435 = Jmax(0.06, (num(add(up6_37433, get(G15_37432, NM(508), SITE(47773)))) - 0.13)); double a2_37436 = (truthy(near13_37434) ? 0.0 : 0.05); Value c2_37437 = (truthy(near13_37434) ? TX(3634) : TX(1532)); double y_37438 = (truthy(near13_37434) ? 0.0 : 0.02);
(void)({ const Value t75240 = p_37431; ({ const Value t75241[] = {Value((num(get(G15_37432, NM(110), SITE(47774))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1618), Value(1.0)}; invoke(t75240, NM(108), SITE(47775), t75241, uint32_t(6)); }); });
if (less(up6_37433, Value(0.02), 1)) {
(void)({ const Value t75242 = p_37431; ({ const Value t75243[] = {Value(((num(get(G15_37432, NM(110), SITE(47776))) - 0.065) + a2_37436)), Value(y_37438), Value(0.13), Value((top2_37435 - 0.05)), ({ const Value t75244 = p_37431; ({ const Value t75245[] = {Value((num(get(G15_37432, NM(110), SITE(47777))) - 0.065)), Value(0.0), add(get(G15_37432, NM(110), SITE(47778)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near13_37434) ? TX(3635) : TX(3636))}), listed({Value(0.35), (truthy(near13_37434) ? TX(3637) : TX(3638))}), listed({Value(1.0), (truthy(near13_37434) ? TX(3639) : TX(2516))})}; invoke(t75244, NM(201), SITE(47779), t75245, uint32_t(7)); }); })}; invoke(t75242, NM(108), SITE(47780), t75243, uint32_t(5)); }); });
}
if (less(up6_37433, Value(0.3), 1)) {
(void)({ const Value t75246 = p_37431; ({ const Value t75247[] = {TX(3640), get(G15_37432, NM(110), SITE(47781)), Value((top2_37435 - 0.03)), Value(0.05), TX(3522), TX(34), Value(600.0)}; invoke(t75246, NM(104), SITE(47782), t75247, uint32_t(7)); }); });
}
const Value t75250 = listOf(listed({Value(({ Value t75248 = get(G15_37432, NM(110), SITE(47783)); (num(t75248) - Jmin(0.92, (num(get(G15_37432, NM(1099), SITE(47784))) * 0.33))); })), ({ Value t75249 = get(G15_37432, NM(110), SITE(47785)); add(t75249, Value(Jmin(0.92, (num(get(G15_37432, NM(1099), SITE(47786))) * 0.33)))); })})); Value s2_37439 = element(t75250, 0.0); Value e_37440 = element(t75250, 1.0);
(void)({ const Value t75251 = p_37431; ({ const Value t75252[] = {Value((num(s2_37439) - 0.05)), Value((top2_37435 - 0.075)), Value(((num(e_37440) - num(s2_37439)) + 0.1)), Value(0.085), (truthy(near13_37434) ? TX(3641) : TX(3642)), Value(1.0), Value(0.015)}; invoke(t75251, NM(108), SITE(47787), t75252, uint32_t(7)); }); });
if (less(up6_37433, Value(0.02), 1)) {
for (Walk t75253(listed({s2_37439, e_37440})); t75253.next();) { Value q2_37441 = t75253.now();
{
(void)({ const Value t75254 = p_37431; ({ const Value t75255[] = {Value((num(q2_37441) - 0.035)), Value(top2_37435), Value(0.07), Value(Jmax(0.02, ((num(add(up6_37433, get(G15_37432, NM(508), SITE(47788)))) - top2_37435) - 0.02))), TX(1618)}; invoke(t75254, NM(108), SITE(47789), t75255, uint32_t(5)); }); });
(void)({ const Value t75256 = p_37431; ({ const Value t75257[] = {Value((num(q2_37441) - 0.06)), Value((num(add(up6_37433, get(G15_37432, NM(508), SITE(47790)))) - 0.035)), Value(0.12), Value(0.035), TX(226), Value(1.0), Value(0.01)}; invoke(t75256, NM(108), SITE(47791), t75257, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t75259 = ({ const Value t75258 = near13_37434; !truthy(t75258) ? t75258 : Value(equal(get(G15_37432, NM(9), SITE(47792)), TX(1216))); }); !truthy(t75259) ? t75259 : Value(less(up6_37433, Value(0.02), 1)); }))) {
for (Walk t75260(listed({listed({Value((num(get(get(G15_37432, NM(336), SITE(47793)), NM(0), SITE(47794))) - 0.2)), Value((num(get(G15_37432, NM(407), SITE(47795))) * 0.6)), e_37440}), listed({add(get(get(G15_37432, NM(513), SITE(47796)), NM(0), SITE(47797)), Value(0.2)), Value((num(get(G15_37432, NM(407), SITE(47798))) * 0.56)), s2_37439})})); t75260.next();) { const Value t75261 = listOf(t75260.now()); Value a3_37442 = element(t75261, 0.0); Value b_37443 = element(t75261, 1.0); Value q2_37444 = element(t75261, 2.0);
{
Value y2_37445 = add(up6_37433, b_37443); double m3_37446 = 0.42; Value X_37447 = ({ const Value t75262[] = {a3_37442, q2_37444, Value(m3_37446)}; call(G.mix18_4588, undefined, t75262, uint32_t(3)); }); Value Y_37448 = ({ const Value t75263[] = {y2_37445, Value((top2_37435 - 0.02)), Value(m3_37446)}; call(G.mix18_4588, undefined, t75263, uint32_t(3)); }); double r_37449 = ({ double t75264 = ((top2_37435 - 0.02) - num(y2_37445)); std::atan2(t75264, (num(q2_37444) - num(a3_37442))); });
(void)({ const Value t75265 = p_37431; ({ const Value t75266[] = {listed({listed({a3_37442, y2_37445}), listed({q2_37444, Value((top2_37435 - 0.02))})}), TX(3643), Value(0.036)}; invoke(t75265, NM(168), SITE(47799), t75266, uint32_t(3)); }); });
(void)({ const Value t75267 = p_37431; ({ const Value t75268[] = {listed({listed({a3_37442, y2_37445}), listed({q2_37444, Value((top2_37435 - 0.02))})}), TX(3644), Value(0.024)}; invoke(t75267, NM(168), SITE(47800), t75268, uint32_t(3)); }); });
(void)({ const Value t75269 = p_37431; ({ const Value t75270[] = {X_37447, Y_37448, Value(function(w4960, "", 1, {}, 2)), Value(r_37449)}; invoke(t75269, NM(410), SITE(47801), t75270, uint32_t(4)); }); });
(void)({ const Value t75271 = p_37431; ({ const Value t75272[] = {a3_37442, y2_37445, Value(0.014), TX(1643), Value(0.7)}; invoke(t75271, NM(94), SITE(47802), t75272, uint32_t(5)); }); });
(void)({ const Value t75273 = p_37431; ({ const Value t75274[] = {q2_37444, Value((top2_37435 - 0.02)), Value(0.014), TX(1643), Value(0.7)}; invoke(t75273, NM(94), SITE(47803), t75274, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 148161
Value w4972(const Call& c) { (void)c;   const Value s2_37479 = c.fn->held_()[0];  Value p2_37496 = c[0]; 
(void)({ const Value t75365 = p2_37496; ({ const Value t75366[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3654), Value(1.0), Value(0.015)}; invoke(t75365, NM(108), SITE(47877), t75366, uint32_t(7)); }); });
(void)({ const Value t75367 = p2_37496; ({ const Value t75368[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3657)}; invoke(t75367, NM(108), SITE(47878), t75368, uint32_t(5)); }); });
if (!equal(get(s2_37479, NM(2079), SITE(47879)), Value(1.0))) {
(void)({ const Value t75369 = p2_37496; ({ const Value t75370[] = {Value(0.09), Value(0.13), Value(function(w4973, "", 1, {}, 2)), Value((-0.75))}; invoke(t75369, NM(410), SITE(47880), t75370, uint32_t(4)); }); });
}
(void)({ const Value t75371 = p2_37496; ({ const Value t75372[] = {TX(3658), Value(0.15), Value(0.025), Value(0.05), TX(259)}; invoke(t75371, NM(104), SITE(47881), t75372, uint32_t(5)); }); });
return undefined;
}
// function 149870
Value w5122(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38047 = c[0]; 
(void)({ const Value t76711 = p2_38047; ({ const Value t76712[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t76711, NM(289), SITE(48595), t76712, uint32_t(3)); }); });
(void)({ const Value t76713 = p2_38047; ({ const Value t76714[] = {Value(0.08), Value(0.0), Value(function(w5123, "", 1, {dim10_37963}, 2)), Value((-0.14))}; invoke(t76713, NM(410), SITE(48596), t76714, uint32_t(4)); }); });
return undefined;
}
// function 149942
Value w5131(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p3_38070 = c[0]; 
(void)({ const Value t76856 = p3_38070; ({ const Value t76857[] = {Value(0.0), Value(0.0), Value(0.31), TX(1692)}; invoke(t76856, NM(94), SITE(48645), t76857, uint32_t(4)); }); });
(void)({ const Value t76858 = p3_38070; ({ const Value t76859[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t76860[] = {TX(1679)}; call(dim10_37963, undefined, t76860, uint32_t(1)); })}; invoke(t76858, NM(94), SITE(48646), t76859, uint32_t(4)); }); });
return undefined;
}
// function 150694
Value w5188(const Call& c) { (void)c;     Value p3_38218 = c[0]; 
(void)({ const Value t77416 = p3_38218; ({ const Value t77417[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(3820), Value(0.005)}; invoke(t77416, NM(168), SITE(48951), t77417, uint32_t(3)); }); });
(void)({ const Value t77418 = p3_38218; ({ const Value t77419[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(3743)}; invoke(t77418, NM(108), SITE(48952), t77419, uint32_t(5)); }); });
(void)({ const Value t77420 = p3_38218; ({ const Value t77421[] = {TX(4043), Value(0.005), Value(0.01), Value(0.035), TX(4044)}; invoke(t77420, NM(104), SITE(48953), t77421, uint32_t(5)); }); });
(void)({ const Value t77422 = p3_38218; ({ const Value t77423[] = {TX(4045), Value(0.005), Value((-0.032)), Value(0.035), TX(3813)}; invoke(t77422, NM(104), SITE(48954), t77423, uint32_t(5)); }); });
return undefined;
}
// fx 151973
Value w5293(const Call& c) { Globals& G = *now_; (void)c;   const Value d_38522 = c.fn->held_()[0]; const Value G15_38524 = c.fn->held_()[1]; const Value t_38530 = c.fn->held_()[2];  Value x_38533 = c[0]; Value V3_38534 = c[1]; 
if (equal(get(d_38522, NM(117), SITE(49390)), TX(2500))) {
(void)({ const Value t78171[] = {x_38533, V3_38534, G15_38524, t_38530, Value(0.5)}; call(G.fumes2_4806, undefined, t78171, uint32_t(5)); });
}
return undefined;
}
// leaves3 152026
Value f5312(Value c2_38583, Value d_38584) { 
const Value t78238 = c2_38583; needObject(t78238); Value P14_38585 = get(t78238, NM(614), SITE(49430)); Value G15_38586 = get(t78238, NM(404), SITE(49431)); Value X_38587 = add(get(G15_38586, NM(512), SITE(49432)), Value(0.42)); double t0_38588 = 5.0; double t1_38589 = 5.55; double len_38590 = 15.0; double x02_38591 = (num(get(G15_38586, NM(514), SITE(49433))) - 0.3); double mid6_38592 = (num(add(add(Value((num(get(G15_38586, NM(514), SITE(49434))) - 1.2)), X_38587), Value(1.1))) / 2.0);
return made(SHAPE(851), {Value(len_38590), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len_38590 - 0.1)), Value(function(w5313, "view", 1, {Value(mid6_38592), G15_38586}, 2)), listed({listed({Value(1.4), TX(2620), TX(4146)}), listed({Value(9.4), TX(2620), TX(4147)})}), listed({listed({Value(0.8), TX(4148), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4148), Value(0.0), Value(0.3)}), listed({Value((t0_38588 - 0.5)), TX(4149), Value(4.0), Value(0.4), Value((t0_38588 - 0.2))}), listed({Value(t0_38588), TX(1396), Value(5.0), Value(0.3)}), listed({Value(t1_38589), TX(4150), Value(4.0), Value(0.7)}), listed({Value((t1_38589 + 0.02)), TX(3682), Value(2.0), Value(0.7)})}), Value(function(w5314, "at", 1, {Value(t0_38588), Value(t1_38589), X_38587, d_38584, G15_38586, Value(x02_38591)}, 0))});
}
Value w5312(const Call& c) { (void)c;  return Value(f5312(c[0], c[1])); }
// function 152049
Value w5324(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38621 = c.fn->held_()[0];  Value p2_38627 = c[0]; 
return ({ const Value t78290[] = {p2_38627, made(SHAPE(870), {Value(1.0), t_38621, Value(1.0)})}; call(G.hung_1411, undefined, t78290, uint32_t(2)); });
}
// function 152241
Value w5387(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38803 = c[0]; 
(void)({ const Value t78639[] = {p2_38803, Value(0.52)}; call(G.half3_4779, undefined, t78639, uint32_t(2)); });
(void)({ const Value t78640 = p2_38803; ({ const Value t78641[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4199), Value(0.0)}; invoke(t78640, NM(584), SITE(49716), t78641, uint32_t(3)); }); });
(void)({ const Value t78642 = p2_38803; ({ const Value t78643[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4198), Value(0.05)}; invoke(t78642, NM(168), SITE(49717), t78643, uint32_t(3)); }); });
return undefined;
}
// service 152558
Value f5439(Value c2_39054) { Globals& G = *now_; 
const Value t79123 = c2_39054; needObject(t79123); Value G15_39055 = get(t79123, NM(404), SITE(50017)); Value d_39056 = ({ const Value t79124[] = {G15_39055}; call(G.side6_4838, undefined, t79124, uint32_t(1)); }); Value mx_39057 = ({ const Value t79125[] = {G15_39055}; call(G.lean4_4839, undefined, t79125, uint32_t(1)); }); Value ex_39058 = ({ const Value t79126[] = {get(G15_39055, NM(1842), SITE(50018)), Value((num(get(G15_39055, NM(110), SITE(50019))) - 1.35)), add(get(G15_39055, NM(110), SITE(50020)), Value(1.35))}; call(G.clamp40_4828, undefined, t79126, uint32_t(3)); }); bool lift6_39059 = equal(get(c2_39054, NM(889), SITE(50021)), TX(2732)); double up6_39060 = (lift6_39059 ? 1.62 : 0.0); double F6_39061 = (lift6_39059 ? 0.0 : (-G.DEEP4_4579)); double cut3_39062 = 2.5; Value wx_39063 = add(ex_39058, Value((less(ex_39058, get(G15_39055, NM(110), SITE(50022)), 1) ? (-0.6) : 0.6))); double dir_39064 = Jsign((num(ex_39058) - num(wx_39063))); double y02_39065 = (up6_39060 + Jmax(0.1, (num(get(G15_39055, NM(508), SITE(50023))) - 0.04))); double mouth2_39066 = (F6_39061 + (lift6_39059 ? 1.12 : 0.1));
return made(SHAPE(809), {TX(3675), Value(function(w5440, "view", 1, {Value(cut3_39062), ex_39058, Value(lift6_39059), mx_39057, d_39056}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_39062)}), listed({listed({Value(1.0), get(c2_39054, NM(889), SITE(50024)), TX(3675)})}), listed({listed({Value(0.02), TX(3677)}), listed({Value(0.78), TX(4251), Value(0.0), Value(0.5), Value(cut3_39062)}), listed({Value((cut3_39062 + 0.5)), TX(4252), Value(0.0), Value(0.5), Value((cut3_39062 + 1.79))}), listed({Value((cut3_39062 + 2.18)), TX(4253)})}), Value(function(w5441, "at", 1, {Value(cut3_39062), c2_39054, wx_39063, Value(dir_39064), Value(F6_39061), ex_39058, Value(y02_39065), Value(up6_39060), Value(lift6_39059), Value(mouth2_39066), mx_39057, d_39056, G15_39055}, 0))});
}
Value w5439(const Call& c) { (void)c;  return Value(f5439(c[0])); }
// pipe4 152681
Value f5473(Value c2_39175) { Globals& G = *now_; 
const Value t79313 = c2_39175; needObject(t79313); Value G15_39176 = get(t79313, NM(404), SITE(50113)); bool lift6_39177 = equal(get(c2_39175, NM(889), SITE(50114)), TX(2732)); double up6_39178 = (lift6_39177 ? 1.55 : 0.0); double F6_39179 = (lift6_39177 ? 0.0 : (-G.DEEP4_4579)); double X_39180 = (lift6_39177 ? (({ Value t79314 = get(get(G15_39176, NM(513), SITE(50115)), NM(0), SITE(50116)); (num(t79314) - num(get(get(G15_39176, NM(513), SITE(50117)), NM(108), SITE(50118)))); }) - 0.02) : (num(get(G15_39176, NM(110), SITE(50119))) - 1.25)); double y02_39181 = (num(add(Value(up6_39178), get(G15_39176, NM(508), SITE(50120)))) - 0.08); double mx_39182 = (X_39180 + 0.75); Value HITS_39183 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(805), {TX(3676), listed({Value((X_39180 + 0.3)), Value((lift6_39177 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_39175, NM(889), SITE(50121)), TX(3676)})}), ({ Arr* t79315 = array(3); spread(t79315, ({ const Value t79316[] = {HITS_39183, TX(3681)}; call(G.cue_4613, undefined, t79316, uint32_t(2)); })); t79315->push(listed({Value(1.28), TX(3682)})); spread(t79315, ({ const Value t79317[] = {({ const Value t79318[] = {Value(2.82), Value(4.6)}; call(G.backs2_4609, undefined, t79318, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79317, uint32_t(2)); })); Value{t79315}; }), Value(function(w5474, "at", 1, {c2_39175, Value(mx_39182), Value(F6_39179), Value(y02_39181), Value(X_39180), HITS_39183, Value(up6_39178), Value(lift6_39177)}, 0))});
}
Value w5473(const Call& c) { (void)c;  return Value(f5473(c[0])); }
// at 152813
Value w5504(const Call& c) { Globals& G = *now_; (void)c;   const double y02_39276 = num(c.fn->held_()[0]); const Value clear2_39277 = c.fn->held_()[1]; const Value c2_39271 = c.fn->held_()[2]; const Value G15_39272 = c.fn->held_()[3]; const Value H1_39275 = c.fn->held_()[4]; const Value H22_39279 = c.fn->held_()[5]; const Value d_39278 = c.fn->held_()[6]; const Value far6_39280 = c.fn->held_()[7]; const Value i1_39273 = c.fn->held_()[8]; const Value i2_39274 = c.fn->held_()[9];  Value t_39287 = c[0]; 
bool a2_39288 = less(t_39287, Value(3.75), 0); Value y_39289 = (a2_39288 ? ({ const Value t79489[] = {Value(y02_39276), clear2_39277, ({ const Value t79490[] = {t_39287, Value(0.3), Value(2.1)}; call(G.S21_4831, undefined, t79490, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79489, uint32_t(3)); }) : ({ const Value t79491[] = {clear2_39277, Value(y02_39276), ({ const Value t79492[] = {t_39287, Value(5.4), Value(7.0)}; call(G.S21_4831, undefined, t79492, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79491, uint32_t(3)); })); double dx_39290 = (a2_39288 ? (1.9 * num(({ const Value t79493[] = {t_39287, Value(2.3), Value(4.0)}; call(G.S21_4831, undefined, t79493, uint32_t(3)); }))) : (less(t_39287, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t79494[] = {t_39287, Value(3.6), Value(5.3)}; call(G.S21_4831, undefined, t79494, uint32_t(3)); })))) : (1.9 * num(({ const Value t79495[] = {t_39287, Value(7.4), Value(9.0)}; call(G.S21_4831, undefined, t79495, uint32_t(3)); }))))); Value h4_39291 = ({ Value t79500 = ({ Obj* t79496 = object(2); copyInto(t79496, G15_39272); t79496->put(NM(186), (a2_39288 ? H1_39275 : H22_39279)); Value{t79496}; }); f5455(c2_39271, t79500, y_39289, dx_39290, (truthy(({ const Value t79499 = ({ const Value t79497[] = {t_39287, Value(0.2), Value(2.1)}; call(G.on8_4832, undefined, t79497, uint32_t(3)); }); truthy(t79499) ? t79499 : ({ const Value t79498[] = {t_39287, Value(5.4), Value(7.0)}; call(G.on8_4832, undefined, t79498, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_39287) * 9.0)))) : 0.0)); }); Value stay_39292 = ({ Value t79501 = get(h4_39291, NM(90), SITE(50231)); add(t79501, Value((num(d_39278) * 0.66))); }); bool run9_39293 = less(t_39287, Value(10.6), 1); Value turn4_39294 = ({ const Value t79502[] = {t_39287, Value(9.7), Value(10.6)}; call(G.on8_4832, undefined, t79502, uint32_t(3)); });
Value m3_39295 = undefined;
if (less(t_39287, Value(8.7), 0)) {
{
(void)(m3_39295 = made(SHAPE(812), {get(c2_39271, NM(889), SITE(50232)), stay_39292, Value((-num(d_39278))), t_39287, (truthy(({ const Value t79505 = ({ const Value t79503[] = {t_39287, Value(0.2), Value(2.1)}; call(G.on8_4832, undefined, t79503, uint32_t(3)); }); truthy(t79505) ? t79505 : ({ const Value t79504[] = {t_39287, Value(5.4), Value(7.0)}; call(G.on8_4832, undefined, t79504, uint32_t(3)); }); })) ? TX(197) : TX(917))}));
if (equal(get(m3_39295, NM(95), SITE(50233)), TX(197))) {
(void)({ Value t79507 = m3_39295; Value t79508 = ({ Value t79506 = get(h4_39291, NM(90), SITE(50234)); add(t79506, Value((num(d_39278) * 0.42))); }); f4981(t79507, t79508, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_39287) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t79510 = ({ const Value t79509[] = {t_39287, Value(2.3), Value(5.3)}; call(G.on8_4832, undefined, t79509, uint32_t(3)); }); truthy(t79510) ? t79510 : Value(less(t_39287, Value(7.4), 1)); }))) {
(void)({ Value t79512 = m3_39295; ({ const double t79511 = (((-num(d_39278)) * dx_39290) * 4.0); set(t79512, NM(93), Value(t79511), SITE(50235)); t79511; }); });
}
}
}
}
if (less(t_39287, Value(8.7), 3)) {
(void)(m3_39295 = ({ const Value t79513[] = {t_39287, c2_39271, far6_39280, d_39278}; call(G.standBack_4844, undefined, t79513, uint32_t(4)); }));
}
Value o_39296 = ({ const Value t79514[] = {t_39287, c2_39271, d_39278}; call(G.onlooker_4845, undefined, t79514, uint32_t(3)); });
double pulse_39297 = (truthy(turn4_39294) ? (std::sin((num(t_39287) * 24.0)) * 0.018) : (run9_39293 ? ({ double t79515 = (std::sin((num(t_39287) * 61.0)) * 0.012); (t79515 * (1.0 + (2.0 * std::exp(((-(num(t_39287) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t79516 = object(7); t79516->put(NM(910), made(SHAPE(831), {Value(less(t_39287, Value(8.7), 0)), Value(less(t_39287, Value(7.15), 0)), Value(pulse_39297), Value(run9_39293)})); t79516->put(NM(2110), Value(less(t_39287, Value(8.7), 0))); t79516->put(NM(1427), listed({TX(787)})); t79516->put(NM(2084), listed({m3_39295, o_39296})); { const Name k_ = nameOf(((std::fabs(dx_39290) > 1.25) ? TX(654) : TX(1411))); t79516->put(k_, (less(t_39287, Value(8.7), 0) ? listed({Value(function(w5505, "", 1, {h4_39291, Value(a2_39288), i1_39273, t_39287, i2_39274, H1_39275, H22_39279, c2_39271, G15_39272}, 2))}) : Value(array()))); } t79516->put(NM(2143), Value(true)); t79516->put(NM(228), (run9_39293 ? made(SHAPE(732), {Value((num(t_39287) - 10.6))}) : null)); Value{t79516}; });
}
// fx 155456
Value w5591(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39671 = c.fn->held_()[0]; const Value e_39665 = c.fn->held_()[1];  Value x_39674 = c[0]; Value V3_39675 = c[1]; 
{ double n3_39676 = 0.0;
for (; (n3_39676 < 8.0); (n3_39676 = (n3_39676 + 1.0))) {
{
Value f3_39677 = f47(t_39671, 0.9, n3_39676, Value(8.0), undefined);
(void)({ const Value t80219[] = {x_39674, Value(({ Value t80223 = ({ const Value t80220 = V3_39675; ({ const Value t80221[] = {get(e_39665, NM(0), SITE(50771))}; invoke(t80220, NM(90), SITE(50772), t80221, uint32_t(1)); }); }); (num(t80223) - ({ double t80222 = (num(f3_39677) * 0.9); (t80222 * num(get(V3_39675, NM(117), SITE(50773)))); })); })), Value(({ Value t80226 = get(V3_39675, NM(33), SITE(50774)); (num(t80226) - ({ Value t80225 = ({ Value t80224 = get(e_39665, NM(33), SITE(50775)); add(t80224, Value((num(f3_39677) * 0.35))); }); (num(t80225) * num(get(V3_39675, NM(117), SITE(50776)))); })); })), Value(({ double t80227 = (0.05 + (num(f3_39677) * 0.2)); (t80227 * num(get(V3_39675, NM(117), SITE(50777)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_39677))))}; call(G.puff2_4945, undefined, t80219, uint32_t(6)); });
}
} }
return undefined;
}
// view 155472
Value w5594(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39681 = c.fn->held_()[0]; const Value a2_39683 = c.fn->held_()[1];  Value t_39690 = c[0]; 
return listed({Value((num(add(add(get(G15_39681, NM(514), SITE(50783)), a2_39683), Value(1.4))) / 2.0)), ({ const Value t80232[] = {Value(1.5), Value(1.2), ({ const Value t80233[] = {t_39690, Value(2.0), Value(5.0)}; call(G.S35_4943, undefined, t80233, uint32_t(3)); })}; call(G.mix31_4940, undefined, t80232, uint32_t(3)); }), Value(1.12)});
}
// function 155575
Value w5623(const Call& c) { (void)c;     Value p2_39801 = c[0]; 
(void)({ const Value t80361 = p2_39801; ({ const Value t80362[] = {TX(4363), TX(4364)}; invoke(t80361, NM(766), SITE(50854), t80362, uint32_t(2)); }); });
(void)({ const Value t80363 = p2_39801; ({ const Value t80364[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4364), Value(0.026)}; invoke(t80363, NM(168), SITE(50855), t80364, uint32_t(3)); }); });
(void)({ const Value t80365 = p2_39801; ({ const Value t80366[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(204), Value(0.014)}; invoke(t80365, NM(158), SITE(50856), t80366, uint32_t(7)); }); });
return undefined;
}
// setLevel 161577
Value f5687(Value n3_40032, Value all6_40033) { Globals& G = *now_; 
if (truthy(get(G.S36_5175, NM(2191), SITE(51713)))) {
return undefined;
}
Value l_40034 = element(G.LEVELS3_3784, n3_40032); Value keep4_40035 = (truthy(all6_40033) ? Value(object()) : ({ const Value t81153 = global(NM(2), SITE(51714)); ({ const Value t81154[] = {({ const Value t81155 = get(l_40034, NM(450), SITE(51715)); ({ const Value t81156[] = {Value(function(w5688, "", 1, {}, 2))}; invoke(t81155, NM(41), SITE(51716), t81156, uint32_t(1)); }); })}; invoke(t81153, NM(1065), SITE(51717), t81154, uint32_t(1)); }); }));
(void)({ const Value t81157 = n3_40032; set(G.S36_5175, NM(401), t81157, SITE(51718)); t81157; });
(void)({ Value t81160 = G.S36_5175; ({ const Value t81159 = ({ Obj* t81158 = object(2); copyInto(t81158, get(l_40034, NM(162), SITE(51719))); copyInto(t81158, keep4_40035); Value{t81158}; }); set(t81160, NM(2217), t81159, SITE(51720)); t81159; }); });
(void)({ const double t81161 = 0.0; set(G.S36_5175, NM(2261), Value(t81161), SITE(51721)); t81161; });
(void)({ const Value t81162 = G.store4_4106; ({ const Value t81163[] = {TX(4464), Value(0.0)}; invoke(t81162, NM(162), SITE(51722), t81163, uint32_t(2)); }); });
(void)f5684(undefined);
return undefined;
}
Value w5687(const Call& c) { (void)c;  return Value(f5687(c[0], c[1])); }
// go2 162104
Value f5697(Value v_40052) { Globals& G = *now_; 
(void)f5702();
if (!equal(v_40052, TX(4444))) {
(void)({ const Value t81335 = G.career_5355; invoke(t81335, NM(913), SITE(51899), nullptr, uint32_t(0)); });
}
(void)call(G.quiet2_4883, undefined, nullptr, uint32_t(0));
if (truthy(({ Value t81337; t81337 = ({ const Value t81338 = get(G.S36_5175, NM(2191), SITE(51900)); if (t81338.none()) goto L81336; get(t81338, NM(1892), SITE(51901)); }); L81336: t81337; }))) {
(void)({ const Value t81339 = G.runs3_5354; invoke(t81339, NM(2006), SITE(51902), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t81341; t81341 = ({ const Value t81342 = get(G.S36_5175, NM(2191), SITE(51903)); if (t81342.none()) goto L81340; get(t81342, NM(81), SITE(51904)); }); L81340: t81341; }))) {
(void)({ const Value t81343 = G.runs3_5354; invoke(t81343, NM(913), SITE(51905), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_5175, NM(296), SITE(51906)), TX(15)) && equal(v_40052, TX(4444))) && equal(get(G.S36_5175, NM(1000), SITE(51907)), TX(15))) && less(get(G.S36_5175, NM(1432), SITE(51908)), Value(2.0), 1)) && !truthy(get(G.S36_5175, NM(2271), SITE(51909))))) {
{
(void)({ const double t81344 = 1.0; set(G.S36_5175, NM(2271), Value(t81344), SITE(51910)); t81344; });
(void)({ const Value t81345 = G.pa_5157; ({ const Value t81346[] = {Value(0.0), Value(0.4), TX(4517)}; invoke(t81345, NM(947), SITE(51911), t81346, uint32_t(3)); }); });
}
}
if (truthy(G.sheet8_5305)) {
(void)f5690(G.sheet8_5305, undefined);
}
(void)({ const Value t81347 = v_40052; set(G.S36_5175, NM(296), t81347, SITE(51912)); t81347; });
bool g_40053 = equal(v_40052, TX(185)); bool c2_40054 = equal(v_40052, TX(4444));
(void)({ const bool t81349 = (g_40053 || c2_40054); set(({ const Value t81348[] = {TX(4518)}; call(G.__5148, undefined, t81348, uint32_t(1)); }), NM(931), Value(t81349), SITE(51913)); t81349; });
(void)({ const bool t81351 = !g_40053; set(({ const Value t81350[] = {TX(4519)}; call(G.__5148, undefined, t81350, uint32_t(1)); }), NM(931), Value(t81351), SITE(51914)); t81351; });
(void)({ const bool t81353 = !c2_40054; set(({ const Value t81352[] = {TX(4520)}; call(G.__5148, undefined, t81352, uint32_t(1)); }), NM(931), Value(t81353), SITE(51915)); t81353; });
(void)({ const Value t81354[] = {Value(0.0)}; call(G.setGas_5222, undefined, t81354, uint32_t(1)); });
(void)({ const Value t81355[] = {Value(0.0)}; call(G.setBrake_5223, undefined, t81355, uint32_t(1)); });
if ((g_40053 || c2_40054)) {
(void)({ const Value t81356 = get(G.body2_5149, NM(43), SITE(51916)); ({ const Value t81357[] = {TX(4457)}; invoke(t81356, NM(2272), SITE(51917), t81357, uint32_t(1)); }); });
}
if (g_40053) {
(void)({ const Value t81358 = G.garage2_5352; ({ const Value t81359[] = {call(G.mineNow_5189, undefined, nullptr, uint32_t(0))}; invoke(t81358, NM(350), SITE(51918), t81359, uint32_t(1)); }); });
} else {
if (c2_40054) {
(void)({ const Value t81360 = G.career_5355; invoke(t81360, NM(350), SITE(51919), nullptr, uint32_t(0)); });
} else {
if (!equal(v_40052, get(G.S36_5175, NM(1000), SITE(51920)))) {
{
(void)(G.filled_5192 = Value((-1.0)));
(void)({ const Value t81361 = v_40052; set(G.S36_5175, NM(1000), t81361, SITE(51921)); t81361; });
(void)({ const bool t81362 = true; set(G.lamps2_5245, NM(1355), Value(t81362), SITE(51922)); t81362; });
(void)({ const Value t81363 = null; set(G.tour_5348, NM(2273), t81363, SITE(51923)); t81363; });
(void)f5648(undefined);
}
}
}
}
if (truthy(({ const Value t81364 = G.pa_5157; invoke(t81364, NM(1430), SITE(51924), nullptr, uint32_t(0)); }))) {
(void)({ const Value t81365 = G.pa_5157; invoke(t81365, NM(2274), SITE(51925), nullptr, uint32_t(0)); });
}
if ((g_40053 && !truthy(get(G.S36_5175, NM(2229), SITE(51926))))) {
(void)f5658();
} else {
(void)f5656();
}
(void)(G.woke_5277 = ({ const Value t81366 = global(NM(1009), SITE(51927)); invoke(t81366, NM(919), SITE(51928), nullptr, uint32_t(0)); }));
(void)({ Value t81369 = ({ const Value t81367[] = {TX(4523)}; call(G.__5148, undefined, t81367, uint32_t(1)); }); ({ const Value t81368 = (equal(v_40052, TX(2631)) ? TX(4521) : TX(4522)); set(t81369, NM(2205), t81368, SITE(51929)); t81368; }); });
if (equal(v_40052, TX(2631))) {
(void)({ const Value t81370 = G.tour_5348; invoke(t81370, NM(350), SITE(51930), nullptr, uint32_t(0)); });
}
(void)f5693();
return undefined;
}
Value w5697(const Call& c) { (void)c;  return Value(f5697(c[0])); }
// fuelOn 162144
Value f5698() { Globals& G = *now_; 
if ((less(get(get(G.host3_5156, NM(919), SITE(51931)), NM(2275), SITE(51932)), Value(0.0), 2) && less(get(get(G.host3_5156, NM(919), SITE(51933)), NM(1777), SITE(51934)), Value(2.0), 0))) {
return ({ const Value t81371 = G.host3_5156; ({ const Value t81372[] = {TX(17), made(SHAPE(1009), {Value(Jmin(10.0, num(get(get(get(G.S36_5175, NM(910), SITE(51935)), NM(1973), SITE(51936)), NM(260), SITE(51937)))))})}; invoke(t81371, NM(2207), SITE(51938), t81372, uint32_t(2)); }); });
}
(void)({ Value t81375 = G.tour_5348; ({ const bool t81374 = ({ const bool t81373 = true; set(G.tour_5348, NM(2276), Value(t81373), SITE(51939)); t81373; }); set(t81375, NM(497), Value(t81374), SITE(51940)); t81374; }); });
(void)({ const Value t81376[] = {Value(15.0)}; call(G.buzz_5207, undefined, t81376, uint32_t(1)); });
return undefined;
}
// blend 456
Value w5804(const Call& c) { Globals& G = *now_; (void)c;     Value a2_40333 = c[0]; Value b_40334 = c[1]; Value t_40335 = c[2]; 
if ((equal(a2_40333, b_40334) || less(t_40335, Value(0.0), 2))) {
return a2_40333;
}
if (less(t_40335, Value(1.0), 3)) {
return b_40334;
}
Value o_40336 = made(SHAPE(1031), {(less(t_40335, Value(0.5), 0) ? get(a2_40333, NM(1), SITE(53383)) : get(b_40334, NM(1), SITE(53384))), get(a2_40333, NM(1), SITE(53385)), get(b_40334, NM(1), SITE(53386)), t_40335});
for (Walk t82721(G.FIELDS_37); t82721.next();) { Value k_40337 = t82721.now();
(void)({ const Value t82723 = ({ const Value t82722[] = {element(a2_40333, k_40337), element(b_40334, k_40337), t_40335}; call(G.mix_26, undefined, t82722, uint32_t(3)); }); put(o_40336, k_40337, t82723); t82723; });
}
return o_40336;
}
// calmer 616
Value w5820(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t82797; t82797 = ({ const Value t82798 = G.quiet_71; if (t82798.none()) goto L82796; get(t82798, NM(2255), SITE(53431)); }); L82796: t82797; })));
}
// there 1678
Value w5913(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(31), SITE(54618)), NM(32), SITE(54619)), NM(2256), SITE(54620)), NM(296), SITE(54621)), TX(2185)));
}
// val 1979
Value f5967(Value d_41194, Value k_41179) { 
return (truthy(k_41179) ? get(d_41194, NM(29), SITE(55052)) : ({ const Value t84618 = get(d_41194, NM(29), SITE(55053)); ({ const Value t84619[] = {Value(function(w5968, "", 2, {d_41194}, 2))}; invoke(t84618, NM(41), SITE(55054), t84619, uint32_t(1)); }); }));
}
// function 2333
Value w6008(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41417 = c.fn->held_()[0];  Value n3_41422 = c[0]; Value i_41423 = c[1]; 
return ({ const Value t85111 = p_41417; ({ Arr* t85112 = array(5); spread(t85112, element(get(self, NM(186), SITE(55363)), i_41423)); t85112->push(Value(18.6)); t85112->push(Value((-125.0))); t85112->push(Value(125.0)); t85112->push(made(SHAPE(1069), {Value(4.0), n3_41422, TX(1692), Value(1.6), TX(4947), Value(7.2), Value(0.56), ((equal(i_41423, Value(0.0)) || equal(i_41423, Value(3.0))) ? TX(4946) : null)})); const Value t85112r = invoke(t85111, NM(1114), SITE(55364), t85112->a, uint32_t(t85112->n)); keep(t85112); t85112r; }); });
}
// max 2751
Value w6032(const Call& c) { (void)c;     Value r_41615 = c[0]; 
return Value((std::ceil(((num(r_41615) * 1.05) / 1000.0)) * 1000.0));
}
// arc2 3984
Value f6145(Value f3_42408, Value t_42409, Value c2_42410, Value p_42398, Value S37_42399) { 
{ Value r_42411 = f3_42408;
for (; ({ Value t87630 = r_42411; less(t87630, Value((num(t_42409) - 1.0)), 0); }); (void)(r_42411 = add(r_42411, Value(500.0)))) {
(void)({ const Value t87631 = p_42398; ({ const Value t87632[] = {S37_42399, add(r_42411, Value(25.0)), Value(Jmin(num(add(r_42411, Value(475.0))), num(t_42409))), Value(60.5), Value(3.6), c2_42410}; invoke(t87631, NM(881), SITE(56809), t87632, uint32_t(6)); }); });
} }
return undefined;
}
// rnd5 5037
double f6195(Box* s2_42762) { 
return (num((s2_42762->v = Value(Jmod((num(s2_42762->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// live 6232
Value w6290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43314 = c[0]; Value S37_43315 = c[1]; Value D9_43316 = c[2]; Value v_43317 = c[3]; 
Value f3_43318 = ({ const Value t89969[] = {Value(({ Value t89970 = get(v_43317, NM(28), SITE(58285)); (num(t89970) / num(get(S37_43315, NM(260), SITE(58286)))); }))}; call(G.clamp3_169, undefined, t89969, uint32_t(1)); }); double R3_43319 = ({ Value t89971 = get(S37_43315, NM(1079), SITE(58287)); (num(t89971) / num(get(S37_43315, NM(260), SITE(58288)))); });
for (Walk t89972(listed({Value((-1.0)), Value(1.0)})); t89972.next();) { Value m3_43321 = t89972.now();
{
(void)({ const Value t89973 = self; ({ const Value t89974[] = {p_43314, m3_43321, Value(0.0), Value(Jmin(num(f3_43318), R3_43319)), (({ Value t89975 = get(v_43317, NM(28), SITE(58289)); less(t89975, Value((num(get(S37_43315, NM(1079), SITE(58290))) * 0.92)), 1); }) ? TX(5745) : TX(5746))}; invoke(t89973, NM(555), SITE(58291), t89974, uint32_t(5)); }); });
if (less(f3_43318, Value(R3_43319), 1)) {
(void)({ const Value t89976 = self; ({ const Value t89977[] = {p_43314, m3_43321, Value(R3_43319), f3_43318, TX(5646)}; invoke(t89976, NM(555), SITE(58292), t89977, uint32_t(5)); }); });
}
const Value t89980 = listOf(({ const Value t89978 = self; ({ const Value t89979[] = {f3_43318, m3_43321}; invoke(t89978, NM(6), SITE(58293), t89979, uint32_t(2)); }); })); Value a2_43322 = element(t89980, 0.0); Value b_43323 = element(t89980, 1.0);
(void)({ const Value t89981 = p_43314; ({ const Value t89982[] = {TX(259), Value(2.0), a2_43322, b_43323, add(a2_43322, Value((num(m3_43321) * 5.0))), ({ Value t89983 = add(b_43323, Value(7.0)); add(t89983, Value((num(f3_43318) * 20.0))); })}; invoke(t89981, NM(204), SITE(58294), t89982, uint32_t(6)); }); });
}
}
(void)({ const Value t89984 = p_43314; ({ const Value t89985[] = {get(v_43317, NM(57), SITE(58295)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t89986 = v_43317; ({ const Value t89987[] = {TX(5747), TX(5748)}; invoke(t89986, NM(205), SITE(58296), t89987, uint32_t(2)); }); }), made(SHAPE(1110), {Value(600.0), Value(50.0)})}; invoke(t89984, NM(60), SITE(58297), t89985, uint32_t(6)); }); });
(void)({ const Value t89988[] = {p_43314, get(v_43317, NM(879), SITE(58298)), Value(0.0), Value((-30.0)), Value(46.0), TX(259), Value(72.0)}; call(G.num2_198, undefined, t89988, uint32_t(7)); });
(void)({ const Value t89989 = p_43314; ({ const Value t89990[] = {get(v_43317, NM(2473), SITE(58299)), Value(0.0), Value((-3.0)), Value(9.6), TX(5744)}; invoke(t89989, NM(60), SITE(58300), t89990, uint32_t(5)); }); });
Value t_43320 = get(v_43317, NM(104), SITE(58301));
for (Walk t89991(listed({listed({Value((-1.0)), ({ const Value t89993[] = {t_43320, D9_43316}; call(G.fuel_182, undefined, t89993, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t89994[] = {t_43320}; call(G.water_181, undefined, t89994, uint32_t(1)); }), Value(less(get(t_43320, NM(2471), SITE(58302)), Value(108.0), 1))})})); t89991.next();) { const Value t89992 = listOf(t89991.now()); Value q2_43324 = element(t89992, 0.0); Value a2_43325 = element(t89992, 1.0); Value hot3_43326 = element(t89992, 2.0);
{ double i_43327 = 0.0;
for (; (i_43327 < 6.0); (i_43327 = (i_43327 + 1.0))) {
(void)({ const Value t89996 = p_43314; ({ const Value t89997[] = {Value(({ double t90000 = ({ double t89999 = ((num(q2_43324) * 92.0) - 9.0); (t89999 + ({ double t89998 = (5.0 - i_43327); (t89998 * (less(q2_43324, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t90000 + (less(q2_43324, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_43327 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_43327 / 6.0)), a2_43325, 0) ? (truthy(hot3_43326) ? TX(1440) : TX(5746)) : TX(5749))}; invoke(t89996, NM(235), SITE(58303), t89997, uint32_t(5)); }); });
} }
}
return undefined;
}
// arc 6370
Value w6298(const Call& c) { (void)c;     Value p_43364 = c[0]; Value S37_43365 = c[1]; Value col_43366 = c[2]; 
{ double i_43367 = 0.0;
for (; (i_43367 < 50.0); (i_43367 = (i_43367 + 1.0))) {
{
Value c2_43368 = ({ const Value t90172[] = {Value(({ double t90173 = ((i_43367 + 0.5) / 50.0); (t90173 * num(get(S37_43365, NM(260), SITE(58411)))); }))}; call(col_43366, undefined, t90172, uint32_t(1)); });
if (truthy(c2_43368)) {
(void)({ const Value t90174 = p_43364; ({ const Value t90175[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_43368, add(({ const Value t90176 = p_43364; ({ const Value t90177[] = {S37_43365, Value(({ double t90178 = (i_43367 / 50.0); (t90178 * num(get(S37_43365, NM(260), SITE(58412)))); }))}; invoke(t90176, NM(1369), SITE(58413), t90177, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t90179 = p_43364; ({ const Value t90180[] = {S37_43365, Value(({ double t90181 = ((i_43367 + 1.0) / 50.0); (t90181 * num(get(S37_43365, NM(260), SITE(58414)))); }))}; invoke(t90179, NM(1369), SITE(58415), t90180, uint32_t(2)); }); })) - 0.012))}; invoke(t90174, NM(313), SITE(58416), t90175, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// cell 6653
Value w6336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43502 = c[0]; Value m3_43503 = c[1]; Value f3_43504 = c[2]; Value c2_43505 = c[3]; Value t90583 = c[4]; if (t90583.undef()) t90583 = Value(26.0); Value n3_43506 = t90583; 
const Value t90586 = listOf(({ const Value t90584 = self; ({ const Value t90585[] = {m3_43503, f3_43504}; invoke(t90584, NM(614), SITE(58684), t90585, uint32_t(2)); }); })); Value x_43507 = element(t90586, 0.0); Value y_43508 = element(t90586, 1.0); Value w_43509 = ({ const Value t90587[] = {Value(20.0), Value(9.0), f3_43504}; call(G.mix2_171, undefined, t90587, uint32_t(3)); }); double h4_43510 = ((100.0 / num(n3_43506)) * 0.74);
(void)({ const Value t90588 = p_43502; ({ const Value t90589[] = {listed({Value((num(x_43507) - ({ double t90590 = (num(w_43509) / 2.0); (t90590 * (less(m3_43503, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_43508, Value((h4_43510 / 2.0))), add(x_43507, Value((num(w_43509) / 2.0))), add(y_43508, Value((h4_43510 / 2.0))), Value(({ Value t90591 = add(x_43507, Value((num(w_43509) / 2.0))); (num(t90591) - ((num(m3_43503) * h4_43510) * 0.6)); })), Value((num(y_43508) - (h4_43510 / 2.0))), Value(({ double t90592 = (num(x_43507) - (num(w_43509) / 2.0)); (t90592 - ((num(m3_43503) * h4_43510) * 0.6)); })), Value((num(y_43508) - (h4_43510 / 2.0)))})}; invoke(t90588, NM(210), SITE(58685), t90589, uint32_t(1)); }); });
(void)({ const Value t90593 = c2_43505; set(get(p_43502, NM(0), SITE(58686)), NM(49), t90593, SITE(58687)); t90593; });
(void)({ const Value t90594 = get(p_43502, NM(0), SITE(58688)); invoke(t90594, NM(143), SITE(58689), nullptr, uint32_t(0)); });
return undefined;
}
// function 6966
Value w6377(const Call& c) { Globals& G = *now_; (void)c;   const Value p_43654 = c.fn->held_()[0]; const double x_43663 = num(c.fn->held_()[1]); const Value g_43659 = c.fn->held_()[2]; const Value G15_43658 = c.fn->held_()[3];  const Value t91058 = listOf(c[0]); Value n3_43665 = element(t91058, 0.0); Value s2_43666 = element(t91058, 1.0); Value q2_43667 = element(t91058, 2.0); Value i_43668 = c[1]; 
double y_43669 = ((-51.0) + (num(i_43668) * 32.5));
(void)({ const Value t91059 = p_43654; ({ const Value t91060[] = {n3_43665, Value((x_43663 - 27.0)), Value(y_43669), Value(7.6), g_43659, made(SHAPE(1142), {TX(5276), TX(35), Value(500.0), Value(29.0)})}; invoke(t91059, NM(60), SITE(59019), t91060, uint32_t(6)); }); });
(void)({ const Value t91061 = p_43654; ({ const Value t91062[] = {s2_43666, Value((x_43663 + 27.0)), Value(y_43669), Value(8.4), G15_43658, made(SHAPE(1142), {TX(5276), TX(32), Value(700.0), Value(22.0)})}; invoke(t91061, NM(60), SITE(59020), t91062, uint32_t(6)); }); });
(void)({ const Value t91063 = p_43654; ({ const Value t91064[] = {Value((x_43663 - 27.0)), Value((y_43669 + 8.0)), Value(54.0), Value(5.0), TX(5947)}; invoke(t91063, NM(235), SITE(59021), t91064, uint32_t(5)); }); });
(void)({ const Value t91065 = p_43654; ({ const Value t91066[] = {Value((x_43663 - 27.0)), Value((y_43669 + 8.0)), Value((54.0 * num(({ const Value t91067[] = {q2_43667}; call(G.clamp3_169, undefined, t91067, uint32_t(1)); })))), Value(5.0), G15_43658}; invoke(t91065, NM(235), SITE(59022), t91066, uint32_t(5)); }); });
return undefined;
}
// constructor 7094
Value w6388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43715 = c[0]; 
(void)({ const Value t91216 = ({ const Value t91215[] = {el2_43715}; construct(G.Surface_130, t91215, uint32_t(1)); }); set(self, NM(64), t91216, SITE(59117)); t91216; });
(void)({ const Value t91217 = construct(G.Calm_132, nullptr, uint32_t(0)); set(self, NM(737), t91217, SITE(59118)); t91217; });
(void)({ const Value t91218 = null; set(self, NM(539), t91218, SITE(59119)); t91218; });
(void)({ const double t91219 = 0.0; set(self, NM(356), Value(t91219), SITE(59120)); t91219; });
(void)({ const double t91227 = ({ const double t91226 = ({ const double t91225 = ({ const double t91224 = ({ const double t91223 = ({ const double t91222 = ({ const double t91221 = ({ const double t91220 = 0.0; set(self, NM(2490), Value(t91220), SITE(59121)); t91220; }); set(self, NM(1426), Value(t91221), SITE(59122)); t91221; }); set(self, NM(341), Value(t91222), SITE(59123)); t91222; }); set(self, NM(814), Value(t91223), SITE(59124)); t91223; }); set(self, NM(2491), Value(t91224), SITE(59125)); t91224; }); set(self, NM(399), Value(t91225), SITE(59126)); t91225; }); set(self, NM(2492), Value(t91226), SITE(59127)); t91226; }); set(self, NM(97), Value(t91227), SITE(59128)); t91227; });
return self;
}
// moveTo 8843
Value w6463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_44070 = c[0]; Value y_44071 = c[1]; 
(void)({ const Value t91884[] = {x_44070, y_44071}; call(G.see_300, undefined, t91884, uint32_t(2)); });
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = true);
(void)(G.ax_304 = x_44070);
(void)(G.ay_305 = y_44071);
(void)({ const Value t91885 = get(G.P_287, NM(148), SITE(59706)); ({ const Value t91886[] = {self, x_44070, y_44071}; invoke(t91885, NM(280), SITE(59707), t91886, uint32_t(3)); }); });
return undefined;
}
// roughOf 9276
Value w6511(const Call& c) { (void)c;     Value K_44259 = c[0]; 
return ({ const Value t92200 = K_44259; Value t92199 = get(t92200, NM(2504), SITE(60001)); if (t92199.none()) { t92199 = ({ Value t92201 = get(K_44259, NM(102), SITE(60003)); f137(t92201, get(get(K_44259, NM(103), SITE(60004)), NM(104), SITE(60005))); }); set(t92200, NM(2504), t92199, SITE(60002)); } t92199; });
}
// westerlight 9797
Value w6536(const Call& c) { Globals& G = *now_; (void)c;     Value K_44459 = c[0]; Value i_44460 = c[1]; Value T4_44461 = c[2]; 
const Value t92806 = K_44459; needObject(t92806); Value c2_44462 = get(t92806, NM(110), SITE(60391)); Value L2_44463 = get(t92806, NM(154), SITE(60392)); Value m3_44464 = get(T4_44461, NM(200), SITE(60393)); Value y_44465 = ({ const Value t92807 = K_44459; ({ const Value t92808[] = {Value(5.5), get(i_44460, NM(88), SITE(60394))}; invoke(t92807, NM(269), SITE(60395), t92808, uint32_t(2)); }); }); Value P14_44466 = ({ const Value t92809[] = {K_44459, get(T4_44461, NM(90), SITE(60396)), y_44465, m3_44464, get(T4_44461, NM(204), SITE(60397))}; call(G.pen_346, undefined, t92809, uint32_t(5)); });
(void)({ const double t92810 = 0.8; set(get(K_44459, NM(110), SITE(60398)), NM(144), Value(t92810), SITE(60399)); t92810; });
(void)({ const Value t92811 = P14_44466; ({ const Value t92812[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T4_44461, NM(1269), SITE(60400))}; invoke(t92811, NM(211), SITE(60401), t92812, uint32_t(2)); }); });
for (Walk t92813(listed({Value((-29.0)), Value(17.0)})); t92813.next();) { Value a2_44469 = t92813.now();
{
(void)({ const Value t92814 = P14_44466; ({ const Value t92815[] = {a2_44469, Value(0.0), Value(12.0), Value(4.0), ({ const Value t92816 = T4_44461; ({ const Value t92817[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t92816, NM(206), SITE(60402), t92817, uint32_t(1)); }); })}; invoke(t92814, NM(212), SITE(60403), t92815, uint32_t(5)); }); });
(void)({ const Value t92818 = P14_44466; ({ const Value t92819[] = {listed({listed({Value((num(a2_44469) - 0.6)), Value(4.0)}), listed({add(a2_44469, Value(2.6)), Value(8.4)}), listed({add(a2_44469, Value(9.4)), Value(8.4)}), listed({add(a2_44469, Value(12.6)), Value(4.0)})}), ({ const Value t92820 = T4_44461; ({ const Value t92821[] = {(less(get(K_44459, NM(307), SITE(60404)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t92820, NM(206), SITE(60405), t92821, uint32_t(1)); }); })}; invoke(t92818, NM(211), SITE(60406), t92819, uint32_t(2)); }); });
}
}
double H6_44467 = 34.0;
{ double e_44471 = 0.0;
for (; (e_44471 < 7.0); (e_44471 = (e_44471 + 1.0))) {
{
double b_44472 = ((e_44471 * H6_44467) / 7.0); double q2_44473 = (((e_44471 + 1.0) * H6_44467) / 7.0);
(void)({ const Value t92823 = P14_44466; ({ const Value t92824[] = {listed({listed({Value((-num(f6537(b_44472, H6_44467)))), Value(b_44472)}), listed({Value((-num(f6537(q2_44473, H6_44467)))), Value(q2_44473)}), listed({f6537(q2_44473, H6_44467), Value(q2_44473)}), listed({f6537(b_44472, H6_44467), Value(b_44472)})}), ({ const Value t92825 = T4_44461; ({ const Value t92826[] = {(truthy(double(i32(e_44471) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t92825, NM(206), SITE(60407), t92826, uint32_t(1)); }); }), Value(false)}; invoke(t92823, NM(211), SITE(60408), t92824, uint32_t(3)); }); });
}
} }
(void)({ const Value t92827 = P14_44466; ({ const Value t92828[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H6_44467)}), listed({Value(2.5), Value(H6_44467)}), listed({Value(4.2), Value(0.0)})})}), get(T4_44461, NM(204), SITE(60409)), Value(0.8)}; invoke(t92827, NM(213), SITE(60410), t92828, uint32_t(3)); }); });
(void)({ const Value t92829 = P14_44466; ({ const Value t92830[] = {Value((-3.4)), Value(H6_44467), Value(6.8), Value(0.8), ({ const Value t92831 = T4_44461; ({ const Value t92832[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t92831, NM(206), SITE(60411), t92832, uint32_t(1)); }); })}; invoke(t92829, NM(212), SITE(60412), t92830, uint32_t(5)); }); });
(void)({ const Value t92833 = P14_44466; ({ const Value t92834[] = {Value((-1.8)), Value((H6_44467 + 0.8)), Value(3.6), Value(3.2), ({ const Value t92835 = K_44459; ({ const Value t92836[] = {({ const Value t92837 = K_44459; ({ const Value t92838[] = {({ const Value t92839 = L2_44463; ({ const Value t92840[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t92839, NM(237), SITE(60413), t92840, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t92841 = L2_44463; ({ const Value t92842[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t92841, NM(81), SITE(60414), t92842, uint32_t(4)); }); })}; invoke(t92837, NM(199), SITE(60415), t92838, uint32_t(3)); }); })}; invoke(t92835, NM(198), SITE(60416), t92836, uint32_t(1)); }); })}; invoke(t92833, NM(212), SITE(60417), t92834, uint32_t(5)); }); });
(void)({ const Value t92843 = P14_44466; ({ const Value t92844[] = {listed({listed({Value((-2.1)), Value((H6_44467 + 4.0))}), listed({Value(0.0), Value((H6_44467 + 6.4))}), listed({Value(2.1), Value((H6_44467 + 4.0))})}), ({ const Value t92845 = T4_44461; ({ const Value t92846[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t92845, NM(206), SITE(60418), t92846, uint32_t(1)); }); })}; invoke(t92843, NM(211), SITE(60419), t92844, uint32_t(2)); }); });
if (less(get(L2_44463, NM(189), SITE(60420)), Value(0.01), 1)) {
{
double t_44474 = Jmod(num(get(K_44459, NM(105), SITE(60421))), 3.0); double on13_44475 = ((t_44474 < 1.0) ? 1.0 : 0.12); Value yy_44476 = ({ const Value t92847 = P14_44466; ({ const Value t92848[] = {Value((H6_44467 + 2.4))}; invoke(t92847, NM(207), SITE(60422), t92848, uint32_t(1)); }); }); Value g_44477 = ({ const Value t92849 = c2_44462; ({ const Value t92850[] = {get(T4_44461, NM(90), SITE(60423)), yy_44476, Value(0.0), get(T4_44461, NM(90), SITE(60424)), yy_44476, Value(30.0)}; invoke(t92849, NM(244), SITE(60425), t92850, uint32_t(6)); }); });
(void)({ const Value t92851 = g_44477; ({ const Value t92852[] = {Value(0.0), ({ const Value t92853 = K_44459; ({ const Value t92854[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t92855 = L2_44463; ({ const Value t92856[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t92855, NM(81), SITE(60426), t92856, uint32_t(4)); }); }))) * on13_44475))}; invoke(t92853, NM(198), SITE(60427), t92854, uint32_t(2)); }); })}; invoke(t92851, NM(234), SITE(60428), t92852, uint32_t(2)); }); });
(void)({ const Value t92857 = g_44477; ({ const Value t92858[] = {Value(1.0), ({ const Value t92859 = K_44459; ({ const Value t92860[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t92859, NM(198), SITE(60429), t92860, uint32_t(2)); }); })}; invoke(t92857, NM(234), SITE(60430), t92858, uint32_t(2)); }); });
(void)({ const Value t92861 = g_44477; set(c2_44462, NM(49), t92861, SITE(60431)); t92861; });
(void)({ const Value t92862 = c2_44462; ({ const Value t92863[] = {Value((num(get(T4_44461, NM(90), SITE(60432))) - 30.0)), Value((num(yy_44476) - 30.0)), Value(60.0), Value(60.0)}; invoke(t92862, NM(243), SITE(60433), t92863, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 10218
Value w6582(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44718 = c[0]; Value r_44719 = c[1]; Value s2_44720 = c[2]; 
Value q2_44721 = (less(({ const Value t93329[] = {Value(1.0)}; call(r_44719, undefined, t93329, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_362 : G.GREY_370); Value R3_44722 = (less(({ const Value t93330[] = {Value(2.0)}; call(r_44719, undefined, t93330, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_368 : G.TILE2_369);
(void)({ const Value t93331 = P14_44718; ({ const Value t93332[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_44721}; invoke(t93331, NM(212), SITE(60740), t93332, uint32_t(5)); }); });
(void)({ const Value t93333 = P14_44718; ({ const Value t93334[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t93335 = P14_44718; ({ const Value t93336[] = {R3_44722}; invoke(t93335, NM(217), SITE(60741), t93336, uint32_t(1)); }); })}; invoke(t93333, NM(211), SITE(60742), t93334, uint32_t(2)); }); });
(void)({ const Value t93337 = P14_44718; ({ const Value t93338[] = {listed({listed({Value(50.0), Value((-2.0))}), listed({Value(50.0), Value(20.0)}), listed({Value(56.0), Value(17.6)}), listed({Value(58.0), Value(15.0)}), listed({Value(58.0), Value((-2.0))})}), q2_44721}; invoke(t93337, NM(211), SITE(60743), t93338, uint32_t(2)); }); });
(void)({ const Value t93339 = P14_44718; ({ const Value t93340[] = {listed({listed({Value(49.0), Value(19.7)}), listed({Value(47.0), Value(34.0)}), listed({Value(53.0), Value(27.0)}), listed({Value(58.6), Value(14.8)})}), ({ const Value t93341 = P14_44718; ({ const Value t93342[] = {R3_44722}; invoke(t93341, NM(217), SITE(60744), t93342, uint32_t(1)); }); })}; invoke(t93339, NM(211), SITE(60745), t93340, uint32_t(2)); }); });
(void)({ const Value t93343[] = {P14_44718, ({ const Value t93344 = global(NM(136), SITE(60746)); ({ const Value t93345[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w6583, "", 2, {}, 2))}; invoke(t93344, NM(80), SITE(60747), t93345, uint32_t(2)); }); }), G.DARK_378}; call(G.gothic_377, undefined, t93343, uint32_t(3)); });
(void)({ const Value t93346[] = {P14_44718, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_44720, Value(0.3)}; call(G.win_372, undefined, t93346, uint32_t(9)); });
{ double e_44725 = 0.0;
for (; (e_44725 < 8.0); (e_44725 = (e_44725 + 1.0))) {
{
(void)({ const Value t93348 = P14_44718; ({ const Value t93349[] = {Value((12.0 + (e_44725 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_44721}; invoke(t93348, NM(212), SITE(60748), t93349, uint32_t(5)); }); });
(void)({ const Value t93350[] = {P14_44718, Value((12.0 + (e_44725 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_44721, Value(0.1)}; call(G.tri_371, undefined, t93350, uint32_t(7)); });
}
} }
(void)({ const Value t93351 = P14_44718; ({ const Value t93352[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_44721}; invoke(t93351, NM(212), SITE(60749), t93352, uint32_t(5)); }); });
(void)({ const Value t93353[] = {P14_44718, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK_378}; call(G.gothic_377, undefined, t93353, uint32_t(3)); });
(void)({ const Value t93354[] = {P14_44718, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_374, undefined, t93354, uint32_t(4)); });
for (Walk t93355(listed({Value(0.0), Value(10.0)})); t93355.next();) { Value a2_44726 = t93355.now();
{
(void)({ const Value t93356 = P14_44718; ({ const Value t93357[] = {a2_44726, Value((-2.0)), Value(1.4), Value(44.0), q2_44721}; invoke(t93356, NM(212), SITE(60750), t93357, uint32_t(5)); }); });
(void)({ const Value t93358[] = {P14_44718, a2_44726, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_368, Value(0.1)}; call(G.tri_371, undefined, t93358, uint32_t(7)); });
}
}
(void)({ const Value t93359 = P14_44718; ({ const Value t93360[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t93361 = P14_44718; ({ const Value t93362[] = {(less(({ const Value t93363[] = {Value(3.0)}; call(r_44719, undefined, t93363, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_367 : G.SLATE2_368)}; invoke(t93361, NM(217), SITE(60751), t93362, uint32_t(1)); }); })}; invoke(t93359, NM(211), SITE(60752), t93360, uint32_t(2)); }); });
(void)({ const Value t93364[] = {P14_44718, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_373, undefined, t93364, uint32_t(4)); });
return undefined;
}
// shopstreet 10883
Value w6645(const Call& c) { Globals& G = *now_; (void)c;     Value K_45064 = c[0]; Value i_45065 = c[1]; Value T4_45066 = c[2]; 
Value P14_45067 = f92(K_45064, T4_45066, undefined); const Value t94219 = K_45064; needObject(t94219); Value c2_45068 = get(t94219, NM(110), SITE(61271)); Value L2_45069 = get(t94219, NM(154), SITE(61272)); double W8_45070 = 8.4; double D9_45071 = 13.0;
(void)({ const Value t94220 = P14_45067; ({ const Value t94221[] = {listed({listed({Value((-W8_45070)), Value(0.0)}), f6647(Value((-W8_45070)), 0.0, Value(f6646(Value(D9_45071)))), f6647(Value(W8_45070), 0.0, Value(f6646(Value(D9_45071)))), listed({Value(W8_45070), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t94220, NM(211), SITE(61273), t94221, uint32_t(2)); }); });
{
double u_45080 = f6646(Value(D9_45071)); const Value t94222 = listOf(f6647(Value((-W8_45070)), 0.0, Value(u_45080))); Value a2_45081 = element(t94222, 0.0); Value b_45082 = element(t94222, 1.0); const Value t94223 = listOf(f6647(Value(W8_45070), 0.0, Value(u_45080))); Value d_45083 = element(t94223, 0.0);
(void)({ const Value t94224 = P14_45067; ({ const Value t94225[] = {listed({listed({a2_45081, b_45082}), listed({a2_45081, add(b_45082, Value(4.0))}), listed({d_45083, add(b_45082, Value(4.0))}), listed({d_45083, b_45082})}), ({ const Value t94226 = K_45064; ({ const Value t94227[] = {get(get(K_45064, NM(154), SITE(61274)), NM(246), SITE(61275))}; invoke(t94226, NM(198), SITE(61276), t94227, uint32_t(1)); }); })}; invoke(t94224, NM(211), SITE(61277), t94225, uint32_t(2)); }); });
(void)({ const Value t94228 = P14_45067; ({ const Value t94229[] = {listed({listed({Value((-0.7)), b_45082}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_45082})}), ({ const Value t94230[] = {Value(0.86)}; call(G.stone_401, undefined, t94230, uint32_t(1)); })}; invoke(t94228, NM(211), SITE(61278), t94229, uint32_t(2)); }); });
(void)({ const Value t94231 = P14_45067; ({ const Value t94232[] = {Value((-0.35)), b_45082, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t94231, NM(212), SITE(61279), t94232, uint32_t(6)); }); });
for (Walk t94233(listed({Value((-1.35)), Value(0.55)})); t94233.next();) { Value q2_45084 = t94233.now();
{
(void)({ const Value t94234 = P14_45067; ({ const Value t94235[] = {q2_45084, b_45082, Value(0.9), Value((6.2 - num(b_45082))), ({ const Value t94236[] = {Value(0.94)}; call(G.stone_401, undefined, t94236, uint32_t(1)); })}; invoke(t94234, NM(212), SITE(61280), t94235, uint32_t(5)); }); });
(void)({ const Value t94237 = P14_45067; ({ const Value t94238[] = {add(q2_45084, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t94237, NM(212), SITE(61281), t94238, uint32_t(6)); }); });
(void)({ const Value t94239 = P14_45067; ({ const Value t94240[] = {listed({listed({q2_45084, Value(6.2)}), listed({add(q2_45084, Value(0.45)), Value(9.4)}), listed({add(q2_45084, Value(0.9)), Value(6.2)})}), ({ const Value t94241[] = {Value(0.8)}; call(G.stone_401, undefined, t94241, uint32_t(1)); })}; invoke(t94239, NM(211), SITE(61282), t94240, uint32_t(2)); }); });
}
}
}
{ double e_45085 = (D9_45071 - 1.0);
for (; (e_45085 >= 0.0); (e_45085 = (e_45085 - 1.0))) {
for (Walk t94243(listed({Value((-1.0)), Value(1.0)})); t94243.next();) { Value d_45086 = t94243.now();
{
double u0_45087 = f6646(Value(e_45085)); double u1_45088 = f6646(Value((e_45085 + 1.0))); double h4_45089 = (12.0 + (5.0 * num(({ const Value t94244[] = {get(i_45065, NM(86), SITE(61283)), Value(e_45085), add(d_45086, Value(2.0))}; call(G.hash_29, undefined, t94244, uint32_t(3)); })))); Value q2_45090 = ({ Value t94246 = G.TINTS_402; element(t94246, double(i32((num(({ const Value t94245[] = {get(i_45065, NM(86), SITE(61284)), Value(e_45085), add(d_45086, Value(5.0))}; call(G.hash_29, undefined, t94245, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_45091 = f6647(Value((num(d_45086) * W8_45070)), 0.0, Value(u0_45087)); Value B12_45092 = f6647(Value((num(d_45086) * W8_45070)), h4_45089, Value(u0_45087)); Value C4_45093 = f6647(Value((num(d_45086) * W8_45070)), h4_45089, Value(u1_45088)); Value E2_45094 = f6647(Value((num(d_45086) * W8_45070)), 0.0, Value(u1_45088));
(void)({ const Value t94247 = P14_45067; ({ const Value t94248[] = {listed({A3_45091, B12_45092, C4_45093, E2_45094}), q2_45090}; invoke(t94247, NM(211), SITE(61285), t94248, uint32_t(2)); }); });
(void)({ const Value t94249 = P14_45067; ({ const Value t94250[] = {listed({A3_45091, B12_45092, C4_45093, E2_45094}), Value((less(d_45086, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t94249, NM(218), SITE(61286), t94250, uint32_t(2)); }); });
Value s2_45095 = listed({({ double t94252 = (num(d_45086) * W8_45070); f6647(Value(t94252), 0.3, ({ const Value t94251[] = {Value(u0_45087), Value(u1_45088), Value(0.1)}; call(G.mix_26, undefined, t94251, uint32_t(3)); })); }), ({ double t94254 = (num(d_45086) * W8_45070); f6647(Value(t94254), 3.2, ({ const Value t94253[] = {Value(u0_45087), Value(u1_45088), Value(0.1)}; call(G.mix_26, undefined, t94253, uint32_t(3)); })); }), ({ double t94256 = (num(d_45086) * W8_45070); f6647(Value(t94256), 3.2, ({ const Value t94255[] = {Value(u0_45087), Value(u1_45088), Value(0.9)}; call(G.mix_26, undefined, t94255, uint32_t(3)); })); }), ({ double t94258 = (num(d_45086) * W8_45070); f6647(Value(t94258), 0.3, ({ const Value t94257[] = {Value(u0_45087), Value(u1_45088), Value(0.9)}; call(G.mix_26, undefined, t94257, uint32_t(3)); })); })});
(void)({ const Value t94259 = P14_45067; ({ const Value t94260[] = {s2_45095, ({ const Value t94261 = K_45064; ({ const Value t94262[] = {({ const Value t94263 = K_45064; ({ const Value t94264[] = {({ const Value t94265 = L2_45069; ({ const Value t94266[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t94265, NM(237), SITE(61287), t94266, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t94269 = (0.85 * num(({ const Value t94267 = L2_45069; ({ const Value t94268[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t94267, NM(81), SITE(61288), t94268, uint32_t(4)); }); }))); (t94269 * ((less(get(K_45064, NM(82), SITE(61289)), Value(21.5), 1) || less(get(K_45064, NM(82), SITE(61290)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t94263, NM(199), SITE(61291), t94264, uint32_t(3)); }); })}; invoke(t94261, NM(198), SITE(61292), t94262, uint32_t(1)); }); }), Value((e_45085 < 4.0))}; invoke(t94259, NM(211), SITE(61293), t94260, uint32_t(3)); }); });
(void)({ const Value t94270 = P14_45067; ({ const Value t94271[] = {listed({({ double t94273 = (num(d_45086) * W8_45070); f6647(Value(t94273), 3.3, ({ const Value t94272[] = {Value(u0_45087), Value(u1_45088), Value(0.06)}; call(G.mix_26, undefined, t94272, uint32_t(3)); })); }), ({ double t94275 = (num(d_45086) * W8_45070); f6647(Value(t94275), 4.0, ({ const Value t94274[] = {Value(u0_45087), Value(u1_45088), Value(0.06)}; call(G.mix_26, undefined, t94274, uint32_t(3)); })); }), ({ double t94277 = (num(d_45086) * W8_45070); f6647(Value(t94277), 4.0, ({ const Value t94276[] = {Value(u0_45087), Value(u1_45088), Value(0.94)}; call(G.mix_26, undefined, t94276, uint32_t(3)); })); }), ({ double t94279 = (num(d_45086) * W8_45070); f6647(Value(t94279), 3.3, ({ const Value t94278[] = {Value(u0_45087), Value(u1_45088), Value(0.94)}; call(G.mix_26, undefined, t94278, uint32_t(3)); })); })}), ({ Value t94280 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t94280, Jmod(num(add(add(Value((e_45085 * 2.0)), d_45086), Value(7.0))), 5.0)); }), Value(false)}; invoke(t94270, NM(211), SITE(61294), t94271, uint32_t(3)); }); });
if ((e_45085 < 6.0)) {
{ double f3_45096 = 0.0;
for (; (f3_45096 < 3.0); (f3_45096 = (f3_45096 + 1.0))) {
{ double k_45097 = 0.0;
for (; (k_45097 < 2.0); (k_45097 = (k_45097 + 1.0))) {
{
Value g_45098 = ({ const Value t94283[] = {Value(u0_45087), Value(u1_45088), Value((0.2 + (k_45097 * 0.42)))}; call(G.mix_26, undefined, t94283, uint32_t(3)); }); Value g2_45099 = ({ const Value t94284[] = {Value(u0_45087), Value(u1_45088), Value((0.4 + (k_45097 * 0.42)))}; call(G.mix_26, undefined, t94284, uint32_t(3)); }); double y_45100 = (5.0 + (f3_45096 * 3.0));
if (((y_45100 + 1.8) > h4_45089)) {
continue;
}
(void)({ const Value t94285 = P14_45067; ({ const Value t94286[] = {listed({f6647(Value((num(d_45086) * W8_45070)), y_45100, g_45098), f6647(Value((num(d_45086) * W8_45070)), (y_45100 + 1.7), g_45098), f6647(Value((num(d_45086) * W8_45070)), (y_45100 + 1.7), g2_45099), f6647(Value((num(d_45086) * W8_45070)), y_45100, g2_45099)}), ({ const Value t94287 = K_45064; ({ const Value t94288[] = {({ const Value t94289 = K_45064; ({ const Value t94290[] = {({ const Value t94291 = L2_45069; ({ const Value t94292[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t94291, NM(237), SITE(61295), t94292, uint32_t(1)); }); }), G.WARM3_275, Value((0.85 * num(({ const Value t94293 = L2_45069; ({ const Value t94294[] = {({ const Value t94295[] = {get(i_45065, NM(86), SITE(61296)), Value(e_45085), Value(f3_45096)}; call(G.hash_29, undefined, t94295, uint32_t(3)); }), ({ const Value t94296[] = {get(i_45065, NM(86), SITE(61297)), Value(e_45085), Value((f3_45096 + 4.0))}; call(G.hash_29, undefined, t94296, uint32_t(3)); })}; invoke(t94293, NM(239), SITE(61298), t94294, uint32_t(2)); }); }))))}; invoke(t94289, NM(199), SITE(61299), t94290, uint32_t(3)); }); })}; invoke(t94287, NM(198), SITE(61300), t94288, uint32_t(1)); }); }), Value(false)}; invoke(t94285, NM(211), SITE(61301), t94286, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_45074 = ({ const Value t94297[] = {K_45064}; call(G.doyOf_283, undefined, t94297, uint32_t(1)); }); bool xmas_45075 = (less(doy_45074, Value(328.0), 1) || less(doy_45074, Value(6.0), 0));
for (Walk t94298(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t94298.next();) { Value e_45101 = t94298.now();
{
double u_45102 = f6646(e_45101); Value l_45103 = Value(array());
{ double k_45104 = 0.0;
for (; (k_45104 <= 12.0); (k_45104 = (k_45104 + 1.0))) {
(void)({ const Value t94300 = l_45103; ({ const Value t94301[] = {({ double t94302 = ((-W8_45070) + (((2.0 * W8_45070) * k_45104) / 12.0)); f6647(Value(t94302), (8.6 - (1.4 * std::sin(((k_45104 / 12.0) * M_PI)))), Value(u_45102)); })}; invoke(t94300, NM(5), SITE(61302), t94301, uint32_t(1)); }); });
} }
(void)({ const Value t94303 = P14_45067; ({ const Value t94304[] = {listed({l_45103}), get(P14_45067, NM(205), SITE(61303)), Value(0.8)}; invoke(t94303, NM(213), SITE(61304), t94304, uint32_t(3)); }); });
if (xmas_45075) {
{ double k_45105 = 1.0;
for (; (k_45105 < 12.0); (k_45105 = (k_45105 + 1.0))) {
{
(void)({ const Value t94306 = P14_45067; ({ Arr* t94307 = array(4); spread(t94307, element(l_45103, k_45105)); t94307->push(Value(Jmax(1.2, ((0.3 * num(get(P14_45067, NM(200), SITE(61305)))) * (1.0 - u_45102))))); t94307->push(({ Value t94308 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t94308, Jmod(k_45105, 3.0)); })); t94307->push(Value(0.95)); const Value t94307r = invoke(t94306, NM(225), SITE(61306), t94307->a, uint32_t(t94307->n)); keep(t94307); t94307r; }); });
}
} }
}
}
}
if (less(get(get(K_45064, NM(154), SITE(61307)), NM(328), SITE(61308)), Value((-12.0)), 1)) {
{ double e_45106 = 0.0;
for (; (e_45106 < 16.0); (e_45106 = (e_45106 + 1.0))) {
{
double u_45107 = f6646(Value(((6.4 * (1.0 - (e_45106 / 16.0))) + 0.1))); Value v_45108 = ({ const Value t94310[] = {K_45064, Value(0.8), Value(0.3), ({ const Value t94311[] = {Value(e_45106), Value(4.0)}; call(G.hash_29, undefined, t94311, uint32_t(2)); })}; call(G.toFro_282, undefined, t94310, uint32_t(4)); }); const Value t94314 = listOf(f6647(({ double t94313 = (((num(({ const Value t94312[] = {Value(e_45106), get(i_45065, NM(86), SITE(61309))}; call(G.hash_29, undefined, t94312, uint32_t(2)); })) - 0.5) * W8_45070) * 1.7); add(Value(t94313), get(v_45108, NM(0), SITE(61310))); }), 0.0, Value(u_45107))); Value x_45109 = element(t94314, 0.0); Value y_45110 = element(t94314, 1.0); double k_45111 = (1.0 - u_45107); const Value t94317 = listOf(listed({({ const Value t94315 = P14_45067; ({ const Value t94316[] = {x_45109}; invoke(t94315, NM(90), SITE(61311), t94316, uint32_t(1)); }); })})); Value X_45112 = element(t94317, 0.0); double h4_45113 = ((1.72 * k_45111) * num(get(P14_45067, NM(200), SITE(61312))));
for (Walk t94318(listed({Value((-1.0)), Value(1.0)})); t94318.next();) { Value q2_45114 = t94318.now();
{
(void)({ const Value t94319 = c2_45068; invoke(t94319, NM(141), SITE(61313), nullptr, uint32_t(0)); });
(void)({ const Value t94320 = c2_45068; ({ const Value t94321[] = {add(X_45112, Value(((num(q2_45114) * h4_45113) * 0.02))), Value((num(({ const Value t94322 = P14_45067; ({ const Value t94323[] = {y_45110}; invoke(t94322, NM(207), SITE(61314), t94323, uint32_t(1)); }); })) - (h4_45113 * 0.5)))}; invoke(t94320, NM(148), SITE(61315), t94321, uint32_t(2)); }); });
(void)({ const Value t94324 = c2_45068; ({ const Value t94325[] = {add(X_45112, Value(({ double t94327 = (num(q2_45114) * h4_45113); (t94327 * (0.05 + (0.05 * std::fabs(std::sin(({ double t94326 = (num(get(K_45064, NM(105), SITE(61316))) * 2.6); (t94326 + e_45106); })))))); }))), ({ const Value t94328 = P14_45067; ({ const Value t94329[] = {y_45110}; invoke(t94328, NM(207), SITE(61317), t94329, uint32_t(1)); }); })}; invoke(t94324, NM(147), SITE(61318), t94325, uint32_t(2)); }); });
(void)({ const Value t94332 = ({ const Value t94330 = P14_45067; ({ const Value t94331[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t94330, NM(156), SITE(61319), t94331, uint32_t(1)); }); }); set(c2_45068, NM(140), t94332, SITE(61320)); t94332; });
(void)({ const double t94333 = Jmax(0.8, (h4_45113 * 0.085)); set(c2_45068, NM(144), Value(t94333), SITE(61321)); t94333; });
(void)({ const Value t94334 = c2_45068; invoke(t94334, NM(145), SITE(61322), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94335 = c2_45068; invoke(t94335, NM(141), SITE(61323), nullptr, uint32_t(0)); });
(void)({ const Value t94336 = c2_45068; ({ const Value t94337[] = {X_45112, Value((num(({ const Value t94338 = P14_45067; ({ const Value t94339[] = {y_45110}; invoke(t94338, NM(207), SITE(61324), t94339, uint32_t(1)); }); })) - (h4_45113 * 0.65))), Value((h4_45113 * 0.12)), Value((h4_45113 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t94336, NM(142), SITE(61325), t94337, uint32_t(7)); }); });
(void)({ const Value t94343 = ({ const Value t94340 = P14_45067; ({ const Value t94341[] = {({ Value t94342 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t94342, Jmod(e_45106, 5.0)); })}; invoke(t94340, NM(156), SITE(61326), t94341, uint32_t(1)); }); }); set(c2_45068, NM(49), t94343, SITE(61327)); t94343; });
(void)({ const Value t94344 = c2_45068; invoke(t94344, NM(143), SITE(61328), nullptr, uint32_t(0)); });
(void)({ const Value t94345 = c2_45068; invoke(t94345, NM(141), SITE(61329), nullptr, uint32_t(0)); });
(void)({ const Value t94346 = c2_45068; ({ const Value t94347[] = {X_45112, Value((num(({ const Value t94348 = P14_45067; ({ const Value t94349[] = {y_45110}; invoke(t94348, NM(207), SITE(61330), t94349, uint32_t(1)); }); })) - (h4_45113 * 0.92))), Value((h4_45113 * 0.085)), Value(0.0), Value(G.TAU6_273)}; invoke(t94346, NM(158), SITE(61331), t94347, uint32_t(5)); }); });
(void)({ const Value t94352 = ({ const Value t94350 = P14_45067; ({ const Value t94351[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t94350, NM(156), SITE(61332), t94351, uint32_t(1)); }); }); set(c2_45068, NM(49), t94352, SITE(61333)); t94352; });
(void)({ const Value t94353 = c2_45068; invoke(t94353, NM(143), SITE(61334), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t94354[] = {K_45064, i_45065, Value((num(get(i_45065, NM(88), SITE(61335))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(98), {TX(613)})}), listed({Value((-1.0)), made(SHAPE(1162), {Value(1.0), Value((num(get(K_45064, NM(105), SITE(61336))) * 5.0))})}), listed({Value(3.4), made(SHAPE(547), {TX(49)})}), listed({Value(6.0), made(SHAPE(177), {Value((-1.0))})})})}; call(G.people_408, undefined, t94354, uint32_t(4)); });
(void)({ const Value t94355 = P14_45067; ({ const Value t94356[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t94355, NM(227), SITE(61337), t94356, uint32_t(5)); }); });
for (Walk t94357(listed({Value((-1.0)), Value(1.0)})); t94357.next();) { Value d_45115 = t94357.now();
{
double a2_45116 = (less(d_45115, Value(0.0), 0) ? ((-W8_45070) - 15.0) : W8_45070);
(void)({ double t94358 = (16.5 + (2.0 * num(d_45115))); double t94359 = double(i32(num(add(get(i_45065, NM(86), SITE(61338)), d_45115))) & i32(1023.0)); f192(P14_45067, a2_45116, 15.0, t94358, t94359, get(P14_45067, NM(200), SITE(61339)), Value(true)); });
(void)({ const Value t94360 = P14_45067; ({ const Value t94361[] = {Value((a2_45116 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t94362 = K_45064; ({ const Value t94363[] = {({ const Value t94364 = K_45064; ({ const Value t94365[] = {({ const Value t94366 = L2_45069; ({ const Value t94367[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t94366, NM(237), SITE(61340), t94367, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t94368 = L2_45069; ({ const Value t94369[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t94368, NM(81), SITE(61341), t94369, uint32_t(4)); }); }))))}; invoke(t94364, NM(199), SITE(61342), t94365, uint32_t(3)); }); })}; invoke(t94362, NM(198), SITE(61343), t94363, uint32_t(1)); }); })}; invoke(t94360, NM(212), SITE(61344), t94361, uint32_t(5)); }); });
(void)({ const Value t94370 = P14_45067; ({ const Value t94371[] = {Value(a2_45116), Value(3.1), Value(15.0), Value(1.3), (less(d_45115, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t94370, NM(212), SITE(61345), t94371, uint32_t(5)); }); });
(void)({ const Value t94372 = P14_45067; ({ const Value t94373[] = {(less(d_45115, Value(0.0), 0) ? TX(6014) : TX(6015)), Value((a2_45116 + 7.5)), Value(3.34), Value(1.12)}; invoke(t94372, NM(60), SITE(61346), t94373, uint32_t(4)); }); });
}
}
return undefined;
}
// veil4 11754
Value f6711(double a2_45481, double b0_45482, double b1_45483, double w0_45484, double w1_45485, Value c2_45433, Value X_45437, Value r_45439, Value m3_45436, Value y_45438) { Globals& G = *now_; 
(void)({ const Value t95334 = c2_45433; invoke(t95334, NM(141), SITE(62041), nullptr, uint32_t(0)); });
{ double e_45486 = 0.0;
for (; (e_45486 <= 6.0); (e_45486 = (e_45486 + 1.0))) {
{
double u_45487 = (e_45486 / 6.0);
(void)({ const Value t95336 = c2_45433; ({ const Value t95337[] = {add(X_45437, Value(((((a2_45481 - (w0_45484 / 2.0)) - (((w1_45485 - w0_45484) / 2.0) * u_45487)) - (0.5 * num(({ const Value t95338[] = {Value(50.0), Value(e_45486)}; call(r_45439, undefined, t95338, uint32_t(2)); })))) * num(m3_45436)))), Value((num(y_45438) - (num(({ const Value t95339[] = {Value(b0_45482), Value(b1_45483), Value(u_45487)}; call(G.mix_26, undefined, t95339, uint32_t(3)); })) * num(m3_45436))))}; invoke(t95336, NM(147), SITE(62042), t95337, uint32_t(2)); }); });
}
} }
{ double e_45488 = 6.0;
for (; (e_45488 >= 0.0); (e_45488 = (e_45488 - 1.0))) {
{
double u_45489 = (e_45488 / 6.0);
(void)({ const Value t95341 = c2_45433; ({ const Value t95342[] = {add(X_45437, Value(((((a2_45481 + (w0_45484 / 2.0)) + (((w1_45485 - w0_45484) / 2.0) * u_45489)) + (0.5 * num(({ const Value t95343[] = {Value(51.0), Value(e_45488)}; call(r_45439, undefined, t95343, uint32_t(2)); })))) * num(m3_45436)))), Value((num(y_45438) - (num(({ const Value t95344[] = {Value(b0_45482), Value(b1_45483), Value(u_45489)}; call(G.mix_26, undefined, t95344, uint32_t(3)); })) * num(m3_45436))))}; invoke(t95341, NM(147), SITE(62043), t95342, uint32_t(2)); }); });
}
} }
(void)({ const Value t95345 = c2_45433; invoke(t95345, NM(146), SITE(62044), nullptr, uint32_t(0)); });
(void)({ const Value t95346 = c2_45433; invoke(t95346, NM(143), SITE(62045), nullptr, uint32_t(0)); });
return undefined;
}
// hill2 11797
Value f6713(double d_45514, Value c2_45504, Value X_45508, double w_45510, Value m3_45507, Value y_45509, double h4_45511, double top2_45512, Value i_45502, Value K_45501, Value L2_45506, Value T4_45503, Value css11_45505) { Globals& G = *now_; 
(void)({ const Value t95393 = c2_45504; invoke(t95393, NM(141), SITE(62082), nullptr, uint32_t(0)); });
(void)({ const Value t95394 = c2_45504; ({ const Value t95395[] = {add(X_45508, Value((((d_45514 * w_45510) * 0.55) * num(m3_45507)))), add(y_45509, Value((8.0 * num(m3_45507))))}; invoke(t95394, NM(148), SITE(62083), t95395, uint32_t(2)); }); });
(void)({ const Value t95396 = c2_45504; ({ const Value t95397[] = {add(X_45508, Value((((d_45514 * w_45510) * 0.8) * num(m3_45507)))), Value((num(y_45509) - ((h4_45511 * 0.5) * num(m3_45507))))}; invoke(t95396, NM(147), SITE(62084), t95397, uint32_t(2)); }); });
(void)({ const Value t95398 = c2_45504; ({ const Value t95399[] = {add(X_45508, Value((((d_45514 * w_45510) * 0.97) * num(m3_45507)))), Value((top2_45512 - (3.0 * num(m3_45507))))}; invoke(t95398, NM(147), SITE(62085), t95399, uint32_t(2)); }); });
{ double e_45517 = 1.0;
for (; (e_45517 <= 6.0); (e_45517 = (e_45517 + 1.0))) {
(void)({ const Value t95401 = c2_45504; ({ const Value t95402[] = {add(X_45508, Value(((d_45514 * (w_45510 + (e_45517 * 34.0))) * num(m3_45507)))), Value((top2_45512 - (({ double t95406 = ({ double t95404 = (10.0 + (26.0 * std::sin((e_45517 * 0.52)))); (t95404 - (({ double t95403 = e_45517; (t95403 * e_45517); }) * 1.6)); }); (t95406 + (9.0 * num(({ const Value t95405[] = {add(get(i_45502, NM(86), SITE(62086)), Value(d_45514)), Value(5.0), Value((e_45517 * 1.3))}; call(G.noise_30, undefined, t95405, uint32_t(3)); })))); }) * num(m3_45507))))}; invoke(t95401, NM(147), SITE(62087), t95402, uint32_t(2)); }); });
} }
Value g_45515 = ({ const Value t95407 = c2_45504; ({ const Value t95408[] = {Value(0.0), Value(top2_45512), Value(0.0), add(y_45509, Value((8.0 * num(m3_45507))))}; invoke(t95407, NM(233), SITE(62088), t95408, uint32_t(4)); }); }); Value far6_45516 = ({ const Value t95409 = K_45501; ({ const Value t95410[] = {get(K_45501, NM(342), SITE(62089)), get(L2_45506, NM(246), SITE(62090)), get(T4_45503, NM(343), SITE(62091))}; invoke(t95409, NM(199), SITE(62092), t95410, uint32_t(3)); }); });
(void)({ const Value t95411 = g_45515; ({ const Value t95412[] = {Value(0.0), ({ const Value t95413[] = {K_45501, get(i_45502, NM(88), SITE(62093)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__434, undefined, t95413, uint32_t(3)); })}; invoke(t95411, NM(234), SITE(62094), t95412, uint32_t(2)); }); });
(void)({ const Value t95414 = g_45515; ({ const Value t95415[] = {Value(0.72), ({ const Value t95416[] = {K_45501, get(i_45502, NM(88), SITE(62095)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__434, undefined, t95416, uint32_t(3)); })}; invoke(t95414, NM(234), SITE(62096), t95415, uint32_t(2)); }); });
(void)({ const Value t95417 = g_45515; ({ const Value t95418[] = {Value(1.0), ({ const Value t95419[] = {far6_45516}; call(css11_45505, undefined, t95419, uint32_t(1)); })}; invoke(t95417, NM(234), SITE(62097), t95418, uint32_t(2)); }); });
(void)({ const Value t95420 = get(T4_45503, NM(204), SITE(62098)); set(c2_45504, NM(140), t95420, SITE(62099)); t95420; });
(void)({ const double t95421 = 0.8; set(c2_45504, NM(144), Value(t95421), SITE(62100)); t95421; });
(void)({ const Value t95422 = c2_45504; invoke(t95422, NM(145), SITE(62101), nullptr, uint32_t(0)); });
(void)({ const Value t95423 = c2_45504; ({ const Value t95424[] = {add(X_45508, Value(((d_45514 * (w_45510 + 260.0)) * num(m3_45507)))), add(y_45509, Value((8.0 * num(m3_45507))))}; invoke(t95423, NM(147), SITE(62102), t95424, uint32_t(2)); }); });
(void)({ const Value t95425 = c2_45504; invoke(t95425, NM(146), SITE(62103), nullptr, uint32_t(0)); });
(void)({ const Value t95426 = g_45515; set(c2_45504, NM(49), t95426, SITE(62104)); t95426; });
(void)({ const Value t95427 = c2_45504; invoke(t95427, NM(143), SITE(62105), nullptr, uint32_t(0)); });
return undefined;
}
// marmots 12026
Value w6725(const Call& c) { Globals& G = *now_; (void)c;     Value K_45566 = c[0]; Value q2_45567 = c[1]; Value T4_45568 = c[2]; 
const Value t95520 = K_45566; needObject(t95520); Value c2_45569 = get(t95520, NM(110), SITE(62173)); bool shy_45570 = ((std::fabs(({ Value t95521 = get(q2_45567, NM(64), SITE(62174)); (num(t95521) - num(get(K_45566, NM(64), SITE(62175)))); })) < 46.0) && less(get(K_45566, NM(150), SITE(62176)), Value(2.0), 1)); Value col_45571 = TX(371);
(void)({ const Value t95522 = T4_45568; ({ const Value t95523[] = {get(T4_45568, NM(0), SITE(62177)), get(T4_45568, NM(33), SITE(62178)), Value(1.0)}; invoke(t95522, NM(289), SITE(62179), t95523, uint32_t(3)); }); });
(void)({ const Value t95526 = ({ const Value t95524 = T4_45568; ({ const Value t95525[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t95524, NM(143), SITE(62180), t95525, uint32_t(1)); }); }); set(c2_45569, NM(49), t95526, SITE(62181)); t95526; });
(void)({ const Value t95527 = c2_45569; invoke(t95527, NM(141), SITE(62182), nullptr, uint32_t(0)); });
(void)({ const Value t95528 = c2_45569; ({ const Value t95529[] = {get(T4_45568, NM(0), SITE(62183)), get(T4_45568, NM(33), SITE(62184)), Value((1.2 * num(get(T4_45568, NM(200), SITE(62185))))), Value((0.32 * num(get(T4_45568, NM(200), SITE(62186))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t95528, NM(142), SITE(62187), t95529, uint32_t(7)); }); });
(void)({ const Value t95530 = c2_45569; invoke(t95530, NM(143), SITE(62188), nullptr, uint32_t(0)); });
Value u_45572 = ({ const Value t95531[] = {Value(((46.0 - std::fabs(({ Value t95532 = get(q2_45567, NM(64), SITE(62189)); (num(t95532) - num(get(K_45566, NM(64), SITE(62190)))); }))) / 26.0))}; call(G.clamp_25, undefined, t95531, uint32_t(1)); });
{ double j_45573 = 0.0;
for (; (j_45573 < 4.0); (j_45573 = (j_45573 + 1.0))) {
{
double a2_45574 = ({ double t95536 = ((num(({ const Value t95534 = T4_45568; ({ const Value t95535[] = {Value((1.0 + j_45573))}; invoke(t95534, NM(108), SITE(62191), t95535, uint32_t(1)); }); })) - 0.5) * 9.0); (t95536 + ((j_45573 - 1.5) * 1.6)); }); double x_45575 = (shy_45570 ? (a2_45574 * (1.0 - num(u_45572))) : (a2_45574 + (truthy(j_45573) ? 0.0 : 0.0)));
if ((shy_45570 && less(u_45572, Value(0.94), 1))) {
continue;
}
bool run9_45576 = (shy_45570 && less(u_45572, Value(0.03), 1));
(void)({ const Value t95537 = K_45566; ({ const Value t95538[] = {((!run9_45576 && ((j_45573 == 0.0) || less(({ const Value t95539[] = {get(q2_45567, NM(92), SITE(62192)), Value(j_45573), Value(double(i32((num(get(K_45566, NM(105), SITE(62193))) / 5.0)) | i32(0.0)))}; call(G.hash_29, undefined, t95539, uint32_t(3)); }), Value(0.3), 0))) ? TX(6070) : TX(731)), add(get(q2_45567, NM(64), SITE(62194)), Value(x_45575)), get(q2_45567, NM(88), SITE(62195)), made(SHAPE(1175), {Value((shy_45570 ? (-Jsign(a2_45574)) : (less(({ const Value t95540[] = {get(q2_45567, NM(92), SITE(62196)), Value(j_45573)}; call(G.hash_29, undefined, t95540, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_45571, (run9_45576 ? Value(({ double t95541 = (num(get(K_45566, NM(64), SITE(62197))) * 3.0); (t95541 + j_45573); })) : ({ 0.0; undefined; }))})}; invoke(t95537, NM(926), SITE(62198), t95538, uint32_t(4)); }); });
}
} }
return undefined;
}
// altfarm 13454
Value w6794(const Call& c) { (void)c;     Value K_46191 = c[0]; Value i_46192 = c[1]; Value T4_46193 = c[2]; 
Value P14_46194 = f92(K_46191, T4_46193, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t97603 = T4_46193; ({ const Value t97604[] = {Value(5.0)}; invoke(t97603, NM(108), SITE(63671), t97604, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_46195 = 12.4; double H6_46196 = 3.1; double H22_46197 = 6.2; Value reed3_46198 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_46199 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t97605 = P14_46194; ({ const Value t97606[] = {Value((w_46195 * 0.5)), Value((-0.3)), Value(27.0), Value((H6_46196 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_46198, Value(4.0)}; invoke(t97605, NM(133), SITE(63672), t97606, uint32_t(8)); }); });
(void)({ const Value t97607 = P14_46194; ({ const Value t97608[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_46192, NM(86), SITE(63673)), made(SHAPE(27), {white2_46199})}; invoke(t97607, NM(222), SITE(63674), t97608, uint32_t(10)); }); });
(void)({ const Value t97609 = P14_46194; ({ const Value t97610[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_46197)}), listed({Value((w_46195 / 2.0)), Value(13.4)}), listed({Value(w_46195), Value(H22_46197)}), listed({Value(w_46195), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t97609, NM(211), SITE(63675), t97610, uint32_t(2)); }); });
Value l_46200 = Value(array());
{ double e_46201 = 0.0;
for (; (e_46201 <= 8.0); (e_46201 = (e_46201 + 1.0))) {
{
double a2_46202 = ((e_46201 * w_46195) / 8.0); double top2_46203 = (H22_46197 + ((1.0 - (std::fabs((a2_46202 - (w_46195 / 2.0))) / (w_46195 / 2.0))) * 7.2));
(void)({ const Value t97612 = l_46200; ({ const Value t97613[] = {listed({listed({Value(a2_46202), Value(0.0)}), listed({Value(a2_46202), Value(top2_46203)})})}; invoke(t97612, NM(5), SITE(63676), t97613, uint32_t(1)); }); });
}
} }
for (Walk t97614(listed({Value(0.0), Value(1.1), Value(2.2), Value(H6_46196), Value(4.2), Value(5.2), Value(H22_46197), Value(7.8), Value(9.4), Value(11.0)})); t97614.next();) { Value b_46204 = t97614.now();
{
double q2_46205 = (less(b_46204, Value(H22_46197), 1) ? ((((num(b_46204) - H22_46197) / 7.2) * w_46195) / 2.0) : 0.0);
(void)({ const Value t97615 = l_46200; ({ const Value t97616[] = {listed({listed({Value(q2_46205), b_46204}), listed({Value((w_46195 - q2_46205)), b_46204})})}; invoke(t97615, NM(5), SITE(63677), t97616, uint32_t(1)); }); });
}
}
(void)({ const Value t97617 = P14_46194; ({ const Value t97618[] = {l_46200, white2_46199, Value(Jmax(0.8, (0.2 * num(get(T4_46193, NM(200), SITE(63678))))))}; invoke(t97617, NM(213), SITE(63679), t97618, uint32_t(3)); }); });
(void)({ const Value t97619 = P14_46194; ({ const Value t97620[] = {listed({listed({Value((-0.7)), Value((H22_46197 - 0.8))}), listed({Value((w_46195 / 2.0)), Value(13.4)}), listed({Value((w_46195 + 0.7)), Value((H22_46197 - 0.8))}), listed({Value((w_46195 + 0.8)), Value((H22_46197 - 0.2))}), listed({Value((w_46195 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_46197 - 0.2))})}), ({ const Value t97621 = P14_46194; ({ const Value t97622[] = {reed3_46198}; invoke(t97621, NM(217), SITE(63680), t97622, uint32_t(1)); }); })}; invoke(t97619, NM(211), SITE(63681), t97620, uint32_t(2)); }); });
(void)({ const Value t97623 = P14_46194; ({ const Value t97624[] = {listed({listed({listed({Value((w_46195 / 2.0)), Value(14.2)}), listed({Value(((w_46195 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_46195 / 2.0)), Value(14.2)}), listed({Value(((w_46195 / 2.0) + 1.1)), Value(15.4)})})}), white2_46199, Value(Jmax(1.0, (0.2 * num(get(T4_46193, NM(200), SITE(63682))))))}; invoke(t97623, NM(213), SITE(63683), t97624, uint32_t(3)); }); });
(void)({ const Value t97625 = P14_46194; ({ const Value t97626[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_46192, NM(86), SITE(63684)), Value(1.0)), made(SHAPE(27), {white2_46199})}; invoke(t97625, NM(222), SITE(63685), t97626, uint32_t(10)); }); });
(void)({ const Value t97627 = P14_46194; ({ const Value t97628[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_46192, NM(86), SITE(63686)), Value(2.0)), made(SHAPE(27), {white2_46199})}; invoke(t97627, NM(222), SITE(63687), t97628, uint32_t(10)); }); });
(void)({ const Value t97629 = P14_46194; ({ const Value t97630[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t97629, NM(212), SITE(63688), t97630, uint32_t(5)); }); });
(void)({ const Value t97631 = P14_46194; ({ const Value t97632[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_46199}; invoke(t97631, NM(212), SITE(63689), t97632, uint32_t(5)); }); });
(void)({ const Value t97633 = P14_46194; ({ const Value t97634[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_46199}; invoke(t97633, NM(212), SITE(63690), t97634, uint32_t(5)); }); });
(void)({ const Value t97635 = P14_46194; ({ const Value t97636[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_46199}; invoke(t97635, NM(211), SITE(63691), t97636, uint32_t(2)); }); });
if (less(get(T4_46193, NM(200), SITE(63692)), Value(1.2), 1)) {
(void)({ const Value t97637 = P14_46194; ({ const Value t97638[] = {({ const Value t97639 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t97640[] = {Value(function(w6795, "", 1, {}, 2))}; invoke(t97639, NM(41), SITE(63693), t97640, uint32_t(1)); }); }), white2_46199, Value(1.0)}; invoke(t97637, NM(213), SITE(63694), t97638, uint32_t(3)); }); });
}
(void)({ const Value t97641 = P14_46194; ({ const Value t97642[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(72), Value(Jmod(num(get(i_46192, NM(86), SITE(63695))), 5.0))}; invoke(t97641, NM(229), SITE(63696), t97642, uint32_t(5)); }); });
(void)({ const Value t97643 = P14_46194; ({ const Value t97644[] = {Value(37.0), Value(0.0), Value(12.0), TX(72), Value(Jmod(num(get(i_46192, NM(86), SITE(63697))), 7.0))}; invoke(t97643, NM(229), SITE(63698), t97644, uint32_t(5)); }); });
return undefined;
}
// function 14197
Value w6842(const Call& c) { (void)c;     Value p_46612 = c[0]; Value q2_46613 = c[1]; 
return Value(({ Value t98972 = element(q2_46613, 1.0); (num(t98972) - num(element(p_46612, 1.0))); }));
}
// panes 14740
Value w6912(const Call& c) { (void)c;     Value c2_47038 = c[0]; Value walls2_47039 = c[1]; Value X_47040 = c[2]; Value Y_47041 = c[3]; Value m3_47042 = c[4]; Value dim10_47043 = c[5]; Value t99973 = c[6]; if (t99973.undef()) t99973 = Value(true); Value barns_47044 = t99973; 
Value pane9_47045 = Value(array()); Value gate3_47046 = Value(array());
(void)({ const Value t99974 = walls2_47039; ({ const Value t99975[] = {Value(function(w6913, "", 2, {barns_47044, gate3_47046, pane9_47045}, 2))}; invoke(t99974, NM(12), SITE(65086), t99975, uint32_t(1)); }); });
for (Walk t99976(listed({listed({pane9_47045, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_47046, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t99976.next();) { const Value t99977 = listOf(t99976.now()); Value l_47058 = element(t99977, 0.0); Value q2_47059 = element(t99977, 1.0);
{
(void)({ const Value t99978 = c2_47038; invoke(t99978, NM(141), SITE(65087), nullptr, uint32_t(0)); });
for (Walk t99979(l_47058); t99979.next();) { const Value t99980 = listOf(t99979.now()); Value a2_47060 = element(t99980, 0.0); Value b_47061 = element(t99980, 1.0); Value w_47062 = element(t99980, 2.0); Value H6_47063 = element(t99980, 3.0);
(void)({ const Value t99981 = c2_47038; ({ const Value t99982[] = {({ const Value t99983[] = {a2_47060}; call(X_47040, undefined, t99983, uint32_t(1)); }), ({ const Value t99984[] = {add(b_47061, H6_47063)}; call(Y_47041, undefined, t99984, uint32_t(1)); }), Value((num(w_47062) * num(m3_47042))), Value((num(H6_47063) * num(m3_47042)))}; invoke(t99981, NM(235), SITE(65088), t99982, uint32_t(4)); }); });
}
(void)({ const Value t99986 = ({ const Value t99985[] = {q2_47059}; call(dim10_47043, undefined, t99985, uint32_t(1)); }); set(c2_47038, NM(49), t99986, SITE(65089)); t99986; });
(void)({ const Value t99987 = c2_47038; invoke(t99987, NM(143), SITE(65090), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// inPit 15143
Value w6925(const Call& c) { Globals& G = *now_; (void)c;     Value K_47109 = c[0]; Value i_47110 = c[1]; 
return Value(({ Value t100130 = ({ const Value t100127[] = {get(get(K_47109, NM(101), SITE(65186)), NM(86), SITE(65187)), get(i_47110, NM(64), SITE(65188))}; call(G.pit_469, undefined, t100127, uint32_t(2)); }); (num(t100130) * num(({ const Value t100128 = get(K_47109, NM(101), SITE(65189)); ({ const Value t100129[] = {get(i_47110, NM(64), SITE(65190)), Value(function(w6926, "", 1, {}, 2))}; invoke(t100128, NM(274), SITE(65191), t100129, uint32_t(2)); }); }))); }));
}
// species 16534
Value w7041(const Call& c) { (void)c;     Value r_47699 = c[0]; 
return (less(r_47699, Value(0.62), 0) ? listed({TX(72), Value(9.0), Value(16.0)}) : (less(r_47699, Value(0.78), 0) ? listed({TX(1755), Value(16.0), Value(25.0)}) : listed({TX(79), Value(1.5), Value(4.0)})));
}
// stage 19629
Value w7199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48269 = c[0]; Value v_48270 = c[1]; Value st4_48271 = c[2]; Value hit2_48272 = c[3]; Value tail3_48273 = c[4]; Value three_48274 = c[5]; 
Value T4_48275 = get(self, NM(809), SITE(67537)); Value l_48276 = get(T4_48275, NM(168), SITE(67538)); Value P14_48277 = ({ const Value t103045 = get(T4_48275, NM(1180), SITE(67539)); ({ const Value t103046[] = {add(s2_48269, Value(200.0))}; invoke(t103045, NM(6), SITE(67540), t103046, uint32_t(1)); }); }); double top2_48278 = (truthy(get(P14_48277, NM(448), SITE(67544))) ? ({ double t103047 = (num(get(P14_48277, NM(448), SITE(67541))) / 3.6); (t103047 * num(element(get(get(T4_48275, NM(809), SITE(67542)), NM(459), SITE(67543)), 0.0))); }) : 99.0); double u_48279 = Jmin(top2_48278, ({ Value t103051 = ({ const Value t103048 = T4_48275; ({ const Value t103049[] = {P14_48277}; invoke(t103048, NM(1870), SITE(67545), t103049, uint32_t(1)); }); }); (num(t103051) * (0.9 + (0.15 * num(({ const Value t103050 = self; invoke(t103050, NM(1250), SITE(67546), nullptr, uint32_t(0)); }))))); })); double at14_48280 = ({ double t103052 = (num(tail3_48273) * (truthy(three_48274) ? 0.55 : 1.0)); (t103052 + (truthy(three_48274) ? 0.0 : 0.7)); }); double tm_48281 = Jmax(at14_48280, ({ double t103053 = (G.FAR_651 + 6.0); (t103053 / num(add(v_48270, Value(u_48279)))); }));
if (truthy(({ const bool t103056 = less(Value(tm_48281), add(tail3_48273, Value((truthy(three_48274) ? (-0.4) : 1.1))), 1); t103056 ? Value(t103056) : ({ const Value t103054 = l_48276; ({ const Value t103055[] = {Value(function(w7200, "", 1, {s2_48269, v_48270}, 2))}; invoke(t103054, NM(8), SITE(67547), t103055, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_48282 = add(add(s2_48269, Value((tm_48281 * num(add(v_48270, Value(u_48279)))))), Value(5.0));
if (!truthy(({ const Value t103057 = self; ({ const Value t103058[] = {s2_48269, add(x_48282, Value(60.0)), get(P14_48277, NM(448), SITE(67548))}; invoke(t103057, NM(1523), SITE(67549), t103058, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t103065 = !truthy(({ const Value t103059 = self; ({ const Value t103060[] = {s2_48269, add(x_48282, Value(60.0))}; invoke(t103059, NM(2588), SITE(67550), t103060, uint32_t(2)); }); })); t103065 ? Value(t103065) : ({ const Value t103063 = ({ const Value t103061 = get(T4_48275, NM(30), SITE(67551)); ({ const Value t103062[] = {Value((num(x_48282) - 60.0)), add(x_48282, Value(60.0))}; invoke(t103061, NM(73), SITE(67552), t103062, uint32_t(2)); }); }); ({ const Value t103064[] = {Value(function(w7201, "", 1, {}, 2))}; invoke(t103063, NM(8), SITE(67553), t103064, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_48286 = (num(lengthOf(l_48276, SITE(67554))) - 1.0);
for (; (i_48286 >= 0.0); (i_48286 = (i_48286 - 1.0))) {
if ((((less(get(element(l_48276, i_48286), NM(96), SITE(67555)), Value(0.0), 0) && !truthy(get(element(l_48276, i_48286), NM(502), SITE(67556)))) && less(get(element(l_48276, i_48286), NM(64), SITE(67557)), s2_48269, 1)) && ({ Value t103067 = get(element(l_48276, i_48286), NM(64), SITE(67558)); less(t103067, add(x_48282, Value(90.0)), 0); }))) {
(void)({ const Value t103068 = l_48276; ({ const Value t103069[] = {Value(i_48286), Value(1.0)}; invoke(t103068, NM(292), SITE(67559), t103069, uint32_t(2)); }); });
}
} }
Value o_48283 = ({ const Value t103070 = T4_48275; ({ const Value t103071[] = {x_48282, Value((-1.0)), ({ const Value t103072 = get(T4_48275, NM(30), SITE(67560)); ({ const Value t103073[] = {x_48282, Value(0.0)}; invoke(t103072, NM(6), SITE(67561), t103073, uint32_t(2)); }); }), Value(0.0), get(st4_48271, NM(1377), SITE(67562)), null, Value(function(w7202, "", 1, {Value(u_48279)}, 2))}; invoke(t103070, NM(437), SITE(67563), t103071, uint32_t(7)); }); });
if ((!truthy(o_48283) || (u_48279 < 11.0))) {
{
if (truthy(o_48283)) {
(void)({ const Value t103074 = l_48276; ({ const Value t103075[] = {({ const Value t103076 = l_48276; ({ const Value t103077[] = {o_48283}; invoke(t103076, NM(334), SITE(67564), t103077, uint32_t(1)); }); }), Value(1.0)}; invoke(t103074, NM(292), SITE(67565), t103075, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t103078 = regex(TX(6196), ""); ({ const Value t103079[] = {get(o_48283, NM(117), SITE(67566))}; invoke(t103078, NM(196), SITE(67567), t103079, uint32_t(1)); }); }))) {
{
(void)({ const Value t103080 = l_48276; ({ const Value t103081[] = {({ const Value t103082 = l_48276; ({ const Value t103083[] = {o_48283}; invoke(t103082, NM(334), SITE(67568), t103083, uint32_t(1)); }); }), Value(1.0)}; invoke(t103080, NM(292), SITE(67569), t103081, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t103084 = u_48279; set(o_48283, NM(150), Value(t103084), SITE(67570)); t103084; });
(void)({ const Value t103085 = made(SHAPE(1248), {o_48283, hit2_48272, add(get(T4_48275, NM(105), SITE(67571)), Value(tm_48281)), Value(u_48279), three_48274, Value(top2_48278)}); set(self, NM(1127), t103085, SITE(67572)); t103085; });
({ const Value t103086 = get(self, NM(2180), SITE(67573)); const Value t103088 = get(t103086, NM(812), SITE(67574)); const double t103089 = (num(t103088) + 1.0); set(t103086, NM(812), Value(t103089), SITE(67575)); t103089; });
(void)({ const Value t103092 = ({ const Value t103090 = self; ({ const Value t103091[] = {st4_48271}; invoke(t103090, NM(276), SITE(67576), t103091, uint32_t(1)); }); }); set(self, NM(474), t103092, SITE(67577)); t103092; });
return Value(true);
}
// near13 19702
double f7208(Value o_48335, Value M7_48308) { 
return (num(({ Value t103218 = get(o_48335, NM(11), SITE(67706)); add(t103218, get(M7_48308, NM(11), SITE(67707))); })) / 2.0);
}
// function 21039
Value w7321(const Call& c) { (void)c;     Value e_48970 = c[0]; 
return element(e_48970, 4.0);
}
// guitar 22311
Value w7408(const Call& c) { Globals& G = *now_; (void)c;     Value t_49417 = c[0]; 
return made(SHAPE(1297), {listed({Value((0.1 + (0.02 * num(({ const Value t106313[] = {Value((num(t_49417) * 9.0))}; call(G.sin2_708, undefined, t106313, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t106314[] = {Value((num(t_49417) * 9.0))}; call(G.sin2_708, undefined, t106314, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t106315[] = {Value((num(t_49417) * 2.0))}; call(G.sin2_708, undefined, t106315, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t106316[] = {Value((num(t_49417) * 4.5))}; call(G.sin2_708, undefined, t106316, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// shrug 22331
Value w7422(const Call& c) { Globals& G = *now_; (void)c;     Value t_49433 = c[0]; 
Value a2_49434 = ({ const Value t106354[] = {t_49433, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_719, undefined, t106354, uint32_t(4)); });
return made(SHAPE(1282), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_49434))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_49434))))}), Value(0.05)});
}
// wipe 22349
Value w7434(const Call& c) { Globals& G = *now_; (void)c;     Value t_49443 = c[0]; 
return made(SHAPE(597), {listed({Value((0.44 + (0.08 * num(({ const Value t106365[] = {Value((num(t_49443) * 4.0))}; call(G.sin2_708, undefined, t106365, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t106366[] = {Value((num(t_49443) * 2.6))}; call(G.sin2_708, undefined, t106366, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// back 22428
Value w7485(const Call& c) { (void)c;     Value t_49502 = c[0]; 
return made(SHAPE(1322), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// rails 26440
Value w7575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49905 = c[0]; Value b_49906 = c[1]; Value side7_49907 = c[2]; 
Value out8_49908 = Value(array());
{ double i_49909 = std::floor((num(a2_49905) / G.STEP3_835));
for (; less(Value(({ double t107119 = i_49909; (t107119 * G.STEP3_835); })), b_49906, 0); (i_49909 = (i_49909 + 1.0))) {
if (truthy(({ const Value t107120 = self; ({ const Value t107121[] = {Value(i_49909), side7_49907}; invoke(t107120, NM(81), SITE(71489), t107121, uint32_t(2)); }); }))) {
{
Value l_49910 = ({ const Value t107122 = out8_49908; ({ const Value t107123[] = {Value((-1.0))}; invoke(t107122, NM(6), SITE(71490), t107123, uint32_t(1)); }); });
if (truthy(({ const Value t107126 = l_49910; !truthy(t107126) ? t107126 : Value(({ Value t107125 = element(l_49910, 1.0); equal(t107125, Value(({ double t107124 = i_49909; (t107124 * G.STEP3_835); }))); })); }))) {
(void)({ const Value t107127 = l_49910; const Value t107128 = Value(1.0); const Value t107129 = element(t107127, t107128); const Value t107130 = add(t107129, Value(G.STEP3_835)); put(t107127, t107128, t107130); t107130; });
} else {
(void)({ const Value t107131 = out8_49908; ({ const Value t107132[] = {listed({Value(({ double t107133 = i_49909; (t107133 * G.STEP3_835); })), Value(({ double t107134 = (i_49909 + 1.0); (t107134 * G.STEP3_835); }))})}; invoke(t107131, NM(5), SITE(71491), t107132, uint32_t(1)); }); });
}
}
}
} }
return out8_49908;
}
// face 26779
Value w7625(const Call& c) { Globals& G = *now_; (void)c;   const Value K_50072 = c.fn->held_()[0];  Value v_50075 = c[0]; 
return ({ const Value t107511 = K_50072; ({ const Value t107512[] = {({ const Value t107513 = K_50072; ({ const Value t107514[] = {({ const Value t107515 = K_50072; ({ const Value t107516[] = {({ const Value t107517 = get(K_50072, NM(154), SITE(71786)); ({ const Value t107518[] = {({ const Value t107519[] = {v_50075}; call(G.hx2_899, undefined, t107519, uint32_t(1)); })}; invoke(t107517, NM(237), SITE(71787), t107518, uint32_t(1)); }); }), get(get(K_50072, NM(154), SITE(71788)), NM(63), SITE(71789)), Value(0.1)}; invoke(t107515, NM(199), SITE(71790), t107516, uint32_t(3)); }); }), ({ const Value t107520 = K_50072; ({ const Value t107521[] = {({ const Value t107522[] = {v_50075}; call(G.hx2_899, undefined, t107522, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t107520, NM(199), SITE(71791), t107521, uint32_t(3)); }); }), get(get(K_50072, NM(154), SITE(71792)), NM(189), SITE(71793))}; invoke(t107513, NM(199), SITE(71794), t107514, uint32_t(3)); }); })}; invoke(t107511, NM(198), SITE(71795), t107512, uint32_t(1)); }); });
}
// scare 26954
Value w7649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs_50142 = c[0]; 
(void)({ const Value t107735 = secs_50142; set(self, NM(2646), t107735, SITE(72004)); t107735; });
return undefined;
}
// pick 35051
Value w8008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_51295 = c[0]; Value only2_51296 = c[1]; 
Value H6_51297 = get(self, NM(1821), SITE(76283)); Value all6_51298 = ({ const Value t113036 = G.PLAYS_984; ({ const Value t113037[] = {Value(function(w8009, "", 1, {r_51295, only2_51296, self}, 2))}; invoke(t113036, NM(4), SITE(76284), t113037, uint32_t(1)); }); }); Value known4_51299 = ({ const Value t113038 = all6_51298; ({ const Value t113039[] = {Value(function(w8011, "", 1, {H6_51297}, 2))}; invoke(t113038, NM(4), SITE(76285), t113039, uint32_t(1)); }); }); Value base9_51300 = (truthy(lengthOf(known4_51299, SITE(76287))) ? ({ Arr* t113040 = array(1); spread(t113040, ({ const Value t113041 = known4_51299; ({ const Value t113042[] = {Value(function(w8012, "", 1, {H6_51297}, 2))}; invoke(t113041, NM(41), SITE(76286), t113042, uint32_t(1)); }); })); const Value t113040r = call(G.min8_1021, undefined, t113040->a, uint32_t(t113040->n)); keep(t113040); t113040r; }) : Value(0.0)); Value L2_51301 = ({ const Value t113045 = ({ const Value t113043 = all6_51298; ({ const Value t113044[] = {Value(function(w8013, "", 1, {H6_51297, base9_51300}, 2))}; invoke(t113043, NM(41), SITE(76288), t113044, uint32_t(1)); }); }); ({ const Value t113046[] = {Value(function(w8014, "", 2, {}, 2))}; invoke(t113045, NM(21), SITE(76289), t113046, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_51301, SITE(76290)))) {
return null;
}
Value few_51302 = ({ const Value t113047 = L2_51301; ({ const Value t113048[] = {Value(function(w8015, "", 1, {L2_51301}, 2))}; invoke(t113047, NM(4), SITE(76291), t113048, uint32_t(1)); }); }); Value late_51303 = ({ const Value t113049[] = {({ const Value t113055 = ({ const Value t113053 = ({ const Value t113051 = ({ Arr* t113050 = array(1); spread(t113050, L2_51301); Value{t113050}; }); ({ const Value t113052[] = {Value(function(w8016, "", 1, {}, 2))}; invoke(t113051, NM(4), SITE(76292), t113052, uint32_t(1)); }); }); ({ const Value t113054[] = {Value(function(w8017, "", 2, {}, 2))}; invoke(t113053, NM(21), SITE(76293), t113054, uint32_t(1)); }); }); ({ const Value t113056[] = {Value(0.0), Value(double(i32((num(lengthOf(L2_51301, SITE(76294))) * 0.55)) | i32(0.0)))}; invoke(t113055, NM(197), SITE(76295), t113056, uint32_t(2)); }); })}; construct(global(NM(433), SITE(76296)), t113049, uint32_t(1)); }); Value F6_51304 = ({ const Value t113057 = few_51302; ({ const Value t113058[] = {Value(function(w8018, "", 1, {late_51303}, 2))}; invoke(t113057, NM(4), SITE(76297), t113058, uint32_t(1)); }); }); Value from3_51305 = (truthy(lengthOf(F6_51304, SITE(76298))) ? F6_51304 : few_51302);
Value like_51306 = Value(function(w8019, "like", 1, {self}, 2));
if (!truthy(only2_51296)) {
(void)({ const Value t113059 = from3_51305; ({ const Value t113060[] = {Value(function(w8020, "", 2, {like_51306}, 2))}; invoke(t113059, NM(21), SITE(76299), t113060, uint32_t(1)); }); });
}
{ double n3_51324 = 0.0;
for (; truthy(({ const bool t113062 = (n3_51324 < 6.0); !t113062 ? Value(t113062) : lengthOf(from3_51305, SITE(76300)); })); (n3_51324 = (n3_51324 + 1.0))) {
{
const Value t113068 = listOf(({ const Value t113063 = from3_51305; ({ const Value t113064[] = {Value(double(i32(({ Value t113067 = (truthy(only2_51296) ? ({ const Value t113065 = self; invoke(t113065, NM(1250), SITE(76301), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t113066 = self; invoke(t113066, NM(1250), SITE(76302), nullptr, uint32_t(0)); })), 1.7))); (num(t113067) * num(lengthOf(from3_51305, SITE(76303)))); })) | i32(0.0))), Value(1.0)}; invoke(t113063, NM(292), SITE(76304), t113064, uint32_t(2)); }); })); Value q2_51325 = element(t113068, 0.0); Value spot6_51326 = ({ const Value t113069 = self; ({ const Value t113070[] = {get(q2_51325, NM(584), SITE(76305))}; invoke(t113069, NM(805), SITE(76306), t113070, uint32_t(1)); }); });
if (!truthy(spot6_51326)) {
continue;
}
(void)({ Value t113074 = get(get(q2_51325, NM(584), SITE(76310)), NM(1), SITE(76311)); ({ const Value t113073 = listed({add(element(get(q2_51325, NM(167), SITE(76307)), 0.0), Value(1.0)), ({ const Value t113072 = add(({ const Value t113071 = get(H6_51297, NM(6), SITE(76308)); truthy(t113071) ? t113071 : Value(0.0); }), Value(1.0)); set(H6_51297, NM(6), t113072, SITE(76309)); t113072; })}); put(H6_51297, t113074, t113073); t113073; }); });
(void)({ Value t113076; t113076 = ({ const Value t113077 = self; const Value t113078 = get(t113077, NM(2680), SITE(76312)); if (t113078.none()) goto L113075; ({ const Value t113079[] = {H6_51297}; call(t113078, t113077, t113079, uint32_t(1)); }); }); L113075: t113076; });
return ({ Obj* t113080 = object(2); copyInto(t113080, get(q2_51325, NM(584), SITE(76313))); t113080->put(NM(805), spot6_51326); Value{t113080}; });
}
} }
return null;
}
// packet 35371
Value w8077(const Call& c) { Globals& G = *now_; (void)c;     Value K_51544 = c[0]; Value a2_51545 = c[1]; Value x_51546 = c[2]; Value y_51547 = c[3]; Value m3_51548 = c[4]; Value t_51549 = c[5]; Value line8_51550 = c[6]; 
Value P14_51551 = ({ const Value t113560[] = {K_51544, a2_51545, x_51546, y_51547, m3_51548, line8_51550}; call(G.pen2_1045, undefined, t113560, uint32_t(6)); });
(void)({ const Value t113561 = P14_51551; ({ const Value t113562[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t113563[] = {({ const Value t113564 = get(a2_51545, NM(131), SITE(76728)); truthy(t113564) ? t113564 : TX(1262); })}; call(t_51549, undefined, t113563, uint32_t(1)); })}; invoke(t113561, NM(212), SITE(76729), t113562, uint32_t(5)); }); });
(void)({ const Value t113565 = P14_51551; ({ const Value t113566[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t113567[] = {TX(330)}; call(t_51549, undefined, t113567, uint32_t(1)); }), Value(false)}; invoke(t113565, NM(212), SITE(76730), t113566, uint32_t(6)); }); });
(void)({ const Value t113568 = P14_51551; ({ const Value t113569[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t113570[] = {TX(330)}; call(t_51549, undefined, t113570, uint32_t(1)); }), Value(0.014)}; invoke(t113568, NM(204), SITE(76731), t113569, uint32_t(3)); }); });
return undefined;
}
// a2 36883
Value f8166(Value v_52202, double s2_52203, Value f3_52197, Value n3_52199) { if (missing(s2_52203)) s2_52203 = 1.0; 
return ({ const Value t114911[] = {listed({Value(((num(element(v_52202, 0.0)) * num(n3_52199)) * s2_52203)), Value(((num(element(v_52202, 1.0)) * num(n3_52199)) * s2_52203)), Value(((num(element(v_52202, 2.0)) * num(n3_52199)) * s2_52203))})}; call(f3_52197, undefined, t114911, uint32_t(1)); });
}
// function 36955
Value w8178(const Call& c) { (void)c;     Value a2_52243 = c[0]; Value q2_52244 = c[1]; 
return add(a2_52243, element(q2_52244, 1.0));
}
// function 41805
Value w8277(const Call& c) { (void)c;   const Value c2_52702 = c.fn->held_()[0];  const Value t115898 = listOf(c[0]); Value x_52712 = element(t115898, 0.0); Value y_52713 = element(t115898, 1.0); Value i_52714 = c[1]; 
return (truthy(i_52714) ? ({ const Value t115899 = c2_52702; ({ const Value t115900[] = {x_52712, y_52713}; invoke(t115899, NM(147), SITE(78230), t115900, uint32_t(2)); }); }) : ({ const Value t115901 = c2_52702; ({ const Value t115902[] = {x_52712, y_52713}; invoke(t115901, NM(148), SITE(78231), t115902, uint32_t(2)); }); }));
}
// bottles 43230
Value w8326(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_1366;
}
// things 43367
Value w8389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52805 = c[0]; 
Value k_52806 = ({ const Value t116127[] = {Value((num(s2_52805) / 1000.0))}; call(G.floor4_1185, undefined, t116127, uint32_t(1)); });
return ({ const Value t116128 = self; ({ const Value t116129[] = {get(self, NM(2462), SITE(78397)), k_52806, Value(function(w8390, "", 0, {k_52806, self}, 2)), Value(40.0)}; invoke(t116128, NM(619), SITE(78398), t116129, uint32_t(4)); }); });
}
// bin 46369
Value w8635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54304 = c[0]; Value e_54305 = c[1]; Value c2_54306 = c[2]; Value P14_54307 = c[3]; Value t_54308 = c[4]; 
(void)({ const Value t119349 = c2_54306; ({ const Value t119350[] = {Value(0.0), Value(0.45)}; invoke(t119349, NM(165), SITE(80355), t119350, uint32_t(2)); }); });
(void)({ const Value t119351 = c2_54306; ({ const Value t119352[] = {Value(({ double t119353 = ((-num(t_54308)) * 3.4); (t119353 * Jsign(num(get(e_54305, NM(2739), SITE(80356))))); }))}; invoke(t119351, NM(531), SITE(80357), t119352, uint32_t(1)); }); });
(void)({ const Value t119354 = self; ({ const Value t119355[] = {c2_54306, ({ const Value t119356[] = {({ Value t119357 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t119357, double(i32((num(get(e_54305, NM(970), SITE(80358))) * 4.0)) | i32(0.0))); })}; call(P14_54307, undefined, t119356, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_54308) * 8.0)))))}; invoke(t119354, NM(2744), SITE(80359), t119355, uint32_t(4)); }); });
return undefined;
}
// dress 47283
Value w8707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54726 = c[0]; Value X_54727 = c[1]; Value o_54728 = c[2]; 
return ({ const Value t120673 = get(self, NM(1022), SITE(81412)); ({ const Value t120674[] = {o_54728, X_54727, K_54726}; invoke(t120673, NM(1425), SITE(81413), t120674, uint32_t(3)); }); });
}
// w 48079
Value w8766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_55503 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t122009 = c[0]; if (t122009.undef()) t122009 = Value(0.0); Value m3_55520 = t122009; 
return Value(Jmax(num(m3_55520), ({ double t122010 = (0.9 / num(get(self, NM(117), SITE(82528)))); (t122010 / std::sqrt(num(get(_Pen_55503->v, NM(88), SITE(82529))))); })));
}
// hoistHook 48450
Value w8805(const Call& c) { (void)c;     Value arm3_55687 = c[0]; Value out8_55688 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out8_55688))) * std::cos(num(arm3_55687)))), Value((1.42 + (num(add(Value(0.2), out8_55688)) * std::sin(num(arm3_55687)))))});
}
// function 48699
Value w8833(const Call& c) { (void)c;   const Value p_55785 = c.fn->held_()[0]; const Value w_55788 = c.fn->held_()[1];  const Value t122760 = listOf(c[0]); Value t_55791 = element(t122760, 0.0); Value y_55792 = element(t122760, 1.0); Value z_55793 = element(t122760, 2.0); Value c2_55794 = element(t122760, 3.0); 
return ({ const Value t122761 = p_55785; ({ const Value t122762[] = {t_55791, Value((num(w_55788) / 2.0)), y_55792, z_55793, ({ const Value t122763 = c2_55794; truthy(t122763) ? t122763 : TX(6595); })}; invoke(t122761, NM(104), SITE(82957), t122762, uint32_t(5)); }); });
}
// function 48856
Value w8864(const Call& c) { (void)c;   Box* s2_55878 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_55878->v = Value(Jmod((num(s2_55878->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// dustOf 49699
Value w8932(const Call& c) { Globals& G = *now_; (void)c;     Value w_56059 = c[0]; 
Value d_56060 = ({ const Value t123380 = G.all_1441; ({ const Value t123381[] = {w_56059}; invoke(t123380, NM(159), SITE(83298), t123381, uint32_t(1)); }); });
if (!truthy(d_56060)) {
(void)({ const Value t123382 = G.all_1441; ({ const Value t123383[] = {w_56059, (d_56060 = construct(G.Dust_1445, nullptr, uint32_t(0)))}; invoke(t123382, NM(162), SITE(83299), t123383, uint32_t(2)); }); });
}
return d_56060;
}
// arm3 51710
Value f9043(double x_56700, double y_56701, double a2_56702, double len_56703, double w_56704, double deep4_56705, Value m3_56698, Value s2_56697) { Globals& G = *now_; 
double x12_56706 = (x_56700 + (std::sin(a2_56702) * len_56703)); double y12_56707 = (y_56701 + (std::cos(a2_56702) * len_56703)); double u_56708 = (std::cos(a2_56702) * w_56704); double v_56709 = ((-std::sin(a2_56702)) * w_56704);
(void)({ const Value t124610 = m3_56698; ({ const Value t124611[] = {listed({listed({Value((x_56700 - u_56708)), Value((y_56701 - v_56709))}), listed({Value((x12_56706 - (u_56708 * 0.8))), Value((y12_56707 - (v_56709 * 0.8)))}), listed({Value((x12_56706 + (u_56708 * 0.8))), Value((y12_56707 + (v_56709 * 0.8)))}), listed({Value((x_56700 + u_56708)), Value((y_56701 + v_56709))})})}; invoke(t124610, NM(5), SITE(84149), t124611, uint32_t(1)); }); });
if (!truthy(deep4_56705)) {
{
(void)({ const Value t124612 = m3_56698; ({ const Value t124613[] = {({ const Value t124614[] = {Value(x12_56706), Value((y12_56707 + 0.03)), Value(0.1), add(s2_56697, lengthOf(m3_56698, SITE(84150)))}; call(G.spiky_1564, undefined, t124614, uint32_t(4)); })}; invoke(t124612, NM(5), SITE(84151), t124613, uint32_t(1)); }); });
return undefined;
}
}
double n3_56710 = (2.0 + (less(({ const Value t124615[] = {s2_56697, add(Value(40.0), lengthOf(m3_56698, SITE(84152)))}; call(G.hash_29, undefined, t124615, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_56711 = 0.0;
for (; (i_56711 < n3_56710); (i_56711 = (i_56711 + 1.0))) {
(void)({ double t124620 = ((a2_56702 * 0.4) + ({ double t124618 = (i_56711 - ((n3_56710 - 1.0) / 2.0)); (t124618 * (0.75 + (0.4 * num(({ const Value t124617[] = {s2_56697, add(Value(50.0), lengthOf(m3_56698, SITE(84153)))}; call(G.hash_29, undefined, t124617, uint32_t(2)); }))))); })); f9043(x12_56706, (y12_56707 - 0.02), t124620, (len_56703 * (0.55 + (0.25 * num(({ const Value t124619[] = {s2_56697, add(Value(60.0), lengthOf(m3_56698, SITE(84154)))}; call(G.hash_29, undefined, t124619, uint32_t(2)); }))))), (w_56704 * 0.75), (deep4_56705 - 1.0), m3_56698, s2_56697); });
} }
return undefined;
}
// alike 51750
Value w9051(const Call& c) { Globals& G = *now_; (void)c;     Value l_56739 = c[0]; 
for (Walk t124652(({ const Value t124653 = l_56739; truthy(t124653) ? t124653 : Value(array()); })); t124652.next();) { Value s2_56740 = t124652.now();
for (Walk t124654(listed({s2_56740, get(s2_56740, NM(528), SITE(84164)), get(s2_56740, NM(312), SITE(84165))})); t124654.next();) { Value q2_56741 = t124654.now();
{
for (Walk t124655(({ const Value t124659 = ({ Value t124657; t124657 = ({ const Value t124658 = q2_56741; if (t124658.none()) goto L124656; get(t124658, NM(194), SITE(84166)); }); L124656: t124657; }); truthy(t124659) ? t124659 : Value(array()); })); t124655.next();) { Value p_56742 = t124655.now();
if (less(({ const Value t124660[] = {p_56742}; call(G.turning_1568, undefined, t124660, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t124661 = p_56742; invoke(t124661, NM(187), SITE(84167), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t124663; t124663 = ({ const Value t124664 = q2_56741; if (t124664.none()) goto L124662; get(t124664, NM(194), SITE(84168)); }); L124662: t124663; }))) {
{
Value all6_56743 = ({ const Value t124665[] = {({ Arr* t124666 = array(3); spread(t124666, get(q2_56741, NM(194), SITE(84169))); spread(t124666, ({ const Value t124667 = get(q2_56741, NM(596), SITE(84170)); truthy(t124667) ? t124667 : Value(array()); })); spread(t124666, (truthy(get(q2_56741, NM(195), SITE(84172))) ? listed({get(q2_56741, NM(195), SITE(84171))}) : Value(array()))); Value{t124666}; })}; construct(global(NM(433), SITE(84173)), t124665, uint32_t(1)); });
double lo_56744 = 9.0; double hi_56745 = (-9.0);
for (Walk t124668(all6_56743); t124668.next();) { Value p_56746 = t124668.now();
for (Walk t124669(p_56746); t124669.next();) { const Value t124670 = listOf(t124669.now()); Value y_56747 = element(t124670, 1.0);
{
(void)(lo_56744 = Jmin(lo_56744, num(y_56747)));
(void)(hi_56745 = Jmax(hi_56745, num(y_56747)));
}
}
}
if ((lo_56744 > 0.08)) {
for (Walk t124671(({ const Value t124672[] = {({ const Value t124674 = ({ Arr* t124673 = array(1); spread(t124673, all6_56743); Value{t124673}; }); invoke(t124674, NM(618), SITE(84174), nullptr, uint32_t(0)); })}; construct(global(NM(433), SITE(84175)), t124672, uint32_t(1)); })); t124671.next();) { Value o_56748 = t124671.now();
(void)({ const double t124679 = ({ double t124678 = ({ double t124677 = ({ Value t124675 = element(o_56748, 1.0); (num(t124675) - lo_56744); }); (t124677 / ({ double t124676 = hi_56745; (t124676 - lo_56744); })); }); (t124678 * hi_56745); }); put(o_56748, Value(1.0), Value(t124679)); t124679; });
}
}
}
}
}
}
}
return l_56739;
}
// borgo 56136
Value w9088(const Call& c) { Globals& G = *now_; (void)c;     Value K_56968 = c[0]; Value i_56969 = c[1]; Value T4_56970 = c[2]; 
Value A3_56971 = (truthy(({ const Value t125162[] = {K_56968}; call(G.river3_1603, undefined, t125162, uint32_t(1)); })) ? ({ const Value t125161[] = {K_56968, i_56969, T4_56970, Value(12.0)}; call(G.across_1609, undefined, t125161, uint32_t(4)); }) : made(SHAPE(1490), {T4_56970}));
if (!truthy(A3_56971)) {
return undefined;
}
Value P14_56972 = ({ const Value t125163[] = {K_56968, get(A3_56971, NM(809), SITE(84427)), made(SHAPE(177), {Value((less(({ const Value t125164 = T4_56970; ({ const Value t125165[] = {Value(1.0)}; invoke(t125164, NM(108), SITE(84428), t125165, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1614, undefined, t125163, uint32_t(3)); }); double n3_56973 = (11.0 + double(i32((num(({ const Value t125166 = T4_56970; ({ const Value t125167[] = {Value(2.0)}; invoke(t125166, NM(108), SITE(84429), t125167, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_56974 = 3.0;
for (; (q2_56974 >= 0.0); (q2_56974 = (q2_56974 - 1.0))) {
{
double k_56975 = (n3_56973 - (q2_56974 * 2.0));
{ double e_56976 = 0.0;
for (; (e_56976 < k_56975); (e_56976 = (e_56976 + 1.0))) {
{
double a2_56977 = ({ double t125173 = ((e_56976 - (k_56975 / 2.0)) * 11.4); (t125173 + (5.0 * num(({ const Value t125170 = T4_56970; ({ const Value t125171[] = {Value(({ double t125172 = (q2_56974 * 20.0); (t125172 + e_56976); }))}; invoke(t125170, NM(108), SITE(84430), t125171, uint32_t(1)); }); })))); }); double b_56978 = ({ double t125176 = (q2_56974 * 8.5); (t125176 + (2.5 * num(({ const Value t125174 = T4_56970; ({ const Value t125175[] = {Value((40.0 + e_56976)), Value(q2_56974)}; invoke(t125174, NM(108), SITE(84431), t125175, uint32_t(2)); }); })))); });
if (less(({ const Value t125177 = T4_56970; ({ const Value t125178[] = {Value((60.0 + e_56976)), Value(q2_56974)}; invoke(t125177, NM(108), SITE(84432), t125178, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t125179[] = {P14_56972, Value((a2_56977 + 4.0)), Value(b_56978), Value(13.0), Value(double(i32(e_56976) & i32(3.0)))}; call(G.cypress_1612, undefined, t125179, uint32_t(5)); });
continue;
}
}
(void)({ const Value t125180[] = {P14_56972, Value(a2_56977), Value((b_56978 - (5.0 * double((q2_56974 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t125181 = T4_56970; ({ const Value t125182[] = {Value((80.0 + e_56976)), Value(q2_56974)}; invoke(t125181, NM(108), SITE(84433), t125182, uint32_t(2)); }); }))))), Value(({ double t125185 = (2.0 + double(i32((num(({ const Value t125183 = T4_56970; ({ const Value t125184[] = {Value((90.0 + e_56976)), Value(q2_56974)}; invoke(t125183, NM(108), SITE(84434), t125184, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t125185 + ((q2_56974 > 0.0) ? 1.0 : 0.0)); })), ({ Value t125187 = ({ Value t125186 = get(i_56969, NM(86), SITE(84435)); add(t125186, Value((e_56976 * 7.0))); }); add(t125187, Value((q2_56974 * 41.0))); }), made(SHAPE(1491), {Value(((q2_56974 == 0.0) && less(get(T4_56970, NM(200), SITE(84436)), Value(0.8), 1)))})}; call(G.casa_1615, undefined, t125180, uint32_t(7)); });
}
} }
if ((q2_56974 == 2.0)) {
(void)({ const Value t125188[] = {P14_56972, Value((6.0 + (20.0 * (num(({ const Value t125189 = T4_56970; ({ const Value t125190[] = {Value(4.0)}; invoke(t125189, NM(108), SITE(84437), t125190, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_56969, NM(86), SITE(84438)), Value(double(i32((num(({ const Value t125191 = T4_56970; ({ const Value t125192[] = {Value(5.0)}; invoke(t125191, NM(108), SITE(84439), t125192, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_1616, undefined, t125188, uint32_t(7)); });
}
}
} }
(void)({ const Value t125193 = P14_56972; ({ const Value t125194[] = {Value(((-n3_56973) * 6.0)), Value((-1.6)), Value((n3_56973 * 12.4)), Value(2.0), G.STONE2_1606}; invoke(t125193, NM(212), SITE(84440), t125194, uint32_t(5)); }); });
{ double e_56979 = 0.0;
for (; truthy(({ const bool t125196 = (e_56979 < 7.0); !t125196 ? Value(t125196) : get(A3_56971, NM(69), SITE(84441)); })); (e_56979 = (e_56979 + 1.0))) {
{
double a2_56980 = (((-n3_56973) * 5.6) + ((e_56979 * n3_56973) * 1.8));
(void)({ const Value t125197 = P14_56972; ({ const Value t125198[] = {listed({listed({Value(a2_56980), Value((-1.5))}), listed({Value((a2_56980 + 0.6)), Value((-2.6))}), listed({Value((a2_56980 + 5.0)), Value((-2.6))}), listed({Value((a2_56980 + 6.0)), Value((-1.4))})}), ({ Value t125199 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t125199, Jmod(e_56979, 3.0)); }), Value(false)}; invoke(t125197, NM(211), SITE(84442), t125198, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_56971, NM(69), SITE(84443)))) {
(void)({ const Value t125200[] = {K_56968, P14_56972, Value(((-n3_56973) * 6.0)), Value((n3_56973 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_286, undefined, t125200, uint32_t(6)); });
}
return undefined;
}
// bighotel 56728
Value w9130(const Call& c) { (void)c;     Value K_57330 = c[0]; Value i_57331 = c[1]; Value T4_57332 = c[2]; 
Value P14_57333 = f92(K_57330, T4_57332, made(SHAPE(1161), {Value(1.0)})); Value wood4_57334 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_57335 = 2.0;
{ double e_57336 = 0.0;
for (; (e_57336 < n3_57335); (e_57336 = (e_57336 + 1.0))) {
{
double a2_57337 = (truthy(e_57336) ? 1.0 : (-30.0)); double w_57338 = (truthy(e_57336) ? 22.0 : 28.0); double f3_57339 = (truthy(e_57336) ? ({ double t126289 = (3.0 + double(i32((num(({ const Value t126285 = T4_57332; ({ const Value t126286[] = {Value(1.0), Value(0.0)}; invoke(t126285, NM(108), SITE(85129), t126286, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t126289 - (less(({ const Value t126287 = T4_57332; ({ const Value t126288[] = {Value(1.0), Value(0.0)}; invoke(t126287, NM(108), SITE(85130), t126288, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t126290 = T4_57332; ({ const Value t126291[] = {Value(1.0), Value(0.0)}; invoke(t126290, NM(108), SITE(85131), t126291, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H6_57340 = (3.6 + (f3_57339 * 3.0));
(void)({ const Value t126292 = P14_57333; ({ const Value t126293[] = {listed({listed({Value(a2_57337), Value((-0.4))}), listed({Value(a2_57337), Value(H6_57340)}), listed({Value((a2_57337 + (w_57338 / 2.0))), Value((H6_57340 + 6.4))}), listed({Value((a2_57337 + w_57338)), Value(H6_57340)}), listed({Value((a2_57337 + w_57338)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t126292, NM(211), SITE(85132), t126293, uint32_t(2)); }); });
(void)({ const Value t126294 = P14_57333; ({ const Value t126295[] = {listed({listed({Value(a2_57337), Value((H6_57340 - 5.0))}), listed({Value(a2_57337), Value(H6_57340)}), listed({Value((a2_57337 + (w_57338 / 2.0))), Value((H6_57340 + 6.4))}), listed({Value((a2_57337 + w_57338)), Value(H6_57340)}), listed({Value((a2_57337 + w_57338)), Value((H6_57340 - 5.0))})}), wood4_57334}; invoke(t126294, NM(211), SITE(85133), t126295, uint32_t(2)); }); });
{ double q2_57341 = 0.0;
for (; (q2_57341 < f3_57339); (q2_57341 = (q2_57341 + 1.0))) {
{
double b_57342 = (3.4 + (q2_57341 * 3.0));
(void)({ const Value t126297 = P14_57333; ({ const Value t126298[] = {Value((a2_57337 + 1.8)), Value((b_57342 + 0.9)), Value((truthy(e_57336) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_57336) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t126300 = ({ Value t126299 = get(i_57331, NM(86), SITE(85134)); add(t126299, Value((e_57336 * 9.0))); }); add(t126300, Value(q2_57341)); })}; invoke(t126297, NM(222), SITE(85135), t126298, uint32_t(9)); }); });
(void)({ const Value t126301 = P14_57333; ({ const Value t126302[] = {Value((a2_57337 - 0.4)), Value(b_57342), Value((w_57338 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t126301, NM(212), SITE(85136), t126302, uint32_t(5)); }); });
if ((less(get(K_57330, NM(307), SITE(85137)), Value(0.3), 0) && less(get(get(K_57330, NM(154), SITE(85138)), NM(231), SITE(85139)), Value(0.1), 1))) {
(void)({ const Value t126303 = P14_57333; ({ const Value t126304[] = {Value((a2_57337 - 0.2)), Value((b_57342 + 0.9)), Value((w_57338 + 0.4)), Value(0.3), (truthy(e_57336) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t126303, NM(212), SITE(85140), t126304, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t126305 = P14_57333; ({ const Value t126306[] = {Value((a2_57337 + 1.4)), Value(0.5), Value((truthy(e_57336) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t126307 = get(i_57331, NM(86), SITE(85141)); add(t126307, Value(e_57336)); }), made(SHAPE(423), {Value(1.0)})}; invoke(t126305, NM(222), SITE(85142), t126306, uint32_t(10)); }); });
{
double d_57343 = (a2_57337 + (truthy(e_57336) ? 14.0 : 23.4));
(void)({ const Value t126308 = P14_57333; ({ const Value t126309[] = {Value(d_57343), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t126308, NM(212), SITE(85143), t126309, uint32_t(5)); }); });
(void)({ const Value t126310 = P14_57333; ({ const Value t126311[] = {Value((d_57343 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t126310, NM(212), SITE(85144), t126311, uint32_t(5)); }); });
}
(void)({ const Value t126312 = P14_57333; ({ const Value t126313[] = {listed({listed({Value((a2_57337 - 1.8)), Value((H6_57340 - 0.8))}), listed({Value((a2_57337 + (w_57338 / 2.0))), Value((H6_57340 + 6.6))}), listed({Value(((a2_57337 + w_57338) + 1.8)), Value((H6_57340 - 0.8))}), listed({Value(((a2_57337 + w_57338) + 1.8)), Value((H6_57340 - 0.1))}), listed({Value((a2_57337 + (w_57338 / 2.0))), Value((H6_57340 + 7.4))}), listed({Value((a2_57337 - 1.8)), Value((H6_57340 - 0.1))})}), ({ const Value t126314 = P14_57333; ({ const Value t126315[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t126314, NM(217), SITE(85145), t126315, uint32_t(1)); }); })}; invoke(t126312, NM(211), SITE(85146), t126313, uint32_t(2)); }); });
}
} }
return undefined;
}
// draw 56869
Value w9154(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57444 = c[0]; Value l_57445 = c[1]; Value T4_57446 = c[2]; 
Value q2_57447 = ({ const Value t126519 = l_57445; ({ const Value t126520[] = {Value(function(w9155, "", 1, {K2_57444}, 2))}; invoke(t126519, NM(4), SITE(85291), t126520, uint32_t(1)); }); });
if (truthy(lengthOf(q2_57447, SITE(85292)))) {
(void)({ const Value t126521[] = {K2_57444, q2_57447, T4_57446}; call(G.terrace2_1632, undefined, t126521, uint32_t(3)); });
}
return undefined;
}
// has3 57264
Value w9203(const Call& c) { (void)c;     Value K_57679 = c[0]; Value k_57680 = c[1]; 
return ({ const Value t127136 = element(({ Value t127134 = get(K_57679, NM(351), SITE(85630)); element(t127134, get(K_57679, NM(352), SITE(85631))); }), k_57680); truthy(t127136) ? t127136 : element(({ Value t127135 = get(K_57679, NM(351), SITE(85632)); element(t127135, get(K_57679, NM(354), SITE(85633))); }), k_57680); });
}
// Y 58754
double f9359(Value b_58290, Value y_58282, Value m3_58283) { 
return (num(y_58282) - (num(b_58290) * num(m3_58283)));
}
Value w9359(const Call& c) { (void)c; const Value y_58282 = c.fn->held_()[0]; const Value m3_58283 = c.fn->held_()[1]; return Value(f9359(c[0], y_58282, m3_58283)); }
// motel 59370
Value w9405(const Call& c) { Globals& G = *now_; (void)c;     Value K_58499 = c[0]; Value i_58500 = c[1]; Value T4_58501 = c[2]; 
const Value t128702 = T4_58501; needObject(t128702); Value r_58502 = get(t128702, NM(108), SITE(86592)); Value P14_58503 = ({ const Value t128703[] = {K_58499, get(T4_58501, NM(90), SITE(86593)), add(get(T4_58501, NM(33), SITE(86594)), Value(1.0)), get(T4_58501, NM(200), SITE(86595)), get(T4_58501, NM(204), SITE(86596))}; call(G.pen4_1730, undefined, t128703, uint32_t(5)); }); Value mat5_58504 = ({ const Value t128704[] = {K_58499}; call(G.near5_1728, undefined, t128704, uint32_t(1)); }); double n3_58505 = 7.0; Value wall4_58506 = ({ const Value t128705[] = {({ Value t128707 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t128707, double(i32((num(({ const Value t128706[] = {Value(1.0)}; call(r_58502, undefined, t128706, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_58504, undefined, t128705, uint32_t(1)); }); Value door4_58507 = ({ const Value t128708[] = {({ Value t128710 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t128710, double(i32((num(({ const Value t128709[] = {Value(2.0)}; call(r_58502, undefined, t128709, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_58504, undefined, t128708, uint32_t(1)); }); Value roof4_58508 = ({ const Value t128711[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_58504, undefined, t128711, uint32_t(1)); }); const Value t128712 = K_58499; needObject(t128712); Value c2_58509 = get(t128712, NM(110), SITE(86597));
(void)({ const double t128713 = 0.9; set(c2_58509, NM(144), Value(t128713), SITE(86598)); t128713; });
(void)({ const Value t128714 = P14_58503; ({ const Value t128715[] = {Value(4.0), Value(0.0), Value((n3_58505 * 4.3)), Value(2.9), wall4_58506}; invoke(t128714, NM(212), SITE(86599), t128715, uint32_t(5)); }); });
{ double e_58511 = 0.0;
for (; (e_58511 < n3_58505); (e_58511 = (e_58511 + 1.0))) {
{
double a2_58512 = (4.0 + (e_58511 * 4.3));
(void)({ const Value t128717 = P14_58503; ({ const Value t128718[] = {Value((a2_58512 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_58507}; invoke(t128717, NM(212), SITE(86600), t128718, uint32_t(5)); }); });
(void)({ const Value t128719 = P14_58503; ({ const Value t128720[] = {Value((a2_58512 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t128721[] = {K_58499, ({ const Value t128722[] = {Value((20.0 + e_58511))}; call(r_58502, undefined, t128722, uint32_t(1)); })}; call(G.pane2_1729, undefined, t128721, uint32_t(2)); }), Value(true)}; invoke(t128719, NM(212), SITE(86601), t128720, uint32_t(6)); }); });
(void)({ const Value t128723 = P14_58503; ({ const Value t128724[] = {Value((a2_58512 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t128725[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_58504, undefined, t128725, uint32_t(1)); }), Value(false)}; invoke(t128723, NM(212), SITE(86602), t128724, uint32_t(6)); }); });
if (less(get(get(K_58499, NM(154), SITE(86603)), NM(189), SITE(86604)), Value(0.01), 1)) {
{
(void)({ const Value t128728 = ({ const Value t128726 = K_58499; ({ const Value t128727[] = {G.WARM8_1724, get(get(K_58499, NM(154), SITE(86605)), NM(189), SITE(86606))}; invoke(t128726, NM(198), SITE(86607), t128727, uint32_t(2)); }); }); set(c2_58509, NM(49), t128728, SITE(86608)); t128728; });
(void)({ const Value t128729 = c2_58509; ({ const Value t128730[] = {Value((num(({ const Value t128731 = P14_58503; ({ const Value t128732[] = {Value((a2_58512 + 1.62))}; invoke(t128731, NM(90), SITE(86609), t128732, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t128733 = P14_58503; ({ const Value t128734[] = {Value(2.2)}; invoke(t128733, NM(207), SITE(86610), t128734, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t128729, NM(243), SITE(86611), t128730, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t128735 = P14_58503; ({ const Value t128736[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_58505 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_58505 * 4.3))), Value(2.8)})}), roof4_58508}; invoke(t128735, NM(211), SITE(86612), t128736, uint32_t(2)); }); });
if (less(get(get(K_58499, NM(154), SITE(86613)), NM(189), SITE(86614)), Value(0.01), 1)) {
(void)({ const Value t128737[] = {K_58499, P14_58503, listed({listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_58505 * 4.3))), Value(3.3)})})}), ({ Value t128739 = G.NEON2_1727; element(t128739, ({ Value t128738 = G.COLS2_1760; element(t128738, Jmod(num(get(i_58500, NM(86), SITE(86615))), 6.0)); })); }), Value(1.0)}; call(G.tube3_1732, undefined, t128737, uint32_t(5)); });
}
(void)({ const Value t128740 = P14_58503; ({ const Value t128741[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall4_58506}; invoke(t128740, NM(211), SITE(86616), t128741, uint32_t(2)); }); });
(void)({ const Value t128742 = P14_58503; ({ const Value t128743[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof4_58508}; invoke(t128742, NM(211), SITE(86617), t128743, uint32_t(2)); }); });
(void)({ const Value t128744 = P14_58503; ({ const Value t128745[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t128746 = K_58499; ({ const Value t128747[] = {({ const Value t128748 = K_58499; ({ const Value t128749[] = {({ const Value t128750 = get(K_58499, NM(154), SITE(86618)); ({ const Value t128751[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t128750, NM(237), SITE(86619), t128751, uint32_t(1)); }); }), G.WARM8_1724, Value((0.75 * num(get(get(K_58499, NM(154), SITE(86620)), NM(189), SITE(86621)))))}; invoke(t128748, NM(199), SITE(86622), t128749, uint32_t(3)); }); })}; invoke(t128746, NM(198), SITE(86623), t128747, uint32_t(1)); }); })}; invoke(t128744, NM(211), SITE(86624), t128745, uint32_t(2)); }); });
(void)({ const Value t128752 = P14_58503; ({ const Value t128753[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t128752, NM(213), SITE(86625), t128753, uint32_t(1)); }); });
(void)({ const Value t128754 = P14_58503; ({ const Value t128755[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_58507}; invoke(t128754, NM(212), SITE(86626), t128755, uint32_t(5)); }); });
(void)({ const Value t128756 = P14_58503; ({ const Value t128757[] = {TX(6924), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t128758 = K_58499; ({ const Value t128759[] = {G.WHITE9_1723, Value(0.8)}; invoke(t128758, NM(198), SITE(86627), t128759, uint32_t(2)); }); })}; invoke(t128756, NM(60), SITE(86628), t128757, uint32_t(5)); }); });
if (less(({ const Value t128760[] = {Value(3.0)}; call(r_58502, undefined, t128760, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t128761 = P14_58503; ({ const Value t128762[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t128763[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_58504, undefined, t128763, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T4_58501, NM(200), SITE(86629))))))}; invoke(t128761, NM(213), SITE(86630), t128762, uint32_t(3)); }); });
Value l2_58513 = Value(array());
{ double e_58514 = 0.0;
for (; (e_58514 < 11.0); (e_58514 = (e_58514 + 1.0))) {
{
double t_58515 = ((-0.35) + ((e_58514 / 10.0) * 3.85));
(void)({ const Value t128765 = l2_58513; ({ const Value t128766[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_58515) * 1.4))), Value((8.3 + (std::sin(t_58515) * 1.2)))}), listed({Value((37.2 + (std::cos(t_58515) * 2.3))), Value((7.9 + (std::sin(t_58515) * 1.0)))})})}; invoke(t128765, NM(5), SITE(86631), t128766, uint32_t(1)); }); });
}
} }
(void)({ const Value t128767 = P14_58503; ({ const Value t128768[] = {l2_58513, ({ const Value t128769[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_58504, undefined, t128769, uint32_t(1)); }), Value(1.5)}; invoke(t128767, NM(213), SITE(86632), t128768, uint32_t(3)); }); });
}
}
(void)f2361(K_58499, P14_58503, (-17.0), made(SHAPE(1523), {get(i_58500, NM(86), SITE(86633)), ({ Value t128770 = get(G.NAMES5_1759, NM(2809), SITE(86634)); element(t128770, Jmod(num(get(i_58500, NM(86), SITE(86635))), 6.0)); })}));
Value l_58510 = Value(array());
{ double e_58516 = 0.0;
for (; (e_58516 < 4.0); (e_58516 = (e_58516 + 1.0))) {
if (less(({ const Value t128772[] = {Value((40.0 + e_58516))}; call(r_58502, undefined, t128772, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t128773 = l_58510; ({ const Value t128774[] = {listed({Value((7.0 + (e_58516 * 8.2))), ({ Value t128776 = listed({TX(1274), TX(1943), TX(2040), TX(6088), TX(306)}); element(t128776, double(i32((num(({ const Value t128775[] = {Value((44.0 + e_58516))}; call(r_58502, undefined, t128775, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t128778 = listed({TX(1947), TX(1944), TX(351), TX(6925), TX(6926)}); element(t128778, double(i32((num(({ const Value t128777[] = {Value((48.0 + e_58516))}; call(r_58502, undefined, t128777, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t128779[] = {Value((52.0 + e_58516))}; call(r_58502, undefined, t128779, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t128773, NM(5), SITE(86636), t128774, uint32_t(1)); }); });
}
} }
(void)({ const Value t128780[] = {K_58499, i_58500, Value((num(get(i_58500, NM(88), SITE(86637))) - 6.0)), l_58510}; call(G.cars_1761, undefined, t128780, uint32_t(4)); });
if (less(({ const Value t128781[] = {Value(6.0)}; call(r_58502, undefined, t128781, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t128782[] = {K_58499, Value((1.0 - num(({ const Value t128783[] = {K_58499, ({ const Value t128784[] = {Value(61.0)}; call(r_58502, undefined, t128784, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__1762, undefined, t128783, uint32_t(4)); })))), Value(function(w9406, "", 0, {K_58499, i_58500, r_58502}, 2))}; call(G.shown_1763, undefined, t128782, uint32_t(3)); });
}
return undefined;
}
// patrol 60175
Value w9487(const Call& c) { Globals& G = *now_; (void)c;     Value K_59031 = c[0]; Value q2_59032 = c[1]; Value T4_59033 = c[2]; 
Value fast_59034 = ({ const Value t130593 = ({ const Value t130591 = get(get(K_59031, NM(102), SITE(87821)), NM(448), SITE(87822)); !truthy(t130591) ? t130591 : Value(({ double t130590 = (num(get(K_59031, NM(150), SITE(87823))) * 3.6); (t130590 > (num(get(get(K_59031, NM(102), SITE(87824)), NM(448), SITE(87825))) * 1.12)); })); }); !truthy(t130593) ? t130593 : Value((std::fabs(({ Value t130592 = get(K_59031, NM(64), SITE(87826)); (num(t130592) - num(get(q2_59032, NM(64), SITE(87827)))); })) < 130.0)); });
(void)({ const Value t130594 = K_59031; ({ const Value t130595[] = {made(SHAPE(1531), {(truthy(get(G.CARS_600, NM(2812), SITE(87828))) ? TX(7016) : TX(304)), get(q2_59032, NM(64), SITE(87829)), Value(1.0), Value(0.0), Value(4.7), TX(278), TX(276), TX(289), Value(true), Value(0.0), fast_59034, Value(1.0)}), get(q2_59032, NM(88), SITE(87830)), get(get(K_59031, NM(101), SITE(87831)), NM(344), SITE(87832))}; invoke(t130594, NM(1454), SITE(87833), t130595, uint32_t(3)); }); });
const Value t130596 = K_59031; needObject(t130596); Value c2_59035 = get(t130596, NM(110), SITE(87834)); Value P14_59036 = ({ const Value t130597[] = {K_59031, q2_59032, T4_59033}; call(G.straight_1767, undefined, t130597, uint32_t(3)); });
if (!truthy(get(G.CARS_600, NM(2812), SITE(87835)))) {
(void)({ const Value t130598 = P14_59036; ({ const Value t130599[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t130600 = T4_59033; ({ const Value t130601[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t130600, NM(143), SITE(87836), t130601, uint32_t(1)); }); }), Value(false)}; invoke(t130598, NM(212), SITE(87837), t130599, uint32_t(6)); }); });
}
if (truthy(fast_59034)) {
(void)({ const Value t130602[] = {K_59031, ({ const Value t130603 = P14_59036; ({ const Value t130604[] = {Value((-0.4))}; invoke(t130603, NM(90), SITE(87838), t130604, uint32_t(1)); }); }), ({ const Value t130605 = P14_59036; ({ const Value t130606[] = {Value(1.5)}; invoke(t130605, NM(207), SITE(87839), t130606, uint32_t(1)); }); }), Value((5.0 * num(get(T4_59033, NM(200), SITE(87840))))), ((Jmod((num(get(K_59031, NM(105), SITE(87841))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow_1731, undefined, t130602, uint32_t(6)); });
}
(void)({ c2_59035; undefined; });
(void)({ const Value t130607 = K_59031; ({ const Value t130608[] = {Value((num(get(q2_59032, NM(64), SITE(87842))) - 3.4)), get(q2_59032, NM(88), SITE(87843)), made(SHAPE(1532), {TX(7017), TX(7018), TX(7019), Value(2.0), TX(298), TX(49), Value((-1.0))})}; invoke(t130607, NM(107), SITE(87844), t130608, uint32_t(3)); }); });
return undefined;
}
// set4 60586
Value w9532(const Call& c) { (void)c;     Value n3_59270 = c[0]; Value f3_59271 = c[1]; 
return ({ const Value t131087 = global(NM(136), SITE(88118)); ({ const Value t131088[] = {made(SHAPE(10), {n3_59270}), Value(function(w9533, "", 2, {f3_59271}, 2))}; invoke(t131087, NM(80), SITE(88119), t131088, uint32_t(2)); }); });
}
// runs 60660
Value w9549(const Call& c) { (void)c;     Value N8_59329 = c[0]; Value on13_59330 = c[1]; Value f3_59331 = c[2]; 
double a2_59332 = (-1.0);
{ double i_59333 = 0.0;
for (; less(Value(i_59333), N8_59329, 2); (i_59333 = (i_59333 + 1.0))) {
{
Value q2_59334 = ({ const bool t131160 = less(Value(i_59333), N8_59329, 0); !t131160 ? Value(t131160) : ({ const Value t131159[] = {Value(i_59333)}; call(on13_59330, undefined, t131159, uint32_t(1)); }); });
if (truthy(({ const Value t131161 = q2_59334; !truthy(t131161) ? t131161 : Value((a2_59332 < 0.0)); }))) {
(void)(a2_59332 = i_59333);
}
if (truthy(({ const Value t131162 = q2_59334; truthy(t131162) ? t131162 : Value((a2_59332 < 0.0)); }))) {
continue;
}
if ((({ double t131163 = i_59333; (t131163 - a2_59332); }) > 2.0)) {
(void)({ const Value t131164[] = {Value(a2_59332), Value((i_59333 - 1.0))}; call(f3_59331, undefined, t131164, uint32_t(2)); });
}
(void)(a2_59332 = (-1.0));
}
} }
return undefined;
}
// greatsOf 61168
Value w9574(const Call& c) { Globals& G = *now_; (void)c;     Value world_59430 = c[0]; Value t_59431 = c[1]; 
return (truthy(get(t_59431, NM(74), SITE(88252))) ? Value(array()) : ({ const Value t131333[] = {made(SHAPE(1538), {world_59430}), t_59431}; call(G.greats_1821, undefined, t131333, uint32_t(2)); }));
}
// feedlot 63698
Value w9771(const Call& c) { Globals& G = *now_; (void)c;     Value K_60469 = c[0]; Value i_60470 = c[1]; Value T4_60471 = c[2]; 
Value P14_60472 = ({ const Value t133961[] = {K_60469, T4_60471}; call(G.kit3_1879, undefined, t133961, uint32_t(2)); });
(void)({ const Value t133962 = P14_60472; ({ const Value t133963[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t133964 = K_60469; ({ const Value t133965[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t133964, NM(253), SITE(89812), t133965, uint32_t(2)); }); }), Value(false)}; invoke(t133962, NM(211), SITE(89813), t133963, uint32_t(3)); }); });
(void)({ const Value t133966 = P14_60472; ({ const Value t133967[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t133966, NM(212), SITE(89814), t133967, uint32_t(5)); }); });
(void)({ const Value t133968 = P14_60472; ({ const Value t133969[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t133968, NM(212), SITE(89815), t133969, uint32_t(5)); }); });
{ double e_60474 = 0.0;
for (; (e_60474 < 3.0); (e_60474 = (e_60474 + 1.0))) {
{
(void)({ const Value t133971 = P14_60472; ({ const Value t133972[] = {Value((20.0 + (e_60474 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t133971, NM(223), SITE(89816), t133972, uint32_t(5)); }); });
(void)({ const Value t133973 = P14_60472; ({ const Value t133974[] = {listed({listed({Value((20.0 + (e_60474 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_60474 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_60474 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t133973, NM(211), SITE(89817), t133974, uint32_t(2)); }); });
}
} }
(void)({ const Value t133975 = P14_60472; ({ const Value t133976[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t133975, NM(213), SITE(89818), t133976, uint32_t(3)); }); });
(void)({ const Value t133977 = K_60469; ({ const Value t133978[] = {({ Obj* t133979 = object(4); copyInto(t133979, i_60470); t133979->put(NM(64), Value((num(get(i_60470, NM(64), SITE(89819))) - 22.0))); t133979->put(NM(92), get(i_60470, NM(86), SITE(89820))); t133979->put(NM(108), get(T4_60471, NM(108), SITE(89821))); Value{t133979}; }), TX(6060), made(SHAPE(1154), {Value(16.0), Value(30.0), listed({listed({TX(969)}), listed({TX(7302)}), listed({TX(943), TX(6963)}), listed({TX(7303)})})})}; invoke(t133977, NM(1429), SITE(89822), t133978, uint32_t(3)); }); });
Value l_60473 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_60475 = (-56.0);
for (; (a2_60475 <= 18.0); (void)(a2_60475 = (a2_60475 + 5.0))) {
(void)({ const Value t133981 = l_60473; ({ const Value t133982[] = {listed({listed({Value(a2_60475), Value(0.0)}), listed({Value(a2_60475), Value(1.7)})})}; invoke(t133981, NM(5), SITE(89823), t133982, uint32_t(1)); }); });
} }
(void)({ const Value t133983 = P14_60472; ({ const Value t133984[] = {l_60473, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t133983, NM(213), SITE(89824), t133984, uint32_t(3)); }); });
(void)({ const Value t133985 = P14_60472; ({ const Value t133986[] = {({ const Value t133987 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t133988[] = {Value(function(w9772, "", 1, {}, 2))}; invoke(t133987, NM(41), SITE(89825), t133988, uint32_t(1)); }); }), get(P14_60472, NM(205), SITE(89826)), Value(1.2)}; invoke(t133985, NM(213), SITE(89827), t133986, uint32_t(3)); }); });
for (Walk t133989(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t133989.next();) { Value a2_60477 = t133989.now();
{
(void)({ const Value t133990 = P14_60472; ({ const Value t133991[] = {a2_60477, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t133990, NM(225), SITE(89828), t133991, uint32_t(4)); }); });
(void)({ const Value t133992 = P14_60472; ({ const Value t133993[] = {a2_60477, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t133992, NM(227), SITE(89829), t133993, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t133994[] = {K_60469}; call(G.day6_1880, undefined, t133994, uint32_t(1)); }))) {
{ double e_60478 = 0.0;
for (; (e_60478 < 5.0); (e_60478 = (e_60478 + 1.0))) {
(void)({ Value t134006 = get(K_60469, NM(110), SITE(89830)); Value t134007 = ({ const Value t133996 = P14_60472; ({ const Value t133997[] = {Value(({ double t133999 = ((-44.0) + (e_60478 * 16.0)); (t133999 + (4.0 * std::sin(({ double t133998 = (num(get(K_60469, NM(105), SITE(89831))) * 0.1); (t133998 + e_60478); })))); }))}; invoke(t133996, NM(90), SITE(89832), t133997, uint32_t(1)); }); }); Value t134008 = ({ const Value t134000 = P14_60472; ({ const Value t134001[] = {Value((2.0 + double(i32(e_60478) & i32(1.0))))}; invoke(t134000, NM(207), SITE(89833), t134001, uint32_t(1)); }); }); double t134009 = (6.0 * num(get(P14_60472, NM(200), SITE(89834)))); Value t134010 = ({ const Value t134002 = K_60469; ({ const Value t134003[] = {get(get(K_60469, NM(154), SITE(89835)), NM(246), SITE(89836)), ({ const Value t134004 = get(K_60469, NM(154), SITE(89837)); ({ const Value t134005[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t134004, NM(237), SITE(89838), t134005, uint32_t(1)); }); }), Value(0.5)}; invoke(t134002, NM(199), SITE(89839), t134003, uint32_t(3)); }); }); f55(t134006, t134007, t134008, t134009, t134010, Value(0.1), Value(e_60478)); });
} }
}
return undefined;
}
// function 63896
Value w9801(const Call& c) { (void)c;     Value v_60621 = c[0]; 
return Value((num(v_60621) * 0.5));
}
// newlyweds 64246
Value w9842(const Call& c) { Globals& G = *now_; (void)c;     Value K_60846 = c[0]; Value q2_60847 = c[1]; Value T4_60848 = c[2]; 
if (less(get(get(K_60846, NM(102), SITE(90417)), NM(83), SITE(90418)), Value(0.4), 1)) {
return undefined;
}
Value P14_60849 = f92(K_60846, T4_60848, undefined);
(void)({ const Value t134836[] = {K_60846, q2_60847, Value((-0.5)), made(SHAPE(1573), {Value(1.0), TX(7022), TX(7022)})}; call(G.one4_1905, undefined, t134836, uint32_t(4)); });
(void)({ const Value t134837[] = {K_60846, q2_60847, Value(0.5), made(SHAPE(1574), {Value((-1.0)), TX(7330), TX(7330), TX(372)}), Value(1.0)}; call(G.one4_1905, undefined, t134837, uint32_t(5)); });
(void)({ const Value t134838 = P14_60849; ({ const Value t134839[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t134838, NM(211), SITE(90419), t134839, uint32_t(2)); }); });
(void)({ const Value t134840 = P14_60849; ({ const Value t134841[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t134842 = K_60846; ({ const Value t134843[] = {({ const Value t134844 = get(K_60846, NM(154), SITE(90420)); ({ const Value t134845[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t134844, NM(237), SITE(90421), t134845, uint32_t(1)); }); }), Value(0.6)}; invoke(t134842, NM(198), SITE(90422), t134843, uint32_t(2)); }); }), Value(false)}; invoke(t134840, NM(211), SITE(90423), t134841, uint32_t(3)); }); });
(void)({ const Value t134846[] = {K_60846, q2_60847, Value(2.0), made(SHAPE(1575), {Value((-1.0)), TX(347), TX(347), TX(7331), TX(615)}), Value(2.0)}; call(G.one4_1905, undefined, t134846, uint32_t(5)); });
{ double e_60850 = 0.0;
for (; (e_60850 < 3.0); (e_60850 = (e_60850 + 1.0))) {
(void)({ const Value t134848[] = {K_60846, q2_60847, Value(((-2.4) - (e_60850 * 0.9))), made(SHAPE(1510), {Value(1.0), (truthy(e_60850) ? TX(949) : TX(51)), (truthy(e_60850) ? ({ 0.0; undefined; }) : TX(614))}), Value((3.0 + e_60850))}; call(G.one4_1905, undefined, t134848, uint32_t(5)); });
} }
if (truthy(({ const Value t134849[] = {K_60846}; call(G.day7_1904, undefined, t134849, uint32_t(1)); }))) {
{ double e_60851 = 0.0;
for (; (e_60851 < 12.0); (e_60851 = (e_60851 + 1.0))) {
{
Value u_60852 = ({ Value t134851 = get(K_60846, NM(105), SITE(90424)); f47(t134851, 0.4, e_60851, Value(12.0), undefined); });
(void)({ const Value t134852 = P14_60849; ({ const Value t134853[] = {Value(((-1.4) + (2.8 * num(({ const Value t134854[] = {Value(e_60851), Value(5.0)}; call(G.hash_29, undefined, t134854, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_60852)))), Value(0.04), ({ Value t134855 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t134855, double(i32(e_60851) & i32(1.0))); }), Value(false)}; invoke(t134852, NM(215), SITE(90425), t134853, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// tractorold 64947
Value w9922(const Call& c) { (void)c;     Value K_61284 = c[0]; Value q2_61285 = c[1]; Value T4_61286 = c[2]; 
Value P14_61287 = f92(K_61284, T4_61286, made(SHAPE(177), {Value((less(({ const Value t135931 = T4_61286; ({ const Value t135932[] = {Value(1.0)}; invoke(t135931, NM(108), SITE(91067), t135932, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_61288 = ({ Value t135933 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t135933, Jmod(std::fabs(num(get(q2_61285, NM(92), SITE(91068)))), 3.0)); });
(void)({ const Value t135934 = T4_61286; ({ const Value t135935[] = {get(T4_61286, NM(0), SITE(91069)), get(T4_61286, NM(33), SITE(91070)), Value(1.8)}; invoke(t135934, NM(289), SITE(91071), t135935, uint32_t(3)); }); });
(void)({ const Value t135936 = P14_61287; ({ const Value t135937[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_61288}; invoke(t135936, NM(212), SITE(91072), t135937, uint32_t(5)); }); });
(void)({ const Value t135938 = P14_61287; ({ const Value t135939[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P14_61287, NM(205), SITE(91073)), Value(1.6)}; invoke(t135938, NM(213), SITE(91074), t135939, uint32_t(3)); }); });
(void)({ const Value t135940 = P14_61287; ({ const Value t135941[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P14_61287, NM(205), SITE(91075)), Value(2.2)}; invoke(t135940, NM(213), SITE(91076), t135941, uint32_t(3)); }); });
(void)({ const Value t135942 = P14_61287; ({ const Value t135943[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_61288}; invoke(t135942, NM(212), SITE(91077), t135943, uint32_t(5)); }); });
(void)({ const Value t135944 = P14_61287; ({ const Value t135945[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t135944, NM(215), SITE(91078), t135945, uint32_t(4)); }); });
(void)({ const Value t135946 = P14_61287; ({ const Value t135947[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_61288}; invoke(t135946, NM(215), SITE(91079), t135947, uint32_t(4)); }); });
(void)({ const Value t135948 = P14_61287; ({ const Value t135949[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t135948, NM(215), SITE(91080), t135949, uint32_t(4)); }); });
(void)({ const Value t135950 = P14_61287; ({ const Value t135951[] = {Value(1.3), Value(0.42), Value(0.2), c2_61288}; invoke(t135950, NM(215), SITE(91081), t135951, uint32_t(4)); }); });
return undefined;
}
// function 65475
Value w9970(const Call& c) { (void)c;   const Value K_61561 = c.fn->held_()[0]; const Value i_61562 = c.fn->held_()[1];  const Value t136896 = listOf(c[0]); Value a2_61621 = element(t136896, 0.0); Value o_61622 = element(t136896, 1.0); Value e_61623 = c[1]; 
return ({ const Value t136897 = K_61561; ({ const Value t136898[] = {add(get(i_61562, NM(64), SITE(91656)), a2_61621), Value(({ double t136899 = (num(get(i_61562, NM(88), SITE(91657))) - 1.5); (t136899 + (Jmod(num(e_61623), 3.0) * 0.7)); })), ({ Obj* t136900 = object(2); copyInto(t136900, ({ const Value t136901 = K_61561; ({ const Value t136902[] = {({ Value t136903 = get(i_61562, NM(86), SITE(91658)); add(t136903, Value((num(e_61623) * 5.0))); })}; invoke(t136901, NM(330), SITE(91659), t136902, uint32_t(1)); }); })); copyInto(t136900, o_61622); Value{t136900}; })}; invoke(t136897, NM(107), SITE(91660), t136898, uint32_t(3)); }); });
}
// function 66945
Value w10110(const Call& c) { (void)c;     Value __62242 = c[0]; Value j_62243 = c[1]; 
return ((equal(j_62243, Value(1.0)) || equal(j_62243, Value(4.0))) ? TX(1141) : TX(1031));
}
// lift6 68753
double f10305(Value X_63276, Value z_63277, Value K_63262, Value i_63263) { 
return (less(z_63277, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t141026 = ({ const Value t141018 = K_63262; ({ const Value t141019[] = {({ const Value t141020 = get(K_63262, NM(101), SITE(94222)); ({ const Value t141021[] = {get(i_63263, NM(64), SITE(94223))}; invoke(t141020, NM(344), SITE(94224), t141021, uint32_t(1)); }); }), z_63277}; invoke(t141018, NM(269), SITE(94225), t141019, uint32_t(2)); }); }); (num(t141026) - num(({ const Value t141022 = K_63262; ({ const Value t141023[] = {({ const Value t141024 = get(K_63262, NM(63), SITE(94226)); ({ const Value t141025[] = {X_63276, z_63277}; invoke(t141024, NM(6), SITE(94227), t141025, uint32_t(2)); }); }), z_63277}; invoke(t141022, NM(269), SITE(94228), t141023, uint32_t(2)); }); }))); })));
}
// function 68991
Value w10345(const Call& c) { Globals& G = *now_; (void)c;   const Value r_63376 = c.fn->held_()[0]; const Value S37_63373 = c.fn->held_()[1]; const Value P14_63374 = c.fn->held_()[2]; const Value mat5_63375 = c.fn->held_()[3];   
{ double e_63377 = 0.0;
for (; (e_63377 < 5.0); (e_63377 = (e_63377 + 1.0))) {
{
double x_63378 = ((-1.8) + (e_63377 * 0.86)); double n3_63379 = (3.0 + double(i32((num(({ const Value t141264[] = {Value((20.0 + e_63377))}; call(r_63376, undefined, t141264, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_63380 = ({ Value t141266 = G.PLASTIC_2040; element(t141266, Jmod(double(i32(num(({ double t141265 = (e_63377 * 2.0); add(Value(t141265), get(S37_63373, NM(92), SITE(94356))); }))) & i32(7.0)), 6.0)); });
{ double k_63381 = 0.0;
for (; (k_63381 < n3_63379); (k_63381 = (k_63381 + 1.0))) {
(void)({ const Value t141268 = P14_63374; ({ const Value t141269[] = {listed({listed({Value((x_63378 - 0.3)), Value((k_63381 * 0.16))}), listed({Value((x_63378 - 0.4)), Value(((k_63381 * 0.16) + 0.24))}), listed({Value((x_63378 + 0.4)), Value(((k_63381 * 0.16) + 0.24))}), listed({Value((x_63378 + 0.3)), Value((k_63381 * 0.16))})}), ({ const Value t141270[] = {(truthy(double(i32(k_63381) & i32(1.0))) ? ({ const Value t141271 = q2_63380; ({ const Value t141272[] = {Value(function(w10346, "", 1, {}, 2))}; invoke(t141271, NM(41), SITE(94357), t141272, uint32_t(1)); }); }) : q2_63380)}; call(mat5_63375, undefined, t141270, uint32_t(1)); })}; invoke(t141268, NM(211), SITE(94358), t141269, uint32_t(2)); }); });
} }
}
} }
{ double e_63383 = 0.0;
for (; (e_63383 < 3.0); (e_63383 = (e_63383 + 1.0))) {
{
double x_63384 = (2.4 + (e_63383 * 0.1)); double y_63385 = (e_63383 * 0.44);
(void)({ const Value t141274 = P14_63374; ({ const Value t141275[] = {listed({listed({Value((x_63384 - 0.16)), Value(y_63385)}), listed({Value((x_63384 - 0.17)), Value((y_63385 + 0.34))}), listed({Value((x_63384 - 0.06)), Value((y_63385 + 0.42))}), listed({Value((x_63384 + 0.14)), Value((y_63385 + 0.42))}), listed({Value((x_63384 + 0.17)), Value((y_63385 + 0.34))}), listed({Value((x_63384 + 0.17)), Value(y_63385)})}), ({ const Value t141276[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_63375, undefined, t141276, uint32_t(1)); })}; invoke(t141274, NM(211), SITE(94359), t141275, uint32_t(2)); }); });
}
} }
(void)({ const Value t141277 = P14_63374; ({ const Value t141278[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_63373, NM(205), SITE(94360)), Value(1.0)}; invoke(t141277, NM(213), SITE(94361), t141278, uint32_t(3)); }); });
(void)f2592(S37_63373, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2040, 0.34);
return undefined;
}
// function 68994
Value w10346(const Call& c) { (void)c;     Value v_63382 = c[0]; 
return Value((num(v_63382) * 0.88));
}
// function 69375
Value w10393(const Call& c) { (void)c;   const Value K_63521 = c.fn->held_()[0]; const Value z_63525 = c.fn->held_()[1];  Value X_63538 = c[0]; 
return ({ const Value t141802 = get(K_63521, NM(63), SITE(94672)); ({ const Value t141803[] = {X_63538, Value((num(z_63525) - 1.4))}; invoke(t141802, NM(6), SITE(94673), t141803, uint32_t(2)); }); });
}
// fern 69682
Value w10433(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63763 = c[0]; 
Value m3_63764 = Value(array());
{ double i_63765 = 0.0;
for (; (i_63765 < 9.0); (i_63765 = (i_63765 + 1.0))) {
{
Value a2_63766 = ({ Value t142207 = ({ const Value t142205[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_63765 / 8.0))}; call(G.mix_26, undefined, t142205, uint32_t(3)); }); add(t142207, Value((0.1 * (num(({ const Value t142206[] = {s2_63763, Value(i_63765)}; call(G.hash_29, undefined, t142206, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t142208 = m3_63764; ({ const Value t142209[] = {({ const Value t142210[] = {Value(0.0), Value(0.04), a2_63766, Value((0.72 + (0.3 * num(({ const Value t142211[] = {s2_63763, Value(i_63765), Value(2.0)}; call(G.hash_29, undefined, t142211, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_63766)))) + 0.04)), Value(0.1)}; call(G.frond_2093, undefined, t142210, uint32_t(6)); })}; invoke(t142208, NM(5), SITE(94874), t142209, uint32_t(1)); }); });
}
} }
return ({ const Value t142212[] = {m3_63764}; call(G.many3_2088, undefined, t142212, uint32_t(1)); });
}
// mirrorOf 70422
Value w10460(const Call& c) { Globals& G = *now_; (void)c;     Value K_63860 = c[0]; Value x_63861 = c[1]; Value y_63862 = c[2]; Value w_63863 = c[3]; Value h4_63864 = c[4]; Value t142396 = c[5]; if (t142396.undef()) t142396 = Value(0.3); Value a2_63865 = t142396; 
const Value t142397 = K_63860; needObject(t142397); Value c2_63866 = get(t142397, NM(110), SITE(94993)); double r_63867 = (num(w_63863) / 2.0);
(void)(h4_63864 = Value(Jmax(1.0, num(h4_63864))));
(void)({ const Value t142402 = ({ const Value t142398 = K_63860; ({ const Value t142399[] = {({ const Value t142400 = K_63860; ({ const Value t142401[] = {get(get(K_63860, NM(154), SITE(94994)), NM(63), SITE(94995)), G.BLACK11_2070, Value(0.2)}; invoke(t142400, NM(199), SITE(94996), t142401, uint32_t(3)); }); }), a2_63865}; invoke(t142398, NM(198), SITE(94997), t142399, uint32_t(2)); }); }); set(c2_63866, NM(49), t142402, SITE(94998)); t142402; });
(void)({ const Value t142403 = c2_63866; invoke(t142403, NM(141), SITE(94999), nullptr, uint32_t(0)); });
(void)({ const Value t142404 = c2_63866; ({ const Value t142405[] = {Value((num(x_63861) - r_63867)), y_63862}; invoke(t142404, NM(148), SITE(95000), t142405, uint32_t(2)); }); });
(void)({ const Value t142406 = c2_63866; ({ const Value t142407[] = {Value((num(x_63861) - (r_63867 * 0.94))), add(y_63862, Value((num(h4_63864) * 0.9))), Value((num(x_63861) - (r_63867 * 0.62))), add(y_63862, h4_63864)}; invoke(t142406, NM(329), SITE(95001), t142407, uint32_t(4)); }); });
(void)({ const Value t142408 = c2_63866; ({ const Value t142409[] = {add(x_63861, Value((r_63867 * 0.62))), add(y_63862, h4_63864)}; invoke(t142408, NM(147), SITE(95002), t142409, uint32_t(2)); }); });
(void)({ const Value t142410 = c2_63866; ({ const Value t142411[] = {add(x_63861, Value((r_63867 * 0.94))), add(y_63862, Value((num(h4_63864) * 0.9))), add(x_63861, Value(r_63867)), y_63862}; invoke(t142410, NM(329), SITE(95003), t142411, uint32_t(4)); }); });
(void)({ const Value t142412 = c2_63866; invoke(t142412, NM(146), SITE(95004), nullptr, uint32_t(0)); });
(void)({ const Value t142413 = c2_63866; invoke(t142413, NM(143), SITE(95005), nullptr, uint32_t(0)); });
return undefined;
}
// fleet 70884
Value w10491(const Call& c) { Globals& G = *now_; (void)c;     Value K_64205 = c[0]; Value i_64206 = c[1]; Value T4_64207 = c[2]; 
const Value t143492 = T4_64207; needObject(t143492); Value r_64208 = get(t143492, NM(108), SITE(95703)); const Value t143493 = K_64205; needObject(t143493); Value c2_64209 = get(t143493, NM(110), SITE(95704)); Value css11_64210 = get(t143493, NM(198), SITE(95705)); Value L2_64211 = get(t143493, NM(154), SITE(95706)); double n3_64212 = 5.0;
{ double j_64213 = 0.0;
for (; (j_64213 < n3_64212); (j_64213 = (j_64213 + 1.0))) {
{
Value z_64214 = ({ Value t143495 = get(i_64206, NM(88), SITE(95707)); add(t143495, Value((truthy(double(i32(j_64213) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_64215 = ({ Value t143496 = get(K_64205, NM(166), SITE(95708)); (num(t143496) / num(add(z_64214, get(K_64205, NM(257), SITE(95709))))); }); Value P14_64216 = ({ const Value t143497[] = {K_64205, ({ const Value t143498 = K_64205; ({ const Value t143499[] = {({ Value t143502 = ({ Value t143500 = get(i_64206, NM(64), SITE(95710)); add(t143500, Value(((j_64213 - (n3_64212 / 2.0)) * 21.0))); }); add(t143502, Value((6.0 * num(({ const Value t143501[] = {Value(j_64213)}; call(r_64208, undefined, t143501, uint32_t(1)); }))))); }), z_64214}; invoke(t143498, NM(268), SITE(95711), t143499, uint32_t(2)); }); }), ({ Value t143506 = ({ const Value t143503 = K_64205; ({ const Value t143504[] = {Value(0.0), z_64214}; invoke(t143503, NM(269), SITE(95712), t143504, uint32_t(2)); }); }); add(t143506, Value((std::sin(({ double t143505 = (num(get(K_64205, NM(105), SITE(95713))) * 0.8); (t143505 + (j_64213 * 2.0)); })) * 0.5))); }), Value(m3_64215), get(T4_64207, NM(204), SITE(95714)), Value((less(({ const Value t143507[] = {Value((10.0 + j_64213))}; call(r_64208, undefined, t143507, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t143497, uint32_t(6)); });
(void)({ const double t143508 = 0.9; set(c2_64209, NM(144), Value(t143508), SITE(95715)); t143508; });
(void)({ const Value t143509[] = {K_64205, ({ const Value t143510 = P14_64216; ({ const Value t143511[] = {Value(0.0)}; invoke(t143510, NM(90), SITE(95716), t143511, uint32_t(1)); }); }), ({ const Value t143512 = P14_64216; ({ const Value t143513[] = {Value(0.0)}; invoke(t143512, NM(207), SITE(95717), t143513, uint32_t(1)); }); }), Value((13.0 * m3_64215)), Value((0.8 * m3_64215))}; call(G.mirrorOf_2125, undefined, t143509, uint32_t(5)); });
(void)({ const Value t143514 = P14_64216; ({ const Value t143515[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t143516 = T4_64207; ({ const Value t143517[] = {({ Value t143519 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t143519, double(i32((num(({ const Value t143518[] = {Value((20.0 + j_64213))}; call(r_64208, undefined, t143518, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143516, NM(206), SITE(95718), t143517, uint32_t(1)); }); })}; invoke(t143514, NM(461), SITE(95719), t143515, uint32_t(2)); }); });
(void)({ const Value t143520 = P14_64216; ({ const Value t143521[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t143522 = T4_64207; ({ const Value t143523[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t143522, NM(206), SITE(95720), t143523, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_64215)))}; invoke(t143520, NM(213), SITE(95721), t143521, uint32_t(3)); }); });
(void)({ const Value t143524 = P14_64216; ({ const Value t143525[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t143526 = T4_64207; ({ const Value t143527[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t143526, NM(206), SITE(95722), t143527, uint32_t(1)); }); })}; invoke(t143524, NM(212), SITE(95723), t143525, uint32_t(5)); }); });
(void)({ const Value t143528 = P14_64216; ({ const Value t143529[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t143530 = T4_64207; ({ const Value t143531[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t143530, NM(206), SITE(95724), t143531, uint32_t(1)); }); })}; invoke(t143528, NM(212), SITE(95725), t143529, uint32_t(5)); }); });
(void)({ const Value t143532 = P14_64216; ({ const Value t143533[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t143534[] = {K_64205, Value(0.1), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t143534, uint32_t(3)); })}; invoke(t143532, NM(212), SITE(95726), t143533, uint32_t(5)); }); });
(void)({ const Value t143535 = P14_64216; ({ const Value t143536[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t143537[] = {K_64205, Value(0.1), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t143537, uint32_t(3)); })}; invoke(t143535, NM(212), SITE(95727), t143536, uint32_t(5)); }); });
(void)({ const Value t143538 = P14_64216; ({ const Value t143539[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t143538, NM(213), SITE(95728), t143539, uint32_t(3)); }); });
(void)({ const Value t143540 = P14_64216; ({ const Value t143541[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t143542 = (num(get(K_64205, NM(105), SITE(95729))) * 3.0); (t143542 + j_64213); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t143543 = T4_64207; ({ const Value t143544[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t143543, NM(206), SITE(95730), t143544, uint32_t(1)); }); }), Value(false)}; invoke(t143540, NM(211), SITE(95731), t143541, uint32_t(3)); }); });
(void)({ const Value t143545 = P14_64216; ({ const Value t143546[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t143547 = T4_64207; ({ const Value t143548[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t143547, NM(206), SITE(95732), t143548, uint32_t(1)); }); })}; invoke(t143545, NM(215), SITE(95733), t143546, uint32_t(4)); }); });
(void)({ const Value t143549 = P14_64216; ({ const Value t143550[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t143551 = T4_64207; ({ const Value t143552[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t143551, NM(206), SITE(95734), t143552, uint32_t(1)); }); }), Value(false)}; invoke(t143549, NM(215), SITE(95735), t143550, uint32_t(5)); }); });
if (less(get(L2_64211, NM(189), SITE(95736)), Value(0.01), 1)) {
(void)({ const Value t143553[] = {K_64205, P14_64216, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_64213, 2.0)) ? G.WARM11_2069 : get(G.NEON3_2073, NM(25), SITE(95737))), Value(1.0), Value(2.4)}; call(G.lampRow_2128, undefined, t143553, uint32_t(6)); });
}
}
} }
{ double j_64217 = 0.0;
for (; (j_64217 < 3.0); (j_64217 = (j_64217 + 1.0))) {
{
double z_64218 = (num(get(i_64206, NM(88), SITE(95738))) - 45.0); Value P14_64219 = ({ const Value t143555[] = {K_64205, ({ const Value t143556 = K_64205; ({ const Value t143557[] = {Value(({ double t143560 = ({ double t143558 = (num(get(i_64206, NM(64), SITE(95739))) - 14.0); (t143558 + (j_64217 * 14.0)); }); (t143560 + (6.0 * std::sin(({ double t143559 = (num(get(K_64205, NM(105), SITE(95740))) * 0.05); (t143559 + j_64217); })))); })), Value(z_64218)}; invoke(t143556, NM(268), SITE(95741), t143557, uint32_t(2)); }); }), ({ const Value t143561 = K_64205; ({ const Value t143562[] = {Value(0.0), Value(z_64218)}; invoke(t143561, NM(269), SITE(95742), t143562, uint32_t(2)); }); }), Value(({ Value t143563 = get(K_64205, NM(166), SITE(95743)); (num(t143563) / num(add(Value(z_64218), get(K_64205, NM(257), SITE(95744))))); })), get(T4_64207, NM(204), SITE(95745))}; call(G.pen5_2078, undefined, t143555, uint32_t(5)); });
(void)({ const Value t143564 = P14_64219; ({ const Value t143565[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t143566 = T4_64207; ({ const Value t143567[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t143566, NM(206), SITE(95746), t143567, uint32_t(1)); }); })}; invoke(t143564, NM(461), SITE(95747), t143565, uint32_t(2)); }); });
}
} }
(void)({ css11_64210; undefined; });
return undefined;
}
// function 70984
Value w10496(const Call& c) { (void)c;     Value a2_64273 = c[0]; 
return listed({listed({a2_64273, Value(14.9)}), listed({a2_64273, Value(15.6)})});
}
// waterlights 71478
Value w10538(const Call& c) { Globals& G = *now_; (void)c;     Value K_64649 = c[0]; Value q2_64650 = c[1]; Value T4_64651 = c[2]; 
const Value t144837 = K_64649; needObject(t144837); Value c2_64652 = get(t144837, NM(110), SITE(96614)); Value css11_64653 = get(t144837, NM(198), SITE(96615)); Value L2_64654 = get(t144837, NM(154), SITE(96616)); Value lev_64655 = ({ const Value t144838[] = {K_64649}; call(G.level_2127, undefined, t144838, uint32_t(1)); }); double full_64656 = (less(get(get(get(K_64649, NM(295), SITE(96617)), NM(299), SITE(96618)), NM(190), SITE(96619)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_64657 = 0.0;
for (; (j_64657 < 44.0); (j_64657 = (j_64657 + 1.0))) {
{
double z_64658 = (82.0 + (90.0 * num(({ const Value t144840[] = {get(q2_64650, NM(92), SITE(96620)), Value(j_64657)}; call(G.hash_29, undefined, t144840, uint32_t(2)); })))); double X_64659 = (num(({ Value t144843 = get(q2_64650, NM(64), SITE(96621)); add(t144843, Value(Jmod(({ double t144842 = (num(({ const Value t144841[] = {get(q2_64650, NM(92), SITE(96622)), Value(j_64657), Value(1.0)}; call(G.hash_29, undefined, t144841, uint32_t(3)); })) * 150.0); (t144842 + (num(get(K_64649, NM(105), SITE(96623))) * 0.5)); }), 150.0))); })) - 75.0); Value x_64660 = ({ const Value t144844 = K_64649; ({ const Value t144845[] = {Value(X_64659), Value(z_64658)}; invoke(t144844, NM(268), SITE(96624), t144845, uint32_t(2)); }); }); Value y_64661 = ({ const Value t144846 = K_64649; ({ const Value t144847[] = {lev_64655, Value(z_64658)}; invoke(t144846, NM(269), SITE(96625), t144847, uint32_t(2)); }); }); double w_64662 = (1.4 + (100.0 / z_64658));
if (((less(x_64660, get(get(K_64649, NM(212), SITE(96626)), NM(0), SITE(96627)), 0) || less(x_64660, get(K_64649, NM(272), SITE(96628)), 1)) || less(({ const Value t144848[] = {get(q2_64650, NM(92), SITE(96629)), Value(j_64657), Value(2.0)}; call(G.hash_29, undefined, t144848, uint32_t(3)); }), Value(full_64656), 1))) {
continue;
}
double p_64663 = (0.75 + (0.25 * std::sin(({ double t144849 = (num(get(K_64649, NM(105), SITE(96630))) * 5.0); (t144849 + (j_64657 * 3.0)); })))); Value col_64664 = ({ Value t144850 = listed({G.WARM11_2069, get(G.NEON3_2073, NM(786), SITE(96631)), get(G.NEON3_2073, NM(876), SITE(96632)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t144850, double(i32(j_64657) & i32(3.0))); });
(void)({ const Value t144852 = ({ const Value t144851[] = {col_64664, Value(((0.16 * num(get(L2_64654, NM(189), SITE(96633)))) * p_64663))}; call(css11_64653, undefined, t144851, uint32_t(2)); }); set(c2_64652, NM(49), t144852, SITE(96634)); t144852; });
(void)({ const Value t144853 = c2_64652; ({ const Value t144854[] = {Value((num(x_64660) - (w_64662 * 1.7))), Value((num(y_64661) - (w_64662 * 1.6))), Value((w_64662 * 3.4)), Value((w_64662 * 2.6))}; invoke(t144853, NM(243), SITE(96635), t144854, uint32_t(4)); }); });
(void)({ const Value t144858 = ({ const Value t144855[] = {({ const Value t144856 = K_64649; ({ const Value t144857[] = {col_64664, G.WHITE12_2068, Value(0.3)}; invoke(t144856, NM(199), SITE(96636), t144857, uint32_t(3)); }); }), Value(((0.95 * num(get(L2_64654, NM(189), SITE(96637)))) * p_64663))}; call(css11_64653, undefined, t144855, uint32_t(2)); }); set(c2_64652, NM(49), t144858, SITE(96638)); t144858; });
(void)({ const Value t144859 = c2_64652; ({ const Value t144860[] = {Value((num(x_64660) - (w_64662 / 2.0))), Value((num(y_64661) - w_64662)), Value(w_64662), Value(w_64662)}; invoke(t144859, NM(243), SITE(96639), t144860, uint32_t(4)); }); });
(void)({ const Value t144862 = ({ const Value t144861[] = {col_64664, Value((0.3 * num(get(L2_64654, NM(189), SITE(96640)))))}; call(css11_64653, undefined, t144861, uint32_t(2)); }); set(c2_64652, NM(49), t144862, SITE(96641)); t144862; });
(void)({ const Value t144863 = c2_64652; ({ const Value t144864[] = {Value((num(x_64660) - (w_64662 * 0.3))), add(y_64661, Value(0.8)), Value((w_64662 * 0.6)), Value((w_64662 * 2.4))}; invoke(t144863, NM(243), SITE(96642), t144864, uint32_t(4)); }); });
}
} }
(void)({ T4_64651; undefined; });
return undefined;
}
// roof4 72906
Value f10606(double a2_65110, double w_65111, double y_65112, double h4_65113, Value P14_65100, Value green4_65103, Value T4_65099) { 
(void)({ const Value t146142 = P14_65100; ({ const Value t146143[] = {listed({listed({Value((a2_65110 - w_65111)), Value((y_65112 + 0.5))}), listed({Value((a2_65110 - (w_65111 * 0.9))), Value(y_65112), Value((a2_65110 - (w_65111 * 0.74))), Value((y_65112 + h4_65113))}), listed({Value((a2_65110 + (w_65111 * 0.74))), Value((y_65112 + h4_65113))}), listed({Value((a2_65110 + (w_65111 * 0.9))), Value(y_65112), Value((a2_65110 + w_65111)), Value((y_65112 + 0.5))}), listed({Value((a2_65110 + (w_65111 * 0.88))), Value((y_65112 - 0.3))}), listed({Value((a2_65110 - (w_65111 * 0.88))), Value((y_65112 - 0.3))})}), green4_65103}; invoke(t146142, NM(461), SITE(97461), t146143, uint32_t(2)); }); });
for (Walk t146144(listed({Value((-1.0)), Value(1.0)})); t146144.next();) { Value d_65114 = t146144.now();
(void)({ const Value t146145 = P14_65100; ({ const Value t146146[] = {listed({listed({Value((a2_65110 + ((num(d_65114) * w_65111) * 0.7))), Value((y_65112 + h4_65113))}), listed({Value((a2_65110 + ((num(d_65114) * w_65111) * 0.5))), Value(((y_65112 + h4_65113) + 1.2)), Value((a2_65110 + ((num(d_65114) * w_65111) * 0.3))), Value(((y_65112 + h4_65113) + 0.5))}), listed({Value((a2_65110 + ((num(d_65114) * w_65111) * 0.16))), Value((y_65112 + h4_65113)), Value((a2_65110 + ((num(d_65114) * w_65111) * 0.1))), Value(((y_65112 + h4_65113) + 0.7))})}), null, ({ const Value t146147 = T4_65099; ({ const Value t146148[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t146147, NM(206), SITE(97462), t146148, uint32_t(1)); }); })}; invoke(t146145, NM(461), SITE(97463), t146146, uint32_t(3)); }); });
}
(void)({ const Value t146149 = P14_65100; ({ const Value t146150[] = {Value(a2_65110), Value(((y_65112 + h4_65113) + 0.7)), Value(0.32), ({ const Value t146151 = T4_65099; ({ const Value t146152[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t146151, NM(206), SITE(97464), t146152, uint32_t(1)); }); })}; invoke(t146149, NM(215), SITE(97465), t146150, uint32_t(4)); }); });
return undefined;
}
// dawnballoons 73153
Value w10629(const Call& c) { Globals& G = *now_; (void)c;     Value K_65296 = c[0]; Value i_65297 = c[1]; Value T4_65298 = c[2]; 
double t_65299 = Jmod((Jmod(num(get(get(K_65296, NM(103), SITE(97779)), NM(104), SITE(97780))), 24.0) + 24.0), 24.0); double up6_65300 = ({ double t146726 = ({ Value t146723 = ({ const Value t146721[] = {Value(t_65299), Value(5.2), Value(6.0)}; call(G.ease_28, undefined, t146721, uint32_t(3)); }); (num(t146723) * (1.0 - num(({ const Value t146722[] = {Value(t_65299), Value(8.2), Value(9.0)}; call(G.ease_28, undefined, t146722, uint32_t(3)); })))); }); (t146726 * (1.0 - num(({ const Value t146724[] = {({ Value t146725 = get(get(K_65296, NM(102), SITE(97781)), NM(83), SITE(97782)); add(t146725, Value((num(get(get(K_65296, NM(102), SITE(97783)), NM(293), SITE(97784))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t146724, uint32_t(3)); })))); }); const Value t146727 = K_65296; needObject(t146727); Value c2_65301 = get(t146727, NM(110), SITE(97785)); Value L2_65302 = get(t146727, NM(154), SITE(97786)); Value css11_65303 = get(t146727, NM(198), SITE(97787)); Value mixc14_65304 = get(t146727, NM(199), SITE(97788));
if ((up6_65300 < 0.02)) {
return undefined;
}
{ Box* j_65305 = box(Value(0.0));
for (bool t146728 = false;; t146728 = true) { if (t146728) { j_65305 = box(j_65305->v); (j_65305->v = Value((num(j_65305->v) + 1.0)));
 } if (!less(j_65305->v, Value(9.0), 0)) break;
{
double z_65307 = (700.0 + (1500.0 * num(f10630(1.0, i_65297, j_65305)))); double m3_65308 = ({ Value t146729 = get(K_65296, NM(166), SITE(97789)); (num(t146729) / num(add(Value(z_65307), get(K_65296, NM(257), SITE(97790))))); }); double h4_65309 = ({ double t146733 = ({ double t146731 = (40.0 + (260.0 * num(f10630(2.0, i_65297, j_65305)))); (t146731 * num(({ const Value t146730[] = {Value(t_65299), Value(5.2), Value(6.8)}; call(G.ease_28, undefined, t146730, uint32_t(3)); }))); }); (t146733 + (8.0 * std::sin(num(({ double t146732 = (num(get(K_65296, NM(105), SITE(97791))) * 0.05); add(Value(t146732), j_65305->v); }))))); }); Value X_65310 = add(({ Value t146734 = get(i_65297, NM(64), SITE(97792)); add(t146734, Value(((num(f10630(3.0, i_65297, j_65305)) - 0.5) * 1100.0))); }), Value(((t_65299 - 6.0) * 160.0))); Value x_65311 = ({ const Value t146735 = K_65296; ({ const Value t146736[] = {X_65310, Value(z_65307)}; invoke(t146735, NM(268), SITE(97793), t146736, uint32_t(2)); }); }); Value y_65312 = ({ const Value t146737 = K_65296; ({ const Value t146738[] = {add(({ const Value t146739 = get(K_65296, NM(101), SITE(97794)); ({ const Value t146740[] = {get(i_65297, NM(64), SITE(97795))}; invoke(t146739, NM(344), SITE(97796), t146740, uint32_t(1)); }); }), Value(h4_65309)), Value(z_65307)}; invoke(t146737, NM(269), SITE(97797), t146738, uint32_t(2)); }); }); double R3_65313 = (11.0 * m3_65308); Value q2_65314 = ({ Value t146741 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t146741, double(i32((num(f10630(4.0, i_65297, j_65305)) * 4.0)) | i32(0.0))); }); double burn_65315 = Jpow(Jmax(0.0, std::sin(({ double t146742 = (num(get(K_65296, NM(105), SITE(97798))) * 0.7); (t146742 + (num(j_65305->v) * 2.0)); }))), 8.0);
if ((less(x_65311, Value((num(get(get(K_65296, NM(212), SITE(97799)), NM(0), SITE(97800))) - (R3_65313 * 2.0))), 0) || less(x_65311, add(get(K_65296, NM(272), SITE(97801)), Value((R3_65313 * 2.0))), 1))) {
continue;
}
(void)({ const Value t146743 = c2_65301; invoke(t146743, NM(54), SITE(97802), nullptr, uint32_t(0)); });
(void)({ const Value t146744 = c2_65301; const Value t146746 = get(t146744, NM(163), SITE(97803)); const double t146747 = (num(t146746) * up6_65300); set(t146744, NM(163), Value(t146747), SITE(97804)); t146747; });
Value col_65316 = ({ const Value t146748[] = {({ const Value t146749[] = {({ const Value t146750 = L2_65302; ({ const Value t146751[] = {q2_65314}; invoke(t146750, NM(237), SITE(97805), t146751, uint32_t(1)); }); }), get(L2_65302, NM(246), SITE(97806)), Value((0.2 + (z_65307 / 8000.0)))}; call(mixc14_65304, undefined, t146749, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn_65315) * num(get(L2_65302, NM(189), SITE(97807)))))}; call(mixc14_65304, undefined, t146748, uint32_t(3)); });
(void)({ const Value t146752 = c2_65301; invoke(t146752, NM(141), SITE(97808), nullptr, uint32_t(0)); });
(void)({ const Value t146753 = c2_65301; ({ const Value t146754[] = {Value((num(x_65311) - (R3_65313 * 0.22))), y_65312}; invoke(t146753, NM(148), SITE(97809), t146754, uint32_t(2)); }); });
(void)({ const Value t146755 = c2_65301; ({ const Value t146756[] = {Value((num(x_65311) - (R3_65313 * 0.5))), Value((num(y_65312) - (R3_65313 * 0.6))), Value((num(x_65311) - R3_65313)), Value((num(y_65312) - (R3_65313 * 1.0))), Value((num(x_65311) - R3_65313)), Value((num(y_65312) - (R3_65313 * 1.5)))}; invoke(t146755, NM(340), SITE(97810), t146756, uint32_t(6)); }); });
(void)({ const Value t146757 = c2_65301; ({ const Value t146758[] = {x_65311, Value((num(y_65312) - (R3_65313 * 1.5))), Value(R3_65313), Value(M_PI), Value(0.0)}; invoke(t146757, NM(158), SITE(97811), t146758, uint32_t(5)); }); });
(void)({ const Value t146759 = c2_65301; ({ const Value t146760[] = {add(x_65311, Value(R3_65313)), Value((num(y_65312) - R3_65313)), add(x_65311, Value((R3_65313 * 0.5))), Value((num(y_65312) - (R3_65313 * 0.6))), add(x_65311, Value((R3_65313 * 0.22))), y_65312}; invoke(t146759, NM(340), SITE(97812), t146760, uint32_t(6)); }); });
(void)({ const Value t146761 = c2_65301; invoke(t146761, NM(146), SITE(97813), nullptr, uint32_t(0)); });
(void)({ const Value t146763 = ({ const Value t146762[] = {col_65316}; call(css11_65303, undefined, t146762, uint32_t(1)); }); set(c2_65301, NM(49), t146763, SITE(97814)); t146763; });
(void)({ const Value t146764 = c2_65301; invoke(t146764, NM(143), SITE(97815), nullptr, uint32_t(0)); });
(void)({ const Value t146766 = ({ const Value t146765[] = {get(K_65296, NM(204), SITE(97816)), Value(0.4)}; call(css11_65303, undefined, t146765, uint32_t(2)); }); set(c2_65301, NM(140), t146766, SITE(97817)); t146766; });
(void)({ const double t146767 = 0.7; set(c2_65301, NM(144), Value(t146767), SITE(97818)); t146767; });
(void)({ const Value t146768 = c2_65301; invoke(t146768, NM(145), SITE(97819), nullptr, uint32_t(0)); });
if ((R3_65313 > 5.0)) {
{
(void)({ const Value t146769 = c2_65301; invoke(t146769, NM(141), SITE(97820), nullptr, uint32_t(0)); });
for (Walk t146770(listed({Value((-0.45)), Value(0.45)})); t146770.next();) { Value e_65318 = t146770.now();
{
(void)({ const Value t146771 = c2_65301; ({ const Value t146772[] = {add(x_65311, Value(((num(e_65318) * R3_65313) * 0.3))), y_65312}; invoke(t146771, NM(148), SITE(97821), t146772, uint32_t(2)); }); });
(void)({ const Value t146773 = c2_65301; ({ const Value t146774[] = {add(x_65311, Value(((num(e_65318) * R3_65313) * 1.5))), Value((num(y_65312) - (R3_65313 * 1.3))), x_65311, Value((num(y_65312) - (R3_65313 * 2.5)))}; invoke(t146773, NM(329), SITE(97822), t146774, uint32_t(4)); }); });
}
}
(void)({ const Value t146775 = c2_65301; invoke(t146775, NM(145), SITE(97823), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t146780 = ({ const Value t146776[] = {({ const Value t146777[] = {({ const Value t146778 = L2_65302; ({ const Value t146779[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t146778, NM(237), SITE(97824), t146779, uint32_t(1)); }); }), get(L2_65302, NM(246), SITE(97825)), Value(0.2)}; call(mixc14_65304, undefined, t146777, uint32_t(3)); })}; call(css11_65303, undefined, t146776, uint32_t(1)); }); set(c2_65301, NM(49), t146780, SITE(97826)); t146780; });
(void)({ const Value t146781 = c2_65301; ({ const Value t146782[] = {Value((num(x_65311) - (R3_65313 * 0.16))), add(y_65312, Value((R3_65313 * 0.32))), Value((R3_65313 * 0.32)), Value((R3_65313 * 0.24))}; invoke(t146781, NM(243), SITE(97827), t146782, uint32_t(4)); }); });
if (((burn_65315 > 0.1) && less(get(L2_65302, NM(189), SITE(97828)), Value(0.1), 1))) {
(void)({ const Value t146783[] = {K_65296, x_65311, Value((num(y_65312) - (R3_65313 * 0.1))), Value((R3_65313 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn_65315))}; call(G.glow2_2079, undefined, t146783, uint32_t(6)); });
}
(void)({ const Value t146784 = c2_65301; invoke(t146784, NM(61), SITE(97829), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// flip 73824
Value w10683(const Call& c) { (void)c;     Value T4_65764 = c[0]; Value t148052 = c[1]; if (t148052.undef()) t148052 = Value(1.0); Value n3_65765 = t148052; 
return Value((less(({ const Value t148053 = T4_65764; ({ const Value t148054[] = {n3_65765}; invoke(t148053, NM(108), SITE(98638), t148054, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// function 75017
Value w10782(const Call& c) { (void)c;   const double n3_66426 = num(c.fn->held_()[0]); const Value K_66420 = c.fn->held_()[1]; const Value q2_66421 = c.fn->held_()[2]; const double dir_66423 = num(c.fn->held_()[3]); const Value u_66424 = c.fn->held_()[4]; const Value S37_66427 = c.fn->held_()[5];   
{ double j_66428 = 0.0;
for (; (j_66428 < n3_66426); (j_66428 = (j_66428 + 1.0))) {
(void)({ const Value t149957 = K_66420; ({ const Value t149958[] = {({ Value t149959 = get(q2_66421, NM(64), SITE(99705)); add(t149959, Value((dir_66423 * (num(u_66424) - (j_66428 * 1.5))))); }), ({ Value t149960 = get(q2_66421, NM(88), SITE(99706)); add(t149960, Value((double(i32(j_66428) & i32(1.0)) * 0.8))); }), ({ Obj* t149961 = object(7); copyInto(t149961, ({ const Value t149962 = K_66420; ({ const Value t149963[] = {({ Value t149964 = get(q2_66421, NM(92), SITE(99707)); add(t149964, Value(j_66428)); })}; invoke(t149962, NM(330), SITE(99708), t149963, uint32_t(1)); }); })); t149961->put(NM(112), element(S37_66427, Jmod(double(i32(num(({ Value t149965 = get(q2_66421, NM(92), SITE(99709)); add(t149965, Value(j_66428)); }))) & i32(255.0)), 5.0))); t149961->put(NM(113), TX(969)); t149961->put(NM(96), Value(dir_66423)); t149961->put(NM(93), Value(({ double t149966 = (num(u_66424) * 2.4); (t149966 + (j_66428 * 0.6)); }))); t149961->put(NM(311), Value(true)); t149961->put(NM(117), Value(0.98)); Value{t149961}; })}; invoke(t149957, NM(107), SITE(99710), t149958, uint32_t(3)); }); });
} }
return undefined;
}
// ridge5 77032
Value w10950(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67021 = c[0]; Value k_67022 = c[1]; Value X_67023 = c[2]; Value a2_67024 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t151333[] = {sd_67021, k_67022, Value((num(X_67023) / num(a2_67024)))}; call(G.noise_30, undefined, t151333, uint32_t(3)); })), 0.16)));
}
// airboats 78907
Value w11071(const Call& c) { Globals& G = *now_; (void)c;     Value K_67650 = c[0]; Value i_67651 = c[1]; Value T4_67652 = c[2]; 
const Value t152826 = T4_67652; needObject(t152826); Value r_67653 = get(t152826, NM(108), SITE(101340)); Value P14_67654 = ({ const Value t152827[] = {K_67650, i_67651, T4_67652}; call(G.begin_2315, undefined, t152827, uint32_t(3)); }); Value mat5_67655 = ({ const Value t152828[] = {K_67650}; call(G.near6_2075, undefined, t152828, uint32_t(1)); }); Value wood4_67656 = ({ const Value t152829[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_67655, undefined, t152829, uint32_t(1)); });
(void)({ const Value t152830 = P14_67654; ({ const Value t152831[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t152832[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_67655, undefined, t152832, uint32_t(1)); }), Value(false)}; invoke(t152830, NM(461), SITE(101341), t152831, uint32_t(3)); }); });
(void)({ const Value t152833 = P14_67654; ({ const Value t152834[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t152835[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_67655, undefined, t152835, uint32_t(1)); })}; invoke(t152833, NM(212), SITE(101342), t152834, uint32_t(5)); }); });
(void)({ const Value t152836 = P14_67654; ({ const Value t152837[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t152838[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_67655, undefined, t152838, uint32_t(1)); })}; invoke(t152836, NM(211), SITE(101343), t152837, uint32_t(2)); }); });
(void)({ const Value t152839 = P14_67654; ({ const Value t152840[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t152841[] = {K_67650, ({ const Value t152842[] = {Value(1.0)}; call(r_67653, undefined, t152842, uint32_t(1)); })}; call(G.pane3_2077, undefined, t152841, uint32_t(2)); })}; invoke(t152839, NM(212), SITE(101344), t152840, uint32_t(5)); }); });
(void)({ const Value t152843 = P14_67654; ({ const Value t152844[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t152845[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_67655, undefined, t152845, uint32_t(1)); })}; invoke(t152843, NM(212), SITE(101345), t152844, uint32_t(5)); }); });
(void)({ const Value t152846 = P14_67654; ({ const Value t152847[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t152848[] = {K_67650, ({ const Value t152849[] = {Value(2.0)}; call(r_67653, undefined, t152849, uint32_t(1)); })}; call(G.pane3_2077, undefined, t152848, uint32_t(2)); })}; invoke(t152846, NM(212), SITE(101346), t152847, uint32_t(5)); }); });
(void)({ const Value t152850 = P14_67654; ({ const Value t152851[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_67656, Value(Jmax(1.4, (0.3 * num(get(P14_67654, NM(200), SITE(101347))))))}; invoke(t152850, NM(213), SITE(101348), t152851, uint32_t(3)); }); });
(void)({ const Value t152852 = P14_67654; ({ const Value t152853[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t152854[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_67655, undefined, t152854, uint32_t(1)); })}; invoke(t152852, NM(212), SITE(101349), t152853, uint32_t(5)); }); });
(void)({ const Value t152855 = P14_67654; ({ const Value t152856[] = {TX(7760), Value(3.0), Value(5.55), Value(0.96), ({ const Value t152857 = K_67650; ({ const Value t152858[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t152857, NM(198), SITE(101350), t152858, uint32_t(1)); }); })}; invoke(t152855, NM(60), SITE(101351), t152856, uint32_t(5)); }); });
(void)({ const Value t152859 = P14_67654; ({ const Value t152860[] = {({ Value t152861 = listed({TX(7761), TX(7762), TX(7763)}); element(t152861, Jmod(num(get(i_67651, NM(86), SITE(101352))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t152862 = K_67650; ({ const Value t152863[] = {G.WHITE15_2304, Value(0.95)}; invoke(t152862, NM(198), SITE(101353), t152863, uint32_t(2)); }); })}; invoke(t152859, NM(60), SITE(101354), t152860, uint32_t(5)); }); });
(void)({ const Value t152864[] = {K_67650, P14_67654, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_2073, NM(25), SITE(101355)), Value(1.2)}; call(G.tube4_2080, undefined, t152864, uint32_t(5)); });
{ double e_67657 = 0.0;
for (; (e_67657 < 2.0); (e_67657 = (e_67657 + 1.0))) {
(void)({ Value t152873 = ({ const Value t152866[] = {K_67650, ({ const Value t152867 = P14_67654; ({ const Value t152868[] = {Value((12.0 + (e_67657 * 9.0)))}; invoke(t152867, NM(90), SITE(101356), t152868, uint32_t(1)); }); }), ({ const Value t152869 = P14_67654; ({ const Value t152870[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t152871 = get(K_67650, NM(105), SITE(101357)); add(t152871, Value(e_67657)); }))))))}; invoke(t152869, NM(207), SITE(101358), t152870, uint32_t(1)); }); }), get(P14_67654, NM(200), SITE(101359)), get(P14_67654, NM(205), SITE(101360))}; call(G.pen5_2078, undefined, t152866, uint32_t(5)); }); f2827(K_67650, t152873, mat5_67655, ({ Value t152872 = get(i_67651, NM(86), SITE(101361)); add(t152872, Value(e_67657)); }), Value(0.0), false); });
} }
(void)({ const Value t152874 = P14_67654; ({ const Value t152875[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_67656}; invoke(t152874, NM(212), SITE(101362), t152875, uint32_t(5)); }); });
(void)({ const Value t152876[] = {K_67650, i_67651, Value((num(get(i_67651, NM(88), SITE(101363))) - 4.0)), listed({listed({Value((-12.0)), TX(1274), ({ Value t152877 = G.COATS4_2320; element(t152877, Jmod(num(get(i_67651, NM(86), SITE(101364))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(2040), ({ Value t152878 = G.COATS4_2320; element(t152878, Jmod(double(i32(num(get(i_67651, NM(86), SITE(101365)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2318, undefined, t152876, uint32_t(4)); });
(void)({ const Value t152879[] = {K_67650, P14_67654, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM14_2305}; call(G.lampRow_2128, undefined, t152879, uint32_t(4)); });
return undefined;
}
// ranch 79096
Value w11087(const Call& c) { Globals& G = *now_; (void)c;     Value K_67760 = c[0]; Value i_67761 = c[1]; Value T4_67762 = c[2]; 
const Value t153328 = T4_67762; needObject(t153328); Value r_67763 = get(t153328, NM(108), SITE(101655)); Value P14_67764 = ({ const Value t153329[] = {K_67760, i_67761, T4_67762}; call(G.begin_2315, undefined, t153329, uint32_t(3)); }); Value q2_67765 = ({ const Value t153330 = T4_67762; ({ const Value t153331[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t153330, NM(206), SITE(101656), t153331, uint32_t(1)); }); });
(void)({ const Value t153332 = P14_67764; ({ const Value t153333[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t153334 = T4_67762; ({ const Value t153335[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t153334, NM(206), SITE(101657), t153335, uint32_t(1)); }); })}; invoke(t153332, NM(212), SITE(101658), t153333, uint32_t(5)); }); });
(void)({ const Value t153336 = P14_67764; ({ const Value t153337[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t153338 = T4_67762; ({ const Value t153339[] = {element(G.TIN3_2313, 1.0)}; invoke(t153338, NM(206), SITE(101659), t153339, uint32_t(1)); }); })}; invoke(t153336, NM(211), SITE(101660), t153337, uint32_t(2)); }); });
(void)({ const Value t153340 = P14_67764; ({ const Value t153341[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t153342 = T4_67762; ({ const Value t153343[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t153342, NM(206), SITE(101661), t153343, uint32_t(1)); }); })}; invoke(t153340, NM(212), SITE(101662), t153341, uint32_t(5)); }); });
(void)({ const Value t153344 = P14_67764; ({ const Value t153345[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_67765, Value(1.0)}; invoke(t153344, NM(213), SITE(101663), t153345, uint32_t(3)); }); });
(void)({ const Value t153346 = P14_67764; ({ const Value t153347[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_67765}; invoke(t153346, NM(212), SITE(101664), t153347, uint32_t(5)); }); });
(void)({ const Value t153348 = P14_67764; ({ const Value t153349[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t153350 = T4_67762; ({ const Value t153351[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t153350, NM(206), SITE(101665), t153351, uint32_t(1)); }); })}; invoke(t153348, NM(211), SITE(101666), t153349, uint32_t(2)); }); });
(void)({ const Value t153352 = P14_67764; ({ const Value t153353[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t153354[] = {K_67760, ({ const Value t153355[] = {Value(1.0)}; call(r_67763, undefined, t153355, uint32_t(1)); })}; call(G.pane3_2077, undefined, t153354, uint32_t(2)); })}; invoke(t153352, NM(212), SITE(101667), t153353, uint32_t(5)); }); });
(void)({ const Value t153356 = P14_67764; ({ const Value t153357[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t153358[] = {K_67760, ({ const Value t153359[] = {Value(2.0)}; call(r_67763, undefined, t153359, uint32_t(1)); })}; call(G.pane3_2077, undefined, t153358, uint32_t(2)); })}; invoke(t153356, NM(212), SITE(101668), t153357, uint32_t(5)); }); });
(void)({ const Value t153360 = P14_67764; ({ const Value t153361[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t153362 = T4_67762; ({ const Value t153363[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t153362, NM(206), SITE(101669), t153363, uint32_t(1)); }); })}; invoke(t153360, NM(212), SITE(101670), t153361, uint32_t(5)); }); });
Value l_67766 = Value(array());
{ double x_67767 = (-34.0);
for (; (x_67767 <= 34.0); (void)(x_67767 = (x_67767 + 3.4))) {
(void)({ const Value t153365 = l_67766; ({ const Value t153366[] = {listed({listed({Value(x_67767), Value((-1.4))}), listed({Value(x_67767), Value(0.1)})})}; invoke(t153365, NM(5), SITE(101671), t153366, uint32_t(1)); }); });
} }
for (Walk t153367(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t153367.next();) { Value y_67768 = t153367.now();
(void)({ const Value t153368 = l_67766; ({ const Value t153369[] = {listed({listed({Value((-34.0)), y_67768}), listed({Value(34.0), y_67768})})}; invoke(t153368, NM(5), SITE(101672), t153369, uint32_t(1)); }); });
}
(void)({ const Value t153370 = P14_67764; ({ const Value t153371[] = {l_67766, q2_67765, Value(1.2)}; invoke(t153370, NM(213), SITE(101673), t153371, uint32_t(3)); }); });
if (less(get(get(K_67760, NM(154), SITE(101674)), NM(189), SITE(101675)), Value(0.7), 0)) {
{ double e_67769 = 0.0;
for (; (e_67769 < 4.0); (e_67769 = (e_67769 + 1.0))) {
(void)({ const Value t153373 = K_67760; ({ const Value t153374[] = {TX(967), Value(({ double t153377 = ({ double t153375 = (num(get(i_67761, NM(64), SITE(101676))) - 26.0); (t153375 + (e_67769 * 14.0)); }); (t153377 + (2.0 * std::sin(({ double t153376 = (num(get(K_67760, NM(105), SITE(101677))) * 0.05); (t153376 + e_67769); })))); })), Value((num(get(i_67761, NM(88), SITE(101678))) - 3.0)), made(SHAPE(1525), {Value((less(({ const Value t153378[] = {Value((10.0 + e_67769))}; call(r_67763, undefined, t153378, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t153379 = (num(get(K_67760, NM(105), SITE(101679))) * 0.2); (t153379 + (e_67769 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t153380 = listed({TX(6935), TX(6936), TX(6937), TX(7774)}); element(t153380, e_67769); }), TX(560), Value(({ double t153381 = (num(get(K_67760, NM(105), SITE(101680))) * 1.3); (t153381 + e_67769); }))})}; invoke(t153373, NM(926), SITE(101681), t153374, uint32_t(4)); }); });
} }
}
(void)({ Value t153384 = get(i_67761, NM(86), SITE(101682)); f2823(K_67760, P14_67764, Value(25.0), Value(12.0), t153384, ({ const Value t153382 = T4_67762; ({ const Value t153383[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t153382, NM(206), SITE(101683), t153383, uint32_t(1)); }); }), TX(2034)); });
return undefined;
}
// boatforsale 79665
Value w11139(const Call& c) { Globals& G = *now_; (void)c;     Value K_68184 = c[0]; Value q2_68185 = c[1]; Value T4_68186 = c[2]; 
Value P14_68187 = ({ const Value t154546[] = {K_68184, T4_68186}; call(G.small5_2316, undefined, t154546, uint32_t(2)); }); Value f3_68188 = get(T4_68186, NM(143), SITE(102419));
Value steel_68189 = ({ const Value t154547[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_68188, undefined, t154547, uint32_t(1)); });
(void)({ const Value t154548 = P14_68187; ({ const Value t154549[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_68189}; invoke(t154548, NM(212), SITE(102420), t154549, uint32_t(5)); }); });
(void)({ const Value t154550 = P14_68187; ({ const Value t154551[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_68189, Value(Jmax(1.4, (0.07 * num(get(P14_68187, NM(200), SITE(102421))))))}; invoke(t154550, NM(213), SITE(102422), t154551, uint32_t(3)); }); });
(void)({ const Value t154552[] = {K_68184, ({ const Value t154553[] = {K_68184, ({ const Value t154554 = P14_68187; ({ const Value t154555[] = {Value(0.0)}; invoke(t154554, NM(90), SITE(102423), t154555, uint32_t(1)); }); }), ({ const Value t154556 = P14_68187; ({ const Value t154557[] = {Value(0.62)}; invoke(t154556, NM(207), SITE(102424), t154557, uint32_t(1)); }); }), get(P14_68187, NM(200), SITE(102425)), get(P14_68187, NM(205), SITE(102426))}; call(G.pen5_2078, undefined, t154553, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t154558[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_68188, undefined, t154558, uint32_t(1)); }), made(SHAPE(485), {Value(0.9)})}; call(G.boat2_2302, undefined, t154552, uint32_t(6)); });
(void)({ const Value t154559 = P14_68187; ({ const Value t154560[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t154561[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_68188, undefined, t154561, uint32_t(1)); })}; invoke(t154559, NM(215), SITE(102427), t154560, uint32_t(4)); }); });
(void)({ const Value t154562 = P14_68187; ({ const Value t154563[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t154564[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_68188, undefined, t154564, uint32_t(1)); })}; invoke(t154562, NM(215), SITE(102428), t154563, uint32_t(4)); }); });
(void)({ const Value t154565 = P14_68187; ({ const Value t154566[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_68189}; invoke(t154565, NM(211), SITE(102429), t154566, uint32_t(2)); }); });
(void)({ const Value t154567 = P14_68187; ({ const Value t154568[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t154569[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_68188, undefined, t154569, uint32_t(1)); })}; invoke(t154567, NM(211), SITE(102430), t154568, uint32_t(2)); }); });
(void)({ const Value t154570 = P14_68187; ({ const Value t154571[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t154572[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_68188, undefined, t154572, uint32_t(1)); })}; invoke(t154570, NM(212), SITE(102431), t154571, uint32_t(5)); }); });
(void)({ const Value t154573 = P14_68187; ({ const Value t154574[] = {TX(7825), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t154575 = K_68184; ({ const Value t154576[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t154575, NM(198), SITE(102432), t154576, uint32_t(1)); }); })}; invoke(t154573, NM(60), SITE(102433), t154574, uint32_t(5)); }); });
return undefined;
}
// S8 80191
Value w11185(const Call& c) { (void)c;     Value w_68444 = c[0]; Value d_68445 = c[1]; Value h4_68446 = c[2]; Value at14_68447 = c[3]; Value m3_68448 = restArgs(c, 4); 
return made(SHAPE(1692), {listed({w_68444, d_68445, h4_68446}), at14_68447, m3_68448});
}
// function 81621
Value w11277(const Call& c) { (void)c;   const double H6_69073 = num(c.fn->held_()[0]);  Value __69080 = c[0]; Value e_69081 = c[1]; 
return listed({listed({Value((-num(f11274(((num(e_69081) * 5.0) + 5.0), H6_69073)))), Value(((num(e_69081) * 5.0) + 5.0))}), listed({f11274(((num(e_69081) * 5.0) + 5.0), H6_69073), Value(((num(e_69081) * 5.0) + 5.0))})});
}
// function 82241
Value w11346(const Call& c) { Globals& G = *now_; (void)c;   const double cx_69538 = num(c.fn->held_()[0]); const double h4_69536 = num(c.fn->held_()[1]); const double r_69535 = num(c.fn->held_()[2]); const double d_69527 = num(c.fn->held_()[3]);  Value __69543 = c[0]; Value e_69544 = c[1]; 
double a2_69545 = ({ double t158659 = (num(e_69544) / 9.0); (t158659 * G.TAU42_2370); });
return listed({listed({Value(f11344(cx_69538, d_69527)), Value((h4_69536 + 0.3))}), listed({Value(f11344((cx_69538 + (std::cos(a2_69545) * r_69535)), d_69527)), Value((h4_69536 + ((std::sin(a2_69545) * r_69535) * 0.4)))})});
}
// launchcrowd 82359
Value w11359(const Call& c) { Globals& G = *now_; (void)c;     Value K_69620 = c[0]; Value q2_69621 = c[1]; Value T4_69622 = c[2]; 
Value P14_69623 = ({ const Value t158920[] = {K_69620, T4_69622}; call(G.S0_2421, undefined, t158920, uint32_t(2)); }); Value f3_69624 = get(T4_69622, NM(143), SITE(104881));
{ double e_69626 = 0.0;
for (; (e_69626 < 5.0); (e_69626 = (e_69626 + 1.0))) {
{
double a2_69627 = ((-4.5) + (e_69626 * 2.1));
(void)({ const Value t158922 = P14_69623; ({ const Value t158923[] = {listed({listed({listed({Value((a2_69627 - 0.3)), Value(0.0)}), listed({Value((a2_69627 + 0.2)), Value(0.5)}), listed({Value((a2_69627 - 0.3)), Value(0.5)}), listed({Value((a2_69627 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_69627 - 0.3)), Value(0.5)}), listed({Value((a2_69627 - 0.42)), Value(1.05)})})}), ({ const Value t158924[] = {({ Value t158926 = G.SHADE_2311; element(t158926, Jmod(double(i32(num(({ double t158925 = e_69626; add(Value(t158925), get(q2_69621, NM(92), SITE(104882))); }))) & i32(1023.0)), 6.0)); })}; call(f3_69624, undefined, t158924, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T4_69622, NM(200), SITE(104883))))))}; invoke(t158922, NM(213), SITE(104884), t158923, uint32_t(3)); }); });
(void)({ const Value t158927 = K_69620; ({ const Value t158928[] = {add(get(q2_69621, NM(64), SITE(104885)), Value(a2_69627)), get(q2_69621, NM(88), SITE(104886)), ({ Obj* t158929 = object(6); copyInto(t158929, ({ const Value t158930 = K_69620; ({ const Value t158931[] = {({ Value t158932 = get(q2_69621, NM(92), SITE(104887)); add(t158932, Value(e_69626)); })}; invoke(t158930, NM(330), SITE(104888), t158931, uint32_t(1)); }); })); t158929->put(NM(95), ((e_69626 == 2.0) ? TX(51) : TX(856))); t158929->put(NM(517), TX(1034)); t158929->put(NM(96), Value(1.0)); t158929->put(NM(10), ((e_69626 == 2.0) ? TX(614) : ((e_69626 == 3.0) ? TX(613) : ({ 0.0; undefined; })))); t158929->put(NM(117), Value(((e_69626 == 4.0) ? 0.7 : 1.0))); Value{t158929}; })}; invoke(t158927, NM(107), SITE(104889), t158928, uint32_t(3)); }); });
}
} }
(void)({ const Value t158933 = P14_69623; ({ const Value t158934[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t158935[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_69624, undefined, t158935, uint32_t(1)); })}; invoke(t158933, NM(212), SITE(104890), t158934, uint32_t(5)); }); });
(void)({ const Value t158936 = P14_69623; ({ const Value t158937[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t158938[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_69624, undefined, t158938, uint32_t(1)); }), Value(1.2)}; invoke(t158936, NM(213), SITE(104891), t158937, uint32_t(3)); }); });
(void)({ const Value t158939 = P14_69623; ({ const Value t158940[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t158941[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_69624, undefined, t158941, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T4_69622, NM(200), SITE(104892))))))}; invoke(t158939, NM(213), SITE(104893), t158940, uint32_t(3)); }); });
(void)({ const Value t158942 = P14_69623; ({ const Value t158943[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t158944[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_69624, undefined, t158944, uint32_t(1)); }), Value(1.3)}; invoke(t158942, NM(213), SITE(104894), t158943, uint32_t(3)); }); });
double s2_69625 = (0.1 * std::sin((num(get(K_69620, NM(105), SITE(104895))) * 2.6)));
(void)({ const Value t158945 = P14_69623; ({ const Value t158946[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_69625))}), listed({Value((-5.0)), Value((2.0 + s2_69625))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t158947[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_69624, undefined, t158947, uint32_t(1)); })}; invoke(t158945, NM(211), SITE(104896), t158946, uint32_t(2)); }); });
return undefined;
}
// tiles2 84644
Value w11569(const Call& c) { (void)c;     Value B12_70416 = c[0]; Value l_70417 = c[1]; Value q2_70418 = c[2]; 
(void)({ const Value t160354 = B12_70416; ({ const Value t160355[] = {l_70417, q2_70418, Value(0.5)}; invoke(t160354, NM(211), SITE(105727), t160355, uint32_t(3)); }); });
const Value t160356 = B12_70416; needObject(t160356); Value c2_70419 = get(t160356, NM(110), SITE(105728)); Value xs_70420 = ({ const Value t160357 = l_70417; ({ const Value t160358[] = {Value(function(w11570, "", 1, {}, 2))}; invoke(t160357, NM(41), SITE(105729), t160358, uint32_t(1)); }); }); Value ys_70421 = ({ const Value t160359 = l_70417; ({ const Value t160360[] = {Value(function(w11571, "", 1, {}, 2))}; invoke(t160359, NM(41), SITE(105730), t160360, uint32_t(1)); }); }); double x02_70422 = num(({ const Value t160361 = global(NM(39), SITE(105731)); ({ Arr* t160362 = array(1); spread(t160362, xs_70420); const Value t160362r = invoke(t160361, NM(259), SITE(105732), t160362->a, uint32_t(t160362->n)); keep(t160362); t160362r; }); })); double x12_70423 = num(({ const Value t160363 = global(NM(39), SITE(105733)); ({ Arr* t160364 = array(1); spread(t160364, xs_70420); const Value t160364r = invoke(t160363, NM(260), SITE(105734), t160364->a, uint32_t(t160364->n)); keep(t160364); t160364r; }); })); double y02_70424 = num(({ const Value t160365 = global(NM(39), SITE(105735)); ({ Arr* t160366 = array(1); spread(t160366, ys_70421); const Value t160366r = invoke(t160365, NM(259), SITE(105736), t160366->a, uint32_t(t160366->n)); keep(t160366); t160366r; }); })); double y12_70425 = num(({ const Value t160367 = global(NM(39), SITE(105737)); ({ Arr* t160368 = array(1); spread(t160368, ys_70421); const Value t160368r = invoke(t160367, NM(260), SITE(105738), t160368->a, uint32_t(t160368->n)); keep(t160368); t160368r; }); }));
(void)({ const Value t160369 = c2_70419; invoke(t160369, NM(54), SITE(105739), nullptr, uint32_t(0)); });
(void)({ const Value t160370 = B12_70416; ({ const Value t160371[] = {l_70417}; invoke(t160370, NM(210), SITE(105740), t160371, uint32_t(1)); }); });
(void)({ const Value t160372 = c2_70419; invoke(t160372, NM(146), SITE(105741), nullptr, uint32_t(0)); });
(void)({ const Value t160373 = c2_70419; invoke(t160373, NM(262), SITE(105742), nullptr, uint32_t(0)); });
{ double y_70428 = (y02_70424 + 0.34);
for (; (y_70428 < y12_70425); (void)(y_70428 = (y_70428 + 0.34))) {
(void)({ const Value t160375 = B12_70416; ({ const Value t160376[] = {listed({listed({Value(x02_70422), Value(y_70428)}), listed({Value(x12_70423), Value(y_70428)})}), null, Value(0.0), Value(0.22)}; invoke(t160375, NM(204), SITE(105743), t160376, uint32_t(4)); }); });
} }
(void)({ const Value t160377 = c2_70419; invoke(t160377, NM(61), SITE(105744), nullptr, uint32_t(0)); });
return undefined;
}
// sketch 85321
Value w11649(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70794 = c[0]; 
(void)({ const Value t161332 = E2_70794; ({ const Value t161333[] = {TX(8007), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t161332, NM(427), SITE(106264), t161333, uint32_t(5)); }); });
if (less(get(E2_70794, NM(903), SITE(106265)), Value(0.3), 1)) {
{
(void)({ const Value t161334 = get(E2_70794, NM(614), SITE(106266)); ({ const Value t161335[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t161336 = E2_70794; ({ const Value t161337[] = {G.POST_2559}; invoke(t161336, NM(156), SITE(106267), t161337, uint32_t(1)); }); }), Value(true)}; invoke(t161334, NM(212), SITE(106268), t161335, uint32_t(6)); }); });
(void)({ const Value t161338 = E2_70794; ({ const Value t161339[] = {Value(1.0), Value((-1.05)), made(SHAPE(1746), {TX(910), Value(1.0), Value(0.0)})}; invoke(t161338, NM(889), SITE(106269), t161339, uint32_t(3)); }); });
}
}
return undefined;
}
// function 85488
Value w11668(const Call& c) { (void)c;   const double q2_70856 = num(c.fn->held_()[0]); const Value h4_70854 = c.fn->held_()[1];  Value z_70857 = c[0]; 
return (truthy(q2_70856) ? Value(({ double t161410 = (num(get(h4_70854, NM(76), SITE(106313))) - 5.0); (t161410 - (less(z_70857, Value(40.0), 1) ? (num(z_70857) * 0.02) : 0.0)); })) : ({ Value t161411 = add(get(h4_70854, NM(75), SITE(106314)), Value(5.0)); add(t161411, Value((less(z_70857, Value(40.0), 1) ? (num(z_70857) * 0.02) : 0.0))); }));
}
// s 87112
Value w11718(const Call& c) { (void)c;     Value X_70987 = c[0]; 
return X_70987;
}
// icecart 88658
Value w11814(const Call& c) { Globals& G = *now_; (void)c;     Value K_71427 = c[0]; Value q2_71428 = c[1]; Value T4_71429 = c[2]; 
double u_71430 = (std::sin(num(({ double t162789 = (num(get(K_71427, NM(105), SITE(107163))) * 0.08); add(Value(t162789), get(q2_71428, NM(92), SITE(107164))); }))) * 9.0); double d_71431 = ((std::cos(num(({ double t162790 = (num(get(K_71427, NM(105), SITE(107165))) * 0.08); add(Value(t162790), get(q2_71428, NM(92), SITE(107166))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_71432 = ({ const Value t162791 = K_71427; ({ const Value t162792[] = {add(get(q2_71428, NM(64), SITE(107167)), Value(u_71430)), get(q2_71428, NM(88), SITE(107168))}; invoke(t162791, NM(268), SITE(107169), t162792, uint32_t(2)); }); }); Value P14_71433 = ({ const Value t162793[] = {K_71427, x_71432, add(({ const Value t162794 = K_71427; ({ const Value t162795[] = {({ const Value t162796 = get(K_71427, NM(63), SITE(107170)); ({ const Value t162797[] = {add(get(q2_71428, NM(64), SITE(107171)), Value(u_71430)), get(q2_71428, NM(88), SITE(107172))}; invoke(t162796, NM(6), SITE(107173), t162797, uint32_t(2)); }); }), get(q2_71428, NM(88), SITE(107174))}; invoke(t162794, NM(269), SITE(107175), t162795, uint32_t(2)); }); }), Value(1.0)), get(T4_71429, NM(200), SITE(107176)), get(T4_71429, NM(205), SITE(107177)), Value(d_71431)}; call(G.pen5_2078, undefined, t162793, uint32_t(6)); }); Value f3_71434 = get(T4_71429, NM(143), SITE(107178));
(void)({ const double t162798 = 0.9; set(get(K_71427, NM(110), SITE(107179)), NM(144), Value(t162798), SITE(107180)); t162798; });
(void)({ const Value t162799 = T4_71429; ({ const Value t162800[] = {x_71432, ({ const Value t162801 = P14_71433; ({ const Value t162802[] = {Value(0.0)}; invoke(t162801, NM(207), SITE(107181), t162802, uint32_t(1)); }); }), Value(2.6)}; invoke(t162799, NM(289), SITE(107182), t162800, uint32_t(3)); }); });
(void)({ const Value t162803 = P14_71433; ({ const Value t162804[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t162805[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_71434, undefined, t162805, uint32_t(1)); })}; invoke(t162803, NM(212), SITE(107183), t162804, uint32_t(5)); }); });
{ double e_71435 = 0.0;
for (; (e_71435 < 3.0); (e_71435 = (e_71435 + 1.0))) {
(void)({ const Value t162807 = P14_71433; ({ const Value t162808[] = {Value(((-2.9) + (e_71435 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t162809[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_71434, undefined, t162809, uint32_t(1)); })}; invoke(t162807, NM(212), SITE(107184), t162808, uint32_t(5)); }); });
} }
(void)({ const Value t162810 = P14_71433; ({ const Value t162811[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t162812[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_71434, undefined, t162812, uint32_t(1)); })}; invoke(t162810, NM(212), SITE(107185), t162811, uint32_t(5)); }); });
(void)({ const Value t162813 = P14_71433; ({ const Value t162814[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t162813, NM(213), SITE(107186), t162814, uint32_t(3)); }); });
for (Walk t162815(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t162815.next();) { Value X_71436 = t162815.now();
(void)({ const Value t162816 = P14_71433; ({ const Value t162817[] = {X_71436, Value(0.36), Value(0.36), ({ const Value t162818[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_71434, undefined, t162818, uint32_t(1)); }), Value(true)}; invoke(t162816, NM(215), SITE(107187), t162817, uint32_t(5)); }); });
}
return undefined;
}
// rocks 90179
Value w11919(const Call& c) { (void)c;     Value q2_72080 = c[0]; 
return ({ const Value t164608 = global(NM(2), SITE(108252)); ({ const Value t164609[] = {({ const Value t164610[] = {Value(6.0), Value(function(w11920, "", 1, {}, 2))}; call(q2_72080, undefined, t164610, uint32_t(2)); }), made(SHAPE(818), {Value(true)})}; invoke(t164608, NM(406), SITE(108253), t164609, uint32_t(2)); }); });
}
// function 90619
Value w11977(const Call& c) { (void)c;     Value s2_72266 = c[0]; Value q3_72267 = c[1]; 
return add(s2_72266, Value((less(({ const Value t164893 = q3_72267; ({ const Value t164894[] = {Value(0.0)}; invoke(t164893, NM(132), SITE(108366), t164894, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// townhouse2 92056
Value w12072(const Call& c) { Globals& G = *now_; (void)c;     Value l_72816 = restArgs(c, 0); 
return ({ Arr* t165764 = array(3); t165764->push(TX(8083)); t165764->push(G.townhouse__5995); spread(t165764, l_72816); const Value t165764r = call(G.whole_2859, undefined, t165764->a, uint32_t(t165764->n)); keep(t165764); t165764r; });
}
// villa 92077
Value w12073(const Call& c) { Globals& G = *now_; (void)c;     Value l_72817 = restArgs(c, 0); 
return ({ Arr* t165765 = array(3); t165765->push(TX(6776)); t165765->push(G.villa__5996); spread(t165765, l_72817); const Value t165765r = call(G.whole_2859, undefined, t165765->a, uint32_t(t165765->n)); keep(t165765); t165765r; });
}
// konbini 92916
Value w12100(const Call& c) { Globals& G = *now_; (void)c;     Value K_72977 = c[0]; Value i_72978 = c[1]; Value T4_72979 = c[2]; 
const Value t166014 = T4_72979; needObject(t166014); Value r_72980 = get(t166014, NM(108), SITE(108856)); Value P14_72981 = ({ const Value t166015[] = {K_72977, T4_72979}; call(G.at6_2906, undefined, t166015, uint32_t(2)); }); Value f3_72982 = ({ const Value t166016[] = {K_72977}; call(G.near6_2075, undefined, t166016, uint32_t(1)); }); double w_72983 = (14.0 + (3.0 * num(({ const Value t166017[] = {Value(1.0)}; call(r_72980, undefined, t166017, uint32_t(1)); })))); Value s2_72984 = get(i_72978, NM(86), SITE(108857));
(void)({ const Value t166018 = P14_72981; ({ const Value t166019[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t166020[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_72982, undefined, t166020, uint32_t(1)); }), Value(false)}; invoke(t166018, NM(211), SITE(108858), t166019, uint32_t(3)); }); });
(void)({ Value t166021 = get(i_72978, NM(64), SITE(108859)); f3472(K_72977, P14_72981, ((-w_72983) / 2.0), w_72983, s2_72984, t166021, get(i_72978, NM(88), SITE(108860))); });
const Value t166024 = listOf(({ Value t166023 = G.KONBINI_2913; element(t166023, ({ const Value t166022[] = {s2_72984, Value(4.0)}; call(G.mod2_2855, undefined, t166022, uint32_t(2)); })); })); Value st4_72985 = element(t166024, 1.0);
(void)({ const Value t166025 = P14_72981; ({ const Value t166026[] = {listed({listed({listed({Value(((w_72983 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_72983 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t166027[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_72982, undefined, t166027, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_72981, NM(200), SITE(108861))))))}; invoke(t166025, NM(213), SITE(108862), t166026, uint32_t(3)); }); });
(void)({ const Value t166028 = st4_72985; ({ const Value t166029[] = {Value(function(w12101, "", 2, {P14_72981, Value(w_72983), K_72977}, 2))}; invoke(t166028, NM(12), SITE(108863), t166029, uint32_t(1)); }); });
(void)({ const Value t166030 = P14_72981; ({ const Value t166031[] = {Value(((w_72983 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t166030, NM(212), SITE(108864), t166031, uint32_t(5)); }); });
(void)({ const Value t166032 = P14_72981; ({ const Value t166033[] = {element(({ Value t166035 = G.KONBINI_2913; element(t166035, ({ const Value t166034[] = {s2_72984, Value(4.0)}; call(G.mod2_2855, undefined, t166034, uint32_t(2)); })); }), 0.0), Value(((w_72983 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t166036 = K_72977; ({ const Value t166037[] = {element(st4_72985, 0.0), Value(0.98)}; invoke(t166036, NM(198), SITE(108865), t166037, uint32_t(2)); }); })}; invoke(t166032, NM(60), SITE(108866), t166033, uint32_t(5)); }); });
(void)({ const Value t166038[] = {K_72977, P14_72981, Value(((w_72983 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(8084), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(525), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate3_2807, undefined, t166038, uint32_t(9)); });
(void)({ const Value t166039[] = {K_72977, P14_72981, Value(((w_72983 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_72985, 0.0), Value(0.5)}; call(G.halo4_2806, undefined, t166039, uint32_t(8)); });
for (Walk t166040(listed({listed({Value((((-w_72983) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_72983 / 2.0) + 1.0)), Value(2.0)})})); t166040.next();) { const Value t166041 = listOf(t166040.now()); Value a2_72988 = element(t166041, 0.0); Value k_72989 = element(t166041, 1.0);
if (less(({ const Value t166042[] = {add(Value(10.0), k_72989)}; call(r_72980, undefined, t166042, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t166043[] = {K_72977, add(get(i_72978, NM(64), SITE(108867)), a2_72988), Value((num(get(i_72978, NM(88), SITE(108868))) - 3.2)), ({ Value t166045 = listed({TX(2236), TX(2237), TX(2240), TX(2330), TX(2239), TX(2293)}); element(t166045, double(i32((num(({ const Value t166044[] = {add(Value(14.0), k_72989)}; call(r_72980, undefined, t166044, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t166046[] = {add(Value(18.0), k_72989)}; call(r_72980, undefined, t166046, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_72984, k_72989)}; call(G.park3_2909, undefined, t166043, uint32_t(6)); });
}
}
return undefined;
}
// function 93862
Value w12136(const Call& c) { (void)c;   const double a2_73260 = num(c.fn->held_()[0]);  Value __73261 = c[0]; Value k_73262 = c[1]; 
return listed({listed({Value(a2_73260), Value((0.4 + (num(k_73262) * 0.42)))}), listed({Value((a2_73260 + 2.8)), Value((0.4 + (num(k_73262) * 0.42)))})});
}
// step3 94693
Value w12207(const Call& c) { (void)c;     Value u_73782 = c[0]; 
return Value(((num(u_73782) / 0.72) * M_PI));
}
// quad2 98036
Value f12487(Value o0_75174, Value h0_75175, Value k0_75176, Value o1_75177, Value h1_75178, Value k1_75179, Value col_75180, double k_75181, Value L2_75141, Value at14_75143, Value a2_75161, Value b_75162, Value o_75151) { if (missing(k_75181)) k_75181 = 3.0; 
return ({ const Value t171798 = L2_75141; ({ const Value t171799[] = {({ const Value t171800[] = {a2_75161, o0_75174, h0_75175}; call(at14_75143, undefined, t171800, uint32_t(3)); }), ({ const Value t171801[] = {b_75162, o1_75177, h1_75178}; call(at14_75143, undefined, t171801, uint32_t(3)); }), ({ const Value t171802[] = {b_75162, element(k1_75179, 0.0), element(k1_75179, 1.0)}; call(at14_75143, undefined, t171802, uint32_t(3)); }), ({ const Value t171803[] = {a2_75161, element(k0_75176, 0.0), element(k0_75176, 1.0)}; call(at14_75143, undefined, t171803, uint32_t(3)); }), col_75180, Value(k_75181), f12486(a2_75161, o_75151), f12486(b_75162, o_75151), f12486(b_75162, o_75151), f12486(a2_75161, o_75151)}; invoke(t171798, NM(1605), SITE(112159), t171799, uint32_t(10)); }); });
}
// horn 99061
Value w12559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75642 = c[0]; Value d_75643 = c[1]; Value t172361 = c[2]; if (t172361.undef()) t172361 = Value(4.0); Value h4_75644 = t172361; 
(void)({ const Value t172362 = self; ({ const Value t172363[] = {X_75642, d_75643}; invoke(t172362, NM(6), SITE(112515), t172363, uint32_t(2)); }); });
(void)({ const Value t172364 = self; ({ const Value t172365[] = {X_75642, d_75643, Value(0.0), h4_75644, Value(0.08), get(G.C2_3128, NM(1667), SITE(112516))}; invoke(t172364, NM(440), SITE(112517), t172365, uint32_t(6)); }); });
for (Walk t172366(listed({Value((-1.0)), Value(1.0)})); t172366.next();) { Value e_75645 = t172366.now();
(void)({ const Value t172367 = self; ({ const Value t172368[] = {listed({listed({X_75642, Value((num(h4_75644) - 0.22)), d_75643}), listed({add(X_75642, Value((num(e_75645) * 0.55))), Value((num(h4_75644) - 0.38)), Value((num(d_75643) - 0.1))}), listed({add(X_75642, Value((num(e_75645) * 0.55))), add(h4_75644, Value(0.16)), Value((num(d_75643) - 0.1))}), listed({X_75642, Value((num(h4_75644) - 0.06)), d_75643})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t172367, NM(625), SITE(112518), t172368, uint32_t(2)); }); });
}
return undefined;
}
// curb 99191
Value w12575(const Call& c) { Globals& G = *now_; (void)c;     Value K_75747 = c[0]; Value a2_75748 = c[1]; Value b_75749 = c[2]; 
(void)({ const Value t172563 = K_75747; ({ const Value t172564[] = {a2_75748, b_75749, Value(0.0), Value(0.14), Value(0.1), ({ const Value t172565[] = {get(G.C2_3128, NM(2926), SITE(112613)), Value(0.8)}; call(G.dim5_3127, undefined, t172565, uint32_t(2)); })}; invoke(t172563, NM(317), SITE(112614), t172564, uint32_t(6)); }); });
(void)({ const Value t172566 = K_75747; ({ const Value t172567[] = {a2_75748, b_75749, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_3128, NM(2926), SITE(112615))}; invoke(t172566, NM(397), SITE(112616), t172567, uint32_t(7)); }); });
return undefined;
}
// paint 100041
Value w12608(const Call& c) { (void)c;   const Value K_75907 = c.fn->held_()[0]; const Value B12_75935 = c.fn->held_()[1]; const Value kind3_75924 = c.fn->held_()[2]; const Value v_75919 = c.fn->held_()[3]; const Value o_75927 = c.fn->held_()[4];   
(void)({ const double t173331 = 1.0; set(get(K_75907, NM(110), SITE(113059)), NM(163), Value(t173331), SITE(113060)); t173331; });
if (truthy(B12_75935)) { (void)({ const Value t173332 = K_75907; ({ const Value t173333[] = {kind3_75924, get(K_75907, NM(64), SITE(113061)), get(v_75919, NM(88), SITE(113062)), o_75927}; invoke(t173332, NM(926), SITE(113063), t173333, uint32_t(4)); }); });
 } else { (void)({ const Value t173334 = K_75907; ({ const Value t173335[] = {get(K_75907, NM(64), SITE(113064)), get(v_75919, NM(88), SITE(113065)), o_75927}; invoke(t173334, NM(107), SITE(113066), t173335, uint32_t(3)); }); });
 }
return undefined;
}
// function 100779
Value w12709(const Call& c) { (void)c;   const Value P14_76393 = c.fn->held_()[0]; Box* j_76396 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_76401 = c[0]; 
return element(({ Value t174160 = ({ const Value t174159[] = {f3_76401}; call(P14_76393, undefined, t174159, uint32_t(1)); }); element(t174160, add(j_76396->v, Value(1.0))); }), 1.0);
}
// function 100782
Value w12714(const Call& c) { (void)c;     Value f3_76406 = c[0]; 
return Value(((-num(get(f3_76406, NM(1646), SITE(113668)))) - 0.5));
}
// function 100932
Value w12761(const Call& c) { (void)c;   Box* s2_76634 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_76635 = c[0]; 
return Value((std::fabs((num(g_76635) - num(s2_76634->v))) < 1.1));
}
// cross5 101033
Value f12780(Value p_76768, Value q2_76769) { 
return listed({Value(({ double t174701 = ({ Value t174699 = element(p_76768, 1.0); (num(t174699) * num(element(q2_76769, 2.0))); }); (t174701 - ({ Value t174700 = element(p_76768, 2.0); (num(t174700) * num(element(q2_76769, 1.0))); })); })), Value(({ double t174704 = ({ Value t174702 = element(p_76768, 2.0); (num(t174702) * num(element(q2_76769, 0.0))); }); (t174704 - ({ Value t174703 = element(p_76768, 0.0); (num(t174703) * num(element(q2_76769, 2.0))); })); })), Value(({ double t174707 = ({ Value t174705 = element(p_76768, 0.0); (num(t174705) * num(element(q2_76769, 1.0))); }); (t174707 - ({ Value t174706 = element(p_76768, 1.0); (num(t174706) * num(element(q2_76769, 0.0))); })); }))});
}
// o 101151
Value w12809(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_76915 = c.fn->held_()[0]; const Value z_76917 = c.fn->held_()[1];  Value f3_76931 = c[0]; 
return ({ const Value t174898 = self; ({ const Value t174899[] = {get(Q_76915, NM(91), SITE(114041)), f3_76931, z_76917}; invoke(t174898, NM(373), SITE(114042), t174899, uint32_t(3)); }); });
}
// P14 101271
Value f12867(double e_77160, double r_77161, Value pt_77156, Value f3_77157, Value o_77158, Value wd_77150) { 
Value p_77162 = ({ const Value t175122[] = {f3_77157, add(o_77158, Value(((std::sin(e_77160) * r_77161) * 34.0))), Value((-0.18))}; call(pt_77156, undefined, t175122, uint32_t(3)); }); double d_77163 = (((std::cos(e_77160) * r_77161) * num(wd_77150)) * 0.8);
return listed({({ Value t175123 = element(p_77162, 0.0); add(t175123, Value((num(get(f3_77157, NM(97), SITE(114195))) * d_77163))); }), element(p_77162, 1.0), Value(({ Value t175124 = element(p_77162, 2.0); (num(t175124) - (num(get(f3_77157, NM(110), SITE(114196))) * d_77163)); }))});
}
// mesh 101664
Value w12923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_77446 = c[0]; Value out8_77447 = c[1]; Value i_77448 = c[2]; 
Value V3_77449 = Value(array()); Value q2_77450 = get(self, NM(529), SITE(114699)); double a2_77451 = ({ Value t175606 = get(i_77448, NM(117), SITE(114700)); (num(t175606) * G.CHUNK_3188); }); double b_77452 = (a2_77451 + G.CHUNK_3188); Value D9_77453 = get(self, NM(840), SITE(114701)); Value put5_77456 = Value(function(w12926, "put5", 5, {D9_77453, V3_77449, self}, 2)); double H6_77457 = 6.2;
for (Walk t175607(({ const Value t175609 = ({ Arr* t175608 = array(1); spread(t175608, get(self, NM(2969), SITE(114702))); Value{t175608}; }); invoke(t175609, NM(187), SITE(114703), nullptr, uint32_t(0)); })); t175607.next();) { Value e_77482 = t175607.now();
if (f12928(get(e_77482, NM(90), SITE(114704)), a2_77451, b_77452)) {
{
Value f3_77483 = f12924(Value(({ Value t175610 = get(e_77482, NM(90), SITE(114705)); (num(t175610) - (num(get(e_77482, NM(747), SITE(114706))) / 2.0)); })), sc_77446, out8_77447); Value g_77484 = f12924(({ Value t175611 = get(e_77482, NM(90), SITE(114707)); add(t175611, Value((num(get(e_77482, NM(747), SITE(114708))) / 2.0))); }), sc_77446, out8_77447);
for (Walk t175612(listed({listed({Value(function(w12929, "", 0, {}, 2)), f3_77483, g_77484, Value((-1.0)), Value(1.0)}), listed({Value(function(w12930, "", 1, {}, 2)), g_77484, f3_77483, Value((-1.0)), Value(1.0)})})); t175612.next();) { const Value t175613 = listOf(t175612.now()); Value o_77486 = element(t175613, 0.0); Value x_77487 = element(t175613, 1.0); Value y_77488 = element(t175613, 2.0); Value m0_77489 = element(t175613, 3.0); Value m1_77490 = element(t175613, 4.0);
(void)({ const Value t175614[] = {get(e_77482, NM(179), SITE(114709)), f12925(x_77487, ({ const Value t175615[] = {x_77487}; call(o_77486, undefined, t175615, uint32_t(1)); }), Value(0.0), out8_77447), f12925(y_77488, ({ const Value t175616[] = {y_77488}; call(o_77486, undefined, t175616, uint32_t(1)); }), Value(0.0), out8_77447), f12925(y_77488, ({ const Value t175617[] = {y_77488}; call(o_77486, undefined, t175617, uint32_t(1)); }), Value(H6_77457), out8_77447), f12925(x_77487, ({ const Value t175618[] = {x_77487}; call(o_77486, undefined, t175618, uint32_t(1)); }), Value(H6_77457), out8_77447), Value(0.92), m0_77489, m1_77490}; call(put5_77456, undefined, t175614, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_77450, NM(9), SITE(114710)), TX(1400))) {
{ double x_77491 = (std::floor((num(get(q2_77450, NM(76), SITE(114711))) / 12.0)) - 1.0);
for (; ({ double t175620 = (x_77491 * 12.0); less(Value(t175620), get(q2_77450, NM(75), SITE(114712)), 3); }); (x_77491 = (x_77491 - 1.0))) {
{
double s2_77492 = (x_77491 * 12.0);
if (!f12928(Value(s2_77492), a2_77451, b_77452)) {
continue;
}
Value f3_77493 = f12924(Value(s2_77492), sc_77446, out8_77447); Value g_77494 = f12924(Value((s2_77492 + 12.0)), sc_77446, out8_77447); Value key7_77495 = add(TX(8267), Value(Jmod((Jmod(x_77491, 6.0) + 6.0), 6.0))); Value d_77496 = ({ const Value t175621 = D9_77453; ({ const Value t175622[] = {key7_77495}; invoke(t175621, NM(159), SITE(114713), t175622, uint32_t(1)); }); });
if (({ Value t175626 = ({ Value t175624; t175624 = ({ const Value t175625 = d_77496; if (t175625.none()) goto L175623; get(t175625, NM(0), SITE(114714)); }); L175623: t175624; }); equal(t175626, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t175627(listed({Value((-8.62)), add(get(f3_77493, NM(1650), SITE(114715)), Value(1.62))})); t175627.next();) { Value o_77497 = t175627.now();
(void)({ const Value t175628[] = {key7_77495, f12925(f3_77493, o_77497, add(Value(H6_77457), element(get(d_77496, NM(212), SITE(114716)), 1.0)), out8_77447), f12925(g_77494, o_77497, add(Value(H6_77457), element(get(d_77496, NM(212), SITE(114717)), 1.0)), out8_77447), f12925(g_77494, o_77497, add(Value(H6_77457), element(get(d_77496, NM(212), SITE(114718)), 3.0)), out8_77447), f12925(f3_77493, o_77497, add(Value(H6_77457), element(get(d_77496, NM(212), SITE(114719)), 3.0)), out8_77447)}; call(put5_77456, undefined, t175628, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t175629 = get(q2_77450, NM(1564), SITE(114720)); ({ const Value t175630[] = {Value(function(w12931, "", 2, {put5_77456, q2_77450, sc_77446, out8_77447, Value(a2_77451), Value(b_77452)}, 2))}; invoke(t175629, NM(12), SITE(114721), t175630, uint32_t(1)); }); });
if (equal(get(q2_77450, NM(9), SITE(114722)), TX(1743))) {
{
Value s2_77508 = (less(get(q2_77450, NM(91), SITE(114725)), Value(0.0), 1) ? Value((num(get(q2_77450, NM(75), SITE(114723))) - 9.3)) : add(get(q2_77450, NM(76), SITE(114724)), Value(9.3)));
if ((f12928(s2_77508, a2_77451, b_77452) && less(get(q2_77450, NM(91), SITE(114726)), Value(0.0), 1))) {
{
Value f3_77509 = f12924(s2_77508, sc_77446, out8_77447); double y_77510 = 7.35;
(void)({ const Value t175631[] = {TX(8268), f12925(f3_77509, Value((-6.5)), Value(y_77510), out8_77447), f12925(f3_77509, Value(1.6), Value(y_77510), out8_77447), f12925(f3_77509, Value(1.6), Value((y_77510 + 1.33)), out8_77447), f12925(f3_77509, Value((-6.5)), Value((y_77510 + 1.33)), out8_77447)}; call(put5_77456, undefined, t175631, uint32_t(5)); });
}
}
}
}
for (Walk t175632(get(self, NM(2084), SITE(114727))); t175632.next();) { Value w_77511 = t175632.now();
if (f12928(get(w_77511, NM(90), SITE(114728)), a2_77451, b_77452)) {
{
Value f3_77512 = f12924(get(w_77511, NM(90), SITE(114729)), sc_77446, out8_77447); Value d_77513 = ({ const Value t175633 = D9_77453; ({ const Value t175634[] = {get(w_77511, NM(179), SITE(114730))}; invoke(t175633, NM(159), SITE(114731), t175634, uint32_t(1)); }); });
if (({ Value t175638 = ({ Value t175636; t175636 = ({ const Value t175637 = d_77513; if (t175637.none()) goto L175635; get(t175637, NM(0), SITE(114732)); }); L175635: t175636; }); equal(t175638, ({ 0.0; undefined; })); })) {
continue;
}
const Value t175639 = listOf(f12925(f3_77512, Value((30.0 - num(get(w_77511, NM(88), SITE(114733))))), Value(0.0), out8_77447)); Value x_77514 = element(t175639, 0.0); Value z_77515 = element(t175639, 2.0); double y_77516 = ({ Value t175640 = get(f3_77512, NM(186), SITE(114734)); (num(t175640) - num(get(out8_77447, NM(33), SITE(114735)))); }); Value u_77517 = Value(function(w12933, "u", 1, {d_77513, self}, 2)); Value v_77518 = Value(function(w12934, "v", 1, {d_77513, self}, 2)); const Value t175641 = listOf(get(d_77513, NM(212), SITE(114736))); Value m0_77519 = element(t175641, 0.0); Value h0_77520 = element(t175641, 1.0); Value m1_77521 = element(t175641, 2.0); Value h1_77522 = element(t175641, 3.0);
for (Walk t175642(listed({listed({m0_77519, h0_77520}), listed({m1_77521, h0_77520}), listed({m1_77521, h1_77522}), listed({m0_77519, h0_77520}), listed({m1_77521, h1_77522}), listed({m0_77519, h1_77522})})); t175642.next();) { const Value t175643 = listOf(t175642.now()); Value m3_77525 = element(t175643, 0.0); Value h4_77526 = element(t175643, 1.0);
(void)({ const Value t175644 = V3_77449; ({ const Value t175645[] = {x_77514, add(Value(y_77516), h4_77526), z_77515, ({ const Value t175646[] = {m3_77525}; call(u_77517, undefined, t175646, uint32_t(1)); }), ({ const Value t175647[] = {h4_77526}; call(v_77518, undefined, t175647, uint32_t(1)); }), ({ const Value t175648 = m3_77525; truthy(t175648) ? t175648 : Value(0.001); }), Value(1.0)}; invoke(t175644, NM(5), SITE(114737), t175645, uint32_t(7)); }); });
}
}
}
}
return V3_77449;
}
// mid22 102220
Value w12962(const Call& c) { (void)c;     Value l_77637 = c[0]; 
return ({ Value t175896 = ({ const Value t175894 = ({ const Value t175893 = l_77637; invoke(t175893, NM(197), SITE(114913), nullptr, uint32_t(0)); }); ({ const Value t175895[] = {Value(function(w12963, "", 2, {}, 2))}; invoke(t175894, NM(21), SITE(114914), t175895, uint32_t(1)); }); }); element(t175896, double(i32(num(lengthOf(l_77637, SITE(114915)))) >> (u32(1.0) & 31))); });
}
// sheet4 102660
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value w_77653 = c[0]; Value h4_77654 = c[1]; 
double W8_77655 = Jmax(64.0, (std::ceil((num(w_77653) / 64.0)) * 64.0)); double H6_77656 = Jmax(64.0, (std::ceil((num(h4_77654) / 64.0)) * 64.0)); double k_77657 = ((W8_77655 * 4096.0) + H6_77656);
Value c2_77658 = ({ const Value t175921 = G.scratch_3243; ({ const Value t175922[] = {Value(k_77657)}; invoke(t175921, NM(159), SITE(114917), t175922, uint32_t(1)); }); });
if (!truthy(c2_77658)) {
{
Value e_77659 = ({ const Value t175923 = global(NM(31), SITE(114918)); ({ const Value t175924[] = {TX(310)}; invoke(t175923, NM(604), SITE(114919), t175924, uint32_t(1)); }); });
(void)({ const double t175925 = W8_77655; set(e_77659, NM(51), Value(t175925), SITE(114920)); t175925; });
(void)({ const double t175926 = H6_77656; set(e_77659, NM(344), Value(t175926), SITE(114921)); t175926; });
(void)({ const Value t175927 = G.scratch_3243; ({ const Value t175928[] = {Value(k_77657), (c2_77658 = ({ const Value t175929 = e_77659; ({ const Value t175930[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t175929, NM(605), SITE(114922), t175930, uint32_t(2)); }); }))}; invoke(t175927, NM(162), SITE(114923), t175928, uint32_t(2)); }); });
}
}
return c2_77658;
}
// function 104400
Value w13063(const Call& c) { (void)c;   const Value stamps_77939 = c.fn->held_()[0];  Value K_77941 = c[0]; 
(void)({ const Value t176559 = get(K_77941, NM(63), SITE(115346)); set(stamps_77939, NM(63), t176559, SITE(115347)); t176559; });
return Value(1.0);
}
// calm 104538
Value w13082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_77999 = c[0]; Value side7_78000 = c[1]; Value o_78001 = c[2]; Value z_78002 = c[3]; 
Value h4_78003 = ({ const Value t176728 = self; ({ const Value t176729[] = {p_77999, side7_78000, o_78001, z_78002}; invoke(t176728, NM(2989), SITE(115498), t176729, uint32_t(4)); }); }); double d_78004 = (num(o_78001) - num(get(p_77999, NM(1646), SITE(115499))));
if ((less(side7_78000, Value(0.0), 1) || !((d_78004 > 1.8) && (d_78004 < 70.0)))) {
return h4_78003;
}
Value t_78005 = ({ const Value t176730 = self; ({ const Value t176731[] = {get(p_77999, NM(64), SITE(115500))}; invoke(t176730, NM(317), SITE(115501), t176731, uint32_t(1)); }); });
return (less(t_78005, Value(0.2), 1) ? Value(Jmax(num(h4_78003), ({ Value t176737 = ({ const Value t176732[] = {add(({ const Value t176733 = get(self, NM(30), SITE(115502)); ({ const Value t176734[] = {get(p_77999, NM(64), SITE(115503))}; invoke(t176733, NM(344), SITE(115504), t176734, uint32_t(1)); }); }), t_78005), h4_78003, ({ const Value t176735[] = {Value(d_78004), Value(12.0), Value(70.0)}; call(G.ease_28, undefined, t176735, uint32_t(3)); })}; call(G.mix_26, undefined, t176732, uint32_t(3)); }); (num(t176737) - (num(t_78005) * (1.0 - num(({ const Value t176736[] = {Value(d_78004), Value(1.8), Value(3.4)}; call(G.ease_28, undefined, t176736, uint32_t(3)); }))))); }))) : h4_78003);
}
// lid 108065
Value w13456(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79868 = c[0]; 
(void)({ const Value t180762[] = {P14_79868, G.PATOKA_3453, ({ const Value t180763 = get(get(P14_79868, NM(94), SITE(119054)), NM(538), SITE(119055)); truthy(t180763) ? t180763 : TX(279); })}; call(G.livery_3446, undefined, t180762, uint32_t(3)); });
(void)({ const Value t180764 = P14_79868; ({ const Value t180765[] = {({ const Value t180766[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3415, undefined, t180766, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t180764, NM(201), SITE(119056), t180765, uint32_t(4)); }); });
return undefined;
}
// nose 108885
Value w13515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80018 = c[0]; 
(void)({ Value t181700 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4330(P14_80018, t181700, TX(35), made(SHAPE(1930), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t181701 = P14_80018; ({ const Value t181702[] = {({ const Value t181703[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3415, undefined, t181703, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t181701, NM(201), SITE(119306), t181702, uint32_t(4)); }); });
(void)({ const Value t181704 = P14_80018; ({ const Value t181705[] = {({ const Value t181706[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3415, undefined, t181706, uint32_t(7)); }), Value(0.5), TX(2429), Value(0.5)}; invoke(t181704, NM(168), SITE(119307), t181705, uint32_t(4)); }); });
Value d_80019 = ({ const Value t181707[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan2_3415, undefined, t181707, uint32_t(5)); });
(void)({ const Value t181708[] = {P14_80018, d_80019, Value(76.0), Value(100.0)}; call(G.hole2_3438, undefined, t181708, uint32_t(4)); });
(void)({ const Value t181709[] = {P14_80018, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2466), Value(0.7), Value(1.0)}; call(G.slats_3437, undefined, t181709, uint32_t(9)); });
(void)({ const Value t181710 = P14_80018; ({ const Value t181711[] = {d_80019, Value(1.2), TX(1413), Value(0.8)}; invoke(t181710, NM(168), SITE(119308), t181711, uint32_t(4)); }); });
(void)f4309(P14_80018, TX(173), Value(72.0), 90.0, 10.4, TX(1413), undefined);
(void)({ const Value t181712 = P14_80018; ({ const Value t181713[] = {TX(1838), ({ const Value t181714[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx_3413, undefined, t181714, uint32_t(5)); })}; invoke(t181712, NM(225), SITE(119309), t181713, uint32_t(2)); }); });
(void)({ const Value t181715[] = {P14_80018, Value(40.0), Value(60.0), TX(1413), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6159, undefined, t181715, uint32_t(7)); });
(void)({ const Value t181716 = P14_80018; ({ const Value t181717[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t181716, NM(547), SITE(119310), t181717, uint32_t(4)); }); });
return undefined;
}
// lid 109620
Value w13575(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80147 = c[0]; 
(void)({ const Value t182498 = P14_80147; ({ const Value t182499[] = {({ const Value t182500[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3413, undefined, t182500, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t182498, NM(166), SITE(119524), t182499, uint32_t(2)); }); });
return undefined;
}
// dust 111825
Value w13732(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80564 = c[0]; Value x02_80565 = c[1]; Value y02_80566 = c[2]; Value x12_80567 = c[3]; Value y12_80568 = c[4]; 
return ({ const Value t184973 = P14_80564; ({ const Value t184974[] = {({ const Value t184975[] = {x02_80565, y02_80566, x12_80567, y12_80568}; call(G.bx_3413, undefined, t184975, uint32_t(4)); }), y02_80566, y12_80568, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t184973, NM(201), SITE(120333), t184974, uint32_t(4)); }); });
}
// front 112629
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80750 = c[0]; 
Value B12_80751 = ({ const Value t186064[] = {G.S22_3550, TX(8768)}; call(G.hull4_3544, undefined, t186064, uint32_t(2)); });
(void)({ const Value t186065 = P14_80750; ({ const Value t186066[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t186065, NM(518), SITE(120679), t186066, uint32_t(3)); }); });
(void)({ const Value t186067 = P14_80750; ({ const Value t186068[] = {({ const Value t186069[] = {TX(8769)}; call(G.m_3543, undefined, t186069, uint32_t(1)); }), TX(1414)}; invoke(t186067, NM(166), SITE(120680), t186068, uint32_t(2)); }); });
(void)({ const Value t186070 = P14_80750; ({ const Value t186071[] = {B12_80751}; invoke(t186070, NM(166), SITE(120681), t186071, uint32_t(1)); }); });
(void)({ const Value t186072[] = {P14_80750, B12_80751, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round10_3547, undefined, t186072, uint32_t(6)); });
(void)({ const Value t186073 = P14_80750; ({ const Value t186074[] = {({ const Value t186075[] = {TX(8770)}; call(G.m_3543, undefined, t186075, uint32_t(1)); }), TX(1414)}; invoke(t186073, NM(166), SITE(120682), t186074, uint32_t(2)); }); });
(void)({ const Value t186076 = P14_80750; ({ const Value t186077[] = {({ const Value t186078[] = {TX(8771)}; call(G.m_3543, undefined, t186078, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t186076, NM(201), SITE(120683), t186077, uint32_t(4)); }); });
(void)({ const Value t186079 = P14_80750; ({ const Value t186080[] = {({ const Value t186081[] = {TX(8772)}; call(G.m_3543, undefined, t186081, uint32_t(1)); }), TX(1414), Value(0.6)}; invoke(t186079, NM(166), SITE(120684), t186080, uint32_t(3)); }); });
(void)({ const Value t186082 = P14_80750; ({ const Value t186083[] = {({ const Value t186084[] = {TX(8773)}; call(G.s_3542, undefined, t186084, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t186082, NM(1753), SITE(120685), t186083, uint32_t(4)); }); });
Value K_80752 = ({ const Value t186085[] = {TX(8774)}; call(G.m_3543, undefined, t186085, uint32_t(1)); });
(void)({ const Value t186086 = P14_80750; ({ const Value t186087[] = {K_80752, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1406), Value(0.22)}), listed({Value(0.35), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.42)})})}; invoke(t186086, NM(201), SITE(120686), t186087, uint32_t(4)); }); });
(void)({ const Value t186088 = P14_80750; ({ const Value t186089[] = {({ const Value t186090[] = {TX(8775)}; call(G.s_3542, undefined, t186090, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t186088, NM(1754), SITE(120687), t186089, uint32_t(4)); }); });
(void)({ const Value t186091 = P14_80750; ({ const Value t186092[] = {({ const Value t186093[] = {TX(8776)}; call(G.s_3542, undefined, t186093, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.7)}; invoke(t186091, NM(1753), SITE(120688), t186092, uint32_t(4)); }); });
(void)({ const Value t186094 = P14_80750; ({ const Value t186095[] = {({ const Value t186096[] = {TX(8777)}; call(G.s_3542, undefined, t186096, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(0.6), TX(1406), Value(0.28)}), listed({Value(1.0), TX(1406), Value(0.05)})})}; invoke(t186094, NM(1754), SITE(120689), t186095, uint32_t(4)); }); });
(void)({ const Value t186097 = P14_80750; ({ const Value t186098[] = {({ const Value t186099[] = {TX(8778)}; call(G.s_3542, undefined, t186099, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.85)}; invoke(t186097, NM(168), SITE(120690), t186098, uint32_t(4)); }); });
(void)({ const Value t186100 = P14_80750; ({ const Value t186101[] = {({ const Value t186102[] = {TX(8779)}; call(G.s_3542, undefined, t186102, uint32_t(1)); }), TX(1414)}; invoke(t186100, NM(76), SITE(120691), t186101, uint32_t(2)); }); });
(void)({ const Value t186103 = P14_80750; ({ const Value t186104[] = {({ const Value t186105[] = {TX(8780)}; call(G.s_3542, undefined, t186105, uint32_t(1)); }), TX(1414), Value(0.9)}; invoke(t186103, NM(76), SITE(120692), t186104, uint32_t(3)); }); });
Value L2_80753 = ({ const Value t186106[] = {TX(8781)}; call(G.s_3542, undefined, t186106, uint32_t(1)); });
(void)({ const Value t186107 = P14_80750; ({ const Value t186108[] = {L2_80753, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t186107, NM(76), SITE(120693), t186108, uint32_t(2)); }); });
(void)({ const Value t186109 = P14_80750; ({ const Value t186110[] = {L2_80753, Value(0.4), TX(2429), Value(0.9)}; invoke(t186109, NM(1753), SITE(120694), t186110, uint32_t(4)); }); });
(void)({ const Value t186111 = P14_80750; ({ const Value t186112[] = {L2_80753, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t186111, NM(1754), SITE(120695), t186112, uint32_t(4)); }); });
(void)({ const Value t186113 = P14_80750; ({ const Value t186114[] = {TX(173), ({ const Value t186115[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring3_3545, undefined, t186115, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t186113, NM(225), SITE(120696), t186114, uint32_t(3)); }); });
(void)({ const Value t186116 = P14_80750; ({ const Value t186117[] = {({ const Value t186118[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring3_3545, undefined, t186118, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t186116, NM(1753), SITE(120697), t186117, uint32_t(4)); }); });
(void)({ const Value t186119 = P14_80750; ({ const Value t186120[] = {TX(8301), ({ const Value t186121[] = {TX(8782)}; call(G.s_3542, undefined, t186121, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t186119, NM(225), SITE(120698), t186120, uint32_t(3)); }); });
{ double y_80755 = 67.6;
for (; (y_80755 < 76.4); (void)(y_80755 = (y_80755 + 1.45))) {
(void)({ const Value t186123 = P14_80750; ({ const Value t186124[] = {glue({TX(8783), Value(y_80755), TX(8784), Value(y_80755)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t186123, NM(1753), SITE(120699), t186124, uint32_t(4)); }); });
} }
(void)({ const Value t186125 = P14_80750; ({ const Value t186126[] = {TX(1838), ({ const Value t186127[] = {TX(8785)}; call(G.s_3542, undefined, t186127, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t186125, NM(225), SITE(120700), t186126, uint32_t(3)); }); });
(void)({ const Value t186128[] = {P14_80750, B12_80751, Value(44.0), Value(54.0), TX(1345), Value(0.2)}; call(G.band3_3548, undefined, t186128, uint32_t(6)); });
(void)({ const Value t186129[] = {P14_80750, B12_80751, Value(18.0), Value(30.0), TX(1345), Value(0.16)}; call(G.band3_3548, undefined, t186129, uint32_t(6)); });
(void)({ const Value t186130 = P14_80750; ({ const Value t186131[] = {({ const Value t186132[] = {TX(8786)}; call(G.s_3542, undefined, t186132, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.32)}; invoke(t186130, NM(168), SITE(120701), t186131, uint32_t(4)); }); });
Value M7_80754 = ({ const Value t186133[] = {TX(8787)}; call(G.m_3543, undefined, t186133, uint32_t(1)); });
(void)({ const Value t186134 = P14_80750; ({ const Value t186135[] = {M7_80754, TX(1414)}; invoke(t186134, NM(166), SITE(120702), t186135, uint32_t(2)); }); });
(void)({ const Value t186136 = P14_80750; ({ const Value t186137[] = {M7_80754, Value(0.5), TX(2429), Value(0.8)}; invoke(t186136, NM(168), SITE(120703), t186137, uint32_t(4)); }); });
(void)({ const Value t186138 = P14_80750; ({ const Value t186139[] = {({ const Value t186140[] = {TX(8788)}; call(G.s_3542, undefined, t186140, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t186138, NM(1754), SITE(120704), t186139, uint32_t(4)); }); });
{ double x_80756 = 32.0;
for (; (x_80756 < 70.0); (void)(x_80756 = (x_80756 + 2.4))) {
(void)({ const Value t186142 = P14_80750; ({ const Value t186143[] = {glue({TX(1625), Value(x_80756), TX(8789), Value(x_80756), TX(8790)}), Value(0.25), TX(1414), Value(0.7)}; invoke(t186142, NM(1753), SITE(120705), t186143, uint32_t(4)); }); });
} }
(void)({ const Value t186144 = P14_80750; ({ const Value t186145[] = {({ const Value t186146[] = {TX(8791)}; call(G.m_3543, undefined, t186146, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t186144, NM(166), SITE(120706), t186145, uint32_t(2)); }); });
(void)({ const Value t186147 = P14_80750; ({ const Value t186148[] = {({ const Value t186149[] = {TX(8792)}; call(G.s_3542, undefined, t186149, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t186147, NM(1753), SITE(120707), t186148, uint32_t(4)); }); });
(void)({ const Value t186150 = P14_80750; ({ const Value t186151[] = {({ const Value t186152[] = {TX(8793)}; call(G.s_3542, undefined, t186152, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t186150, NM(1753), SITE(120708), t186151, uint32_t(4)); }); });
(void)({ const Value t186153 = P14_80750; ({ const Value t186154[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t186153, NM(547), SITE(120709), t186154, uint32_t(4)); }); });
(void)({ const Value t186155 = P14_80750; ({ const Value t186156[] = {({ const Value t186157[] = {TX(8794)}; call(G.s_3542, undefined, t186157, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t186155, NM(1753), SITE(120710), t186156, uint32_t(4)); }); });
return undefined;
}
// redTurn 114677
Value w13895(const Call& c) { (void)c;     Value P14_81386 = c[0]; Value d_81387 = c[1]; 
Value t_81388 = (equal(get(get(P14_81386, NM(94), SITE(122128)), NM(190), SITE(122129)), TX(8302)) ? Value(1.0) : ({ const Value t190250 = ({ Value t190248; t190248 = ({ const Value t190249 = get(get(P14_81386, NM(94), SITE(122125)), NM(190), SITE(122126)); if (t190249.none()) goto L190247; get(t190249, NM(341), SITE(122127)); }); L190247: t190248; }); truthy(t190250) ? t190250 : Value(0.0); }));
if (less(t_81388, Value(0.01), 1)) {
(void)({ const Value t190251 = P14_81386; ({ const Value t190252[] = {d_81387, listed({Value(255.0), Value(72.0), Value(56.0)}), t_81388}; invoke(t190251, NM(76), SITE(122130), t190252, uint32_t(3)); }); });
}
return undefined;
}
// f3 117697
Value f14009(double d_81990, Value x_81988) { 
return glue({TX(1625), Value((num(add(x_81988, Value(0.2))) - d_81990)), TX(25), Value((66.6 - d_81990)), TX(2426), add(add(x_81988, Value(6.2)), Value(d_81990)), TX(25), Value((66.6 - d_81990)), TX(2442), add(add(x_81988, Value(6.8)), Value(d_81990)), TX(25), Value((66.6 - d_81990)), TX(190), add(add(x_81988, Value(7.0)), Value(d_81990)), TX(25), Value((67.0 - d_81990)), TX(190), add(add(x_81988, Value(7.0)), Value(d_81990)), TX(25), Value(67.6), TX(2442), add(add(x_81988, Value(6.8)), Value(d_81990)), TX(10716), add(add(x_81988, Value(7.6)), Value(d_81990)), TX(10717), add(add(x_81988, Value(8.6)), Value(d_81990)), TX(25), Value(78.6), TX(2442), add(add(x_81988, Value(8.8)), Value(d_81990)), TX(25), Value((79.4 + d_81990)), TX(190), add(add(x_81988, Value(8.4)), Value(d_81990)), TX(25), Value((79.8 + d_81990)), TX(190), add(add(x_81988, Value(7.6)), Value(d_81990)), TX(25), Value((79.8 + d_81990)), TX(2426), Value((num(add(x_81988, Value(2.6))) - d_81990)), TX(25), Value((79.8 + d_81990)), TX(2442), Value((num(add(x_81988, Value(1.8))) - d_81990)), TX(25), Value((79.8 + d_81990)), TX(190), Value((num(add(x_81988, Value(1.4))) - d_81990)), TX(25), Value((79.4 + d_81990)), TX(190), Value((num(add(x_81988, Value(1.2))) - d_81990)), TX(10718), Value((num(add(x_81988, Value(0.2))) - d_81990)), TX(10717), Value(((num(x_81988) - 0.6) - d_81990)), TX(10716), Value(((num(x_81988) - 0.6) - d_81990)), TX(10719), Value(((num(x_81988) - 0.6) - d_81990)), TX(25), Value((67.0 - d_81990)), TX(190), Value(((num(x_81988) - 0.4) - d_81990)), TX(25), Value((66.6 - d_81990)), TX(190), Value((num(add(x_81988, Value(0.2))) - d_81990)), TX(25), Value((66.6 - d_81990)), TX(2427)});
}
// dim10 118302
Value f14033(Value d_82117, double y02_82118, double y12_82119, Value s2_82120, Value P14_82111) { 
return ({ const Value t197203 = P14_82111; ({ const Value t197204[] = {d_82117, Value(y02_82118), Value(y12_82119), ({ const Value t197205 = s2_82120; ({ const Value t197206[] = {Value(function(w14034, "", 1, {}, 2))}; invoke(t197205, NM(41), SITE(124605), t197206, uint32_t(1)); }); })}; invoke(t197203, NM(201), SITE(124606), t197204, uint32_t(4)); }); });
}
// draw 122594
Value w14205(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83245 = c[0]; 
(void)({ const Value t204811[] = {P14_83245, Value(3.8), Value(25.0)}; call(G.stalks_3581, undefined, t204811, uint32_t(3)); });
Value c2_83246 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t204812(listed({Value((-1.0)), Value(1.0)})); t204812.next();) { Value k_83248 = t204812.now();
{
(void)({ const Value t204813[] = {P14_83245, listed({listed({Value((num(k_83248) * 6.0)), Value(2.6)}), listed({Value((num(k_83248) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_83246}; call(G.spoke2_3579, undefined, t204813, uint32_t(5)); });
(void)({ const Value t204814[] = {P14_83245, listed({listed({Value((num(k_83248) * 6.0)), Value((-5.0))}), listed({Value((num(k_83248) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_83246}; call(G.spoke2_3579, undefined, t204814, uint32_t(5)); });
}
}
(void)({ const Value t204815[] = {P14_83245, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3578, undefined, t204815, uint32_t(4)); });
Value h4_83247 = ({ const Value t204816[] = {TX(12450)}; call(G.half2_3567, undefined, t204816, uint32_t(1)); });
(void)({ const Value t204817 = P14_83245; ({ const Value t204818[] = {h4_83247, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t204817, NM(201), SITE(127495), t204818, uint32_t(4)); }); });
(void)({ const Value t204819 = P14_83245; ({ const Value t204820[] = {h4_83247, Value(0.45), TX(1414), Value(0.8)}; invoke(t204819, NM(168), SITE(127496), t204820, uint32_t(4)); }); });
(void)({ const Value t204821 = P14_83245; ({ const Value t204822[] = {({ const Value t204823[] = {TX(12451)}; call(G.arch2_3568, undefined, t204823, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.55)}; invoke(t204821, NM(168), SITE(127497), t204822, uint32_t(4)); }); });
return undefined;
}
// draw 123917
Value w14267(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83684 = c[0]; Value L2_83685 = c[1]; Value X_83686 = c[2]; 
(void)({ const Value t207342[] = {P14_83684, L2_83685, X_83686, made(SHAPE(1965), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_3743, undefined, t207342, uint32_t(4)); });
return undefined;
}
// one 125041
Value w14428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t208829 = listOf(c[0]); Value what_84337 = element(t208829, 0.0); Value a2_84338 = element(t208829, 1.0); Value b_84339 = element(t208829, 2.0); Value c2_84340 = element(t208829, 3.0); Value d_84341 = element(t208829, 4.0); Value e_84342 = element(t208829, 5.0); Value f3_84343 = element(t208829, 6.0); 
const Value t208830 = self; needObject(t208830); Value gl_84344 = get(t208830, NM(286), SITE(129137)); Value o_84345 = get(t208830, NM(94), SITE(129138));
{ const Value t208831 = what_84337; int t208832 = -1; if (t208832 < 0 && equal(t208831, TX(1394))) t208832 = 0; if (t208832 < 0 && equal(t208831, TX(12869))) t208832 = 1; if (t208832 < 0 && equal(t208831, TX(647))) t208832 = 2; if (t208832 < 0 && equal(t208831, TX(12870))) t208832 = 3; if (t208832 < 0 && equal(t208831, TX(4377))) t208832 = 4; if (t208832 < 0 && equal(t208831, TX(3561))) t208832 = 5; if (t208832 < 0 && equal(t208831, TX(12871))) t208832 = 6; if (t208832 < 0 && equal(t208831, TX(1258))) t208832 = 7; if (t208832 < 0 && equal(t208831, TX(12872))) t208832 = 8; if (t208832 < 0 && equal(t208831, TX(2441))) t208832 = 9; if (t208832 < 0 && equal(t208831, TX(12873))) t208832 = 10; if (t208832 < 0 && equal(t208831, TX(12875))) t208832 = 11; if (t208832 < 0 && equal(t208831, TX(12877))) t208832 = 12; if (t208832 < 0 && equal(t208831, TX(4627))) t208832 = 13; if (t208832 < 0 && equal(t208831, TX(2413))) t208832 = 14; if (t208832 < 0 && equal(t208831, TX(12878))) t208832 = 15; if (t208832 < 0 && equal(t208831, TX(12876))) t208832 = 16; switch (t208832) {
case 0: {
(void)({ const Value t208833 = o_84345; ({ const Value t208834[] = {a2_84338, ({ const Value t208835 = gl_84344; ({ const Value t208836[] = {b_84339, c2_84340}; invoke(t208835, NM(1694), SITE(129139), t208836, uint32_t(2)); }); })}; invoke(t208833, NM(162), SITE(129140), t208834, uint32_t(2)); }); });
return get(c2_84340, NM(2941), SITE(129141));
}
case 1: {
(void)({ const Value t208837 = o_84345; ({ const Value t208838[] = {a2_84338, ({ const Value t208839 = gl_84344; ({ const Value t208840[] = {b_84339, c2_84340, d_84341}; invoke(t208839, NM(1302), SITE(129142), t208840, uint32_t(3)); }); })}; invoke(t208837, NM(162), SITE(129143), t208838, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t208841 = gl_84344; ({ const Value t208842[] = {({ const Value t208843 = o_84345; ({ const Value t208844[] = {a2_84338}; invoke(t208843, NM(159), SITE(129144), t208844, uint32_t(1)); }); }), b_84339, c2_84340, d_84341, e_84342, f3_84343}; invoke(t208841, NM(2778), SITE(129145), t208842, uint32_t(6)); }); });
return get(b_84339, NM(2941), SITE(129146));
}
case 3: {
(void)({ const Value t208845 = gl_84344; ({ const Value t208846[] = {({ const Value t208847 = o_84345; ({ const Value t208848[] = {a2_84338}; invoke(t208847, NM(159), SITE(129147), t208848, uint32_t(1)); }); })}; invoke(t208845, NM(2913), SITE(129148), t208846, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t208849 = get(self, NM(1624), SITE(129149)); ({ const Value t208850[] = {listed({({ const Value t208851 = global(NM(1009), SITE(129150)); invoke(t208851, NM(919), SITE(129151), nullptr, uint32_t(0)); }), what_84337, ({ const Value t208852 = o_84345; ({ const Value t208853[] = {a2_84338}; invoke(t208852, NM(159), SITE(129152), t208853, uint32_t(1)); }); })})}; invoke(t208849, NM(5), SITE(129153), t208850, uint32_t(1)); }); });
(void)({ const Value t208854 = o_84345; ({ const Value t208855[] = {a2_84338}; invoke(t208854, NM(476), SITE(129154), t208855, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t208856 = a2_84338; set(self, NM(2387), t208856, SITE(129155)); t208856; });
return Value(0.0);
}
case 7: {
(void)({ Value t208858; t208858 = ({ const Value t208859 = get(self, NM(295), SITE(129156)); if (t208859.none()) goto L208857; ({ const Value t208860[] = {a2_84338, b_84339}; invoke(t208859, NM(2005), SITE(129157), t208860, uint32_t(2)); }); }); L208857: t208858; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t208861 = get(self, NM(295), SITE(129158)); !truthy(t208861) ? t208861 : Value(equal(a2_84338, get(get(self, NM(295), SITE(129159)), NM(2555), SITE(129160)))); }))) {
(void)({ Value t208864 = get(self, NM(295), SITE(129163)); ({ const double t208863 = Jmax(num(({ const Value t208862 = get(get(self, NM(295), SITE(129161)), NM(2388), SITE(129162)); truthy(t208862) ? t208862 : Value(0.0); })), num(b_84339)); set(t208864, NM(2388), Value(t208863), SITE(129164)); t208863; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_84346 = ({ const Value t208865 = get(self, NM(1375), SITE(129165)); ({ const Value t208866[] = {a2_84338}; invoke(t208865, NM(159), SITE(129166), t208866, uint32_t(1)); }); });
if (truthy(q2_84346)) {
(void)({ const Value t208870 = ({ const Value t208868 = ({ const Value t208867 = b_84339; truthy(t208867) ? t208867 : Value(array()); }); ({ const Value t208869[] = {Value(function(w14429, "", 1, {o_84345}, 2))}; invoke(t208868, NM(41), SITE(129167), t208869, uint32_t(1)); }); }); set(q2_84346, NM(511), t208870, SITE(129168)); t208870; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t208871 = global(NM(2184), SITE(129169)); ({ const Value t208872[] = {TX(8296), a2_84338}; invoke(t208871, NM(58), SITE(129170), t208872, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_84338, get(self, NM(2366), SITE(129171)))) {
(void)({ const Value t208873 = element(self, b_84339); ({ const Value t208874[] = {c2_84340, ({ Obj* t208875 = object(8); copyInto(t208875, d_84341); t208875->put(NM(117), c2_84340); t208875->put(NM(63), ({ const Value t208876 = o_84345; ({ const Value t208877[] = {get(d_84341, NM(63), SITE(129172))}; invoke(t208876, NM(159), SITE(129173), t208877, uint32_t(1)); }); })); t208875->put(NM(391), ({ const Value t208878 = o_84345; ({ const Value t208879[] = {get(d_84341, NM(391), SITE(129174))}; invoke(t208878, NM(159), SITE(129175), t208879, uint32_t(1)); }); })); t208875->put(NM(2290), ({ const Value t208880 = o_84345; ({ const Value t208881[] = {get(d_84341, NM(2290), SITE(129176))}; invoke(t208880, NM(159), SITE(129177), t208881, uint32_t(1)); }); })); t208875->put(NM(871), ({ const Value t208882 = o_84345; ({ const Value t208883[] = {get(d_84341, NM(871), SITE(129178))}; invoke(t208882, NM(159), SITE(129179), t208883, uint32_t(1)); }); })); t208875->put(NM(2983), ({ const Value t208884 = o_84345; ({ const Value t208885[] = {get(d_84341, NM(2983), SITE(129180))}; invoke(t208884, NM(159), SITE(129181), t208885, uint32_t(1)); }); })); t208875->put(NM(419), ({ const Value t208891 = ({ Value t208887; t208887 = ({ const Value t208890 = ({ const Value t208888 = element(self, b_84339); ({ const Value t208889[] = {c2_84340}; invoke(t208888, NM(159), SITE(129182), t208889, uint32_t(1)); }); }); if (t208890.none()) goto L208886; get(t208890, NM(1254), SITE(129183)); }); L208886: t208887; }); truthy(t208891) ? t208891 : Value(array()); })); Value{t208875}; })}; invoke(t208873, NM(162), SITE(129184), t208874, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_84350 = ({ const bool t208894 = equal(a2_84338, get(self, NM(2366), SITE(129185))); !t208894 ? Value(t208894) : ({ const Value t208892 = element(self, b_84339); ({ const Value t208893[] = {c2_84340}; invoke(t208892, NM(159), SITE(129186), t208893, uint32_t(1)); }); }); });
if (truthy(({ const Value t208901 = ({ const Value t208895 = q2_84350; !truthy(t208895) ? t208895 : Value(equal(b_84339, TX(4278))); }); !truthy(t208901) ? t208901 : Value(({ Value t208900 = get(q2_84350, NM(64), SITE(129187)); less(t208900, add(({ const Value t208899 = ({ Value t208897; t208897 = ({ const Value t208898 = get(self, NM(1252), SITE(129188)); if (t208898.none()) goto L208896; get(t208898, NM(64), SITE(129189)); }); L208896: t208897; }); truthy(t208899) ? t208899 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t208902 = true; set(q2_84350, NM(365), Value(t208902), SITE(129190)); t208902; });
} else {
if (truthy(q2_84350)) {
(void)({ const Value t208903 = element(self, b_84339); ({ const Value t208904[] = {c2_84340}; invoke(t208903, NM(476), SITE(129191), t208904, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_84351 = ({ const bool t208907 = equal(a2_84338, get(self, NM(2366), SITE(129192))); !t208907 ? Value(t208907) : ({ const Value t208905 = get(self, NM(183), SITE(129193)); ({ const Value t208906[] = {b_84339}; invoke(t208905, NM(159), SITE(129194), t208906, uint32_t(1)); }); }); });
if (truthy(q2_84351)) {
{
(void)({ const Value t208910 = ({ const Value t208908 = o_84345; ({ const Value t208909[] = {c2_84340}; invoke(t208908, NM(159), SITE(129195), t208909, uint32_t(1)); }); }); set(q2_84351, NM(812), t208910, SITE(129196)); t208910; });
(void)({ const Value t208913 = ({ const Value t208911 = o_84345; ({ const Value t208912[] = {d_84341}; invoke(t208911, NM(159), SITE(129197), t208912, uint32_t(1)); }); }); set(q2_84351, NM(3072), t208913, SITE(129198)); t208913; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_84352 = ({ const bool t208916 = equal(a2_84338, get(self, NM(2366), SITE(129199))); !t208916 ? Value(t208916) : ({ const Value t208914 = get(self, NM(183), SITE(129200)); ({ const Value t208915[] = {b_84339}; invoke(t208914, NM(159), SITE(129201), t208915, uint32_t(1)); }); }); });
if (truthy(q2_84352)) {
{
(void)({ const Value t208919 = ({ const Value t208917 = o_84345; ({ const Value t208918[] = {c2_84340}; invoke(t208917, NM(159), SITE(129202), t208918, uint32_t(1)); }); }); set(q2_84352, NM(1706), t208919, SITE(129203)); t208919; });
(void)({ const Value t208922 = ({ const Value t208920 = o_84345; ({ const Value t208921[] = {d_84341}; invoke(t208920, NM(159), SITE(129204), t208921, uint32_t(1)); }); }); set(q2_84352, NM(3073), t208922, SITE(129205)); t208922; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_84353 = ({ const bool t208925 = equal(a2_84338, get(self, NM(2366), SITE(129206))); !t208925 ? Value(t208925) : ({ const Value t208923 = element(self, b_84339); ({ const Value t208924[] = {c2_84340}; invoke(t208923, NM(159), SITE(129207), t208924, uint32_t(1)); }); }); });
if (truthy(q2_84353)) {
(void)({ Value t208942 = get(q2_84353, NM(419), SITE(129222)); ({ const Value t208941 = (truthy(({ Value t208939; t208939 = ({ const Value t208940 = e_84342; if (t208940.none()) goto L208938; get(t208940, NM(768), SITE(129221)); }); L208938: t208939; })) ? e_84342 : ({ const Value t208937 = e_84342; !truthy(t208937) ? t208937 : ({ Obj* t208926 = object(7); t208926->put(NM(200), ({ const Value t208927 = o_84345; ({ const Value t208928[] = {get(e_84342, NM(200), SITE(129208))}; invoke(t208927, NM(159), SITE(129209), t208928, uint32_t(1)); }); })); t208926->put(NM(423), ({ const Value t208929 = o_84345; ({ const Value t208930[] = {get(e_84342, NM(423), SITE(129210))}; invoke(t208929, NM(159), SITE(129211), t208930, uint32_t(1)); }); })); t208926->put(NM(1016), ({ const Value t208931 = o_84345; ({ const Value t208932[] = {get(e_84342, NM(1016), SITE(129212))}; invoke(t208931, NM(159), SITE(129213), t208932, uint32_t(1)); }); })); t208926->put(NM(104), ({ const Value t208933 = o_84345; ({ const Value t208934[] = {get(e_84342, NM(104), SITE(129214))}; invoke(t208933, NM(159), SITE(129215), t208934, uint32_t(1)); }); })); { const Name k_ = nameOf((truthy(get(e_84342, NM(3008), SITE(129216))) ? TX(12883) : TX(146))); t208926->put(k_, ({ const Value t208935 = o_84345; ({ const Value t208936[] = {get(e_84342, NM(221), SITE(129217))}; invoke(t208935, NM(159), SITE(129218), t208936, uint32_t(1)); }); })); } t208926->put(NM(90), get(e_84342, NM(90), SITE(129219))); t208926->put(NM(190), get(e_84342, NM(190), SITE(129220))); Value{t208926}; }); })); put(t208942, d_84341, t208941); t208941; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_84338, get(self, NM(2366), SITE(129223)))) {
{
Value q2_84354 = c2_84340; Value m3_84355 = (truthy(get(q2_84354, NM(958), SITE(129240))) ? ({ const Value t208943 = o_84345; ({ const Value t208944[] = {get(q2_84354, NM(200), SITE(129224))}; invoke(t208943, NM(159), SITE(129225), t208944, uint32_t(1)); }); }) : ({ const Value t208945 = gl_84344; ({ const Value t208946[] = {TX(2382), ({ const Value t208947[] = {listed({get(q2_84354, NM(304), SITE(129226)), get(q2_84354, NM(611), SITE(129227)), Value(0.0), Value(0.0), Value(1.0), get(q2_84354, NM(610), SITE(129228)), get(q2_84354, NM(611), SITE(129229)), Value(0.0), Value(1.0), Value(1.0), get(q2_84354, NM(610), SITE(129230)), get(q2_84354, NM(612), SITE(129231)), Value(0.0), Value(1.0), Value(0.0), get(q2_84354, NM(304), SITE(129232)), get(q2_84354, NM(611), SITE(129233)), Value(0.0), Value(0.0), Value(1.0), get(q2_84354, NM(610), SITE(129234)), get(q2_84354, NM(612), SITE(129235)), Value(0.0), Value(1.0), Value(0.0), get(q2_84354, NM(304), SITE(129236)), get(q2_84354, NM(612), SITE(129237)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(490), SITE(129238)), t208947, uint32_t(1)); })}; invoke(t208945, NM(1694), SITE(129239), t208946, uint32_t(2)); }); }));
Value was_84356 = ({ const Value t208948 = get(self, NM(312), SITE(129241)); ({ const Value t208949[] = {b_84339}; invoke(t208948, NM(159), SITE(129242), t208949, uint32_t(1)); }); });
if (truthy(({ const Value t208950 = was_84356; !truthy(t208950) ? t208950 : Value(!truthy(get(was_84356, NM(958), SITE(129243)))); }))) {
(void)({ const Value t208951 = gl_84344; ({ const Value t208952[] = {get(was_84356, NM(200), SITE(129244))}; invoke(t208951, NM(450), SITE(129245), t208952, uint32_t(1)); }); });
}
(void)({ const Value t208953 = get(self, NM(312), SITE(129246)); ({ const Value t208954[] = {b_84339, ({ Obj* t208955 = object(4); copyInto(t208955, q2_84354); t208955->put(NM(104), ({ const Value t208956 = o_84345; ({ const Value t208957[] = {get(q2_84354, NM(104), SITE(129247))}; invoke(t208956, NM(159), SITE(129248), t208957, uint32_t(1)); }); })); t208955->put(NM(423), ({ const Value t208958 = o_84345; ({ const Value t208959[] = {get(q2_84354, NM(423), SITE(129249))}; invoke(t208958, NM(159), SITE(129250), t208959, uint32_t(1)); }); })); t208955->put(NM(200), m3_84355); Value{t208955}; })}; invoke(t208953, NM(162), SITE(129251), t208954, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// function 125405
Value w14465(const Call& c) { (void)c;     Value h4_84494 = c[0]; 
return listed({h4_84494, Value(true)});
}
// function 125506
Value w14478(const Call& c) { (void)c;     Value q2_84600 = c[0]; 
return Value(equal(get(q2_84600, NM(9), SITE(129659)), TX(144)));
}
// function 126534
Value w14548(const Call& c) { Globals& G = *now_; (void)c;   const Value o_85130 = c.fn->held_()[0]; const Value H6_85106 = c.fn->held_()[1];   
return ({ const Value t211007[] = {({ Obj* t211008 = object(2); copyInto(t211008, o_85130); t211008->put(NM(96), Value(1.0)); Value{t211008}; }), H6_85106}; call(G.stands2_3840, undefined, t211007, uint32_t(2)); });
}
// function 126810
Value w14584(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_85361 = c[0]; 
return ({ const Value t211449 = get(self, NM(1740), SITE(131399)); ({ const Value t211450[] = {({ Obj* t211451 = object(2); copyInto(t211451, q2_85361); t211451->put(NM(103), ({ const Value t211452 = self; ({ const Value t211453[] = {get(q2_85361, NM(103), SITE(131400))}; invoke(t211452, NM(1052), SITE(131401), t211453, uint32_t(1)); }); })); Value{t211451}; })}; invoke(t211449, NM(3071), SITE(131402), t211450, uint32_t(1)); }); });
}
// cell 127646
Value w14680(const Call& c) { (void)c;     Value p_85881 = c[0]; Value x_85882 = c[1]; Value y_85883 = c[2]; Value h4_85884 = c[3]; Value c2_85885 = c[4]; Value w_85886 = c[5]; 
double q2_85887 = (num(h4_85884) / 2.0);
(void)({ const Value t212969 = c2_85885; set(get(p_85881, NM(0), SITE(132770)), NM(140), t212969, SITE(132771)); t212969; });
(void)({ const Value t212970 = w_85886; set(get(p_85881, NM(0), SITE(132772)), NM(144), t212970, SITE(132773)); t212970; });
(void)({ const Value t212971 = get(p_85881, NM(0), SITE(132774)); ({ const Value t212972[] = {Value((num(x_85882) - (q2_85887 * 0.9))), Value((num(y_85883) - (q2_85887 * 0.4))), Value((q2_85887 * 1.8)), Value((q2_85887 * 1.1))}; invoke(t212971, NM(338), SITE(132775), t212972, uint32_t(4)); }); });
for (Walk t212973(listed({Value((-1.0)), Value(1.0)})); t212973.next();) { Value m3_85888 = t212973.now();
{
(void)({ const Value t212974 = p_85881; ({ const Value t212975[] = {c2_85885, w_85886, add(x_85882, Value(((num(m3_85888) * q2_85887) * 0.5))), Value((num(y_85883) - (q2_85887 * 0.4))), add(x_85882, Value(((num(m3_85888) * q2_85887) * 0.5))), Value((num(y_85883) - (q2_85887 * 0.7)))}; invoke(t212974, NM(204), SITE(132776), t212975, uint32_t(6)); }); });
(void)({ const Value t212976 = p_85881; ({ const Value t212977[] = {c2_85885, w_85886, Value((num(add(x_85882, Value(((num(m3_85888) * q2_85887) * 0.5)))) - (q2_85887 * 0.2))), add(y_85883, Value((q2_85887 * 0.15))), add(add(x_85882, Value(((num(m3_85888) * q2_85887) * 0.5))), Value((q2_85887 * 0.2))), add(y_85883, Value((q2_85887 * 0.15)))}; invoke(t212976, NM(204), SITE(132777), t212977, uint32_t(6)); }); });
}
}
(void)({ const Value t212978 = p_85881; ({ const Value t212979[] = {c2_85885, w_85886, add(x_85882, Value((q2_85887 * 0.5))), Value((num(y_85883) - (q2_85887 * 0.05))), add(x_85882, Value((q2_85887 * 0.5))), add(y_85883, Value((q2_85887 * 0.35)))}; invoke(t212978, NM(204), SITE(132778), t212979, uint32_t(6)); }); });
return undefined;
}
// chief 128108
Value w14723(const Call& c) { Globals& G = *now_; (void)c;     Value i_86079 = c[0]; Value C4_86080 = c[1]; 
Value dial_86081 = ({ const Value t213297 = ({ Value t213295; t213295 = ({ const Value t213296 = C4_86080; if (t213296.none()) goto L213294; get(t213296, NM(1956), SITE(133038)); }); L213294: t213295; }); truthy(t213297) ? t213297 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L2_86082 = ({ const Value t213298[] = {i_86079}; call(G.norm2_3894, undefined, t213298, uint32_t(1)); }); Value on13_86083 = ({ const Value t213299 = L2_86082; ({ const Value t213300[] = {Value(function(w14724, "", 1, {}, 2))}; invoke(t213299, NM(480), SITE(133039), t213300, uint32_t(1)); }); });
if ((less(on13_86083, Value(0.0), 3) && !equal(get(element(L2_86082, on13_86083), NM(1889), SITE(133040)), TX(4762)))) {
{
Value c3_86087 = element(L2_86082, on13_86083);
return made(SHAPE(2035), {(truthy(get(c3_86087, NM(518), SITE(133045))) ? ({ Value t213301 = get(get(C4_86080, NM(518), SITE(133041)), NM(0), SITE(133042)); add(t213301, get(c3_86087, NM(0), SITE(133043))); }) : get(c3_86087, NM(0), SITE(133044))), (truthy(get(c3_86087, NM(518), SITE(133050))) ? ({ Value t213302 = get(get(C4_86080, NM(518), SITE(133046)), NM(33), SITE(133047)); add(t213302, get(c3_86087, NM(33), SITE(133048))); }) : get(c3_86087, NM(33), SITE(133049))), Value((({ double t213304 = (truthy(get(c3_86087, NM(518), SITE(133052))) ? 99.0 : (num(get(c3_86087, NM(30), SITE(133051))) / 2.0)); Jmin(t213304, ({ Value t213303 = get(c3_86087, NM(167), SITE(133053)); (num(t213303) * (truthy(get(c3_86087, NM(518), SITE(133054))) ? 1.5 : (equal(i_86079, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_86087, NM(3112), SITE(133055))) ? Value((-1.0)) : on13_86083), get(c3_86087, NM(518), SITE(133056)), Value(1.0)});
}
}
Box* n3_86084 = box(({ const Value t213305 = L2_86082; ({ const Value t213306[] = {Value(function(w14725, "", 1, {}, 2))}; invoke(t213305, NM(480), SITE(133057), t213306, uint32_t(1)); }); }));
if (less(n3_86084->v, Value(0.0), 0)) {
{
Box* best2_86089 = box(Value(INFINITY));
(void)({ const Value t213307 = L2_86082; ({ const Value t213308[] = {Value(function(w14726, "", 2, {dial_86081, Value(reinterpret_cast<uint64_t>(best2_86089), 0), Value(reinterpret_cast<uint64_t>(n3_86084), 0)}, 2))}; invoke(t213307, NM(12), SITE(133058), t213308, uint32_t(1)); }); });
}
}
Value c2_86085 = element(L2_86082, n3_86084->v);
return (!truthy(c2_86085) ? made(SHAPE(2036), {element(dial_86081, 0.0), element(dial_86081, 1.0), element(dial_86081, 2.0), Value((-1.0))}) : made(SHAPE(2037), {(truthy(get(c2_86085, NM(1889), SITE(133060))) ? get(c2_86085, NM(0), SITE(133059)) : element(dial_86081, 0.0)), (truthy(get(c2_86085, NM(1889), SITE(133062))) ? get(c2_86085, NM(33), SITE(133061)) : element(dial_86081, 1.0)), (truthy(get(c2_86085, NM(1889), SITE(133065))) ? Value(({ Value t213310 = get(c2_86085, NM(108), SITE(133063)); Jmax(num(t213310), ({ Value t213309 = element(dial_86081, 2.0); Jmin(num(t213309), (num(get(c2_86085, NM(108), SITE(133064))) * 1.1)); })); })) : element(dial_86081, 2.0)), n3_86084->v, get(c2_86085, NM(518), SITE(133066))}));
}
// edge 128706
Value w14794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_86512 = c[0]; 
Value q2_86513 = get(self, NM(529), SITE(133887)); const Value t214236 = listOf(get(q2_86513, NM(173), SITE(133888))); Value uf_86514 = element(t214236, 0.0); Value vf_86515 = element(t214236, 1.0); const Value t214237 = listOf(get(q2_86513, NM(38), SITE(133889))); Value ut_86516 = element(t214237, 0.0); Value vt_86517 = element(t214237, 1.0); const Value t214239 = listOf(({ const Value t214238 = get(q2_86513, NM(271), SITE(133890)); truthy(t214238) ? t214238 : listed({Value(9.0), Value(12.0)}); })); Value wf_86518 = element(t214239, 0.0); Value wt_86519 = element(t214239, 1.0); double m3_86520 = ({ double t214240 = (num(add(vt_86517, Value(4.0))) - num(vf_86515)); (t214240 / (num(vt_86517) - num(vf_86515))); }); Value up6_86521 = listed({({ Value t214244 = ({ const Value t214241[] = {add(uf_86514, Value((num(wf_86518) / 2.0))), add(ut_86516, Value((num(wt_86519) / 2.0))), Value(m3_86520)}; call(G.mix11_3906, undefined, t214241, uint32_t(3)); }); add(t214244, Value(({ double t214243 = ({ double t214242 = (90.0 - num(vt_86517)); (t214242 * (num(ut_86516) - num(uf_86514))); }); (t214243 / (num(vt_86517) - num(vf_86515))); }))); }), Value(94.0)});
return (equal(kind3_86512, TX(1099)) ? listed({up6_86521, listed({add(uf_86514, Value((num(wf_86518) / 2.0))), vf_86515}), listed({add(uf_86514, Value((num(wf_86518) / 2.0))), Value((-120.0))})}) : ({ Arr* t214245 = array(5); t214245->push(up6_86521); t214245->push(listed({add(uf_86514, Value((num(wf_86518) / 2.0))), vf_86515})); t214245->push(listed({add(uf_86514, Value((num(wf_86518) / 2.0))), ({ const Value t214246 = self; ({ const Value t214247[] = {add(uf_86514, Value((num(wf_86518) / 2.0)))}; invoke(t214246, NM(38), SITE(133891), t214247, uint32_t(1)); }); })})); spread(t214245, ({ const Value t214249 = ({ const Value t214248[] = {get(self, NM(741), SITE(133892))}; call(G.list2_3907, undefined, t214248, uint32_t(1)); }); ({ const Value t214250[] = {Value(function(w14795, "", 1, {uf_86514}, 2))}; invoke(t214249, NM(4), SITE(133893), t214250, uint32_t(1)); }); })); t214245->push(listed({element(({ const Value t214252 = ({ const Value t214251[] = {get(self, NM(741), SITE(133894))}; call(G.list2_3907, undefined, t214251, uint32_t(1)); }); ({ const Value t214253[] = {Value((-1.0))}; invoke(t214252, NM(6), SITE(133895), t214253, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t214245}; }));
}
// function 128798
Value w14817(const Call& c) { (void)c;   const Value u_86625 = c.fn->held_()[0]; const Value v_86626 = c.fn->held_()[1];  const Value t214529 = listOf(c[0]); Value x_86640 = element(t214529, 0.0); Value y_86641 = element(t214529, 1.0); 
return listed({add(u_86625, x_86640), add(v_86626, y_86641)});
}
// function 133367
Value w15136(const Call& c) { (void)c;   const Value n3_88189 = c.fn->held_()[0]; const Value x_88173 = c.fn->held_()[1]; const Value ox_88174 = c.fn->held_()[2]; const Value k_88176 = c.fn->held_()[3]; const Value y_88175 = c.fn->held_()[4];  Value p_88203 = c[0]; Value i_88204 = c[1]; 
return ({ const Value t220032 = ({ const Value t220029 = i_88204; !truthy(t220029) ? t220029 : Value(less(i_88204, Value((num(n3_88189) - 1.0)), 0)); }); !truthy(t220032) ? t220032 : ({ const Value t220030 = x_88173; ({ const Value t220031[] = {add(ox_88174, Value((num(element(p_88203, 0.0)) * num(k_88176)))), Value((num(y_88175) - ((num(element(p_88203, 1.0)) - 0.012) * num(k_88176))))}; invoke(t220030, NM(147), SITE(137988), t220031, uint32_t(2)); }); }); });
}
// level 134543
Value w15220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88836 = c[0]; Value box10_88837 = c[1]; Value q2_88838 = c[2]; 
if (!truthy(get(q2_88838, NM(1326), SITE(139419)))) {
return get(q2_88838, NM(246), SITE(139420));
}
if (({ Value t221629 = get(box10_88837, NM(167), SITE(139421)); less(t221629, Value((num(get(box10_88837, NM(30), SITE(139422))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot7_88839 = ({ const Value t221630 = get(q2_88838, NM(173), SITE(139423)); !t221630.none() ? t221630 : Value(6.0); }); Value C4_88840 = ({ const bool t221634 = equal(get(q2_88838, NM(1326), SITE(139424)), Value(2.0)); !t221634 ? Value(t221634) : ({ Value t221632; t221632 = ({ const Value t221633 = element(G.ENDS_3746, i_88836); if (t221633.none()) goto L221631; get(t221633, NM(3204), SITE(139425)); }); L221631: t221632; }); }); Value D9_88841 = ({ Value t221636; t221636 = ({ const Value t221637 = C4_88840; if (t221637.none()) goto L221635; get(t221637, NM(1956), SITE(139426)); }); L221635: t221636; });
if (truthy(({ const Value t221638 = C4_88840; !truthy(t221638) ? t221638 : Value(!truthy(D9_88841)); }))) {
return ({ 0.0; undefined; });
}
double y_88842 = (truthy(C4_88840) ? ({ double t221646 = ({ double t221642 = (num(get(box10_88837, NM(167), SITE(139427))) - num(foot7_88839)); (t221642 - ({ double t221641 = ({ double t221639 = (num(element(D9_88841, 2.0)) * 1.16); (t221639 - num(element(D9_88841, 1.0))); }); (t221641 * num(({ const Value t221640[] = {box10_88837}; call(G.scaleOf_4076, undefined, t221640, uint32_t(1)); }))); })); }); Jmin(t221646, (-num(({ const Value t221643 = G.Cab_3948; ({ const Value t221644[] = {i_88836, box10_88837, ({ const Value t221645[] = {box10_88837}; call(G.scaleOf_4076, undefined, t221645, uint32_t(1)); }), made(SHAPE(2090), {Value(function(w15221, "floor", 2, {foot7_88839, box10_88837}, 2))})}; invoke(t221643, NM(3326), SITE(139428), t221644, uint32_t(4)); }); })))); }) : ({ double t221647 = (num(get(box10_88837, NM(167), SITE(139429))) - num(foot7_88839)); (t221647 - (0.29 * num(get(box10_88837, NM(30), SITE(139430))))); }));
Value low9_88843 = ({ const Value t221648[] = {Value((y_88842 / num(get(box10_88837, NM(167), SITE(139431))))), Value((truthy(C4_88840) ? 0.26 : 0.4)), Value((truthy(C4_88840) ? 0.64 : (truthy(({ const Value t221649[] = {i_88836}; call(G.lensOf_3964, undefined, t221649, uint32_t(1)); })) ? 0.5 : 0.62)))}; call(G.clamp20_4074, undefined, t221648, uint32_t(3)); });
double up6_88844 = ({ double t221651 = ({ Value t221650 = get(self, NM(360), SITE(139432)); (num(t221650) * num(get(self, NM(360), SITE(139433)))); }); (t221651 * (3.0 - (2.0 * num(get(self, NM(360), SITE(139434)))))); }); double high4_88845 = Jmin(num(low9_88843), G.HIGH3_4078);
if (truthy(({ const Value t221654 = ({ const Value t221653 = C4_88840; !truthy(t221653) ? t221653 : ({ const Value t221652 = get(q2_88838, NM(450), SITE(139435)); truthy(t221652) ? t221652 : Value(less(get(self, NM(360), SITE(139436)), Value(0.0), 1)); }); }); !truthy(t221654) ? t221654 : Value(less(Value(high4_88845), low9_88843, 0)); }))) {
(void)({ const Value t221655 = listed({Value((high4_88845 * num(get(box10_88837, NM(167), SITE(139437))))), Value((num(low9_88843) * num(get(box10_88837, NM(167), SITE(139438)))))}); set(self, NM(151), t221655, SITE(139439)); t221655; });
}
return (truthy(C4_88840) ? add(low9_88843, Value(((high4_88845 - num(low9_88843)) * up6_88844))) : low9_88843);
}
// function 136484
Value w15435(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top2_89543 = num(c.fn->held_()[0]); const Value many4_89541 = c.fn->held_()[1]; const Value most_89542 = c.fn->held_()[2]; const Value want_89540 = c.fn->held_()[3]; const Value S37_89544 = c.fn->held_()[4];  Value c3_89551 = c[0]; 
return Value(((((less(get(c3_89551, NM(1022), SITE(142087)), Value(top2_89543), 2) && ({ double t224290 = ({ Value t224289 = get(self, NM(311), SITE(142088)); (num(t224289) - num(({ const Value t224288 = ({ Value t224287 = get(self, NM(2704), SITE(142089)); element(t224287, get(c3_89551, NM(1), SITE(142090))); }); !t224288.none() ? t224288 : Value((-99.0)); }))); }); (t224290 > G.AGAIN_4137); })) && (({ Value t224293 = get(self, NM(104), SITE(142091)); (num(t224293) - num(({ const Value t224292 = ({ Value t224291 = get(self, NM(3388), SITE(142092)); element(t224291, get(c3_89551, NM(1), SITE(142093))); }); !t224292.none() ? t224292 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t224297 = get(c3_89551, NM(947), SITE(142094)); !truthy(t224297) ? t224297 : Value((({ Value t224296 = get(self, NM(104), SITE(142095)); (num(t224296) - num(({ const Value t224295 = ({ Value t224294 = get(self, NM(1939), SITE(142096)); element(t224294, get(c3_89551, NM(947), SITE(142097))); }); !t224295.none() ? t224295 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_89541) || ((less(get(c3_89551, NM(160), SITE(142098)), most_89542, 2) && less(get(c3_89551, NM(160), SITE(142099)), Value((Jmin(num(want_89540), num(S37_89544)) - 2.0)), 3)) && ({ Value t224298 = get(c3_89551, NM(160), SITE(142100)); less(t224298, Value((less(want_89540, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 136591
Value w15457(const Call& c) { (void)c;     Value r_89616 = c[0]; 
return (truthy(get(r_89616, NM(1196), SITE(142348))) ? ({ const Value t224516 = r_89616; invoke(t224516, NM(3439), SITE(142347), nullptr, uint32_t(0)); }) : null);
}
// function 136940
Value w15564(const Call& c) { Globals& G = *now_; (void)c;     Value e_89794 = c[0]; 
return Value(({ Value t225472 = ({ const Value t225470[] = {e_89794, TX(168), TX(1887), TX(13572), TX(7508)}; call(G.at11_4146, undefined, t225470, uint32_t(5)); }); (num(t225472) * num(({ Value t225471 = get(e_89794, NM(300), SITE(143013)); add(t225471, Value((0.3 * num(get(e_89794, NM(3473), SITE(143014)))))); }))); }));
}
// function 136974
Value w15596(const Call& c) { (void)c;     Value e_89826 = c[0]; 
return Value(({ Value t225659 = ({ const Value t225655 = e_89826; ({ const Value t225656[] = {TX(7673)}; invoke(t225655, NM(6), SITE(143105), t225656, uint32_t(1)); }); }); (num(t225659) * ({ double t225658 = ({ double t225657 = (num(get(e_89826, NM(3472), SITE(143106))) * 1.6); (t225657 + (0.2 * num(get(e_89826, NM(231), SITE(143107))))); }); (t225658 + (0.4 * num(get(e_89826, NM(3473), SITE(143108))))); })); }));
}
// function 137038
Value w15655(const Call& c) { (void)c;     Value e_89885 = c[0]; 
return Value(({ double t226153 = ({ double t226152 = ({ Value t226149 = ({ const Value t226147 = e_89885; ({ const Value t226148[] = {TX(1835), TX(1781), TX(198)}; invoke(t226147, NM(6), SITE(143317), t226148, uint32_t(3)); }); }); (num(t226149) * num(get(e_89885, NM(300), SITE(143318)))); }); (t226152 * num(({ const Value t226150 = e_89885; ({ const Value t226151[] = {Value(345.0), Value(55.0)}; invoke(t226150, NM(374), SITE(143319), t226151, uint32_t(2)); }); }))); }); (t226153 * double(less(get(e_89885, NM(167), SITE(143320)), Value(1800.0), 0))); }));
}
// function 137043
Value w15660(const Call& c) { Globals& G = *now_; (void)c;     Value e_89890 = c[0]; 
return Value(({ double t226204 = ({ Value t226201 = ({ const Value t226198 = e_89890; ({ const Value t226199[] = {TX(175), TX(3111)}; invoke(t226198, NM(6), SITE(143344), t226199, uint32_t(2)); }); }); (num(t226201) * num(({ const Value t226200[] = {e_89890, Value(18.6), Value(21.0)}; call(G.hours_4147, undefined, t226200, uint32_t(3)); }))); }); (t226204 * num(({ const Value t226202 = e_89890; ({ const Value t226203[] = {Value(186.0), Value(236.0)}; invoke(t226202, NM(374), SITE(143345), t226203, uint32_t(2)); }); }))); }));
}
// function 137174
Value w15732(const Call& c) { (void)c;     Value e_89970 = c[0]; 
return Value((({ double t226509 = ({ double t226508 = ({ Value t226505 = ({ const Value t226503 = e_89970; ({ const Value t226504[] = {TX(1835), TX(1781), TX(13547)}; invoke(t226503, NM(6), SITE(143489), t226504, uint32_t(3)); }); }); (num(t226505) * num(get(e_89970, NM(300), SITE(143490)))); }); (t226508 * num(add(Value(0.5), ({ const Value t226506 = e_89970; ({ const Value t226507[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t226506, NM(374), SITE(143491), t226507, uint32_t(3)); }); })))); }); (t226509 * double(less(get(e_89970, NM(167), SITE(143492)), Value(1500.0), 0))); }) * 1.4));
}
// function 137206
Value w15763(const Call& c) { (void)c;     Value e_90001 = c[0]; 
return Value(({ double t226749 = ({ double t226746 = ({ double t226743 = (truthy(({ const Value t226741 = get(e_90001, NM(1309), SITE(143622)); truthy(t226741) ? t226741 : Value(less(get(e_90001, NM(83), SITE(143623)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t226743 * num(({ Value t226742 = get(e_90001, NM(300), SITE(143624)); add(t226742, Value((0.8 * num(get(e_90001, NM(3473), SITE(143625)))))); }))); }); (t226746 * num(({ const Value t226744 = e_90001; ({ const Value t226745[] = {Value(180.0), Value(265.0)}; invoke(t226744, NM(374), SITE(143626), t226745, uint32_t(2)); }); }))); }); (t226749 * num(({ const Value t226747 = e_90001; ({ const Value t226748[] = {TX(13554), TX(184), TX(1811)}; invoke(t226747, NM(6), SITE(143627), t226748, uint32_t(3)); }); }))); }));
}
// function 137215
Value w15770(const Call& c) { (void)c;     Value e_90008 = c[0]; 
return Value(({ Value t226798 = ({ Value t226795 = ({ const Value t226791 = e_90008; ({ const Value t226792[] = {TX(175), TX(40), TX(7512), TX(1781)}; invoke(t226791, NM(6), SITE(143649), t226792, uint32_t(4)); }); }); add(t226795, Value((0.5 * num(({ const Value t226793 = e_90008; ({ const Value t226794[] = {TX(79), TX(1728), TX(192)}; invoke(t226793, NM(6), SITE(143650), t226794, uint32_t(3)); }); }))))); }); (num(t226798) * num(({ const Value t226796 = e_90008; ({ const Value t226797[] = {Value((-1.0)), Value(4.0)}; invoke(t226796, NM(357), SITE(143651), t226797, uint32_t(2)); }); }))); }));
}
// function 137288
Value w15852(const Call& c) { (void)c;     Value e_90090 = c[0]; 
return ({ const Value t227353 = e_90090; ({ const Value t227354[] = {TX(192)}; invoke(t227353, NM(6), SITE(143965), t227354, uint32_t(1)); }); });
}
// function 137518
Value w15884(const Call& c) { (void)c;   const Value v_90183 = c.fn->held_()[0];  Value r_90188 = c[0]; 
return Value(equal(get(r_90188, NM(150), SITE(144352)), v_90183));
}
// function 138388
Value w15988(const Call& c) { (void)c;   const Value late_90583 = c.fn->held_()[0];  Value k2_90599 = c[0]; 
return Value(!equal(k2_90599, element(late_90583, 0.0)));
}
// shape 138641
Value w16017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_90680 = ({ Value t229630 = G.HORN_4186; element(t229630, ({ const Value t229629 = get(self, NM(63), SITE(146140)); truthy(t229629) ? t229629 : TX(12); })); }); double n3_90681 = 1025.0; Value w_90682 = ({ const Value t229631[] = {Value(n3_90681)}; construct(global(NM(490), SITE(146141)), t229631, uint32_t(1)); });
(void)({ const Value t229632 = get(self, NM(63), SITE(146142)); set(self, NM(3537), t229632, SITE(146143)); t229632; });
{ double i_90683 = 0.0;
for (; (i_90683 < n3_90681); (i_90683 = (i_90683 + 1.0))) {
{
double x_90684 = (((i_90683 / (n3_90681 - 1.0)) * 2.0) - 1.0);
(void)({ double t229636 = i_90683; ({ const double t229635 = ({ double t229634 = std::tanh((num(get(h4_90680, NM(1997), SITE(146144))) * (x_90684 + ((0.12 * x_90684) * x_90684)))); (t229634 / std::tanh(num(get(h4_90680, NM(1997), SITE(146145))))); }); put(w_90682, Value(t229636), Value(t229635)); t229635; }); });
}
} }
(void)({ const Value t229637 = w_90682; set(get(self, NM(1288), SITE(146146)), NM(461), t229637, SITE(146147)); t229637; });
(void)({ Value t229639 = get(get(self, NM(3542), SITE(146149)), NM(3454), SITE(146150)); ({ const Value t229638 = get(h4_90680, NM(1035), SITE(146148)); set(t229639, NM(475), t229638, SITE(146151)); t229638; }); });
(void)({ Value t229641 = get(get(self, NM(3543), SITE(146153)), NM(3454), SITE(146154)); ({ const double t229640 = (num(get(h4_90680, NM(1035), SITE(146152))) * 0.8); set(t229641, NM(475), Value(t229640), SITE(146155)); t229640; }); });
(void)({ Value t229643 = get(get(self, NM(3538), SITE(146157)), NM(3454), SITE(146158)); ({ const double t229642 = (num(get(h4_90680, NM(1035), SITE(146156))) * 1.3); set(t229643, NM(475), Value(t229642), SITE(146159)); t229642; }); });
(void)({ Value t229645 = get(get(self, NM(3545), SITE(146161)), NM(3454), SITE(146162)); ({ const Value t229644 = element(get(h4_90680, NM(528), SITE(146160)), 0.0); set(t229645, NM(475), t229644, SITE(146163)); t229644; }); });
(void)({ Value t229647 = get(get(self, NM(3545), SITE(146165)), NM(603), SITE(146166)); ({ const Value t229646 = element(get(h4_90680, NM(528), SITE(146164)), 1.0); set(t229647, NM(475), t229646, SITE(146167)); t229646; }); });
(void)({ Value t229649 = get(get(self, NM(3546), SITE(146169)), NM(3454), SITE(146170)); ({ const Value t229648 = get(h4_90680, NM(600), SITE(146168)); set(t229649, NM(475), t229648, SITE(146171)); t229648; }); });
(void)({ Value t229651 = get(get(self, NM(3547), SITE(146173)), NM(3454), SITE(146174)); ({ const double t229650 = (num(get(h4_90680, NM(600), SITE(146172))) * 1.15); set(t229651, NM(475), Value(t229650), SITE(146175)); t229650; }); });
(void)({ Value t229653 = get(get(self, NM(3487), SITE(146177)), NM(603), SITE(146178)); ({ const double t229652 = (num(get(h4_90680, NM(3487), SITE(146176))) * 2.0); set(t229653, NM(475), Value(t229652), SITE(146179)); t229652; }); });
return undefined;
}
// helps 139694
Value w16151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91190 = c[0]; Value dt_91191 = c[1]; 
Value m3_91192 = get(self, NM(1638), SITE(147540)); Value sc_91193 = get(self, NM(2141), SITE(147541)); Value A3_91194 = ({ Value t231156 = G.ART_1167; element(t231156, get(self, NM(92), SITE(147542))); }); Value home2_91195 = add(({ Value t231157 = get(A3_91194, NM(512), SITE(147543)); add(t231157, Value((equal(get(sc_91193, NM(9), SITE(147544)), TX(8280)) ? 0.7 : 1.62))); }), Value(1.02)); Value near13_91196 = add(get(A3_91194, NM(512), SITE(147545)), Value(0.47)); Value bad_91197 = (less(get(t_91190, NM(1187), SITE(147550)), Value(0.02), 1) ? TX(4775) : (less(get(t_91190, NM(1817), SITE(147549)), Value(0.0), 2) ? TX(1100) : (less(get(t_91190, NM(1837), SITE(147548)), Value(0.0), 2) ? TX(242) : (less(get(t_91190, NM(1974), SITE(147547)), Value(0.0), 1) ? TX(6276) : (less(get(t_91190, NM(2275), SITE(147546)), Value(0.0), 2) ? TX(13302) : TX(26))))));
if ((equal(get(m3_91192, NM(0), SITE(147551)), null) || ({ Value t231158 = get(m3_91192, NM(92), SITE(147552)); !equal(t231158, get(self, NM(92), SITE(147553))); }))) {
{
(void)({ const Value t231159 = home2_91195; set(m3_91192, NM(0), t231159, SITE(147554)); t231159; });
(void)({ const Value t231160 = get(self, NM(92), SITE(147555)); set(m3_91192, NM(92), t231160, SITE(147556)); t231160; });
(void)({ const Value t231161 = Value(array()); set(m3_91192, NM(529), t231161, SITE(147557)); t231161; });
(void)({ const Value t231162 = TX(26); set(m3_91192, NM(10), t231162, SITE(147558)); t231162; });
(void)({ const double t231163 = 0.0; set(m3_91192, NM(2443), Value(t231163), SITE(147559)); t231163; });
}
}
if (truthy(({ const Value t231168 = get(self, NM(2225), SITE(147560)); !truthy(t231168) ? t231168 : Value((({ const Value t231164 = get(self, NM(2225), SITE(147561)); const Value t231166 = get(t231164, NM(104), SITE(147562)); const double t231167 = (num(t231166) - num(dt_91191)); set(t231164, NM(104), Value(t231167), SITE(147563)); t231167; }) <= 0.0)); }))) {
(void)({ const Value t231169 = null; set(self, NM(2225), t231169, SITE(147564)); t231169; });
}
if ((!equal(bad_91197, get(m3_91192, NM(1537), SITE(147565))) && !truthy(({ const Value t231171 = ({ const bool t231170 = equal(get(m3_91192, NM(1537), SITE(147566)), TX(4775)); !t231170 ? Value(t231170) : bad_91197; }); !truthy(t231171) ? t231171 : Value(less(get(sc_91193, NM(2298), SITE(147567)), Value(0.95), 0)); })))) {
{
Value was_91200 = get(m3_91192, NM(1537), SITE(147568));
(void)({ const Value t231172 = bad_91197; set(m3_91192, NM(1537), t231172, SITE(147569)); t231172; });
(void)({ const Value t231173 = Value(array()); set(m3_91192, NM(529), t231173, SITE(147570)); t231173; });
(void)({ const Value t231174 = TX(26); set(m3_91192, NM(10), t231174, SITE(147571)); t231174; });
if (!truthy(bad_91197)) {
{
if ((std::fabs((num(get(m3_91192, NM(0), SITE(147572))) - num(home2_91195))) > 0.05)) {
(void)({ const Value t231175 = listed({made(SHAPE(2224), {home2_91195, Value(2.2)})}); set(m3_91192, NM(529), t231175, SITE(147573)); t231175; });
}
(void)({ const double t231176 = 0.0; set(m3_91192, NM(104), Value(t231176), SITE(147574)); t231176; });
}
} else {
if (!equal(was_91200, TX(4775))) {
{
Value back4_91204 = listed({made(SHAPE(2225), {Value(0.0)}), f16153(home2_91195, MISSING), made(SHAPE(2226), {Value(0.0)})}); Value still11_91205 = made(SHAPE(2227), {Value(1.0), TX(916)}); Value w_91206 = (equal(get(sc_91193, NM(1997), SITE(147578)), Value(1.0)) ? get(({ const Value t231177 = get(A3_91194, NM(557), SITE(147575)); ({ const Value t231178[] = {Value((-1.0))}; invoke(t231177, NM(6), SITE(147576), t231178, uint32_t(1)); }); }), NM(0), SITE(147577)) : Value(0.0));
(void)({ const Value t231191 = element(made(SHAPE(2228), {({ Arr* t231179 = array(9); t231179->push(f16152(({ const Value t231180[] = {get(G.SAY2_4228, NM(1187), SITE(147579))}; call(G.any_4227, undefined, t231180, uint32_t(1)); }))); t231179->push(f16154(TX(916), 0.5, undefined)); t231179->push(made(SHAPE(2226), {Value(1.0)})); t231179->push(f16153(near13_91196, 3.0)); t231179->push(made(SHAPE(2229), {Value(6.6), TX(756), TX(2545)})); t231179->push(f16154(TX(51), 1.2, TX(2545))); t231179->push(f16152(({ const Value t231181[] = {get(G.SAY2_4228, NM(904), SITE(147580))}; call(G.any_4227, undefined, t231181, uint32_t(1)); }))); t231179->push(f16154(TX(51), 2.4, TX(2545))); spread(t231179, back4_91204); Value{t231179}; }), ({ Arr* t231182 = array(8); t231182->push(still11_91205); t231182->push(f16154(TX(916), 1.0, undefined)); t231182->push(f16153(near13_91196, MISSING)); t231182->push(f16154(TX(752), 1.6, undefined)); t231182->push(f16152(({ const Value t231183[] = {get(G.SAY2_4228, NM(1817), SITE(147581))}; call(G.any_4227, undefined, t231183, uint32_t(1)); }))); t231182->push(f16154(TX(978), 2.6, undefined)); t231182->push(f16154(TX(910), 3.4, TX(4060))); spread(t231182, back4_91204); Value{t231182}; }), ({ Arr* t231184 = array(8); t231184->push(still11_91205); t231184->push(f16154(TX(916), 0.8, undefined)); t231184->push(f16153(near13_91196, MISSING)); t231184->push(f16154(TX(1105), 2.6, undefined)); t231184->push(f16152(({ const Value t231185[] = {get(G.SAY2_4228, NM(212), SITE(147582))}; call(G.any_4227, undefined, t231185, uint32_t(1)); }))); t231184->push(f16154(TX(752), 2.6, undefined)); t231184->push(f16154(TX(910), 3.2, TX(4060))); spread(t231184, back4_91204); Value{t231184}; }), ({ Arr* t231186 = array(12); t231186->push(still11_91205); t231186->push(f16154(TX(752), 1.4, undefined)); t231186->push(f16152(({ const Value t231187[] = {get(G.SAY2_4228, NM(727), SITE(147583))}; call(G.any_4227, undefined, t231187, uint32_t(1)); }))); t231186->push(f16154(TX(782), 2.6, undefined)); t231186->push(f16153(near13_91196, MISSING)); t231186->push(made(SHAPE(2225), {Value(1.0)})); t231186->push(made(SHAPE(2230), {add(w_91206, Value(0.5)), Value(1.1), Value(1.0)})); t231186->push(made(SHAPE(2231), {TX(617), Value(5.0), TX(616), Value(1.0)})); t231186->push(made(SHAPE(2232), {Value(({ double t231189 = (num(get(A3_91194, NM(514), SITE(147584))) - 0.1); Jmin(t231189, num(add(({ const Value t231188 = get(sc_91193, NM(2974), SITE(147585)); !t231188.none() ? t231188 : Value((num(get(A3_91194, NM(514), SITE(147586))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(617)})); t231186->push(f16154(TX(752), 1.4, undefined)); t231186->push(f16153(near13_91196, 1.5)); spread(t231186, back4_91204); Value{t231186}; }), listed({f16154(TX(752), 1.5, undefined), f16152(({ const Value t231190[] = {get(G.SAY2_4228, NM(326), SITE(147587))}; call(G.any_4227, undefined, t231190, uint32_t(1)); })), f16154(TX(721), 2.6, undefined)})}), bad_91197); set(m3_91192, NM(529), t231191, SITE(147588)); t231191; });
}
}
}
}
}
Value s2_91198 = element(get(m3_91192, NM(529), SITE(147589)), 0.0);
(void)({ const double t231192 = 0.0; set(m3_91192, NM(1180), Value(t231192), SITE(147590)); t231192; });
if (!truthy(s2_91198)) {
{
if (truthy(({ const Value t231193 = get(m3_91192, NM(1537), SITE(147591)); !truthy(t231193) ? t231193 : Value(less(get(m3_91192, NM(104), SITE(147592)), Value(0.0), 2)); }))) {
{
(void)({ const Value t231195 = ({ const Value t231194[] = {listed({TX(931), TX(84), TX(752), TX(611), TX(84)})}; call(G.any_4227, undefined, t231194, uint32_t(1)); }); set(m3_91192, NM(95), t231195, SITE(147593)); t231195; });
(void)({ const double t231196 = (5.0 + (chance() * 6.0)); set(m3_91192, NM(104), Value(t231196), SITE(147594)); t231196; });
}
}
return undefined;
}
}
if (({ Value t231197 = get(s2_91198, NM(104), SITE(147595)); equal(t231197, ({ 0.0; undefined; })); })) {
(void)({ const double t231198 = 0.0; set(s2_91198, NM(104), Value(t231198), SITE(147596)); t231198; });
}
(void)({ const Value t231199 = s2_91198; const Value t231201 = get(t231199, NM(104), SITE(147597)); const Value t231202 = add(t231201, dt_91191); set(t231199, NM(104), t231202, SITE(147598)); t231202; });
bool done2_91199 = true;
if (({ Value t231203 = get(s2_91198, NM(10), SITE(147599)); !equal(t231203, ({ 0.0; undefined; })); })) {
(void)({ const Value t231204 = get(s2_91198, NM(10), SITE(147600)); set(m3_91192, NM(10), t231204, SITE(147601)); t231204; });
}
if (truthy(get(s2_91198, NM(502), SITE(147602)))) {
{
(void)({ const Value t231205 = get(s2_91198, NM(95), SITE(147603)); set(m3_91192, NM(95), t231205, SITE(147604)); t231205; });
(void)(done2_91199 = less(get(self, NM(879), SITE(147605)), Value(0.4), 0));
}
} else {
if (({ Value t231206 = get(s2_91198, NM(2443), SITE(147606)); !equal(t231206, ({ 0.0; undefined; })); })) {
(void)({ const Value t231207 = get(s2_91198, NM(2443), SITE(147607)); set(m3_91192, NM(2443), t231207, SITE(147608)); t231207; });
} else {
if (truthy(get(s2_91198, NM(947), SITE(147609)))) {
(void)({ const Value t231208 = made(SHAPE(2233), {get(s2_91198, NM(947), SITE(147610)), Value(3.4)}); set(self, NM(2225), t231208, SITE(147611)); t231208; });
} else {
if (({ Value t231209 = get(s2_91198, NM(2107), SITE(147612)); !equal(t231209, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t231210 = (truthy(get(s2_91198, NM(2107), SITE(147613))) ? TX(2545) : TX(26)); set(m3_91192, NM(10), t231210, SITE(147614)); t231210; });
if (({ Value t231211 = get(self, NM(2634), SITE(147615)); !equal(t231211, Value(!!truthy(get(s2_91198, NM(2107), SITE(147616))))); })) {
{
(void)({ const bool t231212 = !!truthy(get(s2_91198, NM(2107), SITE(147617))); set(self, NM(2634), Value(t231212), SITE(147618)); t231212; });
(void)({ const bool t231213 = true; set(get(self, NM(64), SITE(147619)), NM(2260), Value(t231213), SITE(147620)); t231213; });
}
}
}
} else {
if (({ Value t231214 = get(s2_91198, NM(484), SITE(147621)); !equal(t231214, ({ 0.0; undefined; })); })) {
{
double d_91213 = ({ Value t231215 = get(s2_91198, NM(484), SITE(147622)); (num(t231215) - num(get(m3_91192, NM(0), SITE(147623)))); }); double e_91214 = (num(get(s2_91198, NM(150), SITE(147624))) * num(dt_91191));
(void)(done2_91199 = (std::fabs(d_91213) <= e_91214));
(void)({ const Value t231216 = (done2_91199 ? get(s2_91198, NM(484), SITE(147625)) : add(get(m3_91192, NM(0), SITE(147626)), Value((Jsign(d_91213) * e_91214)))); set(m3_91192, NM(0), t231216, SITE(147627)); t231216; });
(void)({ const Value t231218 = ({ const double t231217 = Jsign(d_91213); truthy(t231217) ? Value(t231217) : get(m3_91192, NM(96), SITE(147628)); }); set(m3_91192, NM(96), t231218, SITE(147629)); t231218; });
(void)({ const double t231219 = (truthy(get(s2_91198, NM(95), SITE(147630))) ? 0.0 : 1.0); set(m3_91192, NM(1180), Value(t231219), SITE(147631)); t231219; });
(void)({ const Value t231221 = add(({ const Value t231220 = get(m3_91192, NM(376), SITE(147632)); truthy(t231220) ? t231220 : Value(0.0); }), Value((e_91214 / 0.42))); set(m3_91192, NM(376), t231221, SITE(147633)); t231221; });
if (truthy(get(s2_91198, NM(95), SITE(147634)))) {
(void)({ const Value t231222 = get(s2_91198, NM(95), SITE(147635)); set(m3_91192, NM(95), t231222, SITE(147636)); t231222; });
}
if (truthy(get(s2_91198, NM(671), SITE(147637)))) {
{
(void)({ const Value t231223 = TX(616); set(m3_91192, NM(10), t231223, SITE(147638)); t231223; });
(void)({ const Value t231224 = self; ({ const Value t231225[] = {m3_91192}; invoke(t231224, NM(3573), SITE(147639), t231225, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t231226 = get(s2_91198, NM(95), SITE(147640)); set(m3_91192, NM(95), t231226, SITE(147641)); t231226; });
(void)(done2_91199 = ({ Value t231228 = get(s2_91198, NM(104), SITE(147642)); less(t231228, ({ const Value t231227 = get(s2_91198, NM(64), SITE(147643)); !t231227.none() ? t231227 : get(s2_91198, NM(2139), SITE(147644)); }), 3); }));
if (truthy(get(s2_91198, NM(671), SITE(147645)))) {
(void)({ const Value t231229 = self; ({ const Value t231230[] = {m3_91192}; invoke(t231229, NM(3573), SITE(147646), t231230, uint32_t(1)); }); });
}
if (truthy(get(s2_91198, NM(2139), SITE(147647)))) {
{
(void)({ const Value t231232 = ({ const Value t231231 = get(sc_91193, NM(675), SITE(147648)); truthy(t231231) ? t231231 : Value(object()); }); set(sc_91193, NM(675), t231232, SITE(147649)); t231232; });
(void)({ const Value t231233 = sc_91193; ({ const Value t231234[] = {made(SHAPE(2234), {add(get(m3_91192, NM(0), SITE(147650)), Value(0.1)), Value(M_PI), get(s2_91198, NM(104), SITE(147651))}), dt_91191}; invoke(t231233, NM(3285), SITE(147652), t231234, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_91198, NM(484), SITE(147653))) && !equal(get(s2_91198, NM(484), SITE(147654)), Value(0.0)))) {
(void)({ const double t231238 = (truthy(({ const Value t231237 = get(m3_91192, NM(2443), SITE(147658)); !truthy(t231237) ? t231237 : get(s2_91198, NM(671), SITE(147659)); })) ? (-1.0) : (truthy(({ const bool t231236 = ({ Value t231235 = get(m3_91192, NM(0), SITE(147655)); less(t231235, get(A3_91194, NM(512), SITE(147656)), 1); }); t231236 ? Value(t231236) : get(m3_91192, NM(2443), SITE(147657)); })) ? (-1.0) : 1.0)); set(m3_91192, NM(96), Value(t231238), SITE(147660)); t231238; });
}
if (done2_91199) {
{
(void)({ const Value t231239 = get(m3_91192, NM(529), SITE(147661)); invoke(t231239, NM(208), SITE(147662), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_91192, NM(529), SITE(147663)), SITE(147664)))) {
{
(void)({ const double t231240 = 0.0; set(m3_91192, NM(104), Value(t231240), SITE(147665)); t231240; });
(void)({ const Value t231241 = TX(26); set(m3_91192, NM(10), t231241, SITE(147666)); t231241; });
}
}
}
}
return undefined;
}
// word 141312
Value w16295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_92079 = get(self, NM(102), SITE(149472));
if (truthy(({ const bool t233441 = !truthy(h4_92079); t233441 ? Value(t233441) : get(self, NM(326), SITE(149473)); }))) {
return null;
}
return (less(get(h4_92079, NM(2727), SITE(149479)), Value(0.15), 1) ? TX(13740) : (less(get(h4_92079, NM(2707), SITE(149478)), Value(0.1), 1) ? TX(13741) : (less(get(h4_92079, NM(468), SITE(149477)), Value(0.3), 1) ? TX(13742) : (less(get(h4_92079, NM(1162), SITE(149476)), Value(0.1), 1) ? TX(13743) : (less(get(h4_92079, NM(1236), SITE(149475)), Value(0.02), 1) ? TX(13744) : (less(get(h4_92079, NM(245), SITE(149474)), Value((-4.0)), 0) ? TX(13745) : TX(13746)))))));
}
// constructor 141539
Value w16315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233680 = self; invoke(t233680, NM(161), SITE(149765), nullptr, uint32_t(0)); });
return self;
}
// r2 143804
Value w16494(const Call& c) { (void)c;     Value x_92817 = c[0]; 
return Value((Jround((num(x_92817) * 100.0)) / 100.0));
}
// function 144268
Value w16591(const Call& c) { (void)c;   const Value car3_93008 = c.fn->held_()[0];  Value l_93009 = c[0]; 
return Value(({ Value t236236 = ({ const Value t236235 = get(car3_93008, NM(1900), SITE(152415)); truthy(t236235) ? t236235 : Value(0.0); }); less(t236236, get(l_93009, NM(6), SITE(152416)), 3); }));
}
// landOf3 144305
Value w16607(const Call& c) { Globals& G = *now_; (void)c;     Value id_93032 = c[0]; 
Value t_93033 = ({ const Value t236282 = Value(toStr(({ const Value t236281 = id_93032; !t236281.none() ? t236281 : TX(26); }))); invoke(t236282, NM(1908), SITE(152454), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND_4460, t_93033)) ? t_93033 : (truthy(({ const Value t236293 = regex(TX(13906), ""); ({ const Value t236294[] = {t_93033}; invoke(t236293, NM(196), SITE(152460), t236294, uint32_t(1)); }); })) ? TX(19) : (truthy(({ const Value t236291 = regex(TX(13905), ""); ({ const Value t236292[] = {t_93033}; invoke(t236291, NM(196), SITE(152459), t236292, uint32_t(1)); }); })) ? TX(11) : (truthy(({ const Value t236289 = regex(TX(13904), ""); ({ const Value t236290[] = {t_93033}; invoke(t236289, NM(196), SITE(152458), t236290, uint32_t(1)); }); })) ? TX(60) : (truthy(({ const Value t236287 = regex(TX(13903), ""); ({ const Value t236288[] = {t_93033}; invoke(t236287, NM(196), SITE(152457), t236288, uint32_t(1)); }); })) ? TX(10) : (truthy(({ const Value t236285 = regex(TX(13902), ""); ({ const Value t236286[] = {t_93033}; invoke(t236285, NM(196), SITE(152456), t236286, uint32_t(1)); }); })) ? TX(643) : (truthy(({ const Value t236283 = regex(TX(13901), ""); ({ const Value t236284[] = {t_93033}; invoke(t236283, NM(196), SITE(152455), t236284, uint32_t(1)); }); })) ? TX(43) : TX(12))))))));
}
// ok 144661
Value w16634(const Call& c) { (void)c;     Value s2_93083 = c[0]; 
return ({ const Value t236394 = get(s2_93083, NM(1375), SITE(152532)); ({ const Value t236395[] = {Value(function(w16635, "", 1, {}, 2))}; invoke(t236394, NM(8), SITE(152533), t236395, uint32_t(1)); }); });
}
// title 144672
Value w16664(const Call& c) { (void)c;      
return TX(13941);
}
// spray 144889
Value w16736(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93187 = c[0]; Value id_93188 = c[1]; Value v_93189 = c[2]; 
(void)({ const Value t236630[] = {s2_93187}; call(G.free2_4494, undefined, t236630, uint32_t(1)); });
Value c2_93190 = ({ const Value t236631[] = {s2_93187, id_93188}; call(G.own7_4430, undefined, t236631, uint32_t(2)); });
(void)({ const Value t236632[] = {({ const Value t236636 = ({ const Value t236633 = c2_93190; !truthy(t236633) ? t236633 : Value(!truthy(get(c2_93190, NM(1841), SITE(152740)))); }); !truthy(t236636) ? t236636 : Value(({ Value t236635 = get(c2_93190, NM(904), SITE(152741)); less(t236635, ({ const Value t236634[] = {s2_93187}; call(G.stamp2_4429, undefined, t236634, uint32_t(1)); }), 2); })); }), TX(2655)}; call(G.need2_4493, undefined, t236632, uint32_t(2)); });
(void)({ const Value t236637[] = {(equal(Value(kindOf(v_93189)), TX(1736)) ? element(({ Value t236638 = G.PAINTS_1116; element(t236638, get(c2_93190, NM(92), SITE(152742))); }), v_93189) : (truthy(({ const Value t236644 = v_93189; ({ const Value t236645[] = {TX(4207)}; invoke(t236644, NM(331), SITE(152745), t236645, uint32_t(1)); }); })) ? ({ Value t236641 = G.WILD3_1119; element(t236641, ({ const Value t236639 = v_93189; ({ const Value t236640[] = {Value(2.0)}; invoke(t236639, NM(197), SITE(152743), t236640, uint32_t(1)); }); })); }) : ({ const Value t236642 = G.PLAIN3_1120; ({ const Value t236643[] = {Value(function(w16737, "", 1, {v_93189}, 2))}; invoke(t236642, NM(8), SITE(152744), t236643, uint32_t(1)); }); }))), TX(13982)}; call(G.need2_4493, undefined, t236637, uint32_t(2)); });
(void)({ const Value t236646[] = {Value(!equal(v_93189, ({ const Value t236647[] = {c2_93190}; call(G.coatOf_4413, undefined, t236647, uint32_t(1)); }))), TX(13983)}; call(G.need2_4493, undefined, t236646, uint32_t(2)); });
Value p_93191 = ({ const Value t236648[] = {get(c2_93190, NM(92), SITE(152746)), v_93189}; call(G.sprayPrice_4414, undefined, t236648, uint32_t(2)); }); Value n3_93192 = get(({ const Value t236649[] = {get(c2_93190, NM(92), SITE(152747)), v_93189}; call(G.paintOf2_1121, undefined, t236649, uint32_t(2)); }), NM(97), SITE(152748));
(void)({ const Value t236650[] = {s2_93187, p_93191}; call(G.cash_4496, undefined, t236650, uint32_t(2)); });
(void)f4660(s2_93187, Value((-num(p_93191))), TX(3928));
(void)({ const Value t236651 = v_93189; set(c2_93190, NM(1002), t236651, SITE(152749)); t236651; });
(void)({ const Value t236652[] = {s2_93187, TX(13984), get(c2_93190, NM(92), SITE(152750)), n3_93192, listed({TX(3928), TX(4209)}), Value(6.0), Value(false)}; call(G.show2_4490, undefined, t236652, uint32_t(7)); });
(void)({ const Value t236653[] = {s2_93187, (truthy(({ const bool t236660 = equal(Value(kindOf(v_93189)), TX(88)); !t236660 ? Value(t236660) : ({ const Value t236658 = v_93189; ({ const Value t236659[] = {TX(4207)}; invoke(t236658, NM(331), SITE(152754), t236659, uint32_t(1)); }); }); })) ? glue({({ const Value t236654[] = {get(c2_93190, NM(92), SITE(152751))}; call(G.The_4355, undefined, t236654, uint32_t(1)); }), TX(13985), n3_93192, TX(13986)}) : glue({({ const Value t236655[] = {get(c2_93190, NM(92), SITE(152752))}; call(G.The_4355, undefined, t236655, uint32_t(1)); }), TX(13987), ({ const Value t236656 = n3_93192; invoke(t236656, NM(1908), SITE(152753), nullptr, uint32_t(0)); }), TX(13988), ({ const Value t236657[] = {p_93191}; call(G.money_4333, undefined, t236657, uint32_t(1)); }), TX(13989)}))}; call(G.note_4400, undefined, t236653, uint32_t(2)); });
return undefined;
}
// function 144919
Value w16740(const Call& c) { (void)c;   const Value id_93200 = c.fn->held_()[0];  Value x_93204 = c[0]; 
return Value(({ Value t236706 = get(x_93204, NM(1), SITE(152789)); equal(t236706, Value(num(id_93200))); }));
}
// southern 146446
Value w16845(const Call& c) { (void)c;     Value s2_93487 = c[0]; 
return made(SHAPE(2323), {Value(Jpow(({ Value t237780 = add(get(get(s2_93487, NM(1839), SITE(153624)), NM(1940), SITE(153625)), Value(2.0)); (num(t237780) / num(add(get(get(s2_93487, NM(1839), SITE(153626)), NM(942), SITE(153627)), Value(5.0)))); }), 1.5)), ({ Value t237782 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t237782, ({ const Value t237781 = get(get(s2_93487, NM(1852), SITE(153628)), NM(2023), SITE(153629)); truthy(t237781) ? t237781 : Value(0.0); })); })});
}
// engine 146781
Value w16960(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93714 = c[0]; Value arg_93715 = c[1]; 
return ({ const Value t238812 = ({ const Value t238808 = G.W7_4557; ({ const Value t238809[] = {s2_93714, arg_93715}; invoke(t238808, NM(1830), SITE(154712), t238809, uint32_t(2)); }); }); truthy(t238812) ? t238812 : ({ const Value t238810 = G.V2_4556; ({ const Value t238811[] = {s2_93714}; invoke(t238810, NM(2113), SITE(154713), t238811, uint32_t(1)); }); }); });
}
// off3 147124
Value f17048(Value e_93938, Value d_93939) { 
return (looseEqual(e_93938, null) ? TX(3189) : glue({(less(e_93938, d_93939, 0) ? TX(4437) : TX(4436)), ({ const Value t239528 = Value(std::fabs((num(e_93938) - num(d_93939)))); ({ const Value t239529[] = {Value(3.0)}; invoke(t239528, NM(157), SITE(155650), t239529, uint32_t(1)); }); })}));
}
// sparks2 148085
Value w17139(const Call& c) { (void)c;     Value x_94155 = c[0]; Value X_94156 = c[1]; Value Y_94157 = c[2]; Value k_94158 = c[3]; Value t_94159 = c[4]; Value n3_94160 = c[5]; Value t240123 = c[6]; if (t240123.undef()) t240123 = Value(0.9); Value reach6_94161 = t240123; 
(void)({ const Value t240124 = TX(72); set(x_94155, NM(139), t240124, SITE(156234)); t240124; });
{ double i_94162 = 0.0;
for (; less(Value(i_94162), n3_94160, 0); (i_94162 = (i_94162 + 1.0))) {
{
const Value t240126 = listOf(f48(t_94159, Value(2.3), Value(i_94162), Value(5.0))); Value u_94163 = element(t240126, 0.0); Value r_94164 = element(t240126, 1.0); double vx_94165 = (((num(({ const Value t240127[] = {Value(1.0)}; call(r_94164, undefined, t240127, uint32_t(1)); })) - 0.5) * 2.4) * num(reach6_94161)); double vy_94166 = (num(({ const Value t240128[] = {Value(2.0)}; call(r_94164, undefined, t240128, uint32_t(1)); })) * 1.6); double a2_94167 = (vx_94165 * num(u_94163)); double b_94168 = ({ double t240129 = (vy_94166 * num(u_94163)); (t240129 - ((2.6 * num(u_94163)) * num(u_94163))); }); double d_94169 = 0.03;
(void)({ const Value t240130 = glue({TX(1471), Value(double(i32((200.0 - (90.0 * num(u_94163)))) | i32(0.0))), TX(25), Value(double(i32((110.0 - (80.0 * num(u_94163)))) | i32(0.0))), TX(25), Value((1.0 - num(u_94163))), TX(76)}); set(x_94155, NM(140), t240130, SITE(156235)); t240130; });
(void)({ const double t240131 = Jmax(1.0, (0.014 * num(k_94158))); set(x_94155, NM(144), Value(t240131), SITE(156236)); t240131; });
(void)({ const Value t240132 = x_94155; invoke(t240132, NM(141), SITE(156237), nullptr, uint32_t(0)); });
(void)({ const Value t240133 = x_94155; ({ const Value t240134[] = {add(X_94156, Value((a2_94167 * num(k_94158)))), Value((num(Y_94157) - (b_94168 * num(k_94158))))}; invoke(t240133, NM(148), SITE(156238), t240134, uint32_t(2)); }); });
(void)({ const Value t240135 = x_94155; ({ const Value t240136[] = {add(X_94156, Value(((a2_94167 + (vx_94165 * d_94169)) * num(k_94158)))), Value((num(Y_94157) - ((b_94168 + ((vy_94166 - (5.2 * num(u_94163))) * d_94169)) * num(k_94158))))}; invoke(t240135, NM(147), SITE(156239), t240136, uint32_t(2)); }); });
(void)({ const Value t240137 = x_94155; invoke(t240137, NM(145), SITE(156240), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fits 148594
Value w17239(const Call& c) { (void)c;     Value G15_94316 = c[0]; 
return get(G15_94316, NM(910), SITE(156507));
}
// run8 148596
Value w17241(const Call& c) { (void)c;     Value G15_94318 = c[0]; 
return Value(({ double t240394 = (truthy(({ const Value t240389 = get(G15_94318, NM(2062), SITE(156511)); !truthy(t240389) ? t240389 : get(G15_94318, NM(530), SITE(156512)); })) ? (({ double t240388 = ({ Value t240387 = get(G15_94318, NM(110), SITE(156508)); (num(t240387) - num(get(G15_94318, NM(1842), SITE(156509)))); }); (t240388 + (num(get(G15_94318, NM(747), SITE(156510))) / 2.0)); }) + 0.1) : 0.0); double t240395 = ({ Value t240391 = ({ Value t240390 = get(get(G15_94318, NM(336), SITE(156513)), NM(0), SITE(156514)); add(t240390, Value((num(get(get(G15_94318, NM(336), SITE(156515)), NM(108), SITE(156516))) * 0.6))); }); (num(t240391) - num(get(G15_94318, NM(110), SITE(156517)))); }); Jmax(Jmax(Jmax(1.95, t240394), t240395), ({ double t240393 = ({ Value t240392 = get(G15_94318, NM(110), SITE(156518)); (num(t240392) - num(get(get(G15_94318, NM(513), SITE(156519)), NM(0), SITE(156520)))); }); (t240393 + (num(get(get(G15_94318, NM(513), SITE(156521)), NM(108), SITE(156522))) * 0.6)); })); }));
}
// under7 148737
Value w17252(const Call& c) { Globals& G = *now_; (void)c;     Value p_94361 = c[0]; Value t240594 = c[1]; if (t240594.undef()) t240594 = Value(object()); Value s2_94362 = t240594; 
(void)({ const Value t240595 = p_94361; ({ const Value t240596[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t240595, NM(289), SITE(156612), t240596, uint32_t(3)); }); });
(void)({ const Value t240597 = p_94361; ({ const Value t240598[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(6534)}; invoke(t240597, NM(108), SITE(156613), t240598, uint32_t(5)); }); });
for (Walk t240599(listed({Value(0.12), Value(0.62)})); t240599.next();) { Value a2_94364 = t240599.now();
(void)({ const Value t240600 = p_94361; ({ const Value t240601[] = {a2_94364, Value(0.05), Value(0.05), G.IRON_4650}; invoke(t240600, NM(94), SITE(156614), t240601, uint32_t(4)); }); });
}
Value c2_94363 = ({ const Value t240602 = get(s2_94362, NM(110), SITE(156615)); truthy(t240602) ? t240602 : TX(14738); });
(void)({ const Value t240603 = p_94361; ({ const Value t240604[] = {TX(14739), ({ const Value t240605 = p_94361; ({ const Value t240606[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(14740)}), listed({Value(1.0), c2_94363})}; invoke(t240605, NM(201), SITE(156616), t240606, uint32_t(6)); }); })}; invoke(t240603, NM(766), SITE(156617), t240604, uint32_t(2)); }); });
(void)({ const Value t240607[] = {p_94361, listed({TX(14741), TX(14742), TX(14743)})}; call(G.folds_4659, undefined, t240607, uint32_t(2)); });
if (truthy(get(s2_94362, NM(1761), SITE(156618)))) {
(void)({ const Value t240608 = p_94361; ({ const Value t240609[] = {Value(0.4), Value(0.4), Value(function(w17253, "", 1, {s2_94362}, 2)), Value((-0.05))}; invoke(t240608, NM(410), SITE(156619), t240609, uint32_t(4)); }); });
}
return undefined;
}
// function 149214
Value w17299(const Call& c) { Globals& G = *now_; (void)c;   const double a2_94492 = num(c.fn->held_()[0]); const double R3_94493 = num(c.fn->held_()[1]);  Value p_94495 = c[0]; 
(void)({ const Value t240944 = p_94495; ({ const Value t240945[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(3725)}; invoke(t240944, NM(108), SITE(156858), t240945, uint32_t(5)); }); });
Value l_94497 = ({ const Value t240946 = listed({Value(0.0), Value(M_PI)}); ({ const Value t240947[] = {Value(function(w17301, "", 2, {Value(a2_94492)}, 2))}; invoke(t240946, NM(21), SITE(156859), t240947, uint32_t(1)); }); });
(void)f17300(element(l_94497, 0.0), a2_94492, R3_94493, p_94495);
(void)({ const Value t240948 = p_94495; ({ const Value t240949[] = {Value(0.0), Value(0.0), Value(0.075), TX(14798)}; invoke(t240948, NM(94), SITE(156860), t240949, uint32_t(4)); }); });
(void)({ const Value t240950 = p_94495; ({ const Value t240951[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_4647}; invoke(t240950, NM(94), SITE(156861), t240951, uint32_t(4)); }); });
(void)f17300(element(l_94497, 1.0), a2_94492, R3_94493, p_94495);
return undefined;
}
// DIM 149619
Value w17391(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_4731;
}
// LOW 149651
Value w17418(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_4705);
}
// still 149660
Value w17427(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_6334;
}
// cup 150338
Value w17495(const Call& c) { Globals& G = *now_; (void)c;     Value p_94895 = c[0]; Value n3_94896 = c[1]; 
(void)({ const Value t241991 = p_94895; ({ const Value t241992[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4007)}; invoke(t241991, NM(108), SITE(157671), t241992, uint32_t(5)); }); });
(void)({ const Value t241993 = p_94895; ({ const Value t241994[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3596), Value(0.0)}; invoke(t241993, NM(108), SITE(157672), t241994, uint32_t(6)); }); });
(void)({ const Value t241995 = p_94895; ({ const Value t241996[] = {TX(14915), ({ const Value t241997 = p_94895; ({ const Value t241998[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(14916)}), listed({Value(0.4), TX(14917)}), listed({Value(1.0), TX(14918)})}; invoke(t241997, NM(201), SITE(157673), t241998, uint32_t(7)); }); })}; invoke(t241995, NM(766), SITE(157674), t241996, uint32_t(2)); }); });
for (Walk t241999(listed({Value((-1.0)), Value(1.0)})); t241999.next();) { Value d_94897 = t241999.now();
(void)({ const Value t242000 = p_94895; ({ const Value t242001[] = {Value((num(d_94897) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU72_4719, TX(3596), Value(0.009)}; invoke(t242000, NM(158), SITE(157675), t242001, uint32_t(7)); }); });
}
(void)({ const Value t242002 = p_94895; ({ const Value t242003[] = {Value(toStr(add(n3_94896, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(14919)}; invoke(t242002, NM(104), SITE(157676), t242003, uint32_t(5)); }); });
return undefined;
}
// function 150797
Value w17522(const Call& c) { (void)c;   const double o_94969 = num(c.fn->held_()[0]); const Value t_94967 = c.fn->held_()[1]; const Value s2_94966 = c.fn->held_()[2];  Value p_94972 = c[0]; 
return ({ const Value t242241 = p_94972; ({ const Value t242242[] = {Value(0.0), Value(0.0), Value(function(w17523, "", 1, {Value(o_94969)}, 2)), Value(({ double t242245 = (0.02 * std::sin((num(t_94967) * 0.8))); (t242245 + ({ double t242244 = (num(({ const Value t242243 = get(s2_94966, NM(2088), SITE(157815)); truthy(t242243) ? t242243 : Value(0.0); })) * 0.2); (t242244 * std::sin((num(t_94967) * 5.0))); })); }))}; invoke(t242241, NM(410), SITE(157816), t242242, uint32_t(4)); }); });
}
// function 151060
Value w17572(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95093 = c[0]; 
const Value t242577 = c2_95093; needObject(t242577); Value P14_95094 = get(t242577, NM(614), SITE(158101)); Value w_95095 = ({ const Value t242578[] = {TX(2726), get(P14_95094, NM(426), SITE(158102))}; construct(G.Way2_4614, t242578, uint32_t(2)); });
(void)({ const Value t242593 = ({ const Value t242591 = ({ const Value t242589 = ({ const Value t242587 = ({ const Value t242585 = ({ const Value t242583 = ({ const Value t242581 = ({ const Value t242579 = w_95095; ({ const Value t242580[] = {Value(1.0)}; invoke(t242579, NM(625), SITE(158103), t242580, uint32_t(1)); }); }); ({ const Value t242582[] = {TX(915), Value(3.4), made(SHAPE(101), {TX(4060), TX(3813)})}; invoke(t242581, NM(902), SITE(158104), t242582, uint32_t(3)); }); }); ({ const Value t242584[] = {TX(978), Value(1.6)}; invoke(t242583, NM(902), SITE(158105), t242584, uint32_t(2)); }); }); ({ const Value t242586[] = {TX(915), Value(2.6), made(SHAPE(2440), {TX(4060), TX(3813), made(SHAPE(864), {Value(0.6)})})}; invoke(t242585, NM(902), SITE(158106), t242586, uint32_t(3)); }); }); ({ const Value t242588[] = {TX(916), Value(1.4)}; invoke(t242587, NM(902), SITE(158107), t242588, uint32_t(2)); }); }); ({ const Value t242590[] = {TX(915), Value(2.4), made(SHAPE(101), {TX(4060), TX(3813)})}; invoke(t242589, NM(902), SITE(158108), t242590, uint32_t(3)); }); }); ({ const Value t242592[] = {TX(806), Value(1.4)}; invoke(t242591, NM(902), SITE(158109), t242592, uint32_t(2)); }); }); invoke(t242593, NM(65), SITE(158110), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95095, NM(104), SITE(158111)), Value(array()), Value(array()), Value(function(w17573, "at", 1, {w_95095, P14_95094}, 2))});
}
// at 151083
Value w17581(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_95113 = c.fn->held_()[0]; const Value w_95111 = c.fn->held_()[1]; const Value P14_95110 = c.fn->held_()[2];  Value t_95114 = c[0]; 
Value u_95115 = ({ const Value t242649[] = {Value(((num(t_95114) - num(t0_95113)) / 1.6))}; call(G.clamp37_4720, undefined, t242649, uint32_t(1)); }); double v_95116 = (num(t_95114) - num(t0_95113));
return made(SHAPE(2425), {({ const Value t242650 = w_95111; ({ const Value t242651[] = {t_95114}; invoke(t242650, NM(6), SITE(158152), t242651, uint32_t(1)); }); }), (truthy(({ const Value t242652[] = {t_95114, t0_95113, add(t0_95113, Value(2.2))}; call(G.on5_4726, undefined, t242652, uint32_t(3)); })) ? listed({Value(function(w17582, "", 1, {P14_95110, u_95115, Value(v_95116)}, 2))}) : Value(array()))});
}
// function 151338
Value w17627(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_95187 = c.fn->held_()[0]; const bool truck3_95199 = truthy(c.fn->held_()[1]);  Value p3_95221 = c[0]; 
(void)({ const Value t242985 = p3_95221; ({ const Value t242986[] = {Value(0.0), Value(0.06), Value(0.012), TX(1679)}; invoke(t242985, NM(94), SITE(158340), t242986, uint32_t(4)); }); });
Value D9_95222 = get(get(shop2_95187, NM(529), SITE(158341)), NM(1855), SITE(158342));
if (truck3_95199) {
{
(void)({ const Value t242987 = p3_95221; ({ const Value t242988[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3567), G.INK14_4772, Value(0.01)}; invoke(t242987, NM(108), SITE(158343), t242988, uint32_t(7)); }); });
(void)({ const Value t242989 = p3_95221; ({ const Value t242990[] = {TX(15023), Value(0.0), Value((-0.07)), Value(0.045), TX(15024)}; invoke(t242989, NM(104), SITE(158344), t242990, uint32_t(5)); }); });
}
} else {
if (equal(D9_95222, TX(2500))) {
{
(void)({ const Value t242991 = p3_95221; ({ const Value t242992[] = {TX(15025), TX(15026), G.INK14_4772, Value(0.008)}; invoke(t242991, NM(766), SITE(158345), t242992, uint32_t(4)); }); });
(void)({ const Value t242993 = p3_95221; ({ const Value t242994[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1706), G.INK14_4772, Value(0.02)}; invoke(t242993, NM(108), SITE(158346), t242994, uint32_t(7)); }); });
(void)({ const Value t242995 = p3_95221; ({ const Value t242996[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1706), G.INK14_4772, Value(0.02)}; invoke(t242995, NM(108), SITE(158347), t242996, uint32_t(7)); }); });
}
} else {
if (equal(D9_95222, TX(4139))) {
{
(void)({ const Value t242997 = p3_95221; ({ const Value t242998[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1643), Value(0.014)}; invoke(t242997, NM(168), SITE(158348), t242998, uint32_t(3)); }); });
(void)({ const Value t242999 = p3_95221; ({ const Value t243000[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(15027), G.INK14_4772, Value(0.012)}; invoke(t242999, NM(108), SITE(158349), t243000, uint32_t(7)); }); });
(void)({ const Value t243001 = p3_95221; ({ const Value t243002[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1716), G.INK14_4772, Value(0.004)}; invoke(t243001, NM(108), SITE(158350), t243002, uint32_t(7)); }); });
(void)({ const Value t243003 = p3_95221; ({ const Value t243004[] = {TX(15028), Value(0.0), Value((-0.238)), Value(0.045), TX(1692)}; invoke(t243003, NM(104), SITE(158351), t243004, uint32_t(5)); }); });
}
} else {
(void)({ const Value t243005[] = {p3_95221}; call(G.shadesOn_4780, undefined, t243005, uint32_t(1)); });
}
}
}
return undefined;
}
// function 151422
Value w17638(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95241 = c[0]; 
return ({ const Value t243110[] = {p3_95241, Value(1.0)}; call(G.lying_1344, undefined, t243110, uint32_t(2)); });
}
// up6 153520
double f17879(Value t_95930, double b_95923, double UP3_95924, Value t3_95927, double DOWN4_95928) { Globals& G = *now_; 
return ({ double t244593 = (0.62 * num(({ const Value t244591[] = {Value(((num(t_95930) - b_95923) / UP3_95924))}; call(G.clamp41_4854, undefined, t244591, uint32_t(1)); }))); (t244593 * (1.0 - num(({ const Value t244592[] = {t_95930, add(t3_95927, Value(0.05)), add(t3_95927, Value(DOWN4_95928))}; call(G.S23_4858, undefined, t244592, uint32_t(3)); })))); });
}
// function 153555
Value w17905(const Call& c) { (void)c;      
return Value(1.0);
}
// VOICE3 154276
Value w17982(const Call& c) { Globals& G = *now_; (void)c;     Value room7_96179 = c[0]; 
return (truthy(element(G.OWN9_4812, room7_96179)) ? ({ const Value t245375 = get(element(G.OWN9_4812, room7_96179), NM(1340), SITE(160186)); truthy(t245375) ? t245375 : get(element(G.OWN9_4812, room7_96179), NM(2086), SITE(160187)); }) : room7_96179);
}
// function 155215
Value w18152(const Call& c) { Globals& G = *now_; (void)c;     Value p2_96662 = c[0]; 
(void)({ const Value t247063 = p2_96662; ({ const Value t247064[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t247063, NM(289), SITE(161869), t247064, uint32_t(3)); }); });
(void)({ const Value t247065 = p2_96662; ({ const Value t247066[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(3885)}; invoke(t247065, NM(584), SITE(161870), t247066, uint32_t(2)); }); });
(void)({ const Value t247067 = p2_96662; ({ const Value t247068[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(204), Value(0.012)}; invoke(t247067, NM(158), SITE(161871), t247068, uint32_t(7)); }); });
(void)({ const Value t247069 = p2_96662; ({ const Value t247070[] = {TX(15246), TX(15247), G.INK15_4916, Value(0.008)}; invoke(t247069, NM(766), SITE(161872), t247070, uint32_t(4)); }); });
return undefined;
}
// hold 155722
Value w18230(const Call& c) { (void)c;   const Value snd_96844 = c.fn->held_()[0];  Value q2_96847 = restArgs(c, 0); 
return ({ Value t247434; t247434 = ({ const Value t247435 = snd_96844; if (t247435.none()) goto L247433; ({ Arr* t247436 = array(1); spread(t247436, q2_96847); const Value t247436r = invoke(t247435, NM(479), SITE(162155), t247436->a, uint32_t(t247436->n)); keep(t247436); t247436r; }); }); L247433: t247434; });
}
// lamps 155947
Value w18272(const Call& c) { Globals& G = *now_; (void)c;     Value c2_96975 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM23_4976, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM23_4976, Value(0.55)})});
}
// function 156208
Value w18297(const Call& c) { (void)c;   const double g_97140 = num(c.fn->held_()[0]);  Value v_97141 = c[0]; 
return Value((num(v_97141) * g_97140));
}
// function 156294
Value w18312(const Call& c) { (void)c;     Value q2_97202 = c[0]; 
return ({ Value t248279 = get(q2_97202, NM(200), SITE(162618)); add(t248279, Value((num(lengthOf(get(q2_97202, NM(1369), SITE(162619)), SITE(162620))) * 0.28))); });
}
// on 156296
Value w18314(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97204 = c[0]; Value n3_97205 = c[1]; 
return Value(({ Value t248283 = ({ const Value t248281[] = {get(c2_97204, NM(104), SITE(162623)), element(G.LOTS3_5005, n3_97205), add(element(G.LOTS3_5005, n3_97205), Value(0.16))}; call(G.st_4971, undefined, t248281, uint32_t(3)); }); (num(t248283) * (0.8 + (0.2 * num(({ const Value t248282[] = {get(c2_97204, NM(104), SITE(162624)), add(element(G.LOTS3_5005, n3_97205), Value(0.1)), add(element(G.LOTS3_5005, n3_97205), Value(1.3))}; call(G.st_4971, undefined, t248282, uint32_t(3)); }))))); }));
}
// show 156697
Value w18369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97383 = c[0]; 
Value s2_97384 = get(self, NM(1106), SITE(163021));
if (equal(get(s2_97384, NM(909), SITE(163022)), p_97383)) {
return undefined;
}
(void)({ const Value t248863 = (less(get(s2_97384, NM(562), SITE(163025)), Value(0.5), 1) ? get(s2_97384, NM(909), SITE(163023)) : get(s2_97384, NM(365), SITE(163024))); set(s2_97384, NM(365), t248863, SITE(163026)); t248863; });
(void)({ const Value t248864 = get(self, NM(3810), SITE(163027)); set(s2_97384, NM(3811), t248864, SITE(163028)); t248864; });
(void)({ const Value t248865 = p_97383; set(s2_97384, NM(909), t248865, SITE(163029)); t248865; });
(void)({ const double t248866 = (truthy(get(self, NM(502), SITE(163030))) ? 1.0 : 0.0); set(s2_97384, NM(562), Value(t248866), SITE(163031)); t248866; });
(void)({ const Value t248867 = null; set(self, NM(3810), t248867, SITE(163032)); t248867; });
return undefined;
}
// constructor 157579
Value w18476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_97901 = c[0]; Value name_97902 = c[1]; Value heard_97903 = c[2]; 
(void)({ const Value t250132 = app_97901; set(self, NM(3339), t250132, SITE(164108)); t250132; });
(void)({ const Value t250133 = heard_97903; set(self, NM(1821), t250133, SITE(164109)); t250133; });
Value b_97904 = ({ const Value t250136 = ({ const Value t250134 = global(NM(31), SITE(164110)); ({ const Value t250135[] = {TX(13390)}; invoke(t250134, NM(604), SITE(164111), t250135, uint32_t(1)); }); }); set(self, NM(212), t250136, SITE(164112)); t250136; });
(void)({ const Value t250137 = TX(13390); set(b_97904, NM(68), t250137, SITE(164113)); t250137; });
(void)({ const Value t250138 = name_97902; set(b_97904, NM(2242), t250138, SITE(164114)); t250138; });
(void)({ const Value t250139 = TX(15614); set(b_97904, NM(2246), t250139, SITE(164115)); t250139; });
(void)({ const Value t250140 = get(b_97904, NM(3354), SITE(164116)); set(self, NM(110), t250140, SITE(164117)); t250140; });
(void)({ const Value t250143 = ({ const Value t250141 = get(self, NM(110), SITE(164118)); ({ const Value t250142[] = {TX(311)}; invoke(t250141, NM(605), SITE(164119), t250142, uint32_t(1)); }); }); set(self, NM(0), t250143, SITE(164120)); t250143; });
(void)({ const double t250144 = 0.0; set(self, NM(104), Value(t250144), SITE(164121)); t250144; });
(void)({ Value t250146; t250146 = ({ const Value t250148 = ({ const Value t250147 = get(global(NM(1092), SITE(164122)), NM(31), SITE(164123)); if (t250147.none()) goto L250145; get(t250147, NM(3800), SITE(164124)); }); if (t250148.none()) goto L250145; const Value t250149 = get(t250148, NM(2247), SITE(164125)); if (t250149.none()) goto L250145; ({ const Value t250150[] = {TX(15218), Value(function(w18477, "", 0, {self}, 2))}; call(t250149, t250148, t250150, uint32_t(2)); }); }); L250145: t250146; });
return self;
}
// put 158033
Value w18535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_98092 = c[0]; 
(void)({ const Value t250734 = get(self, NM(212), SITE(164592)); ({ const Value t250735[] = {TX(4460), get(d_98092, NM(60), SITE(164593))}; invoke(t250734, NM(2249), SITE(164594), t250735, uint32_t(2)); }); });
if (({ Value t250739 = ({ Value t250737; t250737 = ({ const Value t250738 = get(self, NM(766), SITE(164595)); if (t250738.none()) goto L250736; get(t250738, NM(179), SITE(164596)); }); L250736: t250737; }); equal(t250739, get(d_98092, NM(179), SITE(164597))); })) {
{
(void)({ const Value t250740 = d_98092; set(self, NM(766), t250740, SITE(164598)); t250740; });
return undefined;
}
}
(void)({ const Value t250741 = self; ({ const Value t250742[] = {d_98092, ({ Value t250743 = lengthOf(get(d_98092, NM(2178), SITE(164599)), SITE(164600)); f5640(t250743, get(d_98092, NM(2974), SITE(164601))); }), Value(true)}; invoke(t250741, NM(1169), SITE(164602), t250742, uint32_t(3)); }); });
return undefined;
}
// function 158673
Value w18620(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98522 = c[0]; 
(void)({ const Value t251744 = p3_98522; ({ const Value t251745[] = {Value(0.0), Value(0.07), Value(0.065), TX(15269), G.INK21_5095}; invoke(t251744, NM(94), SITE(165100), t251745, uint32_t(5)); }); });
(void)({ const Value t251746 = p3_98522; ({ const Value t251747[] = {Value(0.0), Value(0.07), Value(0.05), TX(4140), Value(0.0)}; invoke(t251746, NM(94), SITE(165101), t251747, uint32_t(5)); }); });
(void)({ const Value t251748 = p3_98522; ({ const Value t251749[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(15811)}; invoke(t251748, NM(108), SITE(165102), t251749, uint32_t(5)); }); });
(void)({ const Value t251750 = p3_98522; ({ const Value t251751[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_5095, Value(0.008)}; invoke(t251750, NM(168), SITE(165103), t251751, uint32_t(3)); }); });
return undefined;
}
// live 159188
Value w18708(const Call& c) { Globals& G = *now_; (void)c;     Value p_98741 = c[0]; Value t_98742 = c[1]; 
(void)({ const Value t252291 = p_98741; ({ const Value t252292[] = {Value(0.55), Value(0.02), Value(function(w18709, "", 1, {}, 2))}; invoke(t252291, NM(410), SITE(165328), t252292, uint32_t(3)); }); });
Value u_98743 = ({ const Value t252293[] = {t_98742, Value(3.9), Value(4.9)}; call(G.st3_5052, undefined, t252293, uint32_t(3)); }); double x_98744 = 3.35;
(void)({ const Value t252294 = p_98741; ({ const Value t252295[] = {Value(x_98744), Value(0.02), Value(function(w18710, "", 1, {u_98743}, 2))}; invoke(t252294, NM(410), SITE(165329), t252295, uint32_t(3)); }); });
(void)({ const Value t252296[] = {p_98741, t_98742, TX(15871), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_98742, Value(1.5), 0) ? made(SHAPE(1208), {Value((-1.0)), TX(931)}) : made(SHAPE(2591), {Value((-1.0)), made(SHAPE(1293), {listed({({ const Value t252297[] = {Value(0.3), Value(0.2), u_98743}; call(G.mix38_5097, undefined, t252297, uint32_t(3)); }), ({ Value t252299 = ({ const Value t252298[] = {Value((-0.5)), Value((-0.56)), u_98743}; call(G.mix38_5097, undefined, t252298, uint32_t(3)); }); add(t252299, Value((less(t_98742, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t252300[] = {Value(0.3), Value((-0.02)), u_98743}; call(G.mix38_5097, undefined, t252300, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk3_5106, undefined, t252296, uint32_t(5)); });
return undefined;
}
// num4 159699
Value w18804(const Call& c) { (void)c;     Value x_98980 = c[0]; 
return Value(num(({ const Value t253011 = x_98980; ({ const Value t253012[] = {regex(TX(25), "g"), TX(26)}; invoke(t253011, NM(1515), SITE(165683), t253012, uint32_t(2)); }); })));
}
// function 159992
Value w18849(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99045 = c[0]; 
return Value(({ Value t253420 = get(c2_99045, NM(1), SITE(166096)); equal(t253420, get(self, NM(81), SITE(166097))); }));
}
// function 160210
Value w18912(const Call& c) { (void)c;   Box* main_99174 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_99183 = c[0]; 
return Value(!equal(c2_99183, main_99174->v));
}
// function 160289
Value w18948(const Call& c) { Globals& G = *now_; (void)c;     Value x_99274 = c[0]; 
return glue({TX(16172), (truthy(get(x_99274, NM(1975), SITE(166885))) ? TX(16173) : TX(26)), TX(4440), ({ const Value t254151[] = {get(x_99274, NM(104), SITE(166886))}; call(G.h3_5140, undefined, t254151, uint32_t(1)); }), TX(4474)});
}
// function 160672
Value w19016(const Call& c) { Globals& G = *now_; (void)c;   const Value g_99366 = c.fn->held_()[0]; const Value k_99367 = c.fn->held_()[1];  Value __99368 = c[0]; Value n3_99369 = c[1]; 
return ({ const Value t254520[] = {g_99366, Value((num(n3_99369) * num(k_99367)))}; call(G.along2_4119, undefined, t254520, uint32_t(2)); });
}
// function 160749
Value w19022(const Call& c) { (void)c;     Value q2_99383 = c[0]; 
return Value(equal(element(q2_99383, 0.0), Value(3.0)));
}
// function 161371
Value w19095(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255021 = get(G.body2_5149, NM(43), SITE(167712)); ({ const Value t255022[] = {TX(4458)}; invoke(t255021, NM(2272), SITE(167713), t255022, uint32_t(1)); }); });
}
// function 161659
Value w19153(const Call& c) { (void)c;   const Value k_99509 = c.fn->held_()[0];  Value r_99513 = c[0]; 
return Value(equal(element(r_99513, 0.0), k_99509));
}
// sky 161774
Value w19204(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t255610(G.SKYSET_5337); t255610.next();) { Value k_99590 = t255610.now();
(void)({ const Value t255611 = G.tour_5348; ({ const Value t255612[] = {k_99590, element(G.TOUR_4279, k_99590)}; invoke(t255611, NM(427), SITE(168282), t255612, uint32_t(2)); }); });
}
(void)({ const Value t255613 = G.tour_5348; invoke(t255613, NM(350), SITE(168283), nullptr, uint32_t(0)); });
return undefined;
}
// race 161788
Value w19212(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5175, NM(1320), SITE(168299)), Value(2.0)) && equal(get(G.S36_5175, NM(1718), SITE(168300)), TX(4388))) && equal(get(G.S36_5175, NM(2238), SITE(168301)), Value(1.0))) && !truthy(get(G.S36_5175, NM(1699), SITE(168302)))));
}
// set 162140
Value w19252(const Call& c) { Globals& G = *now_; (void)c;     Value k_99636 = c[0]; Value v_99637 = c[1]; 
return ({ const Value t255946 = ({ const Value t255943 = get(G.S36_5175, NM(2191), SITE(168587)); !truthy(t255943) ? t255943 : Value(((equal(k_99636, TX(13750)) || equal(k_99636, TX(13751))) || equal(k_99636, TX(13756)))); }); truthy(t255946) ? t255946 : ({ const Value t255944 = G.store4_4106; ({ const Value t255945[] = {k_99636, v_99637}; invoke(t255944, NM(162), SITE(168588), t255945, uint32_t(2)); }); }); });
}
// newDriver 162235
Value w19292(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5654();
(void)({ const Value t256031 = G.drivers_4108; ({ const Value t256032[] = {TX(26)}; invoke(t256031, NM(437), SITE(168668), t256032, uint32_t(1)); }); });
(void)({ const Value t256033 = G.store4_4106; ({ const Value t256034[] = {TX(16716), Value(1.0)}; invoke(t256033, NM(162), SITE(168669), t256034, uint32_t(2)); }); });
(void)({ const Value t256035 = global(NM(2331), SITE(168670)); invoke(t256035, NM(3842), SITE(168671), nullptr, uint32_t(0)); });
return undefined;
}
// find 162346
Value w19311(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256145 = G.pad_5371; invoke(t256145, NM(332), SITE(168744), nullptr, uint32_t(0)); });
}
// function 163056
Value w19374(const Call& c) { (void)c;     Value b_99738 = c[0]; 
(void)({ const bool t256355 = false; set(b_99738, NM(2285), Value(t256355), SITE(168964)); t256355; });
return undefined;
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)w18, "draw.js:32 function"},
{(const void*)f201, "alpsview.js:14 q2"},
{(const void*)f257, "germanyland.js:141 h4"},
{(const void*)w295, "road.js:129 function"},
{(const void*)f382, "road.js:186 blind"}, {(const void*)w382, "road.js:186 blind"},
{(const void*)f420, "roadfine.js:19 disc"},
{(const void*)f435, "roadcars.js:74 stand"},
{(const void*)w502, "figure.js:154 function"},
{(const void*)w586, "figure.js:199 gun"},
{(const void*)f798, "restplace.js:20 at14"},
{(const void*)f805, "restplace.js:33 restFront"},
{(const void*)w821, "restplace.js:43 function"},
{(const void*)w827, "restplace.js:49 function"},
{(const void*)w863, "stationlocal.js:57 function"},
{(const void*)g878, "stationlocal.js:64 function"}, {(const void*)w878, "stationlocal.js:64 function"},
{(const void*)w894, "stationlocal.js:70 function"},
{(const void*)g987, "stationlocal.js:127 function"}, {(const void*)w987, "stationlocal.js:127 function"},
{(const void*)w988, "stationlocal.js:130 function"},
{(const void*)w1058, "stationwild.js:17 function"},
{(const void*)g1085, "stationwild.js:26 function"}, {(const void*)w1085, "stationwild.js:26 function"},
{(const void*)w1150, "stationwild.js:55 function"},
{(const void*)w1186, "stationwild.js:64 function"},
{(const void*)g1306, "stationmoonrest.js:36 function"}, {(const void*)w1306, "stationmoonrest.js:36 function"},
{(const void*)g1392, "stationmoon.js:31 function"}, {(const void*)w1392, "stationmoon.js:31 function"},
{(const void*)f1441, "stationlife.js:228 draw"},
{(const void*)f1450, "africabeasts.js:83 wild2"},
{(const void*)f1587, "carart.js:1334 drawCar"}, {(const void*)w1587, "carart.js:1334 drawCar"},
{(const void*)w1642, "carart.js:1453 function"},
{(const void*)w1649, "cloudpaint.js:13 function"},
{(const void*)f1655, "cloudpaint.js:73 mass"},
{(const void*)w1657, "cloudpaint.js:98 anvil"},
{(const void*)f1671, "clouds.js:54 is"},
{(const void*)f1692, "clouds.js:255 valley2"},
{(const void*)w1709, "weather.js:190 function"},
{(const void*)f1711, "weatherview.js:22 edge2"},
{(const void*)f1741, "roadcut.js:17 band5"},
{(const void*)f1767, "roadcut.js:48 lay2"},
{(const void*)f1779, "groundwork.js:21 stones"},
{(const void*)f1831, "roadpaint.js:64 some2"},
{(const void*)f1896, "light.js:119 mul"},
{(const void*)f1953, "roadview.js:327 parcels"},
{(const void*)f1962, "roadview.js:344 face5"},
{(const void*)w2181, "roadview.js:179 time"},
{(const void*)w2230, "roadview.js:303 function"},
{(const void*)w2309, "alpsland.js:67 lit"},
{(const void*)w2375, "nevadaview.js:321 Y"},
{(const void*)f2385, "nevadaland.js:47 at14"},
{(const void*)w2463, "nevadacanyon.js:39 function"},
{(const void*)f2467, "nevadacanyon.js:34 wall4"},
{(const void*)f2565, "africaview.js:115 over9"}, {(const void*)w2565, "africaview.js:115 over9"},
{(const void*)w2748, "asiaplaces.js:139 function"},
{(const void*)w2991, "mooncity.js:84 function"},
{(const void*)w3015, "mooncity.js:109 function"},
{(const void*)f3107, "mooncity.js:205 at14"},
{(const void*)w3273, "dreamview.js:169 function"},
{(const void*)f3296, "japankit.js:144 at14"},
{(const void*)w3314, "japankit.js:168 function"},
{(const void*)w3328, "japantokyo.js:15 function"},
{(const void*)w3335, "japantokyo.js:50 function"},
{(const void*)w3337, "japantokyo.js:57 function"},
{(const void*)f3385, "japantokyo.js:160 r"},
{(const void*)f3403, "japantokyo.js:175 strip4"},
{(const void*)w3456, "japantowns.js:24 function"},
{(const void*)f3478, "japansights.js:38 arcadegate"}, {(const void*)w3478, "japansights.js:38 arcadegate"},
{(const void*)f3612, "coarse.js:80 at14"},
{(const void*)w3627, "gallery.js:17 function"},
{(const void*)f3661, "bridges.js:29 pier"},
{(const void*)w3849, "form3.js:114 function"},
{(const void*)w3891, "form3.js:180 function"},
{(const void*)f3911, "houses.js:27 at14"}, {(const void*)w3911, "houses.js:27 at14"},
{(const void*)w3926, "houses.js:38 function"},
{(const void*)w4154, "solid.js:22 function"},
{(const void*)f4189, "solid.js:55 U2"},
{(const void*)f4525, "builder.js:22 putBack"},
{(const void*)w4698, "career.js:343 pcar"},
{(const void*)w4699, "career.js:343 phood"},
{(const void*)w4864, "career.js:864 function"},
{(const void*)f4878, "shopcal.js:7 page"},
{(const void*)w4894, "shopyard.js:19 function"},
{(const void*)f4895, "shopyard.js:23 rick"},
{(const void*)f4959, "shopcar.js:53 lift3"},
{(const void*)w4972, "shopmarta.js:21 function"},
{(const void*)w5122, "shopdrive.js:41 function"},
{(const void*)w5131, "shopdrive.js:47 function"},
{(const void*)w5188, "shophome.js:67 function"},
{(const void*)w5293, "shopshed.js:208 fx"},
{(const void*)f5312, "shopshed.js:229 leaves3"}, {(const void*)w5312, "shopshed.js:229 leaves3"},
{(const void*)w5324, "shopshed.js:240 function"},
{(const void*)w5387, "shopshed.js:296 function"},
{(const void*)f5439, "shopacts.js:44 service"}, {(const void*)w5439, "shopacts.js:44 service"},
{(const void*)f5473, "shopacts.js:87 pipe4"}, {(const void*)w5473, "shopacts.js:87 pipe4"},
{(const void*)w5504, "shopacts.js:147 at"},
{(const void*)w5591, "shopbig.js:17 fx"},
{(const void*)w5594, "shopbig.js:24 view"},
{(const void*)w5623, "shopbig.js:54 function"},
{(const void*)f5687, "main.js:279 setLevel"}, {(const void*)w5687, "main.js:279 setLevel"},
{(const void*)f5697, "main.js:400 go2"}, {(const void*)w5697, "main.js:400 go2"},
{(const void*)f5698, "main.js:407 fuelOn"},
{(const void*)w5804, "roadshape.js:16 blend"},
{(const void*)w5820, "motion.js:18 calmer"},
{(const void*)w5913, "draw.js:148 there"},
{(const void*)f5967, "draw.js:235 val"},
{(const void*)w6008, "dials2.js:64 function"},
{(const void*)w6032, "dials2.js:143 max"},
{(const void*)f6145, "dials2.js:414 arc2"},
{(const void*)f6195, "dials.js:74 rnd5"},
{(const void*)w6290, "dials.js:299 live"},
{(const void*)w6298, "dials.js:322 arc"},
{(const void*)w6336, "dials.js:366 cell"},
{(const void*)w6377, "dials.js:406 function"},
{(const void*)w6388, "dials.js:428 constructor"},
{(const void*)w6463, "form.js:38 moveTo"},
{(const void*)w6511, "waterface.js:6 roughOf"},
{(const void*)w6536, "germanyview.js:75 westerlight"},
{(const void*)w6582, "germanchurches.js:23 draw"},
{(const void*)w6645, "germanydom.js:80 shopstreet"},
{(const void*)f6711, "alpsview.js:85 veil4"},
{(const void*)f6713, "alpsview.js:90 hill2"},
{(const void*)w6725, "alpsview.js:125 marmots"},
{(const void*)w6794, "germanysights.js:69 altfarm"},
{(const void*)w6842, "germanysights.js:150 function"},
{(const void*)w6912, "germanyland.js:77 panes"},
{(const void*)w6925, "germanyland.js:161 inPit"},
{(const void*)w7041, "europe.js:29 species"},
{(const void*)w7199, "roadclose.js:46 stage"},
{(const void*)f7208, "roadclose.js:60 near13"},
{(const void*)w7321, "traffic.js:24 function"},
{(const void*)w7408, "figure.js:57 guitar"},
{(const void*)w7422, "figure.js:71 shrug"},
{(const void*)w7434, "figure.js:83 wipe"},
{(const void*)w7485, "figure.js:135 back"},
{(const void*)w7575, "roadside.js:61 rails"},
{(const void*)w7625, "moonsuit.js:20 face"},
{(const void*)w7649, "stationroom.js:42 scare"},
{(const void*)w8008, "stationlife.js:173 pick"},
{(const void*)w8077, "stationlife.js:246 packet"},
{(const void*)f8166, "africabeasts.js:121 a2"},
{(const void*)w8178, "roadherd.js:22 function"},
{(const void*)w8277, "carart.js:1293 function"},
{(const void*)w8326, "shopthings.js:1 bottles"},
{(const void*)w8389, "roadage.js:53 things"},
{(const void*)w8635, "wild.js:66 bin"},
{(const void*)w8707, "weatherview.js:56 dress"},
{(const void*)w8766, "shopthings.js:23 w"},
{(const void*)w8805, "shopthings.js:91 hoistHook"},
{(const void*)w8833, "shopthings.js:117 function"},
{(const void*)w8864, "shopwrecks.js:4 function"},
{(const void*)w8932, "roaddust.js:7 dustOf"},
{(const void*)f9043, "roadview.js:112 arm3"},
{(const void*)w9051, "roadview.js:117 alike"},
{(const void*)w9088, "alpssights.js:31 borgo"},
{(const void*)w9130, "alpssights.js:97 bighotel"},
{(const void*)w9154, "alpsvillage.js:16 draw"},
{(const void*)w9203, "alpsland.js:17 has3"},
{(const void*)f9359, "nevadaview.js:11 Y"}, {(const void*)w9359, "nevadaview.js:11 Y"},
{(const void*)w9405, "nevadaview.js:153 motel"},
{(const void*)w9487, "nevadaview.js:288 patrol"},
{(const void*)w9532, "nevadaland.js:26 set4"},
{(const void*)w9549, "nevadaland.js:38 runs"},
{(const void*)w9574, "nevadaland.js:140 greatsOf"},
{(const void*)w9771, "nevadasights.js:157 feedlot"},
{(const void*)w9801, "nevadalittles.js:22 function"},
{(const void*)w9842, "nevadalittles.js:82 newlyweds"},
{(const void*)w9922, "nevadalittles.js:174 tractorold"},
{(const void*)w9970, "nevadacity.js:72 function"},
{(const void*)w10110, "africalittles.js:33 function"},
{(const void*)f10305, "stalls.js:16 lift6"},
{(const void*)w10345, "africamarket.js:19 function"},
{(const void*)w10346, "africamarket.js:19 function"},
{(const void*)w10393, "africamarket.js:79 function"},
{(const void*)w10433, "asiaview.js:49 fern"},
{(const void*)w10460, "asiaview.js:197 mirrorOf"},
{(const void*)w10491, "asiaview.js:274 fleet"},
{(const void*)w10496, "asiaview.js:285 function"},
{(const void*)w10538, "asiaview.js:346 waterlights"},
{(const void*)f10606, "asiaplaces.js:170 roof4"},
{(const void*)w10629, "asiaplaces.js:197 dawnballoons"},
{(const void*)w10683, "africaplaces.js:7 flip"},
{(const void*)w10782, "africaplaces.js:205 function"},
{(const void*)w10950, "asia.js:7 ridge5"},
{(const void*)w11071, "floridaview.js:180 airboats"},
{(const void*)w11087, "floridaview.js:197 ranch"},
{(const void*)w11139, "floridaview.js:257 boatforsale"},
{(const void*)w11185, "floridaview.js:356 S8"},
{(const void*)w11277, "floridaplaces.js:206 function"},
{(const void*)w11346, "floridaplaces.js:272 function"},
{(const void*)w11359, "floridaplaces.js:288 launchcrowd"},
{(const void*)w11569, "moontown.js:16 tiles2"},
{(const void*)w11649, "moontown.js:117 sketch"},
{(const void*)w11668, "mooncity.js:15 function"},
{(const void*)w11718, "mooncity.js:240 s"},
{(const void*)w11814, "moonsights.js:60 icecart"},
{(const void*)w11919, "dreamview.js:186 rocks"},
{(const void*)w11977, "japankit.js:51 function"},
{(const void*)w12072, "japantokyo.js:159 townhouse2"},
{(const void*)w12073, "japantokyo.js:162 villa"},
{(const void*)w12100, "japansights.js:23 konbini"},
{(const void*)w12136, "japanplaces.js:41 function"},
{(const void*)w12207, "japanlittles.js:26 step3"},
{(const void*)f12487, "rails.js:30 quad2"},
{(const void*)w12559, "sites.js:50 horn"},
{(const void*)w12575, "sites.js:72 curb"},
{(const void*)w12608, "alive.js:16 paint"},
{(const void*)w12709, "moon.js:65 function"},
{(const void*)w12714, "moon.js:67 function"},
{(const void*)w12761, "moon.js:101 function"},
{(const void*)f12780, "moon.js:118 cross5"},
{(const void*)w12809, "moon.js:140 o"},
{(const void*)f12867, "moon.js:154 P14"},
{(const void*)w12923, "moon.js:225 mesh"},
{(const void*)w12962, "form3.js:95 mid22"},
{(const void*)w12968, "houses.js:3 sheet4"},
{(const void*)w13063, "scene.js:25 function"},
{(const void*)w13082, "scene.js:49 calm"},
{(const void*)w13456, "traffic.js:141 lid"},
{(const void*)w13515, "traffic.js:260 nose"},
{(const void*)w13575, "traffic.js:355 lid"},
{(const void*)w13732, "traffic.js:631 dust"},
{(const void*)w13803, "eight.js:123 front"},
{(const void*)w13895, "young.js:40 redTurn"},
{(const void*)f14009, "street.js:277 f3"},
{(const void*)f14033, "street.js:485 dim10"},
{(const void*)w14205, "cars2.js:261 draw"},
{(const void*)w14267, "hoods.js:40 draw"},
{(const void*)w14428, "mirror.js:29 one"},
{(const void*)w14465, "moonview.js:10 function"},
{(const void*)w14478, "moonview.js:47 function"},
{(const void*)w14548, "others.js:37 function"},
{(const void*)w14584, "view.js:7 function"},
{(const void*)w14680, "clocks.js:37 cell"},
{(const void*)w14723, "clocks.js:216 chief"},
{(const void*)w14794, "room.js:36 edge"},
{(const void*)w14817, "room.js:65 function"},
{(const void*)w15136, "scene.js:601 function"},
{(const void*)w15220, "ride.js:30 level"},
{(const void*)w15435, "crowd.js:230 function"},
{(const void*)w15457, "crowd.js:260 function"},
{(const void*)w15564, "surroundlife.js:87 function"},
{(const void*)w15596, "surroundlife.js:120 function"},
{(const void*)w15655, "surroundlife.js:183 function"},
{(const void*)w15660, "surroundlife.js:188 function"},
{(const void*)w15732, "surround.js:53 function"},
{(const void*)w15763, "surround.js:85 function"},
{(const void*)w15770, "surround.js:93 function"},
{(const void*)w15852, "surround.js:166 function"},
{(const void*)w15884, "surround.js:218 function"},
{(const void*)w15988, "station.js:127 function"},
{(const void*)w16017, "station.js:169 shape"},
{(const void*)w16151, "stage.js:41 helps"},
{(const void*)w16295, "venue.js:124 word"},
{(const void*)w16315, "roadaid.js:10 constructor"},
{(const void*)w16494, "career.js:13 r2"},
{(const void*)w16591, "career.js:295 function"},
{(const void*)w16607, "career.js:320 landOf3"},
{(const void*)w16634, "career.js:450 ok"},
{(const void*)w16664, "career.js:458 title"},
{(const void*)w16736, "career.js:524 spray"},
{(const void*)w16740, "career.js:526 function"},
{(const void*)w16845, "career.js:831 southern"},
{(const void*)w16960, "career.js:954 engine"},
{(const void*)f17048, "careerrun.js:99 off3"},
{(const void*)w17139, "shopcar.js:55 sparks2"},
{(const void*)w17239, "shopollie.js:12 fits"},
{(const void*)w17241, "shopollie.js:14 run8"},
{(const void*)w17252, "shopollie.js:39 under7"},
{(const void*)w17299, "shopollie.js:108 function"},
{(const void*)w17391, "shophome.js:1 DIM"},
{(const void*)w17418, "shopdrive.js:1 LOW"},
{(const void*)w17427, "shopdrive.js:1 still"},
{(const void*)w17495, "shophome.js:32 cup"},
{(const void*)w17522, "shophome.js:89 function"},
{(const void*)w17572, "shophome.js:134 function"},
{(const void*)w17581, "shophome.js:136 at"},
{(const void*)w17627, "shopshed.js:50 function"},
{(const void*)w17638, "shopshed.js:54 function"},
{(const void*)f17879, "shoplife.js:48 up6"},
{(const void*)w17905, "shoplife.js:57 function"},
{(const void*)w17982, "shop.js:10 VOICE3"},
{(const void*)w18152, "shopdeal.js:43 function"},
{(const void*)w18230, "shopfilm.js:37 hold"},
{(const void*)w18272, "firstplaces.js:36 lamps"},
{(const void*)w18297, "firstplaces.js:92 function"},
{(const void*)w18312, "firstplaces.js:117 function"},
{(const void*)w18314, "firstplaces.js:118 on"},
{(const void*)w18369, "firstevening.js:50 show"},
{(const void*)w18476, "tin.js:38 constructor"},
{(const void*)w18535, "lastweek.js:25 put"},
{(const void*)w18620, "weekcard.js:81 function"},
{(const void*)w18708, "weekcard.js:140 live"},
{(const void*)w18804, "careerview.js:11 num4"},
{(const void*)w18849, "careerview.js:110 function"},
{(const void*)w18912, "careerview.js:183 function"},
{(const void*)w18948, "careerview.js:227 function"},
{(const void*)w19016, "main.js:105 function"},
{(const void*)w19022, "main.js:123 function"},
{(const void*)w19095, "main.js:247 function"},
{(const void*)w19153, "main.js:308 function"},
{(const void*)w19204, "main.js:350 sky"},
{(const void*)w19212, "main.js:353 race"},
{(const void*)w19252, "main.js:406 set"},
{(const void*)w19292, "main.js:420 newDriver"},
{(const void*)w19311, "main.js:440 find"},
{(const void*)w19374, "main.js:585 function"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
