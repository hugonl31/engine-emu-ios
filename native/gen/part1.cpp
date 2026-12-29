#include "game.hpp"
// there2 7956
Value f75(Value x_6694, Value y_6695, Box* y02_6684, Value leafy_6680) { 
return ({ const bool t776 = less(y_6695, y02_6684->v, 1); !t776 ? Value(t776) : ({ const Value t774 = leafy_6680; ({ const Value t775[] = {Value(function(w76, "", 1, {x_6694, y_6695}, 2))}; invoke(t774, NM(8), SITE(556), t775, uint32_t(1)); }); }); });
}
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
// skyAt 9261
Value f149(double u_7421, double w_7380, Value f3_7358, Value L2_7353, double el2_7384, Value mixc12_7352, Value here3_7362) { Globals& G = *now_; 
double x_7422 = (((u_7421 - 0.5) * w_7380) / num(f3_7358)); Value q2_7423 = (truthy(get(L2_7353, NM(287), SITE(1313))) ? ({ const Value t1944 = L2_7353; ({ const Value t1945[] = {Value(x_7422), Value(el2_7384)}; invoke(t1944, NM(287), SITE(1311), t1945, uint32_t(2)); }); }) : ({ const Value t1946 = L2_7353; ({ const Value t1947[] = {Value(u_7421)}; invoke(t1946, NM(317), SITE(1312), t1947, uint32_t(1)); }); }));
return ({ const Value t1948[] = {q2_7423, ({ const Value t1949[] = {get(L2_7353, NM(238), SITE(1314)), get(L2_7353, NM(38), SITE(1315)), Value(0.4)}; call(mixc12_7352, undefined, t1949, uint32_t(3)); }), Value((0.75 * num(({ const Value t1950[] = {get(here3_7362, NM(159), SITE(1316)), Value(0.35), Value(0.95)}; call(G.ease_28, undefined, t1950, uint32_t(3)); }))))}; call(mixc12_7352, undefined, t1948, uint32_t(3)); });
}
// function 10415
Value w186(const Call& c) { (void)c;     Value __7719 = c[0]; Value e_7720 = c[1]; 
return listed({Value((38.0 + (num(e_7720) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// function 14463
Value w221(const Call& c) { (void)c;     Value R3_8065 = c[0]; 
return Value((truthy(get(R3_8065, NM(346), SITE(2175))) ? 1.0 : 0.0));
}
// h4 14464
Value f222(double q2_8066, Value sd_8049, Value o_8044) { Globals& G = *now_; 
return ({ const Value t3338[] = {sd_8049, Value((763.0 + q2_8066)), get(o_8044, NM(78), SITE(2176)), get(o_8044, NM(86), SITE(2177))}; call(G.hash_29, undefined, t3338, uint32_t(4)); });
}
// placeName 16582
Value f315(Value r_8646, Value type_8647, Box* NAMES12_8255) { 
return (truthy(({ Value t4498; t4498 = ({ const Value t4499 = get(NAMES12_8255->v, NM(472), SITE(2899)); if (t4499.none()) goto L4497; element(t4499, type_8647); }); L4497: t4498; })) ? ({ Value t4489 = add(({ const Value t4485 = r_8646; ({ const Value t4486[] = {element(element(get(NAMES12_8255->v, NM(472), SITE(2889)), type_8647), 0.0)}; invoke(t4485, NM(266), SITE(2890), t4486, uint32_t(1)); }); }), TX(183)); add(t4489, ({ const Value t4487 = r_8646; ({ const Value t4488[] = {element(element(get(NAMES12_8255->v, NM(472), SITE(2891)), type_8647), 1.0)}; invoke(t4487, NM(266), SITE(2892), t4488, uint32_t(1)); }); })); }) : ({ Value t4496 = ({ const Value t4490 = r_8646; ({ const Value t4491[] = {get(NAMES12_8255->v, NM(100), SITE(2893))}; invoke(t4490, NM(266), SITE(2894), t4491, uint32_t(1)); }); }); add(t4496, ({ const Value t4492 = r_8646; ({ const Value t4493[] = {({ const Value t4495 = element(get(NAMES12_8255->v, NM(169), SITE(2895)), type_8647); truthy(t4495) ? t4495 : ({ Value t4494 = get(NAMES12_8255->v, NM(169), SITE(2896)); element(t4494, get(NAMES12_8255->v, NM(420), SITE(2897))); }); })}; invoke(t4492, NM(266), SITE(2898), t4493, uint32_t(1)); }); })); }));
}
// moved 16626
Value f345(Value j_8712, Value key7_8713, Value before2_8714, Box* seed2_8250, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254) { 
Value c2_8715 = f344(j_8712, key7_8713, seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254);
if (!truthy(c2_8715)) {
return null;
}
Value p_8716 = ({ const Value t4590 = before2_8714; ({ const Value t4591[] = {global(NM(476), SITE(2964))}; invoke(t4590, NM(4), SITE(2965), t4591, uint32_t(1)); }); }); Value ok2_8717 = Value(function(w346, "ok2", 1, {p_8716}, 2));
return (truthy(f346(c2_8715, p_8716)) ? c2_8715 : ({ const Value t4594 = ({ const Value t4592 = f341(j_8712, key7_8713, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250); ({ const Value t4593[] = {ok2_8717}; invoke(t4592, NM(326), SITE(2966), t4593, uint32_t(1)); }); }); truthy(t4594) ? t4594 : null; }));
}
// each4 17163
Value f382(double a2_8836, Value b_8837, Value f3_8838, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value c2_8839 = f353(Value(a2_8836), here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286);
while (true) {
{
(void)({ const Value t4758[] = {c2_8839}; call(f3_8838, undefined, t4758, uint32_t(1)); });
if (less(get(c2_8839, NM(82), SITE(3123)), b_8837, 3)) {
break;
}
(void)(c2_8839 = f353(add(get(c2_8839, NM(82), SITE(3124)), Value(0.01)), here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286));
}
}
return undefined;
}
// camera 22351
Value w514(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
(void)({ double t7053 = (num(x_9750) - 0.02); double t7054 = (num(y_9751) - 0.02); f494(Value(t7053), Value(t7054), 0.13, 0.09, ({ const Value t7052[] = {TX(63)}; call(tint4_9742, undefined, t7052, uint32_t(1)); }), undefined, area5_9745); });
(void)({ Value t7056 = add(x_9750, Value(0.11)); f494(t7056, y_9751, 0.05, 0.05, ({ const Value t7055[] = {TX(343)}; call(tint4_9742, undefined, t7055, uint32_t(1)); }), Value(false), area5_9745); });
return undefined;
}
// jack 22490
Value w551(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7199 = listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(0.3)), Value(0.1)})}); f495(t7199, 0.03, ({ const Value t7198[] = {TX(384)}; call(tint4_9742, undefined, t7198, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// fill 24598
Value w645(const Call& c) { (void)c;   Box* c2_10363 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_10382 = c[0]; 
(void)({ const Value t9736 = col_10382; set(c2_10363->v, NM(49), t9736, SITE(6288)); t9736; });
(void)({ const Value t9737 = c2_10363->v; invoke(t9737, NM(134), SITE(6289), nullptr, uint32_t(0)); });
return undefined;
}
// function 27552
Value w790(const Call& c) { (void)c;   const Value P14_11345 = c.fn->held_()[0]; const Value css11_11336 = c.fn->held_()[1]; const Value mixc12_11337 = c.fn->held_()[2]; const Value n3_11347 = c.fn->held_()[3]; const Value c2_11334 = c.fn->held_()[4]; const Value look7_11344 = c.fn->held_()[5]; const Value K_11332 = c.fn->held_()[6]; const Value box10_11342 = c.fn->held_()[7]; const Value out7_11343 = c.fn->held_()[8];  Value x_11382 = c[0]; Value q2_11383 = c[1]; 
return ({ double t12453 = (num(x_11382) - 1.0); Value t12454 = add(x_11382, Value(1.0)); f778(24.55, t12453, t12454, Value(function(w791, "", 1, {x_11382, P14_11345, q2_11383, css11_11336, mixc12_11337, n3_11347, c2_11334, look7_11344, K_11332}, 2)), box10_11342, out7_11343, c2_11334); });
}
// function 27754
Value w818(const Call& c) { (void)c;     Value y_11523 = c[0]; 
return listed({listed({Value((-19.2)), y_11523}), listed({Value((-18.65)), y_11523})});
}
// n 28499
Value w907(const Call& c) { (void)c;     Value S37_11727 = c[0]; 
return ({ const Value t14120 = S37_11727; ({ const Value t14121[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t14120, NM(887), SITE(8998), t14121, uint32_t(3)); }); });
}
// function 28866
static Sleeper g969(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11854 = c[0]; 
Value l_11855 = ({ const Value t14889[] = {S37_11854, Value(function(w970, "", 1, {}, 2)), Value(4.0), TX(35), Value(0.8)}; call(G.group_920, undefined, t14889, uint32_t(5)); }); Value d_11856 = ({ const Value t14890 = S37_11854; ({ const Value t14891[] = {({ Obj* t14892 = object(2); copyInto(t14892, ({ const Value t14893 = S37_11854; ({ const Value t14894[] = {TX(653)}; invoke(t14893, NM(877), SITE(9549), t14894, uint32_t(1)); }); })); t14892->put(NM(102), TX(694)); Value{t14892}; }), TX(32)}; invoke(t14890, NM(888), SITE(9550), t14891, uint32_t(2)); }); });
(void)({ const Value t14895 = TX(790); set(d_11856, NM(10), t14895, SITE(9551)); t14895; });
(void)(co_await Each{({ const Value t14896 = S37_11854; ({ Arr* t14897 = array(2); t14897->push(({ const Value t14898 = d_11856; ({ const Value t14899[] = {add(get(S37_11854, NM(0), SITE(9552)), Value(2.6)), get(S37_11854, NM(74), SITE(9553))}; invoke(t14898, NM(886), SITE(9554), t14899, uint32_t(2)); }); })); spread(t14897, ({ const Value t14900 = l_11855; ({ const Value t14901[] = {Value(function(w971, "", 2, {S37_11854}, 2))}; invoke(t14900, NM(41), SITE(9555), t14901, uint32_t(1)); }); })); const Value t14897r = invoke(t14896, NM(232), SITE(9556), t14897->a, uint32_t(t14897->n)); keep(t14897); t14897r; }); })});
Value t_11857 = ({ const Value t14902 = S37_11854; ({ const Value t14903[] = {TX(1025), get(d_11856, NM(0), SITE(9557)), add(get(d_11856, NM(74), SITE(9558)), Value(0.05))}; invoke(t14902, NM(895), SITE(9559), t14903, uint32_t(3)); }); });
(void)({ const double t14904 = (-1.0); set(d_11856, NM(85), Value(t14904), SITE(9560)); t14904; });
(void)({ const Value t14906 = ({ const Value t14905 = TX(790); set(d_11856, NM(84), t14905, SITE(9561)); t14905; }); set(d_11856, NM(433), t14906, SITE(9562)); t14906; });
Value o_11858 = ({ const Value t14907 = S37_11854; ({ const Value t14908[] = {TX(844), d_11856, Value((-12.0))}; invoke(t14907, NM(905), SITE(9563), t14908, uint32_t(3)); }); });
{ Box* i_11862 = box(Value(0.0));
for (bool t14909 = false;; t14909 = true) { if (t14909) { i_11862 = box(i_11862->v); (i_11862->v = Value((num(i_11862->v) + 1.0)));
 } if (!less(i_11862->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t14910 = S37_11854; ({ Arr* t14911 = array(1); spread(t14911, ({ const Value t14912 = l_11855; ({ const Value t14913[] = {Value(function(w972, "", 1, {Value(reinterpret_cast<uint64_t>(i_11862), 0)}, 2))}; invoke(t14912, NM(41), SITE(9564), t14913, uint32_t(1)); }); })); const Value t14911r = invoke(t14910, NM(232), SITE(9565), t14911->a, uint32_t(t14911->n)); keep(t14911); t14911r; }); })});
} }
(void)call(o_11858, undefined, nullptr, uint32_t(0));
(void)({ const double t14914 = 0.0; set(d_11856, NM(433), Value(t14914), SITE(9566)); t14914; });
(void)({ const Value t14915 = TX(48); set(d_11856, NM(84), t14915, SITE(9567)); t14915; });
(void)({ const bool t14916 = true; set(t_11857, NM(896), Value(t14916), SITE(9568)); t14916; });
(void)({ const Value t14917 = S37_11854; ({ const Value t14918[] = {TX(772), Value((-16.0)), element(l_11855, 1.0)}; invoke(t14917, NM(870), SITE(9569), t14918, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14919 = S37_11854; ({ Arr* t14920 = array(1); spread(t14920, ({ const Value t14921 = l_11855; ({ const Value t14922[] = {Value(function(w973, "", 1, {}, 2))}; invoke(t14921, NM(41), SITE(9570), t14922, uint32_t(1)); }); })); const Value t14920r = invoke(t14919, NM(232), SITE(9571), t14920->a, uint32_t(t14920->n)); keep(t14920); t14920r; }); })});
(void)(co_await Each{({ const Value t14923 = S37_11854; ({ Arr* t14924 = array(2); t14924->push(({ const Value t14925 = d_11856; ({ const Value t14926[] = {Value(1.0)}; invoke(t14925, NM(892), SITE(9572), t14926, uint32_t(1)); }); })); spread(t14924, ({ const Value t14927 = l_11855; ({ const Value t14928[] = {Value(function(w974, "", 1, {}, 2))}; invoke(t14927, NM(41), SITE(9573), t14928, uint32_t(1)); }); })); const Value t14924r = invoke(t14923, NM(232), SITE(9574), t14924->a, uint32_t(t14924->n)); keep(t14924); t14924r; }); })});
co_return undefined;
}
Value w969(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g969(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29204
static Sleeper g1025(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_11972 = c.fn->held_()[0]; const Value v_11974 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15642 = c2_11972; ({ const Value t15643[] = {Value((num(get(v_11974, NM(0), SITE(10039))) - 1.2)), get(v_11974, NM(77), SITE(10040)), made(SHAPE(169), {Value(1.1)})}; invoke(t15642, NM(886), SITE(10041), t15643, uint32_t(3)); }); })});
co_return undefined;
}
Value w1025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29304
static Sleeper g1046(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12011 = c[0]; 
Value a2_12012 = ({ const Value t15935 = S37_12011; ({ const Value t15936[] = {TX(702), TX(35)}; invoke(t15935, NM(888), SITE(10200), t15936, uint32_t(2)); }); }); Value k_12013 = ({ const Value t15937 = S37_12011; ({ const Value t15938[] = {TX(1102), TX(35)}; invoke(t15937, NM(888), SITE(10201), t15938, uint32_t(2)); }); }); Value m3_12014 = ({ const Value t15939 = S37_12011; ({ const Value t15940[] = {({ const Value t15941 = S37_12011; ({ const Value t15942[] = {TX(653), TX(867)}; invoke(t15941, NM(887), SITE(10202), t15942, uint32_t(2)); }); }), TX(35)}; invoke(t15939, NM(888), SITE(10203), t15940, uint32_t(2)); }); });
(void)({ const Value t15943 = m3_12014; const Value t15945 = get(t15943, NM(0), SITE(10204)); const double t15946 = (num(t15945) - 1.4); set(t15943, NM(0), Value(t15946), SITE(10205)); t15946; });
(void)(co_await Each{({ const Value t15947 = S37_12011; ({ const Value t15948[] = {({ const Value t15949 = a2_12012; ({ const Value t15950[] = {Value((num(get(S37_12011, NM(0), SITE(10206))) - 0.8)), get(S37_12011, NM(74), SITE(10207))}; invoke(t15949, NM(886), SITE(10208), t15950, uint32_t(2)); }); }), ({ const Value t15951 = k_12013; ({ const Value t15952[] = {add(get(S37_12011, NM(0), SITE(10209)), Value(0.7)), get(S37_12011, NM(74), SITE(10210))}; invoke(t15951, NM(886), SITE(10211), t15952, uint32_t(2)); }); }), ({ const Value t15953 = m3_12014; ({ const Value t15954[] = {Value((num(get(S37_12011, NM(0), SITE(10212))) - 2.0)), get(S37_12011, NM(74), SITE(10213))}; invoke(t15953, NM(886), SITE(10214), t15954, uint32_t(2)); }); })}; invoke(t15947, NM(232), SITE(10215), t15948, uint32_t(3)); }); })});
(void)({ const double t15955 = 1.0; set(a2_12012, NM(85), Value(t15955), SITE(10216)); t15955; });
Value b_12015 = ({ const Value t15956 = S37_12011; ({ const Value t15957[] = {TX(1103), get(a2_12012, NM(0), SITE(10217)), Value((num(get(S37_12011, NM(74), SITE(10218))) - 0.1)), made(SHAPE(220), {Value(3.0), Value(1.0)})}; invoke(t15956, NM(895), SITE(10219), t15957, uint32_t(4)); }); });
(void)({ const Value t15958 = S37_12011; ({ const Value t15959[] = {({ const Value t15960 = m3_12014; ({ const Value t15961[] = {TX(46), Value(14.0), made(SHAPE(92), {TX(46)})}; invoke(t15960, NM(890), SITE(10220), t15961, uint32_t(3)); }); })}; invoke(t15958, NM(283), SITE(10221), t15959, uint32_t(1)); }); });
(void)({ const Value t15962 = S37_12011; ({ const Value t15963[] = {({ const Value t15964 = a2_12012; ({ const Value t15965[] = {TX(900), Value(14.0)}; invoke(t15964, NM(890), SITE(10222), t15965, uint32_t(2)); }); })}; invoke(t15962, NM(283), SITE(10223), t15963, uint32_t(1)); }); });
{ double i_12016 = 0.0;
for (; (i_12016 < 5.0); (i_12016 = (i_12016 + 1.0))) {
{
(void)(co_await Each{({ const Value t15967 = k_12013; ({ const Value t15968[] = {({ Value t15971 = get(S37_12011, NM(0), SITE(10224)); add(t15971, ({ const Value t15969 = S37_12011; ({ const Value t15970[] = {Value(0.2), Value(2.2)}; invoke(t15969, NM(86), SITE(10225), t15970, uint32_t(2)); }); })); }), get(S37_12011, NM(74), SITE(10226)), made(SHAPE(179), {Value(true)})}; invoke(t15967, NM(886), SITE(10227), t15968, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15972 = k_12013; ({ const Value t15973[] = {TX(931), ({ const Value t15974 = S37_12011; ({ const Value t15975[] = {Value(1.2), Value(2.2)}; invoke(t15974, NM(86), SITE(10228), t15975, uint32_t(2)); }); })}; invoke(t15972, NM(890), SITE(10229), t15973, uint32_t(2)); }); })});
if (truthy(({ const Value t15976 = S37_12011; ({ const Value t15977[] = {Value(0.5)}; invoke(t15976, NM(571), SITE(10230), t15977, uint32_t(1)); }); }))) {
(void)({ const Value t15978 = S37_12011; ({ const Value t15979[] = {TX(939), Value((-18.0)), k_12013}; invoke(t15978, NM(870), SITE(10231), t15979, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t15980 = true; set(b_12015, NM(896), Value(t15980), SITE(10232)); t15980; });
(void)(co_await Each{({ const Value t15981 = S37_12011; ({ const Value t15982[] = {({ const Value t15983 = a2_12012; ({ const Value t15984[] = {Value(1.0)}; invoke(t15983, NM(892), SITE(10233), t15984, uint32_t(1)); }); }), ({ const Value t15985 = k_12013; ({ const Value t15986[] = {Value(1.0)}; invoke(t15985, NM(892), SITE(10234), t15986, uint32_t(1)); }); }), ({ const Value t15987 = m3_12014; ({ const Value t15988[] = {Value(1.0)}; invoke(t15987, NM(892), SITE(10235), t15988, uint32_t(1)); }); })}; invoke(t15981, NM(232), SITE(10236), t15982, uint32_t(3)); }); })});
co_return undefined;
}
Value w1046(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1046(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30319
static Sleeper g1150(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12257 = c.fn->held_()[0]; const Value v_12253 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18052 = a2_12257; ({ const Value t18053[] = {get(v_12253, NM(0), SITE(11707)), get(v_12253, NM(77), SITE(11708)), made(SHAPE(179), {Value(true)})}; invoke(t18052, NM(886), SITE(11709), t18053, uint32_t(3)); }); })});
(void)({ const bool t18054 = true; set(a2_12257, NM(896), Value(t18054), SITE(11710)); t18054; });
co_return undefined;
}
Value w1150(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1150(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pose3 30428
Value f1169(Value p_12298, Value secs_12299, Value o_12300, Value S37_12286, Value a2_12291) { if (missing(o_12300)) o_12300 = Value(object()); 
Value t0_12301 = get(S37_12286, NM(93), SITE(11894));
return ({ const Value t18313 = a2_12291; ({ const Value t18314[] = {p_12298, Value(function(w1170, "", 0, {S37_12286, t0_12301, secs_12299}, 2)), ({ Obj* t18315 = object(2); t18315->put(NM(929), Value(60.0)); copyInto(t18315, o_12300); Value{t18315}; })}; invoke(t18313, NM(890), SITE(11895), t18314, uint32_t(3)); }); });
}
// function 31121
static Sleeper g1247(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12512 = c[0]; 
Value a2_12513 = ({ const Value t19682 = S37_12512; ({ const Value t19683[] = {TX(665), ({ const Value t19684 = S37_12512; ({ const Value t19685[] = {TX(35), TX(32)}; invoke(t19684, NM(887), SITE(12747), t19685, uint32_t(2)); }); })}; invoke(t19682, NM(888), SITE(12748), t19683, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19686 = a2_12513; ({ const Value t19687[] = {get(S37_12512, NM(0), SITE(12749)), get(S37_12512, NM(74), SITE(12750))}; invoke(t19686, NM(886), SITE(12751), t19687, uint32_t(2)); }); })});
const Value t19689 = listOf(({ const Value t19688[] = {S37_12512}; call(G.snack_944, undefined, t19688, uint32_t(1)); })); Value has8_12514 = element(t19689, 0.0); Value p_12515 = element(t19689, 1.0);
(void)(co_await Each{({ const Value t19690 = a2_12513; ({ const Value t19691[] = {p_12515, ({ const Value t19692 = S37_12512; ({ const Value t19693[] = {Value(8.0), Value(16.0)}; invoke(t19692, NM(86), SITE(12752), t19693, uint32_t(2)); }); }), made(SHAPE(95), {has8_12514, TX(1150)})}; invoke(t19690, NM(890), SITE(12753), t19691, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19694[] = {S37_12512, a2_12513, ({ const Value t19695 = S37_12512; ({ const Value t19696[] = {Value(10.0), Value(25.0)}; invoke(t19695, NM(86), SITE(12754), t19696, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t19694, uint32_t(3)); })});
if (truthy(({ const Value t19697 = S37_12512; ({ const Value t19698[] = {Value(0.3)}; invoke(t19697, NM(571), SITE(12755), t19698, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19699[] = {S37_12512, a2_12513, Value(14.0)}; call(G.smoker_5346, undefined, t19699, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t19700 = a2_12513; invoke(t19700, NM(892), SITE(12756), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1247(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1247(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31380
Value w1270(const Call& c) { (void)c;     Value a2_12610 = c[0]; Value i_12611 = c[1]; 
return Value(({ const double t20232 = (truthy(i_12611) ? (-1.0) : 1.0); set(a2_12610, NM(85), Value(t20232), SITE(13087)); t20232; }));
}
// smoker 31627
static Sleeper g1301(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12693 = c[0]; Value a2_12694 = c[1]; Value secs_12695 = c[2]; 
if (equal(({ Value t20779; t20779 = ({ const Value t20781 = ({ const Value t20780 = get(S37_12693, NM(839), SITE(13435)); if (t20780.none()) goto L20778; get(t20780, NM(907), SITE(13436)); }); if (t20781.none()) goto L20778; get(t20781, NM(62), SITE(13437)); }); L20778: t20779; }), TX(40))) {
{
(void)(co_await Each{({ const Value t20782 = a2_12694; ({ const Value t20783[] = {TX(655), secs_12695, made(SHAPE(92), {TX(606)})}; invoke(t20782, NM(890), SITE(13438), t20783, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t20784 = S37_12693; ({ const Value t20785[] = {TX(283), Value((-28.0)), a2_12694}; invoke(t20784, NM(870), SITE(13439), t20785, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20786 = a2_12694; ({ const Value t20787[] = {TX(744), secs_12695, made(SHAPE(92), {TX(745)})}; invoke(t20786, NM(890), SITE(13440), t20787, uint32_t(3)); }); })});
if (truthy(({ const Value t20788 = S37_12693; ({ const Value t20789[] = {Value(0.25)}; invoke(t20788, NM(571), SITE(13441), t20789, uint32_t(1)); }); }))) {
{
(void)({ const Value t20790 = S37_12693; ({ const Value t20791[] = {TX(690), Value((-20.0)), a2_12694}; invoke(t20790, NM(870), SITE(13442), t20791, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20792 = a2_12694; ({ const Value t20793[] = {TX(690), Value(1.6)}; invoke(t20792, NM(890), SITE(13443), t20793, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t20794 = a2_12694; ({ const Value t20795[] = {TX(746), Value(0.9)}; invoke(t20794, NM(890), SITE(13444), t20795, uint32_t(2)); }); })});
co_return undefined;
}
Value w1301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pipesOf 38228
Value f1480(Value i_13744, Value d_13745) { Globals& G = *now_; 
Value out7_13746 = Value(object()); Value tips_13747 = Value(array()); Value tubes2_13748 = Value(array()); Value P14_13749 = element(G.PIPES_1086, i_13744);
for (Walk t24046(({ const Value t24052 = ({ Value t24048; t24048 = ({ const Value t24050 = ({ const Value t24049 = P14_13749; if (t24049.none()) goto L24047; get(t24049, NM(1011), SITE(15775)); }); if (t24050.none()) goto L24047; ({ const Value t24051[] = {TX(183)}; invoke(t24050, NM(45), SITE(15776), t24051, uint32_t(1)); }); }); L24047: t24048; }); truthy(t24052) ? t24052 : Value(array()); })); t24046.next();) { Value ref_13750 = t24046.now();
{
const Value t24055 = listOf(({ const Value t24053 = ref_13750; ({ const Value t24054[] = {TX(102)}; invoke(t24053, NM(45), SITE(15777), t24054, uint32_t(1)); }); })); Value k_13751 = element(t24055, 0.0); Value r_13752 = element(t24055, 1.0); const Value t24060 = listOf(({ const Value t24058 = ({ const Value t24056 = r_13752; ({ const Value t24057[] = {TX(1356)}; invoke(t24056, NM(45), SITE(15778), t24057, uint32_t(1)); }); }); ({ const Value t24059[] = {global(NM(1012), SITE(15779))}; invoke(t24058, NM(41), SITE(15780), t24059, uint32_t(1)); }); })); Value a2_13753 = element(t24060, 0.0); Value t24061 = element(t24060, 1.0); if (t24061.undef()) t24061 = a2_13753; Value b_13754 = t24061;
(void)({ const Value t24062 = construct(global(NM(428), SITE(15781)), nullptr, uint32_t(0)); put(out7_13746, k_13751, t24062); t24062; });
{ Value n3_13755 = a2_13753;
for (; less(n3_13755, b_13754, 2); (n3_13755 = Value((num(n3_13755) + 1.0)))) {
(void)({ const Value t24064 = element(out7_13746, k_13751); ({ const Value t24065[] = {n3_13755}; invoke(t24064, NM(432), SITE(15782), t24065, uint32_t(1)); }); });
} }
}
}
for (Walk t24066(({ const Value t24070 = ({ Value t24068; t24068 = ({ const Value t24069 = P14_13749; if (t24069.none()) goto L24067; get(t24069, NM(1013), SITE(15783)); }); L24067: t24068; }); truthy(t24070) ? t24070 : Value(array()); })); t24066.next();) { Value t_13756 = t24066.now();
{
Value m3_13757 = ({ const Value t24071 = t_13756; ({ const Value t24072[] = {regex(TX(1357), "")}; invoke(t24071, NM(1014), SITE(15784), t24072, uint32_t(1)); }); });
(void)({ const Value t24073 = tubes2_13748; ({ const Value t24074[] = {made(SHAPE(281), {Value(num(element(m3_13757, 1.0))), element(m3_13757, 2.0), ({ const Value t24075[] = {element(m3_13757, 3.0)}; call(G.nums_1088, undefined, t24075, uint32_t(1)); })})}; invoke(t24073, NM(5), SITE(15785), t24074, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_13745, NM(233), SITE(15786))) && !truthy(get(d_13745, NM(1015), SITE(15787)))) && !truthy(get(d_13745, NM(538), SITE(15788))))) {
(void)({ const Value t24077 = ({ const Value t24076[] = {get(d_13745, NM(1016), SITE(15789))}; call(G.split2_1087, undefined, t24076, uint32_t(1)); }); ({ const Value t24078[] = {Value(function(w1481, "", 2, {out7_13746, d_13745, tubes2_13748, tips_13747}, 2))}; invoke(t24077, NM(12), SITE(15790), t24078, uint32_t(1)); }); });
}
return made(SHAPE(282), {out7_13746, tips_13747, tubes2_13748});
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
// function 41170
Value w1541(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14198 = c.fn->held_()[0];  Value l_14209 = c[0]; 
return ({ const Value t24934 = ({ const Value t24933[] = {l_14209}; call(G.split_1083, undefined, t24933, uint32_t(1)); }); ({ const Value t24935[] = {Value(function(w1542, "", 1, {ax2_14198}, 2))}; invoke(t24934, NM(41), SITE(16338), t24935, uint32_t(1)); }); });
}
// crown3 41332
Value f1566(Value q2_14344, Value lit6_14290, Value ctx_14255, double W6_14280, Value lv_14268, double fin2_14270, double u_14281, Value base9_14283, Value P14_14272, Value topL_14286, Value footL_14287, Value lum2_14276, Value fill_14275, Value d_14262) { 
for (Walk t25285(lit6_14290); t25285.next();) { Value l_14345 = t25285.now();
(void)({ double t25287 = (((W6_14280 * 0.5) + (equal(lv_14268, Value(2.0)) ? (1.1 + (0.3 * fin2_14270)) : 0.8)) / u_14281); Value t25288 = element(l_14345, 0.0); Value t25289 = element(l_14345, 1.0); Value t25290 = f1564(l_14345, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_14255, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262); f402(ctx_14255, q2_14344, t25287, t25288, t25289, t25290, ({ double t25286 = (num(base9_14283) * num(element(l_14345, 2.0))); (t25286 * (truthy(get(P14_14272, NM(1076), SITE(16681))) ? 0.6 : 0.9)); })); });
}
return undefined;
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
// function 42757
Value w1645(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14685 = c.fn->held_()[0]; const Value c2_14664 = c.fn->held_()[1]; const Value m3_14675 = c.fn->held_()[2]; const Value PX_14668 = c.fn->held_()[3]; const Value z_14674 = c.fn->held_()[4]; const Value PY_14669 = c.fn->held_()[5]; const Value world_14670 = c.fn->held_()[6];  Value X_14854 = c[0]; Value t_14855 = c[1]; Value i_14856 = c[2]; 
double l_14857 = (0.25 + (0.9 * Jpow(num(({ const Value t26949[] = {sd_14685, Value(1052.0), i_14856}; call(G.hash_29, undefined, t26949, uint32_t(3)); })), 2.0))); double g_14858 = (num(({ const Value t26950[] = {sd_14685, Value(1053.0), i_14856}; call(G.hash_29, undefined, t26950, uint32_t(3)); })) - 0.5); const Value t26951 = listOf(f1638(X_14854, Value((num(t_14855) - 0.2)), PX_14668, z_14674, m3_14675, PY_14669, world_14670)); Value x_14859 = element(t26951, 0.0); Value y_14860 = element(t26951, 1.0);
(void)({ const Value t26952 = c2_14664; ({ const Value t26953[] = {x_14859, y_14860}; invoke(t26952, NM(139), SITE(17782), t26953, uint32_t(2)); }); });
(void)({ const Value t26954 = c2_14664; ({ const Value t26955[] = {add(x_14859, Value(((g_14858 * 0.9) * num(m3_14675)))), add(y_14860, Value(((l_14857 * 0.4) * num(m3_14675)))), add(x_14859, Value((((g_14858 * 0.6) * l_14857) * num(m3_14675)))), add(y_14860, Value((l_14857 * num(m3_14675))))}; invoke(t26954, NM(322), SITE(17783), t26955, uint32_t(4)); }); });
if (truthy(double(i32(num(i_14856)) & i32(1.0)))) {
{
(void)({ const Value t26956 = c2_14664; ({ const Value t26957[] = {add(x_14859, Value(((g_14858 * 0.5) * num(m3_14675)))), add(y_14860, Value(((l_14857 * 0.35) * num(m3_14675))))}; invoke(t26956, NM(139), SITE(17784), t26957, uint32_t(2)); }); });
(void)({ const Value t26958 = c2_14664; ({ const Value t26959[] = {add(x_14859, Value((((g_14858 * 0.5) - 0.22) * num(m3_14675)))), add(y_14860, Value(((l_14857 * 0.75) * num(m3_14675))))}; invoke(t26958, NM(138), SITE(17785), t26959, uint32_t(2)); }); });
}
}
return undefined;
}
// e1 43776
Value f1692(Value X_15215, Value world_15190, Value noise3_15199, Value sd_15203, Value calm2_15209) { Globals& G = *now_; 
return ({ Value t27545 = ({ Value t27543 = add(({ const Value t27539[] = {({ const Value t27540 = world_15190; ({ const Value t27541[] = {X_15215}; invoke(t27540, NM(87), SITE(18231), t27541, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t27539, uint32_t(1)); }), Value(0.3)); add(t27543, Value((0.6 * num(({ const Value t27542[] = {sd_15203, Value(1743.0), Value((num(X_15215) / 8.0))}; call(noise3_15199, undefined, t27542, uint32_t(3)); }))))); }); add(t27545, Value(((0.3 * num(({ const Value t27544[] = {sd_15203, Value(1744.0), Value((num(X_15215) / 2.1))}; call(noise3_15199, undefined, t27544, uint32_t(3)); }))) * num(calm2_15209)))); });
}
Value w1692(const Call& c) { (void)c; const Value world_15190 = c.fn->held_()[0]; const Value noise3_15199 = c.fn->held_()[1]; const Value sd_15203 = c.fn->held_()[2]; const Value calm2_15209 = c.fn->held_()[3]; return Value(f1692(c[0], world_15190, noise3_15199, sd_15203, calm2_15209)); }
// still11 45748
double f1793(Value X_16234, Value z_16235, Value kind3_16236, Value calm2_16218, Value stay_16208) { Globals& G = *now_; 
double k_16237 = 1.0;
for (Walk t29243(calm2_16218); t29243.next();) { const Value t29244 = listOf(t29243.now()); Value x_16238 = element(t29244, 0.0); Value half5_16239 = element(t29244, 1.0); Value Z5_16240 = element(t29244, 2.0); Value on13_16241 = element(t29244, 3.0);
(void)(k_16237 = ({ double t29249 = k_16237; (t29249 * (1.0 - ({ double t29248 = ({ double t29246 = (num(on13_16241) * ((equal(kind3_16236, TX(1598)) && !truthy(({ const Value t29245 = stay_16208; !truthy(t29245) ? t29245 : Value(less(z_16235, Value((num(Z5_16240) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t29246 * std::exp((-Jpow(((num(X_16234) - num(x_16238)) / num(half5_16239)), 4.0)))); }); (t29248 * num((truthy(stay_16208) ? Value(1.0) : ({ const Value t29247[] = {z_16235, Value((num(Z5_16240) * 0.22)), Value((num(Z5_16240) * 0.42))}; call(G.ease_28, undefined, t29247, uint32_t(3)); })))); }))); }));
}
return k_16237;
}
// function 52861
Value w2049(const Call& c) { (void)c;   Box* X_18678 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_18689 = c[0]; 
return Value((((equal(get(i_18689, NM(9), SITE(22901)), TX(42)) || equal(get(i_18689, NM(9), SITE(22902)), TX(41))) && ({ Value t35706 = X_18678->v; less(t35706, Value((num(get(i_18689, NM(81), SITE(22903))) - 5.0)), 1); })) && ({ Value t35707 = X_18678->v; less(t35707, add(get(i_18689, NM(82), SITE(22904)), Value(5.0)), 0); })));
}
// puff3 53241
Value f2084(Value x_18902, Value y_18903, Value r_18904, Value col_18905, Value a2_18906, Box* c2_17093) { Globals& G = *now_; 
Value g_18907 = ({ const Value t36320 = c2_17093->v; ({ const Value t36321[] = {x_18902, y_18903, Value(0.0), x_18902, y_18903, r_18904}; invoke(t36320, NM(236), SITE(23324), t36321, uint32_t(6)); }); });
(void)({ const Value t36322 = g_18907; ({ const Value t36323[] = {Value(0.0), ({ const Value t36324[] = {col_18905, a2_18906}; call(G.css_1312, undefined, t36324, uint32_t(2)); })}; invoke(t36322, NM(226), SITE(23325), t36323, uint32_t(2)); }); });
(void)({ const Value t36325 = g_18907; ({ const Value t36326[] = {Value(0.5), ({ const Value t36327[] = {col_18905, Value((num(a2_18906) * 0.55))}; call(G.css_1312, undefined, t36327, uint32_t(2)); })}; invoke(t36325, NM(226), SITE(23326), t36326, uint32_t(2)); }); });
(void)({ const Value t36328 = g_18907; ({ const Value t36329[] = {Value(1.0), ({ const Value t36330[] = {col_18905, Value(0.0)}; call(G.css_1312, undefined, t36330, uint32_t(2)); })}; invoke(t36328, NM(226), SITE(23327), t36329, uint32_t(2)); }); });
(void)({ const Value t36331 = g_18907; set(c2_17093->v, NM(49), t36331, SITE(23328)); t36331; });
(void)({ const Value t36332 = c2_17093->v; ({ const Value t36333[] = {Value((num(x_18902) - num(r_18904))), Value((num(y_18903) - num(r_18904))), Value((num(r_18904) * 2.0)), Value((num(r_18904) * 2.0))}; invoke(t36332, NM(235), SITE(23329), t36333, uint32_t(4)); }); });
return undefined;
}
// function 49884
Value w2109(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_19093 = c[0]; Value i_19094 = c[1]; 
return ({ const Value t36708[] = {q2_19093, element(listed({Value(228.0), Value(235.0), Value(242.0)}), i_19094), (truthy(WX_17147->v) ? ({ const Value t36709[] = {({ const Value t36710 = get(here3_17117->v, NM(816), SITE(23524)); truthy(t36710) ? t36710 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t36709, uint32_t(3)); }) : Value(0.0))}; call(G.mix_26, undefined, t36708, uint32_t(3)); });
}
// function 53232
Value w2193(const Call& c) { (void)c;     Value a2_19458 = c[0]; Value b_19459 = c[1]; 
return Value(({ Value t37096 = element(b_19459, 0.0); (num(t37096) - num(element(a2_19458, 0.0))); }));
}
// mirror4 58542
Value f2319(Value K_20315, Value i0_20316, Value N8_20317, Value x02_20318, Value dx_20319, Value SP_20320, Value Y_20321, Value z_20322) { Globals& G = *now_; 
const Value t38920 = K_20315; needObject(t38920); Value c2_20323 = get(t38920, NM(99), SITE(24990)); Value css11_20324 = get(t38920, NM(188), SITE(24991)); Value L2_20325 = get(t38920, NM(190), SITE(24992)); double wet__20326 = ({ Value t38924 = ({ const Value t38921[] = {({ const Value t38923 = ({ const Value t38922 = get(get(K_20315, NM(91), SITE(24993)), NM(484), SITE(24994)); !t38922.none() ? t38922 : get(get(K_20315, NM(91), SITE(24995)), NM(463), SITE(24996)); }); !t38923.none() ? t38923 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_28, undefined, t38921, uint32_t(3)); }); (num(t38924) * (1.0 - num(get(K_20315, NM(300), SITE(24997))))); });
if ((wet__20326 < 0.02)) {
return undefined;
}
Value on13_20327 = ({ const Value t38925[] = {K_20315, TX(1757)}; call(G.share_1632, undefined, t38925, uint32_t(2)); });
(void)({ const Value t38926[] = {N8_20317, Value(function(w2320, "", 1, {on13_20327, i0_20316, dx_20319}, 2)), Value(function(w2321, "", 2, {c2_20323, x02_20318, SP_20320, Y_20321, K_20315, css11_20324, L2_20325, z_20322, Value(wet__20326)}, 2))}; call(G.runs_1648, undefined, t38926, uint32_t(3)); });
return undefined;
}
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
// function 66621
Value w2517(const Call& c) { (void)c;   const Value K_21686 = c.fn->held_()[0]; const double i_21689 = num(c.fn->held_()[1]); const Value o_21690 = c.fn->held_()[2]; const Value S37_21700 = c.fn->held_()[3]; const Value X_21687 = c.fn->held_()[4]; const Value z_21688 = c.fn->held_()[5];  Value x_21716 = c[0]; Value t41897 = c[1]; if (t41897.undef()) t41897 = Value(object()); Value q2_21717 = t41897; Value t41898 = c[2]; if (t41898.undef()) t41898 = Value(0.0); Value e_21718 = t41898; 
Value lk_21719 = ({ Obj* t41899 = object(2); copyInto(t41899, ({ const Value t41900 = K_21686; ({ const Value t41901[] = {Value(double(i32(num(add(Value((i_21689 * 3.0)), e_21718))) & i32(8191.0)))}; invoke(t41900, NM(323), SITE(26854), t41901, uint32_t(1)); }); })); copyInto(t41899, q2_21717); Value{t41899}; });
if (truthy(get(o_21690, NM(96), SITE(26855)))) { (void)({ const Value t41902 = o_21690; ({ const Value t41903[] = {S37_21700, x_21716, lk_21719, e_21718}; invoke(t41902, NM(96), SITE(26856), t41903, uint32_t(4)); }); });
 } else { (void)({ const Value t41904 = K_21686; ({ const Value t41905[] = {add(X_21687, x_21716), Value((num(z_21688) - num(({ const Value t41906 = get(q2_21717, NM(173), SITE(26857)); truthy(t41906) ? t41906 : Value(0.5); })))), lk_21719}; invoke(t41904, NM(96), SITE(26858), t41905, uint32_t(3)); }); });
 }
return undefined;
}
// mat5 67215
Value f2545(Value q2_21911, Value K_21894, Value z_21901) { 
return ({ const Value t42275 = K_21894; ({ const Value t42276[] = {({ const Value t42277 = K_21894; ({ const Value t42278[] = {({ const Value t42279 = K_21894; ({ const Value t42280[] = {z_21901, ({ const Value t42281 = get(K_21894, NM(190), SITE(27072)); ({ const Value t42282[] = {q2_21911}; invoke(t42281, NM(229), SITE(27073), t42282, uint32_t(1)); }); })}; invoke(t42279, NM(248), SITE(27074), t42280, uint32_t(2)); }); }), get(get(K_21894, NM(190), SITE(27075)), NM(62), SITE(27076)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_21894, NM(190), SITE(27077)), NM(223), SITE(27078)))))))}; invoke(t42277, NM(189), SITE(27079), t42278, uint32_t(3)); }); })}; invoke(t42275, NM(188), SITE(27080), t42276, uint32_t(1)); }); });
}
Value w2545(const Call& c) { (void)c; const Value K_21894 = c.fn->held_()[0]; const Value z_21901 = c.fn->held_()[1]; return Value(f2545(c[0], K_21894, z_21901)); }
// function 70503
Value w2684(const Call& c) { (void)c;   const double X_23124 = num(c.fn->held_()[0]); const Value wide3_23121 = c.fn->held_()[1];  Value q2_23131 = c[0]; 
return Value(((equal(get(q2_23131, NM(9), SITE(28573)), TX(159)) && less(get(q2_23131, NM(74), SITE(28574)), Value(90.0), 0)) && ({ double t44901 = std::fabs(((X_23124 + 11.0) - num(get(q2_23131, NM(81), SITE(28575))))); less(Value(t44901), add(({ const Value t44900 = element(wide3_23121, get(q2_23131, NM(140), SITE(28576))); truthy(t44900) ? t44900 : Value(9.0); }), Value(11.0)), 0); })));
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
// x 83400
Value f2907(double i_25085, Value PX_25068, double i0_25073, double dx_25072, Value z_25062) { 
return ({ const Value t49159[] = {Value(((i0_25073 + i_25085) * dx_25072)), z_25062}; call(PX_25068, undefined, t49159, uint32_t(2)); });
}
// r 83563
Value f2917(double i_25201, Value id_25195) { Globals& G = *now_; 
return ({ const Value t49432[] = {id_25195, Value((7300.0 + i_25201))}; call(G.hash_29, undefined, t49432, uint32_t(2)); });
}
// walkers2 83606
Value f2925(Value K_25235, Value Q_25236, double z_25237, double v_25238, double G14_25239, double share6_25240, double key7_25241, Value o_25242) { Globals& G = *now_; if (missing(o_25242)) o_25242 = Value(object()); 
if (truthy(get(K_25235, NM(1557), SITE(31327)))) {
return undefined;
}
const Value t49500 = K_25235; needObject(t49500); Value time_25243 = get(t49500, NM(94), SITE(31328)); const Value t49502 = listOf(({ const Value t49501[] = {K_25235, Value(z_25237), Value(3.0)}; call(G.span3_2414, undefined, t49501, uint32_t(3)); })); Value x02_25244 = element(t49502, 0.0); Value x12_25245 = element(t49502, 1.0); double off3_25246 = (v_25238 * num(time_25243)); double dir_25247 = Jsign(v_25238);
{ Box* i_25248 = box(Value((std::floor(((num(x02_25244) - off3_25246) / G14_25239)) - 1.0)));
for (bool t49503 = false;; t49503 = true) { if (t49503) { i_25248 = box(i_25248->v); (i_25248->v = Value((num(i_25248->v) + 1.0)));
 } if (!({ Value t49504 = i_25248->v; less(t49504, Value((std::ceil(((num(x12_25245) - off3_25246) / G14_25239)) + 1.0)), 2); })) break;
{
Value r_25249 = Value(function(w2926, "r", 1, {Q_25236, Value(key7_25241), Value(reinterpret_cast<uint64_t>(i_25248), 0)}, 2));
if (less(f2926(Value(0.0), Q_25236, key7_25241, i_25248), Value(share6_25240), 1)) {
continue;
}
double X_25250 = ((num(({ Value t49505 = i_25248->v; add(t49505, Value((0.8 * num(f2926(Value(1.0), Q_25236, key7_25241, i_25248))))); })) * G14_25239) + off3_25246); double end_25251 = ({ double t49510 = (X_25250 - num(({ const Value t49506 = Q_25236; ({ const Value t49507[] = {Value(z_25237)}; invoke(t49506, NM(100), SITE(31329), t49507, uint32_t(1)); }); }))); Jmin(t49510, (num(({ const Value t49508 = Q_25236; ({ const Value t49509[] = {Value(z_25237)}; invoke(t49508, NM(169), SITE(31330), t49509, uint32_t(1)); }); })) - X_25250)); }); Value a2_25252 = ({ const Value t49511[] = {Value(end_25251), Value(8.0), Value(18.0)}; call(G.ease_28, undefined, t49511, uint32_t(3)); });
if (less(a2_25252, Value(0.0), 2)) {
continue;
}
double id_25253 = std::floor((num(f2926(Value(2.0), Q_25236, key7_25241, i_25248)) * 1000000.0)); Value L2_25254 = (truthy(get(o_25242, NM(351), SITE(31332))) ? ({ const Value t49512 = o_25242; ({ const Value t49513[] = {Value(id_25253), r_25249}; invoke(t49512, NM(351), SITE(31331), t49513, uint32_t(2)); }); }) : f2916(Value(id_25253))); double w_25255 = ({ double t49516 = ((({ double t49514 = (num(time_25243) * std::fabs(v_25238)); (t49514 + (40.0 * num(f2926(Value(3.0), Q_25236, key7_25241, i_25248)))); }) / 0.72) * M_PI); (t49516 / num(({ const Value t49515 = get(L2_25254, NM(107), SITE(31333)); truthy(t49515) ? t49515 : Value(1.0); }))); }); Value was_25256 = get(get(K_25235, NM(99), SITE(31334)), NM(151), SITE(31335));
(void)({ Value t49518 = get(K_25235, NM(99), SITE(31336)); ({ const double t49517 = (num(was_25256) * num(a2_25252)); set(t49518, NM(151), Value(t49517), SITE(31337)); t49517; }); });
if (({ Value t49520 = f2926(Value(4.0), Q_25236, key7_25241, i_25248); less(t49520, ({ const Value t49519 = get(o_25242, NM(1566), SITE(31338)); !t49519.none() ? t49519 : Value(0.3); }), 0); })) {
{
Value M6_25258 = (truthy(get(o_25242, NM(351), SITE(31340))) ? ({ const Value t49521 = o_25242; ({ const Value t49522[] = {Value((id_25253 + 7.0)), r_25249}; invoke(t49521, NM(351), SITE(31339), t49522, uint32_t(2)); }); }) : f2916(Value((id_25253 + 7.0))));
(void)({ double t49524 = (X_25250 - (dir_25247 * (0.8 + (0.3 * num(f2926(Value(5.0), Q_25236, key7_25241, i_25248)))))); f2919(K_25235, Value(t49524), Value((z_25237 + 0.35)), ({ Obj* t49523 = object(4); copyInto(t49523, M6_25258); t49523->put(NM(79), Value(((w_25255 / 0.97) + 1.0))); t49523->put(NM(85), Value(dir_25247)); t49523->put(NM(1), Value(id_25253)); Value{t49523}; }), MISSING); });
}
}
(void)f2919(K_25235, Value(X_25250), Value(z_25237), ({ Obj* t49525 = object(5); copyInto(t49525, L2_25254); t49525->put(NM(79), Value(w_25255)); t49525->put(NM(85), Value(dir_25247)); t49525->put(NM(1), Value(id_25253)); t49525->put(NM(304), get(o_25242, NM(304), SITE(31341))); Value{t49525}; }), MISSING);
if (({ Value t49527 = f2926(Value(6.0), Q_25236, key7_25241, i_25248); less(t49527, ({ const Value t49526 = get(o_25242, NM(1567), SITE(31342)); !t49526.none() ? t49526 : Value(0.12); }), 0); })) {
(void)f2921(K_25235, (X_25250 + (dir_25247 * 1.3)), (z_25237 - 0.1), dir_25247, w_25255, f2926(Value(7.0), Q_25236, key7_25241, i_25248));
}
(void)({ const Value t49528 = was_25256; set(get(K_25235, NM(99), SITE(31343)), NM(151), t49528, SITE(31344)); t49528; });
}
} }
return undefined;
}
// Y 84772
Value f3052(Value p_26008, Value K_25977, Value G14_25987) { 
return ({ const Value t51601 = K_25977; ({ const Value t51602[] = {add(G14_25987, element(p_26008, 2.0)), element(p_26008, 1.0)}; invoke(t51601, NM(261), SITE(32547), t51602, uint32_t(2)); }); });
}
// under3 84832
Value f3057(Value K_26052, Value Q_26053, Value far6_26054, Value z_26055, Value z2_26056, Value P14_26057) { Globals& G = *now_; 
{ double i_26058 = 0.0;
for (; ({ double t51609 = i_26058; less(Value(t51609), lengthOf(G.DZ_2453, SITE(32549)), 0); }); (i_26058 = (i_26058 + 1.0))) {
{
Value Z5_26059 = ({ Value t51610 = G.DZ_2453; element(t51610, i_26058); });
if (((less(Z5_26059, z_26055, 3) || less(Z5_26059, z2_26056, 0)) || less(Z5_26059, Value((num(far6_26054) - 90.0)), 1))) {
continue;
}
double u_26060 = (num(Z5_26059) / 1500.0);
(void)({ Value t51612 = add(Z5_26059, Value(24.0)); f2903(K_26052, Q_26053, t51612, ({ const Value t51611[] = {((Jmod(i_26058, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_26058, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P14_26057, undefined, t51611, uint32_t(1)); }), MISSING); });
if ((i_26058 == 4.0)) {
(void)f3061(K_26052, Q_26053, add(Z5_26059, Value(30.0)));
}
if (truthy(Jmod(i_26058, 2.0))) {
(void)f2910(K_26052, Q_26053, add(Z5_26059, Value(18.0)), 0.6);
}
if (less(Z5_26059, Value(200.0), 1)) {
(void)f2894(K_26052, Q_26053, Z5_26059, made(SHAPE(462), {Value((40.0 + (num(Z5_26059) * 0.02))), Value((0.82 - (0.3 * double((i_26058 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_26060)) + 40.0))}), Value(0.12)}));
} else {
(void)f2894(K_26052, Q_26053, Z5_26059, made(SHAPE(467), {(less(Z5_26059, Value(120.0), 1) ? TX(1394) : TX(166)), Value(46.0), Value(0.6), (less(Z5_26059, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t51613 = (num(Z5_26059) - 10.0); f3009(K_26052, Q_26053, t51613, (less(Z5_26059, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_26058 == 5.0)) {
(void)f2911(K_26052, Q_26053, (num(Z5_26059) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// r 85388
Value f3113(double q3_26447, Value w_26420, Value e_26427, Box* i_26439) { Globals& G = *now_; 
return ({ const Value t52268[] = {get(w_26420, NM(72), SITE(33026)), Value((7995.0 + q3_26447)), ({ double t52269 = (num(get(e_26427, NM(86), SITE(33027))) * 64.0); add(Value(t52269), i_26439->v); })}; call(G.hash_29, undefined, t52268, uint32_t(3)); });
}
// function 87963
Value w3223(const Call& c) { (void)c;   const double h4_27253 = num(c.fn->held_()[0]);  Value __27254 = c[0]; Value e_27255 = c[1]; 
return listed({listed({Value((0.8 + (num(e_27255) * 0.12))), Value(((h4_27253 * num(add(e_27255, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_27255) * 0.12))), Value(((h4_27253 * num(add(e_27255, Value(1.0)))) / 9.0))})});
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
// function 89632
Value w3301(const Call& c) { (void)c;     Value v_27952 = c[0]; 
return Value((num(v_27952) * 0.72));
}
// r 89890
Value f3332(double n3_28120, Value s2_28108) { Globals& G = *now_; 
return ({ const Value t56139[] = {s2_28108, Value(n3_28120), Value(41.0)}; call(G.hash_29, undefined, t56139, uint32_t(3)); });
}
// up6 89955
Value f3347(double d_28194, double H5_28139, Value a0_28162, Value b0_28163) { 
return Value(function(w3348, "", 1, {Value(d_28194), Value(H5_28139), a0_28162, b0_28163}, 2));
}
// r 90034
Value f3354(double n3_28260, double s2_28254) { Globals& G = *now_; 
return ({ const Value t56542[] = {Value(s2_28254), Value(n3_28260), Value(71.0)}; call(G.hash_29, undefined, t56542, uint32_t(3)); });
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
// f3 91334
Value f3454(Value q2_29081, Value K_29067, Value o_29071) { 
return ({ const Value t58902 = K_29067; ({ const Value t58903[] = {({ const Value t58904 = K_29067; ({ const Value t58905[] = {({ const Value t58906 = K_29067; ({ const Value t58907[] = {get(o_29071, NM(74), SITE(36544)), ({ const Value t58908 = get(K_29067, NM(190), SITE(36545)); ({ const Value t58909[] = {q2_29081}; invoke(t58908, NM(229), SITE(36546), t58909, uint32_t(1)); }); })}; invoke(t58906, NM(248), SITE(36547), t58907, uint32_t(2)); }); }), get(get(K_29067, NM(190), SITE(36548)), NM(62), SITE(36549)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_29067, NM(190), SITE(36550)), NM(223), SITE(36551)))))))}; invoke(t58904, NM(189), SITE(36552), t58905, uint32_t(3)); }); })}; invoke(t58902, NM(188), SITE(36553), t58903, uint32_t(1)); }); });
}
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
// lo 95501
double f3519(Value p_29564) { 
return ((-num(get(p_29564, NM(1628), SITE(37038)))) - 0.5);
}
Value w3519(const Call& c) { (void)c;  return Value(f3519(c[0])); }
// function 98207
Value w3607(const Call& c) { (void)c;     Value a2_30159 = c[0]; Value b_30160 = c[1]; 
return Value((num(a2_30159) - num(b_30160)));
}
// nor 98283
Value f3630(Value x_30282, double y_30283, double b_30284, Box* ex_30119, Box* eb_30120) { 
Value v_30285 = listed({Value(({ double t61388 = (num(element(ex_30119->v, 0.0)) * num(x_30282)); (t61388 + (num(element(eb_30120->v, 0.0)) * b_30284)); })), Value(y_30283), Value(({ double t61389 = (num(element(ex_30119->v, 1.0)) * num(x_30282)); (t61389 + (num(element(eb_30120->v, 1.0)) * b_30284)); }))}); double g_30286 = num(({ const Value t61392 = ({ const Value t61390 = global(NM(39), SITE(38289)); ({ Arr* t61391 = array(1); spread(t61391, v_30285); const Value t61391r = invoke(t61390, NM(1650), SITE(38290), t61391->a, uint32_t(t61391->n)); keep(t61391); t61391r; }); }); truthy(t61392) ? t61392 : Value(1.0); }));
return ({ const Value t61393 = v_30285; ({ const Value t61394[] = {Value(function(w3631, "", 1, {Value(g_30286)}, 2))}; invoke(t61393, NM(41), SITE(38291), t61394, uint32_t(1)); }); });
}
// uv 98345
Value f3652(Value a2_30360, Value y_30361, Value b_30362, Box* B8_30124, Value s2_30112, Value U2_30102, Value sx_30355, Value c0_30096, Value c1_30097, Value card2_30091, double W6_30100, double T4_30101) { 
double t_30363 = ({ double t61452 = (num(b_30362) - num(B8_30124->v)); Jmod(t61452, (2.0 * num(get(s2_30112, NM(32), SITE(38338))))); });
if (({ double t61453 = t_30363; less(Value(t61453), get(s2_30112, NM(32), SITE(38339)), 1); })) {
(void)(t_30363 = ({ double t61454 = (2.0 * num(get(s2_30112, NM(32), SITE(38340)))); (t61454 - t_30363); }));
}
return f3600(((less(sx_30355, Value(0.0), 1) ? less(get(s2_30112, NM(297), SITE(38343)), c0_30096, 0) : less(get(s2_30112, NM(597), SITE(38344)), c1_30097, 2)) ? Value(({ Value t61455 = get(s2_30112, NM(597), SITE(38341)); (num(t61455) - t_30363); })) : ({ Value t61456 = get(s2_30112, NM(297), SITE(38342)); add(t61456, Value(t_30363)); })), y_30361, card2_30091, W6_30100, T4_30101);
}
Value w3652(const Call& c) { (void)c; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_30112 = c.fn->held_()[1]; const Value U2_30102 = c.fn->held_()[2]; const Value sx_30355 = c.fn->held_()[3]; const Value c0_30096 = c.fn->held_()[4]; const Value c1_30097 = c.fn->held_()[5]; const Value card2_30091 = c.fn->held_()[6]; const double W6_30100 = num(c.fn->held_()[7]); const double T4_30101 = num(c.fn->held_()[8]); return Value(f3652(c[0], c[1], c[2], B8_30124, s2_30112, U2_30102, sx_30355, c0_30096, c1_30097, card2_30091, W6_30100, T4_30101)); }
// e 98846
Value f3731(Value x_30840, Value g_30825, Value P14_30806, Value mid6_30822) { 
return listed({({ Value t62080 = element(g_30825, 0.0); add(t62080, Value(({ Value t62079 = element(get(P14_30806, NM(77), SITE(38893)), 0.0); (num(t62079) * (num(x_30840) - num(mid6_30822))); }))); }), ({ Value t62082 = element(g_30825, 2.0); add(t62082, Value(({ Value t62081 = element(get(P14_30806, NM(77), SITE(38894)), 1.0); (num(t62081) * (num(x_30840) - num(mid6_30822))); }))); })});
}
// tone3 98894
Value w3734(const Call& c) { (void)c;     Value q2_30847 = c[0]; 
return q2_30847;
}
// box10 99646
Value f3787(double X02_31152, Value X12_31153, double o0_31154, Value o1_31155, double y02_31156, double y12_31157, Value c2_31158, double k_31159, Value L2_31085, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { Globals& G = *now_; if (missing(k_31159)) k_31159 = 3.0; 
double s2_31160 = ({ const double t62721 = Jsign(({ double t62720 = (num(add(Value(o0_31154), o1_31155)) / 2.0); (t62720 - G.MID2_3077); })); truthy(t62721) ? t62721 : 1.0; }); double i_31161 = ((s2_31160 > 0.0) ? Jmin(o0_31154, num(o1_31155)) : Jmax(o0_31154, num(o1_31155)));
(void)f3785(X02_31152, Value(X02_31152), o0_31154, o1_31155, Value(y02_31156), Value(y12_31157), f3782(c2_31158, 0.86), k_31159, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
(void)f3785(X02_31152, X12_31153, i_31161, Value(i_31161), Value(y02_31156), Value(y12_31157), f3782(c2_31158, 0.76), k_31159, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
(void)f3786(X02_31152, X12_31153, o0_31154, o1_31155, y12_31157, f3782(c2_31158, 1.05), k_31159, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
if ((y02_31156 > 1.7)) {
(void)f3786(X02_31152, X12_31153, o0_31154, o1_31155, y02_31156, f3782(c2_31158, 0.5), k_31159, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
}
return undefined;
}
// function 101774
Value w3824(const Call& c) { (void)c;   const Value poly2_31417 = c.fn->held_()[0]; const Value v_31419 = c.fn->held_()[1]; const Value a2_31420 = c.fn->held_()[2]; const Value b_31421 = c.fn->held_()[3];  Value q2_31425 = c[0]; Value i_31426 = c[1]; 
Value r_31427 = element(poly2_31417, ({ Value t63064 = add(i_31426, Value(1.0)); Jmod(num(t63064), num(lengthOf(poly2_31417, SITE(39429)))); })); Value s2_31428 = element(v_31419, i_31426); Value t_31429 = element(v_31419, ({ Value t63065 = add(i_31426, Value(1.0)); Jmod(num(t63065), num(lengthOf(poly2_31417, SITE(39430)))); }));
if (less(s2_31428, Value(0.0), 2)) {
(void)({ const Value t63066 = a2_31420; ({ const Value t63067[] = {q2_31425}; invoke(t63066, NM(5), SITE(39431), t63067, uint32_t(1)); }); });
}
if (less(s2_31428, Value(0.0), 3)) {
(void)({ const Value t63068 = b_31421; ({ const Value t63069[] = {q2_31425}; invoke(t63068, NM(5), SITE(39432), t63069, uint32_t(1)); }); });
}
if (((num(s2_31428) * num(t_31429)) < 0.0)) {
{
double k_31430 = (num(s2_31428) / (num(s2_31428) - num(t_31429))); Value m3_31431 = made(SHAPE(572), {({ const Value t63070 = get(q2_31425, NM(571), SITE(39433)); ({ const Value t63071[] = {Value(function(w3825, "", 2, {r_31427, Value(k_31430)}, 2))}; invoke(t63070, NM(41), SITE(39434), t63071, uint32_t(1)); }); }), ({ const Value t63072 = get(q2_31425, NM(86), SITE(39435)); ({ const Value t63073[] = {Value(function(w3826, "", 2, {r_31427, Value(k_31430)}, 2))}; invoke(t63072, NM(41), SITE(39436), t63073, uint32_t(1)); }); })});
(void)({ const Value t63074 = a2_31420; ({ const Value t63075[] = {m3_31431}; invoke(t63074, NM(5), SITE(39437), t63075, uint32_t(1)); }); });
(void)({ const Value t63076 = b_31421; ({ const Value t63077[] = {m3_31431}; invoke(t63076, NM(5), SITE(39438), t63077, uint32_t(1)); }); });
}
}
return undefined;
}
// function 101976
Value w3859(const Call& c) { (void)c;   const Value A3_31666 = c.fn->held_()[0];  Value a2_31667 = c[0]; 
return made(SHAPE(576), {Value((({ Value t63367 = get(a2_31667, NM(0), SITE(39601)); (num(t63367) - num(get(A3_31666, NM(509), SITE(39602)))); }) * 100.0)), Value((num(get(a2_31667, NM(97), SITE(39603))) * 100.0))});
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
// function 131695
Value w4209(const Call& c) { (void)c;   const Value el2_33627 = c.fn->held_()[0]; const Value i_33628 = c.fn->held_()[1]; const Value o_33629 = c.fn->held_()[2];   
return f4207(el2_33627, i_33628, o_33629);
}
// function 139073
Value w4303(const Call& c) { (void)c;     Value x_34085 = c[0]; 
return get(x_34085, NM(606), SITE(42557));
}
// function 139324
Value w4346(const Call& c) { (void)c;     Value n3_34200 = c[0]; Value x_34201 = c[1]; 
return add(n3_34200, get(x_34201, NM(1849), SITE(42850)));
}
// function 141352
Value w4469(const Call& c) { (void)c;   const Value out7_34610 = c.fn->held_()[0];  Value g_34611 = c[0]; Value k_34612 = c[1]; 
return ({ const Value t69986 = out7_34610; ({ const Value t69987[] = {add(TX(3032), k_34612)}; invoke(t69986, NM(5), SITE(44005), t69987, uint32_t(1)); }); });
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
// function 143206
Value w4633(const Call& c) { (void)c;   const Value p2_35205 = c.fn->held_()[0]; const Value s2_35158 = c.fn->held_()[1];  const Value t72137 = listOf(c[0]); Value a2_35206 = element(t72137, 0.0); Value b_35207 = element(t72137, 1.0); Value u_35208 = element(t72137, 2.0); Value v_35209 = element(t72137, 3.0); Value r_35210 = element(t72137, 4.0); Value n3_35211 = c[1]; 
return ({ const Value t72138 = p2_35205; ({ const Value t72139[] = {a2_35206, b_35207, Value(function(w4634, "", 1, {u_35208, v_35209, n3_35211, s2_35158}, 2)), r_35210}; invoke(t72138, NM(404), SITE(46049), t72139, uint32_t(4)); }); });
}
// f3 145417
double f4825(double a2_35894, Value u_35892, double W6_35857) { 
return (truthy(u_35892) ? (W6_35857 - a2_35894) : a2_35894);
}
// function 146335
Value w4905(const Call& c) { (void)c;     Value p3_36100 = c[0]; 
(void)({ const Value t74565 = p3_36100; ({ const Value t74566[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(3785), Value(0.005)}; invoke(t74565, NM(156), SITE(47389), t74566, uint32_t(3)); }); });
(void)({ const Value t74567 = p3_36100; ({ const Value t74568[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(3708)}; invoke(t74567, NM(97), SITE(47390), t74568, uint32_t(5)); }); });
(void)({ const Value t74569 = p3_36100; ({ const Value t74570[] = {TX(4009), Value(0.005), Value(0.01), Value(0.035), TX(4010)}; invoke(t74569, NM(93), SITE(47391), t74570, uint32_t(5)); }); });
(void)({ const Value t74571 = p3_36100; ({ const Value t74572[] = {TX(4011), Value(0.005), Value((-0.032)), Value(0.035), TX(3778)}; invoke(t74571, NM(93), SITE(47392), t74572, uint32_t(5)); }); });
return undefined;
}
// fx 147568
Value w4996(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_36363 = truthy(c.fn->held_()[0]); const Value G14_36354 = c.fn->held_()[1]; const Value d_36352 = c.fn->held_()[2]; const Value t_36362 = c.fn->held_()[3]; const double t1_36357 = num(c.fn->held_()[4]);  Value x_36369 = c[0]; Value V3_36370 = c[1]; Value X__36371 = c[2]; 
if (run9_36363) {
(void)({ const Value t75252[] = {x_36369, V3_36370, G14_36354, get(d_36352, NM(78), SITE(47758)), t_36362, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_4580, undefined, t75252, uint32_t(8)); });
}
if (truthy(({ const Value t75253[] = {t_36362, Value(t1_36357), Value((t1_36357 + 0.5))}; call(G.on6_4565, undefined, t75253, uint32_t(3)); }))) {
(void)({ const Value t75254[] = {x_36369, ({ const Value t75255 = V3_36370; ({ const Value t75256[] = {Value((num(get(G14_36354, NM(507), SITE(47759))) - 0.3))}; invoke(t75255, NM(76), SITE(47760), t75256, uint32_t(1)); }); }), Value(({ Value t75257 = get(V3_36370, NM(33), SITE(47761)); (num(t75257) - (0.06 * num(get(V3_36370, NM(107), SITE(47762))))); })), get(V3_36370, NM(107), SITE(47763)), t_36362, Value(12.0), Value(0.5)}; call(G.sparks2_4384, undefined, t75254, uint32_t(7)); });
}
if (truthy(({ const Value t75258[] = {t_36362, Value((t1_36357 - 0.1)), Value((t1_36357 + 1.2))}; call(G.on6_4565, undefined, t75258, uint32_t(3)); }))) {
{
double u_36372 = (((num(t_36362) - t1_36357) + 0.1) / 1.3);
(void)({ Value t75262 = ({ const Value t75259 = V3_36370; ({ const Value t75260[] = {Value((num(get(G14_36354, NM(507), SITE(47764))) - 0.4))}; invoke(t75259, NM(76), SITE(47765), t75260, uint32_t(1)); }); }); double t75263 = ({ Value t75261 = get(V3_36370, NM(33), SITE(47766)); (num(t75261) - (0.1 * num(get(V3_36370, NM(107), SITE(47767))))); }); double t75264 = ((0.5 + u_36372) * num(get(V3_36370, NM(107), SITE(47768)))); double t75265 = ((0.12 + (0.2 * u_36372)) * num(get(V3_36370, NM(107), SITE(47769)))); f1825(x_36369, t75262, Value(t75263), Value(t75264), Value(t75265), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_36372)))); });
}
}
return undefined;
}
// at 147589
Value w5004(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36383 = c.fn->held_()[0]; const bool v_36384 = truthy(c.fn->held_()[1]); const Value X_36387 = c.fn->held_()[2]; const Value P14_36382 = c.fn->held_()[3]; const double dead2_36386 = num(c.fn->held_()[4]); const Value d_36381 = c.fn->held_()[5];  Value t_36393 = c[0]; 
double dx_36394 = f5001(t_36393); Value m3_36395 = ({ Value t75288 = listed({listed({Value(0.0), get(G14_36383, NM(99), SITE(47789)), TX(48), made(SHAPE(813), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G14_36383, NM(99), SITE(47790))) - 0.1)), TX(48), made(SHAPE(455), {Value(1.0)})}), listed({Value((v_36384 ? 5.7 : 4.9)), add(X_36387, Value(0.2)), (v_36384 ? TX(1091) : TX(969)), made(SHAPE(171), {Value((-1.0))})}), listed({Value(9.4), add(X_36387, Value(0.2)), TX(743), made(SHAPE(171), {Value((-1.0))})})}); f4697(t_36393, TX(2701), t75288, Value(object())); }); Value helper2_36396 = (v_36384 ? null : ({ Value t75289 = listed({listed({Value(0.0), add(get(P14_36382, NM(264), SITE(47791)), Value(0.5)), TX(48)}), listed({Value(4.0), add(get(P14_36382, NM(264), SITE(47792)), Value(0.5)), TX(48)}), listed({Value(7.0), add(get(G14_36383, NM(507), SITE(47793)), Value(0.8)), TX(452)})}); f4697(t_36393, TX(4050), t75289, made(SHAPE(171), {Value((-1.0))})); }));
return made(SHAPE(814), {made(SHAPE(815), {Value(dx_36394), Value(less(t_36393, Value(4.5), 0)), Value((dx_36394 / num(get(get(G14_36383, NM(330), SITE(47794)), NM(97), SITE(47795))))), Value((dx_36394 / num(get(get(G14_36383, NM(330), SITE(47796)), NM(97), SITE(47797))))), Value(0.0), (v_36384 ? ({ const Value t75290[] = {t_36393, Value(5.9), Value(6.6)}; call(G.S19_4564, undefined, t75290, uint32_t(3)); }) : Value(0.0)), Value(!v_36384), Value(true), (v_36384 ? Value(0.0) : f5002(t_36393, dead2_36386)), Value(((!v_36384 || less(t_36393, Value(dead2_36386), 0)) ? (0.012 * std::sin((num(t_36393) * 40.0))) : 0.0))}), ({ const Value t75291 = listed({(truthy(get(m3_36395, NM(896), SITE(47798))) ? null : m3_36395), helper2_36396}); ({ const Value t75292[] = {global(NM(476), SITE(47799))}; invoke(t75291, NM(4), SITE(47800), t75292, uint32_t(1)); }); }), listed({({ const Value t75293[] = {d_36381, G14_36383, (v_36384 ? Value(0.0) : f5002(t_36393, dead2_36386)), Value(dx_36394)}; call(G.ghost_4589, undefined, t75293, uint32_t(4)); }), Value(function(w5005, "", 1, {Value(v_36384), t_36393, Value(dead2_36386), G14_36383, Value(dx_36394)}, 2))}), Value(function(w5006, "fx", 2, {t_36393, Value(v_36384), G14_36383, d_36381, Value(dx_36394), Value(dead2_36386)}, 2)), listed({Value(function(w5007, "", 1, {Value(v_36384), t_36393, G14_36383}, 2))})});
}
// function 147647
Value w5021(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36430 = c.fn->held_()[0]; const Value X_36422 = c.fn->held_()[1];  Value p_36444 = c[0]; 
if (less(t_36430, Value(12.0), 1)) {
(void)({ const Value t75364[] = {p_36444, Value(((num(X_36422) - 0.3) - 0.27)), Value((less(t_36430, Value(14.4), 1) ? 1.12 : 1.32)), t_36430}; call(G.baked_4598, undefined, t75364, uint32_t(4)); });
}
return undefined;
}
// at 147654
Value w5025(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36448 = c.fn->held_()[0]; const Value X_36452 = c.fn->held_()[1]; const Value P14_36447 = c.fn->held_()[2]; const Value d_36446 = c.fn->held_()[3]; const double dies_36450 = num(c.fn->held_()[4]); const Value pitch_36453 = c.fn->held_()[5]; const double len_36451 = num(c.fn->held_()[6]);  Value t_36456 = c[0]; 
double dx_36457 = f5023(t_36456); Value m3_36458 = ({ Value t75370 = listed({listed({Value(0.0), get(G14_36448, NM(99), SITE(47851)), TX(48), made(SHAPE(813), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G14_36448, NM(99), SITE(47852))) - 0.1)), TX(48), made(SHAPE(455), {Value(1.0)})}), listed({Value(6.4), X_36452, TX(969), made(SHAPE(171), {Value((-1.0))})}), listed({Value(9.4), X_36452, TX(773), made(SHAPE(171), {Value((-1.0))})})}); f4697(t_36456, TX(2701), t75370, Value(object())); }); Value h4_36459 = ({ Value t75371 = listed({listed({Value(0.0), add(get(P14_36447, NM(264), SITE(47853)), Value(0.5)), TX(48)}), listed({Value(5.0), add(get(P14_36447, NM(264), SITE(47854)), Value(0.5)), TX(48)}), listed({Value(8.0), add(X_36452, Value(0.8)), TX(900), made(SHAPE(92), {TX(4122)})})}); f4697(t_36456, TX(4050), t75371, made(SHAPE(171), {Value((-1.0))})); });
if (equal(get(h4_36459, NM(84), SITE(47855)), TX(900))) {
{
(void)eraseName(h4_36459, NM(10));
}
}
return made(SHAPE(814), {({ Obj* t75372 = object(8); t75372->put(NM(193), Value(dx_36457)); t75372->put(NM(1072), Value(less(t_36456, Value(4.5), 0))); t75372->put(NM(516), Value((dx_36457 / num(get(get(G14_36448, NM(330), SITE(47856)), NM(97), SITE(47857)))))); t75372->put(NM(445), Value((dx_36457 / num(get(get(G14_36448, NM(330), SITE(47858)), NM(97), SITE(47859)))))); t75372->put(NM(433), Value(0.0)); copyInto(t75372, ({ const Value t75373[] = {d_36446}; call(G.low7_4586, undefined, t75373, uint32_t(1)); })); t75372->put(NM(26), Value(true)); t75372->put(NM(2078), Value((less(t_36456, Value(dies_36450), 0) ? (0.014 * std::sin((num(t_36456) * 60.0))) : 0.0))); Value{t75372}; }), ({ const Value t75374 = listed({(truthy(get(m3_36458, NM(896), SITE(47860))) ? null : m3_36458), h4_36459}); ({ const Value t75375[] = {global(NM(476), SITE(47861))}; invoke(t75374, NM(4), SITE(47862), t75375, uint32_t(1)); }); }), listed({({ const Value t75376[] = {d_36446, G14_36448, pitch_36453, Value(dx_36457), Value(0.0), made(SHAPE(820), {Value((0.9 * (1.0 - num(({ const Value t75377[] = {t_36456, Value(4.0), Value(10.0)}; call(G.S19_4564, undefined, t75377, uint32_t(3)); })))))})}; call(G.ghost_4589, undefined, t75376, uint32_t(6)); })}), Value(function(w5026, "fx", 2, {G14_36448, t_36456, Value(len_36451), Value(dx_36457)}, 2)), listed({Value(function(w5027, "", 1, {h4_36459}, 2))})});
}
// function 147750
Value w5061(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36553 = c.fn->held_()[0]; const Value t_36562 = c.fn->held_()[1];  Value p_36572 = c[0]; 
return ({ const Value t75562[] = {p_36572, Value((num(get(P14_36553, NM(37), SITE(48003))) - 0.3)), add(get(P14_36553, NM(264), SITE(48004)), Value(0.3)), t_36562}; call(G.ridge6_3788, undefined, t75562, uint32_t(4)); });
}
// function 147752
Value w5065(const Call& c) { (void)c;     Value p4_36576 = c[0]; 
return f4141(p4_36576, undefined);
}
// function 147782
Value w5078(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36606 = c[0]; 
(void)({ const Value t75628 = p2_36606; ({ const Value t75629[] = {Value(0.0), Value(0.0), Value(0.1), TX(2428)}; invoke(t75628, NM(80), SITE(48057), t75629, uint32_t(4)); }); });
(void)({ const Value t75630 = p2_36606; ({ const Value t75631[] = {Value(0.0), Value(0.0), Value(0.03), TX(2477), Value(0.0)}; invoke(t75630, NM(80), SITE(48058), t75631, uint32_t(5)); }); });
{ double n3_36607 = 0.0;
for (; (n3_36607 < 5.0); (n3_36607 = (n3_36607 + 1.0))) {
(void)({ const Value t75633 = p2_36606; ({ const Value t75634[] = {listed({listed({Value((std::cos((({ double t75635 = n3_36607; (t75635 * num(G.TAU71_4562)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t75636 = n3_36607; (t75636 * num(G.TAU71_4562)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t75637 = n3_36607; (t75637 * num(G.TAU71_4562)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t75638 = n3_36607; (t75638 * num(G.TAU71_4562)); }) / 5.0)) * 0.085))})}), TX(2404), Value(0.012)}; invoke(t75633, NM(156), SITE(48059), t75634, uint32_t(3)); }); });
} }
return undefined;
}
// at 148392
Value w5209(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37115 = c.fn->held_()[0]; const double mx_37120 = num(c.fn->held_()[1]); const Value X_37118 = c.fn->held_()[2]; const double y_37119 = num(c.fn->held_()[3]);  Value t_37121 = c[0]; 
Value m3_37122 = ({ Value t76566 = get(c2_37115, NM(877), SITE(48615)); Value t76567 = listed({listed({Value(0.0), Value(mx_37120), TX(1996)}), listed({Value(3.4), Value(mx_37120), TX(1996)})}); f4697(t_37121, t76566, t76567, made(SHAPE(171), {Value(1.0)})); }); Value a2_37123 = add(X_37118, Value((0.085 * std::cos(({ double t76568 = ((num(t_37121) - num(element(G.RUB_4633, 0.0))) * M_PI); (t76568 / num(element(G.RUB_4633, 1.0))); }))))); bool w_37124 = less(t_37121, Value(3.3), 0);
if (w_37124) {
(void)f4698(m3_37122, Value((num(a2_37123) - 0.02)), Value(y_37119), undefined);
} else {
(void)f4698(m3_37122, Value((num(X_37118) - 0.12)), Value((y_37119 + 0.18)), undefined);
}
return made(SHAPE(879), {Value(object()), listed({m3_37122}), listed({Value(function(w5210, "", 1, {X_37118, Value(y_37119), t_37121, Value(w_37124), a2_37123}, 2))})});
}
// swap2 148447
Value f5218(Value c2_37153) { Globals& G = *now_; 
const Value t76622 = c2_37153; needObject(t76622); Value G14_37154 = get(t76622, NM(398), SITE(48652)); Value i1_37155 = ({ const Value t76623 = get(c2_37153, NM(2057), SITE(48653)); !t76623.none() ? t76623 : get(G14_37154, NM(78), SITE(48654)); }); Value i2_37156 = ({ const Value t76624 = get(c2_37153, NM(2058), SITE(48655)); !t76624.none() ? t76624 : get(G14_37154, NM(78), SITE(48656)); }); Value H1_37157 = element(({ const Value t76625[] = {i1_37155}; call(G.engineSize_3728, undefined, t76625, uint32_t(1)); }), 1.0); double y02_37158 = (equal(get(G14_37154, NM(9), SITE(48657)), TX(1268)) ? 0.7 : 0.24); Value clear_37159 = add(get(G14_37154, NM(2040), SITE(48658)), Value(0.12)); Value d_37160 = ({ const Value t76626[] = {G14_37154}; call(G.side6_4629, undefined, t76626, uint32_t(1)); }); Value H22_37161 = element(({ const Value t76627[] = {i2_37156}; call(G.engineSize_3728, undefined, t76627, uint32_t(1)); }), 1.0); Value far6_37162 = (less(d_37160, Value(0.0), 1) ? get(G14_37154, NM(507), SITE(48659)) : get(G14_37154, NM(509), SITE(48660)));
if (truthy(({ const Value t76628 = get(G14_37154, NM(2027), SITE(48661)); !truthy(t76628) ? t76628 : Value(!equal(get(G14_37154, NM(9), SITE(48662)), TX(1268))); }))) {
return f5223(c2_37153, i1_37155, i2_37156);
}
Value near11_37163 = listed({({ Value t76629 = get(G14_37154, NM(1805), SITE(48663)); add(t76629, Value((num(d_37160) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_37164 = listed({get(G14_37154, NM(99), SITE(48664)), Value(1.2), Value(1.08)});
return made(SHAPE(779), {TX(2562), listed({Value(3.75), Value(8.7)}), Value(function(w5219, "view", 1, {near11_37163, all6_37164}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_37153, NM(877), SITE(48665)), TX(2562)}), listed({Value(8.7), get(c2_37153, NM(877), SITE(48666)), TX(2570)}), listed({Value(11.3), get(c2_37153, NM(877), SITE(48667)), TX(3794)})}), ({ Arr* t76630 = array(8); t76630->push(listed({Value(0.34), TX(4225), Value((-4.0))})); spread(t76630, ({ const Value t76631[] = {({ const Value t76632[] = {Value(0.2), Value(2.1)}; call(G.strokes_4401, undefined, t76632, uint32_t(2)); }), TX(190)}; call(G.cue_4404, undefined, t76631, uint32_t(2)); })); t76630->push(listed({Value(2.36), TX(3649), Value(0.0), Value(0.5), Value(3.74)})); t76630->push(listed({Value(3.75), TX(3649), Value(0.0), Value(0.5), Value(5.24)})); spread(t76630, ({ const Value t76633[] = {({ const Value t76634[] = {Value(5.4), Value(7.0)}; call(G.strokes_4401, undefined, t76634, uint32_t(2)); }), TX(190)}; call(G.cue_4404, undefined, t76633, uint32_t(2)); })); t76630->push(listed({Value(7.0), TX(4225), Value((-7.0))})); t76630->push(listed({Value(7.46), TX(3649), Value(0.0), Value(0.5), Value(8.7)})); t76630->push(listed({Value(11.4), TX(772)})); Value{t76630}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5221, "at", 1, {Value(y02_37158), clear_37159, c2_37153, G14_37154, H1_37157, H22_37161, d_37160, far6_37162, i1_37155, i2_37156}, 0))});
}
Value w5218(const Call& c) { (void)c;  return Value(f5218(c[0])); }
// function 148506
Value w5233(const Call& c) { (void)c;     Value q2_37221 = c[0]; 
return Value(less(element(q2_37221, 0.0), Value(4.0), 0));
}
// describe 156086
Value f5362(Value i_37778, Value mode_37779) { Globals& G = *now_; 
Value c2_37780 = element(G.cars5_4944, i_37778); Value v_37781 = element(c2_37780, (equal(mode_37779, TX(15)) ? TX(15) : TX(4344))); Value t_37782 = ({ const Value t77737[] = {i_37778}; call(G.tuneOf_4970, undefined, t77737, uint32_t(1)); }); Value tuned_37783 = ({ const Value t77738[] = {i_37778}; call(G.curveOf_4971, undefined, t77738, uint32_t(1)); }); Value d_37784 = ({ const Value t77739 = tuned_37783; truthy(t77739) ? t77739 : get(c2_37780, NM(1812), SITE(49485)); }); double grow3_37785 = ({ Value t77740 = (equal(get(v_37781, NM(1884), SITE(49487)), TX(2798)) ? Value(1.0) : get(t_37782, NM(1803), SITE(49486))); (num(t77740) * num(add(Value(1.0), get(t_37782, NM(1918), SITE(49488))))); });
Value ratio_37786 = ({ const Value t77741 = get(v_37781, NM(1750), SITE(49489)); ({ const Value t77742[] = {Value(function(w5363, "", 2, {t_37782}, 2))}; invoke(t77741, NM(41), SITE(49490), t77742, uint32_t(1)); }); }); double kw_37787 = num(({ const Value t77743 = global(NM(39), SITE(49491)); ({ Arr* t77744 = array(1); spread(t77744, ({ const Value t77745 = get(d_37784, NM(28), SITE(49492)); ({ const Value t77746[] = {Value(function(w5364, "", 2, {d_37784}, 2))}; invoke(t77745, NM(41), SITE(49493), t77746, uint32_t(1)); }); })); const Value t77744r = invoke(t77743, NM(252), SITE(49494), t77744->a, uint32_t(t77744->n)); keep(t77744); t77744r; }); })); double nm_37788 = num(({ const Value t77747 = global(NM(39), SITE(49495)); ({ Arr* t77748 = array(1); spread(t77748, get(d_37784, NM(29), SITE(49496))); const Value t77748r = invoke(t77747, NM(252), SITE(49497), t77748->a, uint32_t(t77748->n)); keep(t77748); t77748r; }); }));
return ({ Obj* t77749 = object(15); t77749->put(NM(78), i_37778); copyInto(t77749, v_37781); t77749->put(NM(18), (truthy(get(G.S36_4966, NM(2158), SITE(49502))) ? ({ const Value t77750 = get(get(get(G.S36_4966, NM(2158), SITE(49498)), NM(898), SITE(49499)), NM(18), SITE(49500)); truthy(t77750) ? t77750 : get(v_37781, NM(18), SITE(49501)); }) : ({ const Value t77751[] = {c2_37780}; call(G.called_3940, undefined, t77751, uint32_t(1)); }))); t77749->put(NM(1414), Value(equal(mode_37779, TX(2058)))); t77749->put(NM(1983), t_37782); t77749->put(NM(1750), ratio_37786); t77749->put(NM(2159), ({ Value t77752 = get(v_37781, NM(1749), SITE(49503)); f16(d_37784, ratio_37786, t77752, get(t_37782, NM(2160), SITE(49504))); })); t77749->put(NM(2161), Value((({ double t77753 = (kw_37787 * num(add(Value(1.0), get(t_37782, NM(1918), SITE(49505))))); Jmax(t77753, num(get(c2_37780, NM(1741), SITE(49506)))); }) * 1.2))); t77749->put(NM(2162), Value((({ double t77754 = (nm_37788 * num(add(Value(1.0), get(t_37782, NM(1918), SITE(49507))))); Jmax(t77754, num(get(c2_37780, NM(29), SITE(49508)))); }) * 1.2))); t77749->put(NM(2163), Value(((num(({ const Value t77755 = global(NM(39), SITE(49509)); ({ Arr* t77756 = array(1); spread(t77756, get(get(c2_37780, NM(1812), SITE(49510)), NM(2164), SITE(49511))); const Value t77756r = invoke(t77755, NM(252), SITE(49512), t77756->a, uint32_t(t77756->n)); keep(t77756); t77756r; }); })) * 1.5) * grow3_37785))); t77749->put(NM(2165), Value((equal(mode_37779, TX(15)) ? (num(get(({ Value t77757 = get(c2_37780, NM(1300), SITE(49513)); element(t77757, get(G.S36_4966, NM(1300), SITE(49514))); }), NM(1871), SITE(49515))) * 1.25) : Jmax(60.0, (num(get(v_37781, NM(2166), SITE(49516))) * 1.05))))); t77749->put(NM(1812), get(c2_37780, NM(1812), SITE(49517))); t77749->put(NM(2167), tuned_37783); t77749->put(NM(1938), ({ const Value t77758[] = {v_37781}; call(G.tankOf_112, undefined, t77758, uint32_t(1)); })); t77749->put(NM(1405), ({ const Value t77759[] = {i_37778}; call(G.track2_4967, undefined, t77759, uint32_t(1)); })); Value{t77749}; });
}
Value w5362(const Call& c) { (void)c;  return Value(f5362(c[0], c[1])); }
// now 280
Value w5493(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t79676 = get(G.TICK_13, NM(93), SITE(51655)); !t79676.none() ? t79676 : ({ const Value t79675 = global(NM(997), SITE(51656)); invoke(t79675, NM(907), SITE(51657), nullptr, uint32_t(0)); }); });
}
// live 2416
Value w5728(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value num22_39119 = c.fn->held_()[4]; const Value DIN3_39122 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_39332 = c[0]; Value S37_39333 = c[1]; Value D9_39334 = c[2]; Value v_39335 = c[3]; 
Value t_39336 = get(v_39335, NM(93), SITE(53824)); Value R3_39337 = TX(4951);
(void)({ const Value t82354 = p_39332; ({ const Value t82355[] = {element(get(self, NM(76), SITE(53825)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t82356[] = {t_39336, D9_39334}; call(fuel2_39116, undefined, t82356, uint32_t(2)); }), R3_39337}; invoke(t82354, NM(2436), SITE(53826), t82355, uint32_t(7)); }); });
(void)({ const Value t82357 = p_39332; ({ const Value t82358[] = {element(get(self, NM(76), SITE(53827)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t82359[] = {t_39336}; call(water5_39115, undefined, t82359, uint32_t(1)); }), R3_39337}; invoke(t82357, NM(2436), SITE(53828), t82358, uint32_t(7)); }); });
Value a2_39338 = ({ const Value t82360[] = {Value((218.0 - (76.0 * num(({ const Value t82361[] = {Value(((num(({ const Value t82362 = get(t_39336, NM(2179), SITE(53829)); !t82362.none() ? t82362 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp50_39112, undefined, t82361, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82360, uint32_t(1)); }); double c2_39339 = std::cos(num(a2_39338)); double s2_39340 = std::sin(num(a2_39338));
(void)({ const Value t82363 = p_39332; ({ const Value t82364[] = {R3_39337, Value(2.4), Value((60.0 + (c2_39339 * 55.0))), Value(((-14.0) + (s2_39340 * 55.0))), Value((60.0 + (c2_39339 * 42.0))), Value(((-14.0) + (s2_39340 * 42.0)))}; invoke(t82363, NM(195), SITE(53830), t82364, uint32_t(6)); }); });
(void)({ const Value t82365[] = {p_39332, get(v_39335, NM(867), SITE(53831)), Value((-60.0)), Value(17.5), Value(17.0), TX(4939), Value(48.0)}; call(num22_39119, undefined, t82365, uint32_t(7)); });
(void)({ const Value t82366 = p_39332; ({ const Value t82367[] = {get(v_39335, NM(57), SITE(53832)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t82368 = v_39335; ({ const Value t82369[] = {TX(4939), TX(4952)}; invoke(t82368, NM(196), SITE(53833), t82369, uint32_t(2)); }); }), ({ Obj* t82370 = object(2); copyInto(t82370, DIN3_39122); t82370->put(NM(2400), Value(18.0)); Value{t82370}; })}; invoke(t82366, NM(2430), SITE(53834), t82367, uint32_t(6)); }); });
(void)({ const Value t82371 = p_39332; ({ const Value t82372[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(4849), ({ const Value t82373 = get(v_39335, NM(171), SITE(53835)); !truthy(t82373) ? t82373 : Value(!truthy(get(t_39336, NM(2178), SITE(53836)))); }), TX(4850)}; invoke(t82371, NM(217), SITE(53837), t82372, uint32_t(6)); }); });
for (Walk t82374(listed({listed({Value((-60.0)), ({ const Value t82376[] = {Value(((-128.0) + (256.0 * num(f5698(v_39335, f5694(D9_39334), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82376, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t82377 = p_39332; ({ const Value t82378[] = {S37_39333, get(v_39335, NM(28), SITE(53838))}; invoke(t82377, NM(1353), SITE(53839), t82378, uint32_t(2)); }); })})})); t82374.next();) { const Value t82375 = listOf(t82374.now()); Value x_39341 = element(t82375, 0.0); Value w_39342 = element(t82375, 1.0);
{
(void)({ const Value t82379 = p_39332; ({ const Value t82380[] = {x_39341, Value((-14.0)), w_39342, TX(915), Value(52.0), Value(3.0), R3_39337, Value(0.0)}; invoke(t82379, NM(522), SITE(53840), t82380, uint32_t(8)); }); });
(void)({ const Value t82381 = p_39332; ({ const Value t82382[] = {x_39341, Value((-14.0)), Value(10.5), TX(4953)}; invoke(t82381, NM(207), SITE(53841), t82382, uint32_t(4)); }); });
(void)({ const Value t82383 = p_39332; ({ const Value t82384[] = {x_39341, Value((-14.0)), Value(10.5), Value(1.0), TX(4954)}; invoke(t82383, NM(306), SITE(53842), t82384, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2878
Value w5758(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value SANS3_39123 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_39564 = c[0]; Value S37_39565 = c[1]; Value D9_39566 = c[2]; Value v_39567 = c[3]; 
Value t_39568 = get(v_39567, NM(93), SITE(54194)); Value N8_39569 = TX(5090); Value hub2_39570 = TX(5091);
(void)({ const Value t82994 = listed({({ const Value t82992[] = {t_39568}; call(water5_39115, undefined, t82992, uint32_t(1)); }), ({ const Value t82993[] = {t_39568, D9_39566}; call(fuel2_39116, undefined, t82993, uint32_t(2)); })}); ({ const Value t82995[] = {Value(function(w5759, "", 2, {p_39564, clk2_39110, clamp50_39112, N8_39569, hub2_39570, self}, 2))}; invoke(t82994, NM(12), SITE(54195), t82995, uint32_t(1)); }); });
(void)({ const Value t83001 = listed({listed({TX(5092), ({ const Value t82996 = get(v_39567, NM(171), SITE(54196)); !truthy(t82996) ? t82996 : Value(!truthy(get(t_39568, NM(2178), SITE(54197)))); })}), listed({TX(5092), ({ const Value t82999 = ({ const Value t82997 = get(v_39567, NM(171), SITE(54198)); !truthy(t82997) ? t82997 : get(t_39568, NM(2178), SITE(54199)); }); !truthy(t82999) ? t82999 : Value(less(({ const Value t82998 = get(t_39568, NM(2419), SITE(54200)); truthy(t82998) ? t82998 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83000 = get(v_39567, NM(171), SITE(54201)); !truthy(t83000) ? t83000 : Value(!!truthy(get(t_39568, NM(2445), SITE(54202)))); })}), listed({TX(5092), Value(!!truthy(get(t_39568, NM(522), SITE(54203))))})}); ({ const Value t83002[] = {Value(function(w5760, "", 2, {p_39564}, 2))}; invoke(t83001, NM(12), SITE(54204), t83002, uint32_t(1)); }); });
(void)f5693(p_39564, get(v_39567, NM(867), SITE(54205)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t83003 = p_39564; ({ const Value t83004[] = {get(v_39567, NM(57), SITE(54206)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t83005 = v_39567; ({ const Value t83006[] = {TX(5080), TX(5093)}; invoke(t83005, NM(196), SITE(54207), t83006, uint32_t(2)); }); }), ({ Obj* t83007 = object(2); copyInto(t83007, SANS3_39123); t83007->put(NM(2400), Value(14.0)); Value{t83007}; })}; invoke(t83003, NM(2430), SITE(54208), t83004, uint32_t(6)); }); });
for (Walk t83008(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t83010 = p_39564; ({ const Value t83011[] = {S37_39565, get(v_39567, NM(28), SITE(54209))}; invoke(t83010, NM(1353), SITE(54210), t83011, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t83012[] = {Value(((-126.0) + (252.0 * num(f5698(v_39567, f5694(D9_39566), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83012, uint32_t(1)); })})})); t83008.next();) { const Value t83009 = listOf(t83008.now()); Value X_39578 = element(t83009, 0.0); Value y_39579 = element(t83009, 1.0); Value L2_39580 = element(t83009, 2.0); Value w_39581 = element(t83009, 3.0);
{
(void)({ const Value t83013 = p_39564; ({ const Value t83014[] = {X_39578, y_39579, w_39581, TX(4797), L2_39580, Value(4.0), N8_39569, Value(6.0)}; invoke(t83013, NM(522), SITE(54211), t83014, uint32_t(8)); }); });
(void)({ const Value t83015 = p_39564; ({ const Value t83016[] = {X_39578, y_39579, Value(11.0), hub2_39570}; invoke(t83015, NM(207), SITE(54212), t83016, uint32_t(4)); }); });
(void)({ const Value t83017 = p_39564; ({ const Value t83018[] = {X_39578, y_39579, Value(11.0), Value(0.9), TX(4243)}; invoke(t83017, NM(306), SITE(54213), t83018, uint32_t(5)); }); });
}
}
return undefined;
}
// num2 5162
Value w5933(const Call& c) { (void)c;     Value p_40774 = c[0]; Value s2_40775 = c[1]; Value x_40776 = c[2]; Value y_40777 = c[3]; Value h4_40778 = c[4]; Value c2_40779 = c[5]; Value t85571 = c[6]; if (t85571.undef()) t85571 = Value(0.0); Value fit3_40780 = t85571; Value t85572 = c[7]; if (t85572.undef()) t85572 = Value(object()); Value o_40781 = t85572; 
return ({ const Value t85573 = p_40774; ({ const Value t85574[] = {Value(toStr(s2_40775)), x_40776, y_40777, h4_40778, c2_40779, ({ Obj* t85575 = object(3); t85575->put(NM(32), Value(600.0)); t85575->put(NM(2400), fit3_40780); copyInto(t85575, o_40781); Value{t85575}; })}; invoke(t85573, NM(60), SITE(55756), t85574, uint32_t(6)); }); });
}
// cell 6517
Value w6041(const Call& c) { (void)c; Value self = c.self;    Value p_41340 = c[0]; Value f3_41341 = c[1]; Value c2_41342 = c[2]; 
(void)({ const Value t87602 = p_41340; ({ const Value t87603[] = {Value((num(({ const Value t87604 = self; ({ const Value t87605[] = {f3_41341}; invoke(t87604, NM(76), SITE(57010), t87605, uint32_t(1)); }); })) - 2.3)), ({ const Value t87606 = self; ({ const Value t87607[] = {f3_41341}; invoke(t87606, NM(798), SITE(57011), t87607, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t87608 = self; ({ const Value t87609[] = {f3_41341}; invoke(t87608, NM(798), SITE(57012), t87609, uint32_t(1)); }); })))), c2_41342}; invoke(t87602, NM(227), SITE(57013), t87603, uint32_t(5)); }); });
return undefined;
}
// function 6618
Value w6056(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41397 = c.fn->held_()[0]; const Value S37_41398 = c.fn->held_()[1];  Value i_41402 = c[0]; Value f3_41403 = c[1]; 
return ({ const Value t87759 = self; ({ const Value t87760[] = {p_41397, f3_41403, (({ double t87761 = (num(f3_41403) * num(get(S37_41398, NM(252), SITE(57116)))); less(Value(t87761), get(S37_41398, NM(1067), SITE(57117)), 3); }) ? TX(5841) : TX(5842))}; invoke(t87759, NM(1564), SITE(57118), t87760, uint32_t(3)); }); });
}
// live 6689
Value w6069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41439 = c[0]; Value S37_41440 = c[1]; Value D9_41441 = c[2]; Value v_41442 = c[3]; 
(void)({ const Value t87846[] = {Value(36.0), Value(function(w6070, "", 2, {v_41442, S37_41440, p_41439, self}, 2))}; call(G.rowOf_198, undefined, t87846, uint32_t(2)); });
(void)({ const Value t87847 = p_41439; ({ const Value t87848[] = {get(v_41442, NM(867), SITE(57178)), Value(88.0), Value((-46.0)), Value(44.0), TX(5855), TX(5856), made(SHAPE(1025), {Value(3.0), Value(84.0)})}; invoke(t87847, NM(2438), SITE(57179), t87848, uint32_t(7)); }); });
(void)({ const Value t87849 = p_41439; ({ const Value t87850[] = {get(v_41442, NM(2439), SITE(57180)), Value(90.0), Value((-10.0)), Value(9.6), TX(5857)}; invoke(t87849, NM(60), SITE(57181), t87850, uint32_t(5)); }); });
(void)({ const Value t87851 = p_41439; ({ const Value t87852[] = {get(v_41442, NM(57), SITE(57182)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t87853 = v_41442; ({ const Value t87854[] = {TX(5858), TX(5859)}; invoke(t87853, NM(196), SITE(57183), t87854, uint32_t(2)); }); }), TX(5854), made(SHAPE(1024), {Value(40.0)})}; invoke(t87851, NM(2438), SITE(57184), t87852, uint32_t(7)); }); });
return undefined;
}
// stroke 8741
Value w6178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_41944 = c[0]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
if (equal(q2_41944, ({ 0.0; undefined; }))) { (void)({ const Value t88971 = get(G.P_274, NM(136), SITE(58049)); ({ const Value t88972[] = {self}; invoke(t88971, NM(272), SITE(58050), t88972, uint32_t(1)); }); });
 } else { (void)({ const Value t88973 = get(G.P_274, NM(136), SITE(58051)); ({ const Value t88974[] = {self, q2_41944}; invoke(t88973, NM(272), SITE(58052), t88974, uint32_t(2)); }); });
 }
return undefined;
}
// area 9356
Value w6226(const Call& c) { (void)c;   const Value c2_42113 = c.fn->held_()[0]; const Value X_42114 = c.fn->held_()[1]; const Value Y_42115 = c.fn->held_()[2]; const Value ink_42111 = c.fn->held_()[3]; const Value x_42108 = c.fn->held_()[4]; const Value m3_42110 = c.fn->held_()[5]; const Value dir_42112 = c.fn->held_()[6]; const Value y_42109 = c.fn->held_()[7];  Value l_42118 = c[0]; Value f3_42119 = c[1]; Value t89281 = c[2]; if (t89281.undef()) t89281 = Value(true); Value s2_42120 = t89281; 
(void)({ const Value t89282 = c2_42113; invoke(t89282, NM(132), SITE(58349), nullptr, uint32_t(0)); });
(void)({ const Value t89283 = l_42118; ({ const Value t89284[] = {Value(function(w6227, "", 2, {c2_42113, X_42114, Y_42115, x_42108, m3_42110, dir_42112, y_42109}, 2))}; invoke(t89283, NM(12), SITE(58350), t89284, uint32_t(1)); }); });
(void)({ const Value t89285 = c2_42113; invoke(t89285, NM(137), SITE(58351), nullptr, uint32_t(0)); });
for (Walk t89286((truthy(({ const Value t89287 = global(NM(126), SITE(58352)); ({ const Value t89288[] = {f3_42119}; invoke(t89287, NM(1505), SITE(58353), t89288, uint32_t(1)); }); })) ? f3_42119 : listed({f3_42119}))); t89286.next();) { Value q2_42124 = t89286.now();
{
(void)({ const Value t89289 = q2_42124; set(c2_42113, NM(49), t89289, SITE(58354)); t89289; });
(void)({ const Value t89290 = c2_42113; invoke(t89290, NM(134), SITE(58355), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_42120)) {
{
(void)({ const Value t89291 = ink_42111; set(c2_42113, NM(131), t89291, SITE(58356)); t89291; });
(void)({ const Value t89292 = c2_42113; invoke(t89292, NM(136), SITE(58357), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mirror2 9677
Value w6248(const Call& c) { Globals& G = *now_; (void)c;     Value K_42332 = c[0]; Value a2_42333 = c[1]; Value b_42334 = c[2]; Value y_42335 = c[3]; Value h4_42336 = c[4]; 
return ({ const Value t89942[] = {K_42332, Value(Jmin(num(a2_42333), num(b_42334))), Value(Jmax(num(a2_42333), num(b_42334))), y_42335, Value(Jmax(1.0, num(h4_42336))), Value(Jmax(1.0, (num(h4_42336) / 5.0)))}; call(G.mirrorPx_272, undefined, t89942, uint32_t(6)); });
}
// r 10553
Value w6336(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_42773 = c.fn->held_()[0]; Box* e_42774 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_42777 = c[0]; 
return ({ const Value t90984[] = {sd_42773, e_42774->v, add(q2_42777, Value(50.0))}; call(G.hash_29, undefined, t90984, uint32_t(3)); });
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
// marshchurch 13212
Value w6502(const Call& c) { Globals& G = *now_; (void)c;     Value K_44059 = c[0]; Value i_44060 = c[1]; Value T4_44061 = c[2]; 
Value P14_44062 = f89(K_44059, T4_44061, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t94729 = T4_44061; ({ const Value t94730[] = {Value(1.0)}; invoke(t94729, NM(97), SITE(62051), t94730, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_44063 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t94731 = P14_44062; ({ const Value t94732[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_266, Value(0.0)}; invoke(t94731, NM(123), SITE(62052), t94732, uint32_t(8)); }); });
(void)({ const Value t94733 = P14_44062; ({ const Value t94734[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_44060, NM(72), SITE(62053)), made(SHAPE(1145), {Value(1.0), white2_44063})}; invoke(t94733, NM(214), SITE(62054), t94734, uint32_t(10)); }); });
(void)({ const Value t94735 = P14_44062; ({ const Value t94736[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t94735, NM(204), SITE(62055), t94736, uint32_t(5)); }); });
Value l_44064 = Value(array());
{ double e_44065 = 1.0;
for (; (e_44065 < 8.0); (e_44065 = (e_44065 + 1.0))) {
(void)({ const Value t94738 = l_44064; ({ const Value t94739[] = {listed({listed({Value(((-13.0) + e_44065)), Value(0.0)}), listed({Value(((-13.0) + e_44065)), Value(11.0)})})}; invoke(t94738, NM(5), SITE(62056), t94739, uint32_t(1)); }); });
} }
(void)({ const Value t94740 = P14_44062; ({ const Value t94741[] = {l_44064, get(P14_44062, NM(196), SITE(62057)), Value(0.5)}; invoke(t94740, NM(205), SITE(62058), t94741, uint32_t(3)); }); });
(void)({ const Value t94742 = P14_44062; ({ const Value t94743[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t94744 = P14_44062; ({ const Value t94745[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t94744, NM(209), SITE(62059), t94745, uint32_t(1)); }); })}; invoke(t94742, NM(203), SITE(62060), t94743, uint32_t(2)); }); });
(void)({ const Value t94746 = P14_44062; ({ const Value t94747[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P14_44062, NM(196), SITE(62061)), Value(0.9)}; invoke(t94746, NM(205), SITE(62062), t94747, uint32_t(3)); }); });
(void)({ const Value t94748 = P14_44062; ({ const Value t94749[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_44063, Value(false)}; invoke(t94748, NM(207), SITE(62063), t94749, uint32_t(5)); }); });
(void)({ const Value t94750 = P14_44062; ({ const Value t94751[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t94750, NM(212), SITE(62064), t94751, uint32_t(3)); }); });
(void)({ const Value t94752 = P14_44062; ({ const Value t94753[] = {Value(30.0), Value(0.0), Value(14.0), TX(70), Value(1.0)}; invoke(t94752, NM(221), SITE(62065), t94753, uint32_t(5)); }); });
(void)({ const Value t94754 = P14_44062; ({ const Value t94755[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(70), Value(3.0)}; invoke(t94754, NM(221), SITE(62066), t94755, uint32_t(5)); }); });
return undefined;
}
// function 13474
Value w6520(const Call& c) { (void)c;   const double W6_44208 = num(c.fn->held_()[0]);  Value __44212 = c[0]; Value q2_44213 = c[1]; 
return listed({listed({Value(((-W6_44208) + ((num(q2_44213) * W6_44208) / 16.0))), Value(0.7)}), listed({Value((((-W6_44208) + 0.8) + ((num(q2_44213) * W6_44208) / 16.0))), Value(2.7)})});
}
// bastion 13481
Value w6521(const Call& c) { Globals& G = *now_; (void)c;     Value K_44214 = c[0]; Value i_44215 = c[1]; Value T4_44216 = c[2]; 
Value P14_44217 = f89(K_44214, T4_44216, made(SHAPE(1148), {Value((num(({ const Value t95236 = K_44214; ({ const Value t95237[] = {Value(0.9), get(T4_44216, NM(191), SITE(62352))}; invoke(t95236, NM(349), SITE(62353), t95237, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t95238 = T4_44216; ({ const Value t95239[] = {Value(1.0)}; invoke(t95238, NM(97), SITE(62354), t95239, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock2_44218 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f6522((-62.0), 26.0, 66.0, 3.0, P14_44217, rock2_44218, K_44214);
(void)f6522(54.0, 24.0, 58.0, 4.0, P14_44217, rock2_44218, K_44214);
(void)f6522(84.0, 18.0, 38.0, 6.0, P14_44217, rock2_44218, K_44214);
(void)({ const Value t95240 = P14_44217; ({ const Value t95241[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t95240, NM(204), SITE(62355), t95241, uint32_t(5)); }); });
{ double e_44231 = 0.0;
for (; (e_44231 < 6.0); (e_44231 = (e_44231 + 1.0))) {
{
double a2_44232 = ((-40.0) + (e_44231 * 13.4));
(void)({ const Value t95243 = P14_44217; ({ const Value t95244[] = {listed({listed({Value(a2_44232), Value(32.0)}), listed({Value(a2_44232), Value(35.0)}), listed({Value((a2_44232 + 2.0)), Value(38.6)}), listed({Value((a2_44232 + 4.5)), Value(39.6)}), listed({Value((a2_44232 + 7.0)), Value(38.6)}), listed({Value((a2_44232 + 9.0)), Value(35.0)}), listed({Value((a2_44232 + 9.0)), Value(32.0)})}), ({ const Value t95245 = K_44214; ({ const Value t95246[] = {({ const Value t95247 = K_44214; ({ const Value t95248[] = {({ const Value t95249 = K_44214; ({ const Value t95250[] = {get(i_44215, NM(74), SITE(62356))}; invoke(t95249, NM(248), SITE(62357), t95250, uint32_t(1)); }); }), get(get(K_44214, NM(190), SITE(62358)), NM(62), SITE(62359)), Value(0.55)}; invoke(t95247, NM(189), SITE(62360), t95248, uint32_t(3)); }); })}; invoke(t95245, NM(188), SITE(62361), t95246, uint32_t(1)); }); }), Value(false)}; invoke(t95243, NM(203), SITE(62362), t95244, uint32_t(3)); }); });
(void)({ const Value t95251 = P14_44217; ({ const Value t95252[] = {Value((a2_44232 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t95251, NM(204), SITE(62363), t95252, uint32_t(5)); }); });
}
} }
(void)({ const Value t95253 = P14_44217; ({ const Value t95254[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t95253, NM(204), SITE(62364), t95254, uint32_t(5)); }); });
(void)({ const Value t95255 = P14_44217; ({ const Value t95256[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t95255, NM(204), SITE(62365), t95256, uint32_t(5)); }); });
if (less(get(get(K_44214, NM(190), SITE(62366)), NM(321), SITE(62367)), Value((-2.0)), 1)) {
{ double e_44233 = 0.0;
for (; (e_44233 < 9.0); (e_44233 = (e_44233 + 1.0))) {
(void)({ const Value t95258 = P14_44217; ({ const Value t95259[] = {Value(({ double t95261 = ((-40.0) + (e_44233 * 9.0)); (t95261 + (4.0 * std::sin(({ double t95260 = (num(get(K_44214, NM(94), SITE(62368))) * 0.06); (t95260 + (e_44233 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t95262 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t95262, Jmod(e_44233, 3.0)); }), Value(false)}; invoke(t95258, NM(204), SITE(62369), t95259, uint32_t(6)); }); });
} }
}
(void)f6522((-34.0), 15.0, 27.0, 8.0, P14_44217, rock2_44218, K_44214);
(void)f6522(20.0, 13.0, 22.0, 9.0, P14_44217, rock2_44218, K_44214);
(void)f6522((-104.0), 28.0, 44.0, 11.0, P14_44217, rock2_44218, K_44214);
(void)f6522(116.0, 26.0, 40.0, 12.0, P14_44217, rock2_44218, K_44214);
(void)({ const Value t95263[] = {K_44214, P14_44217, Value(150.0), Value(17.0), get(i_44215, NM(72), SITE(62370))}; call(G.skirt_435, undefined, t95263, uint32_t(5)); });
return undefined;
}
// function 13523
Value w6524(const Call& c) { (void)c;   const double a2_44242 = num(c.fn->held_()[0]); const double w_44244 = num(c.fn->held_()[1]); const double h4_44243 = num(c.fn->held_()[2]);  Value q2_44248 = c[0]; 
return listed({listed({Value((a2_44242 - (w_44244 * 0.42))), Value(((h4_44243 * num(q2_44248)) / 6.0))}), listed({Value((a2_44242 + (w_44244 * 0.36))), Value((((h4_44243 * num(q2_44248)) / 6.0) + 1.0))})});
}
// viewtower 13811
Value w6541(const Call& c) { (void)c;     Value K_44397 = c[0]; Value i_44398 = c[1]; Value T4_44399 = c[2]; 
Value P14_44400 = f89(K_44397, T4_44399, made(SHAPE(1113), {Value(1.0)})); double h4_44401 = (30.0 + (12.0 * num(({ const Value t95839 = T4_44399; ({ const Value t95840[] = {Value(1.0)}; invoke(t95839, NM(97), SITE(62706), t95840, uint32_t(1)); }); })))); Value q2_44402 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t95841 = P14_44400; ({ const Value t95842[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_44401)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_44401)})}), Value(8.0), q2_44402, Value(Jmax(1.0, (0.3 * num(get(T4_44399, NM(191), SITE(62707))))))}; invoke(t95841, NM(216), SITE(62708), t95842, uint32_t(5)); }); });
(void)({ const Value t95843 = P14_44400; ({ const Value t95844[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_44401)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_44401)})})}), q2_44402, Value(Jmax(1.2, (0.5 * num(get(T4_44399, NM(191), SITE(62709))))))}; invoke(t95843, NM(205), SITE(62710), t95844, uint32_t(3)); }); });
Value l_44403 = Value(array());
{ double e_44404 = 0.0;
for (; (e_44404 < 9.0); (e_44404 = (e_44404 + 1.0))) {
(void)({ const Value t95846 = l_44403; ({ const Value t95847[] = {listed({listed({Value(((-3.0) + (double(i32(e_44404) & i32(1.0)) * 6.0))), Value(((h4_44401 * e_44404) / 9.0))}), listed({Value((3.0 - (double(i32(e_44404) & i32(1.0)) * 6.0))), Value(((h4_44401 * (e_44404 + 1.0)) / 9.0))})})}; invoke(t95846, NM(5), SITE(62711), t95847, uint32_t(1)); }); });
} }
(void)({ const Value t95848 = P14_44400; ({ const Value t95849[] = {l_44403, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t95848, NM(205), SITE(62712), t95849, uint32_t(3)); }); });
(void)({ const Value t95850 = P14_44400; ({ const Value t95851[] = {Value((-3.6)), Value(h4_44401), Value(7.2), Value(1.2), q2_44402}; invoke(t95850, NM(204), SITE(62713), t95851, uint32_t(5)); }); });
(void)({ const Value t95852 = P14_44400; ({ const Value t95853[] = {listed({listed({Value((-4.4)), Value((h4_44401 + 3.8))}), listed({Value(0.0), Value((h4_44401 + 6.4))}), listed({Value(4.4), Value((h4_44401 + 3.8))})}), ({ const Value t95854 = P14_44400; ({ const Value t95855[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t95854, NM(209), SITE(62714), t95855, uint32_t(1)); }); })}; invoke(t95852, NM(203), SITE(62715), t95853, uint32_t(2)); }); });
(void)({ const Value t95856 = P14_44400; ({ const Value t95857[] = {listed({listed({listed({Value((-3.2)), Value((h4_44401 + 1.0))}), listed({Value((-3.2)), Value((h4_44401 + 3.8))})}), listed({listed({Value(3.2), Value((h4_44401 + 1.0))}), listed({Value(3.2), Value((h4_44401 + 3.8))})})}), q2_44402, Value(1.0)}; invoke(t95856, NM(205), SITE(62716), t95857, uint32_t(3)); }); });
if (less(get(get(K_44397, NM(190), SITE(62717)), NM(321), SITE(62718)), Value((-2.0)), 1)) {
for (Walk t95858(listed({Value((-1.6)), Value(0.8)})); t95858.next();) { Value a2_44405 = t95858.now();
(void)({ const Value t95859 = P14_44400; ({ const Value t95860[] = {a2_44405, Value((h4_44401 + 0.6)), Value(0.6), Value(1.5), ({ Value t95861 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t95861, (less(a2_44405, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t95859, NM(204), SITE(62719), t95860, uint32_t(6)); }); });
}
}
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
// wet2 14835
Value w6629(const Call& c) { (void)c;     Value K_44937 = c[0]; Value i_44938 = c[1]; Value z_44939 = c[2]; 
Value R3_44940 = ({ const Value t97168 = get(({ Value t97166 = get(K_44937, NM(344), SITE(63496)); element(t97166, get(K_44937, NM(345), SITE(63497))); }), NM(394), SITE(63498)); truthy(t97168) ? t97168 : get(({ Value t97167 = get(K_44937, NM(344), SITE(63499)); element(t97167, get(K_44937, NM(347), SITE(63500))); }), NM(394), SITE(63501)); });
return ({ const Value t97172 = R3_44940; !truthy(t97172) ? t97172 : Value(({ Value t97171 = ({ const Value t97169 = get(K_44937, NM(62), SITE(63502)); ({ const Value t97170[] = {get(i_44938, NM(81), SITE(63503)), z_44939}; invoke(t97169, NM(6), SITE(63504), t97170, uint32_t(2)); }); }); less(t97171, Value((num(get(R3_44940, NM(395), SITE(63505))) - 0.5)), 0); })); });
}
// function 15348
Value w6666(const Call& c) { (void)c;   const Value K_45008 = c.fn->held_()[0]; const Value q2_45009 = c.fn->held_()[1];  Value X2_45015 = c[0]; 
return ({ const Value t97259 = get(K_45008, NM(62), SITE(63594)); ({ const Value t97260[] = {X2_45015, get(q2_45009, NM(74), SITE(63595))}; invoke(t97259, NM(6), SITE(63596), t97260, uint32_t(2)); }); });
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
// species 16323
Value w6749(const Call& c) { (void)c;     Value r_45534 = c[0]; 
return (less(r_45534, Value(0.74), 0) ? listed({TX(90), Value(13.0), Value(25.0)}) : (less(r_45534, Value(0.93), 0) ? listed({TX(70), Value(11.0), Value(19.0)}) : listed({TX(77), Value(1.5), Value(3.5)})));
}
// glazed 17403
Value w6771(const Call& c) { (void)c;     Value q2_45579 = c[0]; 
return ({ const Value t98700 = ({ const Value t98698 = get(q2_45579, NM(169), SITE(64458)); !truthy(t98698) ? t98698 : Value(!truthy(get(q2_45579, NM(240), SITE(64459)))); }); !truthy(t98700) ? t98700 : ({ const Value t98699 = get(q2_45579, NM(192), SITE(64460)); truthy(t98699) ? t98699 : get(q2_45579, NM(515), SITE(64461)); }); });
}
// at 18745
Value w6838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45785 = c[0]; 
double k_45786 = std::floor((num(s2_45785) / G.STEP_617));
Value q2_45787 = ({ const Value t99228 = get(self, NM(191), SITE(64916)); ({ const Value t99229[] = {Value(k_45786)}; invoke(t99228, NM(147), SITE(64917), t99229, uint32_t(1)); }); });
if (!truthy(q2_45787)) {
{
if (less(get(get(self, NM(191), SITE(64918)), NM(148), SITE(64919)), Value(1500.0), 1)) {
for (Walk t99230(({ const Value t99231 = get(self, NM(191), SITE(64920)); invoke(t99231, NM(415), SITE(64921), nullptr, uint32_t(0)); })); t99230.next();) { Value n3_45790 = t99230.now();
{
(void)({ const Value t99232 = get(self, NM(191), SITE(64922)); ({ const Value t99233[] = {n3_45790}; invoke(t99232, NM(471), SITE(64923), t99233, uint32_t(1)); }); });
if (less(get(get(self, NM(191), SITE(64924)), NM(148), SITE(64925)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_45788 = ({ const Value t99234 = get(self, NM(32), SITE(64926)); ({ const Value t99235[] = {Value(((k_45786 + 0.5) * G.STEP_617)), Value(0.0)}; invoke(t99234, NM(6), SITE(64927), t99235, uint32_t(2)); }); }); Value c2_45789 = ({ const Value t99236 = get(self, NM(32), SITE(64928)); ({ const Value t99237[] = {Value(((k_45786 + 0.5) * G.STEP_617))}; invoke(t99236, NM(87), SITE(64929), t99237, uint32_t(1)); }); });
(void)(q2_45787 = made(SHAPE(1187), {Value(std::floor(num(add(get(c2_45789, NM(86), SITE(64930)), Value(0.02))))), Value(std::floor(num(add(get(c2_45789, NM(191), SITE(64931)), Value(0.02))))), ({ const Value t99238 = get(self, NM(32), SITE(64932)); ({ const Value t99239[] = {Value(((k_45786 + 0.5) * G.STEP_617))}; invoke(t99238, NM(376), SITE(64933), t99239, uint32_t(1)); }); }), get(p_45788, NM(443), SITE(64934)), get(p_45788, NM(385), SITE(64935)), Value(equal(get(p_45788, NM(385), SITE(64936)), TX(161))), get(p_45788, NM(348), SITE(64937)), get(p_45788, NM(66), SITE(64938)), get(p_45788, NM(427), SITE(64939)), get(p_45788, NM(364), SITE(64940)), Value(std::fabs(num(get(p_45788, NM(456), SITE(64941))))), Value(k_45786), Value(false)}));
(void)({ const Value t99240 = get(self, NM(191), SITE(64942)); ({ const Value t99241[] = {Value(k_45786), q2_45787}; invoke(t99240, NM(150), SITE(64943), t99241, uint32_t(2)); }); });
}
}
return q2_45787;
}
// function 19113
Value w6883(const Call& c) { (void)c;     Value q2_45988 = c[0]; 
return Value((({ const Value t99833 = q2_45988; const Value t99835 = get(t99833, NM(86), SITE(65550)); const double t99836 = (num(t99835) - 1.0); set(t99833, NM(86), Value(t99836), SITE(65551)); t99836; }) > 0.0));
}
// function 19784
Value w6949(const Call& c) { (void)c;   const Value o_46352 = c.fn->held_()[0];  Value a2_46360 = c[0]; Value b_46361 = c[1]; 
return Value(({ double t100698 = std::fabs(({ Value t100696 = get(a2_46360, NM(81), SITE(66450)); (num(t100696) - num(get(o_46352, NM(81), SITE(66451)))); })); (t100698 - std::fabs(({ Value t100697 = get(b_46361, NM(81), SITE(66452)); (num(t100697) - num(get(o_46352, NM(81), SITE(66453)))); }))); }));
}
// waits 20126
Value w6983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46533 = c[0]; Value t_46534 = c[1]; 
return ({ const bool t101125 = (less(t_46534, ({ const Value t101120 = self; ({ const Value t101121[] = {o_46533}; invoke(t101120, NM(1607), SITE(66872), t101121, uint32_t(1)); }); }), 1) && less(t_46534, Value(13.0), 0)); !t101125 ? Value(t101125) : ({ const Value t101123 = o_46533; Value t101122 = get(t101123, NM(2579), SITE(66873)); if (t101122.none()) { t101122 = Value(less(({ const Value t101124 = get(self, NM(798), SITE(66875)); invoke(t101124, NM(1274), SITE(66876), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t101123, NM(2579), t101122, SITE(66874)); } t101122; }); });
}
// drive 21706
Value w7079(const Call& c) { Globals& G = *now_; (void)c;     Value t_47110 = c[0]; 
return made(SHAPE(1240), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t103014[] = {Value((num(t_47110) * 5.0))}; call(G.sin2_668, undefined, t103014, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t103015[] = {Value((num(t_47110) * 0.8))}; call(G.sin2_668, undefined, t103015, uint32_t(1)); }))))});
}
// sittalk 21707
Value w7080(const Call& c) { Globals& G = *now_; (void)c;     Value t_47111 = c[0]; 
return made(SHAPE(1241), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t103016[] = {Value((num(t_47111) * 2.2))}; call(G.sin2_668, undefined, t103016, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t103017[] = {Value((num(t_47111) * 3.0))}; call(G.sin2_668, undefined, t103017, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t103018[] = {Value((num(t_47111) * 2.0))}; call(G.sin2_668, undefined, t103018, uint32_t(1)); }))))});
}
// squeeze 21738
Value w7096(const Call& c) { Globals& G = *now_; (void)c;     Value t_47132 = c[0]; 
double u_47133 = (0.5 + (0.5 * num(({ const Value t103063[] = {Value((num(t_47132) * 2.6))}; call(G.sin2_668, undefined, t103063, uint32_t(1)); }))));
return made(SHAPE(1250), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_47133))), Value((-0.26))}), Value((0.08 * num(({ const Value t103064[] = {Value((num(t_47132) * 5.0))}; call(G.sin2_668, undefined, t103064, uint32_t(1)); })))), Value((0.03 * num(({ const Value t103065[] = {Value((num(t_47132) * 2.6))}; call(G.sin2_668, undefined, t103065, uint32_t(1)); }))))});
}
// heavy 21770
Value w7116(const Call& c) { (void)c;      
return made(SHAPE(800), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// knees 21810
Value w7144(const Call& c) { Globals& G = *now_; (void)c;     Value t_47183 = c[0]; 
return made(SHAPE(1264), {Value((0.74 + (0.1 * num(({ const Value t103143[] = {Value((num(t_47183) * 2.4))}; call(G.sin2_668, undefined, t103143, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// P4 22674
Value w7181(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47255 = c[0]; 
return (G.DOM3_698 ? ({ const Value t103263[] = {s2_47255}; construct(global(NM(342), SITE(69128)), t103263, uint32_t(1)); }) : s2_47255);
}
// macaqueWalk 25316
Value w7217(const Call& c) { (void)c;      
return Value(0.4);
}
// function 25363
Value w7224(const Call& c) { (void)c;     Value p_47457 = c[0]; 
return element(p_47457, 1.0);
}
// laneZ2 27451
Value w7409(const Call& c) { Globals& G = *now_; (void)c;     Value d_48151 = c[0]; 
return Value((30.0 - ({ Value t105706 = ({ const Value t105705[] = {d_48151}; call(G.slip_528, undefined, t105705, uint32_t(1)); }); (num(t105706) * num(get(G.STOP_527, NM(820), SITE(71115)))); })));
}
// function 27904
Value w7436(const Call& c) { (void)c;   const Value more7_48237 = c.fn->held_()[0];   
return ({ const Value t106105 = more7_48237; ({ const Value t106106[] = {Value(function(w7437, "", 1, {}, 2))}; invoke(t106105, NM(268), SITE(71421), t106106, uint32_t(1)); }); });
}
// home 34276
Value w7661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1661), SITE(74063)))) {
(void)({ const bool t109562 = true; set(get(self, NM(1661), SITE(74064)), NM(508), Value(t109562), SITE(74065)); t109562; });
}
return undefined;
}
// disc 34682
Value w7750(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value m3_49188 = c.fn->held_()[3]; const Value line8_49189 = c.fn->held_()[4]; const Value x_49186 = c.fn->held_()[5]; const Value d_49191 = c.fn->held_()[6]; const Value y_49187 = c.fn->held_()[7];  Value u_49208 = c[0]; Value v_49209 = c[1]; Value r_49210 = c[2]; Value col_49211 = c[3]; Value t110225 = c[4]; if (t110225.undef()) t110225 = Value(true); Value ink_49212 = t110225; 
(void)({ const Value t110226 = c2_49190; invoke(t110226, NM(132), SITE(74672), nullptr, uint32_t(0)); });
(void)({ const Value t110227 = c2_49190; ({ const Value t110228[] = {f7745(u_49208, x_49186, m3_49188, d_49191), Value(f7746(v_49209, y_49187, m3_49188)), Value((num(r_49210) * num(m3_49188))), Value(0.0), Value(G.TAU18_978)}; invoke(t110227, NM(146), SITE(74673), t110228, uint32_t(5)); }); });
(void)({ const Value t110229 = col_49211; set(c2_49190, NM(49), t110229, SITE(74674)); t110229; });
(void)({ const Value t110230 = c2_49190; invoke(t110230, NM(134), SITE(74675), nullptr, uint32_t(0)); });
if (truthy(ink_49212)) {
{
(void)({ const Value t110231 = line8_49189; set(c2_49190, NM(131), t110231, SITE(74676)); t110231; });
(void)({ const double t110232 = 0.8; set(c2_49190, NM(135), Value(t110232), SITE(74677)); t110232; });
(void)({ const Value t110233 = c2_49190; invoke(t110233, NM(136), SITE(74678), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// saucer 35079
Value w7812(const Call& c) { Globals& G = *now_; (void)c;     Value K_49706 = c[0]; Value a2_49707 = c[1]; Value x_49708 = c[2]; Value y_49709 = c[3]; Value m3_49710 = c[4]; 
Value P14_49711 = ({ const Value t110910[] = {K_49706, a2_49707, x_49708, y_49709, m3_49710}; call(G.pen2_997, undefined, t110910, uint32_t(5)); });
(void)({ const Value t110911 = P14_49711; ({ const Value t110912[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t110913 = K_49706; ({ const Value t110914[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t110913, NM(188), SITE(75011), t110914, uint32_t(2)); }); })}; invoke(t110911, NM(208), SITE(75012), t110912, uint32_t(5)); }); });
(void)({ const Value t110915 = P14_49711; ({ const Value t110916[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t110917 = K_49706; ({ const Value t110918[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t110917, NM(188), SITE(75013), t110918, uint32_t(2)); }); })}; invoke(t110915, NM(208), SITE(75014), t110916, uint32_t(5)); }); });
{ double i_49712 = 0.0;
for (; (i_49712 < 6.0); (i_49712 = (i_49712 + 1.0))) {
(void)({ const Value t110920 = P14_49711; ({ const Value t110921[] = {Value(((-1.7) + (i_49712 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t110922 = K_49706; ({ const Value t110923[] = {(({ double t110924 = Jmod(std::floor((num(get(K_49706, NM(94), SITE(75015))) * 6.0)), 6.0); (t110924 == i_49712); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t110922, NM(188), SITE(75016), t110923, uint32_t(2)); }); })}; invoke(t110920, NM(208), SITE(75017), t110921, uint32_t(5)); }); });
} }
return undefined;
}
// function 38226
Value w7931(const Call& c) { (void)c;     Value q2_50307 = c[0]; 
return ({ const Value t112431 = q2_50307; ({ const Value t112432[] = {TX(1371)}; invoke(t112431, NM(45), SITE(76129), t112432, uint32_t(1)); }); });
}
// function 43270
Value w8036(const Call& c) { Globals& G = *now_; (void)c;   const Value w_50676 = c.fn->held_()[0];  Value X_50703 = c[0]; 
return Value(({ Value t113256 = ({ const Value t113253[] = {({ const Value t113254 = w_50676; ({ const Value t113255[] = {X_50703}; invoke(t113254, NM(87), SITE(76715), t113255, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t113253, uint32_t(1)); }); (num(t113256) - G.OURS_33); }));
}
// tiles 46830
Value w8271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52213 = c[0]; Value e_52214 = c[1]; Value c2_52215 = c[2]; Value P14_52216 = c[3]; Value t_52217 = c[4]; 
(void)({ const Value t116451 = ({ const Value t116450[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P14_52216, undefined, t116450, uint32_t(1)); }); set(c2_52215, NM(49), t116451, SITE(78651)); t116451; });
{ double i_52218 = 0.0;
for (; (i_52218 < 5.0); (i_52218 = (i_52218 + 1.0))) {
{
(void)({ const Value t116453 = c2_52215; invoke(t116453, NM(54), SITE(78652), nullptr, uint32_t(0)); });
(void)({ const Value t116454 = c2_52215; ({ const Value t116455[] = {Value(({ double t116457 = ((-i_52218) * 0.9); (t116457 + (0.5 * std::sin(({ double t116456 = (num(t_52217) * 2.0); (t116456 + (i_52218 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t116458 = (num(t_52217) * 1.7); (t116458 + (i_52218 * 1.3)); }))))}; invoke(t116454, NM(153), SITE(78653), t116455, uint32_t(2)); }); });
(void)({ const Value t116459 = c2_52215; ({ const Value t116460[] = {Value(({ double t116461 = (num(t_52217) * (4.0 + i_52218)); (t116461 + i_52218); }))}; invoke(t116459, NM(526), SITE(78654), t116460, uint32_t(1)); }); });
(void)({ const Value t116462 = c2_52215; invoke(t116462, NM(132), SITE(78655), nullptr, uint32_t(0)); });
(void)({ const Value t116463 = c2_52215; ({ const Value t116464[] = {Value((-0.2)), Value((-0.06))}; invoke(t116463, NM(139), SITE(78656), t116464, uint32_t(2)); }); });
(void)({ const Value t116465 = c2_52215; ({ const Value t116466[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t116465, NM(322), SITE(78657), t116466, uint32_t(4)); }); });
(void)({ const Value t116467 = c2_52215; ({ const Value t116468[] = {Value(0.2), Value(0.02)}; invoke(t116467, NM(138), SITE(78658), t116468, uint32_t(2)); }); });
(void)({ const Value t116469 = c2_52215; ({ const Value t116470[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t116469, NM(322), SITE(78659), t116470, uint32_t(4)); }); });
(void)({ const Value t116471 = c2_52215; invoke(t116471, NM(137), SITE(78660), nullptr, uint32_t(0)); });
(void)({ const Value t116472 = c2_52215; invoke(t116472, NM(134), SITE(78661), nullptr, uint32_t(0)); });
(void)({ const Value t116473 = c2_52215; invoke(t116473, NM(61), SITE(78662), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at11 46933
Value w8282(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52252 = c.fn->held_()[0]; const Value y_52253 = c.fn->held_()[1];  Value X_52277 = c[0]; 
return add(({ const Value t116639 = K_52252; ({ const Value t116640[] = {({ const Value t116641 = self; ({ const Value t116642[] = {K_52252, add(get(y_52253, NM(76), SITE(78801)), X_52277), get(y_52253, NM(74), SITE(78802))}; invoke(t116641, NM(336), SITE(78803), t116642, uint32_t(3)); }); }), get(y_52253, NM(74), SITE(78804))}; invoke(t116639, NM(261), SITE(78805), t116640, uint32_t(2)); }); }), Value(1.0));
}
// valley 49345
Value w8445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53585 = c[0]; Value z_53586 = c[1]; 
Value d_53587 = (truthy(get(get(get(self, NM(32), SITE(80977)), NM(62), SITE(80978)), NM(98), SITE(80979))) ? ({ const Value t119415 = self; ({ const Value t119416[] = {X_53585, z_53586}; invoke(t119415, NM(2747), SITE(80976), t119416, uint32_t(2)); }); }) : Value(0.0));
Value w_53588 = get(self, NM(32), SITE(80980));
if ((({ Value t119417 = get(self, NM(2365), SITE(80981)); equal(t119417, ({ 0.0; undefined; })); }) || (std::fabs((num(X_53585) - num(get(self, NM(2365), SITE(80982))))) > 2000.0))) {
{
(void)({ const Value t119418 = X_53585; set(self, NM(2365), t119418, SITE(80983)); t119418; });
(void)({ const Value t119421 = ({ const Value t119419 = w_53588; ({ const Value t119420[] = {Value((num(X_53585) - 5200.0)), add(X_53585, Value(5200.0)), TX(41)}; invoke(t119419, NM(83), SITE(80984), t119420, uint32_t(3)); }); }); set(self, NM(1383), t119421, SITE(80985)); t119421; });
}
}
for (Walk t119422(get(self, NM(1383), SITE(80986))); t119422.next();) { Value b_53589 = t119422.now();
{
if (truthy(get(b_53589, NM(425), SITE(80987)))) {
{
if (less(z_53586, Value(2600.0), 1)) {
continue;
}
double e_53594 = ({ double t119423 = (num(X_53585) - num(get(b_53589, NM(81), SITE(80988)))); Jmin(t119423, (num(get(b_53589, NM(82), SITE(80989))) - num(X_53585))); });
if ((e_53594 > 0.0)) {
(void)(d_53587 = Value(({ Value t119429 = d_53587; Jmax(num(t119429), ({ double t119428 = ({ Value t119426 = get(b_53589, NM(424), SITE(80990)); Jmax(num(t119426), num(add(({ const Value t119424 = w_53588; ({ const Value t119425[] = {X_53585}; invoke(t119424, NM(338), SITE(80991), t119425, uint32_t(1)); }); }), Value(2.5)))); }); (t119428 * num(({ const Value t119427[] = {Value(e_53594), Value(0.0), Value(34.0)}; call(G.ease_28, undefined, t119427, uint32_t(3)); }))); })); })));
}
continue;
}
}
double lean5_53590 = ((num(({ const Value t119430[] = {Value(double(i32(num(get(b_53589, NM(81), SITE(80992)))) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t119430, uint32_t(2)); })) - 0.5) * 0.9); double c2_53591 = ({ double t119433 = (num(({ Value t119431 = get(b_53589, NM(81), SITE(80993)); add(t119431, get(b_53589, NM(82), SITE(80994))); })) / 2.0); (t119433 + ({ double t119432 = (num(z_53586) * lean5_53590); (t119432 * (less(z_53586, Value((G.FAR5_1383 + 2.0)), 1) ? 1.0 : 0.0)); })); }); double half5_53592 = ({ double t119434 = (num(get(b_53589, NM(11), SITE(80995))) / 2.0); (t119434 + ((num(z_53586) - 60.0) * 0.06)); }); double u_53593 = (std::fabs((num(X_53585) - c2_53591)) / half5_53592);
if (((u_53593 < 1.0) && less(z_53586, Value(2600.0), 0))) {
(void)(d_53587 = Value(({ Value t119439 = d_53587; Jmax(num(t119439), ({ double t119438 = ({ Value t119436 = get(b_53589, NM(424), SITE(80996)); (num(t119436) * (1.0 - num(({ const Value t119435[] = {Value(u_53593), Value(0.35), Value(1.0)}; call(G.ease_28, undefined, t119435, uint32_t(3)); })))); }); (t119438 * (1.0 - num(({ const Value t119437[] = {z_53586, Value(500.0), Value(2600.0)}; call(G.ease_28, undefined, t119437, uint32_t(3)); })))); })); })));
}
}
}
return d_53587;
}
// function 54264
Value w8546(const Call& c) { Globals& G = *now_; (void)c;   const Value d_54269 = c.fn->held_()[0]; const Value i_54254 = c.fn->held_()[1]; const double deep4_54274 = num(c.fn->held_()[2]); const double h4_54263 = num(c.fn->held_()[3]);  const Value t121060 = listOf(c[0]); Value x_54286 = element(t121060, 0.0); Value y_54287 = element(t121060, 1.0); Value e_54288 = c[1]; 
return listed({add(x_54286, Value(({ double t121062 = (num(d_54269) * 4.0); (t121062 * (num(({ const Value t121061[] = {get(i_54254, NM(72), SITE(81942)), e_54288, add(d_54269, Value(11.0))}; call(G.hash_29, undefined, t121061, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_54287) - ((deep4_54274 * (0.25 + (0.9 * num(({ const Value t121063[] = {get(i_54254, NM(72), SITE(81943)), e_54288, add(d_54269, Value(12.0))}; call(G.hash_29, undefined, t121063, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_54287))) / h4_54263)))), Jmin(num(y_54287), (-20.0))))});
}
// function 54785
Value w8602(const Call& c) { (void)c;   const Value s2_54634 = c.fn->held_()[0];  Value i_54635 = c[0]; 
return ({ const Value t121957[] = {({ const Value t121958 = s2_54634; ({ const Value t121959[] = {i_54635, add(i_54635, Value(2.0))}; invoke(t121958, NM(187), SITE(82536), t121959, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(82535)), undefined, t121957, uint32_t(2)); });
}
// ashore 55373
Value w8668(const Call& c) { (void)c;     Value f3_54951 = c[0]; 
return ({ const Value t122673 = global(NM(2), SITE(82972)); ({ const Value t122674[] = {Value(function(w8669, "", 3, {f3_54951}, 2)), made(SHAPE(755), {f3_54951})}; invoke(t122673, NM(400), SITE(82973), t122674, uint32_t(2)); }); });
}
// shape6 56139
Value w8757(const Call& c) { (void)c;     Value up6_55303 = c[0]; Value down5_55304 = c[1]; Value flat9_55305 = c[2]; Value tall_55306 = c[3]; 
return Value(function(w8758, "", 5, {up6_55303, down5_55304, flat9_55305, tall_55306}, 2));
}
// firs 56146
Value w8759(const Call& c) { (void)c;     Value r_55319 = c[0]; Value d_55320 = c[1]; Value H5_55321 = c[2]; 
return (less(H5_55321, Value(1650.0), 1) ? (less(r_55319, Value(0.42), 0) ? listed({TX(1629), Value(9.0), Value(18.0)}) : (less(r_55319, Value(0.6), 0) ? listed({TX(90), Value(7.0), Value(14.0)}) : (less(r_55319, Value(0.8), 0) ? listed({TX(6576), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(2.6)})))) : (less(r_55319, Value(0.6), 0) ? listed({TX(90), Value(12.0), Value(26.0)}) : (less(r_55319, Value(0.8), 0) ? listed({TX(1629), Value(12.0), Value(24.0)}) : (less(r_55319, Value(0.87), 0) ? listed({TX(70), Value(8.0), Value(15.0)}) : (less(r_55319, Value(0.92), 0) ? listed({TX(77), Value(1.2), Value(3.0)}) : listed({TX(95), Value(0.8), Value(2.4)}))))));
}
// sunSide 56906
Value w8831(const Call& c) { (void)c;     Value K_55589 = c[0]; 
double d_55590 = ({ Value t123899 = get(get(get(K_55589, NM(287), SITE(83687)), NM(222), SITE(83688)), NM(293), SITE(83689)); (num(t123899) - (num(({ const Value t123897 = get(K_55589, NM(90), SITE(83690)); ({ const Value t123898[] = {get(K_55589, NM(81), SITE(83691))}; invoke(t123897, NM(384), SITE(83692), t123898, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_55590) >= 0.0) ? 1.0 : (-1.0)));
}
// reservoir 58340
Value w8945(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56290 = c[0]; Value X_56291 = c[1]; 
return Value(({ double t126233 = (520.0 + (300.0 * num(({ const Value t126231[] = {sd_56290, Value(1426.0), Value((num(X_56291) / 2600.0))}; call(G.noise_30, undefined, t126231, uint32_t(3)); })))); (t126233 + (60.0 * num(({ const Value t126232[] = {sd_56290, Value(1427.0), Value((num(X_56291) / 500.0))}; call(G.noise_30, undefined, t126232, uint32_t(3)); })))); }));
}
// function 58341
Value w8948(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_56294 = c.fn->held_()[0]; const Value b_56295 = c.fn->held_()[1];  Value doy_56296 = c[0]; 
double on13_56297 = ({ Value t126237 = ({ const Value t126235[] = {doy_56296, Value(254.0), Value(272.0)}; call(G.ease_28, undefined, t126235, uint32_t(3)); }); (num(t126237) * (1.0 - num(({ const Value t126236[] = {doy_56296, Value(292.0), Value(308.0)}; call(G.ease_28, undefined, t126236, uint32_t(3)); })))); }); Value off3_56298 = ({ Value t126240 = ({ const Value t126238[] = {doy_56296, Value(292.0), Value(308.0)}; call(G.ease_28, undefined, t126238, uint32_t(3)); }); add(t126240, Value((1.0 - num(({ const Value t126239[] = {doy_56296, Value(120.0), Value(150.0)}; call(G.ease_28, undefined, t126239, uint32_t(3)); }))))); }); Value dry6_56299 = ({ const Value t126241 = a2_56294; ({ const Value t126242[] = {Value(function(w8949, "", 2, {}, 2))}; invoke(t126241, NM(41), SITE(85230), t126242, uint32_t(1)); }); });
return ({ const Value t126243 = a2_56294; ({ const Value t126244[] = {Value(function(w8950, "", 2, {dry6_56299, off3_56298, b_56295, Value(on13_56297)}, 2))}; invoke(t126243, NM(41), SITE(85231), t126244, uint32_t(1)); }); });
}
// shed 60261
Value w9093(const Call& c) { (void)c;     Value P14_56826 = c[0]; Value a2_56827 = c[1]; Value b_56828 = c[2]; Value w_56829 = c[3]; Value h4_56830 = c[4]; Value q2_56831 = c[5]; Value roof4_56832 = c[6]; Value t126972 = c[7]; if (t126972.undef()) t126972 = Value(false); Value open10_56833 = t126972; 
(void)({ const Value t126973 = P14_56826; ({ const Value t126974[] = {a2_56827, b_56828, w_56829, h4_56830, q2_56831}; invoke(t126973, NM(204), SITE(85628), t126974, uint32_t(5)); }); });
(void)({ const Value t126975 = P14_56826; ({ const Value t126976[] = {listed({listed({Value((num(a2_56827) - 0.8)), Value((num(add(b_56828, h4_56830)) - 0.1))}), listed({add(a2_56827, Value((num(w_56829) / 2.0))), ({ Value t126977 = add(b_56828, h4_56830); add(t126977, Value((num(w_56829) * 0.16))); })}), listed({add(add(a2_56827, w_56829), Value(0.8)), Value((num(add(b_56828, h4_56830)) - 0.1))})}), ({ const Value t126978 = P14_56826; ({ const Value t126979[] = {roof4_56832}; invoke(t126978, NM(209), SITE(85629), t126979, uint32_t(1)); }); })}; invoke(t126975, NM(203), SITE(85630), t126976, uint32_t(2)); }); });
if (truthy(open10_56833)) {
(void)({ const Value t126980 = P14_56826; ({ const Value t126981[] = {add(a2_56827, Value((num(w_56829) * 0.12))), b_56828, Value((num(w_56829) * 0.76)), Value((num(h4_56830) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t126980, NM(204), SITE(85631), t126981, uint32_t(5)); }); });
}
return undefined;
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
// function 62671
Value w9345(const Call& c) { (void)c;   const Value K_58330 = c.fn->held_()[0]; const Value q2_58331 = c.fn->held_()[1];  Value X12_58339 = c[0]; 
return ({ const Value t131013 = get(K_58330, NM(62), SITE(88108)); ({ const Value t131014[] = {X12_58339, get(q2_58331, NM(74), SITE(88109))}; invoke(t131013, NM(6), SITE(88110), t131014, uint32_t(2)); }); });
}
// function 63316
Value w9407(const Call& c) { Globals& G = *now_; (void)c;     Value u_58757 = c[0]; 
double a2_58758 = ((num(u_58757) * G.TAU6_260) + 0.1); double r_58759 = (truthy(double(i32(Jround((num(u_58757) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_58758) * r_58759))), Value((17.4 + (std::sin(a2_58758) * r_58759)))});
}
// function 63366
Value w9413(const Call& c) { (void)c;     Value __58792 = c[0]; Value e_58793 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_58793) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_58793) * 1.8))), Value(1.05)})});
}
// goats 64627
Value w9525(const Call& c) { (void)c;     Value c2_59263 = c[0]; Value a2_59264 = c[1]; Value b_59265 = c[2]; Value y_59266 = c[3]; 
{ double i_59267 = 0.0;
for (; (i_59267 < 4.0); (i_59267 = (i_59267 + 1.0))) {
{
Value x_59268 = ({ Value t133025 = add(a2_59264, Value(0.25)); add(t133025, Value((({ double t133024 = ((num(b_59265) - num(a2_59264)) - 0.5); (t133024 * i_59267); }) / 3.0))); }); double d_59269 = (truthy(double(i32(i_59267) & i32(1.0))) ? (-1.0) : 1.0); Value h4_59270 = ({ Value t133026 = add(y_59266, Value(0.3)); add(t133026, Value((0.06 * Jmod(i_59267, 3.0)))); });
(void)({ const Value t133027 = c2_59263; ({ const Value t133028[] = {Value((num(x_59268) - (0.2 * d_59269))), y_59266}; invoke(t133027, NM(139), SITE(89216), t133028, uint32_t(2)); }); });
(void)({ const Value t133029 = c2_59263; ({ const Value t133030[] = {Value((num(x_59268) - (0.2 * d_59269))), Value((num(h4_59270) - 0.06))}; invoke(t133029, NM(138), SITE(89217), t133030, uint32_t(2)); }); });
(void)({ const Value t133031 = c2_59263; ({ const Value t133032[] = {add(x_59268, Value((0.1 * d_59269))), h4_59270}; invoke(t133031, NM(138), SITE(89218), t133032, uint32_t(2)); }); });
(void)({ const Value t133033 = c2_59263; ({ const Value t133034[] = {add(x_59268, Value((0.16 * d_59269))), add(h4_59270, Value(0.22))}; invoke(t133033, NM(138), SITE(89219), t133034, uint32_t(2)); }); });
(void)({ const Value t133035 = c2_59263; ({ const Value t133036[] = {add(x_59268, Value((0.1 * d_59269))), add(h4_59270, Value(0.42))}; invoke(t133035, NM(138), SITE(89220), t133036, uint32_t(2)); }); });
(void)({ const Value t133037 = c2_59263; ({ const Value t133038[] = {add(x_59268, Value((0.2 * d_59269))), add(h4_59270, Value(0.26))}; invoke(t133037, NM(138), SITE(89221), t133038, uint32_t(2)); }); });
(void)({ const Value t133039 = c2_59263; ({ const Value t133040[] = {add(x_59268, Value((0.38 * d_59269))), add(h4_59270, Value(0.14))}; invoke(t133039, NM(138), SITE(89222), t133040, uint32_t(2)); }); });
(void)({ const Value t133041 = c2_59263; ({ const Value t133042[] = {add(x_59268, Value((0.36 * d_59269))), add(h4_59270, Value(0.06))}; invoke(t133041, NM(138), SITE(89223), t133042, uint32_t(2)); }); });
(void)({ const Value t133043 = c2_59263; ({ const Value t133044[] = {add(x_59268, Value((0.24 * d_59269))), add(h4_59270, Value(0.06))}; invoke(t133043, NM(138), SITE(89224), t133044, uint32_t(2)); }); });
(void)({ const Value t133045 = c2_59263; ({ const Value t133046[] = {add(x_59268, Value((0.2 * d_59269))), y_59266}; invoke(t133045, NM(138), SITE(89225), t133046, uint32_t(2)); }); });
(void)({ const Value t133047 = c2_59263; invoke(t133047, NM(137), SITE(89226), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// each 64768
Value w9551(const Call& c) { (void)c;     Value j_59375 = c[0]; 
return made(SHAPE(1572), {Value(true), Value((truthy(j_59375) ? 0.5 : 1.0))});
}
// impala 64771
Value w9552(const Call& c) { Globals& G = *now_; (void)c;     Value K_59376 = c[0]; Value q2_59377 = c[1]; Value T4_59378 = c[2]; 
(void)({ Value t133165 = ({ const Value t133164[] = {T4_59378, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_1837, undefined, t133164, uint32_t(4)); }); f2459(K_59376, q2_59377, T4_59378, TX(1333), t133165, 22.0, made(SHAPE(1563), {Value(function(w9553, "each", 2, {}, 2))})); });
return undefined;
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
// function 66571
Value w9742(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value X_60399 = c.fn->held_()[1]; const Value z_60400 = c.fn->held_()[2]; const Value o_60401 = c.fn->held_()[3];   
return ({ const Value t136256 = K_60380; ({ const Value t136257[] = {X_60399, z_60400, o_60401}; invoke(t136256, NM(96), SITE(91358), t136257, uint32_t(3)); }); });
}
// bananas 66750
Value w9769(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60470 = c[0]; 
const Value t136410 = S37_60470; needObject(t136410); Value P14_60471 = get(t136410, NM(601), SITE(91436)); Value mat5_60472 = get(t136410, NM(197), SITE(91437));
(void)({ const Value t136411 = P14_60471; ({ const Value t136412[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_60470, NM(583), SITE(91438)), Value((num(get(S37_60470, NM(781), SITE(91439))) * 1.2))}; invoke(t136411, NM(205), SITE(91440), t136412, uint32_t(3)); }); });
(void)({ const Value t136413 = S37_60470; ({ const Value t136414[] = {Value(function(w9770, "", 0, {P14_60471, S37_60470, mat5_60472}, 2))}; invoke(t136413, NM(1003), SITE(91441), t136414, uint32_t(1)); }); });
(void)({ const Value t136415[] = {S37_60470, Value(0.4)}; call(G.seller_1893, undefined, t136415, uint32_t(2)); });
(void)({ const Value t136416[] = {S37_60470, listed({Value(2.4)})}; call(G.buyers_1894, undefined, t136416, uint32_t(2)); });
return undefined;
}
// function 68677
Value w9923(const Call& c) { (void)c;   const double a2_61316 = num(c.fn->held_()[0]); const double w_61318 = num(c.fn->held_()[1]); const double h4_61317 = num(c.fn->held_()[2]);  Value u2_61319 = c[0]; 
return listed({listed({Value((a2_61316 - (w_61318 * 0.56))), Value((4.0 + ((h4_61317 - 4.0) * num(u2_61319))))}), listed({Value((a2_61316 + (w_61318 * 0.56))), Value((4.6 + ((h4_61317 - 4.0) * num(u2_61319))))})});
}
// angler 69270
Value w9970(const Call& c) { Globals& G = *now_; (void)c;     Value K_61751 = c[0]; Value q2_61752 = c[1]; Value T4_61753 = c[2]; 
double n3_61754 = (1.0 + double(i32((num(({ const Value t140026 = T4_61753; ({ const Value t140027[] = {Value(1.0)}; invoke(t140026, NM(97), SITE(93703), t140027, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_61755 = (less(get(q2_61752, NM(74), SITE(93709)), Value(60.0), 0) ? get(q2_61752, NM(74), SITE(93704)) : (less(({ const Value t140028 = get(K_61751, NM(62), SITE(93706)); ({ const Value t140029[] = {get(q2_61752, NM(81), SITE(93707)), Value(95.0)}; invoke(t140028, NM(6), SITE(93708), t140029, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_61752, NM(74), SITE(93705)))); bool wet6_61756 = less(({ const Value t140030 = get(K_61751, NM(62), SITE(93710)); ({ const Value t140031[] = {add(get(q2_61752, NM(81), SITE(93711)), Value(5.0)), add(z_61755, Value(30.0))}; invoke(t140030, NM(6), SITE(93712), t140031, uint32_t(2)); }); }), Value(3.0), 0); const Value t140033 = listOf(({ const Value t140032[] = {K_61751, get(q2_61752, NM(81), SITE(93713)), z_61755}; call(G.foot4_1958, undefined, t140032, uint32_t(3)); })); Value x_61757 = element(t140033, 0.0); Value y_61758 = element(t140033, 1.0); Value m3_61759 = element(t140033, 2.0); Value P14_61760 = ({ const Value t140034[] = {K_61751, x_61757, y_61758, m3_61759, get(T4_61753, NM(196), SITE(93714))}; call(G.pen4_1916, undefined, t140034, uint32_t(5)); });
if (!wet6_61756) {
return undefined;
}
{ double j_61761 = 0.0;
for (; (j_61761 < n3_61754); (j_61761 = (j_61761 + 1.0))) {
{
(void)({ const Value t140036[] = {K_61751, ({ Value t140037 = get(q2_61752, NM(81), SITE(93715)); add(t140037, Value((j_61761 * 5.0))); }), z_61755, ({ Value t140038 = get(q2_61752, NM(78), SITE(93716)); add(t140038, Value(j_61761)); }), made(SHAPE(2), {TX(847), Value(1.0)})}; call(G.farmer_1959, undefined, t140036, uint32_t(5)); });
double w_61762 = (0.08 * std::sin(({ double t140039 = (num(get(K_61751, NM(94), SITE(93717))) * 0.9); (t140039 + j_61761); })));
(void)({ const Value t140040 = P14_61760; ({ const Value t140041[] = {listed({listed({Value(((j_61761 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_61761 * 5.0) + 2.0)), Value(2.1), Value(((j_61761 * 5.0) + 3.8)), Value((2.4 + w_61762))})}), null, get(T4_61753, NM(196), SITE(93718))}; invoke(t140040, NM(456), SITE(93719), t140041, uint32_t(3)); }); });
(void)({ const Value t140042 = P14_61760; ({ const Value t140043[] = {listed({listed({listed({Value(((j_61761 * 5.0) + 3.8)), Value((2.4 + w_61762))}), listed({Value(((j_61761 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t140044 = K_61751; ({ const Value t140045[] = {get(K_61751, NM(195), SITE(93720)), Value(0.4)}; invoke(t140044, NM(188), SITE(93721), t140045, uint32_t(2)); }); }), Value(0.6)}; invoke(t140042, NM(205), SITE(93722), t140043, uint32_t(3)); }); });
}
} }
(void)({ const Value t140046 = P14_61760; ({ const Value t140047[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t140048 = T4_61753; ({ const Value t140049[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t140048, NM(134), SITE(93723), t140049, uint32_t(1)); }); })}; invoke(t140046, NM(203), SITE(93724), t140047, uint32_t(2)); }); });
return undefined;
}
// function 70642
Value w10033(const Call& c) { (void)c;     const Value t141170 = listOf(c[0]); Value a2_62175 = element(t141170, 0.0); 
return listed({listed({a2_62175, Value(0.9)}), listed({a2_62175, Value(2.3)})});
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
// function 71658
Value w10127(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_62917 = c.fn->held_()[0]; const Value high4_62916 = c.fn->held_()[1];  Value X_62918 = c[0]; Value z_62919 = c[1]; Value base9_62920 = c[2]; Value k_62921 = c[3]; Value sd_62922 = c[4]; 
Value shore5_62923 = ({ const Value t143322[] = {sd_62922, X_62918}; call(G.SHORE_1921, undefined, t143322, uint32_t(2)); }); Value n3_62924 = ({ const Value t143323[] = {sd_62922, k_62921, X_62918, z_62919}; call(G.roll_2031, undefined, t143323, uint32_t(4)); });
if (less(z_62919, shore5_62923, 0)) {
return ({ Value t143328 = ({ const Value t143324[] = {Value((num(base9_62920) - 0.6)), ({ const Value t143325[] = {Value(Jmax(2.2, (num(base9_62920) - 3.4))), Value(0.9), ({ const Value t143326[] = {z_62919, Value(58.0), shore5_62923}; call(G.ease_28, undefined, t143326, uint32_t(3)); })}; call(G.mix_26, undefined, t143325, uint32_t(3)); }), ({ const Value t143327[] = {z_62919, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t143327, uint32_t(3)); })}; call(G.mix_26, undefined, t143324, uint32_t(3)); }); add(t143328, Value((0.2 * num(n3_62924)))); });
}
double c2_62925 = (less(z_62919, far6_62917, 1) ? (num(({ const Value t143329[] = {sd_62922, add(k_62921, Value(200.0)), Value((num(X_62918) / ((num(z_62919) * 0.4) + 900.0)))}; call(G.noise_30, undefined, t143329, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_62925 > 0.0) ? ({ double t143332 = ((1.0 - std::exp(((-c2_62925) * 3.0))) * num(add(high4_62916, Value(((num(z_62919) * num(high4_62916)) * 0.0003))))); (t143332 * ({ double t143331 = (0.55 + (0.5 * num(({ const Value t143330[] = {sd_62922, add(k_62921, Value(60.0)), Value((num(X_62918) / ((num(z_62919) * 0.1) + 300.0)))}; call(G.ridge3_2032, undefined, t143330, uint32_t(3)); })))); (t143331 + (0.3 * num(n3_62924))); })); }) : (-8.0)));
}
// function 71667
Value w10130(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62926 = c.fn->held_()[0]; const double G14_62928 = num(c.fn->held_()[1]);  Value j_62931 = c[0]; 
return listed({Value((num(({ Value t143339 = add(j_62931, Value(0.5)); add(t143339, Value((0.3 * (num(({ const Value t143338[] = {sd_62926, Value(2511.0), j_62931}; call(G.hash_29, undefined, t143338, uint32_t(3)); })) - 0.5)))); })) * G14_62928)), Value((2500.0 + (1300.0 * num(({ const Value t143340[] = {sd_62926, Value(2512.0), j_62931}; call(G.hash_29, undefined, t143340, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t143341[] = {sd_62926, Value(2513.0), j_62931}; call(G.hash_29, undefined, t143341, uint32_t(3)); })))))});
}
// wins 71883
Value w10135(const Call& c) { Globals& G = *now_; (void)c;     Value K_62972 = c[0]; Value P14_62973 = c[1]; Value a2_62974 = c[2]; Value w_62975 = c[3]; Value y_62976 = c[4]; Value n3_62977 = c[5]; Value h4_62978 = c[6]; Value r_62979 = c[7]; Value k0_62980 = c[8]; Value sh2_62981 = c[9]; Value arch3_62982 = c[10]; 
{ double e_62983 = 0.0;
for (; less(Value(e_62983), n3_62977, 0); (e_62983 = (e_62983 + 1.0))) {
{
Value x_62984 = add(a2_62974, Value(((num(w_62975) * (e_62983 + 0.5)) / num(n3_62977)))); Value q2_62985 = ({ const Value t143392[] = {add(k0_62980, Value(e_62983))}; call(r_62979, undefined, t143392, uint32_t(1)); });
if (truthy(arch3_62982)) {
(void)({ const Value t143393 = P14_62973; ({ const Value t143394[] = {listed({listed({Value((num(x_62984) - 0.42)), y_62976}), listed({Value((num(x_62984) - 0.42)), add(y_62976, Value((num(h4_62978) * 0.6)))}), listed({Value((num(x_62984) - 0.5)), add(y_62976, Value((num(h4_62978) * 0.95))), x_62984, add(y_62976, h4_62978)}), listed({add(x_62984, Value(0.5)), add(y_62976, Value((num(h4_62978) * 0.95))), add(x_62984, Value(0.42)), add(y_62976, Value((num(h4_62978) * 0.6)))}), listed({add(x_62984, Value(0.42)), y_62976})}), (less(q2_62985, Value(0.7), 0) ? ({ const Value t143395[] = {K_62972, q2_62985}; call(G.pane3_1915, undefined, t143395, uint32_t(2)); }) : sh2_62981)}; invoke(t143393, NM(456), SITE(95783), t143394, uint32_t(2)); }); });
} else {
(void)({ const Value t143396 = P14_62973; ({ const Value t143397[] = {Value((num(x_62984) - 0.42)), y_62976, Value(0.84), h4_62978, (less(q2_62985, Value(0.7), 0) ? ({ const Value t143398[] = {K_62972, q2_62985}; call(G.pane3_1915, undefined, t143398, uint32_t(2)); }) : sh2_62981)}; invoke(t143396, NM(204), SITE(95784), t143397, uint32_t(5)); }); });
}
if (truthy(({ const Value t143400 = ({ const bool t143399 = less(get(P14_62973, NM(191), SITE(95785)), Value(4.0), 1); !t143399 ? Value(t143399) : sh2_62981; }); !truthy(t143400) ? t143400 : Value(!truthy(arch3_62982)); }))) {
{
(void)({ const Value t143401 = P14_62973; ({ const Value t143402[] = {Value((num(x_62984) - 0.84)), y_62976, Value(0.4), h4_62978, sh2_62981}; invoke(t143401, NM(204), SITE(95786), t143402, uint32_t(5)); }); });
(void)({ const Value t143403 = P14_62973; ({ const Value t143404[] = {add(x_62984, Value(0.44)), y_62976, Value(0.4), h4_62978, sh2_62981}; invoke(t143403, NM(204), SITE(95787), t143404, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// ropebridge 72253
Value w10154(const Call& c) { Globals& G = *now_; (void)c;     Value K_63112 = c[0]; Value i_63113 = c[1]; Value T4_63114 = c[2]; 
Value P14_63115 = ({ const Value t143799[] = {K_63112, T4_63114, ({ const Value t143800[] = {T4_63114}; call(G.flip_2027, undefined, t143800, uint32_t(1)); })}; call(G.P02_2024, undefined, t143799, uint32_t(3)); }); Value st4_63116 = ({ const Value t143801 = T4_63114; ({ const Value t143802[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t143801, NM(197), SITE(96019), t143802, uint32_t(1)); }); });
(void)({ const Value t143803 = P14_63115; ({ const Value t143804[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_63116}; invoke(t143803, NM(204), SITE(96020), t143804, uint32_t(5)); }); });
{ double e_63117 = (-4.0);
for (; (e_63117 < 5.0); (e_63117 = (e_63117 + 1.0))) {
(void)({ const Value t143806 = P14_63115; ({ const Value t143807[] = {Value(((e_63117 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_63116}; invoke(t143806, NM(204), SITE(96021), t143807, uint32_t(5)); }); });
} }
(void)({ const Value t143808 = P14_63115; ({ const Value t143809[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_63116}; invoke(t143808, NM(203), SITE(96022), t143809, uint32_t(2)); }); });
(void)({ const Value t143810 = P14_63115; ({ const Value t143811[] = {({ const Value t143814 = ({ const Value t143812 = global(NM(126), SITE(96023)); ({ const Value t143813[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10155, "", 2, {}, 2))}; invoke(t143812, NM(127), SITE(96024), t143813, uint32_t(2)); }); }); ({ const Value t143815[] = {({ const Value t143816 = global(NM(126), SITE(96025)); ({ const Value t143817[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10156, "", 2, {}, 2))}; invoke(t143816, NM(127), SITE(96026), t143817, uint32_t(2)); }); })}; invoke(t143814, NM(360), SITE(96027), t143815, uint32_t(1)); }); }), ({ const Value t143818 = T4_63114; ({ const Value t143819[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t143818, NM(197), SITE(96028), t143819, uint32_t(1)); }); }), Value(1.0)}; invoke(t143810, NM(205), SITE(96029), t143811, uint32_t(3)); }); });
if (less(get(get(K_63112, NM(190), SITE(96030)), NM(179), SITE(96031)), Value(0.01), 1)) {
(void)({ const Value t143820[] = {K_63112, P14_63115, ({ Arr* t143821 = array(2); t143821->push(listed({Value(0.0), Value(46.0)})); spread(t143821, ({ const Value t143822 = global(NM(126), SITE(96032)); ({ const Value t143823[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10157, "", 2, {}, 2))}; invoke(t143822, NM(127), SITE(96033), t143823, uint32_t(2)); }); })); Value{t143821}; }), G.WARM13_2020, Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t143820, uint32_t(6)); });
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
// grill 74449
Value w10322(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63919 = c[0]; 
const Value t145930 = S37_63919; needObject(t145930); Value P14_63920 = get(t145930, NM(601), SITE(97265)); Value mat5_63921 = get(t145930, NM(197), SITE(97266)); Value K_63922 = get(t145930, NM(956), SITE(97267));
(void)({ const Value t145931[] = {S37_63919, Value(0.2), ({ const Value t145932 = S37_63919; ({ const Value t145933[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t145932, NM(887), SITE(97268), t145933, uint32_t(2)); }); }), made(SHAPE(1613), {G.WHITE11_1876})}; call(G.sunshade_5525, undefined, t145931, uint32_t(4)); });
(void)({ const Value t145934[] = {S37_63919, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2095, undefined, t145934, uint32_t(4)); });
(void)({ const Value t145935 = P14_63920; ({ const Value t145936[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t145937[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_63921, undefined, t145937, uint32_t(1)); })}; invoke(t145935, NM(204), SITE(97269), t145936, uint32_t(5)); }); });
(void)({ const Value t145938 = S37_63919; ({ const Value t145939[] = {Value(function(w10323, "", 0, {P14_63920, K_63922, S37_63919, mat5_63921}, 2))}; invoke(t145938, NM(1003), SITE(97270), t145939, uint32_t(1)); }); });
(void)f2526(S37_63919, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_63919, NM(180), SITE(97271)), Value(0.03), 1)) {
(void)({ const Value t145940[] = {K_63922, ({ const Value t145941 = P14_63920; ({ const Value t145942[] = {Value(0.0)}; invoke(t145941, NM(76), SITE(97272), t145942, uint32_t(1)); }); }), ({ const Value t145943 = P14_63920; ({ const Value t145944[] = {Value(1.3)}; invoke(t145943, NM(198), SITE(97273), t145944, uint32_t(1)); }); }), Value((3.4 * num(get(S37_63919, NM(191), SITE(97274))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t145945 = (0.3 * num(get(S37_63919, NM(180), SITE(97275)))); (t145945 * num(get(S37_63919, NM(892), SITE(97276)))); }))}; call(G.glow2_1917, undefined, t145940, uint32_t(6)); });
}
(void)({ const Value t145946[] = {S37_63919, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2093, undefined, t145946, uint32_t(2)); });
(void)({ const Value t145947 = S37_63919; ({ const Value t145948[] = {Value(0.2), Value(2.0)}; invoke(t145947, NM(1509), SITE(97277), t145948, uint32_t(2)); }); });
return undefined;
}
// early 74838
Value w10382(const Call& c) { (void)c;     Value e_64132 = c[0]; 
return Value((less(get(e_64132, NM(179), SITE(97624)), Value(0.75), 0) && less(get(e_64132, NM(289), SITE(97625)), Value(24.0), 0)));
}
// N3 74841
Value w10384(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64134 = c[0]; Value k_64135 = c[1]; Value X_64136 = c[2]; Value a2_64137 = c[3]; Value b_64138 = c[4]; Value c2_64139 = c[5]; 
return Value(({ double t146558 = ({ double t146556 = (num(({ const Value t146554[] = {sd_64134, k_64135, Value((num(X_64136) / num(a2_64137)))}; call(G.noise_30, undefined, t146554, uint32_t(3)); })) * 0.6); (t146556 + (num(({ const Value t146555[] = {sd_64134, add(k_64135, Value(40.0)), Value((num(X_64136) / num(b_64138)))}; call(G.noise_30, undefined, t146555, uint32_t(3)); })) * 0.27)); }); (t146558 + (num(({ const Value t146557[] = {sd_64134, add(k_64135, Value(80.0)), Value((num(X_64136) / num(c2_64139)))}; call(G.noise_30, undefined, t146557, uint32_t(3)); })) * 0.13)); }));
}
// function 75917
Value w10461(const Call& c) { (void)c;     Value x_64400 = c[0]; 
return glue({TX(2295), Value((num(x_64400) - 0.18)), TX(7442), x_64400, TX(7443), add(x_64400, Value(0.18)), TX(7444), add(x_64400, Value(0.13)), TX(7445), add(x_64400, Value(0.13)), TX(7446)});
}
// airboat 77537
Value w10581(const Call& c) { Globals& G = *now_; (void)c;     Value K_65347 = c[0]; Value q2_65348 = c[1]; Value T4_65349 = c[2]; 
const Value t149935 = listOf(({ const Value t149931[] = {({ Value t149934 = get(K_65347, NM(94), SITE(99647)); add(t149934, Value((num(({ const Value t149932 = T4_65349; ({ const Value t149933[] = {Value(2.0)}; invoke(t149932, NM(97), SITE(99648), t149933, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_1712, undefined, t149931, uint32_t(4)); })); Value u_65350 = element(t149935, 0.0); Value off3_65351 = element(t149935, 1.0); Value h4_65352 = element(t149935, 2.0); Value z_65353 = add(get(q2_65348, NM(74), SITE(99649)), off3_65351); Value X_65354 = add(get(q2_65348, NM(81), SITE(99650)), u_65350); double m3_65355 = ({ Value t149936 = get(K_65347, NM(154), SITE(99651)); (num(t149936) / num(add(z_65353, get(K_65347, NM(249), SITE(99652))))); }); Value x_65356 = ({ const Value t149937 = K_65347; ({ const Value t149938[] = {X_65354, z_65353}; invoke(t149937, NM(260), SITE(99653), t149938, uint32_t(2)); }); });
if ((less(x_65356, Value((num(get(get(K_65347, NM(204), SITE(99654)), NM(0), SITE(99655))) - 60.0)), 0) || less(x_65356, add(get(K_65347, NM(264), SITE(99656)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t149939 = 0.9; set(get(K_65347, NM(99), SITE(99657)), NM(135), Value(t149939), SITE(99658)); t149939; });
(void)({ Value t149946 = ({ const Value t149940[] = {K_65347, x_65356, ({ const Value t149941 = K_65347; ({ const Value t149942[] = {({ const Value t149943 = get(K_65347, NM(62), SITE(99659)); ({ const Value t149944[] = {X_65354, z_65353}; invoke(t149943, NM(6), SITE(99660), t149944, uint32_t(2)); }); }), z_65353}; invoke(t149941, NM(261), SITE(99661), t149942, uint32_t(2)); }); }), Value(m3_65355), get(T4_65349, NM(196), SITE(99662)), ({ const Value t149945[] = {h4_65352, Value(0.4)}; call(G.broad_1713, undefined, t149945, uint32_t(2)); })}; call(G.pen4_1916, undefined, t149940, uint32_t(6)); }); Value t149947 = Value(function(w10582, "", 1, {T4_65349}, 2)); f2765(K_65347, t149946, t149947, get(q2_65348, NM(78), SITE(99663)), u_65350, true); });
(void)({ const double t149948 = 1.0; set(get(K_65347, NM(99), SITE(99664)), NM(151), Value(t149948), SITE(99665)); t149948; });
return undefined;
}
// function 78889
Value w10663(const Call& c) { (void)c;   const double W6_65825 = num(c.fn->held_()[0]);  Value __65830 = c[0]; Value e_65831 = c[1]; 
double x_65832 = (((-W6_65825) + 8.0) + ((num(e_65831) * ((W6_65825 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_65832), Value(2.0)}), listed({Value((x_65832 * 1.02)), Value((26.0 - (Jpow((x_65832 / W6_65825), 2.0) * 7.0)))})});
}
// function 81264
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value e_67003 = c[0]; 
return ({ const Value t154676 = ({ const Value t154675 = ({ const Value t154674[] = {e_67003}; call(G.night6_2293, undefined, t154674, uint32_t(1)); }); !truthy(t154675) ? t154675 : Value(less(get(e_67003, NM(301), SITE(102331)), Value(70.0), 1)); }); !truthy(t154676) ? t154676 : Value(less(get(e_67003, NM(301), SITE(102332)), Value(170.0), 0)); });
}
// q 81955
Value w10946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_67199 = c[0]; Value a2_67200 = c[1]; 
return ({ const Value t154958[] = {(truthy(get(self, NM(86), SITE(102572))) ? listed({Value(((num(element(v_67199, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_67199, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_67199, 2.0)) * 0.25) + 17.0))}) : v_67199), a2_67200}; call(G.css2_2355, undefined, t154958, uint32_t(2)); });
}
// glow 82012
Value w10954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67228 = c[0]; Value y_67229 = c[1]; Value r_67230 = c[2]; Value v_67231 = c[3]; Value a2_67232 = c[4]; 
const Value t155032 = self; needObject(t155032); Value c2_67233 = get(t155032, NM(99), SITE(102628)); Value g_67234 = ({ const Value t155033 = c2_67233; ({ const Value t155034[] = {x_67228, y_67229, Value(0.0), x_67228, y_67229, r_67230}; invoke(t155033, NM(236), SITE(102629), t155034, uint32_t(6)); }); });
(void)({ const Value t155035 = g_67234; ({ const Value t155036[] = {Value(0.0), ({ const Value t155037[] = {v_67231, a2_67232}; call(G.css2_2355, undefined, t155037, uint32_t(2)); })}; invoke(t155035, NM(226), SITE(102630), t155036, uint32_t(2)); }); });
(void)({ const Value t155038 = g_67234; ({ const Value t155039[] = {Value(0.4), ({ const Value t155040[] = {v_67231, Value((num(a2_67232) * 0.3))}; call(G.css2_2355, undefined, t155040, uint32_t(2)); })}; invoke(t155038, NM(226), SITE(102631), t155039, uint32_t(2)); }); });
(void)({ const Value t155041 = g_67234; ({ const Value t155042[] = {Value(1.0), ({ const Value t155043[] = {v_67231, Value(0.0)}; call(G.css2_2355, undefined, t155043, uint32_t(2)); })}; invoke(t155041, NM(226), SITE(102632), t155042, uint32_t(2)); }); });
(void)({ const Value t155044 = g_67234; set(c2_67233, NM(49), t155044, SITE(102633)); t155044; });
(void)({ const Value t155045 = c2_67233; ({ const Value t155046[] = {Value((num(x_67228) - num(r_67230))), Value((num(y_67229) - num(r_67230))), Value((2.0 * num(r_67230))), Value((2.0 * num(r_67230)))}; invoke(t155045, NM(235), SITE(102634), t155046, uint32_t(4)); }); });
return undefined;
}
// r 82160
Value f10965(double i_67307, Value sd_67301) { Globals& G = *now_; 
return ({ const Value t155173[] = {sd_67301, Value(1.0), Value(i_67307)}; call(G.hash_29, undefined, t155173, uint32_t(3)); });
}
// man4 82610
Value f11018(Value x_67659, Value y_67660, double a2_67661, Value B8_67647, Value F6_67657) { if (missing(a2_67661)) a2_67661 = 0.0; 
(void)({ const Value t155882 = B8_67647; ({ const Value t155883[] = {x_67659, add(y_67660, Value(1.5)), Value(0.14), F6_67657}; invoke(t155882, NM(207), SITE(102973), t155883, uint32_t(4)); }); });
(void)({ const Value t155884 = B8_67647; ({ const Value t155885[] = {listed({listed({x_67659, add(y_67660, Value(1.35))}), listed({add(x_67659, Value((a2_67661 * 0.2))), add(y_67660, Value(0.7))})}), F6_67657, Value(0.26)}; invoke(t155884, NM(195), SITE(102974), t155885, uint32_t(3)); }); });
(void)({ const Value t155886 = B8_67647; ({ const Value t155887[] = {listed({listed({add(x_67659, Value((a2_67661 * 0.2))), add(y_67660, Value(0.7))}), listed({Value((num(x_67659) - 0.2)), y_67660})}), F6_67657, Value(0.13)}; invoke(t155886, NM(195), SITE(102975), t155887, uint32_t(3)); }); });
(void)({ const Value t155888 = B8_67647; ({ const Value t155889[] = {listed({listed({add(x_67659, Value((a2_67661 * 0.2))), add(y_67660, Value(0.7))}), listed({add(x_67659, Value(0.25)), add(y_67660, Value(0.05))})}), F6_67657, Value(0.13)}; invoke(t155888, NM(195), SITE(102976), t155889, uint32_t(3)); }); });
(void)({ const Value t155890 = B8_67647; ({ const Value t155891[] = {listed({listed({x_67659, add(y_67660, Value(1.25))}), listed({add(x_67659, Value(0.45)), add(add(y_67660, Value(1.5)), Value((a2_67661 * 0.2)))})}), F6_67657, Value(0.1)}; invoke(t155890, NM(195), SITE(102977), t155891, uint32_t(3)); }); });
return undefined;
}
// may 84919
Value w11157(const Call& c) { (void)c;   const Value h4_68108 = c.fn->held_()[0]; const Value w_68097 = c.fn->held_()[1];  Value X_68112 = c[0]; Value z_68113 = c[1]; 
return Value((f2872(h4_68108, X_68112, z_68113, get(w_68097, NM(72), SITE(103633))) - 10.0));
}
// behind5 87252
Value w11301(const Call& c) { (void)c;     Value K_68829 = c[0]; 
(void)f3060(K_68829);
(void)f3114(K_68829);
return undefined;
}
// ume 88311
Value w11381(const Call& c) { Globals& G = *now_; (void)c;     Value d_69293 = c[0]; 
return ({ const Value t159950[] = {d_69293, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_2631, undefined, t159950, uint32_t(5)); });
}
// tanukis 92932
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value K_71205 = c[0]; Value q2_71206 = c[1]; Value T4_71207 = c[2]; 
double n3_71208 = (1.0 + double(i32((num(({ const Value t164466 = T4_71207; ({ const Value t164467[] = {Value(1.0)}; invoke(t164466, NM(97), SITE(107733), t164467, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t164468[] = {K_71205, get(q2_71206, NM(81), SITE(107734)), get(q2_71206, NM(74), SITE(107735)), get(q2_71206, NM(78), SITE(107736)), Value(24.0), Value(0.8), Value(object()), Value(function(w11689, "", 3, {Value(n3_71208), K_71205, q2_71206}, 2))}; call(G.goes_2747, undefined, t164468, uint32_t(8)); });
if (less(({ const Value t164469[] = {K_71205}; call(G.eve3_2639, undefined, t164469, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P14_71213 = ({ const Value t164470[] = {K_71205, T4_71207}; call(G.at7_2782, undefined, t164470, uint32_t(2)); });
(void)({ const Value t164471 = P14_71213; ({ const Value t164472[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t164474 = ({ const Value t164473[] = {K_71205}; call(G.near6_1913, undefined, t164473, uint32_t(1)); }); ({ const Value t164475[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t164474, undefined, t164475, uint32_t(1)); }); }), Value(1.0)}; invoke(t164471, NM(205), SITE(107737), t164472, uint32_t(3)); }); });
}
}
return undefined;
}
// squiddry 93292
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value K_71470 = c[0]; Value q2_71471 = c[1]; Value T4_71472 = c[2]; 
Value P14_71473 = ({ const Value t165291[] = {K_71470, T4_71472}; call(G.at7_2782, undefined, t165291, uint32_t(2)); }); Value f3_71474 = ({ const Value t165292[] = {K_71470}; call(G.near6_1913, undefined, t165292, uint32_t(1)); });
for (Walk t165293(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t165293.next();) { Value a2_71475 = t165293.now();
(void)({ const Value t165294 = P14_71473; ({ const Value t165295[] = {listed({listed({listed({a2_71475, Value(0.0)}), listed({a2_71475, Value(1.9)})})}), ({ const Value t165296[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_71474, undefined, t165296, uint32_t(1)); }), Value(1.4)}; invoke(t165294, NM(205), SITE(108247), t165295, uint32_t(3)); }); });
}
(void)({ const Value t165297 = P14_71473; ({ const Value t165298[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T4_71472, NM(196), SITE(108248)), Value(0.8)}; invoke(t165297, NM(205), SITE(108249), t165298, uint32_t(3)); }); });
{ double e_71476 = 0.0;
for (; (e_71476 < 26.0); (e_71476 = (e_71476 + 1.0))) {
{
double a2_71477 = ((-2.9) + (Jmod(e_71476, 13.0) * 0.47)); double y_71478 = ((e_71476 < 13.0) ? 1.8 : 1.1); double sw_71479 = (0.05 * std::sin(({ double t165300 = (num(get(K_71470, NM(94), SITE(108250))) * 2.2); (t165300 + e_71476); })));
(void)({ const Value t165301 = P14_71473; ({ const Value t165302[] = {listed({listed({Value((a2_71477 - 0.1)), Value(y_71478)}), listed({Value((a2_71477 + 0.1)), Value(y_71478)}), listed({Value(((a2_71477 + 0.16) + sw_71479)), Value((y_71478 - 0.14))}), listed({Value(((a2_71477 + 0.07) + sw_71479)), Value((y_71478 - 0.42))}), listed({Value(((a2_71477 - 0.05) + sw_71479)), Value((y_71478 - 0.42))}), listed({Value(((a2_71477 - 0.14) + sw_71479)), Value((y_71478 - 0.14))})}), ({ const Value t165303[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_71474, undefined, t165303, uint32_t(1)); }), Value(false)}; invoke(t165301, NM(203), SITE(108251), t165302, uint32_t(3)); }); });
}
} }
return undefined;
}
// stopsign 93544
Value w11760(const Call& c) { Globals& G = *now_; (void)c;     Value K_71669 = c[0]; Value q2_71670 = c[1]; Value T4_71671 = c[2]; 
Value P14_71672 = ({ const Value t165821[] = {K_71669, T4_71671}; call(G.at7_2782, undefined, t165821, uint32_t(2)); }); Value f3_71673 = ({ const Value t165822[] = {K_71669}; call(G.near6_1913, undefined, t165822, uint32_t(1)); });
(void)({ const Value t165823[] = {K_71669, P14_71672, Value(0.0), Value(2.7)}; call(G.mast3_2791, undefined, t165823, uint32_t(4)); });
(void)({ const Value t165824 = P14_71672; ({ const Value t165825[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t165826[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_71673, undefined, t165826, uint32_t(1)); })}; invoke(t165824, NM(203), SITE(108508), t165825, uint32_t(2)); }); });
(void)({ const Value t165827 = P14_71672; ({ const Value t165828[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t165829[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_71673, undefined, t165829, uint32_t(1)); }), Value(1.0)}; invoke(t165827, NM(205), SITE(108509), t165828, uint32_t(3)); }); });
(void)({ const Value t165830 = P14_71672; ({ const Value t165831[] = {TX(7931), Value(0.0), Value(2.62), Value(0.19), ({ const Value t165832[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_71673, undefined, t165832, uint32_t(1)); })}; invoke(t165830, NM(60), SITE(108510), t165831, uint32_t(5)); }); });
if (less(({ const Value t165833 = T4_71671; ({ const Value t165834[] = {Value(1.0)}; invoke(t165833, NM(97), SITE(108511), t165834, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t165835[] = {K_71669, P14_71672, Value(0.0), Value(1.5), Value(0.36), Value(function(w11761, "", 0, {P14_71672, f3_71673}, 2))}; call(G.diamond_2792, undefined, t165835, uint32_t(6)); });
}
return undefined;
}
// species 94202
Value w11819(const Call& c) { (void)c;     Value r_71910 = c[0]; 
return (less(r_71910, Value(0.5), 0) ? listed({TX(2187), Value(12.0), Value(22.0)}) : (less(r_71910, Value(0.78), 0) ? listed({TX(7775), Value(7.0), Value(13.0)}) : (less(r_71910, Value(0.9), 0) ? listed({TX(7776), Value(8.0), Value(13.0)}) : listed({TX(2170), Value(5.0), Value(8.0)}))));
}
// function 95011
Value w11853(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_71995 = c[0]; 
(void)({ const Value t166428 = ({ const Value t166427[] = {get(self, NM(32), SITE(108849))}; call(G.heavenOf_1258, undefined, t166427, uint32_t(1)); }); ({ const Value t166429[] = {K_71995}; invoke(t166428, NM(1193), SITE(108850), t166429, uint32_t(1)); }); });
return Value(1.0);
}
// panes5 95753
Value f11935(double a2_72425, double z_72426, double y02_72427, double y12_72428, double w2_72429, double every_72430, double wide3_72431, Value far6_72373, Value glass3_72390, double gk_72391, Value L2_72375, double near11_72383, Value m3_72380, Value U2_72378, Value V3_72379) { Globals& G = *now_; 
if ((std::fabs(num(far6_72373)) > 700.0)) {
{
(void)f11932(a2_72425, Value(z_72426), y02_72427, y12_72428, w2_72429, ({ const Value t167110[] = {glass3_72390, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_2904, undefined, t167110, uint32_t(3)); }), gk_72391, 0.02, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
return undefined;
}
}
{ double u_72432 = a2_72425;
for (; ((u_72432 + wide3_72431) <= (z_72426 + 0.01)); (void)(u_72432 = (u_72432 + every_72430))) {
(void)({ double t167112 = u_72432; f11932(t167112, Value((u_72432 + wide3_72431)), y02_72427, y12_72428, w2_72429, glass3_72390, gk_72391, 0.02, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379); });
} }
return undefined;
}
// mixc5 96524
Value w11997(const Call& c) { Globals& G = *now_; (void)c;     Value a2_72761 = c[0]; Value b_72762 = c[1]; Value t_72763 = c[2]; 
return listed({({ const Value t167620[] = {element(a2_72761, 0.0), element(b_72762, 0.0), t_72763}; call(G.mix_26, undefined, t167620, uint32_t(3)); }), ({ const Value t167621[] = {element(a2_72761, 1.0), element(b_72762, 1.0), t_72763}; call(G.mix_26, undefined, t167621, uint32_t(3)); }), ({ const Value t167622[] = {element(a2_72761, 2.0), element(b_72762, 2.0), t_72763}; call(G.mix_26, undefined, t167622, uint32_t(3)); })});
}
// function 96747
Value w12059(const Call& c) { (void)c;   const Value fine_72964 = c.fn->held_()[0];  Value f3_72991 = c[0]; 
return f12042(f3_72991, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_72964);
}
// e 97005
Value f12124(Value v_73367, Value c2_73368, Value L2_73288, Value p_73358, double h4_73365, Value q2_73359) { 
Value f3_73369 = f12118(v_73367);
(void)({ const Value t168577 = L2_73288; ({ const Value t168578[] = {f12120(p_73358, f3_73369, h4_73365), f12120(p_73358, f3_73369, (-h4_73365)), f12120(q2_73359, f3_73369, (-h4_73365)), f12120(q2_73359, f3_73369, h4_73365), c2_73368, Value(3.0)}; invoke(t168577, NM(1588), SITE(110287), t168578, uint32_t(6)); }); });
return undefined;
}
// function 97286
Value w12217(const Call& c) { (void)c;   const Value s2_73810 = c.fn->held_()[0];  Value p_73817 = c[0]; Value q2_73818 = c[1]; 
return Value(({ Value t169088 = ({ const Value t169084 = p_73817; ({ const Value t169085[] = {s2_73810}; invoke(t169084, NM(305), SITE(110663), t169085, uint32_t(1)); }); }); (num(t169088) - num(({ const Value t169086 = q2_73818; ({ const Value t169087[] = {s2_73810}; invoke(t169086, NM(305), SITE(110664), t169087, uint32_t(1)); }); }))); }));
}
// function 97392
Value w12230(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q_73852 = c.fn->held_()[0]; const Value D9_73846 = c.fn->held_()[1]; const Value side7_73851 = c.fn->held_()[2];  Value what_73853 = c[0]; Value e_73854 = c[1]; 
if (truthy(({ const Value t169194 = ({ const bool t169193 = !equal(what_73853, TX(1965)); t169193 ? Value(t169193) : get(e_73854, NM(730), SITE(110812)); }); truthy(t169194) ? t169194 : Value(less(get(e_73854, NM(74), SITE(110813)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_73855 = ({ const Value t169195 = Q_73852; ({ const Value t169196[] = {get(e_73854, NM(76), SITE(110814))}; invoke(t169195, NM(81), SITE(110815), t169196, uint32_t(1)); }); }); double k_73856 = std::floor((num(s2_73855) / G.CHUNK_2955));
Value d_73857 = ({ const Value t169197 = D9_73846; ({ const Value t169198[] = {get(e_73854, NM(167), SITE(110816))}; invoke(t169197, NM(147), SITE(110817), t169198, uint32_t(1)); }); });
if (!truthy(d_73857)) {
(void)({ const Value t169199 = D9_73846; ({ const Value t169200[] = {get(e_73854, NM(167), SITE(110818)), (d_73857 = made(SHAPE(1811), {get(e_73854, NM(167), SITE(110819)), get(e_73854, NM(32), SITE(110820)), get(e_73854, NM(1023), SITE(110821)), get(e_73854, NM(587), SITE(110822)), get(e_73854, NM(74), SITE(110823)), get(e_73854, NM(229), SITE(110824)), element(({ const Value t169201 = get(e_73854, NM(167), SITE(110825)); ({ const Value t169202[] = {TX(470)}; invoke(t169201, NM(45), SITE(110826), t169202, uint32_t(1)); }); }), 0.0)}))}; invoke(t169199, NM(150), SITE(110827), t169200, uint32_t(2)); }); });
}
(void)({ Value t169205 = d_73857; ({ const double t169204 = ({ Value t169203 = get(d_73857, NM(74), SITE(110828)); Jmin(num(t169203), num(get(e_73854, NM(74), SITE(110829)))); }); set(t169205, NM(74), Value(t169204), SITE(110830)); t169204; }); });
Value l_73858 = ({ const Value t169206 = get(self, NM(877), SITE(110831)); ({ const Value t169207[] = {Value(k_73856)}; invoke(t169206, NM(147), SITE(110832), t169207, uint32_t(1)); }); });
if (!truthy(l_73858)) {
(void)({ const Value t169208 = get(self, NM(877), SITE(110833)); ({ const Value t169209[] = {Value(k_73856), (l_73858 = Value(array()))}; invoke(t169208, NM(150), SITE(110834), t169209, uint32_t(2)); }); });
}
(void)({ const Value t169210 = l_73858; ({ const Value t169211[] = {made(SHAPE(1812), {d_73857, s2_73855, get(e_73854, NM(74), SITE(110835)), get(e_73854, NM(155), SITE(110836)), side7_73851, get(e_73854, NM(953), SITE(110837))})}; invoke(t169210, NM(5), SITE(110838), t169211, uint32_t(1)); }); });
return undefined;
}
// pack 97503
Value w12240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_73915 = get(self, NM(83), SITE(110903)); const Value t169290 = self; needObject(t169290); Value SW_73916 = get(t169290, NM(2914), SITE(110904)); Value SH3_73917 = get(t169290, NM(2915), SITE(110905));
double k_73918 = 1.0;
for (Walk t169291(l_73915); t169291.next();) { Value d_73919 = t169291.now();
(void)({ const Value t169293 = d_73919; Value t169292 = get(t169293, NM(2169), SITE(110906)); if (t169292.none()) { t169292 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_73919, NM(74), SITE(110908))) - 26.0))))); set(t169293, NM(2169), t169292, SITE(110907)); } t169292; });
}
{ double n3_73920 = 0.0;
for (; (n3_73920 < 40.0); (n3_73920 = (n3_73920 + 1.0))) {
{
for (Walk t169295(l_73915); t169295.next();) { Value d_73925 = t169295.now();
{
(void)({ const double t169301 = Jmax(0.35, ({ double t169300 = ({ Value t169296 = get(d_73925, NM(2169), SITE(110909)); (num(t169296) * k_73918); }); Jmin(t169300, (1000.0 / ({ double t169299 = ({ Value t169297 = element(get(d_73925, NM(204), SITE(110910)), 2.0); (num(t169297) - num(element(get(d_73925, NM(204), SITE(110911)), 0.0))); }); Jmax(t169299, ({ Value t169298 = element(get(d_73925, NM(204), SITE(110912)), 3.0); (num(t169298) - num(element(get(d_73925, NM(204), SITE(110913)), 1.0))); })); }))); })); set(d_73925, NM(524), Value(t169301), SITE(110914)); t169301; });
(void)({ const double t169304 = Jmax(4.0, std::ceil(({ double t169303 = ({ Value t169302 = element(get(d_73925, NM(204), SITE(110915)), 2.0); (num(t169302) - num(element(get(d_73925, NM(204), SITE(110916)), 0.0))); }); (t169303 * num(get(d_73925, NM(524), SITE(110917)))); }))); set(d_73925, NM(736), Value(t169304), SITE(110918)); t169304; });
(void)({ const double t169307 = Jmax(4.0, std::ceil(({ double t169306 = ({ Value t169305 = element(get(d_73925, NM(204), SITE(110919)), 3.0); (num(t169305) - num(element(get(d_73925, NM(204), SITE(110920)), 1.0))); }); (t169306 * num(get(d_73925, NM(524), SITE(110921)))); }))); set(d_73925, NM(176), Value(t169307), SITE(110922)); t169307; });
}
}
(void)({ const Value t169308 = l_73915; ({ const Value t169309[] = {Value(function(w12241, "", 2, {}, 2))}; invoke(t169308, NM(21), SITE(110923), t169309, uint32_t(1)); }); });
Value x_73921 = Value(G.PAD3_2959); double y_73922 = G.PAD3_2959; double row7_73923 = 0.0; bool ok2_73924 = true;
for (Walk t169310(l_73915); t169310.next();) { Value d_73928 = t169310.now();
{
if (less(({ Value t169312 = ({ Value t169311 = x_73921; add(t169311, get(d_73928, NM(736), SITE(110924))); }); add(t169312, Value(G.PAD3_2959)); }), SW_73916, 1)) {
{
(void)(x_73921 = Value(G.PAD3_2959));
(void)(y_73922 = ({ double t169314 = y_73922; (t169314 + ({ double t169313 = row7_73923; (t169313 + G.PAD3_2959); })); }));
(void)(row7_73923 = 0.0);
}
}
if (less(({ Value t169316 = ({ double t169315 = y_73922; add(Value(t169315), get(d_73928, NM(176), SITE(110925))); }); add(t169316, Value(G.PAD3_2959)); }), SH3_73917, 1)) {
{
(void)(ok2_73924 = false);
break;
}
}
(void)({ const Value t169317 = x_73921; set(d_73928, NM(0), t169317, SITE(110926)); t169317; });
(void)({ const double t169318 = y_73922; set(d_73928, NM(33), Value(t169318), SITE(110927)); t169318; });
(void)(x_73921 = ({ Value t169320 = x_73921; add(t169320, ({ Value t169319 = get(d_73928, NM(736), SITE(110928)); add(t169319, Value(G.PAD3_2959)); })); }));
(void)(row7_73923 = ({ double t169321 = row7_73923; Jmax(t169321, num(get(d_73928, NM(176), SITE(110929)))); }));
}
}
if (ok2_73924) {
{
(void)({ const double t169324 = Jmin(num(SH3_73917), (std::ceil((({ double t169323 = ({ double t169322 = y_73922; (t169322 + row7_73923); }); (t169323 + G.PAD3_2959); }) / 64.0)) * 64.0)); set(self, NM(2915), Value(t169324), SITE(110930)); t169324; });
return undefined;
}
}
(void)(k_73918 = (k_73918 * 0.93));
}
} }
return undefined;
}
// function 100369
Value w12434(const Call& c) { (void)c;     Value i_74742 = c[0]; 
return Value((equal(get(i_74742, NM(9), SITE(112188)), TX(17)) || (equal(get(i_74742, NM(9), SITE(112189)), TX(18)) && ({ Value t170924 = get(i_74742, NM(72), SITE(112190)); !equal(t170924, ({ 0.0; undefined; })); }))));
}
// strip4 100443
Value f12457(Value oa_74837, Value ob_74838, double h0_74839, double h1_74840, Value col_74841, double k_74842, Value L2_74811, Value R02_74823, Value a2_74831, Value b_74832) { if (missing(k_74842)) k_74842 = 3.0; 
(void)({ const Value t171271 = L2_74811; ({ const Value t171272[] = {({ const Value t171273[] = {a2_74831, oa_74837, Value(h0_74839)}; call(R02_74823, undefined, t171273, uint32_t(3)); }), ({ const Value t171274[] = {b_74832, ob_74838, Value(h0_74839)}; call(R02_74823, undefined, t171274, uint32_t(3)); }), ({ const Value t171275[] = {b_74832, ob_74838, Value(h1_74840)}; call(R02_74823, undefined, t171275, uint32_t(3)); }), ({ const Value t171276[] = {a2_74831, oa_74837, Value(h1_74840)}; call(R02_74823, undefined, t171276, uint32_t(3)); }), col_74841, Value(k_74842)}; invoke(t171271, NM(1588), SITE(112451), t171272, uint32_t(6)); }); });
return undefined;
}
// col 100567
Value w12473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74919 = c[0]; Value out7_74920 = c[1]; 
Value c2_74921 = ({ const Value t171323 = get(self, NM(93), SITE(112502)); ({ const Value t171324[] = {s2_74919, Value(object())}; invoke(t171323, NM(6), SITE(112503), t171324, uint32_t(2)); }); }); Value q2_74922 = ({ const Value t171325 = get(self, NM(32), SITE(112504)); ({ const Value t171326[] = {s2_74919}; invoke(t171325, NM(87), SITE(112505), t171326, uint32_t(1)); }); }); Value st4_74923 = ({ const Value t171327 = get(out7_74920, NM(83), SITE(112506)); ({ const Value t171328[] = {Value(function(w12474, "", 1, {s2_74919}, 2))}; invoke(t171327, NM(326), SITE(112507), t171328, uint32_t(1)); }); });
return ({ Obj* t171329 = object(11); t171329->put(NM(81), s2_74919); copyInto(t171329, ({ const Value t171330 = get(self, NM(93), SITE(112508)); ({ const Value t171331[] = {s2_74919, Value(object())}; invoke(t171330, NM(949), SITE(112509), t171331, uint32_t(2)); }); })); t171329->put(NM(0), Value(({ Value t171332 = get(c2_74921, NM(0), SITE(112510)); (num(t171332) - num(get(out7_74920, NM(0), SITE(112511)))); }))); t171329->put(NM(33), Value(({ Value t171333 = get(c2_74921, NM(33), SITE(112512)); (num(t171333) - num(get(out7_74920, NM(33), SITE(112513)))); }))); t171329->put(NM(74), Value(({ Value t171334 = get(c2_74921, NM(74), SITE(112514)); (num(t171334) - num(get(out7_74920, NM(74), SITE(112515)))); }))); t171329->put(NM(99), Value(std::cos(num(get(c2_74921, NM(100), SITE(112516)))))); t171329->put(NM(86), Value(std::sin(num(get(c2_74921, NM(100), SITE(112517)))))); t171329->put(NM(176), get(c2_74921, NM(33), SITE(112518))); t171329->put(NM(1628), Value((num(({ const Value t171335[] = {q2_74922}; call(G.farOf_43, undefined, t171335, uint32_t(1)); })) - 30.0))); t171329->put(NM(1655), ({ double t171340 = (30.0 - num(({ const Value t171336[] = {q2_74922}; call(G.nearOf_42, undefined, t171336, uint32_t(1)); }))); add(Value(t171340), (truthy(st4_74923) ? ({ const Value t171337 = self; ({ const Value t171338[] = {st4_74923, s2_74919, Value((30.0 - num(({ const Value t171339[] = {q2_74922}; call(G.nearOf_42, undefined, t171339, uint32_t(1)); }))))}; invoke(t171337, NM(1387), SITE(112519), t171338, uint32_t(3)); }); }) : Value(0.0))); })); t171329->put(NM(1630), Value((30.0 - num(({ const Value t171341[] = {q2_74922}; call(G.nearOf_42, undefined, t171341, uint32_t(1)); }))))); Value{t171329}; });
}
// function 100727
Value w12503(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_75130 = c.fn->held_()[0]; const Value ch2_75096 = c.fn->held_()[1];  Value e_75131 = c[0]; 
return Value(({ double t171721 = std::fabs(({ Value t171720 = get(e_75131, NM(81), SITE(112861)); (num(t171720) - f12502(q2_75130, ch2_75096)); })); less(Value(t171721), add(get(G.STOP_527, NM(127), SITE(112862)), Value(20.0)), 0); }));
}
// nose 103044
Value w12685(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76073 = c[0]; 
(void)({ const Value t173680 = P14_76073; ({ const Value t173681[] = {TX(8021), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t173680, NM(1710), SITE(114733), t173681, uint32_t(4)); }); });
(void)({ const Value t173682 = P14_76073; ({ const Value t173683[] = {TX(8022), Value(0.7), TX(2299), Value(0.8)}; invoke(t173682, NM(1709), SITE(114734), t173683, uint32_t(4)); }); });
(void)({ const Value t173684 = P14_76073; ({ const Value t173685[] = {({ const Value t173686[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan_3164, undefined, t173686, uint32_t(7)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t173684, NM(156), SITE(114735), t173685, uint32_t(4)); }); });
(void)({ const Value t173687 = P14_76073; ({ const Value t173688[] = {({ const Value t173689[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx_3162, undefined, t173689, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t173687, NM(154), SITE(114736), t173688, uint32_t(3)); }); });
(void)({ const Value t173690 = P14_76073; ({ const Value t173691[] = {({ const Value t173692[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx_3162, undefined, t173692, uint32_t(5)); }), TX(1407)}; invoke(t173690, NM(154), SITE(114737), t173691, uint32_t(2)); }); });
(void)f4035(P14_76073, TX(166), Value(59.0), 67.0, 9.0, TX(1407), undefined);
(void)({ const Value t173693 = P14_76073; ({ const Value t173694[] = {TX(1711), ({ const Value t173695[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov_3163, undefined, t173695, uint32_t(4)); })}; invoke(t173693, NM(217), SITE(114738), t173694, uint32_t(2)); }); });
(void)({ const Value t173696 = P14_76073; ({ const Value t173697[] = {({ const Value t173698[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3162, undefined, t173698, uint32_t(5)); }), TX(1407)}; invoke(t173696, NM(169), SITE(114739), t173697, uint32_t(2)); }); });
return undefined;
}
// back 103220
Value w12696(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P14_76089 = c[0]; 
(void)({ const Value t173839 = P14_76089; ({ const Value t173840[] = {TX(8037), Value(2.6), TX(1408), Value(1.0)}; invoke(t173839, NM(1709), SITE(114778), t173840, uint32_t(4)); }); });
(void)({ const Value t173841 = P14_76089; ({ const Value t173842[] = {({ const Value t173843[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan_3164, undefined, t173843, uint32_t(7)); }), G.SKY3_3172, Value(0.28)}; invoke(t173841, NM(154), SITE(114779), t173842, uint32_t(3)); }); });
Value s2_76090 = ({ const Value t173844[] = {P14_76089, self}; call(G.drv_3174, undefined, t173844, uint32_t(2)); });
(void)({ const Value t173845[] = {P14_76089, ({ const Value t173846[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx_3162, undefined, t173846, uint32_t(4)); }), Value(function(w12697, "", 0, {P14_76089, s2_76090}, 2))}; call(G.inside7_3169, undefined, t173845, uint32_t(3)); });
for (Walk t173847(listed({Value(34.0)})); t173847.next();) { Value x_76091 = t173847.now();
{
(void)({ const Value t173848 = P14_76089; ({ const Value t173849[] = {glue({TX(2295), Value((num(x_76091) - 13.0)), TX(8038), Value((num(x_76091) - 13.0)), TX(8039), Value((num(x_76091) - 13.0)), TX(8040), Value((num(x_76091) - 6.0)), TX(8041), add(x_76091, Value(6.0)), TX(8042), add(x_76091, Value(13.0)), TX(8040), add(x_76091, Value(13.0)), TX(8043), add(x_76091, Value(13.0)), TX(8044)}), Value(3.0), TX(2304), Value(1.0)}; invoke(t173848, NM(1709), SITE(114780), t173849, uint32_t(4)); }); });
(void)({ const Value t173850 = P14_76089; ({ const Value t173851[] = {({ const Value t173852[] = {Value((num(x_76091) - 9.0)), Value(88.0), add(x_76091, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx_3162, undefined, t173852, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t173850, NM(169), SITE(114781), t173851, uint32_t(3)); }); });
}
}
(void)({ const Value t173853 = P14_76089; ({ const Value t173854[] = {({ const Value t173855[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t173855, uint32_t(7)); }), TX(2304)}; invoke(t173853, NM(154), SITE(114782), t173854, uint32_t(2)); }); });
(void)({ const Value t173856 = P14_76089; ({ const Value t173857[] = {({ const Value t173858[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan_3164, undefined, t173858, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t173856, NM(192), SITE(114783), t173857, uint32_t(4)); }); });
(void)({ const Value t173859[] = {P14_76089, TX(8045)}; call(G.line5_3185, undefined, t173859, uint32_t(2)); });
(void)({ const Value t173860 = P14_76089; ({ const Value t173861[] = {TX(8046), Value(0.5), TX(2299), Value(0.7)}; invoke(t173860, NM(156), SITE(114784), t173861, uint32_t(4)); }); });
(void)({ const Value t173862[] = {P14_76089, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(8047), Value(false), Value(5.0)}; call(G.lam_5878, undefined, t173862, uint32_t(5)); });
(void)({ const Value t173863 = P14_76089; ({ const Value t173864[] = {TX(1405), ({ const Value t173865[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx_3162, undefined, t173865, uint32_t(5)); })}; invoke(t173863, NM(217), SITE(114785), t173864, uint32_t(2)); }); });
(void)({ const Value t173866 = P14_76089; ({ const Value t173867[] = {({ const Value t173868[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t173868, uint32_t(5)); }), TX(2304)}; invoke(t173866, NM(154), SITE(114786), t173867, uint32_t(2)); }); });
return undefined;
}
// lid 103744
Value w12736(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76195 = c[0]; 
(void)({ const Value t174358 = P14_76195; ({ const Value t174359[] = {({ const Value t174360[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_3161, undefined, t174360, uint32_t(6)); }), TX(2349), Value(0.9)}; invoke(t174358, NM(154), SITE(114930), t174359, uint32_t(3)); }); });
(void)({ const Value t174361 = P14_76195; ({ const Value t174362[] = {({ const Value t174363[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_3161, undefined, t174363, uint32_t(8)); }), TX(2349), Value(0.5)}; invoke(t174361, NM(154), SITE(114931), t174362, uint32_t(3)); }); });
return undefined;
}
// function 107528
Value w13022(const Call& c) { (void)c;   const Value P14_76895 = c.fn->held_()[0];   
return f4074(P14_76895, 134.0, 144.0, 70.0);
}
// back 107627
Value w13033(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76910 = c[0]; 
Value d_76911 = ({ const Value t178720[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx_3162, undefined, t178720, uint32_t(5)); });
(void)({ const Value t178721 = P14_76910; ({ const Value t178722[] = {d_76911, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t178721, NM(154), SITE(116255), t178722, uint32_t(2)); }); });
(void)({ const Value t178723 = P14_76910; ({ const Value t178724[] = {d_76911, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178723, NM(192), SITE(116256), t178724, uint32_t(4)); }); });
{ double x_76912 = 12.0;
for (; (x_76912 < 120.0); (void)(x_76912 = (x_76912 + 18.0))) {
(void)({ const Value t178726 = P14_76910; ({ const Value t178727[] = {glue({TX(2295), Value(x_76912), TX(8334), Value(x_76912), TX(8335)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t178726, NM(1709), SITE(116257), t178727, uint32_t(4)); }); });
} }
for (Walk t178728(listed({Value(186.0), Value(250.0)})); t178728.next();) { Value y_76913 = t178728.now();
(void)({ const Value t178729 = P14_76910; ({ const Value t178730[] = {({ const Value t178731[] = {Value((-120.0)), y_76913, Value(120.0), add(y_76913, Value(9.0))}; call(G.bx_3162, undefined, t178731, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t178729, NM(154), SITE(116258), t178730, uint32_t(2)); }); });
}
(void)({ const Value t178732 = P14_76910; ({ const Value t178733[] = {d_76911, Value(0.9), TX(1408), Value(0.8)}; invoke(t178732, NM(156), SITE(116259), t178733, uint32_t(4)); }); });
(void)({ const Value t178734 = P14_76910; ({ const Value t178735[] = {({ const Value t178736[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx_3162, undefined, t178736, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t178734, NM(154), SITE(116260), t178735, uint32_t(2)); }); });
(void)({ const Value t178737 = P14_76910; ({ const Value t178738[] = {({ const Value t178739[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov_3163, undefined, t178739, uint32_t(4)); }), TX(2318)}; invoke(t178737, NM(154), SITE(116261), t178738, uint32_t(2)); }); });
(void)({ const Value t178740 = P14_76910; ({ const Value t178741[] = {({ const Value t178742[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx_3162, undefined, t178742, uint32_t(4)); }), TX(1408)}; invoke(t178740, NM(154), SITE(116262), t178741, uint32_t(2)); }); });
(void)({ const Value t178743[] = {P14_76910, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_3284, undefined, t178743, uint32_t(5)); });
(void)({ const Value t178744[] = {P14_76910, Value(120.0), Value(92.0)}; call(G.moontail_3282, undefined, t178744, uint32_t(3)); });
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
// function 110040
Value w13154(const Call& c) { (void)c;     Value p_77646 = c[0]; 
return element(p_77646, 1.0);
}
// draw 113689
Value w13293(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78382 = c[0]; 
(void)({ const Value t190453 = P14_78382; ({ const Value t190454[] = {({ const Value t190455[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t190455, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t190453, NM(156), SITE(120363), t190454, uint32_t(4)); }); });
(void)({ const Value t190456 = P14_78382; ({ const Value t190457[] = {({ const Value t190458[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3370, undefined, t190458, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t190456, NM(156), SITE(120364), t190457, uint32_t(4)); }); });
Value H5_78383 = TX(10646);
(void)({ const Value t190459 = P14_78382; ({ const Value t190460[] = {H5_78383, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t190459, NM(154), SITE(120365), t190460, uint32_t(2)); }); });
(void)({ const Value t190461 = P14_78382; ({ const Value t190462[] = {H5_78383, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t190461, NM(192), SITE(120366), t190462, uint32_t(4)); }); });
(void)({ const Value t190463 = P14_78382; ({ const Value t190464[] = {H5_78383, Value(0.4), TX(1408), Value(0.7)}; invoke(t190463, NM(156), SITE(120367), t190464, uint32_t(4)); }); });
(void)({ const Value t190465 = P14_78382; ({ const Value t190466[] = {({ const Value t190467[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box6_3371, undefined, t190467, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t190465, NM(156), SITE(120368), t190466, uint32_t(4)); }); });
(void)({ const Value t190468 = P14_78382; ({ const Value t190469[] = {({ const Value t190470[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_3370, undefined, t190470, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t190468, NM(154), SITE(120369), t190469, uint32_t(2)); }); });
return undefined;
}
// knob 113973
Value w13321(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78541 = c[0]; Value x_78542 = c[1]; Value y_78543 = c[2]; Value r_78544 = c[3]; Value t190939 = c[4]; if (t190939.undef()) t190939 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_78545 = t190939; 
(void)({ const Value t190940 = P14_78541; ({ const Value t190941[] = {({ const Value t190942[] = {x_78542, y_78543, r_78544}; call(G.el_3403, undefined, t190942, uint32_t(3)); }), TX(1408)}; invoke(t190940, NM(154), SITE(120564), t190941, uint32_t(2)); }); });
(void)({ const Value t190943 = P14_78541; ({ const Value t190944[] = {({ const Value t190945[] = {x_78542, y_78543, Value((num(r_78544) * 0.8))}; call(G.el_3403, undefined, t190945, uint32_t(3)); }), col_78545}; invoke(t190943, NM(154), SITE(120565), t190944, uint32_t(2)); }); });
(void)({ const Value t190946 = P14_78541; ({ const Value t190947[] = {glue({TX(2295), x_78542, TX(25), add(y_78543, Value((num(r_78544) * 0.2))), TX(2296), x_78542, TX(25), add(y_78543, Value((num(r_78544) * 0.75)))}), Value((num(r_78544) * 0.18)), TX(2336), Value(0.8)}; invoke(t190946, NM(156), SITE(120566), t190947, uint32_t(4)); }); });
return undefined;
}
// rim3 113978
Value w13322(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78546 = c[0]; Value r_78547 = c[1]; Value t_78548 = c[2]; Value t190948 = c[3]; if (t190948.undef()) t190948 = TX(9944); Value col_78549 = t190948; Value t190949 = c[4]; if (t190949.undef()) t190949 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit6_78550 = t190949; 
Value e_78551 = ({ const Value t190950[] = {Value(0.0), Value(0.0), r_78547}; call(G.el_3403, undefined, t190950, uint32_t(3)); });
(void)({ const Value t190951 = P14_78546; ({ const Value t190952[] = {e_78551, t_78548, col_78549, Value(1.0)}; invoke(t190951, NM(156), SITE(120567), t190952, uint32_t(4)); }); });
(void)({ const Value t190953 = P14_78546; ({ const Value t190954[] = {({ const Value t190955[] = {Value(0.0), Value(0.0), Value((num(r_78547) - (num(t_78548) * 0.32)))}; call(G.el_3403, undefined, t190955, uint32_t(3)); }), Value((num(t_78548) * 0.3)), TX(1408), Value(0.5)}; invoke(t190953, NM(156), SITE(120568), t190954, uint32_t(4)); }); });
(void)({ const Value t190956 = P14_78546; ({ const Value t190957[] = {glue({TX(2295), Value(((-num(r_78547)) * 0.82)), TX(25), Value(({ double t190958 = (num(r_78547) * 0.57); (t190958 + (num(t_78548) * 0.2)); })), TX(9255), add(r_78547, Value((num(t_78548) * 0.2))), TX(25), add(r_78547, Value((num(t_78548) * 0.2))), TX(6189), Value((num(r_78547) * 0.82)), TX(25), Value(({ double t190959 = (num(r_78547) * 0.57); (t190959 + (num(t_78548) * 0.2)); }))}), Value((num(t_78548) * 0.22)), lit6_78550, Value(0.55)}; invoke(t190956, NM(156), SITE(120569), t190957, uint32_t(4)); }); });
return undefined;
}
// dash 114743
Value w13352(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78697 = c[0]; 
Value red_78698 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_78699 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t192334[] = {P14_78697, TX(11004), Value((-29.0)), Value((-23.4)), red_78698, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_3414, undefined, t192334, uint32_t(6)); });
(void)({ const Value t192335 = P14_78697; ({ const Value t192336[] = {TX(11005), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_78699, Value(0.9)}), listed({Value(1.0), lo_78699, Value(0.25)})})}; invoke(t192335, NM(192), SITE(121087), t192336, uint32_t(4)); }); });
(void)({ const Value t192337 = P14_78697; ({ const Value t192338[] = {TX(11006), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t192337, NM(156), SITE(121088), t192338, uint32_t(4)); }); });
Value b_78700 = TX(11007);
(void)({ const Value t192339 = P14_78697; ({ const Value t192340[] = {b_78700, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t192339, NM(154), SITE(121089), t192340, uint32_t(2)); }); });
(void)({ const Value t192341 = P14_78697; ({ const Value t192342[] = {b_78700, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.7), TX(1408), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t192341, NM(192), SITE(121090), t192342, uint32_t(4)); }); });
(void)({ const Value t192343 = P14_78697; ({ const Value t192344[] = {b_78700, Value(0.5), TX(1408), Value(0.9)}; invoke(t192343, NM(156), SITE(121091), t192344, uint32_t(4)); }); });

(void)f13353((-39.0), (-22.0), (-29.4), (-18.6), P14_78697);
(void)f13353((-39.0), (-22.0), (-40.4), (-29.8), P14_78697);
(void)f13353(17.0, 34.4, (-29.4), (-18.6), P14_78697);
(void)f13353(17.0, 35.4, (-40.4), (-29.8), P14_78697);
{ double i_78706 = 0.0;
for (; (i_78706 < 4.0); (i_78706 = (i_78706 + 1.0))) {
{
(void)({ const Value t192346 = P14_78697; ({ const Value t192347[] = {({ const Value t192348[] = {Value((19.0 + (i_78706 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_3402, undefined, t192348, uint32_t(5)); }), TX(1408)}; invoke(t192346, NM(154), SITE(121092), t192347, uint32_t(2)); }); });
(void)({ const Value t192349 = P14_78697; ({ const Value t192350[] = {({ const Value t192351[] = {Value((20.0 + (i_78706 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_3402, undefined, t192351, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t192349, NM(154), SITE(121093), t192350, uint32_t(2)); }); });
}
} }
(void)({ const Value t192352[] = {P14_78697, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_3411, undefined, t192352, uint32_t(6)); });
(void)({ const Value t192353[] = {P14_78697, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_3411, undefined, t192353, uint32_t(6)); });
(void)({ const Value t192354 = P14_78697; ({ const Value t192355[] = {({ const Value t192356[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3402, undefined, t192356, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t192354, NM(154), SITE(121094), t192355, uint32_t(2)); }); });
(void)({ const Value t192357 = P14_78697; ({ const Value t192358[] = {({ const Value t192359[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3402, undefined, t192359, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t192357, NM(192), SITE(121095), t192358, uint32_t(4)); }); });
(void)({ const Value t192360[] = {P14_78697, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent4_3411, undefined, t192360, uint32_t(6)); });
(void)({ const Value t192361[] = {P14_78697, Value((-50.0)), Value((-24.0)), Value((-70.0)), Value(60.0), Value(6.6), Value(8.0), listed({Value(140.0), Value(26.0), Value(22.0)})}; call(G.pillar_3416, undefined, t192361, uint32_t(8)); });
(void)({ const Value t192362[] = {P14_78697, Value((-46.6)), Value((-24.0)), Value((-66.0)), Value(60.0), Value(1.6), Value(2.0), TX(1408)}; call(G.pillar_3416, undefined, t192362, uint32_t(8)); });
(void)({ const Value t192363[] = {P14_78697, Value(100.0), Value((-24.0)), Value(122.0), Value(60.0), Value(8.0), Value(10.0), listed({Value(140.0), Value(26.0), Value(22.0)})}; call(G.pillar_3416, undefined, t192363, uint32_t(8)); });
(void)({ const Value t192364[] = {P14_78697, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_3415, undefined, t192364, uint32_t(5)); });
return undefined;
}
// box10 114752
Value f13353(double x02_78702, double x12_78703, double y02_78704, double y12_78705, Value P14_78697) { Globals& G = *now_; 
return ({ const Value t192365 = P14_78697; ({ const Value t192366[] = {({ const Value t192367[] = {Value(x02_78702), Value(y02_78704), Value((x12_78703 - x02_78702)), Value((y12_78705 - y02_78704)), Value(0.6)}; call(G.rr_3402, undefined, t192367, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t192365, NM(156), SITE(121096), t192366, uint32_t(4)); }); });
}
// c2 115727
Value f13388(Value u_78951, Value v_78952, Value x02_78942, Box* x_78949, Value y12_78945, Value y02_78944, Value x12_78943, Value P14_78941, Value col_78947, Value a2_78948) { 
double k0_78953 = Jmax(0.0, ({ double t193967 = (num(x02_78942) - num(x_78949->v)); (t193967 / (num(y12_78945) - num(y02_78944))); })); double k1_78954 = Jmin(1.0, ({ double t193968 = (num(x12_78943) - num(x_78949->v)); (t193968 / (num(y12_78945) - num(y02_78944))); }));
if ((k1_78954 > k0_78953)) {
(void)({ const Value t193969 = P14_78941; ({ const Value t193970[] = {glue({TX(2295), ({ Value t193971 = x_78949->v; add(t193971, Value(((num(y12_78945) - num(y02_78944)) * k0_78953))); }), TX(25), add(u_78951, Value(((num(v_78952) - num(u_78951)) * k0_78953))), TX(2296), ({ Value t193972 = x_78949->v; add(t193972, Value(((num(y12_78945) - num(y02_78944)) * k1_78954))); }), TX(25), add(u_78951, Value(((num(v_78952) - num(u_78951)) * k1_78954)))}), Value(0.4), col_78947, a2_78948}; invoke(t193969, NM(1709), SITE(121724), t193970, uint32_t(4)); }); });
}
return undefined;
}
// draw 118426
Value w13478(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79627 = c[0]; 
(void)({ const Value t198992[] = {P14_79627, Value(2.0), Value(25.0)}; call(G.stalks_3330, undefined, t198992, uint32_t(3)); });
Value c2_79628 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t198993(listed({Value((-1.0)), Value(1.0)})); t198993.next();) { Value k_79630 = t198993.now();
{
(void)({ const Value t198994[] = {P14_79627, listed({listed({Value((num(k_79630) * 6.0)), Value(1.8)}), listed({Value((num(k_79630) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_79628}; call(G.spoke2_3328, undefined, t198994, uint32_t(5)); });
(void)({ const Value t198995 = P14_79627; ({ const Value t198996[] = {({ const Value t198997[] = {Value((num(k_79630) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov2_3320, undefined, t198997, uint32_t(3)); }), TX(1408)}; invoke(t198995, NM(154), SITE(123570), t198996, uint32_t(2)); }); });
}
}
(void)({ const Value t198998[] = {P14_79627, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_79628}; call(G.spoke2_3328, undefined, t198998, uint32_t(5)); });
(void)({ const Value t198999 = P14_79627; ({ const Value t199000[] = {({ const Value t199001[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov2_3320, undefined, t199001, uint32_t(3)); }), TX(1408)}; invoke(t198999, NM(154), SITE(123571), t199000, uint32_t(2)); }); });
(void)({ const Value t199002[] = {P14_79627, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_3327, undefined, t199002, uint32_t(4)); });
Value h4_79629 = ({ const Value t199003[] = {TX(12295)}; call(G.shut_3318, undefined, t199003, uint32_t(1)); });
(void)({ const Value t199004 = P14_79627; ({ const Value t199005[] = {h4_79629, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t199004, NM(154), SITE(123572), t199005, uint32_t(2)); }); });
(void)({ const Value t199006 = P14_79627; ({ const Value t199007[] = {h4_79629, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t199006, NM(192), SITE(123573), t199007, uint32_t(4)); }); });
(void)({ const Value t199008 = P14_79627; ({ const Value t199009[] = {h4_79629, Value(0.4), TX(1408), Value(0.7)}; invoke(t199008, NM(156), SITE(123574), t199009, uint32_t(4)); }); });
(void)({ const Value t199010 = P14_79627; ({ const Value t199011[] = {({ const Value t199012[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov2_3320, undefined, t199012, uint32_t(3)); }), TX(1408)}; invoke(t199010, NM(154), SITE(123575), t199011, uint32_t(2)); }); });
(void)({ const Value t199013 = P14_79627; ({ const Value t199014[] = {({ const Value t199015[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov2_3320, undefined, t199015, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t199013, NM(156), SITE(123576), t199014, uint32_t(4)); }); });
return undefined;
}
// top 118620
Value w13484(const Call& c) { (void)c;     Value P14_79663 = c[0]; 
return (truthy(get(get(P14_79663, NM(80), SITE(123692)), NM(1025), SITE(123693))) ? TX(2349) : TX(1430));
}
// function 120498
Value w13660(const Call& c) { (void)c;     Value a2_80479 = c[0]; Value b_80480 = c[1]; 
return Value(({ Value t202267 = get(b_80480, NM(305), SITE(125121)); (num(t202267) - num(get(a2_80479, NM(305), SITE(125122)))); }));
}
// function 120637
Value w13679(const Call& c) { (void)c;     Value c2_80636 = c[0]; 
return Value((num(c2_80636) / 255.0));
}
// drop 121000
Value w13714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(93), SITE(125655)))) {
(void)({ const Value t203005 = get(self, NM(278), SITE(125656)); ({ const Value t203006[] = {get(self, NM(93), SITE(125657))}; invoke(t203005, NM(896), SITE(125658), t203006, uint32_t(1)); }); });
}
(void)({ const Value t203007 = null; set(self, NM(93), t203007, SITE(125659)); t203007; });
(void)({ const Value t203008 = TX(26); set(self, NM(167), t203008, SITE(125660)); t203008; });
(void)({ const Value t203009 = null; set(self, NM(99), t203009, SITE(125661)); t203009; });
return undefined;
}
// constructor 121913
Value w13776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t204361 = ({ const Value t204360[] = {Value(60000.0)}; construct(global(NM(485), SITE(126913)), t204360, uint32_t(1)); }); set(self, NM(100), t204361, SITE(126914)); t204361; });
(void)({ const double t204362 = 0.0; set(self, NM(86), Value(t204362), SITE(126915)); t204362; });
(void)({ const Value t204363 = construct(global(NM(369), SITE(126916)), nullptr, uint32_t(0)); set(self, NM(59), t204363, SITE(126917)); t204363; });
return self;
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
// function 122241
Value w13807(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_81506 = c.fn->held_()[0]; const Value back4_81518 = c.fn->held_()[1];  Value q2_81580 = c[0]; 
return Value(({ Value t205292 = ({ Value t205291 = get(q2_81580, NM(81), SITE(127731)); add(t205291, Value(G.PIECE_3101)); }); less(t205292, Value(((num(s2_81506) - num(back4_81518)) - 4.0)), 1); }));
}
// function 123335
Value w13932(const Call& c) { (void)c;     Value c2_82148 = c[0]; 
return Value(equal(get(c2_82148, NM(107), SITE(128734)), TX(4722)));
}
// show 123730
Value w13964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82401 = c[0]; Value what_82402 = c[1]; Value x_82403 = c[2]; Value y_82404 = c[3]; Value h4_82405 = c[4]; Value col_82406 = c[5]; 
if (({ double t207015 = (num(h4_82405) * num(get(p_82401, NM(3120), SITE(129357)))); (t207015 < (G.LEAST_3603 * 0.98)); })) {
return undefined;
}
Value s2_82407 = (equal(what_82402, TX(12669)) ? ({ const Value t207016 = self; invoke(t207016, NM(2457), SITE(129358), nullptr, uint32_t(0)); }) : ({ const Value t207017 = self; invoke(t207017, NM(3140), SITE(129359), nullptr, uint32_t(0)); })); double w_82408 = (num(h4_82405) * 0.74); Value o_82409 = made(SHAPE(1087), {Value(0.06)});
if (equal(what_82402, TX(12669))) {
{
(void)({ const Value t207018 = p_82401; ({ const Value t207019[] = {({ const Value t207020 = s2_82407; ({ const Value t207021[] = {Value(0.0), Value((-2.0))}; invoke(t207020, NM(187), SITE(129360), t207021, uint32_t(2)); }); }), Value((num(x_82403) - (w_82408 * 0.3))), y_82404, h4_82405, col_82406, Value(0.0), ({ Obj* t207022 = object(2); copyInto(t207022, o_82409); t207022->put(NM(234), Value(1.0)); Value{t207022}; })}; invoke(t207018, NM(2438), SITE(129361), t207019, uint32_t(7)); }); });
(void)({ const Value t207023 = p_82401; ({ const Value t207024[] = {({ const Value t207025 = s2_82407; ({ const Value t207026[] = {Value((-2.0))}; invoke(t207025, NM(187), SITE(129362), t207026, uint32_t(1)); }); }), add(x_82403, Value((w_82408 * 0.3))), y_82404, h4_82405, col_82406, Value(0.0), ({ Obj* t207027 = object(2); copyInto(t207027, o_82409); t207027->put(NM(234), Value((-1.0))); Value{t207027}; })}; invoke(t207023, NM(2438), SITE(129363), t207024, uint32_t(7)); }); });
for (Walk t207028(listed({Value((-1.0)), Value(1.0)})); t207028.next();) { Value m3_82413 = t207028.now();
(void)({ const Value t207029 = p_82401; ({ const Value t207030[] = {x_82403, add(y_82404, Value(((num(m3_82413) * num(h4_82405)) * 0.2))), Value((num(h4_82405) * 0.08)), col_82406}; invoke(t207029, NM(207), SITE(129364), t207030, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t207033 = listOf(({ const Value t207031 = s2_82407; ({ const Value t207032[] = {TX(2621)}; invoke(t207031, NM(45), SITE(129365), t207032, uint32_t(1)); }); })); Value a2_82410 = element(t207033, 0.0); Value b_82411 = element(t207033, 1.0); double all6_82412 = (num(({ Value t207034 = lengthOf(a2_82410, SITE(129366)); add(t207034, Value((truthy(b_82411) ? 1.0 : 0.0))); })) * w_82408);
(void)({ const Value t207035 = p_82401; ({ const Value t207036[] = {a2_82410, Value(({ Value t207037 = add(x_82403, Value((all6_82412 / 2.0))); (num(t207037) - (truthy(b_82411) ? (w_82408 * 1.15) : 0.0)); })), y_82404, h4_82405, col_82406, Value(0.0), ({ Obj* t207038 = object(2); copyInto(t207038, o_82409); t207038->put(NM(234), Value(1.0)); Value{t207038}; })}; invoke(t207035, NM(2438), SITE(129367), t207036, uint32_t(7)); }); });
if (truthy(b_82411)) {
{
(void)({ const Value t207039 = p_82401; ({ const Value t207040[] = {b_82411, Value((num(add(x_82403, Value((all6_82412 / 2.0)))) - (w_82408 * 0.8))), y_82404, h4_82405, col_82406, Value(0.0), ({ Obj* t207041 = object(2); copyInto(t207041, o_82409); t207041->put(NM(234), Value((-1.0))); Value{t207041}; })}; invoke(t207039, NM(2438), SITE(129368), t207040, uint32_t(7)); }); });
(void)({ const Value t207042 = p_82401; ({ const Value t207043[] = {Value((num(add(x_82403, Value((all6_82412 / 2.0)))) - (w_82408 * 0.96))), add(y_82404, Value((num(h4_82405) * 0.45))), Value((num(h4_82405) * 0.09)), col_82406}; invoke(t207042, NM(207), SITE(129369), t207043, uint32_t(4)); }); });
}
}
return undefined;
}
// list2 123762
Value w13970(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82428 = c[0]; 
Value v_82429 = ({ const Value t207059 = G.kept12_3639; ({ const Value t207060[] = {s2_82428}; invoke(t207059, NM(147), SITE(129396), t207060, uint32_t(1)); }); });
if (!truthy(v_82429)) {
(void)({ const Value t207061 = G.kept12_3639; ({ const Value t207062[] = {s2_82428, (v_82429 = ({ const Value t207066 = ({ const Value t207064 = ({ const Value t207063 = s2_82428; invoke(t207063, NM(1025), SITE(129397), nullptr, uint32_t(0)); }); ({ const Value t207065[] = {regex(TX(1372), "")}; invoke(t207064, NM(45), SITE(129398), t207065, uint32_t(1)); }); }); ({ const Value t207067[] = {Value(function(w13971, "", 1, {}, 2))}; invoke(t207066, NM(41), SITE(129399), t207067, uint32_t(1)); }); }))}; invoke(t207061, NM(150), SITE(129400), t207062, uint32_t(2)); }); });
}
return v_82429;
}
// function 124661
Value w14064(const Call& c) { (void)c;   const double w_82798 = num(c.fn->held_()[0]);  const Value t208359 = listOf(c[0]); Value u_82799 = element(t208359, 0.0); Value v_82800 = element(t208359, 1.0); 
return listed({Value((num(u_82799) - (w_82798 * 0.16))), add(v_82800, Value((w_82798 * 0.16)))});
}
// function 125307
Value w14102(const Call& c) { (void)c;   Box* u_82926 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t209150 = listOf(c[0]); Value a2_82927 = element(t209150, 0.0); Value b_82928 = element(t209150, 1.0); 
return listed({add(u_82926->v, a2_82927), add(Value(((-28.0) - ((num(u_82926->v) - 46.0) * 0.12))), b_82928)});
}
// constructor 125485
Value w14115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t209334[] = {call(G.sheet6_3667, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t209334, uint32_t(1), fresh); });
(void)({ Value t209336 = get(self, NM(81), SITE(130516)); ({ const Value t209335 = Value(function(w14116, "", 0, {}, 2)); set(t209336, NM(2400), t209335, SITE(130517)); t209335; }); });
return self;
}
// lying 126058
Value w14218(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying2_3717;
}
// wheel4 126308
Value w14267(const Call& c) { Globals& G = *now_; (void)c;     Value p_83307 = c[0]; Value i_83308 = c[1]; Value n3_83309 = c[2]; Value t210009 = c[3]; if (t210009.undef()) t210009 = Value(0.0); Value roll4_83310 = t210009; Value t210010 = c[4]; if (t210010.undef()) t210010 = Value(0.0); Value coat3_83311 = t210010; 
Value w_83312 = element(get(element(G.ART_1119, i_83308), NM(552), SITE(131112)), n3_83309);
(void)({ const Value t210011 = p_83307; ({ const Value t210012[] = {i_83308, Value((-num(get(w_83312, NM(0), SITE(131113))))), Value((-num(get(w_83312, NM(97), SITE(131114))))), Value(1.0), made(SHAPE(1980), {coat3_83311, roll4_83310, roll4_83310, n3_83309})}; invoke(t210011, NM(898), SITE(131115), t210012, uint32_t(5)); }); });
return undefined;
}
// chain 126554
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value p_83381 = c[0]; Value a2_83382 = c[1]; Value b_83383 = c[2]; Value load_83384 = c[3]; 
double n3_83385 = Jmax(2.0, Jround((({ double t210252 = ({ Value t210250 = element(b_83383, 0.0); (num(t210250) - num(element(a2_83382, 0.0))); }); Jhypot(t210252, ({ Value t210251 = element(b_83383, 1.0); (num(t210251) - num(element(a2_83382, 1.0))); })); }) / 0.045)));
{ double i_83386 = 0.0;
for (; (i_83386 < n3_83385); (i_83386 = (i_83386 + 1.0))) {
{
double u_83387 = ((i_83386 + 0.5) / n3_83385); Value X_83388 = ({ const Value t210254[] = {element(a2_83382, 0.0), element(b_83383, 0.0), Value(u_83387)}; call(G.mix11_3702, undefined, t210254, uint32_t(3)); }); Value Y_83389 = ({ const Value t210255[] = {element(a2_83382, 1.0), element(b_83383, 1.0), Value(u_83387)}; call(G.mix11_3702, undefined, t210255, uint32_t(3)); });
(void)({ const Value t210256 = p_83381; ({ const Value t210257[] = {X_83388, Y_83389, Value(0.016), Value(0.0), (truthy(double(i32(i_83386) & i32(1.0))) ? TX(2404) : TX(4018)), Value(0.007)}; invoke(t210256, NM(80), SITE(131243), t210257, uint32_t(6)); }); });
}
} }
return undefined;
}
// drainer 126916
Value w14339(const Call& c) { (void)c;     Value p_83553 = c[0]; Value t_83554 = c[1]; 
(void)({ const Value t210854 = p_83553; ({ const Value t210855[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t210854, NM(281), SITE(131573), t210855, uint32_t(3)); }); });
for (Walk t210856(listed({Value((-1.0)), Value(1.0)})); t210856.next();) { Value d_83555 = t210856.now();
(void)({ const Value t210857 = p_83553; ({ const Value t210858[] = {Value((num(d_83555) * 0.24)), Value(0.04), Value(0.04), TX(197)}; invoke(t210857, NM(80), SITE(131574), t210858, uint32_t(4)); }); });
}
(void)({ const Value t210859 = p_83553; ({ const Value t210860[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t210861 = p_83553; ({ const Value t210862[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(13159)}), listed({Value(0.4), TX(13039)}), listed({Value(1.0), TX(13160)})}; invoke(t210861, NM(192), SITE(131575), t210862, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t210859, NM(97), SITE(131576), t210860, uint32_t(7)); }); });
(void)({ const Value t210863 = p_83553; ({ const Value t210864[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4018)}; invoke(t210863, NM(97), SITE(131577), t210864, uint32_t(5)); }); });
(void)({ const Value t210865 = p_83553; ({ const Value t210866[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(2404)}; invoke(t210865, NM(571), SITE(131578), t210866, uint32_t(2)); }); });
return undefined;
}
// pen6 127127
Value w14367(const Call& c) { Globals& G = *now_; (void)c;     Value x_83604 = c[0]; Value k_83605 = c[1]; 
return ({ const Value t210961[] = {x_83604, k_83605}; construct(G.Pen4_3708, t210961, uint32_t(2)); });
}
// helmOff 127834
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value o_83926 = c[0]; Value u_83927 = c[1]; Value d_83928 = c[2]; 
Value s2_83929 = ({ const Value t211597[] = {Value(((num(u_83927) / num(d_83928)) * 2.0))}; call(G.ease9_3812, undefined, t211597, uint32_t(1)); }); Value e_83930 = ({ const Value t211598[] = {Value((((num(u_83927) / num(d_83928)) * 2.0) - 1.0))}; call(G.ease9_3812, undefined, t211598, uint32_t(1)); });
(void)({ const Value t211599[] = {o_83926, Value(G.STAND2_3829), Value((4.0 * (1.0 - num(e_83930)))), Value(({ double t211600 = (12.0 * num(s2_83929)); (t211600 * (1.0 - num(e_83930))); })), TX(23), TX(23)}; call(G.pose2_3845, undefined, t211599, uint32_t(6)); });
{ double h4_83931 = 9.0;
for (; (h4_83931 < 13.0); (void)(h4_83931 = (h4_83931 + 2.0))) {
{
(void)({ double t211604 = h4_83931; ({ const Value t211603 = ({ const Value t211602[] = {element(o_83926, h4_83931), Value(0.24), e_83930}; call(G.mix13_3811, undefined, t211602, uint32_t(3)); }); put(o_83926, Value(t211604), t211603); t211603; }); });
(void)({ double t211608 = (h4_83931 + 1.0); ({ const Value t211607 = ({ const Value t211605[] = {({ Value t211606 = element(o_83926, (h4_83931 + 1.0)); add(t211606, Value((0.08 * num(s2_83929)))); }), Value((-0.3)), e_83930}; call(G.mix13_3811, undefined, t211605, uint32_t(3)); }); put(o_83926, Value(t211608), t211607); t211607; }); });
}
} }
return undefined;
}
// call2 128333
Value w14467(const Call& c) { (void)c;     Value f3_84015 = c[0]; 
return made(SHAPE(1994), {TX(716), f3_84015});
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
// clamp20 130850
Value w14632(const Call& c) { (void)c;     Value x_85337 = c[0]; Value t215775 = c[1]; if (t215775.undef()) t215775 = Value(0.0); Value a2_85338 = t215775; Value t215776 = c[2]; if (t215776.undef()) t215776 = Value(1.0); Value b_85339 = t215776; 
return (less(x_85337, a2_85338, 0) ? a2_85338 : (less(x_85337, b_85339, 1) ? b_85339 : x_85337));
}
// function 131151
Value w14670(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_85446 = c.fn->held_()[0];  Value o_85456 = c[0]; 
Value h4_85457 = get(ve_85446, NM(91), SITE(136056));
if (truthy(h4_85457)) {
{
for (Keys t216214(h4_85457); t216214.next();) { Value k_85458 = t216214.now();
if (!truthy(({ const Value t216215 = G.PLACE_3914; ({ const Value t216216[] = {k_85458}; invoke(t216215, NM(10), SITE(136057), t216216, uint32_t(1)); }); }))) {
(void)({ const Value t216217 = element(h4_85457, k_85458); put(o_85456, k_85458, t216217); t216217; });
}
}
}
}
return o_85456;
}
// naming 131946
Value w14770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_85796 = ({ Value t217357 = get(get(self, NM(3283), SITE(137229)), NM(1363), SITE(137230)); element(t217357, get(self, NM(78), SITE(137231))); }); Value s2_85797 = get(c2_85796, NM(1175), SITE(137232)); Value el2_85798 = ({ const Value t217358 = get(self, NM(204), SITE(137233)); ({ const Value t217359[] = {TX(13432)}; invoke(t217358, NM(2232), SITE(137234), t217359, uint32_t(1)); }); });
(void)({ const Value t217363 = glue({TX(13433), Value(G.LONG6_3936), TX(13434), ({ const Value t217360[] = {get(s2_85797, NM(18), SITE(137235))}; call(G.h_3943, undefined, t217360, uint32_t(1)); }), TX(13435), ({ const Value t217361[] = {({ const Value t217362[] = {get(c2_85796, NM(78), SITE(137236))}; call(G.own6_3939, undefined, t217362, uint32_t(1)); })}; call(G.h_3943, undefined, t217361, uint32_t(1)); }), TX(4409)}); set(el2_85798, NM(2214), t217363, SITE(137237)); t217363; });
Value f3_85799 = get(el2_85798, NM(3296), SITE(137238));
Box* over18_85800 = box(Value(false));
(void)({ const Value t217364 = f3_85799; invoke(t217364, NM(3173), SITE(137239), nullptr, uint32_t(0)); });
(void)({ const Value t217365 = f3_85799; invoke(t217365, NM(3318), SITE(137240), nullptr, uint32_t(0)); });
Value done2_85801 = Value(function(w14771, "done2", 1, {Value(reinterpret_cast<uint64_t>(over18_85800), 0), c2_85796, f3_85799, self}, 2));
(void)({ const Value t217366 = Value(function(w14772, "", 1, {done2_85801}, 2)); set(f3_85799, NM(3319), t217366, SITE(137241)); t217366; });
(void)({ const Value t217367 = Value(function(w14773, "", 0, {done2_85801}, 2)); set(f3_85799, NM(3320), t217367, SITE(137242)); t217367; });
return undefined;
}
// cue 132876
Value w14852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86046 = c[0]; Value pri_86047 = c[1]; Value late_86048 = c[2]; Value q2_86049 = c[3]; Value t218455 = c[4]; if (t218455.undef()) t218455 = Value(object()); const Value t218456 = t218455; needObject(t218456); Value t218457 = get(t218456, NM(305), SITE(138280)); if (t218457.undef()) t218457 = Value(0.3); Value far6_86050 = t218457; Value t218458 = get(t218456, NM(707), SITE(138281)); if (t218458.undef()) t218458 = null; Value pan3_86051 = t218458; Value t218459 = get(t218456, NM(210), SITE(138282)); if (t218459.undef()) t218459 = Value(0.0); Value dim6_86052 = t218459; Value t218460 = get(t218456, NM(3347), SITE(138283)); if (t218460.undef()) t218460 = Value(false); Value inHush_86053 = t218460; Value t218461 = get(t218456, NM(2408), SITE(138284)); if (t218461.undef()) t218461 = Value(false); Value layer_86054 = t218461; 
Value many4_86055 = element(({ Value t218462 = G.KIND11_3959; element(t218462, get(c2_86046, NM(1960), SITE(138285))); }), 3.0); Value p_86056 = made(SHAPE(2076), {c2_86046, pri_86047, add(get(self, NM(93), SITE(138286)), late_86048), q2_86049, far6_86050, ({ const Value t218465 = pan3_86051; !t218465.none() ? t218465 : Value(({ double t218464 = ((num(({ const Value t218463 = self; invoke(t218463, NM(1274), SITE(138287), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t218464 * (truthy(many4_86055) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t218467 = ((num(({ const Value t218466 = self; invoke(t218466, NM(1274), SITE(138288), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t218467 * (truthy(many4_86055) ? 0.03 : 0.05)); }))), Value(({ Value t218472 = ({ Value t218471 = add(element(({ Value t218468 = G.KIND11_3959; element(t218468, get(c2_86046, NM(1960), SITE(138289))); }), 0.0), dim6_86052); add(t218471, Value((truthy(many4_86055) ? ({ double t218469 = ((-7.0) + (7.0 * num(q2_86049))); (t218469 + ((num(get(self, NM(3329), SITE(138290))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t218470 = self; invoke(t218470, NM(1274), SITE(138291), nullptr, uint32_t(0)); })))))); }); (num(t218472) - (num(far6_86050) * 5.0)); })), inHush_86053, layer_86054, Value((truthy(many4_86055) ? ({ double t218474 = (3.5 + (10.0 * num(q2_86049))); (t218474 + (2.0 * num(({ const Value t218473 = self; invoke(t218473, NM(1274), SITE(138292), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t218481 = get(self, NM(433), SITE(138297)); Value t218482 = get(c2_86046, NM(1960), SITE(138298)); ({ const Value t218480 = ({ Value t218479 = ({ Value t218476 = get(p_86056, NM(6), SITE(138293)); add(t218476, element(({ Value t218475 = G.KIND11_3959; element(t218475, get(c2_86046, NM(1960), SITE(138294))); }), 1.0)); }); add(t218479, Value((truthy(many4_86055) ? 0.0 : ({ double t218478 = (6.0 * num(({ const Value t218477 = self; invoke(t218477, NM(1274), SITE(138295), nullptr, uint32_t(0)); }))); (t218478 / num(add(Value(0.3), get(self, NM(3328), SITE(138296))))); })))); }); put(t218481, t218482, t218480); t218480; }); });
(void)({ const Value t218483 = get(self, NM(418), SITE(138299)); ({ const Value t218484[] = {p_86056}; invoke(t218483, NM(5), SITE(138300), t218484, uint32_t(1)); }); });
(void)({ const Value t218485 = self; ({ const Value t218486[] = {get(c2_86046, NM(1), SITE(138301))}; invoke(t218485, NM(1213), SITE(138302), t218486, uint32_t(1)); }); });
return undefined;
}
// work 133240
Value w14902(const Call& c) { Globals& G = *now_; (void)c;     Value e_86207 = c[0]; 
return Value(({ double t219052 = (equal(get(e_86207, NM(1789), SITE(138905)), Value(6.0)) ? (0.35 * num(({ const Value t219045[] = {e_86207, Value(8.0), Value(13.0)}; call(G.hours_3976, undefined, t219045, uint32_t(3)); }))) : ({ Value t219050 = ({ const Value t219046[] = {e_86207}; call(G.week_3977, undefined, t219046, uint32_t(1)); }); (num(t219050) * num(({ Value t219049 = ({ const Value t219047[] = {e_86207, Value(7.2), Value(11.9)}; call(G.hours_3976, undefined, t219047, uint32_t(3)); }); add(t219049, ({ const Value t219048[] = {e_86207, Value(13.0), Value(16.9)}; call(G.hours_3976, undefined, t219048, uint32_t(3)); })); }))); })); (t219052 * num(({ const Value t219051[] = {get(e_86207, NM(222), SITE(138906)), Value(0.0), Value(4.0)}; call(G.up3_3973, undefined, t219051, uint32_t(3)); }))); }));
}
// function 133265
Value w14924(const Call& c) { Globals& G = *now_; (void)c;     Value e_86231 = c[0]; 
return Value((({ double t219233 = ({ Value t219230 = ({ const Value t219228[] = {e_86231, TX(13490), TX(13487)}; call(G.at9_3975, undefined, t219228, uint32_t(3)); }); (num(t219230) * num(({ Value t219229 = get(e_86231, NM(3415), SITE(138999)); add(t219229, get(e_86231, NM(292), SITE(139000))); }))); }); (t219233 * num(({ const Value t219231 = e_86231; ({ const Value t219232[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t219231, NM(368), SITE(139001), t219232, uint32_t(3)); }); }))); }) * 1.2));
}
// function 133267
Value w14926(const Call& c) { Globals& G = *now_; (void)c;     Value e_86233 = c[0]; 
return Value((({ double t219256 = ({ Value t219253 = ({ Value t219249 = ({ const Value t219246 = e_86233; ({ const Value t219247[] = {TX(137)}; invoke(t219246, NM(6), SITE(139009), t219247, uint32_t(1)); }); }); add(t219249, Value((0.35 * num(({ const Value t219248[] = {e_86233, TX(12723), TX(1879)}; call(G.at9_3975, undefined, t219248, uint32_t(3)); }))))); }); (num(t219253) * num(({ Value t219252 = ({ const Value t219250 = e_86233; ({ const Value t219251[] = {Value((-6.0)), Value(0.0)}; invoke(t219250, NM(350), SITE(139010), t219251, uint32_t(2)); }); }); add(t219252, Value((0.2 * num(get(e_86233, NM(292), SITE(139011)))))); }))); }); (t219256 * num(({ const Value t219254 = e_86233; ({ const Value t219255[] = {Value(60.0), Value(165.0)}; invoke(t219254, NM(368), SITE(139012), t219255, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133581
Value w15169(const Call& c) { (void)c;     Value e_86484 = c[0]; 
return Value(({ double t220853 = ({ Value t220850 = ({ Value t220847 = ({ const Value t220843 = e_86484; ({ const Value t220844[] = {TX(1617)}; invoke(t220843, NM(6), SITE(139769), t220844, uint32_t(1)); }); }); add(t220847, Value((0.3 * num(({ const Value t220845 = e_86484; ({ const Value t220846[] = {TX(1684)}; invoke(t220845, NM(6), SITE(139770), t220846, uint32_t(1)); }); }))))); }); (num(t220850) * num(({ const Value t220848 = e_86484; ({ const Value t220849[] = {Value(0.0), Value(5.0)}; invoke(t220848, NM(350), SITE(139771), t220849, uint32_t(2)); }); }))); }); (t220853 * num(add(Value(0.25), ({ const Value t220851 = e_86484; ({ const Value t220852[] = {Value(60.0), Value(220.0)}; invoke(t220851, NM(368), SITE(139772), t220852, uint32_t(2)); }); })))); }));
}
// function 134047
Value w15319(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_86765 = c[0]; 
return ({ const Value t222276 = element(element(G.VOX_4001, v2_86765), 0.0); ({ const Value t222277[] = {get(get(self, NM(586), SITE(140842)), NM(62), SITE(140843))}; invoke(t222276, NM(241), SITE(140844), t222277, uint32_t(1)); }); });
}
// stop 134403
Value w15359(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_86921 = c[0]; Value s2_86922 = c[1]; 
return ({ const Value t222800 = self; ({ const Value t222801[] = {v_86921, s2_86922}; invoke(t222800, NM(881), SITE(141361), t222801, uint32_t(2)); }); });
}
// endBed 135202
Value w15441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87258 = c[0]; Value s2_87259 = c[1]; 
Value b_87260 = element(get(self, NM(253), SITE(142600)), k_87258);
(void)eraseAt(get(self, NM(253), SITE(142601)), k_87258);
if (!truthy(b_87260)) {
return undefined;
}
(void)({ const bool t224079 = true; set(b_87260, NM(1993), Value(t224079), SITE(142602)); t224079; });
if (truthy(get(b_87260, NM(590), SITE(142603)))) {
{ try {
Value a2_87261 = get(get(self, NM(3375), SITE(142604)), NM(3376), SITE(142605));
(void)({ const Value t224081 = get(get(b_87260, NM(590), SITE(142606)), NM(590), SITE(142607)); ({ const Value t224082[] = {Value(0.0), a2_87261, Value((num(s2_87259) / 3.0))}; invoke(t224081, NM(3378), SITE(142608), t224082, uint32_t(3)); }); });
(void)({ const Value t224083 = get(b_87260, NM(814), SITE(142609)); ({ const Value t224084[] = {add(a2_87261, Value((num(s2_87259) * 1.6)))}; invoke(t224083, NM(912), SITE(142610), t224084, uint32_t(1)); }); });
}
 catch (Thrown& t224080) { (void)t224080; 
} }
}
return undefined;
}
// function 135841
Value w15533(const Call& c) { (void)c;     Value c2_87593 = c[0]; 
return (equal(Value(kindOf(c2_87593)), TX(1581)) ? c2_87593 : get(c2_87593, NM(1), SITE(143439)));
}
// say5 136083
Value f15563(Value s3_87692) { 
return made(SHAPE(2168), {s3_87692});
}
// function 136566
Value w15597(const Call& c) { (void)c;   const Value now3_87884 = c.fn->held_()[0];  Value n3_87912 = c[0]; 
return ({ const Value t225969 = now3_87884; ({ const Value t225970[] = {Value(function(w15598, "", 2, {n3_87912}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t225969, NM(473), SITE(144267), t225970, uint32_t(2)); }); });
}
// function 136890
Value w15610(const Call& c) { (void)c;   const Value b_88011 = c.fn->held_()[0]; const Value l_88007 = c.fn->held_()[1]; const Value k_88003 = c.fn->held_()[2]; const double y_88008 = num(c.fn->held_()[3]); const double R3_88009 = num(c.fn->held_()[4]); const Value hair_88025 = c.fn->held_()[5];  Value f3_88026 = c[0]; Value pace5_88027 = c[1]; Value r_88028 = c[2]; 
double q2_88029 = ((num(({ const Value t226331[] = {Value(10.0)}; call(r_88028, undefined, t226331, uint32_t(1)); })) * 2.0) - 1.0); double L2_88030 = ({ double t226333 = Jmax(0.012, (((9.0 * num(b_88011)) * num(pace5_88027)) * 0.021)); (t226333 * (0.6 + (0.8 * num(({ const Value t226332[] = {Value(11.0)}; call(r_88028, undefined, t226332, uint32_t(1)); }))))); }); double X02_88031 = (0.1 + (num(f3_88026) * 1.15)); double a2_88032 = (num(l_88007) - (X02_88031 * num(k_88003))); double y02_88033 = ({ double t226338 = ({ double t226334 = (y_88008 + ((q2_88029 * R3_88009) * (0.82 + (0.28 * num(f3_88026))))); (t226334 - ((((num(f3_88026) * num(f3_88026)) * 0.1) * num(k_88003)) * (1.0 - q2_88029))); }); (t226338 + ({ double t226337 = (0.012 * num(k_88003)); (t226337 * std::sin(({ double t226336 = (num(f3_88026) * 9.0); (t226336 + (num(({ const Value t226335[] = {Value(12.0)}; call(r_88028, undefined, t226335, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_88034 = (((((q2_88029 * R3_88009) * 0.28) - ((((2.0 * num(f3_88026)) * 0.1) * num(k_88003)) * (1.0 - q2_88029))) / 1.15) * L2_88030); double s2_88035 = ({ double t226340 = (num(b_88011) * std::sin((M_PI * num(f3_88026)))); (t226340 * (0.35 + (0.65 * num(({ const Value t226339[] = {Value(13.0)}; call(r_88028, undefined, t226339, uint32_t(1)); }))))); });
(void)({ const Value t226341 = element(hair_88025, Jmin(2.0, double(i32((s2_88035 * 3.0)) | i32(0.0)))); ({ const Value t226342[] = {Value(a2_88032), Value(y02_88033), Value((L2_88030 * num(k_88003))), Value(dy_88034)}; invoke(t226341, NM(5), SITE(144562), t226342, uint32_t(4)); }); });
return undefined;
}
// constructor 137554
Value w15668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227292 = self; invoke(t227292, NM(149), SITE(145466), nullptr, uint32_t(0)); });
return self;
}
// constructor 137825
Value w15683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_88506 = c[0]; Value app_88507 = c[1]; 
(void)({ const Value t227615 = self; ({ const Value t227616[] = {el2_88506}; invoke(t227615, NM(3218), SITE(145768), t227616, uint32_t(1)); }); });
(void)({ const Value t227618 = ({ const Value t227617[] = {el2_88506}; construct(G.Surface_129, t227617, uint32_t(1)); }); set(self, NM(81), t227618, SITE(145769)); t227618; });
(void)({ Value t227621 = get(self, NM(81), SITE(145770)); ({ const Value t227620 = ({ const Value t227619[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_121, t227619, uint32_t(3)); }); set(t227621, NM(455), t227620, SITE(145771)); t227620; }); });
(void)({ const Value t227622 = app_88507; set(self, NM(3283), t227622, SITE(145772)); t227622; });
(void)({ const Value t227625 = ({ const Value t227623 = get(app_88507, NM(1479), SITE(145773)); ({ const Value t227624[] = {TX(13687), Value(object())}; invoke(t227623, NM(147), SITE(145774), t227624, uint32_t(2)); }); }); set(self, NM(1344), t227625, SITE(145775)); t227625; });
(void)({ const Value t227629 = ({ Obj* t227626 = object(2); copyInto(t227626, G.TOUR_4089); copyInto(t227626, ({ const Value t227627 = get(app_88507, NM(1479), SITE(145776)); ({ const Value t227628[] = {TX(13688), Value(object())}; invoke(t227627, NM(147), SITE(145777), t227628, uint32_t(2)); }); })); Value{t227626}; }); set(self, NM(150), t227629, SITE(145778)); t227629; });
if (!equal(get(get(self, NM(150), SITE(145779)), NM(141), SITE(145780)), Value(2.0))) {
{
(void)({ Value t227633 = get(self, NM(150), SITE(145783)); ({ const Value t227632 = ({ const Value t227631 = ({ Value t227630 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t227630, get(get(self, NM(150), SITE(145781)), NM(68), SITE(145782))); }); !t227631.none() ? t227631 : Value(0.0); }); set(t227633, NM(68), t227632, SITE(145784)); t227632; }); });
(void)({ const double t227634 = 2.0; set(get(self, NM(150), SITE(145785)), NM(141), Value(t227634), SITE(145786)); t227634; });
}
}
if (!truthy(({ Value t227635 = G.LANDS_2858; element(t227635, get(get(self, NM(150), SITE(145787)), NM(62), SITE(145788))); }))) {
(void)({ const double t227636 = 0.0; set(get(self, NM(150), SITE(145789)), NM(62), Value(t227636), SITE(145790)); t227636; });
}
(void)({ const Value t227639 = ({ const Value t227638 = ({ Value t227637 = get(self, NM(1344), SITE(145791)); element(t227637, get(self, NM(1), SITE(145792))); }); truthy(t227638) ? t227638 : (truthy(get(get(self, NM(150), SITE(145794)), NM(62), SITE(145795))) ? Value(object()) : get(self, NM(1344), SITE(145793))); }); set(self, NM(606), t227639, SITE(145796)); t227639; });
(void)({ const Value t227640 = Value(array()); set(self, NM(1299), t227640, SITE(145797)); t227640; });
(void)({ const double t227641 = 0.34; set(self, NM(6), Value(t227641), SITE(145798)); t227641; });
(void)({ const double t227642 = 0.0; set(self, NM(94), Value(t227642), SITE(145799)); t227642; });
(void)({ const double t227643 = 0.0; set(self, NM(513), Value(t227643), SITE(145800)); t227643; });
(void)({ const Value t227644 = construct(G.Scene3_3887, nullptr, uint32_t(0)); set(self, NM(2108), t227644, SITE(145801)); t227644; });
(void)({ const bool t227645 = true; set(get(self, NM(2108), SITE(145802)), NM(3234), Value(t227645), SITE(145803)); t227645; });
(void)({ const Value t227646 = construct(G.Motion_88, nullptr, uint32_t(0)); set(self, NM(1302), t227646, SITE(145804)); t227646; });
(void)({ const bool t227647 = false; set(self, NM(492), Value(t227647), SITE(145805)); t227647; });
(void)({ const Value t227648 = made(SHAPE(2186), {TX(189), Value(0.0)}); set(self, NM(414), t227648, SITE(145806)); t227648; });
(void)({ const double t227649 = 0.0; set(self, NM(1970), Value(t227649), SITE(145807)); t227649; });
(void)({ const double t227650 = 0.0; set(self, NM(86), Value(t227650), SITE(145808)); t227650; });
(void)({ const Value t227652 = ({ const Value t227651 = get(get(self, NM(606), SITE(145809)), NM(81), SITE(145810)); !t227651.none() ? t227651 : Value(1200.0); }); set(self, NM(1680), t227652, SITE(145811)); t227652; });
(void)({ const Value t227654 = ({ const Value t227653 = get(get(self, NM(606), SITE(145812)), NM(3140), SITE(145813)); !t227653.none() ? t227653 : Value(0.0); }); set(self, NM(3140), t227654, SITE(145814)); t227654; });
(void)({ const Value t227655 = null; set(self, NM(90), t227655, SITE(145815)); t227655; });
return self;
}
// slope 137942
Value w15695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_88524 = c[0]; 
Value q2_88525 = get(self, NM(726), SITE(145962)); double dt_88526 = (truthy(q2_88525) ? ({ Value t227768 = get(self, NM(94), SITE(145963)); (num(t227768) - num(get(q2_88525, NM(93), SITE(145964)))); }) : 9.0);
if ((((!truthy(q2_88525) || (dt_88526 < 0.0)) || (dt_88526 > 2.0)) || (std::fabs((num(g_88524) - num(get(q2_88525, NM(192), SITE(145965))))) > 6.0))) {
return get(({ const Value t227769 = made(SHAPE(2192), {g_88524, get(self, NM(94), SITE(145966)), g_88524, get(self, NM(94), SITE(145967))}); set(self, NM(726), t227769, SITE(145968)); t227769; }), NM(295), SITE(145969));
}
(void)({ const Value t227770 = q2_88525; const Value t227772 = get(t227770, NM(192), SITE(145970)); const Value t227773 = add(t227772, Value(((num(g_88524) - num(get(q2_88525, NM(192), SITE(145971)))) * (1.0 - std::exp(((-dt_88526) / 0.5)))))); set(t227770, NM(192), t227773, SITE(145972)); t227773; });
(void)({ const Value t227774 = get(self, NM(94), SITE(145973)); set(q2_88525, NM(93), t227774, SITE(145974)); t227774; });
if ((({ Value t227775 = get(self, NM(94), SITE(145975)); (num(t227775) - num(get(q2_88525, NM(6), SITE(145976)))); }) > 0.5)) {
{
(void)({ const Value t227776 = get(self, NM(94), SITE(145977)); set(q2_88525, NM(6), t227776, SITE(145978)); t227776; });
if ((std::fabs(({ Value t227777 = get(q2_88525, NM(192), SITE(145979)); (num(t227777) - num(get(q2_88525, NM(295), SITE(145980)))); })) > 0.07)) {
(void)({ const Value t227778 = get(q2_88525, NM(192), SITE(145981)); set(q2_88525, NM(295), t227778, SITE(145982)); t227778; });
}
}
}
return get(q2_88525, NM(295), SITE(145983));
}
// function 138443
Value w15753(const Call& c) { (void)c;     Value a2_88761 = c[0]; Value b_88762 = c[1]; 
return add(a2_88761, b_88762);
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
// added 139766
Value w15863(const Call& c) { (void)c;     Value l_89008 = c[0]; 
return ({ const Value t229257 = ({ const Value t229252 = global(NM(2), SITE(147643)); ({ const Value t229253[] = {({ const Value t229255 = ({ const Value t229254 = l_89008; truthy(t229254) ? t229254 : Value(array()); }); ({ const Value t229256[] = {Value(function(w15864, "", 2, {}, 2)), Value(object())}; invoke(t229255, NM(473), SITE(147644), t229256, uint32_t(2)); }); })}; invoke(t229252, NM(3), SITE(147645), t229253, uint32_t(1)); }); }); ({ const Value t229258[] = {Value(function(w15865, "", 1, {}, 2))}; invoke(t229257, NM(4), SITE(147646), t229258, uint32_t(1)); }); });
}
// title 140391
Value w16007(const Call& c) { (void)c;      
return TX(13856);
}
// function 140395
Value w16020(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89223 = c.fn->held_()[0];  Value c2_89224 = c[0]; 
return ({ const Value t229655 = ({ const Value t229652[] = {s2_89223, c2_89224}; call(G.fit_4281, undefined, t229652, uint32_t(2)); }); !truthy(t229655) ? t229655 : ({ const Value t229653 = get(c2_89224, NM(1801), SITE(147955)); ({ const Value t229654[] = {Value(function(w16021, "", 1, {}, 2))}; invoke(t229653, NM(8), SITE(147956), t229654, uint32_t(1)); }); }); });
}
// summary 142248
Value w16174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89603 = c[0]; 
return (truthy(s2_89603) ? made(SHAPE(2248), {get(s2_89603, NM(877), SITE(148970)), get(s2_89603, NM(368), SITE(148971)), get(s2_89603, NM(1789), SITE(148972)), get(s2_89603, NM(852), SITE(148973)), ({ const Value t230966 = get(s2_89603, NM(1363), SITE(148974)); ({ const Value t230967[] = {Value(function(w16175, "", 1, {}, 2))}; invoke(t230966, NM(41), SITE(148975), t230967, uint32_t(1)); }); }), glue({TX(3314), get(s2_89603, NM(368), SITE(148976)), TX(14085), get(s2_89603, NM(1789), SITE(148977)), TX(2582), ({ const Value t230968[] = {get(s2_89603, NM(852), SITE(148978))}; call(G.money_4132, undefined, t230968, uint32_t(1)); }), (truthy(lengthOf(get(s2_89603, NM(1363), SITE(148981)), SITE(148982))) ? glue({TX(2677), ({ const Value t230969[] = {get(element(get(s2_89603, NM(1363), SITE(148979)), 0.0), NM(78), SITE(148980))}; call(G.ours2_4152, undefined, t230969, uint32_t(1)); })}) : TX(14086)), (truthy(({ const Value t230972[] = {s2_89603}; call(G.place4_4331, undefined, t230972, uint32_t(1)); })) ? glue({TX(2582), ({ const Value t230970[] = {({ const Value t230971[] = {s2_89603}; call(G.place4_4331, undefined, t230971, uint32_t(1)); })}; call(G.cap2_4196, undefined, t230970, uint32_t(1)); })}) : TX(26)), TX(2621)})}) : null);
}
// function 142373
Value w16216(const Call& c) { Globals& G = *now_; (void)c;     Value x_89698 = c[0]; 
return ({ const Value t231415[] = {x_89698}; call(G.sec4_4134, undefined, t231415, uint32_t(1)); });
}
// function 142394
Value w16224(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89709 = c.fn->held_()[0];  Value c3_89721 = c[0]; 
return ({ const Value t231517[] = {s2_89709, c3_89721}; call(G.ready5_4223, undefined, t231517, uint32_t(2)); });
}
// function 142410
Value w16240(const Call& c) { Globals& G = *now_; (void)c;     const Value t231585 = listOf(c[0]); Value k_89744 = element(t231585, 0.0); Value v_89745 = element(t231585, 1.0); 
return listed({({ const Value t231586[] = {k_89744}; call(G.cap2_4196, undefined, t231586, uint32_t(1)); }), ({ const Value t231587[] = {v_89745}; call(G.plus_4201, undefined, t231587, uint32_t(1)); })});
}
// function 143348
Value w16399(const Call& c) { Globals& G = *now_; (void)c;     Value p3_90057 = c[0]; 
return ({ const Value t232697[] = {p3_90057, listed({listed({TX(14544), Value(0.15), Value(0.12)}), listed({TX(14545), Value(0.055), Value(0.062), TX(13104)})})}; call(G.plate4_3753, undefined, t232697, uint32_t(2)); });
}
// function 143384
Value w16408(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90080 = c.fn->held_()[0];  Value p2_90082 = c[0]; 
Value d_90083 = ({ const Value t232758 = get(get(c2_90080, NM(81), SITE(151042)), NM(2087), SITE(151043)); truthy(t232758) ? t232758 : construct(global(NM(486), SITE(151044)), nullptr, uint32_t(0)); }); double q2_90084 = Jmod(num(get(c2_90080, NM(93), SITE(151045))), 2.0);
(void)({ const Value t232759[] = {p2_90082, d_90083, made(SHAPE(2324), {add(({ const Value t232760 = d_90083; invoke(t232760, NM(3518), SITE(151046), nullptr, uint32_t(0)); }), Value(((q2_90084 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_3756, undefined, t232759, uint32_t(3)); });
return undefined;
}
// do 143999
Value w16503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_90349 = c[0]; Value s2_90350 = c[1]; Value t233412 = c[2]; if (t233412.undef()) t233412 = Value(object()); Value o_90351 = t233412; 
(void)({ const Value t233413 = get(self, NM(107), SITE(151694)); ({ const Value t233414[] = {listed({get(self, NM(93), SITE(151695)), get(self, NM(0), SITE(151696)), pose3_90349, ({ Obj* t233415 = object(2); t233415->put(NM(85), get(self, NM(85), SITE(151697))); copyInto(t233415, o_90351); Value{t233415}; })})}; invoke(t233413, NM(5), SITE(151698), t233414, uint32_t(1)); }); });
(void)({ const Value t233416 = self; const Value t233418 = get(t233416, NM(93), SITE(151699)); const Value t233419 = add(t233418, s2_90350); set(t233416, NM(93), t233419, SITE(151700)); t233419; });
return self;
}
// end 144021
Value w16507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_90357 = c[0]; 
(void)({ const Value t233433 = get(self, NM(107), SITE(151718)); ({ const Value t233434[] = {listed({get(self, NM(93), SITE(151719)), get(self, NM(0), SITE(151720)), TX(48), made(SHAPE(2335), {get(self, NM(85), SITE(151721)), gone2_90357})})}; invoke(t233433, NM(5), SITE(151722), t233434, uint32_t(1)); }); });
return self;
}
// LIVE 144043
Value w16517(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_4467;
}
// rng3 144216
Value w16559(const Call& c) { (void)c;     Box* s2_90404 = box(c[0]); 
return Value(function(w16560, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90404), 0)}, 2));
}
// function 144792
Value w16601(const Call& c) { (void)c;   const Value c2_90537 = c.fn->held_()[0];  Value p_90538 = c[0]; 
return ({ Value t233915 = get(c2_90537, NM(81), SITE(151978)); f4771(p_90538, 1.05, 1.5, t233915, get(c2_90537, NM(93), SITE(151979))); });
}
// side5 145027
Value w16648(const Call& c) { (void)c;     Value G14_90682 = c[0]; 
return Value((truthy(get(G14_90682, NM(525), SITE(152283))) ? (-1.0) : 1.0));
}
// function 145051
Value w16652(const Call& c) { (void)c;   const Value i_90684 = c.fn->held_()[0]; const Value s2_90690 = c.fn->held_()[1];  Value p2_90697 = c[0]; 
return f4139(p2_90697, i_90684, ({ Obj* t234249 = object(2); t234249->put(NM(281), Value(0.0)); copyInto(t234249, s2_90690); Value{t234249}; }));
}
// answer 145269
Value w16722(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_4551;
}
// function 145305
Value w16752(const Call& c) { (void)c;   Box* s2_90810 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90810->v = Value(Jmod((num(s2_90810->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 146461
Value w16850(const Call& c) { (void)c;     Value c2_91076 = c[0]; 
return ({ const Value t235371 = c2_91076; ({ const Value t235372[] = {TX(3898), Value(function(w16851, "", 1, {c2_91076}, 2))}; invoke(t235371, NM(2073), SITE(153087), t235372, uint32_t(2)); }); });
}
// function 146778
Value w16923(const Call& c) { (void)c;     Value c2_91250 = c[0]; 
return Value((less(get(c2_91250, NM(68), SITE(153497)), Value(21.0), 1) || less(get(c2_91250, NM(68), SITE(153498)), Value(5.0), 0)));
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
// silence 149903
Value w17302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t238463(({ Arr* t238464 = array(1); spread(t238464, get(self, NM(1323), SITE(155426))); Value{t238464}; })); t238463.next();) { Value v_92266 = t238463.now();
(void)({ const Value t238465 = self; ({ const Value t238466[] = {v_92266, Value(0.05)}; invoke(t238465, NM(881), SITE(155427), t238466, uint32_t(2)); }); });
}
(void)({ const Value t238467 = Value(object()); set(self, NM(1416), t238467, SITE(155428)); t238467; });
return undefined;
}
// S37 150226
Value w17356(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92389 = c[0]; Value t239070 = c[1]; if (t239070.undef()) t239070 = Value(0.0); Value dB_92390 = t239070; Value t239071 = c[2]; if (t239071.undef()) t239071 = Value(function(w17357, "due2", 0, {}, 2)); Value due2_92391 = t239071; 
return ({ Value t239073; t239073 = ({ const Value t239074 = get(self, NM(2052), SITE(156040)); const Value t239075 = get(t239074, NM(1982), SITE(156041)); if (t239075.none()) goto L239072; ({ const Value t239076[] = {k_92389, dB_92390, ({ const Value t239077 = self; ({ const Value t239078[] = {get(self, NM(3715), SITE(156042))}; invoke(t239077, NM(2105), SITE(156043), t239078, uint32_t(1)); }); }), due2_92391, null, Value(object())}; call(t239075, t239074, t239076, uint32_t(6)); }); }); L239072: t239073; });
}
// constructor 150574
Value w17415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_92610 = c[0]; 
(void)({ const Value t239735 = app_92610; set(self, NM(3283), t239735, SITE(156707)); t239735; });
Value box10_92611 = ({ const Value t239738 = ({ const Value t239736 = global(NM(30), SITE(156708)); ({ const Value t239737[] = {TX(15114)}; invoke(t239736, NM(591), SITE(156709), t239737, uint32_t(1)); }); }); set(self, NM(204), t239738, SITE(156710)); t239738; });
(void)({ const Value t239739 = TX(15115); set(box10_92611, NM(2209), t239739, SITE(156711)); t239739; });
(void)({ const Value t239740 = TX(15116); set(box10_92611, NM(2214), t239740, SITE(156712)); t239740; });
(void)({ const Value t239743 = ({ const Value t239741 = box10_92611; ({ const Value t239742[] = {TX(13329)}; invoke(t239741, NM(2232), SITE(156713), t239742, uint32_t(1)); }); }); set(self, NM(3730), t239743, SITE(156714)); t239743; });
(void)({ const Value t239746 = ({ const Value t239744 = box10_92611; ({ const Value t239745[] = {TX(2250)}; invoke(t239744, NM(2232), SITE(156715), t239745, uint32_t(1)); }); }); set(self, NM(1956), t239746, SITE(156716)); t239746; });
(void)({ const Value t239749 = ({ const Value t239747 = box10_92611; ({ const Value t239748[] = {TX(303)}; invoke(t239747, NM(2232), SITE(156717), t239748, uint32_t(1)); }); }); set(self, NM(99), t239749, SITE(156718)); t239749; });
Value snd_92612 = ({ const Value t239751 = ({ const Value t239750[] = {get(app_92610, NM(496), SITE(156719))}; construct(G.ShopSound_4686, t239750, uint32_t(1)); }); set(self, NM(870), t239751, SITE(156720)); t239751; });
(void)({ const Value t239753 = ({ const Value t239752[] = {get(self, NM(99), SITE(156721)), made(SHAPE(2439), {Value(function(w17416, "load", 0, {app_92610}, 2)), Value(function(w17417, "save", 1, {app_92610}, 2)), Value(function(w17418, "engineOf", 1, {}, 2)), Value(function(w17419, "sound", 0, {snd_92612}, 2)), Value(function(w17420, "hold", 0, {snd_92612}, 2)), Value(function(w17421, "tick", 1, {snd_92612}, 2))})}; construct(G.Shop_4699, t239752, uint32_t(2)); }); set(self, NM(331), t239753, SITE(156722)); t239753; });
(void)({ Value t239755; t239755 = ({ const Value t239757 = ({ const Value t239756 = get(global(NM(1080), SITE(156723)), NM(30), SITE(156724)); if (t239756.none()) goto L239754; get(t239756, NM(3731), SITE(156725)); }); if (t239757.none()) goto L239754; const Value t239758 = get(t239757, NM(2215), SITE(156726)); if (t239758.none()) goto L239754; ({ const Value t239759[] = {TX(15117), Value(function(w17422, "", 0, {self}, 2))}; call(t239758, t239757, t239759, uint32_t(2)); }); }); L239754: t239755; });
(void)({ Value t239761 = get(self, NM(331), SITE(156727)); ({ const Value t239760 = Value(function(w17423, "", 1, {app_92610, self}, 2)); set(t239761, NM(3711), t239760, SITE(156728)); t239760; }); });
(void)({ Value t239763 = get(get(self, NM(331), SITE(156729)), NM(2052), SITE(156730)); ({ const Value t239762 = Value(function(w17424, "", 0, {app_92610}, 2)); set(t239763, NM(1971), t239762, SITE(156731)); t239762; }); });
(void)({ const Value t239764 = get(self, NM(3730), SITE(156732)); ({ const Value t239765[] = {TX(4120), Value(function(w17425, "", 1, {self}, 2))}; invoke(t239764, NM(2215), SITE(156733), t239765, uint32_t(2)); }); });
return self;
}
// engineOf 150583
Value w17418(const Call& c) { Globals& G = *now_; (void)c;     Value k_92614 = c[0]; 
return ({ Value t239771; t239771 = ({ const Value t239772 = element(G.KITS_161, k_92614); if (t239772.none()) goto L239770; get(t239772, NM(1780), SITE(156738)); }); L239770: t239771; });
}
// function 150833
Value w17467(const Call& c) { (void)c;   const Value p2_92730 = c.fn->held_()[0];  Value s2_92731 = c[0]; Value n3_92732 = c[1]; 
return ({ const Value t240127 = p2_92730; ({ const Value t240128[] = {s2_92731, Value(0.0), Value((0.19 - (num(n3_92732) * 0.11))), Value(0.085), TX(15140), TX(34), Value(600.0)}; invoke(t240127, NM(93), SITE(157096), t240128, uint32_t(7)); }); });
}
// function 150835
Value w17469(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92736 = c.fn->held_()[0]; const Value h4_92737 = c.fn->held_()[1]; const Value s2_92738 = c.fn->held_()[2];  Value p2_92739 = c[0]; 
(void)({ const Value t240131 = p2_92739; ({ const Value t240132[] = {Value((num(w_92736) / 2.0)), Value((num(w_92736) * 0.55)), Value(0.4)}; invoke(t240131, NM(281), SITE(157098), t240132, uint32_t(3)); }); });
(void)({ const Value t240133 = p2_92739; ({ const Value t240134[] = {Value(0.0), Value(0.0), w_92736, h4_92737, TX(15141), G.INK15_4707, Value(0.01)}; invoke(t240133, NM(97), SITE(157099), t240134, uint32_t(7)); }); });
(void)({ const Value t240135 = p2_92739; ({ const Value t240136[] = {Value(((num(w_92736) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_92737, TX(15142), Value(0.0)}; invoke(t240135, NM(97), SITE(157100), t240136, uint32_t(6)); }); });
(void)({ const Value t240137 = p2_92739; ({ const Value t240138[] = {Value(0.0), Value((num(h4_92737) - 0.05)), w_92736, Value(0.05), TX(15143), Value(0.0)}; invoke(t240137, NM(97), SITE(157101), t240138, uint32_t(6)); }); });
(void)({ const Value t240139 = p2_92739; ({ const Value t240140[] = {s2_92738, Value((num(w_92736) / 2.0)), Value((num(h4_92737) * 0.32)), Value(0.075), TX(15144), TX(34), Value(600.0)}; invoke(t240139, NM(93), SITE(157102), t240140, uint32_t(7)); }); });
return undefined;
}
// function 150888
Value w17482(const Call& c) { (void)c;   const Value q2_92764 = c.fn->held_()[0]; const Value c2_92765 = c.fn->held_()[1]; const Value t_92766 = c.fn->held_()[2];  Value p_92768 = c[0]; 
return ({ Value t240192; t240192 = ({ const Value t240193 = q2_92764; const Value t240194 = get(t240193, NM(508), SITE(157143)); if (t240194.none()) goto L240191; ({ const Value t240195[] = {p_92768, get(c2_92765, NM(601), SITE(157144)), t_92766}; call(t240194, t240193, t240195, uint32_t(3)); }); }); L240191: t240192; });
}
// scene2 150924
Value w17492(const Call& c) { Globals& G = *now_; (void)c;     Value d_92796 = c[0]; Value play_92797 = c[1]; Value t240242 = c[2]; if (t240242.undef()) t240242 = Value(15.4); Value hour_92798 = t240242; 
return made(SHAPE(2447), {TX(2058), (equal(get(d_92796, NM(82), SITE(157179)), TX(4271)) ? TX(1823) : get(({ Value t240243 = G.SELLERS_4716; element(t240243, get(d_92796, NM(127), SITE(157177))); }), NM(897), SITE(157178))), get(d_92796, NM(78), SITE(157180)), get(d_92796, NM(990), SITE(157181)), get(d_92796, NM(1789), SITE(157182)), get(d_92796, NM(1311), SITE(157183)), Value(0.0), hour_92798, play_92797});
}
// S35 151062
Value w17512(const Call& c) { Globals& G = *now_; (void)c;     Value t_92832 = c[0]; Value a2_92833 = c[1]; Value b_92834 = c[2]; 
return ({ const Value t240276[] = {Value(({ double t240277 = (num(t_92832) - num(a2_92833)); (t240277 / (num(b_92834) - num(a2_92833))); }))}; call(G.ease21_4732, undefined, t240276, uint32_t(1)); });
}
// function 153026
Value w17761(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_93874 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_93871 = c.fn->held_()[1];  Value p2_93879 = c[0]; 
return ({ const Value t243081 = self; ({ const Value t243082[] = {p2_93879, Value((({ Value t243083 = i_93874->v; equal(t243083, Value((num(m3_93871) - 1.0))); }) || ({ Value t243084 = i_93874->v; equal(t243084, Value((num(m3_93871) - 2.0))); })))}; invoke(t243081, NM(451), SITE(159286), t243082, uint32_t(2)); }); });
}
// function 153404
Value w17822(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_94062 = c.fn->held_()[0]; const Value k_94061 = c.fn->held_()[1];  Value p2_94065 = c[0]; 
for (Walk t243502(listed({Value(0.16), Value(0.84)})); t243502.next();) { Value a2_94066 = t243502.now();
{
(void)({ const Value t243503 = p2_94065; ({ const Value t243504[] = {Value((num(a2_94066) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(13046)}; invoke(t243503, NM(97), SITE(159606), t243504, uint32_t(5)); }); });
}
}
(void)({ const Value t243505 = p2_94065; ({ const Value t243506[] = {Value(0.0), Value((-0.046)), Value(G.WIDE11_4845), Value(0.03), TX(15534), Value(0.0)}; invoke(t243505, NM(97), SITE(159607), t243506, uint32_t(6)); }); });
(void)({ const Value t243507 = self; ({ const Value t243508[] = {p2_94065}; invoke(t243507, NM(1638), SITE(159608), t243508, uint32_t(1)); }); });
for (Walk t243509(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(15535), TX(15444)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(15536), TX(15444)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(15537), TX(15444)})})); t243509.next();) { const Value t243510 = listOf(t243509.now()); Value a2_94067 = element(t243510, 0.0); Value w_94068 = element(t243510, 1.0); Value h4_94069 = element(t243510, 2.0); Value c2_94070 = element(t243510, 3.0); Value e_94071 = element(t243510, 4.0);
(void)({ const Value t243511 = p2_94065; ({ const Value t243512[] = {a2_94067, Value(0.0), Value(function(w17823, "", 1, {w_94068, h4_94069, c2_94070, e_94071}, 2))}; invoke(t243511, NM(404), SITE(159609), t243512, uint32_t(3)); }); });
}
(void)({ const Value t243513 = self; ({ const Value t243514[] = {p2_94065}; invoke(t243513, NM(3753), SITE(159610), t243514, uint32_t(1)); }); });
(void)({ const Value t243515 = TX(70); set(x_94062, NM(130), t243515, SITE(159611)); t243515; });
(void)({ const Value t243516 = x_94062; invoke(t243516, NM(132), SITE(159612), nullptr, uint32_t(0)); });
{ double i_94073 = 0.0;
for (; (i_94073 <= 30.0); (i_94073 = (i_94073 + 1.0))) {
(void)({ const Value t243518 = x_94062; ({ const Value t243519[] = {Value(({ double t243520 = (i_94073 / 30.0); (t243520 * G.WIDE11_4845); })), ({ const Value t243521 = self; ({ const Value t243522[] = {Value((i_94073 / 30.0))}; invoke(t243521, NM(195), SITE(159613), t243522, uint32_t(1)); }); })}; invoke(t243518, NM(138), SITE(159614), t243519, uint32_t(2)); }); });
} }
(void)({ const Value t243523 = TX(15538); set(x_94062, NM(131), t243523, SITE(159615)); t243523; });
(void)({ const double t243524 = ((0.0036 * num(k_94061)) / num(k_94061)); set(x_94062, NM(135), Value(t243524), SITE(159616)); t243524; });
(void)({ const Value t243525 = x_94062; invoke(t243525, NM(136), SITE(159617), nullptr, uint32_t(0)); });
return undefined;
}
// pack 153504
Value w17836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94112 = c[0]; Value a2_94113 = c[1]; Value b_94114 = c[2]; Value n3_94115 = c[3]; Value held6_94116 = c[4]; 
(void)({ const Value t243661 = p_94112; ({ const Value t243662[] = {Value((num(a2_94113) - 0.078)), b_94114, Value(0.156), Value(0.021), ({ const Value t243663 = p_94112; ({ const Value t243664[] = {Value(0.0), b_94114, Value(0.0), add(b_94114, Value(0.021)), listed({Value(0.0), TX(15566)}), listed({Value(1.0), TX(15567)})}; invoke(t243663, NM(192), SITE(159720), t243664, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t243661, NM(97), SITE(159721), t243662, uint32_t(8)); }); });
{ double i_94117 = 1.0;
for (; (i_94117 < 5.0); (i_94117 = (i_94117 + 1.0))) {
(void)({ const Value t243666 = p_94112; ({ const Value t243667[] = {listed({listed({Value((num(a2_94113) - 0.075)), add(b_94114, Value((i_94117 * 0.0042)))}), listed({add(a2_94113, Value(0.075)), add(b_94114, Value((i_94117 * 0.0042)))})}), TX(15568), Value(0.0008)}; invoke(t243666, NM(156), SITE(159722), t243667, uint32_t(3)); }); });
} }
(void)({ const Value t243668 = p_94112; ({ const Value t243669[] = {Value(({ double t243671 = (num(a2_94113) - 0.012); (t243671 + (truthy(held6_94116) ? 0.0 : ((num(({ const Value t243670[] = {Value(9.0), n3_94115}; call(G.hash_29, undefined, t243670, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_94114) - 0.001)), Value(0.02), Value(0.023), TX(15569), TX(15570), Value(0.002), Value(0.001)}; invoke(t243668, NM(97), SITE(159723), t243669, uint32_t(8)); }); });
return undefined;
}
// function 153538
Value w17846(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W6_94145 = num(c.fn->held_()[0]); const double H5_94146 = num(c.fn->held_()[1]); const double r_94147 = num(c.fn->held_()[2]); const Value q2_94137 = c.fn->held_()[3]; const Value tip2_94144 = c.fn->held_()[4]; const Value arm3_94138 = c.fn->held_()[5];  Value p3_94151 = c[0]; 
(void)({ const Value t243738 = p3_94151; ({ const Value t243739[] = {Value(W6_94145), Value(0.0), Value(function(w17847, "", 1, {Value(W6_94145), Value(H5_94146), Value(r_94147), q2_94137, tip2_94144, arm3_94138, self}, 2)), Value((((-num(tip2_94144)) * M_PI) / 2.0))}; invoke(t243738, NM(404), SITE(159757), t243739, uint32_t(4)); }); });
return undefined;
}
// bake 153683
Value w17859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t243848 = listOf(({ const Value t243846 = self; ({ const Value t243847[] = {Value(G.HIGH10_4867), Value(G.LOW14_4868)}; invoke(t243846, NM(2291), SITE(159854), t243847, uint32_t(2)); }); })); Value b_94180 = element(t243848, 0.0); Value l_94181 = element(t243848, 1.0); Value d_94182 = element(t243848, 2.0); Value k_94183 = get(self, NM(107), SITE(159855)); Value x_94184 = ({ const Value t243849 = b_94180; ({ const Value t243850[] = {TX(304)}; invoke(t243849, NM(592), SITE(159856), t243850, uint32_t(1)); }); }); Value p_94185 = ({ const Value t243851[] = {x_94184, k_94183}; construct(G.Pen7_4862, t243851, uint32_t(2)); }); const Value t243852 = listOf(G.PANE2_4869); Value a2_94186 = element(t243852, 0.0); Value y02_94187 = element(t243852, 1.0); Value w_94188 = element(t243852, 2.0); Value h4_94189 = element(t243852, 3.0); double f3_94190 = 0.026; double g_94191 = 0.018;
(void)({ const bool t243853 = true; set(p_94185, NM(801), Value(t243853), SITE(159857)); t243853; });
(void)({ const Value t243854 = self; ({ const Value t243855[] = {x_94184, b_94180, d_94182}; invoke(t243854, NM(310), SITE(159858), t243855, uint32_t(3)); }); });
(void)({ const Value t243856 = p_94185; ({ const Value t243857[] = {Value(0.0), get(self, NM(598), SITE(159859)), Value(function(w17860, "", 1, {a2_94186, Value(f3_94190), Value(g_94191), y02_94187, w_94188, h4_94189, self}, 2))}; invoke(t243856, NM(6), SITE(159860), t243857, uint32_t(3)); }); });
(void)({ const Value t243858 = x_94184; ({ const Value t243859[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243858, NM(1008), SITE(159861), t243859, uint32_t(6)); }); });
(void)({ const Value t243860 = x_94184; ({ const Value t243861[] = {Value((num(a2_94186) * num(k_94183))), Value(({ Value t243862 = get(self, NM(598), SITE(159862)); (num(t243862) - (num(add(y02_94187, h4_94189)) * num(k_94183))); })), Value((num(w_94188) * num(k_94183))), Value((num(h4_94189) * num(k_94183)))}; invoke(t243860, NM(1687), SITE(159863), t243861, uint32_t(4)); }); });
Value y_94192 = ({ const Value t243863 = l_94181; ({ const Value t243864[] = {TX(304)}; invoke(t243863, NM(592), SITE(159864), t243864, uint32_t(1)); }); });
(void)({ const Value t243865 = TX(15591); set(y_94192, NM(49), t243865, SITE(159865)); t243865; });
(void)({ const Value t243866 = y_94192; ({ const Value t243867[] = {Value(0.0), Value(0.0), get(l_94181, NM(51), SITE(159866)), get(l_94181, NM(338), SITE(159867))}; invoke(t243866, NM(235), SITE(159868), t243867, uint32_t(4)); }); });
(void)({ const Value t243868 = TX(283); set(y_94192, NM(273), t243868, SITE(159869)); t243868; });
(void)({ double t243869 = (num(get(l_94181, NM(51), SITE(159870))) * 0.66); double t243870 = (num(get(l_94181, NM(338), SITE(159871))) * 0.1); double t243871 = (num(get(l_94181, NM(51), SITE(159872))) * 0.72); double t243872 = (num(get(l_94181, NM(338), SITE(159873))) * 1.1); f1825(y_94192, Value(t243869), Value(t243870), Value(t243871), Value(t243872), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t243873 = (num(get(l_94181, NM(51), SITE(159874))) * 0.74); double t243874 = (num(get(l_94181, NM(338), SITE(159875))) * 0.4); double t243875 = (num(get(l_94181, NM(51), SITE(159876))) * 0.4); double t243876 = (num(get(l_94181, NM(338), SITE(159877))) * 0.7); f1825(y_94192, Value(t243873), Value(t243874), Value(t243875), Value(t243876), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t243877 = TX(98); set(y_94192, NM(273), t243877, SITE(159878)); t243877; });
(void)({ const Value t243878 = TX(15592); set(y_94192, NM(49), t243878, SITE(159879)); t243878; });
(void)({ const Value t243879 = y_94192; ({ const Value t243880[] = {Value((num(a2_94186) * num(k_94183))), Value(({ Value t243881 = get(self, NM(598), SITE(159880)); (num(t243881) - (num(add(y02_94187, h4_94189)) * num(k_94183))); })), Value((num(w_94188) * num(k_94183))), Value((num(h4_94189) * num(k_94183)))}; invoke(t243879, NM(235), SITE(159881), t243880, uint32_t(4)); }); });
(void)({ const Value t243882 = self; invoke(t243882, NM(2718), SITE(159882), nullptr, uint32_t(0)); });
return undefined;
}
// pumpAt 154041
Value w17911(const Call& c) { Globals& G = *now_; (void)c;     Value p_94474 = c[0]; Value a2_94475 = c[1]; Value n3_94476 = c[2]; Value t244419 = c[3]; if (t244419.undef()) t244419 = Value((G.BACK5_4890 - 0.06)); Value y_94477 = t244419; 
return ({ const Value t244420 = p_94474; ({ const Value t244421[] = {a2_94475, y_94477, Value(function(w17912, "", 1, {n3_94476}, 2))}; invoke(t244420, NM(404), SITE(160180), t244421, uint32_t(3)); }); });
}
// function 154041
Value w17912(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_94476 = c.fn->held_()[0];  Value p2_94478 = c[0]; 
(void)({ const Value t244422 = p2_94478; ({ const Value t244423[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(15618), G.INK21_4886, Value(0.03)}; invoke(t244422, NM(97), SITE(160181), t244423, uint32_t(7)); }); });
(void)({ const Value t244424 = p2_94478; ({ const Value t244425[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t244426 = p2_94478; ({ const Value t244427[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5067)}), listed({Value(0.3), TX(15619)}), listed({Value(1.0), TX(15620)})}; invoke(t244426, NM(192), SITE(160182), t244427, uint32_t(7)); }); }), G.INK21_4886, Value(0.03)}; invoke(t244424, NM(97), SITE(160183), t244425, uint32_t(7)); }); });
(void)({ const Value t244428 = p2_94478; ({ const Value t244429[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(15207)}; invoke(t244428, NM(97), SITE(160184), t244429, uint32_t(5)); }); });
(void)({ const Value t244430 = p2_94478; ({ const Value t244431[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(15621), G.INK21_4886, Value(0.02)}; invoke(t244430, NM(97), SITE(160185), t244431, uint32_t(7)); }); });
for (Walk t244432(listed({listed({Value(1.3), TX(15622)}), listed({Value(1.12), TX(15623)})})); t244432.next();) { const Value t244433 = listOf(t244432.now()); Value y2_94479 = element(t244433, 0.0); Value s2_94480 = element(t244433, 1.0);
{
(void)({ const Value t244434 = p2_94478; ({ const Value t244435[] = {Value((-0.22)), y2_94479, Value(0.44), Value(0.13), TX(15624), Value(0.0)}; invoke(t244434, NM(97), SITE(160186), t244435, uint32_t(6)); }); });
(void)({ const Value t244436 = p2_94478; ({ const Value t244437[] = {s2_94480, Value(0.18), add(y2_94479, Value(0.025)), Value(0.1), TX(15625), TX(32), Value(600.0)}; invoke(t244436, NM(93), SITE(160187), t244437, uint32_t(7)); }); });
}
}
for (Walk t244438(listed({listed({Value((-0.16)), TX(15626)}), listed({Value(0.02), TX(4193)}), listed({Value(0.2), TX(15207)})})); t244438.next();) { const Value t244439 = listOf(t244438.now()); Value b_94481 = element(t244439, 0.0); Value c2_94482 = element(t244439, 1.0);
{
(void)({ const Value t244440 = p2_94478; ({ const Value t244441[] = {Value((num(b_94481) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_94482, G.INK21_4886, Value(0.02)}; invoke(t244440, NM(97), SITE(160188), t244441, uint32_t(7)); }); });
(void)({ const Value t244442 = p2_94478; ({ const Value t244443[] = {listed({listed({b_94481, Value(0.68)}), listed({add(b_94481, Value(0.03)), Value(0.44)}), listed({add(b_94481, Value(0.12)), Value(0.4)})}), TX(4799), Value(0.022)}; invoke(t244442, NM(215), SITE(160189), t244443, uint32_t(3)); }); });
}
}
(void)({ const Value t244444 = p2_94478; ({ const Value t244445[] = {Value(0.0), Value(1.84), Value(0.16), TX(15627), G.INK21_4886}; invoke(t244444, NM(80), SITE(160190), t244445, uint32_t(5)); }); });
(void)({ const Value t244446 = p2_94478; ({ const Value t244447[] = {Value(toStr(n3_94476)), Value(0.0), Value(1.76), Value(0.2), TX(15207)}; invoke(t244446, NM(93), SITE(160191), t244447, uint32_t(5)); }); });
return undefined;
}
// live 154268
Value w17935(const Call& c) { Globals& G = *now_; (void)c;     Value p_94595 = c[0]; Value t_94596 = c[1]; 
Value x_94597 = ({ const Value t244789[] = {Value(4.6), Value(6.7), ({ const Value t244790[] = {t_94596, Value(0.9), Value(4.4)}; call(G.st3_4843, undefined, t244790, uint32_t(3)); })}; call(G.mix37_4888, undefined, t244789, uint32_t(3)); });
(void)({ const Value t244791[] = {p_94595, made(SHAPE(2441), {Value(0.0), Value(2.0)}), x_94597, Value(1.0), made(SHAPE(2488), {Value((num(x_94597) * 3.0)), Value(1.0)})}; call(G.auto_4900, undefined, t244791, uint32_t(5)); });
(void)({ const Value t244792[] = {p_94595, Value(9.15), TX(2511), ({ Obj* t244793 = object(4); t244793->put(NM(93), t_94596); t244793->put(NM(85), Value((-1.0))); t244793->put(NM(84), (less(t_94596, Value(4.5), 0) ? TX(940) : TX(771))); copyInto(t244793, (less(t_94596, Value(4.5), 0) ? made(SHAPE(793), {made(SHAPE(73), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t244794[] = {Value((num(t_94596) * 5.0))}; call(G.sin9_4891, undefined, t244794, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t244795[] = {Value(((num(t_94596) * 5.0) + 0.4))}; call(G.sin9_4891, undefined, t244795, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t244793}; })}; call(G.man2_4896, undefined, t244792, uint32_t(4)); });
(void)({ const Value t244796[] = {p_94595, t_94596, TX(4131), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2489), {TX(609), TX(610)})}; call(G.walk3_4897, undefined, t244796, uint32_t(5)); });
(void)({ const Value t244797 = p_94595; ({ const Value t244798[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(14892), G.INK21_4886}; invoke(t244797, NM(586), SITE(160329), t244798, uint32_t(6)); }); });
return undefined;
}
// phood 154613
Value w17994(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94736 = c[0]; 
return made(SHAPE(2503), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4911, listed({listed({Value(0.3), TX(1125), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1125), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1113), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(690), Value((-13.0)), Value(0.6)})}), Value(function(w17995, "back", 3, {}, 2)), Value(function(w17996, "live", 2, {}, 2))});
}
// function 155339
Value w18129(const Call& c) { Globals& G = *now_; (void)c;     Value __95071 = c[0]; Value n3_95072 = c[1]; 
return glue({({ const Value t246121[] = {Value(({ Value t246123 = ({ const Value t246122[] = {n3_95072}; call(G.num4_4928, undefined, t246122, uint32_t(1)); }); (num(t246123) * num(element(get(get(G.U_107, NM(524), SITE(160941)), NM(385), SITE(160942)), 0.0))); }))}; call(G.near10_4927, undefined, t246121, uint32_t(1)); }), TX(15880)});
}
// done 155666
Value w18176(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_95136 = c.fn->held_()[0]; const Value extra2_95140 = c.fn->held_()[1];  Value r_95143 = c[0]; 
Value was_95144 = get(self, NM(81), SITE(161374));
(void)({ const Value t246551 = ({ const Value t246549[] = {get(self, NM(81), SITE(161375)), TX(4170), get(c2_95136, NM(385), SITE(161376)), ({ Obj* t246550 = object(2); copyInto(t246550, r_95143); copyInto(t246550, extra2_95140); Value{t246550}; })}; call(G.act2_5988, undefined, t246549, uint32_t(4)); }); set(self, NM(81), t246551, SITE(161377)); t246551; });
(void)({ const Value t246552 = self; ({ const Value t246553[] = {was_95144}; invoke(t246552, NM(1980), SITE(161378), t246553, uint32_t(1)); }); });
(void)({ const Value t246554 = self; ({ const Value t246555[] = {TX(4170), was_95144, get(self, NM(81), SITE(161379))}; invoke(t246554, NM(1094), SITE(161380), t246555, uint32_t(3)); }); });
(void)({ const Value t246556 = self; invoke(t246556, NM(54), SITE(161381), nullptr, uint32_t(0)); });
return undefined;
}
// function 155830
Value w18224(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95249 = c[0]; 
return ({ const Value t246961 = self; ({ const Value t246962[] = {c2_95249}; invoke(t246961, NM(1345), SITE(161858), t246962, uint32_t(1)); }); });
}
// function 157003
Value w18424(const Call& c) { (void)c;   const Value e_95532 = c.fn->held_()[0];   
return ({ const Value t248128 = get(e_95532, NM(43), SITE(162967)); ({ const Value t248129[] = {TX(2934)}; invoke(t248128, NM(2240), SITE(162968), t248129, uint32_t(1)); }); });
}
// function 157959
Value w18647(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t249170 = !truthy(get(get(G.pad_5152, NM(41), SITE(163925)), NM(1599), SITE(163926))); !t249170 ? Value(t249170) : ({ const Value t249169 = ({ const Value t249167 = get(G.body2_4940, NM(43), SITE(163927)); ({ const Value t249168[] = {TX(4527)}; invoke(t249167, NM(2207), SITE(163928), t249168, uint32_t(1)); }); }); truthy(t249169) ? t249169 : Value((equal(get(G.S36_4966, NM(988), SITE(163929)), TX(15)) && less(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(3.0), 3))); }); }))) {
return call(G.again2_5150, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t249171[] = {G.micT_5147}; call(global(NM(1219), SITE(163930)), undefined, t249171, uint32_t(1)); });
(void)(G.micT_5147 = ({ const Value t249172[] = {Value(function(w18648, "", 0, {}, 2)), Value(450.0)}; call(global(NM(999), SITE(163931)), undefined, t249172, uint32_t(2)); }));
return undefined;
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)f75, "leafwork.js:18 there2"},
{(const void*)w84, "leafwork.js:35 function"},
{(const void*)f149, "waterface.js:40 skyAt"},
{(const void*)w186, "germanydom.js:26 function"},
{(const void*)w221, "germanyland.js:78 function"},
{(const void*)f222, "germanyland.js:79 h4"},
{(const void*)f315, "road.js:25 placeName"},
{(const void*)f345, "road.js:50 moved"},
{(const void*)f382, "road.js:207 each4"},
{(const void*)w514, "figure.js:193 camera"},
{(const void*)w551, "figure.js:197 jack"},
{(const void*)w645, "wildkin.js:18 fill"},
{(const void*)w790, "restplace.js:41 function"},
{(const void*)w818, "restplace.js:82 function"},
{(const void*)w907, "stationlocal.js:104 n"},
{(const void*)g969, "stationlocal.js:137 function"}, {(const void*)w969, "stationlocal.js:137 function"},
{(const void*)g1025, "stationwild.js:12 function"}, {(const void*)w1025, "stationwild.js:12 function"},
{(const void*)g1046, "stationwild.js:20 function"}, {(const void*)w1046, "stationwild.js:20 function"},
{(const void*)g1150, "stationwild.js:62 function"}, {(const void*)w1150, "stationwild.js:62 function"},
{(const void*)f1169, "stationrest.js:16 pose3"},
{(const void*)g1247, "stationrest.js:75 function"}, {(const void*)w1247, "stationrest.js:75 function"},
{(const void*)w1270, "stationmoonrest.js:32 function"},
{(const void*)g1301, "stationplays.js:21 smoker"}, {(const void*)w1301, "stationplays.js:21 smoker"},
{(const void*)f1480, "carpipes.js:20 pipesOf"},
{(const void*)f1528, "carart.js:1240 spokes"},
{(const void*)w1541, "carart.js:1296 function"},
{(const void*)f1566, "carart.js:1344 crown3"},
{(const void*)f1581, "carart.js:1373 pane9"},
{(const void*)w1645, "roadcut.js:44 function"},
{(const void*)f1692, "roadpaint.js:46 e1"}, {(const void*)w1692, "roadpaint.js:46 e1"},
{(const void*)f1793, "clouds.js:191 still11"},
{(const void*)w2049, "roadview.js:599 function"},
{(const void*)f2084, "roadview.js:661 puff3"},
{(const void*)w2109, "roadview.js:160 function"},
{(const void*)w2193, "roadview.js:654 function"},
{(const void*)f2319, "nevadaland.js:50 mirror4"},
{(const void*)f2492, "africaview.js:106 water2"},
{(const void*)w2517, "stalls.js:31 function"},
{(const void*)f2545, "africamarket.js:90 mat5"}, {(const void*)w2545, "africamarket.js:90 mat5"},
{(const void*)w2684, "asiaplaces.js:139 function"},
{(const void*)f2688, "africaplaces.js:34 sodalakes"},
{(const void*)f2907, "mooncity.js:45 x"},
{(const void*)f2917, "mooncity.js:62 r"},
{(const void*)f2925, "mooncity.js:70 walkers2"},
{(const void*)f3052, "mooncity.js:212 Y"},
{(const void*)f3057, "mooncity.js:219 under3"},
{(const void*)f3113, "moonsky.js:87 r"},
{(const void*)w3223, "dreamview.js:181 function"},
{(const void*)f3282, "japantokyo.js:70 redtower"},
{(const void*)w3301, "japantokyo.js:118 function"},
{(const void*)f3332, "japantokyo.js:163 r"},
{(const void*)f3347, "japantokyo.js:175 up6"},
{(const void*)f3354, "japantokyo.js:190 r"},
{(const void*)f3432, "japansights.js:64 school2"}, {(const void*)w3432, "japansights.js:64 school2"},
{(const void*)f3454, "japanplaces.js:6 f3"},
{(const void*)f3476, "japanlittles.js:22 robed2"},
{(const void*)f3519, "gallery.js:15 lo"}, {(const void*)w3519, "gallery.js:15 lo"},
{(const void*)w3607, "form3.js:125 function"},
{(const void*)f3630, "form3.js:103 nor"},
{(const void*)f3652, "form3.js:115 uv"}, {(const void*)w3652, "form3.js:115 uv"},
{(const void*)f3731, "houses.js:45 e"},
{(const void*)w3734, "fans.js:9 tone3"},
{(const void*)f3787, "meet.js:18 box10"},
{(const void*)w3824, "skin.js:15 function"},
{(const void*)w3859, "solid.js:8 function"},
{(const void*)w3890, "solid.js:25 shape9"},
{(const void*)f4049, "traffic.js:110 folk2"},
{(const void*)w4209, "garage.js:14 function"},
{(const void*)w4303, "builder.js:15 function"},
{(const void*)w4346, "builder.js:59 function"},
{(const void*)w4469, "career.js:626 function"},
{(const void*)w4610, "shopyard.js:8 function"},
{(const void*)w4633, "shoprudy.js:33 function"},
{(const void*)f4825, "shopdrive.js:35 f3"},
{(const void*)w4905, "shophome.js:67 function"},
{(const void*)w4996, "shopshed.js:193 fx"},
{(const void*)w5004, "shopshed.js:199 at"},
{(const void*)w5021, "shopshed.js:219 function"},
{(const void*)w5025, "shopshed.js:224 at"},
{(const void*)w5061, "shopshed.js:263 function"},
{(const void*)w5065, "shopshed.js:263 function"},
{(const void*)w5078, "shopshed.js:272 function"},
{(const void*)w5209, "shopacts.js:121 at"},
{(const void*)f5218, "shopacts.js:145 swap2"}, {(const void*)w5218, "shopacts.js:145 swap2"},
{(const void*)w5233, "shopacts.js:176 function"},
{(const void*)f5362, "main.js:42 describe"}, {(const void*)w5362, "main.js:42 describe"},
{(const void*)w5493, "beat.js:6 now"},
{(const void*)w5728, "dials2.js:82 live"},
{(const void*)w5758, "dials2.js:175 live"},
{(const void*)w5933, "dials.js:124 num2"},
{(const void*)w6041, "dials.js:360 cell"},
{(const void*)w6056, "dials.js:372 function"},
{(const void*)w6069, "dials.js:381 live"},
{(const void*)w6178, "form.js:42 stroke"},
{(const void*)w6226, "germanyview.js:6 area"},
{(const void*)w6248, "germanyview.js:83 mirror2"},
{(const void*)w6336, "germanydom.js:54 r"},
{(const void*)w6391, "alpsview.js:59 peakcable"},
{(const void*)w6502, "germanysights.js:73 marshchurch"},
{(const void*)w6520, "germanysights.js:99 function"},
{(const void*)w6521, "germanysights.js:102 bastion"},
{(const void*)w6524, "germanysights.js:104 function"},
{(const void*)w6541, "germanysights.js:135 viewtower"},
{(const void*)w6554, "germanysights.js:169 function"},
{(const void*)w6629, "germanyland.js:157 wet2"},
{(const void*)w6666, "germanylittles.js:5 function"},
{(const void*)w6722, "germanylittles.js:103 flowerfield"},
{(const void*)w6749, "europe.js:44 species"},
{(const void*)w6771, "roadfine.js:26 glazed"},
{(const void*)w6838, "roaddrivers.js:81 at"},
{(const void*)w6883, "roadfast.js:78 function"},
{(const void*)w6949, "roadroom.js:51 function"},
{(const void*)w6983, "roadhand.js:63 waits"},
{(const void*)w7079, "figure.js:43 drive"},
{(const void*)w7080, "figure.js:44 sittalk"},
{(const void*)w7096, "figure.js:60 squeeze"},
{(const void*)w7116, "figure.js:80 heavy"},
{(const void*)w7144, "figure.js:108 knees"},
{(const void*)w7181, "fauna.js:14 P4"},
{(const void*)w7217, "wildkin.js:139 macaqueWalk"},
{(const void*)w7224, "roadbeasts.js:31 function"},
{(const void*)w7409, "restplace.js:14 laneZ2"},
{(const void*)w7436, "stationlocal.js:26 function"},
{(const void*)w7661, "stationlife.js:140 home"},
{(const void*)w7750, "stationlife.js:241 disc"},
{(const void*)w7812, "stationlife.js:260 saucer"},
{(const void*)w7931, "carpipes.js:18 function"},
{(const void*)w8036, "roadage.js:78 function"},
{(const void*)w8271, "wild.js:70 tiles"},
{(const void*)w8282, "wild.js:83 at11"},
{(const void*)w8445, "roadview.js:41 valley"},
{(const void*)w8546, "alpssights.js:65 function"},
{(const void*)w8602, "alpsvillage.js:32 function"},
{(const void*)w8668, "alpsland.js:81 ashore"},
{(const void*)w8757, "alps.js:9 shape6"},
{(const void*)w8759, "alps.js:15 firs"},
{(const void*)w8831, "nevadaview.js:88 sunSide"},
{(const void*)w8945, "nevadaland.js:4 reservoir"},
{(const void*)w8948, "nevadaland.js:6 function"},
{(const void*)w9093, "nevadasights.js:23 shed"},
{(const void*)w9161, "nevadasights.js:108 skihill"},
{(const void*)w9177, "nevadasights.js:128 function"},
{(const void*)w9345, "nevadalittles.js:161 function"},
{(const void*)w9407, "nevadacity.js:79 function"},
{(const void*)w9413, "nevadacity.js:89 function"},
{(const void*)w9525, "africahouses.js:57 goats"},
{(const void*)w9551, "africalittles.js:36 each"},
{(const void*)w9552, "africalittles.js:37 impala"},
{(const void*)w9695, "africaview.js:61 tea"},
{(const void*)w9742, "stalls.js:18 function"},
{(const void*)w9769, "africamarket.js:12 bananas"},
{(const void*)w9923, "asiaview.js:271 function"},
{(const void*)w9970, "asiaview.js:343 angler"},
{(const void*)w10033, "asiaplaces.js:164 function"},
{(const void*)w10071, "asiaplaces.js:201 palmmill"},
{(const void*)w10127, "africaplaces.js:22 function"},
{(const void*)w10130, "africaplaces.js:24 function"},
{(const void*)w10135, "africaplaces.js:78 wins"},
{(const void*)w10154, "africaplaces.js:134 ropebridge"},
{(const void*)w10184, "africaplaces.js:164 desertwell"},
{(const void*)w10322, "asiabazaar.js:21 grill"},
{(const void*)w10382, "asia.js:5 early"},
{(const void*)w10384, "asia.js:7 N3"},
{(const void*)w10461, "floridaview.js:57 function"},
{(const void*)w10581, "floridaview.js:265 airboat"},
{(const void*)w10663, "floridaplaces.js:156 function"},
{(const void*)w10886, "florida.js:94 function"},
{(const void*)w10946, "moonstamp.js:11 q"},
{(const void*)w10954, "moonstamp.js:19 glow"},
{(const void*)f10965, "moonstamp.js:54 r"},
{(const void*)f11018, "moontown.js:42 man4"},
{(const void*)w11157, "mooncity.js:241 may"},
{(const void*)w11301, "dreamview.js:52 behind5"},
{(const void*)w11381, "japankit.js:15 ume"},
{(const void*)w11688, "japanlittles.js:81 tanukis"},
{(const void*)w11728, "japanlittles.js:120 squiddry"},
{(const void*)w11760, "japanlittles.js:152 stopsign"},
{(const void*)w11819, "japan.js:61 species"},
{(const void*)w11853, "stamps.js:15 function"},
{(const void*)f11935, "rails.js:71 panes5"},
{(const void*)w11997, "moon.js:4 mixc5"},
{(const void*)w12059, "moon.js:67 function"},
{(const void*)f12124, "moon.js:119 e"},
{(const void*)w12217, "moon.js:162 function"},
{(const void*)w12230, "moon.js:182 function"},
{(const void*)w12240, "moon.js:201 pack"},
{(const void*)w12434, "scene.js:90 function"},
{(const void*)f12457, "scene.js:102 strip4"},
{(const void*)w12473, "scene.js:122 col"},
{(const void*)w12503, "scene.js:159 function"},
{(const void*)w12685, "traffic.js:84 nose"},
{(const void*)w12696, "traffic.js:105 back"},
{(const void*)w12736, "traffic.js:190 lid"},
{(const void*)w13022, "traffic.js:663 function"},
{(const void*)w13033, "traffic.js:673 back"},
{(const void*)w13069, "eight.js:202 dash"},
{(const void*)w13154, "young.js:35 function"},
{(const void*)w13293, "street.js:475 draw"},
{(const void*)w13321, "icons.js:26 knob"},
{(const void*)w13322, "icons.js:27 rim3"},
{(const void*)w13352, "icons.js:362 dash"},
{(const void*)f13353, "icons.js:367 box10"},
{(const void*)f13388, "cars3.js:18 c2"},
{(const void*)w13478, "cars2.js:386 draw"},
{(const void*)w13484, "groupc.js:3 top"},
{(const void*)w13660, "herd.js:25 function"},
{(const void*)w13679, "moonview.js:23 function"},
{(const void*)w13714, "folk.js:7 drop"},
{(const void*)w13776, "fall.js:31 constructor"},
{(const void*)w13797, "view.js:18 trail"},
{(const void*)w13807, "view.js:47 function"},
{(const void*)w13932, "clocks.js:226 function"},
{(const void*)w13964, "clocks.js:317 show"},
{(const void*)w13970, "room.js:10 list2"},
{(const void*)w14064, "eight.js:76 function"},
{(const void*)w14102, "cars2.js:40 function"},
{(const void*)w14115, "cab.js:15 constructor"},
{(const void*)w14218, "shopthings.js:1 lying"},
{(const void*)w14267, "shopthings.js:44 wheel4"},
{(const void*)w14288, "shopthings.js:93 chain"},
{(const void*)w14339, "shopthings.js:137 drainer"},
{(const void*)w14367, "shopwrecks.js:68 pen6"},
{(const void*)w14446, "scene.js:152 helmOff"},
{(const void*)w14467, "scene.js:250 call2"},
{(const void*)w14538, "scene.js:533 sail"},
{(const void*)w14632, "ride.js:5 clamp20"},
{(const void*)w14670, "strip.js:23 function"},
{(const void*)w14770, "garage.js:71 naming"},
{(const void*)w14852, "crowd.js:234 cue"},
{(const void*)w14902, "surroundlife.js:8 work"},
{(const void*)w14924, "surroundlife.js:31 function"},
{(const void*)w14926, "surroundlife.js:33 function"},
{(const void*)w15169, "surround.js:78 function"},
{(const void*)w15319, "surround.js:246 function"},
{(const void*)w15359, "station.js:37 stop"},
{(const void*)w15441, "station.js:204 endBed"},
{(const void*)w15533, "announcer.js:66 function"},
{(const void*)f15563, "stage.js:45 say5"},
{(const void*)w15597, "stage.js:120 function"},
{(const void*)w15610, "stage.js:152 function"},
{(const void*)w15668, "roadaid.js:10 constructor"},
{(const void*)w15683, "tour.js:20 constructor"},
{(const void*)w15695, "tour.js:39 slope"},
{(const void*)w15753, "tour.js:169 function"},
{(const void*)w15815, "rumble.js:26 step"},
{(const void*)w15863, "career.js:179 added"},
{(const void*)w16007, "career.js:458 title"},
{(const void*)w16020, "career.js:462 function"},
{(const void*)w16174, "career.js:834 summary"},
{(const void*)w16216, "career.js:898 function"},
{(const void*)w16224, "career.js:908 function"},
{(const void*)w16240, "career.js:915 function"},
{(const void*)w16399, "shoprudy.js:61 function"},
{(const void*)w16408, "shoprudy.js:65 function"},
{(const void*)w16503, "shopway.js:22 do"},
{(const void*)w16507, "shopway.js:25 end"},
{(const void*)w16517, "shopollie.js:1 LIVE"},
{(const void*)w16559, "shopollie.js:7 rng3"},
{(const void*)w16601, "shopollie.js:100 function"},
{(const void*)w16648, "shopollie.js:138 side5"},
{(const void*)w16652, "shopollie.js:148 function"},
{(const void*)w16722, "shophome.js:1 answer"},
{(const void*)w16752, "shopdrive.js:4 function"},
{(const void*)w16850, "shophome.js:92 function"},
{(const void*)w16923, "shophome.js:146 function"},
{(const void*)w17249, "shopvoice.js:54 say"},
{(const void*)w17302, "shopsound.js:67 silence"},
{(const void*)w17356, "shop.js:64 S37"},
{(const void*)w17415, "shopview.js:16 constructor"},
{(const void*)w17418, "shopview.js:18 engineOf"},
{(const void*)w17467, "shopdeal.js:38 function"},
{(const void*)w17469, "shopdeal.js:39 function"},
{(const void*)w17482, "shopdeal.js:54 function"},
{(const void*)w17492, "shopdeal.js:59 scene2"},
{(const void*)w17512, "shopbig.js:4 S35"},
{(const void*)w17761, "firstevening.js:174 function"},
{(const void*)w17822, "tin.js:76 function"},
{(const void*)w17836, "tin.js:101 pack"},
{(const void*)w17846, "tin.js:108 function"},
{(const void*)w17859, "lastweek.js:28 bake"},
{(const void*)w17911, "weekcard.js:37 pumpAt"},
{(const void*)w17912, "weekcard.js:37 function"},
{(const void*)w17935, "weekcard.js:75 live"},
{(const void*)w17994, "weekcard.js:117 phood"},
{(const void*)w18129, "careerview.js:12 function"},
{(const void*)w18176, "careerview.js:118 done"},
{(const void*)w18224, "careerview.js:174 function"},
{(const void*)w18424, "main.js:242 function"},
{(const void*)w18647, "main.js:430 function"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
