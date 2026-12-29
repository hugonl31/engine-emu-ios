#include "game.hpp"
// function 8056
Value w84(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_6678 = c.fn->held_()[0]; const Value sh2_6673 = c.fn->held_()[1]; const Value out7_6676 = c.fn->held_()[2]; const double s2_6674 = num(c.fn->held_()[3]);  Value l_6789 = c[0]; Value n3_6790 = c[1]; 
const Value t813 = listOf(({ const Value t812[] = {listed({l_6789})}; call(G.box_256, undefined, t812, uint32_t(1)); })); Value a2_6791 = element(t813, 0.0); Value b_6792 = element(t813, 1.0); Value d_6793 = element(t813, 2.0); Value e_6794 = element(t813, 3.0); double k_6795 = Jmax(6.0, Jround(((num(b_6792) - num(a2_6791)) / 0.05))); Value T4_6796 = Value(array()); Value U2_6797 = Value(array());
{ double i_6799 = 0.0;
for (; (i_6799 <= k_6795); (i_6799 = (i_6799 + 1.0))) {
{
Value x_6800 = ({ const Value t815[] = {a2_6791, b_6792, Value((0.03 + ((0.94 * i_6799) / k_6795)))}; call(G.mix_26, undefined, t815, uint32_t(3)); }); Value g_6801 = ({ const Value t816[] = {listed({l_6789}), x_6800, Value(0.0)}; call(G.span2_257, undefined, t816, uint32_t(3)); });
if (truthy(({ const Value t818 = g_6801; !truthy(t818) ? t818 : Value(({ Value t817 = element(g_6801, 1.0); less(t817, add(low9_6678, Value(0.12)), 1); })); }))) {
{
double v_6802 = ({ Value t820 = element(g_6801, 0.0); double t821 = ({ Value t819 = element(g_6801, 1.0); (num(t819) - ((num(e_6794) - num(d_6793)) * 0.9)); }); Jmax(Jmax(num(t820), t821), num((truthy(get(sh2_6673, NM(184), SITE(563))) ? Value(0.0) : add(low9_6678, Value(0.1))))); });
(void)({ const Value t822 = T4_6796; ({ const Value t823[] = {listed({x_6800, element(g_6801, 1.0), Value((num(element(g_6801, 1.0)) - v_6802))})}; invoke(t822, NM(5), SITE(564), t823, uint32_t(1)); }); });
(void)({ const Value t824 = U2_6797; ({ const Value t825[] = {listed({x_6800, Value(v_6802)})}; invoke(t824, NM(5), SITE(565), t825, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T4_6796, SITE(566)), Value(4.0), 0)) {
return undefined;
}
Value dark4_6798 = ({ const Value t826 = U2_6797; ({ const Value t827[] = {Value(function(w85, "", 2, {}, 2))}; invoke(t826, NM(41), SITE(567), t827, uint32_t(1)); }); });
{ Value i_6805 = lengthOf(U2_6797, SITE(568));
for (; truthy(({ const double t829 = num(i_6805); i_6805 = Value((t829 - 1.0)); t829; })); ) {
(void)({ const Value t830 = dark4_6798; ({ const Value t831[] = {listed({element(element(U2_6797, i_6805), 0.0), ({ Value t835 = element(element(U2_6797, i_6805), 1.0); add(t835, Value(({ double t834 = ({ Value t832 = element(element(T4_6796, i_6805), 2.0); (num(t832) * (truthy(double(i32(num(i_6805)) & i32(1.0))) ? 0.46 : 0.28)); }); (t834 * (0.8 + (0.4 * num(f77(({ double t833 = (num(n3_6790) * 40.0); add(Value(t833), i_6805); }), 4.0, s2_6674))))); }))); })})}; invoke(t830, NM(5), SITE(569), t831, uint32_t(1)); }); });
} }
(void)({ const Value t836 = get(out7_6676, NM(179), SITE(570)); ({ const Value t837[] = {dark4_6798}; invoke(t836, NM(5), SITE(571), t837, uint32_t(1)); }); });
for (Walk t838(listed({Value(0.0), Value(1.0)})); t838.next();) { Value o_6806 = t838.now();
{
double from3_6807 = (truthy(o_6806) ? std::floor((num(lengthOf(T4_6796, SITE(572))) * 0.3)) : 0.0); Value to_6808 = (truthy(o_6806) ? lengthOf(T4_6796, SITE(573)) : Value(std::ceil((num(lengthOf(T4_6796, SITE(574))) * 0.7)))); Value q2_6809 = ({ const Value t839 = T4_6796; ({ const Value t840[] = {Value(from3_6807), to_6808}; invoke(t839, NM(187), SITE(575), t840, uint32_t(2)); }); }); Value l2_6810 = ({ const Value t841 = q2_6809; ({ const Value t842[] = {Value(function(w86, "", 1, {}, 2))}; invoke(t841, NM(41), SITE(576), t842, uint32_t(1)); }); });
{ Value i_6812 = lengthOf(q2_6809, SITE(577));
for (; truthy(({ const double t844 = num(i_6812); i_6812 = Value((t844 - 1.0)); t844; })); ) {
(void)({ const Value t845 = l2_6810; ({ const Value t846[] = {listed({element(element(q2_6809, i_6812), 0.0), Value(({ Value t850 = element(element(q2_6809, i_6812), 1.0); (num(t850) - ({ Value t849 = element(element(q2_6809, i_6812), 2.0); (num(t849) * (truthy(({ const Value t848 = i_6812; !truthy(t848) ? t848 : Value(({ Value t847 = i_6812; less(t847, Value((num(lengthOf(q2_6809, SITE(578))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_6812)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t845, NM(5), SITE(579), t846, uint32_t(1)); }); });
} }
(void)({ const Value t851 = element(get(out7_6676, NM(180), SITE(580)), o_6806); ({ const Value t852[] = {l2_6810}; invoke(t851, NM(5), SITE(581), t852, uint32_t(1)); }); });
}
}
{ double i_6813 = 0.0;
for (; (i_6813 < (k_6795 * 1.5)); (i_6813 = (i_6813 + 1.0))) {
{
Value x_6814 = ({ const Value t854[] = {a2_6791, b_6792, f77(Value(({ double t855 = (num(n3_6790) * 60.0); (t855 + i_6813); })), 5.0, s2_6674)}; call(G.mix_26, undefined, t854, uint32_t(3)); }); Value y_6815 = ({ const Value t856[] = {d_6793, e_6794, f77(Value(({ double t857 = (num(n3_6790) * 60.0); (t857 + i_6813); })), 6.0, s2_6674)}; call(G.mix_26, undefined, t856, uint32_t(3)); }); double q2_6816 = (0.012 + (0.01 * num(f77(Value(i_6813), 7.0, s2_6674))));
if (truthy(({ const Value t859 = ({ const Value t858[] = {l_6789, x_6814, y_6815}; call(G.inside_255, undefined, t858, uint32_t(3)); }); !truthy(t859) ? t859 : Value(less(y_6815, low9_6678, 1)); }))) {
{
Value v_6817 = listed({listed({Value((num(x_6814) - q2_6816)), Value((num(y_6815) - (q2_6816 * 0.6)))}), listed({add(x_6814, Value((q2_6816 * 0.2))), add(y_6815, Value((q2_6816 * 0.9)))}), listed({add(x_6814, Value(q2_6816)), Value((num(y_6815) - (q2_6816 * 0.3)))})});
if (truthy(double(i32(i_6813) & i32(1.0)))) { (void)({ const Value t860 = get(out7_6676, NM(179), SITE(582)); ({ const Value t861[] = {v_6817}; invoke(t860, NM(5), SITE(583), t861, uint32_t(1)); }); });
 } else { (void)({ const Value t862 = element(get(out7_6676, NM(181), SITE(584)), 0.0); ({ const Value t863[] = {v_6817}; invoke(t862, NM(5), SITE(585), t863, uint32_t(1)); }); });
(void)({ const Value t864 = element(get(out7_6676, NM(181), SITE(586)), 1.0); ({ const Value t865[] = {v_6817}; invoke(t864, NM(5), SITE(587), t865, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// shift 8158
Value w93(const Call& c) { (void)c;   Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_6886 = c[0]; Value f3_6887 = c[1]; 
(void)(ox_6881->v = add(ox_6881->v, a2_6886));
(void)call(f3_6887, undefined, nullptr, uint32_t(0));
(void)(ox_6881->v = Value((num(ox_6881->v) - num(a2_6886))));
return undefined;
}
// dim6 14468
Value f223(Value q2_8067, Value css11_8046, Value mixc12_8047, Value K_8040, Value o_8044, Value L2_8048) { 
return ({ const Value t3339[] = {({ const Value t3340[] = {({ const Value t3341 = K_8040; ({ const Value t3342[] = {get(o_8044, NM(74), SITE(2178)), ({ const Value t3343 = L2_8048; ({ const Value t3344[] = {q2_8067}; invoke(t3343, NM(229), SITE(2179), t3344, uint32_t(1)); }); })}; invoke(t3341, NM(248), SITE(2180), t3342, uint32_t(2)); }); }), get(L2_8048, NM(62), SITE(2181)), Value((0.2 + (0.5 * (1.0 - num(get(L2_8048, NM(223), SITE(2182)))))))}; call(mixc12_8047, undefined, t3340, uint32_t(3)); })}; call(css11_8046, undefined, t3339, uint32_t(1)); });
}
Value w223(const Call& c) { (void)c; const Value css11_8046 = c.fn->held_()[0]; const Value mixc12_8047 = c.fn->held_()[1]; const Value K_8040 = c.fn->held_()[2]; const Value o_8044 = c.fn->held_()[3]; const Value L2_8048 = c.fn->held_()[4]; return Value(f223(c[0], css11_8046, mixc12_8047, K_8040, o_8044, L2_8048)); }
// r 14750
Value f245(Value n3_8236, Value sd_8197, Box* g_8201, Box* e_8210) { Globals& G = *now_; 
return ({ const Value t3729[] = {sd_8197, add(Value(1745.0), n3_8236), ({ double t3730 = (num(g_8201->v) * 9.0); add(Value(t3730), e_8210->v); })}; call(G.hash_29, undefined, t3729, uint32_t(3)); });
}
Value w245(const Call& c) { (void)c; const Value sd_8197 = c.fn->held_()[0]; Box* g_8201 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_8210 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f245(c[0], sd_8197, g_8201, e_8210)); }
// function 16868
Value w284(const Call& c) { (void)c;   const Value c2_8318 = c.fn->held_()[0]; Box* owners_8277 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_8536 = c[0]; 
return f350(c2_8318, element(q2_8536, 0.0), owners_8277, seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254);
}
// idOf2 16594
double f321(double j_8661, double i_8662, Box* N8_8268) { 
return ((j_8661 * num(N8_8268->v)) + i_8662);
}
// classOf2 17013
Value f357(Value c2_8739, Box* REG_8253, Box* seed2_8250) { Globals& G = *now_; 
Value R3_8740 = element(REG_8253->v, get(c2_8739, NM(67), SITE(2993)));
return (truthy(get(R3_8740, NM(387), SITE(2998))) ? TX(161) : ({ const Value t4621 = ({ const Value t4620[] = {seed2_8250->v, add(Value(100.0), get(c2_8739, NM(78), SITE(2994))), get(c2_8739, NM(327), SITE(2995))}; call(G.dice2_516, undefined, t4620, uint32_t(3)); }); ({ const Value t4622[] = {get(R3_8740, NM(385), SITE(2996))}; invoke(t4621, NM(266), SITE(2997), t4622, uint32_t(1)); }); }));
}
// function 17105
Value w375(const Call& c) { (void)c;     Value R3_8819 = c[0]; 
return ({ const Value t4749 = get(R3_8819, NM(483), SITE(3109)); !t4749.none() ? t4749 : Value((truthy(get(R3_8819, NM(453), SITE(3110))) ? 9.0 : 0.0)); });
}
// function 17236
Value w401(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_8932 = c.fn->held_()[0];  Value i_8945 = c[0]; 
return Value(less(({ Value t4826 = get(i_8945, NM(81), SITE(3166)); add(t4826, get(G.FUEL_530, NM(493), SITE(3167))); }), a2_8932, 1));
}
// carton 22281
Value w498(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value it_9752 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4]; const Value S37_9747 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7]; const Value line8_9743 = c.fn->held_()[8];   
(void)({ double t6962 = (num(x_9750) - 0.035); f494(Value(t6962), Value((num(y_9751) - 0.05)), 0.085, 0.13, it_9752, undefined, area5_9745); });
(void)({ double t6964 = (num(x_9750) - 0.035); double t6965 = (num(y_9751) - 0.01); f494(Value(t6964), Value(t6965), 0.085, 0.04, ({ const Value t6963[] = {TX(323)}; call(tint4_9742, undefined, t6963, uint32_t(1)); }), Value(false), area5_9745); });
(void)({ Value t6966 = add(x_9750, Value(0.02)); f497(t6966, add(y_9751, Value(0.08)), S37_9747, tint4_9742, c2_9739, w_9740, line8_9743); });
return undefined;
}
// cup 22295
Value w501(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value o_9748 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4];   
return ({ double t6975 = (num(x_9750) - 0.03); double t6976 = (num(y_9751) - 0.03); f494(Value(t6975), Value(t6976), 0.075, 0.11, ({ const Value t6973[] = {({ const Value t6974 = get(o_9748, NM(121), SITE(4790)); truthy(t6974) ? t6974 : TX(325); })}; call(tint4_9742, undefined, t6973, uint32_t(1)); }), undefined, area5_9745); });
}
// case 22360
Value w517(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value o_9748 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ double t7065 = (num(x_9750) - 0.2); double t7066 = (num(y_9751) - 0.42); f494(Value(t7065), Value(t7066), 0.42, 0.34, ({ const Value t7063[] = {({ const Value t7064 = get(o_9748, NM(121), SITE(4816)); truthy(t7064) ? t7064 : TX(345); })}; call(tint4_9742, undefined, t7063, uint32_t(1)); }), undefined, area5_9745); });
(void)f495(listed({listed({Value((num(x_9750) - 0.06)), Value((num(y_9751) - 0.08))}), listed({x_9750, y_9751}), listed({add(x_9750, Value(0.06)), Value((num(y_9751) - 0.08))})}), 0.02, undefined, line8_9743, c2_9739, w_9740);
return undefined;
}
// loot 22412
Value w532(const Call& c) { (void)c;   const Value disc_9746 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ const Value t7118[] = {add(x_9750, Value(0.04)), Value((num(y_9751) - 0.2)), Value(0.17), ({ const Value t7119[] = {TX(359)}; call(tint4_9742, undefined, t7119, uint32_t(1)); })}; call(disc_9746, undefined, t7118, uint32_t(4)); });
(void)({ Value t7121 = listed({listed({add(x_9750, Value(0.02)), Value((num(y_9751) - 0.04))}), listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.02))})}); f495(t7121, 0.05, ({ const Value t7120[] = {TX(359)}; call(tint4_9742, undefined, t7120, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// mirrorRow 25679
double f678(Value w_10728, Value l_10729, Value X_10730, Value z_10731, Value moon3_10732) { Globals& G = *now_; 
Value B8_10733 = ({ const Value t10954 = w_10728; ({ const Value t10955[] = {X_10730}; invoke(t10954, NM(373), SITE(7038), t10955, uint32_t(1)); }); }); double z1_10734 = Jmax(53.0, num(z_10731)); double r_10735 = Jmin((z1_10734 * 0.5), 2600.0); Value base9_10736 = ((z1_10734 < 100.0) ? ({ const Value t10956 = w_10728; ({ const Value t10957[] = {X_10730}; invoke(t10956, NM(338), SITE(7039), t10957, uint32_t(1)); }); }) : Value((num(({ Value t10965 = ({ Value t10962 = ({ const Value t10958 = w_10728; ({ const Value t10959[] = {Value((num(X_10730) - r_10735))}; invoke(t10958, NM(338), SITE(7040), t10959, uint32_t(1)); }); }); add(t10962, ({ const Value t10960 = w_10728; ({ const Value t10961[] = {add(X_10730, Value(r_10735))}; invoke(t10960, NM(338), SITE(7041), t10961, uint32_t(1)); }); })); }); add(t10965, Value((2.0 * num(({ const Value t10963 = w_10728; ({ const Value t10964[] = {X_10730}; invoke(t10963, NM(338), SITE(7042), t10964, uint32_t(1)); }); }))))); })) / 4.0))); double k_10737 = ((z1_10734 > 100.0) ? 706.0 : 711.0); Value X2_10738 = (truthy(moon3_10732) ? X_10730 : add(X_10730, Value(40000.0)));
Value h4_10739 = ({ const Value t10966 = l_10729; ({ const Value t10967[] = {element(B8_10733, 0.0), X2_10738, Value(z1_10734), base9_10736, Value(k_10737)}; invoke(t10966, NM(817), SITE(7043), t10967, uint32_t(5)); }); });
if (less(element(B8_10733, 2.0), Value(0.002), 1)) {
(void)(h4_10739 = ({ const Value t10968[] = {h4_10739, ({ const Value t10969 = l_10729; ({ const Value t10970[] = {element(B8_10733, 1.0), X2_10738, Value(z1_10734), base9_10736, Value(k_10737)}; invoke(t10969, NM(817), SITE(7044), t10970, uint32_t(5)); }); }), element(B8_10733, 2.0)}; call(G.mix_26, undefined, t10968, uint32_t(3)); }));
}
Value R3_10740 = ({ Value t10971 = get(l_10729, NM(344), SITE(7045)); element(t10971, element(B8_10733, 0.0)); }); Value Q_10741 = ({ Value t10972 = get(l_10729, NM(344), SITE(7046)); element(t10972, element(B8_10733, 1.0)); });
if (truthy(({ const Value t10973 = get(R3_10740, NM(434), SITE(7047)); truthy(t10973) ? t10973 : get(Q_10741, NM(434), SITE(7048)); }))) {
(void)(h4_10739 = Value(Jmax(num(h4_10739), (1.5 + (z1_10734 * 0.012)))));
}
return ({ double t10979 = ({ Value t10976 = h4_10739; Jmin(num(t10976), num(add(add(({ const Value t10974 = w_10728; ({ const Value t10975[] = {X_10730}; invoke(t10974, NM(338), SITE(7049), t10975, uint32_t(1)); }); }), Value(5.0)), Value(((z1_10734 - 45.0) * 0.85))))); }); (t10979 - num(({ const Value t10977 = l_10729; ({ const Value t10978[] = {X_10730, Value(z1_10734)}; invoke(t10977, NM(270), SITE(7050), t10978, uint32_t(2)); }); }))); });
}
// function 26187
Value w692(const Call& c) { (void)c;     Value u_10860 = c[0]; 
return Value(!equal(get(u_10860, NM(107), SITE(7234)), TX(618)));
}
// function 28153
static Sleeper g840(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11597 = c[0]; 
Value l_11598 = ({ const Value t13367[] = {S37_11597, TX(924), ({ const Value t13368 = S37_11597; ({ const Value t13369[] = {Value(3.0), Value(4.0)}; invoke(t13368, NM(887), SITE(8494), t13369, uint32_t(2)); }); })}; call(G.group_920, undefined, t13367, uint32_t(3)); });
(void)(co_await Each{({ const Value t13370 = S37_11597; ({ Arr* t13371 = array(1); spread(t13371, ({ const Value t13372 = l_11598; ({ const Value t13373[] = {Value(function(w841, "", 2, {S37_11597}, 2))}; invoke(t13372, NM(41), SITE(8495), t13373, uint32_t(1)); }); })); const Value t13371r = invoke(t13370, NM(232), SITE(8496), t13371->a, uint32_t(t13371->n)); keep(t13371); t13371r; }); })});
(void)({ const Value t13374 = l_11598; ({ const Value t13375[] = {Value(function(w842, "", 2, {l_11598}, 2))}; invoke(t13374, NM(12), SITE(8497), t13375, uint32_t(1)); }); });
{ double r_11603 = 0.0;
for (; (r_11603 < 4.0); (r_11603 = (r_11603 + 1.0))) {
{
(void)(co_await Each{({ const Value t13377 = S37_11597; ({ Arr* t13378 = array(1); spread(t13378, ({ const Value t13379 = l_11598; ({ const Value t13380[] = {Value(function(w843, "", 1, {S37_11597}, 2))}; invoke(t13379, NM(41), SITE(8498), t13380, uint32_t(1)); }); })); const Value t13378r = invoke(t13377, NM(232), SITE(8499), t13378->a, uint32_t(t13378->n)); keep(t13378); t13378r; }); })});
if (truthy(({ const Value t13381 = S37_11597; ({ const Value t13382[] = {Value(0.5)}; invoke(t13381, NM(571), SITE(8500), t13382, uint32_t(1)); }); }))) {
(void)({ const Value t13383 = S37_11597; ({ const Value t13384[] = {TX(713), Value((-18.0)), element(l_11598, 0.0)}; invoke(t13383, NM(870), SITE(8501), t13384, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t13387 = get(S37_11597, NM(815), SITE(8502)); !truthy(t13387) ? t13387 : ({ const Value t13385 = S37_11597; ({ const Value t13386[] = {Value(0.6)}; invoke(t13385, NM(571), SITE(8503), t13386, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t13388 = element(l_11598, 0.0); ({ const Value t13389[] = {TX(797), Value(2.0), made(SHAPE(171), {Value((({ Value t13390 = get(get(S37_11597, NM(815), SITE(8504)), NM(0), SITE(8505)); less(t13390, get(element(l_11598, 0.0), NM(0), SITE(8506)), 0); }) ? (-1.0) : 1.0))})}; invoke(t13388, NM(890), SITE(8507), t13389, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t13391 = S37_11597; ({ Arr* t13392 = array(1); spread(t13392, ({ const Value t13393 = l_11598; ({ const Value t13394[] = {Value(function(w844, "", 1, {}, 2))}; invoke(t13393, NM(41), SITE(8508), t13394, uint32_t(1)); }); })); const Value t13392r = invoke(t13391, NM(232), SITE(8509), t13392->a, uint32_t(t13392->n)); keep(t13392); t13392r; }); })});
co_return undefined;
}
Value w840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28418
Value w900(const Call& c) { (void)c;     Value b_11712 = c[0]; 
return ({ const Value t13966 = b_11712; ({ const Value t13967[] = {Value(1.0)}; invoke(t13966, NM(892), SITE(8885), t13967, uint32_t(1)); }); });
}
// function 28715
Value w946(const Call& c) { (void)c;   const Value S37_11804 = c.fn->held_()[0];  Value a2_11807 = c[0]; Value i_11808 = c[1]; 
return ({ const Value t14582 = a2_11807; ({ const Value t14583[] = {Value(({ double t14584 = (num(get(S37_11804, NM(0), SITE(9325))) - 1.4); (t14584 + (num(i_11808) * 1.4)); })), get(S37_11804, NM(74), SITE(9326))}; invoke(t14582, NM(886), SITE(9327), t14583, uint32_t(2)); }); });
}
// function 28762
Value w955(const Call& c) { (void)c;   const Value s2_11817 = c.fn->held_()[0]; const Value S37_11816 = c.fn->held_()[1];  Value c2_11826 = c[0]; 
return ({ const Value t14677 = Value(function(w956, "", 0, {c2_11826, s2_11817, S37_11816}, 0)); call(t14677, undefined, nullptr, uint32_t(0)); });
}
// function 28959
static Sleeper g989(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11892 = c[0]; 
Value v_11893 = (co_await Each{({ const Value t15114 = S37_11892; ({ const Value t15115[] = {made(SHAPE(176), {TX(913), TX(1032), Value((num(({ const Value t15116 = get(get(S37_11892, NM(897), SITE(9707)), NM(826), SITE(9708)); !t15116.none() ? t15116 : Value(0.0); })) - 5.0))})}; invoke(t15114, NM(898), SITE(9709), t15115, uint32_t(1)); }); })});
if (!truthy(v_11893)) {
co_return undefined;
}
(void)({ const Value t15117 = S37_11892; ({ const Value t15118[] = {TX(1033), Value((-14.0)), v_11893}; invoke(t15117, NM(870), SITE(9710), t15118, uint32_t(3)); }); });
Value l_11894 = Value(array());
{ Box* i_11895 = box(Value(0.0));
for (bool t15119 = false;; t15119 = true) { if (t15119) { i_11895 = box(i_11895->v); (i_11895->v = Value((num(i_11895->v) + 1.0)));
 } if (!less(i_11895->v, Value(6.0), 0)) break;
{
(void)({ const Value t15120 = l_11894; ({ const Value t15121[] = {({ const Value t15122 = v_11893; ({ const Value t15123[] = {({ const Value t15124 = S37_11892; ({ const Value t15125[] = {TX(653), TX(867), TX(867), TX(699), TX(16)}; invoke(t15124, NM(887), SITE(9711), t15125, uint32_t(5)); }); }), Value((0.4 + (num(i_11895->v) * 0.15)))}; invoke(t15122, NM(892), SITE(9712), t15123, uint32_t(2)); }); })}; invoke(t15120, NM(5), SITE(9713), t15121, uint32_t(1)); }); });
Value a2_11896 = element(l_11894, i_11895->v);
(void)({ const Value t15126 = S37_11892; ({ const Value t15127[] = {({ const Value t15128 = Value(function(w990, "", 0, {a2_11896, v_11893, Value(reinterpret_cast<uint64_t>(i_11895), 0), S37_11892}, 0)); call(t15128, undefined, nullptr, uint32_t(0)); })}; invoke(t15126, NM(283), SITE(9714), t15127, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15129 = S37_11892; ({ const Value t15130[] = {Value(0.9)}; invoke(t15129, NM(822), SITE(9715), t15130, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t15131 = S37_11892; ({ const Value t15132[] = {Value(24.0)}; invoke(t15131, NM(822), SITE(9716), t15132, uint32_t(1)); }); })});
(void)({ const Value t15133 = S37_11892; ({ const Value t15134[] = {TX(1034), Value((-14.0)), v_11893}; invoke(t15133, NM(870), SITE(9717), t15134, uint32_t(3)); }); });
for (Walk t15135(l_11894); t15135.next();) { Value a2_11897 = t15135.now();
(void)({ const Value t15136 = S37_11892; ({ const Value t15137[] = {({ const Value t15138 = v_11893; ({ const Value t15139[] = {a2_11897, Value(0.6)}; invoke(t15138, NM(899), SITE(9718), t15139, uint32_t(2)); }); })}; invoke(t15136, NM(283), SITE(9719), t15137, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t15140 = S37_11892; ({ const Value t15141[] = {Value(function(w991, "", 0, {l_11894}, 2)), Value(60.0)}; invoke(t15140, NM(903), SITE(9720), t15141, uint32_t(2)); }); })});
(void)({ const Value t15142 = v_11893; invoke(t15142, NM(900), SITE(9721), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15143 = S37_11892; ({ const Value t15144[] = {Value(1.4)}; invoke(t15143, NM(822), SITE(9722), t15144, uint32_t(1)); }); })});
(void)({ const Value t15145 = v_11893; invoke(t15145, NM(901), SITE(9723), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w989(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g989(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30384
Value w1161(const Call& c) { (void)c;     Value q2_12276 = c[0]; 
return ({ const Value t18199 = q2_12276; ({ const Value t18200[] = {Value(1.0)}; invoke(t18199, NM(892), SITE(11808), t18200, uint32_t(1)); }); });
}
// function 30607
static Sleeper g1181(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12339 = c[0]; 
Value a2_12340 = ({ const Value t18531 = S37_12339; ({ const Value t18532[] = {TX(670), TX(32)}; invoke(t18531, NM(888), SITE(11989), t18532, uint32_t(2)); }); });
(void)({ const Value t18533 = TX(606); set(a2_12340, NM(10), t18533, SITE(11990)); t18533; });
(void)(co_await Each{({ const Value t18534 = a2_12340; ({ const Value t18535[] = {get(S37_12339, NM(0), SITE(11991)), Value(23.8)}; invoke(t18534, NM(886), SITE(11992), t18535, uint32_t(2)); }); })});
Value c2_12341 = ({ const Value t18536 = S37_12339; ({ const Value t18537[] = {TX(987), get(a2_12340, NM(0), SITE(11993)), Value(23.84)}; invoke(t18536, NM(895), SITE(11994), t18537, uint32_t(3)); }); }); Value s2_12342 = ({ const Value t18538 = S37_12339; ({ const Value t18539[] = {TX(1025), add(get(a2_12340, NM(0), SITE(11995)), Value(0.75)), Value(23.8), made(SHAPE(177), {TX(69)})}; invoke(t18538, NM(895), SITE(11996), t18539, uint32_t(4)); }); }); Value b_12343 = ({ const Value t18540 = S37_12339; ({ const Value t18541[] = {TX(813), add(get(a2_12340, NM(0), SITE(11997)), Value(0.75)), Value(23.78), made(SHAPE(235), {Value(0.4)})}; invoke(t18540, NM(895), SITE(11998), t18541, uint32_t(4)); }); });
(void)({ const double t18542 = 1.0; set(a2_12340, NM(85), Value(t18542), SITE(11999)); t18542; });
(void)({ const Value t18543 = TX(847); set(a2_12340, NM(433), t18543, SITE(12000)); t18543; });
(void)({ const Value t18544 = S37_12339; ({ const Value t18545[] = {({ const Value t18546 = Value(function(w1182, "", 0, {S37_12339}, 0)); call(t18546, undefined, nullptr, uint32_t(0)); })}; invoke(t18544, NM(283), SITE(12001), t18545, uint32_t(1)); }); });
{ double i_12344 = 0.0;
for (; ({ double t18550 = i_12344; less(Value(t18550), ({ const Value t18548 = S37_12339; ({ const Value t18549[] = {Value(4.0), Value(6.0)}; invoke(t18548, NM(887), SITE(12002), t18549, uint32_t(2)); }); }), 0); }); (i_12344 = (i_12344 + 1.0))) {
(void)(co_await Each{({ const Value t18551 = a2_12340; ({ const Value t18552[] = {({ const Value t18553 = S37_12339; ({ const Value t18554[] = {TX(990), TX(1149), TX(847), TX(992)}; invoke(t18553, NM(887), SITE(12003), t18554, uint32_t(4)); }); }), ({ const Value t18555 = S37_12339; ({ const Value t18556[] = {Value(5.0), Value(11.0)}; invoke(t18555, NM(86), SITE(12004), t18556, uint32_t(2)); }); }), made(SHAPE(92), {({ const Value t18557 = S37_12339; ({ const Value t18558[] = {TX(606), ({ 0.0; undefined; })}; invoke(t18557, NM(887), SITE(12005), t18558, uint32_t(2)); }); })})}; invoke(t18551, NM(890), SITE(12006), t18552, uint32_t(3)); }); })});
} }
(void)({ const double t18559 = 0.0; set(a2_12340, NM(433), Value(t18559), SITE(12007)); t18559; });
(void)(co_await Each{({ const Value t18560 = a2_12340; ({ const Value t18561[] = {TX(1035), Value(2.4)}; invoke(t18560, NM(890), SITE(12008), t18561, uint32_t(2)); }); })});
(void)({ const bool t18564 = ({ const bool t18563 = ({ const bool t18562 = true; set(b_12343, NM(896), Value(t18562), SITE(12009)); t18562; }); set(s2_12342, NM(896), Value(t18563), SITE(12010)); t18563; }); set(c2_12341, NM(896), Value(t18564), SITE(12011)); t18564; });
(void)(co_await Each{({ const Value t18565 = a2_12340; ({ const Value t18566[] = {Value(1.0)}; invoke(t18565, NM(892), SITE(12012), t18566, uint32_t(1)); }); })});
co_return undefined;
}
Value w1181(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1181(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30688
Value w1193(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12368 = c[0]; Value i_12369 = c[1]; 
return ({ const Value t18721 = a2_12368; ({ const Value t18722[] = {Value(({ double t18723 = G.BOARD_901; (t18723 + (truthy(i_12369) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t18721, NM(886), SITE(12110), t18722, uint32_t(2)); }); });
}
// function 30871
static Sleeper g1224(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12441 = c[0]; 
Value a2_12442 = ({ const Value t19140 = S37_12441; ({ const Value t19141[] = {({ const Value t19142 = S37_12441; ({ const Value t19143[] = {TX(653), TX(699), TX(670)}; invoke(t19142, NM(887), SITE(12376), t19143, uint32_t(3)); }); }), TX(32)}; invoke(t19140, NM(888), SITE(12377), t19141, uint32_t(2)); }); });
(void)({ const Value t19144 = TX(1131); set(a2_12442, NM(10), t19144, SITE(12378)); t19144; });
(void)(co_await Each{({ const Value t19145 = a2_12442; ({ const Value t19146[] = {get(S37_12441, NM(0), SITE(12379)), get(S37_12441, NM(74), SITE(12380))}; invoke(t19145, NM(886), SITE(12381), t19146, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19147 = a2_12442; ({ const Value t19148[] = {TX(166), Value(2.0)}; invoke(t19147, NM(890), SITE(12382), t19148, uint32_t(2)); }); })});
(void)({ const Value t19149 = ({ 0.0; undefined; }); set(a2_12442, NM(10), t19149, SITE(12383)); t19149; });
Value c2_12443 = ({ const Value t19150 = S37_12441; ({ const Value t19151[] = {TX(987), get(S37_12441, NM(0), SITE(12384)), add(get(S37_12441, NM(74), SITE(12385)), Value(0.04))}; invoke(t19150, NM(895), SITE(12386), t19151, uint32_t(3)); }); }); Value g_12444 = ({ const Value t19152 = S37_12441; ({ const Value t19153[] = {TX(1210), add(get(S37_12441, NM(0), SITE(12387)), Value(1.0)), get(S37_12441, NM(74), SITE(12388))}; invoke(t19152, NM(895), SITE(12389), t19153, uint32_t(3)); }); }); Value k_12445 = ({ const Value t19154 = S37_12441; ({ const Value t19155[] = {TX(744), add(get(S37_12441, NM(0), SITE(12390)), Value(1.0)), Value((num(get(S37_12441, NM(74), SITE(12391))) - 0.04)), made(SHAPE(219), {Value(0.8), Value(0.16)})}; invoke(t19154, NM(895), SITE(12392), t19155, uint32_t(4)); }); });
(void)({ const double t19156 = 1.0; set(a2_12442, NM(85), Value(t19156), SITE(12393)); t19156; });
(void)({ const Value t19157 = TX(847); set(a2_12442, NM(433), t19157, SITE(12394)); t19157; });
{ double i_12446 = 0.0;
for (; ({ double t19161 = i_12446; less(Value(t19161), ({ const Value t19159 = S37_12441; ({ const Value t19160[] = {Value(5.0), Value(7.0)}; invoke(t19159, NM(887), SITE(12395), t19160, uint32_t(2)); }); }), 0); }); (i_12446 = (i_12446 + 1.0))) {
(void)(co_await Each{({ const Value t19162 = a2_12442; ({ const Value t19163[] = {({ const Value t19164 = S37_12441; ({ const Value t19165[] = {TX(847), TX(1149), TX(990), TX(847)}; invoke(t19164, NM(887), SITE(12396), t19165, uint32_t(4)); }); }), ({ const Value t19166 = S37_12441; ({ const Value t19167[] = {Value(5.0), Value(10.0)}; invoke(t19166, NM(86), SITE(12397), t19167, uint32_t(2)); }); }), made(SHAPE(95), {({ const Value t19168 = S37_12441; ({ const Value t19169[] = {TX(606), ({ 0.0; undefined; }), TX(657)}; invoke(t19168, NM(887), SITE(12398), t19169, uint32_t(3)); }); }), TX(1150)})}; invoke(t19162, NM(890), SITE(12399), t19163, uint32_t(3)); }); })});
} }
(void)({ const double t19170 = 0.0; set(a2_12442, NM(433), Value(t19170), SITE(12400)); t19170; });
(void)({ const bool t19171 = true; set(k_12445, NM(896), Value(t19171), SITE(12401)); t19171; });
(void)(co_await Each{({ const Value t19172 = a2_12442; ({ const Value t19173[] = {TX(166), Value(3.0)}; invoke(t19172, NM(890), SITE(12402), t19173, uint32_t(2)); }); })});
(void)({ const bool t19175 = ({ const bool t19174 = true; set(g_12444, NM(896), Value(t19174), SITE(12403)); t19174; }); set(c2_12443, NM(896), Value(t19175), SITE(12404)); t19175; });
(void)(co_await Each{({ const Value t19176 = a2_12442; ({ const Value t19177[] = {Value(1.0)}; invoke(t19176, NM(892), SITE(12405), t19177, uint32_t(1)); }); })});
co_return undefined;
}
Value w1224(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1224(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30924
static Sleeper g1227(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12455 = c.fn->held_()[0]; const Value o_12459 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19285 = S37_12455; ({ const Value t19286[] = {Value(9.0)}; invoke(t19285, NM(822), SITE(12476), t19286, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19287 = o_12459; ({ const Value t19288[] = {Value((num(get(S37_12455, NM(0), SITE(12477))) - 1.2)), get(S37_12455, NM(74), SITE(12478))}; invoke(t19287, NM(886), SITE(12479), t19288, uint32_t(2)); }); })});
(void)({ const double t19289 = 1.0; set(o_12459, NM(85), Value(t19289), SITE(12480)); t19289; });
(void)(co_await Each{({ const Value t19290 = o_12459; ({ const Value t19291[] = {TX(743), Value(5.0)}; invoke(t19290, NM(890), SITE(12481), t19291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19292 = o_12459; ({ const Value t19293[] = {TX(797), Value(2.0)}; invoke(t19292, NM(890), SITE(12482), t19293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19294 = o_12459; ({ const Value t19295[] = {Value((-1.0))}; invoke(t19294, NM(892), SITE(12483), t19295, uint32_t(1)); }); })});
co_return undefined;
}
Value w1227(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1227(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31467
Value w1285(const Call& c) { (void)c;     Value a2_12647 = c[0]; 
return ({ const Value t20501 = a2_12647; ({ const Value t20502[] = {TX(712), Value(2.4)}; invoke(t20501, NM(890), SITE(13246), t20502, uint32_t(2)); }); });
}
// leg3 35911
Value f1423(Value l_13238, Value c2_13187) { 
(void)({ const Value t22928 = c2_13187; invoke(t22928, NM(132), SITE(14989), nullptr, uint32_t(0)); });
for (Walk t22929(l_13238); t22929.next();) { const Value t22930 = listOf(t22929.now()); Value a2_13239 = element(t22930, 0.0); Value b_13240 = element(t22930, 1.0); Value t_13241 = element(t22930, 2.0);
(void)({ const Value t22931 = c2_13187; ({ const Value t22932[] = {Value((num(a2_13239) - (num(t_13241) / 2.0))), b_13240}; invoke(t22931, NM(138), SITE(14990), t22932, uint32_t(2)); }); });
}
{ double i_13242 = (num(lengthOf(l_13238, SITE(14991))) - 1.0);
for (; (i_13242 >= 0.0); (i_13242 = (i_13242 - 1.0))) {
(void)({ const Value t22934 = c2_13187; ({ const Value t22935[] = {({ Value t22936 = element(element(l_13238, i_13242), 0.0); add(t22936, Value((num(element(element(l_13238, i_13242), 2.0)) / 2.0))); }), element(element(l_13238, i_13242), 1.0)}; invoke(t22934, NM(138), SITE(14992), t22935, uint32_t(2)); }); });
} }
(void)({ const Value t22937 = c2_13187; invoke(t22937, NM(137), SITE(14993), nullptr, uint32_t(0)); });
return undefined;
}
// spokes 40930
Value f1528(Value st4_14098) { Globals& G = *now_; 
if (truthy(({ const Value t24692 = st4_14098; ({ const Value t24693[] = {TX(1271)}; invoke(t24692, NM(325), SITE(16203), t24693, uint32_t(1)); }); }))) {
return f1531(st4_14098);
}
const Value t24696 = listOf(({ const Value t24694 = st4_14098; ({ const Value t24695[] = {TX(183)}; invoke(t24694, NM(45), SITE(16204), t24695, uint32_t(1)); }); })); Value kind3_14099 = element(t24696, 0.0); Value v_14100 = tail(t24696, 1); Value a2_14101 = ({ const Value t24697 = v_14100; ({ const Value t24698[] = {global(NM(1012), SITE(16205))}; invoke(t24697, NM(41), SITE(16206), t24698, uint32_t(1)); }); }); Value p_14102 = construct(global(NM(342), SITE(16207)), nullptr, uint32_t(0)); Value q2_14103 = construct(global(NM(342), SITE(16208)), nullptr, uint32_t(0));
if (equal(kind3_14099, TX(1383))) {
{
const Value t24699 = listOf(a2_14101); Value n3_14116 = element(t24699, 0.0); Value w0_14117 = element(t24699, 1.0); Value w1_14118 = element(t24699, 2.0); Value t24700 = element(t24699, 3.0); if (t24700.undef()) t24700 = Value(0.0); Value twin_14119 = t24700;
{ double i_14120 = 0.0;
for (; less(Value(i_14120), n3_14116, 0); (i_14120 = (i_14120 + 1.0))) {
{
double t_14121 = (({ double t24702 = i_14120; (t24702 * G.TAU21_1091); }) / num(n3_14116));
for (Walk t24703((truthy(twin_14119) ? listed({Value((-num(twin_14119))), twin_14119}) : listed({Value(0.0)}))); t24703.next();) { Value o_14122 = t24703.now();
{
(void)({ double t24704 = ((num(o_14122) * 0.4) - num(w0_14117)); f1529(p_14102, t_14121, 0.2, Value(t24704), Value(0.95), Value((num(o_14122) - num(w1_14118)))); });
(void)({ Value t24705 = add(Value((num(o_14122) * 0.4)), w0_14117); f1529(p_14102, t_14121, 0.2, t24705, Value(0.95), add(o_14122, w1_14118)); });
}
}
(void)f1529(q2_14103, t_14121, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_14099, TX(1384))) {
{
const Value t24706 = listOf(a2_14101); Value n3_14123 = element(t24706, 0.0); Value t24707 = element(t24706, 1.0); if (t24707.undef()) t24707 = Value(0.0); Value lean5_14124 = t24707;
{ double i_14125 = 0.0;
for (; less(Value(i_14125), n3_14123, 0); (i_14125 = (i_14125 + 1.0))) {
{
double t_14126 = (({ double t24709 = i_14125; (t24709 * G.TAU21_1091); }) / num(n3_14123));
(void)f1529(p_14102, t_14126, 0.22, Value(0.0), Value(0.95), lean5_14124);
if (((Jmod(i_14125, 2.0) == 0.0) || less(n3_14123, Value(9.0), 0))) {
(void)f1529(q2_14103, t_14126, 0.2, Value(0.0), Value(0.95), lean5_14124);
}
}
} }
}
}
if (equal(kind3_14099, TX(1385))) {
{
const Value t24710 = listOf(a2_14101); Value n3_14127 = element(t24710, 0.0); Value t24711 = element(t24710, 1.0); if (t24711.undef()) t24711 = Value(0.98); Value R3_14128 = t24711;
if (less(R3_14128, Value(0.98), 0)) {
{
(void)({ const Value t24712 = p_14102; ({ const Value t24713[] = {R3_14128, Value(0.0)}; invoke(t24712, NM(139), SITE(16209), t24713, uint32_t(2)); }); });
(void)({ const Value t24714 = p_14102; ({ const Value t24715[] = {Value(0.0), Value(0.0), R3_14128, Value(0.0), Value(G.TAU21_1091)}; invoke(t24714, NM(146), SITE(16210), t24715, uint32_t(5)); }); });
}
}
{ double i_14129 = 0.0;
for (; less(Value(i_14129), n3_14127, 0); (i_14129 = (i_14129 + 1.0))) {
{
double t_14130 = (({ double t24717 = i_14129; (t24717 * G.TAU21_1091); }) / num(n3_14127));
(void)({ double t24718 = (truthy(Jmod(i_14129, 2.0)) ? 0.13 : (-0.13)); f1529(p_14102, t_14130, 0.13, Value(t24718), R3_14128, Value((truthy(Jmod(i_14129, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_14129, 4.0) == 0.0)) {
(void)f1529(q2_14103, t_14130, 0.1, Value(0.0), R3_14128, Value(0.0));
}
}
} }
return ({ const Value t24719 = global(NM(2), SITE(16211)); ({ const Value t24720[] = {listed({p_14102, q2_14103}), made(SHAPE(291), {R3_14128})}; invoke(t24719, NM(400), SITE(16212), t24720, uint32_t(2)); }); });
}
}
if (equal(kind3_14099, TX(1386))) {
{
const Value t24721 = listOf(a2_14101); Value n3_14131 = element(t24721, 0.0); Value r_14132 = element(t24721, 1.0); Value h4_14133 = element(t24721, 2.0); Value ring5_14134 = element(t24721, 3.0);
if (truthy(ring5_14134)) {
{
(void)({ const Value t24722 = p_14102; ({ const Value t24723[] = {ring5_14134, Value(0.0)}; invoke(t24722, NM(139), SITE(16213), t24723, uint32_t(2)); }); });
(void)({ const Value t24724 = p_14102; ({ const Value t24725[] = {Value(0.0), Value(0.0), ring5_14134, Value(0.0), Value(G.TAU21_1091)}; invoke(t24724, NM(146), SITE(16214), t24725, uint32_t(5)); }); });
}
}
{ double i_14135 = 0.0;
for (; less(Value(i_14135), n3_14131, 0); (i_14135 = (i_14135 + 1.0))) {
{
double t_14136 = (({ double t24727 = i_14135; (t24727 * G.TAU21_1091); }) / num(n3_14131));
(void)({ const Value t24728 = p_14102; ({ const Value t24729[] = {add(Value((num(r_14132) * std::cos(t_14136))), h4_14133), Value((num(r_14132) * std::sin(t_14136)))}; invoke(t24728, NM(139), SITE(16215), t24729, uint32_t(2)); }); });
(void)({ const Value t24730 = p_14102; ({ const Value t24731[] = {Value((num(r_14132) * std::cos(t_14136))), Value((num(r_14132) * std::sin(t_14136))), h4_14133, Value(0.0), Value(G.TAU21_1091)}; invoke(t24730, NM(146), SITE(16216), t24731, uint32_t(5)); }); });
if ((Jmod(i_14135, 2.0) == 0.0)) {
(void)({ double t24732 = (num(r_14132) - num(h4_14133)); f1529(q2_14103, t_14136, t24732, Value(0.0), add(r_14132, h4_14133), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_14099, TX(1387))) {
{
(void)f1506(p_14102, q2_14103, ({ const Value t24733 = st4_14098; ({ const Value t24734[] = {Value(4.0)}; invoke(t24733, NM(187), SITE(16217), t24734, uint32_t(1)); }); }), undefined);
Value plate5_14137 = construct(global(NM(342), SITE(16218)), nullptr, uint32_t(0)); Value hole3_14138 = construct(global(NM(342), SITE(16219)), nullptr, uint32_t(0));
(void)({ const Value t24735 = plate5_14137; ({ const Value t24736[] = {Value(1.0), Value(0.0)}; invoke(t24735, NM(139), SITE(16220), t24736, uint32_t(2)); }); });
(void)({ const Value t24737 = plate5_14137; ({ const Value t24738[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t24737, NM(146), SITE(16221), t24738, uint32_t(5)); }); });
(void)({ const Value t24739 = plate5_14137; invoke(t24739, NM(137), SITE(16222), nullptr, uint32_t(0)); });
(void)f1506(plate5_14137, hole3_14138, element(({ const Value t24742 = ({ const Value t24740 = st4_14098; ({ const Value t24741[] = {Value(4.0)}; invoke(t24740, NM(187), SITE(16223), t24741, uint32_t(1)); }); }); ({ const Value t24743[] = {TX(470)}; invoke(t24742, NM(45), SITE(16224), t24743, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_14102, q2_14103, Value(1.0), plate5_14137});
}
}
if (equal(kind3_14099, TX(191))) {
return f1515(({ const Value t24744 = st4_14098; ({ const Value t24745[] = {Value(5.0)}; invoke(t24744, NM(187), SITE(16225), t24745, uint32_t(1)); }); }));
}
if (equal(kind3_14099, TX(1388))) {
{
const Value t24746 = listOf(a2_14101); Value n3_14139 = element(t24746, 0.0); Value lean5_14140 = element(t24746, 1.0); Value wide3_14141 = element(t24746, 2.0); Value X_14142 = construct(global(NM(342), SITE(16226)), nullptr, uint32_t(0));
{ double i_14143 = 0.0;
for (; less(Value(i_14143), n3_14139, 0); (i_14143 = (i_14143 + 1.0))) {
for (Walk t24748(listed({Value((-num(lean5_14140))), lean5_14140})); t24748.next();) { Value g_14144 = t24748.now();
{
double t_14145 = (({ double t24749 = i_14143; (t24749 * G.TAU21_1091); }) / num(n3_14139));
(void)({ const Value t24750 = X_14142; ({ const Value t24751[] = {Value((0.26 * std::cos(t_14145))), Value((0.26 * std::sin(t_14145)))}; invoke(t24750, NM(139), SITE(16227), t24751, uint32_t(2)); }); });
(void)({ const Value t24752 = X_14142; ({ const Value t24753[] = {Value((0.9 * std::cos(num(add(Value(t_14145), g_14144))))), Value((0.9 * std::sin(num(add(Value(t_14145), g_14144)))))}; invoke(t24752, NM(138), SITE(16228), t24753, uint32_t(2)); }); });
if ((Jmod(i_14143, 2.0) == 0.0)) {
{
(void)({ const Value t24754 = q2_14103; ({ const Value t24755[] = {Value((0.2 * std::cos(t_14145))), Value((0.2 * std::sin(t_14145)))}; invoke(t24754, NM(139), SITE(16229), t24755, uint32_t(2)); }); });
(void)({ const Value t24756 = q2_14103; ({ const Value t24757[] = {Value((0.92 * std::cos(num(add(Value(t_14145), g_14144))))), Value((0.92 * std::sin(num(add(Value(t_14145), g_14144)))))}; invoke(t24756, NM(138), SITE(16230), t24757, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_14142, q2_14103, Value(1.0), null, wide3_14141});
}
}
if (equal(kind3_14099, TX(1389))) {
{
(void)({ const Value t24758 = p_14102; ({ const Value t24759[] = {Value(0.55), Value(0.0)}; invoke(t24758, NM(139), SITE(16231), t24759, uint32_t(2)); }); });
(void)({ const Value t24760 = p_14102; ({ const Value t24761[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU21_1091)}; invoke(t24760, NM(146), SITE(16232), t24761, uint32_t(5)); }); });
(void)f1529(p_14102, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1529(p_14102, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1529(q2_14103, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_14099, TX(1390))) {
{
{ double i_14146 = 0.0;
for (; (i_14146 < 3.0); (i_14146 = (i_14146 + 1.0))) {
(void)f1529(p_14102, (({ double t24763 = i_14146; (t24763 * G.TAU21_1091); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f1529(q2_14103, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t24764 = p_14102; ({ const Value t24765[] = {Value(0.17), Value(0.0)}; invoke(t24764, NM(139), SITE(16233), t24765, uint32_t(2)); }); });
(void)({ const Value t24766 = p_14102; ({ const Value t24767[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU21_1091)}; invoke(t24766, NM(146), SITE(16234), t24767, uint32_t(5)); }); });
return listed({p_14102, q2_14103, Value((equal(kind3_14099, TX(1386)) ? (truthy(element(a2_14101, 3.0)) ? 2.0 : (less(element(a2_14101, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// pane9 41502
Value f1581(Value q2_14415, Value P14_14272, Value lv_14268, double W6_14280, Value ctx_14255, Value d_14262, Value o_14260, Value tone3_14273, Value base9_14283, double fin2_14270, Value p_14263, Value a2_14261, Value rgb8_14293, Value edge5_14288, Value grey_14294, Value ink_14274, double u_14281) { Globals& G = *now_; 
if (!truthy(P14_14272)) {
return ({ Value t25522 = G.GLASS_1094; double t25523 = (truthy(lv_14268) ? (W6_14280 * 0.75) : (W6_14280 * 0.8)); f1561(q2_14415, t25522, Value(t25523), Value((truthy(lv_14268) ? 0.8 : 0.75)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (!truthy(q2_14415)) {
return undefined;
}
Value g_14416 = ({ const Value t25524 = ctx_14255; ({ const Value t25525[] = {Value(0.0), get(d_14262, NM(401), SITE(16872)), Value(0.0), Value((num(get(d_14262, NM(401), SITE(16873))) * 0.5))}; invoke(t25524, NM(225), SITE(16874), t25525, uint32_t(4)); }); });
for (Walk t25526((truthy(get(o_14260, NM(1003), SITE(16875))) ? listed({listed({Value(0.0), TX(1484)}), listed({Value(0.22), TX(1485)}), listed({Value(0.42), TX(1486)}), listed({Value(0.5), TX(1487)}), listed({Value(0.62), TX(1488)}), listed({Value(1.0), TX(1489)})}) : listed({listed({Value(0.0), TX(1490)}), listed({Value(0.4), TX(1491)}), listed({Value(1.0), TX(1492)})}))); t25526.next();) { const Value t25527 = listOf(t25526.now()); Value t_14417 = element(t25527, 0.0); Value h4_14418 = element(t25527, 1.0);
(void)({ const Value t25528 = g_14416; ({ const Value t25529[] = {t_14417, ({ const Value t25530[] = {h4_14418}; call(tone3_14273, undefined, t25530, uint32_t(1)); })}; invoke(t25528, NM(226), SITE(16876), t25529, uint32_t(2)); }); });
}
(void)({ const Value t25531 = base9_14283; set(ctx_14255, NM(151), t25531, SITE(16877)); t25531; });
(void)({ const Value t25532 = g_14416; set(ctx_14255, NM(49), t25532, SITE(16878)); t25532; });
(void)({ const Value t25533 = ctx_14255; ({ const Value t25534[] = {q2_14415}; invoke(t25533, NM(134), SITE(16879), t25534, uint32_t(1)); }); });
if (equal(lv_14268, Value(2.0))) {
{
(void)({ const Value t25535 = ctx_14255; invoke(t25535, NM(54), SITE(16880), nullptr, uint32_t(0)); });
(void)({ const Value t25536 = ctx_14255; ({ const Value t25537[] = {q2_14415}; invoke(t25536, NM(254), SITE(16881), t25537, uint32_t(1)); }); });
(void)({ const Value t25538 = ctx_14255; invoke(t25538, NM(54), SITE(16882), nullptr, uint32_t(0)); });
(void)({ const Value t25539 = ctx_14255; ({ const Value t25540[] = {Value(0.0), Value((-0.8))}; invoke(t25539, NM(153), SITE(16883), t25540, uint32_t(2)); }); });
(void)({ const Value t25541 = TX(1493); set(ctx_14255, NM(131), t25541, SITE(16884)); t25541; });
(void)({ const double t25542 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25542), SITE(16885)); t25542; });
(void)({ const double t25543 = 4.2; set(ctx_14255, NM(135), Value(t25543), SITE(16886)); t25543; });
(void)({ const Value t25544 = ctx_14255; ({ const Value t25545[] = {q2_14415}; invoke(t25544, NM(136), SITE(16887), t25545, uint32_t(1)); }); });
(void)({ const Value t25546 = ctx_14255; invoke(t25546, NM(61), SITE(16888), nullptr, uint32_t(0)); });
if (truthy(get(p_14263, NM(404), SITE(16889)))) {
{
(void)({ const Value t25547 = TX(1494); set(ctx_14255, NM(49), t25547, SITE(16890)); t25547; });
(void)({ const Value t25548 = ctx_14255; ({ const Value t25549[] = {get(p_14263, NM(404), SITE(16891))}; invoke(t25548, NM(134), SITE(16892), t25549, uint32_t(1)); }); });
(void)f1560(Value(0.6), Value((0.22 * fin2_14270)), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25551 = ({ const Value t25550[] = {TX(1495)}; call(tone3_14273, undefined, t25550, uint32_t(1)); }); set(ctx_14255, NM(131), t25551, SITE(16893)); t25551; });
(void)({ const Value t25552 = ctx_14255; ({ const Value t25553[] = {get(p_14263, NM(404), SITE(16894))}; invoke(t25552, NM(136), SITE(16895), t25553, uint32_t(1)); }); });
}
}
Value H5_14419 = get(d_14262, NM(401), SITE(16896)); double m3_14420 = (num(get(a2_14261, NM(1083), SITE(16897))) * 50.0);
(void)({ const Value t25554 = (truthy(P14_14272) ? glue({TX(73), rgb8_14293, TX(25), Value((truthy(get(o_14260, NM(1003), SITE(16898))) ? 0.09 : 0.035)), TX(74)}) : TX(1496)); set(ctx_14255, NM(49), t25554, SITE(16899)); t25554; });
(void)({ const double t25555 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25555), SITE(16900)); t25555; });
(void)({ const Value t25556 = ctx_14255; invoke(t25556, NM(132), SITE(16901), nullptr, uint32_t(0)); });
for (Walk t25557(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t25557.next();) { const Value t25558 = listOf(t25557.now()); Value e_14421 = element(t25558, 0.0); Value w_14422 = element(t25558, 1.0);
{
(void)({ const Value t25559 = ctx_14255; ({ const Value t25560[] = {add(Value(m3_14420), e_14421), Value((num(H5_14419) * 0.4))}; invoke(t25559, NM(139), SITE(16902), t25560, uint32_t(2)); }); });
(void)({ const Value t25561 = ctx_14255; ({ const Value t25562[] = {({ Value t25563 = add(Value(m3_14420), e_14421); add(t25563, Value((num(H5_14419) * 0.42))); }), H5_14419}; invoke(t25561, NM(138), SITE(16903), t25562, uint32_t(2)); }); });
(void)({ const Value t25564 = ctx_14255; ({ const Value t25565[] = {add(({ Value t25566 = add(Value(m3_14420), e_14421); add(t25566, Value((num(H5_14419) * 0.42))); }), w_14422), H5_14419}; invoke(t25564, NM(138), SITE(16904), t25565, uint32_t(2)); }); });
(void)({ const Value t25567 = ctx_14255; ({ const Value t25568[] = {add(add(Value(m3_14420), e_14421), w_14422), Value((num(H5_14419) * 0.4))}; invoke(t25567, NM(138), SITE(16905), t25568, uint32_t(2)); }); });
(void)({ const Value t25569 = ctx_14255; invoke(t25569, NM(137), SITE(16906), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25570 = ctx_14255; invoke(t25570, NM(134), SITE(16907), nullptr, uint32_t(0)); });
(void)({ const Value t25571 = ctx_14255; invoke(t25571, NM(61), SITE(16908), nullptr, uint32_t(0)); });
}
}
(void)({ double t25572 = (truthy(lv_14268) ? (W6_14280 * 0.75) : (W6_14280 * 0.8)); f1560(Value(t25572), Value((truthy(lv_14268) ? 0.8 : 0.75)), u_14281, ctx_14255, base9_14283); });
(void)({ const Value t25573 = (truthy(get(o_14260, NM(1003), SITE(16909))) ? TX(1497) : edge5_14288); set(ctx_14255, NM(131), t25573, SITE(16910)); t25573; });
(void)({ const Value t25574 = ctx_14255; ({ const Value t25575[] = {q2_14415}; invoke(t25574, NM(136), SITE(16911), t25575, uint32_t(1)); }); });
return undefined;
}
// function 42088
Value w1604(const Call& c) { (void)c;   const Value g_14555 = c.fn->held_()[0]; const Value S37_14554 = c.fn->held_()[1]; const Value tone3_14273 = c.fn->held_()[2];  Value h4_14556 = c[0]; Value n3_14557 = c[1]; 
return ({ const Value t26231 = g_14555; ({ const Value t26232[] = {Value((num(n3_14557) / (num(lengthOf(S37_14554, SITE(17405))) - 1.0))), ({ const Value t26233[] = {h4_14556}; call(tone3_14273, undefined, t26233, uint32_t(1)); })}; invoke(t26231, NM(226), SITE(17406), t26232, uint32_t(2)); }); });
}
// function 42914
Value w1660(const Call& c) { (void)c;   const Value c2_14895 = c.fn->held_()[0];  Value p_15005 = c[0]; Value x_15006 = c[1]; Value y_15007 = c[2]; Value k_15008 = c[3]; 
if (equal(get(p_15005, NM(107), SITE(17916)), TX(78))) {
(void)f1659(p_15005, x_15006, y_15007, k_15008, 0.0, c2_14895);
}
return undefined;
}
// kAt 43652
Value f1675(Value X_15095, Value parts3_15072) { 
return get(({ const Value t27359 = ({ const Value t27357 = parts3_15072; ({ const Value t27358[] = {Value(function(w1676, "", 1, {X_15095}, 2))}; invoke(t27357, NM(326), SITE(18116), t27358, uint32_t(1)); }); }); truthy(t27359) ? t27359 : element(parts3_15072, 0.0); }), NM(107), SITE(18117));
}
// glint 49196
Value f1864(Value K_17033, Value x_17034, double y_17035, double m3_17036, Value a2_17037) { 
const Value t30537 = K_17033; needObject(t30537); Value c2_17038 = get(t30537, NM(99), SITE(19723)); Value css11_17039 = get(t30537, NM(188), SITE(19724)); Value LAMP6_17040 = get(t30537, NM(1293), SITE(19725)); Value WHITE30_17041 = get(t30537, NM(992), SITE(19726)); double dim6_17042 = (1.0 - (0.6 * num(({ const Value t30538 = get(K_17033, NM(1294), SITE(19727)); truthy(t30538) ? t30538 : Value(0.0); })))); double r_17043 = ((1.5 * m3_17036) * (0.6 + (0.4 * dim6_17042))); Value g_17044 = ({ const Value t30539 = c2_17038; ({ const Value t30540[] = {x_17034, Value(y_17035), Value(0.0), x_17034, Value(y_17035), Value(r_17043)}; invoke(t30539, NM(236), SITE(19728), t30540, uint32_t(6)); }); });
(void)({ const Value t30541 = g_17044; ({ const Value t30542[] = {Value(0.0), ({ const Value t30543[] = {WHITE30_17041, Value((0.95 * num(a2_17037)))}; call(css11_17039, undefined, t30543, uint32_t(2)); })}; invoke(t30541, NM(226), SITE(19729), t30542, uint32_t(2)); }); });
(void)({ const Value t30544 = g_17044; ({ const Value t30545[] = {Value(0.14), ({ const Value t30546[] = {LAMP6_17040, Value(((0.6 * num(a2_17037)) * dim6_17042))}; call(css11_17039, undefined, t30546, uint32_t(2)); })}; invoke(t30544, NM(226), SITE(19730), t30545, uint32_t(2)); }); });
(void)({ const Value t30547 = g_17044; ({ const Value t30548[] = {Value(0.5), ({ const Value t30549[] = {LAMP6_17040, Value(((0.12 * num(a2_17037)) * dim6_17042))}; call(css11_17039, undefined, t30549, uint32_t(2)); })}; invoke(t30547, NM(226), SITE(19731), t30548, uint32_t(2)); }); });
(void)({ const Value t30550 = g_17044; ({ const Value t30551[] = {Value(1.0), ({ const Value t30552[] = {LAMP6_17040, Value(0.0)}; call(css11_17039, undefined, t30552, uint32_t(2)); })}; invoke(t30550, NM(226), SITE(19732), t30551, uint32_t(2)); }); });
(void)({ const Value t30553 = g_17044; set(c2_17038, NM(49), t30553, SITE(19733)); t30553; });
(void)({ const Value t30554 = c2_17038; ({ const Value t30555[] = {Value((num(x_17034) - r_17043)), Value((y_17035 - r_17043)), Value((2.0 * r_17043)), Value((2.0 * r_17043))}; invoke(t30554, NM(235), SITE(19734), t30555, uint32_t(4)); }); });
return undefined;
}
// h4 49786
Value f1871(double q2_17092, Value world_17083, double n3_17088) { Globals& G = *now_; 
return ({ const Value t30625[] = {get(world_17083, NM(72), SITE(19808)), Value(q2_17092), Value(n3_17088)}; call(G.hash_29, undefined, t30625, uint32_t(3)); });
}
// lo 50781
Value f1903(double X_17604, Box* land_17111, double n3_17588, Box* f3_17114, double dx2_17599) { 
return ({ Value t32595 = get(element(get(land_17111->v, NM(573), SITE(21168)), (n3_17588 + 1.0)), NM(155), SITE(21169)); element(t32595, ({ const Value t32593 = land_17111->v; ({ const Value t32594[] = {Value((n3_17588 + 1.0)), f3_17114->v, Value(Jround((X_17604 / dx2_17599)))}; invoke(t32593, NM(1345), SITE(21170), t32594, uint32_t(3)); }); })); });
}
// function 49882
Value w2103(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19086 = c[0]; Value i_19087 = c[1]; 
return Value(Jmax(num(q2_19086), num(({ const Value t36703[] = {Value((num(get(i_19087, NM(82), SITE(23518))) - num(own8_17101->v))), Value(6.0), Value(60.0)}; call(G.ease_28, undefined, t36703, uint32_t(3)); }))));
}
// near32 49884
Value f2107(Value key7_19091, Box* now3_17168, Box* RG_17107, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* doy_17135) { Globals& G = *now_; 
return ({ const Value t36707[] = {f2106(element(element(RG_17107->v, ra_17141->v), key7_19091), doy_17135), f2106(element(element(RG_17107->v, rb_17142->v), key7_19091), doy_17135), rt_17143->v}; call(G.mixc_1313, undefined, t36707, uint32_t(3)); });
}
// function 56537
Value w2248(const Call& c) { (void)c;   const Value x_19795 = c.fn->held_()[0];  const Value t37842 = listOf(c[0]); Value a2_19797 = element(t37842, 0.0); Value r_19798 = element(t37842, 1.0); 
return listed({Value((num(a2_19797) - num(x_19795))), r_19798});
}
// function 56541
Value w2249(const Call& c) { (void)c;   const Value front5_19792 = c.fn->held_()[0]; const Value t_19796 = c.fn->held_()[1];   
return listed({front5_19792, t_19796});
}
// function 57087
Value w2282(const Call& c) { (void)c;   const Value c2_20025 = c.fn->held_()[0];  Value p_20054 = c[0]; Value e_20055 = c[1]; 
return ({ const Value t38336 = c2_20025; const Value t38337 = element(t38336, (truthy(e_20055) ? TX(87) : TX(88))); ({ const Value t38338[] = {element(p_20054, 0.0), element(p_20054, 1.0)}; call(t38337, t38336, t38338, uint32_t(2)); }); });
}
// flush2 57100
Value f2287(Value top2_20073, Value c2_20063, Value low9_20074, Value css11_20064, Value K_20056, double z_20070, Value L2_20066, Value mixc12_20065, Value wet6_20072, Value sd_20069, double m3_20071) { Globals& G = *now_; 
if (less(lengthOf(top2_20073, SITE(24684)), Value(3.0), 1)) {
{

(void)f2288(MISSING, c2_20063, top2_20073, low9_20074);
(void)({ const Value t38366 = ({ const Value t38360[] = {({ const Value t38361 = K_20056; ({ const Value t38362[] = {Value(z_20070), ({ const Value t38363 = L2_20066; ({ const Value t38364[] = {({ const Value t38365[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet6_20072}; call(mixc12_20065, undefined, t38365, uint32_t(3)); })}; invoke(t38363, NM(229), SITE(24685), t38364, uint32_t(1)); }); })}; invoke(t38361, NM(248), SITE(24686), t38362, uint32_t(2)); }); })}; call(css11_20064, undefined, t38360, uint32_t(1)); }); set(c2_20063, NM(49), t38366, SITE(24687)); t38366; });
(void)({ const Value t38367 = c2_20063; invoke(t38367, NM(134), SITE(24688), nullptr, uint32_t(0)); });
(void)({ const Value t38368 = c2_20063; invoke(t38368, NM(132), SITE(24689), nullptr, uint32_t(0)); });
(void)({ const Value t38369 = top2_20073; ({ const Value t38370[] = {Value(function(w2290, "", 2, {c2_20063}, 2))}; invoke(t38369, NM(12), SITE(24690), t38370, uint32_t(1)); }); });
{ double i_20087 = (num(lengthOf(top2_20073, SITE(24691))) - 1.0);
for (; (i_20087 >= 0.0); (i_20087 = (i_20087 - 1.0))) {
(void)({ const Value t38372 = c2_20063; ({ const Value t38373[] = {element(element(top2_20073, i_20087), 0.0), ({ Value t38376 = element(element(top2_20073, i_20087), 1.0); add(t38376, Value(({ double t38375 = ((0.1 + (0.22 * num(({ const Value t38374[] = {sd_20069, Value(1812.0), Value(Jround((num(element(element(top2_20073, i_20087), 2.0)) / 3.0)))}; call(G.hash_29, undefined, t38374, uint32_t(3)); })))) * m3_20071); (t38375 * num(element(element(top2_20073, i_20087), 3.0))); }))); })}; invoke(t38372, NM(138), SITE(24692), t38373, uint32_t(2)); }); });
} }
(void)({ const Value t38377 = c2_20063; invoke(t38377, NM(137), SITE(24693), nullptr, uint32_t(0)); });
(void)({ const Value t38382 = ({ const Value t38378[] = {({ const Value t38379[] = {({ const Value t38380 = L2_20066; ({ const Value t38381[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t38380, NM(229), SITE(24694), t38381, uint32_t(1)); }); }), get(L2_20066, NM(62), SITE(24695)), Value(0.25)}; call(mixc12_20065, undefined, t38379, uint32_t(3)); })}; call(css11_20064, undefined, t38378, uint32_t(1)); }); set(c2_20063, NM(49), t38382, SITE(24696)); t38382; });
(void)({ const Value t38383 = c2_20063; invoke(t38383, NM(134), SITE(24697), nullptr, uint32_t(0)); });
(void)({ const Value t38384 = c2_20063; invoke(t38384, NM(132), SITE(24698), nullptr, uint32_t(0)); });
(void)({ const Value t38385 = top2_20073; ({ const Value t38386[] = {Value(function(w2291, "", 2, {c2_20063}, 2))}; invoke(t38385, NM(12), SITE(24699), t38386, uint32_t(1)); }); });
(void)({ const Value t38388 = ({ const Value t38387[] = {get(K_20056, NM(195), SITE(24700)), Value(0.5)}; call(css11_20064, undefined, t38387, uint32_t(2)); }); set(c2_20063, NM(131), t38388, SITE(24701)); t38388; });
(void)({ const double t38389 = 0.9; set(c2_20063, NM(135), Value(t38389), SITE(24702)); t38389; });
(void)({ const Value t38390 = c2_20063; invoke(t38390, NM(136), SITE(24703), nullptr, uint32_t(0)); });
if (less(wet6_20072, Value(0.1), 1)) {
{
(void)({ const Value t38393 = ({ const Value t38391[] = {({ const Value t38392[] = {get(L2_20066, NM(238), SITE(24704)), G.WHITE9_1562, Value(0.2)}; call(mixc12_20065, undefined, t38392, uint32_t(3)); }), Value((0.4 * num(wet6_20072)))}; call(css11_20064, undefined, t38391, uint32_t(2)); }); set(c2_20063, NM(49), t38393, SITE(24705)); t38393; });
{ double i_20090 = 1.0;
for (; ({ double t38395 = i_20090; (t38395 < (num(lengthOf(top2_20073, SITE(24706))) - 1.0)); }); (void)(i_20090 = (i_20090 + 2.0))) {
(void)({ const Value t38396 = c2_20063; ({ const Value t38397[] = {({ Value t38398 = element(element(top2_20073, i_20090), 0.0); add(t38398, Value(Jmod((num(get(K_20056, NM(94), SITE(24707))) * 14.0), 20.0))); }), ({ const Value t38399[] = {element(element(top2_20073, i_20090), 1.0), element(element(low9_20074, i_20090), 1.0), Value((0.3 + (0.5 * num(({ const Value t38400[] = {Value(i_20090), Value(9.0)}; call(G.hash_29, undefined, t38400, uint32_t(2)); })))))}; call(G.mix_26, undefined, t38399, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t38396, NM(235), SITE(24708), t38397, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t38402 = ({ const double t38401 = 0.0; set(low9_20074, NM(7), Value(t38401), SITE(24709)); t38401; }); set(top2_20073, NM(7), Value(t38402), SITE(24710)); t38402; });
return undefined;
}
// fronts6 66122
Value f2485(Value K_21400) { Globals& G = *now_; 
const Value t41305 = K_21400; needObject(t41305); Value world_21401 = get(t41305, NM(90), SITE(26423)); Value right_21402 = get(t41305, NM(264), SITE(26424)); Value box10_21403 = get(t41305, NM(204), SITE(26425)); Value PX_21404 = get(t41305, NM(260), SITE(26426)); Value PY_21405 = get(t41305, NM(261), SITE(26427)); Value f3_21406 = get(t41305, NM(154), SITE(26428)); Value dz_21407 = get(t41305, NM(249), SITE(26429)); Value s2_21408 = get(t41305, NM(81), SITE(26430)); Value around_21409 = get(t41305, NM(173), SITE(26431)); Value clearOf_21410 = get(t41305, NM(269), SITE(26432)); double z_21411 = 60.0; double m3_21412 = (num(f3_21406) / num(add(Value(z_21411), dz_21407))); double G14_21413 = 13.0; double a2_21414 = std::floor(((num(s2_21408) - ((({ Value t41307 = ({ const Value t41306[] = {s2_21408, Value(z_21411)}; call(PX_21404, undefined, t41306, uint32_t(2)); }); (num(t41307) - num(get(box10_21403, NM(0), SITE(26433)))); }) + 70.0) / m3_21412)) / G14_21413)); double b_21415 = std::ceil((num(add(s2_21408, Value((((num(right_21402) - num(({ const Value t41308[] = {s2_21408, Value(z_21411)}; call(PX_21404, undefined, t41308, uint32_t(2)); }))) + 20.0) / m3_21412)))) / G14_21413)); Value mat5_21416 = ({ const Value t41309[] = {K_21400}; call(G.near5_1567, undefined, t41309, uint32_t(1)); }); Value ink_21417 = ({ const Value t41310 = K_21400; ({ const Value t41311[] = {get(K_21400, NM(195), SITE(26434)), Value(0.75)}; invoke(t41310, NM(188), SITE(26435), t41311, uint32_t(2)); }); });
(void)({ const double t41312 = 1.0; set(get(K_21400, NM(99), SITE(26436)), NM(135), Value(t41312), SITE(26437)); t41312; });
(void)({ const Value t41313 = ink_21417; set(get(K_21400, NM(99), SITE(26438)), NM(131), t41313, SITE(26439)); t41313; });
{ Box* i_21418 = box(Value(a2_21414));
for (bool t41314 = false;; t41314 = true) { if (t41314) { i_21418 = box(i_21418->v); (i_21418->v = Value((num(i_21418->v) + 1.0)));
 } if (!less(i_21418->v, Value(b_21415), 2)) break;
{
double X_21419 = (num(i_21418->v) * G14_21413); Value r_21420 = Value(function(w2486, "r", 1, {world_21401, Value(reinterpret_cast<uint64_t>(i_21418), 0)}, 2)); Value t_21421 = ({ const Value t41315 = around_21409; ({ const Value t41316[] = {Value(function(w2487, "", 1, {Value(X_21419)}, 2))}; invoke(t41315, NM(326), SITE(26440), t41316, uint32_t(1)); }); });
if (truthy(({ const bool t41320 = (!truthy(t_21421) || !truthy(({ const Value t41317[] = {Value((X_21419 + 6.0)), Value(22.0)}; call(clearOf_21410, undefined, t41317, uint32_t(2)); }))); t41320 ? Value(t41320) : ({ const Value t41318 = around_21409; ({ const Value t41319[] = {Value(function(w2488, "", 1, {Value(X_21419)}, 2))}; invoke(t41318, NM(8), SITE(26441), t41319, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_21422 = ({ const Value t41321[] = {K_21400, ({ const Value t41322[] = {Value(X_21419), Value(z_21411)}; call(PX_21404, undefined, t41322, uint32_t(2)); }), add(({ const Value t41323[] = {({ const Value t41324 = world_21401; ({ const Value t41325[] = {Value((X_21419 + 5.0))}; invoke(t41324, NM(338), SITE(26442), t41325, uint32_t(1)); }); }), Value(z_21411)}; call(PY_21405, undefined, t41323, uint32_t(2)); }), Value(2.0)), Value(m3_21412), ink_21417}; call(G.pen3_1569, undefined, t41321, uint32_t(5)); });
if (truthy(({ const double t41326 = double(i32(num(i_21418->v)) & i32(1.0)); !truthy(t41326) ? Value(t41326) : Value(less(f2486(Value(0.0), world_21401, i_21418), Value(0.68), 1)); }))) {
{
(void)({ Value t41329 = (less(f2486(Value(20.0), world_21401, i_21418), Value(0.5), 0) ? TX(1835) : TX(1836)); double t41330 = (7.0 + (2.0 * num(f2486(Value(21.0), world_21401, i_21418)))); Value t41331 = i_21418->v; Value t41332 = ({ 0.0; undefined; }); f2458(K_21400, t41329, Value((X_21419 + 6.0)), Value(z_21411), Value(t41330), t41331, mat5_21416, t41332, ({ const Value t41327 = P14_21422; ({ const Value t41328[] = {Value(0.0)}; invoke(t41327, NM(198), SITE(26443), t41328, uint32_t(1)); }); })); });
(void)({ const Value t41333[] = {K_21400, ({ const Value t41334[] = {K_21400, i_21418->v, Value((-2.0))}; call(G.day10_1819, undefined, t41334, uint32_t(3)); }), Value(function(w2489, "", 0, {K_21400, P14_21422, Value(X_21419), Value(z_21411), Value(reinterpret_cast<uint64_t>(i_21418), 0)}, 2))}; call(G.show_1821, undefined, t41333, uint32_t(3)); });
continue;
}
}
(void)f2476(K_21400, P14_21422, r_21420, mat5_21416, num(i_21418->v));
}
} }
return undefined;
}
Value w2485(const Call& c) { (void)c;  return Value(f2485(c[0])); }
// water2 66153
Value f2492(Value K_21440) { Globals& G = *now_; 
const Value t41385 = K_21440; needObject(t41385); Value c2_21441 = get(t41385, NM(99), SITE(26490)); Value css11_21442 = get(t41385, NM(188), SITE(26491)); Value mixc12_21443 = get(t41385, NM(189), SITE(26492)); Value L2_21444 = get(t41385, NM(190), SITE(26493)); Value PX_21445 = get(t41385, NM(260), SITE(26494)); Value PY_21446 = get(t41385, NM(261), SITE(26495)); Value f3_21447 = get(t41385, NM(154), SITE(26496)); Value dz_21448 = get(t41385, NM(249), SITE(26497)); Value box10_21449 = get(t41385, NM(204), SITE(26498)); Value right_21450 = get(t41385, NM(264), SITE(26499)); Value world_21451 = get(t41385, NM(90), SITE(26500)); Value tone3_21452 = get(t41385, NM(248), SITE(26501)); Value sd_21453 = get(world_21451, NM(72), SITE(26502)); Value top2_21455 = Value(array()); double step3_21456 = 12.0;
bool any2_21457 = false;
{ double x_21470 = (num(get(box10_21449, NM(0), SITE(26503))) - 6.0);
for (; ({ double t41387 = x_21470; less(Value(t41387), add(add(right_21450, Value(6.0)), Value(step3_21456)), 2); }); (void)(x_21470 = (x_21470 + step3_21456))) {
{
Value zf_21471 = Value(330.0); Value X_21472 = Value(0.0);
{ double e_21473 = 0.0;
for (; (e_21473 < 3.0); (e_21473 = (e_21473 + 1.0))) {
{
(void)(X_21472 = ({ Value t41392 = get(K_21440, NM(81), SITE(26504)); add(t41392, Value((({ double t41391 = ({ double t41390 = x_21470; (t41390 - num(({ const Value t41389[] = {get(K_21440, NM(81), SITE(26505)), Value(30.0)}; call(PX_21445, undefined, t41389, uint32_t(2)); }))); }); (t41391 * num(add(zf_21471, dz_21448))); }) / num(f3_21447)))); }));
(void)(zf_21471 = element(f2493(X_21472, sd_21453, world_21451), 1.0));
}
} }
if (less(zf_21471, Value(100.0), 1)) {
(void)(any2_21457 = true);
}
(void)({ const Value t41393 = top2_21455; ({ const Value t41394[] = {listed({Value(x_21470), ({ const Value t41395[] = {Value(G.RIVER2_1865), zf_21471}; call(PY_21446, undefined, t41395, uint32_t(2)); }), X_21472, zf_21471})}; invoke(t41393, NM(5), SITE(26506), t41394, uint32_t(1)); }); });
}
} }
if (!any2_21457) {
return undefined;
}
Value y12_21458 = ({ const Value t41396[] = {Value(G.RIVER2_1865), Value(74.0)}; call(PY_21446, undefined, t41396, uint32_t(2)); }); double y02_21459 = num(({ const Value t41397 = global(NM(39), SITE(26507)); ({ Arr* t41398 = array(1); spread(t41398, ({ const Value t41399 = top2_21455; ({ const Value t41400[] = {Value(function(w2495, "", 1, {}, 2))}; invoke(t41399, NM(41), SITE(26508), t41400, uint32_t(1)); }); })); const Value t41398r = invoke(t41397, NM(251), SITE(26509), t41398->a, uint32_t(t41398->n)); keep(t41398); t41398r; }); })); Value g_21460 = ({ const Value t41401 = c2_21441; ({ const Value t41402[] = {Value(0.0), Value(y02_21459), Value(0.0), Value(Jmax(num(y12_21458), (y02_21459 + 4.0)))}; invoke(t41401, NM(225), SITE(26510), t41402, uint32_t(4)); }); }); Value trees2_21461 = ({ const Value t41403[] = {({ const Value t41404[] = {Value(480.0), ({ const Value t41405 = L2_21444; ({ const Value t41406[] = {listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t41405, NM(229), SITE(26511), t41406, uint32_t(1)); }); })}; call(tone3_21452, undefined, t41404, uint32_t(2)); }), get(L2_21444, NM(62), SITE(26512)), Value(0.3)}; call(mixc12_21443, undefined, t41403, uint32_t(3)); }); Value sky2_21462 = ({ const Value t41407[] = {get(L2_21444, NM(38), SITE(26513)), get(L2_21444, NM(238), SITE(26514)), Value(0.6)}; call(mixc12_21443, undefined, t41407, uint32_t(3)); }); Value mud_21463 = ({ const Value t41408[] = {sky2_21462, ({ const Value t41409 = L2_21444; ({ const Value t41410[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t41409, NM(229), SITE(26515), t41410, uint32_t(1)); }); }), Value(0.42)}; call(mixc12_21443, undefined, t41408, uint32_t(3)); });
(void)({ const Value t41411 = g_21460; ({ const Value t41412[] = {Value(0.0), ({ const Value t41413[] = {({ const Value t41414[] = {trees2_21461, mud_21463, Value(0.2)}; call(mixc12_21443, undefined, t41414, uint32_t(3)); })}; call(css11_21442, undefined, t41413, uint32_t(1)); })}; invoke(t41411, NM(226), SITE(26516), t41412, uint32_t(2)); }); });
(void)({ const Value t41415 = g_21460; ({ const Value t41416[] = {Value(0.22), ({ const Value t41417[] = {({ const Value t41418[] = {trees2_21461, mud_21463, Value(0.75)}; call(mixc12_21443, undefined, t41418, uint32_t(3)); })}; call(css11_21442, undefined, t41417, uint32_t(1)); })}; invoke(t41415, NM(226), SITE(26517), t41416, uint32_t(2)); }); });
(void)({ const Value t41419 = g_21460; ({ const Value t41420[] = {Value(0.7), ({ const Value t41421[] = {mud_21463}; call(css11_21442, undefined, t41421, uint32_t(1)); })}; invoke(t41419, NM(226), SITE(26518), t41420, uint32_t(2)); }); });
(void)({ const Value t41422 = g_21460; ({ const Value t41423[] = {Value(1.0), ({ const Value t41424[] = {({ const Value t41425[] = {mud_21463, get(L2_21444, NM(62), SITE(26519)), Value(0.3)}; call(mixc12_21443, undefined, t41425, uint32_t(3)); })}; call(css11_21442, undefined, t41424, uint32_t(1)); })}; invoke(t41422, NM(226), SITE(26520), t41423, uint32_t(2)); }); });

(void)f2496(c2_21441, top2_21455, y12_21458);
(void)({ const Value t41426 = g_21460; set(c2_21441, NM(49), t41426, SITE(26521)); t41426; });
(void)({ const Value t41427 = c2_21441; invoke(t41427, NM(134), SITE(26522), nullptr, uint32_t(0)); });
(void)f141(K_21440, 0.7);
(void)({ const Value t41428 = c2_21441; invoke(t41428, NM(54), SITE(26523), nullptr, uint32_t(0)); });
(void)f2496(c2_21441, top2_21455, y12_21458);
(void)({ const Value t41429 = c2_21441; invoke(t41429, NM(254), SITE(26524), nullptr, uint32_t(0)); });
(void)({ const Value t41430 = c2_21441; invoke(t41430, NM(132), SITE(26525), nullptr, uint32_t(0)); });
(void)({ const Value t41431 = top2_21455; ({ const Value t41432[] = {Value(function(w2497, "", 2, {c2_21441}, 2))}; invoke(t41431, NM(12), SITE(26526), t41432, uint32_t(1)); }); });
(void)({ const Value t41437 = ({ const Value t41433[] = {({ const Value t41434[] = {Value(330.0), ({ const Value t41435 = L2_21444; ({ const Value t41436[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t41435, NM(229), SITE(26527), t41436, uint32_t(1)); }); })}; call(tone3_21452, undefined, t41434, uint32_t(2)); }), Value(0.8)}; call(css11_21442, undefined, t41433, uint32_t(2)); }); set(c2_21441, NM(131), t41437, SITE(26528)); t41437; });
(void)({ const double t41438 = 2.4; set(c2_21441, NM(135), Value(t41438), SITE(26529)); t41438; });
(void)({ const Value t41439 = c2_21441; invoke(t41439, NM(136), SITE(26530), nullptr, uint32_t(0)); });
{ double j_21480 = std::floor(((num(get(K_21440, NM(81), SITE(26531))) - 300.0) / 420.0));
for (; ({ double t41441 = j_21480; (t41441 <= (num(add(get(K_21440, NM(81), SITE(26532)), Value(500.0))) / 420.0)); }); (j_21480 = (j_21480 + 1.0))) {
{
if (less(({ const Value t41442[] = {sd_21453, Value(1840.0), Value(j_21480)}; call(G.hash_29, undefined, t41442, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_21481 = (num(({ double t41444 = j_21480; add(Value(t41444), ({ const Value t41443[] = {sd_21453, Value(1841.0), Value(j_21480)}; call(G.hash_29, undefined, t41443, uint32_t(3)); })); })) * 420.0); const Value t41445 = listOf(f2493(Value(X_21481), sd_21453, world_21451)); Value a2_21482 = element(t41445, 0.0); Value b_21483 = element(t41445, 1.0);
if (less(b_21483, Value(200.0), 0)) {
continue;
}
Value z_21484 = ({ const Value t41446[] = {a2_21482, b_21483, Value((0.35 + (0.4 * num(({ const Value t41447[] = {sd_21453, Value(1842.0), Value(j_21480)}; call(G.hash_29, undefined, t41447, uint32_t(3)); })))))}; call(G.mix_26, undefined, t41446, uint32_t(3)); }); double m3_21485 = (num(f3_21447) / num(add(z_21484, dz_21448))); double w_21486 = ((18.0 + (26.0 * num(({ const Value t41448[] = {sd_21453, Value(1843.0), Value(j_21480)}; call(G.hash_29, undefined, t41448, uint32_t(3)); })))) * m3_21485); Value x_21487 = ({ const Value t41449[] = {Value(X_21481), z_21484}; call(PX_21445, undefined, t41449, uint32_t(2)); }); Value y_21488 = ({ const Value t41450[] = {Value(G.RIVER2_1865), z_21484}; call(PY_21446, undefined, t41450, uint32_t(2)); });
(void)({ const Value t41451 = c2_21441; invoke(t41451, NM(132), SITE(26533), nullptr, uint32_t(0)); });
(void)({ const Value t41452 = c2_21441; ({ const Value t41453[] = {x_21487, y_21488, Value(w_21486), Value(Jmax(1.3, (0.9 * m3_21485))), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t41452, NM(133), SITE(26534), t41453, uint32_t(7)); }); });
(void)({ const Value t41458 = ({ const Value t41454[] = {({ const Value t41455[] = {z_21484, ({ const Value t41456 = L2_21444; ({ const Value t41457[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t41456, NM(229), SITE(26535), t41457, uint32_t(1)); }); })}; call(tone3_21452, undefined, t41455, uint32_t(2)); }), Value(0.95)}; call(css11_21442, undefined, t41454, uint32_t(2)); }); set(c2_21441, NM(49), t41458, SITE(26536)); t41458; });
(void)({ const Value t41459 = c2_21441; invoke(t41459, NM(134), SITE(26537), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41460[] = {K_21440, made(SHAPE(419), {Value(G.RIVER2_1865), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_5232, undefined, t41460, uint32_t(2)); });
(void)({ const Value t41461 = c2_21441; invoke(t41461, NM(61), SITE(26538), nullptr, uint32_t(0)); });
return undefined;
}
// lo 67566
Value f2552(double X_21958, Value PY_21942, Value land_21940, Value n3_21927, Value K_21926, double dx2_21948, Value z2_21945) { 
return ({ const Value t42388[] = {({ Value t42392 = get(({ Value t42389 = get(land_21940, NM(573), SITE(27148)); element(t42389, add(n3_21927, Value(1.0))); }), NM(155), SITE(27149)); element(t42392, ({ const Value t42390 = land_21940; ({ const Value t42391[] = {add(n3_21927, Value(1.0)), get(K_21926, NM(154), SITE(27150)), Value(Jround((X_21958 / dx2_21948)))}; invoke(t42390, NM(1345), SITE(27151), t42391, uint32_t(3)); }); })); }), z2_21945}; call(PY_21942, undefined, t42388, uint32_t(2)); });
}
// function 67895
Value w2588(const Call& c) { (void)c;   const double m3_22207 = num(c.fn->held_()[0]);  Value q2_22233 = c[0]; 
return Value(({ Value t42973 = element(q2_22233, 1.0); (num(t42973) - (num(element(q2_22233, 2.0)) * m3_22207)); }));
}
// function 69535
Value w2619(const Call& c) { (void)c;     Value e_22505 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_22505) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_22505) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_22505) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_22505) / 6.0) * M_PI)))))})});
}
// sodalakes 71691
Value f2688(Value K_23136) { Globals& G = *now_; 
const Value t44906 = K_23136; needObject(t44906); Value c2_23137 = get(t44906, NM(99), SITE(28582)); Value css11_23138 = get(t44906, NM(188), SITE(28583)); Value mixc12_23139 = get(t44906, NM(189), SITE(28584)); Value L2_23140 = get(t44906, NM(190), SITE(28585)); Value PX_23141 = get(t44906, NM(260), SITE(28586)); Value PY_23142 = get(t44906, NM(261), SITE(28587)); Value world_23143 = get(t44906, NM(90), SITE(28588)); Value on13_23144 = ({ const Value t44907 = world_23143; ({ const Value t44908[] = {get(K_23136, NM(81), SITE(28589)), Value(function(w2689, "", 1, {}, 2))}; invoke(t44907, NM(266), SITE(28590), t44908, uint32_t(2)); }); });
if (less(on13_23144, Value(0.1), 0)) {
return undefined;
}
Value H5_23145 = ({ const Value t44909 = get(K_23136, NM(62), SITE(28591)); ({ const Value t44910[] = {get(K_23136, NM(81), SITE(28592)), Value(1300.0)}; invoke(t44909, NM(6), SITE(28593), t44910, uint32_t(2)); }); });
(void)({ const Value t44911 = c2_23137; invoke(t44911, NM(54), SITE(28594), nullptr, uint32_t(0)); });
(void)({ const Value t44912 = c2_23137; const Value t44914 = get(t44912, NM(151), SITE(28595)); const double t44915 = (num(t44914) * num(on13_23144)); set(t44912, NM(151), Value(t44915), SITE(28596)); t44915; });
for (Walk t44916(({ const Value t44918[] = {get(world_23143, NM(72), SITE(28597)), get(K_23136, NM(81), SITE(28598))}; call(G.lakes_2036, undefined, t44918, uint32_t(2)); })); t44916.next();) { const Value t44917 = listOf(t44916.now()); Value cx_23150 = element(t44917, 0.0); Value a2_23151 = element(t44917, 1.0); Value b_23152 = element(t44917, 2.0);
{
Value zc_23153 = add(Value(1000.0), b_23152);
if ((({ Value t44919 = element(f2690(add(cx_23150, Value((num(a2_23151) * 1.2))), zc_23153, PX_23141, PY_23142, H5_23145), 0.0); less(t44919, get(get(K_23136, NM(204), SITE(28599)), NM(0), SITE(28600)), 0); }) || ({ Value t44920 = element(f2690(Value((num(cx_23150) - (num(a2_23151) * 1.2))), zc_23153, PX_23141, PY_23142, H5_23145), 0.0); less(t44920, get(K_23136, NM(264), SITE(28601)), 1); }))) {
continue;
}
(void)f2691(1.07, c2_23137, world_23143, cx_23150, a2_23151, zc_23153, b_23152, PX_23141, PY_23142, H5_23145);
(void)({ const Value t44925 = ({ const Value t44921[] = {({ const Value t44922[] = {({ const Value t44923 = L2_23140; ({ const Value t44924[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t44923, NM(229), SITE(28602), t44924, uint32_t(1)); }); }), get(L2_23140, NM(62), SITE(28603)), Value((0.3 * (1.0 - num(get(L2_23140, NM(223), SITE(28604))))))}; call(mixc12_23139, undefined, t44922, uint32_t(3)); })}; call(css11_23138, undefined, t44921, uint32_t(1)); }); set(c2_23137, NM(49), t44925, SITE(28605)); t44925; });
(void)({ const Value t44926 = c2_23137; invoke(t44926, NM(134), SITE(28606), nullptr, uint32_t(0)); });
(void)f2691(1.0, c2_23137, world_23143, cx_23150, a2_23151, zc_23153, b_23152, PX_23141, PY_23142, H5_23145);
Value y02_23155 = element(f2690(cx_23150, add(zc_23153, b_23152), PX_23141, PY_23142, H5_23145), 1.0); Value y12_23156 = element(f2690(cx_23150, Value((num(zc_23153) - num(b_23152))), PX_23141, PY_23142, H5_23145), 1.0); Value g_23157 = ({ const Value t44927 = c2_23137; ({ const Value t44928[] = {Value(0.0), y02_23155, Value(0.0), y12_23156}; invoke(t44927, NM(225), SITE(28607), t44928, uint32_t(4)); }); });
(void)({ const Value t44929 = g_23157; ({ const Value t44930[] = {Value(0.0), ({ const Value t44931[] = {({ const Value t44932[] = {get(L2_23140, NM(238), SITE(28608)), get(L2_23140, NM(38), SITE(28609)), Value(0.3)}; call(mixc12_23139, undefined, t44932, uint32_t(3)); })}; call(css11_23138, undefined, t44931, uint32_t(1)); })}; invoke(t44929, NM(226), SITE(28610), t44930, uint32_t(2)); }); });
(void)({ const Value t44933 = g_23157; ({ const Value t44934[] = {Value(1.0), ({ const Value t44935[] = {({ const Value t44936[] = {({ const Value t44937[] = {get(L2_23140, NM(238), SITE(28611)), get(L2_23140, NM(38), SITE(28612)), Value(0.5)}; call(mixc12_23139, undefined, t44937, uint32_t(3)); }), ({ const Value t44938 = L2_23140; ({ const Value t44939[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t44938, NM(229), SITE(28613), t44939, uint32_t(1)); }); }), Value(0.4)}; call(mixc12_23139, undefined, t44936, uint32_t(3)); })}; call(css11_23138, undefined, t44935, uint32_t(1)); })}; invoke(t44933, NM(226), SITE(28614), t44934, uint32_t(2)); }); });
(void)({ const Value t44940 = g_23157; set(c2_23137, NM(49), t44940, SITE(28615)); t44940; });
(void)({ const Value t44941 = c2_23137; invoke(t44941, NM(134), SITE(28616), nullptr, uint32_t(0)); });
Value pink_23158 = ({ const Value t44942[] = {({ const Value t44943 = L2_23140; ({ const Value t44944[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t44943, NM(229), SITE(28617), t44944, uint32_t(1)); }); }), get(L2_23140, NM(62), SITE(28618)), Value((0.1 + (0.5 * (1.0 - num(get(L2_23140, NM(223), SITE(28619)))))))}; call(mixc12_23139, undefined, t44942, uint32_t(3)); });
{ double j_23165 = 0.0;
for (; (j_23165 < 3.0); (j_23165 = (j_23165 + 1.0))) {
{
(void)({ const Value t44946 = c2_23137; invoke(t44946, NM(132), SITE(28620), nullptr, uint32_t(0)); });
{ double e_23166 = 0.0;
for (; (e_23166 < 190.0); (e_23166 = (e_23166 + 1.0))) {
{
Value u_23167 = ({ const Value t44948[] = {Value(double(i32(num(cx_23150)) | i32(0.0))), Value(j_23165), Value(e_23166)}; call(G.hash_29, undefined, t44948, uint32_t(3)); }); double gz_23168 = ({ double t44950 = (M_PI * ((j_23165 == 2.0) ? (1.12 + (0.76 * num(u_23167))) : (0.1 + (0.8 * num(u_23167))))); (t44950 + (0.004 * std::sin(({ double t44949 = (num(get(K_23136, NM(94), SITE(28621))) * 0.13); (t44949 + e_23166); })))); }); double q2_23169 = ({ Value t44953 = ({ Value t44951 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t44951, j_23165); }); (num(t44953) - (0.06 * num(({ const Value t44952[] = {Value(e_23166), Value(j_23165), Value(3.0)}; call(G.hash_29, undefined, t44952, uint32_t(3)); })))); }); Value dens_23170 = ({ const Value t44954[] = {get(world_23143, NM(72), SITE(28622)), Value(2515.0), Value(({ double t44955 = (num(u_23167) * 9.0); (t44955 + j_23165); }))}; call(G.noise_30, undefined, t44954, uint32_t(3)); });
if (less(dens_23170, Value((-0.25)), 0)) {
continue;
}
const Value t44957 = listOf(({ Value t44956 = add(cx_23150, Value(((num(a2_23151) * q2_23169) * std::cos(gz_23168)))); f2690(t44956, add(zc_23153, Value(((num(b_23152) * q2_23169) * std::sin(gz_23168)))), PX_23141, PY_23142, H5_23145); })); Value x_23171 = element(t44957, 0.0); Value y_23172 = element(t44957, 1.0);
if ((less(x_23171, Value((num(get(get(K_23136, NM(204), SITE(28623)), NM(0), SITE(28624))) - 4.0)), 0) || less(x_23171, add(get(K_23136, NM(264), SITE(28625)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t44958 = c2_23137; ({ const Value t44959[] = {Value((num(x_23171) - 1.7)), Value((num(y_23172) - 1.6)), Value(3.4), Value(1.7)}; invoke(t44958, NM(227), SITE(28626), t44959, uint32_t(4)); }); });
}
} }
(void)({ const Value t44961 = ({ const Value t44960[] = {pink_23158, Value((0.9 - (0.2 * j_23165)))}; call(css11_23138, undefined, t44960, uint32_t(2)); }); set(c2_23137, NM(49), t44961, SITE(28627)); t44961; });
(void)({ const Value t44962 = c2_23137; invoke(t44962, NM(134), SITE(28628), nullptr, uint32_t(0)); });
}
} }
if (less(get(L2_23140, NM(291), SITE(28629)), Value(0.05), 1)) {
{
(void)f2691(0.98, c2_23137, world_23143, cx_23150, a2_23151, zc_23153, b_23152, PX_23141, PY_23142, H5_23145);
(void)({ const Value t44964 = ({ const Value t44963[] = {get(L2_23140, NM(195), SITE(28630)), Value((0.06 * num(get(L2_23140, NM(291), SITE(28631)))))}; call(css11_23138, undefined, t44963, uint32_t(2)); }); set(c2_23137, NM(49), t44964, SITE(28632)); t44964; });
(void)({ const Value t44965 = c2_23137; invoke(t44965, NM(134), SITE(28633), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t44966 = c2_23137; invoke(t44966, NM(61), SITE(28634), nullptr, uint32_t(0)); });
return undefined;
}
// ring5 71698
Value f2691(double k_23159, Value c2_23137, Value world_23143, Value cx_23150, Value a2_23151, Value zc_23153, Value b_23152, Value PX_23141, Value PY_23142, Value H5_23145) { Globals& G = *now_; 
(void)({ const Value t44970 = c2_23137; invoke(t44970, NM(132), SITE(28636), nullptr, uint32_t(0)); });
{ double e_23160 = 0.0;
for (; (e_23160 <= 72.0); (e_23160 = (e_23160 + 1.0))) {
{
double g2_23161 = ({ double t44972 = (e_23160 / 72.0); (t44972 * G.TAU38_2018); }); double q2_23162 = (k_23159 * (1.0 + (0.12 * num(({ const Value t44973[] = {get(world_23143, NM(72), SITE(28637)), Value((2514.0 + double(i32(num(cx_23150)) | i32(0.0)))), Value((((std::cos(g2_23161) * 1.6) + 7.0) + std::sin(g2_23161)))}; call(G.noise_30, undefined, t44973, uint32_t(3)); }))))); const Value t44975 = listOf(({ Value t44974 = add(cx_23150, Value(((num(a2_23151) * q2_23162) * std::cos(g2_23161)))); f2690(t44974, add(zc_23153, Value(((num(b_23152) * Jmin(1.1, q2_23162)) * std::sin(g2_23161)))), PX_23141, PY_23142, H5_23145); })); Value x_23163 = element(t44975, 0.0); Value y_23164 = element(t44975, 1.0);
(void)({ const Value t44976 = c2_23137; const Value t44977 = element(t44976, (truthy(e_23160) ? TX(87) : TX(88))); ({ const Value t44978[] = {x_23163, y_23164}; call(t44977, t44976, t44978, uint32_t(2)); }); });
}
} }
(void)({ const Value t44979 = c2_23137; invoke(t44979, NM(137), SITE(28638), nullptr, uint32_t(0)); });
return undefined;
}
// since 81678
double f2860(Value o_24754, Value W6_24710, Value now3_24711) { 
return (truthy(({ const Value t48616 = W6_24710; ({ const Value t48617[] = {o_24754}; invoke(t48616, NM(10), SITE(30695), t48617, uint32_t(1)); }); })) ? (num(now3_24711) - num(({ const Value t48614 = W6_24710; ({ const Value t48615[] = {o_24754}; invoke(t48614, NM(147), SITE(30694), t48615, uint32_t(1)); }); }))) : 0.0);
}
// function 83895
Value w2955(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_25305 = c.fn->held_()[0]; const double X_25383 = num(c.fn->held_()[1]); const Value thing2_25307 = c.fn->held_()[2]; const Value r_25382 = c.fn->held_()[3]; const Value busy3_25302 = c.fn->held_()[4]; const Value K_25295 = c.fn->held_()[5]; const Value i_25381 = c.fn->held_()[6]; const Value Q_25296 = c.fn->held_()[7];   
if (!f2934(Value(X_25383), Value(43.0), undefined, K_25295, Q_25296)) {
return undefined;
}
(void)f2937(TX(1669), Value(X_25383), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_2440, seen2_25305, K_25295, Q_25296);
if (less(({ const Value t49921[] = {Value(21.0)}; call(r_25382, undefined, t49921, uint32_t(1)); }), busy3_25302, 0)) {
(void)f2919(K_25295, Value((X_25383 - 0.4)), Value(42.9), ({ Obj* t49922 = object(4); copyInto(t49922, f2916(Value(std::floor((num(({ const Value t49923[] = {Value(22.0)}; call(r_25382, undefined, t49923, uint32_t(1)); })) * 1000000.0))))); t49922->put(NM(84), ({ Value t49925 = listed({TX(847), TX(990), TX(991), TX(847)}); element(t49925, double(i32((num(({ const Value t49924[] = {Value(23.0)}; call(r_25382, undefined, t49924, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t49922->put(NM(85), Value(1.0)); t49922->put(NM(1), i_25381); Value{t49922}; }), MISSING);
}
if (({ Value t49927 = ({ const Value t49926[] = {Value(24.0)}; call(r_25382, undefined, t49926, uint32_t(1)); }); less(t49927, Value((num(busy3_25302) * 0.5)), 0); })) {
(void)f2919(K_25295, Value((X_25383 + 0.5)), Value(42.9), ({ Obj* t49928 = object(4); copyInto(t49928, f2916(Value(std::floor((num(({ const Value t49929[] = {Value(25.0)}; call(r_25382, undefined, t49929, uint32_t(1)); })) * 1000000.0))))); t49928->put(NM(84), TX(991)); t49928->put(NM(85), Value((-1.0))); t49928->put(NM(1), add(i_25381, Value(4.0))); Value{t49928}; }), MISSING);
}
return undefined;
}
// function 83903
Value w2956(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const double S37_25311 = num(c.fn->held_()[2]); const Value st4_25297 = c.fn->held_()[3];   
return f2925(K_25295, Q_25296, 51.0, 1.15, 9.0, (0.5 * S37_25311), 1.0, st4_25297);
}
// look 83910
Value w2963(const Call& c) { (void)c;     Value id_25407 = c[0]; 
return ({ Obj* t49936 = object(6); copyInto(t49936, f2916(id_25407)); t49936->put(NM(113), ({ Value t49937 = listed({TX(1987), TX(1988), TX(1973)}); element(t49937, Jmod(num(id_25407), 3.0)); })); t49936->put(NM(110), Value(0.0)); t49936->put(NM(117), Value(0.0)); t49936->put(NM(119), Value(0.0)); t49936->put(NM(107), Value(0.97)); Value{t49936}; });
}
// apron 84685
Value f3045(Value K_25941, Value t_25942) { 
for (Walk t51340(get(t_25942, NM(1348), SITE(32365))); t51340.next();) { Value h4_25943 = t51340.now();
(void)f3046(K_25941, h4_25943);
}
return undefined;
}
Value w3045(const Call& c) { (void)c;  return Value(f3045(c[0], c[1])); }
// function 88926
Value w3240(const Call& c) { (void)c;     Value q2_27431 = c[0]; 
return ({ const Value t54513 = get(q2_27431, NM(1516), SITE(34382)); truthy(t54513) ? t54513 : Value(0.0); });
}
// redtower 89420
Value f3282(Value K_27770, double X_27771, double D9_27772) { Globals& G = *now_; if (missing(D9_27772)) D9_27772 = 820.0; 
const Value t55129 = K_27770; needObject(t55129); Value L2_27773 = get(t55129, NM(190), SITE(34797)); Value mixc12_27774 = get(t55129, NM(189), SITE(34798)); Value css11_27775 = get(t55129, NM(188), SITE(34799)); Value tone3_27776 = get(t55129, NM(248), SITE(34800)); Value c2_27777 = get(t55129, NM(99), SITE(34801)); double m3_27778 = ({ Value t55130 = get(K_27770, NM(154), SITE(34802)); (num(t55130) / num(add(Value(D9_27772), get(K_27770, NM(249), SITE(34803))))); }); Value x_27779 = ({ const Value t55131 = K_27770; ({ const Value t55132[] = {Value(X_27771), Value(D9_27772)}; invoke(t55131, NM(260), SITE(34804), t55132, uint32_t(2)); }); });
if ((less(x_27779, Value((num(get(get(K_27770, NM(204), SITE(34805)), NM(0), SITE(34806))) - (70.0 * m3_27778))), 0) || less(x_27779, add(get(K_27770, NM(264), SITE(34807)), Value((70.0 * m3_27778))), 1))) {
return undefined;
}
Value P14_27780 = ({ const Value t55133[] = {K_27770, x_27779, ({ const Value t55134 = K_27770; ({ const Value t55135[] = {Value((num(({ const Value t55136 = get(K_27770, NM(90), SITE(34808)); ({ const Value t55137[] = {Value(X_27771)}; invoke(t55136, NM(338), SITE(34809), t55137, uint32_t(1)); }); })) - 4.0)), Value(D9_27772)}; invoke(t55134, NM(261), SITE(34810), t55135, uint32_t(2)); }); }), Value(m3_27778), TX(1427)}; call(G.pen5_2630, undefined, t55133, uint32_t(5)); }); Value n3_27781 = ({ const Value t55138[] = {K_27770}; call(G.eve3_2639, undefined, t55138, uint32_t(1)); }); Value o_27782 = ({ const Value t55139[] = {({ const Value t55140[] = {({ const Value t55141[] = {({ const Value t55142[] = {Value(D9_27772), ({ const Value t55143 = L2_27773; ({ const Value t55144[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t55143, NM(229), SITE(34811), t55144, uint32_t(1)); }); })}; call(tone3_27776, undefined, t55142, uint32_t(2)); }), get(L2_27773, NM(62), SITE(34812)), Value((0.3 * (1.0 - num(get(L2_27773, NM(223), SITE(34813))))))}; call(mixc12_27774, undefined, t55141, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_27781)))}; call(mixc12_27774, undefined, t55140, uint32_t(3)); })}; call(css11_27775, undefined, t55139, uint32_t(1)); }); Value w_27783 = ({ const Value t55145[] = {({ const Value t55146[] = {({ const Value t55147[] = {({ const Value t55148[] = {Value(D9_27772), ({ const Value t55149 = L2_27773; ({ const Value t55150[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t55149, NM(229), SITE(34814), t55150, uint32_t(1)); }); })}; call(tone3_27776, undefined, t55148, uint32_t(2)); }), get(L2_27773, NM(62), SITE(34815)), Value((0.3 * (1.0 - num(get(L2_27773, NM(223), SITE(34816))))))}; call(mixc12_27774, undefined, t55147, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_27781)))}; call(mixc12_27774, undefined, t55146, uint32_t(3)); })}; call(css11_27775, undefined, t55145, uint32_t(1)); });
if (less(n3_27781, Value(0.05), 1)) {
(void)({ const Value t55151[] = {K_27770, x_27779, ({ const Value t55152 = P14_27780; ({ const Value t55153[] = {Value(150.0)}; invoke(t55152, NM(198), SITE(34817), t55153, uint32_t(1)); }); }), Value((190.0 * m3_27778)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_27781)))}; call(G.glow2_1917, undefined, t55151, uint32_t(6)); });
}
double lw_27785 = Jmax(1.0, (2.6 * m3_27778));
(void)f3284(0.0, 145.0, o_27782, (lw_27785 * 1.7), lw_27785, P14_27780);
Value X12_27787 = Value(array());
{ double h4_27795 = 0.0; double i_27796 = 0.0;
for (; (h4_27795 < 250.0); (i_27796 = (i_27796 + 1.0))) {
{
double s2_27797 = ((h4_27795 < 145.0) ? Jmax(9.0, (num(f3283(h4_27795)) * 0.75)) : 9.0); double q2_27798 = Jmin(250.0, (h4_27795 + s2_27797));
(void)({ const Value t55155 = X12_27787; ({ const Value t55156[] = {listed({listed({Value((-num(f3283(h4_27795)))), Value(h4_27795)}), listed({f3283(q2_27798), Value(q2_27798)})}), listed({listed({f3283(h4_27795), Value(h4_27795)}), listed({Value((-num(f3283(q2_27798)))), Value(q2_27798)})}), listed({listed({Value((-num(f3283(q2_27798)))), Value(q2_27798)}), listed({f3283(q2_27798), Value(q2_27798)})})}; invoke(t55155, NM(5), SITE(34818), t55156, uint32_t(3)); }); });
(void)(h4_27795 = q2_27798);
}
} }
(void)({ const Value t55157 = P14_27780; ({ const Value t55158[] = {X12_27787, o_27782, Value(Jmax(0.55, (lw_27785 * 0.42)))}; invoke(t55157, NM(205), SITE(34819), t55158, uint32_t(3)); }); });
(void)({ const Value t55159 = P14_27780; ({ const Value t55160[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_27782}; invoke(t55159, NM(456), SITE(34820), t55160, uint32_t(3)); }); });
(void)f3284(145.0, 170.0, o_27782, (lw_27785 * 1.4), lw_27785, P14_27780);
(void)f3284(170.0, 198.0, w_27783, (lw_27785 * 1.4), lw_27785, P14_27780);
(void)f3284(198.0, 226.0, o_27782, (lw_27785 * 1.3), lw_27785, P14_27780);
(void)f3284(226.0, 250.0, w_27783, (lw_27785 * 1.2), lw_27785, P14_27780);
(void)({ const Value t55161 = P14_27780; ({ const Value t55162[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_27782, Value(false)}; invoke(t55161, NM(203), SITE(34821), t55162, uint32_t(3)); }); });
(void)({ const Value t55163 = P14_27780; ({ const Value t55164[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_27783, Value(false)}; invoke(t55163, NM(204), SITE(34822), t55164, uint32_t(6)); }); });
(void)({ const Value t55165 = P14_27780; ({ const Value t55166[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_27783, Value(false)}; invoke(t55165, NM(204), SITE(34823), t55166, uint32_t(6)); }); });
(void)({ const Value t55167 = P14_27780; ({ const Value t55168[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_27783, Value(false)}; invoke(t55167, NM(204), SITE(34824), t55168, uint32_t(6)); }); });
(void)({ const Value t55169 = P14_27780; ({ const Value t55170[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t55171[] = {({ const Value t55172[] = {({ const Value t55173[] = {({ const Value t55174 = L2_27773; ({ const Value t55175[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t55174, NM(229), SITE(34825), t55175, uint32_t(1)); }); }), get(L2_27773, NM(238), SITE(34826)), Value(0.3)}; call(mixc12_27774, undefined, t55173, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_27781}; call(mixc12_27774, undefined, t55172, uint32_t(3)); })}; call(css11_27775, undefined, t55171, uint32_t(1)); }), Value(false)}; invoke(t55169, NM(204), SITE(34827), t55170, uint32_t(6)); }); });
(void)({ const Value t55176 = P14_27780; ({ const Value t55177[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_27783, Value(false)}; invoke(t55176, NM(204), SITE(34828), t55177, uint32_t(6)); }); });
if (less(n3_27781, Value(0.05), 1)) {
{
(void)({ const Value t55179 = ({ const Value t55178[] = {G.RED12_2623, n3_27781}; call(css11_27775, undefined, t55178, uint32_t(2)); }); set(c2_27777, NM(49), t55179, SITE(34829)); t55179; });
(void)({ const Value t55180 = c2_27777; ({ const Value t55181[] = {Value((num(x_27779) - 1.0)), Value((num(({ const Value t55182 = P14_27780; ({ const Value t55183[] = {Value(334.0)}; invoke(t55182, NM(198), SITE(34830), t55183, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t55180, NM(235), SITE(34831), t55181, uint32_t(4)); }); });
}
}
return undefined;
}
// function 89879
Value w3329(const Call& c) { (void)c;     Value v_28101 = c[0]; 
return Value((num(v_28101) * 0.94));
}
// strip4 89948
Value f3344(Value za_28186, Value ha_28187, Value zb_28188, Value hb_28189, Value col_28190, Value c2_28140, Value l_28168, Value PX_28145, Value PY_28146, Value world_28144) { 
(void)({ const Value t56322 = c2_28140; invoke(t56322, NM(132), SITE(35280), nullptr, uint32_t(0)); });
(void)({ const Value t56323 = l_28168; ({ const Value t56324[] = {Value(function(w3345, "", 2, {c2_28140, PX_28145, za_28186, ha_28187, PY_28146, world_28144}, 2))}; invoke(t56323, NM(12), SITE(35281), t56324, uint32_t(1)); }); });
{ double i_28193 = (num(lengthOf(l_28168, SITE(35282))) - 1.0);
for (; (i_28193 >= 0.0); (i_28193 = (i_28193 - 1.0))) {
(void)({ const Value t56326 = c2_28140; ({ const Value t56327[] = {({ const Value t56328[] = {element(l_28168, i_28193), ({ const Value t56329[] = {element(l_28168, i_28193)}; call(zb_28188, undefined, t56329, uint32_t(1)); })}; call(PX_28145, undefined, t56328, uint32_t(2)); }), ({ Value t56332 = element(l_28168, i_28193); Value t56333 = ({ const Value t56330[] = {element(l_28168, i_28193)}; call(zb_28188, undefined, t56330, uint32_t(1)); }); f3341(t56332, t56333, ({ const Value t56331[] = {element(l_28168, i_28193)}; call(hb_28189, undefined, t56331, uint32_t(1)); }), PY_28146, world_28144); })}; invoke(t56326, NM(138), SITE(35283), t56327, uint32_t(2)); }); });
} }
(void)({ const Value t56334 = c2_28140; invoke(t56334, NM(137), SITE(35284), nullptr, uint32_t(0)); });
(void)({ const Value t56335 = col_28190; set(c2_28140, NM(49), t56335, SITE(35285)); t56335; });
(void)({ const Value t56336 = c2_28140; invoke(t56336, NM(134), SITE(35286), nullptr, uint32_t(0)); });
return undefined;
}
// function 90320
Value w3374(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28449 = c.fn->held_()[0];  Value X_28453 = c[0]; 
return ({ Value t56963; t56963 = ({ const Value t56965 = ({ const Value t56964[] = {K_28449, X_28453}; call(G.lookAt2_2696, undefined, t56964, uint32_t(2)); }); if (t56965.none()) goto L56962; get(t56965, NM(351), SITE(35637)); }); L56962: t56963; });
}
// lanterngate 90945
Value f3423(Value K_28777, Value i_28778, Value T4_28779) { Globals& G = *now_; 
Value P14_28780 = ({ const Value t57960[] = {K_28777, T4_28779}; call(G.at6_2743, undefined, t57960, uint32_t(2)); }); Value s2_28781 = get(i_28778, NM(72), SITE(36083));
(void)f3390(K_28777, P14_28780, 0.0, 11.6, made(SHAPE(535), {Value(1.0), TX(2167), TX(2168), s2_28781}));
for (Walk t57961(listed({Value((-1.0)), Value(1.0)})); t57961.next();) { Value d_28783 = t57961.now();
{
(void)({ const Value t57962[] = {K_28777, P14_28780, Value((num(d_28783) * 9.0)), Value(2.4)}; call(G.lantern_2737, undefined, t57962, uint32_t(4)); });
}
}
Value t_28782 = ({ const Value t57963[] = {K_28777}; call(G.hourOf_2628, undefined, t57963, uint32_t(1)); });
if ((less(t_28782, Value(6.0), 1) && less(t_28782, Value(22.0), 0))) {
{
{ double e_28784 = 0.0;
for (; (e_28784 < 5.0); (e_28784 = (e_28784 + 1.0))) {
(void)({ const Value t57965[] = {K_28777, get(i_28778, NM(81), SITE(36084)), Value(({ double t57966 = (num(get(i_28778, NM(74), SITE(36085))) - 0.7); (t57966 - (0.2 * Jmod(e_28784, 3.0))); })), Value(({ double t57967 = (num(s2_28781) * 5.0); (t57967 + e_28784); })), Value(24.0), Value((0.7 + (0.1 * e_28784))), ((Jmod(e_28784, 3.0) == 0.0) ? made(SHAPE(534), {TX(2169)}) : Value(object()))}; call(G.goes_2747, undefined, t57965, uint32_t(7)); });
} }
(void)({ const Value t57968[] = {K_28777, add(get(i_28778, NM(81), SITE(36086)), Value(7.0)), Value((num(get(i_28778, NM(74), SITE(36087))) - 0.7)), Value(2.0), s2_28781, Value(5.0), made(SHAPE(92), {TX(607)})}; call(G.crowd_2745, undefined, t57968, uint32_t(7)); });
}
}
return undefined;
}
Value w3423(const Call& c) { (void)c;  return Value(f3423(c[0], c[1], c[2])); }
// function 90994
Value w3428(const Call& c) { (void)c;   const double a2_28821 = num(c.fn->held_()[0]); const double w_28816 = num(c.fn->held_()[1]);  Value __28825 = c[0]; Value k_28826 = c[1]; 
return listed({listed({Value((a2_28821 + 0.2)), Value((0.4 + (num(k_28826) * 0.4)))}), listed({Value(((a2_28821 + w_28816) - 0.2)), Value((0.4 + (num(k_28826) * 0.4)))})});
}
// school2 91035
Value f3432(Value K_28852, Value i_28853, Value T4_28854) { Globals& G = *now_; 
Value P14_28855 = ({ const Value t58118[] = {K_28852, T4_28854}; call(G.at6_2743, undefined, t58118, uint32_t(2)); }); Value f3_28856 = ({ const Value t58119[] = {K_28852}; call(G.near6_1913, undefined, t58119, uint32_t(1)); }); const Value t58120 = K_28852; needObject(t58120); Value L2_28857 = get(t58120, NM(190), SITE(36140)); Value s2_28858 = get(i_28853, NM(72), SITE(36141));
(void)({ const Value t58121 = P14_28855; ({ const Value t58122[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t58123[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_28856, undefined, t58123, uint32_t(1)); })}; invoke(t58121, NM(204), SITE(36142), t58122, uint32_t(5)); }); });
(void)({ const Value t58124[] = {K_28852, P14_28855, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_28858, made(SHAPE(512), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_2646, undefined, t58124, uint32_t(10)); });
for (Walk t58125(listed({Value(3.7), Value(7.4), Value(11.1)})); t58125.next();) { Value y_28860 = t58125.now();
(void)({ const Value t58126 = P14_28855; ({ const Value t58127[] = {Value((-26.2)), y_28860, Value(40.4), Value(0.3), ({ const Value t58128[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_28856, undefined, t58128, uint32_t(1)); }), Value(false)}; invoke(t58126, NM(204), SITE(36143), t58127, uint32_t(6)); }); });
}
(void)({ const Value t58129 = P14_28855; ({ const Value t58130[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t58131[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_28856, undefined, t58131, uint32_t(1)); })}; invoke(t58129, NM(204), SITE(36144), t58130, uint32_t(5)); }); });
(void)({ const Value t58132 = P14_28855; ({ const Value t58133[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t58134 = K_28852; ({ const Value t58135[] = {({ const Value t58136 = K_28852; ({ const Value t58137[] = {({ const Value t58138 = L2_28857; ({ const Value t58139[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t58138, NM(229), SITE(36145), t58139, uint32_t(1)); }); }), G.WHITE23_2619, Value(0.3)}; invoke(t58136, NM(189), SITE(36146), t58137, uint32_t(3)); }); })}; invoke(t58134, NM(188), SITE(36147), t58135, uint32_t(1)); }); })}; invoke(t58132, NM(207), SITE(36148), t58133, uint32_t(4)); }); });
Value h4_28859 = ({ const Value t58140[] = {K_28852}; call(G.hourOf_2628, undefined, t58140, uint32_t(1)); });
(void)({ const Value t58141 = P14_28855; ({ const Value t58142[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t58143 = (num(h4_28859) / 12.0); (t58143 * G.TAU50_2618); })) * 0.5))), Value((12.8 + (std::cos(({ double t58144 = (num(h4_28859) / 12.0); (t58144 * G.TAU50_2618); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t58145 = Jmod(num(h4_28859), 1.0); (t58145 * G.TAU50_2618); })) * 0.8))), Value((12.8 + (std::cos(({ double t58146 = Jmod(num(h4_28859), 1.0); (t58146 * G.TAU50_2618); })) * 0.8)))})})}), ({ const Value t58147[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_28856, undefined, t58147, uint32_t(1)); }), Value(1.2)}; invoke(t58141, NM(205), SITE(36149), t58142, uint32_t(3)); }); });
(void)({ const Value t58148 = P14_28855; ({ const Value t58149[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t58150[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_28856, undefined, t58150, uint32_t(1)); })}; invoke(t58148, NM(456), SITE(36150), t58149, uint32_t(2)); }); });
(void)({ const Value t58151 = P14_28855; ({ const Value t58152[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t58153[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_28856, undefined, t58153, uint32_t(1)); })}; invoke(t58151, NM(204), SITE(36151), t58152, uint32_t(5)); }); });
(void)({ const Value t58154[] = {K_28852, P14_28855, listed({listed({Value((-31.0)), Value(7.0), TX(2170)}), listed({Value((-27.0)), Value(6.4), TX(2170)}), listed({Value((-20.0)), Value(6.8), TX(2170)}), listed({Value((-13.0)), Value(6.2), TX(2170)}), listed({Value(2.0), Value(6.6), TX(2170)}), listed({Value(9.0), Value(6.4), TX(2170)})}), s2_28858}; call(G.trees_2748, undefined, t58154, uint32_t(4)); });
(void)({ const Value t58155 = P14_28855; ({ const Value t58156[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t58157[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_28856, undefined, t58157, uint32_t(1)); })}; invoke(t58155, NM(204), SITE(36152), t58156, uint32_t(5)); }); });
if (((less(h4_28859, Value(8.0), 1) && less(h4_28859, Value(16.5), 0)) && less(get(get(K_28852, NM(91), SITE(36153)), NM(69), SITE(36154)), Value(0.1), 0))) {
(void)({ const Value t58158[] = {K_28852, add(get(i_28853, NM(81), SITE(36155)), Value(8.0)), Value((num(get(i_28853, NM(74), SITE(36156))) - 3.0)), Value(6.0), s2_28858, Value(20.0), made(SHAPE(542), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_28858)) & i32(1.0))) ? TX(2195) : TX(979)), TX(2196), TX(2197)})}; call(G.crowd_2745, undefined, t58158, uint32_t(7)); });
}
return undefined;
}
Value w3432(const Call& c) { (void)c;  return Value(f3432(c[0], c[1], c[2])); }
// robed2 92502
Value f3476(Value K_29230, Value X_29231, Value z_29232, Value seed2_29233, Value o_29234) { Globals& G = *now_; if (missing(o_29234)) o_29234 = Value(object()); 
Value l_29235 = (truthy(get(o_29234, NM(809), SITE(36730))) ? G.COTTON2_2785 : G.SILK2_2784); Value q2_29236 = ({ const Value t59261 = get(o_29234, NM(199), SITE(36731)); truthy(t59261) ? t59261 : element(l_29235, ({ const Value t59259[] = {Value(({ double t59260 = (num(seed2_29233) * 5.0); (t59260 + double(i32(num(seed2_29233)) >> (u32(2.0) & 31))); })), lengthOf(l_29235, SITE(36732))}; call(G.mod2_2693, undefined, t59259, uint32_t(2)); })); }); Value b_29237 = ({ const Value t59266 = get(o_29234, NM(625), SITE(36733)); truthy(t59266) ? t59266 : (truthy(get(o_29234, NM(809), SITE(36734))) ? ({ Value t59263 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t59263, ({ const Value t59262[] = {seed2_29233, Value(3.0)}; call(G.mod2_2693, undefined, t59262, uint32_t(2)); })); }) : ({ Value t59265 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t59265, ({ const Value t59264[] = {seed2_29233, Value(4.0)}; call(G.mod2_2693, undefined, t59264, uint32_t(2)); })); })); }); const Value t59267 = o_29234; needObject(t59267); Value t59268 = get(t59267, NM(85), SITE(36735)); if (t59268.undef()) t59268 = Value(1.0); Value dir_29238 = t59268; Value walk4_29239 = get(t59267, NM(79), SITE(36736)); Value pose3_29240 = get(t59267, NM(84), SITE(36737)); Value t59269 = get(t59267, NM(107), SITE(36738)); if (t59269.undef()) t59269 = Value(1.0); Value k_29241 = t59269; Value has8_29242 = get(t59267, NM(10), SITE(36739)); Value x_29243 = ({ const Value t59270 = K_29230; ({ const Value t59271[] = {X_29231, z_29232}; invoke(t59270, NM(260), SITE(36740), t59271, uint32_t(2)); }); });
if ((less(x_29243, Value((num(get(get(K_29230, NM(204), SITE(36741)), NM(0), SITE(36742))) - 30.0)), 0) || less(x_29243, add(get(K_29230, NM(264), SITE(36743)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t59272 = K_29230; ({ const Value t59273[] = {X_29231, z_29232, ({ Obj* t59274 = object(9); copyInto(t59274, ({ const Value t59275 = K_29230; ({ const Value t59276[] = {seed2_29233}; invoke(t59275, NM(323), SITE(36744), t59276, uint32_t(1)); }); })); t59274->put(NM(102), ({ const Value t59277[] = {q2_29236}; call(G.hex4_2783, undefined, t59277, uint32_t(1)); })); t59274->put(NM(103), ({ const Value t59278[] = {({ const Value t59279 = q2_29236; ({ const Value t59280[] = {Value(function(w3477, "", 1, {}, 2))}; invoke(t59279, NM(41), SITE(36745), t59280, uint32_t(1)); }); })}; call(G.hex4_2783, undefined, t59278, uint32_t(1)); })); t59274->put(NM(85), dir_29238); t59274->put(NM(79), walk4_29239); t59274->put(NM(84), pose3_29240); t59274->put(NM(107), k_29241); t59274->put(NM(10), has8_29242); copyInto(t59274, ({ const Value t59281 = get(o_29234, NM(1577), SITE(36746)); truthy(t59281) ? t59281 : Value(object()); })); Value{t59274}; })}; invoke(t59272, NM(96), SITE(36747), t59273, uint32_t(3)); }); });
double m3_29244 = (({ Value t59282 = get(K_29230, NM(154), SITE(36748)); (num(t59282) / num(add(z_29232, get(K_29230, NM(249), SITE(36749))))); }) * num(k_29241)); double y_29245 = ({ Value t59291 = ({ Value t59289 = ({ const Value t59283 = K_29230; ({ const Value t59284[] = {(less(z_29232, Value(52.0), 0) ? ({ const Value t59285 = get(K_29230, NM(90), SITE(36750)); ({ const Value t59286[] = {X_29231}; invoke(t59285, NM(338), SITE(36751), t59286, uint32_t(1)); }); }) : ({ const Value t59287 = get(K_29230, NM(62), SITE(36752)); ({ const Value t59288[] = {X_29231, z_29232}; invoke(t59287, NM(6), SITE(36753), t59288, uint32_t(2)); }); })), z_29232}; invoke(t59283, NM(261), SITE(36754), t59284, uint32_t(2)); }); }); add(t59289, Value((less(z_29232, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t59291) - (num(({ const Value t59290 = get(o_29234, NM(603), SITE(36755)); truthy(t59290) ? t59290 : Value(0.0); })) * m3_29244)); });
if (((m3_29244 < 6.0) || equal(pose3_29240, TX(847)))) {
return undefined;
}
Value P14_29246 = ({ const Value t59292[] = {K_29230, x_29243, Value(y_29245), Value(m3_29244), ({ const Value t59293 = K_29230; ({ const Value t59294[] = {get(K_29230, NM(195), SITE(36756)), Value(0.5)}; invoke(t59293, NM(188), SITE(36757), t59294, uint32_t(2)); }); }), dir_29238}; call(G.pen5_2630, undefined, t59292, uint32_t(6)); }); Value f3_29247 = ({ const Value t59295[] = {K_29230}; call(G.near6_1913, undefined, t59295, uint32_t(1)); }); double st4_29248 = (equal(walk4_29239, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk4_29239)))));
(void)({ const Value t59296 = P14_29246; ({ const Value t59297[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_29248)), Value(0.1)}), listed({Value((0.2 + st4_29248)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t59298[] = {q2_29236}; call(f3_29247, undefined, t59298, uint32_t(1)); }), Value((m3_29244 > 14.0))}; invoke(t59296, NM(203), SITE(36758), t59297, uint32_t(3)); }); });
(void)({ const Value t59299 = P14_29246; ({ const Value t59300[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_29248)), Value(0.12)})})}), ({ const Value t59301[] = {({ const Value t59302[] = {q2_29236, G.BLACK19_2622, Value(0.3)}; call(G.rgb4_2634, undefined, t59302, uint32_t(3)); })}; call(f3_29247, undefined, t59301, uint32_t(1)); }), Value(0.7)}; invoke(t59299, NM(205), SITE(36759), t59300, uint32_t(3)); }); });
(void)({ const Value t59303 = P14_29246; ({ const Value t59304[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t59305[] = {b_29237}; call(f3_29247, undefined, t59305, uint32_t(1)); }), Value(false)}; invoke(t59303, NM(204), SITE(36760), t59304, uint32_t(6)); }); });
if ((!equal(get(o_29234, NM(1621), SITE(36761)), Value(1.0)) && (m3_29244 > 7.0))) {
(void)({ const Value t59306 = P14_29246; ({ const Value t59307[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t59308[] = {b_29237}; call(f3_29247, undefined, t59308, uint32_t(1)); }), Value(false)}; invoke(t59306, NM(204), SITE(36762), t59307, uint32_t(6)); }); });
}
if (!equal(get(o_29234, NM(1622), SITE(36763)), Value(0.0))) {
(void)({ const Value t59309 = P14_29246; ({ const Value t59310[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t59311[] = {({ const Value t59312[] = {q2_29236, G.BLACK19_2622, Value(0.1)}; call(G.rgb4_2634, undefined, t59312, uint32_t(3)); })}; call(f3_29247, undefined, t59311, uint32_t(1)); }), Value(false)}; invoke(t59309, NM(203), SITE(36764), t59310, uint32_t(3)); }); });
}
return undefined;
}
// function 95509
Value w3526(const Call& c) { (void)c;   const Value ro_29554 = c.fn->held_()[0];  Value p2_29580 = c[0]; 
return add(f3520(p2_29580), Value(0.4));
}
// atCut 98192
Value f3599(Value a2_30108, Value b_30109, Value cut3_30095, Value c0_30096, Value c1_30097) { Globals& G = *now_; 
return ({ const Value t61219 = cut3_30095; !truthy(t61219) ? t61219 : Value(((less(({ const Value t61215[] = {Value((num(element(a2_30108, 0.0)) - num(c0_30096)))}; call(G.abs10_2978, undefined, t61215, uint32_t(1)); }), Value(0.001), 0) && less(({ const Value t61216[] = {Value((num(element(b_30109, 0.0)) - num(c0_30096)))}; call(G.abs10_2978, undefined, t61216, uint32_t(1)); }), Value(0.001), 0)) || (less(({ const Value t61217[] = {Value((num(element(a2_30108, 0.0)) - num(c1_30097)))}; call(G.abs10_2978, undefined, t61217, uint32_t(1)); }), Value(0.001), 0) && less(({ const Value t61218[] = {Value((num(element(b_30109, 0.0)) - num(c1_30097)))}; call(G.abs10_2978, undefined, t61218, uint32_t(1)); }), Value(0.001), 0)))); });
}
// function 98332
Value w3639(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30112 = c.fn->held_()[0]; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_30329 = c[0]; 
return Value((((((!equal(q2_30329, s2_30112) && ({ Value t61436 = get(q2_30329, NM(86), SITE(38317)); less(t61436, get(s2_30112, NM(86), SITE(38318)), 1); })) && less(({ const Value t61437[] = {get(q2_30329, NM(297), SITE(38319)), get(q2_30329, NM(597), SITE(38320)), get(s2_30112, NM(297), SITE(38321)), get(s2_30112, NM(597), SITE(38322))}; call(G.cross2_2987, undefined, t61437, uint32_t(4)); }), Value(0.1), 1)) && ({ Value t61438 = get(q2_30329, NM(599), SITE(38323)); less(t61438, add(get(s2_30112, NM(598), SITE(38324)), Value(2.0)), 1); })) && ({ Value t61439 = get(q2_30329, NM(169), SITE(38325)); less(t61439, add(B8_30124->v, Value(0.2)), 0); })) && less(get(q2_30329, NM(155), SITE(38326)), Value(2.0), 1)));
}
// mould 98651
Value f3693(Value i_30600, Value what_30601) { Globals& G = *now_; 
Value c2_30602 = get(i_30600, NM(1653), SITE(38618)); Value H5_30603 = ({ const Value t61784[] = {what_30601}; call(G.hintOf_3015, undefined, t61784, uint32_t(1)); });
if (truthy(get(H5_30603, NM(605), SITE(38619)))) {
return null;
}
if (!truthy(get(i_30600, NM(355), SITE(38620)))) {
{
Value f3_30604 = ({ const Value t61788 = get(c2_30602, NM(355), SITE(38621)); truthy(t61788) ? t61788 : ({ const Value t61786 = ({ const Value t61785[] = {what_30601}; call(G.read3_3014, undefined, t61785, uint32_t(1)); }); ({ const Value t61787[] = {c2_30602}; call(t61786, undefined, t61787, uint32_t(1)); }); }); });
if (!truthy(f3_30604)) {
return null;
}
(void)({ const Value t61790 = ({ const Value t61789 = get(i_30600, NM(395), SITE(38622)); !t61789.none() ? t61789 : Value(9.0); }); set(f3_30604, NM(395), t61790, SITE(38623)); t61790; });
(void)({ const Value t61791 = f3_30604; set(i_30600, NM(355), t61791, SITE(38624)); t61791; });
if (truthy(get(c2_30602, NM(355), SITE(38625)))) {
(void)({ const Value t61792[] = {f3_30604, c2_30602}; call(G.recolour_3013, undefined, t61792, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t61793[] = {get(i_30600, NM(355), SITE(38626)), c2_30602}; call(G.recolour_3013, undefined, t61793, uint32_t(2)); });
if (({ Value t61794 = get(i_30600, NM(395), SITE(38627)); less(t61794, get(get(i_30600, NM(355), SITE(38628)), NM(395), SITE(38629)), 1); })) {
{
(void)({ Value t61798 = get(i_30600, NM(355), SITE(38632)); ({ const Value t61797 = ({ Value t61795 = get(c2_30602, NM(1172), SITE(38630)); Value t61796 = get(i_30600, NM(355), SITE(38631)); f3684(t61795, c2_30602, t61796, G.sheet3_3011, H5_30603); }); set(t61798, NM(1379), t61797, SITE(38633)); t61797; }); });
(void)({ Value t61800 = get(i_30600, NM(355), SITE(38635)); ({ const Value t61799 = get(i_30600, NM(395), SITE(38634)); set(t61800, NM(395), t61799, SITE(38636)); t61799; }); });
}
}
}
}
return get(i_30600, NM(355), SITE(38637));
}
// blob3 98900
Value f3738(double x_30881, double y_30882, double rx_30883, double ry_30884, Value col_30885, Value L2_30858) { 
return ({ const Value t62138 = L2_30858; ({ const Value t62139[] = {listed({Value(1.0), listed({Value(x_30881), Value(y_30882), Value(rx_30883), Value(ry_30884)}), Value(0.0), col_30885})}; invoke(t62138, NM(5), SITE(38915), t62139, uint32_t(1)); }); });
}
// rear 101767
Value w3818(const Call& c) { (void)c;   const Value rear2_31393 = c.fn->held_()[0]; const Value base9_31383 = c.fn->held_()[1]; const double N8_31387 = num(c.fn->held_()[2]);  Value y_31415 = c[0]; 
return f3812(rear2_31393, y_31415, base9_31383, N8_31387);
}
// shape9 102076
Value w3890(const Call& c) { Globals& G = *now_; (void)c;     Value gl_31753 = c[0]; const Value t63499 = c[1]; needObject(t63499); Value side7_31754 = get(t63499, NM(77), SITE(39676)); Value E2_31755 = get(t63499, NM(478), SITE(39677)); Value body3_31756 = get(t63499, NM(31), SITE(39678)); Box* trim_31757 = box(get(t63499, NM(1025), SITE(39679))); Value big3_31758 = get(t63499, NM(349), SITE(39680)); Box* more7_31759 = box(get(t63499, NM(80), SITE(39681))); 
if (truthy(({ const Value t63500 = get(E2_31755, NM(537), SITE(39682)); !truthy(t63500) ? t63500 : trim_31757->v; }))) {
{
(void)(more7_31759->v = ({ Obj* t63501 = object(2); copyInto(t63501, more7_31759->v); t63501->put(NM(537), trim_31757->v); Value{t63501}; }));
(void)(trim_31757->v = null);
}
}
(void)({ Value t63502 = trim_31757->v; if (!truthy(t63502)) { t63502 = get(E2_31755, NM(1025), SITE(39683)); trim_31757->v = t63502; } t63502; });
double S37_31760 = (truthy(big3_31758) ? 2048.0 : 1024.0); Value own8_31761 = ({ const Value t63504 = ({ const Value t63503 = big3_31758; !truthy(t63503) ? t63503 : get(E2_31755, NM(1696), SITE(39684)); }); !truthy(t63504) ? t63504 : Value(!truthy(get(E2_31755, NM(605), SITE(39685)))); }); double TT_31762 = (truthy(own8_31761) ? (S37_31760 * 1.5) : S37_31760); Value atlas2_31763 = ({ const Value t63505[] = {Value(S37_31760), Value(TT_31762)}; call(G.sheet5_3152, undefined, t63505, uint32_t(2)); }); Value w_31764 = get(E2_31755, NM(32), SITE(39686)); double h4_31765 = ({ Value t63507 = get(E2_31755, NM(155), SITE(39687)); Jmax(num(t63507), num(({ const Value t63506 = get(side7_31754, NM(401), SITE(39688)); truthy(t63506) ? t63506 : Value(0.0); }))); }); Value len_31766 = get(side7_31754, NM(11), SITE(39689)); double half5_31767 = (S37_31760 / 2.0); double kS_31768 = Jmin((S37_31760 / num(add(len_31766, Value(6.0)))), ((S37_31760 * 0.3) / ((h4_31765 * 1.06) + 4.0))); double sideY_31769 = (S37_31760 * 0.32); double tw_31770 = (S37_31760 / 3.0); double th_31771 = (S37_31760 * 0.33); double kE_31772 = Jmin((tw_31770 / ((num(w_31764) * 1.08) + 4.0)), (th_31771 / ((h4_31765 * 1.05) + 3.0))); Value c2_31773 = atlas2_31763;
(void)({ half5_31767; undefined; });
(void)({ const Value t63508 = c2_31773; invoke(t63508, NM(54), SITE(39690), nullptr, uint32_t(0)); });
(void)({ const Value t63509 = c2_31773; invoke(t63509, NM(132), SITE(39691), nullptr, uint32_t(0)); });
(void)({ const Value t63510 = c2_31773; ({ const Value t63511[] = {Value(0.0), Value(0.0), Value(S37_31760), Value(sideY_31769)}; invoke(t63510, NM(227), SITE(39692), t63511, uint32_t(4)); }); });
(void)({ const Value t63512 = c2_31773; invoke(t63512, NM(254), SITE(39693), nullptr, uint32_t(0)); });
(void)({ const Value t63513 = c2_31773; ({ const Value t63514[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_31768)), Value((sideY_31769 - 3.0))}; invoke(t63513, NM(1008), SITE(39694), t63514, uint32_t(6)); }); });
(void)({ const Value t63515 = side7_31754; ({ const Value t63516[] = {c2_31773, Value(kS_31768)}; invoke(t63515, NM(271), SITE(39695), t63516, uint32_t(2)); }); });
(void)({ const Value t63517 = c2_31773; invoke(t63517, NM(61), SITE(39696), nullptr, uint32_t(0)); });
Value Ol_31774 = (truthy(get(E2_31755, NM(605), SITE(39698))) ? null : f3874(side7_31754, h4_31765, c2_31773, S37_31760, kS_31768, (sideY_31769 - 3.0), element(({ const Value t63518 = get(E2_31755, NM(709), SITE(39697)); truthy(t63518) ? t63518 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if (!truthy(get(E2_31755, NM(605), SITE(39699)))) {
{
(void)({ const Value t63519 = c2_31773; invoke(t63519, NM(54), SITE(39700), nullptr, uint32_t(0)); });
(void)({ const Value t63520 = TX(2306); set(c2_31773, NM(273), t63520, SITE(39701)); t63520; });
(void)({ const Value t63521 = c2_31773; ({ const Value t63522[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t63521, NM(1008), SITE(39702), t63522, uint32_t(6)); }); });
Value g_31806 = ({ const Value t63523 = c2_31773; ({ const Value t63524[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_31769)}; invoke(t63523, NM(225), SITE(39703), t63524, uint32_t(4)); }); });
(void)({ const Value t63525 = g_31806; ({ const Value t63526[] = {Value(0.0), ({ const Value t63527[] = {body3_31756}; call(G.css4_3153, undefined, t63527, uint32_t(1)); })}; invoke(t63525, NM(226), SITE(39704), t63526, uint32_t(2)); }); });
(void)({ const Value t63528 = g_31806; ({ const Value t63529[] = {Value(0.6), ({ const Value t63530[] = {body3_31756}; call(G.css4_3153, undefined, t63530, uint32_t(1)); })}; invoke(t63528, NM(226), SITE(39705), t63529, uint32_t(2)); }); });
(void)({ const Value t63531 = g_31806; ({ const Value t63532[] = {Value(1.0), ({ const Value t63533[] = {({ const Value t63534 = body3_31756; ({ const Value t63535[] = {Value(function(w3891, "", 1, {}, 2))}; invoke(t63534, NM(41), SITE(39706), t63535, uint32_t(1)); }); })}; call(G.css4_3153, undefined, t63533, uint32_t(1)); })}; invoke(t63531, NM(226), SITE(39707), t63532, uint32_t(2)); }); });
(void)({ const Value t63536 = g_31806; set(c2_31773, NM(49), t63536, SITE(39708)); t63536; });
double y02_31807 = (truthy(get(E2_31755, NM(603), SITE(39711))) ? ((sideY_31769 - 3.0) - (num(element(({ const Value t63537 = get(E2_31755, NM(1695), SITE(39709)); ({ const Value t63538[] = {Value((-1.0))}; invoke(t63537, NM(6), SITE(39710), t63538, uint32_t(1)); }); }), 1.0)) * kS_31768)) : 0.0);
(void)({ const Value t63539 = c2_31773; ({ const Value t63540[] = {Value(0.0), Value(y02_31807), Value(S37_31760), Value((sideY_31769 - y02_31807))}; invoke(t63539, NM(235), SITE(39712), t63540, uint32_t(4)); }); });
(void)({ const Value t63541 = c2_31773; invoke(t63541, NM(61), SITE(39713), nullptr, uint32_t(0)); });
}
}
bool hang_31775 = ((!truthy(get(E2_31755, NM(605), SITE(39714))) && !truthy(get(E2_31755, NM(1697), SITE(39715)))) && less(element(element(get(E2_31755, NM(1695), SITE(39716)), 0.0), 1.0), Value(45.0), 1)); Value cut3_31776 = ({ const Value t63545 = ({ const bool t63544 = !truthy(get(E2_31755, NM(605), SITE(39717))); !t63544 ? Value(t63544) : ({ const Value t63543 = ({ const Value t63542 = get(E2_31755, NM(603), SITE(39718)); truthy(t63542) ? t63542 : Value(hang_31775); }); truthy(t63543) ? t63543 : get(E2_31755, NM(1697), SITE(39719)); }); }); !truthy(t63545) ? t63545 : Value(!truthy(get(E2_31755, NM(550), SITE(39720)))); });
Value note2_31777 = Value(array()); Value notef_31778 = Value(array()); Value wheels2_31779 = Value(array()); Value wheelsF_31780 = Value(array());
(void)f3892(0.0, 0.0, get(E2_31755, NM(525), SITE(39721)), null, note2_31777, tw_31770, sideY_31769, th_31771, c2_31773, E2_31755, body3_31756, cut3_31776, kE_31772, more7_31759, trim_31757, note2_31777, wheels2_31779, wheelsF_31780);
(void)({ Value t63546 = get(E2_31755, NM(525), SITE(39722)); f3892(1.0, 0.0, t63546, made(SHAPE(580), {Value(1.0)}), undefined, tw_31770, sideY_31769, th_31771, c2_31773, E2_31755, body3_31756, cut3_31776, kE_31772, more7_31759, trim_31757, note2_31777, wheels2_31779, wheelsF_31780); });
(void)({ Value t63547 = get(E2_31755, NM(525), SITE(39723)); f3892(2.0, 0.0, t63547, made(SHAPE(581), {Value(1.0), Value(1.0)}), undefined, tw_31770, sideY_31769, th_31771, c2_31773, E2_31755, body3_31756, cut3_31776, kE_31772, more7_31759, trim_31757, note2_31777, wheels2_31779, wheelsF_31780); });
(void)f3892(0.0, 1.0, get(E2_31755, NM(330), SITE(39724)), null, notef_31778, tw_31770, sideY_31769, th_31771, c2_31773, E2_31755, body3_31756, cut3_31776, kE_31772, more7_31759, trim_31757, note2_31777, wheels2_31779, wheelsF_31780);
(void)({ Value t63548 = get(E2_31755, NM(330), SITE(39725)); f3892(1.0, 1.0, t63548, made(SHAPE(582), {Value(1.0)}), undefined, tw_31770, sideY_31769, th_31771, c2_31773, E2_31755, body3_31756, cut3_31776, kE_31772, more7_31759, trim_31757, note2_31777, wheels2_31779, wheelsF_31780); });
if (truthy(({ const Value t63549 = get(E2_31755, NM(1698), SITE(39726)); truthy(t63549) ? t63549 : get(E2_31755, NM(848), SITE(39727)); }))) {
{
(void)({ const Value t63550 = c2_31773; ({ const Value t63551[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t63550, NM(1008), SITE(39728), t63551, uint32_t(6)); }); });
(void)({ const Value t63552 = TX(2307); set(c2_31773, NM(49), t63552, SITE(39729)); t63552; });
(void)({ const Value t63553 = c2_31773; ({ const Value t63554[] = {Value(13.0), Value((S37_31760 - 12.0)), Value(12.0), Value(12.0)}; invoke(t63553, NM(235), SITE(39730), t63554, uint32_t(4)); }); });
(void)({ const Value t63555 = TX(2308); set(c2_31773, NM(49), t63555, SITE(39731)); t63555; });
(void)({ const Value t63556 = c2_31773; ({ const Value t63557[] = {Value(26.0), Value((S37_31760 - 12.0)), Value(12.0), Value(12.0)}; invoke(t63556, NM(235), SITE(39732), t63557, uint32_t(4)); }); });
if (truthy(({ Value t63559; t63559 = ({ const Value t63560 = get(E2_31755, NM(1698), SITE(39733)); if (t63560.none()) goto L63558; get(t63560, NM(99), SITE(39734)); }); L63558: t63559; }))) {
{
(void)({ const Value t63561 = get(get(E2_31755, NM(1698), SITE(39735)), NM(99), SITE(39736)); set(c2_31773, NM(49), t63561, SITE(39737)); t63561; });
(void)({ const Value t63562 = c2_31773; ({ const Value t63563[] = {Value(39.0), Value((S37_31760 - 12.0)), Value(12.0), Value(12.0)}; invoke(t63562, NM(235), SITE(39738), t63563, uint32_t(4)); }); });
}
}
Value g_31835 = ({ const Value t63564 = c2_31773; ({ const Value t63565[] = {Value(0.0), Value((S37_31760 - 12.0)), Value(0.0), Value(S37_31760)}; invoke(t63564, NM(225), SITE(39739), t63565, uint32_t(4)); }); });
(void)({ const Value t63566 = g_31835; ({ const Value t63567[] = {Value(0.0), TX(2309)}; invoke(t63566, NM(226), SITE(39740), t63567, uint32_t(2)); }); });
(void)({ const Value t63568 = g_31835; ({ const Value t63569[] = {Value(1.0), TX(2310)}; invoke(t63568, NM(226), SITE(39741), t63569, uint32_t(2)); }); });
(void)({ const Value t63570 = g_31835; set(c2_31773, NM(49), t63570, SITE(39742)); t63570; });
(void)({ const Value t63571 = c2_31773; ({ const Value t63572[] = {Value(0.0), Value((S37_31760 - 12.0)), Value(12.0), Value(12.0)}; invoke(t63571, NM(235), SITE(39743), t63572, uint32_t(4)); }); });
}
}
Box* hood_31782 = box(null);
if (truthy(Ol_31774)) {
{

double m3_31837 = (num(len_31766) * 0.3);
{ double q2_31840 = m3_31837;
for (; ({ double t63574 = q2_31840; (t63574 < (num(len_31766) * 0.7)); }); (void)(q2_31840 = (q2_31840 + 2.0))) {
if (({ Value t63575 = f3899(q2_31840, Ol_31774, len_31766); less(t63575, add(f3899(m3_31837, Ol_31774, len_31766), Value(0.5)), 1); })) {
(void)(m3_31837 = q2_31840);
}
} }

while ((({ double t63576 = m3_31837; (t63576 > (num(len_31766) * 0.12)); }) && (f3900(m3_31837, Ol_31774, len_31766) < 0.32))) {
(void)(m3_31837 = (m3_31837 - 2.0));
}
while ((({ double t63577 = m3_31837; (t63577 > (num(len_31766) * 0.1)); }) && (f3900(m3_31837, Ol_31774, len_31766) > 0.26))) {
(void)(m3_31837 = (m3_31837 - 2.0));
}
(void)(hood_31782->v = made(SHAPE(583), {({ const Value t63581 = ({ Value t63579; t63579 = ({ const Value t63580 = get(E2_31755, NM(1696), SITE(39744)); if (t63580.none()) goto L63578; get(t63580, NM(191), SITE(39745)); }); L63578: t63579; }); truthy(t63581) ? t63581 : Value(m3_31837); })}));
}
}
Value Hd_31783 = ({ const Value t63582 = hood_31782->v; !truthy(t63582) ? t63582 : get(E2_31755, NM(1696), SITE(39746)); }); Value Lh_31784 = (truthy(hood_31782->v) ? add(get(hood_31782->v, NM(191), SITE(39747)), Value(14.0)) : Value(0.0)); double zH_31785 = (num(len_31766) - num(Lh_31784)); Value HB_31786 = (truthy(own8_31761) ? listed({Value(0.0), Value(S37_31760), Value(1400.0), Value((S37_31760 / 2.0))}) : listed({Value((tw_31770 * 2.0)), Value((sideY_31769 + th_31771)), Value(tw_31770), Value(th_31771)})); double kH_31787 = ({ double t63585 = ({ Value t63583 = element(HB_31786, 2.0); (num(t63583) / ((num(w_31764) * 1.04) + 4.0)); }); Jmin(t63585, ({ Value t63584 = element(HB_31786, 3.0); (num(t63584) / num(add(Lh_31784, Value(8.0)))); })); }); Value xH_31788 = ({ Value t63586 = element(HB_31786, 0.0); add(t63586, Value((num(element(HB_31786, 2.0)) / 2.0))); }); double yH_31789 = (num(({ Value t63587 = element(HB_31786, 1.0); add(t63587, element(HB_31786, 3.0)); })) - 3.0); Value uH_31790 = Value(function(w3901, "uH", 1, {xH_31788, Value(kH_31787), Value(S37_31760), Value(yH_31789), Value(zH_31785), Value(TT_31762)}, 2)); Value wideH_31792 = Value(function(w3903, "wideH", 1, {Value(zH_31785), E2_31755, w_31764, len_31766, Ol_31774}, 2)); Value form_31793 = Value(array());
if (truthy(Hd_31783)) {
{
(void)({ const Value t63588 = c2_31773; invoke(t63588, NM(54), SITE(39748), nullptr, uint32_t(0)); });
(void)({ const Value t63589 = c2_31773; ({ const Value t63590[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t63589, NM(1008), SITE(39749), t63590, uint32_t(6)); }); });
(void)({ const Value t63591 = c2_31773; invoke(t63591, NM(132), SITE(39750), nullptr, uint32_t(0)); });
(void)({ const Value t63592 = c2_31773; ({ Arr* t63593 = array(1); spread(t63593, HB_31786); const Value t63593r = invoke(t63592, NM(227), SITE(39751), t63593->a, uint32_t(t63593->n)); keep(t63593); t63593r; }); });
(void)({ const Value t63594 = c2_31773; invoke(t63594, NM(254), SITE(39752), nullptr, uint32_t(0)); });
(void)({ const Value t63595 = c2_31773; ({ const Value t63596[] = {Value(kH_31787), Value(0.0), Value(0.0), Value((-kH_31787)), xH_31788, Value(yH_31789)}; invoke(t63595, NM(1008), SITE(39753), t63596, uint32_t(6)); }); });
Value P14_31850 = ({ const Value t63597[] = {c2_31773, ({ Obj* t63598 = object(3); copyInto(t63598, more7_31759->v); t63598->put(NM(31), body3_31756); t63598->put(NM(1025), trim_31757->v); Value{t63598}; })}; construct(G.Pen2_3148, t63597, uint32_t(2)); });
(void)({ const Value t63599 = null; set(get(P14_31850, NM(80), SITE(39754)), NM(180), t63599, SITE(39755)); t63599; });
if (truthy(own8_31761)) {
(void)({ const Value t63600 = form_31793; set(get(P14_31850, NM(80), SITE(39756)), NM(355), t63600, SITE(39757)); t63600; });
}
if (truthy(({ const Value t63601 = trim_31757->v; !truthy(t63601) ? t63601 : get(E2_31755, NM(472), SITE(39758)); }))) {
(void)({ Value t63603 = get(P14_31850, NM(107), SITE(39759)); ({ const Value t63602 = trim_31757->v; set(t63603, NM(31), t63602, SITE(39760)); t63602; }); });
}
(void)({ Value t63605; t63605 = ({ const Value t63606 = get(E2_31755, NM(1696), SITE(39761)); const Value t63607 = get(t63606, NM(271), SITE(39762)); if (t63607.none()) goto L63604; ({ const Value t63608[] = {P14_31850, Lh_31784, wideH_31792}; call(t63607, t63606, t63608, uint32_t(3)); }); }); L63604: t63605; });
(void)({ const Value t63609 = c2_31773; invoke(t63609, NM(61), SITE(39763), nullptr, uint32_t(0)); });
}
}
Value wideOf2_31795 = (truthy(({ const Value t63612 = own8_31761; !truthy(t63612) ? t63612 : Hd_31783; })) ? ({ const Value t63610 = global(NM(126), SITE(39764)); ({ const Value t63611[] = {made(SHAPE(9), {Value((std::ceil(num(Lh_31784)) + 2.0))}), Value(function(w3905, "", 2, {wideH_31792, Lh_31784, Value(zH_31785), E2_31755, w_31764, len_31766, Ol_31774}, 2))}; invoke(t63610, NM(127), SITE(39765), t63611, uint32_t(2)); }); }) : null); Value liftH_31796 = (!truthy(wideOf2_31795) ? null : Value(function(w3906, "", 2, {Lh_31784, wideOf2_31795, form_31793, E2_31755}, 2)));
Value lid6_31797 = null; Box* topH_31798 = box(null); double lineAt_31799 = 0.0;
if (truthy(liftH_31796)) {
{
double xN_31865 = 1424.0; double wN_31866 = (S37_31760 - xN_31865); double kN_31867 = ({ double t63613 = (wN_31866 / ((num(w_31764) * 1.04) + 4.0)); Jmin(t63613, (((S37_31760 / 2.0) - 6.0) / num(add(Lh_31784, Value(8.0))))); }); double cN_31868 = (xN_31865 + (wN_31866 / 2.0)); double yN_31869 = (TT_31762 - 3.0); double hN_31870 = std::ceil((num(add(Lh_31784, Value(8.0))) * kN_31867)); Value im_31871 = ({ const Value t63614 = c2_31773; ({ const Value t63615[] = {Value(wN_31866), Value((S37_31760 / 2.0))}; invoke(t63614, NM(593), SITE(39766), t63615, uint32_t(2)); }); }); Value D9_31872 = get(im_31871, NM(594), SITE(39767));
(void)({ const Value t63616 = D9_31872; ({ const Value t63617[] = {Value(255.0)}; invoke(t63616, NM(134), SITE(39768), t63617, uint32_t(1)); }); });
{ double i_31880 = 0.0;
for (; ({ double t63619 = i_31880; less(Value(t63619), lengthOf(D9_31872, SITE(39769)), 0); }); (void)(i_31880 = (i_31880 + 4.0))) {
(void)({ double t63622 = i_31880; ({ const double t63621 = ({ const double t63620 = 128.0; put(D9_31872, Value((i_31880 + 1.0)), Value(t63620)); t63620; }); put(D9_31872, Value(t63622), Value(t63621)); t63621; }); });
} }
double nx_31873 = std::ceil((wN_31866 / 2.0)); Value l_31874 = ({ const Value t63623[] = {Value(((nx_31873 + 2.0) * (hN_31870 + 2.0)))}; construct(global(NM(485), SITE(39770)), t63623, uint32_t(1)); });
{ double j_31881 = 0.0;
for (; (j_31881 < (hN_31870 + 2.0)); (j_31881 = (j_31881 + 1.0))) {
{ double i_31882 = 0.0;
for (; (i_31882 < (nx_31873 + 2.0)); (i_31882 = (i_31882 + 1.0))) {
(void)({ double t63629 = ({ double t63627 = (j_31881 * (nx_31873 + 2.0)); (t63627 + i_31882); }); ({ const Value t63628 = ({ const Value t63626[] = {Value(((i_31882 - 1.0) / kN_31867)), Value(((j_31881 - 1.0) / kN_31867))}; call(liftH_31796, undefined, t63626, uint32_t(2)); }); put(l_31874, Value(t63629), t63628); t63628; }); });
} }
} }

{ double j_31888 = 1.0;
for (; (j_31888 <= hN_31870); (j_31888 = (j_31888 + 1.0))) {
{ double i_31889 = 1.0;
for (; (i_31889 <= nx_31873); (i_31889 = (i_31889 + 1.0))) {
{
double q2_31890 = ({ double t63632 = (j_31888 * (nx_31873 + 2.0)); (t63632 + i_31889); }); double a3_31891 = ((({ Value t63633 = element(l_31874, (q2_31890 + 1.0)); (num(t63633) - num(element(l_31874, (q2_31890 - 1.0)))); }) * kN_31867) / 2.0); double b_31892 = ((({ Value t63634 = element(l_31874, ((q2_31890 + nx_31873) + 2.0)); (num(t63634) - num(element(l_31874, ((q2_31890 - nx_31873) - 2.0)))); }) * kN_31867) / 2.0); double Y_31893 = Jround((((S37_31760 / 2.0) - 3.0) - (j_31888 - 1.0))); double X_31894 = (i_31889 - 1.0);
if (((Y_31893 < 0.0) || (Y_31893 >= (S37_31760 / 2.0)))) {
continue;
}
if ((((cN_31868 - xN_31865) + X_31894) < wN_31866)) {
(void)f3907((std::floor((wN_31866 / 2.0)) + X_31894), Y_31893, a3_31891, b_31892, wN_31866, D9_31872);
}
if (truthy(({ const double t63635 = X_31894; !truthy(t63635) ? Value(t63635) : Value((((wN_31866 / 2.0) - X_31894) >= 0.0)); }))) {
(void)f3907((std::floor((wN_31866 / 2.0)) - X_31894), Y_31893, (-a3_31891), b_31892, wN_31866, D9_31872);
}
}
} }
} }
(void)({ const Value t63636 = c2_31773; ({ const Value t63637[] = {im_31871, Value(xN_31865), Value(S37_31760)}; invoke(t63636, NM(595), SITE(39771), t63637, uint32_t(3)); }); });
double k_31876 = (kN_31867 / kH_31787);
(void)(lid6_31797 = listed({Value(((cN_31868 - (num(xH_31788) * k_31876)) / S37_31760)), Value(((yN_31869 - (yH_31789 * k_31876)) / TT_31762)), Value(k_31876), Value(k_31876)}));
Box* z0_31877 = box(Value((num(len_31766) - num(get(hood_31782->v, NM(191), SITE(39772))))));
while ((less(z0_31877->v, Value((zH_31785 + 1.0)), 1) && (({ Value t63638 = f3902(Value((num(z0_31877->v) - 3.0)), Ol_31774, len_31766); (num(t63638) - num(f3902(z0_31877->v, Ol_31774, len_31766))); }) < 0.9))) {
(z0_31877->v = Value((num(z0_31877->v) - 1.0)));
}
(void)(lineAt_31799 = num(z0_31877->v));
double n3_31878 = (std::floor((num(len_31766) - num(z0_31877->v))) - 1.0);
Box* a2_31879 = box(({ const Value t63639 = global(NM(126), SITE(39773)); ({ const Value t63640[] = {made(SHAPE(9), {Value((n3_31878 + 1.0))}), Value(function(w3908, "", 2, {Ol_31774, Value(reinterpret_cast<uint64_t>(z0_31877), 0)}, 2))}; invoke(t63639, NM(127), SITE(39774), t63640, uint32_t(2)); }); }));
{ double p_31897 = 0.0;
for (; (p_31897 < 2.0); (p_31897 = (p_31897 + 1.0))) {
(void)(a2_31879->v = ({ const Value t63642 = a2_31879->v; ({ const Value t63643[] = {Value(function(w3909, "", 2, {Value(n3_31878), Value(reinterpret_cast<uint64_t>(a2_31879), 0)}, 2))}; invoke(t63642, NM(41), SITE(39775), t63643, uint32_t(1)); }); }));
} }
(void)(topH_31798->v = Value(function(w3910, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_31877), 0), Value(n3_31878), Value(zH_31785), Ol_31774, Value(reinterpret_cast<uint64_t>(a2_31879), 0)}, 2)));
}
}
if (truthy(({ const Value t63647 = ({ const Value t63646 = ({ const Value t63645 = ({ const Value t63644 = Ol_31774; !truthy(t63644) ? t63644 : Value(!equal(get(E2_31755, NM(1699), SITE(39776)), Value(0.0))); }); !truthy(t63645) ? t63645 : Value(!truthy(get(E2_31755, NM(603), SITE(39777)))); }); !truthy(t63646) ? t63646 : Value(!truthy(get(E2_31755, NM(1700), SITE(39778)))); }); !truthy(t63647) ? t63647 : Value(less(element(element(get(E2_31755, NM(1695), SITE(39779)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_31908 = ({ const Value t63648 = get(E2_31755, NM(1699), SITE(39780)); truthy(t63648) ? t63648 : Value(11.0); }); Value over18_31911 = ({ const Value t63649 = get(E2_31755, NM(625), SITE(39781)); truthy(t63649) ? t63649 : Value(90.0); }); Value runs4_31912 = listed({Value(array())}); Value P05_31913 = ({ const Value t63650 = trim_31757->v; truthy(t63650) ? t63650 : body3_31756; }); double wide3_31914 = std::ceil(((num(len_31766) * 0.5) * kS_31768)); double y02_31915 = Jmax(0.0, std::floor(((sideY_31769 - 3.0) - ((h4_31765 * 1.06) * kS_31768)))); Value seen2_31916 = get(({ const Value t63651 = c2_31773; ({ const Value t63652[] = {Value(0.0), Value(y02_31915), Value(wide3_31914), Value((std::ceil(((sideY_31769 - 3.0) - ((num(over18_31911) - 4.0) * kS_31768))) - y02_31915))}; invoke(t63651, NM(1009), SITE(39782), t63652, uint32_t(4)); }); }), NM(594), SITE(39783));
{ double z_31926 = (num(len_31766) * 0.02);
for (; ({ double t63654 = z_31926; (t63654 < (num(len_31766) * 0.48)); }); (void)(z_31926 = (z_31926 + 2.0))) {
{
Value y_31927 = f3912(z_31926, E2_31755, Ol_31774, len_31766); double k_31928 = (({ Value t63655 = f3912((z_31926 + 5.0), E2_31755, Ol_31774, len_31766); (num(t63655) - num(f3912((z_31926 - 5.0), E2_31755, Ol_31774, len_31766))); }) / 10.0);
if ((less(y_31927, add(over18_31911, Value(1.0)), 1) && (k_31928 > 0.13))) {
(void)({ const Value t63658 = ({ const Value t63656 = runs4_31912; ({ const Value t63657[] = {Value((-1.0))}; invoke(t63656, NM(6), SITE(39784), t63657, uint32_t(1)); }); }); ({ const Value t63659[] = {listed({Value(z_31926), y_31927, Value(((num(d_31908) * f3911(z_31926, E2_31755)) * Jhypot(1.0, k_31928)))})}; invoke(t63658, NM(5), SITE(39785), t63659, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t63660 = runs4_31912; ({ const Value t63661[] = {Value((-1.0))}; invoke(t63660, NM(6), SITE(39786), t63661, uint32_t(1)); }); }), SITE(39787)))) {
(void)({ const Value t63662 = runs4_31912; ({ const Value t63663[] = {Value(array())}; invoke(t63662, NM(5), SITE(39788), t63663, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t63664 = c2_31773; invoke(t63664, NM(54), SITE(39789), nullptr, uint32_t(0)); });
(void)({ const Value t63665 = c2_31773; ({ const Value t63666[] = {Value(kS_31768), Value(0.0), Value(0.0), Value((-kS_31768)), Value((3.0 * kS_31768)), Value((sideY_31769 - 3.0))}; invoke(t63665, NM(1008), SITE(39790), t63666, uint32_t(6)); }); });
for (Walk t63667(runs4_31912); t63667.next();) { Value l_31929 = t63667.now();
if (less(lengthOf(l_31929, SITE(39791)), Value(6.0), 1)) {
{
const Value t63670 = listOf(({ const Value t63668 = l_31929; ({ const Value t63669[] = {Value((-1.0))}; invoke(t63668, NM(6), SITE(39792), t63669, uint32_t(1)); }); })); Value z_31930 = element(t63670, 0.0); Value y_31931 = element(t63670, 1.0); Value v_31932 = element(t63670, 2.0);
(void)({ const Value t63671 = l_31929; ({ const Value t63672[] = {listed({add(z_31930, Value(7.0)), f3902(add(z_31930, Value(7.0)), Ol_31774, len_31766), Value((num(v_31932) * 0.8))})}; invoke(t63671, NM(5), SITE(39793), t63672, uint32_t(1)); }); });
Value col_31933 = P05_31913;
{ double i_31934 = 0.0;
for (; ({ double t63674 = i_31934; (t63674 < (num(lengthOf(l_31929, SITE(39794))) - 1.0)); }); (i_31934 = (i_31934 + 1.0))) {
{
const Value t63675 = listOf(element(l_31929, i_31934)); Value a2_31935 = element(t63675, 0.0); Value b_31936 = element(t63675, 1.0); Value e_31937 = element(t63675, 2.0); const Value t63676 = listOf(element(l_31929, (i_31934 + 1.0))); Value a1_31938 = element(t63676, 0.0); Value b1_31939 = element(t63676, 1.0); Value e1_31940 = element(t63676, 2.0); double lo_31941 = ({ double t63677 = (num(b_31936) - num(e_31937)); Jmax(t63677, num(add(over18_31911, Value(0.5)))); }); double lo1_31942 = ({ double t63678 = (num(b1_31939) - num(e1_31940)); Jmax(t63678, num(add(over18_31911, Value(0.5)))); });
(void)(col_31933 = ({ const Value t63679 = f3913(a2_31935, (lo_31941 - 2.0), sideY_31769, kS_31768, y02_31915, wide3_31914, seen2_31916, P05_31913); truthy(t63679) ? t63679 : col_31933; }));
(void)({ const Value t63681 = ({ const Value t63680[] = {col_31933}; call(G.css4_3153, undefined, t63680, uint32_t(1)); }); set(c2_31773, NM(49), t63681, SITE(39795)); t63681; });
(void)({ const Value t63682 = c2_31773; invoke(t63682, NM(132), SITE(39796), nullptr, uint32_t(0)); });
(void)({ const Value t63683 = c2_31773; ({ const Value t63684[] = {a2_31935, add(b_31936, Value(3.0))}; invoke(t63683, NM(139), SITE(39797), t63684, uint32_t(2)); }); });
(void)({ const Value t63685 = c2_31773; ({ const Value t63686[] = {add(a1_31938, Value(0.4)), add(b1_31939, Value(3.0))}; invoke(t63685, NM(138), SITE(39798), t63686, uint32_t(2)); }); });
(void)({ const Value t63687 = c2_31773; ({ const Value t63688[] = {add(a1_31938, Value(0.4)), Value(lo1_31942)}; invoke(t63687, NM(138), SITE(39799), t63688, uint32_t(2)); }); });
(void)({ const Value t63689 = c2_31773; ({ const Value t63690[] = {a2_31935, Value(lo_31941)}; invoke(t63689, NM(138), SITE(39800), t63690, uint32_t(2)); }); });
(void)({ const Value t63691 = c2_31773; invoke(t63691, NM(137), SITE(39801), nullptr, uint32_t(0)); });
(void)({ const Value t63692 = c2_31773; invoke(t63692, NM(134), SITE(39802), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t63693 = c2_31773; invoke(t63693, NM(61), SITE(39803), nullptr, uint32_t(0)); });
}
}
Value V3_31802 = Value(array());
if (truthy(get(E2_31755, NM(605), SITE(39804)))) {
{
double X_31953 = ((num(w_31764) * 0.54) + 1.0); double Y_31954 = (h4_31765 * 1.04);

(void)f3918((num(len_31766) * 0.42), 0.0, 1.0, X_31953, Y_31954, V3_31802, len_31766, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762);
(void)f3918((num(len_31766) * 0.58), 1.0, (-1.0), X_31953, Y_31954, V3_31802, len_31766, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762);
Value l_31956 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len_31766}), listed({Value(0.0), Value(Y_31954), len_31766}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_31954), len_31766}), listed({Value(0.0), Value(Y_31954), Value(0.0)})});
for (Walk t63694(l_31956); t63694.next();) { Value p_31969 = t63694.now();
(void)({ Value t63696 = ({ Value t63695 = element(p_31969, 2.0); f3915(t63695, element(p_31969, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); }); f3917(p_31969, t63696, Value(7.0), 0.0, listed({Value(1.0), Value(0.0), Value(0.0)}), V3_31802, len_31766); });
}
}
} else {
{
Value O2_31970 = Ol_31774; Value W6_31971 = Value(function(w3920, "W6", 1, {E2_31755}, 2)); Value base9_31972 = element(element(get(E2_31755, NM(1695), SITE(39805)), 0.0), 1.0); Value roof4_31973 = element(({ const Value t63697 = get(E2_31755, NM(1695), SITE(39806)); ({ const Value t63698[] = {Value((-1.0))}; invoke(t63697, NM(6), SITE(39807), t63698, uint32_t(1)); }); }), 1.0); Value bay4_31974 = ({ Value t63700; t63700 = ({ const Value t63701 = get(E2_31755, NM(1700), SITE(39808)); if (t63701.none()) goto L63699; get(t63701, NM(0), SITE(39809)); }); L63699: t63700; }); Value xs_31975 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_32007 = 1.0;
for (; (i_32007 < 36.0); (i_32007 = (i_32007 + 1.0))) {
(void)({ const Value t63703 = xs_31975; ({ const Value t63704[] = {Value((0.06 + ((0.88 * i_32007) / 36.0)))}; invoke(t63703, NM(5), SITE(39810), t63704, uint32_t(1)); }); });
} }
(void)({ const Value t63705 = xs_31975; ({ const Value t63706[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t63705, NM(5), SITE(39811), t63706, uint32_t(6)); }); });
if (truthy(liftH_31796)) {
{
Value b_32008 = ({ const Value t63707 = get(E2_31755, NM(127), SITE(39812)); truthy(t63707) ? t63707 : Value(0.0); }); Value l_32009 = Value(array());
{ double z_32010 = (zH_31785 + 2.0);
for (; ({ double t63710 = z_32010; (t63710 < (num(len_31766) - 6.0)); }); (void)(z_32010 = ({ double t63708 = z_32010; (t63708 + ((z_32010 < (zH_31785 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t63711 = l_32009; ({ const Value t63712[] = {Value(({ double t63713 = (z_32010 - num(b_32008)); (t63713 / (num(len_31766) - num(b_32008))); }))}; invoke(t63711, NM(5), SITE(39813), t63712, uint32_t(1)); }); });
} }
for (Walk t63714(l_32009); t63714.next();) { Value u_32011 = t63714.now();
if (truthy(({ const Value t63715 = xs_31975; ({ const Value t63716[] = {Value(function(w3921, "", 1, {u_32011}, 2))}; invoke(t63715, NM(268), SITE(39814), t63716, uint32_t(1)); }); }))) {
(void)({ const Value t63717 = xs_31975; ({ const Value t63718[] = {u_32011}; invoke(t63717, NM(5), SITE(39815), t63718, uint32_t(1)); }); });
}
}
(void)({ const Value t63719 = xs_31975; ({ const Value t63720[] = {Value(function(w3922, "", 2, {}, 2))}; invoke(t63719, NM(21), SITE(39816), t63720, uint32_t(1)); }); });
}
}

double M6_31977 = 12.0; Value TOP12_31978 = (truthy(liftH_31796) ? row({0.95, 0.9, 0.84, 0.78, 0.72, 0.66, 0.6, 0.53, 0.46, 0.38, 0.3, 0.2, 0.1, 0.0}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)})); Value back0_31979 = ({ const Value t63721 = get(E2_31755, NM(127), SITE(39817)); truthy(t63721) ? t63721 : Value(0.0); }); Value ring5_31981 = ({ const Value t63722 = xs_31975; ({ const Value t63723[] = {Value(function(w3925, "", 1, {back0_31979, len_31766, E2_31755, Value(M6_31977), W6_31971, TOP12_31978, O2_31970, Value(reinterpret_cast<uint64_t>(topH_31798), 0), base9_31972, roof4_31973, bay4_31974}, 2))}; invoke(t63722, NM(41), SITE(39818), t63723, uint32_t(1)); }); });
Value n3_31982 = lengthOf(ring5_31981, SITE(39819)); Value m3_31983 = lengthOf(element(ring5_31981, 0.0), SITE(39820)); Value nor_31984 = ({ const Value t63724 = ring5_31981; ({ const Value t63725[] = {Value(function(w3926, "", 2, {ring5_31981, n3_31982, m3_31983, Value(M6_31977)}, 2))}; invoke(t63724, NM(41), SITE(39821), t63725, uint32_t(1)); }); });
const Value t63727 = listOf(({ const Value t63726 = get(E2_31755, NM(709), SITE(39822)); truthy(t63726) ? t63726 : listed({Value(17.0), Value(33.0)}); })); Value pz_31985 = element(t63727, 0.0); Value py2_31986 = element(t63727, 1.0);
Value open10_31988 = ({ const Value t63728 = get(side7_31754, NM(552), SITE(39823)); ({ const Value t63729[] = {Value(function(w3931, "", 1, {E2_31755, len_31766}, 2))}; invoke(t63728, NM(4), SITE(39824), t63729, uint32_t(1)); }); });
Value face4_31990 = Value(function(w3934, "face4", 9, {open10_31988, E2_31755, len_31766, side7_31754, Value(reinterpret_cast<uint64_t>(trim_31757), 0), bay4_31974, Hd_31783, Value(zH_31785), uH_31790, pz_31985, py2_31986, V3_31802, Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762), Value(kS_31768)}, 2));
if ((!truthy(lengthOf(open10_31988, SITE(39825))) && !truthy(get(side7_31754, NM(240), SITE(39826))))) {
{ double i_32083 = 0.0;
for (; less(Value(i_32083), n3_31982, 0); (i_32083 = (i_32083 + 1.0))) {
{ double j_32084 = 1.0;
for (; (j_32084 < M6_31977); (j_32084 = (j_32084 + 1.0))) {
{
const Value t63733 = listOf(({ Value t63732 = element(ring5_31981, i_32083); element(t63732, j_32084); })); Value x_32085 = element(t63733, 0.0); Value y_32086 = element(t63733, 1.0); Value z_32087 = element(t63733, 2.0);
if (less(x_32085, Value(1.0), 1)) {
(void)({ Value t63742 = element(nor_31984, i_32083); double t63743 = j_32084; ({ const Value t63741 = ({ const Value t63734[] = {listed({Value(1.0), ({ const Value t63735[] = {Value((({ Value t63736 = f3942(Value((num(y_32086) - 2.0)), z_32087, W6_31971, E2_31755, len_31766); (num(t63736) - num(f3942(add(y_32086, Value(2.0)), z_32087, W6_31971, E2_31755, len_31766))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp_25, undefined, t63735, uint32_t(3)); }), Value(({ Value t63740 = ({ const Value t63737[] = {Value((({ Value t63738 = f3942(y_32086, Value((num(z_32087) - 2.0)), W6_31971, E2_31755, len_31766); (num(t63738) - num(f3942(y_32086, add(z_32087, Value(2.0)), W6_31971, E2_31755, len_31766))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp_25, undefined, t63737, uint32_t(3)); }); (num(t63740) - (truthy(i_32083) ? (({ double t63739 = i_32083; (t63739 == (num(n3_31982) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm_3156, undefined, t63734, uint32_t(1)); }); put(t63742, Value(t63743), t63741); t63741; }); });
}
}
} }
} }
}
Value X__31992 = Value(function(w3944, "X_", 2, {W6_31971, E2_31755, len_31766}, 2)); Value skin2_31993 = (truthy(({ const Value t63746 = lengthOf(open10_31988, SITE(39829)); truthy(t63746) ? t63746 : get(side7_31754, NM(240), SITE(39830)); })) ? null : ({ const Value t63744[] = {made(SHAPE(584), {W6_31971, X__31992, Value(function(w3945, "plan", 1, {E2_31755, len_31766}, 2)), len_31766, back0_31979, base9_31972, roof4_31973, ({ const Value t63745 = get(E2_31755, NM(625), SITE(39827)); truthy(t63745) ? t63745 : Value(90.0); }), get(E2_31755, NM(1691), SITE(39828))})}; call(G.seams_5868, undefined, t63744, uint32_t(1)); })); Value kind3_31994 = Value(array());
if (truthy(skin2_31993)) {
{ double i_32095 = 0.0;
for (; ({ double t63748 = i_32095; (t63748 < (num(n3_31982) - 1.0)); }); (i_32095 = (i_32095 + 1.0))) {
{
Value a2_32096 = ({ Value t63749 = element(nor_31984, i_32095); element(t63749, (num(m3_31983) - 1.0)); }); Value b_32097 = ({ Value t63750 = element(nor_31984, (i_32095 + 1.0)); element(t63750, (num(m3_31983) - 1.0)); }); Value N8_32098 = ({ const Value t63751[] = {listed({Value(0.0), ({ Value t63752 = element(a2_32096, 1.0); add(t63752, element(b_32097, 1.0)); }), ({ Value t63753 = element(a2_32096, 2.0); add(t63753, element(b_32097, 2.0)); })})}; call(G.norm_3156, undefined, t63751, uint32_t(1)); }); double y_32099 = (num(({ Value t63756 = element(({ Value t63754 = element(ring5_31981, i_32095); element(t63754, (num(m3_31983) - 1.0)); }), 1.0); add(t63756, element(({ Value t63755 = element(ring5_31981, (i_32095 + 1.0)); element(t63755, (num(m3_31983) - 1.0)); }), 1.0)); })) / 2.0); bool over18_32100 = less(Value(y_32099), add(({ const Value t63757 = get(E2_31755, NM(625), SITE(39831)); truthy(t63757) ? t63757 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t63758 = kind3_31994; ({ const Value t63759[] = {Value((({ double t63762 = (-num(element(N8_32098, 2.0))); less(Value(t63762), (over18_32100 ? ({ const Value t63761 = get(E2_31755, NM(607), SITE(39832)); truthy(t63761) ? t63761 : Value(0.2); }) : Value(0.5)), 1); }) ? 1.0 : ((less(element(N8_32098, 2.0), Value((over18_32100 ? 0.16 : 0.5)), 1) && (({ Value t63760 = element(N8_32098, 2.0); less(t63760, Value((num(element(N8_32098, 1.0)) * 0.9)), 1); }) || over18_32100)) ? 2.0 : 0.0)))}; invoke(t63758, NM(5), SITE(39833), t63759, uint32_t(1)); }); });
}
} }
}
if (truthy(skin2_31993)) {
{
Value e_32101 = ({ const Value t63763 = kind3_31994; ({ const Value t63764[] = {Value(0.0)}; invoke(t63763, NM(328), SITE(39834), t63764, uint32_t(1)); }); }); Value g_32102 = ({ const Value t63765 = kind3_31994; ({ const Value t63766[] = {Value(1.0), e_32101}; invoke(t63765, NM(328), SITE(39835), t63766, uint32_t(2)); }); });
if (((less(e_32101, Value(0.0), 1) && less(g_32102, Value(0.0), 1)) && ({ Value t63767 = f3943(g_32102, ring5_31981); less(t63767, Value((num(len_31766) / 2.0)), 0); }))) {
{ double i_32103 = 0.0;
for (; less(Value(i_32103), e_32101, 0); (i_32103 = (i_32103 + 1.0))) {
{
Value a2_32104 = ({ Value t63769 = element(nor_31984, i_32103); element(t63769, (num(m3_31983) - 1.0)); }); Value b_32105 = ({ Value t63770 = element(nor_31984, (i_32103 + 1.0)); element(t63770, (num(m3_31983) - 1.0)); }); Value N8_32106 = ({ const Value t63771[] = {listed({Value(0.0), ({ Value t63772 = element(a2_32104, 1.0); add(t63772, element(b_32105, 1.0)); }), ({ Value t63773 = element(a2_32104, 2.0); add(t63773, element(b_32105, 2.0)); })})}; call(G.norm_3156, undefined, t63771, uint32_t(1)); });
if (((-num(element(N8_32106, 2.0))) < 0.6)) {
(void)({ const double t63774 = 0.0; put(kind3_31994, Value(i_32103), Value(t63774)); t63774; });
}
}
} }
}
}
}
if (truthy(liftH_31796)) {
{

double i_32108 = (num(n3_31982) - 1.0);
while (((i_32108 > 0.0) && ({ Value t63775 = f3943(Value(i_32108), ring5_31981); less(t63775, Value((num(len_31766) - (num(get(hood_31782->v, NM(191), SITE(39836))) * 0.55))), 1); }))) {
(i_32108 = (i_32108 - 1.0));
}
while ((((i_32108 > 0.0) && !f3946(i_32108, skin2_31993, kind3_31994, nor_31984, m3_31983, ring5_31981, E2_31755)) && less(f3943(Value(i_32108), ring5_31981), Value((zH_31785 - 6.0)), 1))) {
(i_32108 = (i_32108 - 1.0));
}
(void)({ Value t63779 = hood_31782->v; ({ const double t63778 = ({ double t63777 = ({ Value t63776 = f3943(Value((i_32108 + 1.0)), ring5_31981); Jmax(num(t63776), (lineAt_31799 + 4.0)); }); (t63777 - (num(len_31766) - num(get(hood_31782->v, NM(191), SITE(39837))))); }); set(t63779, NM(161), Value(t63778), SITE(39838)); t63778; }); });
for (Walk t63780(ring5_31981); t63780.next();) { Value l_32114 = t63780.now();
{ double j_32115 = (M6_31977 + 1.0);
for (; less(Value(j_32115), m3_31983, 0); (j_32115 = (j_32115 + 1.0))) {
if (({ Value t63782 = element(element(l_32114, j_32115), 2.0); less(t63782, Value((num(f3943(Value((i_32108 + 1.0)), ring5_31981)) - 0.1)), 1); })) {
(void)({ const Value t63783 = element(l_32114, j_32115); const Value t63784 = Value(1.0); const Value t63785 = element(t63783, t63784); const Value t63786 = add(t63785, ({ const Value t63787[] = {element(element(l_32114, j_32115), 0.0), Value((num(element(element(l_32114, j_32115), 2.0)) - zH_31785))}; call(liftH_31796, undefined, t63787, uint32_t(2)); })); put(t63783, t63784, t63786); t63786; });
}
} }
}
}
}


if (truthy(skin2_31993)) {
{
Value us_32144 = ({ const Value t63788 = xs_31975; ({ const Value t63789[] = {Value(function(w3959, "", 1, {back0_31979, len_31766}, 2))}; invoke(t63788, NM(41), SITE(39839), t63789, uint32_t(1)); }); }); Value edge5_32145 = Value(function(w3960, "edge5", 1, {n3_31982, us_32144, kind3_31994, Hd_31783, Value(zH_31785), bay4_31974, skin2_31993, O2_31970, len_31766, Value(reinterpret_cast<uint64_t>(topH_31798), 0), base9_31972, roof4_31973, E2_31755}, 2));
(void)({ const Value t63790 = get(skin2_31993, NM(38), SITE(39840)); set(edge5_32145, NM(401), t63790, SITE(39841)); t63790; });
Value Y_32146 = ({ const Value t63791 = global(NM(126), SITE(39842)); ({ const Value t63792[] = {made(SHAPE(9), {Value((std::ceil((num(roof4_31973) - num(base9_31972))) + 1.0))}), Value(function(w3961, "", 2, {base9_31972}, 2))}; invoke(t63791, NM(127), SITE(39843), t63792, uint32_t(2)); }); }); Value fst_32148 = f3962(1.0, Y_32146, len_31766, back0_31979, base9_31972, O2_31970, topH_31798, roof4_31973, E2_31755, bay4_31974); Value lst_32149 = f3962((-1.0), Y_32146, len_31766, back0_31979, base9_31972, O2_31970, topH_31798, roof4_31973, E2_31755, bay4_31974);
Value joints_32151 = Value(array());
{ double i_32174 = 1.0;
for (; ({ double t63794 = i_32174; (t63794 < (num(n3_31982) - 1.0)); }); (i_32174 = (i_32174 + 1.0))) {
if (((({ Value t63795 = element(us_32144, i_32174); less(t63795, Value((num(len_31766) / 2.0)), 0); }) && ({ Value t63796 = element(kind3_31994, i_32174); !equal(t63796, element(kind3_31994, (i_32174 - 1.0))); })) && equal(({ Value t63797 = element(kind3_31994, i_32174); add(t63797, element(kind3_31994, (i_32174 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t63798 = joints_32151; ({ const Value t63799[] = {listed({element(({ Value t63800 = element(ring5_31981, i_32174); element(t63800, (num(m3_31983) - 1.0)); }), 1.0), Value((truthy(element(kind3_31994, i_32174)) ? (-1.0) : 1.0))})}; invoke(t63798, NM(5), SITE(39844), t63799, uint32_t(1)); }); });
}
} }
(void)({ const Value t63801[] = {c2_31773, made(SHAPE(585), {get(side7_31754, NM(1115), SITE(39845)), Value(S37_31760), Value(std::floor((sideY_31769 + (2.0 * th_31771)))), made(SHAPE(586), {Value(kS_31768), Value((3.0 * kS_31768)), Value((sideY_31769 - 3.0))}), len_31766, base9_31972, ({ const Value t63802 = get(E2_31755, NM(625), SITE(39846)); truthy(t63802) ? t63802 : Value(90.0); }), body3_31756, trim_31757->v, ({ const Value t63804 = ({ const Value t63803 = get(E2_31755, NM(472), SITE(39847)); truthy(t63803) ? t63803 : get(E2_31755, NM(625), SITE(39848)); }); truthy(t63804) ? t63804 : Value(90.0); }), edge5_32145, f3964(fst_32148, base9_31972), f3964(lst_32149, base9_31972), ({ const Value t63805 = get(E2_31755, NM(709), SITE(39849)); truthy(t63805) ? t63805 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t63806 = get(E2_31755, NM(1657), SITE(39850)); truthy(t63806) ? t63806 : Value(array()); }), joints_32151, listed({made(SHAPE(587), {Value(kE_31772), Value(((sideY_31769 + th_31771) - 2.0)), Value((tw_31770 / 2.0)), Value(1.0), listed({Value((tw_31770 / 2.0)), Value((tw_31770 * 1.5)), Value((tw_31770 * 2.5))}), get(skin2_31993, NM(525), SITE(39851)), Value(function(w3966, "wide", 1, {X__31992, skin2_31993, W6_31971, E2_31755, len_31766}, 2))}), made(SHAPE(587), {Value(kE_31772), Value(((sideY_31769 + (2.0 * th_31771)) - 2.0)), Value((tw_31770 / 2.0)), Value((-1.0)), listed({Value((tw_31770 / 2.0)), Value((tw_31770 * 1.5))}), get(skin2_31993, NM(330), SITE(39852)), Value(function(w3967, "wide", 1, {X__31992, skin2_31993, W6_31971, E2_31755, len_31766}, 2))})})})}; call(G.weld_5870, undefined, t63801, uint32_t(2)); });
for (Walk t63807(({ const Value t63808 = get(E2_31755, NM(1701), SITE(39853)); truthy(t63808) ? t63808 : Value(array()); })); t63807.next();) { Value g_32177 = t63807.now();
{
(void)({ const Value t63809 = c2_31773; ({ const Value t63810[] = {Value(kS_31768), Value(0.0), Value(0.0), Value((-kS_31768)), Value((3.0 * kS_31768)), Value((sideY_31769 - 3.0))}; invoke(t63809, NM(1008), SITE(39854), t63810, uint32_t(6)); }); });
(void)({ const Value t63812 = ({ const Value t63811[] = {get(g_32177, NM(99), SITE(39855))}; call(G.css4_3153, undefined, t63811, uint32_t(1)); }); set(c2_31773, NM(49), t63812, SITE(39856)); t63812; });
(void)({ const Value t63813 = c2_31773; invoke(t63813, NM(132), SITE(39857), nullptr, uint32_t(0)); });
for (Walk t63814(get(g_32177, NM(6), SITE(39858))); t63814.next();) { const Value t63815 = listOf(t63814.now()); Value z_32178 = element(t63815, 0.0); Value y_32179 = element(t63815, 1.0);
(void)({ const Value t63816 = c2_31773; ({ const Value t63817[] = {z_32178, y_32179}; invoke(t63816, NM(138), SITE(39859), t63817, uint32_t(2)); }); });
}
(void)({ const Value t63818 = c2_31773; invoke(t63818, NM(137), SITE(39860), nullptr, uint32_t(0)); });
(void)({ const Value t63819 = c2_31773; invoke(t63819, NM(134), SITE(39861), nullptr, uint32_t(0)); });
}
}
}
}
Value flip4_31997 = Value(function(w3968, "flip4", 1, {}, 2));
for (Walk t63820(listed({Value(1.0), Value((-1.0))})); t63820.next();) { Value sx_32181 = t63820.now();
{
Value q2_32182 = (less(sx_32181, Value(0.0), 1) ? Value(function(w3969, "", 1, {}, 2)) : flip4_31997);
{ double i_32184 = 0.0;
for (; ({ double t63822 = i_32184; (t63822 < (num(n3_31982) - 1.0)); }); (i_32184 = (i_32184 + 1.0))) {
{ double j_32185 = 0.0;
for (; ({ double t63824 = j_32185; (t63824 < (num(m3_31983) - 1.0)); }); (j_32185 = (j_32185 + 1.0))) {
{
Value l_32186 = listed({listed({Value(i_32184), Value(j_32185)}), listed({Value(i_32184), Value((j_32185 + 1.0))}), listed({Value((i_32184 + 1.0)), Value((j_32185 + 1.0))}), listed({Value((i_32184 + 1.0)), Value(j_32185)})});
if (truthy(skin2_31993)) {
(void)({ Value t63827 = ({ const Value t63825 = l_32186; ({ const Value t63826[] = {Value(function(w3970, "", 1, {q2_32182, ring5_31981, nor_31984}, 2))}; invoke(t63825, NM(41), SITE(39862), t63826, uint32_t(1)); }); }); double t63828 = i_32184; f3954(t63827, sx_32181, t63828, j_32185, M6_31977, kind3_31994, skin2_31993, E2_31755, trim_31757, bay4_31974, Hd_31783, zH_31785, uH_31790, V3_31802, len_31766, kS_31768, S37_31760, sideY_31769, TT_31762, tw_31770, kE_31772, th_31771); });
} else {
(void)({ Arr* t63829 = array(3); spread(t63829, ({ const Value t63830 = l_32186; ({ const Value t63831[] = {Value(function(w3971, "", 1, {q2_32182, ring5_31981}, 2))}; invoke(t63830, NM(41), SITE(39863), t63831, uint32_t(1)); }); })); spread(t63829, ({ const Value t63832 = l_32186; ({ const Value t63833[] = {Value(function(w3972, "", 1, {q2_32182, nor_31984}, 2))}; invoke(t63832, NM(41), SITE(39864), t63833, uint32_t(1)); }); })); t63829->push(sx_32181); const Value t63829r = call(face4_31990, undefined, t63829->a, uint32_t(t63829->n)); keep(t63829); t63829r; });
}
}
} }
} }
for (Walk t63834(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_31982) - 1.0)), Value(1.0), Value(1.0)})})); t63834.next();) { const Value t63835 = listOf(t63834.now()); Value i_32193 = element(t63835, 0.0); Value r_32194 = element(t63835, 1.0); Value dir_32195 = element(t63835, 2.0);
{ double j_32196 = 0.0;
for (; ({ double t63837 = j_32196; (t63837 < (num(m3_31983) - 1.0)); }); (j_32196 = (j_32196 + 1.0))) {
{
Value a2_32197 = ({ const Value t63838[] = {({ Value t63839 = element(ring5_31981, i_32193); element(t63839, j_32196); })}; call(q2_32182, undefined, t63838, uint32_t(1)); }); Value b_32198 = ({ const Value t63840[] = {({ Value t63841 = element(ring5_31981, i_32193); element(t63841, (j_32196 + 1.0)); })}; call(q2_32182, undefined, t63840, uint32_t(1)); }); Value e_32199 = listed({Value(0.0), element(b_32198, 1.0), element(a2_32197, 2.0)}); Value g_32200 = listed({Value(0.0), element(a2_32197, 1.0), element(a2_32197, 2.0)}); Value l_32202 = listed({a2_32197, b_32198, e_32199, a2_32197, e_32199, g_32200});
if (((num(sx_32181) * num(dir_32195)) > 0.0)) {
(void)({ const Value t63842 = l_32202; invoke(t63842, NM(177), SITE(39865), nullptr, uint32_t(0)); });
}
for (Walk t63843(l_32202); t63843.next();) { Value p_32204 = t63843.now();
(void)({ Value t63845 = f3973(p_32204, r_32194, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); double t63846 = (truthy(r_32194) ? 2.0 : 1.0); f3917(p_32204, t63845, Value(0.0), t63846, ({ const Value t63844[] = {listed({Value((num(element(p_32204, 0.0)) * 0.004)), Value(0.0), dir_32195})}; call(G.norm_3156, undefined, t63844, uint32_t(1)); }), V3_31802, len_31766); });
}
}
} }
}
{ double i_32205 = 0.0;
for (; ({ double t63848 = i_32205; (t63848 < (num(n3_31982) - 1.0)); }); (i_32205 = (i_32205 + 1.0))) {
{
Value a2_32206 = ({ const Value t63849[] = {element(element(ring5_31981, i_32205), 0.0)}; call(q2_32182, undefined, t63849, uint32_t(1)); }); Value b_32207 = ({ const Value t63850[] = {element(element(ring5_31981, (i_32205 + 1.0)), 0.0)}; call(q2_32182, undefined, t63850, uint32_t(1)); }); Value l_32208 = listed({a2_32206, b_32207, listed({Value(0.0), element(b_32207, 1.0), element(b_32207, 2.0)}), a2_32206, listed({Value(0.0), element(b_32207, 1.0), element(b_32207, 2.0)}), listed({Value(0.0), element(a2_32206, 1.0), element(a2_32206, 2.0)})});
if (less(sx_32181, Value(0.0), 0)) {
(void)({ const Value t63851 = l_32208; invoke(t63851, NM(177), SITE(39866), nullptr, uint32_t(0)); });
}
double wall4_32209 = (({ double t63855 = std::fabs(({ Value t63853 = element(b_32207, 1.0); (num(t63853) - num(element(a2_32206, 1.0))); })); (t63855 > (std::fabs(({ Value t63854 = element(b_32207, 2.0); (num(t63854) - num(element(a2_32206, 2.0))); })) * 0.8)); }) ? (({ double t63852 = i_32205; (t63852 < (num(n3_31982) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t63856(l_32208); t63856.next();) { Value p_32210 = t63856.now();
if (truthy(wall4_32209)) {
(void)({ Value t63858 = ({ Value t63857 = ((wall4_32209 == 2.0) ? Value((-num(element(p_32210, 0.0)))) : element(p_32210, 0.0)); f3916(t63857, element(p_32210, 1.0), Value((wall4_32209 - 1.0)), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); }); f3917(p_32210, t63858, Value(0.0), wall4_32209, listed({Value(0.0), Value(0.0), Value(((wall4_32209 == 2.0) ? 1.0 : (-1.0)))}), V3_31802, len_31766); });
} else {
(void)({ Value t63859 = listed({Value(0.0), Value(0.0)}); f3917(p_32210, t63859, Value(4.0), 0.0, listed({Value(0.0), Value((-1.0)), Value(0.0)}), V3_31802, len_31766); });
}
}
}
} }
}
}
(void)({ const Value t63860 = get(side7_31754, NM(552), SITE(39867)); ({ const Value t63861[] = {Value(function(w3974, "", 1, {len_31766, E2_31755, wheelsF_31780, wheels2_31779, w_31764, skin2_31993, X__31992, W6_31971, V3_31802, Value(kS_31768), Value(S37_31760), Value(sideY_31769), Value(TT_31762)}, 2))}; invoke(t63860, NM(12), SITE(39868), t63861, uint32_t(1)); }); });
if (truthy(get(E2_31755, NM(1700), SITE(39869)))) {
for (Walk t63862(get(get(E2_31755, NM(1700), SITE(39870)), NM(506), SITE(39871))); t63862.next();) { Value p_32243 = t63862.now();
for (Walk t63863((truthy(get(p_32243, NM(6), SITE(39872))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t63863.next();) { Value m4_32244 = t63863.now();
{
double X_32245 = (num(({ const Value t63864 = get(p_32243, NM(6), SITE(39873)); truthy(t63864) ? t63864 : Value(0.0); })) * num(m4_32244)); const Value t63865 = listOf(get(p_32243, NM(32), SITE(39874))); Value w0_32246 = element(t63865, 0.0); Value w1_32247 = element(t63865, 1.0); Value l_32248 = get(p_32243, NM(195), SITE(39875)); Value tex3_32250 = Value(function(w3981, "tex3", 1, {Value(kS_31768), Value(S37_31760), Value(sideY_31769), Value(TT_31762)}, 2));
{ double i_32262 = 0.0;
for (; ({ double t63867 = i_32262; (t63867 < (num(lengthOf(l_32248, SITE(39876))) - 1.0)); }); (i_32262 = (i_32262 + 1.0))) {
{
const Value t63868 = listOf(element(l_32248, i_32262)); Value a3_32263 = element(t63868, 0.0); Value ta2_32264 = element(t63868, 1.0); const Value t63869 = listOf(element(l_32248, (i_32262 + 1.0))); Value b2_32265 = element(t63869, 0.0); Value tb2_32266 = element(t63869, 1.0); Value slope2_32267 = ({ const Value t63870[] = {listed({Value(0.0), Value((num(b2_32265) - num(a3_32263))), Value((equal(a3_32263, b2_32265) ? 0.0 : (num(ta2_32264) - num(tb2_32266))))})}; call(G.norm_3156, undefined, t63870, uint32_t(1)); });
for (Walk t63871(listed({Value(1.0), Value((-1.0))})); t63871.next();) { Value s2_32268 = t63871.now();
(void)({ Value t63873 = listed({listed({Value((X_32245 + (num(s2_32268) * num(w0_32246)))), get(p_32243, NM(33), SITE(39877)), a3_32263}), listed({Value((X_32245 + (num(s2_32268) * num(w0_32246)))), get(p_32243, NM(33), SITE(39878)), b2_32265}), listed({Value((X_32245 + (num(s2_32268) * num(w1_32247)))), tb2_32266, b2_32265}), listed({Value((X_32245 + (num(s2_32268) * num(w1_32247)))), ta2_32264, a3_32263})}); f3980(t63873, tex3_32250, 0.0, 0.0, ({ const Value t63872[] = {listed({s2_32268, Value(0.25), Value(0.0)})}; call(G.norm_3156, undefined, t63872, uint32_t(1)); }), V3_31802, len_31766); });
}
(void)({ Value t63874 = listed({listed({Value((X_32245 - num(w1_32247))), ta2_32264, a3_32263}), listed({add(Value(X_32245), w1_32247), ta2_32264, a3_32263}), listed({add(Value(X_32245), w1_32247), tb2_32266, b2_32265}), listed({Value((X_32245 - num(w1_32247))), tb2_32266, b2_32265})}); Value t63875 = Value(function(w3982, "", 1, {p_32243, Value(X_32245), w1_32247, Value(kS_31768), Value(S37_31760), Value(sideY_31769), Value(TT_31762)}, 2)); f3980(t63874, t63875, (truthy(get(p_32243, NM(603), SITE(39879))) ? 0.0 : 1.0), 0.0, slope2_32267, V3_31802, len_31766); });
}
} }
const Value t63876 = listOf(element(l_32248, 0.0)); Value a2_32251 = element(t63876, 0.0); Value ta_32252 = element(t63876, 1.0); const Value t63879 = listOf(({ const Value t63877 = l_32248; ({ const Value t63878[] = {Value((-1.0))}; invoke(t63877, NM(6), SITE(39880), t63878, uint32_t(1)); }); })); Value b_32253 = element(t63879, 0.0); Value tb_32254 = element(t63879, 1.0);
(void)({ Value t63880 = listed({listed({Value((X_32245 - num(w0_32246))), get(p_32243, NM(33), SITE(39881)), a2_32251}), listed({add(Value(X_32245), w0_32246), get(p_32243, NM(33), SITE(39882)), a2_32251}), listed({add(Value(X_32245), w1_32247), ta_32252, a2_32251}), listed({Value((X_32245 - num(w1_32247))), ta_32252, a2_32251})}); Value t63881 = Value(function(w3983, "", 1, {p_32243, a2_32251, Value(kS_31768), Value(S37_31760), Value(sideY_31769), Value(TT_31762)}, 2)); double t63882 = (truthy(get(p_32243, NM(603), SITE(39883))) ? 0.0 : 1.0); f3980(t63880, t63881, t63882, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), V3_31802, len_31766); });
(void)({ Value t63883 = listed({listed({Value((X_32245 - num(w0_32246))), get(p_32243, NM(33), SITE(39884)), b_32253}), listed({add(Value(X_32245), w0_32246), get(p_32243, NM(33), SITE(39885)), b_32253}), listed({add(Value(X_32245), w1_32247), tb_32254, b_32253}), listed({Value((X_32245 - num(w1_32247))), tb_32254, b_32253})}); Value t63884 = Value(function(w3984, "", 1, {Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762)}, 2)); f3980(t63883, t63884, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), V3_31802, len_31766); });
}
}
}
}
if (truthy(({ const Value t63885 = Hd_31783; !truthy(t63885) ? t63885 : Value(!truthy(own8_31761)); }))) {
for (Walk t63886(({ const Value t63887 = get(get(E2_31755, NM(1696), SITE(39886)), NM(1702), SITE(39887)); truthy(t63887) ? t63887 : Value(array()); })); t63886.next();) { Value g_32272 = t63886.now();
for (Walk t63888((truthy(get(g_32272, NM(6), SITE(39888))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t63888.next();) { Value m4_32273 = t63888.now();
{
double X_32274 = (num(({ const Value t63889 = get(g_32272, NM(6), SITE(39889)); truthy(t63889) ? t63889 : Value(0.0); })) * num(m4_32273)); Value l_32275 = ({ const Value t63890 = get(g_32272, NM(195), SITE(39890)); ({ const Value t63891[] = {Value(function(w3985, "", 1, {Value(zH_31785), Ol_31774, len_31766}, 2))}; invoke(t63890, NM(41), SITE(39891), t63891, uint32_t(1)); }); }); const Value t63892 = listOf(get(g_32272, NM(32), SITE(39892))); Value w0_32277 = element(t63892, 0.0); Value w1_32278 = element(t63892, 1.0);
{ double i_32285 = 0.0;
for (; ({ double t63894 = i_32285; (t63894 < (num(lengthOf(l_32275, SITE(39893))) - 1.0)); }); (i_32285 = (i_32285 + 1.0))) {
{
const Value t63895 = listOf(element(l_32275, i_32285)); Value a2_32286 = element(t63895, 0.0); Value ta_32287 = element(t63895, 1.0); Value fa_32288 = element(t63895, 2.0); const Value t63896 = listOf(element(l_32275, (i_32285 + 1.0))); Value b_32289 = element(t63896, 0.0); Value tb_32290 = element(t63896, 1.0); Value fb2_32291 = element(t63896, 2.0);
for (Walk t63897(listed({Value(1.0), Value((-1.0))})); t63897.next();) { Value s2_32292 = t63897.now();
(void)({ Value t63899 = listed({listed({Value((X_32274 + (num(s2_32292) * num(w0_32277)))), fa_32288, a2_32286}), listed({Value((X_32274 + (num(s2_32292) * num(w0_32277)))), fb2_32291, b_32289}), listed({Value((X_32274 + (num(s2_32292) * num(w1_32278)))), tb_32290, b_32289}), listed({Value((X_32274 + (num(s2_32292) * num(w1_32278)))), ta_32287, a2_32286})}); f3986(t63899, 1.0, ({ const Value t63898[] = {listed({s2_32292, Value(0.7), Value(0.0)})}; call(G.norm_3156, undefined, t63898, uint32_t(1)); }), V3_31802, len_31766); });
}
(void)({ Value t63901 = listed({listed({Value((X_32274 - num(w1_32278))), ta_32287, a2_32286}), listed({add(Value(X_32274), w1_32278), ta_32287, a2_32286}), listed({add(Value(X_32274), w1_32278), tb_32290, b_32289}), listed({Value((X_32274 - num(w1_32278))), tb_32290, b_32289})}); f3986(t63901, 1.0, ({ const Value t63900[] = {listed({Value(0.0), Value((num(b_32289) - num(a2_32286))), Value((num(ta_32287) - num(tb_32290)))})}; call(G.norm_3156, undefined, t63900, uint32_t(1)); }), V3_31802, len_31766); });
}
} }
for (Walk t63902(listed({listed({element(l_32275, 0.0), Value((-1.0))}), listed({({ const Value t63904 = l_32275; ({ const Value t63905[] = {Value((-1.0))}; invoke(t63904, NM(6), SITE(39894), t63905, uint32_t(1)); }); }), Value(1.0)})})); t63902.next();) { const Value t63903 = listOf(t63902.now()); Value e_32293 = element(t63903, 0.0); Value n4_32294 = element(t63903, 1.0);
{
const Value t63906 = listOf(e_32293); Value z_32295 = element(t63906, 0.0); Value t_32296 = element(t63906, 1.0); Value f3_32297 = element(t63906, 2.0);
(void)({ Value t63907 = listed({listed({Value((X_32274 - num(w0_32277))), f3_32297, z_32295}), listed({add(Value(X_32274), w0_32277), f3_32297, z_32295}), listed({add(Value(X_32274), w1_32278), t_32296, z_32295}), listed({Value((X_32274 - num(w1_32278))), t_32296, z_32295})}); f3986(t63907, 1.0, listed({Value(0.0), Value(0.2), n4_32294}), V3_31802, len_31766); });
if (truthy(({ const bool t63908 = less(n4_32294, Value(0.0), 1); !t63908 ? Value(t63908) : get(g_32272, NM(776), SITE(39895)); }))) {
(void)({ Value t63909 = listed({listed({Value((X_32274 - (num(w0_32277) * 0.9))), add(f3_32297, Value(2.5)), add(z_32295, Value(0.4))}), listed({Value((X_32274 + (num(w0_32277) * 0.9))), add(f3_32297, Value(2.5)), add(z_32295, Value(0.4))}), listed({Value((X_32274 + (num(w1_32278) * 0.9))), Value((num(t_32296) - 1.4)), add(z_32295, Value(0.4))}), listed({Value((X_32274 - (num(w1_32278) * 0.9))), Value((num(t_32296) - 1.4)), add(z_32295, Value(0.4))})}); f3986(t63909, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), V3_31802, len_31766); });
}
}
}
}
}
}
}
for (Walk t63910(({ const Value t63912 = get(E2_31755, NM(1697), SITE(39896)); truthy(t63912) ? t63912 : Value(array()); })); t63910.next();) { const Value t63911 = listOf(t63910.now()); Value z_32298 = element(t63911, 0.0); Value x02_32299 = element(t63911, 1.0); Value x12_32300 = element(t63911, 2.0); Value y02_32301 = element(t63911, 3.0); Value y12_32302 = element(t63911, 4.0);
for (Walk t63913(listed({Value(1.0), Value((-1.0))})); t63913.next();) { Value s2_32303 = t63913.now();
{
Value q2_32304 = listed({listed({Value((num(s2_32303) * num(x02_32299))), y02_32301, z_32298}), listed({Value((num(s2_32303) * num(x12_32300))), y02_32301, z_32298}), listed({Value((num(s2_32303) * num(x12_32300))), y12_32302, z_32298}), listed({Value((num(s2_32303) * num(x02_32299))), y12_32302, z_32298})});
for (Walk t63914(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t63914.next();) { Value i_32305 = t63914.now();
(void)({ Value t63916 = element(q2_32304, i_32305); Value t63917 = ({ Value t63915 = element(element(q2_32304, i_32305), 0.0); f3916(t63915, element(element(q2_32304, i_32305), 1.0), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); }); f3917(t63916, t63917, Value(0.25), 1.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), V3_31802, len_31766); });
}
}
}
}
if (truthy(get(E2_31755, NM(405), SITE(39897)))) {
{
Value G14_32306 = get(E2_31755, NM(405), SITE(39898)); Value a2_32307 = ({ const Value t63918 = get(side7_31754, NM(552), SITE(39899)); ({ const Value t63919[] = {Value(function(w3987, "", 2, {}, 2))}; invoke(t63918, NM(473), SITE(39900), t63919, uint32_t(1)); }); }); double N8_32308 = 12.0;
for (Walk t63920(listed({Value(1.0), Value((-1.0))})); t63920.next();) { Value s2_32316 = t63920.now();
{ double e_32317 = 0.0;
for (; (e_32317 < N8_32308); (e_32317 = (e_32317 + 1.0))) {
for (Walk t63922(listed({listed({get(G14_32306, NM(97), SITE(39901)), get(G14_32306, NM(97), SITE(39902)), element(get(G14_32306, NM(0), SITE(39903)), 0.0), element(get(G14_32306, NM(0), SITE(39904)), 1.0), Value(1.0), null}), listed({Value((num(get(G14_32306, NM(97), SITE(39905))) - 7.0)), Value((num(get(G14_32306, NM(97), SITE(39906))) - 7.0)), element(get(G14_32306, NM(0), SITE(39907)), 0.0), element(get(G14_32306, NM(0), SITE(39908)), 1.0), Value(4.0), null}), listed({get(G14_32306, NM(97), SITE(39909)), Value((num(get(G14_32306, NM(97), SITE(39910))) - 7.0)), element(get(G14_32306, NM(0), SITE(39911)), 1.0), element(get(G14_32306, NM(0), SITE(39912)), 1.0), Value(1.0), listed({s2_32316, Value(0.25), Value(0.0)})})})); t63922.next();) { const Value t63923 = listOf(t63922.now()); Value r0_32318 = element(t63923, 0.0); Value r12_32319 = element(t63923, 1.0); Value x02_32320 = element(t63923, 2.0); Value x12_32321 = element(t63923, 3.0); Value k_32322 = element(t63923, 4.0); Value n4_32323 = element(t63923, 5.0);
{
Value q2_32324 = listed({({ double t63924 = e_32317; f3988(t63924, r0_32318, (num(s2_32316) * num(x02_32320)), G14_32306, N8_32308, a2_32307); }), ({ double t63925 = (e_32317 + 1.0); f3988(t63925, r0_32318, (num(s2_32316) * num(x02_32320)), G14_32306, N8_32308, a2_32307); }), ({ double t63926 = (e_32317 + 1.0); f3988(t63926, r12_32319, (num(s2_32316) * num(x12_32321)), G14_32306, N8_32308, a2_32307); }), ({ double t63927 = e_32317; f3988(t63927, r12_32319, (num(s2_32316) * num(x12_32321)), G14_32306, N8_32308, a2_32307); })});
for (Walk t63928(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t63928.next();) { Value i_32325 = t63928.now();
(void)({ Value t63930 = element(element(q2_32324, i_32325), 0.0); Value t63931 = listed({Value(0.0), Value(0.0)}); f3917(t63930, t63931, k_32322, 0.0, ({ const Value t63929 = n4_32323; truthy(t63929) ? t63929 : element(element(q2_32324, i_32325), 1.0); }), V3_31802, len_31766); });
}
}
}
} }
}
}
}

if (hang_31775) {
for (Walk t63932(listed({listed({Value(0.0), note2_31777, wheels2_31779, Value(2.0)}), listed({Value(1.0), notef_31778, wheelsF_31780, Value((num(len_31766) - 2.0))})})); t63932.next();) { const Value t63933 = listOf(t63932.now()); Value r_32334 = element(t63933, 0.0); Value l_32335 = element(t63933, 1.0); Value ws_32336 = element(t63933, 2.0); Value z_32337 = element(t63933, 3.0);
{
Value y12_32338 = add(element(element(get(E2_31755, NM(1695), SITE(39913)), 0.0), 1.0), Value(1.0)); double in__32339 = num(({ const Value t63934 = global(NM(39), SITE(39914)); ({ Arr* t63935 = array(2); t63935->push(Value((num(w_31764) / 2.0))); spread(t63935, ({ const Value t63936 = ws_32336; ({ const Value t63937[] = {Value(function(w3990, "", 1, {}, 2))}; invoke(t63936, NM(41), SITE(39915), t63937, uint32_t(1)); }); })); const Value t63935r = invoke(t63934, NM(251), SITE(39916), t63935->a, uint32_t(t63935->n)); keep(t63935); t63935r; }); })); double top2_32340 = num(({ const Value t63938 = global(NM(39), SITE(39917)); ({ Arr* t63939 = array(2); t63939->push(Value(0.0)); spread(t63939, ({ const Value t63940 = ws_32336; ({ const Value t63941[] = {Value(function(w3991, "", 1, {}, 2))}; invoke(t63940, NM(41), SITE(39918), t63941, uint32_t(1)); }); })); const Value t63939r = invoke(t63938, NM(252), SITE(39919), t63939->a, uint32_t(t63939->n)); keep(t63939); t63939r; }); }));
(void)f3989(z_32337, (-in__32339), in__32339, Jmax(24.0, (num(y12_32338) * (truthy(r_32334) ? 0.62 : 0.45))), y12_32338, r_32334, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762, V3_31802, len_31766);
if ((top2_32340 < (num(y12_32338) - 8.0))) {
for (Walk t63942(listed({Value(1.0), Value((-1.0))})); t63942.next();) { Value s2_32343 = t63942.now();
(void)({ double t63943 = (num(s2_32343) * in__32339); f3989(z_32337, t63943, ((num(s2_32343) * num(w_31764)) / 2.0), top2_32340, y12_32338, r_32334, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762, V3_31802, len_31766); });
}
} else {
for (Walk t63944(l_32335); t63944.next();) { Value q2_32344 = t63944.now();
{
const Value t63945 = listOf(get(q2_32344, NM(204), SITE(39920))); Value a2_32345 = element(t63945, 0.0); Value b_32346 = element(t63945, 1.0); Value d_32347 = element(t63945, 2.0); Value e_32348 = element(t63945, 3.0);
if ((less(b_32346, y12_32338, 0) && less(d_32347, Value(in__32339), 1))) {
for (Walk t63946(listed({Value(1.0), Value((-1.0))})); t63946.next();) { Value s2_32349 = t63946.now();
(void)({ double t63947 = (num(s2_32349) * Jmax(in__32339, (num(a2_32345) - 3.0))); double t63948 = (num(s2_32349) * num(add(d_32347, Value(3.0)))); double t63949 = (num(b_32346) - 3.0); f3989(z_32337, t63947, t63948, t63949, Value(Jmin(num(y12_32338), num(add(e_32348, Value(3.0))))), r_32334, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762, V3_31802, len_31766); });
}
}
}
}
}
}
}
}
if (truthy(get(E2_31755, NM(603), SITE(39921)))) {
{
double y02_32350 = (num(roof4_31973) - 1.5); double Y12_32351 = (h4_31765 * 1.02); double N8_32352 = std::ceil(((Y12_32351 - y02_32350) * kS_31768)); Value d_32353 = get(({ const Value t63950 = c2_31773; ({ const Value t63951[] = {Value(0.0), Value(0.0), Value(S37_31760), Value(std::ceil(sideY_31769))}; invoke(t63950, NM(1009), SITE(39922), t63951, uint32_t(4)); }); }), NM(594), SITE(39923)); Value top2_32354 = Value(array());
double z0_32356 = 1000000000.0; double z1_32357 = (-1.0);
double dz_32358 = 4.0;
(void)({ N8_32352; undefined; });
{ double z_32361 = 0.0;
for (; less(Value(z_32361), len_31766, 2); (void)(z_32361 = (z_32361 + dz_32358))) {
{
double t_32362 = 0.0;
{ double y_32363 = Jmin(Y12_32351, ((sideY_31769 - 6.0) / kS_31768));
for (; ({ double t63954 = y_32363; less(Value(t63954), add(roof4_31973, Value(5.0)), 1); }); (void)(y_32363 = (y_32363 - 1.5))) {
if (({ double t63955 = z_32361; f3992(t63955, y_32363, d_32353, sideY_31769, kS_31768, S37_31760); })) {
{
(void)(t_32362 = y_32363);
break;
}
}
} }
(void)({ const Value t63956 = top2_32354; ({ const Value t63957[] = {Value(t_32362)}; invoke(t63956, NM(5), SITE(39924), t63957, uint32_t(1)); }); });
if (truthy(t_32362)) {
{
(void)(z0_32356 = ({ double t63958 = z0_32356; Jmin(t63958, z_32361); }));
(void)(z1_32357 = ({ double t63959 = z1_32357; Jmax(t63959, z_32361); }));
}
}
}
} }
if ((z1_32357 >= 0.0)) {
{
Value e_32364 = get(({ const Value t63960 = c2_31773; ({ const Value t63961[] = {Value(0.0), Value(std::floor(sideY_31769)), Value(std::floor(tw_31770)), Value(std::floor(th_31771))}; invoke(t63960, NM(1009), SITE(39925), t63961, uint32_t(4)); }); }), NM(594), SITE(39926)); double W__32365 = std::floor(tw_31770);
double X_32366 = 0.0;
{ Value y_32373 = add(roof4_31973, Value(8.0));
for (; less(y_32373, Value(Y12_32351), 0); (void)(y_32373 = add(y_32373, Value(3.0)))) {
{
double py3_32374 = Jround(((th_31771 - 2.0) - (num(y_32373) * kE_31772)));
if ((py3_32374 < 0.0)) {
break;
}
{ double x_32375 = std::floor((num(w_31764) * 0.54));
for (; ({ double t63964 = x_32375; (t63964 > X_32366); }); (x_32375 = (x_32375 - 1.0))) {
{
double px3_32376 = Jround(((tw_31770 / 2.0) + (x_32375 * kE_31772)));
if (((px3_32376 < W__32365) && less(element(e_32364, ((((py3_32374 * W__32365) + px3_32376) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_32366 = x_32375);
break;
}
}
}
} }
}
} }
(void)(X_32366 = ({ double t63966 = ({ const double t63965 = X_32366; truthy(t63965) ? t63965 : (num(w_31764) * 0.3); }); Jmin(t63966, (num(w_31764) * 0.5)); }));
double H5_32367 = num(({ const Value t63967 = global(NM(39), SITE(39927)); ({ Arr* t63968 = array(1); spread(t63968, top2_32354); const Value t63968r = invoke(t63967, NM(252), SITE(39928), t63968->a, uint32_t(t63968->n)); keep(t63968); t63968r; }); }));
Box* run9_32368 = box(Value(0.0)); Box* best2_32369 = box(Value(0.0)); Box* end_32370 = box(Value(0.0));
(void)({ const Value t63969 = top2_32354; ({ const Value t63970[] = {Value(function(w3993, "", 2, {roof4_31973, Value(H5_32367), Value(reinterpret_cast<uint64_t>(run9_32368), 0), top2_32354, Value(dz_32358), Value(reinterpret_cast<uint64_t>(best2_32369), 0), Value(reinterpret_cast<uint64_t>(end_32370), 0)}, 2))}; invoke(t63969, NM(12), SITE(39929), t63970, uint32_t(1)); }); });
bool covered2_32371 = less(best2_32369->v, Value(70.0), 1); double wide3_32372 = (num(w_31764) * 0.54);
(void)f3989(Value((z0_32356 + 1.0)), (-wide3_32372), wide3_32372, y02_32350, Value(Y12_32351), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762, V3_31802, len_31766);
(void)f3989(Value((z1_32357 - 1.0)), (-wide3_32372), wide3_32372, y02_32350, Value(Y12_32351), Value(1.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762, V3_31802, len_31766);
for (Walk t63971((covered2_32371 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t63971.next();) { Value s2_32379 = t63971.now();
{
double x_32380 = (num(s2_32379) * (X_32366 - 2.0)); Value q2_32381 = listed({listed({Value(x_32380), Value(y02_32350), Value(0.0)}), listed({Value(x_32380), Value(y02_32350), len_31766}), listed({Value(x_32380), Value(Y12_32351), len_31766}), listed({Value(x_32380), Value(Y12_32351), Value(0.0)})});
for (Walk t63972(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t63972.next();) { Value i_32382 = t63972.now();
(void)({ Value t63975 = element(q2_32381, i_32382); Value t63976 = ({ Value t63973 = element(element(q2_32381, i_32382), 2.0); f3915(t63973, element(element(q2_32381, i_32382), 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); }); f3917(t63975, t63976, Value(0.25), 0.0, listed({({ const Value t63974 = s2_32379; truthy(t63974) ? t63974 : Value(1.0); }), Value(0.0), Value(0.0)}), V3_31802, len_31766); });
}
}
}
if (covered2_32371) {
{ double i_32383 = (({ Value t63978 = end_32370->v; (num(t63978) - (num(best2_32369->v) / dz_32358)); }) + 1.0);
for (; ({ double t63979 = i_32383; less(Value(t63979), end_32370->v, 0); }); (i_32383 = (i_32383 + 1.0))) {
{
Value a2_32384 = element(top2_32354, i_32383); Value b_32385 = element(top2_32354, (i_32383 + 1.0)); Value l_32386 = listed({listed({Value((-X_32366)), a2_32384, Value((i_32383 * dz_32358))}), listed({Value(X_32366), a2_32384, Value((i_32383 * dz_32358))}), listed({Value(X_32366), b_32385, Value(((i_32383 * dz_32358) + dz_32358))}), listed({Value((-X_32366)), a2_32384, Value((i_32383 * dz_32358))}), listed({Value(X_32366), b_32385, Value(((i_32383 * dz_32358) + dz_32358))}), listed({Value((-X_32366)), b_32385, Value(((i_32383 * dz_32358) + dz_32358))})});
for (Walk t63980(l_32386); t63980.next();) { Value p_32387 = t63980.now();
(void)({ Value t63982 = ({ Value t63981 = element(p_32387, 2.0); f3915(t63981, Value((num(element(p_32387, 1.0)) - 2.5)), kS_31768, S37_31760, sideY_31769, TT_31762); }); f3917(p_32387, t63982, Value(0.25), 0.0, listed({Value(0.0), Value(1.0), Value(0.0)}), V3_31802, len_31766); });
}
}
} }
}
}
}
}
}
Value shine3_31999 = listed({Value((18.0 / S37_31760)), Value(((S37_31760 - 6.0) / TT_31762))}); Value rod2_32000 = listed({Value((32.0 / S37_31760)), Value(((S37_31760 - 6.0) / TT_31762))}); Value out__32001 = Value(function(w3994, "out_", 4, {}, 2)); Value back4_32003 = Value(function(w3998, "back4", 1, {Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762)}, 2));
for (Walk t63983(({ const Value t63984 = get(E2_31755, NM(848), SITE(39930)); truthy(t63984) ? t63984 : Value(array()); })); t63983.next();) { Value g_32405 = t63983.now();
for (Walk t63985((truthy(get(g_32405, NM(817), SITE(39931))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t63985.next();) { Value s2_32406 = t63985.now();
{
Value k_32407 = ({ const Value t63986 = get(g_32405, NM(107), SITE(39932)); !t63986.none() ? t63986 : Value(1.0); }); Value R3_32408 = ({ const Value t63987 = get(g_32405, NM(6), SITE(39933)); ({ const Value t63988[] = {Value(function(w3999, "", 1, {s2_32406}, 2))}; invoke(t63987, NM(41), SITE(39934), t63988, uint32_t(1)); }); });
{ double i_32414 = 0.0;
for (; ({ double t63990 = i_32414; (t63990 < (num(lengthOf(R3_32408, SITE(39935))) - 1.0)); }); (i_32414 = (i_32414 + 1.0))) {
for (Walk t63991(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_32406, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_32406))), Value(0.0), Value(0.0)})})})); t63991.next();) { const Value t63992 = listOf(t63991.now()); Value a2_32415 = element(t63992, 0.0); Value b_32416 = element(t63992, 1.0); Value n4_32417 = element(t63992, 2.0);
{
Value q2_32418 = listed({element(element(R3_32408, i_32414), a2_32415), element(element(R3_32408, i_32414), b_32416), element(element(R3_32408, (i_32414 + 1.0)), b_32416), element(element(R3_32408, (i_32414 + 1.0)), a2_32415)}); double u_32419 = ({ Value t63993 = element(element(q2_32418, 3.0), 2.0); (num(t63993) - num(element(element(q2_32418, 0.0), 2.0))); }); double y_32420 = ({ Value t63994 = element(element(q2_32418, 3.0), 1.0); (num(t63994) - num(element(element(q2_32418, 0.0), 1.0))); });
if (truthy(({ const Value t63995 = get(g_32405, NM(525), SITE(39936)); !truthy(t63995) ? t63995 : Value(!truthy(a2_32415)); }))) {
(void)f3997(q2_32418, Value(0.0), n4_32417, back4_32003, 1.0, out__32001, shine3_31999, V3_31802, len_31766);
} else {
(void)({ Value t64000 = (truthy(get(g_32405, NM(681), SITE(39937))) ? Value(0.25) : k_32407); Value t64001 = (truthy(get(g_32405, NM(681), SITE(39939))) ? ({ const Value t63996 = n4_32417; ({ const Value t63997[] = {Value(function(w4000, "", 1, {}, 2))}; invoke(t63996, NM(41), SITE(39938), t63997, uint32_t(1)); }); }) : (truthy(element(n4_32417, 2.0)) ? ({ const Value t63998[] = {listed({Value(0.0), Value(((-u_32419) * num(element(n4_32417, 2.0)))), Value((y_32420 * num(element(n4_32417, 2.0))))})}; call(G.norm_3156, undefined, t63998, uint32_t(1)); }) : n4_32417)); f3997(q2_32418, t64000, t64001, ({ const Value t63999 = get(g_32405, NM(681), SITE(39940)); !truthy(t63999) ? t63999 : Value(function(w4001, "", 0, {rod2_32000}, 2)); }), MISSING, out__32001, shine3_31999, V3_31802, len_31766); });
}
}
}
} }
(void)({ Value t64005 = ({ const Value t64002 = R3_32408; ({ const Value t64003[] = {Value((-1.0))}; invoke(t64002, NM(6), SITE(39941), t64003, uint32_t(1)); }); }); Value t64006 = (truthy(get(g_32405, NM(681), SITE(39942))) ? Value(0.25) : k_32407); Value t64007 = listed({Value(0.0), Value((truthy(get(g_32405, NM(681), SITE(39943))) ? 0.001 : 1.0)), Value(0.0)}); f3997(t64005, t64006, t64007, ({ const Value t64004 = get(g_32405, NM(681), SITE(39944)); !truthy(t64004) ? t64004 : Value(function(w4002, "", 0, {rod2_32000}, 2)); }), MISSING, out__32001, shine3_31999, V3_31802, len_31766); });
}
}
}
if (truthy(get(E2_31755, NM(1698), SITE(39945)))) {
{
Value M__32422 = ({ Obj* t64008 = object(3); t64008->put(NM(32), Value(20.0)); t64008->put(NM(155), Value(13.0)); copyInto(t64008, get(E2_31755, NM(1698), SITE(39946))); Value{t64008}; });
(void)({ const Value t64010 = M__32422; Value t64009 = get(t64010, NM(0), SITE(39947)); if (t64009.none()) { t64009 = Value((({ double t64014 = ({ Value t64013 = f3920(Value(({ Value t64011 = get(M__32422, NM(33), SITE(39949)); (num(t64011) - (num(get(M__32422, NM(155), SITE(39950))) * 0.3)); })), E2_31755); (num(t64013) * num(({ const Value t64012[] = {get(E2_31755, NM(418), SITE(39951)), Value((num(get(M__32422, NM(74), SITE(39952))) / num(len_31766)))}; call(G.line4_3155, undefined, t64012, uint32_t(2)); }))); }); (t64014 + (num(get(M__32422, NM(32), SITE(39953))) / 2.0)); }) + 2.0)); set(t64010, NM(0), t64009, SITE(39948)); } t64009; });
double N8_32423 = 14.0; Value own9_32424 = ({ const Value t64015 = get(M__32422, NM(99), SITE(39954)); !truthy(t64015) ? t64015 : listed({Value((45.0 / S37_31760)), Value(((S37_31760 - 6.0) / TT_31762))}); }); Value k_32425 = (truthy(own9_32424) ? Value(5.0) : ({ const Value t64016 = get(M__32422, NM(107), SITE(39955)); !t64016.none() ? t64016 : Value(1.0); })); Value d_32426 = ({ const Value t64017 = get(M__32422, NM(755), SITE(39956)); truthy(t64017) ? t64017 : Value(9.0); }); Value foot7_32427 = ({ const Value t64019 = get(M__32422, NM(161), SITE(39957)); !t64019.none() ? t64019 : Value(({ Value t64018 = get(M__32422, NM(33), SITE(39958)); (num(t64018) - (num(get(M__32422, NM(155), SITE(39959))) * 0.3)); })); }); Value rim4_32428 = Value(function(w4003, "rim4", 3, {Value(N8_32423), M__32422}, 2)); double in__32429 = (({ Value t64021 = f3920(foot7_32427, E2_31755); (num(t64021) * num(({ const Value t64020[] = {get(E2_31755, NM(418), SITE(39960)), Value((num(get(M__32422, NM(74), SITE(39961))) / num(len_31766)))}; call(G.line4_3155, undefined, t64020, uint32_t(2)); }))); }) - 3.0);
for (Walk t64022(listed({Value(1.0), Value((-1.0))})); t64022.next();) { Value s2_32438 = t64022.now();
{
Value m4_32439 = Value(function(w4005, "m4", 1, {s2_32438}, 2)); Value L2_32440 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_32426) * 0.35))}), listed({Value(0.86), Value((num(d_32426) * 0.75))}), listed({Value(0.55), d_32426})});
{ double t_32444 = 0.0;
for (; (t_32444 < N8_32423); (t_32444 = (t_32444 + 1.0))) {
{

{ double i_32448 = 0.0;
for (; (i_32448 < 3.0); (i_32448 = (i_32448 + 1.0))) {
{
Value l_32449 = listed({listed({Value(t_32444), Value(i_32448)}), listed({Value((t_32444 + 1.0)), Value(i_32448)}), listed({Value((t_32444 + 1.0)), Value((i_32448 + 1.0))}), listed({Value(t_32444), Value((i_32448 + 1.0))})}); Value q2_32450 = ({ const Value t64025 = l_32449; ({ const Value t64026[] = {Value(function(w4007, "", 1, {m4_32439, rim4_32428, L2_32440, s2_32438}, 2))}; invoke(t64025, NM(41), SITE(39962), t64026, uint32_t(1)); }); }); Value ns_32451 = ({ const Value t64027 = l_32449; ({ const Value t64028[] = {Value(function(w4008, "", 1, {s2_32438, Value(N8_32423)}, 2))}; invoke(t64027, NM(41), SITE(39963), t64028, uint32_t(1)); }); });
for (Walk t64029((truthy(({ const Value t64030[] = {element(q2_32450, 0.0), element(q2_32450, 1.0), element(q2_32450, 2.0), ({ double t64031 = (t_32444 + 0.5); f4006(Value(t64031), Value(i_32448), s2_32438, N8_32423); })}; call(out__32001, undefined, t64030, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t64029.next();) { Value e_32456 = t64029.now();
(void)({ Value t64033 = element(q2_32450, e_32456); Value t64034 = (equal(k_32425, Value(5.0)) ? ({ const Value t64032 = own9_32424; truthy(t64032) ? t64032 : shine3_31999; }) : listed({Value(0.0), Value(0.0)})); Value t64035 = (equal(k_32425, Value(5.0)) ? Value(0.0) : k_32425); f3917(t64033, t64034, t64035, 0.0, element(ns_32451, e_32456), V3_31802, len_31766); });
}
}
} }
for (Walk t64036(listed({listed({Value(1.0), Value(0.0), k_32425, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4009, "", 1, {s2_32438, M__32422, Value(S37_31760), Value(TT_31762)}, 2))}), listed({Value(0.55), d_32426, k_32425, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t64036.next();) { const Value t64037 = listOf(t64036.now()); Value f3_32458 = element(t64037, 0.0); Value dz_32459 = element(t64037, 1.0); Value kk_32460 = element(t64037, 2.0); Value n4_32461 = element(t64037, 3.0); Value uv_32462 = element(t64037, 4.0);
{
Value q2_32463 = ({ const Value t64040 = listed({listed({get(M__32422, NM(0), SITE(39964)), get(M__32422, NM(33), SITE(39965)), add(get(M__32422, NM(74), SITE(39966)), dz_32459)}), ({ const Value t64038[] = {f3_32458, dz_32459, Value(t_32444)}; call(rim4_32428, undefined, t64038, uint32_t(3)); }), ({ const Value t64039[] = {f3_32458, dz_32459, Value((t_32444 + 1.0))}; call(rim4_32428, undefined, t64039, uint32_t(3)); })}); ({ const Value t64041[] = {m4_32439}; invoke(t64040, NM(41), SITE(39967), t64041, uint32_t(1)); }); }); Value e_32464 = (equal(f3_32458, Value(0.84)) ? null : Value((equal(f3_32458, Value(1.0)) ? 0.0 : 3.0))); Value ns_32465 = listed({n4_32461, (equal(e_32464, null) ? n4_32461 : f4006(Value(t_32444), e_32464, s2_32438, N8_32423)), (equal(e_32464, null) ? n4_32461 : f4006(Value((t_32444 + 1.0)), e_32464, s2_32438, N8_32423))}); Value w3_32466 = (truthy(({ Arr* t64042 = array(2); spread(t64042, q2_32463); t64042->push(n4_32461); const Value t64042r = call(out__32001, undefined, t64042->a, uint32_t(t64042->n)); keep(t64042); t64042r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t64043(w3_32466); t64043.next();) { Value i_32467 = t64043.now();
(void)({ Value t64046 = element(q2_32463, i_32467); Value t64047 = (truthy(uv_32462) ? ({ const Value t64044[] = {element(q2_32463, i_32467)}; call(uv_32462, undefined, t64044, uint32_t(1)); }) : (equal(kk_32460, Value(5.0)) ? ({ const Value t64045 = own9_32424; truthy(t64045) ? t64045 : shine3_31999; }) : listed({Value(0.0), Value(0.0)}))); Value t64048 = (equal(kk_32460, Value(5.0)) ? Value(0.0) : kk_32460); f3917(t64046, t64047, t64048, 0.0, element(ns_32465, i_32467), V3_31802, len_31766); });
}
}
}
}
} }
double x12_32441 = ({ Value t64049 = get(M__32422, NM(0), SITE(39968)); (num(t64049) - (num(get(M__32422, NM(32), SITE(39969))) * 0.3)); }); Value th__32442 = ({ const Value t64050 = get(M__32422, NM(967), SITE(39970)); truthy(t64050) ? t64050 : Value(3.0); });
if ((x12_32441 > in__32429)) {
(void)({ Value t64051 = listed({f4005(listed({Value(in__32429), foot7_32427, add(get(M__32422, NM(74), SITE(39971)), Value(1.0))}), s2_32438), f4005(listed({Value(x12_32441), foot7_32427, add(get(M__32422, NM(74), SITE(39972)), Value(1.0))}), s2_32438), f4005(listed({Value(x12_32441), add(foot7_32427, th__32442), add(get(M__32422, NM(74), SITE(39973)), Value(1.0))}), s2_32438), f4005(listed({Value(in__32429), add(foot7_32427, th__32442), add(get(M__32422, NM(74), SITE(39974)), Value(1.0))}), s2_32438)}); Value t64052 = (truthy(own9_32424) ? Value(3.0) : k_32425); f3997(t64051, t64052, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__32001, shine3_31999, V3_31802, len_31766); });
(void)({ Value t64055 = listed({f4005(listed({Value(in__32429), add(foot7_32427, th__32442), add(get(M__32422, NM(74), SITE(39975)), Value(1.0))}), s2_32438), f4005(listed({Value(x12_32441), add(foot7_32427, th__32442), add(get(M__32422, NM(74), SITE(39976)), Value(1.0))}), s2_32438), f4005(listed({Value(x12_32441), add(foot7_32427, th__32442), ({ Value t64053 = get(M__32422, NM(74), SITE(39977)); add(t64053, Value((num(d_32426) * 0.7))); })}), s2_32438), f4005(listed({Value(in__32429), add(foot7_32427, th__32442), ({ Value t64054 = get(M__32422, NM(74), SITE(39978)); add(t64054, Value((num(d_32426) * 0.7))); })}), s2_32438)}); Value t64056 = (truthy(own9_32424) ? Value(3.0) : k_32425); f3997(t64055, t64056, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__32001, shine3_31999, V3_31802, len_31766); });
(void)({ Value t64061 = listed({f4005(listed({Value(in__32429), foot7_32427, ({ Value t64057 = get(M__32422, NM(74), SITE(39979)); add(t64057, Value((num(d_32426) * 0.7))); })}), s2_32438), f4005(listed({Value(x12_32441), foot7_32427, ({ Value t64058 = get(M__32422, NM(74), SITE(39980)); add(t64058, Value((num(d_32426) * 0.7))); })}), s2_32438), f4005(listed({Value(x12_32441), add(foot7_32427, th__32442), ({ Value t64059 = get(M__32422, NM(74), SITE(39981)); add(t64059, Value((num(d_32426) * 0.7))); })}), s2_32438), f4005(listed({Value(in__32429), add(foot7_32427, th__32442), ({ Value t64060 = get(M__32422, NM(74), SITE(39982)); add(t64060, Value((num(d_32426) * 0.7))); })}), s2_32438)}); Value t64062 = (truthy(own9_32424) ? Value(3.0) : k_32425); f3997(t64061, t64062, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__32001, shine3_31999, V3_31802, len_31766); });
}
}
}
}
}
for (Walk t64063(({ Arr* t64064 = array(2); t64064->push(get(E2_31755, NM(550), SITE(39983))); spread(t64064, ({ const Value t64065 = get(E2_31755, NM(22), SITE(39984)); truthy(t64065) ? t64065 : Value(array()); })); Value{t64064}; })); t64063.next();) { Value g_32468 = t64063.now();
if (truthy(g_32468)) {
{
const Value t64068 = listOf(({ const Value t64066 = get(g_32468, NM(0), SITE(39985)); ({ const Value t64067[] = {Value(function(w4010, "", 1, {side7_31754}, 2))}; invoke(t64066, NM(41), SITE(39986), t64067, uint32_t(1)); }); })); Value z0_32469 = element(t64068, 0.0); Value z1_32470 = element(t64068, 1.0); double X_32471 = (num(get(g_32468, NM(32), SITE(39987))) / 2.0); Value y02_32472 = get(g_32468, NM(33), SITE(39988)); Value y12_32473 = ({ Value t64069 = get(g_32468, NM(33), SITE(39989)); add(t64069, get(g_32468, NM(93), SITE(39990))); }); Value box10_32474 = listed({listed({listed({Value((-X_32471)), y02_32472, z0_32469}), listed({Value(X_32471), y02_32472, z0_32469}), listed({Value(X_32471), y12_32473, z0_32469}), listed({Value((-X_32471)), y12_32473, z0_32469}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_32471)), y12_32473, z0_32469}), listed({Value(X_32471), y12_32473, z0_32469}), listed({Value(X_32471), y12_32473, z1_32470}), listed({Value((-X_32471)), y12_32473, z1_32470}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_32471), y02_32472, z1_32470}), listed({Value((-X_32471)), y02_32472, z1_32470}), listed({Value((-X_32471)), y12_32473, z1_32470}), listed({Value(X_32471), y12_32473, z1_32470}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_32471), y02_32472, z0_32469}), listed({Value(X_32471), y02_32472, z1_32470}), listed({Value(X_32471), y12_32473, z1_32470}), listed({Value(X_32471), y12_32473, z0_32469}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_32471)), y02_32472, z1_32470}), listed({Value((-X_32471)), y02_32472, z0_32469}), listed({Value((-X_32471)), y12_32473, z0_32469}), listed({Value((-X_32471)), y12_32473, z1_32470}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t64070(box10_32474); t64070.next();) { const Value t64071 = listOf(t64070.now()); Value a2_32476 = element(t64071, 0.0); Value b_32477 = element(t64071, 1.0); Value e_32478 = element(t64071, 2.0); Value d_32479 = element(t64071, 3.0); Value nn_32480 = element(t64071, 4.0); Value how_32481 = element(t64071, 5.0);
for (Walk t64072(listed({a2_32476, b_32477, e_32478, a2_32476, e_32478, d_32479})); t64072.next();) { Value p_32482 = t64072.now();
if (({ Value t64073 = get(g_32468, NM(107), SITE(39991)); !equal(t64073, ({ 0.0; undefined; })); })) {
(void)({ Value t64074 = listed({Value(0.0), Value(0.0)}); f3917(p_32482, t64074, get(g_32468, NM(107), SITE(39992)), 0.0, nn_32480, V3_31802, len_31766); });
} else {
(void)({ Value t64077 = (equal(how_32481, Value(1.0)) ? ({ Value t64075 = element(p_32482, 0.0); f3916(t64075, element(p_32482, 1.0), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); }) : (equal(how_32481, Value(2.0)) ? ({ double t64076 = (-num(element(p_32482, 0.0))); f3916(Value(t64076), element(p_32482, 1.0), Value(1.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); }) : listed({Value(0.0), Value(0.0)}))); double t64078 = ((equal(how_32481, Value(1.0)) || equal(how_32481, Value(2.0))) ? 0.0 : 1.0); f3917(p_32482, t64077, Value(t64078), (equal(how_32481, Value(1.0)) ? 1.0 : (equal(how_32481, Value(2.0)) ? 2.0 : 0.0)), nn_32480, V3_31802, len_31766); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t64080 = ({ const Value t64079 = hood_31782->v; !truthy(t64079) ? t64079 : Hd_31783; }); !truthy(t64080) ? t64080 : liftH_31796; }))) {
{
Value m3_32483 = get(hood_31782->v, NM(191), SITE(39993));
(void)(hood_31782->v = made(SHAPE(588), {Value(((-((num(len_31766) / 2.0) - num(m3_32483))) / 100.0)), Value((num(get(hood_31782->v, NM(161), SITE(39994))) / 100.0)), ({ const Value t64081 = get(get(E2_31755, NM(1696), SITE(39995)), NM(508), SITE(39996)); !t64081.none() ? t64081 : Value(0.24); }), ({ const Value t64082 = get(get(E2_31755, NM(1696), SITE(39997)), NM(603), SITE(39998)); truthy(t64082) ? t64082 : Value(0.0); }), ({ const Value t64083 = global(NM(126), SITE(39999)); ({ const Value t64084[] = {made(SHAPE(9), {Value(std::floor(((num(m3_32483) - 2.0) / 5.0)))}), Value(function(w4013, "", 2, {Value(reinterpret_cast<uint64_t>(topH_31798), 0), len_31766, m3_32483, liftH_31796, Ol_31774}, 2))}; invoke(t64083, NM(127), SITE(40000), t64084, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_31782->v)) {
{
double m3_32490 = (num(get(hood_31782->v, NM(191), SITE(40001))) / 100.0); double y02_32491 = f4014(get(hood_31782->v, NM(191), SITE(40002)), len_31766, Ol_31774);
double a2_32493 = 0.34;
while (((a2_32493 > 0.15) && (f4015(a2_32493, m3_32490, y02_32491, hood_31782, len_31766, Ol_31774) > 0.37))) {
(void)(a2_32493 = (a2_32493 - 0.02));
}
while (((a2_32493 < 1.3) && (f4015(a2_32493, m3_32490, y02_32491, hood_31782, len_31766, Ol_31774) < 0.13))) {
(void)(a2_32493 = (a2_32493 + 0.03));
}
(void)(hood_31782->v = made(SHAPE(589), {Value((-((num(len_31766) / 200.0) - m3_32490))), Value(((y02_32491 + a2_32493) - 0.34))}));
}
}
}
if (truthy(({ Value t64086; t64086 = ({ const Value t64087 = get(E2_31755, NM(1700), SITE(40003)); if (t64087.none()) goto L64085; get(t64087, NM(772), SITE(40004)); }); L64085: t64086; }))) {
(void)(hood_31782->v = made(SHAPE(590), {Value((({ Value t64088 = element(get(get(E2_31755, NM(1700), SITE(40005)), NM(772), SITE(40006)), 0.0); (num(t64088) - (num(len_31766) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_31755, NM(1700), SITE(40007)), NM(772), SITE(40008)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t64089 = element(get(get(E2_31755, NM(1700), SITE(40009)), NM(772), SITE(40010)), 2.0); truthy(t64089) ? t64089 : Value(0.0); })) / 100.0))}));
}
Value tex2_31804 = ({ const Value t64090 = gl_31753; ({ const Value t64091[] = {Value(S37_31760), Value(TT_31762)}; invoke(t64090, NM(1283), SITE(40011), t64091, uint32_t(2)); }); });
(void)({ const Value t64092 = gl_31753; ({ const Value t64093[] = {tex2_31804, get(c2_31773, NM(1461), SITE(40012))}; invoke(t64092, NM(134), SITE(40013), t64093, uint32_t(2)); }); });

return made(SHAPE(591), {({ const Value t64094 = gl_31753; ({ const Value t64095[] = {TX(2311), ({ const Value t64096[] = {V3_31802}; construct(global(NM(485), SITE(40014)), t64096, uint32_t(1)); })}; invoke(t64094, NM(1659), SITE(40015), t64095, uint32_t(2)); }); }), tex2_31804, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len_31766) / 100.0)), Value((num(w_31764) / 100.0)), Value((h4_31765 / 100.0)), Value(!!truthy(get(E2_31755, NM(605), SITE(40016)))), hood_31782->v, lid6_31797, ({ const Value t64097 = body3_31756; ({ const Value t64098[] = {Value(function(w4018, "", 1, {}, 2))}; invoke(t64097, NM(41), SITE(40017), t64098, uint32_t(1)); }); }), ({ const Value t64100 = ({ const Value t64099 = trim_31757->v; truthy(t64099) ? t64099 : body3_31756; }); ({ const Value t64101[] = {Value(function(w4019, "", 1, {}, 2))}; invoke(t64100, NM(41), SITE(40018), t64101, uint32_t(1)); }); }), f4016(note2_31777, (num(len_31766) / 200.0)), f4016(notef_31778, ((-num(len_31766)) / 200.0)), ({ const Value t64102 = get(side7_31754, NM(552), SITE(40019)); ({ const Value t64103[] = {Value(function(w4020, "", 1, {len_31766}, 2))}; invoke(t64102, NM(41), SITE(40020), t64103, uint32_t(1)); }); }), Value(function(w4021, "free", 0, {gl_31753, tex2_31804}, 2))});
}
// uH 102170
Value f3901(Value p_31842, Value xH_31788, double kH_31787, double S37_31760, double yH_31789, double zH_31785, double TT_31762) { 
return listed({Value((num(add(xH_31788, Value((num(element(p_31842, 0.0)) * kH_31787)))) / S37_31760)), Value(((yH_31789 - ((num(element(p_31842, 2.0)) - zH_31785) * kH_31787)) / TT_31762))});
}
Value w3901(const Call& c) { (void)c; const Value xH_31788 = c.fn->held_()[0]; const double kH_31787 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double yH_31789 = num(c.fn->held_()[3]); const double zH_31785 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]); return Value(f3901(c[0], xH_31788, kH_31787, S37_31760, yH_31789, zH_31785, TT_31762)); }
// function 102518
Value w3985(const Call& c) { (void)c;   const double zH_31785 = num(c.fn->held_()[0]); const Value Ol_31774 = c.fn->held_()[1]; const Value len_31766 = c.fn->held_()[2];  const Value t64518 = listOf(c[0]); Value y_32279 = element(t64518, 0.0); Value e_32280 = element(t64518, 1.0); 
return listed({add(Value(zH_31785), y_32279), add(f3902(add(Value(zH_31785), y_32279), Ol_31774, len_31766), e_32280), Value((num(f3902(add(Value(zH_31785), y_32279), Ol_31774, len_31766)) - 2.0))});
}
// folk2 103251
Value f4049(Value P14_32614, Value x_32615, Value y_32616, double s2_32617, Value coat3_32618, Value skin2_32619, Value hair_32620, Value face4_32621) { Globals& G = *now_; if (missing(s2_32617)) s2_32617 = 1.0; if (missing(coat3_32618)) coat3_32618 = TX(2304); if (missing(skin2_32619)) skin2_32619 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_32620)) hair_32620 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face4_32621)) face4_32621 = Value(false); 
if (truthy(get(get(P14_32614, NM(80), SITE(40373)), NM(514), SITE(40374)))) {
return undefined;
}
Value d_32622 = glue({TX(2295), ({ const Value t64912[] = {Value((num(x_32615) - (22.0 * s2_32617)))}; call(G.N4_3159, undefined, t64912, uint32_t(1)); }), TX(25), ({ const Value t64913[] = {Value((num(y_32616) - (38.0 * s2_32617)))}; call(G.N4_3159, undefined, t64913, uint32_t(1)); }), TX(2312), ({ const Value t64914[] = {Value((num(x_32615) - (23.0 * s2_32617)))}; call(G.N4_3159, undefined, t64914, uint32_t(1)); }), TX(25), ({ const Value t64915[] = {Value((num(y_32616) - (20.0 * s2_32617)))}; call(G.N4_3159, undefined, t64915, uint32_t(1)); }), TX(183), ({ const Value t64916[] = {Value((num(x_32615) - (12.0 * s2_32617)))}; call(G.N4_3159, undefined, t64916, uint32_t(1)); }), TX(25), ({ const Value t64917[] = {Value((num(y_32616) - (16.0 * s2_32617)))}; call(G.N4_3159, undefined, t64917, uint32_t(1)); }), TX(183), x_32615, TX(25), ({ const Value t64918[] = {Value((num(y_32616) - (15.0 * s2_32617)))}; call(G.N4_3159, undefined, t64918, uint32_t(1)); }), TX(2312), ({ const Value t64919[] = {add(x_32615, Value((12.0 * s2_32617)))}; call(G.N4_3159, undefined, t64919, uint32_t(1)); }), TX(25), ({ const Value t64920[] = {Value((num(y_32616) - (16.0 * s2_32617)))}; call(G.N4_3159, undefined, t64920, uint32_t(1)); }), TX(183), ({ const Value t64921[] = {add(x_32615, Value((23.0 * s2_32617)))}; call(G.N4_3159, undefined, t64921, uint32_t(1)); }), TX(25), ({ const Value t64922[] = {Value((num(y_32616) - (20.0 * s2_32617)))}; call(G.N4_3159, undefined, t64922, uint32_t(1)); }), TX(183), ({ const Value t64923[] = {add(x_32615, Value((22.0 * s2_32617)))}; call(G.N4_3159, undefined, t64923, uint32_t(1)); }), TX(25), ({ const Value t64924[] = {Value((num(y_32616) - (38.0 * s2_32617)))}; call(G.N4_3159, undefined, t64924, uint32_t(1)); }), TX(2297)});
(void)({ const Value t64925 = P14_32614; ({ const Value t64926[] = {d_32622, coat3_32618}; invoke(t64925, NM(154), SITE(40375), t64926, uint32_t(2)); }); });
(void)({ const Value t64927 = P14_32614; ({ const Value t64928[] = {d_32622, Value((num(y_32616) - (38.0 * s2_32617))), Value((num(y_32616) - (14.0 * s2_32617))), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t64927, NM(192), SITE(40376), t64928, uint32_t(4)); }); });
(void)({ const Value t64929 = P14_32614; ({ const Value t64930[] = {({ const Value t64931[] = {Value((num(x_32615) - (4.0 * s2_32617))), Value((num(y_32616) - (18.0 * s2_32617))), add(x_32615, Value((4.0 * s2_32617))), Value((num(y_32616) - (8.0 * s2_32617))), Value(2.0)}; call(G.bx_3162, undefined, t64931, uint32_t(5)); }), skin2_32619}; invoke(t64929, NM(154), SITE(40377), t64930, uint32_t(2)); }); });
(void)({ const Value t64932 = P14_32614; ({ const Value t64933[] = {({ const Value t64934[] = {x_32615, y_32616, Value((8.0 * s2_32617)), Value((10.6 * s2_32617))}; call(G.ov_3163, undefined, t64934, uint32_t(4)); }), (truthy(face4_32621) ? skin2_32619 : hair_32620)}; invoke(t64932, NM(154), SITE(40378), t64933, uint32_t(2)); }); });
if (truthy(face4_32621)) {
(void)({ const Value t64935 = P14_32614; ({ const Value t64936[] = {glue({TX(2295), ({ const Value t64937[] = {Value((num(x_32615) - (8.4 * s2_32617)))}; call(G.N4_3159, undefined, t64937, uint32_t(1)); }), TX(25), ({ const Value t64938[] = {add(y_32616, Value((1.0 * s2_32617)))}; call(G.N4_3159, undefined, t64938, uint32_t(1)); }), TX(2312), ({ const Value t64939[] = {Value((num(x_32615) - (9.0 * s2_32617)))}; call(G.N4_3159, undefined, t64939, uint32_t(1)); }), TX(25), ({ const Value t64940[] = {add(y_32616, Value((14.0 * s2_32617)))}; call(G.N4_3159, undefined, t64940, uint32_t(1)); }), TX(183), ({ const Value t64941[] = {add(x_32615, Value((9.0 * s2_32617)))}; call(G.N4_3159, undefined, t64941, uint32_t(1)); }), TX(25), ({ const Value t64942[] = {add(y_32616, Value((14.0 * s2_32617)))}; call(G.N4_3159, undefined, t64942, uint32_t(1)); }), TX(183), ({ const Value t64943[] = {add(x_32615, Value((8.4 * s2_32617)))}; call(G.N4_3159, undefined, t64943, uint32_t(1)); }), TX(25), ({ const Value t64944[] = {add(y_32616, Value((1.0 * s2_32617)))}; call(G.N4_3159, undefined, t64944, uint32_t(1)); }), TX(2312), ({ const Value t64945[] = {add(x_32615, Value((5.0 * s2_32617)))}; call(G.N4_3159, undefined, t64945, uint32_t(1)); }), TX(25), ({ const Value t64946[] = {add(y_32616, Value((6.0 * s2_32617)))}; call(G.N4_3159, undefined, t64946, uint32_t(1)); }), TX(183), ({ const Value t64947[] = {Value((num(x_32615) - (5.0 * s2_32617)))}; call(G.N4_3159, undefined, t64947, uint32_t(1)); }), TX(25), ({ const Value t64948[] = {add(y_32616, Value((6.0 * s2_32617)))}; call(G.N4_3159, undefined, t64948, uint32_t(1)); }), TX(183), ({ const Value t64949[] = {Value((num(x_32615) - (8.4 * s2_32617)))}; call(G.N4_3159, undefined, t64949, uint32_t(1)); }), TX(25), ({ const Value t64950[] = {add(y_32616, Value((1.0 * s2_32617)))}; call(G.N4_3159, undefined, t64950, uint32_t(1)); }), TX(2297)}), hair_32620}; invoke(t64935, NM(154), SITE(40379), t64936, uint32_t(2)); }); });
} else {
(void)({ const Value t64951 = P14_32614; ({ const Value t64952[] = {({ const Value t64953[] = {x_32615, Value((num(y_32616) - (8.6 * s2_32617))), Value((4.6 * s2_32617)), Value((3.0 * s2_32617))}; call(G.ov_3163, undefined, t64953, uint32_t(4)); }), skin2_32619}; invoke(t64951, NM(154), SITE(40380), t64952, uint32_t(2)); }); });
}
return undefined;
}
// function 105206
Value w4071(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32700 = c.fn->held_()[0];   
(void)({ const Value t65279 = P14_32700; ({ const Value t65280[] = {({ const Value t65281[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx_3162, undefined, t65281, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t65279, NM(154), SITE(40527), t65280, uint32_t(2)); }); });
return undefined;
}
// glyph 131069
double f4191(Value x_33565, Value i_33566, double px3_33567, Value py2_33568, double k_33569, Value dist_33570, Value o_33571) { Globals& G = *now_; if (missing(o_33571)) o_33571 = Value(object()); 
Value a2_33572 = element(G.ART_1119, i_33566); Value q2_33573 = ({ const Value t67295 = get(a2_33572, NM(1740), SITE(41589)); !t67295.none() ? t67295 : get(a2_33572, NM(507), SITE(41590)); }); Value nose_33574 = add(q2_33573, Value(({ double t67297 = (num(get(a2_33572, NM(507), SITE(41591))) - num(q2_33573)); (t67297 * num(({ const Value t67296 = get(o_33571, NM(971), SITE(41592)); truthy(t67296) ? t67296 : Value(0.0); }))); })));
(void)({ double t67299 = (px3_33567 - (num(nose_33574) * k_33569)); f1558(x_33565, i_33566, Value(t67299), py2_33568, Value(k_33569), ({ Obj* t67298 = object(2); t67298->put(NM(516), Value((num(dist_33570) / num(get(element(get(a2_33572, NM(552), SITE(41593)), 0.0), NM(97), SITE(41594)))))); copyInto(t67298, o_33571); Value{t67298}; })); });
return (num(lengthOf(a2_33572, SITE(41595))) * k_33569);
}
// function 139429
Value w4267(const Call& c) { Globals& G = *now_; (void)c;   const Value k_33980 = c.fn->held_()[0];  Value c2_33989 = c[0]; 
return Value((({ Value t68032 = get(c2_33989, NM(78), SITE(42266)); equal(t68032, get(element(G.KITS_161, k_33980), NM(31), SITE(42267))); }) && !truthy(get(c2_33989, NM(1804), SITE(42268)))));
}
// unswap 139278
Value w4336(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_33823 = c.fn->held_()[6];  Value s2_34175 = c[0]; Value id_34176 = c[1]; 
(void)({ const Value t68570[] = {s2_34175}; call(free4_33862, undefined, t68570, uint32_t(1)); });
Value c2_34177 = ({ const Value t68571[] = {s2_34175, id_34176}; call(own8_33837->v, undefined, t68571, uint32_t(2)); });
(void)({ const Value t68572[] = {({ const Value t68584 = ({ const Value t68580 = ({ const Value t68577 = ({ const Value t68576 = ({ Value t68574; t68574 = ({ const Value t68575 = c2_34177; if (t68575.none()) goto L68573; get(t68575, NM(359), SITE(42796)); }); L68573: t68574; }); !truthy(t68576) ? t68576 : get(c2_34177, NM(422), SITE(42797)); }); !truthy(t68577) ? t68577 : Value(!truthy(get(c2_34177, NM(1818), SITE(42798)))); }); !truthy(t68580) ? t68580 : Value(({ Value t68579 = get(c2_34177, NM(892), SITE(42799)); less(t68579, ({ const Value t68578[] = {s2_34175}; call(stamp3_33836->v, undefined, t68578, uint32_t(1)); }), 2); })); }); !truthy(t68584) ? t68584 : Value(!truthy(({ Value t68582; t68582 = ({ const Value t68583 = get(c2_34177, NM(1804), SITE(42800)); if (t68583.none()) goto L68581; get(t68583, NM(37), SITE(42801)); }); L68581: t68582; }))); }), TX(2631)}; call(need3_33833, undefined, t68572, uint32_t(2)); });
(void)({ const Value t68585[] = {Value(!truthy(get(c2_34177, NM(1850), SITE(42802)))), TX(2645)}; call(need3_33833, undefined, t68585, uint32_t(2)); });
(void)({ const Value t68586[] = {Value(less(lengthOf(f4292(s2_34175), SITE(42803)), Value(2.0), 0)), TX(2737)}; call(need3_33833, undefined, t68586, uint32_t(2)); });
(void)({ const Value t68587[] = {Value(less(get(s2_34175, NM(1849), SITE(42804)), Value(0.0), 1)), TX(2749)}; call(need3_33833, undefined, t68587, uint32_t(2)); });
double p_34178 = (truthy(f4297(c2_34177)) ? 0.0 : G.GASKETS_4121);
(void)({ const Value t68588[] = {s2_34175, Value(p_34178)}; call(cash3_33831->v, undefined, t68588, uint32_t(2)); });
if (truthy(p_34178)) {
(void)({ const Value t68589[] = {s2_34175, Value((-p_34178)), TX(2742)}; call(pay2_33830->v, undefined, t68589, uint32_t(3)); });
}
(void)({ const Value t68592 = ({ const Value t68590 = get(s2_34175, NM(1825), SITE(42805)); ({ const Value t68591[] = {Value(function(w4337, "", 1, {c2_34177}, 2))}; invoke(t68590, NM(4), SITE(42806), t68591, uint32_t(1)); }); }); set(s2_34175, NM(1825), t68592, SITE(42807)); t68592; });
(void)({ const Value t68593 = made(SHAPE(653), {TX(2562), TX(643), Value((truthy(f4297(c2_34177)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_34177, NM(1804), t68593, SITE(42808)); t68593; });
(void)({ const Value t68594 = get(K_33823, NM(1868), SITE(42809)); ({ const Value t68595[] = {s2_34175, id_34176}; invoke(t68594, NM(1869), SITE(42810), t68595, uint32_t(2)); }); });
return undefined;
}
// function 139298
Value w4340(const Call& c) { (void)c;   const Value e_34182 = c.fn->held_()[0];  Value x_34185 = c[0]; 
return Value(!equal(x_34185, e_34182));
}
// prace 140086
Value w4414(const Call& c) { Globals& G = *now_; (void)c;   const Value r_34398 = c.fn->held_()[0]; const Value q2_34397 = c.fn->held_()[1];   
return glue({({ const Value t69262[] = {({ const Value t69263[] = {r_34398}; call(G.he_4194, undefined, t69263, uint32_t(1)); })}; call(G.cap2_4196, undefined, t69262, uint32_t(1)); }), TX(2846), ({ const Value t69264[] = {r_34398}; call(G.his_4195, undefined, t69264, uint32_t(1)); }), TX(2847), ({ const Value t69265[] = {r_34398}; call(G.he_4194, undefined, t69265, uint32_t(1)); }), TX(2848), ({ const Value t69266[] = {get(get(q2_34397, NM(192), SITE(43349)), NM(1934), SITE(43350))}; call(G.money_4132, undefined, t69266, uint32_t(1)); }), TX(2849)});
}
// function 141395
Value w4477(const Call& c) { (void)c;     Value x_34634 = c[0]; 
return element(x_34634, 1.0);
}
// function 141458
Value w4480(const Call& c) { (void)c;     Value x_34649 = c[0]; 
return get(x_34649, NM(86), SITE(44261));
}
// function 142267
Value w4584(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34929 = c.fn->held_()[0];  Value c2_34977 = c[0]; 
return ({ const Value t71598[] = {s2_34929, ({ Obj* t71599 = object(1); copyInto(t71599, c2_34977); Value{t71599}; })}; call(G.guard_4343, undefined, t71598, uint32_t(2)); });
}
// function 143008
Value w4610(const Call& c) { Globals& G = *now_; (void)c;   const Value w_35072 = c.fn->held_()[0]; const Value h4_35073 = c.fn->held_()[1]; const Value lo_35082 = c.fn->held_()[2]; const Value up6_35081 = c.fn->held_()[3]; const Value d_35077 = c.fn->held_()[4]; const Value wet6_35079 = c.fn->held_()[5]; const Value t_35075 = c.fn->held_()[6]; const Value where_35076 = c.fn->held_()[7]; const double g_35084 = num(c.fn->held_()[8]); const Value dim6_35083 = c.fn->held_()[9]; const Value s2_35074 = c.fn->held_()[10];  Value p2_35090 = c[0]; 
(void)({ const Value t71884 = p2_35090; ({ const Value t71885[] = {Value(0.0), Value(0.0), w_35072, h4_35073, ({ const Value t71886 = p2_35090; ({ const Value t71887[] = {Value(0.0), Value(0.0), Value(0.0), h4_35073, listed({Value(0.0), ({ const Value t71888[] = {lo_35082}; call(G.css8_4363, undefined, t71888, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t71889[] = {up6_35081}; call(G.css8_4363, undefined, t71889, uint32_t(1)); })})}; invoke(t71886, NM(192), SITE(45900), t71887, uint32_t(6)); }); }), Value(0.0)}; invoke(t71884, NM(97), SITE(45901), t71885, uint32_t(6)); }); });
if ((less(d_35077, Value(0.35), 0) && !truthy(wet6_35079))) {
{ double n3_35091 = 0.0;
for (; (n3_35091 < 9.0); (n3_35091 = (n3_35091 + 1.0))) {
(void)({ const Value t71891 = p2_35090; ({ const Value t71892[] = {Value(((Jmod((n3_35091 * 37.0), 100.0) / 100.0) * num(w_35072))), Value((num(h4_35073) * (0.55 + (Jmod((n3_35091 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3481), Value(({ double t71894 = ((0.35 - num(d_35077)) * 2.0); (t71894 * (0.6 + (0.4 * std::sin(({ double t71893 = (num(t_35075) * 2.0); (t71893 + n3_35091); }))))); })), TX(74)}), Value(0.0)}; invoke(t71891, NM(97), SITE(45902), t71892, uint32_t(6)); }); });
} }
}
{ double n3_35092 = 0.0;
for (; (n3_35092 < 3.0); (n3_35092 = (n3_35092 + 1.0))) {
{
double a2_35093 = ((Jmod(({ double t71897 = (n3_35092 * 0.41); (t71897 + ({ double t71896 = (num(t_35075) * 0.006); (t71896 * (1.0 + (n3_35092 * 0.3))); })); }), 1.4) - 0.2) * num(w_35072));
for (Walk t71898(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t71898.next();) { const Value t71899 = listOf(t71898.now()); Value x_35094 = element(t71899, 0.0); Value y_35095 = element(t71899, 1.0); Value r_35096 = element(t71899, 2.0);
(void)({ const Value t71900 = p2_35090; ({ const Value t71901[] = {add(Value(a2_35093), x_35094), add(Value((num(h4_35073) * (0.78 - (n3_35092 * 0.1)))), y_35095), r_35096, Value((num(r_35096) * 0.45)), ({ const Value t71902[] = {({ const Value t71903[] = {lo_35082, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_35077)))}; call(G.mixc9_4362, undefined, t71903, uint32_t(3)); }), Value(0.55)}; call(G.css8_4363, undefined, t71902, uint32_t(2)); }), Value(0.0)}; invoke(t71900, NM(586), SITE(45903), t71901, uint32_t(6)); }); });
}
}
} }
if (equal(where_35076, TX(2669))) {
{
(void)({ const Value t71904 = p2_35090; ({ const Value t71905[] = {glue({TX(2295), Value((num(w_35072) * 0.62)), TX(183), Value(g_35084), TX(2390), Value((num(h4_35073) * 0.55)), TX(1751), Value((num(w_35072) * 0.8)), TX(183), Value((num(h4_35073) * 0.7)), TX(1751), w_35072, TX(183), Value((num(h4_35073) * 0.56)), TX(2390), Value(g_35084), TX(3404)}), f4608(listed({Value(120.0), Value(84.0), Value(70.0)}), d_35077), Value(0.0)}; invoke(t71904, NM(755), SITE(45904), t71905, uint32_t(3)); }); });
(void)({ const Value t71906 = p2_35090; ({ const Value t71907[] = {Value((num(w_35072) * 0.74)), Value((num(h4_35073) * 0.36)), Value(0.1), Value(0.12), (less(d_35077, Value(0.4), 0) ? TX(3482) : f4608(listed({Value(70.0), Value(80.0), Value(88.0)}), d_35077)), Value(0.0)}; invoke(t71906, NM(97), SITE(45905), t71907, uint32_t(6)); }); });
(void)({ const Value t71908 = p2_35090; ({ const Value t71909[] = {glue({TX(2295), Value((num(w_35072) * 0.2)), TX(183), Value(g_35084), TX(1501), Value((num(w_35072) * 0.1)), TX(183), Value((num(h4_35073) * 0.5)), TX(183), Value(((num(w_35072) * 0.2) + (0.01 * std::sin(num(t_35075))))), TX(183), Value((num(h4_35073) * 0.82)), TX(1501), Value((num(w_35072) * 0.3)), TX(183), Value((num(h4_35073) * 0.5)), TX(183), Value((num(w_35072) * 0.24)), TX(183), Value(g_35084), TX(3404)}), f4608(listed({Value(74.0), Value(98.0), Value(62.0)}), d_35077), Value(0.0)}; invoke(t71908, NM(755), SITE(45906), t71909, uint32_t(3)); }); });
{ double a2_35097 = 0.0;
for (; less(Value(a2_35097), w_35072, 0); (void)(a2_35097 = (a2_35097 + 0.075))) {
(void)({ const Value t71911 = p2_35090; ({ const Value t71912[] = {Value(a2_35097), Value((g_35084 - 0.02)), Value(0.062), Value(({ double t71913 = (num(h4_35073) * 0.2); (t71913 + (Jmod((a2_35097 * 40.0), 3.0) * 0.004)); })), f4608(listed({Value(128.0), Value(112.0), Value(92.0)}), d_35077), Value(0.0)}; invoke(t71911, NM(97), SITE(45907), t71912, uint32_t(6)); }); });
} }
(void)({ const Value t71914 = p2_35090; ({ const Value t71915[] = {Value(0.0), Value(0.0), w_35072, Value(g_35084), f4608(listed({Value(126.0), Value(120.0), Value(108.0)}), d_35077), Value(0.0)}; invoke(t71914, NM(97), SITE(45908), t71915, uint32_t(6)); }); });
if (!equal(get(s2_35074, NM(2025), SITE(45909)), Value(false))) {
(void)f4612(p2_35090, g_35084, equal(get(s2_35074, NM(2025), SITE(45910)), TX(2563)), dim6_35083);
}
if (truthy(get(s2_35074, NM(1412), SITE(45911)))) {
(void)({ const Value t71916[] = {p2_35090, Value((num(w_35072) * 0.6)), Value((g_35084 * 0.38)), Value(0.135), get(s2_35074, NM(1412), SITE(45912)), get(s2_35074, NM(896), SITE(45913))}; call(G.wreck_6024, undefined, t71916, uint32_t(6)); });
}
if ((!equal(get(s2_35074, NM(2025), SITE(45914)), Value(false)) && less(d_35077, Value(0.35), 0))) {
(void)({ const Value t71917 = p2_35090; ({ const Value t71918[] = {Value(0.2), Value((g_35084 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t71917, NM(280), SITE(45915), t71918, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t71919(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t71919.next();) { const Value t71920 = listOf(t71919.now()); Value a2_35099 = element(t71920, 0.0); Value b_35100 = element(t71920, 1.0); Value z_35101 = element(t71920, 2.0);
{
(void)({ const Value t71921 = p2_35090; ({ const Value t71922[] = {Value((num(a2_35099) * num(w_35072))), Value(g_35084), Value((num(b_35100) * num(w_35072))), Value(((num(z_35101) * num(h4_35073)) - g_35084)), f4608(({ const Value t71924 = ({ Value t71923 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t71923, double(i32((num(a2_35099) * 4.0)) | i32(0.0))); }); truthy(t71924) ? t71924 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_35077), Value(0.0)}; invoke(t71921, NM(97), SITE(45916), t71922, uint32_t(6)); }); });
{ double y_35102 = (g_35084 + 0.07);
for (; ({ double t71926 = y_35102; (t71926 < ((num(z_35101) * num(h4_35073)) - 0.06)); }); (void)(y_35102 = (y_35102 + 0.12))) {
{ double u2_35103 = ((num(a2_35099) * num(w_35072)) + 0.04);
for (; ({ double t71928 = u2_35103; (t71928 < ((num(add(a2_35099, b_35100)) * num(w_35072)) - 0.05)); }); (void)(u2_35103 = (u2_35103 + 0.09))) {
(void)({ const Value t71929 = p2_35090; ({ const Value t71930[] = {Value(u2_35103), Value(y_35102), Value(0.04), Value(0.06), (truthy(({ const bool t71932 = less(d_35077, Value(0.45), 0); !t71932 ? Value(t71932) : Value(Jmod(double(i32(({ double t71931 = (u2_35103 * 97.0); (t71931 + (y_35102 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3482) : f4608(listed({Value(64.0), Value(76.0), Value(86.0)}), d_35077)), Value(0.0)}; invoke(t71929, NM(97), SITE(45917), t71930, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t71933 = p2_35090; ({ const Value t71934[] = {Value(0.0), Value(0.0), w_35072, Value(g_35084), f4608(listed({Value(92.0), Value(96.0), Value(98.0)}), d_35077), Value(0.0)}; invoke(t71933, NM(97), SITE(45918), t71934, uint32_t(6)); }); });
(void)({ const Value t71935 = p2_35090; ({ const Value t71936[] = {Value(0.0), Value((g_35084 - 0.012)), w_35072, Value(0.024), f4608(listed({Value(150.0), Value(150.0), Value(146.0)}), d_35077), Value(0.0)}; invoke(t71935, NM(97), SITE(45919), t71936, uint32_t(6)); }); });
double u_35098 = (Jmod(num(t_35075), 23.0) / 6.0);
if ((u_35098 < 1.0)) {
(void)({ const Value t71937 = p2_35090; ({ const Value t71938[] = {({ Value t71939 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t71939, Jmod(std::floor((num(t_35075) / 23.0)), 4.0)); }), ({ const Value t71940[] = {Value((-0.7)), add(w_35072, Value(0.2)), Value(u_35098)}; call(G.mix11_3702, undefined, t71940, uint32_t(3)); }), Value((g_35084 * 0.35)), Value(0.15), made(SHAPE(743), {Value(Jmod(std::floor((num(t_35075) / 23.0)), 2.0)), Value(1.0), Value(((-u_35098) * 50.0)), Value(less(d_35077, Value(0.4), 0))})}; invoke(t71937, NM(898), SITE(45920), t71938, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t71942 = get(s2_35074, NM(1115), SITE(45921)); !truthy(t71942) ? t71942 : Value(({ Value t71941 = get(get(s2_35074, NM(1115), SITE(45922)), NM(93), SITE(45923)); !equal(t71941, ({ 0.0; undefined; })); })); }))) {
{
double u_35104 = ((num(t_35075) - num(get(get(s2_35074, NM(1115), SITE(45924)), NM(93), SITE(45925)))) / 7.0);
if (((u_35104 > 0.0) && (u_35104 < 1.0))) {
(void)({ const Value t71943 = p2_35090; ({ const Value t71944[] = {get(get(s2_35074, NM(1115), SITE(45926)), NM(78), SITE(45927)), ({ const Value t71945[] = {add(w_35072, Value(0.1)), Value((-0.8)), Value(u_35104)}; call(G.mix11_3702, undefined, t71945, uint32_t(3)); }), Value((g_35084 * 0.12)), Value(0.17), made(SHAPE(744), {({ const Value t71946 = get(get(s2_35074, NM(1115), SITE(45928)), NM(990), SITE(45929)); truthy(t71946) ? t71946 : Value(0.0); }), Value(1.0), Value((u_35104 * 40.0)), Value(1.0), Value(less(d_35077, Value(0.4), 0))})}; invoke(t71943, NM(898), SITE(45930), t71944, uint32_t(5)); }); });
}
}
}
if (equal(wet6_35079, Value(1.0))) {
{ double n3_35105 = 0.0;
for (; (n3_35105 < 34.0); (n3_35105 = (n3_35105 + 1.0))) {
{
double a2_35106 = ((Jmod((n3_35105 * 61.0), 100.0) / 100.0) * num(w_35072)); double b_35107 = (num(h4_35073) - Jmod(({ double t71948 = ((Jmod((n3_35105 * 37.0), 100.0) / 100.0) * num(h4_35073)); (t71948 + (num(t_35075) * 2.6)); }), num(h4_35073)));
(void)({ const Value t71949 = p2_35090; ({ const Value t71950[] = {listed({listed({Value(a2_35106), Value(b_35107)}), listed({Value((a2_35106 - 0.008)), Value((b_35107 - 0.05))})}), TX(3483), Value(0.004)}; invoke(t71949, NM(156), SITE(45931), t71950, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_35079, Value(2.0))) {
{ double n3_35108 = 0.0;
for (; (n3_35108 < 34.0); (n3_35108 = (n3_35108 + 1.0))) {
{
double a2_35109 = Jmod(({ double t71953 = ((Jmod((n3_35108 * 61.0), 100.0) / 100.0) * num(w_35072)); (t71953 + (0.03 * std::sin(({ double t71952 = (num(t_35075) * 0.8); (t71952 + n3_35108); })))); }), num(w_35072)); double b_35110 = (num(h4_35073) - Jmod(({ double t71955 = ((Jmod((n3_35108 * 37.0), 100.0) / 100.0) * num(h4_35073)); (t71955 + ({ double t71954 = (num(t_35075) * 0.22); (t71954 * (1.0 + (Jmod(n3_35108, 3.0) * 0.2))); })); }), num(h4_35073)));
(void)({ const Value t71956 = p2_35090; ({ const Value t71957[] = {Value(a2_35109), Value(b_35110), Value(0.012), Value(0.012), TX(3484), Value(0.0)}; invoke(t71956, NM(97), SITE(45932), t71957, uint32_t(6)); }); });
}
} }
}
if (equal(wet6_35079, Value(3.0))) {
(void)({ const Value t71958 = p2_35090; ({ const Value t71959[] = {Value(0.0), Value(0.0), w_35072, h4_35073, ({ const Value t71960[] = {({ const Value t71961[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_35077}; call(G.mixc9_4362, undefined, t71961, uint32_t(3)); }), Value(0.62)}; call(G.css8_4363, undefined, t71960, uint32_t(2)); }), Value(0.0)}; invoke(t71958, NM(97), SITE(45933), t71959, uint32_t(6)); }); });
}
if (equal(wet6_35079, Value(2.0))) {
(void)({ const Value t71962 = p2_35090; ({ const Value t71963[] = {Value(0.0), Value(0.0), w_35072, Value((g_35084 * 0.5)), f4608(listed({Value(232.0), Value(238.0), Value(242.0)}), d_35077), Value(0.0)}; invoke(t71962, NM(97), SITE(45934), t71963, uint32_t(6)); }); });
}
return undefined;
}
// function 143794
Value w4687(const Call& c) { (void)c;   const Value P14_35360 = c.fn->held_()[0];  Value p2_35376 = c[0]; 
return ({ const Value t72501 = p2_35376; ({ const Value t72502[] = {Value((-0.05)), Value(0.0), add(get(get(get(P14_35360, NM(6), SITE(46305)), NM(503), SITE(46306)), NM(32), SITE(46307)), Value(0.1)), Value(0.05), TX(3618)}; invoke(t72501, NM(97), SITE(46308), t72502, uint32_t(5)); }); });
}
// function 144108
Value w4703(const Call& c) { Globals& G = *now_; (void)c;   const Value y_35439 = c.fn->held_()[0]; const double v_35438 = num(c.fn->held_()[1]);  Value p2_35445 = c[0]; 
(void)({ const Value t72641 = p2_35445; ({ const Value t72642[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t72641, NM(281), SITE(46395), t72642, uint32_t(3)); }); });
(void)({ const Value t72643[] = {p2_35445, Value(Jmax(0.14, (num(y_35439) - 0.035))), Value((0.4 + (0.4 * v_35438)))}; call(G.jack_3722, undefined, t72643, uint32_t(3)); });
(void)({ const Value t72644[] = {p2_35445, Value(Jmax(0.14, (num(y_35439) - 0.035)))}; call(G.wood3_4417, undefined, t72644, uint32_t(2)); });
return undefined;
}
// at 144196
Value w4733(const Call& c) { (void)c;   const Value at11_35517 = c.fn->held_()[0]; const Value a2_35515 = c.fn->held_()[1]; const Value c2_35501 = c.fn->held_()[2]; const double T1_35516 = num(c.fn->held_()[3]); const Value y02_35511 = c.fn->held_()[4]; const double y12_35512 = num(c.fn->held_()[5]); const bool swap3_35507 = truthy(c.fn->held_()[6]); const Value X_35510 = c.fn->held_()[7]; const double end_35513 = num(c.fn->held_()[8]); const double mx_35514 = num(c.fn->held_()[9]); const Value up6_35509 = c.fn->held_()[10]; const Value i1_35505 = c.fn->held_()[11]; const Value i2_35506 = c.fn->held_()[12];  Value t_35533 = c[0]; 
if (less(t_35533, Value(8.7), 0)) {
return f4726(t_35533, T1_35516, y02_35511, y12_35512, swap3_35507, X_35510, end_35513, c2_35501, mx_35514, up6_35509, i1_35505, i2_35506);
}
Value q2_35534 = ({ const Value t72788 = a2_35515; ({ const Value t72789[] = {t_35533}; invoke(t72788, NM(6), SITE(46470), t72789, uint32_t(1)); }); });
for (Walk t72790(get(q2_35534, NM(2050), SITE(46471))); t72790.next();) { Value m3_35535 = t72790.now();
if (equal(get(m3_35535, NM(877), SITE(46472)), TX(2701))) {
(void)({ const Value t72791 = get(c2_35501, NM(877), SITE(46473)); set(m3_35535, NM(877), t72791, SITE(46474)); t72791; });
}
}
return q2_35534;
}
// function 145004
Value w4791(const Call& c) { (void)c;     Value p2_35732 = c[0]; 
return ({ const Value t73316 = p2_35732; ({ const Value t73317[] = {Value(0.19), Value(0.79), Value(function(w4792, "", 1, {}, 2))}; invoke(t73316, NM(404), SITE(46750), t73317, uint32_t(3)); }); });
}
// function 145367
Value w4815(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_35846 = c.fn->held_()[0];  Value p2_35859 = c[0]; 
(void)({ const Value t73591 = p2_35859; ({ const Value t73592[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t73591, NM(280), SITE(46912), t73592, uint32_t(5)); }); });
(void)({ const Value t73593 = p2_35859; ({ const Value t73594[] = {Value(0.0), Value(0.0), Value(0.14), TX(3811), Value(0.0)}; invoke(t73593, NM(80), SITE(46913), t73594, uint32_t(5)); }); });
(void)({ const Value t73595 = p2_35859; ({ const Value t73596[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t73597[] = {up6_35846}; call(G.css10_4500, undefined, t73597, uint32_t(1)); }), Value(0.0)}; invoke(t73595, NM(80), SITE(46914), t73596, uint32_t(5)); }); });
return undefined;
}
// function 145508
Value w4838(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35928 = c[0]; 
(void)({ const Value t73857 = p2_35928; ({ const Value t73858[] = {TX(3847), Value(0.17), Value(0.06), Value(0.2), ({ const Value t73859[] = {TX(3843)}; call(dim6_35845, undefined, t73859, uint32_t(1)); })}; invoke(t73857, NM(93), SITE(47032), t73858, uint32_t(5)); }); });
return undefined;
}
// function 146124
Value w4864(const Call& c) { (void)c;     Value p3_36031 = c[0]; 
(void)({ const Value t74329 = p3_36031; ({ const Value t74330[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(3941), Value(1.0), Value(0.02)}; invoke(t74329, NM(97), SITE(47270), t74330, uint32_t(7)); }); });
(void)({ const Value t74331 = p3_36031; ({ const Value t74332[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(197), Value(1.0), Value(0.02)}; invoke(t74331, NM(97), SITE(47271), t74332, uint32_t(7)); }); });
{ double n3_36032 = 0.0;
for (; (n3_36032 < 4.0); (n3_36032 = (n3_36032 + 1.0))) {
(void)({ const Value t74334 = p3_36031; ({ const Value t74335[] = {Value((0.06 + (n3_36032 * 0.06))), Value(0.06), Value(0.014), TX(2428), Value(0.0)}; invoke(t74334, NM(80), SITE(47272), t74335, uint32_t(5)); }); });
} }
return undefined;
}
// at 147550
Value w4990(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_36334 = num(c.fn->held_()[0]); const Value X_36333 = c.fn->held_()[1]; const Value G14_36332 = c.fn->held_()[2]; const Value d_36330 = c.fn->held_()[3]; const double x02_36335 = num(c.fn->held_()[4]);  Value t_36339 = c[0]; 
Value run9_36340 = ({ const Value t75226[] = {t_36339, Value(0.6), Value(dead2_36334)}; call(G.on6_4565, undefined, t75226, uint32_t(3)); }); double u_36341 = (truthy(run9_36340) ? 1.0 : 0.0); Value bad_36342 = ({ const Value t75227[] = {t_36339, Value((dead2_36334 - 1.4)), Value(dead2_36334)}; call(G.on6_4565, undefined, t75227, uint32_t(3)); }); double hop2_36343 = Jmax(0.0, (1.0 - (std::fabs((num(t_36339) - dead2_36334)) * 7.0))); Value y_36344 = ({ Value t75228 = listed({listed({Value(0.0), add(X_36333, Value(0.1)), TX(743)}), listed({Value((dead2_36334 + 0.5)), add(X_36333, Value(0.1)), TX(48)}), listed({Value(11.0), add(X_36333, Value(0.1)), TX(969)})}); f4697(t_36339, TX(2701), t75228, made(SHAPE(171), {Value((-1.0))})); }); Value z_36345 = ({ Value t75229 = listed({listed({Value(0.0), add(X_36333, Value(0.85)), TX(772)}), listed({Value(3.4), add(X_36333, Value(0.85)), TX(797)}), listed({Value((dead2_36334 - 0.5)), add(X_36333, Value(0.85)), TX(48)}), listed({Value((dead2_36334 + 0.7)), add(X_36333, Value(0.85)), TX(907)}), listed({Value(11.0), add(X_36333, Value(0.85)), TX(773)})}); f4697(t_36339, TX(2615), t75229, made(SHAPE(171), {Value((-1.0))})); });
return made(SHAPE(805), {made(SHAPE(806), {({ const Value t75230[] = {t_36339, Value(6.0), Value(6.8)}; call(G.S19_4564, undefined, t75230, uint32_t(3)); }), run9_36340, Value(({ double t75231 = (u_36341 * (truthy(bad_36342) ? 0.018 : 0.006)); (t75231 * std::sin((num(t_36339) * (truthy(bad_36342) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_36343))}), listed({z_36345, y_36344}), made(SHAPE(807), {Value(({ Value t75234 = ({ const Value t75232[] = {t_36339, Value(1.6), Value(3.0)}; call(G.S19_4564, undefined, t75232, uint32_t(3)); }); (num(t75234) * (1.0 - num(({ const Value t75233[] = {t_36339, Value(11.0), Value(12.5)}; call(G.S19_4564, undefined, t75233, uint32_t(3)); })))); }))}), Value(function(w4991, "fx", 2, {t_36339, Value(dead2_36334), G14_36332, d_36330, bad_36342}, 2)), listed({Value(function(w4992, "", 1, {t_36339, Value(x02_36335)}, 2))})});
}
// function 147724
Value w5052(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36543 = c[0]; 
return ({ const Value t75522[] = {p2_36543, Value(1.0)}; call(G.shadesOn_4571, undefined, t75522, uint32_t(2)); });
}
// wheels 148127
Value f5135(Value c2_36858) { 
const Value t76126 = c2_36858; needObject(t76126); Value G14_36859 = get(t76126, NM(398), SITE(48384)); Value n3_36860 = get(G14_36859, NM(513), SITE(48385)); Value w_36861 = get(G14_36859, NM(330), SITE(48386)); Value up6_36862 = ({ const Value t76127 = get(c2_36858, NM(603), SITE(48387)); !t76127.none() ? t76127 : Value((equal(get(c2_36858, NM(877), SITE(48388)), TX(2707)) ? 0.5 : 0.2)); }); Value hx7_36863 = get(w_36861, NM(0), SITE(48389)); Value hy2_36864 = add(up6_36862, get(w_36861, NM(97), SITE(48390))); Value r_36865 = get(w_36861, NM(97), SITE(48391)); Value mx_36866 = ({ Value t76128 = add(hx7_36863, r_36865); add(t76128, Value((equal(get(c2_36858, NM(877), SITE(48392)), TX(2707)) ? 0.3 : 0.22))); }); Value pose3_36867 = (equal(get(c2_36858, NM(877), SITE(48393)), TX(2707)) ? TX(166) : TX(4210)); double wait_36868 = ((num(hx7_36863) - (num(r_36865) * 2.0)) - 0.32);
bool one7_36869 = equal(get(G14_36859, NM(9), SITE(48394)), TX(1209)); bool marta_36870 = equal(get(c2_36858, NM(877), SITE(48395)), TX(2707)); double from3_36871 = 3.02; Value light4_36872 = (truthy(get(G14_36859, NM(1140), SITE(48396))) ? TX(4129) : TX(4117)); Value gun_36873 = made(SHAPE(95), {TX(4210), TX(3782)}); double CLICK_36874 = 4.62;
return made(SHAPE(758), {TX(2863), listed({add(hx7_36863, Value(0.1)), Value((0.95 + (num(up6_36862) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_36858, NM(877), SITE(48397)), TX(2863)})}), ({ Arr* t76129 = array(5); spread(t76129, (one7_36869 ? listed({listed({Value(0.03), TX(4211)})}) : ({ const Value t76130 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t76131[] = {Value(function(w5136, "", 1, {}, 2))}; invoke(t76130, NM(41), SITE(48398), t76131, uint32_t(1)); }); }))); t76129->push(listed({Value(1.3), light4_36872, Value((-2.0))})); t76129->push(listed({Value(1.4), TX(4088), Value((-2.0)), Value(0.4), Value((marta_36870 ? 2.18 : 2.97))})); t76129->push(listed({Value(2.95), TX(4129), Value((-7.0))})); spread(t76129, (marta_36870 ? listed({listed({Value(4.05), TX(4212)}), listed({Value(CLICK_36874), TX(4120)})}) : (one7_36869 ? listed({listed({Value((from3_36871 + 0.02)), TX(4211)})}) : ({ const Value t76132 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t76133[] = {Value(function(w5137, "", 1, {Value(from3_36871)}, 2))}; invoke(t76132, NM(41), SITE(48399), t76133, uint32_t(1)); }); })))); Value{t76129}; }), Value(function(w5138, "at", 1, {hx7_36863, Value(marta_36870), mx_36866, hy2_36864, r_36865, Value(wait_36868), Value(from3_36871), Value(one7_36869), c2_36858, pose3_36867, gun_36873, Value(CLICK_36874), up6_36862, n3_36860, G14_36859}, 0))});
}
Value w5135(const Call& c) { (void)c;  return Value(f5135(c[0])); }
// function 148332
Value w5195(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37074 = c[0]; 
return ({ const Value t76491[] = {p2_37074}; call(G.silencer_3732, undefined, t76491, uint32_t(1)); });
}
// talk2 149497
Value f5251(Value ctx_37321, Value st4_37322, Value id_37323) { Globals& G = *now_; 
Value q2_37324 = get(st4_37322, NM(1904), SITE(48792));
(void)({ const Value t76890[] = {G.soon_4672}; call(global(NM(1219), SITE(48793)), undefined, t76890, uint32_t(1)); });
if ((!truthy(q2_37324) || !truthy(ctx_37321))) {
return undefined;
}
(void)({ const Value t76891 = G.voice2_4670; ({ const Value t76892[] = {ctx_37321, get(st4_37322, NM(392), SITE(48794))}; invoke(t76891, NM(539), SITE(48795), t76892, uint32_t(2)); }); });
Value now3_37325 = call(G.clock3_4673, undefined, nullptr, uint32_t(0)); double rest5_37326 = (num(G.until_4671) - num(now3_37325)); double first3_37327 = Jmax(0.0, (-num(get(q2_37324, NM(93), SITE(48796)))));
if ((((rest5_37326 <= 0.0) || (rest5_37326 > 1.6)) || !truthy(get(get(G.voice2_4670, NM(171), SITE(48797)), NM(148), SITE(48798))))) {
(void)({ const Value t76893 = G.voice2_4670; invoke(t76893, NM(912), SITE(48799), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t76894 = ((rest5_37326 > first3_37327) && (rest5_37326 <= 1.6)); !t76894 ? Value(t76894) : get(get(G.voice2_4670, NM(171), SITE(48800)), NM(148), SITE(48801)); }))) {
{
(void)({ const double t76895 = Jmin(num(get(q2_37324, NM(93), SITE(48802))), ((-rest5_37326) - 0.12)); set(q2_37324, NM(93), Value(t76895), SITE(48803)); t76895; });
(void)(G.soon_4672 = ({ const Value t76896[] = {Value(function(w5253, "", 0, {st4_37322, q2_37324, id_37323}, 2)), Value(((rest5_37326 + 0.12) * 1000.0))}; call(global(NM(999), SITE(48804)), undefined, t76896, uint32_t(2)); }));
}
} else {
(void)f5252(first3_37327, id_37323, st4_37322, q2_37324);
}
return undefined;
}
// farOf 467
Value w5524(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38217 = c[0]; 
return ({ Value t79853 = ({ Value t79852 = ({ Value t79851 = ({ const Value t79849[] = {q2_38217}; call(G.base_39, undefined, t79849, uint32_t(1)); }); add(t79851, Value(({ double t79850 = G.LANE_32; (t79850 * (num(get(q2_38217, NM(191), SITE(51787))) - 1.0)); }))); }); add(t79852, Value(G.HALF_34)); }); add(t79853, get(q2_38217, NM(305), SITE(51788))); });
}
// live 2246
Value w5715(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_39114 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value oilP2_39113 = c.fn->held_()[3]; const Value volt2_39118 = c.fn->held_()[4]; const Value ITAL_39126 = c.fn->held_()[5];  Value p_39260 = c[0]; Value S37_39261 = c[1]; Value D9_39262 = c[2]; Value v_39263 = c[3]; 
Value t_39264 = get(v_39263, NM(93), SITE(53676));
(void)({ const Value t82097 = listed({({ const Value t82092[] = {t_39264}; call(oilT2_39114, undefined, t82092, uint32_t(1)); }), ({ const Value t82093[] = {t_39264}; call(water5_39115, undefined, t82093, uint32_t(1)); }), ({ const Value t82094[] = {t_39264, D9_39262}; call(fuel2_39116, undefined, t82094, uint32_t(2)); }), ({ const Value t82095[] = {t_39264}; call(oilP2_39113, undefined, t82095, uint32_t(1)); }), ({ const Value t82096[] = {t_39264}; call(volt2_39118, undefined, t82096, uint32_t(1)); })}); ({ const Value t82098[] = {Value(function(w5716, "", 2, {p_39260, self}, 2))}; invoke(t82097, NM(12), SITE(53677), t82098, uint32_t(1)); }); });
(void)({ const Value t82099 = p_39260; ({ const Value t82100[] = {get(v_39263, NM(57), SITE(53678)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t82101 = v_39263; ({ const Value t82102[] = {TX(4859), TX(4872)}; invoke(t82101, NM(196), SITE(53679), t82102, uint32_t(2)); }); }), ({ Obj* t82103 = object(2); copyInto(t82103, ITAL_39126); t82103->put(NM(2400), Value(17.0)); Value{t82103}; })}; invoke(t82099, NM(2430), SITE(53680), t82100, uint32_t(6)); }); });
(void)({ const Value t82104 = p_39260; ({ const Value t82105[] = {get(v_39263, NM(867), SITE(53681)), Value((-28.0)), Value(54.0), Value(14.5), TX(4859), ({ Obj* t82106 = object(2); copyInto(t82106, ITAL_39126); t82106->put(NM(2400), Value(36.0)); Value{t82106}; })}; invoke(t82104, NM(2430), SITE(53682), t82105, uint32_t(6)); }); });
(void)({ const Value t82107 = p_39260; ({ const Value t82108[] = {get(v_39263, NM(2439), SITE(53683)), Value((-28.0)), Value(66.6), Value(6.8), TX(4860), made(SHAPE(1026), {Value(1.0), Value(36.0)})}; invoke(t82107, NM(60), SITE(53684), t82108, uint32_t(6)); }); });
(void)({ const Value t82109 = p_39260; ({ const Value t82110[] = {Value((-40.0)), Value(0.0), ({ const Value t82111 = p_39260; ({ const Value t82112[] = {S37_39261, get(v_39263, NM(28), SITE(53685))}; invoke(t82111, NM(1353), SITE(53686), t82112, uint32_t(2)); }); }), TX(4873), Value(82.0), Value(5.4), TX(4859), Value(18.0)}; invoke(t82109, NM(522), SITE(53687), t82110, uint32_t(8)); }); });
(void)({ const Value t82113 = p_39260; ({ const Value t82114[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(4874)}; invoke(t82113, NM(207), SITE(53688), t82114, uint32_t(4)); }); });
(void)({ const Value t82115 = p_39260; ({ const Value t82116[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(4875)}; invoke(t82115, NM(306), SITE(53689), t82116, uint32_t(5)); }); });
return undefined;
}
// function 3831
Value w5844(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40179 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40184 = c.fn->held_()[3]; const Value hub2_40185 = c.fn->held_()[4];  Value f3_40186 = c[0]; Value i_40187 = c[1]; 
const Value t84495 = listOf(element(get(self, NM(1121), SITE(55056)), i_40187)); Value X_40188 = element(t84495, 0.0); Value y_40189 = element(t84495, 1.0);
(void)({ const Value t84496 = p_40179; ({ const Value t84497[] = {X_40188, y_40189, ({ const Value t84498[] = {Value(((-56.0) + (112.0 * num(({ const Value t84499[] = {f3_40186, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84499, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84498, uint32_t(1)); }), TX(4826), Value(19.0), Value(2.4), N8_40184, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84496, NM(522), SITE(55057), t84497, uint32_t(9)); }); });
(void)({ const Value t84500 = p_40179; ({ const Value t84501[] = {X_40188, y_40189, Value(5.4), hub2_40185}; invoke(t84500, NM(207), SITE(55058), t84501, uint32_t(4)); }); });
return undefined;
}
// function 4058
Value w5868(const Call& c) { (void)c;   const Value p_40349 = c.fn->held_()[0];  const Value t84837 = listOf(c[0]); Value c2_40361 = element(t84837, 0.0); Value on13_40362 = element(t84837, 1.0); Value i_40363 = c[1]; 
return ({ const Value t84838 = p_40349; ({ const Value t84839[] = {Value(((-29.0) + (num(i_40363) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_40362) ? c2_40361 : TX(5094))}; invoke(t84838, NM(204), SITE(55256), t84839, uint32_t(6)); }); });
}
// live 5814
Value w5980(const Call& c) { (void)c; Value self = c.self;    Value p_41037 = c[0]; Value S37_41038 = c[1]; Value D9_41039 = c[2]; Value v_41040 = c[3]; 
(void)({ const Value t86616 = TX(5623); set(get(p_41037, NM(0), SITE(56388)), NM(49), t86616, SITE(56389)); t86616; });
{ double i_41041 = 0.0;
for (; (i_41041 < 40.0); (i_41041 = (i_41041 + 1.0))) {
if (truthy(({ const Value t86618 = v_41040; ({ const Value t86619[] = {Value(({ double t86620 = ((i_41041 + 0.5) / 40.0); (t86620 * num(get(S37_41038, NM(252), SITE(56390)))); }))}; invoke(t86618, NM(180), SITE(56391), t86619, uint32_t(1)); }); }))) {
{
Value u_41042 = ({ const Value t86621 = self; ({ const Value t86622[] = {Value((i_41041 / 40.0))}; invoke(t86621, NM(603), SITE(56392), t86622, uint32_t(1)); }); });
(void)({ const Value t86623 = get(p_41037, NM(0), SITE(56393)); ({ const Value t86624[] = {({ const Value t86625 = self; ({ const Value t86626[] = {Value((i_41041 / 40.0))}; invoke(t86625, NM(76), SITE(56394), t86626, uint32_t(1)); }); }), add(Value(10.0), u_41042), Value(3.4), Value((36.0 - num(u_41042)))}; invoke(t86623, NM(235), SITE(56395), t86624, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t86627 = p_41037; ({ const Value t86628[] = {get(v_41040, NM(57), SITE(56396)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t86629 = v_41040; ({ const Value t86630[] = {TX(5623), TX(5624)}; invoke(t86629, NM(196), SITE(56397), t86630, uint32_t(2)); }); }), TX(5625), made(SHAPE(1024), {Value(20.0)})}; invoke(t86627, NM(2438), SITE(56398), t86628, uint32_t(7)); }); });
(void)({ const Value t86631 = p_41037; ({ const Value t86632[] = {get(v_41040, NM(867), SITE(56399)), Value(4.0), Value((-32.0)), Value(24.0), TX(5623), TX(5625), made(SHAPE(1025), {Value(3.0), Value(50.0)})}; invoke(t86631, NM(2438), SITE(56400), t86632, uint32_t(7)); }); });
return undefined;
}
// turn 7540
Value w6127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_41748 = c[0]; Value rate_41749 = c[1]; 
Value q2_41750 = ({ const Value t88721 = get(self, NM(191), SITE(57908)); ({ const Value t88722[] = {key7_41748}; invoke(t88721, NM(147), SITE(57909), t88722, uint32_t(1)); }); });
if (!truthy(q2_41750)) {
{
double h4_41751 = 0.0;
for (Walk t88723(Value(toStr(key7_41748))); t88723.next();) { Value c2_41752 = t88723.now();
(void)(h4_41751 = double(i32(num(({ double t88726 = (h4_41751 * 31.0); add(Value(t88726), ({ const Value t88724 = c2_41752; ({ const Value t88725[] = {Value(0.0)}; invoke(t88724, NM(122), SITE(57910), t88725, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t88727 = get(self, NM(191), SITE(57911)); ({ const Value t88728[] = {key7_41748, (q2_41750 = made(SHAPE(1099), {Value((num(({ const Value t88729[] = {Value(h4_41751), Value(7.0)}; call(G.hash_29, undefined, t88729, uint32_t(2)); })) * 500.0)), get(self, NM(86), SITE(57912))}))}; invoke(t88727, NM(150), SITE(57913), t88728, uint32_t(2)); }); });
}
}
if (({ Value t88730 = get(q2_41750, NM(86), SITE(57914)); !equal(t88730, get(self, NM(86), SITE(57915))); })) {
{
(void)({ const Value t88731 = q2_41750; const Value t88733 = get(t88731, NM(81), SITE(57916)); const Value t88734 = add(t88733, Value((num(rate_41749) * num(get(self, NM(2273), SITE(57917)))))); set(t88731, NM(81), t88734, SITE(57918)); t88734; });
(void)({ Value t88736 = q2_41750; ({ const Value t88735 = get(self, NM(86), SITE(57919)); set(t88736, NM(86), t88735, SITE(57920)); t88735; }); });
}
}
return get(q2_41750, NM(81), SITE(57921));
}
// function 9780
Value w6269(const Call& c) { (void)c;   const Value c2_42371 = c.fn->held_()[0];  const Value t90161 = listOf(c[0]); Value x_42453 = element(t90161, 0.0); Value y_42454 = element(t90161, 1.0); Value e_42455 = c[1]; 
return ({ const Value t90162 = c2_42371; const Value t90163 = element(t90162, (truthy(e_42455) ? TX(87) : TX(88))); ({ const Value t90164[] = {x_42453, y_42454}; call(t90163, t90162, t90164, uint32_t(2)); }); });
}
// peakcable 11409
Value w6391(const Call& c) { Globals& G = *now_; (void)c;     Value K_43172 = c[0]; Value i_43173 = c[1]; Value T4_43174 = c[2]; 
Value P14_43175 = f89(K_43172, T4_43174, made(SHAPE(171), {Value((less(({ const Value t91995 = T4_43174; ({ const Value t91996[] = {Value(1.0)}; invoke(t91995, NM(97), SITE(60104), t91996, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_43176 = (215.0 + (60.0 * num(({ const Value t91997 = T4_43174; ({ const Value t91998[] = {Value(2.0)}; invoke(t91997, NM(97), SITE(60105), t91998, uint32_t(1)); }); })))); double W6_43177 = 230.0; double peak3_43178 = 330.0; Value l_43181 = Value(array());
{ double a3_43195 = (peak3_43178 - W6_43177);
for (; (a3_43195 <= ((peak3_43178 + W6_43177) + 0.1)); (void)(a3_43195 = (a3_43195 + (W6_43177 / 20.0)))) {
(void)({ const Value t92000 = l_43181; ({ const Value t92001[] = {listed({Value(a3_43195), Value(f6393(a3_43195, peak3_43178, W6_43177, h4_43176, i_43173, K_43172, P14_43175))})}; invoke(t92000, NM(5), SITE(60106), t92001, uint32_t(1)); }); });
} }
Value foot7_43182 = Value(array());
{ double a3_43196 = (peak3_43178 + W6_43177);
for (; (a3_43196 >= ((peak3_43178 - W6_43177) - 0.1)); (void)(a3_43196 = (a3_43196 - (W6_43177 / 6.0)))) {
(void)({ const Value t92003 = foot7_43182; ({ const Value t92004[] = {listed({Value(a3_43196), Value((f6392(Value(a3_43196), K_43172, i_43173, P14_43175) - 2.0))})}; invoke(t92003, NM(5), SITE(60107), t92004, uint32_t(1)); }); });
} }
(void)({ const Value t92005 = P14_43175; ({ const Value t92006[] = {({ Arr* t92007 = array(2); spread(t92007, l_43181); spread(t92007, foot7_43182); Value{t92007}; }), ({ const Value t92008 = K_43172; ({ const Value t92009[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t92008, NM(245), SITE(60108), t92009, uint32_t(2)); }); })}; invoke(t92005, NM(203), SITE(60109), t92006, uint32_t(2)); }); });
(void)({ const Value t92010 = P14_43175; ({ const Value t92011[] = {({ Arr* t92012 = array(5); t92012->push(listed({Value(peak3_43178), Value(f6393(peak3_43178, peak3_43178, W6_43177, h4_43176, i_43173, K_43172, P14_43175))})); spread(t92012, ({ const Value t92013 = l_43181; ({ const Value t92014[] = {Value(function(w6394, "", 1, {Value(peak3_43178)}, 2))}; invoke(t92013, NM(4), SITE(60110), t92014, uint32_t(1)); }); })); t92012->push(listed({Value((peak3_43178 + W6_43177)), Value((f6392(Value((peak3_43178 + W6_43177)), K_43172, i_43173, P14_43175) - 1.0))})); t92012->push(listed({Value((peak3_43178 + 60.0)), Value((f6392(Value((peak3_43178 + 60.0)), K_43172, i_43173, P14_43175) - 1.0))})); t92012->push(listed({Value((peak3_43178 + 26.0)), Value((h4_43176 * 0.5))})); Value{t92012}; }), Value(0.16)}; invoke(t92010, NM(210), SITE(60111), t92011, uint32_t(2)); }); });
Value v_43183 = Value(array());
{ double e_43198 = 0.0;
for (; (e_43198 < 16.0); (e_43198 = (e_43198 + 1.0))) {
{
double a3_43199 = (peak3_43178 + (((num(({ const Value t92016 = T4_43174; ({ const Value t92017[] = {Value(3.0), Value(e_43198)}; invoke(t92016, NM(97), SITE(60112), t92017, uint32_t(2)); }); })) - 0.5) * W6_43177) * 1.5)); double b_43200 = ({ double t92020 = f6393(a3_43199, peak3_43178, W6_43177, h4_43176, i_43173, K_43172, P14_43175); (t92020 * (0.35 + (0.6 * num(({ const Value t92018 = T4_43174; ({ const Value t92019[] = {Value(4.0), Value(e_43198)}; invoke(t92018, NM(97), SITE(60113), t92019, uint32_t(2)); }); }))))); });
if ((b_43200 > (f6392(Value(a3_43199), K_43172, i_43173, P14_43175) + 20.0))) {
(void)({ const Value t92021 = v_43183; ({ const Value t92022[] = {listed({listed({Value(a3_43199), Value(b_43200)}), listed({Value((a3_43199 + 2.0)), Value((b_43200 - 9.0))}), listed({Value((a3_43199 + (6.0 * (num(({ const Value t92023 = T4_43174; ({ const Value t92024[] = {Value(5.0), Value(e_43198)}; invoke(t92023, NM(97), SITE(60114), t92024, uint32_t(2)); }); })) - 0.3)))), Value((b_43200 - 20.0))})})}; invoke(t92021, NM(5), SITE(60115), t92022, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t92025 = P14_43175; ({ const Value t92026[] = {v_43183, ({ const Value t92027 = K_43172; ({ const Value t92028[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t92027, NM(188), SITE(60116), t92028, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P14_43175, NM(191), SITE(60117))))))}; invoke(t92025, NM(205), SITE(60118), t92026, uint32_t(3)); }); });
if (less(get(K_43172, NM(300), SITE(60119)), Value(0.3), 1)) {
(void)({ const Value t92029[] = {K_43172, P14_43175, ({ const Value t92030 = l_43181; ({ const Value t92031[] = {Value(function(w6395, "", 1, {K_43172, i_43173, P14_43175}, 2))}; invoke(t92030, NM(4), SITE(60120), t92031, uint32_t(1)); }); }), Value(function(w6396, "", 1, {T4_43174, K_43172, i_43173, P14_43175}, 2))}; call(G.cap_422, undefined, t92029, uint32_t(4)); });
}
{ double e_43203 = 0.0;
for (; (e_43203 < 22.0); (e_43203 = (e_43203 + 1.0))) {
{
double a3_43204 = ((peak3_43178 - W6_43177) + (((2.0 * W6_43177) * ({ double t92035 = e_43203; (t92035 + (0.8 * num(({ const Value t92033 = T4_43174; ({ const Value t92034[] = {Value(6.0), Value(e_43203)}; invoke(t92033, NM(97), SITE(60121), t92034, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t92036 = P14_43175; ({ const Value t92037[] = {Value(a3_43204), Value(({ double t92042 = (f6392(Value(a3_43204), K_43172, i_43173, P14_43175) - 0.5); (t92042 + ({ double t92041 = (({ double t92038 = f6393(a3_43204, peak3_43178, W6_43177, h4_43176, i_43173, K_43172, P14_43175); (t92038 - f6392(Value(a3_43204), K_43172, i_43173, P14_43175)); }) * 0.12); (t92041 * num(({ const Value t92039 = T4_43174; ({ const Value t92040[] = {Value(7.0), Value(e_43203)}; invoke(t92039, NM(97), SITE(60122), t92040, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t92043 = T4_43174; ({ const Value t92044[] = {Value(8.0), Value(e_43203)}; invoke(t92043, NM(97), SITE(60123), t92044, uint32_t(2)); }); }))))), TX(90), Value(e_43203)}; invoke(t92036, NM(221), SITE(60124), t92037, uint32_t(5)); }); });
}
} }
double mast4_43184 = 178.0; double top2_43185 = (h4_43176 - 1.0); Value a0_43186 = listed({Value(6.0), Value(8.0)}); Value a1_43187 = listed({Value(mast4_43184), Value((f6393(mast4_43184, peak3_43178, W6_43177, h4_43176, i_43173, K_43172, P14_43175) + 26.0))}); Value a2_43188 = listed({Value((peak3_43178 - 10.0)), Value((top2_43185 + 6.0))});
(void)({ const Value t92045 = P14_43175; ({ const Value t92046[] = {Value((peak3_43178 - 14.0)), Value((h4_43176 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t92045, NM(204), SITE(60125), t92046, uint32_t(5)); }); });
(void)({ const Value t92047 = P14_43175; ({ const Value t92048[] = {listed({listed({Value((peak3_43178 - 16.0)), Value((h4_43176 + 2.0))}), listed({Value((peak3_43178 - 14.0)), Value((h4_43176 + 7.0))}), listed({Value((peak3_43178 + 14.0)), Value((h4_43176 + 4.5))}), listed({Value((peak3_43178 + 17.0)), Value((h4_43176 + 1.5))})}), ({ const Value t92049 = P14_43175; ({ const Value t92050[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t92049, NM(209), SITE(60126), t92050, uint32_t(1)); }); })}; invoke(t92047, NM(203), SITE(60127), t92048, uint32_t(2)); }); });
(void)({ const Value t92051 = P14_43175; ({ const Value t92052[] = {Value((peak3_43178 - 10.0)), Value((h4_43176 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_43173, NM(72), SITE(60128)), made(SHAPE(408), {Value(1.0)})}; invoke(t92051, NM(214), SITE(60129), t92052, uint32_t(10)); }); });
(void)({ const Value t92053 = P14_43175; ({ const Value t92054[] = {listed({listed({Value((mast4_43184 - 4.0)), Value((f6393(mast4_43184, peak3_43178, W6_43177, h4_43176, i_43173, K_43172, P14_43175) - 4.0))}), listed({Value((mast4_43184 - 1.2)), element(a1_43187, 1.0)}), listed({Value((mast4_43184 + 1.2)), element(a1_43187, 1.0)}), listed({Value((mast4_43184 + 4.0)), Value((f6393(mast4_43184, peak3_43178, W6_43177, h4_43176, i_43173, K_43172, P14_43175) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t92053, NM(203), SITE(60130), t92054, uint32_t(2)); }); });
(void)({ const Value t92055 = P14_43175; ({ const Value t92056[] = {listed({listed({listed({Value((mast4_43184 - 5.0)), element(a1_43187, 1.0)}), listed({Value((mast4_43184 + 5.0)), element(a1_43187, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P14_43175, NM(191), SITE(60131))))))}; invoke(t92055, NM(205), SITE(60132), t92056, uint32_t(3)); }); });
for (Walk t92057(listed({Value(0.0), Value(2.4)})); t92057.next();) { Value o_43210 = t92057.now();
{
Value q2_43211 = Value(array());
{ double e_43212 = 0.0;
for (; (e_43212 <= 26.0); (e_43212 = (e_43212 + 1.0))) {
{
const Value t92059 = listOf(f6398((e_43212 / 26.0), a0_43186, a1_43187, a2_43188)); Value a3_43213 = element(t92059, 0.0); Value b_43214 = element(t92059, 1.0);
(void)({ const Value t92060 = q2_43211; ({ const Value t92061[] = {listed({a3_43213, Value((num(b_43214) - num(o_43210)))})}; invoke(t92060, NM(5), SITE(60133), t92061, uint32_t(1)); }); });
}
} }
(void)({ const Value t92062 = P14_43175; ({ const Value t92063[] = {listed({q2_43211}), get(P14_43175, NM(196), SITE(60134)), Value(0.7)}; invoke(t92062, NM(205), SITE(60135), t92063, uint32_t(3)); }); });
}
}
double u_43191 = ((1.0 - std::cos(num(({ double t92064 = (num(get(K_43172, NM(94), SITE(60136))) / 42.0); add(Value(t92064), get(i_43173, NM(72), SITE(60137))); })))) / 2.0);
if (less(get(get(K_43172, NM(190), SITE(60138)), NM(321), SITE(60139)), Value((-5.0)), 1)) {
for (Walk t92065(listed({listed({Value(u_43191), Value(0.0)}), listed({Value((1.0 - u_43191)), Value(2.4)})})); t92065.next();) { const Value t92066 = listOf(t92065.now()); Value q2_43215 = element(t92066, 0.0); Value o_43216 = element(t92066, 1.0);
{
const Value t92067 = listOf(f6398((0.03 + (0.94 * num(q2_43215))), a0_43186, a1_43187, a2_43188)); Value a3_43217 = element(t92067, 0.0); Value b_43218 = element(t92067, 1.0); double s2_43219 = Jmax(1.0, (1.5 / num(get(P14_43175, NM(191), SITE(60140)))));
(void)({ const Value t92068 = P14_43175; ({ const Value t92069[] = {listed({listed({listed({a3_43217, Value((num(b_43218) - num(o_43216)))}), listed({a3_43217, Value(((num(b_43218) - num(o_43216)) - (3.4 * s2_43219)))})})}), get(P14_43175, NM(196), SITE(60141)), Value(0.8)}; invoke(t92068, NM(205), SITE(60142), t92069, uint32_t(3)); }); });
(void)({ const Value t92070 = P14_43175; ({ const Value t92071[] = {Value((num(a3_43217) - (3.0 * s2_43219))), Value(((num(b_43218) - num(o_43216)) - (6.4 * s2_43219))), Value((6.0 * s2_43219)), Value((3.2 * s2_43219)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t92070, NM(204), SITE(60143), t92071, uint32_t(5)); }); });
(void)({ Value t92074 = get(P14_43175, NM(99), SITE(60144)); ({ const Value t92073 = ({ const Value t92072[] = {K_43172, Value(0.8)}; call(G.css__423, undefined, t92072, uint32_t(2)); }); set(t92074, NM(49), t92073, SITE(60145)); t92073; }); });
(void)({ const Value t92075 = get(P14_43175, NM(99), SITE(60146)); ({ const Value t92076[] = {Value(({ Value t92081 = ({ const Value t92077 = P14_43175; ({ const Value t92078[] = {Value((num(a3_43217) - (2.5 * s2_43219)))}; invoke(t92077, NM(76), SITE(60147), t92078, uint32_t(1)); }); }); Jmin(num(t92081), num(({ const Value t92079 = P14_43175; ({ const Value t92080[] = {add(a3_43217, Value((2.5 * s2_43219)))}; invoke(t92079, NM(76), SITE(60148), t92080, uint32_t(1)); }); }))); })), ({ const Value t92082 = P14_43175; ({ const Value t92083[] = {Value(((num(b_43218) - num(o_43216)) - (3.7 * s2_43219)))}; invoke(t92082, NM(198), SITE(60149), t92083, uint32_t(1)); }); }), Value(((5.0 * s2_43219) * num(get(P14_43175, NM(191), SITE(60150))))), Value(((1.3 * s2_43219) * num(get(P14_43175, NM(191), SITE(60151)))))}; invoke(t92075, NM(235), SITE(60152), t92076, uint32_t(4)); }); });
}
}
}
(void)({ const Value t92084 = P14_43175; ({ const Value t92085[] = {Value((-20.0)), Value((f6392(Value((-20.0)), K_43172, i_43173, P14_43175) - 2.0)), Value(28.0), Value((11.0 - f6392(Value((-20.0)), K_43172, i_43173, P14_43175))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t92084, NM(204), SITE(60153), t92085, uint32_t(5)); }); });
(void)({ const Value t92086 = P14_43175; ({ const Value t92087[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t92088 = P14_43175; ({ const Value t92089[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t92088, NM(209), SITE(60154), t92089, uint32_t(1)); }); })}; invoke(t92086, NM(203), SITE(60155), t92087, uint32_t(2)); }); });
(void)({ const Value t92090 = P14_43175; ({ const Value t92091[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_43173, NM(72), SITE(60156)), Value(1.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t92090, NM(214), SITE(60157), t92091, uint32_t(10)); }); });
(void)({ const Value t92092 = P14_43175; ({ const Value t92093[] = {Value(3.4), Value((f6392(Value(4.0), K_43172, i_43173, P14_43175) - 1.0)), Value(2.0), Value((3.0 - (f6392(Value(4.0), K_43172, i_43173, P14_43175) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t92092, NM(204), SITE(60158), t92093, uint32_t(5)); }); });
return undefined;
}
// function 13977
Value w6554(const Call& c) { Globals& G = *now_; (void)c;     Value K_44491 = c[0]; Value i_44492 = c[1]; Value T4_44493 = c[2]; 
Value P14_44494 = f89(K_44491, T4_44493, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t96189 = T4_44493; ({ const Value t96190[] = {Value(1.0)}; invoke(t96189, NM(97), SITE(62925), t96190, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44495 = (less(({ const Value t96191 = T4_44493; ({ const Value t96192[] = {Value(2.0)}; invoke(t96191, NM(97), SITE(62926), t96192, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_264 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t96193(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t96195 = T4_44493; ({ const Value t96196[] = {Value(3.0)}; invoke(t96195, NM(97), SITE(62927), t96196, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t96197 = T4_44493; ({ const Value t96198[] = {Value(4.0)}; invoke(t96197, NM(97), SITE(62928), t96198, uint32_t(1)); }); }))))), Value(5.6)})})); t96193.next();) { const Value t96194 = listOf(t96193.now()); Value a2_44496 = element(t96194, 0.0); Value h4_44497 = element(t96194, 1.0); Value w_44498 = element(t96194, 2.0);
{
(void)({ const Value t96199 = P14_44494; ({ const Value t96200[] = {Value((num(a2_44496) - (num(w_44498) / 2.0))), Value(0.0), w_44498, h4_44497, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_44498) * 0.62))}; invoke(t96199, NM(215), SITE(62929), t96200, uint32_t(6)); }); });
(void)({ const Value t96201 = P14_44494; ({ const Value t96202[] = {Value((num(a2_44496) - (num(w_44498) * 0.33))), Value((num(h4_44497) - 3.0)), Value((num(w_44498) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t96201, NM(204), SITE(62930), t96202, uint32_t(6)); }); });
(void)({ const Value t96203 = P14_44494; ({ const Value t96204[] = {a2_44496, add(h4_44497, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t96203, NM(217), SITE(62931), t96204, uint32_t(6)); }); });
}
}
(void)({ const Value t96205 = P14_44494; ({ const Value t96206[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t96207 = T4_44493; ({ const Value t96208[] = {Value(4.0)}; invoke(t96207, NM(97), SITE(62932), t96208, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t96205, NM(220), SITE(62933), t96206, uint32_t(7)); }); });
for (Walk t96209(listed({Value(30.0), Value(38.0)})); t96209.next();) { Value a2_44499 = t96209.now();
{
(void)({ const Value t96210 = P14_44494; ({ const Value t96211[] = {a2_44499, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t96210, NM(215), SITE(62934), t96211, uint32_t(5)); }); });
(void)({ const Value t96212 = P14_44494; ({ const Value t96213[] = {add(a2_44499, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t96212, NM(208), SITE(62935), t96213, uint32_t(5)); }); });
}
}
{ double e_44500 = 0.0;
for (; (e_44500 < 6.0); (e_44500 = (e_44500 + 1.0))) {
{
double a2_44501 = ((-62.0) + (e_44500 * 11.4));
(void)({ const Value t96215 = P14_44494; ({ const Value t96216[] = {listed({listed({Value(a2_44501), Value(9.6)}), listed({Value(a2_44501), Value(15.0)}), listed({Value((a2_44501 + 11.4)), Value(9.6)})}), ({ const Value t96217 = P14_44494; ({ const Value t96218[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t96217, NM(209), SITE(62936), t96218, uint32_t(1)); }); })}; invoke(t96215, NM(203), SITE(62937), t96216, uint32_t(2)); }); });
(void)({ const Value t96219 = P14_44494; ({ const Value t96220[] = {Value((a2_44501 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t96219, NM(204), SITE(62938), t96220, uint32_t(6)); }); });
}
} }
(void)({ const Value t96221 = P14_44494; ({ const Value t96222[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall4_44495}; invoke(t96221, NM(204), SITE(62939), t96222, uint32_t(5)); }); });
(void)({ const Value t96223 = P14_44494; ({ const Value t96224[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_44492, NM(72), SITE(62940)), made(SHAPE(1110), {Value(0.95)})}; invoke(t96223, NM(214), SITE(62941), t96224, uint32_t(10)); }); });
(void)({ const Value t96225 = P14_44494; ({ const Value t96226[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t96225, NM(204), SITE(62942), t96226, uint32_t(5)); }); });
(void)({ const Value t96227 = P14_44494; ({ const Value t96228[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall4_44495}; invoke(t96227, NM(204), SITE(62943), t96228, uint32_t(5)); }); });
(void)({ const Value t96229 = P14_44494; ({ const Value t96230[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t96229, NM(204), SITE(62944), t96230, uint32_t(5)); }); });
(void)({ const Value t96231 = P14_44494; ({ const Value t96232[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_44492, NM(72), SITE(62945)), Value(2.0))}; invoke(t96231, NM(214), SITE(62946), t96232, uint32_t(9)); }); });
(void)({ const Value t96233 = P14_44494; ({ const Value t96234[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T4_44493, NM(191), SITE(62947))))))}; invoke(t96233, NM(205), SITE(62948), t96234, uint32_t(3)); }); });
(void)({ const Value t96235 = P14_44494; ({ const Value t96236[] = {({ const Value t96237 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t96238[] = {Value(function(w6555, "", 1, {}, 2))}; invoke(t96237, NM(41), SITE(62949), t96238, uint32_t(1)); }); }), get(P14_44494, NM(196), SITE(62950)), Value(0.6)}; invoke(t96235, NM(205), SITE(62951), t96236, uint32_t(3)); }); });
for (Walk t96239(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t96239.next();) { Value a2_44503 = t96239.now();
(void)({ const Value t96240 = P14_44494; ({ const Value t96241[] = {a2_44503, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t96240, NM(217), SITE(62952), t96241, uint32_t(5)); }); });
}
return undefined;
}
// species 15167
Value w6657(const Call& c) { (void)c;     Value r_44996 = c[0]; 
return (less(r_44996, Value(0.5), 0) ? listed({TX(70), Value(9.0), Value(18.0)}) : (less(r_44996, Value(0.72), 0) ? listed({TX(92), Value(11.0), Value(19.0)}) : (less(r_44996, Value(0.86), 0) ? listed({TX(6070), Value(9.0), Value(15.0)}) : listed({TX(77), Value(1.5), Value(3.5)}))));
}
// fruitstall 15550
Value w6687(const Call& c) { Globals& G = *now_; (void)c;     Value K_45145 = c[0]; Value q2_45146 = c[1]; Value T4_45147 = c[2]; 
Value P14_45148 = f89(K_45145, T4_45147, undefined); Value doy_45149 = ({ const Value t97578[] = {K_45145}; call(G.doyOf_270, undefined, t97578, uint32_t(1)); }); Value what_45150 = ((less(doy_45149, Value(140.0), 1) && less(doy_45149, Value(176.0), 0)) ? listed({TX(6091), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_45149, Value(215.0), 0) && less(doy_45149, Value(140.0), 1)) ? listed({TX(6092), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_45149, Value(245.0), 0) && less(doy_45149, Value(140.0), 1)) ? listed({TX(6093), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_45149, Value(90.0), 1) && less(doy_45149, Value(141.0), 0)) ? listed({TX(6094), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6095), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t97579 = T4_45147; ({ const Value t97580[] = {get(T4_45147, NM(0), SITE(63786)), get(T4_45147, NM(33), SITE(63787)), Value(2.0)}; invoke(t97579, NM(281), SITE(63788), t97580, uint32_t(3)); }); });
(void)({ const Value t97581 = P14_45148; ({ const Value t97582[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t97581, NM(204), SITE(63789), t97582, uint32_t(5)); }); });
{ double e_45151 = 0.0;
for (; (e_45151 < 6.0); (e_45151 = (e_45151 + 1.0))) {
{
(void)({ const Value t97584 = P14_45148; ({ const Value t97585[] = {Value(((-1.7) + (e_45151 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t97584, NM(204), SITE(63790), t97585, uint32_t(6)); }); });
(void)({ const Value t97586 = P14_45148; ({ const Value t97587[] = {Value(((-1.45) + (e_45151 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_45150, 1.0), Value(false)}; invoke(t97586, NM(208), SITE(63791), t97587, uint32_t(6)); }); });
}
} }
(void)({ const Value t97588 = P14_45148; ({ const Value t97589[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P14_45148, NM(196), SITE(63792)), Value(1.2)}; invoke(t97588, NM(205), SITE(63793), t97589, uint32_t(3)); }); });
(void)({ const Value t97590[] = {P14_45148, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_500, undefined, t97590, uint32_t(9)); });
(void)({ const Value t97591 = P14_45148; ({ const Value t97592[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P14_45148, NM(191), SITE(63794))))))}; invoke(t97591, NM(205), SITE(63795), t97592, uint32_t(3)); }); });
(void)({ const Value t97593 = P14_45148; ({ const Value t97594[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t97593, NM(204), SITE(63796), t97594, uint32_t(5)); }); });
(void)({ const Value t97595 = P14_45148; ({ const Value t97596[] = {element(what_45150, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t97595, NM(60), SITE(63797), t97596, uint32_t(4)); }); });
if (truthy(({ const bool t97600 = less(({ const Value t97597 = T4_45147; ({ const Value t97598[] = {Value(3.0)}; invoke(t97597, NM(97), SITE(63798), t97598, uint32_t(1)); }); }), Value(0.6), 0); !t97600 ? Value(t97600) : ({ const Value t97599[] = {K_45145}; call(G.out_496, undefined, t97599, uint32_t(1)); }); }))) {
{
(void)({ const Value t97601[] = {K_45145, q2_45146, Value((-2.6)), made(SHAPE(171), {Value(1.0)})}; call(G.one2_498, undefined, t97601, uint32_t(4)); });
if (less(({ const Value t97602 = T4_45147; ({ const Value t97603[] = {Value(4.0)}; invoke(t97602, NM(97), SITE(63799), t97603, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t97604 = K_45145; ({ const Value t97605[] = {Value((num(get(q2_45146, NM(81), SITE(63800))) - 3.5)), get(q2_45146, NM(74), SITE(63801)), ({ const Value t97606[] = {K_45145, add(get(q2_45146, NM(78), SITE(63802)), Value(3.0)), made(SHAPE(171), {Value(1.0)})}; call(G.kids_271, undefined, t97606, uint32_t(3)); })}; invoke(t97604, NM(96), SITE(63803), t97605, uint32_t(3)); }); });
}
}
}
return undefined;
}
// flowerfield 15967
Value w6722(const Call& c) { Globals& G = *now_; (void)c;     Value K_45393 = c[0]; Value q2_45394 = c[1]; Value T4_45395 = c[2]; 
Value doy_45396 = ({ const Value t98276[] = {K_45393}; call(G.doyOf_270, undefined, t98276, uint32_t(1)); }); Value P14_45397 = f89(K_45393, T4_45395, undefined);
if ((less(doy_45396, Value(334.0), 1) && less(doy_45396, Value(359.0), 0))) {
{
(void)({ const Value t98277 = P14_45397; ({ const Value t98278[] = {({ Arr* t98279 = array(2); t98279->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t98279, ({ const Value t98280 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t98281[] = {Value(function(w6723, "", 1, {}, 2))}; invoke(t98280, NM(41), SITE(64241), t98281, uint32_t(1)); }); })); Value{t98279}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t98277, NM(205), SITE(64242), t98278, uint32_t(3)); }); });
{ double e_45400 = 0.0;
for (; (e_45400 < 11.0); (e_45400 = (e_45400 + 1.0))) {
(void)({ const Value t98283 = P14_45397; ({ const Value t98284[] = {Value(((-6.4) + (e_45400 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t98285 = T4_45395; ({ const Value t98286[] = {Value(e_45400)}; invoke(t98285, NM(97), SITE(64243), t98286, uint32_t(1)); }); }))))), TX(90), Value(e_45400)}; invoke(t98283, NM(221), SITE(64244), t98284, uint32_t(5)); }); });
} }
(void)({ const Value t98287 = P14_45397; ({ const Value t98288[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t98287, NM(204), SITE(64245), t98288, uint32_t(5)); }); });
(void)({ const Value t98289 = P14_45397; ({ const Value t98290[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t98291 = global(NM(126), SITE(64246)); ({ const Value t98292[] = {made(SHAPE(9), {Value(25.0)}), Value(function(w6724, "", 2, {}, 2))}; invoke(t98291, NM(127), SITE(64247), t98292, uint32_t(2)); }); })}), get(P14_45397, NM(196), SITE(64248)), Value(0.9)}; invoke(t98289, NM(205), SITE(64249), t98290, uint32_t(3)); }); });
(void)({ const Value t98293 = P14_45397; ({ const Value t98294[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t98293, NM(204), SITE(64250), t98294, uint32_t(5)); }); });
(void)({ const Value t98295 = P14_45397; ({ const Value t98296[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P14_45397, NM(196), SITE(64251)), Value(1.0)}; invoke(t98295, NM(205), SITE(64252), t98296, uint32_t(3)); }); });
(void)({ const Value t98297 = P14_45397; ({ const Value t98298[] = {TX(6114), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t98297, NM(60), SITE(64253), t98298, uint32_t(5)); }); });
{ double e_45403 = 0.0;
for (; (e_45403 <= 12.0); (e_45403 = (e_45403 + 1.0))) {
(void)({ const Value t98300 = P14_45397; ({ const Value t98301[] = {Value(((-7.0) + ((e_45403 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_45403 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t98300, NM(217), SITE(64254), t98301, uint32_t(6)); }); });
} }
(void)({ const Value t98302[] = {K_45393, q2_45394, Value(1.0), made(SHAPE(1174), {Value(3.0), TX(224), Value((-1.0))})}; call(G.one2_498, undefined, t98302, uint32_t(4)); });
(void)({ const Value t98303[] = {K_45393, q2_45394, Value(3.4), made(SHAPE(1175), {Value(3.0), TX(6087), TX(608), Value(1.0)}), Value(1.0)}; call(G.one2_498, undefined, t98303, uint32_t(5)); });
(void)({ const Value t98304 = K_45393; ({ const Value t98305[] = {Value((num(get(q2_45394, NM(81), SITE(64255))) - 1.0)), get(q2_45394, NM(74), SITE(64256)), ({ const Value t98306[] = {K_45393, add(get(q2_45394, NM(78), SITE(64257)), Value(2.0)), made(SHAPE(1176), {TX(940), Value(3.0), TX(6088)})}; call(G.kids_271, undefined, t98306, uint32_t(3)); })}; invoke(t98304, NM(96), SITE(64258), t98305, uint32_t(3)); }); });
return undefined;
}
}
double on13_45398 = ({ Value t98309 = ({ const Value t98307[] = {doy_45396, Value(176.0), Value(200.0)}; call(G.ease_28, undefined, t98307, uint32_t(3)); }); (num(t98309) * (1.0 - num(({ const Value t98308[] = {doy_45396, Value(276.0), Value(296.0)}; call(G.ease_28, undefined, t98308, uint32_t(3)); })))); });
(void)({ const Value t98310 = P14_45397; ({ const Value t98311[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t98310, NM(204), SITE(64259), t98311, uint32_t(5)); }); });
(void)({ const Value t98312 = P14_45397; ({ const Value t98313[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P14_45397, NM(196), SITE(64260)), Value(1.1)}; invoke(t98312, NM(205), SITE(64261), t98313, uint32_t(3)); }); });
(void)({ const Value t98314 = P14_45397; ({ const Value t98315[] = {TX(134), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t98314, NM(60), SITE(64262), t98315, uint32_t(5)); }); });
if ((on13_45398 > 0.1)) {
{ double e_45404 = 0.0;
for (; (e_45404 < 26.0); (e_45404 = (e_45404 + 1.0))) {
{
double a2_45405 = ((-2.4) + (e_45404 * 0.42)); double h4_45406 = ((1.1 + (0.7 * num(({ const Value t98317 = T4_45395; ({ const Value t98318[] = {Value(e_45404)}; invoke(t98317, NM(97), SITE(64263), t98318, uint32_t(1)); }); })))) * on13_45398);
(void)({ const Value t98319 = P14_45397; ({ const Value t98320[] = {listed({listed({listed({Value(a2_45405), Value(0.0)}), listed({Value(a2_45405), Value(h4_45406)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t98319, NM(205), SITE(64264), t98320, uint32_t(3)); }); });
(void)({ const Value t98321 = P14_45397; ({ const Value t98322[] = {Value(a2_45405), Value(h4_45406), Value(0.24), ({ Value t98323 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t98323, double(i32(e_45404) & i32(3.0))); }), Value(false)}; invoke(t98321, NM(207), SITE(64265), t98322, uint32_t(5)); }); });
if (!truthy(double(i32(e_45404) & i32(2.0)))) {
(void)({ const Value t98324 = P14_45397; ({ const Value t98325[] = {Value(a2_45405), Value(h4_45406), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t98324, NM(207), SITE(64266), t98325, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t98327 = (on13_45398 > 0.5); !t98327 ? Value(t98327) : ({ const Value t98326[] = {K_45393}; call(G.out_496, undefined, t98326, uint32_t(1)); }); }))) {
(void)({ const Value t98328[] = {K_45393, q2_45394, Value(3.0), made(SHAPE(1176), {TX(608), Value(2.0), TX(6115)})}; call(G.one2_498, undefined, t98328, uint32_t(4)); });
}
return undefined;
}
// warm3 18637
Value w6834(const Call& c) { (void)c;     Value n3_45779 = c[0]; 
return Value(!truthy(get(n3_45779, NM(300), SITE(64908))));
}
// reach5 19126
double f6885(Value o_46004, Value T4_45997) { 
return std::fabs(({ Value t99879 = get(o_46004, NM(81), SITE(65585)); (num(t99879) - num(get(T4_45997, NM(81), SITE(65586)))); }));
}
// S_ 20422
Value w6998(const Call& c) { Globals& G = *now_; (void)c;     Value z_46670 = c[0]; Value q2_46671 = c[1]; 
return Value((less(z_46670, Value(({ double t101618 = G.OURS_33; (t101618 - (G.LANE_32 * 0.3)); })), 0) || less(z_46670, ({ Value t101621 = ({ const Value t101619[] = {q2_46671}; call(G.base_39, undefined, t101619, uint32_t(1)); }); add(t101621, Value(({ double t101620 = G.LANE_32; (t101620 * ((num(get(q2_46671, NM(191), SITE(67416))) - 1.0) + 0.3)); }))); }), 1)));
}
// lick 21653
Value w7060(const Call& c) { Globals& G = *now_; (void)c;     Value t_47079 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t102968[] = {Value((num(t_47079) * 3.0))}; call(G.sin2_668, undefined, t102968, uint32_t(1)); })))))}), G.E_682, Value((0.08 * num(({ const Value t102969[] = {Value((num(t_47079) * 3.0))}; call(G.sin2_668, undefined, t102969, uint32_t(1)); }))))});
}
// gun 21835
Value w7159(const Call& c) { Globals& G = *now_; (void)c;     Value t_47201 = c[0]; 
return made(SHAPE(1239), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t103178[] = {Value((num(t_47201) * 60.0))}; call(G.sin2_668, undefined, t103178, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t103179[] = {Value((num(t_47201) * 70.0))}; call(G.sin2_668, undefined, t103179, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// iguana 25316
Value w7218(const Call& c) { (void)c;      
return Value(0.24);
}
// bay 25902
Value w7272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47685 = c[0]; Value side7_47686 = c[1]; 
for (Walk t104040(({ const Value t104041 = self; ({ const Value t104042[] = {s2_47685, add(s2_47685, Value(0.01)), side7_47686}; invoke(t104041, NM(1402), SITE(69608), t104042, uint32_t(3)); }); })); t104040.next();) { Value q2_47687 = t104040.now();
if (!truthy(get(q2_47687, NM(66), SITE(69609)))) {
return Value(({ Value t104048 = get(G.BAY_786, NM(263), SITE(69610)); (num(t104048) * ({ Value t104047 = ({ const Value t104043[] = {s2_47685, get(q2_47687, NM(100), SITE(69611)), ({ Value t104044 = get(q2_47687, NM(100), SITE(69612)); add(t104044, get(G.BAY_786, NM(304), SITE(69613))); })}; call(G.ease_28, undefined, t104043, uint32_t(3)); }); Jmin(num(t104047), (1.0 - num(({ const Value t104045[] = {s2_47685, Value(({ Value t104046 = get(q2_47687, NM(169), SITE(69614)); (num(t104046) - num(get(G.BAY_786, NM(304), SITE(69615)))); })), get(q2_47687, NM(169), SITE(69616))}; call(G.ease_28, undefined, t104045, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// opens 26055
Value w7289(const Call& c) { Globals& G = *now_; (void)c;     Value x_47729 = c[0]; Value len_47730 = c[1]; Value mid6_47731 = c[2]; Value things20_47732 = c[3]; 
return Value(!truthy(get(({ Value t104138 = made(SHAPE(1280), {x_47729, get(G.YARD_816, NM(1353), SITE(69664)), Value(0.0), len_47730, Value(0.0), Value(1.8)}); Value t104139 = get(G.YARD_816, NM(827), SITE(69665)); f685(t104138, t104139, mid6_47731, ({ Arr* t104135 = array(2); spread(t104135, things20_47732); t104135->push(made(SHAPE(1279), {({ const Value t104136[] = {add(({ Value t104137 = add(x_47729, Value((num(len_47730) / 2.0))); add(t104137, Value(G.KEEP3_818)); }), Value(2.25)), get(G.YARD_816, NM(1353), SITE(69666)), Value(4.5), Value(1.8)}; call(G.box3_828, undefined, t104136, uint32_t(4)); })})); Value{t104135}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(823), SITE(69667))));
}
// function 26218
Value w7317(const Call& c) { (void)c;     Value a2_47807 = c[0]; 
return Value((equal(get(a2_47807, NM(945), SITE(69824)), Value(2.0)) && !truthy(get(a2_47807, NM(896), SITE(69825)))));
}
// function 26331
Value w7334(const Call& c) { (void)c;   const Value k_47848 = c.fn->held_()[0];  Value a2_47853 = c[0]; 
return Value((!equal(a2_47853, k_47848) && !truthy(get(a2_47853, NM(896), SITE(70026)))));
}
// tint 26851
Value w7344(const Call& c) { Globals& G = *now_; (void)c;     Value K_47881 = c[0]; Value i_47882 = c[1]; Value look7_47883 = c[2]; Value ink_47884 = c[3]; 
const Value t104696 = K_47881; needObject(t104696); Value css11_47885 = get(t104696, NM(188), SITE(70160)); Value mixc12_47886 = get(t104696, NM(189), SITE(70161)); Value L2_47887 = get(t104696, NM(190), SITE(70162)); Value P14_47888 = Value(function(w7345, "P14", 1, {mixc12_47886, L2_47887}, 2));
return made(SHAPE(87), {P14_47888, ink_47884, Value(function(w7346, "glow", 0, {css11_47885, L2_47887}, 2)), get(L2_47887, NM(179), SITE(70163)), Value(function(w7347, "r", 1, {i_47882}, 2)), ({ Value t104701 = ({ const Value t104697 = get(look7_47883, NM(844), SITE(70164)); truthy(t104697) ? t104697 : G.ACCENT_874; }); element(t104701, ({ Value t104700 = ({ const Value t104698 = get(i_47882, NM(72), SITE(70165)); truthy(t104698) ? t104698 : Value(0.0); }); Jmod(num(t104700), num(lengthOf(({ const Value t104699 = get(look7_47883, NM(844), SITE(70166)); truthy(t104699) ? t104699 : G.ACCENT_874; }), SITE(70167)))); })); })});
}
// function 27954
Value w7444(const Call& c) { (void)c;   const Value X_48262 = c.fn->held_()[0]; const Value S37_48257 = c.fn->held_()[1];  Value a2_48268 = c[0]; Value i_48269 = c[1]; 
(void)({ const double t106256 = (less(element(X_48262, i_48269), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_48268, NM(85), Value(t106256), SITE(71518)); t106256; });
(void)({ const Value t106258 = ({ const Value t106257 = TX(1149); set(a2_48268, NM(84), t106257, SITE(71519)); t106257; }); set(a2_48268, NM(433), t106258, SITE(71520)); t106258; });
return ({ const Value t106259 = S37_48257; ({ const Value t106260[] = {TX(1025), get(a2_48268, NM(0), SITE(71521)), add(get(a2_48268, NM(74), SITE(71522)), Value(0.02)), made(SHAPE(177), {TX(6218)})}; invoke(t106259, NM(895), SITE(71523), t106260, uint32_t(4)); }); });
}
// function 27977
Value w7451(const Call& c) { (void)c;   const Value S37_48278 = c.fn->held_()[0]; const Value who4_48279 = c.fn->held_()[1]; const Value from3_48281 = c.fn->held_()[2]; const Value gap3_48282 = c.fn->held_()[3];  Value __48283 = c[0]; Value i_48284 = c[1]; 
Value a2_48285 = ({ const Value t106282 = S37_48278; ({ const Value t106283[] = {(truthy(({ const Value t106287 = global(NM(126), SITE(71537)); ({ const Value t106288[] = {who4_48279}; invoke(t106287, NM(1505), SITE(71538), t106288, uint32_t(1)); }); })) ? ({ const Value t106284 = S37_48278; ({ const Value t106285[] = {who4_48279}; invoke(t106284, NM(887), SITE(71536), t106285, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_48279)), TX(96)) ? ({ const Value t106286[] = {S37_48278, i_48284}; call(who4_48279, undefined, t106286, uint32_t(2)); }) : who4_48279)), from3_48281}; invoke(t106282, NM(888), SITE(71539), t106283, uint32_t(2)); }); });
(void)({ const Value t106289 = a2_48285; const Value t106291 = get(t106289, NM(0), SITE(71540)); const double t106292 = (num(t106291) - ((num(get(a2_48285, NM(85), SITE(71541))) * num(i_48284)) * num(gap3_48282))); set(t106289, NM(0), Value(t106292), SITE(71542)); t106292; });
return a2_48285;
}
// function 31950
static Sleeper g7484(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48365 = c[0]; 
Value a2_48366 = ({ const Value t106601 = S37_48365; ({ const Value t106602[] = {TX(888), TX(668)}; invoke(t106601, NM(888), SITE(71770), t106602, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106603 = a2_48366; ({ const Value t106604[] = {get(S37_48365, NM(0), SITE(71771)), get(S37_48365, NM(74), SITE(71772))}; invoke(t106603, NM(886), SITE(71773), t106604, uint32_t(2)); }); })});
Value b_48367 = ({ const Value t106605 = S37_48365; ({ const Value t106606[] = {TX(911), add(get(S37_48365, NM(0), SITE(71774)), Value(0.7)), Value((num(get(S37_48365, NM(74), SITE(71775))) - 0.05))}; invoke(t106605, NM(895), SITE(71776), t106606, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106607 = a2_48366; ({ const Value t106608[] = {TX(166), Value(3.0)}; invoke(t106607, NM(890), SITE(71777), t106608, uint32_t(2)); }); })});
(void)({ const double t106609 = 1.0; set(a2_48366, NM(117), Value(t106609), SITE(71778)); t106609; });
(void)({ const Value t106610 = TX(63); set(a2_48366, NM(118), t106610, SITE(71779)); t106610; });
(void)(co_await Each{({ const Value t106611 = a2_48366; ({ const Value t106612[] = {TX(47), Value(1.2)}; invoke(t106611, NM(890), SITE(71780), t106612, uint32_t(2)); }); })});
if (truthy(({ const Value t106613 = S37_48365; ({ const Value t106614[] = {Value(0.25)}; invoke(t106613, NM(571), SITE(71781), t106614, uint32_t(1)); }); }))) {
{
(void)({ const Value t106615 = S37_48365; ({ const Value t106616[] = {TX(948), Value((-14.0)), b_48367}; invoke(t106615, NM(870), SITE(71782), t106616, uint32_t(3)); }); });
(void)({ const double t106617 = 1.0; set(b_48367, NM(913), Value(t106617), SITE(71783)); t106617; });
(void)(co_await Each{({ const Value t106618 = a2_48366; ({ const Value t106619[] = {TX(907), Value(2.0)}; invoke(t106618, NM(890), SITE(71784), t106619, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106620 = a2_48366; ({ const Value t106621[] = {TX(769), Value(3.0)}; invoke(t106620, NM(890), SITE(71785), t106621, uint32_t(2)); }); })});
(void)({ const double t106622 = 0.0; set(b_48367, NM(913), Value(t106622), SITE(71786)); t106622; });
}
}
(void)(co_await Each{({ const Value t106623 = a2_48366; invoke(t106623, NM(892), SITE(71787), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31979
static Sleeper g7486(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48372 = c[0]; 
Value a2_48373 = ({ const Value t106645 = S37_48372; ({ const Value t106646[] = {({ const Value t106647 = S37_48372; ({ const Value t106648[] = {TX(888), TX(660)}; invoke(t106647, NM(887), SITE(71804), t106648, uint32_t(2)); }); }), ({ const Value t106649 = S37_48372; ({ const Value t106650[] = {TX(35), TX(32)}; invoke(t106649, NM(887), SITE(71805), t106650, uint32_t(2)); }); })}; invoke(t106645, NM(888), SITE(71806), t106646, uint32_t(2)); }); }); Value c2_48374 = ({ const Value t106651 = S37_48372; ({ const Value t106652[] = {TX(6223), ({ Value t106653 = get(a2_48373, NM(0), SITE(71807)); add(t106653, Value((num(get(a2_48373, NM(85), SITE(71808))) * 0.5))); }), Value((num(get(S37_48372, NM(74), SITE(71809))) - 0.05)), made(SHAPE(869), {({ const Value t106654 = S37_48372; ({ const Value t106655[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t106654, NM(887), SITE(71810), t106655, uint32_t(3)); }); })})}; invoke(t106651, NM(895), SITE(71811), t106652, uint32_t(4)); }); });
(void)({ const double t106656 = 1.0; set(a2_48373, NM(606), Value(t106656), SITE(71812)); t106656; });
Value push_48375 = Value(function(w7487, "push", 1, {a2_48373, S37_48372, c2_48374}, 0));
(void)({ const Value t106657 = S37_48372; ({ const Value t106658[] = {TX(1911), Value((-24.0)), a2_48373}; invoke(t106657, NM(870), SITE(71813), t106658, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106659[] = {Value((num(get(get(S37_48372, NM(897), SITE(71814)), NM(826), SITE(71815))) - 0.8))}; call(push_48375, undefined, t106659, uint32_t(1)); })});
(void)(co_await Each{({ const Value t106660 = a2_48373; ({ const Value t106661[] = {TX(663), Value(2.4)}; invoke(t106660, NM(890), SITE(71816), t106661, uint32_t(2)); }); })});
(void)({ const bool t106662 = true; set(c2_48374, NM(896), Value(t106662), SITE(71817)); t106662; });
(void)(co_await Each{({ const Value t106663 = a2_48373; invoke(t106663, NM(420), SITE(71818), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32523
Value w7529(const Call& c) { (void)c;     Value a2_48507 = c[0]; 
return Value(({ const double t107779 = 1.0; set(a2_48507, NM(85), Value(t107779), SITE(72607)); t107779; }));
}
// function 32876
static Sleeper g7570(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48615 = c[0]; 
Value a2_48616 = ({ const Value t108483 = S37_48615; ({ const Value t108484[] = {TX(665), ({ const Value t108485 = S37_48615; ({ const Value t108486[] = {TX(35), TX(32)}; invoke(t108485, NM(887), SITE(73106), t108486, uint32_t(2)); }); })}; invoke(t108483, NM(888), SITE(73107), t108484, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108487 = a2_48616; ({ const Value t108488[] = {Value((num(get(get(S37_48615, NM(897), SITE(73108)), NM(826), SITE(73109))) - 1.4)), get(G.Z_938, NM(310), SITE(73110)), made(SHAPE(179), {Value(true)})}; invoke(t108487, NM(886), SITE(73111), t108488, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108489 = a2_48616; ({ const Value t108490[] = {TX(689), ({ const Value t108491 = S37_48615; ({ const Value t108492[] = {Value(2.0), Value(5.0)}; invoke(t108491, NM(86), SITE(73112), t108492, uint32_t(2)); }); })}; invoke(t108489, NM(890), SITE(73113), t108490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108493 = a2_48616; ({ const Value t108494[] = {({ const Value t108495 = S37_48615; ({ const Value t108496[] = {Value(18.0), Value(40.0)}; invoke(t108495, NM(86), SITE(73114), t108496, uint32_t(2)); }); }), made(SHAPE(1303), {Value(true), Value(true)})}; invoke(t108493, NM(331), SITE(73115), t108494, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108497 = a2_48616; ({ const Value t108498[] = {TX(711), Value(3.0)}; invoke(t108497, NM(890), SITE(73116), t108498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108499 = a2_48616; ({ const Value t108500[] = {TX(47), Value(1.0)}; invoke(t108499, NM(890), SITE(73117), t108500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108501 = a2_48616; ({ const Value t108502[] = {Value(0.0), made(SHAPE(169), {Value(1.0)})}; invoke(t108501, NM(892), SITE(73118), t108502, uint32_t(2)); }); })});
co_return undefined;
}
Value w7570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// also 34007
Value w7623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_48828 = c[0]; 
Value q2_48829 = made(SHAPE(1321), {gen_48828, Value(false)});
(void)({ const Value t109155 = get(self, NM(1358), SITE(73668)); ({ const Value t109156[] = {q2_48829}; invoke(t109155, NM(5), SITE(73669), t109156, uint32_t(1)); }); });
if (truthy(get(({ const Value t109157 = get(q2_48829, NM(910), SITE(73670)); invoke(t109157, NM(469), SITE(73671), nullptr, uint32_t(0)); }), NM(825), SITE(73672)))) {
(void)({ const bool t109158 = true; set(q2_48829, NM(825), Value(t109158), SITE(73673)); t109158; });
}
return q2_48829;
}
// pram 34925
Value w7795(const Call& c) { Globals& G = *now_; (void)c;     Value K_49562 = c[0]; Value a2_49563 = c[1]; Value x_49564 = c[2]; Value y_49565 = c[3]; Value m3_49566 = c[4]; Value t_49567 = c[5]; Value line8_49568 = c[6]; 
Value P14_49569 = ({ const Value t110644[] = {K_49562, a2_49563, x_49564, y_49565, m3_49566, line8_49568}; call(G.pen2_997, undefined, t110644, uint32_t(6)); });
(void)({ const Value t110645[] = {P14_49569, t_49567, Value((-0.26)), Value(0.13)}; call(G.wheel2_998, undefined, t110645, uint32_t(4)); });
(void)({ const Value t110646[] = {P14_49569, t_49567, Value(0.26), Value(0.13)}; call(G.wheel2_998, undefined, t110646, uint32_t(4)); });
(void)({ const Value t110647 = P14_49569; ({ const Value t110648[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t110649[] = {({ const Value t110650 = get(a2_49563, NM(121), SITE(74848)); truthy(t110650) ? t110650 : TX(6228); })}; call(t_49567, undefined, t110649, uint32_t(1)); })}; invoke(t110647, NM(242), SITE(74849), t110648, uint32_t(2)); }); });
(void)({ const Value t110651 = P14_49569; ({ const Value t110652[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t110653[] = {TX(69)}; call(t_49567, undefined, t110653, uint32_t(1)); }), Value(0.03)}; invoke(t110651, NM(195), SITE(74850), t110652, uint32_t(3)); }); });
(void)({ const Value t110654 = get(P14_49569, NM(99), SITE(74851)); invoke(t110654, NM(132), SITE(74852), nullptr, uint32_t(0)); });
(void)({ const Value t110655 = get(P14_49569, NM(99), SITE(74853)); ({ const Value t110656[] = {({ const Value t110657 = P14_49569; ({ const Value t110658[] = {Value(0.1)}; invoke(t110657, NM(76), SITE(74854), t110658, uint32_t(1)); }); }), ({ const Value t110659 = P14_49569; ({ const Value t110660[] = {Value(0.7)}; invoke(t110659, NM(198), SITE(74855), t110660, uint32_t(1)); }); }), Value((0.28 * num(m3_49566))), (less(get(a2_49563, NM(85), SITE(74856)), Value(0.0), 1) ? Value(((-num(G.PI8_977)) / 2.0)) : G.PI8_977), Value((less(get(a2_49563, NM(85), SITE(74857)), Value(0.0), 1) ? 0.0 : (num(G.PI8_977) * 1.5)))}; invoke(t110655, NM(146), SITE(74858), t110656, uint32_t(5)); }); });
(void)({ const Value t110661 = get(P14_49569, NM(99), SITE(74859)); ({ const Value t110662[] = {({ const Value t110663 = P14_49569; ({ const Value t110664[] = {Value(0.1)}; invoke(t110663, NM(76), SITE(74860), t110664, uint32_t(1)); }); }), ({ const Value t110665 = P14_49569; ({ const Value t110666[] = {Value(0.7)}; invoke(t110665, NM(198), SITE(74861), t110666, uint32_t(1)); }); })}; invoke(t110661, NM(138), SITE(74862), t110662, uint32_t(2)); }); });
(void)({ Value t110670 = get(P14_49569, NM(99), SITE(74864)); ({ const Value t110669 = ({ const Value t110667[] = {({ const Value t110668 = get(a2_49563, NM(121), SITE(74863)); truthy(t110668) ? t110668 : TX(6228); })}; call(t_49567, undefined, t110667, uint32_t(1)); }); set(t110670, NM(49), t110669, SITE(74865)); t110669; }); });
(void)({ const Value t110671 = get(P14_49569, NM(99), SITE(74866)); invoke(t110671, NM(134), SITE(74867), nullptr, uint32_t(0)); });
return undefined;
}
// moveTo 36597
Value w7877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50045 = c[0]; Value y_50046 = c[1]; 
(void)({ const Value t111952 = listed({listed({x_50045, y_50046})}); set(self, NM(524), t111952, SITE(75904)); t111952; });
(void)({ const Value t111953 = get(self, NM(232), SITE(75905)); ({ const Value t111954[] = {get(self, NM(524), SITE(75906))}; invoke(t111953, NM(5), SITE(75907), t111954, uint32_t(1)); }); });
return undefined;
}
// function 43220
Value w8025(const Call& c) { (void)c;   const double x_50639 = num(c.fn->held_()[0]);  Value t_50658 = c[0]; 
return Value((less(Value(x_50639), get(t_50658, NM(81), SITE(76653)), 1) && less(Value(x_50639), get(t_50658, NM(82), SITE(76654)), 0)));
}
// mixc_ 43622
Value w8104(const Call& c) { (void)c;     Value K_51083 = c[0]; Value q2_51084 = c[1]; Value t_51085 = c[2]; 
return ({ const Value t113922 = K_51083; ({ const Value t113923[] = {({ const Value t113924 = K_51083; ({ const Value t113925[] = {({ const Value t113926 = get(K_51083, NM(190), SITE(76942)); ({ const Value t113927[] = {q2_51084}; invoke(t113926, NM(229), SITE(76943), t113927, uint32_t(1)); }); }), Value(0.3)}; invoke(t113924, NM(245), SITE(76944), t113925, uint32_t(2)); }); }), get(get(K_51083, NM(190), SITE(76945)), NM(195), SITE(76946)), t_51085}; invoke(t113922, NM(189), SITE(76947), t113923, uint32_t(3)); }); });
}
// kh 44599
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51379 = c[0]; Value seed2_51380 = c[1]; Value ph_51381 = c[2]; 
Value r_51382 = ({ const Value t114340[] = {seed2_51380, Value(17.0)}; call(G.dice4_1202, undefined, t114340, uint32_t(2)); }); Value P14_51383 = ({ const Value t114341[] = {Value(0.72), Value(0.92)}; call(r_51382, undefined, t114341, uint32_t(2)); }); Value s2_51384 = ({ const Value t114342[] = {seed2_51380, Value(4.0)}; call(G.hash_29, undefined, t114342, uint32_t(2)); }); Value C3_51385 = Value(array()); double turn4_51386 = (2.7 + (0.2 * std::sin((num(ph_51381) * 0.7))));
{ double i_51387 = (-1.0);
for (; ({ double t114344 = i_51387; (t114344 < ((num(W6_51379) / num(P14_51383)) + 1.0)); }); (i_51387 = (i_51387 + 1.0))) {
(void)({ const Value t114345 = C3_51385; ({ const Value t114346[] = {listed({Value((num(({ double t114348 = (i_51387 + 0.5); add(Value(t114348), ({ const Value t114347[] = {Value((-0.13)), Value(0.13)}; call(r_51382, undefined, t114347, uint32_t(2)); })); })) * num(P14_51383))), add(Value(0.56), ({ const Value t114349[] = {Value((-0.03)), Value(0.05)}; call(r_51382, undefined, t114349, uint32_t(2)); })), ({ const Value t114350[] = {Value(0.75), Value(1.12)}; call(r_51382, undefined, t114350, uint32_t(2)); })})}; invoke(t114345, NM(5), SITE(76993), t114346, uint32_t(1)); }); });
} }
return Value(function(w8140, "", 2, {s2_51384, ph_51381, C3_51385, P14_51383, Value(turn4_51386), W6_51379}, 2));
}
// function 44667
Value w8146(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51481 = c.fn->held_()[0]; const Value ph_51473 = c.fn->held_()[1]; const Value top2_51478 = c.fn->held_()[2]; const Value long3_51479 = c.fn->held_()[3]; const double x02_51476 = num(c.fn->held_()[4]); const double d_51475 = num(c.fn->held_()[5]); const Value slant_51480 = c.fn->held_()[6]; const double wide3_51477 = num(c.fn->held_()[7]);  Value x_51482 = c[0]; Value y_51483 = c[1]; 
Value m3_51484 = ({ const Value t114451[] = {add(Value((num(x_51482) * 0.12)), s2_51481), Value(({ double t114452 = (num(y_51483) * 0.12); (t114452 + (num(ph_51473) * 0.01)); }))}; call(G.fb_1196, undefined, t114451, uint32_t(2)); }); Value m22_51485 = ({ const Value t114453[] = {add(Value((num(x_51482) * 0.8)), s2_51481), Value((num(y_51483) * 0.8))}; call(G.fb_1196, undefined, t114453, uint32_t(2)); }); Value m32_51486 = ({ const Value t114454[] = {Value((num(x_51482) * 2.2)), add(Value((num(y_51483) * 2.2)), s2_51481)}; call(G.fb_1196, undefined, t114454, uint32_t(2)); }); double q2_51487 = (({ double t114455 = (num(top2_51478) - num(y_51483)); (t114455 + (0.1 * num(m3_51484))); }) / num(long3_51479)); Value p_51488 = ({ const Value t114456[] = {Value(q2_51487)}; call(G.clamp_25, undefined, t114456, uint32_t(1)); }); double P14_51489 = Jmax(0.0, q2_51487); double X_51490 = (({ double t114457 = (num(x_51482) - x02_51476); (t114457 + (((d_51475 * num(slant_51480)) * num(long3_51479)) * ((0.25 * P14_51489) + ((0.75 * P14_51489) * P14_51489)))); }) / wide3_51477); Value reach5_51491 = ({ const Value t114458[] = {Value(({ double t114461 = (0.62 + (0.9 * num(({ const Value t114459[] = {add(Value((X_51490 * 0.16)), s2_51481), Value(0.3)}; call(G.fb_1196, undefined, t114459, uint32_t(2)); })))); (t114461 + (0.35 * num(({ const Value t114460[] = {add(Value((X_51490 * 0.6)), s2_51481), Value(0.7)}; call(G.fb_1196, undefined, t114460, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t114458, uint32_t(3)); });
Value th_51492 = ({ const Value t114462[] = {add(Value((X_51490 * 0.24)), s2_51481), Value(({ double t114463 = (num(p_51488) * 0.05); (t114463 + (num(s2_51481) * 0.37)); }))}; call(G.fb_1196, undefined, t114462, uint32_t(2)); }); Value t2_51493 = ({ const Value t114464[] = {add(Value((X_51490 * 0.85)), s2_51481), Value(({ double t114465 = (num(p_51488) * 0.09); (t114465 + (0.01 * num(m22_51485))); }))}; call(G.fb_1196, undefined, t114464, uint32_t(2)); }); double t_51494 = ({ double t114471 = ({ double t114469 = (std::exp((((-X_51490) * X_51490) * 1.1)) * num(({ const Value t114466[] = {Value(({ double t114467 = (0.3 + (1.2 * num(th_51492))); (t114467 + (0.9 * num(t2_51493))); }))}; call(G.clamp_25, undefined, t114466, uint32_t(1)); }))); (t114469 * num(({ const Value t114468[] = {Value(q2_51487), Value((-0.06)), Value(0.1)}; call(G.ease_28, undefined, t114468, uint32_t(3)); }))); }); (t114471 * (1.0 - num(({ const Value t114470[] = {Value(q2_51487), Value((num(reach5_51491) * 0.35)), reach5_51491}; call(G.ease_28, undefined, t114470, uint32_t(3)); })))); }); double v_51495 = (({ double t114472 = (num(y_51483) - num(top2_51478)); (t114472 + (0.1 * num(m3_51484))); }) / 0.075); double cap3_51496 = (std::exp(((((-X_51490) * X_51490) * 0.8) - ((v_51495 * v_51495) * ((v_51495 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t114473[] = {Value(({ double t114474 = (0.55 + (1.3 * num(m22_51485))); (t114474 + (0.7 * num(m32_51486))); }))}; call(G.clamp_25, undefined, t114473, uint32_t(1)); })));
(void)(G.A_1198 = Value((1.0 - std::exp(((-1.6) * (cap3_51496 + (t_51494 * 0.9)))))));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.2 * (1.0 - num(G.A_1198)))));
return undefined;
}
// deck 44767
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51632 = c[0]; Value ph_51633 = c[1]; Value r_51634 = c[2]; Value p_51635 = c[3]; 
Value a2_51636 = ({ const Value t114612[] = {Value((-0.5)), Value(0.5)}; call(r_51634, undefined, t114612, uint32_t(2)); }); double ca_51637 = std::cos(num(a2_51636)); double sa_51638 = std::sin(num(a2_51636)); Value s0_51639 = ({ const Value t114613[] = {s2_51632, Value(7.0)}; call(G.hash_29, undefined, t114613, uint32_t(2)); }); Value s1_51640 = ({ const Value t114614[] = {s2_51632, Value(8.0)}; call(G.hash_29, undefined, t114614, uint32_t(2)); }); Value torn_51641 = ({ const Value t114615[] = {Value(0.6), Value(1.25)}; call(r_51634, undefined, t114615, uint32_t(2)); }); Value gap3_51642 = ({ const Value t114616 = get(p_51635, NM(267), SITE(76996)); !t114616.none() ? t114616 : Value(0.12); });
return Value(function(w8164, "", 3, {Value(ca_51637), Value(sa_51638), s0_51639, s1_51640, ph_51633, torn_51641, p_51635, gap3_51642}, 2));
}
// function 45511
Value w8198(const Call& c) { (void)c;     Value __51819 = c[0]; Value i_51820 = c[1]; 
return Value((Jmod(num(i_51820), 32.0) == 0.0));
}
// function 45512
Value w8199(const Call& c) { (void)c;   const Value q2_51815 = c.fn->held_()[0];  Value e_51821 = c[0]; Value i_51822 = c[1]; 
return Value((std::fabs((num(e_51821) - num(element(get(q2_51815, NM(2678), SITE(77312)), i_51822)))) < 5.0));
}
// drop 45527
Value w8200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_51823 = c[0]; Value q2_51824 = c[1]; 
(void)({ const Value t115008 = get(self, NM(413), SITE(77313)); ({ const Value t115009[] = {key7_51823}; invoke(t115008, NM(471), SITE(77314), t115009, uint32_t(1)); }); });
if (truthy(get(q2_51824, NM(469), SITE(77315)))) {
{
(void)({ const Value t115010 = get(self, NM(413), SITE(77316)); ({ const Value t115011[] = {get(get(q2_51824, NM(469), SITE(77317)), NM(167), SITE(77318))}; invoke(t115010, NM(471), SITE(77319), t115011, uint32_t(1)); }); });
(void)({ const Value t115012 = self; ({ const Value t115013[] = {get(q2_51824, NM(469), SITE(77320))}; invoke(t115012, NM(445), SITE(77321), t115013, uint32_t(1)); }); });
(void)({ const Value t115014 = null; set(q2_51824, NM(469), t115014, SITE(77322)); t115014; });
}
}
(void)({ const Value t115015 = self; ({ const Value t115016[] = {q2_51824}; invoke(t115015, NM(445), SITE(77323), t115016, uint32_t(1)); }); });
return undefined;
}
// off3 46942
double f8284(double a2_52281, double b_52282, Value v_52283, Value st4_52264) { Globals& G = *now_; if (missing(v_52283)) v_52283 = st4_52264; 
return (1.0 - num(({ const Value t116652[] = {v_52283, Value(a2_52281), Value(b_52282)}; call(G.ease_28, undefined, t116652, uint32_t(3)); })));
}
// function 47998
Value w8367(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_52902 = c.fn->held_()[0]; const Value world_52903 = c.fn->held_()[1]; const Value o_52914 = c.fn->held_()[2]; const Value z_52915 = c.fn->held_()[3]; const Value time_52906 = c.fn->held_()[4]; const Value c2_52896 = c.fn->held_()[5]; const Value x_52917 = c.fn->held_()[6]; const double m3_52916 = num(c.fn->held_()[7]); const double big3_52918 = num(c.fn->held_()[8]); const Value cloud_52912 = c.fn->held_()[9]; const double a2_52919 = num(c.fn->held_()[10]);   
Value y_52920 = ({ const Value t118254[] = {({ const Value t118255 = world_52903; ({ const Value t118256[] = {get(o_52914, NM(81), SITE(80149))}; invoke(t118255, NM(338), SITE(80150), t118256, uint32_t(1)); }); }), z_52915}; call(PY_52902, undefined, t118254, uint32_t(2)); });
{ double j_52921 = 0.0;
for (; (j_52921 < 4.0); (j_52921 = (j_52921 + 1.0))) {
{
Value go4_52922 = ({ double t118261 = ({ double t118259 = (num(time_52906) * 2.0); (t118259 * (0.8 + (0.4 * num(({ const Value t118258[] = {Value(j_52921), Value(91.0)}; call(G.hash_29, undefined, t118258, uint32_t(2)); }))))); }); add(Value(t118261), ({ const Value t118260[] = {Value(j_52921), Value(92.0)}; call(G.hash_29, undefined, t118260, uint32_t(2)); })); }); Value u_52923 = ({ const Value t118262[] = {go4_52922}; call(G.frac2_1294, undefined, t118262, uint32_t(1)); }); Value w_52924 = ({ const Value t118263[] = {Value(j_52921), Value(93.0), Value(std::floor(num(go4_52922)))}; call(G.hash_29, undefined, t118263, uint32_t(3)); });
(void)({ double t118267 = (num(x_52917) - (({ Value t118264 = get(o_52914, NM(85), SITE(80151)); (num(t118264) * (0.6 + ((num(u_52923) * num(get(o_52914, NM(141), SITE(80152)))) * 0.16))); }) * m3_52916)); double t118268 = (num(y_52920) - ((({ double t118265 = (0.15 + (0.2 * num(w_52924))); (t118265 + ((0.4 + (0.6 * num(w_52924))) * num(u_52923))); }) * m3_52916) * big3_52918)); double t118269 = ((({ double t118266 = (0.55 + (0.5 * num(w_52924))); (t118266 + (num(add(Value(1.2), w_52924)) * num(u_52923))); }) * m3_52916) * big3_52918); double t118270 = (((0.5 + (0.8 * num(u_52923))) * m3_52916) * big3_52918); f1825(c2_52896, Value(t118267), Value(t118268), Value(t118269), Value(t118270), cloud_52912, Value(((0.42 * (1.0 - num(u_52923))) * a2_52919))); });
}
} }
return undefined;
}
// function 49735
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53892 = c[0]; 
return ({ const Value t119942[] = {add(s2_53892, Value(20.0))}; call(G.firBig_1398, undefined, t119942, uint32_t(1)); });
}
// function 55619
Value w8692(const Call& c) { Globals& G = *now_; (void)c;     Value e_54996 = c[0]; 
return ({ const Value t122724 = ({ const Value t122723[] = {e_54996}; call(G.open3_1519, undefined, t122723, uint32_t(1)); }); !truthy(t122724) ? t122724 : Value(less(get(get(e_54996, NM(91), SITE(83025)), NM(338), SITE(83026)), Value(1450.0), 1)); });
}
// kerbstones 56022
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value K_55227 = c[0]; Value q2_55228 = c[1]; Value T4_55229 = c[2]; 
Value P14_55230 = f89(K_55227, T4_55229, undefined);
{ double e_55231 = 0.0;
for (; (e_55231 < 12.0); (e_55231 = (e_55231 + 1.0))) {
{
const Value t123208 = listOf(({ const Value t123205 = T4_55229; ({ const Value t123206[] = {({ Value t123207 = get(q2_55228, NM(81), SITE(83309)); add(t123207, Value(((e_55231 - 5.5) * 3.2))); })}; invoke(t123205, NM(6), SITE(83310), t123206, uint32_t(1)); }); })); Value x_55232 = element(t123208, 0.0); Value y_55233 = element(t123208, 1.0); Value Q_55234 = f89(K_55227, ({ Obj* t123209 = object(3); copyInto(t123209, T4_55229); t123209->put(NM(0), x_55232); t123209->put(NM(33), y_55233); Value{t123209}; }), undefined); double h4_55235 = (0.75 + (0.2 * num(({ const Value t123210[] = {get(q2_55228, NM(78), SITE(83311)), Value(e_55231)}; call(G.hash_29, undefined, t123210, uint32_t(2)); }))));
(void)({ const Value t123211 = Q_55234; ({ const Value t123212[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_55235 * 0.8))}), listed({Value((-0.1)), Value(h4_55235)}), listed({Value(0.12), Value((h4_55235 * 0.98))}), listed({Value(0.22), Value((h4_55235 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t123211, NM(203), SITE(83312), t123212, uint32_t(2)); }); });
if (less(get(K_55227, NM(300), SITE(83313)), Value(0.3), 1)) {
(void)({ const Value t123213 = Q_55234; ({ const Value t123214[] = {Value((-0.2)), Value((h4_55235 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t123213, NM(204), SITE(83314), t123214, uint32_t(6)); }); });
}
}
} }
(void)({ P14_55230; undefined; });
return undefined;
}
// X 56570
Value f8791(Value a2_55408, Value x_55400, Value m3_55402, Value dir_55404) { 
return add(x_55400, Value(((num(a2_55408) * num(m3_55402)) * num(dir_55404))));
}
Value w8791(const Call& c) { (void)c; const Value x_55400 = c.fn->held_()[0]; const Value m3_55402 = c.fn->held_()[1]; const Value dir_55404 = c.fn->held_()[2]; return Value(f8791(c[0], x_55400, m3_55402, dir_55404)); }
// cottonwood 56757
Value w8824(const Call& c) { (void)c;     Value q2_55564 = c[0]; Value h4_55565 = c[1]; Value S37_55566 = c[2]; 
return get(S37_55566, NM(40), SITE(83679));
}
// y 60671
double f9129(double a2_57101) { 
return ((22.0 + (13.0 * std::sin((a2_57101 * 0.09)))) + (6.0 * std::sin((a2_57101 * 0.21))));
}
// skihill 61049
Value w9161(const Call& c) { Globals& G = *now_; (void)c;     Value K_57285 = c[0]; Value i_57286 = c[1]; Value T4_57287 = c[2]; 
Value P14_57288 = ({ const Value t128371[] = {K_57285, T4_57287, made(SHAPE(1148), {({ const Value t128372 = K_57285; ({ const Value t128373[] = {Value(0.55), get(T4_57287, NM(191), SITE(86482))}; invoke(t128372, NM(349), SITE(86483), t128373, uint32_t(2)); }); }), Value((less(({ const Value t128374 = T4_57287; ({ const Value t128375[] = {Value(1.0)}; invoke(t128374, NM(97), SITE(86484), t128375, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128371, uint32_t(3)); }); Value run__57289 = (less(get(K_57285, NM(300), SITE(86491)), Value(0.3), 1) ? ({ const Value t128376 = K_57285; ({ const Value t128377[] = {({ const Value t128378 = K_57285; ({ const Value t128379[] = {get(get(K_57285, NM(190), SITE(86485)), NM(62), SITE(86486)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_57285, NM(190), SITE(86487)), NM(223), SITE(86488))))))}; invoke(t128378, NM(189), SITE(86489), t128379, uint32_t(3)); }); })}; invoke(t128376, NM(188), SITE(86490), t128377, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_57290 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_57291 = 0.0;
for (; (e_57291 <= 26.0); (e_57291 = (e_57291 + 1.0))) {
{
double a2_57292 = ((-300.0) + (e_57291 * 24.0));
(void)({ const Value t128381 = l_57290; ({ const Value t128382[] = {listed({Value(a2_57292), Value((((((116.0 * std::exp((-Jpow(((a2_57292 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_57292 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_57292 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t128383[] = {get(i_57286, NM(72), SITE(86492)), Value(e_57291)}; call(G.hash_29, undefined, t128383, uint32_t(2)); })))))})}; invoke(t128381, NM(5), SITE(86493), t128382, uint32_t(1)); }); });
}
} }
(void)({ const Value t128384 = l_57290; ({ const Value t128385[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t128384, NM(5), SITE(86494), t128385, uint32_t(1)); }); });
(void)({ const Value t128386 = P14_57288; ({ const Value t128387[] = {l_57290, ({ const Value t128388 = K_57285; ({ const Value t128389[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t128388, NM(245), SITE(86495), t128389, uint32_t(2)); }); })}; invoke(t128386, NM(203), SITE(86496), t128387, uint32_t(2)); }); });
(void)({ const Value t128390 = P14_57288; ({ const Value t128391[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__57289, Value(false)}; invoke(t128390, NM(203), SITE(86497), t128391, uint32_t(3)); }); });
(void)({ const Value t128392 = P14_57288; ({ const Value t128393[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__57289, Value(false)}; invoke(t128392, NM(203), SITE(86498), t128393, uint32_t(3)); }); });
{ double e_57293 = 0.0;
for (; (e_57293 < 20.0); (e_57293 = (e_57293 + 1.0))) {
{
double a2_57294 = ((-88.0) + (e_57293 * 10.4));
(void)({ const Value t128395 = P14_57288; ({ const Value t128396[] = {Value(a2_57294), Value((4.0 + (14.0 * num(({ const Value t128397[] = {get(i_57286, NM(72), SITE(86499)), Value(e_57293), Value(2.0)}; call(G.hash_29, undefined, t128397, uint32_t(3)); }))))), Value(13.0), TX(90), Value(e_57293)}; invoke(t128395, NM(221), SITE(86500), t128396, uint32_t(5)); }); });
}
} }
(void)({ const Value t128398 = P14_57288; ({ const Value t128399[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P14_57288, NM(196), SITE(86501)), Value(0.7)}; invoke(t128398, NM(205), SITE(86502), t128399, uint32_t(3)); }); });
{ double e_57295 = 0.0;
for (; (e_57295 < 5.0); (e_57295 = (e_57295 + 1.0))) {
(void)({ const Value t128401 = P14_57288; ({ const Value t128402[] = {listed({listed({listed({Value((14.6 + (e_57295 * 1.7))), Value((2.0 + (e_57295 * 22.0)))}), listed({Value((14.6 + (e_57295 * 1.7))), Value((9.0 + (e_57295 * 22.0)))})})}), get(P14_57288, NM(196), SITE(86503)), Value(1.1)}; invoke(t128401, NM(205), SITE(86504), t128402, uint32_t(3)); }); });
} }
{ double e_57296 = 0.0;
for (; (e_57296 < 9.0); (e_57296 = (e_57296 + 1.0))) {
{
double u_57297 = Jmod(({ double t128404 = (num(get(K_57285, NM(94), SITE(86505))) * 0.014); (t128404 + (e_57296 / 9.0)); }), 1.0);
(void)({ const Value t128405 = P14_57288; ({ const Value t128406[] = {Value((14.0 + (8.0 * u_57297))), Value(((-1.0) + (104.0 * u_57297))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t128405, NM(204), SITE(86506), t128406, uint32_t(6)); }); });
}
} }
(void)({ const Value t128407 = P14_57288; ({ const Value t128408[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t128407, NM(123), SITE(86507), t128408, uint32_t(8)); }); });
(void)({ const Value t128409 = P14_57288; ({ const Value t128410[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_57286, NM(72), SITE(86508))}; invoke(t128409, NM(214), SITE(86509), t128410, uint32_t(9)); }); });
if (less(get(K_57285, NM(300), SITE(86510)), Value(0.4), 1)) {
{ double e_57298 = 0.0;
for (; (e_57298 < 5.0); (e_57298 = (e_57298 + 1.0))) {
(void)({ const Value t128412 = P14_57288; ({ const Value t128413[] = {Value((18.0 - (e_57298 * 8.0))), Value((90.0 - (e_57298 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t128412, NM(217), SITE(86511), t128413, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 61245
Value w9177(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57409 = c.fn->held_()[0]; const Value T4_57411 = c.fn->held_()[1]; const Value i_57410 = c.fn->held_()[2];   
Value P14_57412 = ({ const Value t128701[] = {K_57409, T4_57411}; call(G.kit3_1717, undefined, t128701, uint32_t(2)); }); Value q2_57413 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t128702 = P14_57412; ({ const Value t128703[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_57413}; invoke(t128702, NM(203), SITE(86672), t128703, uint32_t(2)); }); });
(void)({ const Value t128704 = P14_57412; ({ const Value t128705[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t128704, NM(210), SITE(86673), t128705, uint32_t(2)); }); });
(void)({ const Value t128706 = P14_57412; ({ const Value t128707[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t128708 = K_57409; ({ const Value t128709[] = {({ const Value t128710 = K_57409; ({ const Value t128711[] = {({ const Value t128712 = get(K_57409, NM(190), SITE(86674)); ({ const Value t128713[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t128712, NM(229), SITE(86675), t128713, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t128714 = get(K_57409, NM(190), SITE(86676)); ({ const Value t128715[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t128714, NM(171), SITE(86677), t128715, uint32_t(4)); }); }))))}; invoke(t128710, NM(189), SITE(86678), t128711, uint32_t(3)); }); })}; invoke(t128708, NM(188), SITE(86679), t128709, uint32_t(1)); }); })}; invoke(t128706, NM(203), SITE(86680), t128707, uint32_t(2)); }); });
(void)({ const Value t128716 = P14_57412; ({ const Value t128717[] = {({ const Value t128718 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t128719[] = {Value(function(w9178, "", 1, {}, 2))}; invoke(t128718, NM(41), SITE(86681), t128719, uint32_t(1)); }); }), q2_57413, Value(1.2)}; invoke(t128716, NM(205), SITE(86682), t128717, uint32_t(3)); }); });
(void)({ const Value t128720 = P14_57412; ({ const Value t128721[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_57413}; invoke(t128720, NM(204), SITE(86683), t128721, uint32_t(5)); }); });
(void)({ const Value t128722 = P14_57412; ({ const Value t128723[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P14_57412, NM(196), SITE(86684)), Value(1.0)}; invoke(t128722, NM(205), SITE(86685), t128723, uint32_t(3)); }); });
(void)({ const Value t128724 = P14_57412; ({ const Value t128725[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128724, NM(217), SITE(86686), t128725, uint32_t(4)); }); });
{
double u_57416 = (Jmod(num(get(K_57409, NM(94), SITE(86687))), 5.0) / 5.0); double v_57417 = Jpow(Jmax(0.0, std::cos((u_57416 * G.TAU6_260))), 10.0);
(void)({ const Value t128726 = P14_57412; ({ const Value t128727[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_57417) + 1.0)), ((u_57416 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_57417))}; invoke(t128726, NM(219), SITE(86688), t128727, uint32_t(5)); }); });
}
(void)({ const Value t128728 = P14_57412; ({ const Value t128729[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_57413, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t128728, NM(123), SITE(86689), t128729, uint32_t(8)); }); });
(void)({ const Value t128730 = P14_57412; ({ const Value t128731[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_57410, NM(72), SITE(86690))}; invoke(t128730, NM(214), SITE(86691), t128731, uint32_t(9)); }); });
(void)({ const Value t128732 = P14_57412; ({ const Value t128733[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P14_57412, NM(196), SITE(86692)), Value(1.2)}; invoke(t128732, NM(205), SITE(86693), t128733, uint32_t(3)); }); });
double s2_57414 = (0.3 * std::sin((num(get(K_57409, NM(94), SITE(86694))) * 1.4)));
(void)({ const Value t128734 = P14_57412; ({ const Value t128735[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_57414))}), listed({Value(19.0), Value((7.4 + s2_57414))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t128734, NM(203), SITE(86695), t128735, uint32_t(2)); }); });
(void)({ const Value t128736[] = {P14_57412, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_1732, undefined, t128736, uint32_t(4)); });
return undefined;
}
// function 61537
Value w9208(const Call& c) { (void)c;   const double a2_57603 = num(c.fn->held_()[0]); const Value h4_57605 = c.fn->held_()[1]; const double w_57604 = num(c.fn->held_()[2]);  Value __57606 = c[0]; Value k_57607 = c[1]; 
return listed({listed({Value(a2_57603), Value(((num(k_57607) * num(h4_57605)) / 6.0))}), listed({Value((a2_57603 + w_57604)), Value(((num(k_57607) * num(h4_57605)) / 6.0))})});
}
// ropeteam 61865
Value w9253(const Call& c) { Globals& G = *now_; (void)c;     Value K_57844 = c[0]; Value q2_57845 = c[1]; Value T4_57846 = c[2]; 
Value P14_57847 = f89(K_57844, T4_57846, undefined);
(void)({ const Value t129821 = P14_57847; ({ const Value t129822[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t129821, NM(203), SITE(87393), t129822, uint32_t(2)); }); });
(void)({ const Value t129823 = P14_57847; ({ const Value t129824[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t129823, NM(210), SITE(87394), t129824, uint32_t(2)); }); });
(void)({ const Value t129825 = P14_57847; ({ const Value t129826[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t129825, NM(205), SITE(87395), t129826, uint32_t(3)); }); });
double b_57848 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t129827 = (num(get(K_57844, NM(94), SITE(87396))) * 0.1); add(Value(t129827), get(q2_57845, NM(78), SITE(87397))); })))))));
(void)({ const Value t129828 = P14_57847; ({ const Value t129829[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_57848 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t129828, NM(205), SITE(87398), t129829, uint32_t(3)); }); });
(void)({ const Value t129830[] = {K_57844, get(q2_57845, NM(74), SITE(87399)), ({ const Value t129831 = P14_57847; ({ const Value t129832[] = {Value((-1.6))}; invoke(t129831, NM(76), SITE(87400), t129832, uint32_t(1)); }); }), ({ const Value t129833 = P14_57847; ({ const Value t129834[] = {Value((b_57848 - 0.85))}; invoke(t129833, NM(198), SITE(87401), t129834, uint32_t(1)); }); }), Value(((num(get(q2_57845, NM(78), SITE(87402))) * 3.0) + 9.0)), made(SHAPE(1507), {Value(1.0), TX(7018), TX(7019), Value(4.0), TX(7020), made(SHAPE(1240), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_57844, NM(94), SITE(87403))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_1744, undefined, t129830, uint32_t(6)); });
(void)({ const Value t129835[] = {K_57844, q2_57845, Value((-3.8)), made(SHAPE(1164), {TX(608), Value(1.0), Value(4.0), TX(1988)})}; call(G.one4_1743, undefined, t129835, uint32_t(4)); });
(void)({ const Value t129836[] = {K_57844, q2_57845, Value(5.8), made(SHAPE(2), {TX(847), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t129836, uint32_t(5)); });
return undefined;
}
// elk 62313
Value w9301(const Call& c) { Globals& G = *now_; (void)c;     Value K_58100 = c[0]; Value q2_58101 = c[1]; Value T4_58102 = c[2]; 
(void)({ const Value t130445[] = {K_58100, q2_58101, TX(1683), Value((4.0 + double(i32((num(({ const Value t130446 = T4_58102; ({ const Value t130447[] = {Value(1.0)}; invoke(t130446, NM(97), SITE(87760), t130447, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1535), {TX(1682), listed({TX(7050), TX(7051)}), TX(7052), Value(1.22)})}; call(G.flock_1753, undefined, t130445, uint32_t(6)); });
return undefined;
}
// function 62518
Value w9328(const Call& c) { (void)c;   const Value K_58227 = c.fn->held_()[0]; const Value q2_58228 = c.fn->held_()[1];  Value X_58234 = c[0]; 
return ({ const Value t130757 = get(K_58227, NM(62), SITE(87949)); ({ const Value t130758[] = {X_58234, get(q2_58228, NM(74), SITE(87950))}; invoke(t130757, NM(6), SITE(87951), t130758, uint32_t(2)); }); });
}
// hardhats 62564
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value K_58262 = c[0]; Value q2_58263 = c[1]; Value T4_58264 = c[2]; 
(void)({ const Value t130818[] = {K_58262, q2_58263, Value((-4.4)), TX(1267), Value(5.6), TX(1954)}; call(G.lying_1748, undefined, t130818, uint32_t(6)); });
{ double e_58265 = 0.0;
for (; (e_58265 < 4.0); (e_58265 = (e_58265 + 1.0))) {
(void)({ const Value t130820[] = {K_58262, q2_58263, Value((0.4 + (e_58265 * 1.1))), made(SHAPE(1546), {Value((truthy(double(i32(e_58265) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t130821 = listed({TX(7088), TX(6995), TX(7085), TX(7088)}); element(t130821, e_58265); }), ({ Value t130822 = listed({TX(7085), TX(7086)}); element(t130822, double(i32(e_58265) & i32(1.0))); }), ((e_58265 == 1.0) ? TX(606) : ({ 0.0; undefined; })), ((e_58265 == 3.0) ? TX(46) : ({ 0.0; undefined; }))}), Value(e_58265)}; call(G.one4_1743, undefined, t130820, uint32_t(5)); });
} }
return undefined;
}
// r 62813
Value w9362(const Call& c) { (void)c;   const Value d_58438 = c.fn->held_()[0];   
return Value((less(d_58438, Value(0.0), 1) ? 0.0 : 0.9));
}
// function 65713
Value w9686(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60063 = c.fn->held_()[0]; const Value i_60064 = c.fn->held_()[1]; const Value T4_60065 = c.fn->held_()[2];   
return ({ const Value t135204 = G.things5_1864; ({ const Value t135205[] = {K_60063, i_60064, T4_60065}; invoke(t135204, NM(2805), SITE(90644), t135205, uint32_t(3)); }); });
}
// tea 65800
Value w9695(const Call& c) { Globals& G = *now_; (void)c;     Value K_60118 = c[0]; Value i_60119 = c[1]; Value T4_60120 = c[2]; 
const Value t135378 = K_60118; needObject(t135378); Value c2_60121 = get(t135378, NM(99), SITE(90783)); Value PX_60122 = get(t135378, NM(260), SITE(90784)); Value PY_60123 = get(t135378, NM(261), SITE(90785)); Value L2_60124 = get(t135378, NM(190), SITE(90786)); Value m3_60125 = get(T4_60120, NM(191), SITE(90787)); double W6_60126 = 70.0; Value y02_60127 = ({ const Value t135379 = get(K_60118, NM(62), SITE(90788)); ({ const Value t135380[] = {get(i_60119, NM(81), SITE(90789)), get(i_60119, NM(74), SITE(90790))}; invoke(t135379, NM(6), SITE(90791), t135380, uint32_t(2)); }); });
if (!truthy(({ const Value t135381[] = {K_60118, i_60119, Value((-90.0)), Value(90.0)}; call(G.wide2_1857, undefined, t135381, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t135382 = c2_60121; invoke(t135382, NM(132), SITE(90792), nullptr, uint32_t(0)); });
{ double e_60128 = 0.0;
for (; (e_60128 <= 24.0); (e_60128 = (e_60128 + 1.0))) {
{
double a2_60129 = (((e_60128 / 24.0) * 2.0) - 1.0);
(void)({ const Value t135384 = c2_60121; const Value t135385 = element(t135384, (truthy(e_60128) ? TX(87) : TX(88))); ({ const Value t135386[] = {({ Value t135387 = get(T4_60120, NM(76), SITE(90793)); add(t135387, Value(((a2_60129 * W6_60126) * num(m3_60125)))); }), Value(({ Value t135391 = ({ const Value t135388[] = {({ const Value t135389 = get(K_60118, NM(62), SITE(90794)); ({ const Value t135390[] = {add(get(i_60119, NM(81), SITE(90795)), Value((a2_60129 * W6_60126))), get(i_60119, NM(74), SITE(90796))}; invoke(t135389, NM(6), SITE(90797), t135390, uint32_t(2)); }); }), get(i_60119, NM(74), SITE(90798))}; call(PY_60123, undefined, t135388, uint32_t(2)); }); (num(t135391) - ((13.0 * (1.0 - (a2_60129 * a2_60129))) * num(m3_60125))); }))}; call(t135385, t135384, t135386, uint32_t(2)); }); });
}
} }
{ double e_60130 = 24.0;
for (; (e_60130 >= 0.0); (e_60130 = (e_60130 - 1.0))) {
{
double a2_60131 = (((e_60130 / 24.0) * 2.0) - 1.0);
(void)({ const Value t135393 = c2_60121; ({ const Value t135394[] = {({ Value t135395 = get(T4_60120, NM(76), SITE(90799)); add(t135395, Value(((a2_60131 * W6_60126) * num(m3_60125)))); }), ({ Value t135399 = ({ const Value t135396[] = {({ const Value t135397 = get(K_60118, NM(62), SITE(90800)); ({ const Value t135398[] = {add(get(i_60119, NM(81), SITE(90801)), Value((a2_60131 * W6_60126))), get(i_60119, NM(74), SITE(90802))}; invoke(t135397, NM(6), SITE(90803), t135398, uint32_t(2)); }); }), get(i_60119, NM(74), SITE(90804))}; call(PY_60123, undefined, t135396, uint32_t(2)); }); add(t135399, Value((3.0 * num(m3_60125)))); })}; invoke(t135393, NM(138), SITE(90805), t135394, uint32_t(2)); }); });
}
} }
(void)({ const Value t135400 = c2_60121; invoke(t135400, NM(137), SITE(90806), nullptr, uint32_t(0)); });
(void)({ const Value t135403 = ({ const Value t135401 = T4_60120; ({ const Value t135402[] = {listed({Value(92.0), Value(140.0), Value(66.0)})}; invoke(t135401, NM(197), SITE(90807), t135402, uint32_t(1)); }); }); set(c2_60121, NM(49), t135403, SITE(90808)); t135403; });
(void)({ const Value t135404 = c2_60121; invoke(t135404, NM(134), SITE(90809), nullptr, uint32_t(0)); });
(void)({ const Value t135405 = c2_60121; invoke(t135405, NM(54), SITE(90810), nullptr, uint32_t(0)); });
(void)({ const Value t135406 = c2_60121; invoke(t135406, NM(254), SITE(90811), nullptr, uint32_t(0)); });
(void)({ const Value t135409 = ({ const Value t135407 = K_60118; ({ const Value t135408[] = {G.BLACK8_1826, Value(0.22)}; invoke(t135407, NM(188), SITE(90812), t135408, uint32_t(2)); }); }); set(c2_60121, NM(131), t135409, SITE(90813)); t135409; });
(void)({ const double t135410 = Jmax(0.7, (0.5 * num(m3_60125))); set(c2_60121, NM(135), Value(t135410), SITE(90814)); t135410; });
(void)({ const Value t135411 = c2_60121; invoke(t135411, NM(132), SITE(90815), nullptr, uint32_t(0)); });
{ double r_60132 = 0.0;
for (; (r_60132 < 9.0); (r_60132 = (r_60132 + 1.0))) {
{ double e_60133 = 0.0;
for (; (e_60133 <= 24.0); (e_60133 = (e_60133 + 1.0))) {
{
double a2_60134 = (((e_60133 / 24.0) * 2.0) - 1.0); double h4_60135 = (((13.0 * (1.0 - (a2_60134 * a2_60134))) * (1.0 - (r_60132 / 9.0))) - 1.0);
(void)({ const Value t135414 = c2_60121; const Value t135415 = element(t135414, (truthy(e_60133) ? TX(87) : TX(88))); ({ const Value t135416[] = {({ Value t135417 = get(T4_60120, NM(76), SITE(90816)); add(t135417, Value(((a2_60134 * W6_60126) * num(m3_60125)))); }), Value(({ Value t135421 = ({ const Value t135418[] = {({ const Value t135419 = get(K_60118, NM(62), SITE(90817)); ({ const Value t135420[] = {add(get(i_60119, NM(81), SITE(90818)), Value((a2_60134 * W6_60126))), get(i_60119, NM(74), SITE(90819))}; invoke(t135419, NM(6), SITE(90820), t135420, uint32_t(2)); }); }), get(i_60119, NM(74), SITE(90821))}; call(PY_60123, undefined, t135418, uint32_t(2)); }); (num(t135421) - (h4_60135 * num(m3_60125))); }))}; call(t135415, t135414, t135416, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t135422 = c2_60121; invoke(t135422, NM(136), SITE(90822), nullptr, uint32_t(0)); });
(void)({ const Value t135423 = c2_60121; invoke(t135423, NM(61), SITE(90823), nullptr, uint32_t(0)); });
(void)({ listed({L2_60124, y02_60127}); undefined; });
(void)({ const Value t135424[] = {K_60118, ({ const Value t135425[] = {K_60118, get(i_60119, NM(72), SITE(90824)), Value(0.8)}; call(G.day10_1819, undefined, t135425, uint32_t(3)); }), Value(function(w9696, "", 0, {K_60118, T4_60120, Value(W6_60126), m3_60125, PY_60123, i_60119}, 2))}; call(G.show_1821, undefined, t135424, uint32_t(3)); });
return undefined;
}
// factory 68866
Value w9937(const Call& c) { Globals& G = *now_; (void)c;     Value K_61446 = c[0]; Value i_61447 = c[1]; Value T4_61448 = c[2]; 
const Value t139139 = T4_61448; needObject(t139139); Value r_61449 = get(t139139, NM(97), SITE(93098)); Value P14_61450 = ({ const Value t139140[] = {K_61446, get(T4_61448, NM(76), SITE(93099)), add(get(T4_61448, NM(33), SITE(93100)), Value(1.0)), get(T4_61448, NM(191), SITE(93101)), get(T4_61448, NM(195), SITE(93102))}; call(G.pen4_1916, undefined, t139140, uint32_t(5)); }); Value q2_61451 = ({ const Value t139141 = T4_61448; ({ const Value t139142[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t139141, NM(197), SITE(93103), t139142, uint32_t(1)); }); }); const Value t139143 = K_61446; needObject(t139143); Value c2_61452 = get(t139143, NM(99), SITE(93104)); Value L2_61453 = get(t139143, NM(190), SITE(93105));
(void)({ const double t139144 = 0.9; set(c2_61452, NM(135), Value(t139144), SITE(93106)); t139144; });
(void)({ const Value t139145 = P14_61450; ({ const Value t139146[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_61451}; invoke(t139145, NM(204), SITE(93107), t139146, uint32_t(5)); }); });
Value l_61454 = Value(array());
{ double e_61455 = 0.0;
for (; (e_61455 < 12.0); (e_61455 = (e_61455 + 1.0))) {
(void)({ const Value t139148 = l_61454; ({ const Value t139149[] = {listed({Value(((-48.0) + (e_61455 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_61455 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_61455 * 8.0))), Value(8.0)})}; invoke(t139148, NM(5), SITE(93108), t139149, uint32_t(3)); }); });
} }
(void)({ const Value t139150 = P14_61450; ({ const Value t139151[] = {({ Arr* t139152 = array(2); spread(t139152, l_61454); t139152->push(listed({Value(48.0), Value(8.0)})); Value{t139152}; }), ({ const Value t139153 = T4_61448; ({ const Value t139154[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t139153, NM(197), SITE(93109), t139154, uint32_t(1)); }); })}; invoke(t139150, NM(203), SITE(93110), t139151, uint32_t(2)); }); });
{ double e_61456 = 0.0;
for (; (e_61456 < 14.0); (e_61456 = (e_61456 + 1.0))) {
(void)({ const Value t139156 = P14_61450; ({ const Value t139157[] = {Value(((-45.0) + (e_61456 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t139158[] = {K_61446, ({ const Value t139159[] = {Value(e_61456)}; call(r_61449, undefined, t139159, uint32_t(1)); })}; call(G.pane3_1915, undefined, t139158, uint32_t(2)); }), Value(false)}; invoke(t139156, NM(204), SITE(93111), t139157, uint32_t(6)); }); });
} }
(void)({ const Value t139160 = P14_61450; ({ const Value t139161[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t139162 = T4_61448; ({ const Value t139163[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t139162, NM(197), SITE(93112), t139163, uint32_t(1)); }); })}; invoke(t139160, NM(204), SITE(93113), t139161, uint32_t(5)); }); });
(void)({ const Value t139164 = P14_61450; ({ const Value t139165[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t139166 = T4_61448; ({ const Value t139167[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t139166, NM(197), SITE(93114), t139167, uint32_t(1)); }); })}; invoke(t139164, NM(204), SITE(93115), t139165, uint32_t(5)); }); });
(void)({ const Value t139168 = P14_61450; ({ const Value t139169[] = {TX(7271), Value(7.0), Value(9.3), Value(2.6), ({ const Value t139170 = K_61446; ({ const Value t139171[] = {G.WHITE12_1906, Value((0.5 + (0.5 * num(get(L2_61453, NM(179), SITE(93116))))))}; invoke(t139170, NM(188), SITE(93117), t139171, uint32_t(2)); }); })}; invoke(t139168, NM(60), SITE(93118), t139169, uint32_t(5)); }); });
if (less(get(L2_61453, NM(179), SITE(93119)), Value(0.01), 1)) {
(void)({ const Value t139172[] = {K_61446, P14_61450, ({ const Value t139173 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t139174[] = {Value(function(w9938, "", 1, {}, 2))}; invoke(t139173, NM(41), SITE(93120), t139174, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_1966, undefined, t139172, uint32_t(6)); });
}
return undefined;
}
// palmmill 71031
Value w10071(const Call& c) { Globals& G = *now_; (void)c;     Value K_62464 = c[0]; Value i_62465 = c[1]; Value T4_62466 = c[2]; 
Value P14_62467 = ({ const Value t142076[] = {K_62464, T4_62466, Value((less(({ const Value t142077 = T4_62466; ({ const Value t142078[] = {Value(1.0)}; invoke(t142077, NM(97), SITE(94994), t142078, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_1986, undefined, t142076, uint32_t(3)); }); const Value t142079 = K_62464; needObject(t142079); Value c2_62468 = get(t142079, NM(99), SITE(94995)); Value L2_62469 = get(t142079, NM(190), SITE(94996)); Value time_62470 = get(t142079, NM(94), SITE(94997)); const Value t142080 = T4_62466; needObject(t142080); Value r_62471 = get(t142080, NM(97), SITE(94998)); Value tin_62472 = ({ const Value t142081 = T4_62466; ({ const Value t142082[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t142081, NM(197), SITE(94999), t142082, uint32_t(1)); }); }); Value blue2_62473 = ({ const Value t142083 = T4_62466; ({ const Value t142084[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t142083, NM(197), SITE(95000), t142084, uint32_t(1)); }); });
(void)({ const Value t142085 = P14_62467; ({ const Value t142086[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_62472}; invoke(t142085, NM(204), SITE(95001), t142086, uint32_t(5)); }); });
(void)({ const Value t142087 = P14_62467; ({ const Value t142088[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_62473}; invoke(t142087, NM(203), SITE(95002), t142088, uint32_t(2)); }); });
(void)({ const Value t142089 = P14_62467; ({ const Value t142090[] = {({ const Value t142091 = global(NM(126), SITE(95003)); ({ const Value t142092[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10072, "", 2, {}, 2))}; invoke(t142091, NM(127), SITE(95004), t142092, uint32_t(2)); }); }), ({ const Value t142093[] = {K_62464, Value(0.13)}; call(G.shade5_1987, undefined, t142093, uint32_t(2)); }), Value(0.6)}; invoke(t142089, NM(205), SITE(95005), t142090, uint32_t(3)); }); });
(void)({ const Value t142094 = P14_62467; ({ const Value t142095[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t142096[] = {K_62464, Value(0.55)}; call(G.shade5_1987, undefined, t142096, uint32_t(2)); })}; invoke(t142094, NM(204), SITE(95006), t142095, uint32_t(5)); }); });
(void)({ const Value t142097 = P14_62467; ({ const Value t142098[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_62472}; invoke(t142097, NM(204), SITE(95007), t142098, uint32_t(5)); }); });
(void)({ const Value t142099 = P14_62467; ({ const Value t142100[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_62473}; invoke(t142099, NM(203), SITE(95008), t142100, uint32_t(2)); }); });
{ double e_62476 = 0.0;
for (; (e_62476 < 3.0); (e_62476 = (e_62476 + 1.0))) {
{
double a2_62477 = (17.0 + (e_62476 * 7.0));
(void)({ const Value t142102 = P14_62467; ({ const Value t142103[] = {Value(a2_62477), Value(0.0), Value(5.8), Value(8.4), ({ const Value t142104 = T4_62466; ({ const Value t142105[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t142104, NM(197), SITE(95009), t142105, uint32_t(1)); }); })}; invoke(t142102, NM(204), SITE(95010), t142103, uint32_t(5)); }); });
(void)({ const Value t142106 = P14_62467; ({ const Value t142107[] = {listed({listed({Value(a2_62477), Value(8.4)}), listed({Value((a2_62477 + 0.4)), Value(9.7), Value((a2_62477 + 2.9)), Value(9.8)}), listed({Value((a2_62477 + 5.4)), Value(9.7), Value((a2_62477 + 5.8)), Value(8.4)})}), ({ const Value t142108 = T4_62466; ({ const Value t142109[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t142108, NM(197), SITE(95011), t142109, uint32_t(1)); }); })}; invoke(t142106, NM(456), SITE(95012), t142107, uint32_t(2)); }); });
(void)({ const Value t142110 = P14_62467; ({ const Value t142111[] = {listed({listed({listed({Value((a2_62477 + 1.0)), Value(0.0)}), listed({Value((a2_62477 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_62477 + 1.6)), Value(0.0)}), listed({Value((a2_62477 + 1.6)), Value(8.4)})})}), ({ const Value t142112[] = {K_62464, Value(0.25)}; call(G.shade5_1987, undefined, t142112, uint32_t(2)); }), Value(0.7)}; invoke(t142110, NM(205), SITE(95013), t142111, uint32_t(3)); }); });
}
} }
for (Walk t142113(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t142113.next();) { const Value t142114 = listOf(t142113.now()); Value a2_62478 = element(t142114, 0.0); Value h4_62479 = element(t142114, 1.0);
{
(void)({ const Value t142115 = P14_62467; ({ const Value t142116[] = {a2_62478, Value(8.0), Value(1.4), Value((num(h4_62479) - 8.0)), ({ const Value t142117 = T4_62466; ({ const Value t142118[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t142117, NM(197), SITE(95014), t142118, uint32_t(1)); }); })}; invoke(t142115, NM(204), SITE(95015), t142116, uint32_t(5)); }); });
{ double e_62480 = 0.0;
for (; (e_62480 < 8.0); (e_62480 = (e_62480 + 1.0))) {
{
Value u_62481 = f45(time_62470, 0.07, e_62480, Value(8.0), a2_62478);
(void)({ Value t142129 = ({ const Value t142120 = P14_62467; ({ const Value t142121[] = {({ Value t142122 = add(a2_62478, Value(0.7)); add(t142122, Value(((16.0 * num(u_62481)) * num(u_62481)))); })}; invoke(t142120, NM(76), SITE(95016), t142121, uint32_t(1)); }); }); Value t142130 = ({ const Value t142123 = P14_62467; ({ const Value t142124[] = {({ Value t142125 = add(h4_62479, Value(0.6)); add(t142125, Value((13.0 * num(u_62481)))); })}; invoke(t142123, NM(198), SITE(95017), t142124, uint32_t(1)); }); }); double t142131 = ({ double t142126 = (1.0 + (4.4 * num(u_62481))); (t142126 * num(get(T4_62466, NM(191), SITE(95018)))); }); Value t142132 = ({ const Value t142127 = K_62464; ({ const Value t142128[] = {get(L2_62469, NM(238), SITE(95019)), (less(a2_62478, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE13_1982), Value(0.4)}; invoke(t142127, NM(189), SITE(95020), t142128, uint32_t(3)); }); }); double t142133 = (0.5 * (1.0 - num(u_62481))); f52(c2_62468, t142129, t142130, t142131, t142132, Value(t142133), Value(e_62480)); });
}
} }
}
}
(void)({ const Value t142134 = P14_62467; ({ const Value t142135[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t142136 = T4_62466; ({ const Value t142137[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t142136, NM(197), SITE(95021), t142137, uint32_t(1)); }); }), Value(false)}; invoke(t142134, NM(203), SITE(95022), t142135, uint32_t(3)); }); });
{ double e_62482 = 0.0;
for (; (e_62482 < 26.0); (e_62482 = (e_62482 + 1.0))) {
(void)({ const Value t142139 = P14_62467; ({ const Value t142140[] = {Value(((-42.0) + (e_62482 * 0.55))), Value(({ double t142143 = (0.4 + ({ double t142141 = (Jmod(e_62482, 3.0) * 1.05); (t142141 * std::sin((((e_62482 + 0.5) / 26.0) * M_PI))); })); (t142143 + (0.3 * num(({ const Value t142142[] = {Value((20.0 + e_62482))}; call(r_62471, undefined, t142142, uint32_t(1)); })))); })), Value(0.55), ({ const Value t142144 = T4_62466; ({ const Value t142145[] = {({ Value t142146 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t142146, Jmod(e_62482, 3.0)); })}; invoke(t142144, NM(197), SITE(95023), t142145, uint32_t(1)); }); }), Value(less(get(T4_62466, NM(191), SITE(95024)), Value(3.0), 1))}; invoke(t142139, NM(207), SITE(95025), t142140, uint32_t(5)); }); });
} }
(void)({ const Value t142147 = K_62464; ({ const Value t142148[] = {made(SHAPE(1623), {TX(1854), get(i_62465, NM(72), SITE(95026)), ({ Value t142149 = get(i_62465, NM(81), SITE(95027)); add(t142149, Value((num(get(P14_62467, NM(85), SITE(95028))) * (-50.0)))); }), get(P14_62467, NM(85), SITE(95029)), Value(0.0), Value(8.3), TX(7279), TX(7280), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_62465, NM(74), SITE(95030))) - 2.0)), Value(function(w10073, "", 1, {K_62464, i_62465}, 2))}; invoke(t142147, NM(1442), SITE(95031), t142148, uint32_t(3)); }); });
if (less(get(L2_62469, NM(179), SITE(95032)), Value(0.01), 1)) {
(void)({ const Value t142150[] = {K_62464, P14_62467, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_1966, undefined, t142150, uint32_t(6)); });
}
return undefined;
}
// desertwell 72527
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value K_63331 = c[0]; Value i_63332 = c[1]; Value T4_63333 = c[2]; 
Value P14_63334 = ({ const Value t144500[] = {K_63331, T4_63333, ({ const Value t144501[] = {T4_63333}; call(G.flip_2027, undefined, t144501, uint32_t(1)); })}; call(G.P02_2024, undefined, t144500, uint32_t(3)); }); Value wood4_63335 = ({ const Value t144502 = T4_63333; ({ const Value t144503[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t144502, NM(197), SITE(96388), t144503, uint32_t(1)); }); }); double u_63336 = (0.5 + (0.5 * std::sin((num(get(K_63331, NM(94), SITE(96389))) * 0.22))));
(void)({ const Value t144504 = P14_63334; ({ const Value t144505[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t144506 = T4_63333; ({ const Value t144507[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t144506, NM(197), SITE(96390), t144507, uint32_t(1)); }); })}; invoke(t144504, NM(456), SITE(96391), t144505, uint32_t(2)); }); });
(void)({ const Value t144508 = P14_63334; ({ const Value t144509[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_63335, Value(Jmax(1.4, (0.2 * num(get(T4_63333, NM(191), SITE(96392))))))}; invoke(t144508, NM(205), SITE(96393), t144509, uint32_t(3)); }); });
(void)({ const Value t144510 = P14_63334; ({ const Value t144511[] = {Value(0.0), Value(3.0), Value(0.36), wood4_63335}; invoke(t144510, NM(207), SITE(96394), t144511, uint32_t(4)); }); });
(void)({ const Value t144512 = P14_63334; ({ const Value t144513[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_63336))), Value(0.9)})})}), get(T4_63333, NM(195), SITE(96395)), Value(0.9)}; invoke(t144512, NM(205), SITE(96396), t144513, uint32_t(3)); }); });
(void)({ const Value t144514 = K_63331; ({ const Value t144515[] = {TX(7193), ({ Value t144516 = get(i_63332, NM(81), SITE(96397)); add(t144516, Value((num(get(P14_63334, NM(85), SITE(96398))) * (8.0 + (8.0 * u_63336))))); }), get(i_63332, NM(74), SITE(96399)), made(SHAPE(383), {((std::cos((num(get(K_63331, NM(94), SITE(96402))) * 0.22)) > 0.0) ? get(P14_63334, NM(85), SITE(96400)) : Value((-num(get(P14_63334, NM(85), SITE(96401)))))), Value(((num(get(K_63331, NM(94), SITE(96403))) * 0.22) * 4.0)), TX(7332), get(K_63331, NM(94), SITE(96404))})}; invoke(t144514, NM(914), SITE(96405), t144515, uint32_t(4)); }); });
(void)({ Value t144518 = ({ Value t144517 = get(i_63332, NM(81), SITE(96406)); add(t144517, Value((num(get(P14_63334, NM(85), SITE(96407))) * (6.6 + (8.0 * u_63336))))); }); double t144519 = (num(get(i_63332, NM(74), SITE(96408))) - 0.4); Value t144520 = get(i_63332, NM(72), SITE(96409)); Value t144521 = get(P14_63334, NM(85), SITE(96410)); f2732(K_63331, t144518, Value(t144519), t144520, t144521, Value((num(get(K_63331, NM(94), SITE(96411))) * 2.0))); });
(void)({ double t144523 = ({ Value t144522 = get(i_63332, NM(81), SITE(96412)); (num(t144522) - (num(get(P14_63334, NM(85), SITE(96413))) * 2.8)); }); double t144524 = (num(get(i_63332, NM(74), SITE(96414))) - 0.4); Value t144525 = add(get(i_63332, NM(72), SITE(96415)), Value(1.0)); f2732(K_63331, Value(t144523), Value(t144524), t144525, get(P14_63334, NM(85), SITE(96416)), undefined); });
(void)({ const Value t144526 = P14_63334; ({ const Value t144527[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t144528 = T4_63333; ({ const Value t144529[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t144528, NM(197), SITE(96417), t144529, uint32_t(1)); }); })}; invoke(t144526, NM(204), SITE(96418), t144527, uint32_t(5)); }); });
{ double e_63337 = 0.0;
for (; (e_63337 < 4.0); (e_63337 = (e_63337 + 1.0))) {
(void)({ const Value t144531 = K_63331; ({ const Value t144532[] = {TX(1829), Value(({ Value t144534 = get(i_63332, NM(81), SITE(96419)); (num(t144534) - ({ Value t144533 = get(P14_63334, NM(85), SITE(96420)); (num(t144533) * (8.0 + (e_63337 * 4.4))); })); })), add(get(i_63332, NM(74), SITE(96421)), Value(0.5)), made(SHAPE(1644), {(truthy(Jmod(e_63337, 3.0)) ? get(P14_63334, NM(85), SITE(96422)) : Value((-num(get(P14_63334, NM(85), SITE(96423)))))), Value(((e_63337 == 1.0) ? 1.0 : 0.1)), ({ Value t144535 = listed({TX(7333), TX(7334), TX(7335), TX(7336)}); element(t144535, e_63337); }), ({ Value t144536 = get(K_63331, NM(94), SITE(96424)); add(t144536, Value(e_63337)); }), Value((0.92 + (0.1 * e_63337)))})}; invoke(t144531, NM(914), SITE(96425), t144532, uint32_t(4)); }); });
} }
(void)({ Value t144538 = ({ Value t144537 = get(i_63332, NM(81), SITE(96426)); add(t144537, Value((num(get(P14_63334, NM(85), SITE(96427))) * 21.0))); }); Value t144539 = add(get(i_63332, NM(74), SITE(96428)), Value(1.0)); f2458(K_63331, TX(1894), t144538, t144539, Value(5.0), Value(3.0), get(T4_63333, NM(197), SITE(96429)), undefined, undefined); });
return undefined;
}
// dry 73249
Value w10269(const Call& c) { Globals& G = *now_; (void)c;     Value d_63824 = c[0]; 
return Value(((0.24 * num(({ const Value t145733[] = {d_63824}; call(G.green2_2058, undefined, t145733, uint32_t(1)); }))) - 0.52));
}
// table7 74362
Value w10312(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63881 = c[0]; Value x_63882 = c[1]; Value e_63883 = c[2]; 
const Value t145799 = S37_63881; needObject(t145799); Value P14_63884 = get(t145799, NM(601), SITE(97195)); Value mat5_63885 = get(t145799, NM(197), SITE(97196)); Value q2_63886 = ({ const Value t145800[] = {({ Value t145801 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(72.0), Value(142.0), Value(92.0)})}); element(t145801, Jmod(num(add(get(S37_63881, NM(78), SITE(97197)), e_63883)), 3.0)); })}; call(mat5_63885, undefined, t145800, uint32_t(1)); });
(void)({ const Value t145802 = P14_63884; ({ const Value t145803[] = {Value((num(x_63882) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_63886}; invoke(t145802, NM(204), SITE(97198), t145803, uint32_t(5)); }); });
(void)({ const Value t145804 = P14_63884; ({ const Value t145805[] = {listed({listed({listed({Value((num(x_63882) - 0.34)), Value(0.0)}), listed({Value((num(x_63882) - 0.34)), Value(0.42)})}), listed({listed({add(x_63882, Value(0.34)), Value(0.0)}), listed({add(x_63882, Value(0.34)), Value(0.42)})})}), q2_63886, Value(1.1)}; invoke(t145804, NM(205), SITE(97199), t145805, uint32_t(3)); }); });
if (truthy(get(S37_63881, NM(349), SITE(97200)))) {
{
(void)({ const Value t145806 = P14_63884; ({ const Value t145807[] = {Value((num(x_63882) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t145808[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_63885, undefined, t145808, uint32_t(1)); }), Value(false)}; invoke(t145806, NM(204), SITE(97201), t145807, uint32_t(6)); }); });
(void)({ const Value t145809 = P14_63884; ({ const Value t145810[] = {add(x_63882, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t145811[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_63885, undefined, t145811, uint32_t(1)); }), Value(false)}; invoke(t145809, NM(207), SITE(97202), t145810, uint32_t(5)); }); });
}
}
(void)({ const Value t145812[] = {S37_63881, Value((num(x_63882) - 0.72)), Value((num(e_63883) * 2.0)), made(SHAPE(175), {Value(1.0), TX(606)})}; call(G.sit_2091, undefined, t145812, uint32_t(4)); });
if (less(({ const Value t145813 = S37_63881; ({ const Value t145814[] = {add(Value(20.0), e_63883)}; invoke(t145813, NM(97), SITE(97203), t145814, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t145815[] = {S37_63881, add(x_63882, Value(0.72)), Value(((num(e_63883) * 2.0) + 1.0)), made(SHAPE(171), {Value((-1.0))})}; call(G.sit_2091, undefined, t145815, uint32_t(4)); });
}
return undefined;
}
// function 74391
Value w10315(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63894 = c.fn->held_()[0];   
(void)({ const Value t145852 = S37_63894; ({ const Value t145853[] = {Value((-2.5)), made(SHAPE(1615), {Value(0.1), TX(608), Value(1.0), Value(1.0)})}; invoke(t145852, NM(96), SITE(97228), t145853, uint32_t(2)); }); });
(void)({ const Value t145854[] = {S37_63894, Value(0.9), Value(0.0)}; call(G.table7_2094, undefined, t145854, uint32_t(3)); });
(void)({ const Value t145855[] = {S37_63894, Value(2.6), Value(1.0)}; call(G.table7_2094, undefined, t145855, uint32_t(3)); });
return undefined;
}
// clothes 74498
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63938 = c[0]; 
const Value t146025 = S37_63938; needObject(t146025); Value P14_63939 = get(t146025, NM(601), SITE(97324));
(void)({ const Value t146026 = P14_63939; ({ const Value t146027[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t146028 = S37_63938; ({ const Value t146029[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t146028, NM(197), SITE(97325), t146029, uint32_t(1)); }); }), get(S37_63938, NM(781), SITE(97326))}; invoke(t146026, NM(205), SITE(97327), t146027, uint32_t(3)); }); });
(void)({ const Value t146030 = S37_63938; ({ const Value t146031[] = {Value(function(w10331, "", 0, {S37_63938}, 2))}; invoke(t146030, NM(1003), SITE(97328), t146031, uint32_t(1)); }); });
(void)({ const Value t146032[] = {S37_63938, Value(2.6)}; call(G.seller2_2092, undefined, t146032, uint32_t(2)); });
(void)({ const Value t146033[] = {S37_63938, listed({Value((-0.8))})}; call(G.buyers2_2093, undefined, t146033, uint32_t(2)); });
(void)({ const Value t146034 = S37_63938; ({ const Value t146035[] = {Value(0.0), Value(2.25)}; invoke(t146034, NM(1509), SITE(97329), t146035, uint32_t(2)); }); });
return undefined;
}
// each2 74580
Value w10348(const Call& c) { (void)c;     Value K_63986 = c[0]; Value z_63987 = c[1]; Value G14_63988 = c[2]; Value f3_63989 = c[3]; 
double m3_63990 = ({ Value t146170 = get(K_63986, NM(154), SITE(97424)); (num(t146170) / num(add(z_63987, get(K_63986, NM(249), SITE(97425))))); }); Value x02_63991 = ({ const Value t146171 = K_63986; ({ const Value t146172[] = {get(K_63986, NM(81), SITE(97426)), z_63987}; invoke(t146171, NM(260), SITE(97427), t146172, uint32_t(2)); }); }); double a2_63992 = (std::floor((({ Value t146173 = get(K_63986, NM(81), SITE(97428)); (num(t146173) - (((num(x02_63991) - num(get(get(K_63986, NM(204), SITE(97429)), NM(0), SITE(97430)))) + 60.0) / m3_63990)); }) / num(G14_63988))) - 1.0); double b_63993 = std::ceil((num(({ Value t146174 = get(K_63986, NM(81), SITE(97431)); add(t146174, Value((((num(get(K_63986, NM(264), SITE(97432))) - num(x02_63991)) + 60.0) / m3_63990))); })) / num(G14_63988)));
(void)({ const double t146175 = 0.9; set(get(K_63986, NM(99), SITE(97433)), NM(135), Value(t146175), SITE(97434)); t146175; });
{ double i_63994 = a2_63992;
for (; (i_63994 <= b_63993); (i_63994 = (i_63994 + 1.0))) {
(void)({ const Value t146177[] = {Value(i_63994), Value((i_63994 * num(G14_63988))), Value(m3_63990)}; call(f3_63989, undefined, t146177, uint32_t(3)); });
} }
return undefined;
}
// sabal 75756
Value w10438(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64307 = c[0]; 
double lean5_64308 = ((num(({ const Value t146756[] = {s2_64307, Value(1.0)}; call(G.hash_29, undefined, t146756, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_64309 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_64308 + 0.02)), Value(0.8)}), listed({Value((lean5_64308 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_64310 = listed({bark2_64309});
{ double i_64312 = 0.0;
for (; (i_64312 < 13.0); (i_64312 = (i_64312 + 1.0))) {
{
Value a2_64313 = ({ Value t146760 = ({ const Value t146758[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_64312 / 12.0))}; call(G.mix_26, undefined, t146758, uint32_t(3)); }); add(t146760, Value((0.12 * (num(({ const Value t146759[] = {s2_64307, Value(i_64312)}; call(G.hash_29, undefined, t146759, uint32_t(2)); })) - 0.5)))); }); double L2_64314 = (0.17 + (0.05 * num(({ const Value t146761[] = {s2_64307, Value(i_64312), Value(3.0)}; call(G.hash_29, undefined, t146761, uint32_t(3)); })))); double x_64315 = (lean5_64308 + ((std::cos(num(a2_64313)) * L2_64314) * 0.55)); double y_64316 = (0.8 + ((std::sin(num(a2_64313)) * L2_64314) * 0.55)); Value fan3_64317 = listed({listed({Value(lean5_64308), Value(0.8)})});
{ double e_64318 = 0.0;
for (; (e_64318 <= 6.0); (e_64318 = (e_64318 + 1.0))) {
{
Value b_64319 = add(a2_64313, Value(((e_64318 - 3.0) * 0.2))); double r_64320 = (L2_64314 * (truthy(double(i32(e_64318) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t146763 = fan3_64317; ({ const Value t146764[] = {listed({Value((x_64315 + ((std::cos(num(b_64319)) * r_64320) * 0.6))), Value(((y_64316 + ((std::sin(num(b_64319)) * r_64320) * 0.6)) - ((0.02 * std::fabs((e_64318 - 3.0))) * 0.3)))})}; invoke(t146763, NM(5), SITE(97758), t146764, uint32_t(1)); }); });
}
} }
(void)({ const Value t146765 = m3_64310; ({ const Value t146766[] = {fan3_64317}; invoke(t146765, NM(5), SITE(97759), t146766, uint32_t(1)); }); });
}
} }
Value g_64311 = ({ const Value t146767[] = {m3_64310}; call(G.many3_1926, undefined, t146767, uint32_t(1)); });
(void)({ const Value t146768 = bark2_64309; set(g_64311, NM(185), t146768, SITE(97760)); t146768; });
(void)({ const double t146769 = 14.0; set(g_64311, NM(1392), Value(t146769), SITE(97761)); t146769; });
(void)({ const Value t146770 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_64308 - 0.02)), Value(0.66)}), listed({Value((lean5_64308 - 0.16)), Value(0.7)}), listed({Value((lean5_64308 - 0.18)), Value(0.86)}), listed({Value(lean5_64308), Value(1.0)}), listed({Value((lean5_64308 + 0.18)), Value(0.87)}), listed({Value((lean5_64308 + 0.16)), Value(0.7)}), listed({Value((lean5_64308 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_64311, NM(305), t146770, SITE(97762)); t146770; });
return g_64311;
}
// shrimpers 76686
Value w10504(const Call& c) { Globals& G = *now_; (void)c;     Value K_64748 = c[0]; Value i_64749 = c[1]; Value T4_64750 = c[2]; 
const Value t147966 = K_64748; needObject(t147966); Value time_64751 = get(t147966, NM(94), SITE(98415));
{ double j_64752 = 0.0;
for (; (j_64752 < 3.0); (j_64752 = (j_64752 + 1.0))) {
{
double z_64753 = ({ Value t147968 = get(i_64749, NM(74), SITE(98416)); (num(t147968) * (1.0 + (0.14 * j_64752))); }); Value P14_64754 = ({ const Value t147969[] = {K_64748, i_64749, T4_64750, Value(z_64753), ({ const Value t147970 = K_64748; ({ const Value t147971[] = {Value(({ double t147974 = (num(({ Value t147972 = get(i_64749, NM(81), SITE(98417)); add(t147972, Value((j_64752 * 34.0))); })) - 30.0); (t147974 + (6.0 * std::sin(({ double t147973 = (num(time_64751) * 0.03); (t147973 + j_64752); })))); })), Value(z_64753)}; invoke(t147970, NM(260), SITE(98418), t147971, uint32_t(2)); }); })}; call(G.float_2155, undefined, t147969, uint32_t(5)); }); double b_64755 = (0.2 * std::sin(({ double t147975 = (num(time_64751) * 0.8); (t147975 + (j_64752 * 2.0)); })));
Value Q_64756 = ({ const Value t147976[] = {K_64748, ({ const Value t147977 = P14_64754; ({ const Value t147978[] = {Value(0.0)}; invoke(t147977, NM(76), SITE(98419), t147978, uint32_t(1)); }); }), ({ const Value t147979 = P14_64754; ({ const Value t147980[] = {Value(b_64755)}; invoke(t147979, NM(198), SITE(98420), t147980, uint32_t(1)); }); }), get(P14_64754, NM(191), SITE(98421)), get(P14_64754, NM(196), SITE(98422))}; call(G.pen4_1916, undefined, t147976, uint32_t(5)); });
(void)({ const Value t147981 = Q_64756; ({ const Value t147982[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t147983 = T4_64750; ({ const Value t147984[] = {({ Value t147985 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t147985, j_64752); })}; invoke(t147983, NM(197), SITE(98423), t147984, uint32_t(1)); }); })}; invoke(t147981, NM(456), SITE(98424), t147982, uint32_t(2)); }); });
(void)({ const Value t147986 = Q_64756; ({ const Value t147987[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t147988 = T4_64750; ({ const Value t147989[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t147988, NM(197), SITE(98425), t147989, uint32_t(1)); }); })}; invoke(t147986, NM(204), SITE(98426), t147987, uint32_t(5)); }); });
(void)({ const Value t147990 = Q_64756; ({ const Value t147991[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t147992[] = {K_64748, ({ const Value t147993 = T4_64750; ({ const Value t147994[] = {Value(j_64752)}; invoke(t147993, NM(97), SITE(98427), t147994, uint32_t(1)); }); })}; call(G.pane3_1915, undefined, t147992, uint32_t(2)); }), Value(false)}; invoke(t147990, NM(204), SITE(98428), t147991, uint32_t(6)); }); });
(void)({ const Value t147995 = Q_64756; ({ const Value t147996[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t147997 = K_64748; ({ const Value t147998[] = {get(K_64748, NM(195), SITE(98429)), Value(0.75)}; invoke(t147997, NM(188), SITE(98430), t147998, uint32_t(2)); }); }), Value(0.9)}; invoke(t147995, NM(205), SITE(98431), t147996, uint32_t(3)); }); });
(void)({ const Value t147999 = Q_64756; ({ const Value t148000[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t148001 = T4_64750; ({ const Value t148002[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t148001, NM(197), SITE(98432), t148002, uint32_t(1)); }); }), Value(false)}; invoke(t147999, NM(203), SITE(98433), t148000, uint32_t(3)); }); });
(void)({ const Value t148003[] = {K_64748, Q_64756, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t148003, uint32_t(4)); });
}
} }
return undefined;
}
// lounger 77143
Value w10537(const Call& c) { (void)c;     Value P14_65021 = c[0]; Value a2_65022 = c[1]; Value col_65023 = c[2]; Value up6_65024 = c[3]; 
(void)({ const Value t149034 = P14_65021; ({ const Value t149035[] = {listed({listed({listed({Value((num(a2_65022) - 0.9)), Value(0.28)}), listed({add(a2_65022, Value(0.3)), Value(0.3)}), listed({add(a2_65022, Value(0.9)), Value((truthy(up6_65024) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_65022) - 0.7)), Value(0.0)}), listed({Value((num(a2_65022) - 0.7)), Value(0.28)})}), listed({listed({add(a2_65022, Value(0.3)), Value(0.0)}), listed({add(a2_65022, Value(0.3)), Value(0.3)})})}), col_65023, Value(Jmax(1.1, (0.1 * num(get(P14_65021, NM(191), SITE(99041))))))}; invoke(t149034, NM(205), SITE(99042), t149035, uint32_t(3)); }); });
return undefined;
}
// function 77697
Value w10604(const Call& c) { (void)c;   const double k_65495 = num(c.fn->held_()[0]);  Value v_65500 = c[0]; 
return Value((num(v_65500) * k_65495));
}
// ok 80553
Value w10833(const Call& c) { Globals& G = *now_; (void)c;     Value e_66914 = c[0]; 
return ({ const Value t154604 = ({ const Value t154603[] = {e_66914}; call(G.day14_2288, undefined, t154603, uint32_t(1)); }); !truthy(t154604) ? t154604 : Value(less(get(get(e_66914, NM(91), SITE(102274)), NM(69), SITE(102275)), Value(0.15), 0)); });
}
// function 80729
Value w10852(const Call& c) { (void)c;     Value e_66969 = c[0]; 
return Value(less(get(get(e_66969, NM(91), SITE(102293)), NM(69), SITE(102294)), Value(0.3), 0));
}
// r 82501
Value f11011(double i_67591, Value sd_67579, Value s2_67581) { Globals& G = *now_; 
return ({ const Value t155707[] = {add(sd_67579, Value((num(s2_67581) * 7.0))), Value(61.0), Value(i_67591)}; call(G.hash_29, undefined, t155707, uint32_t(3)); });
}
// half5 83295
double f11110(Value z_67986, Value d_67984) { 
return std::sqrt(Jmax(0.0, ({ double t156641 = ({ Value t156640 = get(d_67984, NM(65), SITE(103454)); (num(t156640) * num(get(d_67984, NM(65), SITE(103455)))); }); (t156641 - Jpow((num(z_67986) - num(get(d_67984, NM(1584), SITE(103456)))), 2.0)); })));
}
// probe 87900
Value w11353(const Call& c) { Globals& G = *now_; (void)c;     Value K_69194 = c[0]; Value q2_69195 = c[1]; Value T4_69196 = c[2]; 
Value P14_69197 = ({ const Value t159818[] = {K_69194, T4_69196}; call(G.small7_2575, undefined, t159818, uint32_t(2)); }); Value f3_69198 = get(T4_69196, NM(134), SITE(105372));
(void)({ const Value t159819 = T4_69196; ({ const Value t159820[] = {get(T4_69196, NM(0), SITE(105373)), get(T4_69196, NM(33), SITE(105374)), Value(1.3)}; invoke(t159819, NM(281), SITE(105375), t159820, uint32_t(3)); }); });
(void)({ const Value t159821 = P14_69197; ({ const Value t159822[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t159821, NM(205), SITE(105376), t159822, uint32_t(3)); }); });
(void)({ const Value t159823 = P14_69197; ({ const Value t159824[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t159825[] = {G.GOLD3_2572}; call(f3_69198, undefined, t159825, uint32_t(1)); })}; invoke(t159823, NM(203), SITE(105377), t159824, uint32_t(2)); }); });
(void)f3200(K_69194, P14_69197, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t159826[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_69198, undefined, t159826, uint32_t(1)); }), undefined);
(void)({ const Value t159827 = P14_69197; ({ const Value t159828[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t159827, NM(205), SITE(105378), t159828, uint32_t(3)); }); });
(void)({ const Value t159829[] = {K_69194, P14_69197, Value((-0.5)), Value(1.62), G.CYAN2_2566, Value(((Jmod(num(({ Value t159830 = get(K_69194, NM(94), SITE(105379)); add(t159830, get(q2_69195, NM(78), SITE(105380))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_2593, undefined, t159829, uint32_t(6)); });
return undefined;
}
// sasa 88636
Value w11442(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69613 = c[0]; 
Value m3_69614 = Value(array());
{ double i_69615 = 0.0;
for (; (i_69615 < 10.0); (i_69615 = (i_69615 + 1.0))) {
{
double a2_69616 = ((-1.1) + ((2.2 * i_69615) / 9.0)); double L2_69617 = (0.5 + (0.45 * num(({ const Value t160500[] = {s2_69613, Value(i_69615)}; call(G.hash_29, undefined, t160500, uint32_t(2)); }))));
(void)({ const Value t160501 = m3_69614; ({ const Value t160502[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((((std::sin(a2_69616) * L2_69617) * 0.6) - 0.05)), Value(((std::cos(a2_69616) * L2_69617) * 0.7))}), listed({Value((std::sin(a2_69616) * L2_69617)), Value((std::cos(a2_69616) * L2_69617))}), listed({Value((((std::sin(a2_69616) * L2_69617) * 0.6) + 0.06)), Value(((std::cos(a2_69616) * L2_69617) * 0.6))})})}; invoke(t160501, NM(5), SITE(105651), t160502, uint32_t(1)); }); });
}
} }
return ({ const Value t160503[] = {m3_69614}; call(G.many3_1926, undefined, t160503, uint32_t(1)); });
}
// g 91637
Value f11565(Value u_70341, double dir_70339) { 
return listed({Value((dir_70339 * ({ double t161970 = ((-15.0) + (33.0 * num(u_70341))); (t161970 - ((7.0 * std::sin((num(u_70341) * 3.2))) * num(u_70341))); }))), Value(({ double t161971 = ((9.4 * num(u_70341)) * num(u_70341)); (t161971 + (1.2 * num(u_70341))); }))});
}
// solid2 92304
Value w11625(const Call& c) { Globals& G = *now_; (void)c;     Value K_70826 = c[0]; Value X_70827 = c[1]; 
Value w_70828 = get(K_70826, NM(90), SITE(107131)); Value R3_70829 = get(({ const Value t163428 = w_70828; ({ const Value t163429[] = {X_70827}; invoke(t163428, NM(6), SITE(107132), t163429, uint32_t(1)); }); }), NM(348), SITE(107133)); Value r_70830 = element(get(get(w_70828, NM(62), SITE(107134)), NM(365), SITE(107135)), R3_70829);
if (truthy(({ const Value t163431 = ({ const bool t163430 = !truthy(r_70830); t163430 ? Value(t163430) : get(r_70830, NM(387), SITE(107136)); }); truthy(t163431) ? t163431 : Value(less(get(r_70830, NM(374), SITE(107137)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_70831 = (truthy(get(r_70830, NM(2866), SITE(107141))) ? Value(1.0) : ({ const Value t163432 = get(r_70830, NM(2865), SITE(107138)); !t163432.none() ? t163432 : Value((truthy(get(r_70830, NM(66), SITE(107140))) ? 0.22 : (truthy(get(r_70830, NM(866), SITE(107139))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t163433[] = {get(w_70828, NM(72), SITE(107142)), Value(4801.0), Value(std::floor(((num(X_70827) / G.G7_2772) / 7.0)))}; call(G.hash_29, undefined, t163433, uint32_t(3)); }), p_70831, 0));
}
// function 92703
Value w11666(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71030 = c.fn->held_()[0]; const Value q2_71031 = c.fn->held_()[1]; const Value T4_71032 = c.fn->held_()[2];  Value X_71033 = c[0]; Value d_71034 = c[1]; Value u_71035 = c[2]; 
(void)({ const Value t163924 = K_71030; ({ const Value t163925[] = {X_71033, get(q2_71031, NM(74), SITE(107407)), ({ Obj* t163926 = object(3); copyInto(t163926, ({ const Value t163927 = K_71030; ({ const Value t163928[] = {get(q2_71031, NM(78), SITE(107408))}; invoke(t163927, NM(323), SITE(107409), t163928, uint32_t(1)); }); })); t163926->put(NM(85), d_71034); t163926->put(NM(79), ({ const Value t163929[] = {u_71035}; call(G.step2_2787, undefined, t163929, uint32_t(1)); })); Value{t163926}; })}; invoke(t163924, NM(96), SITE(107410), t163925, uint32_t(3)); }); });
(void)({ const Value t163930 = K_71030; ({ const Value t163931[] = {TX(7855), add(X_71033, Value((num(d_71034) * 1.3))), get(q2_71031, NM(74), SITE(107411)), made(SHAPE(1457), {d_71034, Value((num(u_71035) * 7.0)), (less(({ const Value t163932 = T4_71032; ({ const Value t163933[] = {Value(4.0)}; invoke(t163932, NM(97), SITE(107412), t163933, uint32_t(1)); }); }), Value(0.75), 0) ? TX(7856) : TX(1673))})}; invoke(t163930, NM(914), SITE(107413), t163931, uint32_t(4)); }); });
const Value t163940 = listOf(listed({({ const Value t163934 = K_71030; ({ const Value t163935[] = {X_71033, get(q2_71031, NM(74), SITE(107414))}; invoke(t163934, NM(260), SITE(107415), t163935, uint32_t(2)); }); }), ({ const Value t163936 = K_71030; ({ const Value t163937[] = {({ const Value t163938 = get(K_71030, NM(90), SITE(107416)); ({ const Value t163939[] = {X_71033}; invoke(t163938, NM(338), SITE(107417), t163939, uint32_t(1)); }); }), get(q2_71031, NM(74), SITE(107418))}; invoke(t163936, NM(261), SITE(107419), t163937, uint32_t(2)); }); }), get(T4_71032, NM(191), SITE(107420))})); Value x_71036 = element(t163940, 0.0); Value y_71037 = element(t163940, 1.0); Value m3_71038 = element(t163940, 2.0);
(void)({ const Value t163941 = get(K_71030, NM(99), SITE(107421)); invoke(t163941, NM(132), SITE(107422), nullptr, uint32_t(0)); });
(void)({ const Value t163942 = get(K_71030, NM(99), SITE(107423)); ({ const Value t163943[] = {add(x_71036, Value(((num(d_71034) * 0.3) * num(m3_71038)))), Value((num(y_71037) - (0.85 * num(m3_71038))))}; invoke(t163942, NM(139), SITE(107424), t163943, uint32_t(2)); }); });
(void)({ const Value t163944 = get(K_71030, NM(99), SITE(107425)); ({ const Value t163945[] = {add(x_71036, Value(((num(d_71034) * 0.8) * num(m3_71038)))), Value((num(y_71037) - (0.4 * num(m3_71038)))), add(x_71036, Value(((num(d_71034) * 1.5) * num(m3_71038)))), Value((num(y_71037) - (0.5 * num(m3_71038))))}; invoke(t163944, NM(322), SITE(107426), t163945, uint32_t(4)); }); });
(void)({ Value t163950 = get(K_71030, NM(99), SITE(107427)); ({ const Value t163949 = ({ const Value t163947 = ({ const Value t163946[] = {K_71030}; call(G.near6_1913, undefined, t163946, uint32_t(1)); }); ({ const Value t163948[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t163947, undefined, t163948, uint32_t(1)); }); }); set(t163950, NM(131), t163949, SITE(107428)); t163949; }); });
(void)({ const double t163951 = 0.9; set(get(K_71030, NM(99), SITE(107429)), NM(135), Value(t163951), SITE(107430)); t163951; });
(void)({ const Value t163952 = get(K_71030, NM(99), SITE(107431)); invoke(t163952, NM(136), SITE(107432), nullptr, uint32_t(0)); });
return undefined;
}
// snowman 93479
Value w11753(const Call& c) { Globals& G = *now_; (void)c;     Value K_71625 = c[0]; Value q2_71626 = c[1]; Value T4_71627 = c[2]; 
Value P14_71628 = ({ const Value t165676[] = {K_71625, T4_71627}; call(G.at7_2782, undefined, t165676, uint32_t(2)); }); Value w_71629 = ({ const Value t165677 = K_71625; ({ const Value t165678[] = {({ const Value t165679 = K_71625; ({ const Value t165680[] = {({ const Value t165681 = get(K_71625, NM(190), SITE(108417)); ({ const Value t165682[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t165681, NM(229), SITE(108418), t165682, uint32_t(1)); }); }), get(get(K_71625, NM(190), SITE(108419)), NM(62), SITE(108420)), Value(0.1)}; invoke(t165679, NM(189), SITE(108421), t165680, uint32_t(3)); }); })}; invoke(t165677, NM(188), SITE(108422), t165678, uint32_t(1)); }); }); Value f3_71630 = ({ const Value t165683[] = {K_71625}; call(G.near6_1913, undefined, t165683, uint32_t(1)); });
if (less(get(K_71625, NM(300), SITE(108423)), Value(0.3), 0)) {
return ({ const Value t165684 = P14_71628; ({ const Value t165685[] = {Value(0.0), Value(0.12), Value(0.14), w_71629, Value(false)}; invoke(t165684, NM(207), SITE(108424), t165685, uint32_t(5)); }); });
}
(void)({ const Value t165686 = T4_71627; ({ const Value t165687[] = {get(T4_71627, NM(0), SITE(108425)), get(T4_71627, NM(33), SITE(108426)), Value(0.6)}; invoke(t165686, NM(281), SITE(108427), t165687, uint32_t(3)); }); });
(void)({ const Value t165688 = P14_71628; ({ const Value t165689[] = {Value(0.0), Value(0.42), Value(0.46), w_71629}; invoke(t165688, NM(207), SITE(108428), t165689, uint32_t(4)); }); });
(void)({ const Value t165690 = P14_71628; ({ const Value t165691[] = {Value(0.0), Value(1.08), Value(0.34), w_71629}; invoke(t165690, NM(207), SITE(108429), t165691, uint32_t(4)); }); });
(void)({ const Value t165692 = P14_71628; ({ const Value t165693[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t165694[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_71630, undefined, t165694, uint32_t(1)); })}; invoke(t165692, NM(204), SITE(108430), t165693, uint32_t(5)); }); });
(void)({ const Value t165695 = P14_71628; ({ const Value t165696[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t165697[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_71630, undefined, t165697, uint32_t(1)); }), Value(false)}; invoke(t165695, NM(207), SITE(108431), t165696, uint32_t(5)); }); });
(void)({ const Value t165698 = P14_71628; ({ const Value t165699[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t165700[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_71630, undefined, t165700, uint32_t(1)); }), Value(false)}; invoke(t165698, NM(207), SITE(108432), t165699, uint32_t(5)); }); });
(void)({ const Value t165701 = P14_71628; ({ const Value t165702[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t165703[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_71630, undefined, t165703, uint32_t(1)); }), Value(1.2)}; invoke(t165701, NM(205), SITE(108433), t165702, uint32_t(3)); }); });
if ((less(({ const Value t165704 = T4_71627; ({ const Value t165705[] = {Value(1.0)}; invoke(t165704, NM(97), SITE(108434), t165705, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_71625, NM(190), SITE(108435)), NM(223), SITE(108436)), Value(0.3), 1))) {
(void)({ const Value t165706 = K_71625; ({ const Value t165707[] = {add(get(q2_71626, NM(81), SITE(108437)), Value(1.3)), get(q2_71626, NM(74), SITE(108438)), ({ Obj* t165708 = object(5); copyInto(t165708, ({ const Value t165709 = K_71625; ({ const Value t165710[] = {get(q2_71626, NM(78), SITE(108439))}; invoke(t165709, NM(323), SITE(108440), t165710, uint32_t(1)); }); })); t165708->put(NM(107), Value(0.66)); t165708->put(NM(115), Value(3.0)); t165708->put(NM(116), TX(535)); t165708->put(NM(85), Value((-1.0))); Value{t165708}; })}; invoke(t165706, NM(96), SITE(108441), t165707, uint32_t(3)); }); });
}
return undefined;
}
// yen 93743
Value f11776(Value q2_71760) { 
return Value(toStr(Value(Jround((num(q2_71760) * 100.0)))));
}
// bay2 93984
Value w11801(const Call& c) { Globals& G = *now_; (void)c;     Value X_71828 = c[0]; Value z_71829 = c[1]; Value base9_71830 = c[2]; Value k_71831 = c[3]; Value sd_71832 = c[4]; 
return Value((less(z_71829, Value(72.0), 0) ? (num(base9_71830) - 1.2) : (less(z_71829, Value(800.0), 0) ? (-8.0) : (less(z_71829, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t166123[] = {sd_71832, add(k_71831, Value(100.0)), X_71828, Value((num(z_71829) * 0.3))}; call(G.ribs2_2832, undefined, t166123, uint32_t(4)); }))))))));
}
// function 95054
Value w11861(const Call& c) { (void)c;   const Value k2_72046 = c.fn->held_()[0]; const Value ox2_72044 = c.fn->held_()[1]; const Value m4_72043 = c.fn->held_()[2];  Value X_72055 = c[0]; 
return Value((((num(X_72055) / num(k2_72046)) - num(ox2_72044)) / num(m4_72043)));
}
// function 96592
Value w12010(const Call& c) { (void)c;   const Value s2_72801 = c.fn->held_()[0];  Value q2_72803 = c[0]; 
return Value((less(s2_72801, Value((num(get(q2_72803, NM(100), SITE(109828))) - 2.0)), 1) && less(s2_72801, add(get(q2_72803, NM(169), SITE(109829)), Value(2.0)), 0)));
}
// D9 97036
Value f12129(Value v_73415) { 
return listed({element(v_73415, 0.0), Value((num(element(v_73415, 1.0)) - 7.0)), element(v_73415, 2.0)});
}
// function 97158
Value w12175(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0];  Value f3_73608 = c[0]; 
return Value((num(({ const Value t168855[] = {f3_73608}; call(o_73604, undefined, t168855, uint32_t(1)); })) - 3.0));
}
// lake 97223
Value w12202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73711 = c[0]; Value l_73712 = c[1]; Value o_73713 = c[2]; Value z0_73714 = c[3]; Value z1_73715 = c[4]; Value U2_73716 = c[5]; 
const Value t168949 = k_73711; needObject(t168949); Value band5_73717 = get(t168949, NM(537), SITE(110553)); Value fine_73718 = get(t168949, NM(801), SITE(110554));
(void)({ const Value t168950[] = {l_73712, ({ const Value t168951[] = {z0_73714}; call(o_73713, undefined, t168951, uint32_t(1)); }), Value(0.02), ({ const Value t168952[] = {z0_73714}; call(o_73713, undefined, t168952, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_73716, Value(3.0))}; call(band5_73717, undefined, t168950, uint32_t(7)); });
Value n3_73719 = (truthy(fine_73718) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_73720 = 0.0;
for (; ({ double t168954 = (i_73720 + 1.0); less(Value(t168954), lengthOf(n3_73719, SITE(110555)), 0); }); (i_73720 = (i_73720 + 1.0))) {
(void)({ const Value t168955[] = {l_73712, ({ const Value t168956[] = {element(n3_73719, i_73720)}; call(o_73713, undefined, t168956, uint32_t(1)); }), Value((-2.6)), ({ const Value t168957[] = {element(n3_73719, (i_73720 + 1.0))}; call(o_73713, undefined, t168957, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_73716, Value(1.0))}; call(band5_73717, undefined, t168955, uint32_t(7)); });
} }
(void)({ const Value t168958[] = {l_73712, ({ const Value t168959[] = {z1_73715}; call(o_73713, undefined, t168959, uint32_t(1)); }), Value((-2.7)), ({ const Value t168960[] = {z1_73715}; call(o_73713, undefined, t168960, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_73716, Value(3.0))}; call(band5_73717, undefined, t168958, uint32_t(7)); });
return undefined;
}
// P14 97233
Value f12204(double e_73737, double r_73738, Value pt_73733, Value f3_73734, Value o_73735, Value wd_73727) { 
Value p_73739 = ({ const Value t168973[] = {f3_73734, add(o_73735, Value(((std::sin(e_73737) * r_73738) * 34.0))), Value((-0.18))}; call(pt_73733, undefined, t168973, uint32_t(3)); }); double d_73740 = (((std::cos(e_73737) * r_73738) * num(wd_73727)) * 0.8);
return listed({({ Value t168974 = element(p_73739, 0.0); add(t168974, Value((num(get(f3_73734, NM(86), SITE(110567))) * d_73740))); }), element(p_73739, 1.0), Value(({ Value t168975 = element(p_73739, 2.0); (num(t168975) - (num(get(f3_73734, NM(99), SITE(110568))) * d_73740)); }))});
}
// o 97244
Value w12206(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73746 = c.fn->held_()[0]; const Value z_73748 = c.fn->held_()[1];  Value f3_73763 = c[0]; 
return ({ const Value t169019 = self; ({ const Value t169020[] = {get(Q_73746, NM(77), SITE(110594)), f3_73763, z_73748}; invoke(t169019, NM(367), SITE(110595), t169020, uint32_t(3)); }); });
}
// left0 100120
Value w12384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74480 = c[0]; Value z_74481 = c[1]; 
Value w_74482 = get(self, NM(32), SITE(111732)); Value l_74483 = get(self, NM(62), SITE(111733));
if (truthy(get(self, NM(291), SITE(111734)))) {
{
Value H5_74484 = ({ const Value t170424 = w_74482; ({ const Value t170425[] = {X_74480}; invoke(t170424, NM(338), SITE(111735), t170425, uint32_t(1)); }); });
return (less(z_74481, Value(53.0), 3) ? Value(f12385(z_74481, l_74483, X_74480, H5_74484)) : (less(z_74481, Value(45.0), 2) ? Value((num(H5_74484) - (0.06 * Jmin(1.0, (num(z_74481) - 30.0))))) : ({ const Value t170426[] = {H5_74484, Value(f12385(Value(53.0), l_74483, X_74480, H5_74484)), Value(((num(z_74481) - 45.0) / 8.0))}; call(G.mix_26, undefined, t170426, uint32_t(3)); })));
}
}
return (less(z_74481, Value(53.0), 3) ? ({ const Value t170427 = l_74483; ({ const Value t170428[] = {X_74480, z_74481}; invoke(t170427, NM(6), SITE(111736), t170428, uint32_t(2)); }); }) : (less(z_74481, Value(45.0), 2) ? Value(({ Value t170431 = ({ const Value t170429 = w_74482; ({ const Value t170430[] = {X_74480}; invoke(t170429, NM(338), SITE(111737), t170430, uint32_t(1)); }); }); (num(t170431) - (0.06 * Jmin(1.0, (num(z_74481) - 30.0)))); })) : ({ const Value t170432[] = {({ const Value t170433 = w_74482; ({ const Value t170434[] = {X_74480}; invoke(t170433, NM(338), SITE(111738), t170434, uint32_t(1)); }); }), ({ const Value t170435 = l_74483; ({ const Value t170436[] = {X_74480, Value(53.0)}; invoke(t170435, NM(6), SITE(111739), t170436, uint32_t(2)); }); }), Value(((num(z_74481) - 45.0) / 8.0))}; call(G.mix_26, undefined, t170432, uint32_t(3)); })));
}
// function 100279
Value w12421(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_74658 = c.fn->held_()[0]; const Value side7_74657 = c.fn->held_()[1]; const Value at11_74623 = c.fn->held_()[2]; const Value oy_74607 = c.fn->held_()[3];  Value p_74669 = c[0]; Value i_74670 = c[1]; 
Value l_74671 = element(col_74658, i_74670); Value q2_74672 = element(l_74671, (num(lengthOf(l_74671, SITE(112142))) - 1.0)); Value e_74673 = (less(side7_74657, Value(0.0), 0) ? get(p_74669, NM(1628), SITE(112143)) : get(p_74669, NM(1655), SITE(112144))); double o02_74674 = std::fabs(num(({ const Value t170900[] = {p_74669, Value((num(side7_74657) * num(add(e_74673, get(q2_74672, NM(755), SITE(112145))))))}; call(G.bow2_2864, undefined, t170900, uint32_t(2)); }))); Value u0_74675 = ({ const Value t170901[] = {Value((num(add(e_74673, get(q2_74672, NM(755), SITE(112146)))) - o02_74674)), Value(60.0), Value(700.0)}; call(G.ease_28, undefined, t170901, uint32_t(3)); }); Value deep4_74676 = (!equal(get(q2_74672, NM(463), SITE(112154)), null) ? get(q2_74672, NM(155), SITE(112147)) : ({ const Value t170902[] = {get(q2_74672, NM(155), SITE(112148)), Value(({ Value t170905 = get(q2_74672, NM(155), SITE(112149)); Jmin(num(t170905), num((truthy(get(self, NM(291), SITE(112153))) ? Value((num(get(p_74669, NM(176), SITE(112150))) - 30.0)) : ({ const Value t170903 = self; ({ const Value t170904[] = {get(p_74669, NM(81), SITE(112151))}; invoke(t170903, NM(2940), SITE(112152), t170904, uint32_t(1)); }); })))); })), u0_74675}; call(G.mix_26, undefined, t170902, uint32_t(3)); }));
(void)({ const Value t170906 = l_74671; ({ const Value t170907[] = {({ Obj* t170908 = object(5); copyInto(t170908, q2_74672); t170908->put(NM(571), f12415(p_74669, Value((num(side7_74657) * num(add(e_74673, get(q2_74672, NM(755), SITE(112155)))))), deep4_74676, oy_74607)); t170908->put(NM(155), deep4_74676); t170908->put(NM(755), add(get(q2_74672, NM(755), SITE(112156)), Value(1.0))); t170908->put(NM(1030), Value(0.0)); Value{t170908}; })}; invoke(t170906, NM(5), SITE(112157), t170907, uint32_t(1)); }); });
for (Walk t170909(listed({Value(4900.0), Value(7200.0)})); t170909.next();) { Value d_74677 = t170909.now();
{
double u_74678 = (1.0 - num(({ const Value t170910[] = {Value(((std::fabs(num(({ const Value t170911[] = {p_74669, Value((num(side7_74657) * num(add(e_74673, d_74677))))}; call(G.bow2_2864, undefined, t170911, uint32_t(2)); }))) - o02_74674) / 900.0))}; call(G.clamp_25, undefined, t170910, uint32_t(1)); }))); Value h4_74679 = (!equal(get(q2_74672, NM(463), SITE(112162)), null) ? get(q2_74672, NM(155), SITE(112158)) : Value(Jmin(num(deep4_74676), num(({ const Value t170912[] = {Value(({ double t170913 = (num(get(p_74669, NM(176), SITE(112159))) - 30.0); Jmin(t170913, num(get(q2_74672, NM(155), SITE(112160)))); })), get(q2_74672, NM(155), SITE(112161)), Value(u_74678)}; call(G.mix_26, undefined, t170912, uint32_t(3)); }))))); double o_74680 = (num(side7_74657) * num(add(e_74673, d_74677)));
(void)({ const Value t170914 = l_74671; ({ const Value t170915[] = {({ Obj* t170916 = object(5); copyInto(t170916, q2_74672); t170916->put(NM(571), (less(u0_74675, Value(0.02), 1) ? listed({({ Value t170917 = get(p_74669, NM(0), SITE(112163)); add(t170917, Value((num(get(p_74669, NM(99), SITE(112164))) * o_74680))); }), Value((num(h4_74679) - num(oy_74607))), ({ Value t170918 = get(p_74669, NM(74), SITE(112165)); add(t170918, Value((num(get(p_74669, NM(86), SITE(112166))) * o_74680))); })}) : f12415(p_74669, Value(o_74680), h4_74679, oy_74607))); t170916->put(NM(155), h4_74679); t170916->put(NM(755), d_74677); t170916->put(NM(1030), Value(({ Value t170919 = get(q2_74672, NM(1030), SITE(112167)); (num(t170919) * (((u_74678 > 0.0) && less(u0_74675, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t170916}; })}; invoke(t170914, NM(5), SITE(112168), t170915, uint32_t(1)); }); });
}
}
return undefined;
}
// lat2 101104
Value f12560(Value e_75534, Value i_75521, Value off3_75528) { 
return (less(get(i_75521, NM(77), SITE(113781)), Value(0.0), 0) ? Value(((-num(get(e_75534, NM(1628), SITE(113779)))) - num(off3_75528))) : add(get(e_75534, NM(1655), SITE(113780)), off3_75528));
}
// pt 101130
Value f12567(Value v_75578, double y_75579, Value P14_75574, Value O2_75575, Value i_75521, Value out7_75522) { Globals& G = *now_; 
Value o3_75580 = ({ const Value t172514[] = {P14_75574, add(O2_75575, Value((num(get(i_75521, NM(77), SITE(113808))) * num(v_75578))))}; call(G.bow2_2864, undefined, t172514, uint32_t(2)); });
return listed({({ Value t172515 = get(P14_75574, NM(0), SITE(113809)); add(t172515, Value((num(get(P14_75574, NM(99), SITE(113810))) * num(o3_75580)))); }), Value((({ Value t172516 = get(P14_75574, NM(176), SITE(113811)); (num(t172516) - num(get(out7_75522, NM(33), SITE(113812)))); }) + y_75579)), ({ Value t172517 = get(P14_75574, NM(74), SITE(113813)); add(t172517, Value((num(get(P14_75574, NM(86), SITE(113814))) * num(o3_75580)))); })});
}
// pp 102706
Value w12654(const Call& c) { (void)c;     Value p_75950 = restArgs(c, 0); 
Box* t_75951 = box(TX(26));
Value n3_75952 = lengthOf(p_75950, SITE(114667));
(void)({ const Value t173438 = p_75950; ({ const Value t173439[] = {Value(function(w12655, "", 2, {p_75950, n3_75952, Value(reinterpret_cast<uint64_t>(t_75951), 0)}, 2))}; invoke(t173438, NM(12), SITE(114668), t173439, uint32_t(1)); }); });
return add(t_75951->v, TX(3404));
}
// nose 104210
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76270 = c[0]; 
(void)({ Value t174924 = ({ const Value t174923[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_3161, undefined, t174923, uint32_t(4)); }); f4036(P14_76270, t174924, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t174925 = P14_76270; ({ const Value t174926[] = {TX(1711), ({ const Value t174927[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_3161, undefined, t174927, uint32_t(4)); })}; invoke(t174925, NM(217), SITE(115078), t174926, uint32_t(2)); }); });
Value d_76271 = ({ const Value t174928[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174928, uint32_t(7)); });
(void)({ const Value t174929[] = {P14_76270, d_76271, Value(74.0), Value(94.0)}; call(G.hole2_3187, undefined, t174929, uint32_t(4)); });
(void)({ const Value t174930[] = {P14_76270, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1407), Value(0.85), Value(2.0)}; call(G.slats_3186, undefined, t174930, uint32_t(9)); });
(void)({ const Value t174931[] = {P14_76270, ({ const Value t174932[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan_3164, undefined, t174932, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_3187, undefined, t174931, uint32_t(4)); });
(void)({ const Value t174933 = P14_76270; ({ const Value t174934[] = {({ const Value t174935[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3163, undefined, t174935, uint32_t(4)); }), TX(1408)}; invoke(t174933, NM(169), SITE(115079), t174934, uint32_t(2)); }); });
(void)f4048(P14_76270, 72.0, 52.0, 4.0);
return undefined;
}
// back 104740
Value w12815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76360 = c[0]; 
(void)({ const Value t175581[] = {P14_76360, TX(8143)}; call(G.line5_3185, undefined, t175581, uint32_t(2)); });
(void)({ const Value t175582[] = {P14_76360, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(8014), Value(true), Value(1.4)}; call(G.lam_5878, undefined, t175582, uint32_t(5)); });
(void)({ const Value t175583 = P14_76360; ({ const Value t175584[] = {({ const Value t175585[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan_3164, undefined, t175585, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t175583, NM(154), SITE(115265), t175584, uint32_t(3)); }); });
(void)({ const Value t175586[] = {P14_76360, Value(74.0)}; call(G.keip_3233, undefined, t175586, uint32_t(2)); });
(void)({ const Value t175587 = P14_76360; ({ const Value t175588[] = {({ const Value t175589[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx_3162, undefined, t175589, uint32_t(5)); }), TX(2304)}; invoke(t175587, NM(154), SITE(115266), t175588, uint32_t(2)); }); });
(void)({ const Value t175590 = P14_76360; ({ const Value t175591[] = {TX(1405), ({ const Value t175592[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx_3162, undefined, t175592, uint32_t(5)); })}; invoke(t175590, NM(217), SITE(115267), t175591, uint32_t(2)); }); });
return undefined;
}
// first 105023
Value w12837(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76413 = c[0]; 
(void)({ const Value t175806 = P14_76413; ({ const Value t175807[] = {TX(8153), Value(2.6), TX(2336), Value(1.0)}; invoke(t175806, NM(156), SITE(115318), t175807, uint32_t(4)); }); });
(void)({ const Value t175808 = P14_76413; ({ const Value t175809[] = {TX(8154), Value(1.6), TX(2336), Value(1.0)}; invoke(t175808, NM(156), SITE(115319), t175809, uint32_t(4)); }); });
(void)({ const Value t175810 = P14_76413; ({ const Value t175811[] = {({ const Value t175812[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx_3162, undefined, t175812, uint32_t(4)); }), TX(2304)}; invoke(t175810, NM(169), SITE(115320), t175811, uint32_t(2)); }); });
return undefined;
}
// back 105342
Value w12857(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76453 = c[0]; 
Value l_76454 = ({ const Value t176038[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx_3162, undefined, t176038, uint32_t(5)); });
(void)f4059(P14_76453, 104.0, 198.0, 312.0, made(SHAPE(1867), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t176039 = P14_76453; ({ const Value t176040[] = {l_76454, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t176039, NM(154), SITE(115390), t176040, uint32_t(2)); }); });
(void)({ const Value t176041 = P14_76453; ({ const Value t176042[] = {l_76454, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t176041, NM(192), SITE(115391), t176042, uint32_t(4)); }); });
{ double x_76455 = 8.0;
for (; (x_76455 < 104.0); (void)(x_76455 = (x_76455 + 12.0))) {
(void)({ const Value t176044 = P14_76453; ({ const Value t176045[] = {glue({TX(2295), Value(x_76455), TX(8168), Value(x_76455), TX(8169)}), Value(0.8), TX(1408), Value(0.22)}; invoke(t176044, NM(1709), SITE(115392), t176045, uint32_t(4)); }); });
} }
(void)({ const Value t176046 = P14_76453; ({ const Value t176047[] = {l_76454, Value(0.9), TX(1408), Value(0.7)}; invoke(t176046, NM(156), SITE(115393), t176047, uint32_t(4)); }); });
(void)({ const Value t176048 = P14_76453; ({ const Value t176049[] = {({ const Value t176050[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx_3162, undefined, t176050, uint32_t(5)); }), TX(2304)}; invoke(t176048, NM(169), SITE(115394), t176049, uint32_t(2)); }); });
(void)({ const Value t176051 = P14_76453; ({ const Value t176052[] = {TX(8170), Value(3.0), TX(2336), Value(0.9)}; invoke(t176051, NM(1709), SITE(115395), t176052, uint32_t(4)); }); });
(void)f4073(P14_76453, 92.0, made(SHAPE(1037), {Value(104.0)}));
(void)({ const Value t176053[] = {P14_76453, Value(100.0), Value(312.0)}; call(G.tops_3241, undefined, t176053, uint32_t(3)); });
(void)({ const Value t176054 = P14_76453; ({ const Value t176055[] = {({ const Value t176056[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_3161, undefined, t176056, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t176054, NM(169), SITE(115396), t176055, uint32_t(2)); }); });
return undefined;
}
// first 106063
Value w12917(const Call& c) { (void)c;     Value P14_76611 = c[0]; 
(void)f4082(P14_76611);
return undefined;
}
// first 106782
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76750 = c[0]; Value back4_76751 = c[1]; 
Value r_76752 = ({ const Value t177825[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t177825, uint32_t(7)); });
if (truthy(back4_76751)) {
{
(void)({ const Value t177826 = P14_76750; ({ const Value t177827[] = {({ const Value t177828[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3161, undefined, t177828, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t177826, NM(154), SITE(115987), t177827, uint32_t(2)); }); });
(void)({ const Value t177829 = P14_76750; ({ const Value t177830[] = {({ const Value t177831[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan_3164, undefined, t177831, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t177829, NM(154), SITE(115988), t177830, uint32_t(3)); }); });
(void)({ const Value t177832[] = {P14_76750, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_3275, undefined, t177832, uint32_t(3)); });
(void)({ const Value t177833 = P14_76750; ({ const Value t177834[] = {({ const Value t177835[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx_3162, undefined, t177835, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t177833, NM(169), SITE(115989), t177834, uint32_t(2)); }); });
(void)({ const Value t177836[] = {P14_76750, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_3275, undefined, t177836, uint32_t(3)); });
(void)({ const Value t177837[] = {P14_76750, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_3275, undefined, t177837, uint32_t(3)); });
for (Walk t177838(listed({Value(142.0), Value(168.0)})); t177838.next();) { Value y_76753 = t177838.now();
(void)({ const Value t177839 = P14_76750; ({ const Value t177840[] = {glue({TX(8292), y_76753, TX(8293), y_76753}), Value(2.0), TX(2336), Value(0.9)}; invoke(t177839, NM(1709), SITE(115990), t177840, uint32_t(4)); }); });
}
}
}
(void)({ const Value t177841 = P14_76750; ({ const Value t177842[] = {({ const Value t177843[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx_3162, undefined, t177843, uint32_t(5)); }), TX(1430)}; invoke(t177841, NM(169), SITE(115991), t177842, uint32_t(2)); }); });
(void)({ const Value t177844 = P14_76750; ({ const Value t177845[] = {TX(8294), Value(1.0), TX(1408), Value(0.4)}; invoke(t177844, NM(1709), SITE(115992), t177845, uint32_t(4)); }); });
(void)({ const Value t177846 = P14_76750; ({ const Value t177847[] = {r_76752, TX(1430)}; invoke(t177846, NM(154), SITE(115993), t177847, uint32_t(2)); }); });
(void)({ const Value t177848 = P14_76750; ({ const Value t177849[] = {r_76752, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177848, NM(192), SITE(115994), t177849, uint32_t(4)); }); });
(void)({ const Value t177850 = P14_76750; ({ const Value t177851[] = {r_76752, Value(0.6), TX(2299), Value(0.7)}; invoke(t177850, NM(156), SITE(115995), t177851, uint32_t(4)); }); });
(void)({ const Value t177852 = P14_76750; ({ const Value t177853[] = {({ const Value t177854[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx_3162, undefined, t177854, uint32_t(5)); }), TX(2349)}; invoke(t177852, NM(154), SITE(115996), t177853, uint32_t(2)); }); });
{ double x_76754 = 10.0;
for (; (x_76754 < 80.0); (void)(x_76754 = (x_76754 + 14.0))) {
(void)({ const Value t177856 = P14_76750; ({ const Value t177857[] = {({ const Value t177858[] = {Value(x_76754), Value(209.0), Value(2.4)}; call(G.ov_3163, undefined, t177858, uint32_t(3)); }), ((Jmod(x_76754, 28.0) == 10.0) ? TX(1410) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t177856, NM(169), SITE(115997), t177857, uint32_t(2)); }); });
} }
return undefined;
}
// face 107237
Value w12996(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76842 = c[0]; 
(void)({ const Value t178288 = P14_76842; ({ const Value t178289[] = {({ const Value t178290[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3162, undefined, t178290, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178288, NM(154), SITE(116132), t178289, uint32_t(3)); }); });
return undefined;
}
// dash 108230
Value w13069(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77046 = c[0]; 
(void)({ const Value t179845 = P14_77046; ({ const Value t179846[] = {({ const Value t179847[] = {TX(8589)}; call(G.s_3291, undefined, t179847, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t179845, NM(154), SITE(116639), t179846, uint32_t(2)); }); });
(void)({ const Value t179848 = P14_77046; ({ const Value t179849[] = {({ const Value t179850[] = {TX(8590)}; call(G.s_3291, undefined, t179850, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t179848, NM(192), SITE(116640), t179849, uint32_t(4)); }); });
(void)({ const Value t179851 = P14_77046; ({ const Value t179852[] = {({ const Value t179853[] = {TX(8591)}; call(G.s_3291, undefined, t179853, uint32_t(1)); }), TX(1408)}; invoke(t179851, NM(154), SITE(116641), t179852, uint32_t(2)); }); });
(void)({ const Value t179854 = P14_77046; ({ const Value t179855[] = {({ const Value t179856[] = {TX(8591)}; call(G.s_3291, undefined, t179856, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t179854, NM(156), SITE(116642), t179855, uint32_t(4)); }); });
(void)({ const Value t179857 = P14_77046; ({ const Value t179858[] = {TX(8592), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t179857, NM(156), SITE(116643), t179858, uint32_t(4)); }); });
{ double y_77048 = (-29.4);
for (; (y_77048 > (-37.6)); (void)(y_77048 = (y_77048 - 1.9))) {
(void)({ const Value t179860 = P14_77046; ({ const Value t179861[] = {glue({TX(8593), Value(y_77048), TX(8594), Value((y_77048 - 0.1)), TX(8595)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t179860, NM(156), SITE(116644), t179861, uint32_t(4)); }); });
} }
(void)({ const Value t179862 = P14_77046; ({ const Value t179863[] = {({ const Value t179864[] = {TX(8596)}; call(G.s_3291, undefined, t179864, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t179862, NM(154), SITE(116645), t179863, uint32_t(2)); }); });
(void)({ const Value t179865 = P14_77046; ({ const Value t179866[] = {({ const Value t179867[] = {TX(8597)}; call(G.s_3291, undefined, t179867, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t179865, NM(154), SITE(116646), t179866, uint32_t(2)); }); });
(void)({ const Value t179868 = P14_77046; ({ const Value t179869[] = {({ const Value t179870[] = {TX(8598)}; call(G.s_3291, undefined, t179870, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t179868, NM(154), SITE(116647), t179869, uint32_t(3)); }); });
(void)({ const Value t179871 = P14_77046; ({ const Value t179872[] = {({ const Value t179873[] = {TX(8599)}; call(G.s_3291, undefined, t179873, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t179871, NM(154), SITE(116648), t179872, uint32_t(2)); }); });
(void)({ const Value t179874 = P14_77046; ({ const Value t179875[] = {({ const Value t179876[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box4_3295, undefined, t179876, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t179874, NM(154), SITE(116649), t179875, uint32_t(2)); }); });
(void)({ const Value t179877 = P14_77046; ({ const Value t179878[] = {({ const Value t179879[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box4_3295, undefined, t179879, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t179877, NM(154), SITE(116650), t179878, uint32_t(2)); }); });
(void)({ const Value t179880 = P14_77046; ({ const Value t179881[] = {({ const Value t179882[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box4_3295, undefined, t179882, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t179880, NM(154), SITE(116651), t179881, uint32_t(2)); }); });
(void)({ const Value t179883 = P14_77046; ({ const Value t179884[] = {({ const Value t179885[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring3_3294, undefined, t179885, uint32_t(3)); }), TX(1408)}; invoke(t179883, NM(154), SITE(116652), t179884, uint32_t(2)); }); });
(void)({ const Value t179886 = P14_77046; ({ const Value t179887[] = {({ const Value t179888[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring3_3294, undefined, t179888, uint32_t(3)); }), TX(1408)}; invoke(t179886, NM(154), SITE(116653), t179887, uint32_t(2)); }); });
for (Walk t179889(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t179889.next();) { Value x_77049 = t179889.now();
{
(void)({ const Value t179890 = P14_77046; ({ const Value t179891[] = {({ const Value t179892[] = {x_77049, Value((-40.4)), Value(1.3)}; call(G.ring3_3294, undefined, t179892, uint32_t(3)); }), TX(1408)}; invoke(t179890, NM(154), SITE(116654), t179891, uint32_t(2)); }); });
(void)({ const Value t179893 = P14_77046; ({ const Value t179894[] = {({ const Value t179895[] = {x_77049, Value((-40.4)), Value(1.3)}; call(G.ring3_3294, undefined, t179895, uint32_t(3)); }), Value(0.25), TX(2318), Value(0.7)}; invoke(t179893, NM(156), SITE(116655), t179894, uint32_t(4)); }); });
}
}
(void)({ const Value t179896 = P14_77046; ({ const Value t179897[] = {({ const Value t179898[] = {TX(8600)}; call(G.s_3291, undefined, t179898, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t179896, NM(156), SITE(116656), t179897, uint32_t(4)); }); });
Value H5_77047 = ({ const Value t179899[] = {TX(8601)}; call(G.s_3291, undefined, t179899, uint32_t(1)); });
(void)({ const Value t179900 = P14_77046; ({ const Value t179901[] = {H5_77047, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t179900, NM(154), SITE(116657), t179901, uint32_t(2)); }); });
(void)({ const Value t179902 = P14_77046; ({ const Value t179903[] = {H5_77047, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t179902, NM(192), SITE(116658), t179903, uint32_t(4)); }); });
(void)({ const Value t179904 = P14_77046; ({ const Value t179905[] = {({ const Value t179906[] = {TX(8602)}; call(G.s_3291, undefined, t179906, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t179904, NM(154), SITE(116659), t179905, uint32_t(2)); }); });
(void)({ const Value t179907 = P14_77046; ({ const Value t179908[] = {({ const Value t179909[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3294, undefined, t179909, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t179907, NM(154), SITE(116660), t179908, uint32_t(2)); }); });
(void)({ const Value t179910 = P14_77046; ({ const Value t179911[] = {({ const Value t179912[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3294, undefined, t179912, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t179910, NM(156), SITE(116661), t179911, uint32_t(4)); }); });
(void)({ const Value t179913 = P14_77046; ({ const Value t179914[] = {({ const Value t179915[] = {TX(8603)}; call(G.s_3291, undefined, t179915, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t179913, NM(154), SITE(116662), t179914, uint32_t(2)); }); });
(void)({ const Value t179916 = P14_77046; ({ const Value t179917[] = {({ const Value t179918[] = {TX(8604)}; call(G.s_3291, undefined, t179918, uint32_t(1)); }), TX(1408)}; invoke(t179916, NM(154), SITE(116663), t179917, uint32_t(2)); }); });
(void)({ const Value t179919 = P14_77046; ({ const Value t179920[] = {({ const Value t179921[] = {TX(8605)}; call(G.s_3291, undefined, t179921, uint32_t(1)); }), TX(1408)}; invoke(t179919, NM(154), SITE(116664), t179920, uint32_t(2)); }); });
(void)({ const Value t179922 = P14_77046; ({ const Value t179923[] = {({ const Value t179924[] = {TX(8606)}; call(G.s_3291, undefined, t179924, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t179922, NM(154), SITE(116665), t179923, uint32_t(2)); }); });
return undefined;
}
// pane5 109981
Value w13139(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77566 = c[0]; Value frame5_77567 = c[1]; Value glass3_77568 = c[2]; Value y02_77569 = c[3]; Value y12_77570 = c[4]; 
(void)({ const Value t183429 = P14_77566; ({ const Value t183430[] = {frame5_77567, TX(1408)}; invoke(t183429, NM(154), SITE(117868), t183430, uint32_t(2)); }); });
(void)({ const Value t183431 = P14_77566; ({ const Value t183432[] = {glass3_77568, y02_77569, y12_77570, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1394)}), listed({Value(1.0), G.PANE_3324})})}; invoke(t183431, NM(192), SITE(117869), t183432, uint32_t(4)); }); });
return undefined;
}
// function 111285
Value w13198(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77871 = c.fn->held_()[0];   
Value b_77872 = ({ const Value t186185[] = {TX(9799)}; call(G.shut_3318, undefined, t186185, uint32_t(1)); });
(void)({ const Value t186186 = P14_77871; ({ const Value t186187[] = {b_77872, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t186186, NM(192), SITE(118792), t186187, uint32_t(4)); }); });
(void)({ const Value t186188 = P14_77871; ({ const Value t186189[] = {({ const Value t186190[] = {TX(9800)}; call(G.run4_3319, undefined, t186190, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186188, NM(156), SITE(118793), t186189, uint32_t(4)); }); });
(void)({ const Value t186191 = P14_77871; ({ const Value t186192[] = {({ const Value t186193[] = {TX(9801)}; call(G.run4_3319, undefined, t186193, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186191, NM(156), SITE(118794), t186192, uint32_t(4)); }); });
(void)({ const Value t186194 = P14_77871; ({ const Value t186195[] = {({ const Value t186196[] = {TX(9802)}; call(G.run4_3319, undefined, t186196, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t186194, NM(156), SITE(118795), t186195, uint32_t(4)); }); });
(void)({ const Value t186197 = P14_77871; ({ const Value t186198[] = {({ const Value t186199[] = {TX(9803)}; call(G.run4_3319, undefined, t186199, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t186197, NM(156), SITE(118796), t186198, uint32_t(4)); }); });
return undefined;
}
// dash 111659
Value w13209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77928 = c[0]; 
(void)({ const Value t186977[] = {P14_77928, Value(1.0), Value((-48.0)), Value((-56.0)), Value(104.0), Value(112.0), TX(2304)}; call(G.pillars_3332, undefined, t186977, uint32_t(7)); });
(void)({ const Value t186978 = P14_77928; ({ const Value t186979[] = {({ const Value t186980[] = {TX(9921)}; call(G.shut_3318, undefined, t186980, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t186978, NM(154), SITE(119056), t186979, uint32_t(2)); }); });
(void)({ const Value t186981 = P14_77928; ({ const Value t186982[] = {TX(9922), Value(0.4), TX(2318), Value(0.5)}; invoke(t186981, NM(156), SITE(119057), t186982, uint32_t(4)); }); });
(void)({ const Value t186983 = P14_77928; ({ const Value t186984[] = {({ const Value t186985[] = {TX(9923)}; call(G.shut_3318, undefined, t186985, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t186983, NM(192), SITE(119058), t186984, uint32_t(4)); }); });

(void)f13210(({ const Value t186986[] = {TX(9924)}; call(G.shut_3318, undefined, t186986, uint32_t(1)); }), (-46.0), (-16.0), P14_77928);
(void)f13210(({ const Value t186987[] = {TX(9925)}; call(G.shut_3318, undefined, t186987, uint32_t(1)); }), (-60.0), (-23.0), P14_77928);
for (Walk t186988(listed({listed({TX(9926), Value(0.0)}), listed({TX(9927), Value(0.0)}), listed({TX(9928), Value(0.0)}), listed({TX(9929), Value(0.0)}), listed({TX(9930), Value(0.0)})})); t186988.next();) { const Value t186989 = listOf(t186988.now()); Value d_77934 = element(t186989, 0.0); Value y_77935 = element(t186989, 1.0);
(void)({ const Value t186990 = P14_77928; ({ const Value t186991[] = {d_77934, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t186990, NM(156), SITE(119059), t186991, uint32_t(4)); }); });
}

(void)f13211(Value((-8.4)), (-27.2), 11.2, Value(90.0), P14_77928);
(void)f13211(Value(12.6), (-27.2), 10.2, Value(200.0), P14_77928);
(void)f13211(Value((-25.8)), (-22.8), 4.4, Value(130.0), P14_77928);
(void)f13211(Value((-25.8)), (-32.6), 4.4, Value(60.0), P14_77928);
(void)f13211(Value(27.0), (-22.8), 3.8, Value(110.0), P14_77928);
(void)f13211(Value(27.0), (-31.6), 3.8, Value(70.0), P14_77928);
for (Walk t186992(listed({Value(42.4), Value(52.0), Value(61.6)})); t186992.next();) { Value x_77940 = t186992.now();
(void)f13211(x_77940, (-31.0), 4.4, undefined, P14_77928);
}
{ double x_77941 = 40.0;
for (; (x_77941 < 68.0); (void)(x_77941 = (x_77941 + 4.0))) {
{
(void)({ const Value t186994 = P14_77928; ({ const Value t186995[] = {glue({TX(2295), Value(x_77941), TX(9931)}), Value(1.2), TX(1407), Value(1.0)}; invoke(t186994, NM(156), SITE(119060), t186995, uint32_t(4)); }); });
(void)({ const Value t186996 = P14_77928; ({ const Value t186997[] = {({ const Value t186998[] = {Value(x_77941), Value((-46.4)), Value(1.0)}; call(G.ov2_3320, undefined, t186998, uint32_t(3)); }), TX(1407)}; invoke(t186996, NM(154), SITE(119061), t186997, uint32_t(2)); }); });
}
} }
(void)({ const Value t186999 = P14_77928; ({ const Value t187000[] = {({ const Value t187001[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3320, undefined, t187001, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t186999, NM(154), SITE(119062), t187000, uint32_t(2)); }); });
(void)({ const Value t187002 = P14_77928; ({ const Value t187003[] = {({ const Value t187004[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3320, undefined, t187004, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t187002, NM(154), SITE(119063), t187003, uint32_t(2)); }); });
(void)({ const Value t187005[] = {P14_77928, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent2_3329, undefined, t187005, uint32_t(7)); });
(void)({ const Value t187006[] = {P14_77928, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent2_3329, undefined, t187006, uint32_t(7)); });
return undefined;
}
// bonnet 112863
Value w13262(const Call& c) { (void)c;     Value P14_78219 = c[0]; 
(void)({ const Value t189015 = P14_78219; ({ const Value t189016[] = {TX(10320), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t189015, NM(192), SITE(119789), t189016, uint32_t(4)); }); });
(void)({ const Value t189017 = P14_78219; ({ const Value t189018[] = {TX(10321), Value(0.4), TX(2299), Value(0.6)}; invoke(t189017, NM(156), SITE(119790), t189018, uint32_t(4)); }); });
(void)({ const Value t189019 = P14_78219; ({ const Value t189020[] = {TX(10322), Value(0.9), TX(1408), Value(1.0)}; invoke(t189019, NM(156), SITE(119791), t189020, uint32_t(4)); }); });
(void)({ const Value t189021 = P14_78219; ({ const Value t189022[] = {TX(10323), Value(0.9), TX(1408), Value(1.0)}; invoke(t189021, NM(156), SITE(119792), t189022, uint32_t(4)); }); });
return undefined;
}
// draw 119687
Value w13568(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80179 = c[0]; Value L2_80180 = c[1]; Value X_80181 = c[2]; 
Value q2_80182 = ({ const Value t201330[] = {Value((num(L2_80180) * 0.5))}; call(X_80181, undefined, t201330, uint32_t(1)); });
(void)({ const Value t201331 = P14_80179; ({ const Value t201332[] = {({ const Value t201333[] = {Value(((-num(q2_80182)) * 0.05)), Value((num(L2_80180) * 0.36)), Value((num(q2_80182) * 0.05)), Value((num(L2_80180) * 0.56)), Value(3.0)}; call(G.box7_3488, undefined, t201333, uint32_t(5)); }), Value((num(L2_80180) * 0.34)), Value((num(L2_80180) * 0.56)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t201331, NM(192), SITE(124244), t201332, uint32_t(4)); }); });
(void)({ const Value t201334 = P14_80179; ({ const Value t201335[] = {glue({TX(2295), ({ const Value t201336[] = {Value(((-num(q2_80182)) * 0.5))}; call(G.N5_3479, undefined, t201336, uint32_t(1)); }), TX(25), ({ const Value t201337[] = {Value((num(L2_80180) * 0.3))}; call(G.N5_3479, undefined, t201337, uint32_t(1)); }), TX(2296), ({ const Value t201338[] = {Value((num(q2_80182) * 0.5))}; call(G.N5_3479, undefined, t201338, uint32_t(1)); }), TX(25), ({ const Value t201339[] = {Value((num(L2_80180) * 0.3))}; call(G.N5_3479, undefined, t201339, uint32_t(1)); })}), Value(0.5), TX(1408), Value(0.5)}; invoke(t201334, NM(156), SITE(124245), t201335, uint32_t(4)); }); });
for (Walk t201340(listed({Value((-1.0)), Value(1.0)})); t201340.next();) { Value s2_80183 = t201340.now();
{
(void)({ const Value t201341 = P14_80179; ({ const Value t201342[] = {({ const Value t201343[] = {Value((less(s2_80183, Value(0.0), 1) ? (num(q2_80182) * 0.6) : ((-num(q2_80182)) * 0.98))), Value(0.0), Value((less(s2_80183, Value(0.0), 1) ? (num(q2_80182) * 0.98) : ((-num(q2_80182)) * 0.6))), Value((num(L2_80180) * 0.84)), Value(9.0)}; call(G.box7_3488, undefined, t201343, uint32_t(5)); }), Value(0.0), Value((num(L2_80180) * 0.84)), listed({listed({Value(0.0), TX(1551), Value(0.06)}), listed({Value(0.5), TX(1551), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.04)})})}; invoke(t201341, NM(192), SITE(124246), t201342, uint32_t(4)); }); });
{ double i_80184 = 0.0;
for (; (i_80184 < 6.0); (i_80184 = (i_80184 + 1.0))) {
(void)({ const Value t201345 = P14_80179; ({ const Value t201346[] = {glue({TX(2295), ({ const Value t201347[] = {Value(((num(s2_80183) * num(q2_80182)) * 0.66))}; call(G.N5_3479, undefined, t201347, uint32_t(1)); }), TX(25), ({ const Value t201348[] = {Value((num(L2_80180) * (0.1 + (i_80184 * 0.045))))}; call(G.N5_3479, undefined, t201348, uint32_t(1)); }), TX(2296), ({ const Value t201349[] = {Value(((num(s2_80183) * num(q2_80182)) * 0.93))}; call(G.N5_3479, undefined, t201349, uint32_t(1)); }), TX(25), ({ const Value t201350[] = {Value((num(L2_80180) * (0.095 + (i_80184 * 0.045))))}; call(G.N5_3479, undefined, t201350, uint32_t(1)); })}), Value(1.6), TX(1408), Value(0.6)}; invoke(t201345, NM(156), SITE(124247), t201346, uint32_t(4)); }); });
} }
(void)({ const Value t201351 = P14_80179; ({ const Value t201352[] = {glue({TX(2295), ({ const Value t201353[] = {Value(((num(s2_80183) * num(q2_80182)) * 0.56))}; call(G.N5_3479, undefined, t201353, uint32_t(1)); }), TX(25), ({ const Value t201354[] = {Value((num(L2_80180) * 0.06))}; call(G.N5_3479, undefined, t201354, uint32_t(1)); }), TX(8002), ({ const Value t201355[] = {Value(((num(s2_80183) * num(q2_80182)) * 0.52))}; call(G.N5_3479, undefined, t201355, uint32_t(1)); }), TX(25), ({ const Value t201356[] = {Value((num(L2_80180) * 0.5))}; call(G.N5_3479, undefined, t201356, uint32_t(1)); }), TX(183), ({ const Value t201357[] = {Value(((num(s2_80183) * num(q2_80182)) * 0.44))}; call(G.N5_3479, undefined, t201357, uint32_t(1)); }), TX(25), ({ const Value t201358[] = {Value((num(L2_80180) * 0.86))}; call(G.N5_3479, undefined, t201358, uint32_t(1)); })}), Value(3.4), TX(1408), Value(0.12)}; invoke(t201351, NM(156), SITE(124248), t201352, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 119731
Value w13575(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80218 = c[0]; Value L2_80219 = c[1]; Value X_80220 = c[2]; 
const Value t201425 = listOf(({ const Value t201424[] = {P14_80218, L2_80219, X_80220, made(SHAPE(1895), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_3483, undefined, t201424, uint32_t(4)); })); Value x_80221 = element(t201425, 0.0); Value y_80222 = element(t201425, 1.0); double a2_80223 = (num(x_80221) * 0.66); double b_80224 = (num(x_80221) * 0.52);
(void)({ const Value t201426[] = {P14_80218, ({ const Value t201427[] = {Value(a2_80223), Value(0.0), Value(b_80224), Value((num(y_80222) - 3.0))}; call(G.between4_3493, undefined, t201427, uint32_t(4)); }), Value(0.0), y_80222, Value(0.11)}; call(G.raise_3486, undefined, t201426, uint32_t(5)); });
(void)({ const Value t201428[] = {P14_80218, ({ const Value t201429[] = {Value(a2_80223), Value(0.0), Value(b_80224), Value((num(y_80222) - 3.0))}; call(G.two5_3491, undefined, t201429, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3485, undefined, t201428, uint32_t(4)); });
(void)({ const Value t201430[] = {P14_80218, ({ const Value t201431[] = {Value((a2_80223 + 2.4)), Value(0.0), Value((b_80224 + 2.4)), Value((num(y_80222) - 3.0))}; call(G.two5_3491, undefined, t201431, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim5_3482, undefined, t201430, uint32_t(4)); });
(void)({ const Value t201432[] = {P14_80218, Value(a2_80223), Value(b_80224), Value(0.0), Value((num(y_80222) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_3480, undefined, t201432, uint32_t(7)); });
(void)({ const Value t201433[] = {P14_80218, Value(0.0), Value(5.0), Value(12.0), Value((num(x_80221) * 0.46)), Value(3.0), Value(false)}; call(G.slits_3487, undefined, t201433, uint32_t(7)); });
(void)({ const Value t201434[] = {P14_80218, Value(0.0), Value((num(y_80222) * 0.62)), Value((num(y_80222) * 0.82)), Value((num(x_80221) * 0.38)), Value(6.0), Value(false)}; call(G.slits_3487, undefined, t201434, uint32_t(7)); });
(void)({ const Value t201435[] = {P14_80218, Value((num(x_80221) * 0.76)), Value((num(y_80222) * 0.72)), Value((num(y_80222) * 0.84)), Value((num(x_80221) * 0.1)), Value(4.0)}; call(G.slits_3487, undefined, t201435, uint32_t(6)); });
(void)({ const Value t201436[] = {P14_80218, Value((num(x_80221) * 0.3)), Value(2.6)}; call(G.jets_3490, undefined, t201436, uint32_t(3)); });
return undefined;
}
// fill 119893
Value w13590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80266 = c[0]; Value canvas2_80267 = c[1]; Value t201500 = c[2]; if (t201500.undef()) t201500 = Value(0.0); Value x_80268 = t201500; Value t201501 = c[3]; if (t201501.undef()) t201501 = Value(0.0); Value y_80269 = t201501; Value t201502 = c[4]; if (t201502.undef()) t201502 = Value(true); Value mips_80270 = t201502; 
Value w_80271 = get(canvas2_80267, NM(51), SITE(124303)); Value h4_80272 = get(canvas2_80267, NM(338), SITE(124304)); Value c2_80273 = ({ const Value t201503 = canvas2_80267; ({ const Value t201504[] = {TX(304)}; invoke(t201503, NM(592), SITE(124305), t201504, uint32_t(1)); }); }); double row7_80274 = Jmax(1.0, std::floor((262144.0 / num(w_80271))));
{ double a2_80275 = 0.0;
for (; less(Value(a2_80275), h4_80272, 0); (void)(a2_80275 = (a2_80275 + row7_80274))) {
{
double n3_80276 = Jmin(row7_80274, (num(h4_80272) - a2_80275)); Value d_80277 = get(({ const Value t201506 = c2_80273; ({ const Value t201507[] = {Value(0.0), Value(a2_80275), w_80271, Value(n3_80276)}; invoke(t201506, NM(1009), SITE(124306), t201507, uint32_t(4)); }); }), NM(594), SITE(124307)); Value u_80278 = ({ const Value t201508[] = {get(d_80277, NM(1626), SITE(124308))}; construct(global(NM(1627), SITE(124309)), t201508, uint32_t(1)); });
{ double i_80279 = 0.0; double j_80280 = 3.0;
for (; ({ double t201510 = i_80279; less(Value(t201510), lengthOf(u_80278, SITE(124310)), 0); }); (i_80279 = (i_80279 + 1.0)), (void)(j_80280 = (j_80280 + 4.0))) {
{
Value k_80281 = element(d_80277, j_80280);
if (equal(k_80281, Value(255.0))) {
continue;
}
if (equal(k_80281, Value(0.0))) {
{
(void)({ const double t201511 = 0.0; put(u_80278, Value(i_80279), Value(t201511)); t201511; });
continue;
}
}
(void)({ double t201513 = (j_80280 - 3.0); ({ const double t201512 = ((num(element(d_80277, (j_80280 - 3.0))) * num(k_80281)) / 255.0); put(d_80277, Value(t201513), Value(t201512)); t201512; }); });
(void)({ double t201515 = (j_80280 - 2.0); ({ const double t201514 = ((num(element(d_80277, (j_80280 - 2.0))) * num(k_80281)) / 255.0); put(d_80277, Value(t201515), Value(t201514)); t201514; }); });
(void)({ double t201517 = (j_80280 - 1.0); ({ const double t201516 = ((num(element(d_80277, (j_80280 - 1.0))) * num(k_80281)) / 255.0); put(d_80277, Value(t201517), Value(t201516)); t201516; }); });
}
} }
(void)({ const Value t201518 = self; ({ const Value t201519[] = {TX(638), get(t_80266, NM(1), SITE(124311)), ({ const Value t201520[] = {get(d_80277, NM(1626), SITE(124312))}; construct(global(NM(1144), SITE(124313)), t201520, uint32_t(1)); }), w_80271, Value(n3_80276), x_80268, add(y_80269, Value(a2_80275))}; invoke(t201518, NM(935), SITE(124314), t201519, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t201521 = get(t_80266, NM(2878), SITE(124315)); !truthy(t201521) ? t201521 : mips_80270; }))) {
(void)({ const Value t201522 = self; ({ const Value t201523[] = {TX(12592), get(t_80266, NM(1), SITE(124316))}; invoke(t201522, NM(935), SITE(124317), t201523, uint32_t(2)); }); });
}
return undefined;
}
// function 120142
Value w13618(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_80352 = c[0]; 
(void)({ const Value t201796 = global(NM(2151), SITE(124671)); ({ const Value t201797[] = {TX(12604), get(e_80352, NM(2312), SITE(124672))}; invoke(t201796, NM(58), SITE(124673), t201797, uint32_t(2)); }); });
(void)({ const Value t201798 = self; invoke(t201798, NM(420), SITE(124674), nullptr, uint32_t(0)); });
return undefined;
}
// function 120169
Value w13621(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_80354 = restArgs(c, 0); 
return ({ const Value t201821 = get(self, NM(524), SITE(124701)); ({ const Value t201822[] = {q2_80354}; invoke(t201821, NM(5), SITE(124702), t201822, uint32_t(1)); }); });
}
// end 120218
Value w13629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_3507 = ({ Value t201869 = get(self, NM(107), SITE(124760)); f13630(t201869, G.spare2_3507); }));
(void)(G.spare22_3508 = ({ Value t201870 = get(self, NM(603), SITE(124761)); f13630(t201870, G.spare22_3508); }));
(void)({ const Value t201872 = ({ const Value t201871 = null; set(self, NM(603), t201871, SITE(124762)); t201871; }); set(self, NM(107), t201872, SITE(124763)); t201872; });
(void)({ const Value t201873[] = {G.tired_3510}; call(global(NM(1219), SITE(124764)), undefined, t201873, uint32_t(1)); });
(void)(G.tired_3510 = ({ const Value t201874[] = {Value(function(w13631, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(999), SITE(124765)), undefined, t201874, uint32_t(2)); }));
return undefined;
}
// able 120408
Value w13646(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_3900;
}
// matrix 122029
Value w13793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_81418 = c[0]; 
Value z_81419 = ({ const Value t204516 = L2_81418; ({ const Value t204517[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t204516, NM(229), SITE(127037), t204517, uint32_t(1)); }); }); Value m3_81420 = ({ const Value t204519 = self; Value t204518 = get(t204519, NM(180), SITE(127038)); if (!truthy(t204518)) { t204518 = ({ const Value t204520[] = {Value(16.0)}; construct(global(NM(485), SITE(127040)), t204520, uint32_t(1)); }); set(t204519, NM(180), t204518, SITE(127039)); } t204518; });
(void)({ const Value t204521 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t204522[] = {Value(function(w13794, "", 2, {L2_81418, z_81419, m3_81420}, 2))}; invoke(t204521, NM(12), SITE(127041), t204522, uint32_t(1)); }); });
{ double k_81425 = 0.0;
for (; (k_81425 < 3.0); (k_81425 = (k_81425 + 1.0))) {
(void)({ double t204525 = (12.0 + k_81425); ({ const double t204524 = (num(element(z_81419, k_81425)) / 255.0); put(m3_81420, Value(t204525), Value(t204524)); t204524; }); });
} }
(void)({ const double t204526 = 1.0; put(m3_81420, Value(15.0), Value(t204526)); t204526; });
return m3_81420;
}
// trail 122068
Value w13797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81451 = c[0]; Value r_81452 = c[1]; Value c2_81453 = c[2]; Value a2_81454 = c[3]; Value d_81455 = c[4]; 
Value l_81456 = get(self, NM(3067), SITE(127054)); Value i_81457 = get(self, NM(3069), SITE(127055));
if ((({ Value t204576 = add(i_81457, Value(54.0)); less(t204576, lengthOf(l_81456, SITE(127056)), 1); }) || less(a2_81454, Value(0.01), 0))) {
return undefined;
}
Value e_81458 = get(self, NM(772), SITE(127057)); Value A3_81459 = listed({Value(({ Value t204577 = element(p_81451, 0.0); (num(t204577) - num(element(e_81458, 0.0))); })), Value(({ Value t204578 = element(p_81451, 1.0); (num(t204578) - num(element(e_81458, 1.0))); })), Value(({ Value t204579 = element(p_81451, 2.0); (num(t204579) - num(element(e_81458, 2.0))); }))}); double n3_81460 = ({ Value t204580 = element(d_81455, 0.0); Value t204581 = element(d_81455, 1.0); Jhypot({num(t204580), num(t204581), num(element(d_81455, 2.0))}); });
if (((n3_81460 < 0.3) || (({ double t204584 = ({ Value t204582 = element(A3_81459, 0.0); (num(t204582) * num(element(get(self, NM(2227), SITE(127058)), 0.0))); }); (t204584 + ({ Value t204583 = element(A3_81459, 2.0); (num(t204583) * num(element(get(self, NM(2227), SITE(127059)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_81461 = listed({({ Value t204585 = element(A3_81459, 0.0); add(t204585, Value((num(element(d_81455, 0.0)) / 2.0))); }), ({ Value t204586 = element(A3_81459, 1.0); add(t204586, Value((num(element(d_81455, 1.0)) / 2.0))); }), ({ Value t204587 = element(A3_81459, 2.0); add(t204587, Value((num(element(d_81455, 2.0)) / 2.0))); })});
Value X_81462 = listed({Value(({ double t204590 = ({ Value t204588 = element(d_81455, 1.0); (num(t204588) * num(element(m3_81461, 2.0))); }); (t204590 - ({ Value t204589 = element(d_81455, 2.0); (num(t204589) * num(element(m3_81461, 1.0))); })); })), Value(({ double t204593 = ({ Value t204591 = element(d_81455, 2.0); (num(t204591) * num(element(m3_81461, 0.0))); }); (t204593 - ({ Value t204592 = element(d_81455, 0.0); (num(t204592) * num(element(m3_81461, 2.0))); })); })), Value(({ double t204596 = ({ Value t204594 = element(d_81455, 0.0); (num(t204594) * num(element(m3_81461, 1.0))); }); (t204596 - ({ Value t204595 = element(d_81455, 1.0); (num(t204595) * num(element(m3_81461, 0.0))); })); }))});
double q2_81463 = (num(r_81452) / Jmax(0.000001, ({ Value t204597 = element(X_81462, 0.0); Value t204598 = element(X_81462, 1.0); Jhypot({num(t204597), num(t204598), num(element(X_81462, 2.0))}); })));
(void)(X_81462 = ({ const Value t204599 = X_81462; ({ const Value t204600[] = {Value(function(w13798, "", 1, {Value(q2_81463)}, 2))}; invoke(t204599, NM(41), SITE(127060), t204600, uint32_t(1)); }); }));
Value j_81464 = i_81457;
for (Walk t204601(G.CORN2_3595); t204601.next();) { const Value t204602 = listOf(t204601.now()); Value u_81466 = element(t204602, 0.0); Value v_81467 = element(t204602, 1.0);
{
double t_81468 = (less(v_81467, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_81469 = 0.0;
for (; (k_81469 < 3.0); (k_81469 = (k_81469 + 1.0))) {
(void)({ double t204609 = ({ const double t204607 = num(j_81464); j_81464 = Value((t204607 + 1.0)); t204607; }); ({ const Value t204608 = ({ Value t204606 = ({ Value t204605 = element(A3_81459, k_81469); add(t204605, Value((num(({ Value t204604 = X_81462; element(t204604, k_81469); })) * num(u_81466)))); }); add(t204606, Value((num(element(d_81455, k_81469)) * t_81468))); }); put(l_81456, Value(t204609), t204608); t204608; }); });
} }
(void)({ const Value t204611 = u_81466; put(l_81456, Value(({ const double t204610 = num(j_81464); j_81464 = Value((t204610 + 1.0)); t204610; })), t204611); t204611; });
(void)({ const double t204613 = 0.0; put(l_81456, Value(({ const double t204612 = num(j_81464); j_81464 = Value((t204612 + 1.0)); t204612; })), Value(t204613)); t204613; });
(void)({ double t204616 = ({ const double t204614 = num(j_81464); j_81464 = Value((t204614 + 1.0)); t204614; }); ({ const Value t204615 = element(c2_81453, 0.0); put(l_81456, Value(t204616), t204615); t204615; }); });
(void)({ double t204619 = ({ const double t204617 = num(j_81464); j_81464 = Value((t204617 + 1.0)); t204617; }); ({ const Value t204618 = element(c2_81453, 1.0); put(l_81456, Value(t204619), t204618); t204618; }); });
(void)({ double t204622 = ({ const double t204620 = num(j_81464); j_81464 = Value((t204620 + 1.0)); t204620; }); ({ const Value t204621 = element(c2_81453, 2.0); put(l_81456, Value(t204622), t204621); t204621; }); });
(void)({ const Value t204624 = (truthy(t_81468) ? Value(0.0) : a2_81454); put(l_81456, Value(({ const double t204623 = num(j_81464); j_81464 = Value((t204623 + 1.0)); t204623; })), t204624); t204624; });
}
}
(void)({ const Value t204625 = j_81464; set(self, NM(3069), t204625, SITE(127061)); t204625; });
return undefined;
}
// function 122636
Value w13846(const Call& c) { (void)c;   const Value po_81764 = c.fn->held_()[0];  const Value t205739 = listOf(c[0]); Value l_81772 = element(t205739, 1.0); Value i_81773 = c[1]; 
return ({ const Value t205740 = po_81764; ({ const Value t205741[] = {({ const Value t205742 = l_81772; ({ const Value t205743[] = {Value(0.0), Value(4.0)}; invoke(t205742, NM(187), SITE(128155), t205743, uint32_t(2)); }); }), Value((num(i_81773) * 4.0))}; invoke(t205740, NM(150), SITE(128156), t205741, uint32_t(2)); }); });
}
// door 124036
Value w14024(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82683 = c[0]; 
(void)({ const Value t207571 = D9_82683; ({ const Value t207572[] = {TX(12747), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t207571, NM(156), SITE(129665), t207572, uint32_t(4)); }); });
(void)({ const Value t207573 = D9_82683; ({ const Value t207574[] = {({ const Value t207575 = D9_82683; ({ const Value t207576[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t207575, NM(204), SITE(129666), t207576, uint32_t(5)); }); }), TX(1408)}; invoke(t207573, NM(154), SITE(129667), t207574, uint32_t(2)); }); });
(void)({ const Value t207577 = D9_82683; ({ const Value t207578[] = {({ const Value t207579 = D9_82683; ({ const Value t207580[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t207579, NM(204), SITE(129668), t207580, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t207577, NM(306), SITE(129669), t207578, uint32_t(4)); }); });
(void)({ const Value t207581 = D9_82683; ({ const Value t207582[] = {({ const Value t207583 = D9_82683; ({ const Value t207584[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t207583, NM(204), SITE(129670), t207584, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t207581, NM(154), SITE(129671), t207582, uint32_t(4)); }); });
{ double h4_82686 = 8.6;
for (; (h4_82686 < 17.0); (void)(h4_82686 = (h4_82686 + 1.5))) {
(void)({ const Value t207586 = D9_82683; ({ const Value t207587[] = {listed({listed({Value(2.0), Value(h4_82686)}), listed({Value(11.4), Value(h4_82686)})}), Value(0.45), TX(1408), Value(0.8)}; invoke(t207586, NM(156), SITE(129672), t207587, uint32_t(4)); }); });
} }
Value I2_82684 = TX(12751);
(void)({ const Value t207588 = D9_82683; ({ const Value t207589[] = {I2_82684, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t207588, NM(154), SITE(129673), t207589, uint32_t(2)); }); });
(void)({ const Value t207590 = D9_82683; ({ const Value t207591[] = {I2_82684, listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207590, NM(192), SITE(129674), t207591, uint32_t(2)); }); });
(void)({ const Value t207592 = D9_82683; ({ const Value t207593[] = {I2_82684, Value(0.35), TX(1408), Value(0.7)}; invoke(t207592, NM(306), SITE(129675), t207593, uint32_t(4)); }); });
(void)({ const Value t207594 = D9_82683; ({ const Value t207595[] = {TX(12752), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t207594, NM(154), SITE(129676), t207595, uint32_t(4)); }); });
(void)({ const Value t207596 = D9_82683; ({ const Value t207597[] = {TX(12753), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t207596, NM(156), SITE(129677), t207597, uint32_t(5)); }); });
Value C3_82685 = TX(12754);
(void)({ const Value t207598 = D9_82683; ({ const Value t207599[] = {C3_82685, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t207598, NM(154), SITE(129678), t207599, uint32_t(2)); }); });
(void)({ const Value t207600 = D9_82683; ({ const Value t207601[] = {C3_82685, listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t207600, NM(192), SITE(129679), t207601, uint32_t(2)); }); });
(void)({ const Value t207602 = D9_82683; ({ const Value t207603[] = {TX(12755), Value(0.4), TX(1408), Value(0.8)}; invoke(t207602, NM(156), SITE(129680), t207603, uint32_t(4)); }); });
(void)({ const Value t207604[] = {D9_82683, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_3645, undefined, t207604, uint32_t(4)); });
return undefined;
}
// constructor 125514
Value w14123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_82975 = c[0]; Value o_82976 = c[1]; Value f3_82977 = c[2]; 
(void)({ const Value t209347[] = {c2_82975, o_82976}; superCall(self, c.fn, t209347, uint32_t(2), fresh); });
(void)({ const Value t209348 = f3_82977; set(self, NM(248), t209348, SITE(130537)); t209348; });
return self;
}
// creeper 126039
Value w14199(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_3723;
}
// turbo 126515
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value p_83362 = c[0]; Value t210185 = c[1]; if (t210185.undef()) t210185 = Value(object()); Value s2_83363 = t210185; 
Value C3_83364 = (truthy(get(s2_83363, NM(1313), SITE(131207))) ? TX(2399) : TX(13028)); Value H5_83365 = (truthy(get(s2_83363, NM(1313), SITE(131208))) ? TX(13029) : G.RUST3_3710);
(void)({ const Value t210186 = p_83362; ({ const Value t210187[] = {TX(13030), H5_83365}; invoke(t210186, NM(755), SITE(131209), t210187, uint32_t(2)); }); });
(void)({ const Value t210188 = p_83362; ({ const Value t210189[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(13031)}; invoke(t210188, NM(80), SITE(131210), t210189, uint32_t(4)); }); });
(void)({ const Value t210190 = p_83362; ({ const Value t210191[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(2404)}; invoke(t210190, NM(97), SITE(131211), t210191, uint32_t(5)); }); });
(void)({ const Value t210192 = p_83362; ({ const Value t210193[] = {Value(0.085), Value(0.1), Value(0.085), C3_83364}; invoke(t210192, NM(80), SITE(131212), t210193, uint32_t(4)); }); });
(void)({ const Value t210194 = p_83362; ({ const Value t210195[] = {Value(0.085), Value(0.1), Value(0.045), TX(2397)}; invoke(t210194, NM(80), SITE(131213), t210195, uint32_t(4)); }); });
(void)({ const Value t210196 = p_83362; ({ const Value t210197[] = {Value(0.085), Value(0.1), Value(function(w14284, "", 1, {}, 2)), ({ const Value t210198 = get(s2_83363, NM(505), SITE(131214)); truthy(t210198) ? t210198 : Value(0.0); })}; invoke(t210196, NM(404), SITE(131215), t210197, uint32_t(4)); }); });
(void)({ const Value t210199 = p_83362; ({ const Value t210200[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C3_83364}; invoke(t210199, NM(571), SITE(131216), t210200, uint32_t(2)); }); });
return undefined;
}
// function 126673
Value w14303(const Call& c) { (void)c;     Value p2_83430 = c[0]; 
return ({ const Value t210455 = p2_83430; ({ const Value t210456[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(13060), TX(13061)}; invoke(t210455, NM(97), SITE(131346), t210456, uint32_t(6)); }); });
}
// plate4 126782
Value w14313(const Call& c) { (void)c;     Value p_83469 = c[0]; Value lines2_83470 = c[1]; Value t210620 = c[2]; if (t210620.undef()) t210620 = Value(object()); Value s2_83471 = t210620; 
Value w_83472 = ({ const Value t210621 = get(s2_83471, NM(32), SITE(131438)); truthy(t210621) ? t210621 : Value(0.74); }); Value h4_83473 = ({ const Value t210622 = get(s2_83471, NM(155), SITE(131439)); truthy(t210622) ? t210622 : Value(0.3); });
(void)({ const Value t210623 = p_83469; ({ const Value t210624[] = {Value(0.0), Value(0.0), w_83472, h4_83473, ({ const Value t210625 = get(s2_83471, NM(99), SITE(131440)); truthy(t210625) ? t210625 : TX(13102); }), ({ const Value t210626 = get(s2_83471, NM(182), SITE(131441)); truthy(t210626) ? t210626 : TX(13103); }), Value(0.015), Value(0.014)}; invoke(t210623, NM(97), SITE(131442), t210624, uint32_t(8)); }); });
for (Walk t210627(listed({Value(0.03), Value((num(w_83472) - 0.03))})); t210627.next();) { Value a2_83474 = t210627.now();
(void)({ const Value t210628 = p_83469; ({ const Value t210629[] = {a2_83474, Value((num(h4_83473) - 0.03)), Value(0.009), TX(13104), Value(0.0)}; invoke(t210628, NM(80), SITE(131443), t210629, uint32_t(5)); }); });
}
(void)({ const Value t210630 = lines2_83470; ({ const Value t210631[] = {Value(function(w14314, "", 1, {p_83469, w_83472}, 2))}; invoke(t210630, NM(12), SITE(131444), t210631, uint32_t(1)); }); });
return undefined;
}
// plant3 126881
Value w14331(const Call& c) { (void)c;     Value p_83533 = c[0]; Value t210794 = c[1]; if (t210794.undef()) t210794 = Value(object()); Value s2_83534 = t210794; 
Value g_83535 = ({ const Value t210795 = get(s2_83534, NM(2127), SITE(131540)); !t210795.none() ? t210795 : Value(0.5); }); double n3_83536 = (4.0 + Jround((6.0 * num(g_83535))));
(void)({ const Value t210796 = p_83533; ({ const Value t210797[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t210796, NM(281), SITE(131541), t210797, uint32_t(3)); }); });
(void)({ const Value t210798 = p_83533; ({ const Value t210799[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(13148)}; invoke(t210798, NM(571), SITE(131542), t210799, uint32_t(2)); }); });
{ double i_83537 = 0.0;
for (; (i_83537 < n3_83536); (i_83537 = (i_83537 + 1.0))) {
{
double a2_83538 = (((i_83537 / (n3_83536 - 1.0)) - 0.5) * 2.1); double L2_83539 = ({ double t210801 = ((0.35 + (0.55 * num(g_83535))) * (1.0 - (0.25 * std::fabs(a2_83538)))); (t210801 + (0.05 * Jmod(i_83537, 3.0))); }); double sw_83540 = (std::sin(({ double t210803 = (num(({ const Value t210802 = get(s2_83534, NM(93), SITE(131543)); truthy(t210802) ? t210802 : Value(0.0); })) * 0.9); (t210803 + i_83537); })) * 0.01); double x_83541 = ((std::sin(a2_83538) * L2_83539) + sw_83540); double y_83542 = (0.25 + (std::cos(a2_83538) * L2_83539));
(void)({ const Value t210804 = p_83533; ({ const Value t210805[] = {glue({TX(13149), ({ const Value t210806 = Value((x_83541 * 0.35)); ({ const Value t210807[] = {Value(3.0)}; invoke(t210806, NM(145), SITE(131544), t210807, uint32_t(1)); }); }), TX(183), ({ const Value t210808 = Value((y_83542 * 0.9)); ({ const Value t210809[] = {Value(3.0)}; invoke(t210808, NM(145), SITE(131545), t210809, uint32_t(1)); }); }), TX(183), ({ const Value t210810 = Value(x_83541); ({ const Value t210811[] = {Value(3.0)}; invoke(t210810, NM(145), SITE(131546), t210811, uint32_t(1)); }); }), TX(183), ({ const Value t210812 = Value(y_83542); ({ const Value t210813[] = {Value(3.0)}; invoke(t210812, NM(145), SITE(131547), t210813, uint32_t(1)); }); }), TX(1501), ({ const Value t210814 = Value((x_83541 * 0.7)); ({ const Value t210815[] = {Value(3.0)}; invoke(t210814, NM(145), SITE(131548), t210815, uint32_t(1)); }); }), TX(183), ({ const Value t210816 = Value((y_83542 * 0.62)); ({ const Value t210817[] = {Value(3.0)}; invoke(t210816, NM(145), SITE(131549), t210817, uint32_t(1)); }); }), TX(13150)}), (truthy(double(i32(i_83537) & i32(1.0))) ? TX(13151) : TX(13152)), TX(13153), Value(0.006)}; invoke(t210804, NM(755), SITE(131550), t210805, uint32_t(4)); }); });
}
} }
return undefined;
}
// hung2 127108
Value w14357(const Call& c) { (void)c;     Value p_83584 = c[0]; Value t210927 = c[1]; if (t210927.undef()) t210927 = Value(object()); Value s2_83585 = t210927; 
(void)({ const Value t210928 = p_83584; ({ const Value t210929[] = {Value(0.5), Value(0.1), Value(function(w14358, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t210928, NM(404), SITE(131604), t210929, uint32_t(6)); }); });
if (truthy(get(s2_83585, NM(2104), SITE(131605)))) {
(void)({ const Value t210930 = p_83584; ({ const Value t210931[] = {TX(13168), Value(0.0), TX(4112), Value(0.014)}; invoke(t210930, NM(755), SITE(131606), t210931, uint32_t(4)); }); });
}
(void)({ const Value t210932 = p_83584; ({ const Value t210933[] = {Value(0.0), Value(0.0), Value(function(w14359, "", 1, {s2_83585}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t210932, NM(404), SITE(131607), t210933, uint32_t(6)); }); });
return undefined;
}
// beckon 127826
Value w14445(const Call& c) { Globals& G = *now_; (void)c;     Value o_83923 = c[0]; Value u_83924 = c[1]; 
(void)({ const Value t211580[] = {o_83923, Value(G.STAND2_3829), Value(0.0), Value(0.0), TX(940), TX(940)}; call(G.pose2_3845, undefined, t211580, uint32_t(6)); });
double s2_83925 = std::sin(((num(u_83924) * G.TAU60_3804) * 0.9));
(void)({ const Value t211581 = o_83923; const Value t211582 = Value(10.0); const Value t211583 = element(t211581, t211582); const double t211584 = (num(t211583) - (0.16 + (0.16 * s2_83925))); put(t211581, t211582, Value(t211584)); t211584; });
(void)({ const Value t211585 = o_83923; const Value t211586 = Value(12.0); const Value t211587 = element(t211585, t211586); const double t211588 = (num(t211587) - (0.16 + (0.16 * s2_83925))); put(t211585, t211586, Value(t211588)); t211588; });
(void)({ const Value t211589 = o_83923; const Value t211590 = Value(9.0); const Value t211591 = element(t211589, t211590); const Value t211592 = add(t211591, Value(0.1)); put(t211589, t211590, t211592); t211592; });
(void)({ const Value t211593 = o_83923; const Value t211594 = Value(11.0); const Value t211595 = element(t211593, t211594); const Value t211596 = add(t211595, Value(0.1)); put(t211593, t211594, t211596); t211596; });
return undefined;
}
// place 128473
Value w14483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84058 = c[0]; Value y_84059 = c[1]; 
Value g_84060 = get(self, NM(2927), SITE(132322)); double a2_84061 = ({ Value t212012 = get(g_84060, NM(735), SITE(132323)); (num(t212012) * (1.0 - num(get(self, NM(971), SITE(132324))))); });
if (!truthy(a2_84061)) {
{
(void)({ const Value t212013 = x_84058; set(self, NM(1723), t212013, SITE(132325)); t212013; });
(void)({ const Value t212014 = y_84059; set(self, NM(3163), t212014, SITE(132326)); t212014; });
return undefined;
}
}
double C1_84062 = std::cos(a2_84061); double S110_84063 = std::sin(a2_84061);
(void)({ const double t212016 = ({ double t212015 = (num(x_84058) * C1_84062); (t212015 - ((num(y_84059) - num(get(g_84060, NM(97), SITE(132327)))) * S110_84063)); }); set(self, NM(1723), Value(t212016), SITE(132328)); t212016; });
(void)({ const Value t212019 = ({ Value t212018 = ({ Value t212017 = get(g_84060, NM(97), SITE(132329)); add(t212017, Value(((num(y_84059) - num(get(g_84060, NM(97), SITE(132330)))) * C1_84062))); }); add(t212018, Value((num(x_84058) * S110_84063))); }); set(self, NM(3163), t212019, SITE(132331)); t212019; });
return undefined;
}
// function 128660
Value w14497(const Call& c) { Globals& G = *now_; (void)c;   const double n3_84152 = num(c.fn->held_()[0]);  Value q2_84154 = c[0]; 
return ({ Value t212350 = G.SUITS2_3850; element(t212350, Jmod(num(add(Value(n3_84152), q2_84154)), 5.0)); });
}
// function 128721
Value w14503(const Call& c) { (void)c;     Value s2_84208 = c[0]; 
(void)({ const double t212489 = 1.0; set(s2_84208, NM(2408), Value(t212489), SITE(132689)); t212489; });
return undefined;
}
// sail 129320
Value w14538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84486 = c[0]; Value v_84487 = c[1]; 
Value c2_84488 = get(self, NM(1689), SITE(133616));
if (!truthy(c2_84488)) {
return undefined;
}
Value k_84489 = get(v_84487, NM(107), SITE(133617)); Value y_84490 = get(v_84487, NM(33), SITE(133618)); Value g_84491 = get(self, NM(2927), SITE(133619));
(void)({ const Value t213656 = get(G.C_113, NM(58), SITE(133620)); set(x_84486, NM(131), t213656, SITE(133621)); t213656; });
(void)({ const double t213657 = 1.2; set(x_84486, NM(135), Value(t213657), SITE(133622)); t213657; });
(void)({ const Value t213658 = TX(13249); set(x_84486, NM(49), t213658, SITE(133623)); t213658; });
if (truthy(get(c2_84488, NM(2664), SITE(133624)))) {
{
double r4_84503 = (0.9 * num(k_84489));
(void)({ const Value t213659 = x_84486; invoke(t213659, NM(54), SITE(133625), nullptr, uint32_t(0)); });
(void)({ const Value t213660 = x_84486; ({ const Value t213661[] = {({ const Value t213662 = v_84487; ({ const Value t213663[] = {get(c2_84488, NM(0), SITE(133626))}; invoke(t213662, NM(76), SITE(133627), t213663, uint32_t(1)); }); }), Value((num(y_84490) - (num(get(c2_84488, NM(33), SITE(133628))) * num(k_84489))))}; invoke(t213660, NM(153), SITE(133629), t213661, uint32_t(2)); }); });
(void)({ const Value t213664 = x_84486; ({ const Value t213665[] = {get(c2_84488, NM(100), SITE(133630))}; invoke(t213664, NM(526), SITE(133631), t213665, uint32_t(1)); }); });
(void)({ const Value t213666 = x_84486; invoke(t213666, NM(132), SITE(133632), nullptr, uint32_t(0)); });
{ double i_84504 = 0.0;
for (; (i_84504 <= 12.0); (i_84504 = (i_84504 + 1.0))) {
{
double a2_84505 = ((M_PI * i_84504) / 12.0); double f4_84506 = (1.0 + (0.14 * std::sin(({ double t213668 = (i_84504 * 2.4); (t213668 + (num(get(c2_84488, NM(93), SITE(133633))) * 6.0)); }))));
(void)({ const Value t213669 = x_84486; ({ const Value t213670[] = {Value((((-std::cos(a2_84505)) * r4_84503) * f4_84506)), Value((((((-std::sin(a2_84505)) * r4_84503) * 0.5) * f4_84506) + (truthy(Jmod(i_84504, 2.0)) ? (0.06 * num(k_84489)) : 0.0)))}; invoke(t213669, NM(138), SITE(133634), t213670, uint32_t(2)); }); });
}
} }
(void)({ const Value t213671 = x_84486; invoke(t213671, NM(137), SITE(133635), nullptr, uint32_t(0)); });
(void)({ const Value t213672 = x_84486; invoke(t213672, NM(134), SITE(133636), nullptr, uint32_t(0)); });
(void)({ const Value t213673 = x_84486; invoke(t213673, NM(136), SITE(133637), nullptr, uint32_t(0)); });
(void)({ const Value t213674 = x_84486; invoke(t213674, NM(132), SITE(133638), nullptr, uint32_t(0)); });
{ double i_84507 = (-1.0);
for (; (i_84507 < 2.0); (i_84507 = (i_84507 + 1.0))) {
{
(void)({ const Value t213676 = x_84486; ({ const Value t213677[] = {Value(((i_84507 * r4_84503) * 0.7)), Value(0.0)}; invoke(t213676, NM(139), SITE(133639), t213677, uint32_t(2)); }); });
(void)({ const Value t213678 = x_84486; ({ const Value t213679[] = {Value(({ double t213681 = ((i_84507 * r4_84503) * 0.3); (t213681 + ((std::sin(({ double t213680 = (num(get(c2_84488, NM(93), SITE(133640))) * 5.0); (t213680 + i_84507); })) * 0.2) * num(k_84489))); })), Value((r4_84503 * 0.7)), Value(({ double t213682 = (0.1 * num(k_84489)); (t213682 * i_84507); })), Value((r4_84503 * 1.3))}; invoke(t213678, NM(322), SITE(133641), t213679, uint32_t(4)); }); });
}
} }
(void)({ const double t213683 = 0.6; set(x_84486, NM(151), Value(t213683), SITE(133642)); t213683; });
(void)({ const Value t213684 = x_84486; invoke(t213684, NM(136), SITE(133643), nullptr, uint32_t(0)); });
(void)({ const Value t213685 = x_84486; invoke(t213685, NM(61), SITE(133644), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t213686 = self; ({ const Value t213687[] = {get(get(g_84491, NM(1689), SITE(133645)), NM(0), SITE(133646)), get(get(g_84491, NM(1689), SITE(133647)), NM(33), SITE(133648))}; invoke(t213686, NM(897), SITE(133649), t213687, uint32_t(2)); }); });
Value ax2_84492 = ({ const Value t213688 = v_84487; ({ const Value t213689[] = {({ Value t213690 = get(self, NM(297), SITE(133650)); add(t213690, get(self, NM(1723), SITE(133651))); })}; invoke(t213688, NM(76), SITE(133652), t213689, uint32_t(1)); }); }); double ay2_84493 = (num(y_84490) - (num(get(self, NM(3163), SITE(133653))) * num(k_84489))); double cx_84494 = (num(ax2_84492) - (num(get(c2_84488, NM(755), SITE(133654))) * num(k_84489))); Value f3_84495 = get(c2_84488, NM(1690), SITE(133655)); double r_84496 = (Jmax(0.14, (num(get(c2_84488, NM(97), SITE(133656))) * num(f3_84495))) * num(k_84489)); double cy_84497 = ({ double t213691 = (num(y_84490) - (r_84496 * 0.3)); Jmin(t213691, (num(y_84490) - (num(get(c2_84488, NM(155), SITE(133657))) * num(k_84489)))); }); double tilt2_84498 = (num(get(c2_84488, NM(100), SITE(133658))) * 0.8); double deep4_84499 = (r_84496 * (0.55 + (0.25 * num(f3_84495)))); double flap_84500 = (((std::sin((num(get(self, NM(94), SITE(133659))) * 31.0)) * 0.03) * num(k_84489)) * num(f3_84495));
if ((less(f3_84495, Value(0.12), 0) && less(get(c2_84488, NM(93), SITE(133660)), Value(0.6), 1))) {
{
(void)({ const Value t213692 = x_84486; invoke(t213692, NM(132), SITE(133661), nullptr, uint32_t(0)); });
(void)({ const Value t213693 = x_84486; ({ const Value t213694[] = {ax2_84492, Value(ay2_84493)}; invoke(t213693, NM(139), SITE(133662), t213694, uint32_t(2)); }); });
(void)({ const Value t213695 = x_84486; ({ const Value t213696[] = {Value((num(ax2_84492) - (0.8 * num(k_84489)))), Value((num(y_84490) - 1.0)), Value((num(add(ax2_84492, Value(cx_84494))) / 2.0)), Value((num(y_84490) - 1.0))}; invoke(t213695, NM(322), SITE(133663), t213696, uint32_t(4)); }); });
(void)({ const Value t213697 = x_84486; ({ const Value t213698[] = {Value((cx_84494 + (0.5 * num(k_84489)))), Value((num(y_84490) - (0.05 * num(k_84489))))}; invoke(t213697, NM(138), SITE(133664), t213698, uint32_t(2)); }); });
(void)({ const Value t213699 = x_84486; invoke(t213699, NM(136), SITE(133665), nullptr, uint32_t(0)); });
(void)({ const Value t213700 = x_84486; invoke(t213700, NM(132), SITE(133666), nullptr, uint32_t(0)); });
(void)({ const Value t213701 = x_84486; ({ const Value t213702[] = {Value((cx_84494 - (0.9 * num(k_84489)))), Value((num(y_84490) - 1.0))}; invoke(t213701, NM(139), SITE(133667), t213702, uint32_t(2)); }); });
{ double i_84508 = 0.0;
for (; (i_84508 < 9.0); (i_84508 = (i_84508 + 1.0))) {
(void)({ const Value t213704 = x_84486; ({ const Value t213705[] = {Value((cx_84494 + (((-0.85) + (i_84508 * 0.18)) * num(k_84489)))), Value((num(y_84490) - ((0.1 + (0.13 * std::fabs(std::sin((i_84508 * 1.9))))) * num(k_84489)))), Value((cx_84494 + (((-0.75) + (i_84508 * 0.18)) * num(k_84489)))), Value((num(y_84490) - (0.03 * num(k_84489))))}; invoke(t213704, NM(322), SITE(133668), t213705, uint32_t(4)); }); });
} }
(void)({ const Value t213706 = x_84486; invoke(t213706, NM(137), SITE(133669), nullptr, uint32_t(0)); });
(void)({ const Value t213707 = x_84486; invoke(t213707, NM(134), SITE(133670), nullptr, uint32_t(0)); });
(void)({ const Value t213708 = x_84486; invoke(t213708, NM(136), SITE(133671), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t213709 = x_84486; invoke(t213709, NM(54), SITE(133672), nullptr, uint32_t(0)); });
(void)({ const Value t213710 = x_84486; ({ const Value t213711[] = {Value(cx_84494), Value(cy_84497)}; invoke(t213710, NM(153), SITE(133673), t213711, uint32_t(2)); }); });
(void)({ const Value t213712 = x_84486; ({ const Value t213713[] = {Value((-tilt2_84498))}; invoke(t213712, NM(526), SITE(133674), t213713, uint32_t(1)); }); });
(void)({ const Value t213714 = x_84486; invoke(t213714, NM(132), SITE(133675), nullptr, uint32_t(0)); });
(void)({ const Value t213715 = x_84486; ({ const Value t213716[] = {Value(0.0), Value((-r_84496))}; invoke(t213715, NM(139), SITE(133676), t213716, uint32_t(2)); }); });
(void)({ const Value t213717 = x_84486; ({ const Value t213718[] = {Value(((-deep4_84499) * 1.25)), Value((((-r_84496) * 1.02) + flap_84500)), Value(((-deep4_84499) * 1.25)), Value(((r_84496 * 1.02) + flap_84500)), Value(0.0), Value(r_84496)}; invoke(t213717, NM(334), SITE(133677), t213718, uint32_t(6)); }); });
(void)({ const Value t213719 = x_84486; ({ const Value t213720[] = {Value((deep4_84499 * 0.1)), Value(0.0), Value(0.0), Value((-r_84496))}; invoke(t213719, NM(322), SITE(133678), t213720, uint32_t(4)); }); });
(void)({ const Value t213721 = x_84486; invoke(t213721, NM(134), SITE(133679), nullptr, uint32_t(0)); });
(void)({ const Value t213722 = x_84486; invoke(t213722, NM(136), SITE(133680), nullptr, uint32_t(0)); });
(void)({ const double t213723 = 0.8; set(x_84486, NM(135), Value(t213723), SITE(133681)); t213723; });
(void)({ const double t213724 = 0.75; set(x_84486, NM(151), Value(t213724), SITE(133682)); t213724; });
(void)({ const Value t213725 = x_84486; invoke(t213725, NM(132), SITE(133683), nullptr, uint32_t(0)); });
{ double i_84509 = 0.0;
for (; (i_84509 < 3.0); (i_84509 = (i_84509 + 1.0))) {
{
Value q2_84510 = ({ Value t213727 = G.CANOPY_3880; element(t213727, i_84509); });
(void)({ const Value t213728 = x_84486; ({ const Value t213729[] = {Value(0.0), Value((r_84496 * num(q2_84510)))}; invoke(t213728, NM(139), SITE(133684), t213729, uint32_t(2)); }); });
(void)({ const Value t213730 = x_84486; ({ const Value t213731[] = {Value(((-deep4_84499) * 0.55)), Value(((r_84496 * num(q2_84510)) * 1.08)), Value((((-deep4_84499) * 0.92) * std::sqrt((1.0 - ((num(q2_84510) * num(q2_84510)) * 0.8))))), Value(((r_84496 * num(q2_84510)) * 0.75))}; invoke(t213730, NM(322), SITE(133685), t213731, uint32_t(4)); }); });
}
} }
(void)({ const Value t213732 = x_84486; invoke(t213732, NM(136), SITE(133686), nullptr, uint32_t(0)); });
(void)({ const Value t213733 = x_84486; invoke(t213733, NM(61), SITE(133687), nullptr, uint32_t(0)); });
(void)({ const double t213734 = 0.8; set(x_84486, NM(135), Value(t213734), SITE(133688)); t213734; });
(void)({ const Value t213735 = x_84486; invoke(t213735, NM(132), SITE(133689), nullptr, uint32_t(0)); });
Value jx_84501 = ({ const Value t213736[] = {Value(cx_84494), ax2_84492, Value(0.62)}; call(G.mix13_3811, undefined, t213736, uint32_t(3)); }); Value jy_84502 = ({ const Value t213737[] = {Value(cy_84497), Value(ay2_84493), Value(0.62)}; call(G.mix13_3811, undefined, t213737, uint32_t(3)); });
{ double i_84511 = 0.0;
for (; (i_84511 < 5.0); (i_84511 = (i_84511 + 1.0))) {
{
(void)({ const Value t213739 = x_84486; ({ const Value t213740[] = {Value((cx_84494 + ((std::sin(tilt2_84498) * r_84496) * num(({ Value t213741 = G.LINES3_3881; element(t213741, i_84511); }))))), Value((cy_84497 + ((r_84496 * num(({ Value t213742 = G.LINES3_3881; element(t213742, i_84511); }))) * std::cos(tilt2_84498))))}; invoke(t213739, NM(139), SITE(133690), t213740, uint32_t(2)); }); });
(void)({ const Value t213743 = x_84486; ({ const Value t213744[] = {jx_84501, jy_84502}; invoke(t213743, NM(138), SITE(133691), t213744, uint32_t(2)); }); });
}
} }
(void)({ const Value t213745 = x_84486; ({ const Value t213746[] = {jx_84501, jy_84502}; invoke(t213745, NM(139), SITE(133692), t213746, uint32_t(2)); }); });
(void)({ const Value t213747 = x_84486; ({ const Value t213748[] = {ax2_84492, Value(ay2_84493)}; invoke(t213747, NM(138), SITE(133693), t213748, uint32_t(2)); }); });
(void)({ const Value t213749 = x_84486; invoke(t213749, NM(136), SITE(133694), nullptr, uint32_t(0)); });
return undefined;
}
// headOf 131520
Value w14701(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85651 = c[0]; 
return ({ const Value t216840 = ({ const Value t216839 = ({ Value t216833 = G.OWN8_3919; element(t216833, ({ const Value t216832 = get(c2_85651, NM(1780), SITE(136715)); !t216832.none() ? t216832 : get(c2_85651, NM(78), SITE(136716)); })); }); truthy(t216839) ? t216839 : ({ Value t216835; t216835 = ({ const Value t216838 = ({ const Value t216836 = G.HEADS2_3918; ({ const Value t216837[] = {Value(function(w14702, "", 1, {c2_85651}, 2))}; invoke(t216836, NM(326), SITE(136717), t216837, uint32_t(1)); }); }); if (t216838.none()) goto L216834; element(t216838, 0.0); }); L216834: t216835; }); }); truthy(t216840) ? t216840 : G.FUN_3921; });
}
// rename 131585
Value w14723(const Call& c) { (void)c; Value self = c.self;    Value name_85681 = c[0]; 
Value n3_85682 = ({ const Value t216924 = ({ const Value t216923 = ({ const Value t216922 = name_85681; truthy(t216922) ? t216922 : TX(26); }); invoke(t216923, NM(1025), SITE(136775), nullptr, uint32_t(0)); }); ({ const Value t216925[] = {Value(0.0), Value(18.0)}; invoke(t216924, NM(187), SITE(136776), t216925, uint32_t(2)); }); });
if (truthy(n3_85682)) {
{
(void)({ const Value t216926 = n3_85682; set(get(self, NM(907), SITE(136777)), NM(18), t216926, SITE(136778)); t216926; });
(void)({ const Value t216927 = self; invoke(t216927, NM(54), SITE(136779), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(907), SITE(136780)), NM(18), SITE(136781));
}
// function 132594
Value w14819(const Call& c) { (void)c;     Value p_85930 = c[0]; 
return Value(less(get(p_85930, NM(3359), SITE(137843)), Value(1.0), 1));
}
// function 132868
Value w14849(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_86030 = c.fn->held_()[0]; const Value has8_86036 = c.fn->held_()[1];  Value c3_86042 = c[0]; 
return Value(({ double t218454 = std::exp(({ double t218451 = ((-std::fabs((num(get(c3_86042, NM(148), SITE(138274))) - num(want_86030)))) * 1.5); (t218451 - (Jpow(({ Value t218450 = get(c3_86042, NM(1010), SITE(138275)); (num(t218450) - (num(get(self, NM(1010), SITE(138276))) * 0.9)); }), 2.0) * 3.0)); })); (t218454 * (truthy(({ const Value t218452 = has8_86036; ({ const Value t218453[] = {get(c3_86042, NM(1), SITE(138277))}; invoke(t218452, NM(10), SITE(138278), t218453, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 133128
Value w14890(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_86161 = c.fn->held_()[0];  Value c2_86165 = c[0]; 
return ({ const Value t218885 = ({ const Value t218882 = get(c2_86165, NM(1), SITE(138746)); ({ const Value t218883[] = {kind3_86161}; invoke(t218882, NM(325), SITE(138747), t218883, uint32_t(1)); }); }); !truthy(t218885) ? t218885 : Value(({ Value t218884 = get(c2_86165, NM(1), SITE(138748)); !equal(t218884, get(self, NM(3407), SITE(138749))); })); });
}
// function 133309
Value w14965(const Call& c) { Globals& G = *now_; (void)c;     Value e_86272 = c[0]; 
return Value((({ Value t219549 = ({ const Value t219546[] = {e_86272, TX(13505), TX(13507), TX(1912), TX(7605)}; call(G.at9_3975, undefined, t219546, uint32_t(5)); }); (num(t219549) * num(({ const Value t219547 = e_86272; ({ const Value t219548[] = {Value(0.0), Value(5.0)}; invoke(t219547, NM(350), SITE(139154), t219548, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133313
Value w14969(const Call& c) { (void)c;     Value e_86276 = c[0]; 
return Value((({ double t219577 = ({ Value t219574 = ({ const Value t219570 = e_86276; ({ const Value t219571[] = {TX(185)}; invoke(t219570, NM(6), SITE(139164), t219571, uint32_t(1)); }); }); (num(t219574) * num(({ const Value t219572 = e_86276; ({ const Value t219573[] = {Value((-1.0)), Value(4.0)}; invoke(t219572, NM(350), SITE(139165), t219573, uint32_t(2)); }); }))); }); (t219577 * num(({ const Value t219575 = e_86276; ({ const Value t219576[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t219575, NM(368), SITE(139166), t219576, uint32_t(3)); }); }))); }) * 0.7));
}
// function 133427
Value w15074(const Call& c) { (void)c;     Value e_86381 = c[0]; 
return Value((((equal(get(e_86381, NM(392), SITE(139519)), TX(138)) || equal(get(e_86381, NM(392), SITE(139520)), TX(1394))) || equal(get(e_86381, NM(392), SITE(139521)), TX(1639))) ? 0.8 : 0.0));
}
// function 133543
Value w15132(const Call& c) { (void)c;     Value e_86447 = c[0]; 
return Value((({ double t220563 = ({ Value t220560 = ({ const Value t220556 = e_86447; ({ const Value t220557[] = {TX(1708), TX(1654), TX(97), TX(13486)}; invoke(t220556, NM(6), SITE(139619), t220557, uint32_t(4)); }); }); (num(t220560) * num(({ const Value t220558 = e_86447; ({ const Value t220559[] = {Value((-2.0)), Value(3.0)}; invoke(t220558, NM(350), SITE(139620), t220559, uint32_t(2)); }); }))); }); (t220563 * num(add(({ const Value t220561 = e_86447; ({ const Value t220562[] = {Value(20.0), Value(170.0)}; invoke(t220561, NM(368), SITE(139621), t220562, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 133557
Value w15146(const Call& c) { (void)c;     Value e_86461 = c[0]; 
return Value((({ double t220667 = ({ Value t220664 = ({ const Value t220661 = e_86461; ({ const Value t220662[] = {TX(1708), TX(1654)}; invoke(t220661, NM(6), SITE(139666), t220662, uint32_t(2)); }); }); (num(t220664) * num(({ Value t220663 = get(e_86461, NM(292), SITE(139667)); add(t220663, get(e_86461, NM(3415), SITE(139668))); }))); }); (t220667 * num(({ const Value t220665 = e_86461; ({ const Value t220666[] = {Value(120.0), Value(235.0)}; invoke(t220665, NM(368), SITE(139669), t220666, uint32_t(2)); }); }))); }) * 0.4));
}
// function 133573
Value w15162(const Call& c) { (void)c;     Value e_86477 = c[0]; 
return Value(({ double t220799 = ({ double t220797 = (equal(get(e_86477, NM(62), SITE(139744)), TX(10)) ? (1.6 * double(equal(get(e_86477, NM(348), SITE(139743)), TX(97)))) : 1.0); (t220797 * num(({ const Value t220795 = e_86477; ({ const Value t220796[] = {Value(1800.0)}; invoke(t220795, NM(173), SITE(139745), t220796, uint32_t(1)); }); }))); }); (t220799 * ({ double t220798 = (num(get(e_86477, NM(3414), SITE(139746))) * 1.8); (t220798 + (0.22 * num(get(e_86477, NM(223), SITE(139747))))); })); }));
}
// function 133578
Value w15166(const Call& c) { (void)c;     Value e_86481 = c[0]; 
return Value((({ double t220831 = ({ bool t220828 = equal(get(e_86481, NM(348), SITE(139761)), TX(7131)); (double(t220828) * num(({ const Value t220826 = e_86481; ({ const Value t220827[] = {Value((-3.0)), Value(2.0)}; invoke(t220826, NM(350), SITE(139762), t220827, uint32_t(2)); }); }))); }); (t220831 * num(({ const Value t220829 = e_86481; ({ const Value t220830[] = {Value(105.0), Value(245.0)}; invoke(t220829, NM(368), SITE(139763), t220830, uint32_t(2)); }); }))); }) * 1.2));
}
// function 133618
Value w15203(const Call& c) { (void)c;     Value e_86518 = c[0]; 
return Value((({ Value t221063 = ({ const Value t221059 = e_86518; ({ const Value t221060[] = {TX(7380), TX(168), TX(97), TX(13171)}; invoke(t221059, NM(6), SITE(139892), t221060, uint32_t(4)); }); }); (num(t221063) * num(({ const Value t221061 = e_86518; ({ const Value t221062[] = {Value(3.0), Value(9.0)}; invoke(t221061, NM(350), SITE(139893), t221062, uint32_t(2)); }); }))); }) * 1.1));
}
// drone 134196
Value w15338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_86845 = c[0]; Value k_86846 = c[1]; Value x_86847 = c[2]; Value z_86848 = c[3]; Value L2_86849 = c[4]; Value t222502 = c[5]; if (t222502.undef()) t222502 = Value(1.0); Value on13_86850 = t222502; Value t222503 = c[6]; if (t222503.undef()) t222503 = Value(object()); Value more7_86851 = t222503; 
Value T4_86852 = (equal(k_86846, TX(3491)) ? listed({TX(3491)}) : ({ const Value t222504 = self; ({ const Value t222505[] = {k_86846}; invoke(t222504, NM(3444), SITE(141045), t222505, uint32_t(1)); }); }));
if ((less(on13_86850, Value(0.02), 2) || !truthy(lengthOf(T4_86852, SITE(141046))))) {
return ({ ({ const Value t222506 = get(self, NM(3418), SITE(141047)); ({ const Value t222507[] = {id_86845}; invoke(t222506, NM(471), SITE(141048), t222507, uint32_t(1)); }); }); undefined; });
}
double spl_86853 = ({ Value t222512 = ({ const Value t222508 = get(more7_86851, NM(38), SITE(141049)); !t222508.none() ? t222508 : Value(99.0); }); Jmin(num(t222512), num(add(({ const Value t222509 = self; ({ const Value t222510[] = {L2_86849, x_86847, z_86848, ({ const Value t222511 = get(more7_86851, NM(155), SITE(141050)); truthy(t222511) ? t222511 : Value(6.0); })}; invoke(t222509, NM(3443), SITE(141051), t222510, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_86850))))))); });
if ((spl_86853 < 17.0)) {
return ({ ({ const Value t222513 = get(self, NM(3418), SITE(141052)); ({ const Value t222514[] = {id_86845}; invoke(t222513, NM(471), SITE(141053), t222514, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t222515 = get(self, NM(1094), SITE(141054)); ({ const Value t222516[] = {id_86845}; invoke(t222515, NM(432), SITE(141055), t222516, uint32_t(1)); }); });
Value d_86854 = ({ const Value t222517 = get(self, NM(3418), SITE(141056)); ({ const Value t222518[] = {id_86845}; invoke(t222517, NM(147), SITE(141057), t222518, uint32_t(1)); }); });
if (truthy(d_86854)) {
(void)({ const Value t222519 = global(NM(2), SITE(141058)); ({ const Value t222520[] = {d_86854, made(SHAPE(2103), {x_86847, z_86848, Value(spl_86853), ({ const Value t222521 = get(more7_86851, NM(2365), SITE(141059)); truthy(t222521) ? t222521 : Value(0.0); }), ({ const Value t222522 = get(more7_86851, NM(263), SITE(141060)); truthy(t222522) ? t222522 : Value(0.0); })})}; invoke(t222519, NM(400), SITE(141061), t222520, uint32_t(2)); }); });
} else {
(void)({ const Value t222523 = get(self, NM(3418), SITE(141062)); ({ const Value t222524[] = {id_86845, made(SHAPE(2104), {id_86845, element(T4_86852, ({ double t222527 = double(i32(({ Value t222526 = ({ const Value t222525[] = {Value(double(i32(Jround(num(x_86847))) & i32(65535.0))), Value(48.0)}; call(G.hash_29, undefined, t222525, uint32_t(2)); }); (num(t222526) * num(lengthOf(T4_86852, SITE(141063)))); })) | i32(0.0)); Jmod(t222527, num(lengthOf(T4_86852, SITE(141064)))); })), x_86847, z_86848, ({ const Value t222528 = get(more7_86851, NM(155), SITE(141065)); truthy(t222528) ? t222528 : Value(6.0); }), Value(spl_86853), ({ const Value t222529 = get(more7_86851, NM(2365), SITE(141066)); truthy(t222529) ? t222529 : Value(0.0); }), ({ const Value t222530 = get(more7_86851, NM(263), SITE(141067)); truthy(t222530) ? t222530 : Value(0.0); }), ({ const Value t222531 = get(more7_86851, NM(1552), SITE(141068)); truthy(t222531) ? t222531 : Value(1.0); }), ({ const Value t222532 = get(more7_86851, NM(248), SITE(141069)); truthy(t222532) ? t222532 : Value(0.0); })})}; invoke(t222523, NM(150), SITE(141070), t222524, uint32_t(2)); }); });
}
return undefined;
}
// function 134264
Value w15342(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t222650 = listOf(c[0]); Value k_86874 = element(t222650, 0.0); 
return lengthOf(({ const Value t222651 = self; ({ const Value t222652[] = {k_86874}; invoke(t222651, NM(3444), SITE(141196), t222652, uint32_t(1)); }); }), SITE(141197));
}
// any 134577
Value w15378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_87010 = c[0]; 
Value L2_87011 = ({ const Value t223163 = ({ const Value t223162 = self; Value t223161 = get(t223162, NM(3473), SITE(141673)); if (!truthy(t223161)) { t223161 = construct(global(NM(369), SITE(141675)), nullptr, uint32_t(0)); set(t223162, NM(3473), t223161, SITE(141674)); } t223161; }); ({ const Value t223164[] = {name_87010}; invoke(t223163, NM(147), SITE(141676), t223164, uint32_t(1)); }); });
if (!truthy(L2_87011)) {
(void)({ const Value t223165 = get(self, NM(3473), SITE(141677)); ({ const Value t223166[] = {name_87010, (L2_87011 = ({ const Value t223169 = ({ const Value t223167 = global(NM(2), SITE(141678)); ({ const Value t223168[] = {get(self, NM(3327), SITE(141679))}; invoke(t223167, NM(415), SITE(141680), t223168, uint32_t(1)); }); }); ({ const Value t223170[] = {Value(function(w15379, "", 1, {name_87010}, 2))}; invoke(t223169, NM(4), SITE(141681), t223170, uint32_t(1)); }); }))}; invoke(t223165, NM(150), SITE(141682), t223166, uint32_t(2)); }); });
}
return L2_87011;
}
// open10 135745
static Sleeper g15499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value take3_87487 = c.fn->held_()[0]; const Value on13_87483 = c.fn->held_()[1]; const Value more7_87486 = c.fn->held_()[2]; Value who4_87506 = c[0]; Value name_87507 = c[1]; 
Value j_87508 = (co_await Wait{({ const Value t224808[] = {f15496(add(name_87507, TX(13614)))}; call(global(NM(1213), SITE(143281)), undefined, t224808, uint32_t(1)); })});
if (!truthy(get(j_87508, NM(1220), SITE(143282)))) {
co_return undefined;
}
Value d_87509 = (co_await Wait{({ const Value t224809 = j_87508; invoke(t224809, NM(1221), SITE(143283), nullptr, uint32_t(0)); })}); Value files_87510 = ({ const Value t224810 = get(d_87509, NM(506), SITE(143284)); truthy(t224810) ? t224810 : listed({add(name_87507, TX(13481))}); }); Value all6_87511 = ({ const Value t224811 = global(NM(2), SITE(143285)); ({ const Value t224812[] = {({ const Value t224813 = get(d_87509, NM(3327), SITE(143286)); truthy(t224813) ? t224813 : d_87509; })}; invoke(t224811, NM(3), SITE(143287), t224812, uint32_t(1)); }); });
(void)(co_await Wait{({ const Value t224814[] = {who4_87506, element(files_87510, 0.0), f15500(Value(0.0), all6_87511), ({ const Value t224815 = get(d_87509, NM(1552), SITE(143288)); truthy(t224815) ? t224815 : Value(24000.0); })}; call(take3_87487, undefined, t224814, uint32_t(4)); })});
for (Walk t224816(({ const Value t224817 = get(d_87509, NM(2909), SITE(143289)); truthy(t224817) ? t224817 : Value(array()); })); t224816.next();) { Value n3_87515 = t224816.now();
if (truthy(call(on13_87483, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t224820 = ({ const Value t224818[] = {who4_87506, element(files_87510, n3_87515), f15500(n3_87515, all6_87511), ({ const Value t224819 = get(d_87509, NM(1552), SITE(143290)); truthy(t224819) ? t224819 : Value(24000.0); })}; call(take3_87487, undefined, t224818, uint32_t(4)); }); ({ const Value t224821[] = {Value(function(w15502, "", 1, {files_87510, n3_87515}, 2))}; invoke(t224820, NM(2311), SITE(143291), t224821, uint32_t(1)); }); })});
}
}
(void)({ const Value t224824 = ({ const Value t224822 = files_87510; ({ const Value t224823[] = {Value(1.0)}; invoke(t224822, NM(187), SITE(143292), t224823, uint32_t(1)); }); }); ({ const Value t224825[] = {Value(function(w15503, "", 2, {d_87509, more7_87486, who4_87506, all6_87511}, 2))}; invoke(t224824, NM(12), SITE(143293), t224825, uint32_t(1)); }); });
co_return undefined;
}
Value w15499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shine 138339
Value w15738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(218), SITE(146721))) ? (less(get(get(self, NM(218), SITE(146716)), NM(423), SITE(146717)), Value(0.3), 1) || less(get(get(self, NM(218), SITE(146718)), NM(401), SITE(146719)), Value(0.05), 1)) : !!truthy(get(self, NM(179), SITE(146720)))));
}
// shade8 138410
Value f15750(double y02_88746, double y12_88747, double a0_88748, Value a1_88749, Value x_88694, Value w_88695) { 
Value q2_88750 = ({ const Value t228612 = x_88694; ({ const Value t228613[] = {Value(0.0), Value(y02_88746), Value(0.0), Value(y12_88747)}; invoke(t228612, NM(225), SITE(147113), t228613, uint32_t(4)); }); });
(void)({ const Value t228614 = q2_88750; ({ const Value t228615[] = {Value(0.0), glue({TX(1724), Value(a0_88748), TX(74)})}; invoke(t228614, NM(226), SITE(147114), t228615, uint32_t(2)); }); });
(void)({ const Value t228616 = q2_88750; ({ const Value t228617[] = {Value(1.0), glue({TX(1724), a1_88749, TX(74)})}; invoke(t228616, NM(226), SITE(147115), t228617, uint32_t(2)); }); });
(void)({ const Value t228618 = q2_88750; set(x_88694, NM(49), t228618, SITE(147116)); t228618; });
(void)({ const Value t228619 = x_88694; ({ const Value t228620[] = {Value(0.0), Value(Jmin(y02_88746, y12_88747)), w_88695, Value(std::fabs((y12_88747 - y02_88746)))}; invoke(t228619, NM(235), SITE(147117), t228620, uint32_t(4)); }); });
return undefined;
}
// set 138565
static Sleeper g15771(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_88805 = c[0]; 
if (!truthy(on13_88805)) {
{
(void)({ const bool t228710 = false; set(self, NM(171), Value(t228710), SITE(147186)); t228710; });
(void)({ const Value t228711 = TX(26); set(self, NM(494), t228711, SITE(147187)); t228711; });
(void)({ Value t228713; t228713 = ({ const Value t228714 = global(NM(1080), SITE(147188)); const Value t228715 = get(t228714, NM(3565), SITE(147189)); if (t228715.none()) goto L228712; ({ const Value t228716[] = {Value(false)}; call(t228715, t228714, t228716, uint32_t(1)); }); }); L228712: t228713; });
(void)({ const Value t228717[] = {TX(13770), get(self, NM(1859), SITE(147191))}; call(global(NM(3566), SITE(147190)), undefined, t228717, uint32_t(2)); });
(void)({ const Value t228718[] = {TX(13771), get(self, NM(3561), SITE(147193))}; call(global(NM(3566), SITE(147192)), undefined, t228718, uint32_t(2)); });
co_return ({ const Value t228719 = self; invoke(t228719, NM(2869), SITE(147194), nullptr, uint32_t(0)); });
}
}
Value D9_88806 = get(global(NM(1080), SITE(147195)), NM(3567), SITE(147196));
if (!truthy(D9_88806)) {
co_return ({ const Value t228720 = TX(189); set(self, NM(494), t228720, SITE(147197)); t228720; });
}
if (truthy(get(D9_88806, NM(3568), SITE(147198)))) {
{
{ bool t228723 = false; Value t228722; try {
if (!equal((co_await Wait{({ const Value t228724 = D9_88806; invoke(t228724, NM(3568), SITE(147199), nullptr, uint32_t(0)); })}), TX(13772))) {
co_return ({ const Value t228725 = TX(2603); set(self, NM(494), t228725, SITE(147200)); t228725; });
}
}
 catch (Thrown& t228721) { t228723 = true; t228722 = t228721.v; } if (t228723) { 
co_return ({ const Value t228726 = TX(47); set(self, NM(494), t228726, SITE(147201)); t228726; });
} }
}
}
if (!truthy(get(self, NM(171), SITE(147202)))) {
{
(void)({ const bool t228727 = true; set(self, NM(171), Value(t228727), SITE(147203)); t228727; });
(void)({ const Value t228728 = self; invoke(t228728, NM(2869), SITE(147204), nullptr, uint32_t(0)); });
(void)({ Value t228730; t228730 = ({ const Value t228731 = global(NM(1080), SITE(147205)); const Value t228732 = get(t228731, NM(3565), SITE(147206)); if (t228732.none()) goto L228729; ({ const Value t228733[] = {Value(true)}; call(t228732, t228731, t228733, uint32_t(1)); }); }); L228729: t228730; });
(void)({ const Value t228734[] = {TX(13770), get(self, NM(1859), SITE(147208))}; call(global(NM(2215), SITE(147207)), undefined, t228734, uint32_t(2)); });
(void)({ const Value t228735[] = {TX(13771), get(self, NM(3561), SITE(147210))}; call(global(NM(2215), SITE(147209)), undefined, t228735, uint32_t(2)); });
(void)({ const Value t228736 = TX(2241); set(self, NM(494), t228736, SITE(147211)); t228736; });
(void)(co_await Wait{({ const Value t228737[] = {Value(function(w15772, "", 1, {}, 2))}; construct(global(NM(1742), SITE(147212)), t228737, uint32_t(1)); })});
if ((equal(get(self, NM(523), SITE(147213)), null) && !truthy(get(self, NM(93), SITE(147214))))) {
(void)({ const Value t228738 = TX(189); set(self, NM(494), t228738, SITE(147215)); t228738; });
}
}
}
co_return get(self, NM(494), SITE(147216));
}
Value w15771(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15771(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 138590
Value w15772(const Call& c) { (void)c;     Value q2_88807 = c[0]; 
return ({ const Value t228739[] = {q2_88807, Value(900.0)}; call(global(NM(999), SITE(147217)), undefined, t228739, uint32_t(2)); });
}
// step 138906
Value w15815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88905 = c[0]; Value dt_88906 = c[1]; Value t229069 = c[2]; if (t229069.undef()) t229069 = Value(object()); const Value t229070 = t229069; needObject(t229070); Value t229071 = get(t229070, NM(171), SITE(147521)); if (t229071.undef()) t229071 = Value(true); Value on13_88907 = t229071; Value t229072 = get(t229070, NM(385), SITE(147522)); if (t229072.undef()) t229072 = null; Value road6_88908 = t229072; 
(void)({ const Value t229073 = self; const Value t229075 = get(t229073, NM(798), SITE(147523)); const Value t229076 = add(t229075, dt_88906); set(t229073, NM(798), t229076, SITE(147524)); t229076; });
if ((!truthy(get(get(self, NM(705), SITE(147525)), NM(171), SITE(147526))) || !truthy(get(self, NM(1366), SITE(147527))))) {
{
(void)({ const Value t229077 = null; set(self, NM(57), t229077, SITE(147528)); t229077; });
return ({ const Value t229078 = self; ({ const Value t229079[] = {Value(0.0), Value(0.0)}; invoke(t229078, NM(2174), SITE(147529), t229079, uint32_t(2)); }); });
}
}
Value s2_88909 = Value(0.0); Value w_88910 = Value(0.0);
if (truthy(({ const Value t229080 = on13_88907; !truthy(t229080) ? t229080 : t_88905; }))) {
{
double g_88911 = Jround(num(({ const Value t229081 = get(t_88905, NM(57), SITE(147530)); truthy(t229081) ? t229081 : Value(0.0); })));
if ((((!equal(get(self, NM(57), SITE(147531)), null) && !equal(Value(g_88911), get(self, NM(57), SITE(147532)))) && !(g_88911 == 0.0)) && less(get(t_88905, NM(2178), SITE(147533)), Value(0.0), 1))) {
{
double hard_88914 = ({ Value t229088 = ({ const Value t229082[] = {Value(({ Value t229085 = ({ const Value t229083 = get(t_88905, NM(28), SITE(147534)); truthy(t229083) ? t229083 : Value(0.0); }); (num(t229085) / num(({ const Value t229084 = get(t_88905, NM(1749), SITE(147535)); truthy(t229084) ? t229084 : Value(7000.0); }))); }))}; call(G.clamp27_4115, undefined, t229082, uint32_t(1)); }); (num(t229088) * (0.4 + (0.6 * num(({ const Value t229086[] = {({ const Value t229087 = get(t_88905, NM(517), SITE(147536)); truthy(t229087) ? t229087 : Value(0.0); })}; call(G.clamp27_4115, undefined, t229086, uint32_t(1)); }))))); });
(void)({ const Value t229089 = self; ({ const Value t229090[] = {Value((55.0 + (40.0 * hard_88914))), Value((0.22 + (0.5 * hard_88914))), Value((0.15 + (0.3 * hard_88914)))}; invoke(t229089, NM(823), SITE(147537), t229090, uint32_t(3)); }); });
}
}
(void)({ const double t229091 = g_88911; set(self, NM(57), Value(t229091), SITE(147538)); t229091; });
bool go4_88912 = (equal(get(t_88905, NM(1681), SITE(147539)), Value(2.0)) && !equal(get(self, NM(1681), SITE(147540)), Value(2.0)));
(void)({ const Value t229092 = get(t_88905, NM(1681), SITE(147541)); set(self, NM(1681), t229092, SITE(147542)); t229092; });
if (go4_88912) {
(void)({ const Value t229093 = self; ({ const Value t229094[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t229093, NM(823), SITE(147543), t229094, uint32_t(3)); }); });
}
(void)({ const Value t229095 = ({ const Value t229097 = self; ({ const Value t229098[] = {t_88905, dt_88906, road6_88908}; invoke(t229097, NM(3590), SITE(147544), t229098, uint32_t(3)); }); }); const Value t229096 = listOf(t229095); s2_88909 = element(t229096, 0.0); w_88910 = element(t229096, 1.0); t229095; });
(void)({ const Value t229101 = (less(({ Value t229100 = s2_88909; add(t229100, w_88910); }), Value(0.1), 1) ? add(get(self, NM(123), SITE(147545)), dt_88906) : Value(Jmax(0.0, ({ Value t229099 = get(self, NM(123), SITE(147546)); (num(t229099) - (num(dt_88906) * 2.0)); })))); set(self, NM(123), t229101, SITE(147547)); t229101; });
double k_88913 = (1.0 - (0.45 * num(({ const Value t229102[] = {Value(((num(get(self, NM(123), SITE(147548))) - 1.5) / 3.0))}; call(G.clamp27_4115, undefined, t229102, uint32_t(1)); }))));
(void)(s2_88909 = Value((num(s2_88909) * k_88913)));
(void)(w_88910 = Value((num(w_88910) * k_88913)));
}
} else {
(void)({ const Value t229103 = null; set(self, NM(57), t229103, SITE(147549)); t229103; });
}
(void)({ const Value t229106 = ({ const Value t229104 = get(self, NM(2586), SITE(147550)); ({ const Value t229105[] = {Value(function(w15816, "", 1, {self}, 2))}; invoke(t229104, NM(4), SITE(147551), t229105, uint32_t(1)); }); }); set(self, NM(2586), t229106, SITE(147552)); t229106; });
for (Walk t229107(get(self, NM(2586), SITE(147553))); t229107.next();) { Value h4_88916 = t229107.now();
if (({ Value t229108 = get(h4_88916, NM(100), SITE(147554)); less(t229108, get(self, NM(798), SITE(147555)), 2); })) {
{
(void)(s2_88909 = Value(({ Value t229109 = s2_88909; Jmax(num(t229109), num(get(h4_88916, NM(81), SITE(147556)))); })));
(void)(w_88910 = Value(({ Value t229110 = w_88910; Jmax(num(t229110), num(get(h4_88916, NM(32), SITE(147557)))); })));
}
}
}
(void)({ const Value t229111 = self; ({ const Value t229112[] = {({ const Value t229113[] = {Value(({ Value t229114 = s2_88909; (num(t229114) * num(get(self, NM(1366), SITE(147558)))); }))}; call(G.clamp27_4115, undefined, t229113, uint32_t(1)); }), ({ const Value t229115[] = {Value(({ Value t229116 = w_88910; (num(t229116) * num(get(self, NM(1366), SITE(147559)))); }))}; call(G.clamp27_4115, undefined, t229115, uint32_t(1)); })}; invoke(t229111, NM(2174), SITE(147560), t229112, uint32_t(2)); }); });
return undefined;
}
// fuelPrice 140024
Value w15937(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89145 = c[0]; Value land_89146 = c[1]; 
Value d_89147 = ({ Value t229511 = ({ const Value t229505[] = {s2_89145}; call(G.stamp2_4225, undefined, t229505, uint32_t(1)); }); add(t229511, Value((num(({ const Value t229508 = ({ const Value t229506 = global(NM(2), SITE(147832)); ({ const Value t229507[] = {G.LAND_4256}; invoke(t229506, NM(415), SITE(147833), t229507, uint32_t(1)); }); }); ({ const Value t229509[] = {({ const Value t229510[] = {land_89146}; call(G.landOf3_4257, undefined, t229510, uint32_t(1)); })}; invoke(t229508, NM(328), SITE(147834), t229509, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t229512[] = {Value(({ Value t229516 = get(({ Value t229514 = G.LAND_4256; element(t229514, ({ const Value t229513[] = {land_89146}; call(G.landOf3_4257, undefined, t229513, uint32_t(1)); })); }), NM(414), SITE(147835)); (num(t229516) * ({ double t229515 = (1.0 + (0.05 * std::sin((num(d_89147) * 0.9)))); (t229515 + (0.03 * std::sin((num(d_89147) * 2.7)))); })); }))}; call(G.r2_4129, undefined, t229512, uint32_t(1)); });
}
// win 140316
Value w15952(const Call& c) { (void)c;      
return made(SHAPE(2233), {TX(1387), Value(1.0), TX(13820)});
}
// text 140393
Value w16015(const Call& c) { (void)c;      
return TX(13861);
}
// function 142248
Value w16175(const Call& c) { (void)c;     Value c2_89604 = c[0]; 
return get(c2_89604, NM(78), SITE(148983));
}
// h2 142507
Value w16324(const Call& c) { (void)c;     Value s2_89883 = c[0]; 
return ({ const Value t232205 = Value(toStr(({ const Value t232204 = s2_89883; !t232204.none() ? t232204 : TX(26); }))); ({ const Value t232206[] = {regex(TX(13321), "g"), Value(function(w16325, "", 1, {}, 2))}; invoke(t232205, NM(1497), SITE(150303), t232206, uint32_t(2)); }); });
}
// function 143413
Value w16419(const Call& c) { (void)c;     Value c2_90099 = c[0]; 
return ({ const Value t232794 = c2_90099; ({ const Value t232795[] = {TX(3489), Value(function(w16420, "", 1, {c2_90099}, 2))}; invoke(t232794, NM(2073), SITE(151081), t232795, uint32_t(2)); }); });
}
// function 143413
Value w16421(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90099 = c.fn->held_()[0];  Value p2_90101 = c[0]; 
return ({ const Value t232798[] = {p2_90101, made(SHAPE(2326), {get(c2_90099, NM(93), SITE(151083)), ({ const Value t232799[] = {get(c2_90099, NM(93), SITE(151084)), get(c2_90099, NM(81), SITE(151085))}; call(G.pumping_4377, undefined, t232799, uint32_t(2)); }), ({ const Value t232800 = get(get(c2_90099, NM(81), SITE(151086)), NM(545), SITE(151087)); !t232800.none() ? t232800 : Value((0.35 + (0.5 * (Jmod(num(get(c2_90099, NM(93), SITE(151088))), 53.0) / 53.0)))); })})}; call(G.compressor_3737, undefined, t232798, uint32_t(2)); });
}
// function 144845
Value w16619(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90577 = c[0]; 
return ({ const Value t234030[] = {p2_90577, made(SHAPE(787), {TX(3783)})}; call(G.mug_3744, undefined, t234030, uint32_t(2)); });
}
// rings2 145110
Value w16658(const Call& c) { Globals& G = *now_; (void)c;     Value m3_90709 = c[0]; Value t_90710 = c[1]; 
if (truthy(({ const Value t234256 = m3_90709; !truthy(t234256) ? t234256 : Value(less(t_90710, Value(3.4), 0)); }))) {
(void)({ const Value t234259 = ({ Obj* t234257 = object(2); copyInto(t234257, get(m3_90709, NM(601), SITE(152289))); t234257->put(NM(65), listed({Value(0.24), add(Value(0.08), ({ const Value t234258[] = {t_90710, G.RING_4483, Value(0.1)}; call(G.blow2_4403, undefined, t234258, uint32_t(3)); }))})); Value{t234257}; }); set(m3_90709, NM(601), t234259, SITE(152290)); t234259; });
}
return m3_90709;
}
// function 145250
Value w16709(const Call& c) { (void)c;      
return Value(1.0);
}
// weeks 145282
Value w16735(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_4548;
}
// function 145940
Value w16810(const Call& c) { (void)c;   const Value p_90956 = c.fn->held_()[0];  const Value t235024 = listOf(c[0]); Value c2_90964 = element(t235024, 0.0); Value a2_90965 = element(t235024, 1.0); Value b_90966 = element(t235024, 2.0); Value q2_90967 = element(t235024, 3.0); 
return ({ const Value t235025 = p_90956; ({ const Value t235026[] = {q2_90967, a2_90965, b_90966, Value(0.075), c2_90964}; invoke(t235025, NM(93), SITE(152888), t235026, uint32_t(5)); }); });
}
// chest2 145967
Value w16815(const Call& c) { (void)c;     Value p_90979 = c[0]; 
(void)({ const Value t235064 = p_90979; ({ const Value t235065[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t235064, NM(281), SITE(152906), t235065, uint32_t(3)); }); });
for (Walk t235066(listed({Value(0.08), Value(0.6)})); t235066.next();) { Value a2_90980 = t235066.now();
(void)({ const Value t235067 = p_90979; ({ const Value t235068[] = {a2_90980, Value(0.05), Value(0.05), TX(197)}; invoke(t235067, NM(80), SITE(152907), t235068, uint32_t(4)); }); });
}
(void)({ const Value t235069 = p_90979; ({ const Value t235070[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t235071 = p_90979; ({ const Value t235072[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(14806)}), listed({Value(1.0), TX(14807)})}; invoke(t235071, NM(192), SITE(152908), t235072, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t235069, NM(97), SITE(152909), t235070, uint32_t(7)); }); });
(void)({ const Value t235073 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t235074[] = {Value(function(w16816, "", 3, {p_90979}, 2)), Value(0.12)}; invoke(t235073, NM(473), SITE(152910), t235074, uint32_t(2)); }); });
(void)({ const Value t235075 = p_90979; ({ const Value t235076[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(3832)}; invoke(t235075, NM(97), SITE(152911), t235076, uint32_t(5)); }); });
return undefined;
}
// overall 146038
Value w16825(const Call& c) { (void)c;     Value p_91001 = c[0]; Value s2_91002 = c[1]; 
(void)({ const Value t235191 = p_91001; ({ const Value t235192[] = {Value(0.28), Value(1.06), Value(0.02), TX(2464)}; invoke(t235191, NM(80), SITE(152966), t235192, uint32_t(4)); }); });
Value c2_91003 = (equal(get(s2_91002, NM(610), SITE(152968)), Value(2.0)) ? TX(3619) : (truthy(get(s2_91002, NM(610), SITE(152967))) ? TX(14836) : TX(3542))); Value e_91004 = (equal(get(s2_91002, NM(610), SITE(152970)), Value(2.0)) ? TX(3888) : (truthy(get(s2_91002, NM(610), SITE(152969))) ? TX(2428) : TX(14837)));
(void)({ const Value t235193 = p_91001; ({ const Value t235194[] = {TX(14838), ({ const Value t235195 = p_91001; ({ const Value t235196[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(14839)}), listed({Value(0.4), c2_91003}), listed({Value(1.0), TX(14840)})}; invoke(t235195, NM(192), SITE(152971), t235196, uint32_t(7)); }); })}; invoke(t235193, NM(755), SITE(152972), t235194, uint32_t(2)); }); });
(void)({ const Value t235197 = p_91001; ({ const Value t235198[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_91004, Value(0.01)}; invoke(t235197, NM(156), SITE(152973), t235198, uint32_t(3)); }); });
for (Walk t235199(listed({Value(0.12), Value(0.44)})); t235199.next();) { Value a2_91005 = t235199.now();
(void)({ const Value t235200 = p_91001; ({ const Value t235201[] = {listed({listed({a2_91005, Value(0.94)}), listed({Value((num(a2_91005) - (less(a2_91005, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_91004, Value(0.018)}; invoke(t235200, NM(156), SITE(152974), t235201, uint32_t(3)); }); });
}
if (equal(get(s2_91002, NM(610), SITE(152975)), Value(2.0))) {
(void)({ const Value t235202 = p_91001; ({ const Value t235203[] = {TX(14841), Value(0.19), Value(0.82), Value(0.045), e_91004}; invoke(t235202, NM(93), SITE(152976), t235203, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_91002, NM(610), SITE(152977)))) {
{
(void)({ const Value t235204 = p_91001; ({ const Value t235205[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2275), Value(0.0)}; invoke(t235204, NM(97), SITE(152978), t235205, uint32_t(6)); }); });
(void)({ const Value t235206 = p_91001; ({ const Value t235207[] = {TX(4157), Value(0.365), Value(0.762), Value(0.03), TX(3534)}; invoke(t235206, NM(93), SITE(152979), t235207, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 146499
Value w16867(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91101 = c[0]; 
Value d_91102 = ({ const Value t235440[] = {({ const Value t235441 = get(get(c2_91101, NM(81), SITE(153167)), NM(68), SITE(153168)); !t235441.none() ? t235441 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t235440, uint32_t(1)); }); Value x_91103 = get(c2_91101, NM(0), SITE(153169)); Value a2_91104 = ({ const Value t235442 = c2_91101; ({ const Value t235443[] = {get(get(c2_91101, NM(601), SITE(153170)), NM(37), SITE(153171))}; invoke(t235442, NM(76), SITE(153172), t235443, uint32_t(1)); }); }); Value k_91105 = get(get(c2_91101, NM(2067), SITE(153173)), NM(107), SITE(153174));
(void)({ const Value t235444 = glue({TX(14871), Value((0.16 * num(d_91102))), TX(74)}); set(x_91103, NM(49), t235444, SITE(153175)); t235444; });
(void)({ const Value t235445 = x_91103; invoke(t235445, NM(132), SITE(153176), nullptr, uint32_t(0)); });
(void)({ const Value t235446 = x_91103; ({ const Value t235447[] = {Value((num(a2_91104) - 2.0)), Value(({ Value t235448 = get(get(c2_91101, NM(2067), SITE(153177)), NM(33), SITE(153178)); (num(t235448) - (1.9 * num(k_91105))); }))}; invoke(t235446, NM(139), SITE(153179), t235447, uint32_t(2)); }); });
(void)({ const Value t235449 = x_91103; ({ const Value t235450[] = {add(a2_91104, Value((0.7 * num(k_91105)))), get(get(c2_91101, NM(2067), SITE(153180)), NM(33), SITE(153181))}; invoke(t235449, NM(138), SITE(153182), t235450, uint32_t(2)); }); });
(void)({ const Value t235451 = x_91103; ({ const Value t235452[] = {Value((num(a2_91104) - 2.0)), get(get(c2_91101, NM(2067), SITE(153183)), NM(33), SITE(153184))}; invoke(t235451, NM(138), SITE(153185), t235452, uint32_t(2)); }); });
(void)({ const Value t235453 = x_91103; invoke(t235453, NM(137), SITE(153186), nullptr, uint32_t(0)); });
(void)({ const Value t235454 = x_91103; invoke(t235454, NM(134), SITE(153187), nullptr, uint32_t(0)); });
return undefined;
}
// function 147279
Value w16994(const Call& c) { Globals& G = *now_; (void)c;   const Value what_91451 = c.fn->held_()[0]; const Value t_91448 = c.fn->held_()[1];  Value p2_91456 = c[0]; 
(void)({ const Value t236518[] = {p2_91456, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_3735, undefined, t236518, uint32_t(3)); });
(void)({ const Value t236519[] = {p2_91456, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_3735, undefined, t236519, uint32_t(3)); });
(void)({ const Value t236520 = p2_91456; ({ const Value t236521[] = {Value(0.0), Value((-1.38)), Value(function(w16995, "", 1, {what_91451}, 2)), Value((0.04 * std::sin((num(t_91448) * 2.2))))}; invoke(t236520, NM(404), SITE(153855), t236521, uint32_t(4)); }); });
return undefined;
}
// at 147329
Value w17014(const Call& c) { (void)c;   const Value out7_91507 = c.fn->held_()[0]; const Value z_91505 = c.fn->held_()[1];  Value t_91512 = c[0]; 
return made(SHAPE(937), {listed({({ const Value t236628 = out7_91507; ({ const Value t236629[] = {t_91512}; invoke(t236628, NM(6), SITE(153909), t236629, uint32_t(1)); }); }), ({ const Value t236630 = z_91505; ({ const Value t236631[] = {t_91512}; invoke(t236630, NM(6), SITE(153910), t236631, uint32_t(1)); }); })})});
}
// play 147337
Value w17020(const Call& c) { (void)c;   const Value d_91520 = c.fn->held_()[0];  Value c2_91521 = c[0]; 
return f4975(c2_91521, d_91520);
}
// lean4 148198
Value w17074(const Call& c) { (void)c;     Value G14_91666 = c[0]; 
return (equal(get(G14_91666, NM(9), SITE(154073)), TX(1209)) ? add(get(G14_91666, NM(1805), SITE(154064)), Value(0.5)) : Value((truthy(({ const Value t236887 = get(G14_91666, NM(525), SITE(154070)); !truthy(t236887) ? t236887 : ({ const Value t236886 = get(G14_91666, NM(2027), SITE(154071)); truthy(t236886) ? t236886 : Value(less(get(G14_91666, NM(1805), SITE(154072)), Value(0.4), 1)); }); })) ? (num(get(G14_91666, NM(509), SITE(154065))) - 0.2) : (truthy(get(G14_91666, NM(525), SITE(154069))) ? (num(get(G14_91666, NM(1805), SITE(154066))) - 0.55) : ({ double t236885 = (num(get(G14_91666, NM(507), SITE(154067))) - 0.15); Jmin(t236885, num(add(get(G14_91666, NM(1805), SITE(154068)), Value(0.62)))); })))));
}
// long 148829
Value w17100(const Call& c) { (void)c;     Value w_91726 = restArgs(c, 0); 
return ({ const Value t236946 = global(NM(39), SITE(154111)); ({ Arr* t236947 = array(1); spread(t236947, ({ const Value t236948 = w_91726; ({ const Value t236949[] = {Value(function(w17101, "", 1, {}, 2))}; invoke(t236948, NM(41), SITE(154112), t236949, uint32_t(1)); }); })); const Value t236947r = invoke(t236946, NM(252), SITE(154113), t236947->a, uint32_t(t236947->n)); keep(t236947); t236947r; }); });
}
// function 149118
Value w17190(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91982 = c[0]; 
const Value t237610 = c2_91982; needObject(t237610); Value P14_91983 = get(t237610, NM(601), SITE(154644)); Value x_91984 = add(get(get(get(P14_91983, NM(6), SITE(154645)), NM(600), SITE(154646)), NM(0), SITE(154647)), Value(0.5)); Value w_91985 = ({ const Value t237611[] = {TX(2707), get(P14_91983, NM(420), SITE(154648)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237611, uint32_t(3)); });
(void)({ const Value t237614 = ({ const Value t237612 = w_91985; ({ const Value t237613[] = {add(x_91984, Value(0.4)), Value(1.15), made(SHAPE(92), {TX(2805)})}; invoke(t237612, NM(886), SITE(154649), t237613, uint32_t(3)); }); }); ({ const Value t237615[] = {Value((-1.0))}; invoke(t237614, NM(613), SITE(154650), t237615, uint32_t(1)); }); });
Value t0_91986 = get(w_91985, NM(93), SITE(154651)); Value SHUT2_91987 = add(t0_91986, Value(1.9));
(void)({ const Value t237622 = ({ const Value t237620 = ({ const Value t237618 = ({ const Value t237616 = w_91985; ({ const Value t237617[] = {TX(769), Value(2.6)}; invoke(t237616, NM(890), SITE(154652), t237617, uint32_t(2)); }); }); ({ const Value t237619[] = {TX(667), Value(1.4)}; invoke(t237618, NM(890), SITE(154653), t237619, uint32_t(2)); }); }); ({ const Value t237621[] = {get(P14_91983, NM(420), SITE(154654)), Value(1.15)}; invoke(t237620, NM(886), SITE(154655), t237621, uint32_t(2)); }); }); invoke(t237622, NM(82), SITE(154656), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91985, NM(93), SITE(154657)), Value(array()), listed({listed({SHUT2_91987, TX(1131), Value(0.0), Value(0.2)})}), Value(function(w17191, "at", 1, {w_91985, SHUT2_91987, t0_91986, x_91984}, 2))});
}
// choose 149365
Value w17247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92084 = c[0]; Value as_92085 = c[1]; 
if (truthy(({ const Value t237839 = ({ const Value t237836 = ({ const Value t237833 = as_92085; !truthy(t237833) ? t237833 : element(G.AS_4665, as_92085); }); !truthy(t237836) ? t237836 : ({ const Value t237834 = regex(TX(15064), ""); ({ const Value t237835[] = {id_92084}; invoke(t237834, NM(186), SITE(154847), t237835, uint32_t(1)); }); }); }); !truthy(t237839) ? t237839 : ({ const Value t237837 = self; ({ const Value t237838[] = {add(id_92084, element(G.AS_4665, as_92085))}; invoke(t237837, NM(10), SITE(154848), t237838, uint32_t(1)); }); }); }))) {
return add(id_92084, element(G.AS_4665, as_92085));
}
if (truthy(({ const Value t237844 = ({ const Value t237840 = regex(TX(15064), ""); ({ const Value t237841[] = {id_92084}; invoke(t237840, NM(186), SITE(154849), t237841, uint32_t(1)); }); }); truthy(t237844) ? t237844 : Value(!truthy(({ const Value t237842 = self; ({ const Value t237843[] = {add(id_92084, TX(15065))}; invoke(t237842, NM(10), SITE(154850), t237843, uint32_t(1)); }); }))); }))) {
return id_92084;
}
Value l_92086 = ({ const Value t237845 = listed({id_92084, add(id_92084, TX(15065))}); ({ const Value t237846[] = {Value(function(w17248, "", 1, {id_92084, self}, 2))}; invoke(t237845, NM(4), SITE(154851), t237846, uint32_t(1)); }); });
return ({ Value t237850 = get(self, NM(1276), SITE(154854)); ({ const Value t237849 = element(l_92086, double(i32(({ Value t237848 = ({ const Value t237847 = self; invoke(t237847, NM(1274), SITE(154852), nullptr, uint32_t(0)); }); (num(t237848) * num(lengthOf(l_92086, SITE(154853)))); })) | i32(0.0))); put(t237850, id_92084, t237849); t237849; }); });
}
// say 149371
Value w17249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92088 = c[0]; Value t237854 = c[1]; if (t237854.undef()) t237854 = Value(object()); const Value t237855 = t237854; needObject(t237855); Value t237856 = get(t237855, NM(392), SITE(154857)); if (t237856.undef()) t237856 = TX(2705); Value room7_92089 = t237856; Value t237857 = get(t237855, NM(590), SITE(154858)); if (t237857.undef()) t237857 = Value(1.0); Value gain2_92090 = t237857; Value t237858 = get(t237855, NM(707), SITE(154859)); if (t237858.undef()) t237858 = Value(0.0); Value pan3_92091 = t237858; Value t237859 = get(t237855, NM(1351), SITE(154860)); if (t237859.undef()) t237859 = Value(0.0); Value behind6_92092 = t237859; Value as_92093 = get(t237855, NM(2026), SITE(154861)); Value t237860 = get(t237855, NM(822), SITE(154862)); if (t237860.undef()) t237860 = Value(0.0); Value wait_92094 = t237860; 
Value x_92095 = get(self, NM(3375), SITE(154863)); Value k_92096 = ({ const Value t237861 = self; ({ const Value t237862[] = {id_92088, as_92093}; invoke(t237861, NM(3697), SITE(154864), t237862, uint32_t(2)); }); }); Value g_92097 = ({ const Value t237863 = self; invoke(t237863, NM(590), SITE(154865), nullptr, uint32_t(0)); });
(void)({ const Value t237864 = null; set(self, NM(1607), t237864, SITE(154866)); t237864; });
if (truthy(({ const Value t237882 = ({ const Value t237870 = ({ const Value t237869 = ({ const Value t237868 = ({ const Value t237865 = x_92095; !truthy(t237865) ? t237865 : g_92097; }); !truthy(t237868) ? t237868 : Value(!truthy(({ const Value t237866 = self; ({ const Value t237867[] = {k_92096}; invoke(t237866, NM(10), SITE(154867), t237867, uint32_t(1)); }); }))); }); !truthy(t237869) ? t237869 : get(self, NM(2509), SITE(154868)); }); !truthy(t237870) ? t237870 : Value(!truthy(get(self, NM(41), SITE(154869)))); }); truthy(t237882) ? t237882 : ({ const Value t237881 = ({ const Value t237878 = ({ const Value t237875 = ({ const Value t237874 = ({ Value t237872; t237872 = element(({ const Value t237873 = get(self, NM(41), SITE(154870)); if (t237873.none()) goto L237871; get(t237873, NM(3327), SITE(154871)); }), k_92096); L237871: t237872; }); !truthy(t237874) ? t237874 : x_92095; }); !truthy(t237875) ? t237875 : g_92097; }); !truthy(t237878) ? t237878 : Value(!truthy(({ const Value t237876 = self; ({ const Value t237877[] = {k_92096}; invoke(t237876, NM(10), SITE(154872), t237877, uint32_t(1)); }); }))); }); !truthy(t237881) ? t237881 : Value(({ Value t237880 = get(self, NM(1520), SITE(154873)); less(t237880, ({ const Value t237879 = global(NM(486), SITE(154874)); invoke(t237879, NM(907), SITE(154875), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at11_92098 = ({ Value t237884 = ({ const Value t237883 = global(NM(486), SITE(154876)); invoke(t237883, NM(907), SITE(154877), nullptr, uint32_t(0)); }); add(t237884, Value((num(wait_92094) * 1000.0))); });
(void)({ const Value t237885 = made(SHAPE(2410), {id_92088, made(SHAPE(2411), {room7_92089, gain2_92090, pan3_92091, behind6_92092, as_92093}), at11_92098, add(at11_92098, Value(2000.0))}); set(self, NM(1607), t237885, SITE(154878)); t237885; });
Value p_92099 = ({ Value t237887; t237887 = element(element(({ const Value t237888 = get(self, NM(41), SITE(154879)); if (t237888.none()) goto L237886; get(t237888, NM(3327), SITE(154880)); }), k_92096), 5.0); L237886: t237887; });
if ((!looseEqual(p_92099, null) && !truthy(element(get(self, NM(891), SITE(154881)), p_92099)))) {
(void)({ const Value t237889 = self; ({ const Value t237890[] = {x_92095, listed({element(get(get(self, NM(41), SITE(154882)), NM(877), SITE(154883)), p_92099)})}; invoke(t237889, NM(539), SITE(154884), t237890, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_92095) || !equal(get(x_92095, NM(494), SITE(154885)), TX(13484))) || !truthy(g_92097)) || !less(gain2_92090, Value(0.0), 1)) || !truthy(({ const Value t237891 = self; ({ const Value t237892[] = {k_92096}; invoke(t237891, NM(10), SITE(154886), t237892, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t237894 = listOf(element(get(get(self, NM(41), SITE(154887)), NM(3327), SITE(154888)), k_92096)); Value at11_92100 = element(t237894, 0.0); Value len_92101 = element(t237894, 1.0); Value t237895 = element(t237894, 5.0); if (t237895.undef()) t237895 = Value(0.0); Value part_92102 = t237895; Value P14_92103 = element(get(self, NM(3696), SITE(154889)), part_92102); Value b_92104 = ({ const Value t237896 = x_92095; ({ const Value t237897[] = {get(P14_92103, NM(3696), SITE(154890)), at11_92100, len_92101}; invoke(t237896, NM(2959), SITE(154891), t237897, uint32_t(3)); }); });
if (!truthy(b_92104)) {
return Value(0.0);
}
Value who4_92105 = ({ const Value t237898 = element(element(get(get(self, NM(41), SITE(154892)), NM(3327), SITE(154893)), k_92096), 6.0); truthy(t237898) ? t237898 : element(id_92088, 0.0); });
(void)({ const Value t237899 = self; ({ const Value t237900[] = {who4_92105}; invoke(t237899, NM(2242), SITE(154894), t237900, uint32_t(1)); }); });
Value s2_92106 = ({ const Value t237901 = x_92095; invoke(t237901, NM(3399), SITE(154895), nullptr, uint32_t(0)); }); Value v_92107 = ({ const Value t237902 = x_92095; invoke(t237902, NM(3394), SITE(154896), nullptr, uint32_t(0)); });
(void)({ const Value t237903 = b_92104; set(s2_92106, NM(1626), t237903, SITE(154897)); t237903; });
(void)({ Value t237908 = get(v_92107, NM(590), SITE(154898)); ({ const double t237907 = ({ Value t237906 = ({ const Value t237904[] = {gain2_92090, Value(0.0), Value(2.0)}; call(G.lim7_4662, undefined, t237904, uint32_t(3)); }); (num(t237906) * (1.0 - (0.35 * num(({ const Value t237905[] = {behind6_92092, Value(0.0), Value(1.0)}; call(G.lim7_4662, undefined, t237905, uint32_t(3)); }))))); }); set(t237908, NM(470), Value(t237907), SITE(154899)); t237907; }); });
Value e_92108 = s2_92106;
if (less(behind6_92092, Value(0.0), 1)) {
{
Value l_92111 = ({ const Value t237909 = x_92095; invoke(t237909, NM(3395), SITE(154900), nullptr, uint32_t(0)); });
(void)({ const Value t237910 = TX(13482); set(l_92111, NM(67), t237910, SITE(154901)); t237910; });
(void)({ Value t237913 = get(l_92111, NM(3396), SITE(154902)); ({ const double t237912 = ((7000.0 * (1.0 - num(({ const Value t237911[] = {behind6_92092, Value(0.0), Value(1.0)}; call(G.lim7_4662, undefined, t237911, uint32_t(3)); })))) + 1300.0); set(t237913, NM(470), Value(t237912), SITE(154903)); t237912; }); });
(void)({ const Value t237914 = s2_92106; ({ const Value t237915[] = {l_92111}; invoke(t237914, NM(3386), SITE(154904), t237915, uint32_t(1)); }); });
(void)(e_92108 = l_92111);
}
}
for (Walk t237916(listed({listed({TX(15066), Value(220.0), element(({ const Value t237918[] = {room7_92089}; call(G.tone2_4668, undefined, t237918, uint32_t(1)); }), 0.0)}), listed({TX(15067), Value(2600.0), element(({ const Value t237919[] = {room7_92089}; call(G.tone2_4668, undefined, t237919, uint32_t(1)); }), 1.0)})})); t237916.next();) { const Value t237917 = listOf(t237916.now()); Value type_92112 = element(t237917, 0.0); Value f3_92113 = element(t237917, 1.0); Value db5_92114 = element(t237917, 2.0);
if (truthy(get(x_92095, NM(3395), SITE(154905)))) {
{
Value l_92115 = ({ const Value t237920 = x_92095; invoke(t237920, NM(3395), SITE(154906), nullptr, uint32_t(0)); });
(void)({ const Value t237921 = type_92112; set(l_92115, NM(67), t237921, SITE(154907)); t237921; });
(void)({ const Value t237922 = f3_92113; set(get(l_92115, NM(3396), SITE(154908)), NM(470), t237922, SITE(154909)); t237922; });
if (truthy(get(l_92115, NM(590), SITE(154910)))) {
{
(void)({ const Value t237923 = db5_92114; set(get(l_92115, NM(590), SITE(154911)), NM(470), t237923, SITE(154912)); t237923; });
if (equal(type_92112, TX(15067))) {
(void)({ const Value t237924 = self; ({ const Value t237925[] = {get(l_92115, NM(590), SITE(154913)), db5_92114, add(get(x_92095, NM(3376), SITE(154914)), Value(Jmax(0.0, num(wait_92094)))), len_92101}; invoke(t237924, NM(335), SITE(154915), t237925, uint32_t(4)); }); });
}
}
}
(void)({ const Value t237926 = e_92108; ({ const Value t237927[] = {l_92115}; invoke(t237926, NM(3386), SITE(154916), t237927, uint32_t(1)); }); });
(void)(e_92108 = l_92115);
}
}
}
(void)({ const Value t237928 = e_92108; ({ const Value t237929[] = {v_92107}; invoke(t237928, NM(3386), SITE(154917), t237929, uint32_t(1)); }); });
Value to_92109 = ({ const Value t237930 = self; ({ const Value t237931[] = {room7_92089}; invoke(t237930, NM(392), SITE(154918), t237931, uint32_t(1)); }); });
if (truthy(get(x_92095, NM(3404), SITE(154919)))) {
{
Value p_92116 = ({ const Value t237932 = x_92095; invoke(t237932, NM(3404), SITE(154920), nullptr, uint32_t(0)); });
(void)({ Value t237935 = get(p_92116, NM(707), SITE(154921)); ({ const double t237934 = (num(({ const Value t237933[] = {pan3_92091, Value((-1.0)), Value(1.0)}; call(G.lim7_4662, undefined, t237933, uint32_t(3)); })) * 0.7); set(t237935, NM(470), Value(t237934), SITE(154922)); t237934; }); });
(void)({ const Value t237936 = v_92107; ({ const Value t237937[] = {p_92116}; invoke(t237936, NM(3386), SITE(154923), t237937, uint32_t(1)); }); });
(void)({ const Value t237938 = p_92116; ({ const Value t237939[] = {get(self, NM(557), SITE(154924))}; invoke(t237938, NM(3386), SITE(154925), t237939, uint32_t(1)); }); });
}
} else {
(void)({ const Value t237940 = v_92107; ({ const Value t237941[] = {get(self, NM(557), SITE(154926))}; invoke(t237940, NM(3386), SITE(154927), t237941, uint32_t(1)); }); });
}
(void)({ const Value t237942 = v_92107; ({ const Value t237943[] = {to_92109}; invoke(t237942, NM(3386), SITE(154928), t237943, uint32_t(1)); }); });
Value q2_92110 = made(SHAPE(2412), {s2_92106, v_92107});
(void)({ const Value t237944 = get(self, NM(171), SITE(154929)); ({ const Value t237945[] = {who4_92105, q2_92110}; invoke(t237944, NM(150), SITE(154930), t237945, uint32_t(2)); }); });
(void)({ const Value t237946 = Value(function(w17250, "", 0, {who4_92105, q2_92110, v_92107, self}, 2)); set(s2_92106, NM(3406), t237946, SITE(154931)); t237946; });
(void)({ const Value t237947 = s2_92106; ({ const Value t237948[] = {(less(wait_92094, Value(0.0), 1) ? add(get(x_92095, NM(3376), SITE(154932)), wait_92094) : Value(0.0))}; invoke(t237947, NM(900), SITE(154933), t237948, uint32_t(1)); }); });
return len_92101;
}
 catch (Thrown& t237893) { (void)t237893; Value e_92117 = t237893.v;
(void)({ const Value t237949 = global(NM(2151), SITE(154934)); ({ const Value t237950[] = {TX(13611), id_92088, e_92117}; invoke(t237949, NM(58), SITE(154935), t237950, uint32_t(3)); }); });
return Value(0.0);
} }
}
// engine 150693
Value w17452(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_92666 = c.fn->held_()[0]; const Value c2_92672 = c.fn->held_()[1];  Value on13_92688 = c[0]; 
return ({ Value t240020; t240020 = ({ const Value t240021 = get(self, NM(3283), SITE(156973)); const Value t240022 = get(t240021, NM(1859), SITE(156974)); if (t240022.none()) goto L240019; ({ const Value t240023[] = {(truthy(on13_92688) ? f4499(next3_92666, c2_92672) : null)}; call(t240022, t240021, t240023, uint32_t(1)); }); }); L240019: t240020; });
}
// lamps 152153
Value w17663(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93403 = c[0]; 
Value G14_93404 = ({ const Value t241737 = G.bank5_4808; ({ const Value t241738[] = {c2_93403}; invoke(t241737, NM(232), SITE(158100), t241738, uint32_t(1)); }); }); Value w_93405 = (({ Value t241741 = get(c2_93403, NM(93), SITE(158102)); less(t241741, Value(G.COME_4801), 1); }) ? ({ const Value t241739 = G.bank5_4808; ({ const Value t241740[] = {c2_93403}; invoke(t241739, NM(1204), SITE(158101), t241740, uint32_t(1)); }); }) : null); Value l_93406 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM23_4767, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM23_4767, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM23_4767, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM23_4767, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G14_93404)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G14_93404)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G14_93404)))})});
if (truthy(({ Value t241743; t241743 = ({ const Value t241744 = w_93405; if (t241744.none()) goto L241742; get(t241744, NM(1094), SITE(158103)); }); L241742: t241743; }))) {
(void)({ const Value t241745 = l_93406; ({ const Value t241746[] = {listed({add(get(w_93405, NM(76), SITE(158104)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL5_4768, Value(0.7)}), listed({add(get(w_93405, NM(76), SITE(158105)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL5_4768, Value(0.35)}), listed({Value((num(get(w_93405, NM(76), SITE(158106))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t241745, NM(5), SITE(158107), t241746, uint32_t(3)); }); });
}
return l_93406;
}
// function 152867
Value w17735(const Call& c) { (void)c;     Value p2_93754 = c[0]; 
return ({ const Value t242770 = p2_93754; ({ const Value t242771[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(15443), Value(0.0)}; invoke(t242770, NM(97), SITE(159108), t242771, uint32_t(6)); }); });
}
// function 153292
Value w17807(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at11_94001 = c.fn->held_()[0];   
return Value((num(at11_94001) - num(get(self, NM(93), SITE(159460)))));
}
// board 153328
Value w17812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94020 = c[0]; 
(void)({ const Value t243362 = p_94020; ({ const Value t243363[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t243364 = p_94020; ({ const Value t243365[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(15518)}), listed({Value(0.3), TX(15519)}), listed({Value(1.0), TX(15520)})}; invoke(t243364, NM(192), SITE(159493), t243365, uint32_t(7)); }); })}; invoke(t243362, NM(97), SITE(159494), t243363, uint32_t(5)); }); });
{ double i_94021 = 0.0;
for (; (i_94021 < 9.0); (i_94021 = (i_94021 + 1.0))) {
{
Value a2_94022 = ({ const Value t243367[] = {Value(5.0), Value(i_94021)}; call(G.hash_29, undefined, t243367, uint32_t(2)); }); double l_94023 = (0.05 + (0.12 * num(({ const Value t243368[] = {Value(6.0), Value(i_94021)}; call(G.hash_29, undefined, t243368, uint32_t(2)); }))));
(void)({ const Value t243369 = p_94020; ({ const Value t243370[] = {listed({listed({a2_94022, Value(((-0.006) - (0.013 * num(({ const Value t243371[] = {Value(7.0), Value(i_94021)}; call(G.hash_29, undefined, t243371, uint32_t(2)); })))))}), listed({add(a2_94022, Value(l_94023)), Value(((-0.006) - (0.013 * num(({ const Value t243372[] = {Value(7.0), Value(i_94021)}; call(G.hash_29, undefined, t243372, uint32_t(2)); })))))})}), TX(15521), Value(0.0016)}; invoke(t243369, NM(156), SITE(159495), t243370, uint32_t(3)); }); });
}
} }
return undefined;
}
// cup3 154025
Value w17907(const Call& c) { (void)c;     Value p_94453 = c[0]; Value a2_94454 = c[1]; Value y_94455 = c[2]; Value c2_94456 = c[3]; 
return ({ const Value t244387 = p_94453; ({ const Value t244388[] = {a2_94454, y_94455, Value(function(w17908, "", 1, {c2_94456}, 2))}; invoke(t244387, NM(404), SITE(160172), t244388, uint32_t(3)); }); });
}
// heardrival 154390
Value w17957(const Call& c) { (void)c;     Value q2_94639 = c[0]; 
return made(SHAPE(2497), {TX(642), Value(9.4), Value(8.0), listed({TX(3061), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4115), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4307), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(713), Value((-15.0)), Value(0.3)})}), Value(function(w17958, "live", 2, {q2_94639}, 2))});
}
// prace 154483
Value w17977(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94680 = c[0]; 
Value la_94681 = ({ const Value t244990[] = {get(q2_94680, NM(815), SITE(160411))}; call(G.long2_4898, undefined, t244990, uint32_t(1)); }); Value lb_94682 = ({ const Value t244991[] = {get(q2_94680, NM(3004), SITE(160412))}; call(G.long2_4898, undefined, t244991, uint32_t(1)); }); double w_94683 = Jmax(11.5, num(add(add(la_94681, Value(Jmin(num(lb_94682), 5.0))), Value(3.4)))); double a2_94684 = (0.3 + (num(la_94681) / 2.0)); Value b_94685 = ({ Value t244992 = add(la_94681, Value(2.9)); add(t244992, Value((num(lb_94682) / 2.0))); });
return made(SHAPE(2504), {Value(w_94683), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t244993 = G.UNDER3_4911; ({ const Value t244994[] = {Value(function(w17978, "", 1, {Value(w_94683)}, 2))}; invoke(t244993, NM(41), SITE(160413), t244994, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4128), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(13599), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(13600), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4120), Value((-4.0)), Value(0.6)})}), Value(function(w17979, "back", 3, {la_94681, lb_94682}, 2)), Value(function(w17980, "live", 2, {q2_94680, Value(a2_94684), b_94685, la_94681}, 2))});
}
// car3 154733
Value f18016(Value q2_94781, Value p_94782, double a2_94784) { Globals& G = *now_; 
return ({ const Value t245275 = get(q2_94781, NM(1660), SITE(160536)); truthy(t245275) ? t245275 : ({ const Value t245274[] = {p_94782, get(q2_94781, NM(815), SITE(160537)), Value(a2_94784)}; call(G.auto_4900, undefined, t245274, uint32_t(3)); }); });
}
// film 154887
Value w18044(const Call& c) { (void)c;     Value q2_94849 = c[0]; 
return made(SHAPE(2521), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4120), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1113), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1113), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4111), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w18045, "back", 3, {}, 2)), Value(function(w18047, "live", 2, {}, 2))});
}
// function 154935
Value w18052(const Call& c) { (void)c;   const double u_94869 = num(c.fn->held_()[0]); const Value k_94868 = c.fn->held_()[1];  Value x_94870 = c[0]; Value m3_94871 = c[1]; 
{ double i_94872 = 0.0;
for (; (i_94872 < 5.0); (i_94872 = (i_94872 + 1.0))) {
{
double v_94873 = (u_94869 - (i_94872 * 0.05));
if ((v_94873 > 0.0)) {
(void)({ double t245572 = ((-(0.12 + ((v_94873 * 1.0) * num(k_94868)))) * num(m3_94871)); double t245573 = ((-((0.1 * i_94872) + ((0.7 * v_94873) * v_94873))) * num(m3_94871)); double t245574 = (((0.06 + (0.24 * v_94873)) * num(k_94868)) * num(m3_94871)); Value t245575 = listed({Value(222.0), Value(224.0), Value(222.0)}); f52(x_94870, Value(t245572), Value(t245573), t245574, t245575, Value(((0.7 * (1.0 - u_94869)) * Jmin(1.0, (v_94873 * 9.0)))), Value(i_94872)); });
}
}
} }
return undefined;
}
// function 155339
Value w18130(const Call& c) { (void)c;     Value __95073 = c[0]; Value n3_95074 = c[1]; 
return glue({Value(Jround((num(n3_95074) / 2.54))), TX(15881)});
}
// function 155525
Value w18159(const Call& c) { (void)c;   const double id_95108 = num(c.fn->held_()[0]);  Value l_95113 = c[0]; 
return Value(equal(get(l_95113, NM(1), SITE(161182)), Value(id_95108)));
}
// function 156782
Value w18372(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247951[] = {Value(false)}; call(G.horn2_5028, undefined, t247951, uint32_t(1)); });
}
// function 157171
Value w18440(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248202 = get(G.S36_4966, NM(898), SITE(163053)); !truthy(t248202) ? t248202 : f5405(); });
}
// function 157291
Value w18499(const Call& c) { Globals& G = *now_; (void)c;     Value p_95636 = c[0]; Value i_95637 = c[1]; 
return ({ const Value t248568[] = {p_95636, i_95637, TX(32)}; call(G.padPart_5107, undefined, t248568, uint32_t(3)); });
}
// rules 157311
Value w18507(const Call& c) { Globals& G = *now_; (void)c;      
return f5403(get(G.S36_4966, NM(395), SITE(163450)), Value(true));
}
// pages 157353
Value w18533(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_4966, NM(2213), SITE(163533))) ? G.PAGES2_5092 : listed({listed({TX(4437), TX(14210)}), listed({TX(4440), TX(16569)}), listed({TX(4126), TX(13319)})}));
}
// function 157760
Value w18569(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_95701 = c.fn->held_()[0];  Value k_95702 = c[0]; Value v_95703 = c[1]; Value over18_95704 = c[2]; 
return (truthy(({ const bool t248954 = G.shut2_4976; !t248954 ? Value(t248954) : ({ const Value t248953 = ({ const Value t248942 = G.CAR3_5132; ({ const Value t248943[] = {k_95702}; invoke(t248942, NM(10), SITE(163759), t248943, uint32_t(1)); }); }); truthy(t248953) ? t248953 : Value((equal(k_95702, TX(2552)) && ((equal(({ Value t248945; t248945 = ({ const Value t248946 = v_95703; if (t248946.none()) goto L248944; get(t248946, NM(107), SITE(163760)); }); L248944: t248945; }), Value(6.0)) || equal(({ Value t248948; t248948 = ({ const Value t248949 = v_95703; if (t248949.none()) goto L248947; get(t248949, NM(107), SITE(163761)); }); L248947: t248948; }), Value(70.0))) || equal(({ Value t248951; t248951 = ({ const Value t248952 = v_95703; if (t248952.none()) goto L248950; get(t248952, NM(107), SITE(163762)); }); L248950: t248951; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t248941[] = {k_95702, v_95703, over18_95704}; call(send2_95701, undefined, t248941, uint32_t(3)); }));
}
// hint2 158024
Value w18664(const Call& c) { Globals& G = *now_; (void)c;     Value e_95757 = c[0]; Value a2_95758 = c[1]; 
Value n3_95759 = (truthy(a2_95758) ? ({ const Value t249226 = G.pad_5152; ({ const Value t249227[] = {element(get(G.pad_5152, NM(41), SITE(163971)), a2_95758)}; invoke(t249226, NM(18), SITE(163972), t249227, uint32_t(1)); }); }) : TX(26));
if (!equal(get(get(e_95757, NM(2224), SITE(163973)), NM(705), SITE(163974)), n3_95759)) {
(void)({ const Value t249228 = n3_95759; set(get(e_95757, NM(2224), SITE(163975)), NM(705), t249228, SITE(163976)); t249228; });
}
return undefined;
}
// text 158092
Value w18666(const Call& c) { (void)c;     Value el2_95766 = c[0]; Value s2_95767 = c[1]; 
if (!equal(get(get(el2_95766, NM(2224), SITE(163981)), NM(81), SITE(163982)), s2_95767)) {
{
(void)({ const Value t249239 = s2_95767; set(get(el2_95766, NM(2224), SITE(163983)), NM(81), t249239, SITE(163984)); t249239; });
(void)({ const Value t249240 = s2_95767; set(el2_95766, NM(2172), t249240, SITE(163985)); t249240; });
(void)({ const Value t249241 = el2_95766; ({ const Value t249242[] = {({ const Value t249243 = global(NM(30), SITE(163986)); ({ const Value t249244[] = {TX(13678)}; invoke(t249243, NM(591), SITE(163987), t249244, uint32_t(1)); }); })}; invoke(t249241, NM(2208), SITE(163988), t249242, uint32_t(1)); }); });
}
}
return undefined;
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)w84, "leafwork.js:35 function"},
{(const void*)w93, "germanykit.js:8 shift"},
{(const void*)f223, "germanyland.js:80 dim6"}, {(const void*)w223, "germanyland.js:80 dim6"},
{(const void*)f245, "germanyland.js:140 r"}, {(const void*)w245, "germanyland.js:140 r"},
{(const void*)w284, "road.js:138 function"},
{(const void*)f321, "road.js:31 idOf2"},
{(const void*)f357, "road.js:172 classOf2"},
{(const void*)w375, "road.js:192 function"},
{(const void*)w401, "road.js:249 function"},
{(const void*)w498, "figure.js:190 carton"},
{(const void*)w501, "figure.js:191 cup"},
{(const void*)w517, "figure.js:193 case"},
{(const void*)w532, "figure.js:196 loot"},
{(const void*)f678, "roadside.js:18 mirrorRow"},
{(const void*)w692, "stationroom.js:15 function"},
{(const void*)g840, "stationlocal.js:60 function"}, {(const void*)w840, "stationlocal.js:60 function"},
{(const void*)w900, "stationlocal.js:94 function"},
{(const void*)w946, "stationlocal.js:123 function"},
{(const void*)w955, "stationlocal.js:125 function"},
{(const void*)g989, "stationlocal.js:149 function"}, {(const void*)w989, "stationlocal.js:149 function"},
{(const void*)w1161, "stationwild.js:64 function"},
{(const void*)g1181, "stationrest.js:49 function"}, {(const void*)w1181, "stationrest.js:49 function"},
{(const void*)w1193, "stationrest.js:54 function"},
{(const void*)g1224, "stationrest.js:64 function"}, {(const void*)w1224, "stationrest.js:64 function"},
{(const void*)g1227, "stationrest.js:66 function"}, {(const void*)w1227, "stationrest.js:66 function"},
{(const void*)w1285, "stationmoonrest.js:40 function"},
{(const void*)f1423, "africabeasts.js:93 leg3"},
{(const void*)f1528, "carart.js:1240 spokes"},
{(const void*)f1581, "carart.js:1373 pane9"},
{(const void*)w1604, "carart.js:1419 function"},
{(const void*)w1660, "groundwork.js:22 function"},
{(const void*)f1675, "roadpaint.js:22 kAt"},
{(const void*)f1864, "lightview.js:30 glint"},
{(const void*)f1871, "roadview.js:130 h4"},
{(const void*)f1903, "roadview.js:319 lo"},
{(const void*)w2103, "roadview.js:159 function"},
{(const void*)f2107, "roadview.js:160 near32"},
{(const void*)w2248, "tow.js:9 function"},
{(const void*)w2249, "tow.js:10 function"},
{(const void*)w2282, "nevadaview.js:124 function"},
{(const void*)f2287, "nevadaview.js:128 flush2"},
{(const void*)f2485, "africaview.js:95 fronts6"}, {(const void*)w2485, "africaview.js:95 fronts6"},
{(const void*)f2492, "africaview.js:106 water2"},
{(const void*)f2552, "asiaview.js:81 lo"},
{(const void*)w2588, "asiaview.js:137 function"},
{(const void*)w2619, "asiaview.js:379 function"},
{(const void*)f2688, "africaplaces.js:34 sodalakes"},
{(const void*)f2691, "africaplaces.js:36 ring5"},
{(const void*)f2860, "moonlock.js:51 since"},
{(const void*)w2955, "mooncity.js:109 function"},
{(const void*)w2956, "mooncity.js:110 function"},
{(const void*)w2963, "mooncity.js:111 look"},
{(const void*)f3045, "mooncity.js:202 apron"}, {(const void*)w3045, "mooncity.js:202 apron"},
{(const void*)w3240, "japankit.js:154 function"},
{(const void*)f3282, "japantokyo.js:70 redtower"},
{(const void*)w3329, "japantokyo.js:160 function"},
{(const void*)f3344, "japantokyo.js:175 strip4"},
{(const void*)w3374, "japantokyo.js:223 function"},
{(const void*)f3423, "japansights.js:50 lanterngate"}, {(const void*)w3423, "japansights.js:50 lanterngate"},
{(const void*)w3428, "japansights.js:56 function"},
{(const void*)f3432, "japansights.js:64 school2"}, {(const void*)w3432, "japansights.js:64 school2"},
{(const void*)f3476, "japanlittles.js:22 robed2"},
{(const void*)w3526, "gallery.js:17 function"},
{(const void*)f3599, "form3.js:100 atCut"},
{(const void*)w3639, "form3.js:112 function"},
{(const void*)f3693, "houses.js:11 mould"},
{(const void*)f3738, "fans.js:11 blob3"},
{(const void*)w3818, "skin.js:13 rear"},
{(const void*)w3890, "solid.js:25 shape9"},
{(const void*)f3901, "solid.js:39 uH"}, {(const void*)w3901, "solid.js:39 uH"},
{(const void*)w3985, "solid.js:88 function"},
{(const void*)f4049, "traffic.js:110 folk2"},
{(const void*)w4071, "traffic.js:380 function"},
{(const void*)f4191, "strip.js:8 glyph"},
{(const void*)w4267, "builder.js:89 function"},
{(const void*)w4336, "builder.js:53 unswap"},
{(const void*)w4340, "builder.js:54 function"},
{(const void*)w4414, "career.js:339 prace"},
{(const void*)w4477, "career.js:636 function"},
{(const void*)w4480, "career.js:652 function"},
{(const void*)w4584, "career.js:847 function"},
{(const void*)w4610, "shopyard.js:8 function"},
{(const void*)w4687, "shopmarta.js:19 function"},
{(const void*)w4703, "shopunder.js:19 function"},
{(const void*)w4733, "shopunder.js:49 at"},
{(const void*)w4791, "shopollie.js:132 function"},
{(const void*)w4815, "shopdrive.js:30 function"},
{(const void*)w4838, "shopdrive.js:41 function"},
{(const void*)w4864, "shophome.js:48 function"},
{(const void*)w4990, "shopshed.js:184 at"},
{(const void*)w5052, "shopshed.js:254 function"},
{(const void*)f5135, "shopacts.js:14 wheels"}, {(const void*)w5135, "shopacts.js:14 wheels"},
{(const void*)w5195, "shopacts.js:91 function"},
{(const void*)f5251, "shopvoice.js:76 talk2"},
{(const void*)w5524, "roadshape.js:21 farOf"},
{(const void*)w5715, "dials2.js:50 live"},
{(const void*)w5844, "dials2.js:379 function"},
{(const void*)w5868, "dials2.js:430 function"},
{(const void*)w5980, "dials.js:248 live"},
{(const void*)w6127, "flow.js:22 turn"},
{(const void*)w6269, "germanyview.js:100 function"},
{(const void*)w6391, "alpsview.js:59 peakcable"},
{(const void*)w6554, "germanysights.js:169 function"},
{(const void*)w6657, "germanyregions.js:43 species"},
{(const void*)w6687, "germanylittles.js:43 fruitstall"},
{(const void*)w6722, "germanylittles.js:103 flowerfield"},
{(const void*)w6834, "roaddrivers.js:17 warm3"},
{(const void*)f6885, "roadfast.js:81 reach5"},
{(const void*)w6998, "roadhand.js:130 S_"},
{(const void*)w7060, "figure.js:23 lick"},
{(const void*)w7159, "figure.js:124 gun"},
{(const void*)w7218, "wildkin.js:139 iguana"},
{(const void*)w7272, "roadside.js:94 bay"},
{(const void*)w7289, "roadyard.js:51 opens"},
{(const void*)w7317, "stationroom.js:24 function"},
{(const void*)w7334, "stationroom.js:47 function"},
{(const void*)w7344, "roadstop.js:47 tint"},
{(const void*)w7444, "stationlocal.js:35 function"},
{(const void*)w7451, "stationlocal.js:39 function"},
{(const void*)g7484, "stationplays.js:73 function"}, {(const void*)w7484, "stationplays.js:73 function"},
{(const void*)g7486, "stationplays.js:75 function"}, {(const void*)w7486, "stationplays.js:75 function"},
{(const void*)w7529, "stationplays.js:101 function"},
{(const void*)g7570, "stationplays.js:125 function"}, {(const void*)w7570, "stationplays.js:125 function"},
{(const void*)w7623, "stationlife.js:100 also"},
{(const void*)w7795, "stationlife.js:257 pram"},
{(const void*)w7877, "carlines.js:69 moveTo"},
{(const void*)w8025, "roadage.js:59 function"},
{(const void*)w8104, "roadpaint.js:13 mixc_"},
{(const void*)w8139, "cloudpaint.js:131 kh"},
{(const void*)w8146, "cloudpaint.js:149 function"},
{(const void*)w8163, "cloudpaint.js:175 deck"},
{(const void*)w8198, "clouds.js:143 function"},
{(const void*)w8199, "clouds.js:143 function"},
{(const void*)w8200, "clouds.js:144 drop"},
{(const void*)f8284, "wild.js:83 off3"},
{(const void*)w8367, "weatherview.js:108 function"},
{(const void*)w8492, "roadview.js:118 function"},
{(const void*)w8692, "alpsregions.js:41 function"},
{(const void*)w8740, "alpslittles.js:66 kerbstones"},
{(const void*)f8791, "nevadaview.js:11 X"}, {(const void*)w8791, "nevadaview.js:11 X"},
{(const void*)w8824, "nevadaview.js:39 cottonwood"},
{(const void*)f9129, "nevadasights.js:68 y"},
{(const void*)w9161, "nevadasights.js:108 skihill"},
{(const void*)w9177, "nevadasights.js:128 function"},
{(const void*)w9208, "nevadasights.js:159 function"},
{(const void*)w9253, "nevadalittles.js:50 ropeteam"},
{(const void*)w9301, "nevadalittles.js:111 elk"},
{(const void*)w9328, "nevadalittles.js:138 function"},
{(const void*)w9333, "nevadalittles.js:145 hardhats"},
{(const void*)w9362, "nevadalittles.js:181 r"},
{(const void*)w9686, "africaview.js:54 function"},
{(const void*)w9695, "africaview.js:61 tea"},
{(const void*)w9937, "asiaview.js:290 factory"},
{(const void*)w10071, "asiaplaces.js:201 palmmill"},
{(const void*)w10184, "africaplaces.js:164 desertwell"},
{(const void*)w10269, "africa.js:57 dry"},
{(const void*)w10312, "asiabazaar.js:10 table7"},
{(const void*)w10315, "asiabazaar.js:14 function"},
{(const void*)w10330, "asiabazaar.js:26 clothes"},
{(const void*)w10348, "asiabazaar.js:41 each2"},
{(const void*)w10438, "floridaview.js:21 sabal"},
{(const void*)w10504, "floridaview.js:176 shrimpers"},
{(const void*)w10537, "floridaview.js:219 lounger"},
{(const void*)w10604, "floridaview.js:290 function"},
{(const void*)w10833, "floridacity.js:57 ok"},
{(const void*)w10852, "florida.js:36 function"},
{(const void*)f11011, "moontown.js:30 r"},
{(const void*)f11110, "mooncity.js:16 half5"},
{(const void*)w11353, "dreamview.js:162 probe"},
{(const void*)w11442, "japankit.js:100 sasa"},
{(const void*)f11565, "japanplaces.js:39 g"},
{(const void*)w11625, "japanroad.js:6 solid2"},
{(const void*)w11666, "japanlittles.js:60 function"},
{(const void*)w11753, "japanlittles.js:145 snowman"},
{(const void*)f11776, "japancars.js:40 yen"},
{(const void*)w11801, "japan.js:15 bay2"},
{(const void*)w11861, "stamps.js:24 function"},
{(const void*)w12010, "moon.js:26 function"},
{(const void*)f12129, "moon.js:123 D9"},
{(const void*)w12175, "moon.js:146 function"},
{(const void*)w12202, "moon.js:153 lake"},
{(const void*)f12204, "moon.js:154 P14"},
{(const void*)w12206, "moon.js:155 o"},
{(const void*)w12384, "scene.js:34 left0"},
{(const void*)w12421, "scene.js:79 function"},
{(const void*)f12560, "scene.js:234 lat2"},
{(const void*)f12567, "scene.js:236 pt"},
{(const void*)w12654, "traffic.js:8 pp"},
{(const void*)w12769, "traffic.js:254 nose"},
{(const void*)w12815, "traffic.js:312 back"},
{(const void*)w12837, "traffic.js:360 first"},
{(const void*)w12857, "traffic.js:405 back"},
{(const void*)w12917, "traffic.js:500 first"},
{(const void*)w12958, "traffic.js:578 first"},
{(const void*)w12996, "traffic.js:637 face"},
{(const void*)w13069, "eight.js:202 dash"},
{(const void*)w13139, "young.js:20 pane5"},
{(const void*)w13198, "young.js:479 function"},
{(const void*)w13209, "young.js:590 dash"},
{(const void*)w13262, "street.js:197 bonnet"},
{(const void*)w13568, "hoods.js:92 draw"},
{(const void*)w13575, "hoods.js:99 draw"},
{(const void*)w13590, "maker.js:8 fill"},
{(const void*)w13618, "mirror.js:12 function"},
{(const void*)w13621, "mirror.js:16 function"},
{(const void*)w13629, "mirror.js:24 end"},
{(const void*)w13646, "ride.js:1 able"},
{(const void*)w13793, "view.js:11 matrix"},
{(const void*)w13797, "view.js:18 trail"},
{(const void*)w13846, "view.js:108 function"},
{(const void*)w14024, "young.js:21 door"},
{(const void*)w14123, "cab.js:20 constructor"},
{(const void*)w14199, "shopthings.js:1 creeper"},
{(const void*)w14283, "shopthings.js:86 turbo"},
{(const void*)w14303, "shopthings.js:106 function"},
{(const void*)w14313, "shopthings.js:117 plate4"},
{(const void*)w14331, "shopthings.js:132 plant3"},
{(const void*)w14357, "shopwrecks.js:62 hung2"},
{(const void*)w14445, "scene.js:151 beckon"},
{(const void*)w14483, "scene.js:288 place"},
{(const void*)w14497, "scene.js:353 function"},
{(const void*)w14503, "scene.js:374 function"},
{(const void*)w14538, "scene.js:533 sail"},
{(const void*)w14701, "order.js:7 headOf"},
{(const void*)w14723, "profile.js:15 rename"},
{(const void*)w14819, "crowd.js:140 function"},
{(const void*)w14849, "crowd.js:231 function"},
{(const void*)w14890, "crowd.js:289 function"},
{(const void*)w14965, "surroundlife.js:74 function"},
{(const void*)w14969, "surroundlife.js:78 function"},
{(const void*)w15074, "surroundlife.js:190 function"},
{(const void*)w15132, "surround.js:40 function"},
{(const void*)w15146, "surround.js:54 function"},
{(const void*)w15162, "surround.js:70 function"},
{(const void*)w15166, "surround.js:75 function"},
{(const void*)w15203, "surround.js:114 function"},
{(const void*)w15338, "surround.js:278 drone"},
{(const void*)w15342, "surround.js:288 function"},
{(const void*)w15378, "station.js:85 any"},
{(const void*)g15499, "announcer.js:36 open10"}, {(const void*)w15499, "announcer.js:36 open10"},
{(const void*)w15738, "tour.js:136 shine"},
{(const void*)f15750, "tour.js:163 shade8"},
{(const void*)g15771, "tilt.js:12 set"}, {(const void*)w15771, "tilt.js:12 set"},
{(const void*)w15772, "tilt.js:15 function"},
{(const void*)w15815, "rumble.js:26 step"},
{(const void*)w15937, "career.js:317 fuelPrice"},
{(const void*)w15952, "career.js:422 win"},
{(const void*)w16015, "career.js:460 text"},
{(const void*)w16175, "career.js:834 function"},
{(const void*)w16324, "careerrun.js:7 h2"},
{(const void*)w16419, "shoprudy.js:70 function"},
{(const void*)w16421, "shoprudy.js:70 function"},
{(const void*)w16619, "shopollie.js:107 function"},
{(const void*)w16658, "shopollie.js:174 rings2"},
{(const void*)w16709, "shopollie.js:192 function"},
{(const void*)w16735, "shophome.js:1 weeks"},
{(const void*)w16810, "shophome.js:28 function"},
{(const void*)w16815, "shophome.js:31 chest2"},
{(const void*)w16825, "shophome.js:38 overall"},
{(const void*)w16867, "shophome.js:99 function"},
{(const void*)w16994, "shopshed.js:94 function"},
{(const void*)w17014, "shopshed.js:109 at"},
{(const void*)w17020, "shopshed.js:113 play"},
{(const void*)w17074, "shopacts.js:43 lean4"},
{(const void*)w17100, "shoplife.js:16 long"},
{(const void*)w17190, "shoplife.js:45 function"},
{(const void*)w17247, "shopvoice.js:53 choose"},
{(const void*)w17249, "shopvoice.js:54 say"},
{(const void*)w17452, "shopview.js:48 engine"},
{(const void*)w17663, "firstplaces.js:160 lamps"},
{(const void*)w17735, "firstevening.js:146 function"},
{(const void*)w17807, "tin.js:50 function"},
{(const void*)w17812, "tin.js:55 board"},
{(const void*)w17907, "weekcard.js:33 cup3"},
{(const void*)w17957, "weekcard.js:94 heardrival"},
{(const void*)w17977, "weekcard.js:106 prace"},
{(const void*)f18016, "weekcard.js:131 car3"},
{(const void*)w18044, "weekcard.js:148 film"},
{(const void*)w18052, "weekcard.js:154 function"},
{(const void*)w18130, "careerview.js:12 function"},
{(const void*)w18159, "careerview.js:91 function"},
{(const void*)w18372, "main.js:214 function"},
{(const void*)w18440, "main.js:270 function"},
{(const void*)w18499, "main.js:320 function"},
{(const void*)w18507, "main.js:331 rules"},
{(const void*)w18533, "main.js:340 pages"},
{(const void*)w18569, "main.js:401 function"},
{(const void*)w18664, "main.js:437 hint2"},
{(const void*)w18666, "main.js:450 text"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
