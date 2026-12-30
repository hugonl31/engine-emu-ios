#include "game.hpp"
// function 9382
Value w46(const Call& c) { (void)c;   const double X_7317 = num(c.fn->held_()[0]);  Value q2_7327 = c[0]; 
return Value((std::fabs((num(get(q2_7327, NM(77), SITE(334))) - X_7317)) < 200.0));
}
// function 10165
Value w101(const Call& c) { (void)c;   const Value o_7766 = c.fn->held_()[0]; const double w_7764 = num(c.fn->held_()[1]);  Value p_7767 = c[0]; 
return listed({({ Value t1011 = element(p_7767, 0.0); add(t1011, Value((((truthy(o_7766) ? 1.0 : (-1.0)) * w_7764) * 2.2))); }), element(p_7767, 1.0)});
}
// l 10553
Value f146(double u_8047, double v_8048, Value a2_8039, Value w_8041, Value b_8040, double e_8045, Value w1_8044, Value h4_8042) { 
return listed({listed({add(a2_8039, Value((num(w_8041) * u_8047))), b_8040}), listed({({ Value t1354 = add(a2_8039, Value(e_8045)); add(t1354, Value((num(w1_8044) * u_8047))); }), add(b_8040, h4_8042)}), listed({({ Value t1355 = add(a2_8039, Value(e_8045)); add(t1355, Value((num(w1_8044) * v_8048))); }), add(b_8040, h4_8042)}), listed({add(a2_8039, Value((num(w_8041) * v_8048))), b_8040})});
}
// function 12091
Value w197(const Call& c) { (void)c;     Value p_8600 = c[0]; 
return element(p_8600, 1.0);
}
// heartIn 17167
Value f292(Value K_9362, Value t_9363) { Globals& G = *now_; 
for (Walk t4176(({ const Value t4177[] = {get(K_9362, NM(119), SITE(2618)), t_9363}; call(G.heartsOf_623, undefined, t4177, uint32_t(2)); })); t4176.next();) { Value q2_9364 = t4176.now();
{
double m3_9365 = ({ Value t4179 = get(K_9362, NM(181), SITE(2619)); (num(t4179) / num(({ Value t4178 = get(q2_9364, NM(108), SITE(2620)); add(t4178, get(K_9362, NM(285), SITE(2621))); }))); }); Value x_9366 = ({ const Value t4180 = K_9362; ({ const Value t4181[] = {get(q2_9364, NM(77), SITE(2622)), get(q2_9364, NM(108), SITE(2623))}; invoke(t4180, NM(296), SITE(2624), t4181, uint32_t(2)); }); }); double w_9367 = ((num(get(({ Value t4182 = G.CHURCH_498; element(t4182, get(q2_9364, NM(56), SITE(2625))); }), NM(4), SITE(2626))) / 2.0) * m3_9365);
if ((({ double t4183 = (num(x_9366) - w_9367); less(Value(t4183), add(get(K_9362, NM(300), SITE(2627)), Value(40.0)), 0); }) && ({ Value t4184 = add(x_9366, Value(w_9367)); less(t4184, Value(((num(get(get(K_9362, NM(82), SITE(2628)), NM(7), SITE(2629))) - 40.0) - (24.0 * m3_9365))), 1); }))) {
(void)f293(K_9362, q2_9364, made(SHAPE(37), {x_9366, add(({ const Value t4185 = K_9362; ({ const Value t4186[] = {({ const Value t4187 = get(K_9362, NM(78), SITE(2630)); ({ const Value t4188[] = {Value((num(get(q2_9364, NM(77), SITE(2631))) - 10.0)), get(q2_9364, NM(108), SITE(2632))}; invoke(t4187, NM(53), SITE(2633), t4188, uint32_t(2)); }); }), get(q2_9364, NM(108), SITE(2634))}; invoke(t4185, NM(297), SITE(2635), t4186, uint32_t(2)); }); }), Value(1.0)), Value(m3_9365)}));
}
}
}
return undefined;
}
// function 19322
Value w338(const Call& c) { (void)c;   const Value what_9715 = c.fn->held_()[0]; const Value x2_9716 = c.fn->held_()[1];  Value q2_9717 = c[0]; 
return Value((equal(element(q2_9717, 0.0), what_9715) && (std::fabs((num(element(q2_9717, 1.0)) - num(x2_9716))) < 8000.0)));
}
// owner 19083
Value f400(Value j_9898, Value key7_9899, Box* owners_9453, Box* seed2_9426, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430) { 
return ({ Value t5135 = add(j_9898, key7_9899); f363(owners_9453->v, t5135, Value(function(w401, "", 0, {j_9898, key7_9899, Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0)}, 2)), 900.0); });
}
// height 19454
Value f407(Value s2_9911, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
Value c2_9912 = f405(s2_9911, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462);
return element(({ const Value t5152 = c2_9912; ({ const Value t5153[] = {Value((num(s2_9911) - num(get(c2_9912, NM(98), SITE(3258)))))}; invoke(t5152, NM(428), SITE(3259), t5153, uint32_t(1)); }); }), 0.0);
}
Value w407(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f407(c[0], find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// bone2 20022
Value f465(Value p_10249, double t_10250, Value col_10251, Value c2_10227, bool big3_10241, Value ink_10230, double w_10231) { Globals& G = *now_; 
(void)({ const Value t5784 = TX(82); set(c2_10227, NM(157), t5784, SITE(3724)); t5784; });
(void)({ const Value t5785[] = {c2_10227, p_10249}; call(G.line2_699, undefined, t5785, uint32_t(2)); });
if (big3_10241) {
{
(void)({ const Value t5786 = ink_10230; set(c2_10227, NM(158), t5786, SITE(3725)); t5786; });
(void)({ const double t5787 = (t_10250 + (1.5 * w_10231)); set(c2_10227, NM(162), Value(t5787), SITE(3726)); t5787; });
(void)({ const Value t5788 = c2_10227; invoke(t5788, NM(163), SITE(3727), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5789 = col_10251; set(c2_10227, NM(158), t5789, SITE(3728)); t5789; });
(void)({ const Value t5791 = ({ const Value t5790[] = {Value(t_10250), Value(w_10231)}; call(G.max_687, undefined, t5790, uint32_t(2)); }); set(c2_10227, NM(162), t5791, SITE(3729)); t5791; });
(void)({ const Value t5792 = c2_10227; invoke(t5792, NM(163), SITE(3730), nullptr, uint32_t(0)); });
return undefined;
}
// map 25755
Value w592(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
return ({ const Value t7925[] = {listed({listed({Value((num(x_10991) - 0.06)), Value((num(y_10992) - 0.06))}), listed({add(x_10991, Value(0.16)), add(y_10992, Value(0.04))}), listed({add(x_10991, Value(0.18)), add(y_10992, Value(0.3))}), listed({Value((num(x_10991) - 0.06)), add(y_10992, Value(0.2))})}), ({ const Value t7926[] = {TX(374)}; call(tint4_10983, undefined, t7926, uint32_t(1)); })}; call(area5_10986, undefined, t7925, uint32_t(2)); });
}
// club 25785
Value w604(const Call& c) { (void)c;   const Value K_10975 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
double a2_11035 = (less(element(get(get(K_10975, NM(633), SITE(5345)), NM(90), SITE(5346)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t7958 = listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(((a2_11035 > 0.0) ? (-0.4) : 0.3))), ((a2_11035 > 0.0) ? add(y_10992, Value(0.7)) : Value(0.03))})}); f556(t7958, 0.022, ({ const Value t7957[] = {TX(385)}; call(tint4_10983, undefined, t7957, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// function 30299
Value w828(const Call& c) { (void)c;   const Value look7_12502 = c.fn->held_()[0]; const Value own8_12503 = c.fn->held_()[1]; const Value K_12487 = c.fn->held_()[2]; const Value i_12488 = c.fn->held_()[3]; const Value B12_12512 = c.fn->held_()[4]; const Value T4_12505 = c.fn->held_()[5];   
return ({ const Value t12952 = ({ const Value t12951 = get(look7_12502, NM(360), SITE(8303)); truthy(t12951) ? t12951 : get(own8_12503, NM(360), SITE(8304)); }); ({ const Value t12953[] = {K_12487, i_12488, B12_12512, T4_12505}; call(t12952, undefined, t12953, uint32_t(4)); }); });
}
// r 30957
Value f850(Value n4_12646, Value i_12627) { Globals& G = *now_; 
return ({ const Value t13280[] = {({ const Value t13281 = get(i_12627, NM(106), SITE(8553)); truthy(t13281) ? t13281 : Value(1.0); }), n4_12646}; call(G.hash_226, undefined, t13280, uint32_t(2)); });
}
Value w850(const Call& c) { (void)c; const Value i_12627 = c.fn->held_()[0]; return Value(f850(c[0], i_12627)); }
// function 30969
Value w855(const Call& c) { (void)c;   const Value draw4_12657 = c.fn->held_()[0];  Value K2_12662 = c[0]; Value B13_12663 = c[1]; 
return ({ const Value t13303[] = {K2_12662, B13_12663}; call(draw4_12657, undefined, t13303, uint32_t(2)); });
}
// function 31006
Value w867(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_12639 = c.fn->held_()[0];  Value B12_12689 = c[0]; 
(void)({ const Value t13371 = B12_12689; ({ const Value t13372[] = {Value((G.SCOPE_1089 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t13373[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P14_12639, undefined, t13373, uint32_t(1)); })}; invoke(t13371, NM(214), SITE(8592), t13372, uint32_t(5)); }); });
(void)({ const Value t13374 = B12_12689; ({ const Value t13375[] = {listed({listed({Value((G.SCOPE_1089 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_1089 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_1089 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_1089 + 0.3)), Value(1.12)})}), ({ const Value t13376[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P14_12639, undefined, t13376, uint32_t(1)); })}; invoke(t13374, NM(278), SITE(8593), t13375, uint32_t(2)); }); });
return undefined;
}
// function 31163
Value w887(const Call& c) { (void)c;     Value v_12803 = c[0]; 
return Value((num(v_12803) * 0.7));
}
// function 31489
static Sleeper g902(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12866 = c.fn->held_()[0]; const Value a2_12874 = c.fn->held_()[1]; const Value home2_12875 = c.fn->held_()[2];  
{ double i_12876 = 0.0;
for (; ({ double t14031 = i_12876; less(Value(t14031), ({ const Value t14029 = S37_12866; ({ const Value t14030[] = {Value(4.0), Value(6.0)}; invoke(t14029, NM(919), SITE(8909), t14030, uint32_t(2)); }); }), 0); }); (i_12876 = (i_12876 + 1.0))) {
{
(void)(co_await Each{({ const Value t14032 = S37_12866; ({ const Value t14033[] = {({ const Value t14034 = S37_12866; ({ const Value t14035[] = {Value(0.4), Value(2.6)}; invoke(t14034, NM(115), SITE(8910), t14035, uint32_t(2)); }); })}; invoke(t14032, NM(856), SITE(8911), t14033, uint32_t(1)); }); })});
Value n3_12877 = ({ const Value t14036 = S37_12866; ({ const Value t14037[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14036, NM(919), SITE(8912), t14037, uint32_t(3)); }); });
{ double e_12878 = 0.0;
for (; less(Value(e_12878), n3_12877, 0); (e_12878 = (e_12878 + 1.0))) {
(void)(co_await Each{({ const Value t14039[] = {S37_12866, a2_12874, Value(({ double t14044 = (num(home2_12875) - 0.3); Jmax(t14044, ({ Value t14043 = add(home2_12875, Value(0.45)); Jmin(num(t14043), num(({ Value t14042 = get(a2_12874, NM(7), SITE(8913)); add(t14042, ({ const Value t14040 = S37_12866; ({ const Value t14041[] = {Value((-0.5)), Value(0.5)}; invoke(t14040, NM(115), SITE(8914), t14041, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t14045 = S37_12866; ({ const Value t14046[] = {Value(0.16), Value(0.42)}; invoke(t14045, NM(115), SITE(8915), t14046, uint32_t(2)); }); })}; call(G.hop_6060, undefined, t14039, uint32_t(5)); })});
} }
if (truthy(({ const Value t14047 = S37_12866; ({ const Value t14048[] = {Value(0.4)}; invoke(t14047, NM(221), SITE(8916), t14048, uint32_t(1)); }); }))) {
{
(void)({ const double t14049 = 1.0; set(a2_12874, NM(761), Value(t14049), SITE(8917)); t14049; });
(void)(co_await Each{({ const Value t14050 = S37_12866; ({ const Value t14051[] = {({ const Value t14052 = S37_12866; ({ const Value t14053[] = {Value(1.0), Value(2.0)}; invoke(t14052, NM(115), SITE(8918), t14053, uint32_t(2)); }); })}; invoke(t14050, NM(856), SITE(8919), t14051, uint32_t(1)); }); })});
(void)({ const double t14054 = 0.0; set(a2_12874, NM(761), Value(t14054), SITE(8920)); t14054; });
}
}
if (truthy(({ const Value t14055 = S37_12866; ({ const Value t14056[] = {Value(0.35)}; invoke(t14055, NM(221), SITE(8921), t14056, uint32_t(1)); }); }))) {
(void)({ const Value t14057 = S37_12866; ({ const Value t14058[] = {TX(696), Value((-24.0)), a2_12874, Value(0.0)}; invoke(t14057, NM(902), SITE(8922), t14058, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w902(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g902(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31613
static Sleeper g920(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12915 = c[0]; 
Value l_12916 = ({ const Value t14297[] = {S37_12915, listed({TX(944), TX(718), TX(672), TX(721)}), Value(3.0)}; call(G.group_1109, undefined, t14297, uint32_t(3)); }); Value b_12917 = ({ const Value t14298 = S37_12915; ({ const Value t14299[] = {TX(945), get(S37_12915, NM(7), SITE(9082)), Value((num(get(S37_12915, NM(108), SITE(9083))) - 0.1))}; invoke(t14298, NM(927), SITE(9084), t14299, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14300 = S37_12915; ({ Arr* t14301 = array(1); spread(t14301, ({ const Value t14302 = l_12916; ({ const Value t14303[] = {Value(function(w921, "", 2, {S37_12915}, 2))}; invoke(t14302, NM(16), SITE(9085), t14303, uint32_t(1)); }); })); const Value t14301r = invoke(t14300, NM(270), SITE(9086), t14301->a, uint32_t(t14301->n)); keep(t14301); t14301r; }); })});
double at14_12918 = 0.0;
{ double i_12921 = 0.0;
for (; (i_12921 < 9.0); (i_12921 = (i_12921 + 1.0))) {
{
double to_12922 = Jmod(({ double t14307 = (at14_12918 + 1.0); (t14307 + (truthy(({ const Value t14305 = S37_12915; ({ const Value t14306[] = {Value(0.5)}; invoke(t14305, NM(221), SITE(9087), t14306, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_12923 = element(l_12916, at14_12918); Value q2_12924 = element(l_12916, to_12922);
(void)(co_await Each{({ const Value t14308 = p_12923; ({ const Value t14309[] = {({ Value t14311 = get(b_12917, NM(7), SITE(9088)); add(t14311, Value((({ Value t14310 = get(q2_12924, NM(7), SITE(9089)); less(t14310, get(p_12923, NM(7), SITE(9090)), 1); }) ? (-0.4) : 0.4))); }), get(S37_12915, NM(108), SITE(9091)), made(SHAPE(191), {Value(true)})}; invoke(t14308, NM(918), SITE(9092), t14309, uint32_t(3)); }); })});
(void)({ const double t14313 = (({ Value t14312 = get(q2_12924, NM(7), SITE(9093)); less(t14312, get(p_12923, NM(7), SITE(9094)), 1); }) ? 1.0 : (-1.0)); set(p_12923, NM(114), Value(t14313), SITE(9095)); t14313; });
(void)({ const Value t14314 = S37_12915; ({ const Value t14315[] = {TX(945), Value((-20.0)), p_12923}; invoke(t14314, NM(902), SITE(9096), t14315, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14316 = p_12923; ({ const Value t14317[] = {TX(765), Value(0.5)}; invoke(t14316, NM(922), SITE(9097), t14317, uint32_t(2)); }); })});
Value x02_12925 = get(b_12917, NM(7), SITE(9098));
double t_12926 = 0.0;
while ((t_12926 < 1.0)) {
{
(void)(t_12926 = ({ double t14318 = t_12926; (t14318 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t14321 = add(x02_12925, Value(({ double t14320 = (({ Value t14319 = get(q2_12924, NM(7), SITE(9099)); (num(t14319) - (less(get(q2_12924, NM(7), SITE(9100)), x02_12925, 1) ? 0.4 : (-0.4))); }) - num(x02_12925)); (t14320 * Jmin(1.0, t_12926)); }))); set(b_12917, NM(7), t14321, SITE(9101)); t14321; });
(void)({ const double t14326 = Jmax(0.0, ({ double t14325 = ({ double t14324 = (num(({ const Value t14322 = S37_12915; ({ const Value t14323[] = {Value(0.9), Value(1.0)}; invoke(t14322, NM(115), SITE(9102), t14323, uint32_t(2)); }); })) * 2.2); (t14324 * t_12926); }); (t14325 * (1.0 - t_12926)); })); set(b_12917, NM(635), Value(t14326), SITE(9103)); t14326; });
}
}
(void)({ const double t14327 = 0.0; set(b_12917, NM(635), Value(t14327), SITE(9104)); t14327; });
(void)(at14_12918 = to_12922);
if (truthy(({ const Value t14328 = S37_12915; ({ const Value t14329[] = {Value(0.12)}; invoke(t14328, NM(221), SITE(9105), t14329, uint32_t(1)); }); }))) {
{
(void)({ const Value t14330 = S37_12915; ({ const Value t14331[] = {TX(791), Value((-18.0)), q2_12924}; invoke(t14330, NM(902), SITE(9106), t14331, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14332 = q2_12924; ({ const Value t14333[] = {TX(791), Value(2.0)}; invoke(t14332, NM(922), SITE(9107), t14333, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t14334 = true; set(b_12917, NM(928), Value(t14334), SITE(9108)); t14334; });
(void)(co_await Each{({ const Value t14335 = S37_12915; ({ Arr* t14336 = array(1); spread(t14336, ({ const Value t14337 = l_12916; ({ const Value t14338[] = {Value(function(w922, "", 1, {}, 2))}; invoke(t14337, NM(16), SITE(9109), t14338, uint32_t(1)); }); })); const Value t14336r = invoke(t14335, NM(270), SITE(9110), t14336->a, uint32_t(t14336->n)); keep(t14336); t14336r; }); })});
co_return undefined;
}
Value w920(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g920(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32953
static Sleeper g1135(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13371 = c[0]; 
Value v_13372 = (co_await Each{({ const Value t17282 = S37_13371; ({ const Value t17283[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17282, NM(930), SITE(11072), t17283, uint32_t(1)); }); })});
if (!truthy(v_13372)) {
co_return undefined;
}
Value a2_13373 = ({ const Value t17284 = v_13372; ({ const Value t17285[] = {TX(684)}; invoke(t17284, NM(924), SITE(11073), t17285, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17286 = a2_13373; ({ const Value t17287[] = {add(get(v_13372, NM(533), SITE(11074)), Value(0.5)), get(v_13372, NM(84), SITE(11075))}; invoke(t17286, NM(918), SITE(11076), t17287, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17288 = a2_13373; ({ const Value t17289[] = {TX(657), Value(14.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17288, NM(922), SITE(11077), t17289, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17290 = a2_13373; ({ const Value t17291[] = {Value(8.0)}; invoke(t17290, NM(360), SITE(11078), t17291, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17292 = v_13372; ({ const Value t17293[] = {a2_13373}; invoke(t17292, NM(931), SITE(11079), t17293, uint32_t(1)); }); })});
(void)({ const Value t17294 = v_13372; invoke(t17294, NM(932), SITE(11080), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17295 = S37_13371; ({ const Value t17296[] = {Value(1.0)}; invoke(t17295, NM(856), SITE(11081), t17296, uint32_t(1)); }); })});
Value b_13374 = ({ const Value t17297 = S37_13371; ({ const Value t17298[] = {TX(907), TX(687)}; invoke(t17297, NM(920), SITE(11082), t17298, uint32_t(2)); }); });
(void)({ const Value t17299 = S37_13371; ({ const Value t17300[] = {TX(1053), Value((-10.0)), b_13374}; invoke(t17299, NM(902), SITE(11083), t17300, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17301 = b_13374; ({ const Value t17302[] = {add(get(v_13372, NM(359), SITE(11084)), Value(1.4)), get(v_13372, NM(84), SITE(11085)), made(SHAPE(191), {Value(true)})}; invoke(t17301, NM(918), SITE(11086), t17302, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17303 = b_13374; ({ const Value t17304[] = {TX(790), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17303, NM(922), SITE(11087), t17304, uint32_t(3)); }); })});
Value c2_13375 = ({ const Value t17305 = v_13372; ({ const Value t17306[] = {get(a2_13373, NM(56), SITE(11088))}; invoke(t17305, NM(924), SITE(11089), t17306, uint32_t(1)); }); });
(void)({ const Value t17307 = global(NM(50), SITE(11090)); ({ const Value t17308[] = {c2_13375, made(SHAPE(237), {get(a2_13373, NM(130), SITE(11091)), get(a2_13373, NM(131), SITE(11092)), get(a2_13373, NM(132), SITE(11093)), get(a2_13373, NM(133), SITE(11094)), get(a2_13373, NM(135), SITE(11095)), get(a2_13373, NM(143), SITE(11096)), get(a2_13373, NM(144), SITE(11097)), get(a2_13373, NM(151), SITE(11098)), get(a2_13373, NM(138), SITE(11099))})}; invoke(t17307, NM(427), SITE(11100), t17308, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17309 = c2_13375; ({ const Value t17310[] = {add(get(v_13372, NM(533), SITE(11101)), Value(0.5)), get(v_13372, NM(84), SITE(11102))}; invoke(t17309, NM(918), SITE(11103), t17310, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17311 = c2_13375; ({ const Value t17312[] = {TX(926), Value(2.0)}; invoke(t17311, NM(922), SITE(11104), t17312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17313 = c2_13375; ({ const Value t17314[] = {TX(657), Value(2.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17313, NM(922), SITE(11105), t17314, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17315 = S37_13371; ({ const Value t17316[] = {({ const Value t17317 = c2_13375; ({ const Value t17318[] = {TX(731), Value(2.0)}; invoke(t17317, NM(922), SITE(11106), t17318, uint32_t(2)); }); }), ({ const Value t17319 = b_13374; ({ const Value t17320[] = {TX(682), Value(3.0)}; invoke(t17319, NM(922), SITE(11107), t17320, uint32_t(2)); }); })}; invoke(t17315, NM(270), SITE(11108), t17316, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17321 = S37_13371; ({ const Value t17322[] = {({ const Value t17323 = v_13372; ({ const Value t17324[] = {c2_13375}; invoke(t17323, NM(931), SITE(11109), t17324, uint32_t(1)); }); }), ({ const Value t17325 = b_13374; invoke(t17325, NM(447), SITE(11110), nullptr, uint32_t(0)); })}; invoke(t17321, NM(270), SITE(11111), t17322, uint32_t(2)); }); })});
(void)({ const Value t17326 = v_13372; invoke(t17326, NM(932), SITE(11112), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17327 = S37_13371; ({ const Value t17328[] = {Value(1.2)}; invoke(t17327, NM(856), SITE(11113), t17328, uint32_t(1)); }); })});
(void)({ const Value t17329 = v_13372; invoke(t17329, NM(933), SITE(11114), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33462
Value w1186(const Call& c) { (void)c;   const Value S37_13491 = c.fn->held_()[0]; const Value s2_13492 = c.fn->held_()[1];  Value a2_13498 = c[0]; Value i_13499 = c[1]; 
return ({ const Value t18385 = a2_13498; ({ const Value t18386[] = {({ Value t18387 = get(S37_13491, NM(7), SITE(11847)); add(t18387, Value((num(s2_13492) * (num(i_13499) * 0.9)))); }), get(S37_13491, NM(108), SITE(11848))}; invoke(t18385, NM(918), SITE(11849), t18386, uint32_t(2)); }); });
}
// function 33569
static Sleeper g1204(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13514 = c.fn->held_()[0]; const Value a2_13520 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18559 = S37_13514; ({ const Value t18560[] = {Value(6.0)}; invoke(t18559, NM(856), SITE(11991), t18560, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18561 = a2_13520; ({ const Value t18562[] = {Value(1.0)}; invoke(t18561, NM(924), SITE(11992), t18562, uint32_t(1)); }); })});
co_return undefined;
}
Value w1204(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1204(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34079
Value w1260(const Call& c) { (void)c;   const Value S37_13655 = c.fn->held_()[0];  Value __13658 = c[0]; Value i_13659 = c[1]; 
Value a2_13660 = ({ const Value t19490 = S37_13655; ({ const Value t19491[] = {({ const Value t19492 = S37_13655; ({ const Value t19493[] = {TX(886), TX(671), TX(721), TX(886), TX(718)}; invoke(t19492, NM(919), SITE(12596), t19493, uint32_t(5)); }); }), TX(12)}; invoke(t19490, NM(920), SITE(12597), t19491, uint32_t(2)); }); });
(void)({ const Value t19494 = a2_13660; const Value t19496 = get(t19494, NM(7), SITE(12598)); const double t19497 = (num(t19496) - num(i_13659)); set(t19494, NM(7), Value(t19497), SITE(12599)); t19497; });
return a2_13660;
}
// function 34189
Value w1279(const Call& c) { (void)c;   const Value p_13701 = c.fn->held_()[0];  Value a2_13702 = c[0]; Value i_13703 = c[1]; 
return ({ const Value t19771 = a2_13702; ({ const Value t19772[] = {p_13701, Value((3.6 + (num(i_13703) * 0.15))), made(SHAPE(183), {Value(1.0)})}; invoke(t19771, NM(922), SITE(12769), t19772, uint32_t(3)); }); });
}
// function 34945
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13972 = c[0]; 
Value a2_13973 = ({ const Value t21473 = S37_13972; ({ const Value t21474[] = {({ const Value t21475 = S37_13972; ({ const Value t21476[] = {TX(672), TX(912)}; invoke(t21475, NM(919), SITE(13862), t21476, uint32_t(2)); }); }), TX(12)}; invoke(t21473, NM(920), SITE(13863), t21474, uint32_t(2)); }); });
(void)({ const Value t21477 = ({ 0.0; undefined; }); set(a2_13973, NM(57), t21477, SITE(13864)); t21477; });
(void)(co_await Each{({ const Value t21478 = a2_13973; ({ const Value t21479[] = {get(G.WC_1085, NM(861), SITE(13865)), Value(24.2), G.slow2_1121}; invoke(t21478, NM(918), SITE(13866), t21479, uint32_t(3)); }); })});
(void)({ const bool t21480 = true; set(a2_13973, NM(952), Value(t21480), SITE(13867)); t21480; });
(void)(co_await Each{({ const Value t21481 = S37_13972; ({ const Value t21482[] = {Value(8.0)}; invoke(t21481, NM(856), SITE(13868), t21482, uint32_t(1)); }); })});
(void)({ const Value t21483 = S37_13972; ({ const Value t21484[] = {TX(1053), Value((-20.0)), f1328(S37_13972)}; invoke(t21483, NM(902), SITE(13869), t21484, uint32_t(3)); }); });
Value b_13974 = ({ const Value t21485 = S37_13972; ({ const Value t21486[] = {TX(886), TX(12)}; invoke(t21485, NM(920), SITE(13870), t21486, uint32_t(2)); }); }); Value c2_13975 = ({ const Value t21487 = S37_13972; ({ const Value t21488[] = {TX(679), TX(9)}; invoke(t21487, NM(920), SITE(13871), t21488, uint32_t(2)); }); });
(void)({ const Value t21489 = ({ 0.0; undefined; }); set(b_13974, NM(57), t21489, SITE(13872)); t21489; });
(void)({ const Value t21490 = TX(151); set(c2_13975, NM(57), t21490, SITE(13873)); t21490; });
(void)(co_await Each{({ const Value t21491 = b_13974; ({ const Value t21492[] = {Value((num(get(G.WC_1085, NM(861), SITE(13874))) - 1.0)), Value(24.2), G.slow2_1121}; invoke(t21491, NM(918), SITE(13875), t21492, uint32_t(3)); }); })});
(void)({ const double t21493 = 1.0; set(b_13974, NM(114), Value(t21493), SITE(13876)); t21493; });
(void)(co_await Each{({ const Value t21494 = b_13974; ({ const Value t21495[] = {TX(762), Value(2.0)}; invoke(t21494, NM(922), SITE(13877), t21495, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21496 = b_13974; ({ const Value t21497[] = {TX(792), Value(2.0)}; invoke(t21496, NM(922), SITE(13878), t21497, uint32_t(2)); }); })});
(void)({ const Value t21498 = S37_13972; ({ const Value t21499[] = {TX(1067), Value((-24.0)), b_13974}; invoke(t21498, NM(902), SITE(13879), t21499, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21500 = c2_13975; ({ const Value t21501[] = {add(get(G.WC_1085, NM(861), SITE(13880)), Value(1.1)), Value(24.2), G.slow2_1121}; invoke(t21500, NM(918), SITE(13881), t21501, uint32_t(3)); }); })});
(void)({ const double t21502 = (-1.0); set(c2_13975, NM(114), Value(t21502), SITE(13882)); t21502; });
(void)(co_await Each{({ const Value t21503 = c2_13975; ({ const Value t21504[] = {TX(180), Value(5.0)}; invoke(t21503, NM(922), SITE(13883), t21504, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21505 = c2_13975; ({ const Value t21506[] = {TX(762), Value(1.6)}; invoke(t21505, NM(922), SITE(13884), t21506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21507 = c2_13975; ({ const Value t21508[] = {TX(765), Value(1.4)}; invoke(t21507, NM(922), SITE(13885), t21508, uint32_t(2)); }); })});
(void)({ const Value t21509 = S37_13972; ({ const Value t21510[] = {TX(1130), Value((-20.0)), c2_13975}; invoke(t21509, NM(902), SITE(13886), t21510, uint32_t(3)); }); });
(void)({ const bool t21511 = false; set(a2_13973, NM(952), Value(t21511), SITE(13887)); t21511; });
(void)({ const double t21512 = 24.2; set(a2_13973, NM(108), Value(t21512), SITE(13888)); t21512; });
(void)({ const Value t21513 = get(G.WC_1085, NM(861), SITE(13889)); set(a2_13973, NM(7), t21513, SITE(13890)); t21513; });
(void)(co_await Each{({ const Value t21514 = S37_13972; ({ const Value t21515[] = {({ const Value t21516 = a2_13973; ({ const Value t21517[] = {TX(790), Value(2.0)}; invoke(t21516, NM(922), SITE(13891), t21517, uint32_t(2)); }); }), ({ const Value t21518 = b_13974; ({ const Value t21519[] = {TX(974), Value(2.0)}; invoke(t21518, NM(922), SITE(13892), t21519, uint32_t(2)); }); }), ({ const Value t21520 = c2_13975; ({ const Value t21521[] = {TX(908), Value(2.0)}; invoke(t21520, NM(922), SITE(13893), t21521, uint32_t(2)); }); })}; invoke(t21514, NM(270), SITE(13894), t21515, uint32_t(3)); }); })});
(void)({ const Value t21522 = S37_13972; ({ const Value t21523[] = {TX(1034), Value((-20.0)), b_13974}; invoke(t21522, NM(902), SITE(13895), t21523, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21524 = S37_13972; ({ const Value t21525[] = {({ const Value t21526 = a2_13973; ({ const Value t21527[] = {Value((-1.0)), G.slow2_1121}; invoke(t21526, NM(924), SITE(13896), t21527, uint32_t(2)); }); }), ({ const Value t21528 = b_13974; ({ const Value t21529[] = {Value((-1.0)), G.slow2_1121}; invoke(t21528, NM(924), SITE(13897), t21529, uint32_t(2)); }); }), ({ const Value t21530 = c2_13975; ({ const Value t21531[] = {Value(1.0), G.slow2_1121}; invoke(t21530, NM(924), SITE(13898), t21531, uint32_t(2)); }); })}; invoke(t21524, NM(270), SITE(13899), t21525, uint32_t(3)); }); })});
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36711
Value w1448(const Call& c) { (void)c;     Value a2_14236 = c[0]; 
return ({ const Value t23063 = a2_14236; ({ const Value t23064[] = {TX(789), Value(3.0)}; invoke(t23063, NM(922), SITE(14913), t23064, uint32_t(2)); }); });
}
// heaps 46771
Value w1701(const Call& c) { Globals& G = *now_; (void)c;     Value W8_16009 = c[0]; Value o_16010 = c[1]; Value seed2_16011 = c[2]; Value ph_16012 = c[3]; const Value t27553 = c[4]; needObject(t27553); Value t27554 = get(t27553, NM(188), SITE(18259)); if (t27554.undef()) t27554 = Value(0.06); Value foot8_16013 = t27554; Value t27555 = get(t27553, NM(637), SITE(18260)); if (t27555.undef()) t27555 = Value(1.0); Value flat10_16014 = t27555; Value t27556 = get(t27553, NM(65), SITE(18261)); if (t27556.undef()) t27556 = Value(0.5); Value rough_16015 = t27556; Value t27557 = get(t27553, NM(857), SITE(18262)); if (t27557.undef()) t27557 = Value(0.3); Value soft9_16016 = t27557; Value t27558 = get(t27553, NM(832), SITE(18263)); if (t27558.undef()) t27558 = Value(2.2); Value fine_16017 = t27558; Value t27559 = get(t27553, NM(1128), SITE(18264)); if (t27559.undef()) t27559 = Value(0.1); Value wisp_16018 = t27559; Value t27560 = get(t27553, NM(203), SITE(18265)); if (t27560.undef()) t27560 = Value(0.55); Value dark5_16019 = t27560; Value t27561 = get(t27553, NM(428), SITE(18266)); if (t27561.undef()) t27561 = Value(1.0); Value high4_16020 = t27561; Value t27562 = get(t27553, NM(1129), SITE(18267)); if (t27562.undef()) t27562 = Value(0.3); Value melt_16021 = t27562; Value t27563 = get(t27553, NM(1130), SITE(18268)); if (t27563.undef()) t27563 = Value(0.1); Value fray_16022 = t27563; Value t27564 = get(t27553, NM(1080), SITE(18269)); if (t27564.undef()) t27564 = Value(1.0); Value bump3_16023 = t27564; Value t27565 = get(t27553, NM(1131), SITE(18270)); if (t27565.undef()) t27565 = Value(0.05); Value knit_16024 = t27565; 
Value ox_16025 = ({ const Value t27566[] = {seed2_16011, Value(1.0)}; call(G.hash_226, undefined, t27566, uint32_t(2)); }); Value oy_16026 = ({ Value t27568 = ({ const Value t27567[] = {seed2_16011, Value(2.0)}; call(G.hash_226, undefined, t27567, uint32_t(2)); }); add(t27568, Value((num(ph_16012) * 0.012))); }); Value near13_16027 = Value(array());
Box* row7_16028 = box(Value((-1.0)));
return Value(function(w1702, "", 2, {Value(reinterpret_cast<uint64_t>(row7_16028), 0), near13_16027, o_16010, flat10_16014, ox_16025, oy_16026, knit_16024, melt_16021, foot8_16013, fine_16017, rough_16015, wisp_16018, fray_16022, soft9_16016, bump3_16023, dark5_16019, high4_16020}, 2));
}
// stones 52649
Value f1829(Value p_17466, Value x_17467, Value y_17468, Value k_17469, double top2_17470, Value c2_17363) { Globals& G = *now_; 
double N8_17471 = (1.0 + double(i32((num(get(p_17466, NM(356), SITE(19576))) * 3.0)) | i32(0.0)));
{ double e_17472 = 0.0;
for (; (e_17472 < N8_17471); (e_17472 = (e_17472 + 1.0))) {
{
double r_17473 = ((0.14 + (0.34 * Jpow(num(({ const Value t30193[] = {get(p_17466, NM(110), SITE(19577)), Value((41.0 + e_17472))}; call(G.hash_226, undefined, t30193, uint32_t(2)); })), 2.0))) * num(k_17469)); Value X_17474 = add(x_17467, Value((((num(({ const Value t30194[] = {get(p_17466, NM(110), SITE(19578)), Value((44.0 + e_17472))}; call(G.hash_226, undefined, t30194, uint32_t(2)); })) - 0.5) * 2.4) * num(k_17469)))); Value Y_17475 = add(y_17468, Value((((num(({ const Value t30195[] = {get(p_17466, NM(110), SITE(19579)), Value((47.0 + e_17472))}; call(G.hash_226, undefined, t30195, uint32_t(2)); })) - 0.5) * 0.5) * num(k_17469))));
if ((r_17473 < 0.7)) {
continue;
}
if (truthy(top2_17470)) {
{
(void)({ const Value t30196 = c2_17363; ({ const Value t30197[] = {Value((num(X_17474) - (r_17473 * 0.8))), Value((num(Y_17475) - (r_17473 * 0.5)))}; invoke(t30196, NM(166), SITE(19580), t30197, uint32_t(2)); }); });
(void)({ const Value t30198 = c2_17363; ({ const Value t30199[] = {Value((num(X_17474) - (r_17473 * 0.25))), Value((num(Y_17475) - (r_17473 * 1.02)))}; invoke(t30198, NM(165), SITE(19581), t30199, uint32_t(2)); }); });
(void)({ const Value t30200 = c2_17363; ({ const Value t30201[] = {add(X_17474, Value((r_17473 * 0.55))), Value((num(Y_17475) - (r_17473 * 0.86)))}; invoke(t30200, NM(165), SITE(19582), t30201, uint32_t(2)); }); });
(void)({ const Value t30202 = c2_17363; ({ const Value t30203[] = {add(X_17474, Value((r_17473 * 0.75))), Value((num(Y_17475) - (r_17473 * 0.5)))}; invoke(t30202, NM(165), SITE(19583), t30203, uint32_t(2)); }); });
(void)({ const Value t30204 = c2_17363; invoke(t30204, NM(164), SITE(19584), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t30205 = c2_17363; ({ const Value t30206[] = {Value((num(X_17474) - r_17473)), Y_17475}; invoke(t30205, NM(166), SITE(19585), t30206, uint32_t(2)); }); });
(void)({ const Value t30207 = c2_17363; ({ const Value t30208[] = {Value((num(X_17474) - (r_17473 * 0.85))), Value((num(Y_17475) - (r_17473 * 0.6)))}; invoke(t30207, NM(165), SITE(19586), t30208, uint32_t(2)); }); });
(void)({ const Value t30209 = c2_17363; ({ const Value t30210[] = {Value((num(X_17474) - (r_17473 * 0.25))), Value((num(Y_17475) - (r_17473 * 1.05)))}; invoke(t30209, NM(165), SITE(19587), t30210, uint32_t(2)); }); });
(void)({ const Value t30211 = c2_17363; ({ const Value t30212[] = {add(X_17474, Value((r_17473 * 0.6))), Value((num(Y_17475) - (r_17473 * 0.9)))}; invoke(t30211, NM(165), SITE(19588), t30212, uint32_t(2)); }); });
(void)({ const Value t30213 = c2_17363; ({ const Value t30214[] = {add(X_17474, Value((r_17473 * 1.05))), Value((num(Y_17475) - (r_17473 * 0.3)))}; invoke(t30213, NM(165), SITE(19589), t30214, uint32_t(2)); }); });
(void)({ const Value t30215 = c2_17363; ({ const Value t30216[] = {add(X_17474, Value((r_17473 * 0.95))), add(Y_17475, Value((r_17473 * 0.05)))}; invoke(t30215, NM(165), SITE(19590), t30216, uint32_t(2)); }); });
(void)({ const Value t30217 = c2_17363; invoke(t30217, NM(164), SITE(19591), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// near13 52956
Value f1838(Value X_17546, Value world_17525) { Globals& G = *now_; 
return ({ const Value t30410[] = {({ const Value t30411 = world_17525; ({ const Value t30412[] = {X_17546}; invoke(t30411, NM(116), SITE(19788), t30412, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t30410, uint32_t(1)); });
}
Value w1838(const Call& c) { (void)c; const Value world_17525 = c.fn->held_()[0]; return Value(f1838(c[0], world_17525)); }
// function 53227
Value w1890(const Call& c) { Globals& G = *now_; (void)c;   Box* l_17831 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t30801 = G.OURS_230; (t30801 + ({ double t30800 = G.LANE_229; (t30800 * (num(l_17831->v) - 0.5)); })); }));
}
// go4 53308
Value f1918(Value b_17896, Box* a2_17894, Value R3_17720, Value zw_17865, Value at14_17746, Value Q2_17733, Value X02_17735, Value dX_17737, Value M7_17734) { Globals& G = *now_; 
if ((!equal(a2_17894->v, null) && ((num(b_17896) - num(a2_17894->v)) > 2.0))) {
{ double k2_17897 = std::floor((num(a2_17894->v) / 24.0));
for (; less(Value((k2_17897 * 24.0)), b_17896, 0); (k2_17897 = (k2_17897 + 1.0))) {
(void)({ const Value t30840 = R3_17720; ({ const Value t30841[] = {Value(({ Value t30842 = a2_17894->v; Jmax(num(t30842), (k2_17897 * 24.0)); })), Value(Jmin(num(b_17896), ((k2_17897 * 24.0) + 24.2))), Value(f1917(f1873(({ const Value t30843[] = {Value(((k2_17897 * 24.0) + 12.0)), a2_17894->v, b_17896}; call(G.clamp11_1609, undefined, t30843, uint32_t(3)); }), Q2_17733, X02_17735, dX_17737, M7_17734))), Value(0.78), Value(1.0)}; invoke(t30840, NM(505), SITE(20059), t30841, uint32_t(5)); }); });
} }
}
(void)(a2_17894->v = null);
return undefined;
}
// up6 53811
Value f1939(double o_18237, Value ve_18238, Value C5_18239) { Globals& G = *now_; if (missing(C5_18239)) C5_18239 = G.CO_1662; 
Value i_18240 = ({ const Value t31630[] = {G.VE_1621, ve_18238, G.W4_1643}; call(G.near4_1642, undefined, t31630, uint32_t(3)); });
double l_18241 = 0.0; double a2_18242 = 0.0; double b_18243 = 0.0;
{ double k_18244 = 0.0;
for (; (k_18244 < 4.0); (k_18244 = (k_18244 + 1.0))) {
{
Value w_18245 = ({ Value t31632 = G.W4_1643; element(t31632, k_18244); });
if (!truthy(w_18245)) {
continue;
}
double j_18246 = (o_18237 + (({ double t31633 = (num(i_18240) - 1.0); (t31633 + k_18244); }) * 3.0));
(void)(l_18241 = ({ double t31634 = l_18241; (t31634 + (num(w_18245) * num(element(C5_18239, j_18246)))); }));
(void)(a2_18242 = ({ double t31635 = a2_18242; (t31635 + (num(w_18245) * num(element(C5_18239, (j_18246 + 1.0))))); }));
(void)(b_18243 = ({ double t31636 = b_18243; (t31636 + (num(w_18245) * num(element(C5_18239, (j_18246 + 2.0))))); }));
}
} }
return listed({Value(l_18241), Value(a2_18242), Value(b_18243)});
}
// tan 55279
double f1977(Value X_18843, Value box10_18574, Box* w_18578, Box* f3_18594) { 
return (({ double t33531 = (num(X_18843) - num(get(box10_18574, NM(7), SITE(21691)))); (t33531 - (num(w_18578->v) / 2.0)); }) / num(f3_18594->v));
}
Value w1977(const Call& c) { (void)c; const Value box10_18574 = c.fn->held_()[0]; Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1977(c[0], box10_18574, w_18578, f3_18594)); }
// function 56449
Value w2037(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34935 = c2_18573->v; invoke(t34935, NM(161), SITE(22495), nullptr, uint32_t(0)); });
}
// function 57864
Value w2130(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_20041 = c.fn->held_()[2]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18575 = c.fn->held_()[4]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_20040 = c.fn->held_()[11]; const double m3_20044 = num(c.fn->held_()[12]);  Value X_20067 = c[0]; Value i_20068 = c[1]; 
const Value t36801 = listOf(f2127(X_20067, PX_18609, zf_20041, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); Value x_20069 = element(t36801, 0.0); Value y_20070 = element(t36801, 1.0);
(void)({ const Value t36802 = c2_18573->v; const Value t36803 = element(t36802, (truthy(i_20068) ? TX(102) : TX(103))); ({ const Value t36804[] = {x_20069, Value((num(y_20070) - (f2128(X_20067, g_20040, m3_20044) * 0.5)))}; call(t36803, t36802, t36804, uint32_t(2)); }); });
return undefined;
}
// function 60814
Value w2387(const Call& c) { Globals& G = *now_; (void)c;   const double X_21508 = num(c.fn->held_()[0]);  Value q2_21509 = c[0]; 
return ({ const Value t39778 = ({ const bool t39775 = equal(get(q2_21509, NM(56), SITE(25481)), TX(172)); !t39775 ? Value(t39775) : ({ Value t39774 = G.ROOM3_1795; element(t39774, get(q2_21509, NM(85), SITE(25482))); }); }); !truthy(t39778) ? t39778 : Value(({ double t39777 = std::fabs((X_21508 - num(get(q2_21509, NM(77), SITE(25483))))); less(Value(t39777), add(({ Value t39776 = G.ROOM3_1795; element(t39776, get(q2_21509, NM(85), SITE(25484))); }), Value(8.0)), 0); })); });
}
// P14 60825
Value f2390(Value K_21478, Value x_21514, Value y_21515, double m3_21484, Value r_21511) { Globals& G = *now_; 
return f126(K_21478, made(SHAPE(33), {x_21514, y_21515, Value(m3_21484), ({ const Value t39782[] = {K_21478}; call(G.near_464, undefined, t39782, uint32_t(1)); }), get(K_21478, NM(239), SITE(25485)), r_21511}), undefined);
}
// on 62039
Value f2395(Value K_21538, Value o_21539, Value z_21540, Value H6_21541, double n3_21542, Value draw4_21543) { 
const Value t39799 = K_21538; needObject(t39799); Value c2_21544 = get(t39799, NM(128), SITE(25493)); Value L3_21545 = get(t39799, NM(171), SITE(25494)); Value l_21546 = ({ Value t39801 = get(o_21539, NM(135), SITE(25495)); Value t39802 = ({ const Value t39800 = get(o_21539, NM(555), SITE(25496)); truthy(t39800) ? t39800 : TX(2); }); Value t39803 = get(o_21539, NM(77), SITE(25497)); f472(t39801, t39802, t39803, get(o_21539, NM(114), SITE(25498)), H6_21541); }); Value p_21547 = element(l_21546, n3_21542);
if (!truthy(p_21547)) {
return undefined;
}
double m3_21548 = ({ Value t39804 = get(K_21538, NM(181), SITE(25499)); (num(t39804) / num(add(z_21540, get(K_21538, NM(285), SITE(25500))))); }); Value dim12_21549 = Value(function(w2396, "dim12", 1, {K_21538, L3_21545}, 2));
(void)({ const Value t39805 = c2_21544; invoke(t39805, NM(31), SITE(25501), nullptr, uint32_t(0)); });
(void)({ const Value t39806 = c2_21544; ({ const Value t39807[] = {({ const Value t39808 = K_21538; ({ const Value t39809[] = {get(p_21547, NM(83), SITE(25502)), z_21540}; invoke(t39808, NM(296), SITE(25503), t39809, uint32_t(2)); }); }), ({ const Value t39810 = K_21538; ({ const Value t39811[] = {get(p_21547, NM(182), SITE(25504)), z_21540}; invoke(t39810, NM(297), SITE(25505), t39811, uint32_t(2)); }); })}; invoke(t39806, NM(180), SITE(25506), t39807, uint32_t(2)); }); });
(void)({ const Value t39812 = c2_21544; ({ const Value t39813[] = {Value((-num(get(p_21547, NM(95), SITE(25507)))))}; invoke(t39812, NM(556), SITE(25508), t39813, uint32_t(1)); }); });
(void)({ const Value t39814 = c2_21544; ({ const Value t39815[] = {Value((num(get(o_21539, NM(114), SITE(25509))) * m3_21548)), Value((-m3_21548))}; invoke(t39814, NM(155), SITE(25510), t39815, uint32_t(2)); }); });
(void)({ const Value t39816 = TX(82); set(c2_21544, NM(156), t39816, SITE(25511)); t39816; });
(void)({ const Value t39819 = ({ const Value t39817 = K_21538; ({ const Value t39818[] = {get(K_21538, NM(48), SITE(25512)), Value(0.8)}; invoke(t39817, NM(233), SITE(25513), t39818, uint32_t(2)); }); }); set(c2_21544, NM(158), t39819, SITE(25514)); t39819; });
(void)({ const double t39820 = (0.9 / m3_21548); set(c2_21544, NM(162), Value(t39820), SITE(25515)); t39820; });
(void)({ const Value t39821[] = {c2_21544, dim12_21549, (truthy(n3_21542) ? element(get(get(element(l_21546, 0.0), NM(554), SITE(25516)), NM(436), SITE(25517)), 0.0) : Value(0.0)), get(p_21547, NM(554), SITE(25518))}; call(draw4_21543, undefined, t39821, uint32_t(4)); });
(void)({ const Value t39822 = c2_21544; invoke(t39822, NM(38), SITE(25519), nullptr, uint32_t(0)); });
return undefined;
}
// function 65344
Value w2545(const Call& c) { (void)c;   const Value c2_22542 = c.fn->held_()[0];   
return ({ const Value t42042 = c2_22542; invoke(t42042, NM(161), SITE(26824), nullptr, uint32_t(0)); });
}
// trail 71970
Value f2663(Value K_23445, Value o_23446, Value x_23447, Value y_23448, Value m3_23449, Value z_23450) { Globals& G = *now_; 
double v_23451 = std::fabs(num(({ const Value t43904 = get(o_23446, NM(167), SITE(27995)); truthy(t43904) ? t43904 : Value(0.0); })));
if ((((v_23451 < 4.0) || less(get(get(K_23445, NM(120), SITE(27996)), NM(488), SITE(27997)), Value(0.3), 1)) || equal(get(o_23446, NM(135), SITE(27998)), TX(1969)))) {
return undefined;
}
if (!equal(get(({ const Value t43905 = get(K_23445, NM(119), SITE(27999)); ({ const Value t43906[] = {get(o_23446, NM(77), SITE(28000)), get(get(K_23445, NM(121), SITE(28001)), NM(122), SITE(28002))}; invoke(t43905, NM(53), SITE(28003), t43906, uint32_t(2)); }); }), NM(483), SITE(28004)), TX(194))) {
return undefined;
}
const Value t43907 = K_23445; needObject(t43907); Value c2_23452 = get(t43907, NM(128), SITE(28005)); Value css12_23453 = get(t43907, NM(233), SITE(28006)); Value mixc16_23454 = get(t43907, NM(234), SITE(28007)); Value L3_23455 = get(t43907, NM(171), SITE(28008)); Value dir_23456 = ({ const Value t43908 = get(o_23446, NM(114), SITE(28009)); truthy(t43908) ? t43908 : Value(1.0); }); Value k_23457 = ({ const Value t43909[] = {Value(((v_23451 - 4.0) / 18.0))}; call(G.clamp4_222, undefined, t43909, uint32_t(1)); }); double rear2_23458 = ({ Value t43911 = get(o_23446, NM(77), SITE(28010)); (num(t43911) - ((num(dir_23456) * num(({ const Value t43910 = get(o_23446, NM(58), SITE(28011)); truthy(t43910) ? t43910 : Value(4.0); }))) * 0.4)); }); double step4_23459 = (0.85 + (0.35 * num(k_23457))); double life_23460 = (1.1 + (1.6 * num(k_23457))); Value H6_23461 = get(get(K_23445, NM(119), SITE(28012)), NM(40), SITE(28013));
Value col_23462 = ({ const Value t43912[] = {({ const Value t43913[] = {get(K_23445, NM(364), SITE(28014)), get(L3_23455, NM(78), SITE(28015)), Value((0.2 * num(get(L3_23455, NM(203), SITE(28016)))))}; call(mixc16_23454, undefined, t43913, uint32_t(3)); }), ({ const Value t43914[] = {get(L3_23455, NM(274), SITE(28017)), listed({Value(255.0), Value(226.0), Value(190.0)}), Value((0.25 * num(get(L3_23455, NM(263), SITE(28018)))))}; call(mixc16_23454, undefined, t43914, uint32_t(3)); }), Value(0.5)}; call(mixc16_23454, undefined, t43912, uint32_t(3)); }); double n3_23463 = Jmin((truthy(get(o_23446, NM(94), SITE(28019))) ? 20.0 : 12.0), std::ceil(((v_23451 * life_23460) / step4_23459))); double base10_23464 = std::floor(((rear2_23458 * num(dir_23456)) / step4_23459)); double wind_23465 = (num(({ const Value t43915 = get(get(K_23445, NM(120), SITE(28020)), NM(273), SITE(28021)); truthy(t43915) ? t43915 : Value(0.0); })) * 0.35);
{ double j_23466 = n3_23463;
for (; (j_23466 >= 0.0); (j_23466 = (j_23466 - 1.0))) {
{
double id_23467 = (base10_23464 - j_23466); double X_23468 = ((id_23467 * step4_23459) * num(dir_23456)); double age2_23469 = (((rear2_23458 - X_23468) * num(dir_23456)) / v_23451); double a2_23470 = (age2_23469 / (((n3_23463 * step4_23459) / v_23451) + 0.01));
if (((age2_23469 < 0.0) || (a2_23470 >= 1.0))) {
continue;
}
Value h4_23471 = ({ const Value t43917[] = {Value(double(i32(num(get(o_23446, NM(49), SITE(28022)))) | i32(0.0))), Value(1840.0), Value(id_23467)}; call(G.hash_226, undefined, t43917, uint32_t(3)); }); double r_23472 = ((0.5 + ({ double t43918 = ((1.0 + (1.5 * num(k_23457))) * std::sqrt(age2_23469)); (t43918 * (0.75 + (0.5 * num(h4_23471)))); })) * num(m3_23449)); Value px3_23473 = ({ const Value t43919 = K_23445; ({ const Value t43920[] = {Value((X_23468 + (wind_23465 * age2_23469))), z_23450}; invoke(t43919, NM(296), SITE(28023), t43920, uint32_t(2)); }); }); double py2_23474 = ({ Value t43924 = ({ const Value t43921 = K_23445; ({ const Value t43922[] = {({ const Value t43923[] = {Value(X_23468)}; call(H6_23461, undefined, t43923, uint32_t(1)); }), z_23450}; invoke(t43921, NM(297), SITE(28024), t43922, uint32_t(2)); }); }); (num(t43924) - (r_23472 * (0.45 + (0.3 * num(h4_23471))))); }); double al_23475 = ({ double t43927 = ({ double t43926 = ((0.1 + (0.26 * num(k_23457))) * (1.0 - a2_23470)); (t43926 * num(({ const Value t43925[] = {Value(a2_23470), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t43925, uint32_t(3)); }))); }); (t43927 * (1.0 - (2.5 * num(get(get(K_23445, NM(120), SITE(28025)), NM(488), SITE(28026)))))); });
if ((less(px3_23473, Value((num(get(get(K_23445, NM(82), SITE(28027)), NM(7), SITE(28028))) - r_23472)), 0) || less(px3_23473, add(get(K_23445, NM(300), SITE(28029)), Value(r_23472)), 1))) {
continue;
}
Value g_23476 = ({ const Value t43928 = c2_23452; ({ const Value t43929[] = {px3_23473, Value(py2_23474), Value(0.0), px3_23473, Value(py2_23474), Value(r_23472)}; invoke(t43928, NM(42), SITE(28030), t43929, uint32_t(6)); }); });
(void)({ const Value t43930 = g_23476; ({ const Value t43931[] = {Value(0.0), ({ const Value t43932[] = {col_23462, Value(al_23475)}; call(css12_23453, undefined, t43932, uint32_t(2)); })}; invoke(t43930, NM(43), SITE(28031), t43931, uint32_t(2)); }); });
(void)({ const Value t43933 = g_23476; ({ const Value t43934[] = {Value(0.55), ({ const Value t43935[] = {col_23462, Value((al_23475 * 0.6))}; call(css12_23453, undefined, t43935, uint32_t(2)); })}; invoke(t43933, NM(43), SITE(28032), t43934, uint32_t(2)); }); });
(void)({ const Value t43936 = g_23476; ({ const Value t43937[] = {Value(1.0), ({ const Value t43938[] = {col_23462, Value(0.0)}; call(css12_23453, undefined, t43938, uint32_t(2)); })}; invoke(t43936, NM(43), SITE(28033), t43937, uint32_t(2)); }); });
(void)({ const Value t43939 = g_23476; set(c2_23452, NM(25), t43939, SITE(28034)); t43939; });
(void)({ const Value t43940 = c2_23452; ({ const Value t43941[] = {Value((num(px3_23473) - r_23472)), Value((py2_23474 - r_23472)), Value((r_23472 * 2.0)), Value((r_23472 * 2.0))}; invoke(t43940, NM(44), SITE(28035), t43941, uint32_t(4)); }); });
}
} }
(void)({ listed({x_23447, y_23448}); undefined; });
return undefined;
}
Value w2663(const Call& c) { (void)c;  return Value(f2663(c[0], c[1], c[2], c[3], c[4], c[5])); }
// at14 73136
Value f2708(double a2_23771, double v_23772, Value l1_23756, Value r12_23757, Value l2_23758, Value r22_23759, Value ya_23760, Value yb_23761, Value yc_23762, Value yd_23763) { Globals& G = *now_; 
return listed({({ const Value t44499[] = {({ const Value t44500[] = {l1_23756, r12_23757, Value(a2_23771)}; call(G.mix3_223, undefined, t44500, uint32_t(3)); }), ({ const Value t44501[] = {l2_23758, r22_23759, Value(a2_23771)}; call(G.mix3_223, undefined, t44501, uint32_t(3)); }), Value(v_23772)}; call(G.mix3_223, undefined, t44499, uint32_t(3)); }), ({ const Value t44502[] = {({ const Value t44503[] = {ya_23760, yb_23761, Value(a2_23771)}; call(G.mix3_223, undefined, t44503, uint32_t(3)); }), ({ const Value t44504[] = {yc_23762, yd_23763, Value(a2_23771)}; call(G.mix3_223, undefined, t44504, uint32_t(3)); }), Value(v_23772)}; call(G.mix3_223, undefined, t44502, uint32_t(3)); })});
}
// function 77603
Value w2869(const Call& c) { (void)c;   const double w_25212 = num(c.fn->held_()[0]); const double h4_25240 = num(c.fn->held_()[1]);  Value __25242 = c[0]; Value e_25243 = c[1]; 
return listed({listed({Value((1.0 + (((w_25212 - 2.0) * num(add(e_25243, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_25212 - 2.0) * num(add(e_25243, Value(1.0)))) / 6.0))), Value(h4_25240)})});
}
// function 83470
Value w2935(const Call& c) { (void)c;   const double cx_25854 = num(c.fn->held_()[0]); const double y02_25837 = num(c.fn->held_()[1]); const double top2_25838 = num(c.fn->held_()[2]); const double H6_25855 = num(c.fn->held_()[3]);  Value x_25871 = c[0]; 
return listed({listed({add(Value(cx_25854), x_25871), Value((y02_25837 + 0.2))}), listed({add(Value(cx_25854), x_25871), Value((top2_25838 + (H6_25855 * 0.7)))})});
}
// function 83511
Value w2940(const Call& c) { (void)c;   const double a2_25893 = num(c.fn->held_()[0]); const double w_25894 = num(c.fn->held_()[1]);  Value __25904 = c[0]; Value e_25905 = c[1]; 
return listed({listed({Value(a2_25893), Value((1.2 + (num(e_25905) * 0.6)))}), listed({Value((a2_25893 + w_25894)), Value((1.2 + (num(e_25905) * 0.6)))})});
}
// rooster 84274
Value f2978(Value P14_26287, Value mat5_26288, Value a2_26289, double h4_26290, Value i_26291) { Globals& G = *now_; 
double k_26292 = (h4_26290 / 1.9); Value q2_26293 = ({ Value t49907 = G.LOUD_2577; element(t49907, Jmod(double(i32(num(i_26291)) & i32(1023.0)), 8.0)); });
(void)({ const Value t49908 = P14_26287; ({ const Value t49909[] = {Value((num(a2_26289) - (0.4 * k_26292))), Value(0.0), Value((0.8 * k_26292)), Value((0.25 * k_26292)), ({ const Value t49910[] = {G.CREAM3_2542}; call(mat5_26288, undefined, t49910, uint32_t(1)); })}; invoke(t49908, NM(82), SITE(31336), t49909, uint32_t(5)); }); });
(void)({ const Value t49911 = P14_26287; ({ const Value t49912[] = {listed({listed({f2979((-0.1), 0.25, a2_26289, k_26292), f2979((-0.05), 0.7, a2_26289, k_26292)}), listed({f2979(0.12, 0.25, a2_26289, k_26292), f2979(0.05, 0.7, a2_26289, k_26292)})}), ({ const Value t49913[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_26288, undefined, t49913, uint32_t(1)); }), Value(1.6)}; invoke(t49911, NM(246), SITE(31337), t49912, uint32_t(3)); }); });
(void)({ const Value t49914 = P14_26287; ({ const Value t49915[] = {listed({f2979(0.3, 1.25, a2_26289, k_26292), f2979(0.1, 0.6, a2_26289, k_26292), ({ Arr* t49916 = array(2); spread(t49916, f2979((-0.4), 0.55, a2_26289, k_26292)); spread(t49916, f2979((-0.45), 1.0, a2_26289, k_26292)); Value{t49916}; }), ({ Arr* t49917 = array(2); spread(t49917, f2979((-0.9), 1.1, a2_26289, k_26292)); spread(t49917, f2979((-0.8), 1.7, a2_26289, k_26292)); Value{t49917}; }), ({ Arr* t49918 = array(2); spread(t49918, f2979((-0.4), 1.5, a2_26289, k_26292)); spread(t49918, f2979((-0.3), 1.15, a2_26289, k_26292)); Value{t49918}; }), ({ Arr* t49919 = array(2); spread(t49919, f2979(0.0, 1.1, a2_26289, k_26292)); spread(t49919, f2979(0.1, 1.65, a2_26289, k_26292)); Value{t49919}; }), f2979(0.4, 1.7, a2_26289, k_26292)}), ({ const Value t49920[] = {q2_26293}; call(mat5_26288, undefined, t49920, uint32_t(1)); })}; invoke(t49914, NM(481), SITE(31338), t49915, uint32_t(2)); }); });
(void)({ const Value t49921 = P14_26287; ({ const Value t49922[] = {add(a2_26289, Value((0.24 * k_26292))), Value((1.68 * k_26292)), Value((0.17 * k_26292)), ({ const Value t49923[] = {q2_26293}; call(mat5_26288, undefined, t49923, uint32_t(1)); })}; invoke(t49921, NM(231), SITE(31339), t49922, uint32_t(4)); }); });
(void)({ const Value t49924 = P14_26287; ({ const Value t49925[] = {listed({f2979(0.12, 1.82, a2_26289, k_26292), f2979(0.16, 2.0, a2_26289, k_26292), f2979(0.24, 1.86, a2_26289, k_26292), f2979(0.32, 2.0, a2_26289, k_26292), f2979(0.38, 1.8, a2_26289, k_26292)}), ({ const Value t49926[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_26288, undefined, t49926, uint32_t(1)); })}; invoke(t49924, NM(245), SITE(31340), t49925, uint32_t(2)); }); });
(void)({ const Value t49927 = P14_26287; ({ const Value t49928[] = {listed({f2979(0.38, 1.72, a2_26289, k_26292), f2979(0.56, 1.64, a2_26289, k_26292), f2979(0.38, 1.6, a2_26289, k_26292)}), ({ const Value t49929[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_26288, undefined, t49929, uint32_t(1)); })}; invoke(t49927, NM(245), SITE(31341), t49928, uint32_t(2)); }); });
return undefined;
}
// floor6 88989
Value f3054(Value K_26863, Value Q2_26864, Value z_26865, Value col_26866, double drop3_26867) { Globals& G = *now_; if (missing(drop3_26867)) drop3_26867 = 0.0; 
if (truthy(get(K_26863, NM(1595), SITE(32262)))) {
return undefined;
}
const Value t51258 = listOf(({ const Value t51257[] = {K_26863, z_26865, Value(4.0)}; call(G.span3_2740, undefined, t51257, uint32_t(3)); })); Value x02_26868 = element(t51258, 0.0); Value x12_26869 = element(t51258, 1.0); double a2_26870 = Jmax(num(x02_26868), (num(({ const Value t51259 = Q2_26864; ({ const Value t51260[] = {z_26865}; invoke(t51259, NM(95), SITE(32263), t51260, uint32_t(1)); }); })) - 9.0)); double b_26871 = Jmin(num(x12_26869), num(add(({ const Value t51261 = Q2_26864; ({ const Value t51262[] = {z_26865}; invoke(t51261, NM(96), SITE(32264), t51262, uint32_t(1)); }); }), Value(9.0))));
if ((b_26871 <= a2_26870)) {
return undefined;
}
const Value t51263 = K_26863; needObject(t51263); Value c2_26872 = get(t51263, NM(128), SITE(32265)); double G16_26873 = Jmax(6.0, (num(z_26865) * 0.06));
(void)({ const Value t51264 = c2_26872; invoke(t51264, NM(159), SITE(32266), nullptr, uint32_t(0)); });

(void)({ const Value t51265 = c2_26872; ({ const Value t51266[] = {({ const Value t51267 = K_26863; ({ const Value t51268[] = {Value(a2_26870), z_26865}; invoke(t51267, NM(296), SITE(32267), t51268, uint32_t(2)); }); }), f3055(a2_26870, K_26863, Q2_26864, drop3_26867, z_26865)}; invoke(t51265, NM(166), SITE(32268), t51266, uint32_t(2)); }); });
{ double X_26877 = (std::ceil((a2_26870 / G16_26873)) * G16_26873);
for (; (X_26877 < b_26871); (void)(X_26877 = (X_26877 + G16_26873))) {
(void)({ const Value t51270 = c2_26872; ({ const Value t51271[] = {({ const Value t51272 = K_26863; ({ const Value t51273[] = {Value(X_26877), z_26865}; invoke(t51272, NM(296), SITE(32269), t51273, uint32_t(2)); }); }), f3055(X_26877, K_26863, Q2_26864, drop3_26867, z_26865)}; invoke(t51270, NM(165), SITE(32270), t51271, uint32_t(2)); }); });
} }
(void)({ const Value t51274 = c2_26872; ({ const Value t51275[] = {({ const Value t51276 = K_26863; ({ const Value t51277[] = {Value(b_26871), z_26865}; invoke(t51276, NM(296), SITE(32271), t51277, uint32_t(2)); }); }), f3055(b_26871, K_26863, Q2_26864, drop3_26867, z_26865)}; invoke(t51274, NM(165), SITE(32272), t51275, uint32_t(2)); }); });
double zb_26875 = Jmax(37.0, (num(z_26865) * 0.45));
(void)({ const Value t51278 = c2_26872; ({ const Value t51279[] = {({ Value t51284 = ({ const Value t51280 = K_26863; ({ const Value t51281[] = {Value(Jmin(b_26871, num(({ const Value t51282 = Q2_26864; ({ const Value t51283[] = {Value(zb_26875)}; invoke(t51282, NM(96), SITE(32273), t51283, uint32_t(1)); }); })))), Value(zb_26875)}; invoke(t51280, NM(296), SITE(32274), t51281, uint32_t(2)); }); }); add(t51284, Value((less(Value(b_26871), x12_26869, 0) ? 0.0 : 60.0))); }), add(get(K_26863, NM(294), SITE(32275)), Value(2.0))}; invoke(t51278, NM(165), SITE(32276), t51279, uint32_t(2)); }); });
(void)({ const Value t51285 = c2_26872; ({ const Value t51286[] = {Value(({ Value t51291 = ({ const Value t51287 = K_26863; ({ const Value t51288[] = {Value(Jmax(a2_26870, num(({ const Value t51289 = Q2_26864; ({ const Value t51290[] = {Value(zb_26875)}; invoke(t51289, NM(95), SITE(32277), t51290, uint32_t(1)); }); })))), Value(zb_26875)}; invoke(t51287, NM(296), SITE(32278), t51288, uint32_t(2)); }); }); (num(t51291) - (less(Value(a2_26870), x02_26868, 1) ? 0.0 : 60.0)); })), add(get(K_26863, NM(294), SITE(32279)), Value(2.0))}; invoke(t51285, NM(165), SITE(32280), t51286, uint32_t(2)); }); });
(void)({ const Value t51292 = c2_26872; invoke(t51292, NM(164), SITE(32281), nullptr, uint32_t(0)); });
(void)({ const Value t51295 = (equal(Value(kindOf(col_26866)), TX(100)) ? col_26866 : ({ const Value t51293 = K_26863; ({ const Value t51294[] = {col_26866}; invoke(t51293, NM(233), SITE(32282), t51294, uint32_t(1)); }); })); set(c2_26872, NM(25), t51295, SITE(32283)); t51295; });
(void)({ const Value t51296[] = {Value(function(w3056, "", 0, {c2_26872}, 2))}; call(G.plain_440, undefined, t51296, uint32_t(1)); });
return undefined;
}
// function 89495
Value w3103(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27125 = c.fn->held_()[0]; const double X_27201 = num(c.fn->held_()[1]); const double z_27203 = num(c.fn->held_()[2]); const double sd_27204 = num(c.fn->held_()[3]); const Value seen2_27123 = c.fn->held_()[4]; const Value K_27113 = c.fn->held_()[5]; const Value Q2_27114 = c.fn->held_()[6];   
return f3088(TX(2110), Value(X_27201), Value(z_27203), Value(3.0), Value(3.0), Value(Jmod(sd_27204, 3.0)), G.KIOSK_2764, seen2_27123, K_27113, Q2_27114);
}
// belt 89746
Value f3145(Value K_27388, Value Q2_27389, Value U2_27390, double z_27391) { Globals& G = *now_; 
if (truthy(get(K_27388, NM(1595), SITE(33026)))) {
{
(void)({ const Value t52566 = K_27388; ({ const Value t52567[] = {TX(509), made(SHAPE(478), {Value(z_27391), Value(5.2)})}; invoke(t52566, NM(1595), SITE(33027), t52567, uint32_t(2)); }); });
return undefined;
}
}
const Value t52568 = K_27388; needObject(t52568); Value c2_27392 = get(t52568, NM(128), SITE(33028)); Value time_27393 = get(t52568, NM(123), SITE(33029)); const Value t52570 = listOf(({ const Value t52569[] = {K_27388, Value(z_27391), Value(6.0)}; call(G.span3_2740, undefined, t52569, uint32_t(3)); })); Value x02_27394 = element(t52570, 0.0); Value x12_27395 = element(t52570, 1.0); double a2_27396 = Jmax(num(x02_27394), num(add(({ const Value t52571 = Q2_27389; ({ const Value t52572[] = {Value(z_27391)}; invoke(t52571, NM(95), SITE(33030), t52572, uint32_t(1)); }); }), Value(14.0)))); double b_27397 = Jmin(num(x12_27395), (num(({ const Value t52573 = Q2_27389; ({ const Value t52574[] = {Value(z_27391)}; invoke(t52573, NM(96), SITE(33031), t52574, uint32_t(1)); }); })) - 14.0)); double m3_27398 = ({ Value t52575 = get(K_27388, NM(181), SITE(33032)); (num(t52575) / num(add(Value(z_27391), get(K_27388, NM(285), SITE(33033))))); }); double H6_27399 = 5.2;
if ((b_27397 <= a2_27396)) {
return undefined;
}

(void)({ const Value t52576 = c2_27392; invoke(t52576, NM(159), SITE(33034), nullptr, uint32_t(0)); });
{ double X_27405 = (std::ceil((a2_27396 / 9.0)) * 9.0);
for (; (X_27405 < b_27397); (void)(X_27405 = (X_27405 + 9.0))) {
{
(void)({ const Value t52578 = c2_27392; ({ const Value t52579[] = {({ const Value t52580 = K_27388; ({ const Value t52581[] = {Value((X_27405 - 0.7)), Value(z_27391)}; invoke(t52580, NM(296), SITE(33035), t52581, uint32_t(2)); }); }), f3146(X_27405, 0.0, K_27388, Q2_27389, z_27391)}; invoke(t52578, NM(166), SITE(33036), t52579, uint32_t(2)); }); });
(void)({ const Value t52582 = c2_27392; ({ const Value t52583[] = {({ const Value t52584 = K_27388; ({ const Value t52585[] = {Value(X_27405), Value(z_27391)}; invoke(t52584, NM(296), SITE(33037), t52585, uint32_t(2)); }); }), f3146(X_27405, H6_27399, K_27388, Q2_27389, z_27391)}; invoke(t52582, NM(165), SITE(33038), t52583, uint32_t(2)); }); });
(void)({ const Value t52586 = c2_27392; ({ const Value t52587[] = {({ const Value t52588 = K_27388; ({ const Value t52589[] = {Value((X_27405 + 0.7)), Value(z_27391)}; invoke(t52588, NM(296), SITE(33039), t52589, uint32_t(2)); }); }), f3146(X_27405, 0.0, K_27388, Q2_27389, z_27391)}; invoke(t52586, NM(165), SITE(33040), t52587, uint32_t(2)); }); });
}
} }
(void)({ const Value t52590 = f3147(listed({Value(112.0), Value(118.0), Value(124.0)}), K_27388, U2_27390); set(c2_27392, NM(158), t52590, SITE(33041)); t52590; });
(void)({ const double t52591 = Jmax(1.2, (0.16 * m3_27398)); set(c2_27392, NM(162), Value(t52591), SITE(33042)); t52591; });
(void)({ const Value t52592 = c2_27392; invoke(t52592, NM(163), SITE(33043), nullptr, uint32_t(0)); });
{ double i_27406 = std::floor(((a2_27396 - (num(time_27393) * 1.9)) / 1.3));
for (; ({ double t52594 = i_27406; (t52594 < ((b_27397 - (num(time_27393) * 1.9)) / 1.3)); }); (i_27406 = (i_27406 + 1.0))) {
{
Value r_27407 = ({ const Value t52595[] = {Value(77.0), Value(i_27406)}; call(G.hash_226, undefined, t52595, uint32_t(2)); });
if (less(r_27407, Value(0.8), 1)) {
continue;
}
double X_27408 = ({ double t52596 = (i_27406 * 1.3); (t52596 + (num(time_27393) * 1.9)); });
if (((X_27408 < a2_27396) || (X_27408 > b_27397))) {
continue;
}
(void)({ const Value t52597 = f3147((less(r_27407, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_27388, U2_27390); set(c2_27392, NM(25), t52597, SITE(33044)); t52597; });
(void)({ const Value t52598 = c2_27392; invoke(t52598, NM(159), SITE(33045), nullptr, uint32_t(0)); });
{ double e_27409 = 0.0;
for (; (e_27409 < 6.0); (e_27409 = (e_27409 + 1.0))) {
{
double a3_27410 = ({ double t52602 = (({ double t52601 = e_27409; (t52601 + (0.5 * num(({ const Value t52600[] = {Value(i_27406), Value(78.0), Value(e_27409)}; call(G.hash_226, undefined, t52600, uint32_t(3)); })))); }) / 6.0); (t52602 * G.TAU47_2736); }); double R3_27411 = (({ double t52604 = (0.26 + (0.3 * num(r_27407))); (t52604 * (0.8 + (0.4 * num(({ const Value t52603[] = {Value(i_27406), Value(79.0), Value(e_27409)}; call(G.hash_226, undefined, t52603, uint32_t(3)); }))))); }) * m3_27398);
(void)({ const Value t52605 = c2_27392; ({ const Value t52606[] = {add(({ const Value t52607 = K_27388; ({ const Value t52608[] = {Value(X_27408), Value(z_27391)}; invoke(t52607, NM(296), SITE(33046), t52608, uint32_t(2)); }); }), Value(((std::cos(a3_27410) * R3_27411) * 1.15))), add(f3146(X_27408, ((H6_27399 + 0.45) + (0.28 * num(r_27407))), K_27388, Q2_27389, z_27391), Value(((std::sin(a3_27410) * R3_27411) * 0.9)))}; invoke(t52605, NM(165), SITE(33047), t52606, uint32_t(2)); }); });
}
} }
(void)({ const Value t52609 = c2_27392; invoke(t52609, NM(164), SITE(33048), nullptr, uint32_t(0)); });
(void)({ const Value t52610 = c2_27392; invoke(t52610, NM(161), SITE(33049), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t52611 = c2_27392; invoke(t52611, NM(159), SITE(33050), nullptr, uint32_t(0)); });
(void)({ const Value t52612 = c2_27392; ({ const Value t52613[] = {({ const Value t52614 = K_27388; ({ const Value t52615[] = {Value(a2_27396), Value(z_27391)}; invoke(t52614, NM(296), SITE(33051), t52615, uint32_t(2)); }); }), f3146(a2_27396, H6_27399, K_27388, Q2_27389, z_27391)}; invoke(t52612, NM(166), SITE(33052), t52613, uint32_t(2)); }); });
(void)({ const Value t52616 = c2_27392; ({ const Value t52617[] = {({ const Value t52618 = K_27388; ({ const Value t52619[] = {Value(b_27397), Value(z_27391)}; invoke(t52618, NM(296), SITE(33053), t52619, uint32_t(2)); }); }), f3146(b_27397, H6_27399, K_27388, Q2_27389, z_27391)}; invoke(t52616, NM(165), SITE(33054), t52617, uint32_t(2)); }); });
(void)({ const Value t52620 = f3147(listed({Value(62.0), Value(66.0), Value(72.0)}), K_27388, U2_27390); set(c2_27392, NM(158), t52620, SITE(33055)); t52620; });
(void)({ const double t52621 = Jmax(2.4, (0.5 * m3_27398)); set(c2_27392, NM(162), Value(t52621), SITE(33056)); t52621; });
(void)({ const Value t52622 = c2_27392; invoke(t52622, NM(163), SITE(33057), nullptr, uint32_t(0)); });
(void)({ const Value t52623 = c2_27392; invoke(t52623, NM(159), SITE(33058), nullptr, uint32_t(0)); });
(void)({ const Value t52624 = c2_27392; ({ const Value t52625[] = {({ const Value t52626 = K_27388; ({ const Value t52627[] = {Value(a2_27396), Value(z_27391)}; invoke(t52626, NM(296), SITE(33059), t52627, uint32_t(2)); }); }), f3146(a2_27396, (H6_27399 + 0.3), K_27388, Q2_27389, z_27391)}; invoke(t52624, NM(166), SITE(33060), t52625, uint32_t(2)); }); });
(void)({ const Value t52628 = c2_27392; ({ const Value t52629[] = {({ const Value t52630 = K_27388; ({ const Value t52631[] = {Value(b_27397), Value(z_27391)}; invoke(t52630, NM(296), SITE(33061), t52631, uint32_t(2)); }); }), f3146(b_27397, (H6_27399 + 0.3), K_27388, Q2_27389, z_27391)}; invoke(t52628, NM(165), SITE(33062), t52629, uint32_t(2)); }); });
(void)({ const Value t52632 = f3147(listed({Value(214.0), Value(164.0), Value(62.0)}), K_27388, U2_27390); set(c2_27392, NM(158), t52632, SITE(33063)); t52632; });
(void)({ const double t52633 = 1.0; set(c2_27392, NM(162), Value(t52633), SITE(33064)); t52633; });
(void)({ const Value t52634 = c2_27392; invoke(t52634, NM(163), SITE(33065), nullptr, uint32_t(0)); });
return undefined;
}
// picture2 90634
Value f3246(Value E2_28011, Value key7_28012, double w_28013, double h4_28014, Value draw4_28015) { Globals& G = *now_; 
Value q2_28016 = ({ const Value t54041 = G.pics2_2795; ({ const Value t54042[] = {key7_28012}; invoke(t54041, NM(176), SITE(33988), t54042, uint32_t(1)); }); });
if (!truthy(q2_28016)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_2795, NM(177), SITE(33989)), Value(14.0), 1)) {
(void)({ const Value t54043 = G.pics2_2795; ({ const Value t54044[] = {get(({ const Value t54046 = ({ const Value t54045 = G.pics2_2795; invoke(t54045, NM(442), SITE(33990), nullptr, uint32_t(0)); }); invoke(t54046, NM(494), SITE(33991), nullptr, uint32_t(0)); }), NM(495), SITE(33992))}; invoke(t54043, NM(496), SITE(33993), t54044, uint32_t(1)); }); });
}
double D9_28017 = Jmin(3.0, Jmax(1.0, num(({ const Value t54047 = get(global(NM(1111), SITE(33994)), NM(1112), SITE(33995)); truthy(t54047) ? t54047 : Value(1.0); })))); Value el2_28018 = ({ const Value t54048 = global(NM(5), SITE(33996)); ({ const Value t54049[] = {TX(18)}; invoke(t54048, NM(39), SITE(33997), t54049, uint32_t(1)); }); });
(void)({ const double t54050 = std::ceil((w_28013 * D9_28017)); set(el2_28018, NM(27), Value(t54050), SITE(33998)); t54050; });
(void)({ const double t54051 = std::ceil((h4_28014 * D9_28017)); set(el2_28018, NM(40), Value(t54051), SITE(33999)); t54051; });
Value g_28019 = ({ const Value t54052 = el2_28018; ({ const Value t54053[] = {TX(19)}; invoke(t54052, NM(41), SITE(34000), t54053, uint32_t(1)); }); });
if (!truthy(g_28019)) {
return null;
}
(void)({ const Value t54054 = g_28019; ({ const Value t54055[] = {Value(D9_28017), Value(D9_28017)}; invoke(t54054, NM(155), SITE(34001), t54055, uint32_t(2)); }); });
(void)({ const Value t54056 = g_28019; ({ const Value t54057[] = {Value((w_28013 / 2.0)), Value((h4_28014 / 2.0))}; invoke(t54056, NM(180), SITE(34002), t54057, uint32_t(2)); }); });
(void)({ const Value t54058 = TX(82); set(g_28019, NM(156), t54058, SITE(34003)); t54058; });
(void)({ const Value t54059[] = {g_28019}; call(draw4_28015, undefined, t54059, uint32_t(1)); });
(void)({ const Value t54060 = G.pics2_2795; ({ const Value t54061[] = {key7_28012, (q2_28016 = el2_28018)}; invoke(t54060, NM(179), SITE(34004), t54061, uint32_t(2)); }); });
}
}
return q2_28016;
}
// rockRoof 91405
Value f3274(Value K_28375, Value q2_28376, double a2_28377, double b_28378) { Globals& G = *now_; 
const Value t54732 = K_28375; needObject(t54732); Value c2_28379 = get(t54732, NM(128), SITE(34406)); Value f3_28380 = get(t54732, NM(181), SITE(34407)); Value dz_28381 = get(t54732, NM(285), SITE(34408)); Value PX_28382 = get(t54732, NM(296), SITE(34409)); Value PY_28383 = get(t54732, NM(297), SITE(34410)); double m3_28384 = (num(f3_28380) / num(add(G.Z0_2806, dz_28381)));
(void)({ const Value t54733 = c2_28379; invoke(t54733, NM(159), SITE(34411), nullptr, uint32_t(0)); });
(void)({ const Value t54734 = c2_28379; ({ const Value t54735[] = {({ const Value t54736[] = {Value(a2_28377), G.Z0_2806}; call(PX_28382, undefined, t54736, uint32_t(2)); }), ({ const Value t54737[] = {({ Value t54738 = f3275(a2_28377, K_28375); add(t54738, Value(G.H3_2808)); }), G.Z0_2806}; call(PY_28383, undefined, t54737, uint32_t(2)); })}; invoke(t54734, NM(166), SITE(34412), t54735, uint32_t(2)); }); });
(void)({ const Value t54739 = c2_28379; ({ const Value t54740[] = {({ const Value t54741[] = {Value(b_28378), G.Z0_2806}; call(PX_28382, undefined, t54741, uint32_t(2)); }), ({ const Value t54742[] = {({ Value t54743 = f3275(b_28378, K_28375); add(t54743, Value(G.H3_2808)); }), G.Z0_2806}; call(PY_28383, undefined, t54742, uint32_t(2)); })}; invoke(t54739, NM(165), SITE(34413), t54740, uint32_t(2)); }); });
(void)({ const Value t54744 = c2_28379; ({ const Value t54745[] = {({ const Value t54746[] = {Value(b_28378), G.Z0_2806}; call(PX_28382, undefined, t54746, uint32_t(2)); }), ({ const Value t54747[] = {add(({ Value t54748 = f3275(b_28378, K_28375); add(t54748, Value(G.H3_2808)); }), Value(1.0)), G.Z0_2806}; call(PY_28383, undefined, t54747, uint32_t(2)); })}; invoke(t54744, NM(165), SITE(34414), t54745, uint32_t(2)); }); });
(void)({ const Value t54749 = c2_28379; ({ const Value t54750[] = {({ const Value t54751[] = {Value(a2_28377), G.Z0_2806}; call(PX_28382, undefined, t54751, uint32_t(2)); }), ({ const Value t54752[] = {add(({ Value t54753 = f3275(a2_28377, K_28375); add(t54753, Value(G.H3_2808)); }), Value(1.0)), G.Z0_2806}; call(PY_28383, undefined, t54752, uint32_t(2)); })}; invoke(t54749, NM(165), SITE(34415), t54750, uint32_t(2)); }); });
(void)({ const Value t54754 = c2_28379; invoke(t54754, NM(164), SITE(34416), nullptr, uint32_t(0)); });
(void)({ const Value t54756 = ({ const Value t54755[] = {K_28375, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit4_2816, undefined, t54755, uint32_t(3)); }); set(c2_28379, NM(25), t54756, SITE(34417)); t54756; });
(void)({ const Value t54757 = c2_28379; invoke(t54757, NM(161), SITE(34418), nullptr, uint32_t(0)); });
(void)({ const Value t54760 = ({ const Value t54758 = K_28375; ({ const Value t54759[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t54758, NM(233), SITE(34419), t54759, uint32_t(2)); }); }); set(c2_28379, NM(158), t54760, SITE(34420)); t54760; });
(void)({ const double t54761 = 1.0; set(c2_28379, NM(162), Value(t54761), SITE(34421)); t54761; });
(void)({ const Value t54762 = c2_28379; invoke(t54762, NM(163), SITE(34422), nullptr, uint32_t(0)); });
(void)({ const Value t54763 = c2_28379; invoke(t54763, NM(159), SITE(34423), nullptr, uint32_t(0)); });
{ double X_28387 = (std::ceil((a2_28377 / 3.0)) * 3.0);
for (; (X_28387 < b_28378); (void)(X_28387 = (X_28387 + 3.0))) {
{
(void)({ const Value t54765 = c2_28379; ({ const Value t54766[] = {({ const Value t54767[] = {Value(X_28387), G.Z0_2806}; call(PX_28382, undefined, t54767, uint32_t(2)); }), ({ const Value t54768[] = {add(({ Value t54769 = f3275(X_28387, K_28375); add(t54769, Value(G.H3_2808)); }), Value(0.5)), G.Z0_2806}; call(PY_28383, undefined, t54768, uint32_t(2)); })}; invoke(t54765, NM(166), SITE(34424), t54766, uint32_t(2)); }); });
(void)({ const Value t54770 = c2_28379; ({ const Value t54771[] = {({ const Value t54772[] = {Value((X_28387 + 0.6)), G.Z0_2806}; call(PX_28382, undefined, t54772, uint32_t(2)); }), ({ const Value t54773[] = {add(({ Value t54774 = f3275(X_28387, K_28375); add(t54774, Value(G.H3_2808)); }), Value(2.4)), G.Z0_2806}; call(PY_28383, undefined, t54773, uint32_t(2)); })}; invoke(t54770, NM(165), SITE(34425), t54771, uint32_t(2)); }); });
}
} }
(void)({ const Value t54777 = ({ const Value t54775 = K_28375; ({ const Value t54776[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t54775, NM(233), SITE(34426), t54776, uint32_t(2)); }); }); set(c2_28379, NM(158), t54777, SITE(34427)); t54777; });
(void)({ const double t54778 = Jmax(1.0, (0.07 * m3_28384)); set(c2_28379, NM(162), Value(t54778), SITE(34428)); t54778; });
(void)({ const Value t54779 = c2_28379; invoke(t54779, NM(163), SITE(34429), nullptr, uint32_t(0)); });
return undefined;
}
// tar3 92851
Value f3338(Value K_28857) { Globals& G = *now_; 
for (Walk t55878(({ const Value t55879[] = {get(K_28857, NM(119), SITE(35071)), Value((num(get(K_28857, NM(117), SITE(35072))) - 60.0)), add(get(K_28857, NM(118), SITE(35073)), Value(60.0))}; call(G.domesNear_2676, undefined, t55879, uint32_t(3)); })); t55878.next();) { Value d_28867 = t55878.now();
(void)f3197(K_28857, made(SHAPE(515), {add(get(d_28867, NM(77), SITE(35074)), Value(2.0)), Value((num(get(d_28867, NM(75), SITE(35075))) - 2.0)), TX(1410)}));
}
if (truthy(get(K_28857, NM(124), SITE(35076)))) {
return undefined;
}
const Value t55880 = K_28857; needObject(t55880); Value c2_28858 = get(t55880, NM(128), SITE(35077)); Value L3_28859 = get(t55880, NM(171), SITE(35078)); Value PX_28860 = get(t55880, NM(296), SITE(35079)); Value PY_28861 = get(t55880, NM(297), SITE(35080)); Value css12_28862 = get(t55880, NM(233), SITE(35081)); Value mixc16_28863 = get(t55880, NM(234), SITE(35082)); Value world_28864 = get(t55880, NM(119), SITE(35083)); Value f3_28865 = get(t55880, NM(181), SITE(35084)); Value dz_28866 = get(t55880, NM(285), SITE(35085));
if (less(get(K_28857, NM(370), SITE(35086)), Value(1.4), 0)) {
{
Value l_28868 = Value(array()); double q2_28869 = (1.0 - (num(get(K_28857, NM(370), SITE(35087))) / 1.4));
{ Box* e_28870 = box(Value(0.0));
for (bool t55881 = false;; t55881 = true) { if (t55881) { e_28870 = box(e_28870->v); (e_28870->v = Value((num(e_28870->v) + 1.0)));
 } if (!less(e_28870->v, Value(3.0), 0)) break;
{
double z_28871 = ({ Value t55883 = ({ Value t55882 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t55882, e_28870->v); }); (num(t55883) - num((less(get(K_28857, NM(285), SITE(35089)), Value(0.0), 1) ? get(K_28857, NM(285), SITE(35088)) : Value(0.0)))); }); double m3_28872 = (num(f3_28865) / num(add(Value(z_28871), dz_28866)));
if (less(add(Value(z_28871), dz_28866), Value(12.0), 0)) {
continue;
}
double G16_28873 = 5.2; double a2_28874 = (std::floor((({ Value t55886 = get(K_28857, NM(77), SITE(35090)); (num(t55886) - (({ Value t55885 = ({ const Value t55884[] = {get(K_28857, NM(77), SITE(35091)), Value(z_28871)}; call(PX_28860, undefined, t55884, uint32_t(2)); }); (num(t55885) - num(get(get(K_28857, NM(82), SITE(35092)), NM(7), SITE(35093)))); }) / m3_28872)); }) / G16_28873)) - 1.0); double b_28875 = (std::ceil((num(({ Value t55889 = get(K_28857, NM(77), SITE(35094)); add(t55889, Value((({ Value t55888 = get(K_28857, NM(300), SITE(35095)); (num(t55888) - num(({ const Value t55887[] = {get(K_28857, NM(77), SITE(35096)), Value(z_28871)}; call(PX_28860, undefined, t55887, uint32_t(2)); }))); }) / m3_28872))); })) / G16_28873)) + 1.0);
{ Box* i_28876 = box(Value(a2_28874));
for (bool t55890 = false;; t55890 = true) { if (t55890) { i_28876 = box(i_28876->v); (i_28876->v = Value((num(i_28876->v) + 1.0)));
 } if (!less(i_28876->v, Value(b_28875), 2)) break;
{
double X_28878 = (num(({ Value t55891 = i_28876->v; add(t55891, f3339(1.0, world_28864, e_28870, i_28876)); })) * G16_28873);
if (truthy(({ const Value t55902 = ({ const Value t55899 = ({ const bool t55896 = (less(f3339(0.0, world_28864, e_28870, i_28876), Value(0.5), 1) || !truthy(({ const Value t55892 = K_28857; ({ const Value t55893[] = {Value(X_28878), Value(26.0)}; invoke(t55892, NM(305), SITE(35097), t55893, uint32_t(2)); }); }))); t55896 ? Value(t55896) : ({ const Value t55894 = get(K_28857, NM(197), SITE(35098)); ({ const Value t55895[] = {Value(function(w3340, "", 1, {Value(X_28878)}, 2))}; invoke(t55894, NM(55), SITE(35099), t55895, uint32_t(1)); }); }); }); truthy(t55899) ? t55899 : Value(less(({ const Value t55897 = get(K_28857, NM(78), SITE(35100)); ({ const Value t55898[] = {Value(X_28878), Value(30.0)}; invoke(t55897, NM(306), SITE(35101), t55898, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t55902) ? t55902 : Value(less(({ const Value t55900 = world_28864; ({ const Value t55901[] = {Value(X_28878), Value(function(w3341, "", 1, {}, 2))}; invoke(t55900, NM(302), SITE(35102), t55901, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R3_28879 = (0.25 + (0.9 * Jpow(num(f3339(2.0, world_28864, e_28870, i_28876)), 2.0)));
(void)({ const Value t55903 = l_28868; ({ const Value t55904[] = {listed({({ const Value t55905[] = {Value(X_28878), Value(z_28871)}; call(PX_28860, undefined, t55905, uint32_t(2)); }), add(({ const Value t55906[] = {({ const Value t55907 = world_28864; ({ const Value t55908[] = {Value(X_28878)}; invoke(t55907, NM(40), SITE(35103), t55908, uint32_t(1)); }); }), Value(z_28871)}; call(PY_28861, undefined, t55906, uint32_t(2)); }), Value(2.0)), Value((R3_28879 * m3_28872)), Value(((R3_28879 * m3_28872) * 0.2))})}; invoke(t55903, NM(2), SITE(35104), t55904, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_28868, SITE(35105)))) {
{

(void)f3342(1.14, 0.0, 0.0, c2_28858, l_28868);
(void)({ const Value t55911 = ({ const Value t55909[] = {({ const Value t55910[] = {get(K_28857, NM(364), SITE(35106)), G.WHITE22_2890, Value(0.14)}; call(mixc16_28863, undefined, t55910, uint32_t(3)); }), Value(q2_28869)}; call(css12_28862, undefined, t55909, uint32_t(2)); }); set(c2_28858, NM(25), t55911, SITE(35107)); t55911; });
(void)({ const Value t55912 = c2_28858; invoke(t55912, NM(161), SITE(35108), nullptr, uint32_t(0)); });
(void)f3342(1.0, 0.0, 0.0, c2_28858, l_28868);
(void)({ const Value t55915 = ({ const Value t55913[] = {({ const Value t55914[] = {get(K_28857, NM(364), SITE(35109)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L3_28859, NM(263), SITE(35110))))))}; call(mixc16_28863, undefined, t55914, uint32_t(3)); }), Value(q2_28869)}; call(css12_28862, undefined, t55913, uint32_t(2)); }); set(c2_28858, NM(25), t55915, SITE(35111)); t55915; });
(void)({ const Value t55916 = c2_28858; invoke(t55916, NM(161), SITE(35112), nullptr, uint32_t(0)); });
(void)f3342(0.72, ((-num(get(L3_28859, NM(84), SITE(35113)))) * 0.2), 0.2, c2_28858, l_28868);
(void)({ const Value t55919 = ({ const Value t55917[] = {({ const Value t55918[] = {get(K_28857, NM(364), SITE(35114)), G.BLACK19_2891, Value(0.14)}; call(mixc16_28863, undefined, t55918, uint32_t(3)); }), Value(q2_28869)}; call(css12_28862, undefined, t55917, uint32_t(2)); }); set(c2_28858, NM(25), t55919, SITE(35115)); t55919; });
(void)({ const Value t55920 = c2_28858; invoke(t55920, NM(161), SITE(35116), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3338(const Call& c) { (void)c;  return Value(f3338(c[0])); }
// Hs 92983
double f3350(double u_28952, Value R3_28940, Value h4_28946) { 
return (((num(R3_28940) * num(h4_28946)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_28952 * u_28952)))));
}
// function 95006
Value w3432(const Call& c) { (void)c;   const Value css12_29568 = c.fn->held_()[0]; const Value mixc16_29569 = c.fn->held_()[1]; const Value tone3_29570 = c.fn->held_()[2]; const Value z_29558 = c.fn->held_()[3]; const Value L3_29567 = c.fn->held_()[4]; const double dim12_29576 = num(c.fn->held_()[5]);  Value q2_29589 = c[0]; 
return ({ const Value t57378[] = {({ const Value t57379[] = {({ const Value t57380[] = {z_29558, ({ const Value t57381 = L3_29567; ({ const Value t57382[] = {q2_29589}; invoke(t57381, NM(267), SITE(36051), t57382, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57380, uint32_t(2)); }), get(L3_29567, NM(78), SITE(36052)), Value(dim12_29576)}; call(mixc16_29569, undefined, t57379, uint32_t(3)); })}; call(css12_29568, undefined, t57378, uint32_t(1)); });
}
// function 95708
Value w3511(const Call& c) { (void)c;   const double G16_30100 = num(c.fn->held_()[0]);  Value e_30120 = c[0]; 
return listed({listed({Value(0.0), e_30120}), listed({Value(G16_30100), e_30120})});
}
// rows2 100931
Value f3656(Value sc_31287, Value X_31288, Value z_31289, Value n3_31290, Value side7_31291) { Globals& G = *now_; 
Value w_31292 = get(sc_31287, NM(4), SITE(38175)); Value id_31293 = get(get(w_31292, NM(78), SITE(38176)), NM(49), SITE(38177)); Value sd_31294 = get(w_31292, NM(106), SITE(38178)); double o_31295 = (less(side7_31291, Value(0.0), 1) ? 700000.0 : 0.0); Value Q2_31296 = element(G.Z4_3202, n3_31290);
if ((((!equal(id_31293, TX(653)) && !equal(id_31293, TX(70))) || less(Q2_31296, Value(3600.0), 1)) || less(Q2_31296, Value(68.0), 0))) {
return null;
}
if (equal(id_31293, TX(653))) {
{
if (less(Q2_31296, Value(900.0), 1)) {
return null;
}
Value a2_31300 = ({ const Value t61907 = w_31292; ({ const Value t61908[] = {X_31288, Value(function(w3657, "", 1, {}, 2))}; invoke(t61907, NM(302), SITE(38179), t61908, uint32_t(2)); }); });
if ((less(a2_31300, Value(0.5), 0) || less(({ const Value t61909[] = {({ Value t61912 = ({ const Value t61910[] = {sd_31294, add(Value(3500.0), n3_31290), Value(({ Value t61911 = add(X_31288, Value(o_31295)); (num(t61911) / (90.0 + (num(Q2_31296) * 0.5))); }))}; call(G.noise_227, undefined, t61910, uint32_t(3)); }); add(t61912, Value((num(a2_31300) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_225, undefined, t61909, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_31301 = get(sc_31287, NM(333), SITE(38180)); double f3_31302 = ({ Value t61915 = ({ const Value t61913[] = {d_31301, Value(104.0), Value(114.0)}; call(G.ease_225, undefined, t61913, uint32_t(3)); }); (num(t61915) * (1.0 - num(({ const Value t61914[] = {d_31301, Value(124.0), Value(136.0)}; call(G.ease_225, undefined, t61914, uint32_t(3)); })))); });
return made(SHAPE(566), {f742(({ const Value t61916[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_31302))}; call(G.mixc5_3204, undefined, t61916, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q2_31296) / 90.0)))});
}
}
if (less(({ const Value t61917 = w_31292; ({ const Value t61918[] = {X_31288, Value(function(w3658, "", 1, {}, 2))}; invoke(t61917, NM(302), SITE(38181), t61918, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_31297 = less(({ const Value t61919 = w_31292; ({ const Value t61920[] = {X_31288, Value(function(w3659, "", 1, {}, 2))}; invoke(t61919, NM(302), SITE(38182), t61920, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t61921[] = {sd_31294, Value(1950.0), Value(({ double t61923 = ({ Value t61922 = add(X_31288, Value(o_31295)); (num(t61922) / num(add(Value(700.0), Q2_31296))); }); (t61923 + (num(n3_31290) * 1.7)); }))}; call(G.noise_227, undefined, t61921, uint32_t(3)); }), Value((tea2_31297 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_31298 = (tea2_31297 ? TX(1985) : element(f2702(get(sc_31287, NM(333), SITE(38183)), Value(1.0)), 0.0)); Value c2_31299 = (equal(k_31298, TX(1985)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : ((equal(k_31298, TX(57)) || equal(k_31298, TX(36))) ? listed({Value(132.0), Value(142.0), Value(122.0)}) : (equal(k_31298, TX(43)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_31298, TX(1983)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)})))));
return made(SHAPE(567), {c2_31299, Value(1.0), Value((num(element(G.RISE3_3209, Q2_31296)) * (tea2_31297 ? 0.62 : 1.0))), Value(1.0)});
}
// towers2 100967
Value f3663(Value sc_31331, Value L3_31332, Value out10_31333, double S03_31334, Value len2_31335, Value put6_31336) { Globals& G = *now_; 
Value w_31337 = get(sc_31331, NM(4), SITE(38202)); Value sd_31338 = get(w_31337, NM(106), SITE(38203));
if (truthy(({ const bool t61963 = !equal(get(get(w_31337, NM(78), SITE(38204)), NM(49), SITE(38205)), TX(70)); t61963 ? Value(t61963) : get(w_31337, NM(92), SITE(38206)); }))) {
return undefined;
}
Value any2_31339 = ({ const Value t61964 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t61965[] = {Value(function(w3664, "", 1, {w_31337, Value(S03_31334), len2_31335}, 2))}; invoke(t61964, NM(55), SITE(38207), t61965, uint32_t(1)); }); });
if (!truthy(any2_31339)) {
return undefined;
}
for (Walk t61966(listed({Value((-1.0)), Value(1.0)})); t61966.next();) { Value side7_31342 = t61966.now();
for (Walk t61967(listed({listed({G.KARST2_3210, TX(1988)}), listed({G.KARST2_3210, TX(1989)}), listed({G.STACKS2_3211, TX(1990)})})); t61967.next();) { const Value t61968 = listOf(t61967.now()); Value T4_31343 = element(t61968, 0.0); Value kind3_31344 = element(t61968, 1.0);
for (Keys t61969(T4_31343); t61969.next();) { Value key7_31345 = t61969.now();
{
double z_31346 = num(key7_31345); const Value t61970 = listOf(element(T4_31343, key7_31345)); Value G16_31347 = element(t61970, 0.0); Value p_31348 = element(t61970, 1.0); Value lo_31349 = element(t61970, 2.0); Value hi_31350 = element(t61970, 3.0); Value n3_31351 = ({ const Value t61971[] = {Value(z_31346)}; call(G.rowOf2_3206, undefined, t61971, uint32_t(1)); });
if (((equal(kind3_31344, TX(1989)) && (z_31346 < 1000.0)) || (less(side7_31342, Value(0.0), 1) && !equal(kind3_31344, TX(1988))))) {
continue;
}
{ double i_31352 = (std::floor((S03_31334 / num(G16_31347))) - 1.0);
for (; ({ double t61973 = ((i_31352 + 0.1) * num(G16_31347)); less(Value(t61973), add(Value(S03_31334), len2_31335), 0); }); (i_31352 = (i_31352 + 1.0))) {
{
double j_31353 = ({ double t61974 = i_31352; (t61974 + (less(side7_31342, Value(0.0), 1) ? G.OTHER_3203 : 0.0)); }); double X_31355 = (({ double t61975 = (i_31352 + 0.1); (t61975 + (0.8 * num(f3666(1.0, sd_31338, n3_31351, j_31353)))); }) * num(G16_31347));
if ((((X_31355 < S03_31334) || less(Value(X_31355), add(Value(S03_31334), len2_31335), 3)) || less(f3666(0.0, sd_31338, n3_31351, j_31353), p_31348, 1))) {
continue;
}
Value a2_31356 = ({ const Value t61976 = w_31337; ({ const Value t61977[] = {Value(X_31355), Value(function(w3667, "", 1, {kind3_31344}, 2))}; invoke(t61976, NM(302), SITE(38208), t61977, uint32_t(2)); }); });
if ((less(a2_31356, Value((equal(kind3_31344, TX(1990)) ? 0.5 : 0.2)), 0) || (equal(kind3_31344, TX(1990)) ? less(({ const Value t61978[] = {sd_31338, Value(1911.0), Value(((X_31355 / 2100.0) + z_31346))}; call(G.noise_227, undefined, t61978, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t61980 = ({ const Value t61979[] = {sd_31338, Value(1910.0), Value(((X_31355 + (less(side7_31342, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_227, undefined, t61979, uint32_t(3)); }); less(t61980, Value(((1.0 - (2.0 * num((equal(kind3_31344, TX(1989)) ? Value(0.62) : a2_31356)))) * 0.42)), 1); })))) {
continue;
}
bool sea_31357 = !equal(kind3_31344, TX(1988)); double h4_31358 = ({ Value t61982 = ({ const Value t61981[] = {lo_31349, hi_31350, Value(Jpow(num(f3666(3.0, sd_31338, n3_31351, j_31353)), 1.5))}; call(G.mix3_223, undefined, t61981, uint32_t(3)); }); (num(t61982) * (equal(kind3_31344, TX(1989)) ? 0.8 : 1.0)); });
if ((sea_31357 && equal(({ const Value t61983 = sc_31331; ({ const Value t61984[] = {Value(X_31355), Value(z_31346), Value((-1.0))}; invoke(t61983, NM(1472), SITE(38209), t61984, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t61987 = (h4_31358 * num(({ const Value t61985[] = {Value(0.55), Value(1.25), ({ const Value t61986[] = {Value(j_31353), Value(4.0)}; call(G.hash_226, undefined, t61986, uint32_t(2)); })}; call(G.mix3_223, undefined, t61985, uint32_t(3)); }))); f3668(sc_31331, L3_31332, out10_31333, X_31355, z_31346, side7_31342, h4_31358, t61987, add(Value((j_31353 * 31.0)), n3_31351), sea_31357, put6_31336); });
if (less(f3666(6.0, sd_31338, n3_31351, j_31353), Value(0.5), 0)) {
{
double q2_31361 = (h4_31358 * (0.42 + (0.3 * num(f3666(9.0, sd_31338, n3_31351, j_31353)))));
(void)({ double t61991 = (X_31355 + ({ double t61988 = (h4_31358 * (less(f3666(7.0, sd_31338, n3_31351, j_31353), Value(0.5), 0) ? (-1.0) : 1.0)); (t61988 * (0.5 + (0.3 * num(f3666(8.0, sd_31338, n3_31351, j_31353))))); })); double t61992 = (q2_31361 * num(({ const Value t61989[] = {Value(0.55), Value(1.25), ({ const Value t61990[] = {Value((j_31353 + 5000.0)), Value(4.0)}; call(G.hash_226, undefined, t61990, uint32_t(2)); })}; call(G.mix3_223, undefined, t61989, uint32_t(3)); }))); f3668(sc_31331, L3_31332, out10_31333, t61991, z_31346, side7_31342, q2_31361, t61992, add(Value(((j_31353 + 5000.0) * 31.0)), n3_31351), sea_31357, put6_31336); });
}
}
}
} }
}
}
}
}
return undefined;
}
// build4 101965
Value f3732(Value sc_31887, Value L3_31888, Value out10_31889, Value t_31890) { Globals& G = *now_; 
Value w_31891 = get(sc_31887, NM(4), SITE(38596)); double a2_31892 = ({ Value t62788 = get(t_31890, NM(77), SITE(38597)); Jmax(num(t62788), num(get(out10_31889, NM(77), SITE(38598)))); }); double b_31893 = ({ Value t62790 = get(t_31890, NM(75), SITE(38599)); Jmin(num(t62790), num(({ Value t62789 = get(out10_31889, NM(77), SITE(38600)); add(t62789, get(out10_31889, NM(58), SITE(38601))); }))); });
if (((b_31893 - a2_31892) < 0.05)) {
return undefined;
}
Value K_31894 = ({ const Value t62791[] = {w_31891, t_31890}; call(G.kitOf2_298, undefined, t62791, uint32_t(2)); }); Value C5_31895 = construct(global(NM(396), SITE(38602)), nullptr, uint32_t(0));
Value tint4_31899 = (({ Value t62792 = element(get(K_31894, NM(271), SITE(38603)), 0.0); less(t62792, add(element(get(K_31894, NM(271), SITE(38604)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_31904 = f26(w_31891, t_31890, (a2_31892 - 4.0), (b_31893 + 4.0), K_31894); Value holes2_31905 = ({ const Value t62793 = list5_31904; ({ const Value t62794[] = {Value(function(w3740, "", 1, {}, 2))}; invoke(t62793, NM(52), SITE(38605), t62794, uint32_t(1)); }); });
Value cut3_31906 = ({ const Value t62795[] = {listed({Value(a2_31892), Value(b_31893)})}; construct(global(NM(454), SITE(38606)), t62795, uint32_t(1)); });
{ Value s2_31941 = ({ Value t62800 = get(t_31890, NM(77), SITE(38607)); add(t62800, Value((({ double t62799 = std::ceil(({ double t62798 = (a2_31892 - num(get(t_31890, NM(77), SITE(38608)))); (t62798 / (G.LAMPS2_299 / 2.0)); })); (t62799 * G.LAMPS2_299); }) / 2.0))); });
for (; less(s2_31941, Value(b_31893), 0); (void)(s2_31941 = ({ Value t62796 = s2_31941; add(t62796, Value((G.LAMPS2_299 / 2.0))); }))) {
if (less(s2_31941, Value(a2_31892), 1)) {
(void)({ const Value t62801 = cut3_31906; ({ const Value t62802[] = {s2_31941}; invoke(t62801, NM(232), SITE(38609), t62802, uint32_t(1)); }); });
}
} }
for (Walk t62803(holes2_31905); t62803.next();) { Value q2_31942 = t62803.now();
for (Walk t62804(listed({Value((-1.0)), Value(1.0)})); t62804.next();) { Value e_31943 = t62804.now();
{
Value s2_31944 = ({ Value t62806 = get(q2_31942, NM(83), SITE(38610)); add(t62806, Value((num(e_31943) * num(get(({ const Value t62805[] = {q2_31942}; call(G.niche_300, undefined, t62805, uint32_t(1)); }), NM(345), SITE(38611)))))); });
if ((less(s2_31944, Value(a2_31892), 1) && less(s2_31944, Value(b_31893), 0))) {
(void)({ const Value t62807 = cut3_31906; ({ const Value t62808[] = {s2_31944}; invoke(t62807, NM(232), SITE(38612), t62808, uint32_t(1)); }); });
}
}
}
}
Value S37_31907 = ({ const Value t62810 = ({ Arr* t62809 = array(1); spread(t62809, cut3_31906); Value{t62809}; }); ({ const Value t62811[] = {Value(function(w3741, "", 2, {}, 2))}; invoke(t62810, NM(67), SITE(38613), t62811, uint32_t(1)); }); });

Value coat3_31910 = (truthy(get(K_31894, NM(1021), SITE(38615))) ? f3736(({ const Value t62812[] = {get(K_31894, NM(1021), SITE(38614)), Value(0.5)}; call(G.dim4_3265, undefined, t62812, uint32_t(2)); }), tint4_31899) : f3736(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_31899)); Value foot8_31911 = (truthy(get(K_31894, NM(1021), SITE(38617))) ? f3736(({ const Value t62813[] = {({ const Value t62814[] = {get(K_31894, NM(1021), SITE(38616)), Value(0.5)}; call(G.dim4_3265, undefined, t62814, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc7_3266, undefined, t62813, uint32_t(3)); }), tint4_31899) : f3736(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_31899)); Value roof4_31912 = f3736(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_31899);
{ double i_31969 = 0.0;
for (; ({ double t62816 = (i_31969 + 1.0); less(Value(t62816), lengthOf(S37_31907, SITE(38618)), 0); }); (i_31969 = (i_31969 + 1.0))) {
{
Value s0_31970 = element(S37_31907, i_31969); Value s1_31971 = element(S37_31907, (i_31969 + 1.0)); double m3_31972 = (num(add(s0_31970, s1_31971)) / 2.0); double l0_31973 = ({ double t62817 = f3737(s0_31970, t_31890); (t62817 * f3739(m3_31972, t_31890, K_31894)); }); double l1_31974 = ({ double t62818 = f3737(s1_31971, t_31890); (t62818 * f3739(m3_31972, t_31890, K_31894)); }); Value p_31975 = f3733(s0_31970, C5_31895, sc_31887, out10_31889); Value q2_31976 = f3733(s1_31971, C5_31895, sc_31887, out10_31889);
(void)({ p_31975; undefined; });
(void)({ q2_31976; undefined; });
for (Walk t62819(listed({Value((-1.0)), Value(1.0)})); t62819.next();) { Value e_31977 = t62819.now();
{
Value hole5_31978 = ({ const Value t62820 = holes2_31905; ({ const Value t62821[] = {Value(function(w3744, "", 1, {e_31977, Value(m3_31972)}, 2))}; invoke(t62820, NM(355), SITE(38619), t62821, uint32_t(1)); }); }); Value H6_31979 = (truthy(hole5_31978) ? get(({ const Value t62822[] = {hole5_31978}; call(G.niche_300, undefined, t62822, uint32_t(1)); }), NM(428), SITE(38620)) : Value(0.0));
if (!truthy(hole5_31978)) {
{
(void)({ double t62825 = G.FOOT_3271; Value t62826 = ({ const Value t62823[] = {foot8_31911, Value((l0_31973 * 0.72))}; call(G.dim4_3265, undefined, t62823, uint32_t(2)); }); f3743(e_31977, s0_31970, s1_31971, Value(0.0), Value(t62825), 0.0, 0.0, t62826, ({ const Value t62824[] = {foot8_31911, Value((l1_31974 * 0.72))}; call(G.dim4_3265, undefined, t62824, uint32_t(2)); }), 18.0, 1.0, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t62829 = G.FOOT_3271; double t62830 = G.PANEL3_3270; Value t62831 = ({ const Value t62827[] = {coat3_31910, Value(l0_31973)}; call(G.dim4_3265, undefined, t62827, uint32_t(2)); }); f3743(e_31977, s0_31970, s1_31971, Value(t62829), Value(t62830), 0.0, 0.0, t62831, ({ const Value t62828[] = {coat3_31910, Value(l1_31974)}; call(G.dim4_3265, undefined, t62828, uint32_t(2)); }), 18.0, 1.0, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
} else {
if (less(H6_31979, Value(G.PANEL3_3270), 0)) {
(void)({ double t62834 = G.PANEL3_3270; Value t62835 = ({ const Value t62832[] = {coat3_31910, Value(l0_31973)}; call(G.dim4_3265, undefined, t62832, uint32_t(2)); }); f3743(e_31977, s0_31970, s1_31971, H6_31979, Value(t62834), 0.0, 0.0, t62835, ({ const Value t62833[] = {coat3_31910, Value(l1_31974)}; call(G.dim4_3265, undefined, t62833, uint32_t(2)); }), 18.0, 1.0, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
(void)({ double t62838 = G.PANEL3_3270; Value t62839 = ({ const Value t62836[] = {roof4_31912, Value((0.7 * l0_31973))}; call(G.dim4_3265, undefined, t62836, uint32_t(2)); }); f3743(e_31977, s0_31970, s1_31971, Value(t62838), Value(2.75), 0.0, 0.0, t62839, ({ const Value t62837[] = {roof4_31912, Value((0.7 * l1_31974))}; call(G.dim4_3265, undefined, t62837, uint32_t(2)); }), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t62842 = (G.PANEL3_3270 - 0.04); double t62843 = (G.PANEL3_3270 + 0.08); Value t62844 = f3736(({ const Value t62840[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_31973)}; call(G.dim4_3265, undefined, t62840, uint32_t(2)); }), tint4_31899); f3743(e_31977, s0_31970, s1_31971, Value(t62842), Value(t62843), 0.05, 0.05, t62844, f3736(({ const Value t62841[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_31974)}; call(G.dim4_3265, undefined, t62841, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
if (truthy(({ const Value t62845 = get(K_31894, NM(48), SITE(38621)); !truthy(t62845) ? t62845 : Value(!truthy(hole5_31978)); }))) {
(void)({ double t62848 = G.FOOT_3271; double t62849 = (G.FOOT_3271 + 0.16); Value t62850 = f3736(({ const Value t62846[] = {get(K_31894, NM(48), SITE(38622)), Value((0.55 * l0_31973))}; call(G.dim4_3265, undefined, t62846, uint32_t(2)); }), tint4_31899); f3743(e_31977, s0_31970, s1_31971, Value(t62848), Value(t62849), 0.03, 0.03, t62850, f3736(({ const Value t62847[] = {get(K_31894, NM(48), SITE(38623)), Value((0.55 * l1_31974))}; call(G.dim4_3265, undefined, t62847, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
(void)({ double t62853 = G.KERB3_3272; Value t62854 = f3736(({ const Value t62851[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_31973)}; call(G.dim4_3265, undefined, t62851, uint32_t(2)); }), tint4_31899); f3743(e_31977, s0_31970, s1_31971, Value(0.17), Value(0.17), 0.0, t62853, t62854, f3736(({ const Value t62852[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_31974)}; call(G.dim4_3265, undefined, t62852, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
if (!truthy(get(K_31894, NM(1464), SITE(38624)))) {
(void)({ double t62857 = G.KERB3_3272; double t62858 = G.KERB3_3272; Value t62859 = f3736(({ const Value t62855[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_31973)}; call(G.dim4_3265, undefined, t62855, uint32_t(2)); }), tint4_31899); f3743(e_31977, s0_31970, s1_31971, Value((-0.12)), Value(0.17), t62857, t62858, t62859, f3736(({ const Value t62856[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_31974)}; call(G.dim4_3265, undefined, t62856, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
}
}
} }
if (truthy(get(K_31894, NM(1464), SITE(38625)))) {
{ double n3_31981 = std::floor(((a2_31892 - num(get(t_31890, NM(77), SITE(38626)))) / 2.5));
for (; less(({ Value t62861 = get(t_31890, NM(77), SITE(38627)); add(t62861, Value((n3_31981 * 2.5))); }), Value((b_31893 - 0.01)), 0); (n3_31981 = (n3_31981 + 1.0))) {
{
double s2_31982 = Jmax(a2_31892, num(({ Value t62862 = get(t_31890, NM(77), SITE(38628)); add(t62862, Value((n3_31981 * 2.5))); }))); double s1_31983 = Jmin(b_31893, num(add(({ Value t62863 = get(t_31890, NM(77), SITE(38629)); add(t62863, Value((n3_31981 * 2.5))); }), Value(2.5)))); double l_31984 = f3737(Value((s2_31982 + 1.2)), t_31890);
for (Walk t62864(listed({Value((-1.0)), Value(1.0)})); t62864.next();) { Value e_31985 = t62864.now();
(void)({ double t62869 = G.KERB3_3272; double t62870 = G.KERB3_3272; Value t62871 = f3736(({ const Value t62865[] = {({ Value t62866 = get(K_31894, NM(1464), SITE(38630)); element(t62866, double(i32(n3_31981) & i32(1.0))); }), Value((0.62 * l_31984))}; call(G.dim4_3265, undefined, t62865, uint32_t(2)); }), tint4_31899); f3743(e_31985, Value(s2_31982), Value(s1_31983), Value((-0.12)), Value(0.17), t62869, t62870, t62871, f3736(({ const Value t62867[] = {({ Value t62868 = get(K_31894, NM(1464), SITE(38631)); element(t62868, double(i32(n3_31981) & i32(1.0))); }), Value((0.62 * l_31984))}; call(G.dim4_3265, undefined, t62867, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
} }
}
for (Walk t62872(listed({listed({get(t_31890, NM(77), SITE(38632)), Value(equal(Value(a2_31892), get(t_31890, NM(77), SITE(38633))))}), listed({get(t_31890, NM(75), SITE(38634)), Value(equal(Value(b_31893), get(t_31890, NM(75), SITE(38635))))})})); t62872.next();) { const Value t62873 = listOf(t62872.now()); Value s2_31986 = element(t62873, 0.0); Value on13_31987 = element(t62873, 1.0);
if (truthy(on13_31987)) {
{
Value p_31988 = f3733(s2_31986, C5_31895, sc_31887, out10_31889);
for (Walk t62874(listed({Value((-1.0)), Value(1.0)})); t62874.next();) { Value e_31989 = t62874.now();
{
Value o0_31990 = f3735(p_31988, e_31989); double o1_31991 = (num(o0_31990) - (num(e_31989) * G.KERB3_3272));
(void)({ const Value t62875 = L3_31888; ({ const Value t62876[] = {f3734(p_31988, o0_31990, Value((-0.5)), out10_31889), f3734(p_31988, Value(o1_31991), Value((-0.5)), out10_31889), f3734(p_31988, Value(o1_31991), Value(0.17), out10_31889), f3734(p_31988, o0_31990, Value(0.17), out10_31889), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t62875, NM(1626), SITE(38636), t62876, uint32_t(6)); }); });
}
}
}
}
}
double N8_31913 = 26.0; Value SN_31916 = Value(array()); Value CS_31917 = Value(array());
{ double j_31994 = 0.0;
for (; (j_31994 <= N8_31913); (j_31994 = (j_31994 + 1.0))) {
{
(void)({ double t62879 = j_31994; ({ const double t62878 = Jpow(Jmax(0.0, std::sin(((M_PI * j_31994) / N8_31913))), 0.92); put(SN_31916, Value(t62879), Value(t62878)); t62878; }); });
(void)({ double t62881 = j_31994; ({ const double t62880 = (-std::cos(((M_PI * j_31994) / N8_31913))); put(CS_31917, Value(t62881), Value(t62880)); t62880; }); });
}
} }


Value rowsOf2_31921 = (truthy(get(K_31894, NM(30), SITE(38637))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_32020 = listed({Value(a2_31892)});
{ Value s2_32022 = ({ Value t62886 = get(t_31890, NM(77), SITE(38638)); add(t62886, Value((({ double t62885 = (std::floor(({ double t62884 = (a2_31892 - num(get(t_31890, NM(77), SITE(38639)))); (t62884 / (G.LAMPS2_299 / 4.0)); })) + 1.0); (t62885 * G.LAMPS2_299); }) / 4.0))); });
for (; less(s2_32022, Value((b_31893 - 0.05)), 0); (void)(s2_32022 = ({ Value t62882 = s2_32022; add(t62882, Value((G.LAMPS2_299 / 4.0))); }))) {
if (less(s2_32022, Value((a2_31892 + 0.05)), 1)) {
(void)({ const Value t62887 = cuts2_32020; ({ const Value t62888[] = {s2_32022}; invoke(t62887, NM(2), SITE(38640), t62888, uint32_t(1)); }); });
}
} }
(void)({ const Value t62889 = cuts2_32020; ({ const Value t62890[] = {Value(b_31893)}; invoke(t62889, NM(2), SITE(38641), t62890, uint32_t(1)); }); });
Value was_32021 = null;
for (Walk t62891(cuts2_32020); t62891.next();) { Value s2_32023 = t62891.now();
{
Value p_32024 = f3733(s2_32023, C5_31895, sc_31887, out10_31889); double r_32025 = f3746(p_32024); double g2_32026 = f3748(p_32024); Value P14_32027 = Value(array()); Value c2_32028 = Value(array()); Value w2_32029 = Value(array()); double x_32030 = f3742(s2_32023, t_31890, K_31894);
{ double j_32031 = 0.0;
for (; (j_32031 <= N8_31913); (j_32031 = (j_32031 + 1.0))) {
{
double o_32032 = (num(element(CS_31917, j_32031)) * r_32025); double h4_32033 = (2.75 + (2.95 * num(element(SN_31916, j_32031)))); Value up6_32034 = ({ const Value t62893[] = {Value(((h4_32033 - 2.75) / 2.95))}; call(G.clamp4_222, undefined, t62893, uint32_t(1)); }); double soot_32035 = (1.0 - ({ double t62896 = (0.16 * num(({ const Value t62894[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38642)))) | i32(0.0))), Value((1245.0 + Jmod(j_32031, 5.0))), Value(std::floor(((num(s2_32023) - num(get(t_31890, NM(77), SITE(38643)))) / 9.0)))}; call(G.hash_226, undefined, t62894, uint32_t(3)); }))); (t62896 * num(({ const Value t62895[] = {up6_32034, Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t62895, uint32_t(3)); }))); }));
(void)({ const Value t62897 = P14_32027; ({ const Value t62898[] = {f3734(p_32024, Value((f3745(p_32024) + o_32032)), Value(h4_32033), out10_31889)}; invoke(t62897, NM(2), SITE(38644), t62898, uint32_t(1)); }); });
(void)({ const Value t62899 = c2_32028; ({ const Value t62900[] = {({ const Value t62901[] = {roof4_31912, Value((({ double t62903 = ({ double t62902 = (0.5 + (0.34 * Jpow((1.0 - num(up6_32034)), 1.5))); (t62902 + (0.16 * f3737(s2_32023, t_31890))); }); (t62903 + (1.15 * f3750(o_32032, h4_32033, s2_32023, t_31890, rowsOf2_31921))); }) * soot_32035))}; call(G.dim4_3265, undefined, t62901, uint32_t(2)); })}; invoke(t62899, NM(2), SITE(38645), t62900, uint32_t(1)); }); });
double f3_32036 = (j_32031 / N8_31913);
(void)({ const Value t62904 = w2_32029; ({ const Value t62905[] = {listed({Value(x_32030), ((f3_32036 < 0.5) ? ({ const Value t62906[] = {Value(2.75), Value(g2_32026), Value((f3_32036 * 2.0))}; call(G.mix3_223, undefined, t62906, uint32_t(3)); }) : add(({ const Value t62907[] = {Value(g2_32026), Value(2.75), Value(((f3_32036 * 2.0) - 1.0))}; call(G.mix3_223, undefined, t62907, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t62904, NM(2), SITE(38646), t62905, uint32_t(1)); }); });
}
} }
if (truthy(was_32021)) {
{ double j_32037 = 0.0;
for (; (j_32037 < N8_31913); (j_32037 = (j_32037 + 1.0))) {
{
Value A3_32038 = was_32021;
(void)({ const Value t62909 = L3_31888; ({ Arr* t62910 = array(4); t62910->push(({ Value t62911 = get(A3_32038, NM(633), SITE(38647)); element(t62911, j_32037); })); t62910->push(({ Value t62912 = get(A3_32038, NM(128), SITE(38648)); element(t62912, j_32037); })); t62910->push(Value(18.0)); spread(t62910, ({ Value t62913 = get(A3_32038, NM(4), SITE(38649)); element(t62913, j_32037); })); const Value t62910r = invoke(t62909, NM(448), SITE(38650), t62910->a, uint32_t(t62910->n)); keep(t62910); t62910r; }); });
(void)({ const Value t62914 = L3_31888; ({ Arr* t62915 = array(4); t62915->push(element(P14_32027, j_32037)); t62915->push(element(c2_32028, j_32037)); t62915->push(Value(18.0)); spread(t62915, element(w2_32029, j_32037)); const Value t62915r = invoke(t62914, NM(448), SITE(38651), t62915->a, uint32_t(t62915->n)); keep(t62915); t62915r; }); });
(void)({ const Value t62916 = L3_31888; ({ Arr* t62917 = array(4); t62917->push(element(P14_32027, (j_32037 + 1.0))); t62917->push(element(c2_32028, (j_32037 + 1.0))); t62917->push(Value(18.0)); spread(t62917, element(w2_32029, (j_32037 + 1.0))); const Value t62917r = invoke(t62916, NM(448), SITE(38652), t62917->a, uint32_t(t62917->n)); keep(t62917); t62917r; }); });
(void)({ const Value t62918 = L3_31888; ({ Arr* t62919 = array(4); t62919->push(({ Value t62920 = get(A3_32038, NM(633), SITE(38653)); element(t62920, j_32037); })); t62919->push(({ Value t62921 = get(A3_32038, NM(128), SITE(38654)); element(t62921, j_32037); })); t62919->push(Value(18.0)); spread(t62919, ({ Value t62922 = get(A3_32038, NM(4), SITE(38655)); element(t62922, j_32037); })); const Value t62919r = invoke(t62918, NM(448), SITE(38656), t62919->a, uint32_t(t62919->n)); keep(t62919); t62919r; }); });
(void)({ const Value t62923 = L3_31888; ({ Arr* t62924 = array(4); t62924->push(element(P14_32027, (j_32037 + 1.0))); t62924->push(element(c2_32028, (j_32037 + 1.0))); t62924->push(Value(18.0)); spread(t62924, element(w2_32029, (j_32037 + 1.0))); const Value t62924r = invoke(t62923, NM(448), SITE(38657), t62924->a, uint32_t(t62924->n)); keep(t62924); t62924r; }); });
(void)({ const Value t62925 = L3_31888; ({ Arr* t62926 = array(4); t62926->push(({ Value t62927 = get(A3_32038, NM(633), SITE(38658)); element(t62927, (j_32037 + 1.0)); })); t62926->push(({ Value t62928 = get(A3_32038, NM(128), SITE(38659)); element(t62928, (j_32037 + 1.0)); })); t62926->push(Value(18.0)); spread(t62926, ({ Value t62929 = get(A3_32038, NM(4), SITE(38660)); element(t62929, (j_32037 + 1.0)); })); const Value t62926r = invoke(t62925, NM(448), SITE(38661), t62926->a, uint32_t(t62926->n)); keep(t62926); t62926r; }); });
}
} }
}
(void)(was_32021 = made(SHAPE(575), {P14_32027, c2_32028, w2_32029}));
}
}
}
if (truthy(get(K_31894, NM(65), SITE(38662)))) {
{ double n3_32039 = std::ceil(((a2_31892 - num(get(t_31890, NM(77), SITE(38663)))) / 4.0));
for (; less(({ Value t62931 = get(t_31890, NM(77), SITE(38664)); add(t62931, Value((n3_32039 * 4.0))); }), Value((b_31893 - 0.3)), 0); (n3_32039 = (n3_32039 + 1.0))) {
{
Value s2_32040 = ({ Value t62932 = get(t_31890, NM(77), SITE(38665)); add(t62932, Value((n3_32039 * 4.0))); }); double l_32041 = f3737(s2_32040, t_31890);
if (((n3_32039 < 1.0) || less(s2_32040, Value(a2_31892), 0))) {
continue;
}
(void)({ Value t62934 = add(s2_32040, Value(0.16)); f3749(s2_32040, t62934, 0.13, f3736(({ const Value t62933[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32041)}; call(G.dim4_3265, undefined, t62933, uint32_t(2)); }), tint4_31899), Value(0.0), MISSING, MISSING, MISSING, N8_31913, L3_31888, C5_31895, sc_31887, out10_31889); });
Value p_32042 = f3733(s2_32040, C5_31895, sc_31887, out10_31889);
{ double j_32043 = 0.0;
for (; (j_32043 < N8_31913); (j_32043 = (j_32043 + 1.0))) {
(void)({ const Value t62936 = L3_31888; ({ const Value t62937[] = {f3747(p_32042, Value((j_32043 / N8_31913)), Value(0.0), out10_31889), f3747(p_32042, Value(((j_32043 + 1.0) / N8_31913)), Value(0.0), out10_31889), f3747(p_32042, Value(((j_32043 + 1.0) / N8_31913)), Value(0.13), out10_31889), f3747(p_32042, Value((j_32043 / N8_31913)), Value(0.13), out10_31889), f3736(({ const Value t62938[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_32041)}; call(G.dim4_3265, undefined, t62938, uint32_t(2)); }), tint4_31899), Value(18.0)}; invoke(t62936, NM(1626), SITE(38666), t62937, uint32_t(6)); }); });
} }
for (Walk t62939(listed({Value((-1.0)), Value(1.0)})); t62939.next();) { Value e_32044 = t62939.now();
(void)({ Value t62942 = add(s2_32040, Value(0.16)); Value t62943 = f3736(({ const Value t62940[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32041)}; call(G.dim4_3265, undefined, t62940, uint32_t(2)); }), tint4_31899); f3743(e_32044, s2_32040, t62942, Value(0.17), Value(2.75), 0.13, 0.13, t62943, f3736(({ const Value t62941[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32041)}; call(G.dim4_3265, undefined, t62941, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
} }
}
double U0_31923 = 0.165; double U1_31924 = (U0_31923 + (0.4 / ((M_PI * (f3746(f3733(Value(a2_31892), C5_31895, sc_31887, out10_31889)) + 2.95)) / 2.0)));
{ double n3_32045 = std::floor(((a2_31892 - num(get(t_31890, NM(77), SITE(38667)))) / 6.0));
for (; less(({ Value t62945 = get(t_31890, NM(77), SITE(38668)); add(t62945, Value((n3_32045 * 6.0))); }), Value((b_31893 - 0.01)), 0); (n3_32045 = (n3_32045 + 1.0))) {
{
double s0_32046 = Jmax(a2_31892, num(({ Value t62946 = get(t_31890, NM(77), SITE(38669)); add(t62946, Value((n3_32045 * 6.0))); }))); double s1_32047 = Jmin(b_31893, num(add(({ Value t62947 = get(t_31890, NM(77), SITE(38670)); add(t62947, Value((n3_32045 * 6.0))); }), Value(6.0))));
if (((s1_32047 - s0_32046) < 0.05)) {
continue;
}
Value p_32048 = f3733(Value(s0_32046), C5_31895, sc_31887, out10_31889); Value q2_32049 = f3733(Value(s1_32047), C5_31895, sc_31887, out10_31889); double l0_32050 = f3737(Value(s0_32046), t_31890); double l1_32051 = f3737(Value(s1_32047), t_31890);
for (Walk t62948(listed({Value(function(w3751, "", 1, {}, 2)), Value(function(w3752, "", 1, {}, 2))})); t62948.next();) { Value f3_32054 = t62948.now();
{
for (Walk t62949(listed({listed({Value(U0_31923), Value(0.24), Value(U1_31924), Value(0.24), Value(0.5)}), listed({Value(U0_31923), Value(0.24), Value(U0_31923), Value(0.17), Value(0.74)}), listed({Value(U1_31924), Value(0.24), Value(U1_31924), Value(0.17), Value(0.4)})})); t62949.next();) { const Value t62950 = listOf(t62949.now()); Value u0_32055 = element(t62950, 0.0); Value d0_32056 = element(t62950, 1.0); Value u1_32057 = element(t62950, 2.0); Value d1_32058 = element(t62950, 3.0); Value k_32059 = element(t62950, 4.0);
{
Value c0_32060 = f3736(({ const Value t62951[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_32059) * l0_32050))}; call(G.dim4_3265, undefined, t62951, uint32_t(2)); }), tint4_31899); Value c1_32061 = f3736(({ const Value t62952[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_32059) * l1_32051))}; call(G.dim4_3265, undefined, t62952, uint32_t(2)); }), tint4_31899); Value A3_32062 = f3747(p_32048, ({ const Value t62953[] = {u0_32055}; call(f3_32054, undefined, t62953, uint32_t(1)); }), d0_32056, out10_31889); Value B12_32063 = f3747(q2_32049, ({ const Value t62954[] = {u0_32055}; call(f3_32054, undefined, t62954, uint32_t(1)); }), d0_32056, out10_31889); Value D9_32064 = f3747(q2_32049, ({ const Value t62955[] = {u1_32057}; call(f3_32054, undefined, t62955, uint32_t(1)); }), d1_32058, out10_31889); Value E2_32065 = f3747(p_32048, ({ const Value t62956[] = {u1_32057}; call(f3_32054, undefined, t62956, uint32_t(1)); }), d1_32058, out10_31889);
(void)({ const Value t62957 = L3_31888; ({ const Value t62958[] = {A3_32062, c0_32060, Value(18.0)}; invoke(t62957, NM(448), SITE(38671), t62958, uint32_t(3)); }); });
(void)({ const Value t62959 = L3_31888; ({ const Value t62960[] = {B12_32063, c1_32061, Value(18.0)}; invoke(t62959, NM(448), SITE(38672), t62960, uint32_t(3)); }); });
(void)({ const Value t62961 = L3_31888; ({ const Value t62962[] = {D9_32064, c1_32061, Value(18.0)}; invoke(t62961, NM(448), SITE(38673), t62962, uint32_t(3)); }); });
(void)({ const Value t62963 = L3_31888; ({ const Value t62964[] = {A3_32062, c0_32060, Value(18.0)}; invoke(t62963, NM(448), SITE(38674), t62964, uint32_t(3)); }); });
(void)({ const Value t62965 = L3_31888; ({ const Value t62966[] = {D9_32064, c1_32061, Value(18.0)}; invoke(t62965, NM(448), SITE(38675), t62966, uint32_t(3)); }); });
(void)({ const Value t62967 = L3_31888; ({ const Value t62968[] = {E2_32065, c0_32060, Value(18.0)}; invoke(t62967, NM(448), SITE(38676), t62968, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_32066 = std::ceil(((a2_31892 - num(get(t_31890, NM(77), SITE(38677)))) / 3.0));
for (; less(({ Value t62970 = get(t_31890, NM(77), SITE(38678)); add(t62970, Value((n3_32066 * 3.0))); }), Value((b_31893 - 0.2)), 0); (n3_32066 = (n3_32066 + 1.0))) {
{
Value s2_32067 = ({ Value t62971 = get(t_31890, NM(77), SITE(38679)); add(t62971, Value((n3_32066 * 3.0))); });
if (((n3_32066 < 1.0) || less(s2_32067, Value(a2_31892), 0))) {
continue;
}
Value p_32068 = f3733(s2_32067, C5_31895, sc_31887, out10_31889); Value q2_32069 = f3733(add(s2_32067, Value(0.07)), C5_31895, sc_31887, out10_31889); Value c2_32070 = f3736(({ const Value t62972[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f3737(s2_32067, t_31890))}; call(G.dim4_3265, undefined, t62972, uint32_t(2)); }), tint4_31899);
for (Walk t62973(listed({Value(function(w3753, "", 1, {}, 2)), Value(function(w3754, "", 1, {}, 2))})); t62973.next();) { Value f3_32073 = t62973.now();
{
for (Walk t62974(listed({Value((U0_31923 - 0.004)), Value((U1_31924 + 0.004))})); t62974.next();) { Value u_32074 = t62974.now();
(void)({ const Value t62975 = L3_31888; ({ const Value t62976[] = {f3747(p_32068, ({ const Value t62977[] = {u_32074}; call(f3_32073, undefined, t62977, uint32_t(1)); }), Value(0.0), out10_31889), f3747(p_32068, ({ const Value t62978[] = {add(u_32074, Value(0.004))}; call(f3_32073, undefined, t62978, uint32_t(1)); }), Value(0.0), out10_31889), f3747(p_32068, ({ const Value t62979[] = {add(u_32074, Value(0.004))}; call(f3_32073, undefined, t62979, uint32_t(1)); }), Value(0.26), out10_31889), f3747(p_32068, ({ const Value t62980[] = {u_32074}; call(f3_32073, undefined, t62980, uint32_t(1)); }), Value(0.26), out10_31889), c2_32070, Value(18.0)}; invoke(t62975, NM(1626), SITE(38680), t62976, uint32_t(6)); }); });
}
(void)({ const Value t62981 = L3_31888; ({ const Value t62982[] = {f3747(p_32068, ({ const Value t62983[] = {Value((U0_31923 - 0.004))}; call(f3_32073, undefined, t62983, uint32_t(1)); }), Value(0.26), out10_31889), f3747(p_32068, ({ const Value t62984[] = {Value((U1_31924 + 0.008))}; call(f3_32073, undefined, t62984, uint32_t(1)); }), Value(0.26), out10_31889), f3747(q2_32069, ({ const Value t62985[] = {Value((U1_31924 + 0.008))}; call(f3_32073, undefined, t62985, uint32_t(1)); }), Value(0.26), out10_31889), f3747(q2_32069, ({ const Value t62986[] = {Value((U0_31923 - 0.004))}; call(f3_32073, undefined, t62986, uint32_t(1)); }), Value(0.26), out10_31889), c2_32070, Value(18.0)}; invoke(t62981, NM(1626), SITE(38681), t62982, uint32_t(6)); }); });
}
}
if ((Jmod(n3_32066, 4.0) == 0.0)) {
{
Value g_32075 = f3736(({ const Value t62987[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f3737(s2_32067, t_31890))}; call(G.dim4_3265, undefined, t62987, uint32_t(2)); }), tint4_31899);
for (Walk t62988(rowsOf2_31921); t62988.next();) { Value r_32076 = t62988.now();
{
double e_32077 = (less(r_32076, Value(0.0), 0) ? 0.0 : 1.0); double u1_32078 = (std::acos(num(({ const Value t62989[] = {Value(({ double t62990 = (-num(r_32076)); (t62990 / f3746(p_32068)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t62989, uint32_t(3)); }))) / M_PI);
(void)({ Value t62991 = add(s2_32067, Value(0.8)); f3749(t62991, add(s2_32067, Value(0.87)), 0.06, g_32075, Value(0.0), (truthy(e_32077) ? u1_32078 : U1_31924), (truthy(e_32077) ? (1.0 - U1_31924) : u1_32078), 9.0, N8_31913, L3_31888, C5_31895, sc_31887, out10_31889); });
}
}
}
}
if ((Jmod(n3_32066, 16.0) == 7.0)) {
for (Walk t62992(listed({Value(function(w3755, "", 1, {}, 2)), Value(function(w3756, "", 1, {}, 2))})); t62992.next();) { Value f3_32081 = t62992.now();
{
Value z_32082 = f3733(add(s2_32067, Value(0.5)), C5_31895, sc_31887, out10_31889); Value c1_32083 = f3736(({ const Value t62993[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f3737(s2_32067, t_31890))}; call(G.dim4_3265, undefined, t62993, uint32_t(2)); }), tint4_31899); double u0_32084 = 0.225; double u1_32085 = 0.25;
(void)({ const Value t62994 = L3_31888; ({ const Value t62995[] = {f3747(p_32068, ({ const Value t62996[] = {Value(u0_32084)}; call(f3_32081, undefined, t62996, uint32_t(1)); }), Value(0.05), out10_31889), f3747(p_32068, ({ const Value t62997[] = {Value(u1_32085)}; call(f3_32081, undefined, t62997, uint32_t(1)); }), Value(0.05), out10_31889), f3747(p_32068, ({ const Value t62998[] = {Value(u1_32085)}; call(f3_32081, undefined, t62998, uint32_t(1)); }), Value(0.42), out10_31889), f3747(p_32068, ({ const Value t62999[] = {Value(u0_32084)}; call(f3_32081, undefined, t62999, uint32_t(1)); }), Value(0.42), out10_31889), ({ const Value t63000[] = {c1_32083, Value(0.8)}; call(G.dim4_3265, undefined, t63000, uint32_t(2)); }), Value(18.0)}; invoke(t62994, NM(1626), SITE(38682), t62995, uint32_t(6)); }); });
(void)({ const Value t63001 = L3_31888; ({ const Value t63002[] = {f3747(p_32068, ({ const Value t63003[] = {Value(u0_32084)}; call(f3_32081, undefined, t63003, uint32_t(1)); }), Value(0.42), out10_31889), f3747(p_32068, ({ const Value t63004[] = {Value(u1_32085)}; call(f3_32081, undefined, t63004, uint32_t(1)); }), Value(0.42), out10_31889), f3747(z_32082, ({ const Value t63005[] = {Value(u1_32085)}; call(f3_32081, undefined, t63005, uint32_t(1)); }), Value(0.42), out10_31889), f3747(z_32082, ({ const Value t63006[] = {Value(u0_32084)}; call(f3_32081, undefined, t63006, uint32_t(1)); }), Value(0.42), out10_31889), ({ const Value t63007[] = {c1_32083, Value(0.45)}; call(G.dim4_3265, undefined, t63007, uint32_t(2)); }), Value(18.0)}; invoke(t63001, NM(1626), SITE(38683), t63002, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_32086 = std::floor(((a2_31892 - num(get(t_31890, NM(77), SITE(38684)))) / 7.0));
for (; less(({ Value t63009 = get(t_31890, NM(77), SITE(38685)); add(t63009, Value((n3_32086 * 7.0))); }), Value((b_31893 - 4.0)), 0); (n3_32086 = (n3_32086 + 1.0))) {
{
Value s2_32087 = ({ Value t63010 = get(t_31890, NM(77), SITE(38686)); add(t63010, Value((n3_32086 * 7.0))); }); Value h1_32088 = ({ const Value t63011[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38687)))) | i32(0.0))), Value(1247.0), Value(n3_32086)}; call(G.hash_226, undefined, t63011, uint32_t(3)); }); Value h22_32089 = ({ const Value t63012[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38688)))) | i32(0.0))), Value(1248.0), Value(n3_32086)}; call(G.hash_226, undefined, t63012, uint32_t(3)); }); Value h32_32090 = ({ const Value t63013[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38689)))) | i32(0.0))), Value(1249.0), Value(n3_32086)}; call(G.hash_226, undefined, t63013, uint32_t(3)); });
if ((((n3_32086 < 1.0) || less(s2_32087, Value(a2_31892), 0)) || less(h1_32088, Value(0.5), 1))) {
continue;
}
double u0_32091 = (0.06 + (0.8 * num(h22_32089))); bool lime_32092 = less(h32_32090, Value(0.35), 0); double l_32093 = (0.95 * f3737(s2_32087, t_31890)); Value c2_32094 = ({ const Value t63014[] = {roof4_31912, Value(((lime_32092 ? 1.26 : 0.78) * l_32093))}; call(G.dim4_3265, undefined, t63014, uint32_t(2)); });
if (less(h1_32088, Value(0.13), 0)) {
(void)({ Value t63017 = ({ Value t63015 = add(s2_32087, Value(1.2)); add(t63015, Value((2.0 * num(h32_32090)))); }); f3749(s2_32087, t63017, 0.015, ({ const Value t63016[] = {roof4_31912, Value((0.84 * l_32093))}; call(G.dim4_3265, undefined, t63016, uint32_t(2)); }), Value(0.0), u0_32091, Jmin(0.95, (u0_32091 + 0.12)), MISSING, N8_31913, L3_31888, C5_31895, sc_31887, out10_31889); });
} else {
{
double w0_32095 = (0.25 + (1.1 * num(h32_32090))); bool up6_32096 = (u0_32091 < 0.5);
{ double k_32097 = 0.0;
for (; (k_32097 < 5.0); (k_32097 = (k_32097 + 1.0))) {
{
double y02_32098 = (up6_32096 ? (u0_32091 - (0.034 * k_32097)) : (u0_32091 + (0.034 * k_32097))); double y12_32099 = (up6_32096 ? (y02_32098 - 0.034) : (y02_32098 + 0.034));
if (((y12_32099 < 0.003) || (y12_32099 > 0.997))) {
break;
}
Value q0_32101 = f3733(Value(({ Value t63019 = add(s2_32087, Value(0.8)); (num(t63019) - f3757(k_32097, 1.0, w0_32095)); })), C5_31895, sc_31887, out10_31889); Value q1_32102 = f3733(({ Value t63020 = add(s2_32087, Value(0.8)); add(t63020, Value(f3757(k_32097, 1.0, w0_32095))); }), C5_31895, sc_31887, out10_31889); Value z0_32103 = f3733(Value(({ Value t63021 = add(s2_32087, Value(0.8)); (num(t63021) - f3757((k_32097 + 1.0), 1.0, w0_32095)); })), C5_31895, sc_31887, out10_31889); Value z1_32104 = f3733(({ Value t63022 = add(s2_32087, Value(0.8)); add(t63022, Value(f3757((k_32097 + 1.0), 1.0, w0_32095))); }), C5_31895, sc_31887, out10_31889); Value ca_32105 = ({ const Value t63023[] = {c2_32094, ({ const Value t63024[] = {roof4_31912, Value(l_32093)}; call(G.dim4_3265, undefined, t63024, uint32_t(2)); }), Value((k_32097 / 5.0))}; call(G.mixc7_3266, undefined, t63023, uint32_t(3)); }); Value cb_32106 = ({ const Value t63025[] = {c2_32094, ({ const Value t63026[] = {roof4_31912, Value(l_32093)}; call(G.dim4_3265, undefined, t63026, uint32_t(2)); }), Value(((k_32097 + 1.0) / 5.0))}; call(G.mixc7_3266, undefined, t63025, uint32_t(3)); }); Value A3_32107 = f3747(q0_32101, Value(y02_32098), Value(0.015), out10_31889); Value B12_32108 = f3747(q1_32102, Value(y02_32098), Value(0.015), out10_31889); Value D9_32109 = f3747(z1_32104, Value(y12_32099), Value(0.015), out10_31889); Value E2_32110 = f3747(z0_32103, Value(y12_32099), Value(0.015), out10_31889);
(void)({ const Value t63027 = L3_31888; ({ const Value t63028[] = {A3_32107, ca_32105, Value(18.0)}; invoke(t63027, NM(448), SITE(38690), t63028, uint32_t(3)); }); });
(void)({ const Value t63029 = L3_31888; ({ const Value t63030[] = {B12_32108, ca_32105, Value(18.0)}; invoke(t63029, NM(448), SITE(38691), t63030, uint32_t(3)); }); });
(void)({ const Value t63031 = L3_31888; ({ const Value t63032[] = {D9_32109, cb_32106, Value(18.0)}; invoke(t63031, NM(448), SITE(38692), t63032, uint32_t(3)); }); });
(void)({ const Value t63033 = L3_31888; ({ const Value t63034[] = {A3_32107, ca_32105, Value(18.0)}; invoke(t63033, NM(448), SITE(38693), t63034, uint32_t(3)); }); });
(void)({ const Value t63035 = L3_31888; ({ const Value t63036[] = {D9_32109, cb_32106, Value(18.0)}; invoke(t63035, NM(448), SITE(38694), t63036, uint32_t(3)); }); });
(void)({ const Value t63037 = L3_31888; ({ const Value t63038[] = {E2_32110, cb_32106, Value(18.0)}; invoke(t63037, NM(448), SITE(38695), t63038, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_32113 = std::ceil(({ double t63040 = (a2_31892 - num(get(t_31890, NM(77), SITE(38696)))); (t63040 / num(get(K_31894, NM(293), SITE(38697)))); }));
for (; less(({ Value t63042 = get(t_31890, NM(77), SITE(38698)); add(t63042, Value(({ double t63041 = n3_32113; (t63041 * num(get(K_31894, NM(293), SITE(38699)))); }))); }), Value((b_31893 - 0.2)), 0); (n3_32113 = (n3_32113 + 1.0))) {
{
Value s2_32114 = ({ Value t63044 = get(t_31890, NM(77), SITE(38700)); add(t63044, Value(({ double t63043 = n3_32113; (t63043 * num(get(K_31894, NM(293), SITE(38701)))); }))); });
if (((n3_32113 < 1.0) || less(s2_32114, Value(a2_31892), 0))) {
continue;
}
Value c2_32115 = f3736(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_31899);
(void)f3749(s2_32114, add(s2_32114, Value(0.11)), 0.03, c2_32115, c2_32115, MISSING, MISSING, MISSING, N8_31913, L3_31888, C5_31895, sc_31887, out10_31889);
(void)({ Value t63047 = add(s2_32114, Value(0.11)); Value t63048 = add(s2_32114, Value(0.17)); Value t63049 = ({ const Value t63045[] = {roof4_31912, Value((1.25 * f3737(s2_32114, t_31890)))}; call(G.dim4_3265, undefined, t63045, uint32_t(2)); }); f3749(t63047, t63048, 0.03, t63049, ({ const Value t63046[] = {roof4_31912, Value((1.25 * f3737(s2_32114, t_31890)))}; call(G.dim4_3265, undefined, t63046, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_31913, L3_31888, C5_31895, sc_31887, out10_31889); });
for (Walk t63050(listed({Value((-1.0)), Value(1.0)})); t63050.next();) { Value e_32116 = t63050.now();
{
if (truthy(({ const Value t63051 = holes2_31905; ({ const Value t63052[] = {Value(function(w3758, "", 1, {e_32116, s2_32114}, 2))}; invoke(t63051, NM(55), SITE(38702), t63052, uint32_t(1)); }); }))) {
continue;
}
(void)f3743(e_32116, s2_32114, add(s2_32114, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_32115, c2_32115, MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894);
Value r_32117 = ({ const Value t63053[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38703)))) | i32(0.0))), add(Value(1243.0), e_32116), Value(n3_32113)}; call(G.hash_226, undefined, t63053, uint32_t(3)); });
if ((less(r_32117, Value(0.34), 0) && less(add(s2_32114, Value(1.3)), Value(b_31893), 0))) {
{
Value f3_32119 = ({ const Value t63054[] = {coat3_31910, Value(0.56)}; call(G.dim4_3265, undefined, t63054, uint32_t(2)); }); double wd_32120 = (0.3 + (1.7 * num(r_32117)));
(void)({ Value t63056 = add(s2_32114, Value(0.11)); Value t63057 = add(add(s2_32114, Value(0.11)), Value((wd_32120 * 0.5))); double t63058 = (1.1 + (2.0 * num(r_32117))); double t63059 = (G.PANEL3_3270 - 0.05); f3743(e_32116, t63056, t63057, Value(t63058), Value(t63059), 0.02, 0.02, f3_32119, ({ const Value t63055[] = {coat3_31910, Value(0.8)}; call(G.dim4_3265, undefined, t63055, uint32_t(2)); }), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
} else {
if (((less(r_32117, Value(0.86), 1) && !truthy(get(K_31894, NM(65), SITE(38704)))) && less(add(s2_32114, Value(4.0)), Value(b_31893), 0))) {
{
Value c1_32121 = ({ const Value t63060[] = {coat3_31910, Value((1.07 * f3737(add(s2_32114, Value(2.0)), t_31890)))}; call(G.dim4_3265, undefined, t63060, uint32_t(2)); });
(void)({ Value t63061 = add(s2_32114, Value(1.0)); f3743(e_32116, t63061, add(s2_32114, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_32121, c1_32121, 18.0, 1.0, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
}
}
}
}
} }
if (truthy(get(K_31894, NM(1652), SITE(38705)))) {
{ double n3_32122 = std::ceil(({ double t63063 = (a2_31892 - num(get(t_31890, NM(77), SITE(38706)))); (t63063 / num(get(K_31894, NM(1652), SITE(38707)))); }));
for (; less(({ Value t63065 = get(t_31890, NM(77), SITE(38708)); add(t63065, Value(({ double t63064 = n3_32122; (t63064 * num(get(K_31894, NM(1652), SITE(38709)))); }))); }), Value((b_31893 - 0.1)), 0); (n3_32122 = (n3_32122 + 1.0))) {
{
Value s2_32123 = ({ Value t63067 = get(t_31890, NM(77), SITE(38710)); add(t63067, Value(({ double t63066 = n3_32122; (t63066 * num(get(K_31894, NM(1652), SITE(38711)))); }))); });
for (Walk t63068(listed({Value((-1.0)), Value(1.0)})); t63068.next();) { Value e_32124 = t63068.now();
if (!truthy(({ const Value t63069 = holes2_31905; ({ const Value t63070[] = {Value(function(w3759, "", 1, {e_32124, s2_32123}, 2))}; invoke(t63069, NM(55), SITE(38712), t63070, uint32_t(1)); }); }))) {
{
Value c2_32126 = ({ const Value t63071[] = {coat3_31910, Value((0.74 * f3737(s2_32123, t_31890)))}; call(G.dim4_3265, undefined, t63071, uint32_t(2)); });
(void)({ Value t63072 = add(s2_32123, Value(0.06)); double t63073 = (G.FOOT_3271 + 0.16); f3743(e_32124, s2_32123, t63072, Value(t63073), Value((G.PANEL3_3270 - 0.04)), 0.02, 0.02, c2_32126, c2_32126, MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
}
}
} }
}
if (truthy(({ const Value t63076 = get(K_31894, NM(30), SITE(38713)); !truthy(t63076) ? t63076 : Value(less(get(({ const Value t63074 = w_31891; ({ const Value t63075[] = {Value(a2_31892)}; invoke(t63074, NM(116), SITE(38714), t63075, uint32_t(1)); }); }), NM(505), SITE(38715)), Value(0.5), 1)); }))) {
{ double n3_32127 = std::ceil(((a2_31892 - num(get(t_31890, NM(77), SITE(38716)))) / 6.0));
for (; ; (n3_32127 = (n3_32127 + 1.0))) {
{
Value s2_32128 = ({ Value t63078 = get(t_31890, NM(77), SITE(38717)); add(t63078, Value((n3_32127 * 6.0))); });
if (less(s2_32128, Value((b_31893 - 0.1)), 3)) {
break;
}
double s1_32129 = Jmin(b_31893, num(add(s2_32128, Value(5.94)))); Value p_32130 = f3733(s2_32128, C5_31895, sc_31887, out10_31889); Value q2_32131 = f3733(Value(s1_32129), C5_31895, sc_31887, out10_31889); double k0_32133 = f3737(s2_32128, t_31890); double k1_32134 = f3737(Value(s1_32129), t_31890);
for (Walk t63079(listed({Value((-1.0)), Value(1.0)})); t63079.next();) { Value e_32137 = t63079.now();
for (Walk t63080(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t63080.next();) { const Value t63081 = listOf(t63080.now()); Value o0_32138 = element(t63081, 0.0); Value h0_32139 = element(t63081, 1.0); Value o1_32140 = element(t63081, 2.0); Value h1_32141 = element(t63081, 3.0); Value c2_32142 = element(t63081, 4.0);
{
Value A3_32143 = f3734(p_32130, Value(({ double t63082 = f3760(p_32130, w_31891); (t63082 + (num(e_32137) * num(o0_32138))); })), h0_32139, out10_31889); Value B12_32144 = f3734(q2_32131, Value(({ double t63083 = f3760(q2_32131, w_31891); (t63083 + (num(e_32137) * num(o0_32138))); })), h0_32139, out10_31889); Value D9_32145 = f3734(q2_32131, Value(({ double t63084 = f3760(q2_32131, w_31891); (t63084 + (num(e_32137) * num(o1_32140))); })), h1_32141, out10_31889); Value E2_32146 = f3734(p_32130, Value(({ double t63085 = f3760(p_32130, w_31891); (t63085 + (num(e_32137) * num(o1_32140))); })), h1_32141, out10_31889); Value c0_32147 = f3736(({ const Value t63086[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_32142) * k0_32133) * 0.62))}; call(G.dim4_3265, undefined, t63086, uint32_t(2)); }), tint4_31899); Value c1_32148 = f3736(({ const Value t63087[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_32142) * k1_32134) * 0.62))}; call(G.dim4_3265, undefined, t63087, uint32_t(2)); }), tint4_31899);
(void)({ const Value t63088 = L3_31888; ({ const Value t63089[] = {A3_32143, c0_32147, Value(18.0)}; invoke(t63088, NM(448), SITE(38718), t63089, uint32_t(3)); }); });
(void)({ const Value t63090 = L3_31888; ({ const Value t63091[] = {B12_32144, c1_32148, Value(18.0)}; invoke(t63090, NM(448), SITE(38719), t63091, uint32_t(3)); }); });
(void)({ const Value t63092 = L3_31888; ({ const Value t63093[] = {D9_32145, c1_32148, Value(18.0)}; invoke(t63092, NM(448), SITE(38720), t63093, uint32_t(3)); }); });
(void)({ const Value t63094 = L3_31888; ({ const Value t63095[] = {A3_32143, c0_32147, Value(18.0)}; invoke(t63094, NM(448), SITE(38721), t63095, uint32_t(3)); }); });
(void)({ const Value t63096 = L3_31888; ({ const Value t63097[] = {D9_32145, c1_32148, Value(18.0)}; invoke(t63096, NM(448), SITE(38722), t63097, uint32_t(3)); }); });
(void)({ const Value t63098 = L3_31888; ({ const Value t63099[] = {E2_32146, c0_32147, Value(18.0)}; invoke(t63098, NM(448), SITE(38723), t63099, uint32_t(3)); }); });
}
}
}
(void)({ const Value t63100 = L3_31888; ({ const Value t63101[] = {f3734(p_32130, Value((f3760(p_32130, w_31891) - 0.1)), Value(0.84), out10_31889), f3734(p_32130, Value((f3760(p_32130, w_31891) + 0.1)), Value(0.84), out10_31889), f3734(q2_32131, Value((f3760(q2_32131, w_31891) + 0.1)), Value(0.84), out10_31889), f3734(q2_32131, Value((f3760(q2_32131, w_31891) - 0.1)), Value(0.84), out10_31889), f3736(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_31899), Value(18.0)}; invoke(t63100, NM(1626), SITE(38724), t63101, uint32_t(6)); }); });
for (Walk t63102(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t63102.next();) { const Value t63103 = listOf(t63102.now()); Value h0_32149 = element(t63103, 0.0); Value h1_32150 = element(t63103, 1.0); Value k_32151 = element(t63103, 2.0);
(void)({ const Value t63104 = L3_31888; ({ const Value t63105[] = {f3734(p_32130, Value((f3760(p_32130, w_31891) - num(k_32151))), h0_32149, out10_31889), f3734(p_32130, add(Value(f3760(p_32130, w_31891)), k_32151), h0_32149, out10_31889), f3734(p_32130, ({ double t63106 = f3760(p_32130, w_31891); add(Value(t63106), (truthy(h0_32149) ? k_32151 : Value(0.16))); }), h1_32150, out10_31889), f3734(p_32130, Value(({ double t63107 = f3760(p_32130, w_31891); (t63107 - num((truthy(h0_32149) ? k_32151 : Value(0.16)))); })), h1_32150, out10_31889), f3736(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_31899), Value(18.0)}; invoke(t63104, NM(1626), SITE(38725), t63105, uint32_t(6)); }); });
}
if ((Jmod(n3_32127, 4.0) == 0.0)) {
(void)({ const Value t63108 = L3_31888; ({ const Value t63109[] = {f3734(p_32130, Value((f3760(p_32130, w_31891) - 0.07)), Value(0.86), out10_31889), f3734(p_32130, Value((f3760(p_32130, w_31891) + 0.07)), Value(0.86), out10_31889), f3734(p_32130, Value((f3760(p_32130, w_31891) + 0.07)), Value(0.98), out10_31889), f3734(p_32130, Value((f3760(p_32130, w_31891) - 0.07)), Value(0.98), out10_31889), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t63108, NM(1626), SITE(38726), t63109, uint32_t(6)); }); });
}
}
} }
}
Value rows3_31926 = (truthy(get(K_31894, NM(30), SITE(38727))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_32153 = std::ceil(({ double t63111 = (a2_31892 - num(get(t_31890, NM(77), SITE(38728)))); (t63111 / G.LAMPS2_299); }));
for (; less(({ Value t63113 = get(t_31890, NM(77), SITE(38729)); add(t63113, Value(({ double t63112 = n3_32153; (t63112 * G.LAMPS2_299); }))); }), Value((b_31893 - 1.7)), 0); (n3_32153 = (n3_32153 + 1.0))) {
{
Value s2_32154 = ({ Value t63115 = get(t_31890, NM(77), SITE(38730)); add(t63115, Value(({ double t63114 = n3_32153; (t63114 * G.LAMPS2_299); }))); });
if (less(s2_32154, add(get(t_31890, NM(77), SITE(38731)), Value(2.0)), 0)) {
continue;
}
Value p_32155 = f3733(s2_32154, C5_31895, sc_31887, out10_31889); Value q2_32156 = f3733(add(s2_32154, Value(1.7)), C5_31895, sc_31887, out10_31889); Value g_32157 = ({ const Value t63116[] = {get(K_31894, NM(271), SITE(38732)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc7_3266, undefined, t63116, uint32_t(3)); });
for (Walk t63117(rows3_31926); t63117.next();) { Value r_32158 = t63117.now();
{
Value o_32159 = add(Value(f3761(p_32155)), r_32158); Value o1_32160 = add(Value(f3761(q2_32156)), r_32158);
(void)({ const Value t63118 = L3_31888; ({ const Value t63119[] = {({ double t63120 = (num(o_32159) - 0.24); f3734(p_32155, Value(t63120), Value((G.ROOF5_3269 - 0.1)), out10_31889); }), ({ Value t63121 = add(o_32159, Value(0.24)); f3734(p_32155, t63121, Value((G.ROOF5_3269 - 0.1)), out10_31889); }), ({ Value t63122 = add(o1_32160, Value(0.24)); f3734(q2_32156, t63122, Value((G.ROOF5_3269 - 0.1)), out10_31889); }), ({ double t63123 = (num(o1_32160) - 0.24); f3734(q2_32156, Value(t63123), Value((G.ROOF5_3269 - 0.1)), out10_31889); }), g_32157, Value(2.0)}; invoke(t63118, NM(1626), SITE(38733), t63119, uint32_t(6)); }); });
(void)({ const Value t63124 = L3_31888; ({ const Value t63125[] = {({ double t63126 = (num(o_32159) - 0.24); f3734(p_32155, Value(t63126), Value((G.ROOF5_3269 - 0.1)), out10_31889); }), ({ Value t63127 = add(o_32159, Value(0.24)); f3734(p_32155, t63127, Value((G.ROOF5_3269 - 0.1)), out10_31889); }), ({ Value t63128 = add(o_32159, Value(0.24)); f3734(p_32155, t63128, Value((G.ROOF5_3269 + 0.1)), out10_31889); }), ({ double t63129 = (num(o_32159) - 0.24); f3734(p_32155, Value(t63129), Value((G.ROOF5_3269 + 0.1)), out10_31889); }), ({ const Value t63130[] = {g_32157, Value(0.6)}; call(G.dim4_3265, undefined, t63130, uint32_t(2)); }), Value(2.0)}; invoke(t63124, NM(1626), SITE(38734), t63125, uint32_t(6)); }); });
(void)({ const Value t63131 = get(out10_31889, NM(258), SITE(38735)); ({ const Value t63132[] = {made(SHAPE(576), {f3734(p_32155, o_32159, Value((G.ROOF5_3269 - 0.1)), out10_31889), Value(2.6), ({ const Value t63133 = get(K_31894, NM(271), SITE(38736)); ({ const Value t63134[] = {Value(function(w3762, "", 1, {}, 2))}; invoke(t63133, NM(16), SITE(38737), t63134, uint32_t(1)); }); }), Value((truthy(get(K_31894, NM(30), SITE(38738))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t63131, NM(2), SITE(38739), t63132, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K_31894, NM(1453), SITE(38740)))) {
{ double n3_32162 = std::ceil(({ double t63136 = (a2_31892 - num(get(t_31890, NM(77), SITE(38741)))); (t63136 / num(get(K_31894, NM(1453), SITE(38742)))); }));
for (; less(({ Value t63138 = get(t_31890, NM(77), SITE(38743)); add(t63138, Value(({ double t63137 = n3_32162; (t63137 * num(get(K_31894, NM(1453), SITE(38744)))); }))); }), Value((b_31893 - 0.3)), 0); (n3_32162 = (n3_32162 + 1.0))) {
{
Value s2_32163 = ({ Value t63140 = get(t_31890, NM(77), SITE(38745)); add(t63140, Value(({ double t63139 = n3_32162; (t63139 * num(get(K_31894, NM(1453), SITE(38746)))); }))); });
if ((n3_32162 < 1.0)) {
continue;
}
for (Walk t63141(listed({Value((-1.0)), Value(1.0)})); t63141.next();) { Value e_32164 = t63141.now();
{
Value p_32165 = f3733(s2_32163, C5_31895, sc_31887, out10_31889);
(void)({ Value t63142 = add(s2_32163, Value(0.22)); double t63143 = (G.KERB3_3272 - 0.02); double t63144 = (G.KERB3_3272 - 0.02); Value t63145 = listed({Value(255.0), Value(236.0), Value(190.0)}); f3743(e_32164, s2_32163, t63142, Value(0.2), Value(0.32), t63143, t63144, t63145, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
double o_32166 = ({ Value t63146 = f3735(p_32165, e_32164); (num(t63146) - (num(e_32164) * (G.KERB3_3272 - 0.01))); });
(void)({ const Value t63147 = L3_31888; ({ const Value t63148[] = {f3734(p_32165, Value((o_32166 - 0.07)), Value(0.19), out10_31889), f3734(p_32165, Value((o_32166 + 0.07)), Value(0.19), out10_31889), f3734(p_32165, Value((o_32166 + 0.07)), Value(0.33), out10_31889), f3734(p_32165, Value((o_32166 - 0.07)), Value(0.33), out10_31889), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t63147, NM(1626), SITE(38747), t63148, uint32_t(6)); }); });
(void)({ const Value t63149 = get(out10_31889, NM(258), SITE(38748)); ({ const Value t63150[] = {made(SHAPE(576), {f3734(p_32165, Value(o_32166), Value(0.27), out10_31889), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t63149, NM(2), SITE(38749), t63150, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K_31894, NM(573), SITE(38750)))) {
{ double n3_32170 = std::ceil((({ double t63152 = (a2_31892 - num(get(t_31890, NM(77), SITE(38751)))); (t63152 / num(get(K_31894, NM(573), SITE(38752)))); }) - 0.5));
for (; less(({ Value t63154 = get(t_31890, NM(77), SITE(38753)); add(t63154, Value(({ double t63153 = (n3_32170 + 0.5); (t63153 * num(get(K_31894, NM(573), SITE(38754)))); }))); }), Value((b_31893 - 0.8)), 0); (n3_32170 = (n3_32170 + 1.0))) {
{
Value s2_32171 = ({ Value t63156 = get(t_31890, NM(77), SITE(38755)); add(t63156, Value(({ double t63155 = (n3_32170 + 0.5); (t63155 * num(get(K_31894, NM(573), SITE(38756)))); }))); });
if (less(s2_32171, Value(a2_31892), 0)) {
continue;
}
for (Walk t63157(listed({Value((-1.0)), Value(1.0)})); t63157.next();) { Value e_32172 = t63157.now();
if (f3763(e_32172, s2_32171, list5_31904)) {
{
(void)({ double t63160 = (num(s2_32171) - 0.34); Value t63161 = add(s2_32171, Value(0.34)); Value t63162 = ({ const Value t63158[] = {G.GREEN4_3267, Value(0.8)}; call(G.dim4_3265, undefined, t63158, uint32_t(2)); }); f3743(e_32172, Value(t63160), t63161, Value(1.02), Value(1.36), 0.04, 0.04, t63162, ({ const Value t63159[] = {G.GREEN4_3267, Value(0.8)}; call(G.dim4_3265, undefined, t63159, uint32_t(2)); }), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t63165 = (num(s2_32171) - 0.24); Value t63166 = add(s2_32171, Value(0.02)); Value t63167 = ({ const Value t63163[] = {G.WHITE25_3268, Value(0.7)}; call(G.dim4_3265, undefined, t63163, uint32_t(2)); }); f3743(e_32172, Value(t63165), t63166, Value(1.1), Value(1.28), 0.05, 0.05, t63167, ({ const Value t63164[] = {G.WHITE25_3268, Value(0.7)}; call(G.dim4_3265, undefined, t63164, uint32_t(2)); }), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ Value t63170 = add(s2_32171, Value(0.1)); Value t63171 = add(s2_32171, Value(0.26)); Value t63172 = ({ const Value t63168[] = {G.WHITE25_3268, Value(0.7)}; call(G.dim4_3265, undefined, t63168, uint32_t(2)); }); f3743(e_32172, t63170, t63171, Value(1.16), Value(1.22), 0.05, 0.05, t63172, ({ const Value t63169[] = {G.WHITE25_3268, Value(0.7)}; call(G.dim4_3265, undefined, t63169, uint32_t(2)); }), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
}
}
} }
}

for (Walk t63173(list5_31904); t63173.next();) { Value q2_32205 = t63173.now();
{
if ((((less(get(q2_32205, NM(83), SITE(38757)), Value(a2_31892), 0) || less(get(q2_32205, NM(83), SITE(38758)), Value(b_31893), 3)) || ({ double t63174 = (num(get(q2_32205, NM(83), SITE(38759))) - 2.0); less(Value(t63174), get(t_31890, NM(77), SITE(38760)), 0); })) || ({ Value t63175 = add(get(q2_32205, NM(83), SITE(38761)), Value(2.0)); less(t63175, get(t_31890, NM(75), SITE(38762)), 1); }))) {
continue;
}
Value e_32206 = get(q2_32205, NM(84), SITE(38763)); Value N9_32207 = ({ const Value t63176[] = {q2_32205}; call(G.niche_300, undefined, t63176, uint32_t(1)); }); Value p_32208 = f3733(get(q2_32205, NM(83), SITE(38764)), C5_31895, sc_31887, out10_31889);
if (truthy(N9_32207)) {
{
double x02_32209 = ({ Value t63177 = get(q2_32205, NM(83), SITE(38765)); (num(t63177) - num(get(N9_32207, NM(345), SITE(38766)))); }); Value x12_32210 = ({ Value t63178 = get(q2_32205, NM(83), SITE(38767)); add(t63178, get(N9_32207, NM(345), SITE(38768))); }); double D9_32211 = (-num(get(N9_32207, NM(127), SITE(38769)))); bool green4_32212 = equal(get(q2_32205, NM(85), SITE(38770)), TX(49)); Value back5_32213 = (green4_32212 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__32214 = ({ const Value t63179[] = {back5_32213, Value(0.7)}; call(G.dim4_3265, undefined, t63179, uint32_t(2)); }); Value p0_32215 = f3733(Value(x02_32209), C5_31895, sc_31887, out10_31889); Value p1_32216 = f3733(x12_32210, C5_31895, sc_31887, out10_31889);
(void)f3743(e_32206, Value(x02_32209), x12_32210, Value(0.0), get(N9_32207, NM(428), SITE(38771)), D9_32211, D9_32211, back5_32213, back5_32213, 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894);
(void)({ Value t63182 = get(N9_32207, NM(428), SITE(38772)); Value t63183 = get(N9_32207, NM(428), SITE(38773)); Value t63184 = ({ const Value t63180[] = {back5_32213, Value(1.12)}; call(G.dim4_3265, undefined, t63180, uint32_t(2)); }); f3743(e_32206, Value(x02_32209), x12_32210, t63182, t63183, D9_32211, 0.0, t63184, ({ const Value t63181[] = {back5_32213, Value(1.12)}; call(G.dim4_3265, undefined, t63181, uint32_t(2)); }), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ Value t63187 = ({ const Value t63185[] = {back5_32213, Value(0.45)}; call(G.dim4_3265, undefined, t63185, uint32_t(2)); }); f3743(e_32206, Value(x02_32209), x12_32210, Value(0.17), Value(0.17), 0.0, D9_32211, t63187, ({ const Value t63186[] = {back5_32213, Value(0.45)}; call(G.dim4_3265, undefined, t63186, uint32_t(2)); }), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
for (Walk t63188(listed({listed({p0_32215, Value(0.62)}), listed({p1_32216, Value(0.84)})})); t63188.next();) { const Value t63189 = listOf(t63188.now()); Value f3_32218 = element(t63189, 0.0); Value k_32219 = element(t63189, 1.0);
(void)({ const Value t63190 = L3_31888; ({ const Value t63191[] = {f3734(f3_32218, f3735(f3_32218, e_32206), Value(0.0), out10_31889), f3734(f3_32218, ({ Value t63192 = f3735(f3_32218, e_32206); add(t63192, Value((num(e_32206) * num(get(N9_32207, NM(127), SITE(38774)))))); }), Value(0.0), out10_31889), ({ Value t63194 = ({ Value t63193 = f3735(f3_32218, e_32206); add(t63193, Value((num(e_32206) * num(get(N9_32207, NM(127), SITE(38775)))))); }); f3734(f3_32218, t63194, get(N9_32207, NM(428), SITE(38776)), out10_31889); }), ({ Value t63195 = f3735(f3_32218, e_32206); f3734(f3_32218, t63195, get(N9_32207, NM(428), SITE(38777)), out10_31889); }), ({ const Value t63196[] = {side__32214, Value((num(k_32219) / 0.7))}; call(G.dim4_3265, undefined, t63196, uint32_t(2)); }), Value(2.0)}; invoke(t63190, NM(1626), SITE(38778), t63191, uint32_t(6)); }); });
}
Value rim4_32217 = (green4_32212 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f3743(e_32206, Value((x02_32209 - 0.1)), Value(x02_32209), Value(0.17), add(get(N9_32207, NM(428), SITE(38779)), Value(0.1)), 0.04, 0.04, rim4_32217, rim4_32217, 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894);
(void)({ Value t63197 = add(x12_32210, Value(0.1)); f3743(e_32206, x12_32210, t63197, Value(0.17), add(get(N9_32207, NM(428), SITE(38780)), Value(0.1)), 0.04, 0.04, rim4_32217, rim4_32217, 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ Value t63198 = add(x12_32210, Value(0.1)); Value t63199 = get(N9_32207, NM(428), SITE(38781)); f3743(e_32206, Value((x02_32209 - 0.1)), t63198, t63199, add(get(N9_32207, NM(428), SITE(38782)), Value(0.1)), 0.04, 0.04, rim4_32217, rim4_32217, 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
if (green4_32212) {
{
(void)({ double t63200 = (num(get(q2_32205, NM(83), SITE(38783))) - 0.62); Value t63201 = add(get(q2_32205, NM(83), SITE(38784)), Value(0.62)); Value t63202 = listed({Value(206.0), Value(214.0), Value(206.0)}); f3743(e_32206, Value(t63200), t63201, Value(0.17), Value(2.2), (D9_32211 + 0.04), (D9_32211 + 0.04), t63202, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t63203 = (num(get(q2_32205, NM(83), SITE(38785))) - 0.52); Value t63204 = add(get(q2_32205, NM(83), SITE(38786)), Value(0.52)); Value t63205 = listed({Value(34.0), Value(118.0), Value(72.0)}); f3743(e_32206, Value(t63203), t63204, Value(0.2), Value(2.1), (D9_32211 + 0.06), (D9_32211 + 0.06), t63205, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t63206 = (num(get(q2_32205, NM(83), SITE(38787))) - 0.4); Value t63207 = add(get(q2_32205, NM(83), SITE(38788)), Value(0.4)); Value t63208 = listed({Value(214.0), Value(216.0), Value(210.0)}); f3743(e_32206, Value(t63206), t63207, Value(1.02), Value(1.1), (D9_32211 + 0.1), (D9_32211 + 0.1), t63208, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
} else {
{
(void)({ double t63209 = (num(get(q2_32205, NM(83), SITE(38789))) - 0.95); double t63210 = (num(get(q2_32205, NM(83), SITE(38790))) - 0.05); Value t63211 = get(K_31894, NM(1451), SITE(38791)); f3743(e_32206, Value(t63209), Value(t63210), Value(0.9), Value(1.95), (D9_32211 + 0.16), (D9_32211 + 0.16), t63211, get(K_31894, NM(1451), SITE(38792)), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t63212 = (num(get(q2_32205, NM(83), SITE(38793))) - 0.72); double t63213 = (num(get(q2_32205, NM(83), SITE(38794))) - 0.28); Value t63214 = listed({Value(36.0), Value(38.0), Value(40.0)}); f3743(e_32206, Value(t63212), Value(t63213), Value(1.25), Value(1.72), (D9_32211 + 0.18), (D9_32211 + 0.18), t63214, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
for (Walk t63215(listed({Value(0.35), Value(0.75)})); t63215.next();) { Value o_32220 = t63215.now();
(void)({ double t63216 = (num(add(get(q2_32205, NM(83), SITE(38795)), o_32220)) - 0.1); Value t63217 = add(add(get(q2_32205, NM(83), SITE(38796)), o_32220), Value(0.1)); Value t63218 = listed({Value(204.0), Value(42.0), Value(32.0)}); f3743(e_32206, Value(t63216), t63217, Value(0.55), Value(1.2), (D9_32211 + 0.16), (D9_32211 + 0.16), t63218, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
}
(void)({ Value t63219 = (green4_32212 ? get(K_31894, NM(379), SITE(38797)) : get(K_31894, NM(1452), SITE(38798))); Value t63220 = (green4_32212 ? G.GREEN4_3267 : listed({Value(232.0), Value(120.0), Value(34.0)})); f3765(q2_32205, 2.66, (green4_32212 ? 0.62 : 0.5), t63219, t63220, G.WHITE25_3268, L3_31888, C5_31895, sc_31887, out10_31889); });
(void)({ const Value t63221 = get(out10_31889, NM(258), SITE(38799)); ({ const Value t63222[] = {made(SHAPE(576), {f3734(p_32208, Value(({ Value t63223 = f3735(p_32208, e_32206); (num(t63223) - (num(e_32206) * 0.35)); })), Value(2.5), out10_31889), Value((green4_32212 ? 2.4 : 1.9)), (green4_32212 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t63221, NM(2), SITE(38800), t63222, uint32_t(1)); }); });
}
} else {
{
(void)({ double t63224 = (num(get(q2_32205, NM(83), SITE(38801))) - 0.5); Value t63225 = add(get(q2_32205, NM(83), SITE(38802)), Value(0.5)); Value t63226 = f3736(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_31899); f3743(e_32206, Value(t63224), t63225, Value(0.75), Value(1.75), 0.14, 0.14, t63226, f3736(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t63227 = (num(get(q2_32205, NM(83), SITE(38803))) - 0.4); Value t63228 = add(get(q2_32205, NM(83), SITE(38804)), Value(0.4)); Value t63229 = listed({Value(226.0), Value(224.0), Value(214.0)}); f3743(e_32206, Value(t63227), t63228, Value(1.22), Value(1.32), 0.16, 0.16, t63229, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
for (Walk t63230(listed({f3733(Value((num(get(q2_32205, NM(83), SITE(38805))) - 0.5)), C5_31895, sc_31887, out10_31889), f3733(add(get(q2_32205, NM(83), SITE(38806)), Value(0.5)), C5_31895, sc_31887, out10_31889)})); t63230.next();) { Value f3_32221 = t63230.now();
(void)({ const Value t63231 = L3_31888; ({ const Value t63232[] = {f3734(f3_32221, f3735(f3_32221, e_32206), Value(0.75), out10_31889), f3734(f3_32221, Value(({ Value t63233 = f3735(f3_32221, e_32206); (num(t63233) - (num(e_32206) * 0.14)); })), Value(0.75), out10_31889), f3734(f3_32221, Value(({ Value t63234 = f3735(f3_32221, e_32206); (num(t63234) - (num(e_32206) * 0.14)); })), Value(1.75), out10_31889), f3734(f3_32221, f3735(f3_32221, e_32206), Value(1.75), out10_31889), f3736(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_31899), Value(18.0)}; invoke(t63231, NM(1626), SITE(38807), t63232, uint32_t(6)); }); });
}
if (truthy(get(K_31894, NM(257), SITE(38808)))) {
{
(void)({ double t63235 = (num(get(q2_32205, NM(83), SITE(38809))) - 0.09); Value t63236 = add(get(q2_32205, NM(83), SITE(38810)), Value(0.09)); Value t63237 = listed({Value(255.0), Value(74.0), Value(56.0)}); f3743(e_32206, Value(t63235), t63236, Value(1.86), Value(2.04), 0.2, 0.2, t63237, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
Value f3_32222 = f3733(Value((num(get(q2_32205, NM(83), SITE(38811))) - 0.1)), C5_31895, sc_31887, out10_31889); double o_32223 = ({ Value t63238 = f3735(f3_32222, e_32206); (num(t63238) - (num(e_32206) * 0.12)); });
(void)({ const Value t63239 = L3_31888; ({ const Value t63240[] = {f3734(f3_32222, Value((o_32223 - 0.09)), Value(1.86), out10_31889), f3734(f3_32222, Value((o_32223 + 0.09)), Value(1.86), out10_31889), f3734(f3_32222, Value((o_32223 + 0.09)), Value(2.04), out10_31889), f3734(f3_32222, Value((o_32223 - 0.09)), Value(2.04), out10_31889), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t63239, NM(1626), SITE(38812), t63240, uint32_t(6)); }); });
(void)({ const Value t63241 = get(out10_31889, NM(258), SITE(38813)); ({ const Value t63242[] = {made(SHAPE(576), {f3734(p_32208, Value(({ Value t63243 = f3735(p_32208, e_32206); (num(t63243) - (num(e_32206) * 0.22)); })), Value(1.95), out10_31889), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t63241, NM(2), SITE(38814), t63242, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K_31894, NM(1454), SITE(38815)))) {
{ double n3_32224 = std::ceil((({ double t63245 = (a2_31892 - num(get(t_31890, NM(77), SITE(38816)))); (t63245 / num(get(K_31894, NM(1454), SITE(38817)))); }) - 0.5));
for (; less(add(({ Value t63247 = get(t_31890, NM(77), SITE(38818)); add(t63247, Value(({ double t63246 = (n3_32224 + 0.5); (t63246 * num(get(K_31894, NM(1454), SITE(38819)))); }))); }), Value(4.0)), Value(b_31893), 0); (n3_32224 = (n3_32224 + 1.0))) {
{
Value s2_32225 = ({ Value t63249 = get(t_31890, NM(77), SITE(38820)); add(t63249, Value(({ double t63248 = (n3_32224 + 0.5); (t63248 * num(get(K_31894, NM(1454), SITE(38821)))); }))); });
if ((less(s2_32225, Value(a2_31892), 0) || ({ Value t63250 = add(s2_32225, Value(40.0)); less(t63250, get(t_31890, NM(75), SITE(38822)), 1); }))) {
continue;
}
Value p_32226 = f3733(s2_32225, C5_31895, sc_31887, out10_31889); Value q2_32227 = f3733(add(s2_32225, Value(3.8)), C5_31895, sc_31887, out10_31889); double y_32228 = 4.88; double R3_32229 = 0.44; double E2_32230 = 14.0;
for (Walk t63251((truthy(get(K_31894, NM(30), SITE(38823))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t63251.next();) { Value r_32236 = t63251.now();
{
Value o_32237 = add(Value(f3761(p_32226)), r_32236); Value o1_32238 = add(Value(f3761(q2_32227)), r_32236);
{ double i_32239 = 0.0;
for (; (i_32239 < E2_32230); (i_32239 = (i_32239 + 1.0))) {
{
double up6_32240 = (0.5 + (0.5 * (-std::sin(((((i_32239 + 0.5) / E2_32230) * 2.0) * M_PI))))); Value c2_32241 = f3736(({ const Value t63253[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_32240)))}; call(G.dim4_3265, undefined, t63253, uint32_t(2)); }), tint4_31899);
(void)({ const Value t63254 = L3_31888; ({ const Value t63255[] = {f3768(p_32226, o_32237, i_32239, R3_32229, E2_32230, y_32228, out10_31889), f3768(q2_32227, o1_32238, i_32239, R3_32229, E2_32230, y_32228, out10_31889), f3768(q2_32227, o1_32238, (i_32239 + 1.0), R3_32229, E2_32230, y_32228, out10_31889), f3768(p_32226, o_32237, (i_32239 + 1.0), R3_32229, E2_32230, y_32228, out10_31889), c2_32241, Value(18.0)}; invoke(t63254, NM(1626), SITE(38824), t63255, uint32_t(6)); }); });
for (Walk t63256(listed({listed({p_32226, o_32237}), listed({q2_32227, o1_32238})})); t63256.next();) { const Value t63257 = listOf(t63256.now()); Value f3_32242 = element(t63257, 0.0); Value x_32243 = element(t63257, 1.0);
{
(void)({ const Value t63258 = L3_31888; ({ const Value t63259[] = {f3768(f3_32242, x_32243, i_32239, R3_32229, E2_32230, y_32228, out10_31889), f3768(f3_32242, x_32243, (i_32239 + 1.0), R3_32229, E2_32230, y_32228, out10_31889), f3768(f3_32242, x_32243, (i_32239 + 1.0), (R3_32229 * 0.8), E2_32230, y_32228, out10_31889), f3768(f3_32242, x_32243, i_32239, (R3_32229 * 0.8), E2_32230, y_32228, out10_31889), f3736(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_31899), Value(18.0)}; invoke(t63258, NM(1626), SITE(38825), t63259, uint32_t(6)); }); });
(void)({ const Value t63260 = L3_31888; ({ const Value t63261[] = {f3768(f3_32242, x_32243, i_32239, (R3_32229 * 0.8), E2_32230, y_32228, out10_31889), f3768(f3_32242, x_32243, (i_32239 + 1.0), (R3_32229 * 0.8), E2_32230, y_32228, out10_31889), f3734(f3_32242, x_32243, Value(y_32228), out10_31889), f3734(f3_32242, x_32243, Value(y_32228), out10_31889), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t63260, NM(1626), SITE(38826), t63261, uint32_t(6)); }); });
}
}
}
} }
}
}
}
} }
}
return undefined;
}
// block7 101974
double f3738(double s2_31938, Value t_31890, Value K_31894) { 
return std::floor(({ double t63275 = (s2_31938 - num(get(t_31890, NM(77), SITE(38839)))); (t63275 / num(get(K_31894, NM(293), SITE(38840)))); }));
}
// mid0 102020
double f3745(Value p_31992) { 
return (num(({ double t63297 = (-num(get(p_31992, NM(1665), SITE(38853)))); add(Value(t63297), get(p_31992, NM(1666), SITE(38854))); })) / 2.0);
}
// function 102142
Value w3758(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32116 = c.fn->held_()[0]; const Value s2_32114 = c.fn->held_()[1];  Value h4_32118 = c[0]; 
return Value((equal(get(h4_32118, NM(84), SITE(38859)), e_32116) && ({ double t63313 = std::fabs((num(get(h4_32118, NM(83), SITE(38860))) - num(s2_32114))); less(Value(t63313), add(get(({ const Value t63312[] = {h4_32118}; call(G.niche_300, undefined, t63312, uint32_t(1)); }), NM(345), SITE(38861)), Value(0.7)), 0); })));
}
// tar5 104732
Value f3838(Value X_32731, double l_32732, Value o_32733, double w_32734, Value v_32735, Value h4_32736, double seam_32737, Value out10_32660) { if (missing(seam_32737)) seam_32737 = 0.5; 
bool whole3_32738 = (l_32732 > 9.0); double n3_32739 = (whole3_32738 ? 1.0 : ((l_32732 > 3.0) ? 3.0 : 2.0)); Value f3_32740 = listed({v_32735, Value((num(v_32735) * 0.99)), Value((num(v_32735) * 0.965))}); double e_32741 = (0.5 * (num(({ const Value t64087[] = {Value(90.0)}; call(h4_32736, undefined, t64087, uint32_t(1)); })) - 0.5)); Value at14_32742 = listed({Value(0.0)});
{ double k_32746 = 1.0;
for (; (k_32746 < n3_32739); (k_32746 = (k_32746 + 1.0))) {
(void)({ const Value t64089 = at14_32742; ({ const Value t64090[] = {Value(((l_32732 * ({ double t64092 = k_32746; (t64092 + (0.5 * (num(({ const Value t64091[] = {Value(91.0), Value(k_32746)}; call(h4_32736, undefined, t64091, uint32_t(2)); })) - 0.5))); })) / n3_32739))}; invoke(t64089, NM(2), SITE(39255), t64090, uint32_t(1)); }); });
} }
(void)({ const Value t64093 = at14_32742; ({ const Value t64094[] = {Value(l_32732)}; invoke(t64093, NM(2), SITE(39256), t64094, uint32_t(1)); }); });
Value up6_32744 = ({ const Value t64095 = at14_32742; ({ const Value t64096[] = {Value(function(w3840, "", 2, {X_32731, Value(n3_32739), Value(e_32741), o_32733, Value(whole3_32738), h4_32736, Value(w_32734)}, 2))}; invoke(t64095, NM(16), SITE(39257), t64096, uint32_t(1)); }); }); Value low9_32745 = ({ const Value t64097 = at14_32742; ({ const Value t64098[] = {Value(function(w3841, "", 2, {X_32731, Value(n3_32739), Value(e_32741), h4_32736, o_32733, Value(w_32734), Value(whole3_32738)}, 2))}; invoke(t64097, NM(16), SITE(39258), t64098, uint32_t(1)); }); });
{ double k_32753 = 0.0;
for (; (k_32753 < n3_32739); (k_32753 = (k_32753 + 1.0))) {
{
(void)({ const Value t64100 = out10_32660; ({ const Value t64101[] = {made(SHAPE(580), {listed({element(up6_32744, k_32753), element(up6_32744, (k_32753 + 1.0)), element(low9_32745, (k_32753 + 1.0)), element(low9_32745, k_32753)}), f3_32740, Value(1.0)})}; invoke(t64100, NM(2), SITE(39259), t64101, uint32_t(1)); }); });
if (!whole3_32738) {
{
(void)f3835(listed({element(up6_32744, k_32753), element(up6_32744, (k_32753 + 1.0))}), 0.06, seam_32737, 2.0, out10_32660);
(void)f3835(listed({element(low9_32745, (k_32753 + 1.0)), element(low9_32745, k_32753)}), 0.06, seam_32737, 2.0, out10_32660);
}
}
}
} }
(void)f3835(listed({element(up6_32744, n3_32739), element(low9_32745, n3_32739)}), 0.06, seam_32737, 2.0, out10_32660);
(void)f3835(listed({element(low9_32745, 0.0), element(up6_32744, 0.0)}), 0.06, seam_32737, 2.0, out10_32660);
return undefined;
}
// face4 105378
Value f3914(double s0_33323, Value s1_33324, double y02_33325, double y12_33326, Value c2_33327, double k_33328, double f3_33329, double P14_33306, Value e_33319, Value L3_33285, Value a2_33294) { if (missing(f3_33329)) f3_33329 = (P14_33306 + (num(e_33319) * 0.285)); 
return (less(e_33319, Value(0.0), 0) ? ({ const Value t64994 = L3_33285; ({ const Value t64995[] = {({ const Value t64996[] = {s1_33324, Value(f3_33329), Value(y02_33325)}; call(a2_33294, undefined, t64996, uint32_t(3)); }), ({ const Value t64997[] = {Value(s0_33323), Value(f3_33329), Value(y02_33325)}; call(a2_33294, undefined, t64997, uint32_t(3)); }), ({ const Value t64998[] = {Value(s0_33323), Value(f3_33329), Value(y12_33326)}; call(a2_33294, undefined, t64998, uint32_t(3)); }), ({ const Value t64999[] = {s1_33324, Value(f3_33329), Value(y12_33326)}; call(a2_33294, undefined, t64999, uint32_t(3)); }), c2_33327, Value(k_33328)}; invoke(t64994, NM(1626), SITE(39575), t64995, uint32_t(6)); }); }) : ({ const Value t65000 = L3_33285; ({ const Value t65001[] = {({ const Value t65002[] = {Value(s0_33323), Value(f3_33329), Value(y02_33325)}; call(a2_33294, undefined, t65002, uint32_t(3)); }), ({ const Value t65003[] = {s1_33324, Value(f3_33329), Value(y02_33325)}; call(a2_33294, undefined, t65003, uint32_t(3)); }), ({ const Value t65004[] = {s1_33324, Value(f3_33329), Value(y12_33326)}; call(a2_33294, undefined, t65004, uint32_t(3)); }), ({ const Value t65005[] = {Value(s0_33323), Value(f3_33329), Value(y12_33326)}; call(a2_33294, undefined, t65005, uint32_t(3)); }), c2_33327, Value(k_33328)}; invoke(t65000, NM(1626), SITE(39576), t65001, uint32_t(6)); }); }));
}
// function 107549
Value w3966(const Call& c) { (void)c;   const Value bb_33620 = c.fn->held_()[0]; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_33615 = c.fn->held_()[3]; const Value r4_33609 = c.fn->held_()[4]; const Value rise_33616 = c.fn->held_()[5]; const Value rear2_33618 = c.fn->held_()[6];  Value q3_33633 = c[0]; 
return listed({element(q3_33633, 0.0), element(q3_33633, 1.0), Value(f3964(element(q3_33633, 1.0), B12_33600, D9_33601, o_33615, r4_33609, rise_33616, rear2_33618))});
}
// T4 108308
double f4110(Value y_34436, Value c2_34423) { 
return ({ double t66917 = (num(get(c2_34423, NM(225), SITE(41451))) - num(y_34436)); (t66917 / ({ Value t66916 = get(c2_34423, NM(225), SITE(41452)); (num(t66916) - num(get(c2_34423, NM(224), SITE(41453)))); })); });
}
// fill 112774
Value f4335(double z0_35827, Value z1_35828, Value y_35829, double i_35830, Value D9_35793, Value high4_35776, Value S37_35775, Value A3_35777) { Globals& G = *now_; 
if (less(element(D9_35793, (i_35830 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_35831 = Jround(num(f4330(Value(z0_35827), A3_35777))); double b_35832 = Jround(num(f4330(z1_35828, A3_35777))); double row7_35833 = (num(({ const Value t69455[] = {Value(Jround(f4331(y_35829, A3_35777))), Value(0.0), Value((num(high4_35776) - 1.0))}; call(G.clamp4_222, undefined, t69455, uint32_t(3)); })) * num(S37_35775));
{ double x_35834 = Jmax(0.0, a2_35831);
for (; ({ double t69457 = x_35834; (t69457 <= Jmin((num(S37_35775) - 1.0), b_35832)); }); (x_35834 = (x_35834 + 1.0))) {
{
double q2_35835 = ((row7_35833 + x_35834) * 4.0);
(void)({ const Value t69458 = element(D9_35793, i_35830); put(D9_35793, Value(q2_35835), t69458); t69458; });
(void)({ const Value t69459 = element(D9_35793, (i_35830 + 1.0)); put(D9_35793, Value((q2_35835 + 1.0)), t69459); t69459; });
(void)({ const Value t69460 = element(D9_35793, (i_35830 + 2.0)); put(D9_35793, Value((q2_35835 + 2.0)), t69460); t69460; });
(void)({ const double t69461 = 255.0; put(D9_35793, Value((q2_35835 + 3.0)), Value(t69461)); t69461; });
}
} }
return undefined;
}
// function 112824
Value w4344(const Call& c) { (void)c;   const Value z_35869 = c.fn->held_()[0]; const double d_35870 = num(c.fn->held_()[1]); Box* y_35875 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_35777 = c.fn->held_()[3]; const Value high4_35776 = c.fn->held_()[4]; const Value S37_35775 = c.fn->held_()[5];  Value e_35876 = c[0]; 
return Value(({ Value t69492 = f4330(add(z_35869, Value(((d_35870 * num(e_35876)) * 0.6))), A3_35777); f4329(t69492, f4331(y_35875->v, A3_35777), high4_35776, S37_35775); }));
}
// draw 112973
Value w4365(const Call& c) { (void)c;   const double tail3_36019 = num(c.fn->held_()[0]); const Value all6_36020 = c.fn->held_()[1];  Value c2_36022 = c[0]; Value k_36023 = c[1]; 
(void)({ const Value t69549 = c2_36022; invoke(t69549, NM(31), SITE(43094), nullptr, uint32_t(0)); });
(void)({ const Value t69550 = c2_36022; ({ const Value t69551[] = {Value((((-tail3_36019) * 100.0) * num(k_36023))), Value(0.0)}; invoke(t69550, NM(180), SITE(43095), t69551, uint32_t(2)); }); });
(void)({ const Value t69552 = all6_36020; ({ const Value t69553[] = {c2_36022, k_36023}; invoke(t69552, NM(307), SITE(43096), t69553, uint32_t(2)); }); });
(void)({ const Value t69554 = c2_36022; invoke(t69554, NM(38), SITE(43097), nullptr, uint32_t(0)); });
return undefined;
}
// function 112996
Value w4376(const Call& c) { Globals& G = *now_; (void)c;   const double k_36042 = num(c.fn->held_()[0]); const double kS_36039 = num(c.fn->held_()[1]); const double S37_36038 = num(c.fn->held_()[2]);  Value __36052 = c[0]; Value x_36053 = c[1]; 
return ({ const Value t69623[] = {Value(std::floor(((3.0 + ((num(x_36053) - 3.5) / k_36042)) * kS_36039))), Value(0.0), Value((S37_36038 - 1.0))}; call(G.clamp4_222, undefined, t69623, uint32_t(3)); });
}
// rear 113049
Value w4389(const Call& c) { (void)c;   const Value box10_36085 = c.fn->held_()[0]; const Value glass3_36089 = c.fn->held_()[1]; const double h4_36083 = num(c.fn->held_()[2]); const double W8_36086 = num(c.fn->held_()[3]); const double low9_36090 = num(c.fn->held_()[4]); const Value sec7_36087 = c.fn->held_()[5];  Value P14_36096 = c[0]; 
(void)({ const Value t69652 = P14_36096; ({ const Value t69653[] = {f4384(undefined, sec7_36087)}; invoke(t69652, NM(181), SITE(43148), t69653, uint32_t(1)); }); });
if (!truthy(box10_36085)) {
{
(void)({ const Value t69654 = P14_36096; ({ const Value t69655[] = {glass3_36089, TX(1424)}; invoke(t69654, NM(181), SITE(43149), t69655, uint32_t(2)); }); });
}
} else {
(void)({ const Value t69656 = P14_36096; ({ const Value t69657[] = {glue({TX(2504), Value((h4_36083 - 6.0))}), Value(0.8), TX(2505), Value(0.7)}; invoke(t69656, NM(183), SITE(43150), t69657, uint32_t(4)); }); });
}
(void)({ const Value t69658 = P14_36096; ({ const Value t69659[] = {TX(46), glue({TX(1643), Value((W8_36086 * 0.72)), TX(1), Value((low9_36090 * 0.62)), TX(2506), Value((W8_36086 * 0.2)), TX(2507), Value((low9_36090 * 0.16)), TX(2506), Value(((-W8_36086) * 0.2)), TX(2503)})}; invoke(t69658, NM(257), SITE(43151), t69659, uint32_t(2)); }); });
(void)({ const Value t69660 = P14_36096; ({ const Value t69661[] = {glue({TX(1643), Value(((-W8_36086) * 0.9)), TX(1), Value((low9_36090 * 0.34)), TX(2506), Value((W8_36086 * 1.8)), TX(2507), Value((low9_36090 * 0.12)), TX(2506), Value(((-W8_36086) * 1.8)), TX(2503)}), TX(1416)}; invoke(t69660, NM(181), SITE(43152), t69661, uint32_t(2)); }); });
(void)({ const Value t69662 = P14_36096; ({ const Value t69663[] = {Value(0.0), Value((low9_36090 * 0.52)), Value(50.0), Value(11.0)}; invoke(t69662, NM(573), SITE(43153), t69663, uint32_t(4)); }); });
(void)({ const Value t69664 = P14_36096; ({ const Value t69665[] = {glue({TX(1643), Value(((-W8_36086) * 0.8)), TX(2508), Value((W8_36086 * 1.6)), TX(2509), Value(((-W8_36086) * 1.6)), TX(2503)}), TX(2510)}; invoke(t69664, NM(181), SITE(43154), t69665, uint32_t(2)); }); });
return undefined;
}
// soft9 113219
double f4408(Value t_36218) { Globals& G = *now_; 
return ({ (t_36218 = ({ const Value t70589[] = {t_36218}; call(G.clamp4_222, undefined, t70589, uint32_t(1)); })); (({ double t70591 = ({ Value t70590 = t_36218; (num(t70590) * num(t_36218)); }); (t70591 * (3.0 - (2.0 * num(t_36218)))); })); });
}
// of3 113500
Value f4473(Value l_36555, Value base10_36346) { 
return Value(function(w4474, "", 1, {base10_36346, l_36555}, 2));
}
// function 113506
Value w4476(const Call& c) { (void)c;   const Value O2_36342 = c.fn->held_()[0]; Box* hem_36351 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_36562 = c[0]; 
return (less(z_36562, Value(1.0), 0) ? element(({ const Value t70935 = O2_36342; ({ const Value t70936[] = {Value(1.0)}; invoke(t70935, NM(53), SITE(43840), t70936, uint32_t(1)); }); }), 1.0) : (less(z_36562, add(element(hem_36351->v, 0.0), Value(26.0)), 0) ? element(({ const Value t70937 = O2_36342; ({ const Value t70938[] = {z_36562}; invoke(t70937, NM(53), SITE(43841), t70938, uint32_t(1)); }); }), 1.0) : null));
}
// U2 113637
Value f4506(Value q2_36766, Value H6_36755, Value z0_36757, double kS_36114, double S37_36106, double sideY_36115, double TT_36108) { 
return ({ Value t71043 = ({ Value t71040 = get(H6_36755, NM(108), SITE(43880)); add(t71040, Value(((num(element(q2_36766, 2.0)) - num(z0_36757)) * 0.84))); }); f4420(t71043, ({ Value t71042 = get(H6_36755, NM(8), SITE(43881)); add(t71042, Value((({ Value t71041 = element(q2_36766, 1.0); (num(t71041) - num(get(H6_36755, NM(8), SITE(43882)))); }) * 0.84))); }), kS_36114, S37_36106, sideY_36115, TT_36108); });
}
// at14 113659
Value f4509(double e_36806, Value r_36807, double x_36808, Value G16_36800, double N8_36802, Value a2_36801) { 
double t_36809 = ((num(({ Value t71049 = element(get(G16_36800, NM(95), SITE(43886)), 0.0); add(t71049, Value(((({ Value t71048 = element(get(G16_36800, NM(95), SITE(43887)), 1.0); (num(t71048) - num(element(get(G16_36800, NM(95), SITE(43888)), 0.0))); }) * e_36806) / N8_36802))); })) * M_PI) / 180.0);
return listed({listed({Value(x_36808), ({ Value t71050 = get(a2_36801, NM(126), SITE(43889)); add(t71050, Value((num(r_36807) * std::sin(t_36809)))); }), ({ Value t71051 = get(a2_36801, NM(7), SITE(43890)); add(t71051, Value((num(r_36807) * std::cos(t_36809)))); })}), listed({Value(0.0), Value(std::sin(t_36809)), Value(std::cos(t_36809))})});
}
// rim4 113776
Value w4527(const Call& c) { (void)c;   const double N8_36952 = num(c.fn->held_()[0]); const Value M_2_36951 = c.fn->held_()[1];  Value f3_36959 = c[0]; Value dz_36960 = c[1]; Value t_36961 = c[2]; 
double a2_36962 = (((num(t_36961) / N8_36952) * 2.0) * M_PI); double c__36963 = std::cos(a2_36962); double i_36964 = std::sin(a2_36962);
return listed({({ Value t71091 = get(M_2_36951, NM(7), SITE(43894)); add(t71091, Value(((({ double t71090 = f4528(c__36963); (t71090 * num(get(M_2_36951, NM(4), SITE(43895)))); }) / 2.0) * num(f3_36959)))); }), ({ Value t71093 = get(M_2_36951, NM(8), SITE(43896)); add(t71093, Value(((({ double t71092 = f4528(i_36964); (t71092 * num(get(M_2_36951, NM(182), SITE(43897)))); }) / 2.0) * num(f3_36959)))); }), add(get(M_2_36951, NM(108), SITE(43898)), dz_36960)});
}
// function 113860
Value w4546(const Call& c) { (void)c;     Value a2_37062 = c[0]; Value b_37063 = c[1]; 
return (({ double t71144 = ({ double t71142 = std::fabs(num(get(b_37063, NM(7), SITE(43925)))); (t71142 * num(get(b_37063, NM(126), SITE(43926)))); }); (t71144 > ({ double t71143 = std::fabs(num(get(a2_37062, NM(7), SITE(43927)))); (t71143 * num(get(a2_37062, NM(126), SITE(43928)))); })); }) ? b_37063 : a2_37062);
}
// function 114103
Value w4575(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37166 = c.fn->held_()[0]; const Value v_37167 = c.fn->held_()[1]; const Value q2_37150 = c.fn->held_()[2]; const double at14_37171 = num(c.fn->held_()[3]);   
(void)({ const Value t71450[] = {P14_37166, Value((num(element(v_37167, 1.0)) * 0.5)), add(element(v_37167, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_3639, undefined, t71450, uint32_t(5)); });
if (truthy(get(q2_37150, NM(1814), SITE(44069)))) { (void)({ const Value t71451 = q2_37150; ({ const Value t71452[] = {P14_37166}; invoke(t71451, NM(1814), SITE(44070), t71452, uint32_t(1)); }); });
 } else { (void)({ Value t71454 = ({ const Value t71453[] = {element(v_37167, 0.0), element(v_37167, 2.0), Value(0.62)}; call(G.I_3626, undefined, t71453, uint32_t(3)); }); Value t71455 = ({ 0.0; undefined; }); f4578(P14_37166, Value((at14_37171 * 1.06)), t71454, 1.0, TX(2510), t71455, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// function 132146
Value w4657(const Call& c) { (void)c;     Value h4_37598 = c[0]; 
return listed({add(get(h4_37598, NM(95), SITE(44612)), Value(20.0)), Value((num(get(h4_37598, NM(96), SITE(44613))) - 20.0))});
}
// function 142486
Value w4766(const Call& c) { (void)c;   const Value own8_38356 = c.fn->held_()[0]; const double top2_38343 = num(c.fn->held_()[1]);  Value p2_38357 = c[0]; Value w_38358 = c[1]; 
return Value(Jmin(num(own8_38356), (num(w_38358) * top2_38343)));
}
// put7 151417
Value f4831(Value t2_38732, Value R3_38726, Box* he2_38593, Box* his2_38594) { 
return (truthy(R3_38726) ? ({ const Value t74843 = ({ const Value t74840 = ({ const Value t74838 = t2_38732; ({ const Value t74839[] = {TX(2808), get(R3_38726, NM(115), SITE(46269))}; invoke(t74838, NM(1537), SITE(46270), t74839, uint32_t(2)); }); }); ({ const Value t74841[] = {TX(2809), ({ const Value t74842[] = {R3_38726}; call(he2_38593->v, undefined, t74842, uint32_t(1)); })}; invoke(t74840, NM(1537), SITE(46271), t74841, uint32_t(2)); }); }); ({ const Value t74844[] = {TX(2810), ({ const Value t74845[] = {R3_38726}; call(his2_38594->v, undefined, t74845, uint32_t(1)); })}; invoke(t74843, NM(1537), SITE(46272), t74844, uint32_t(2)); }); }) : t2_38732);
}
// function 151460
Value w4839(const Call& c) { (void)c;     Value f3_38758 = c[0]; 
return get(f3_38758, NM(477), SITE(46355));
}
// asking2 151489
Value f4852(Value s2_38793, Value c2_38794, Value k_38795, Value base10_38796, Box* HANDS2_38566, Box* ch2_38584, Box* stamp3_38577) { Globals& G = *now_; 
Value D9_38797 = element(G.DOOMED_93, k_38795); Value d_38798 = get(get(s2_38793, NM(1926), SITE(46491)), NM(1929), SITE(46492)); Value asked5_38799 = ({ const Value t75047 = ({ Value t75045; t75045 = ({ const Value t75046 = d_38798; if (t75046.none()) goto L75044; get(t75046, NM(1964), SITE(46493)); }); L75044: t75045; }); truthy(t75047) ? t75047 : Value(array()); }); bool all6_38800 = less(lengthOf(asked5_38799, SITE(46494)), Value(2.0), 1); Value g_38801 = get(base10_38796, NM(1956), SITE(46495));
for (Walk t75048(listed({TX(2884), TX(2885), TX(2886)})); t75048.next();) { Value w_38802 = t75048.now();
(void)({ const Value t75049 = g_38801; ({ const Value t75050[] = {(truthy(({ const Value t75052 = asked5_38799; ({ const Value t75053[] = {w_38802}; invoke(t75052, NM(277), SITE(46500), t75053, uint32_t(1)); }); })) ? made(SHAPE(708), {get(element(HANDS2_38566->v, w_38802), NM(64), SITE(46496)), element(get(D9_38797, NM(1186), SITE(46497)), w_38802), Value(array())}) : made(SHAPE(705), {TX(2), listed({({ const Value t75051[] = {glue({TX(2887), get(element(HANDS2_38566->v, w_38802), NM(64), SITE(46498))}), listed({TX(55), get(c2_38794, NM(49), SITE(46499)), w_38802}), made(SHAPE(718), {TX(2888), (truthy(f4858(s2_38793, c2_38794, stamp3_38577)) ? TX(2) : TX(2811))})}; call(ch2_38584->v, undefined, t75051, uint32_t(3)); })})}))}; invoke(t75049, NM(2), SITE(46501), t75050, uint32_t(1)); }); });
}
return ({ Obj* t75054 = object(5); copyInto(t75054, base10_38796); t75054->put(NM(1939), get(D9_38797, NM(64), SITE(46502))); t75054->put(NM(1338), Value(all6_38800)); t75054->put(NM(533), listed({TX(1110), Value(toStr(get(c2_38794, NM(49), SITE(46503))))})); t75054->put(NM(37), (all6_38800 ? glue({TX(2889), get(D9_38797, NM(1944), SITE(46504))}) : get(D9_38797, NM(517), SITE(46505)))); Value{t75054}; });
}
// function 152457
Value w4953(const Call& c) { (void)c;     Value a2_39084 = c[0]; Value b_39085 = c[1]; 
return Value(({ Value t75750 = element(a2_39084, 1.0); (num(t75750) - num(element(b_39085, 1.0))); }));
}
// short 152645
Value w4965(const Call& c) { (void)c;     Value s2_39119 = c[0]; 
return Value(!truthy(({ Value t75807; t75807 = ({ const Value t75808 = get(s2_39119, NM(1984), SITE(47222)); if (t75808.none()) goto L75806; get(t75808, NM(48), SITE(47223)); }); L75806: t75807; })));
}
// pay 152916
Value f4981(Value s2_39166, Value v_39167, Value what_39168) { 
(void)(v_39167 = Value(Jround(num(v_39167))));
(void)({ const Value t75937 = s2_39166; const Value t75939 = get(t75937, NM(885), SITE(47332)); const Value t75940 = add(t75939, v_39167); set(t75937, NM(885), t75940, SITE(47333)); t75940; });
(void)({ Value t75944 = get(s2_39166, NM(1949), SITE(47335)); ({ const Value t75943 = ({ Value t75942 = ({ const Value t75941 = element(get(s2_39166, NM(1949), SITE(47334)), what_39168); truthy(t75941) ? t75941 : Value(0.0); }); add(t75942, v_39167); }); put(t75944, what_39168, t75943); t75943; }); });
if (truthy(v_39167)) {
{
(void)({ const Value t75947 = ({ const Value t75946 = s2_39166; Value t75945 = get(t75946, NM(2047), SITE(47336)); if (!truthy(t75945)) { t75945 = Value(array()); set(t75946, NM(2047), t75945, SITE(47337)); } t75945; }); ({ const Value t75948[] = {listed({what_39168, v_39167})}; invoke(t75947, NM(2), SITE(47338), t75948, uint32_t(1)); }); });
if (truthy(get(s2_39166, NM(2035), SITE(47339)))) {
(void)({ const Value t75951 = ({ const Value t75950 = get(s2_39166, NM(2035), SITE(47342)); Value t75949 = get(t75950, NM(2047), SITE(47340)); if (!truthy(t75949)) { t75949 = Value(array()); set(t75950, NM(2047), t75949, SITE(47341)); } t75949; }); ({ const Value t75952[] = {listed({what_39168, v_39167})}; invoke(t75951, NM(2), SITE(47343), t75952, uint32_t(1)); }); });
}
}
}
return v_39167;
}
Value w4981(const Call& c) { (void)c;  return Value(f4981(c[0], c[1], c[2])); }
// function 153243
Value w5012(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39285 = c.fn->held_()[0]; const Value now4_39287 = c.fn->held_()[1]; const Value car3_39286 = c.fn->held_()[2];  Value id2_39294 = c[0]; 
return Value((((!truthy(({ const Value t76354 = get(s2_39285, NM(1935), SITE(47635)); ({ const Value t76355[] = {Value(function(w5013, "", 1, {id2_39294}, 2))}; invoke(t76354, NM(55), SITE(47636), t76355, uint32_t(1)); }); })) && less(get(element(get(s2_39285, NM(1951), SITE(47637)), id2_39294), NM(2044), SITE(47638)), now4_39287, 2)) && less(get(element(get(s2_39285, NM(1951), SITE(47639)), id2_39294), NM(2019), SITE(47640)), Value(50.0), 3)) && (std::fabs(({ double t76358 = ({ Value t76357 = element(get(({ Value t76356 = G.T3_4620; element(t76356, get(element(G.RIVALS_4668, id2_39294), NM(110), SITE(47641))); }), NM(1861), SITE(47642)), 0.0); (num(t76357) * num(get(element(G.RIVALS_4668, id2_39294), NM(854), SITE(47643)))); }); (t76358 - f4986(car3_39286, Value(0.0), undefined)); })) < 1.6)));
}
// phorn 153271
Value w5021(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39286 = c.fn->held_()[0];   
return (truthy(get(({ const Value t76376[] = {get(car3_39286, NM(787), SITE(47677))}; call(G.hornAt_4731, undefined, t76376, uint32_t(1)); }), NM(2068), SITE(47678))) ? glue({TX(3091)}) : glue({TX(3092)}));
}
// function 153549
Value w5058(const Call& c) { (void)c;   const Value n3_39440 = c.fn->held_()[0];  Value x_39441 = c[0]; 
return Value(equal(get(x_39441, NM(1506), SITE(48095)), n3_39440));
}
// callBefore 154864
Value f5118(Value s2_39648) { Globals& G = *now_; 
Value e_39649 = get(s2_39648, NM(2035), SITE(48863));
if ((!truthy(e_39649) || !equal(get(e_39649, NM(1756), SITE(48864)), TX(512)))) {
return null;
}
Value race_39650 = ({ const bool t77638 = equal(get(e_39649, NM(1019), SITE(48865)), TX(3025)); !t77638 ? Value(t77638) : get(e_39649, NM(2100), SITE(48866)); });
if (!truthy(get(get(s2_39648, NM(1913), SITE(48867)), NM(1450), SITE(48868)))) {
return TX(3325);
}
if (!truthy(race_39650)) {
return null;
}
if ((less(get(e_39649, NM(962), SITE(48869)), Value(1.0), 1) && ({ Value t77639 = get(e_39649, NM(15), SITE(48870)); equal(t77639, get(e_39649, NM(962), SITE(48871))); }))) {
return TX(3326);
}
Value m3_39651 = ({ Value t77640 = get(s2_39648, NM(1951), SITE(48872)); element(t77640, get(e_39649, NM(2100), SITE(48873))); });
if (truthy(({ const bool t77643 = equal(get(e_39649, NM(56), SITE(48874)), TX(3229)); t77643 ? Value(t77643) : ({ const Value t77642 = m3_39651; !truthy(t77642) ? t77642 : Value(less(({ Value t77641 = get(m3_39651, NM(4), SITE(48875)); add(t77641, get(m3_39651, NM(183), SITE(48876))); }), Value(1.0), 1)); }); }))) {
return TX(3327);
}
if (((equal(get(e_39649, NM(56), SITE(48877)), TX(528)) && equal(get(e_39649, NM(15), SITE(48878)), Value(1.0))) && !truthy(get(e_39649, NM(2120), SITE(48879))))) {
{
Value l_39652 = ({ const Value t77644 = global(NM(50), SITE(48880)); ({ const Value t77645[] = {G.CLASSES_4651}; invoke(t77644, NM(442), SITE(48881), t77645, uint32_t(1)); }); }); Value k_39653 = ({ const Value t77646 = l_39652; ({ const Value t77647[] = {get(e_39649, NM(2058), SITE(48882))}; invoke(t77646, NM(357), SITE(48883), t77647, uint32_t(1)); }); }); Value was_39654 = ({ const Value t77648 = l_39652; ({ const Value t77649[] = {({ const Value t77650 = get(get(s2_39648, NM(1926), SITE(48884)), NM(2121), SITE(48885)); !t77650.none() ? t77650 : get(e_39649, NM(2058), SITE(48886)); })}; invoke(t77648, NM(357), SITE(48887), t77649, uint32_t(1)); }); });
if (less(k_39653, ({ const Value t77651 = get(get(s2_39648, NM(1926), SITE(48888)), NM(2122), SITE(48889)); !t77651.none() ? t77651 : k_39653; }), 1)) {
return TX(623);
}
if (less(k_39653, was_39654, 0)) {
return TX(3328);
}
}
}
return null;
}
// function 155282
Value w5138(const Call& c) { (void)c;     Value x_39773 = c[0]; 
return Value(!looseEqual(get(x_39773, NM(2052), SITE(49692)), null));
}
// story 155361
Value f5148(Value s2_39797, Value e_39798, Value car3_39799, Value got_39800) { Globals& G = *now_; 
Value beat3_39801 = ({ const Value t78406 = ({ const Value t78404 = get(e_39798, NM(820), SITE(49720)); ({ const Value t78405[] = {Value(function(w5149, "", 1, {}, 2))}; invoke(t78404, NM(52), SITE(49721), t78405, uint32_t(1)); }); }); ({ const Value t78407[] = {Value(function(w5150, "", 1, {s2_39797}, 2))}; invoke(t78406, NM(16), SITE(49722), t78407, uint32_t(1)); }); }); Value who4_39802 = (truthy(lengthOf(beat3_39801, SITE(49728))) ? glue({TX(3504), (less(lengthOf(beat3_39801, SITE(49727)), Value(2.0), 1) ? ({ Value t78414 = add(({ const Value t78410 = ({ const Value t78408 = beat3_39801; ({ const Value t78409[] = {Value(0.0), Value((-1.0))}; invoke(t78408, NM(211), SITE(49723), t78409, uint32_t(2)); }); }); ({ const Value t78411[] = {TX(2680)}; invoke(t78410, NM(17), SITE(49724), t78411, uint32_t(1)); }); }), TX(3505)); add(t78414, ({ const Value t78412 = beat3_39801; ({ const Value t78413[] = {Value((-1.0))}; invoke(t78412, NM(53), SITE(49725), t78413, uint32_t(1)); }); })); }) : ({ const Value t78415 = beat3_39801; ({ const Value t78416[] = {TX(3505)}; invoke(t78415, NM(17), SITE(49726), t78416, uint32_t(1)); }); }))}) : TX(2)); Value o_39803 = get(e_39798, NM(1201), SITE(49729)); Value opp_39804 = ({ const Value t78418 = get(e_39798, NM(2100), SITE(49730)); !truthy(t78418) ? t78418 : ({ const Value t78417[] = {s2_39797, get(e_39798, NM(2100), SITE(49731))}; call(G.nameOf_4724, undefined, t78417, uint32_t(2)); }); }); Value t_39805 = ({ const Value t78421 = ({ const Value t78419 = get(e_39798, NM(1913), SITE(49732)); ({ const Value t78420[] = {Value((-1.0))}; invoke(t78419, NM(53), SITE(49733), t78420, uint32_t(1)); }); }); truthy(t78421) ? t78421 : Value(object()); }); Value whose2_39806 = (truthy(get(e_39798, NM(60), SITE(49743))) ? glue({TX(3474), get(({ Value t78422 = G.RIVALS_4668; element(t78422, get(e_39798, NM(957), SITE(49734))); }), NM(115), SITE(49735)), TX(3081), ({ const Value t78423[] = {get(car3_39799, NM(110), SITE(49736))}; call(G.carName_4621, undefined, t78423, uint32_t(1)); })}) : (truthy(get(car3_39799, NM(1952), SITE(49742))) ? glue({TX(3506), ({ const Value t78424[] = {get(car3_39799, NM(110), SITE(49737))}; call(G.carName_4621, undefined, t78424, uint32_t(1)); })}) : (({ Value t78427 = get(get(s2_39797, NM(1926), SITE(49739)), NM(2151), SITE(49740)); !equal(t78427, get(car3_39799, NM(49), SITE(49741))); }) ? glue({TX(3474), ({ const Value t78425[] = {get(car3_39799, NM(110), SITE(49738)), ({ const Value t78426[] = {e_39798, car3_39799}; call(G.foreign_4627, undefined, t78426, uint32_t(2)); })}; call(G.the_4625, undefined, t78425, uint32_t(2)); })}) : TX(2)))); Value title_39807 = add((equal(get(e_39798, NM(56), SITE(49754)), TX(528)) ? glue({get(({ Value t78428 = G.CLASSES_4651; element(t78428, get(e_39798, NM(2058), SITE(49744))); }), NM(64), SITE(49745)), TX(3507), Value((num(get(s2_39797, NM(1901), SITE(49746))) / 2.0))}) : (equal(get(e_39798, NM(56), SITE(49753)), TX(3256)) ? get(e_39798, NM(64), SITE(49747)) : (equal(get(e_39798, NM(56), SITE(49752)), TX(3026)) ? get(e_39798, NM(64), SITE(49748)) : glue({TX(3243), ({ const Value t78430 = get(({ Value t78429 = G.GROUPS2_4653; element(t78429, get(e_39798, NM(2093), SITE(49749))); }), NM(64), SITE(49750)); invoke(t78430, NM(1980), SITE(49751), nullptr, uint32_t(0)); })})))), whose2_39806);
if (!truthy(get(car3_39799, NM(1952), SITE(49755)))) {
(void)({ Value t78432 = get(s2_39797, NM(1926), SITE(49757)); ({ const Value t78431 = get(car3_39799, NM(49), SITE(49756)); set(t78432, NM(2151), t78431, SITE(49758)); t78431; }); });
}
Value first3_39808 = (truthy(get(e_39798, NM(2120), SITE(49760))) ? glue({TX(3508), get(e_39798, NM(2120), SITE(49759)), TX(3509), ({ const Value t78433[] = {who4_39802}; call(G.low6_4679, undefined, t78433, uint32_t(1)); })}) : who4_39802);
Value m3_39809 = (truthy(({ const Value t78435[] = {get(e_39798, NM(2100), SITE(49763))}; call(G.isRival_4722, undefined, t78435, uint32_t(1)); })) ? ({ Value t78434 = get(s2_39797, NM(1951), SITE(49761)); element(t78434, get(e_39798, NM(2100), SITE(49762))); }) : null); Value bent2_39810 = (truthy(({ Value t78441; t78441 = ({ const Value t78442 = get(e_39798, NM(1982), SITE(49767)); if (t78442.none()) goto L78440; get(t78442, NM(1307), SITE(49768)); }); L78440: t78441; })) ? (truthy(get(e_39798, NM(928), SITE(49766))) ? glue({TX(3510), ({ const Value t78436[] = {get(car3_39799, NM(110), SITE(49764)), ({ const Value t78437[] = {e_39798, car3_39799}; call(G.foreign_4627, undefined, t78437, uint32_t(2)); })}; call(G.The_4626, undefined, t78436, uint32_t(2)); }), TX(3511)}) : glue({TX(3512), ({ const Value t78438[] = {get(car3_39799, NM(110), SITE(49765)), ({ const Value t78439[] = {e_39798, car3_39799}; call(G.foreign_4627, undefined, t78439, uint32_t(2)); })}; call(G.The_4626, undefined, t78438, uint32_t(2)); }), TX(3513)})) : TX(2)); Value again3_39811 = (truthy(({ const Value t78448 = ({ const Value t78447 = m3_39809; !truthy(t78447) ? t78447 : Value(!truthy(get(e_39798, NM(2123), SITE(49771)))); }); !truthy(t78448) ? t78448 : Value(less(get(m3_39809, NM(336), SITE(49772)), Value((-3.0)), 2)); })) ? glue({TX(3514), ({ const Value t78444 = ({ Value t78443 = G.WORD2_4833; element(t78443, (-num(get(m3_39809, NM(336), SITE(49769))))); }); truthy(t78444) ? t78444 : TX(3515); }), TX(3516), ({ const Value t78445[] = {({ Value t78446 = G.RIVALS_4668; element(t78446, get(e_39798, NM(2100), SITE(49770))); })}; call(G.him_4675, undefined, t78445, uint32_t(1)); }), TX(2801)}) : TX(2));
if (truthy(get(e_39798, NM(2123), SITE(49773)))) {
{
Value end2_39818 = ({ const Value t78449[] = {s2_39797, TX(1403), listed({TX(3517), TX(3518), TX(3519), TX(3520)})}; call(G.say2_4613, undefined, t78449, uint32_t(3)); }); Value last4_39819 = ({ const Value t78450[] = {s2_39797, TX(3521), listed({({ const Value t78451[] = {get(car3_39799, NM(110), SITE(49774)), TX(3522), TX(3523)}; call(G.by2_4632, undefined, t78451, uint32_t(3)); }), TX(3524), TX(3525), TX(3526), TX(3527)})}; call(G.say2_4613, undefined, t78450, uint32_t(3)); });
return glue({title_39807, TX(2762), first3_39808, TX(2762), (truthy(bent2_39810) ? TX(3517) : end2_39818), TX(197), ({ const Value t78452[] = {got_39800}; call(G.money_4604, undefined, t78452, uint32_t(1)); }), (truthy(get(e_39798, NM(60), SITE(49775))) ? TX(3528) : TX(2)), TX(2762), ({ const Value t78453 = bent2_39810; truthy(t78453) ? t78453 : last4_39819; })});
}
}
Value end_39812 = (!truthy(o_39803) ? (truthy(get(e_39798, NM(2147), SITE(49782))) ? TX(3529) : (truthy(get(e_39798, NM(1931), SITE(49781))) ? (truthy(get(e_39798, NM(1440), SITE(49780))) ? glue({TX(3530), ({ const Value t78454[] = {get(car3_39799, NM(110), SITE(49776))}; call(G.ride4_4630, undefined, t78454, uint32_t(1)); }), TX(3531)}) : (truthy(({ const Value t78457 = get(e_39798, NM(2039), SITE(49778)); ({ const Value t78458[] = {Value(function(w5151, "", 1, {}, 2))}; invoke(t78457, NM(55), SITE(49779), t78458, uint32_t(1)); }); })) ? TX(3532) : glue({({ const Value t78455[] = {get(car3_39799, NM(110), SITE(49777)), ({ const Value t78456[] = {e_39798, car3_39799}; call(G.foreign_4627, undefined, t78456, uint32_t(2)); })}; call(G.The_4626, undefined, t78455, uint32_t(2)); }), TX(3533)}))) : TX(2))) : (truthy(get(o_39803, NM(269), SITE(49798))) ? (truthy(get(e_39798, NM(1982), SITE(49785))) ? TX(3534) : (truthy(({ const Value t78459 = get(e_39798, NM(1931), SITE(49783)); truthy(t78459) ? t78459 : Value(equal(get(e_39798, NM(1756), SITE(49784)), TX(3344))); })) ? TX(3535) : TX(3536))) : ({ Value t78471 = made(SHAPE(814), {glue({TX(3537), opp_39804, TX(3538), ({ const Value t78460[] = {get(o_39803, NM(2056), SITE(49786)), Value(3.0)}; call(G.sec5_4606, undefined, t78460, uint32_t(2)); })}), glue({opp_39804, TX(3539)}), glue({({ const Value t78461[] = {get(car3_39799, NM(110), SITE(49787)), ({ const Value t78462[] = {e_39798, car3_39799}; call(G.foreign_4627, undefined, t78462, uint32_t(2)); })}; call(G.the_4625, undefined, t78461, uint32_t(2)); }), TX(3540), opp_39804}), glue({TX(3541), ({ const Value t78463[] = {({ const Value t78464 = get(t_39805, NM(2052), SITE(49788)); !t78464.none() ? t78464 : Value(0.0); })}; call(G.sec5_4606, undefined, t78463, uint32_t(1)); }), TX(3412), ({ const Value t78465[] = {get(t_39805, NM(2054), SITE(49789))}; call(G.an_4607, undefined, t78465, uint32_t(1)); }), TX(3542), opp_39804, TX(3543), ({ const Value t78466[] = {get(o_39803, NM(2056), SITE(49790)), Value(3.0)}; call(G.sec5_4606, undefined, t78466, uint32_t(2)); })}), glue({TX(3544), opp_39804}), (less(get(o_39803, NM(2056), SITE(49796)), Value(0.02), 0) ? glue({TX(3545), opp_39804, TX(3546), ({ const Value t78467[] = {get(o_39803, NM(2056), SITE(49791)), Value(3.0)}; call(G.sec5_4606, undefined, t78467, uint32_t(2)); }), TX(2680), ({ const Value t78468[] = {get(o_39803, NM(2056), SITE(49792)), t_39805, e_39798}; call(G.gapText_4834, undefined, t78468, uint32_t(3)); })}) : (less(get(o_39803, NM(2056), SITE(49795)), Value(0.1), 0) ? glue({TX(3545), opp_39804, TX(3546), ({ const Value t78469[] = {get(o_39803, NM(2056), SITE(49793))}; call(G.sec5_4606, undefined, t78469, uint32_t(1)); })}) : glue({opp_39804, TX(3547), ({ const Value t78470[] = {get(o_39803, NM(2056), SITE(49794))}; call(G.sec5_4606, undefined, t78470, uint32_t(1)); }), TX(3548)})))}); element(t78471, get(o_39803, NM(2055), SITE(49797))); })));
Value wall4_39813 = (truthy(({ const Value t78473 = ({ const Value t78472 = get(e_39798, NM(1982), SITE(49800)); !truthy(t78472) ? t78472 : o_39803; }); !truthy(t78473) ? t78473 : Value(!truthy(get(o_39803, NM(269), SITE(49801)))); })) ? glue({TX(3549), (truthy(get(e_39798, NM(928), SITE(49799))) ? TX(3550) : TX(2))}) : TX(2)); Value tail3_39814 = (truthy(got_39800) ? glue({TX(197), ({ const Value t78474[] = {got_39800}; call(G.money_4604, undefined, t78474, uint32_t(1)); }), (truthy(get(e_39798, NM(60), SITE(49802))) ? TX(3528) : TX(2)), TX(2801)}) : TX(2));
if (truthy(({ const bool t78475 = !truthy(o_39803); t78475 ? Value(t78475) : get(o_39803, NM(269), SITE(49803)); }))) {
return glue({title_39807, TX(2762), (truthy(first3_39808) ? add(first3_39808, TX(2762)) : TX(2)), end_39812, tail3_39814});
}
Value after_39815 = ((!truthy(who4_39802) && !truthy(get(e_39798, NM(2120), SITE(49810)))) ? ({ const Value t78476[] = {s2_39797, TX(2743), (equal(get(e_39798, NM(1746), SITE(49809)), TX(192)) ? listed({TX(2), TX(3551), TX(3552)}) : listed({TX(2), (truthy(({ Value t78478; t78478 = ({ const Value t78479 = get(e_39798, NM(321), SITE(49804)); if (t78479.none()) goto L78477; get(t78479, NM(103), SITE(49805)); }); L78477: t78478; })) ? TX(2) : TX(3553)), TX(3554), (equal(get(e_39798, NM(962), SITE(49808)), Value(4.0)) ? (less(({ const Value t78483 = ({ Value t78481; t78481 = ({ const Value t78482 = get(e_39798, NM(321), SITE(49806)); if (t78482.none()) goto L78480; get(t78482, NM(182), SITE(49807)); }); L78480: t78481; }); !t78483.none() ? t78483 : Value(9.0); }), Value(13.0), 0) ? TX(3555) : TX(3556)) : TX(3557)), TX(2)}))}; call(G.say2_4613, undefined, t78476, uint32_t(3)); }) : TX(2));
return glue({title_39807, TX(2762), (truthy(get(e_39798, NM(2120), SITE(49814))) ? ({ Value t78486 = ({ const Value t78484[] = {s2_39797, TX(3558), listed({glue({TX(3559), get(e_39798, NM(2120), SITE(49811)), TX(3560)}), glue({get(e_39798, NM(2120), SITE(49812)), TX(3561)}), glue({TX(3508), get(e_39798, NM(2120), SITE(49813)), TX(3562)})})}; call(G.say2_4613, undefined, t78484, uint32_t(3)); }); add(t78486, (truthy(who4_39802) ? glue({TX(2680), ({ const Value t78485[] = {who4_39802}; call(G.low6_4679, undefined, t78485, uint32_t(1)); }), TX(3563), end_39812}) : glue({TX(3564), end_39812}))); }) : (truthy(who4_39802) ? glue({who4_39802, TX(3563), end_39812}) : ({ const Value t78487[] = {end_39812}; call(G.cap3_4678, undefined, t78487, uint32_t(1)); }))), TX(2801), tail3_39814, again3_39811, ({ const Value t78488 = wall4_39813; truthy(t78488) ? t78488 : after_39815; })});
}
// moveLine 155883
Value f5216(Value s2_39963) { Globals& G = *now_; 
if (truthy(({ const bool t79089 = !truthy(get(s2_39963, NM(1984), SITE(50371))); t79089 ? Value(t79089) : get(get(s2_39963, NM(1984), SITE(50372)), NM(48), SITE(50373)); }))) {
return undefined;
}
(void)({ Value t79092 = get(s2_39963, NM(1984), SITE(50374)); ({ const Value t79091 = ({ const Value t79090[] = {s2_39963}; call(G.stamp2_4718, undefined, t79090, uint32_t(1)); }); set(t79092, NM(48), t79091, SITE(50375)); t79091; }); });

for (Walk t79093(({ Arr* t79094 = array(3); spread(t79094, get(s2_39963, NM(1391), SITE(50376))); t79094->push(get(s2_39963, NM(2027), SITE(50377))); spread(t79094, ({ const Value t79095 = get(s2_39963, NM(1730), SITE(50378)); ({ const Value t79096[] = {Value(function(w5218, "", 1, {}, 2))}; invoke(t79095, NM(16), SITE(50379), t79096, uint32_t(1)); }); })); Value{t79094}; })); t79093.next();) { Value c2_39967 = t79093.now();
if (truthy(c2_39967)) {
{
(void)({ const double t79097 = 1.0; set(c2_39967, NM(151), Value(t79097), SITE(50380)); t79097; });
for (Walk t79098(get(c2_39967, NM(1913), SITE(50381))); t79098.next();) { Value l_39968 = t79098.now();
if (equal(get(l_39968, NM(217), SITE(50382)), Value(2.0))) {
{
if (equal(get(l_39968, NM(236), SITE(50383)), TX(3680))) {
(void)eraseName(l_39968, NM(236));
} else {
if (!truthy(get(l_39968, NM(236), SITE(50384)))) {
(void)({ const Value t79101 = ({ const Value t79099[] = {({ Value t79100 = get(l_39968, NM(2052), SITE(50385)); add(t79100, Value(f5217(get(c2_39967, NM(110), SITE(50386))))); })}; call(G.r3_4602, undefined, t79099, uint32_t(1)); }); set(l_39968, NM(2052), t79101, SITE(50387)); t79101; });
}
}
}
}
}
}
}
}
for (Keys t79102(get(s2_39963, NM(329), SITE(50388))); t79102.next();) { Value i_39969 = t79102.now();
(void)({ Value t79106 = get(s2_39963, NM(329), SITE(50390)); ({ const Value t79105 = ({ const Value t79103[] = {({ Value t79104 = element(get(s2_39963, NM(329), SITE(50389)), i_39969); add(t79104, Value(f5217(i_39969))); })}; call(G.r3_4602, undefined, t79103, uint32_t(1)); }); put(t79106, i_39969, t79105); t79105; }); });
}
(void)({ Value t79109 = get(s2_39963, NM(1913), SITE(50393)); ({ const Value t79108 = ({ Obj* t79107 = object(1); copyInto(t79107, get(get(s2_39963, NM(1913), SITE(50391)), NM(2007), SITE(50392))); Value{t79107}; }); set(t79109, NM(1068), t79108, SITE(50394)); t79108; }); });
(void)({ Value t79111 = get(s2_39963, NM(1913), SITE(50395)); ({ const Value t79110 = Value(object()); set(t79111, NM(2007), t79110, SITE(50396)); t79110; }); });
return undefined;
}
Value w5216(const Call& c) { (void)c;  return Value(f5216(c[0])); }
// function 156748
Value w5291(const Call& c) { (void)c;     Value p2_40242 = c[0]; 
(void)({ const Value t79745 = p2_40242; ({ const Value t79746[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3822), Value(0.02)}; invoke(t79745, NM(112), SITE(50759), t79746, uint32_t(6)); }); });
(void)({ const Value t79747 = p2_40242; ({ const Value t79748[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3822)}; invoke(t79747, NM(221), SITE(50760), t79748, uint32_t(2)); }); });
(void)({ const Value t79749 = p2_40242; ({ const Value t79750[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3822), Value(0.026)}; invoke(t79749, NM(112), SITE(50761), t79750, uint32_t(6)); }); });
return undefined;
}
// function 159784
Value w5528(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40968 = c.fn->held_()[0]; const Value H6_40978 = c.fn->held_()[1];  Value p2_41067 = c[0]; 
(void)({ const Value t82003 = p2_41067; ({ const Value t82004[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t82003, NM(315), SITE(52011), t82004, uint32_t(3)); }); });
for (Walk t82005(listed({Value(0.02), Value(0.36), Value(0.7)})); t82005.next();) { Value a2_41072 = t82005.now();
(void)({ const Value t82006 = p2_41067; ({ const Value t82007[] = {a2_41072, Value(0.0), Value(0.08), Value(0.09), TX(3988)}; invoke(t82006, NM(126), SITE(52012), t82007, uint32_t(5)); }); });
}
(void)({ const Value t82008 = p2_41067; ({ const Value t82009[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4052)}; invoke(t82008, NM(126), SITE(52013), t82009, uint32_t(5)); }); });
Value e_41068 = ({ const Value t82010 = get(s2_40968, NM(2226), SITE(52014)); !t82010.none() ? t82010 : Value(7.0); }); const Value t82012 = listOf(({ const Value t82011[] = {e_41068}; call(G.engineSize_1516, undefined, t82011, uint32_t(1)); })); Value W8_41069 = element(t82012, 0.0); Value Hh_41070 = element(t82012, 1.0); double z_41071 = ({ double t82013 = (0.72 / num(W8_41069)); Jmin(Jmin(1.0, t82013), (0.72 / num(Hh_41070))); });
(void)({ const Value t82014 = p2_41067; ({ const Value t82015[] = {Value(0.4), Value(0.12), Value(function(w5529, "", 1, {e_41068}, 2)), Value(0.0), Value(z_41071)}; invoke(t82014, NM(431), SITE(52015), t82015, uint32_t(5)); }); });
(void)({ const Value t82016 = p2_41067; ({ const Value t82017[] = {glue({TX(4291), Value((0.2 + (num(Hh_41070) * z_41071))), TX(3701), Value((0.22 + (num(Hh_41070) * z_41071))), TX(4292), Value((0.2 + (num(Hh_41070) * z_41071))), TX(4293)}), TX(4294), TX(4295), Value(0.006)}; invoke(t82016, NM(217), SITE(52016), t82017, uint32_t(4)); }); });
(void)({ const Value t82018 = p2_41067; ({ const Value t82019[] = {Value(0.62), Value(0.3), Value(function(w5530, "", 1, {}, 2)), Value((-0.08))}; invoke(t82018, NM(431), SITE(52017), t82019, uint32_t(4)); }); });
if (less(lengthOf(get(H6_40978, NM(1970), SITE(52018)), SITE(52019)), Value(1.0), 1)) {
(void)({ const Value t82020 = p2_41067; ({ const Value t82021[] = {glue({TX(4296), Value((num(lengthOf(get(H6_40978, NM(1970), SITE(52020)), SITE(52021))) - 1.0)), TX(4297)}), Value(0.4), Value(0.025), Value(0.036), TX(4000)}; invoke(t82020, NM(122), SITE(52022), t82021, uint32_t(5)); }); });
}
return undefined;
}
// push 161230
Value f5696(Value t_41567, double hit2_41561) { Globals& G = *now_; 
return (less(t_41567, Value(hit2_41561), 0) ? Value(0.0) : ({ const Value t83062[] = {Value(((f5695(t_41567, hit2_41561) * 1.6) + 0.05))}; call(G.clamp38_5084, undefined, t83062, uint32_t(1)); }));
}
// function 161235
Value w5700(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41559 = c.fn->held_()[0]; const Value t_41569 = c.fn->held_()[1]; const double hit2_41561 = num(c.fn->held_()[2]);  Value p_41577 = c[0]; 
return ({ const Value t83078[] = {p_41577, get(P14_41559, NM(341), SITE(52685)), f5696(t_41569, hit2_41561), Value(0.0)}; call(G.mesh_1581, undefined, t83078, uint32_t(4)); });
}
// function 161639
Value w5775(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41897 = c.fn->held_()[0]; const Value old3_41899 = c.fn->held_()[1]; const double fl_41896 = num(c.fn->held_()[2]); const double R3_41893 = num(c.fn->held_()[3]); const Value ox_41901 = c.fn->held_()[4]; const Value oy_41902 = c.fn->held_()[5]; const Value mx_41894 = c.fn->held_()[6]; const Value hx7_41891 = c.fn->held_()[7]; const Value put6_41900 = c.fn->held_()[8]; const Value hy2_41892 = c.fn->held_()[9]; const Value w_41889 = c.fn->held_()[10]; const Value G16_41887 = c.fn->held_()[11]; const Value n3_41888 = c.fn->held_()[12]; const Value c2_41886 = c.fn->held_()[13];  Value p_41904 = c[0]; 
if (less(t_41897, Value(1.4), 3)) {
{
if (less(old3_41899, Value(0.9), 1)) {
(void)({ const Value t83707 = p_41904; ({ const Value t83708[] = {Value(fl_41896), Value(0.0), Value(function(w5776, "", 1, {Value(R3_41893)}, 2))}; invoke(t83707, NM(431), SITE(53077), t83708, uint32_t(3)); }); });
}
(void)({ const Value t83709 = p_41904; ({ const Value t83710[] = {ox_41901, (less(old3_41899, Value(0.97), 1) ? Value(0.02) : oy_41902), Value(function(w5777, "", 1, {Value(R3_41893)}, 2)), Value(0.0), Value(1.0), Value((less(old3_41899, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t83709, NM(431), SITE(53078), t83710, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t83711[] = {t_41897, Value(2.05), Value(2.7)}; call(G.on8_5147, undefined, t83711, uint32_t(3)); }))) {
(void)({ const Value t83712 = p_41904; ({ const Value t83713[] = {({ const Value t83714[] = {Value((num(mx_41894) - 0.32)), hx7_41891, put6_41900}; call(G.mix27_5142, undefined, t83714, uint32_t(3)); }), ({ const Value t83715[] = {Value(0.5), hy2_41892, put6_41900}; call(G.mix27_5142, undefined, t83715, uint32_t(3)); }), Value(function(w5778, "", 1, {Value(R3_41893)}, 2))}; invoke(t83712, NM(431), SITE(53079), t83713, uint32_t(3)); }); });
}
(void)({ const Value t83716 = p_41904; ({ const Value t83717[] = {Value(((num(hx7_41891) - num(get(w_41889, NM(126), SITE(53080)))) - 1.02)), Value(0.0), Value(function(w5779, "", 1, {w_41889, G16_41887, n3_41888, c2_41886}, 2))}; invoke(t83716, NM(431), SITE(53081), t83717, uint32_t(3)); }); });
if (less(t_41897, Value(4.4), 1)) {
(void)({ const Value t83718 = p_41904; ({ const Value t83719[] = {hx7_41891, hy2_41892, Value((R3_41893 * 0.7)), Value(((-1.0) + (num(t_41897) * 9.0))), Value((1.0 + (num(t_41897) * 9.0))), TX(4503), Value(0.02)}; invoke(t83718, NM(175), SITE(53082), t83719, uint32_t(7)); }); });
}
return undefined;
}
// function 161694
Value w5792(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41948 = c.fn->held_()[0];  Value p2_41954 = c[0]; 
return ({ const Value t83801[] = {p2_41954, made(SHAPE(858), {Value(less(t_41948, Value(1.4), 1))})}; call(G.pan_1553, undefined, t83801, uint32_t(2)); });
}
// book 164599
Value f5950(Value c2_42602, Value d_42603) { Globals& G = *now_; 
const Value t84901 = c2_42602; needObject(t84901); Value P14_42604 = get(t84901, NM(633), SITE(53885)); Value G16_42605 = get(t84901, NM(425), SITE(53886)); Value a2_42606 = ({ const Value t84902[] = {P14_42604, Value(1.6)}; call(G.spot5_5264, undefined, t84902, uint32_t(2)); }); double len2_42607 = 10.6; double A3_42608 = 3.5; double B12_42609 = 7.2; Value view10_42610 = listed({Value((num(add(add(get(G16_42605, NM(534), SITE(53887)), a2_42606), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(885), {Value(len2_42607), listed({Value(A3_42608), Value(B12_42609)}), Value(function(w5951, "view", 1, {Value(A3_42608), Value(B12_42609), P14_42604, view10_42610}, 2)), listed({listed({Value(0.5), TX(4424), TX(4602)})}), listed({listed({Value((B12_42609 + 0.5)), TX(984), Value(0.0), Value(0.7)})}), Value(function(w5952, "at", 1, {a2_42606, Value(B12_42609), Value(A3_42608), d_42603, P14_42604}, 0))});
}
Value w5950(const Call& c) { (void)c;  return Value(f5950(c[0], c[1])); }
// function 164606
Value w5953(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42604 = c.fn->held_()[0]; const Value d_42603 = c.fn->held_()[1]; const Value t_42612 = c.fn->held_()[2]; const double A3_42608 = num(c.fn->held_()[3]);  Value p_42615 = c[0]; 
return ({ const Value t84912[] = {p_42615, get(P14_42604, NM(128), SITE(53895)), Value(1.3), d_42603, ({ const Value t84913[] = {t_42612, Value((A3_42608 + 0.5)), Value((A3_42608 + 2.6))}; call(G.S35_5258, undefined, t84913, uint32_t(3)); })}; call(G.page2_5267, undefined, t84912, uint32_t(5)); });
}
// function 164671
Value w5965(const Call& c) { (void)c;     Value p2_42656 = c[0]; 
(void)({ const Value t84971 = p2_42656; ({ const Value t84972[] = {TX(4617), TX(4618)}; invoke(t84971, NM(217), SITE(53928), t84972, uint32_t(2)); }); });
(void)({ const Value t84973 = p2_42656; ({ const Value t84974[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4618), Value(0.026)}; invoke(t84973, NM(183), SITE(53929), t84974, uint32_t(3)); }); });
(void)({ const Value t84975 = p2_42656; ({ const Value t84976[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(210), Value(0.014)}; invoke(t84975, NM(175), SITE(53930), t84976, uint32_t(7)); }); });
return undefined;
}
// fuelOn 174741
Value f6069() { Globals& G = *now_; 
if ((less(get(get(G.host3_5565, NM(939), SITE(55354)), NM(2378), SITE(55355)), Value(0.0), 2) && less(get(get(G.host3_5565, NM(939), SITE(55356)), NM(1830), SITE(55357)), Value(2.0), 0))) {
return ({ const Value t86413 = G.host3_5565; ({ const Value t86414[] = {TX(40), made(SHAPE(1068), {Value(Jmin(10.0, num(get(get(get(G.S36_5584, NM(930), SITE(55358)), NM(518), SITE(55359)), NM(288), SITE(55360)))))})}; invoke(t86413, NM(2318), SITE(55361), t86414, uint32_t(2)); }); });
}
(void)({ Value t86417 = G.tour_5829; ({ const bool t86416 = ({ const bool t86415 = true; set(G.tour_5829, NM(2379), Value(t86415), SITE(55362)); t86415; }); set(t86417, NM(517), Value(t86416), SITE(55363)); t86416; }); });
(void)({ const Value t86418[] = {Value(15.0)}; call(G.buzz_5622, undefined, t86418, uint32_t(1)); });
if (less(get(G.HUD_63, NM(218), SITE(55364)), Value(2.0), 1)) {
{
(void)({ const Value t86419 = get(G.body2_5558, NM(18), SITE(55365)); ({ const Value t86420[] = {TX(2957)}; invoke(t86419, NM(232), SITE(55366), t86420, uint32_t(1)); }); });
(void)({ const Value t86421[] = {G.tellT_5831}; call(global(NM(1214), SITE(55367)), undefined, t86421, uint32_t(1)); });
(void)(G.tellT_5831 = ({ const Value t86422[] = {Value(function(w6070, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(1030), SITE(55368)), undefined, t86422, uint32_t(2)); }));
}
}
return undefined;
}
// F 148
Value w6134(const Call& c) { (void)c;     Value px3_43227 = c[0]; Value t87450 = c[1]; if (t87450.undef()) t87450 = Value(500.0); Value w_43228 = t87450; 
return glue({w_43228, TX(197), px3_43227, TX(5035)});
}
// function 1410
Value w6293(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43916 = c.fn->held_()[0];  Value f3_43921 = c[0]; Value i_43922 = c[1]; 
return ({ const Value t89118 = p_43916; ({ Arr* t89119 = array(6); spread(t89119, element(get(self, NM(200), SITE(57961)), i_43922)); t89119->push(Value(20.0)); t89119->push(Value((-125.0))); t89119->push(Value(125.0)); t89119->push(f3_43921); t89119->push(TX(5295)); const Value t89119r = invoke(t89118, NM(2514), SITE(57962), t89119->a, uint32_t(t89119->n)); keep(t89119); t89119r; }); });
}
// max 1983
Value w6330(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 3037
Value w6425(const Call& c) { (void)c;   const Value p_44874 = c.fn->held_()[0];  const Value t91571 = listOf(c[0]); Value c2_44885 = element(t91571, 0.0); Value on13_44886 = element(t91571, 1.0); Value i_44887 = c[1]; 
(void)({ const Value t91572 = p_44874; ({ const Value t91573[] = {Value((-6.0)), Value(((-64.0) + (num(i_44887) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_44886) ? c2_44885 : TX(248))}; invoke(t91572, NM(82), SITE(59381), t91573, uint32_t(6)); }); });
return undefined;
}
// wood 4211
Value w6491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45309 = c[0]; Value t_45310 = c[1]; Value w_45311 = c[2]; Value h4_45312 = c[3]; Value r_45313 = c[4]; Value dark5_45314 = c[5]; Value light4_45315 = c[6]; Value t92288 = c[7]; if (t92288.undef()) t92288 = Value(5.0); Value seed2_45316 = t92288; 
Value x_45317 = get(self, NM(7), SITE(59840));
(void)({ const Value t92289 = self; ({ const Value t92290[] = {l_45309, t_45310, w_45311, h4_45312, r_45313, ({ const Value t92291 = self; ({ const Value t92292[] = {l_45309, t_45310, add(l_45309, Value((num(w_45311) * 0.3))), add(t_45310, h4_45312), light4_45315, dark5_45314, light4_45315, dark5_45314}; invoke(t92291, NM(1062), SITE(59841), t92292, uint32_t(8)); }); })}; invoke(t92289, NM(82), SITE(59842), t92290, uint32_t(6)); }); });
(void)({ const Value t92293 = x_45317; invoke(t92293, NM(31), SITE(59843), nullptr, uint32_t(0)); });
(void)({ const Value t92294 = x_45317; invoke(t92294, NM(290), SITE(59844), nullptr, uint32_t(0)); });
Box* s2_45318 = box(seed2_45316);

{ double i_45320 = 0.0;
for (; (i_45320 < 46.0); (i_45320 = (i_45320 + 1.0))) {
{
Value y_45321 = add(t_45310, Value(((num(h4_45312) * i_45320) / 45.0))); double a2_45322 = (2.0 + (f6492(s2_45318) * 5.0)); double f3_45323 = (0.02 + (f6492(s2_45318) * 0.03)); double p_45324 = (f6492(s2_45318) * 9.0);
(void)({ const Value t92296 = (truthy(double(i32(i_45320) & i32(1.0))) ? TX(5772) : TX(5773)); set(x_45317, NM(158), t92296, SITE(59845)); t92296; });
(void)({ const double t92297 = (0.5 + (f6492(s2_45318) * 1.6)); set(x_45317, NM(162), Value(t92297), SITE(59846)); t92297; });
(void)({ const Value t92298 = x_45317; invoke(t92298, NM(159), SITE(59847), nullptr, uint32_t(0)); });
{ Value q2_45325 = l_45309;
for (; ({ Value t92300 = q2_45325; less(t92300, add(l_45309, w_45311), 2); }); (void)(q2_45325 = add(q2_45325, Value(5.0)))) {
(void)({ const Value t92301 = x_45317; ({ const Value t92302[] = {q2_45325, ({ Value t92303 = add(y_45321, Value((std::sin(((num(q2_45325) * f3_45323) + p_45324)) * a2_45322))); add(t92303, Value(((std::sin((((num(q2_45325) * f3_45323) * 2.7) + (p_45324 * 2.0))) * a2_45322) * 0.4))); })}; invoke(t92301, NM(165), SITE(59848), t92302, uint32_t(2)); }); });
} }
(void)({ const Value t92304 = x_45317; invoke(t92304, NM(163), SITE(59849), nullptr, uint32_t(0)); });
}
} }
{ double i_45326 = 0.0;
for (; (i_45326 < 9.0); (i_45326 = (i_45326 + 1.0))) {
{
Value px3_45327 = add(l_45309, Value((f6492(s2_45318) * num(w_45311)))); Value py2_45328 = add(t_45310, Value((f6492(s2_45318) * num(h4_45312)))); double q2_45329 = (2.0 + (f6492(s2_45318) * 4.0));
{ double j_45330 = 3.0;
for (; (j_45330 > 0.0); (j_45330 = (j_45330 - 1.0))) {
(void)({ const Value t92307 = self; ({ const Value t92308[] = {px3_45327, py2_45328, Value(((q2_45329 * j_45330) * 0.7)), Value(0.8), glue({TX(5774), Value((0.5 - (j_45330 * 0.1))), TX(21)})}; invoke(t92307, NM(47), SITE(59850), t92308, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t92309 = x_45317; invoke(t92309, NM(38), SITE(59851), nullptr, uint32_t(0)); });
return undefined;
}
// live 4645
Value w6551(const Call& c) { Globals& G = *now_; (void)c;     Value p_45600 = c[0]; Value S37_45601 = c[1]; Value D9_45602 = c[2]; Value v_45603 = c[3]; 
(void)({ const Value t92939 = p_45600; ({ const Value t92940[] = {get(v_45603, NM(35), SITE(60268)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t92941 = v_45603; ({ const Value t92942[] = {TX(5830), TX(5831)}; invoke(t92941, NM(239), SITE(60269), t92942, uint32_t(2)); }); }), ({ Obj* t92943 = object(2); copyInto(t92943, G.SQUARE_131); t92943->put(NM(2461), Value(27.0)); Value{t92943}; })}; invoke(t92939, NM(2508), SITE(60270), t92940, uint32_t(6)); }); });
(void)({ const Value t92944 = p_45600; ({ const Value t92945[] = {get(v_45603, NM(899), SITE(60271)), Value(32.5), Value(19.5), Value(12.0), TX(5822), ({ Obj* t92946 = object(3); copyInto(t92946, G.SQUARE_131); t92946->put(NM(122), Value(0.15)); t92946->put(NM(2461), Value(37.0)); Value{t92946}; })}; invoke(t92944, NM(2508), SITE(60272), t92945, uint32_t(6)); }); });
(void)({ const Value t92947 = p_45600; ({ const Value t92948[] = {get(v_45603, NM(2517), SITE(60273)), Value(55.0), Value(37.0), Value(7.6), TX(5832), made(SHAPE(1156), {Value(700.0), Value(20.0)})}; invoke(t92947, NM(37), SITE(60274), t92948, uint32_t(6)); }); });
(void)({ const Value t92949 = p_45600; ({ const Value t92950[] = {Value(0.0), Value(1.0), ({ const Value t92951 = p_45600; ({ const Value t92952[] = {S37_45601, get(v_45603, NM(0), SITE(60275))}; invoke(t92951, NM(1385), SITE(60276), t92952, uint32_t(2)); }); }), TX(5178), Value(79.0), Value(6.0), TX(5824), Value(14.0)}; invoke(t92949, NM(552), SITE(60277), t92950, uint32_t(8)); }); });
(void)({ const Value t92953 = p_45600; ({ const Value t92954[] = {Value(0.0), Value(1.0), Value(12.0), TX(5833)}; invoke(t92953, NM(231), SITE(60278), t92954, uint32_t(4)); }); });
(void)({ const Value t92955 = p_45600; ({ const Value t92956[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5834)}; invoke(t92955, NM(47), SITE(60279), t92956, uint32_t(5)); }); });
return undefined;
}
// live 5392
Value w6606(const Call& c) { Globals& G = *now_; (void)c;     Value p_45910 = c[0]; Value S37_45911 = c[1]; Value D9_45912 = c[2]; Value v_45913 = c[3]; 
Value J4_45914 = made(SHAPE(1177), {Value(0.62), Value(0.12), Value(0.9), TX(82), Value(0.06)});
(void)({ const Value t94091 = p_45910; ({ const Value t94092[] = {get(v_45913, NM(35), SITE(60980)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t94093 = v_45913; ({ const Value t94094[] = {TX(6053), TX(6061)}; invoke(t94093, NM(239), SITE(60981), t94094, uint32_t(2)); }); }), ({ Obj* t94095 = object(2); copyInto(t94095, J4_45914); t94095->put(NM(2461), Value(32.0)); Value{t94095}; })}; invoke(t94091, NM(2508), SITE(60982), t94092, uint32_t(6)); }); });
(void)({ const Value t94096 = p_45910; ({ const Value t94097[] = {get(v_45913, NM(899), SITE(60983)), Value(14.0), Value(73.0), Value(20.0), TX(6053), ({ Obj* t94098 = object(2); copyInto(t94098, J4_45914); t94098->put(NM(2461), Value(38.0)); Value{t94098}; })}; invoke(t94096, NM(2508), SITE(60984), t94097, uint32_t(6)); }); });
(void)({ const Value t94099 = p_45910; ({ const Value t94100[] = {get(v_45913, NM(2517), SITE(60985)), Value(52.0), Value(76.0), Value(9.0), TX(6053), made(SHAPE(1155), {TX(4623), Value(700.0), Value(26.0)})}; invoke(t94099, NM(37), SITE(60986), t94100, uint32_t(6)); }); });
Value x_45915 = get(p_45910, NM(7), SITE(60987)); Value on13_45916 = get(v_45913, NM(242), SITE(60988));
if (truthy(on13_45916)) {
{
(void)({ const double t94101 = 0.3; set(x_45915, NM(45), Value(t94101), SITE(60989)); t94101; });
(void)({ const Value t94102 = p_45910; ({ const Value t94103[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(5981)}; invoke(t94102, NM(231), SITE(60990), t94103, uint32_t(4)); }); });
(void)({ const double t94104 = 1.0; set(x_45915, NM(45), Value(t94104), SITE(60991)); t94104; });
}
}
(void)({ const Value t94105 = (truthy(on13_45916) ? TX(5497) : TX(3823)); set(x_45915, NM(25), t94105, SITE(60992)); t94105; });
(void)({ const Value t94106 = x_45915; invoke(t94106, NM(159), SITE(60993), nullptr, uint32_t(0)); });
(void)({ const Value t94107 = x_45915; ({ const Value t94108[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_97)}; invoke(t94107, NM(160), SITE(60994), t94108, uint32_t(7)); }); });
(void)({ const Value t94109 = x_45915; invoke(t94109, NM(161), SITE(60995), nullptr, uint32_t(0)); });
(void)({ const Value t94110 = p_45910; ({ const Value t94111[] = {TX(6062), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t94110, NM(48), SITE(60996), t94111, uint32_t(6)); }); });
(void)({ const Value t94112 = x_45915; invoke(t94112, NM(31), SITE(60997), nullptr, uint32_t(0)); });
(void)({ const Value t94113 = x_45915; ({ const Value t94114[] = {Value((-2.0)), Value((-8.0))}; invoke(t94113, NM(180), SITE(60998), t94114, uint32_t(2)); }); });

double a2_45918 = (num(({ const Value t94115 = p_45910; ({ const Value t94116[] = {S37_45911, get(v_45913, NM(0), SITE(60999))}; invoke(t94115, NM(1385), SITE(61000), t94116, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t94117 = x_45915; invoke(t94117, NM(31), SITE(61001), nullptr, uint32_t(0)); });
(void)({ const Value t94118 = x_45915; ({ const Value t94119[] = {Value(1.4), Value(2.4)}; invoke(t94118, NM(180), SITE(61002), t94119, uint32_t(2)); }); });
(void)({ const Value t94120 = x_45915; ({ const Value t94121[] = {Value(a2_45918)}; invoke(t94120, NM(556), SITE(61003), t94121, uint32_t(1)); }); });
(void)f6607(TX(6063), x_45915);
(void)({ const Value t94122 = x_45915; invoke(t94122, NM(38), SITE(61004), nullptr, uint32_t(0)); });
(void)({ const Value t94123 = x_45915; ({ const Value t94124[] = {Value(a2_45918)}; invoke(t94123, NM(556), SITE(61005), t94124, uint32_t(1)); }); });
(void)f6607(TX(6064), x_45915);
(void)({ const Value t94125 = x_45915; invoke(t94125, NM(38), SITE(61006), nullptr, uint32_t(0)); });
(void)({ const Value t94126 = p_45910; ({ const Value t94127[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6065)}; invoke(t94126, NM(231), SITE(61007), t94127, uint32_t(4)); }); });
(void)({ const Value t94128 = p_45910; ({ const Value t94129[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6066)}; invoke(t94128, NM(231), SITE(61008), t94129, uint32_t(4)); }); });
return undefined;
}
// back 6006
Value w6667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46200 = c[0]; Value S37_46201 = c[1]; 
(void)({ const Value t94967 = p_46200; ({ const Value t94968[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5396), TX(5926), Value(1.4)}; invoke(t94967, NM(278), SITE(61549), t94968, uint32_t(5)); }); });
(void)({ const Value t94969 = p_46200; ({ const Value t94970[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t94971 = p_46200; ({ const Value t94972[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6215), TX(6216)}; invoke(t94971, NM(1062), SITE(61550), t94972, uint32_t(6)); }); }), TX(6217)}; invoke(t94969, NM(278), SITE(61551), t94970, uint32_t(4)); }); });
for (Walk t94973(listed({Value((-1.0)), Value(1.0)})); t94973.next();) { Value m3_46204 = t94973.now();
(void)({ const Value t94974 = p_46200; ({ const Value t94975[] = {listed({Value((num(m3_46204) * 128.0)), Value((-80.0)), Value((num(m3_46204) * 104.0)), Value((-62.0)), Value((num(m3_46204) * 112.0)), Value(72.0), Value((num(m3_46204) * 118.0)), Value(90.0), Value((num(m3_46204) * 140.0)), Value(66.0)}), Value(0.0), TX(6218), TX(6219), Value(1.2)}; invoke(t94974, NM(278), SITE(61552), t94975, uint32_t(5)); }); });
}
(void)({ const Value t94976 = p_46200; ({ const Value t94977[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6220), TX(6219), Value(1.2)}; invoke(t94976, NM(278), SITE(61553), t94977, uint32_t(5)); }); });
(void)({ const Value t94978 = p_46200; ({ const Value t94979[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6221), TX(6219), Value(1.2)}; invoke(t94978, NM(278), SITE(61554), t94979, uint32_t(5)); }); });
(void)({ const Value t94980[] = {Value(40.0), Value(function(w6668, "", 2, {p_46200, S37_46201, self}, 2))}; call(G.rowOf_137, undefined, t94980, uint32_t(2)); });
double n3_46202 = ({ Value t94981 = get(S37_46201, NM(288), SITE(61555)); (num(t94981) / num(get(S37_46201, NM(2534), SITE(61556)))); }); Value e_46203 = ({ const Value t94982 = p_46200; ({ const Value t94983[] = {S37_46201, Value((192.0 / n3_46202)), Value(8.0)}; invoke(t94982, NM(304), SITE(61557), t94983, uint32_t(3)); }); });
{ Value i_46207 = Value(0.0);
for (; less(i_46207, Value(n3_46202), 2); (void)(i_46207 = add(i_46207, e_46203))) {
{
double f3_46208 = (num(i_46207) / n3_46202);
(void)({ const Value t94985 = p_46200; ({ const Value t94986[] = {Value(({ double t94988 = ({ Value t94987 = i_46207; (num(t94987) * num(get(S37_46201, NM(2534), SITE(61558)))); }); (t94988 / num(get(S37_46201, NM(2511), SITE(61559)))); })), ({ const Value t94989 = self; ({ const Value t94990[] = {Value(f3_46208)}; invoke(t94989, NM(83), SITE(61560), t94990, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t94992 = ({ Value t94991 = i_46207; (num(t94991) * num(get(S37_46201, NM(2534), SITE(61561)))); }); less(Value(t94992), get(S37_46201, NM(1097), SITE(61562)), 3); }) ? TX(6222) : TX(6223)), ({ Obj* t94993 = object(2); copyInto(t94993, G.SQUARE_131); t94993->put(NM(122), Value(0.12)); Value{t94993}; })}; invoke(t94985, NM(2508), SITE(61563), t94986, uint32_t(6)); }); });
}
} }
(void)({ const Value t94994 = p_46200; ({ const Value t94995[] = {add(TX(5175), get(S37_46201, NM(2511), SITE(61564))), Value(84.0), Value(21.0), Value(8.0), TX(6224)}; invoke(t94994, NM(596), SITE(61565), t94995, uint32_t(5)); }); });
return undefined;
}
// function 6757
Value w6742(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_46562 = c.fn->held_()[0]; const Value at14_46568 = c.fn->held_()[1]; const double y_46566 = num(c.fn->held_()[2]); const double w_46564 = num(c.fn->held_()[3]);  const Value t96030 = listOf(c[0]); Value name_46569 = element(t96030, 0.0); Value v_46570 = element(t96030, 1.0); Value i_46571 = c[1]; 
if (less(v_46570, Value(99.5), 0)) {
(void)({ const Value t96031 = self; ({ const Value t96032[] = {x_46562, name_46569, element(at14_46568, i_46571), Value(y_46566), Value(w_46564), v_46570}; invoke(t96031, NM(543), SITE(62478), t96032, uint32_t(6)); }); });
}
return undefined;
}
// soilOf 8625
Value w6977(const Call& c) { Globals& G = *now_; (void)c;     Value land_47514 = c[0]; Value R3_47515 = c[1]; 
return ({ const Value t98234 = ({ const Value t98233 = get(R3_47515, NM(1288), SITE(64507)); truthy(t98233) ? t98233 : ({ Value t98230; t98230 = ({ const Value t98232 = ({ Value t98231 = G.DIRT_255; element(t98231, get(land_47514, NM(49), SITE(64508))); }); if (t98232.none()) goto L98229; get(t98232, NM(173), SITE(64509)); }); L98229: t98230; }); }); truthy(t98234) ? t98234 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// gateAt 9590
Value w7050(const Call& c) { Globals& G = *now_; (void)c;     Value i_47990 = c[0]; Value time_47991 = c[1]; 
double t_47992 = Jmod(num(add(time_47991, Value((74.0 * num(({ const Value t99113[] = {get(i_47990, NM(106), SITE(65255)), Value(4.0)}; call(G.hash_226, undefined, t99113, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1226), {Value(t_47992), Value(((t_47992 > 4.0) && (t_47992 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// fillRect 11082
Value w7115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48242 = c[0]; Value y_48243 = c[1]; Value w_48244 = c[2]; Value h4_48245 = c[3]; 
(void)({ const Value t99452 = get(G.P2_406, NM(44), SITE(65464)); ({ const Value t99453[] = {self, x_48242, y_48243, w_48244, h4_48245}; invoke(t99452, NM(226), SITE(65465), t99453, uint32_t(5)); }); });
if (truthy(({ const double t99454 = G.off_414; truthy(t99454) ? Value(t99454) : Value((((num(h4_48245) * num(G.ky_417)) < 6.0) && ((num(h4_48245) * num(G.ky_417)) > (-6.0)))); }))) {
return undefined;
}
Value a2_48246 = G.x0_409; Value b_48247 = G.y0_410; Value d_48248 = G.x1_411; Value e_48249 = G.y1_412;
(void)(G.x0_409 = Value(Jmin(num(x_48242), num(add(x_48242, w_48244)))));
(void)(G.y0_410 = Value(Jmin(num(y_48243), num(add(y_48243, h4_48245)))));
(void)(G.x1_411 = add(G.x0_409, Value(std::fabs(num(w_48244)))));
(void)(G.y1_412 = add(G.y0_410, Value(std::fabs(num(h4_48245)))));
(void)f166(true);
(void)(G.x0_409 = a2_48246);
(void)(G.y0_410 = b_48247);
(void)(G.x1_411 = d_48248);
(void)(G.y1_412 = e_48249);
return undefined;
}
// function 11272
Value w7127(const Call& c) { (void)c;   const Value b_48301 = c.fn->held_()[0];  Value q2_48311 = c[0]; 
return ({ Value t99553 = get(b_48301, NM(77), SITE(65568)); add(t99553, Value((num(q2_48311) * num(get(b_48301, NM(345), SITE(65569)))))); });
}
// furnace 15294
Value w7412(const Call& c) { Globals& G = *now_; (void)c;     Value K_50159 = c[0]; Value i_50160 = c[1]; Value T4_50161 = c[2]; 
Value P14_50162 = f126(K_50159, T4_50161, made(SHAPE(1266), {Value((less(({ const Value t104628 = T4_50161; ({ const Value t104629[] = {Value(1.0)}; invoke(t104628, NM(126), SITE(69106), t104629, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_50163 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_50164 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t104630(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t104630.next();) { const Value t104631 = listOf(t104630.now()); Value a2_50165 = element(t104631, 0.0); Value h4_50166 = element(t104631, 1.0);
(void)({ const Value t104632 = P14_50162; ({ const Value t104633[] = {a2_50165, Value(0.0), Value(6.4), h4_50166, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t104632, NM(255), SITE(69107), t104633, uint32_t(6)); }); });
}
for (Walk t104634(listed({Value((-44.0)), Value(14.0)})); t104634.next();) { Value a2_50167 = t104634.now();
{
{ double e_50168 = 0.0;
for (; (e_50168 < 3.0); (e_50168 = (e_50168 + 1.0))) {
{
(void)({ const Value t104636 = P14_50162; ({ const Value t104637[] = {Value(({ double t104638 = (num(a2_50167) - 15.0); (t104638 + (e_50168 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_50163}; invoke(t104636, NM(255), SITE(69108), t104637, uint32_t(5)); }); });
(void)({ const Value t104639 = P14_50162; ({ const Value t104640[] = {listed({listed({Value(({ double t104641 = (num(a2_50167) - 15.0); (t104641 + (e_50168 * 8.4)); })), Value(31.0)}), listed({Value(({ double t104642 = (num(a2_50167) - 13.4); (t104642 + (e_50168 * 8.4)); })), Value(34.6)}), listed({Value(({ double t104643 = (num(a2_50167) - 9.4); (t104643 + (e_50168 * 8.4)); })), Value(34.6)}), listed({Value(({ double t104644 = (num(a2_50167) - 7.8); (t104644 + (e_50168 * 8.4)); })), Value(31.0)})}), rust2_50163}; invoke(t104639, NM(245), SITE(69109), t104640, uint32_t(2)); }); });
}
} }
(void)({ const Value t104645 = P14_50162; ({ const Value t104646[] = {listed({listed({add(a2_50167, Value(14.0)), Value(0.0)}), listed({add(a2_50167, Value(12.0)), Value(13.0)}), listed({add(a2_50167, Value(14.4)), Value(34.0)}), listed({add(a2_50167, Value(24.6)), Value(34.0)}), listed({add(a2_50167, Value(27.0)), Value(13.0)}), listed({add(a2_50167, Value(25.0)), Value(0.0)})}), dark5_50164}; invoke(t104645, NM(245), SITE(69110), t104646, uint32_t(2)); }); });
(void)({ const Value t104647 = P14_50162; ({ const Value t104648[] = {listed({listed({add(a2_50167, Value(11.0)), Value(0.0)}), listed({add(a2_50167, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_50167, Value(28.0)), Value(0.0)}), listed({add(a2_50167, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t104647, NM(256), SITE(69111), t104648, uint32_t(5)); }); });
(void)({ const Value t104649 = P14_50162; ({ const Value t104650[] = {listed({listed({listed({add(a2_50167, Value(9.0)), Value(58.0)}), listed({add(a2_50167, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_50167, Value(9.0)), Value(38.0)}), listed({add(a2_50167, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_50167, Value(15.0)), Value(34.0)}), listed({add(a2_50167, Value(15.0)), Value(66.0)}), listed({add(a2_50167, Value(24.0)), Value(66.0)}), listed({add(a2_50167, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_50167, Value(24.0)), Value(66.0)}), listed({Value((num(a2_50167) - 18.0)), Value(38.0)}), listed({Value((num(a2_50167) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T4_50161, NM(235), SITE(69112))))))}; invoke(t104649, NM(246), SITE(69113), t104650, uint32_t(3)); }); });
(void)({ const Value t104651 = P14_50162; ({ const Value t104652[] = {add(a2_50167, Value(13.0)), Value(48.0), Value((num(a2_50167) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t104651, NM(247), SITE(69114), t104652, uint32_t(6)); }); });
}
}
(void)({ const Value t104653 = P14_50162; ({ const Value t104654[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_396}; invoke(t104653, NM(82), SITE(69115), t104654, uint32_t(5)); }); });
(void)({ const Value t104655 = P14_50162; ({ const Value t104656[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_50160, NM(106), SITE(69116))}; invoke(t104655, NM(254), SITE(69117), t104656, uint32_t(9)); }); });
(void)({ const Value t104657 = P14_50162; ({ const Value t104658[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_396}; invoke(t104657, NM(82), SITE(69118), t104658, uint32_t(5)); }); });
(void)({ const Value t104659 = P14_50162; ({ const Value t104660[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T4_50161, NM(235), SITE(69119))))))}; invoke(t104659, NM(246), SITE(69120), t104660, uint32_t(3)); }); });
for (Walk t104661(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t104661.next();) { const Value t104662 = listOf(t104661.now()); Value a2_50169 = element(t104662, 0.0); Value b_50170 = element(t104662, 1.0); Value q2_50171 = element(t104662, 2.0);
(void)({ const Value t104663 = P14_50162; ({ const Value t104664[] = {a2_50169, b_50170, Value(34.0), q2_50171, Value(0.5), Value(0.3)}; invoke(t104663, NM(259), SITE(69121), t104664, uint32_t(6)); }); });
}
return undefined;
}
// tollcastle 16137
Value w7462(const Call& c) { Globals& G = *now_; (void)c;     Value K_50647 = c[0]; Value i_50648 = c[1]; Value T4_50649 = c[2]; 
Value R3_50650 = ({ const Value t106152[] = {K_50647}; call(G.river2_571, undefined, t106152, uint32_t(1)); });
if (!truthy(R3_50650)) {
return undefined;
}
Value P14_50651 = ({ Value t106158 = ({ Obj* t106153 = object(2); copyInto(t106153, T4_50649); t106153->put(NM(8), ({ const Value t106154 = K_50647; ({ const Value t106155[] = {get(R3_50650, NM(422), SITE(70010)), get(i_50648, NM(108), SITE(70011))}; invoke(t106154, NM(297), SITE(70012), t106155, uint32_t(2)); }); })); Value{t106153}; }); f126(K_50647, t106158, made(SHAPE(183), {Value((less(({ const Value t106156 = T4_50649; ({ const Value t106157[] = {Value(1.0)}; invoke(t106156, NM(126), SITE(70013), t106157, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_50652 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t106159 = P14_50651; ({ const Value t106160[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t106159, NM(245), SITE(70014), t106160, uint32_t(2)); }); });
(void)({ const Value t106161 = P14_50651; ({ const Value t106162[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_50652}; invoke(t106161, NM(245), SITE(70015), t106162, uint32_t(2)); }); });
(void)({ const Value t106163 = P14_50651; ({ const Value t106164[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t106165 = P14_50651; ({ const Value t106166[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106165, NM(249), SITE(70016), t106166, uint32_t(1)); }); })}; invoke(t106163, NM(245), SITE(70017), t106164, uint32_t(2)); }); });
for (Walk t106167(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t106167.next();) { Value a2_50653 = t106167.now();
{
(void)({ const Value t106168 = P14_50651; ({ const Value t106169[] = {a2_50653, Value(11.0), Value(3.4), Value(5.0), w_50652}; invoke(t106168, NM(82), SITE(70018), t106169, uint32_t(5)); }); });
(void)({ const Value t106170 = P14_50651; ({ const Value t106171[] = {listed({listed({Value((num(a2_50653) - 0.4)), Value(16.0)}), listed({add(a2_50653, Value(1.7)), Value(20.4)}), listed({add(a2_50653, Value(3.8)), Value(16.0)})}), ({ const Value t106172 = P14_50651; ({ const Value t106173[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106172, NM(249), SITE(70019), t106173, uint32_t(1)); }); })}; invoke(t106170, NM(245), SITE(70020), t106171, uint32_t(2)); }); });
}
}
(void)({ const Value t106174 = P14_50651; ({ const Value t106175[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_50652}; invoke(t106174, NM(82), SITE(70021), t106175, uint32_t(5)); }); });
(void)({ const Value t106176 = P14_50651; ({ const Value t106177[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t106178 = P14_50651; ({ const Value t106179[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106178, NM(249), SITE(70022), t106179, uint32_t(1)); }); })}; invoke(t106176, NM(245), SITE(70023), t106177, uint32_t(2)); }); });
(void)({ const Value t106180 = P14_50651; ({ const Value t106181[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_50648, NM(106), SITE(70024)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t106180, NM(254), SITE(70025), t106181, uint32_t(10)); }); });
(void)({ const Value t106182 = P14_50651; ({ const Value t106183[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_50648, NM(106), SITE(70026)), Value(1.0))}; invoke(t106182, NM(254), SITE(70027), t106183, uint32_t(9)); }); });
(void)({ const Value t106184 = P14_50651; ({ const Value t106185[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t106184, NM(252), SITE(70028), t106185, uint32_t(3)); }); });
(void)({ const Value t106186 = P14_50651; ({ const Value t106187[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t106186, NM(252), SITE(70029), t106187, uint32_t(3)); }); });
(void)({ const Value t106188 = P14_50651; ({ const Value t106189[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P14_50651, NM(239), SITE(70030)), Value(0.8)}; invoke(t106188, NM(246), SITE(70031), t106189, uint32_t(3)); }); });
(void)({ const Value t106190[] = {K_50647, P14_50651, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_405, undefined, t106190, uint32_t(5)); });
return undefined;
}
// behind 16794
Value w7523(const Call& c) { (void)c;     Value name_51084 = c[0]; 
return Value(function(w7524, "", 3, {name_51084}, 2));
}
// isCar 20202
Value w7725(const Call& c) { Globals& G = *now_; (void)c;     Value k_51938 = c[0]; 
return Value((isIn(k_51938, G.CARS_725) || isIn(k_51938, G.JOINT_728)));
}
// tree 20267
Value w7729(const Call& c) { (void)c;     Value c2_51956 = c[0]; Value a2_51957 = c[1]; Value b_51958 = c[2]; Value y_51959 = c[3]; 
double A3_51960 = (num(a2_51957) - 0.5); Value B12_51961 = add(b_51958, Value(0.45)); double n3_51962 = 7.0; double w_51963 = (num(B12_51961) - A3_51960);
(void)({ const Value t109332 = c2_51956; ({ const Value t109333[] = {B12_51961, add(y_51959, Value(0.1))}; invoke(t109332, NM(166), SITE(71946), t109333, uint32_t(2)); }); });
(void)({ const Value t109334 = c2_51956; ({ const Value t109335[] = {B12_51961, add(y_51959, Value(0.24))}; invoke(t109334, NM(165), SITE(71947), t109335, uint32_t(2)); }); });
{ double i_51964 = 0.0;
for (; (i_51964 < n3_51962); (i_51964 = (i_51964 + 1.0))) {
{
double x_51965 = ({ double t109337 = (num(B12_51961) - 0.12); (t109337 - ((i_51964 * w_51963) / n3_51962)); }); double t_51966 = (0.3 * (1.0 - (i_51964 / n3_51962)));
(void)({ const Value t109338 = c2_51956; ({ const Value t109339[] = {Value(x_51965), add(add(y_51959, Value(0.22)), Value(t_51966))}; invoke(t109338, NM(165), SITE(71948), t109339, uint32_t(2)); }); });
(void)({ const Value t109340 = c2_51956; ({ const Value t109341[] = {Value((x_51965 - ((w_51963 / n3_51962) * 0.5))), add(add(y_51959, Value(0.2)), Value((t_51966 * 0.62)))}; invoke(t109340, NM(165), SITE(71949), t109341, uint32_t(2)); }); });
}
} }
(void)({ const Value t109342 = c2_51956; ({ const Value t109343[] = {Value((A3_51960 - 0.1)), add(y_51959, Value(0.16))}; invoke(t109342, NM(165), SITE(71950), t109343, uint32_t(2)); }); });
(void)({ const Value t109344 = c2_51956; ({ const Value t109345[] = {Value((num(B12_51961) - 0.1)), add(y_51959, Value(0.04))}; invoke(t109344, NM(165), SITE(71951), t109345, uint32_t(2)); }); });
(void)({ const Value t109346 = c2_51956; invoke(t109346, NM(164), SITE(71952), nullptr, uint32_t(0)); });
return Value(true);
}
// see 20949
Value w7753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52046 = c[0]; Value lane3_52047 = c[1]; 
Value T4_52048 = get(self, NM(830), SITE(72188)); Value q2_52049 = ({ Obj* t109602 = object(2); copyInto(t109602, G.DARK4_753); copyInto(t109602, get(get(self, NM(1154), SITE(72189)), NM(203), SITE(72190))); Value{t109602}; }); bool day17_52050 = !truthy(get(T4_52048, NM(2693), SITE(72191))); Value used_52051 = (truthy(lane3_52047) ? Value(1.0) : ({ const Value t109603[] = {Value(std::exp(((30.0 - num(get(T4_52048, NM(1864), SITE(72192)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_222, undefined, t109603, uint32_t(3)); })); double p_52052 = (num((less(get(o_52046, NM(114), SITE(72194)), Value(0.0), 1) ? Value(0.95) : get(q2_52049, NM(2696), SITE(72193)))) * num(used_52051));
(void)({ const double t109604 = 0.0; set(o_52046, NM(2695), Value(t109604), SITE(72195)); t109604; });
if (less(({ const Value t109605 = self; invoke(t109605, NM(1269), SITE(72196), nullptr, uint32_t(0)); }), Value(p_52052), 1)) {
return undefined;
}
Value r_52053 = ({ const Value t109606 = self; invoke(t109606, NM(1269), SITE(72197), nullptr, uint32_t(0)); });
bool f3_52054 = less(r_52053, (day17_52050 ? Value(0.4) : get(q2_52049, NM(574), SITE(72198))), 0);
if (truthy(({ const bool t109612 = (less(r_52053, Value((1.0 - num((day17_52050 ? Value(0.8) : get(q2_52049, NM(2683), SITE(72199)))))), 1) && ({ Value t109607 = get(T4_52048, NM(123), SITE(72200)); less(t109607, get(self, NM(499), SITE(72201)), 1); })); !t109612 ? Value(t109612) : ({ const Value t109608 = self; ({ const Value t109609[] = {o_52046, ({ const Value t109610[] = {get(q2_52049, NM(2687), SITE(72202)), ({ const Value t109611 = self; invoke(t109611, NM(1269), SITE(72203), nullptr, uint32_t(0)); })}; call(G.pickWay_754, undefined, t109610, uint32_t(2)); }), (day17_52050 ? TX(6657) : TX(1416))}; invoke(t109608, NM(2683), SITE(72204), t109609, uint32_t(3)); }); }); }))) {
{
(void)({ const double t109613 = 1.0; set(o_52046, NM(2695), Value(t109613), SITE(72205)); t109613; });
(void)({ const Value t109616 = ({ Value t109615 = add(get(T4_52048, NM(123), SITE(72206)), Value(0.6)); add(t109615, Value((1.6 * num(({ const Value t109614 = self; invoke(t109614, NM(1269), SITE(72207), nullptr, uint32_t(0)); }))))); }); set(self, NM(499), t109616, SITE(72208)); t109616; });
}
} else {
(void)(f3_52054 = true);
}
if (f3_52054) {
(void)({ const double t109618 = (0.9 + (0.6 * num(({ const Value t109617 = self; invoke(t109617, NM(1269), SITE(72209), nullptr, uint32_t(0)); })))); set(o_52046, NM(204), Value(t109618), SITE(72210)); t109618; });
}
return undefined;
}
// slide 22338
Value w7881(const Call& c) { (void)c;     Value o_52655 = c[0]; 
return Value(Jmin(1.25, ({ Value t111212 = get(o_52655, NM(167), SITE(73942)); (num(t111212) * (less(get(o_52655, NM(58), SITE(73944)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_52655, NM(58), SITE(73943))))) : 0.107)); })));
}
// constructor 22572
Value w7916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52842 = c[0]; 
(void)({ const Value t111549 = T4_52842; set(self, NM(830), t111549, SITE(74217)); t111549; });
(void)({ const bool t111550 = false; set(self, NM(101), Value(t111550), SITE(74218)); t111550; });
(void)({ const double t111551 = 0.0; set(self, NM(183), Value(t111551), SITE(74219)); t111551; });
(void)({ const Value t111552 = null; set(self, NM(135), t111552, SITE(74220)); t111552; });
(void)({ const double t111553 = 1.0; set(self, NM(115), Value(t111553), SITE(74221)); t111553; });
(void)({ const Value t111554 = null; set(self, NM(554), t111554, SITE(74222)); t111554; });
(void)({ const Value t111555 = made(SHAPE(1344), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2278), t111555, SITE(74223)); t111555; });
(void)({ const Value t111556 = null; set(self, NM(303), t111556, SITE(74224)); t111556; });
(void)({ const double t111557 = 0.0; set(self, NM(2217), Value(t111557), SITE(74225)); t111557; });
(void)({ const Value t111558 = null; set(self, NM(1271), t111558, SITE(74226)); t111558; });
(void)({ const Value t111560 = ({ const Value t111559[] = {T4_52842}; construct(G.Strips_807, t111559, uint32_t(1)); }); set(self, NM(601), t111560, SITE(74227)); t111560; });
(void)({ Value t111562 = get(self, NM(601), SITE(74228)); ({ const Value t111561 = Value(function(w7917, "", 1, {self}, 2)); set(t111562, NM(2439), t111561, SITE(74229)); t111561; }); });
(void)({ const Value t111564 = ({ const Value t111563[] = {Value((G.SEE_809 + 1.0))}; construct(global(NM(510), SITE(74230)), t111563, uint32_t(1)); }); set(self, NM(1433), t111564, SITE(74231)); t111564; });
(void)({ const Value t111565 = construct(global(NM(396), SITE(74232)), nullptr, uint32_t(0)); set(self, NM(1699), t111565, SITE(74233)); t111565; });
(void)({ const Value t111566 = null; set(self, NM(576), t111566, SITE(74234)); t111566; });
(void)({ const bool t111567 = false; set(self, NM(382), Value(t111567), SITE(74235)); t111567; });
(void)({ const double t111568 = 0.0; set(self, NM(2736), Value(t111568), SITE(74236)); t111568; });
(void)({ const Value t111569 = null; set(self, NM(1913), t111569, SITE(74237)); t111569; });
return self;
}
// lane 22592
Value w7918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(135), SITE(74244)), null) ? get(self, NM(183), SITE(74239)) : ({ Value t111576 = ({ const Value t111575 = ({ Value t111573; t111573 = ({ const Value t111574 = get(self, NM(554), SITE(74240)); if (t111574.none()) goto L111572; get(t111574, NM(115), SITE(74241)); }); L111572: t111573; }); !t111575.none() ? t111575 : get(self, NM(115), SITE(74242)); }); add(t111576, get(self, NM(135), SITE(74243))); }));
}
// ours 23386
Value w7976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53236 = c[0]; Value v_53237 = c[1]; Value on13_53238 = c[2]; 
Value T4_53239 = get(self, NM(830), SITE(75503));
(void)({ const bool t112734 = false; set(self, NM(1645), Value(t112734), SITE(75504)); t112734; });
if (truthy(get(self, NM(909), SITE(75505)))) {
{
Value c3_53242 = get(self, NM(909), SITE(75506)); Value e_53243 = ({ const Value t112735 = self; ({ const Value t112736[] = {c3_53242, Value(1.0)}; invoke(t112735, NM(1271), SITE(75507), t112736, uint32_t(2)); }); });
if (truthy(({ const bool t112741 = (!truthy(on13_53238) || !truthy(({ const Value t112737 = get(T4_53239, NM(183), SITE(75508)); ({ const Value t112738[] = {c3_53242}; invoke(t112737, NM(277), SITE(75509), t112738, uint32_t(1)); }); }))); t112741 ? Value(t112741) : ({ const Value t112739 = self; ({ const Value t112740[] = {T4_53239, e_53243, Value((2.5 + (num(get(e_53243, NM(167), SITE(75510))) * 0.4)))}; invoke(t112739, NM(2757), SITE(75511), t112740, uint32_t(3)); }); }); }))) {
(void)({ const Value t112742 = null; set(self, NM(909), t112742, SITE(75512)); t112742; });
} else {
if (truthy(({ const Value t112743 = self; ({ const Value t112744[] = {T4_53239, c3_53242}; invoke(t112743, NM(1971), SITE(75513), t112744, uint32_t(2)); }); }))) {
{
(void)({ const Value t112745 = null; set(self, NM(909), t112745, SITE(75514)); t112745; });
({ const Value t112746 = get(self, NM(2278), SITE(75515)); const Value t112748 = get(t112746, NM(1931), SITE(75516)); const double t112749 = (num(t112748) + 1.0); set(t112746, NM(1931), Value(t112749), SITE(75517)); t112749; });
}
} else {
return ({ const Value t112750 = self; ({ const Value t112751[] = {T4_53239, c3_53242}; invoke(t112750, NM(84), SITE(75518), t112751, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on13_53238) || less(v_53237, Value(0.5), 0))) {
return null;
}
Value c2_53240 = null; double d_53241 = 0.0;
for (Walk t112752(get(T4_53239, NM(183), SITE(75519))); t112752.next();) { Value o_53244 = t112752.now();
if (truthy(({ const Value t112759 = ({ const Value t112756 = ({ const Value t112755 = ({ const Value t112754 = ({ const Value t112753[] = {o_53244}; call(G.slow_819, undefined, t112753, uint32_t(1)); }); !truthy(t112754) ? t112754 : Value(less(get(o_53244, NM(114), SITE(75520)), Value(0.0), 1)); }); !truthy(t112755) ? t112755 : Value(!truthy(get(o_53244, NM(523), SITE(75521)))); }); !truthy(t112756) ? t112756 : Value(less(get(o_53244, NM(77), SITE(75522)), s2_53236, 1)); }); !truthy(t112759) ? t112759 : Value(less(({ const Value t112757 = self; ({ const Value t112758[] = {o_53244}; invoke(t112757, NM(53), SITE(75523), t112758, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_53245 = ({ double t112761 = (num(get(o_53244, NM(77), SITE(75524))) - num(s2_53236)); (t112761 - (num(({ Value t112760 = get(o_53244, NM(58), SITE(75525)); add(t112760, get(T4_53239, NM(58), SITE(75526))); })) / 2.0)); });
if (((((g_53245 > (-0.5)) && (g_53245 < 90.0)) && ({ Value t112762 = add(v_53237, Value(6.0)); less(t112762, get(o_53244, NM(167), SITE(75527)), 1); })) && (!truthy(c2_53240) || (g_53245 < d_53241)))) {
{
(void)(c2_53240 = o_53244);
(void)(d_53241 = g_53245);
}
}
}
}
}
if (!truthy(c2_53240)) {
return null;
}
if (truthy(({ const bool t112766 = ({ double t112763 = d_53241; (t112763 < (9.0 + (Jmax(0.0, (num(v_53237) - num(get(c2_53240, NM(167), SITE(75528))))) * 4.5))); }); !t112766 ? Value(t112766) : ({ const Value t112764 = self; ({ const Value t112765[] = {T4_53239, c2_53240, Value(d_53241), Value(1.2), Value(Jmax(num(v_53237), (num(on13_53238) / 3.6)))}; invoke(t112764, NM(1598), SITE(75529), t112765, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t112767 = c2_53240; set(self, NM(909), t112767, SITE(75530)); t112767; });
({ const Value t112768 = get(self, NM(2278), SITE(75531)); const Value t112770 = get(t112768, NM(2788), SITE(75532)); const double t112771 = (num(t112770) + 1.0); set(t112768, NM(2788), Value(t112771), SITE(75533)); t112771; });
return ({ const Value t112772 = self; ({ const Value t112773[] = {T4_53239, c2_53240}; invoke(t112772, NM(84), SITE(75534), t112773, uint32_t(2)); }); });
}
}
(void)({ const bool t112774 = true; set(self, NM(1645), Value(t112774), SITE(75535)); t112774; });
return null;
}
// bend 24901
Value w8065(const Call& c) { Globals& G = *now_; (void)c;     Value t_53769 = c[0]; 
return made(SHAPE(1372), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t114612[] = {Value((num(t_53769) * 2.0))}; call(G.sin2_846, undefined, t114612, uint32_t(1)); })))))});
}
// aim 24978
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value t_53821 = c[0]; 
return made(SHAPE(1386), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t114708[] = {Value((num(t_53821) * 3.0))}; call(G.sin2_846, undefined, t114708, uint32_t(1)); }))))});
}
// head 24990
Value w8114(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(608), {listed({Value(0.08), Value(0.36)}), G.E_860, Value(0.0)});
}
// spray 24994
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value t_53831 = c[0]; 
return made(SHAPE(608), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t114721[] = {Value((num(t_53831) * 2.0))}; call(G.sin2_846, undefined, t114721, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// track 29263
Value w8264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54325 = c[0]; Value z_54326 = c[1]; Value side7_54327 = c[2]; 
Value w_54328 = get(self, NM(4), SITE(78153)); Value q2_54329 = ({ const Value t115580 = w_54328; ({ const Value t115581[] = {X_54325}; invoke(t115580, NM(116), SITE(78154), t115581, uint32_t(1)); }); });
if (truthy(({ const Value t115587 = ({ const Value t115584 = ({ const Value t115582 = self; ({ const Value t115583[] = {X_54325, side7_54327, Value(16.0)}; invoke(t115582, NM(382), SITE(78155), t115583, uint32_t(3)); }); }); truthy(t115584) ? t115584 : Value(less(get(q2_54329, NM(505), SITE(78156)), Value(0.02), 1)); }); truthy(t115587) ? t115587 : ({ const Value t115585 = self; ({ const Value t115586[] = {X_54325, side7_54327}; invoke(t115585, NM(488), SITE(78157), t115586, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t115588(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t115588.next();) { Value d_54332 = t115588.now();
if (truthy(({ const Value t115589 = self; ({ const Value t115590[] = {Value(std::floor(({ Value t115591 = add(X_54325, d_54332); (num(t115591) / G.STEP3_975); }))), side7_54327}; invoke(t115589, NM(101), SITE(78158), t115590, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t115597 = less(side7_54327, Value(0.0), 0); !t115597 ? Value(t115597) : ({ Value t115593; t115593 = lengthOf(({ const Value t115594 = get(self, NM(78), SITE(78159)); const Value t115595 = get(t115594, NM(1356), SITE(78160)); if (t115595.none()) goto L115592; ({ const Value t115596[] = {Value((num(X_54325) - 20.0)), add(X_54325, Value(20.0))}; call(t115595, t115594, t115596, uint32_t(2)); }); }), SITE(78161)); L115592: t115593; }); }))) {
return Value(false);
}
Value was_54330 = ({ const Value t115598 = w_54328; ({ const Value t115599[] = {X_54325}; invoke(t115598, NM(40), SITE(78162), t115599, uint32_t(1)); }); }); double at14_54331 = 45.0;
if ((std::fabs(({ Value t115602 = ({ const Value t115600 = self; ({ const Value t115601[] = {X_54325, Value(53.0), side7_54327}; invoke(t115600, NM(364), SITE(78163), t115601, uint32_t(3)); }); }); (num(t115602) - num(was_54330)); })) > 1.6)) {
return Value(false);
}
{ double e_54333 = 53.0;
for (; less(Value(e_54333), z_54326, 2); (void)(e_54333 = (e_54333 + 5.0))) {
{
Value h4_54334 = ({ const Value t115604 = self; ({ const Value t115605[] = {X_54325, Value(e_54333), side7_54327}; invoke(t115604, NM(364), SITE(78164), t115605, uint32_t(3)); }); });
if (({ double t115607 = std::fabs((num(h4_54334) - num(was_54330))); (t115607 > ((0.24 * ({ double t115606 = e_54333; (t115606 - at14_54331); })) + 0.3)); })) {
return Value(false);
}
(void)(was_54330 = h4_54334);
(void)(at14_54331 = e_54333);
}
} }
return Value(true);
}
// function 29314
Value w8275(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_54371 = c.fn->held_()[0]; const Value side7_54372 = c.fn->held_()[1];   
return ({ const Value t115680 = self; ({ const Value t115681[] = {Value(((std::floor((num(s2_54371) / 10.0)) * 10.0) + 5.0)), side7_54372}; invoke(t115680, NM(2814), SITE(78211), t115681, uint32_t(2)); }); });
}
// function 30521
Value w8368(const Call& c) { (void)c;     Value g_54659 = c[0]; 
return Value(!truthy(get(g_54659, NM(2823), SITE(79001))));
}
// function 30955
Value w8417(const Call& c) { Globals& G = *now_; (void)c;   const Value b_54849 = c.fn->held_()[0]; const Value u_54850 = c.fn->held_()[1];  Value v_54851 = c[0]; Value q2_54852 = c[1]; 
return add(v_54851, Value(({ double t117359 = (num(element(b_54849, q2_54852)) - num(v_54851)); (t117359 * num(({ const Value t117358[] = {u_54850}; call(G.clamp4_222, undefined, t117358, uint32_t(1)); }))); })));
}
// roofBird 31270
Value w8431(const Call& c) { (void)c;     Value kind3_54913 = c[0]; Value t117542 = c[1]; if (t117542.undef()) t117542 = Value(object()); Value o_54914 = t117542; 
return Value(function(w8432, "", 1, {kind3_54913, o_54914}, 0));
}
// function 36283
Value w8571(const Call& c) { (void)c;     Value a2_55305 = c[0]; 
return ({ const Value t120063 = a2_55305; ({ const Value t120064[] = {Value(1.0)}; invoke(t120063, NM(924), SITE(81656), t120064, uint32_t(1)); }); });
}
// before 37807
Value w8683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_55671 = ({ const Value t121362 = self; ({ const Value t121363[] = {Value(0.0), G.CALM_1179}; invoke(t121362, NM(919), SITE(82820), t121363, uint32_t(2)); }); });
if (!truthy(p_55671)) {
return undefined;
}
Value S37_55672 = ({ const Value t121364 = self; ({ const Value t121365[] = {p_55671, get(p_55671, NM(826), SITE(82821))}; invoke(t121364, NM(890), SITE(82822), t121365, uint32_t(2)); }); }); double T4_55673 = (6.0 + (40.0 * num(({ const Value t121366 = self; invoke(t121366, NM(1269), SITE(82823), nullptr, uint32_t(0)); }))));
{ try {
{ double t_55674 = 0.0;
for (; truthy(({ const bool t121371 = (t_55674 < T4_55673); !t121371 ? Value(t121371) : ({ const Value t121369 = get(self, NM(2848), SITE(82824)); ({ const Value t121370[] = {S37_55672}; invoke(t121369, NM(277), SITE(82825), t121370, uint32_t(1)); }); }); })); (void)(t_55674 = (t_55674 + 0.1))) {
{
(void)({ const Value t121372 = self; const Value t121374 = get(t121372, NM(122), SITE(82826)); const Value t121375 = add(t121374, Value(0.1)); set(t121372, NM(122), t121375, SITE(82827)); t121375; });
if (!truthy(({ const Value t121376 = S37_55672; ({ const Value t121377[] = {Value(0.1)}; invoke(t121376, NM(397), SITE(82828), t121377, uint32_t(1)); }); }))) {
(void)({ const Value t121378 = self; ({ const Value t121379[] = {S37_55672}; invoke(t121378, NM(75), SITE(82829), t121379, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t121367) { (void)t121367; Value e_55675 = t121367.v;
(void)({ const Value t121380 = self; ({ const Value t121381[] = {S37_55672}; invoke(t121380, NM(75), SITE(82830), t121381, uint32_t(1)); }); });
if (truthy(get(self, NM(2850), SITE(82831)))) {
throw Thrown{({ const Value t121382 = global(NM(50), SITE(82832)); ({ const Value t121383[] = {e_55675, made(SHAPE(1462), {get(p_55671, NM(49), SITE(82833))})}; invoke(t121382, NM(427), SITE(82834), t121383, uint32_t(2)); }); })};
}
} }
(void)({ const double t121384 = 0.0; set(get(self, NM(924), SITE(82835)), NM(54), Value(t121384), SITE(82836)); t121384; });
return undefined;
}
// pick 37865
Value w8692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_55698 = c[0]; Value only2_55699 = c[1]; 
Value H6_55700 = get(self, NM(1896), SITE(82911)); Value all6_55701 = ({ const Value t121454 = G.PLAYS_1125; ({ const Value t121455[] = {Value(function(w8693, "", 1, {r_55698, only2_55699, self}, 2))}; invoke(t121454, NM(52), SITE(82912), t121455, uint32_t(1)); }); }); Value known4_55702 = ({ const Value t121456 = all6_55701; ({ const Value t121457[] = {Value(function(w8695, "", 1, {H6_55700}, 2))}; invoke(t121456, NM(52), SITE(82913), t121457, uint32_t(1)); }); }); Value base10_55703 = (truthy(lengthOf(known4_55702, SITE(82915))) ? ({ Arr* t121458 = array(1); spread(t121458, ({ const Value t121459 = known4_55702; ({ const Value t121460[] = {Value(function(w8696, "", 1, {H6_55700}, 2))}; invoke(t121459, NM(16), SITE(82914), t121460, uint32_t(1)); }); })); const Value t121458r = call(G.min8_1162, undefined, t121458->a, uint32_t(t121458->n)); keep(t121458); t121458r; }) : Value(0.0)); Value L3_55704 = ({ const Value t121463 = ({ const Value t121461 = all6_55701; ({ const Value t121462[] = {Value(function(w8697, "", 1, {H6_55700, base10_55703}, 2))}; invoke(t121461, NM(16), SITE(82916), t121462, uint32_t(1)); }); }); ({ const Value t121464[] = {Value(function(w8698, "", 2, {}, 2))}; invoke(t121463, NM(67), SITE(82917), t121464, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_55704, SITE(82918)))) {
return null;
}
Value few_55705 = ({ const Value t121465 = L3_55704; ({ const Value t121466[] = {Value(function(w8699, "", 1, {L3_55704}, 2))}; invoke(t121465, NM(52), SITE(82919), t121466, uint32_t(1)); }); }); Value late3_55706 = ({ const Value t121467[] = {({ const Value t121473 = ({ const Value t121471 = ({ const Value t121469 = ({ Arr* t121468 = array(1); spread(t121468, L3_55704); Value{t121468}; }); ({ const Value t121470[] = {Value(function(w8700, "", 1, {}, 2))}; invoke(t121469, NM(52), SITE(82920), t121470, uint32_t(1)); }); }); ({ const Value t121472[] = {Value(function(w8701, "", 2, {}, 2))}; invoke(t121471, NM(67), SITE(82921), t121472, uint32_t(1)); }); }); ({ const Value t121474[] = {Value(0.0), Value(double(i32((num(lengthOf(L3_55704, SITE(82922))) * 0.55)) | i32(0.0)))}; invoke(t121473, NM(211), SITE(82923), t121474, uint32_t(2)); }); })}; construct(global(NM(454), SITE(82924)), t121467, uint32_t(1)); }); Value F6_55707 = ({ const Value t121475 = few_55705; ({ const Value t121476[] = {Value(function(w8702, "", 1, {late3_55706}, 2))}; invoke(t121475, NM(52), SITE(82925), t121476, uint32_t(1)); }); }); Value from3_55708 = (truthy(lengthOf(F6_55707, SITE(82926))) ? F6_55707 : few_55705);
Value like_55709 = Value(function(w8703, "like", 1, {self}, 2));
if (!truthy(only2_55699)) {
(void)({ const Value t121477 = from3_55708; ({ const Value t121478[] = {Value(function(w8704, "", 2, {like_55709}, 2))}; invoke(t121477, NM(67), SITE(82927), t121478, uint32_t(1)); }); });
}
{ double n3_55727 = 0.0;
for (; truthy(({ const bool t121480 = (n3_55727 < 6.0); !t121480 ? Value(t121480) : lengthOf(from3_55708, SITE(82928)); })); (n3_55727 = (n3_55727 + 1.0))) {
{
const Value t121486 = listOf(({ const Value t121481 = from3_55708; ({ const Value t121482[] = {Value(double(i32(({ Value t121485 = (truthy(only2_55699) ? ({ const Value t121483 = self; invoke(t121483, NM(1269), SITE(82929), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t121484 = self; invoke(t121484, NM(1269), SITE(82930), nullptr, uint32_t(0)); })), 1.7))); (num(t121485) * num(lengthOf(from3_55708, SITE(82931)))); })) | i32(0.0))), Value(1.0)}; invoke(t121481, NM(318), SITE(82932), t121482, uint32_t(2)); }); })); Value q2_55728 = element(t121486, 0.0); Value spot6_55729 = ({ const Value t121487 = self; ({ const Value t121488[] = {get(q2_55728, NM(221), SITE(82933))}; invoke(t121487, NM(826), SITE(82934), t121488, uint32_t(1)); }); });
if (!truthy(spot6_55729)) {
continue;
}
(void)({ Value t121492 = get(get(q2_55728, NM(221), SITE(82938)), NM(49), SITE(82939)); ({ const Value t121491 = listed({add(element(get(q2_55728, NM(182), SITE(82935)), 0.0), Value(1.0)), ({ const Value t121490 = add(({ const Value t121489 = get(H6_55700, NM(53), SITE(82936)); truthy(t121489) ? t121489 : Value(0.0); }), Value(1.0)); set(H6_55700, NM(53), t121490, SITE(82937)); t121490; })}); put(H6_55700, t121492, t121491); t121491; }); });
(void)({ Value t121494; t121494 = ({ const Value t121495 = self; const Value t121496 = get(t121495, NM(2853), SITE(82940)); if (t121496.none()) goto L121493; ({ const Value t121497[] = {H6_55700}; call(t121496, t121495, t121497, uint32_t(1)); }); }); L121493: t121494; });
return ({ Obj* t121498 = object(2); copyInto(t121498, get(q2_55728, NM(221), SITE(82941))); t121498->put(NM(826), spot6_55729); Value{t121498}; });
}
} }
return null;
}
// step 38611
Value w8827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_56462 = c[0]; 
double dt_56463 = (({ Value t122699 = get(self, NM(123), SITE(83714)); equal(t122699, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t122698 = get(st4_56462, NM(123), SITE(83712)); (num(t122698) - num(get(self, NM(123), SITE(83713)))); })); bool jump_56464 = (((({ Value t122700 = get(self, NM(123), SITE(83715)); equal(t122700, ({ 0.0; undefined; })); }) || (dt_56463 < 0.0)) || (dt_56463 > 2.0)) || ({ double t122703 = std::fabs(({ double t122702 = ({ Value t122701 = get(st4_56462, NM(77), SITE(83716)); (num(t122701) - num(get(self, NM(77), SITE(83717)))); }); (t122702 - (num(get(st4_56462, NM(167), SITE(83718))) * dt_56463)); })); (t122703 > (60.0 + std::fabs(num(get(st4_56462, NM(167), SITE(83719)))))); }));
(void)({ const Value t122704 = get(st4_56462, NM(123), SITE(83720)); set(self, NM(123), t122704, SITE(83721)); t122704; });
(void)({ const Value t122705 = get(st4_56462, NM(77), SITE(83722)); set(self, NM(77), t122705, SITE(83723)); t122705; });
if (jump_56464) {
{
(void)({ const double t122706 = 0.0; set(get(self, NM(183), SITE(83724)), NM(54), Value(t122706), SITE(83725)); t122706; });
(void)({ const double t122708 = Jmod(std::fabs(({ double t122707 = (Jround(num(get(st4_56462, NM(77), SITE(83726)))) * 13.0); (t122707 + Jround(num(get(st4_56462, NM(123), SITE(83727))))); })), 1000000.0); set(self, NM(115), Value(t122708), SITE(83728)); t122708; });
(void)({ const double t122710 = (4.0 * num(({ const Value t122709 = self; invoke(t122709, NM(1269), SITE(83729), nullptr, uint32_t(0)); }))); set(self, NM(856), Value(t122710), SITE(83730)); t122710; });
if (less(({ const Value t122711 = self; invoke(t122711, NM(1269), SITE(83731), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t122712 = self; ({ const Value t122713[] = {st4_56462, Value(true)}; invoke(t122712, NM(2822), SITE(83732), t122713, uint32_t(2)); }); });
}
}
}
(void)({ const Value t122714 = self; const Value t122716 = get(t122714, NM(856), SITE(83733)); const double t122717 = (num(t122716) - num(({ const Value t122718[] = {Value(dt_56463), Value(0.0), Value(2.0)}; call(G.clamp4_222, undefined, t122718, uint32_t(3)); }))); set(t122714, NM(856), Value(t122717), SITE(83734)); t122717; });
if (less(get(self, NM(856), SITE(83735)), Value(0.0), 0)) {
{
(void)({ const Value t122721 = ({ const Value t122719[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t122720 = self; invoke(t122720, NM(1269), SITE(83736), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_223, undefined, t122719, uint32_t(3)); }); set(self, NM(856), t122721, SITE(83737)); t122721; });
(void)({ const Value t122722 = self; ({ const Value t122723[] = {st4_56462, Value(false)}; invoke(t122722, NM(2822), SITE(83738), t122723, uint32_t(2)); }); });
}
}
{ double i_56465 = (num(lengthOf(get(self, NM(183), SITE(83739)), SITE(83740))) - 1.0);
for (; (i_56465 >= 0.0); (i_56465 = (i_56465 - 1.0))) {
{
Value g_56466 = ({ Value t122725 = get(self, NM(183), SITE(83741)); element(t122725, i_56465); });
(void)({ const Value t122726 = g_56466; const Value t122728 = get(t122726, NM(122), SITE(83742)); const Value t122729 = add(t122728, ({ const Value t122730[] = {Value(dt_56463), Value(0.0), Value(2.0)}; call(G.clamp4_222, undefined, t122730, uint32_t(3)); })); set(t122726, NM(122), t122729, SITE(83743)); t122729; });
double blow3_56467 = (equal(get(get(g_56466, NM(988), SITE(83745)), NM(989), SITE(83746)), TX(6822)) ? 0.0 : ((-num(({ const Value t122731 = get(st4_56462, NM(273), SITE(83744)); truthy(t122731) ? t122731 : Value(0.0); }))) / 0.72));
if (less(get(g_56466, NM(122), SITE(83747)), Value(150.0), 1)) {
(void)({ const Value t122732 = g_56466; const Value t122734 = get(t122732, NM(167), SITE(83748)); const double t122735 = (num(t122734) * (1.0 + (0.02 * num(({ const Value t122736[] = {Value(dt_56463), Value(0.0), Value(2.0)}; call(G.clamp4_222, undefined, t122736, uint32_t(3)); }))))); set(t122732, NM(167), Value(t122735), SITE(83749)); t122735; });
}
if (truthy(get(get(g_56466, NM(988), SITE(83750)), NM(991), SITE(83751)))) {
{
double c2_56469 = ((({ Value t122737 = get(g_56466, NM(122), SITE(83752)); less(t122737, get(g_56466, NM(431), SITE(83753)), 1); }) && ({ Value t122738 = get(g_56466, NM(122), SITE(83754)); less(t122738, get(g_56466, NM(924), SITE(83755)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t122739 = g_56466; const Value t122741 = get(t122739, NM(128), SITE(83756)); const Value t122742 = add(t122741, ({ const Value t122743[] = {Value((c2_56469 - num(get(g_56466, NM(128), SITE(83757))))), Value(((-dt_56463) * 0.5)), Value((dt_56463 * 0.5))}; call(G.clamp4_222, undefined, t122743, uint32_t(3)); })); set(t122739, NM(128), t122742, SITE(83758)); t122742; });
(void)({ const Value t122744 = g_56466; const Value t122746 = get(t122744, NM(83), SITE(83759)); const Value t122747 = add(t122746, Value(((({ double t122749 = ({ Value t122748 = get(g_56466, NM(167), SITE(83760)); (num(t122748) * num(get(g_56466, NM(114), SITE(83761)))); }); (t122749 * (1.0 - num(get(g_56466, NM(128), SITE(83762))))); }) + blow3_56467) * dt_56463))); set(t122744, NM(83), t122747, SITE(83763)); t122747; });
(void)({ const Value t122750 = g_56466; const Value t122752 = get(t122750, NM(95), SITE(83764)); const Value t122753 = add(t122752, Value(({ double t122756 = ({ double t122755 = ({ double t122754 = (num(get(g_56466, NM(128), SITE(83765))) * dt_56463); (t122754 * num(get(g_56466, NM(167), SITE(83766)))); }); (t122755 / num(get(g_56466, NM(90), SITE(83767)))); }); (t122756 * num(get(g_56466, NM(530), SITE(83768)))); }))); set(t122750, NM(95), t122753, SITE(83769)); t122753; });
}
} else {
(void)({ const Value t122757 = g_56466; const Value t122759 = get(t122757, NM(83), SITE(83770)); const Value t122760 = add(t122759, Value((({ double t122764 = (({ Value t122761 = get(g_56466, NM(167), SITE(83771)); (num(t122761) * num(get(g_56466, NM(114), SITE(83772)))); }) + blow3_56467); (t122764 + (truthy(get(get(g_56466, NM(988), SITE(83777)), NM(363), SITE(83778))) ? (4.0 * std::sin(num(({ double t122763 = ({ Value t122762 = get(g_56466, NM(122), SITE(83773)); (num(t122762) * num(get(get(g_56466, NM(988), SITE(83774)), NM(363), SITE(83775)))); }); add(Value(t122763), get(g_56466, NM(2645), SITE(83776))); })))) : 0.0)); }) * dt_56463))); set(t122757, NM(83), t122760, SITE(83779)); t122760; });
}
double x_56468 = ({ double t122766 = ({ Value t122765 = get(g_56466, NM(83), SITE(83780)); (num(t122765) - num(get(st4_56462, NM(77), SITE(83781)))); }); (t122766 / num(get(g_56466, NM(108), SITE(83782)))); });
(void)({ const Value t122767 = g_56466; const Value t122769 = get(t122767, NM(200), SITE(83783)); const Value t122770 = add(t122769, Value((num(get(g_56466, NM(645), SITE(83784))) * dt_56463))); set(t122767, NM(200), t122770, SITE(83785)); t122770; });
if (less(get(g_56466, NM(645), SITE(83786)), Value(0.4), 1)) {
(void)({ const Value t122771 = g_56466; const Value t122773 = get(t122771, NM(645), SITE(83787)); const double t122774 = (num(t122773) - (dt_56463 * 0.25)); set(t122771, NM(645), Value(t122774), SITE(83788)); t122774; });
}
if ((less(Value(x_56468), add(({ Value t122776 = get(st4_56462, NM(300), SITE(83789)); add(t122776, Value(({ Value t122775 = get(g_56466, NM(739), SITE(83790)); (num(t122775) / num(get(g_56466, NM(108), SITE(83791)))); }))); }), Value(1.2)), 1) || (x_56468 < (({ double t122778 = (-num(get(st4_56462, NM(12), SITE(83792)))); (t122778 - ({ Value t122777 = get(g_56466, NM(739), SITE(83793)); (num(t122777) / num(get(g_56466, NM(108), SITE(83794)))); })); }) - 1.2)))) {
(void)({ const Value t122779 = get(self, NM(183), SITE(83795)); ({ const Value t122780[] = {Value(i_56465), Value(1.0)}; invoke(t122779, NM(318), SITE(83796), t122780, uint32_t(2)); }); });
}
}
} }
return self;
}
// function 39868
Value w8870(const Call& c) { (void)c;   const Value q2_56706 = c.fn->held_()[0]; const Value a2_56711 = c.fn->held_()[1]; const Value b_56712 = c.fn->held_()[2]; const Value K_56690 = c.fn->held_()[3]; const double T4_56717 = num(c.fn->held_()[4]);  Value x_56720 = c[0]; Value y_56721 = c[1]; 
return Value(({ double t123609 = f8869(x_56720, q2_56706, a2_56711, b_56712, K_56690, T4_56717); (t123609 - f8869(y_56721, q2_56706, a2_56711, b_56712, K_56690, T4_56717)); }));
}
// lineTo 40075
Value w8886(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56761 = c[0]; Value y_56762 = c[1]; 
if (!truthy(get(self, NM(554), SITE(84580)))) {
return ({ const Value t123680 = self; ({ const Value t123681[] = {x_56761, y_56762}; invoke(t123680, NM(166), SITE(84581), t123681, uint32_t(2)); }); });
}
const Value t123682 = listOf(get(self, NM(53), SITE(84582))); Value a2_56763 = element(t123682, 0.0); Value b_56764 = element(t123682, 1.0); double n3_56765 = Jmax(1.0, std::ceil((({ double t123683 = (num(x_56761) - num(a2_56763)); Jhypot(t123683, (num(y_56762) - num(b_56764))); }) / 3.0)));
{ double e_56766 = 1.0;
for (; (e_56766 <= n3_56765); (e_56766 = (e_56766 + 1.0))) {
(void)({ const Value t123685 = get(self, NM(554), SITE(84583)); ({ const Value t123686[] = {listed({add(a2_56763, Value((({ double t123687 = (num(x_56761) - num(a2_56763)); (t123687 * e_56766); }) / n3_56765))), add(b_56764, Value((({ double t123688 = (num(y_56762) - num(b_56764)); (t123688 * e_56766); }) / n3_56765)))})}; invoke(t123685, NM(2), SITE(84584), t123686, uint32_t(1)); }); });
} }
return undefined;
}
// function 40903
Value w8898(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_56810 = c.fn->held_()[0];  Value x_56811 = c[0]; 
double i_56812 = 0.0;
while ((({ double t123749 = i_56812; (t123749 < (num(lengthOf(P14_56810, SITE(84609))) - 2.0)); }) && less(x_56811, element(element(P14_56810, (i_56812 + 1.0)), 0.0), 1))) {
(i_56812 = (i_56812 + 1.0));
}
const Value t123750 = listOf(element(P14_56810, i_56812)); Value a2_56813 = element(t123750, 0.0); Value p_56814 = element(t123750, 1.0); const Value t123751 = listOf(element(P14_56810, (i_56812 + 1.0))); Value b_56815 = element(t123751, 0.0); Value q2_56816 = element(t123751, 1.0); Value t_56817 = ({ const Value t123752[] = {Value(({ double t123753 = (num(x_56811) - num(a2_56813)); (t123753 / (num(b_56815) - num(a2_56813))); }))}; call(G.clamp7_1234, undefined, t123752, uint32_t(1)); });
return add(p_56814, Value(({ double t123754 = (((num(q2_56816) - num(p_56814)) * num(t_56817)) * num(t_56817)); (t123754 * (3.0 - (2.0 * num(t_56817)))); })));
}
// wear3 41509
Value w8927(const Call& c) { Globals& G = *now_; (void)c;     Value i_56982 = c[0]; Value v_56983 = c[1]; 
(void)({ const Value t124056 = v_56983; put(G.mine2_1266, i_56982, t124056); t124056; });
return undefined;
}
// pen 46137
Value w9026(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_1576;
}
// hoistHook 46180
Value w9064(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_1521;
}
// lamp 46185
Value w9069(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_1556;
}
// air 48832
Value w9320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58596 = c[0]; Value s2_58597 = c[1]; Value t_58598 = c[2]; 
(void)({ const Value t127228 = (truthy(get(o_58596, NM(453), SITE(86422))) ? ({ const Value t127227 = get(o_58596, NM(491), SITE(86420)); !t127227.none() ? t127227 : Value(0.0); }) : get(o_58596, NM(103), SITE(86421))); set(o_58596, NM(88), t127228, SITE(86423)); t127228; });
{
Value q2_58609 = ({ const Value t127229 = get(self, NM(119), SITE(86424)); ({ const Value t127230[] = {s2_58597, t_58598}; invoke(t127229, NM(409), SITE(86425), t127230, uint32_t(2)); }); });
(void)({ const Value t127231 = element(q2_58609, 1.0); set(o_58596, NM(114), t127231, SITE(86426)); t127231; });
(void)({ const Value t127232 = element(q2_58609, 2.0); set(o_58596, NM(760), t127232, SITE(86427)); t127232; });
}
Value F6_58599 = ({ const Value t127233 = self; ({ const Value t127234[] = {get(self, NM(939), SITE(86428)), s2_58597, t_58598, o_58596, get(self, NM(1385), SITE(86429))}; invoke(t127233, NM(1435), SITE(86430), t127234, uint32_t(5)); }); });
Value mixS_58600 = null;
if (less(get(self, NM(853), SITE(86431)), Value(1.0), 0)) {
{
Value G16_58610 = ({ const Value t127235 = self; ({ const Value t127236[] = {get(self, NM(1200), SITE(86432)), s2_58597, t_58598, o_58596, get(self, NM(799), SITE(86433))}; invoke(t127235, NM(1435), SITE(86434), t127236, uint32_t(5)); }); }); Value u_58611 = get(self, NM(853), SITE(86435));
for (Walk t127237(G.KEYS_1451); t127237.next();) { Value k_58614 = t127237.now();
{
bool more7_58615 = ({ Value t127238 = element(F6_58599, k_58614); less(t127238, element(G16_58610, k_58614), 1); }); bool late3_58616 = ((equal(k_58614, TX(6955)) || equal(k_58614, TX(6956))) || equal(k_58614, TX(1760)));
(void)({ const Value t127245 = ({ const Value t127239[] = {element(G16_58610, k_58614), element(F6_58599, k_58614), (late3_58616 ? (more7_58615 ? ({ const Value t127240[] = {u_58611, Value(0.35), Value(1.0)}; call(G.ease_225, undefined, t127240, uint32_t(3)); }) : ({ const Value t127241[] = {u_58611, Value(0.0), Value(0.6)}; call(G.ease_225, undefined, t127241, uint32_t(3)); })) : (((equal(k_58614, TX(6957)) || equal(k_58614, TX(6958))) || equal(k_58614, TX(6959))) ? (more7_58615 ? ({ const Value t127242[] = {u_58611, Value(0.0), Value(0.75)}; call(G.ease_225, undefined, t127242, uint32_t(3)); }) : ({ const Value t127243[] = {u_58611, Value(0.25), Value(1.0)}; call(G.ease_225, undefined, t127243, uint32_t(3)); })) : ({ const Value t127244[] = {u_58611, Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t127244, uint32_t(3)); })))}; call(G.mix3_223, undefined, t127239, uint32_t(3)); }); put(F6_58599, k_58614, t127245); t127245; });
}
}
(void)({ const Value t127247 = ({ const Value t127246[] = {get(G16_58610, NM(365), SITE(86436)), get(F6_58599, NM(365), SITE(86437)), u_58611}; call(G.mix3_223, undefined, t127246, uint32_t(3)); }); set(F6_58599, NM(365), t127247, SITE(86438)); t127247; });
Value own8_58612 = get(F6_58599, NM(104), SITE(86439));
(void)({ const Value t127250 = ({ const Value t127248[] = {get(G16_58610, NM(104), SITE(86440)), get(F6_58599, NM(104), SITE(86441)), ({ const Value t127249[] = {u_58611, Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t127249, uint32_t(3)); })}; call(G.mix3_223, undefined, t127248, uint32_t(3)); }); set(F6_58599, NM(104), t127250, SITE(86442)); t127250; });
(void)(mixS_58600 = ({ const Value t127251[] = {Value((1.0 - num(({ const Value t127252[] = {get(G16_58610, NM(104), SITE(86443)), Value(0.2), Value(2.8)}; call(G.ease_225, undefined, t127252, uint32_t(3)); })))), Value((1.0 - num(({ const Value t127253[] = {own8_58612, Value(0.2), Value(2.8)}; call(G.ease_225, undefined, t127253, uint32_t(3)); })))), ({ const Value t127254[] = {u_58611, Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t127254, uint32_t(3)); })}; call(G.mix3_223, undefined, t127251, uint32_t(3)); }));
double d_58613 = ({ Value t127255 = get(F6_58599, NM(114), SITE(86444)); (num(t127255) - num(get(G16_58610, NM(114), SITE(86445)))); });
(void)(d_58613 = ({ double t127256 = d_58613; (t127256 - ((2.0 * M_PI) * Jround(((d_58613 / 2.0) / M_PI)))); }));
(void)({ const Value t127258 = ({ Value t127257 = get(G16_58610, NM(114), SITE(86446)); add(t127257, Value((d_58613 * num(u_58611)))); }); set(F6_58599, NM(114), t127258, SITE(86447)); t127258; });
}
}
if ((less(element(get(self, NM(2885), SITE(86448)), 1.0), Value(0.001), 1) && !equal(get(self, NM(939), SITE(86449)), TX(6931)))) {
{
double u_58617 = ({ double t127262 = ({ Value t127260 = element(get(self, NM(2885), SITE(86450)), 1.0); (num(t127260) * (1.0 - num(({ const Value t127259[] = {get(F6_58599, NM(103), SITE(86451)), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t127259, uint32_t(3)); })))); }); (t127262 * (1.0 - num(({ const Value t127261[] = {get(F6_58599, NM(189), SITE(86452)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t127261, uint32_t(3)); })))); }); Value c2_58618 = element(get(self, NM(2885), SITE(86453)), 0.0);
(void)({ const Value t127264 = ({ const Value t127263[] = {get(F6_58599, NM(186), SITE(86454)), c2_58618, Value(u_58617)}; call(G.mix3_223, undefined, t127263, uint32_t(3)); }); set(F6_58599, NM(186), t127264, SITE(86455)); t127264; });
(void)({ const Value t127267 = ({ const Value t127265[] = {get(F6_58599, NM(1253), SITE(86456)), ({ const Value t127266[] = {Value(((num(c2_58618) * 1.25) - 0.3))}; call(G.clamp4_222, undefined, t127266, uint32_t(1)); }), Value(u_58617)}; call(G.mix3_223, undefined, t127265, uint32_t(3)); }); set(F6_58599, NM(1253), t127267, SITE(86457)); t127267; });
(void)({ const Value t127270 = ({ const Value t127268[] = {get(F6_58599, NM(1254), SITE(86458)), ({ const Value t127269[] = {Value((num(c2_58618) * 0.8))}; call(G.clamp4_222, undefined, t127269, uint32_t(1)); }), Value(u_58617)}; call(G.mix3_223, undefined, t127268, uint32_t(3)); }); set(F6_58599, NM(1254), t127270, SITE(86459)); t127270; });
(void)({ const Value t127273 = ({ const Value t127271[] = {get(F6_58599, NM(465), SITE(86460)), ({ const Value t127272[] = {Value((1.12 - (0.95 * num(c2_58618))))}; call(G.clamp4_222, undefined, t127272, uint32_t(1)); }), Value(u_58617)}; call(G.mix3_223, undefined, t127271, uint32_t(3)); }); set(F6_58599, NM(465), t127273, SITE(86461)); t127273; });
(void)({ const Value t127276 = ({ const Value t127274[] = {get(F6_58599, NM(303), SITE(86462)), ({ const Value t127275[] = {Value((1.05 - (0.8 * num(c2_58618))))}; call(G.clamp4_222, undefined, t127275, uint32_t(1)); }), Value(u_58617)}; call(G.mix3_223, undefined, t127274, uint32_t(3)); }); set(F6_58599, NM(303), t127276, SITE(86463)); t127276; });
}
}
Value g_58601 = get(self, NM(364), SITE(86464)); bool in__58602 = !!truthy(get(o_58596, NM(453), SITE(86465))); Value T4_58603 = (less(get(F6_58599, NM(104), SITE(86470)), Value(3.0), 1) ? Value(({ Value t127279 = get(F6_58599, NM(104), SITE(86466)); (num(t127279) - ({ double t127278 = (0.7 * (num(get(F6_58599, NM(104), SITE(86467))) - 3.0)); (t127278 * num(({ const Value t127277[] = {get(g_58601, NM(2895), SITE(86468)), Value(0.0), Value(3.0)}; call(G.ease_225, undefined, t127277, uint32_t(3)); }))); })); })) : get(F6_58599, NM(104), SITE(86469))); Value snowy7_58604 = ({ const Value t127281 = mixS_58600; !t127281.none() ? t127281 : Value((1.0 - num(({ const Value t127280[] = {T4_58603, Value(0.2), Value(2.8)}; call(G.ease_225, undefined, t127280, uint32_t(3)); })))); }); double w10_58605 = ({ Value t127283 = get(F6_58599, NM(273), SITE(86471)); (num(t127283) * (1.0 + ({ Value t127282 = get(self, NM(236), SITE(86472)); (num(t127282) * (0.22 + (0.4 * num(get(F6_58599, NM(1256), SITE(86473)))))); }))); }); double along3_58606 = std::cos(({ Value t127284 = get(F6_58599, NM(114), SITE(86474)); (num(t127284) - num(get(o_58596, NM(411), SITE(86475)))); }));
(void)({ const Value t127285 = get(o_58596, NM(104), SITE(86476)); set(o_58596, NM(1631), t127285, SITE(86477)); t127285; });
(void)({ const Value t127286 = T4_58603; set(o_58596, NM(104), t127286, SITE(86478)); t127286; });
(void)({ const double t127288 = ({ Value t127287 = get(o_58596, NM(486), SITE(86479)); (num(t127287) / (287.05 * num(add(T4_58603, Value(273.15))))); }); set(o_58596, NM(487), Value(t127288), SITE(86480)); t127288; });
(void)({ const Value t127289 = get(F6_58599, NM(186), SITE(86481)); set(o_58596, NM(186), t127289, SITE(86482)); t127289; });
(void)({ const Value t127290 = get(F6_58599, NM(365), SITE(86483)); set(o_58596, NM(365), t127290, SITE(86484)); t127290; });
for (Walk t127291(G.LAY_1450); t127291.next();) { Value k_58619 = t127291.now();
(void)({ const Value t127292 = element(F6_58599, k_58619); put(o_58596, k_58619, t127292); t127292; });
}
(void)({ const Value t127293 = get(F6_58599, NM(1147), SITE(86485)); set(o_58596, NM(1180), t127293, SITE(86486)); t127293; });
(void)({ const Value t127296 = ({ const Value t127294 = self; ({ const Value t127295[] = {s2_58597}; invoke(t127294, NM(423), SITE(86487), t127295, uint32_t(1)); }); }); set(o_58596, NM(423), t127296, SITE(86488)); t127296; });
(void)({ const double t127300 = ({ double t127299 = (60.0 + (60.0 * num(get(F6_58599, NM(1147), SITE(86489))))); (t127299 + (45.0 * num(({ const Value t127297[] = {get(self, NM(106), SITE(86490)), Value(114.0), Value(({ double t127298 = (num(s2_58597) / 5200.0); (t127298 + (num(t_58598) * 0.5)); }))}; call(G.noise_227, undefined, t127297, uint32_t(3)); })))); }); set(o_58596, NM(2905), Value(t127300), SITE(86491)); t127300; });
Value above2_58607 = ({ const Value t127301[] = {Value(({ Value t127302 = get(o_58596, NM(40), SITE(86492)); (num(t127302) - num(get(o_58596, NM(423), SITE(86493)))); })), Value((num(get(o_58596, NM(2905), SITE(86494))) * 0.75)), Value((num(get(o_58596, NM(2905), SITE(86495))) * 1.15))}; call(G.ease_225, undefined, t127301, uint32_t(3)); });
(void)({ const double t127304 = (in__58602 ? 0.0 : ({ Value t127303 = get(F6_58599, NM(1147), SITE(86496)); (num(t127303) * (1.0 - (0.97 * num(above2_58607)))); })); set(o_58596, NM(1147), Value(t127304), SITE(86497)); t127304; });
(void)({ const Value t127305 = (in__58602 ? Value(0.0) : get(F6_58599, NM(189), SITE(86498))); set(o_58596, NM(189), t127305, SITE(86499)); t127305; });
(void)({ const Value t127306 = (in__58602 ? Value(0.0) : get(F6_58599, NM(1255), SITE(86500))); set(o_58596, NM(1255), t127306, SITE(86501)); t127306; });
(void)({ const Value t127307 = get(F6_58599, NM(1164), SITE(86502)); set(o_58596, NM(1164), t127307, SITE(86503)); t127307; });
(void)({ const Value t127308 = get(F6_58599, NM(1345), SITE(86504)); set(o_58596, NM(1345), t127308, SITE(86505)); t127308; });
(void)({ const Value t127310 = ({ const Value t127309[] = {Value(((num(get(F6_58599, NM(273), SITE(86506))) - 8.0) / 24.0))}; call(G.clamp4_222, undefined, t127309, uint32_t(1)); }); set(o_58596, NM(1181), t127310, SITE(86507)); t127310; });
(void)({ const Value t127311 = get(F6_58599, NM(1256), SITE(86508)); set(o_58596, NM(1256), t127311, SITE(86509)); t127311; });
(void)({ const Value t127312 = get(F6_58599, NM(450), SITE(86510)); set(o_58596, NM(450), t127312, SITE(86511)); t127312; });
(void)({ const Value t127313 = snowy7_58604; set(o_58596, NM(889), t127313, SITE(86512)); t127313; });
(void)({ const Value t127314 = (in__58602 ? Value(0.0) : get(F6_58599, NM(103), SITE(86513))); set(o_58596, NM(103), t127314, SITE(86514)); t127314; });
(void)({ const bool t127315 = (less(get(F6_58599, NM(103), SITE(86515)), Value(0.0), 1) && less(T4_58603, Value(1.5), 0)); set(o_58596, NM(243), Value(t127315), SITE(86516)); t127315; });
(void)({ const double t127316 = Jmax(0.2, w10_58605); set(o_58596, NM(319), Value(t127316), SITE(86517)); t127316; });
(void)({ const double t127317 = (in__58602 ? 0.0 : ((w10_58605 * 0.72) * along3_58606)); set(o_58596, NM(273), Value(t127317), SITE(86518)); t127317; });
(void)({ const double t127319 = (in__58602 ? 0.0 : ((w10_58605 * 0.72) * std::sin(({ Value t127318 = get(F6_58599, NM(114), SITE(86519)); (num(t127318) - num(get(o_58596, NM(411), SITE(86520)))); })))); set(o_58596, NM(84), Value(t127319), SITE(86521)); t127319; });
(void)({ const Value t127323 = ({ const Value t127320[] = {Value((42000.0 * std::exp(({ double t127322 = ((-2.6) * num(get(F6_58599, NM(365), SITE(86522)))); (t127322 * num(({ const Value t127321 = get(get(self, NM(78), SITE(86523)), NM(489), SITE(86524)); !t127321.none() ? t127321 : Value(1.0); }))); })))), get(o_58596, NM(103), SITE(86525)), snowy7_58604, get(o_58596, NM(1147), SITE(86526)), get(o_58596, NM(189), SITE(86527))}; call(G.seeing_1461, undefined, t127320, uint32_t(5)); }); set(o_58596, NM(184), t127323, SITE(86528)); t127323; });
double wet7_58608 = (in__58602 ? 0.0 : (1.0 - std::exp(((-num(get(g_58601, NM(509), SITE(86529)))) / 0.16))));
(void)({ const double t127324 = wet7_58608; set(o_58596, NM(488), Value(t127324), SITE(86530)); t127324; });
(void)({ const double t127325 = Jmin(0.45, wet7_58608); set(o_58596, NM(509), Value(t127325), SITE(86531)); t127325; });
(void)({ const Value t127327 = (in__58602 ? Value(0.0) : ({ Value t127326 = get(g_58601, NM(509), SITE(86532)); add(t127326, Value((0.025 * num(get(g_58601, NM(1677), SITE(86533)))))); })); set(o_58596, NM(1857), t127327, SITE(86534)); t127327; });
(void)({ const Value t127328 = get(g_58601, NM(1677), SITE(86535)); set(o_58596, NM(1677), t127328, SITE(86536)); t127328; });
(void)({ const Value t127329 = get(g_58601, NM(252), SITE(86537)); set(o_58596, NM(252), t127329, SITE(86538)); t127329; });
(void)({ const Value t127330 = get(g_58601, NM(2895), SITE(86539)); set(o_58596, NM(2895), t127330, SITE(86540)); t127330; });
(void)({ const double t127334 = ({ Value t127332 = ({ const Value t127331[] = {get(g_58601, NM(2895), SITE(86541)), Value(0.0), Value(3.0)}; call(G.ease_225, undefined, t127331, uint32_t(3)); }); double t127333 = (1.0 - Jpow((1.0 - num(get(g_58601, NM(243), SITE(86542)))), 2.0)); Jmax(Jmax(num(t127332), t127333), (0.62 * num(get(g_58601, NM(2882), SITE(86543))))); }); set(o_58596, NM(847), Value(t127334), SITE(86544)); t127334; });
(void)({ const Value t127335 = get(g_58601, NM(2882), SITE(86545)); set(o_58596, NM(2882), t127335, SITE(86546)); t127335; });
(void)({ const Value t127336 = (in__58602 ? Value(0.0) : get(g_58601, NM(243), SITE(86547))); set(o_58596, NM(2906), t127336, SITE(86548)); t127336; });
(void)({ const Value t127337 = (in__58602 ? Value(0.0) : get(g_58601, NM(2879), SITE(86549))); set(o_58596, NM(2879), t127337, SITE(86550)); t127337; });
(void)({ const Value t127338 = get(g_58601, NM(189), SITE(86551)); set(o_58596, NM(665), t127338, SITE(86552)); t127338; });
(void)({ const Value t127339 = get(g_58601, NM(1169), SITE(86553)); set(o_58596, NM(1169), t127339, SITE(86554)); t127339; });
return o_58596;
}
// function 49879
Value w9398(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_58980 = c.fn->held_()[0]; const Value o_58987 = c.fn->held_()[1]; const Value z_58988 = c.fn->held_()[2];   
return ({ const Value t128783 = self; ({ const Value t128784[] = {K_58980, o_58987, z_58988}; invoke(t128783, NM(258), SITE(87692), t128784, uint32_t(3)); }); });
}
// function 50467
Value w9456(const Call& c) { (void)c;   const Value R3_59328 = c.fn->held_()[0];  Value i_59386 = c[0]; 
return element(get(R3_59328, NM(1385), SITE(88490)), i_59386);
}
// mug 51592
Value w9547(const Call& c) { Globals& G = *now_; (void)c;     Value p_60260 = c[0]; Value t131249 = c[1]; if (t131249.undef()) t131249 = Value(object()); Value s2_60261 = t131249; 
(void)({ const Value t131250 = p_60260; ({ const Value t131251[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t131252 = get(s2_60261, NM(128), SITE(89654)); truthy(t131252) ? t131252 : TX(3856); }), Value(1.0), Value(0.008)}; invoke(t131250, NM(126), SITE(89655), t131251, uint32_t(7)); }); });
if (!equal(get(s2_60261, NM(2259), SITE(89656)), Value(0.0))) {
(void)({ const Value t131253 = p_60260; ({ const Value t131254[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t131255 = get(s2_60261, NM(128), SITE(89657)); truthy(t131255) ? t131255 : TX(3856); }), Value(0.014)}; invoke(t131253, NM(175), SITE(89658), t131254, uint32_t(7)); }); });
}
if (truthy(get(s2_60261, NM(290), SITE(89659)))) {
{
(void)({ const Value t131256 = p_60260; ({ const Value t131257[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t131258 = get(s2_60261, NM(128), SITE(89660)); truthy(t131258) ? t131258 : TX(3856); }), Value(0.014)}; invoke(t131256, NM(175), SITE(89661), t131257, uint32_t(7)); }); });
for (Walk t131259(listed({Value(0.017), Value(0.08)})); t131259.next();) { Value y_60262 = t131259.now();
{
(void)({ const Value t131260 = p_60260; ({ const Value t131261[] = {listed({listed({Value((-0.043)), y_60262}), listed({Value(0.05), y_60262})}), TX(1586), Value(0.011)}; invoke(t131260, NM(183), SITE(89662), t131261, uint32_t(3)); }); });
(void)({ const Value t131262 = p_60260; ({ const Value t131263[] = {listed({listed({Value((-0.042)), add(y_60262, Value(0.002))}), listed({Value(0.05), add(y_60262, Value(0.002))})}), TX(3758), Value(0.005)}; invoke(t131262, NM(183), SITE(89663), t131263, uint32_t(3)); }); });
(void)({ const Value t131264 = p_60260; ({ const Value t131265[] = {Value((-0.014)), Value((num(y_60262) - 0.008)), Value(0.028), Value(0.016), TX(1661), Value(0.8)}; invoke(t131264, NM(126), SITE(89664), t131265, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_60261, NM(2178), SITE(89665)))) {
(void)({ const Value t131266 = p_60260; ({ const Value t131267[] = {TX(7028), Value(0.0), Value(0.035), Value(0.03), G.RED6_1503}; invoke(t131266, NM(122), SITE(89666), t131267, uint32_t(5)); }); });
}
return undefined;
}
// hung 52047
Value w9604(const Call& c) { (void)c;     Value p_60422 = c[0]; Value t131758 = c[1]; if (t131758.undef()) t131758 = Value(object()); Value s2_60423 = t131758; 
(void)({ const Value t131759 = p_60422; ({ const Value t131760[] = {Value(0.5), Value(0.1), Value(function(w9605, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t131759, NM(431), SITE(89934), t131760, uint32_t(6)); }); });
if (truthy(get(s2_60423, NM(2240), SITE(89935)))) {
(void)({ const Value t131761 = p_60422; ({ const Value t131762[] = {TX(7142), Value(0.0), TX(4400), Value(0.014)}; invoke(t131761, NM(217), SITE(89936), t131762, uint32_t(4)); }); });
}
(void)({ const Value t131763 = p_60422; ({ const Value t131764[] = {Value(0.0), Value(0.0), Value(function(w9606, "", 1, {s2_60423}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t131763, NM(431), SITE(89937), t131764, uint32_t(6)); }); });
return undefined;
}
// row 54576
Value w9753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61101 = c[0]; Value f3_61102 = c[1]; Value i_61103 = c[2]; 
Value r_61104 = element(get(self, NM(611), SITE(90855)), n3_61101); double q2_61105 = double(i32(num(i_61103)) & i32(1023.0));
if (!equal(element(get(r_61104, NM(110), SITE(90856)), q2_61105), i_61103)) {
{
const Value t133143 = listOf(({ const Value t133140 = self; ({ const Value t133141[] = {Value((({ double t133142 = (num(i_61103) * G.STEP7_1697); (t133142 * num(element(G.Z3_1696, n3_61101))); }) / num(f3_61102))), element(G.Z3_1696, n3_61101), add(Value(700.0), n3_61101)}; invoke(t133140, NM(40), SITE(90857), t133141, uint32_t(3)); }); })); Value h4_61106 = element(t133143, 0.0); Value s2_61107 = element(t133143, 1.0);
(void)({ const Value t133144 = i_61103; put(get(r_61104, NM(110), SITE(90858)), Value(q2_61105), t133144); t133144; });
(void)({ const Value t133145 = h4_61106; put(get(r_61104, NM(182), SITE(90859)), Value(q2_61105), t133145); t133145; });
(void)({ const Value t133146 = s2_61107; put(get(r_61104, NM(459), SITE(90860)), Value(q2_61105), t133146); t133146; });
}
}
return Value(q2_61105);
}
// function 59584
Value w9832(const Call& c) { (void)c;   const double l_61608 = num(c.fn->held_()[0]);  Value __61613 = c[0]; Value e_61614 = c[1]; 
return listed({listed({Value(((-l_61608) + (num(e_61614) * 4.0))), Value(3.6)}), listed({Value(((-l_61608) + (num(e_61614) * 4.0))), Value(5.4)})});
}
// malga 59686
Value w9840(const Call& c) { Globals& G = *now_; (void)c;     Value K_61684 = c[0]; Value i_61685 = c[1]; Value T4_61686 = c[2]; 
Value P14_61687 = f126(K_61684, T4_61686, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t134411 = T4_61686; ({ const Value t134412[] = {Value(1.0)}; invoke(t134411, NM(126), SITE(91576), t134412, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_61688 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t134413 = P14_61687; ({ const Value t134414[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_1766, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t134413, NM(151), SITE(91577), t134414, uint32_t(9)); }); });
(void)({ const Value t134415 = P14_61687; ({ const Value t134416[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_61688, Value(false)}; invoke(t134415, NM(82), SITE(91578), t134416, uint32_t(6)); }); });
(void)({ const Value t134417 = P14_61687; ({ const Value t134418[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_61685, NM(106), SITE(91579))}; invoke(t134417, NM(254), SITE(91580), t134418, uint32_t(9)); }); });
(void)({ const Value t134419 = P14_61687; ({ const Value t134420[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t134419, NM(151), SITE(91581), t134420, uint32_t(9)); }); });
(void)({ const Value t134421 = P14_61687; ({ const Value t134422[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_61688}; invoke(t134421, NM(82), SITE(91582), t134422, uint32_t(5)); }); });
(void)({ const Value t134423 = P14_61687; ({ const Value t134424[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_61685, NM(106), SITE(91583)), Value(1.0))}; invoke(t134423, NM(254), SITE(91584), t134424, uint32_t(9)); }); });
(void)({ const Value t134425 = P14_61687; ({ const Value t134426[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_61685, NM(106), SITE(91585)), Value(2.0))}; invoke(t134425, NM(254), SITE(91586), t134426, uint32_t(9)); }); });
(void)({ const Value t134427 = P14_61687; ({ const Value t134428[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t134427, NM(82), SITE(91587), t134428, uint32_t(5)); }); });
(void)({ const Value t134429 = P14_61687; ({ const Value t134430[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t134429, NM(82), SITE(91588), t134430, uint32_t(5)); }); });
(void)({ const Value t134431 = P14_61687; ({ const Value t134432[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t134431, NM(260), SITE(91589), t134432, uint32_t(7)); }); });
(void)({ const Value t134433 = P14_61687; ({ const Value t134434[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P14_61687, NM(239), SITE(91590)), Value(0.9)}; invoke(t134433, NM(246), SITE(91591), t134434, uint32_t(3)); }); });
(void)({ const Value t134435 = P14_61687; ({ const Value t134436[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t134435, NM(245), SITE(91592), t134436, uint32_t(3)); }); });
{ double e_61689 = 0.0;
for (; (e_61689 < 4.0); (e_61689 = (e_61689 + 1.0))) {
(void)({ const Value t134438 = P14_61687; ({ const Value t134439[] = {Value(((-5.0) + (e_61689 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t134438, NM(82), SITE(91593), t134439, uint32_t(6)); }); });
} }
if (less(get(K_61684, NM(332), SITE(91594)), Value(0.3), 0)) {
(void)({ Value t134441; t134441 = ({ const Value t134442 = K_61684; const Value t134443 = get(t134442, NM(1447), SITE(91595)); if (t134443.none()) goto L134440; ({ const Value t134444[] = {made(SHAPE(1584), {get(i_61685, NM(77), SITE(91596)), get(i_61685, NM(108), SITE(91597)), Value(double(i32(num(get(i_61685, NM(106), SITE(91598)))) & i32(4095.0))), get(T4_61686, NM(126), SITE(91599))}), TX(6526), made(SHAPE(959), {Value(5.0)})}; call(t134443, t134442, t134444, uint32_t(3)); }); }); L134440: t134441; });
}
return undefined;
}
// paddle 60103
Value w9870(const Call& c) { Globals& G = *now_; (void)c;     Value K_61950 = c[0]; Value i_61951 = c[1]; Value T4_61952 = c[2]; 
for (Walk t135222(listed({Value(0.0), Value(1.0)})); t135222.next();) { Value e_61953 = t135222.now();
{
(void)({ const Value t135223 = get(K_61950, NM(128), SITE(92088)); invoke(t135223, NM(31), SITE(92089), nullptr, uint32_t(0)); });
(void)({ const Value t135224 = G.sights2_579; ({ const Value t135225[] = {K_61950, i_61951, ({ Obj* t135226 = object(2); copyInto(t135226, T4_61952); t135226->put(NM(126), Value(function(w9871, "r", 1, {T4_61952, e_61953}, 2))); Value{t135226}; })}; invoke(t135224, NM(2973), SITE(92090), t135225, uint32_t(3)); }); });
(void)({ const Value t135227 = get(K_61950, NM(128), SITE(92091)); invoke(t135227, NM(38), SITE(92092), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skirack 61615
Value w10056(const Call& c) { Globals& G = *now_; (void)c;     Value K_62763 = c[0]; Value q2_62764 = c[1]; Value T4_62765 = c[2]; 
if (!truthy(({ const Value t136961[] = {K_62763}; call(G.snowy3_1858, undefined, t136961, uint32_t(1)); }))) {
return undefined;
}
Value P14_62766 = f126(K_62763, T4_62765, undefined);
(void)({ const Value t136962 = P14_62766; ({ const Value t136963[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t136962, NM(246), SITE(93201), t136963, uint32_t(3)); }); });
{ double e_62767 = 0.0;
for (; (e_62767 < 11.0); (e_62767 = (e_62767 + 1.0))) {
(void)({ const Value t136965 = P14_62766; ({ const Value t136966[] = {listed({listed({listed({Value(((-2.7) + (e_62767 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_62767 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_62767 * 0.5))), Value(1.85)})})}), ({ Value t136967 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t136967, double(i32(e_62767) & i32(3.0))); }), Value(1.6)}; invoke(t136965, NM(246), SITE(93202), t136966, uint32_t(3)); }); });
} }
if (truthy(({ const Value t136968[] = {K_62763}; call(G.out4_1856, undefined, t136968, uint32_t(1)); }))) {
(void)({ const Value t136969[] = {K_62763, q2_62764, Value(4.0), made(SHAPE(1304), {Value((-1.0)), TX(628), Value(3.0), TX(6587)})}; call(G.one3_1859, undefined, t136969, uint32_t(4)); });
}
return undefined;
}
// pinyon 62263
Value w10132(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137471[] = {Value(6.0), G.pinyon_1910}; call(G.set3_1897, undefined, t137471, uint32_t(2)); });
}
// floorOf 65688
Value w10376(const Call& c) { (void)c;     Value K_64200 = c[0]; Value X_64201 = c[1]; Value z_64202 = c[2]; 
double h4_64203 = (-1000000000.0);
{ double e_64204 = (-3.0);
for (; (e_64204 <= 3.0); (e_64204 = (e_64204 + 1.0))) {
(void)(h4_64203 = ({ double t140383 = h4_64203; Jmax(t140383, num(({ const Value t140381 = get(K_64200, NM(78), SITE(95269)); ({ const Value t140382[] = {add(X_64201, Value((e_64204 * 60.0))), z_64202}; invoke(t140381, NM(53), SITE(95270), t140382, uint32_t(2)); }); }))); }));
} }
return Value(h4_64203);
}
// saltphoto 67303
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value K_65279 = c[0]; Value q2_65280 = c[1]; Value T4_65281 = c[2]; 
(void)({ const Value t143297[] = {K_65279, q2_65280, Value((-2.6)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2068, undefined, t143297, uint32_t(4)); });
(void)({ const Value t143298[] = {K_65279, q2_65280, Value(1.0), made(SHAPE(1291), {TX(959), Value((-1.0)), Value(2.0), TX(6625)}), Value(1.0)}; call(G.one4_2068, undefined, t143298, uint32_t(5)); });
(void)({ const Value t143299[] = {K_65279, q2_65280, Value(2.6), made(SHAPE(4), {((std::sin(num(({ double t143300 = (num(get(K_65279, NM(123), SITE(97056))) * 0.4); add(Value(t143300), get(q2_65280, NM(110), SITE(97057))); }))) > 0.4) ? TX(959) : TX(61)), Value((-1.0))}), Value(2.0)}; call(G.one4_2068, undefined, t143299, uint32_t(5)); });
(void)({ const Value t143301[] = {K_65279, q2_65280, Value(9.0), TX(2056), Value(4.8), ({ Value t143302 = G.PAINT2_2072; element(t143302, Jmod(std::fabs(num(get(q2_65280, NM(110), SITE(97058)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2073, undefined, t143301, uint32_t(7)); });
return undefined;
}
// h4 67549
Value f10578(double j_65432, Value q2_65417, Box* e_65423) { Globals& G = *now_; 
return ({ const Value t143657[] = {get(q2_65417, NM(110), SITE(97287)), e_65423->v, Value((j_65432 + 80.0))}; call(G.hash_226, undefined, t143657, uint32_t(3)); });
}
// blackbear 67859
Value w10610(const Call& c) { Globals& G = *now_; (void)c;     Value K_65595 = c[0]; Value q2_65596 = c[1]; Value T4_65597 = c[2]; 
Value g_65598 = ({ const Value t144084[] = {K_65595, Value(16.0), Value(0.5), ({ const Value t144085 = T4_65597; ({ const Value t144086[] = {Value(1.0)}; invoke(t144085, NM(126), SITE(97543), t144086, uint32_t(1)); }); })}; call(G.toFro_401, undefined, t144084, uint32_t(4)); }); double n3_65599 = (less(({ const Value t144087 = T4_65597; ({ const Value t144088[] = {Value(2.0)}; invoke(t144087, NM(126), SITE(97544), t144088, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t144089 = K_65595; ({ const Value t144090[] = {TX(7628), ({ Value t144091 = get(q2_65596, NM(77), SITE(97545)); add(t144091, get(g_65598, NM(7), SITE(97546))); }), get(q2_65596, NM(108), SITE(97547)), made(SHAPE(1608), {({ const Value t144092 = get(g_65598, NM(114), SITE(97548)); truthy(t144092) ? t144092 : Value(1.0); }), Value((num(get(K_65595, NM(123), SITE(97549))) * 2.2)), TX(7829)})}; invoke(t144089, NM(946), SITE(97550), t144090, uint32_t(4)); }); });
{ double e_65600 = 0.0;
for (; (e_65600 < n3_65599); (e_65600 = (e_65600 + 1.0))) {
(void)({ const Value t144094 = K_65595; ({ const Value t144095[] = {TX(7628), Value(({ Value t144099 = ({ Value t144096 = get(q2_65596, NM(77), SITE(97551)); add(t144096, get(g_65598, NM(7), SITE(97552))); }); (num(t144099) - ({ double t144098 = (2.2 + (e_65600 * 1.1)); (t144098 * num(({ const Value t144097 = get(g_65598, NM(114), SITE(97553)); truthy(t144097) ? t144097 : Value(1.0); }))); })); })), get(q2_65596, NM(108), SITE(97554)), made(SHAPE(1687), {({ const Value t144100 = get(g_65598, NM(114), SITE(97555)); truthy(t144100) ? t144100 : Value(1.0); }), Value(({ double t144101 = (num(get(K_65595, NM(123), SITE(97556))) * 3.6); (t144101 + e_65600); })), TX(441), Value(0.5)})}; invoke(t144094, NM(946), SITE(97557), t144095, uint32_t(4)); }); });
} }
return undefined;
}
// function 68869
Value w10715(const Call& c) { (void)c;     Value __66250 = c[0]; Value e_66251 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_66251) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_66251) * 4.0))), Value(1.9)})});
}
// species 69401
Value w10748(const Call& c) { (void)c;     Value r_66433 = c[0]; 
return (less(r_66433, Value(0.8), 0) ? listed({TX(1829), Value(0.5), Value(1.3)}) : (less(r_66433, Value(0.94), 0) ? listed({TX(1810), Value(0.6), Value(1.6)}) : listed({TX(7718), Value(2.4), Value(5.0)})));
}
// h4 69764
Value f10767(double n4_66492, Value s2_66485) { Globals& G = *now_; 
return ({ const Value t146308[] = {s2_66485, Value(n4_66492)}; call(G.hash_226, undefined, t146308, uint32_t(2)); });
}
// mopane 69872
Value w10783(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66614 = c[0]; 
Value L3_66616 = Value(array()); Value W8_66617 = Value(array());
{ double i_66619 = 0.0;
for (; (i_66619 < 5.0); (i_66619 = (i_66619 + 1.0))) {
{
double a2_66620 = ((-0.7) + ((1.4 * i_66619) / 4.0)); double x_66621 = (std::sin(a2_66620) * 0.6); double y_66622 = (0.5 + ((0.34 * std::cos(a2_66620)) * num(f10784((3.0 + i_66619), s2_66614))));
(void)({ const Value t146459 = W8_66617; ({ const Value t146460[] = {({ const Value t146461[] = {Value(0.0), Value(0.0), Value((x_66621 * 0.8)), Value(y_66622), Value(0.016), Value(0.008)}; call(G.stick2_2119, undefined, t146461, uint32_t(6)); })}; invoke(t146459, NM(2), SITE(98935), t146460, uint32_t(1)); }); });
(void)({ const Value t146462 = L3_66616; ({ const Value t146463[] = {({ const Value t146464[] = {Value(({ double t146465 = (num(s2_66614) * 5.0); (t146465 + i_66619); })), Value(x_66621), Value((y_66622 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f10784((9.0 + i_66619), s2_66614))))), Value(12.0), Value(0.2)}; call(G.lobe_2120, undefined, t146464, uint32_t(7)); })}; invoke(t146462, NM(2), SITE(98936), t146463, uint32_t(1)); }); });
}
} }
return ({ const Value t146466[] = {({ const Value t146467[] = {L3_66616, W8_66617}; call(G.many2_2118, undefined, t146467, uint32_t(2)); }), G.ball2_2124}; call(G.far3_2122, undefined, t146466, uint32_t(2)); });
}
// reed 69889
Value w10786(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66633 = c[0]; 
Value L3_66634 = Value(array());
{ double i_66635 = 0.0;
for (; (i_66635 < 13.0); (i_66635 = (i_66635 + 1.0))) {
{
double x_66636 = ({ double t146480 = ((i_66635 - 6.0) * 0.1); (t146480 + (0.05 * num(({ const Value t146479[] = {s2_66633, Value(i_66635)}; call(G.hash_226, undefined, t146479, uint32_t(2)); })))); }); double t_66637 = (0.7 + (0.3 * num(({ const Value t146481[] = {s2_66633, Value(i_66635), Value(2.0)}; call(G.hash_226, undefined, t146481, uint32_t(3)); })))); double d_66638 = (0.16 * (num(({ const Value t146482[] = {s2_66633, Value(i_66635), Value(3.0)}; call(G.hash_226, undefined, t146482, uint32_t(3)); })) - 0.4));
(void)({ const Value t146483 = L3_66634; ({ const Value t146484[] = {({ const Value t146485[] = {Value(x_66636), Value(0.0), Value((x_66636 + d_66638)), Value(t_66637), Value(0.013), Value(0.005)}; call(G.stick2_2119, undefined, t146485, uint32_t(6)); })}; invoke(t146483, NM(2), SITE(98938), t146484, uint32_t(1)); }); });
if ((Jmod(i_66635, 3.0) == 0.0)) {
(void)({ const Value t146486 = L3_66634; ({ const Value t146487[] = {listed({listed({Value(((x_66636 + d_66638) - 0.02)), Value((t_66637 - 0.14))}), listed({Value(((x_66636 + d_66638) - 0.035)), Value(t_66637)}), listed({Value((x_66636 + d_66638)), Value((t_66637 + 0.06))}), listed({Value(((x_66636 + d_66638) + 0.035)), Value(t_66637)}), listed({Value(((x_66636 + d_66638) + 0.02)), Value((t_66637 - 0.14))})})}; invoke(t146486, NM(2), SITE(98939), t146487, uint32_t(1)); }); });
}
}
} }
return ({ const Value t146488[] = {({ const Value t146489[] = {L3_66634}; call(G.many2_2118, undefined, t146489, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_2122, undefined, t146488, uint32_t(2)); });
}
// shirtOf 70238
Value w10838(const Call& c) { Globals& G = *now_; (void)c;     Value K_66786 = c[0]; Value i_66787 = c[1]; 
return ({ Value t146712 = G.CLOTH3_2163; element(t146712, double(i32((num(({ const Value t146711[] = {i_66787, Value(501.0)}; call(G.hash_226, undefined, t146711, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// van 70288
Value w10847(const Call& c) { (void)c;     Value K_66835 = c[0]; Value q2_66836 = c[1]; Value o_66837 = c[2]; 
return ({ const Value t146759 = K_66835; ({ const Value t146760[] = {({ Obj* t146761 = object(6); t146761->put(NM(114), Value(1.0)); t146761->put(NM(167), Value(0.0)); t146761->put(NM(544), Value(0.0)); t146761->put(NM(854), Value(1.0)); t146761->put(NM(540), Value(true)); copyInto(t146761, o_66837); Value{t146761}; }), get(q2_66836, NM(108), SITE(99053)), get(get(K_66835, NM(119), SITE(99054)), NM(40), SITE(99055))}; invoke(t146759, NM(1476), SITE(99056), t146760, uint32_t(3)); }); });
}
// rocks2 70892
Value w10947(const Call& c) { Globals& G = *now_; (void)c;     Value K_67298 = c[0]; Value P14_67299 = c[1]; Value mat5_67300 = c[2]; Value l_67301 = c[3]; Value s2_67302 = c[4]; Value t148003 = c[5]; if (t148003.undef()) t148003 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_67303 = t148003; 
for (Walk t148004(l_67301); t148004.next();) { const Value t148005 = listOf(t148004.now()); Value x_67304 = element(t148005, 0.0); Value y_67305 = element(t148005, 1.0); Value r_67306 = element(t148005, 2.0); Value t148006 = element(t148005, 3.0); if (t148006.undef()) t148006 = Value(0.8); Value k_67307 = t148006;
{
double n3_67308 = 11.0; Value g_67309 = Value(array());
{ double e_67310 = 0.0;
for (; (e_67310 < n3_67308); (e_67310 = (e_67310 + 1.0))) {
{
double a2_67311 = ({ double t148008 = (e_67310 / n3_67308); (t148008 * G.TAU37_2148); }); double q2_67312 = (num(r_67306) * (0.9 + (0.2 * num(({ const Value t148009[] = {s2_67302, Value(e_67310), Value(Jround(({ double t148010 = (num(x_67304) * 7.0); (t148010 + (num(y_67305) * 13.0)); })))}; call(G.hash_226, undefined, t148009, uint32_t(3)); })))));
(void)({ const Value t148011 = g_67309; ({ const Value t148012[] = {listed({add(x_67304, Value((std::cos(a2_67311) * q2_67312))), Value(Jmax((-0.2), num(add(y_67305, Value(((std::sin(a2_67311) * q2_67312) * num(k_67307)))))))})}; invoke(t148011, NM(2), SITE(99849), t148012, uint32_t(1)); }); });
}
} }
(void)({ const Value t148013 = P14_67299; ({ const Value t148014[] = {g_67309, ({ const Value t148015[] = {({ const Value t148016 = K_67298; ({ const Value t148017[] = {col_67303, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t148018[] = {s2_67302, Value(Jround(({ double t148019 = (num(x_67304) * 5.0); (t148019 + (num(r_67306) * 9.0)); })))}; call(G.hash_226, undefined, t148018, uint32_t(2)); }))))}; invoke(t148016, NM(234), SITE(99850), t148017, uint32_t(3)); }); })}; call(mat5_67300, undefined, t148015, uint32_t(1)); })}; invoke(t148013, NM(245), SITE(99851), t148014, uint32_t(2)); }); });
(void)({ const Value t148020 = P14_67299; ({ const Value t148021[] = {listed({listed({add(x_67304, Value((num(r_67306) * 0.15))), add(y_67305, Value(((num(r_67306) * 0.75) * num(k_67307))))}), listed({add(x_67304, Value((num(r_67306) * 0.7))), add(y_67305, Value(((num(r_67306) * 0.55) * num(k_67307))))}), listed({add(x_67304, Value((num(r_67306) * 0.95))), y_67305}), listed({add(x_67304, Value((num(r_67306) * 0.7))), Value(Jmax((-0.2), (num(y_67305) - ((num(r_67306) * 0.6) * num(k_67307)))))}), listed({add(x_67304, Value((num(r_67306) * 0.1))), Value(Jmax((-0.2), (num(y_67305) - ((num(r_67306) * 0.8) * num(k_67307)))))}), listed({add(x_67304, Value((num(r_67306) * 0.45))), y_67305})}), ({ const Value t148022 = K_67298; ({ const Value t148023[] = {G.BLACK9_2151, Value(0.15)}; invoke(t148022, NM(233), SITE(99852), t148023, uint32_t(2)); }); }), Value(false)}; invoke(t148020, NM(245), SITE(99853), t148021, uint32_t(3)); }); });
}
}
return undefined;
}
// q2 71507
Value f11013(double n3_67706, Value i_67695, Box* e_67698) { Globals& G = *now_; 
return ({ const Value t149345[] = {get(i_67695, NM(106), SITE(100783)), Value((870.0 + n3_67706)), e_67698->v}; call(G.hash_226, undefined, t149345, uint32_t(3)); });
}
// seals 71602
Value w11022(const Call& c) { Globals& G = *now_; (void)c;     Value K_67771 = c[0]; Value i_67772 = c[1]; Value T03_67773 = c[2]; 
if (!truthy(({ const Value t149551[] = {K_67771, i_67772, Value((-40.0)), Value(40.0)}; call(G.wide2_2182, undefined, t149551, uint32_t(4)); }))) {
return undefined;
}
Value T4_67774 = ({ const Value t149552[] = {K_67771, i_67772, T03_67773, Value((-4.0))}; call(G.shoreline_2194, undefined, t149552, uint32_t(4)); }); Value y_67775 = ({ const Value t149553 = K_67771; ({ const Value t149554[] = {Value(1.3), get(T4_67774, NM(108), SITE(100907))}; invoke(t149553, NM(297), SITE(100908), t149554, uint32_t(2)); }); }); Value P14_67776 = ({ const Value t149555[] = {K_67771, get(T4_67774, NM(83), SITE(100909)), y_67775, get(T4_67774, NM(235), SITE(100910)), get(T4_67774, NM(48), SITE(100911))}; call(G.pen4_1892, undefined, t149555, uint32_t(5)); });
(void)({ const Value t149556 = P14_67776; ({ const Value t149557[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t149558 = T4_67774; ({ const Value t149559[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t149558, NM(240), SITE(100912), t149559, uint32_t(1)); }); })}; invoke(t149556, NM(245), SITE(100913), t149557, uint32_t(2)); }); });
{ double j_67777 = 0.0;
for (; (j_67777 < 34.0); (j_67777 = (j_67777 + 1.0))) {
{
double x_67778 = ((-31.0) + (63.0 * num(({ const Value t149561 = T4_67774; ({ const Value t149562[] = {Value((j_67777 + 100.0))}; invoke(t149561, NM(126), SITE(100914), t149562, uint32_t(1)); }); })))); double b_67779 = (0.9 - (1.4 * num(({ const Value t149563 = T4_67774; ({ const Value t149564[] = {Value((j_67777 + 140.0))}; invoke(t149563, NM(126), SITE(100915), t149564, uint32_t(1)); }); })))); double d_67780 = (less(({ const Value t149565 = T4_67774; ({ const Value t149566[] = {Value((j_67777 + 180.0))}; invoke(t149565, NM(126), SITE(100916), t149566, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_67781 = (less(({ const Value t149568 = T4_67774; ({ const Value t149569[] = {Value((j_67777 + 220.0))}; invoke(t149568, NM(126), SITE(100918), t149569, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t149567 = (num(get(K_67771, NM(123), SITE(100917))) * 1.4); (t149567 + j_67777); })))) : 0.16); double k_67782 = (less(({ const Value t149570 = T4_67774; ({ const Value t149571[] = {Value((j_67777 + 260.0))}; invoke(t149570, NM(126), SITE(100919), t149571, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t149572 = P14_67776; ({ const Value t149573[] = {listed({f11023((-1.0), 0.0, x_67778, d_67780, k_67782, b_67779), f11023((-0.8), 0.3, x_67778, d_67780, k_67782, b_67779), f11023((-0.1), 0.5, x_67778, d_67780, k_67782, b_67779), f11023(0.3, (0.42 + (up6_67781 * 0.6)), x_67778, d_67780, k_67782, b_67779), f11023(0.42, (0.55 + up6_67781), x_67778, d_67780, k_67782, b_67779), f11023(0.62, (0.56 + up6_67781), x_67778, d_67780, k_67782, b_67779), f11023(0.8, (0.42 + up6_67781), x_67778, d_67780, k_67782, b_67779), f11023(0.62, (0.3 + (up6_67781 * 0.4)), x_67778, d_67780, k_67782, b_67779), f11023(0.7, 0.0, x_67778, d_67780, k_67782, b_67779)}), ({ const Value t149574 = T4_67774; ({ const Value t149575[] = {({ Value t149576 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t149576, Jmod(j_67777, 3.0)); })}; invoke(t149574, NM(240), SITE(100920), t149575, uint32_t(1)); }); }), Value(less(get(T4_67774, NM(235), SITE(100921)), Value(2.4), 1))}; invoke(t149572, NM(245), SITE(100922), t149573, uint32_t(3)); }); });
}
} }
return undefined;
}
// mat5 72043
Value f11035(Value q2_67832, Value K_67818, Value T4_67821) { 
return ({ const Value t149757 = K_67818; ({ const Value t149758[] = {({ const Value t149759 = T4_67821; ({ const Value t149760[] = {q2_67832}; invoke(t149759, NM(633), SITE(101038), t149760, uint32_t(1)); }); })}; invoke(t149757, NM(233), SITE(101039), t149758, uint32_t(1)); }); });
}
// bloom 72932
Value w11164(const Call& c) { Globals& G = *now_; (void)c;     Value P14_68268 = c[0]; Value s2_68269 = c[1]; Value x_68270 = c[2]; Value y_68271 = c[3]; Value rx_68272 = c[4]; Value ry_68273 = c[5]; Value a2_68274 = c[6]; Value b_68275 = c[7]; 
{ double e_68276 = 0.0;
for (; (e_68276 < 11.0); (e_68276 = (e_68276 + 1.0))) {
{
Value q2_68277 = ({ double t150907 = (e_68276 * 2.4); add(Value(t150907), ({ const Value t150906[] = {s2_68269, Value(e_68276)}; call(G.hash_226, undefined, t150906, uint32_t(2)); })); }); double d_68278 = std::sqrt(((e_68276 + 0.5) / 11.0)); double k_68279 = (0.24 + (0.14 * num(({ const Value t150908[] = {s2_68269, Value(e_68276), Value(3.0)}; call(G.hash_226, undefined, t150908, uint32_t(3)); }))));
(void)({ const Value t150909 = P14_68268; ({ const Value t150910[] = {({ const Value t150911[] = {add(s2_68269, Value(e_68276)), add(x_68270, Value((((std::cos(num(q2_68277)) * num(rx_68272)) * d_68278) * 0.86))), add(y_68271, Value((((std::sin(num(q2_68277)) * num(ry_68273)) * d_68278) * 0.86))), Value((num(rx_68272) * k_68279)), Value(((num(ry_68273) * k_68279) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t150911, uint32_t(7)); }), (truthy(Jmod(e_68276, 3.0)) ? a2_68274 : b_68275), Value(false)}; invoke(t150909, NM(245), SITE(101745), t150910, uint32_t(3)); }); });
}
} }
return undefined;
}
// islandferry 76217
Value w11342(const Call& c) { Globals& G = *now_; (void)c;     Value K_69668 = c[0]; Value i_69669 = c[1]; Value T4_69670 = c[2]; 
const Value t154803 = T4_69670; needObject(t154803); Value r_69671 = get(t154803, NM(126), SITE(104257)); const Value t154807 = listOf(({ const Value t154804[] = {({ Value t154806 = get(K_69668, NM(123), SITE(104258)); add(t154806, Value((400.0 * num(({ const Value t154805[] = {Value(2.0)}; call(r_69671, undefined, t154805, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2036, undefined, t154804, uint32_t(4)); })); Value u_69672 = element(t154807, 0.0); Value off3_69673 = element(t154807, 1.0); Value h4_69674 = element(t154807, 2.0); Value z_69675 = add(get(i_69669, NM(108), SITE(104259)), off3_69673); double m3_69676 = ({ Value t154808 = get(K_69668, NM(181), SITE(104260)); (num(t154808) / num(add(z_69675, get(K_69668, NM(285), SITE(104261))))); }); Value x_69677 = ({ const Value t154809 = K_69668; ({ const Value t154810[] = {add(get(i_69669, NM(77), SITE(104262)), u_69672), z_69675}; invoke(t154809, NM(296), SITE(104263), t154810, uint32_t(2)); }); }); Value y_69678 = ({ const Value t154811 = K_69668; ({ const Value t154812[] = {Value(0.0), z_69675}; invoke(t154811, NM(297), SITE(104264), t154812, uint32_t(2)); }); }); Value P14_69679 = ({ const Value t154813[] = {K_69668, x_69677, y_69678, Value(m3_69676), get(T4_69670, NM(48), SITE(104265)), ({ const Value t154814[] = {h4_69674, Value(0.28)}; call(G.broad_2038, undefined, t154814, uint32_t(2)); })}; call(G.pen5_2241, undefined, t154813, uint32_t(6)); }); const Value t154815 = K_69668; needObject(t154815); Value c2_69680 = get(t154815, NM(128), SITE(104266)); Value L3_69681 = get(t154815, NM(171), SITE(104267));
if ((less(x_69677, Value((num(get(get(K_69668, NM(82), SITE(104268)), NM(7), SITE(104269))) - (30.0 * m3_69676))), 0) || less(x_69677, add(get(K_69668, NM(300), SITE(104270)), Value((30.0 * m3_69676))), 1))) {
return undefined;
}
(void)({ const Value t154816 = c2_69680; invoke(t154816, NM(31), SITE(104271), nullptr, uint32_t(0)); });
(void)({ const double t154817 = 0.9; set(c2_69680, NM(162), Value(t154817), SITE(104272)); t154817; });
(void)({ const Value t154818[] = {K_69668, x_69677, y_69678, Value((34.0 * m3_69676)), Value((2.6 * m3_69676)), Value(0.24)}; call(G.mirrorOf_2289, undefined, t154818, uint32_t(6)); });
(void)({ const Value t154819 = P14_69679; ({ const Value t154820[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t154821 = T4_69670; ({ const Value t154822[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t154821, NM(240), SITE(104273), t154822, uint32_t(1)); }); })}; invoke(t154819, NM(481), SITE(104274), t154820, uint32_t(2)); }); });
(void)({ const Value t154823 = P14_69679; ({ const Value t154824[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t154825 = T4_69670; ({ const Value t154826[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t154825, NM(240), SITE(104275), t154826, uint32_t(1)); }); })}; invoke(t154823, NM(82), SITE(104276), t154824, uint32_t(5)); }); });
(void)({ const Value t154827 = P14_69679; ({ const Value t154828[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t154829 = T4_69670; ({ const Value t154830[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t154829, NM(240), SITE(104277), t154830, uint32_t(1)); }); })}; invoke(t154827, NM(82), SITE(104278), t154828, uint32_t(5)); }); });
(void)({ const Value t154831 = P14_69679; ({ const Value t154832[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t154833 = T4_69670; ({ const Value t154834[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t154833, NM(240), SITE(104279), t154834, uint32_t(1)); }); })}; invoke(t154831, NM(245), SITE(104280), t154832, uint32_t(2)); }); });
(void)({ const Value t154835 = P14_69679; ({ const Value t154836[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t154837 = T4_69670; ({ const Value t154838[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t154837, NM(240), SITE(104281), t154838, uint32_t(1)); }); })}; invoke(t154835, NM(82), SITE(104282), t154836, uint32_t(5)); }); });
{ double e_69682 = 0.0;
for (; (e_69682 < 10.0); (e_69682 = (e_69682 + 1.0))) {
{
(void)({ const Value t154840 = P14_69679; ({ const Value t154841[] = {Value(((-14.0) + (e_69682 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t154842[] = {K_69668, ({ const Value t154843[] = {Value((20.0 + e_69682))}; call(r_69671, undefined, t154843, uint32_t(1)); })}; call(G.pane3_2240, undefined, t154842, uint32_t(2)); }), Value(false)}; invoke(t154840, NM(82), SITE(104283), t154841, uint32_t(6)); }); });
if ((e_69682 < 8.0)) {
(void)({ const Value t154844 = P14_69679; ({ const Value t154845[] = {Value(((-12.4) + (e_69682 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t154846[] = {K_69668, ({ const Value t154847[] = {Value((30.0 + e_69682))}; call(r_69671, undefined, t154847, uint32_t(1)); })}; call(G.pane3_2240, undefined, t154846, uint32_t(2)); }), Value(false)}; invoke(t154844, NM(82), SITE(104284), t154845, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t154848 = P14_69679; ({ const Value t154849[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t154850 = T4_69670; ({ const Value t154851[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t154850, NM(240), SITE(104285), t154851, uint32_t(1)); }); })}; invoke(t154848, NM(82), SITE(104286), t154849, uint32_t(5)); }); });
(void)({ const Value t154852 = P14_69679; ({ const Value t154853[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T4_69670, NM(48), SITE(104287)), Value(0.9)}; invoke(t154852, NM(246), SITE(104288), t154853, uint32_t(3)); }); });
{ double e_69683 = 0.0;
for (; (e_69683 < 4.0); (e_69683 = (e_69683 + 1.0))) {
{
Value v_69684 = ({ Value t154855 = get(K_69668, NM(123), SITE(104289)); f58(t154855, 0.16, e_69683, Value(4.0), undefined); });
(void)({ Value t154862 = ({ const Value t154856 = P14_69679; ({ const Value t154857[] = {Value(((-7.0) - (num(v_69684) * 9.0)))}; invoke(t154856, NM(83), SITE(104290), t154857, uint32_t(1)); }); }); Value t154863 = ({ const Value t154858 = P14_69679; ({ const Value t154859[] = {Value((10.6 + (num(v_69684) * 3.0)))}; invoke(t154858, NM(241), SITE(104291), t154859, uint32_t(1)); }); }); double t154864 = ((0.5 + (1.8 * num(v_69684))) * m3_69676); Value t154865 = ({ const Value t154860 = K_69668; ({ const Value t154861[] = {get(L3_69681, NM(274), SITE(104292)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t154860, NM(234), SITE(104293), t154861, uint32_t(3)); }); }); double t154866 = (0.4 * (1.0 - num(v_69684))); f66(c2_69680, t154862, t154863, t154864, t154865, Value(t154866), Value(e_69683)); });
}
} }
(void)({ const Value t154867 = P14_69679; ({ const Value t154868[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t154869 = K_69668; ({ const Value t154870[] = {({ const Value t154871 = K_69668; ({ const Value t154872[] = {get(L3_69681, NM(48), SITE(104294)), G.WHITE13_2308, Value((0.4 * num(get(L3_69681, NM(263), SITE(104295)))))}; invoke(t154871, NM(234), SITE(104296), t154872, uint32_t(3)); }); }), Value(0.5)}; invoke(t154869, NM(233), SITE(104297), t154870, uint32_t(2)); }); }), Value(1.0)}; invoke(t154867, NM(246), SITE(104298), t154868, uint32_t(3)); }); });
if (less(get(L3_69681, NM(203), SITE(104299)), Value(0.01), 1)) {
{
(void)({ const Value t154873[] = {K_69668, P14_69679, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM13_2309, Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t154873, uint32_t(6)); });
}
}
(void)({ const Value t154874 = c2_69680; invoke(t154874, NM(38), SITE(104300), nullptr, uint32_t(0)); });
return undefined;
}
// at14 76625
Value f11383(double a2_70001, Value z_70002, Value K_69975, Value X_69983, Value H6_69986) { 
return listed({({ const Value t155862 = K_69975; ({ const Value t155863[] = {add(X_69983, Value(a2_70001)), z_70002}; invoke(t155862, NM(296), SITE(104873), t155863, uint32_t(2)); }); }), add(({ const Value t155864 = K_69975; ({ const Value t155865[] = {H6_69986, z_70002}; invoke(t155864, NM(297), SITE(104874), t155865, uint32_t(2)); }); }), Value(1.0))});
}
// kasbah 77985
Value w11478(const Call& c) { Globals& G = *now_; (void)c;     Value K_70709 = c[0]; Value i_70710 = c[1]; Value T4_70711 = c[2]; 
const Value t157751 = T4_70711; needObject(t157751); Value r_70712 = get(t157751, NM(126), SITE(105985)); Value P14_70713 = ({ const Value t157752[] = {K_70709, T4_70711, ({ const Value t157753[] = {T4_70711}; call(G.flip_2353, undefined, t157753, uint32_t(1)); }), Value(2.0)}; call(G.P02_2350, undefined, t157752, uint32_t(4)); }); Value q2_70714 = ({ Value t157755 = G.MUD_2367; element(t157755, double(i32((num(({ const Value t157754[] = {Value(2.0)}; call(r_70712, undefined, t157754, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_70715 = ({ const Value t157756 = T4_70711; ({ const Value t157757[] = {q2_70714}; invoke(t157756, NM(240), SITE(105986), t157757, uint32_t(1)); }); }); Value dk_70716 = ({ const Value t157758 = T4_70711; ({ const Value t157759[] = {({ const Value t157760 = K_70709; ({ const Value t157761[] = {q2_70714, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t157760, NM(234), SITE(105987), t157761, uint32_t(3)); }); })}; invoke(t157758, NM(240), SITE(105988), t157759, uint32_t(1)); }); });
(void)({ const Value t157762 = P14_70713; ({ const Value t157763[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_70716}; invoke(t157762, NM(82), SITE(105989), t157763, uint32_t(5)); }); });
{ double y_70717 = 0.0;
for (; (y_70717 < 2.0); (y_70717 = (y_70717 + 1.0))) {
{ double e_70718 = 0.0;
for (; (e_70718 < 5.0); (e_70718 = (e_70718 + 1.0))) {
(void)({ const Value t157766 = P14_70713; ({ const Value t157767[] = {listed({listed({Value((((-6.6) + (e_70718 * 3.0)) - 0.4)), Value((2.0 + (y_70717 * 3.0)))}), listed({Value((((-6.6) + (e_70718 * 3.0)) - 0.4)), Value((3.0 + (y_70717 * 3.0)))}), listed({Value((((-6.6) + (e_70718 * 3.0)) - 0.4)), Value((3.6 + (y_70717 * 3.0))), Value(((-6.6) + (e_70718 * 3.0))), Value((3.7 + (y_70717 * 3.0)))}), listed({Value((((-6.6) + (e_70718 * 3.0)) + 0.4)), Value((3.6 + (y_70717 * 3.0))), Value((((-6.6) + (e_70718 * 3.0)) + 0.4)), Value((3.0 + (y_70717 * 3.0)))}), listed({Value((((-6.6) + (e_70718 * 3.0)) + 0.4)), Value((2.0 + (y_70717 * 3.0)))})}), ({ const Value t157768[] = {K_70709, ({ const Value t157769[] = {Value(({ double t157770 = (10.0 + e_70718); (t157770 + (y_70717 * 5.0)); }))}; call(r_70712, undefined, t157769, uint32_t(1)); }), G.OIL_2349}; call(G.pane3_2240, undefined, t157768, uint32_t(3)); })}; invoke(t157766, NM(481), SITE(105990), t157767, uint32_t(2)); }); });
} }
} }
for (Walk t157771(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t157771.next();) { const Value t157772 = listOf(t157771.now()); Value a2_70719 = element(t157772, 0.0); Value h4_70720 = element(t157772, 1.0);
{
(void)({ const Value t157773 = P14_70713; ({ const Value t157774[] = {listed({listed({Value((num(a2_70719) - 2.6)), Value(0.0)}), listed({Value((num(a2_70719) - 1.9)), h4_70720}), listed({add(a2_70719, Value(1.9)), h4_70720}), listed({add(a2_70719, Value(2.6)), Value(0.0)})}), col_70715}; invoke(t157773, NM(245), SITE(105991), t157774, uint32_t(2)); }); });
for (Walk t157775(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t157775.next();) { Value d_70721 = t157775.now();
(void)({ const Value t157776 = P14_70713; ({ const Value t157777[] = {listed({listed({add(a2_70719, d_70721), h4_70720}), listed({add(add(a2_70719, d_70721), Value(0.1)), add(h4_70720, Value(0.9))}), listed({add(add(a2_70719, d_70721), Value(0.55)), add(h4_70720, Value(1.3))}), listed({add(add(a2_70719, d_70721), Value(1.0)), add(h4_70720, Value(0.9))}), listed({add(add(a2_70719, d_70721), Value(1.1)), h4_70720})}), col_70715}; invoke(t157776, NM(245), SITE(105992), t157777, uint32_t(2)); }); });
}
if (less(get(T4_70711, NM(235), SITE(105993)), Value(2.4), 1)) {
{
(void)({ const Value t157778 = P14_70713; ({ const Value t157779[] = {listed({listed({listed({Value((num(a2_70719) - 1.8)), Value((num(h4_70720) - 0.7))}), listed({add(a2_70719, Value(1.8)), Value((num(h4_70720) - 0.7))})}), listed({listed({Value((num(a2_70719) - 1.9)), Value((num(h4_70720) - 3.0))}), listed({add(a2_70719, Value(1.9)), Value((num(h4_70720) - 3.0))})})}), ({ const Value t157780[] = {K_70709, Value(0.26)}; call(G.shade6_2352, undefined, t157780, uint32_t(2)); }), Value(0.9)}; invoke(t157778, NM(246), SITE(105994), t157779, uint32_t(3)); }); });
{ double e_70722 = 0.0;
for (; (e_70722 < 3.0); (e_70722 = (e_70722 + 1.0))) {
(void)({ const Value t157782 = P14_70713; ({ const Value t157783[] = {listed({listed({Value(({ double t157784 = (num(a2_70719) - 1.4); (t157784 + (e_70722 * 1.1)); })), Value((num(h4_70720) - 2.6))}), listed({Value(({ double t157785 = (num(a2_70719) - 0.9); (t157785 + (e_70722 * 1.1)); })), Value((num(h4_70720) - 1.1))}), listed({Value(({ double t157786 = (num(a2_70719) - 0.4); (t157786 + (e_70722 * 1.1)); })), Value((num(h4_70720) - 2.6))})}), ({ const Value t157787[] = {K_70709, Value(0.24)}; call(G.shade6_2352, undefined, t157787, uint32_t(2)); }), Value(false)}; invoke(t157782, NM(245), SITE(105995), t157783, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t157788 = P14_70713; ({ const Value t157789[] = {Value((num(a2_70719) - 0.3)), Value((num(h4_70720) * 0.55)), Value(0.6), Value(0.9), ({ const Value t157790[] = {K_70709, ({ const Value t157791[] = {add(a2_70719, Value(40.0))}; call(r_70712, undefined, t157791, uint32_t(1)); }), G.OIL_2349}; call(G.pane3_2240, undefined, t157790, uint32_t(3)); })}; invoke(t157788, NM(82), SITE(105996), t157789, uint32_t(5)); }); });
}
}
(void)({ const Value t157792 = P14_70713; ({ const Value t157793[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t157794 = T4_70711; ({ const Value t157795[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t157794, NM(240), SITE(105997), t157795, uint32_t(1)); }); })}; invoke(t157792, NM(481), SITE(105998), t157793, uint32_t(2)); }); });
for (Walk t157796(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t157796.next();) { Value a2_70723 = t157796.now();
(void)({ Value t157799 = ({ Value t157797 = get(i_70710, NM(77), SITE(105999)); add(t157797, Value((num(get(P14_70713, NM(114), SITE(106000))) * num(a2_70723)))); }); Value t157800 = add(get(i_70710, NM(108), SITE(106001)), Value(1.0)); double t157801 = (8.0 + (4.0 * num(({ const Value t157798[] = {add(a2_70723, Value(50.0))}; call(r_70712, undefined, t157798, uint32_t(1)); })))); double t157802 = double(i32(num(a2_70723)) & i32(7.0)); f2608(K_70709, TX(8103), t157799, t157800, Value(t157801), Value(t157802), get(T4_70711, NM(240), SITE(106002)), undefined, undefined); });
}
return undefined;
}
// species 79023
Value w11584(const Call& c) { (void)c;     Value r_71325 = c[0]; 
return (less(r_71325, Value(0.22), 0) ? listed({TX(8128), Value(2.4), Value(4.4)}) : (less(r_71325, Value(0.4), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71325, Value(0.56), 0) ? listed({TX(7998), Value(9.0), Value(17.0)}) : (less(r_71325, Value(0.7), 0) ? listed({TX(7966), Value(1.4), Value(2.3)}) : (less(r_71325, Value(0.8), 0) ? listed({TX(73), Value(4.0), Value(7.0)}) : (less(r_71325, Value(0.88), 0) ? listed({TX(7988), Value(1.4), Value(3.0)}) : listed({TX(8123), Value(1.8), Value(3.6)})))))));
}
// parasail 82086
Value w11791(const Call& c) { Globals& G = *now_; (void)c;     Value K_72076 = c[0]; Value i_72077 = c[1]; Value T4_72078 = c[2]; 
const Value t161068 = K_72076; needObject(t161068); Value c2_72079 = get(t161068, NM(128), SITE(107895)); Value css12_72080 = get(t161068, NM(233), SITE(107896)); Value L3_72081 = get(t161068, NM(171), SITE(107897)); Value time_72082 = get(t161068, NM(123), SITE(107898)); double a2_72083 = (1.0 - num(({ const Value t161069[] = {get(L3_72081, NM(203), SITE(107899)), Value(0.2), Value(0.6)}; call(G.ease_225, undefined, t161069, uint32_t(3)); })));
if (((a2_72083 < 0.02) || less(get(get(K_72076, NM(120), SITE(107900)), NM(103), SITE(107901)), Value(0.3), 1))) {
return undefined;
}
double q__72084 = ({ double t161072 = (num(time_72082) * 0.045); (t161072 + (num(({ const Value t161070 = T4_72078; ({ const Value t161071[] = {Value(2.0)}; invoke(t161070, NM(126), SITE(107902), t161071, uint32_t(1)); }); })) * 6.0)); }); double u_72085 = (130.0 * std::sin(q__72084)); double lean5_72086 = std::cos(q__72084); double dir_72087 = ((lean5_72086 < 0.0) ? (-1.0) : 1.0); Value z_72088 = get(i_72077, NM(108), SITE(107903)); double m3_72089 = ({ Value t161073 = get(K_72076, NM(181), SITE(107904)); (num(t161073) / num(add(z_72088, get(K_72076, NM(285), SITE(107905))))); }); Value P14_72090 = ({ const Value t161074[] = {K_72076, ({ const Value t161075 = K_72076; ({ const Value t161076[] = {add(get(i_72077, NM(77), SITE(107906)), Value(u_72085)), z_72088}; invoke(t161075, NM(296), SITE(107907), t161076, uint32_t(2)); }); }), ({ const Value t161077 = K_72076; ({ const Value t161078[] = {Value(0.0), z_72088}; invoke(t161077, NM(297), SITE(107908), t161078, uint32_t(2)); }); }), Value((m3_72089 * 1.4)), get(T4_72078, NM(48), SITE(107909)), Value(dir_72087)}; call(G.pen5_2241, undefined, t161074, uint32_t(6)); });
(void)({ const Value t161079 = c2_72079; invoke(t161079, NM(31), SITE(107910), nullptr, uint32_t(0)); });
(void)({ const double t161080 = a2_72083; set(c2_72079, NM(45), Value(t161080), SITE(107911)); t161080; });
(void)({ const double t161081 = 0.9; set(c2_72079, NM(162), Value(t161081), SITE(107912)); t161081; });
(void)({ const Value t161082[] = {K_72076, P14_72090, Value(0.0), Value(9.0), ({ const Value t161083 = T4_72078; ({ const Value t161084[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t161083, NM(240), SITE(107913), t161084, uint32_t(1)); }); }), made(SHAPE(489), {Value(1.0)})}; call(G.boat2_2466, undefined, t161082, uint32_t(6)); });
(void)({ const Value t161085 = P14_72090; ({ const Value t161086[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t161087[] = {G.WHITE15_2468, Value((0.5 * std::fabs(lean5_72086)))}; call(css12_72080, undefined, t161087, uint32_t(2)); }), Value(false)}; invoke(t161085, NM(245), SITE(107914), t161086, uint32_t(3)); }); });
double x_72091 = ((-26.0) * std::fabs(lean5_72086)); double y_72092 = (22.0 + (1.5 * std::sin((num(time_72082) * 0.5))));
(void)({ const Value t161088 = P14_72090; ({ const Value t161089[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_72091), Value(y_72092)})}), listed({listed({Value(x_72091), Value(y_72092)}), listed({Value((x_72091 - 4.6)), Value((y_72092 + 7.0))})}), listed({listed({Value(x_72091), Value(y_72092)}), listed({Value((x_72091 + 4.6)), Value((y_72092 + 7.0))})}), listed({listed({Value(x_72091), Value(y_72092)}), listed({Value(x_72091), Value((y_72092 + 8.4))})})}), ({ const Value t161090[] = {get(K_72076, NM(48), SITE(107915)), Value(0.5)}; call(css12_72080, undefined, t161090, uint32_t(2)); }), Value(0.7)}; invoke(t161088, NM(246), SITE(107916), t161089, uint32_t(3)); }); });
{ double e_72093 = 0.0;
for (; (e_72093 < 6.0); (e_72093 = (e_72093 + 1.0))) {
{

(void)({ const Value t161092 = P14_72090; ({ const Value t161093[] = {listed({f11792(e_72093, x_72091, y_72092), f11792((e_72093 + 0.5), x_72091, y_72092), f11792((e_72093 + 1.0), x_72091, y_72092), listed({Value((x_72091 + (((e_72093 + 1.0) - 3.0) * 1.5))), Value((y_72092 + 7.4))}), listed({Value((x_72091 + ((e_72093 - 3.0) * 1.5))), Value((y_72092 + 7.4))})}), ({ const Value t161094 = T4_72078; ({ const Value t161095[] = {({ Value t161098 = G.SHADE_2475; element(t161098, ((Jmod(num(({ double t161097 = e_72093; add(Value(t161097), get(i_72077, NM(106), SITE(107918))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t161096 = get(i_72077, NM(106), SITE(107917)); add(t161096, Value((double(i32(e_72093) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t161094, NM(240), SITE(107919), t161095, uint32_t(1)); }); }), Value(false)}; invoke(t161092, NM(245), SITE(107920), t161093, uint32_t(3)); }); });
}
} }
(void)({ const Value t161099 = P14_72090; ({ const Value t161100[] = {Value((x_72091 - 0.3)), Value((y_72092 - 1.4)), Value(0.6), Value(1.4), ({ const Value t161101 = T4_72078; ({ const Value t161102[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t161101, NM(240), SITE(107921), t161102, uint32_t(1)); }); }), Value(false)}; invoke(t161099, NM(82), SITE(107922), t161100, uint32_t(6)); }); });
(void)({ const Value t161103 = c2_72079; invoke(t161103, NM(38), SITE(107923), nullptr, uint32_t(0)); });
return undefined;
}
// function 82183
Value w11800(const Call& c) { (void)c;     Value x_72172 = c[0]; 
return listed({listed({x_72172, Value(5.4)}), listed({x_72172, Value(9.0)})});
}
// flats 83056
Value w11877(const Call& c) { Globals& G = *now_; (void)c;     Value K_72773 = c[0]; Value q2_72774 = c[1]; Value T4_72775 = c[2]; 
Value z_72776 = get(q2_72774, NM(108), SITE(109282)); double m3_72777 = ({ Value t163346 = get(K_72773, NM(181), SITE(109283)); (num(t163346) / num(add(z_72776, get(K_72773, NM(285), SITE(109284))))); }); Value P14_72778 = ({ const Value t163347[] = {K_72773, ({ const Value t163348 = K_72773; ({ const Value t163349[] = {({ Value t163350 = get(q2_72774, NM(77), SITE(109285)); add(t163350, Value((3.0 * std::sin((num(get(K_72773, NM(123), SITE(109286))) * 0.04))))); }), z_72776}; invoke(t163348, NM(296), SITE(109287), t163349, uint32_t(2)); }); }), ({ const Value t163351 = K_72773; ({ const Value t163352[] = {Value(0.0), z_72776}; invoke(t163351, NM(297), SITE(109288), t163352, uint32_t(2)); }); }), Value(m3_72777), get(T4_72775, NM(239), SITE(109289))}; call(G.pen5_2241, undefined, t163347, uint32_t(5)); }); Value f3_72779 = get(T4_72775, NM(161), SITE(109290));
(void)({ const Value t163353[] = {K_72773, P14_72778, Value(0.0), Value(5.6), ({ const Value t163354[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_72779, undefined, t163354, uint32_t(1)); }), made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2466, undefined, t163353, uint32_t(6)); });
(void)({ const Value t163355 = P14_72778; ({ const Value t163356[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T4_72775, NM(239), SITE(109291)), Value(1.0)}; invoke(t163355, NM(246), SITE(109292), t163356, uint32_t(3)); }); });

(void)f11878((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P14_72778, f3_72779, m3_72777);
(void)f11878(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P14_72778, f3_72779, m3_72777);
(void)({ const Value t163357 = P14_72778; ({ const Value t163358[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t163359 = K_72773; ({ const Value t163360[] = {get(K_72773, NM(48), SITE(109293)), Value(0.7)}; invoke(t163359, NM(233), SITE(109294), t163360, uint32_t(2)); }); }), Value(0.8)}; invoke(t163357, NM(246), SITE(109295), t163358, uint32_t(3)); }); });
return undefined;
}
// bikesrow 83311
Value w11912(const Call& c) { Globals& G = *now_; (void)c;     Value K_72992 = c[0]; Value q2_72993 = c[1]; Value T4_72994 = c[2]; 
Value P14_72995 = ({ const Value t163991[] = {K_72992, T4_72994}; call(G.small6_2480, undefined, t163991, uint32_t(2)); });
{ double e_72996 = 0.0;
for (; (e_72996 < 6.0); (e_72996 = (e_72996 + 1.0))) {
(void)({ const Value t163993[] = {({ const Value t163994[] = {K_72992, ({ const Value t163995 = P14_72995; ({ const Value t163996[] = {Value(((-0.9) + (e_72996 * 0.92)))}; invoke(t163995, NM(83), SITE(109722), t163996, uint32_t(1)); }); }), ({ const Value t163997 = P14_72995; ({ const Value t163998[] = {Value(0.0)}; invoke(t163997, NM(241), SITE(109723), t163998, uint32_t(1)); }); }), get(P14_72995, NM(235), SITE(109724)), get(P14_72995, NM(239), SITE(109725))}; call(G.pen5_2241, undefined, t163994, uint32_t(5)); }), Value(std::fabs(num(({ Value t163999 = get(q2_72993, NM(110), SITE(109726)); add(t163999, Value((e_72996 * 2.0))); })))), get(T4_72994, NM(161), SITE(109727))}; call(G.rear_2298, undefined, t163993, uint32_t(3)); });
} }
(void)({ const Value t164000 = P14_72995; ({ const Value t164001[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t164002 = T4_72994; ({ const Value t164003[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t164002, NM(161), SITE(109728), t164003, uint32_t(1)); }); })}; invoke(t164000, NM(82), SITE(109729), t164001, uint32_t(5)); }); });
(void)({ const Value t164004 = P14_72995; ({ const Value t164005[] = {TX(8330), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t164006 = K_72992; ({ const Value t164007[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t164006, NM(233), SITE(109730), t164007, uint32_t(1)); }); })}; invoke(t164004, NM(37), SITE(109731), t164005, uint32_t(5)); }); });
return undefined;
}
// function 85396
Value w12058(const Call& c) { Globals& G = *now_; (void)c;   const double k_73950 = num(c.fn->held_()[0]); const double R3_73939 = num(c.fn->held_()[1]); const double H6_73940 = num(c.fn->held_()[2]);  Value __73951 = c[0]; Value e_73952 = c[1]; 
return f12055(({ double t166942 = (num(e_73952) / 48.0); (t166942 * G.TAU43_2534); }), k_73950, R3_73939, H6_73940);
}
// field 86019
Value w12127(const Call& c) { (void)c;   const Value K_74332 = c.fn->held_()[0]; const Value z_74335 = c.fn->held_()[1];  Value Q2_74344 = c[0]; 
return ({ const Value t168033 = get(K_74332, NM(78), SITE(111932)); ({ const Value t168034[] = {Q2_74344, z_74335}; invoke(t168033, NM(53), SITE(111933), t168034, uint32_t(2)); }); });
}
// day14 86166
Value w12139(const Call& c) { (void)c;     Value e_74404 = c[0]; 
return Value(less(get(e_74404, NM(203), SITE(112046)), Value(0.6), 0));
}
// function 86709
Value w12182(const Call& c) { (void)c;     Value e_74483 = c[0]; 
return Value(less(get(e_74483, NM(203), SITE(112093)), Value(0.3), 1));
}
// reach4 87217
Value w12225(const Call& c) { (void)c;     Value v_74569 = c[0]; Value t168409 = c[1]; if (t168409.undef()) t168409 = Value(0.0); Value a2_74570 = t168409; 
Value u_74571 = add(v_74569, Value((Jmax(0.0, num(a2_74570)) * 0.8)));
return Value(({ double t168410 = ((num(u_74571) * 1.42) + 7.0); Jmax(t168410, Jmin(13.0, ((num(u_74571) * 3.0) + 6.0))); }));
}
// hives 88304
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75176 = c[0]; 
for (Walk t169553(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t169553.next();) { const Value t169554 = listOf(t169553.now()); Value x_75177 = element(t169554, 0.0); Value q2_75178 = element(t169554, 1.0);
{
for (Walk t169555(listed({Value((-0.3)), Value(0.3)})); t169555.next();) { Value e_75179 = t169555.now();
(void)({ const Value t169556 = B12_75176; ({ const Value t169557[] = {Value((num(add(x_75177, e_75179)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST_2723}; invoke(t169556, NM(82), SITE(112762), t169557, uint32_t(5)); }); });
}
{ double i_75180 = 0.0;
for (; (i_75180 < 3.0); (i_75180 = (i_75180 + 1.0))) {
(void)({ const Value t169559 = B12_75176; ({ const Value t169560[] = {Value((num(x_75177) - 0.42)), Value((0.3 + (i_75180 * 0.32))), Value(0.84), Value(0.3), q2_75178}; invoke(t169559, NM(82), SITE(112763), t169560, uint32_t(5)); }); });
} }
(void)({ const Value t169561 = B12_75176; ({ const Value t169562[] = {Value((num(x_75177) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t169561, NM(82), SITE(112764), t169562, uint32_t(5)); }); });
(void)({ const Value t169563 = B12_75176; ({ const Value t169564[] = {Value((num(x_75177) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t169563, NM(82), SITE(112765), t169564, uint32_t(6)); }); });
}
}
return undefined;
}
// dive 88713
Value w12388(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75393 = c[0]; 
(void)({ const Value t170145 = E2_75393; ({ const Value t170146[] = {TX(8501), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t170145, NM(448), SITE(113139), t170146, uint32_t(5)); }); });
if ((!truthy(get(E2_75393, NM(263), SITE(113140))) || less(get(E2_75393, NM(923), SITE(113141)), Value(0.3), 0))) {
return undefined;
}
double T4_75394 = 9.0; double u_75395 = Jmod(num(({ Value t170149 = get(E2_75393, NM(122), SITE(113142)); add(t170149, Value((5.0 * num(({ const Value t170147 = E2_75393; ({ const Value t170148[] = {Value(4.0)}; invoke(t170147, NM(126), SITE(113143), t170148, uint32_t(1)); }); }))))); })), T4_75394); double F6_75396 = 3.9;
Value o_75397 = made(SHAPE(1863), {Value(1.0), TX(2131), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_75395 < 2.4)) {
(void)({ const Value t170150 = E2_75393; ({ const Value t170151[] = {Value(1.0), ({ const Value t170152[] = {Value((-0.4)), Value(2.0), ({ const Value t170153[] = {Value((u_75395 / 1.6))}; call(G.clamp4_222, undefined, t170153, uint32_t(1)); })}; call(G.mix3_223, undefined, t170152, uint32_t(3)); }), ({ Obj* t170154 = object(5); copyInto(t170154, o_75397); t170154->put(NM(113), ((u_75395 < 1.6) ? ({ 0.0; undefined; }) : TX(790))); t170154->put(NM(111), ((u_75395 < 1.6) ? Value((u_75395 * 5.0)) : ({ 0.0; undefined; }))); t170154->put(NM(114), Value(1.0)); t170154->put(NM(635), Value(7.55)); Value{t170154}; })}; invoke(t170150, NM(909), SITE(113144), t170151, uint32_t(3)); }); });
} else {
if ((u_75395 < (2.4 + F6_75396))) {
{
double q2_75398 = (u_75395 - 2.4); double y_75399 = ((7.55 + (1.2 * q2_75398)) - (((G.G8_2702 / 2.0) * q2_75398) * q2_75398)); const Value t170155 = get(E2_75393, NM(988), SITE(113145)); needObject(t170155); Value c2_75400 = get(t170155, NM(128), SITE(113146));
if ((y_75399 > (-0.6))) {
{
(void)({ const Value t170156 = c2_75400; invoke(t170156, NM(31), SITE(113147), nullptr, uint32_t(0)); });
(void)({ const Value t170157 = c2_75400; ({ const Value t170158[] = {({ const Value t170159 = get(E2_75393, NM(633), SITE(113148)); ({ const Value t170160[] = {Value((2.1 + (0.5 * q2_75398)))}; invoke(t170159, NM(83), SITE(113149), t170160, uint32_t(1)); }); }), ({ const Value t170161 = get(E2_75393, NM(633), SITE(113150)); ({ const Value t170162[] = {Value((y_75399 + 0.9))}; invoke(t170161, NM(241), SITE(113151), t170162, uint32_t(1)); }); })}; invoke(t170157, NM(180), SITE(113152), t170158, uint32_t(2)); }); });
(void)({ const Value t170163 = c2_75400; ({ const Value t170164[] = {Value((((q2_75398 / F6_75396) * M_PI) * 3.0))}; invoke(t170163, NM(556), SITE(113153), t170164, uint32_t(1)); }); });
(void)({ const Value t170165 = E2_75393; ({ const Value t170166[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_75393, NM(235), SITE(113154))))), ({ Obj* t170167 = object(3); copyInto(t170167, o_75397); t170167->put(NM(113), TX(790)); t170167->put(NM(114), Value(1.0)); Value{t170167}; })}; invoke(t170165, NM(1596), SITE(113155), t170166, uint32_t(4)); }); });
(void)({ const Value t170168 = c2_75400; invoke(t170168, NM(38), SITE(113156), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t170169 = E2_75393; ({ const Value t170170[] = {Value(2.0), Value((-1.6)), ({ Obj* t170171 = object(3); copyInto(t170171, o_75397); t170171->put(NM(113), TX(60)); t170171->put(NM(114), Value(1.0)); Value{t170171}; })}; invoke(t170169, NM(909), SITE(113157), t170170, uint32_t(3)); }); });
return undefined;
}
// FOUNTAIN 89335
Value w12433(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75518 = c[0]; Value w_75519 = c[1]; 
(void)({ const Value t170348 = B12_75518; ({ const Value t170349[] = {listed({listed({Value(((-num(w_75519)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_75519)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_75519) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_75519) / 2.0)), Value(0.0)})}), element(G.STONE3_2690, 2.0)}; invoke(t170348, NM(245), SITE(113282), t170349, uint32_t(2)); }); });
(void)({ const Value t170350 = B12_75518; ({ const Value t170351[] = {Value(((-num(w_75519)) / 2.0)), Value(0.5), w_75519, Value(0.16), ({ const Value t170352 = B12_75518; ({ const Value t170353[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t170352, NM(101), SITE(113283), t170353, uint32_t(3)); }); }), Value(0.0)}; invoke(t170350, NM(82), SITE(113284), t170351, uint32_t(6)); }); });
(void)({ const Value t170354 = B12_75518; ({ const Value t170355[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2690, 1.0)}; invoke(t170354, NM(245), SITE(113285), t170355, uint32_t(2)); }); });
(void)({ const Value t170356 = B12_75518; ({ const Value t170357[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2690, 1.0)}; invoke(t170356, NM(82), SITE(113286), t170357, uint32_t(5)); }); });
return undefined;
}
// span 89625
Value w12446(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// cabin 91222
Value w12502(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75738 = c[0]; Value w_75739 = c[1]; Value h4_75740 = c[2]; Value sd_75741 = c[3]; 
(void)({ const Value t170831[] = {B12_75738, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2822, undefined, t170831, uint32_t(3)); });
(void)({ const Value t170832 = B12_75738; ({ const Value t170833[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t170834 = B12_75738; ({ const Value t170835[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t170834, NM(101), SITE(113562), t170835, uint32_t(3)); }); }), Value(0.8)}; invoke(t170832, NM(82), SITE(113563), t170833, uint32_t(6)); }); });
(void)({ const Value t170836 = B12_75738; ({ const Value t170837[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170836, NM(82), SITE(113564), t170837, uint32_t(5)); }); });
(void)({ const Value t170838 = B12_75738; ({ const Value t170839[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170838, NM(82), SITE(113565), t170839, uint32_t(5)); }); });
{ double e_75742 = 0.0;
for (; (e_75742 < 3.0); (e_75742 = (e_75742 + 1.0))) {
{
(void)({ const Value t170841 = B12_75738; ({ const Value t170842[] = {Value((1.3 + (e_75742 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t170841, NM(82), SITE(113566), t170842, uint32_t(6)); }); });
(void)({ const Value t170843 = B12_75738; ({ const Value t170844[] = {Value((1.36 + (e_75742 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t170845 = B12_75738; ({ const Value t170846[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t170845, NM(101), SITE(113567), t170846, uint32_t(3)); }); }), Value(0.0)}; invoke(t170843, NM(82), SITE(113568), t170844, uint32_t(6)); }); });
}
} }
(void)({ const Value t170847 = B12_75738; ({ const Value t170848[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t170847, NM(82), SITE(113569), t170848, uint32_t(6)); }); });
{ double e_75743 = 0.0;
for (; (e_75743 < 6.0); (e_75743 = (e_75743 + 1.0))) {
(void)({ const Value t170850 = B12_75738; ({ const Value t170851[] = {Value(((-3.68) + (Jmod(e_75743, 3.0) * 0.6))), Value((2.75 + ((e_75743 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t170852 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t170852, Jmod(num(add(Value(e_75743), sd_75741)), 3.0)); }), Value(0.0)}; invoke(t170850, NM(82), SITE(113570), t170851, uint32_t(6)); }); });
} }
(void)({ const Value t170853 = B12_75738; ({ const Value t170854[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_75741, Value(1.4)}; invoke(t170853, NM(71), SITE(113571), t170854, uint32_t(6)); }); });
(void)({ const Value t170855 = B12_75738; ({ const Value t170856[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t170855, NM(48), SITE(113572), t170856, uint32_t(3)); }); });
(void)({ const Value t170857 = B12_75738; ({ const Value t170858[] = {TX(8521), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t170857, NM(37), SITE(113573), t170858, uint32_t(5)); }); });
(void)({ const Value t170859[] = {B12_75738, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2821, undefined, t170859, uint32_t(2)); });
return undefined;
}
// PX 91673
Value w12515(const Call& c) { (void)c;   const Value X_75798 = c.fn->held_()[0]; const Value S37_75797 = c.fn->held_()[1];  Value x_75800 = c[0]; 
return Value(((num(x_75800) - num(X_75798)) * num(S37_75797)));
}
// function 92491
Value w12581(const Call& c) { (void)c;   const Value T4_76220 = c.fn->held_()[0];  Value q2_76224 = c[0]; 
return ({ const Value t172302 = T4_76220; ({ const Value t172303[] = {q2_76224}; invoke(t172302, NM(633), SITE(114401), t172303, uint32_t(1)); }); });
}
// lander 93061
Value w12615(const Call& c) { Globals& G = *now_; (void)c;     Value K_76344 = c[0]; Value i_76345 = c[1]; Value T4_76346 = c[2]; 
Value P14_76347 = ({ const Value t172475[] = {K_76344, i_76345, T4_76346}; call(G.begin2_2900, undefined, t172475, uint32_t(3)); }); Value mat5_76348 = ({ const Value t172476[] = {K_76344, T4_76346}; call(G.matOf_2917, undefined, t172476, uint32_t(2)); }); const Value t172477 = K_76344; needObject(t172477); Value c2_76349 = get(t172477, NM(128), SITE(114537)); Value r_76350 = get(T4_76346, NM(126), SITE(114538));
(void)({ const Value t172478 = P14_76347; ({ const Value t172479[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t172478, NM(246), SITE(114539), t172479, uint32_t(3)); }); });
for (Walk t172480(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t172480.next();) { Value x_76351 = t172480.now();
(void)({ const Value t172481 = P14_76347; ({ const Value t172482[] = {listed({listed({Value((num(x_76351) - 0.5)), Value(0.12)}), listed({add(x_76351, Value(0.5)), Value(0.12)}), listed({add(x_76351, Value(0.3)), Value(0.0)}), listed({Value((num(x_76351) - 0.3)), Value(0.0)})}), ({ const Value t172483[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_76348, undefined, t172483, uint32_t(1)); })}; invoke(t172481, NM(245), SITE(114540), t172482, uint32_t(2)); }); });
}
(void)({ const Value t172484 = P14_76347; ({ const Value t172485[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t172486[] = {G.GOLD3_2898}; call(mat5_76348, undefined, t172486, uint32_t(1)); })}; invoke(t172484, NM(245), SITE(114541), t172485, uint32_t(2)); }); });
(void)({ const Value t172487 = P14_76347; ({ const Value t172488[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t172489 = T4_76346; ({ const Value t172490[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t172489, NM(240), SITE(114542), t172490, uint32_t(1)); }); }), Value(0.8)}; invoke(t172487, NM(246), SITE(114543), t172488, uint32_t(3)); }); });
(void)({ const Value t172491 = P14_76347; ({ const Value t172492[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t172493[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_76348, undefined, t172493, uint32_t(1)); })}; invoke(t172491, NM(245), SITE(114544), t172492, uint32_t(2)); }); });
(void)({ const Value t172494 = P14_76347; ({ const Value t172495[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t172496[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_76348, undefined, t172496, uint32_t(1)); })}; invoke(t172494, NM(245), SITE(114545), t172495, uint32_t(2)); }); });
(void)({ const Value t172497 = P14_76347; ({ const Value t172498[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t172499[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_76348, undefined, t172499, uint32_t(1)); })}; invoke(t172497, NM(245), SITE(114546), t172498, uint32_t(2)); }); });
(void)({ const Value t172500 = P14_76347; ({ const Value t172501[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t172502[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_76348, undefined, t172502, uint32_t(1)); })}; invoke(t172500, NM(245), SITE(114547), t172501, uint32_t(2)); }); });
(void)({ const Value t172503 = P14_76347; ({ const Value t172504[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t172503, NM(246), SITE(114548), t172504, uint32_t(1)); }); });
(void)({ const Value t172505 = P14_76347; ({ const Value t172506[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t172507[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_76348, undefined, t172507, uint32_t(1)); }), Value(true)}; invoke(t172505, NM(231), SITE(114549), t172506, uint32_t(5)); }); });
if (less(({ const Value t172508[] = {Value(1.0)}; call(r_76350, undefined, t172508, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t172509 = G.littles11_2922; ({ const Value t172510[] = {K_76344, made(SHAPE(1886), {Value(function(w12616, "r", 1, {r_76350}, 2)), get(i_76345, NM(106), SITE(114550))}), made(SHAPE(1887), {({ const Value t172511 = P14_76347; ({ const Value t172512[] = {Value(9.0)}; invoke(t172511, NM(83), SITE(114551), t172512, uint32_t(1)); }); }), ({ const Value t172513 = P14_76347; ({ const Value t172514[] = {Value(0.0)}; invoke(t172513, NM(241), SITE(114552), t172514, uint32_t(1)); }); }), get(P14_76347, NM(235), SITE(114553)), get(T4_76346, NM(48), SITE(114554))})}; invoke(t172509, NM(3055), SITE(114555), t172510, uint32_t(3)); }); });
}
for (Walk t172515(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t172515.next();) { const Value t172516 = listOf(t172515.now()); Value x_76353 = element(t172516, 0.0); Value s2_76354 = element(t172516, 1.0);
(void)({ const Value t172517[] = {K_76344, add(get(i_76345, NM(77), SITE(114556)), x_76353), ({ Value t172518 = get(i_76345, NM(108), SITE(114557)); add(t172518, Value((less(x_76353, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t172519 = object(2); t172519->put(NM(114), Value((truthy(double(i32(num(s2_76354)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t172519, ({ const Value t172520[] = {K_76344, get(i_76345, NM(77), SITE(114558)), add(Value(Jmod(num(get(i_76345, NM(106), SITE(114559))), 7.0)), s2_76354)}; call(G.leap2_2911, undefined, t172520, uint32_t(3)); })); Value{t172519}; })}; call(G.who_2910, undefined, t172517, uint32_t(4)); });
}
(void)({ c2_76349; undefined; });
return undefined;
}
// roof2 94087
Value w12723(const Call& c) { Globals& G = *now_; (void)c;     Value K_76907 = c[0]; Value P14_76908 = c[1]; Value x_76909 = c[2]; Value w_76910 = c[3]; Value y_76911 = c[4]; Value h4_76912 = c[5]; Value col_76913 = c[6]; Value t173802 = c[7]; if (t173802.undef()) t173802 = Value(object()); Value o_76914 = t173802; 
const Value t173803 = K_76907; needObject(t173803); Value c2_76915 = get(t173803, NM(128), SITE(115304)); Value kind3_76916 = ({ const Value t173804 = get(o_76914, NM(56), SITE(115305)); truthy(t173804) ? t173804 : TX(2291); }); Value e_76917 = ({ const Value t173805 = get(o_76914, NM(924), SITE(115306)); !t173805.none() ? t173805 : Value(1.4); }); Value W8_76918 = add(Value((num(w_76910) / 2.0)), e_76917); Value up6_76919 = ({ const Value t173806 = get(o_76914, NM(635), SITE(115307)); !t173806.none() ? t173806 : Value((0.05 * num(W8_76918))); }); Value R3_76920 = (equal(kind3_76916, TX(158)) ? ({ double t173808 = (num(w_76910) / 2.0); add(Value(t173808), ({ const Value t173807 = get(o_76914, NM(1291), SITE(115308)); !t173807.none() ? t173807 : Value(0.5); })); }) : Value((equal(kind3_76916, TX(163)) ? Jmax(0.6, ({ double t173809 = (num(w_76910) / 2.0); (t173809 - (num(h4_76912) * 1.05)); })) : Jmax(1.0, (num(w_76910) * 0.36))))); double k_76921 = (equal(kind3_76916, TX(158)) ? 1.0 : 0.46); Value t_76922 = ({ const Value t173810 = get(o_76914, NM(1000), SITE(115309)); !t173810.none() ? t173810 : Value(Jmax(0.16, (num(h4_76912) * 0.07))); }); Value l_76923 = Value(array()); double n3_76924 = 7.0;
if (equal(kind3_76916, TX(158))) {
{
(void)({ const Value t173811 = l_76923; ({ const Value t173812[] = {listed({Value((num(x_76909) - num(R3_76920))), y_76911}), listed({Value(((num(x_76909) - num(R3_76920)) + 0.12)), add(y_76911, h4_76912)})}; invoke(t173811, NM(2), SITE(115310), t173812, uint32_t(2)); }); });
(void)({ const Value t173813 = l_76923; ({ const Value t173814[] = {listed({Value((num(add(x_76909, R3_76920)) - 0.12)), add(y_76911, h4_76912)}), listed({add(x_76909, R3_76920), y_76911})}; invoke(t173813, NM(2), SITE(115311), t173814, uint32_t(2)); }); });
(void)({ const Value t173815 = P14_76908; ({ const Value t173816[] = {l_76923, col_76913}; invoke(t173815, NM(245), SITE(115312), t173816, uint32_t(2)); }); });
}
} else {
{
{ double i_76928 = 0.0;
for (; (i_76928 <= n3_76924); (i_76928 = (i_76928 + 1.0))) {
{
double u_76929 = (i_76928 / n3_76924); double v_76930 = (((u_76929 * u_76929) * 0.4) + (u_76929 * 0.6));
(void)({ const Value t173818 = l_76923; ({ const Value t173819[] = {listed({Value((num(x_76909) - num(({ const Value t173820[] = {W8_76918, Value((num(R3_76920) * 1.04)), Value(u_76929)}; call(G.mix3_223, undefined, t173820, uint32_t(3)); })))), ({ Value t173821 = add(y_76911, Value((num(up6_76919) * Jpow((1.0 - u_76929), 3.0)))); add(t173821, Value(((num(h4_76912) * k_76921) * v_76930))); })})}; invoke(t173818, NM(2), SITE(115313), t173819, uint32_t(1)); }); });
}
} }
if (equal(kind3_76916, TX(2291))) {
(void)({ const Value t173822 = l_76923; ({ const Value t173823[] = {listed({Value((num(x_76909) - num(R3_76920))), add(add(y_76911, Value((num(h4_76912) * k_76921))), Value(0.02))}), listed({Value((num(x_76909) - (num(R3_76920) * 0.985))), add(y_76911, h4_76912)})}; invoke(t173822, NM(2), SITE(115314), t173823, uint32_t(2)); }); });
} else {
(void)({ const Value t173824 = l_76923; ({ const Value t173825[] = {listed({Value((num(x_76909) - (num(R3_76920) * 0.96))), add(y_76911, h4_76912)})}; invoke(t173824, NM(2), SITE(115315), t173825, uint32_t(1)); }); });
}
Value m3_76927 = lengthOf(l_76923, SITE(115316));
{ double i_76931 = (num(m3_76927) - 1.0);
for (; (i_76931 >= 0.0); (i_76931 = (i_76931 - 1.0))) {
(void)({ const Value t173827 = l_76923; ({ const Value t173828[] = {listed({Value(({ double t173829 = (2.0 * num(x_76909)); (t173829 - num(element(element(l_76923, i_76931), 0.0))); })), element(element(l_76923, i_76931), 1.0)})}; invoke(t173827, NM(2), SITE(115317), t173828, uint32_t(1)); }); });
} }
{ double i_76932 = n3_76924;
for (; (i_76932 >= (-n3_76924)); (i_76932 = (i_76932 - 1.0))) {
{
double u_76933 = (i_76932 / n3_76924);
(void)({ const Value t173831 = l_76923; ({ const Value t173832[] = {listed({add(x_76909, Value((u_76933 * num(W8_76918)))), add(y_76911, Value((num(up6_76919) * Jpow(std::fabs(u_76933), 4.0))))})}; invoke(t173831, NM(2), SITE(115318), t173832, uint32_t(1)); }); });
}
} }
(void)({ const Value t173833 = P14_76908; ({ const Value t173834[] = {l_76923, col_76913}; invoke(t173833, NM(245), SITE(115319), t173834, uint32_t(2)); }); });
}
}
if ((less(get(P14_76908, NM(235), SITE(115320)), Value(2.4), 1) && !truthy(get(o_76914, NM(107), SITE(115321))))) {
{
Value g_76934 = Value(array()); double s2_76935 = ({ Value t173836 = ({ const Value t173835 = get(o_76914, NM(169), SITE(115322)); truthy(t173835) ? t173835 : Value(0.46); }); Jmax(num(t173836), (3.0 / num(get(P14_76908, NM(235), SITE(115323))))); }); Value a2_76936 = (equal(kind3_76916, TX(158)) ? R3_76920 : W8_76918);
{ double q3_76937 = ((-num(a2_76936)) + s2_76935);
for (; less(Value(q3_76937), a2_76936, 0); (void)(q3_76937 = (q3_76937 + s2_76935))) {
{
double u_76938 = (q3_76937 / num(a2_76936)); Value top2_76939 = (less(Value(std::fabs(q3_76937)), R3_76920, 0) ? h4_76912 : Value(({ double t173840 = (num(h4_76912) * k_76921); (t173840 * Jpow(num(({ const Value t173838[] = {Value(({ double t173839 = (num(a2_76936) - std::fabs(q3_76937)); (t173839 / (num(a2_76936) - num(R3_76920))); }))}; call(G.clamp4_222, undefined, t173838, uint32_t(1)); })), 1.25)); })));
if (less(top2_76939, Value((num(h4_76912) * 0.12)), 1)) {
(void)({ const Value t173841 = g_76934; ({ const Value t173842[] = {listed({listed({add(x_76909, Value(q3_76937)), add(add(y_76911, Value((num(up6_76919) * Jpow(std::fabs(u_76938), 4.0)))), t_76922)}), listed({add(x_76909, Value(({ double t173844 = q3_76937; (t173844 * num((equal(kind3_76916, TX(158)) ? Value(1.0) : ({ const Value t173843[] = {Value(1.0), Value((num(R3_76920) / num(a2_76936))), Value((num(top2_76939) / num(h4_76912)))}; call(G.mix3_223, undefined, t173843, uint32_t(3)); })))); }))), Value(({ Value t173845 = add(y_76911, top2_76939); (num(t173845) - (0.05 * num(h4_76912))); }))})})}; invoke(t173841, NM(2), SITE(115324), t173842, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t173846 = P14_76908; ({ const Value t173847[] = {g_76934, ({ const Value t173848[] = {K_76907, Value(0.13)}; call(G.shade7_2973, undefined, t173848, uint32_t(2)); }), Value(0.7)}; invoke(t173846, NM(246), SITE(115325), t173847, uint32_t(3)); }); });
}
}
if (truthy(get(o_76914, NM(1542), SITE(115326)))) {
{
(void)({ const Value t173849 = P14_76908; ({ const Value t173850[] = {({ const Value t173851 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t173852[] = {Value(function(w12724, "", 1, {x_76909, W8_76918, R3_76920, y_76911, h4_76912}, 2))}; invoke(t173851, NM(16), SITE(115327), t173852, uint32_t(1)); }); }), ({ const Value t173853[] = {K_76907, Value(0.08)}; call(G.shade7_2973, undefined, t173853, uint32_t(2)); }), Value(0.8)}; invoke(t173849, NM(246), SITE(115328), t173850, uint32_t(3)); }); });
}
}
(void)({ const Value t173854 = P14_76908; ({ const Value t173855[] = {listed({listed({Value((num(x_76909) - num((equal(kind3_76916, TX(158)) ? R3_76920 : W8_76918)))), add(y_76911, (equal(kind3_76916, TX(158)) ? Value(0.0) : up6_76919))}), listed({Value((num(x_76909) - (num(W8_76918) * 0.5))), y_76911, x_76909, y_76911}), listed({add(x_76909, Value((num(W8_76918) * 0.5))), y_76911, add(x_76909, (equal(kind3_76916, TX(158)) ? R3_76920 : W8_76918)), add(y_76911, (equal(kind3_76916, TX(158)) ? Value(0.0) : up6_76919))}), listed({add(x_76909, Value((num((equal(kind3_76916, TX(158)) ? R3_76920 : W8_76918)) * 0.98))), Value(({ double t173856 = (num(y_76911) - num(t_76922)); (t173856 + (equal(kind3_76916, TX(158)) ? 0.0 : (num(up6_76919) * 0.8))); }))}), listed({add(x_76909, Value((num(W8_76918) * 0.5))), Value((num(y_76911) - num(t_76922))), x_76909, Value((num(y_76911) - num(t_76922)))}), listed({Value((num(x_76909) - (num(W8_76918) * 0.5))), Value((num(y_76911) - num(t_76922))), Value((num(x_76909) - (num((equal(kind3_76916, TX(158)) ? R3_76920 : W8_76918)) * 0.98))), Value(({ double t173857 = (num(y_76911) - num(t_76922)); (t173857 + (equal(kind3_76916, TX(158)) ? 0.0 : (num(up6_76919) * 0.8))); }))})}), ({ const Value t173858 = K_76907; ({ const Value t173859[] = {({ const Value t173860 = K_76907; ({ const Value t173861[] = {({ const Value t173862 = get(K_76907, NM(171), SITE(115329)); ({ const Value t173863[] = {({ const Value t173864 = get(o_76914, NM(1290), SITE(115330)); truthy(t173864) ? t173864 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t173862, NM(267), SITE(115331), t173863, uint32_t(1)); }); }), G.BLACK20_2948, Value(0.25)}; invoke(t173860, NM(234), SITE(115332), t173861, uint32_t(3)); }); })}; invoke(t173858, NM(233), SITE(115333), t173859, uint32_t(1)); }); }), Value(false)}; invoke(t173854, NM(481), SITE(115334), t173855, uint32_t(3)); }); });
Value rr2_76925 = (equal(kind3_76916, TX(158)) ? Value((num(R3_76920) - 0.1)) : R3_76920); Value q2_76926 = ({ const Value t173865 = get(o_76914, NM(1066), SITE(115335)); truthy(t173865) ? t173865 : col_76913; });
(void)({ const Value t173866 = P14_76908; ({ const Value t173867[] = {Value((num(x_76909) - num(rr2_76925))), Value((num(add(y_76911, h4_76912)) - 0.02)), Value((num(rr2_76925) * 2.0)), Value(Jmax(0.16, (num(h4_76912) * 0.085))), q2_76926}; invoke(t173866, NM(82), SITE(115336), t173867, uint32_t(5)); }); });
if ((!equal(get(o_76914, NM(503), SITE(115337)), Value(false)) && less(get(P14_76908, NM(235), SITE(115338)), Value(2.0), 1))) {
for (Walk t173868(listed({Value((-1.0)), Value(1.0)})); t173868.next();) { Value d_76941 = t173868.now();
(void)({ const Value t173869 = P14_76908; ({ const Value t173870[] = {listed({listed({add(x_76909, Value((num(d_76941) * num(rr2_76925)))), Value((num(add(y_76911, h4_76912)) - 0.05))}), listed({add(x_76909, Value((num(d_76941) * num(add(rr2_76925, Value(0.1)))))), ({ Value t173871 = add(y_76911, h4_76912); add(t173871, Value((num(h4_76912) * 0.2))); })}), listed({add(x_76909, Value((num(d_76941) * (num(rr2_76925) - 0.16)))), ({ Value t173872 = add(y_76911, h4_76912); add(t173872, Value((num(h4_76912) * 0.085))); })})}), q2_76926}; invoke(t173869, NM(245), SITE(115339), t173870, uint32_t(2)); }); });
}
}
return undefined;
}
// function 94233
Value w12742(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_77062 = c.fn->held_()[0]; const Value wide4_77060 = c.fn->held_()[1]; const Value low9_77061 = c.fn->held_()[2];  Value s2_77063 = c[0]; 
Value m3_77064 = Value(array());

(void)f12743(0.0, 0.0, (0.06 * (num(({ const Value t174075[] = {s2_77063, Value(1.0)}; call(G.hash_226, undefined, t174075, uint32_t(2)); })) - 0.5)), low9_77061, 0.026, 4.0, m3_77064, rise_77062, wide4_77060, s2_77063);
Value g_77066 = ({ const Value t174076[] = {m3_77064}; call(G.many3_2251, undefined, t174076, uint32_t(1)); });
(void)({ const double t174077 = 0.0; set(g_77066, NM(1420), Value(t174077), SITE(115419)); t174077; });
return g_77066;
}
// lovehotel 97271
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value K_77815 = c[0]; Value i_77816 = c[1]; Value T4_77817 = c[2]; 
Value P14_77818 = ({ const Value t175557[] = {K_77815, T4_77817}; call(G.at6_3072, undefined, t175557, uint32_t(2)); }); Value f3_77819 = ({ const Value t175558[] = {K_77815}; call(G.near6_2238, undefined, t175558, uint32_t(1)); }); Value s2_77820 = get(i_77816, NM(106), SITE(116143)); Value q2_77821 = ({ Value t175560 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t175560, ({ const Value t175559[] = {s2_77820, Value(3.0)}; call(G.mod2_3019, undefined, t175559, uint32_t(2)); })); }); Value wall4_77822 = ({ const Value t175561[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_77819, undefined, t175561, uint32_t(1)); }); Value top2_77823 = ({ const Value t175562[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_77819, undefined, t175562, uint32_t(1)); });
(void)({ const Value t175563 = P14_77818; ({ const Value t175564[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall4_77822}; invoke(t175563, NM(82), SITE(116144), t175564, uint32_t(5)); }); });
(void)({ const Value t175565[] = {K_77815, P14_77818, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_77820, made(SHAPE(534), {Value(0.34), Value(0.5)})}; call(G.panes4_2972, undefined, t175565, uint32_t(10)); });
for (Walk t175566(listed({Value((-13.0)), Value(13.0)})); t175566.next();) { Value x_77824 = t175566.now();
{
(void)({ const Value t175567 = P14_77818; ({ const Value t175568[] = {Value((num(x_77824) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall4_77822}; invoke(t175567, NM(82), SITE(116145), t175568, uint32_t(5)); }); });
(void)({ const Value t175569 = P14_77818; ({ const Value t175570[] = {listed({listed({Value((num(x_77824) - 3.0)), Value(17.0)}), listed({x_77824, Value(24.0)}), listed({add(x_77824, Value(3.0)), Value(17.0)})}), top2_77823}; invoke(t175569, NM(245), SITE(116146), t175570, uint32_t(2)); }); });
}
}
(void)({ const Value t175571 = P14_77818; ({ const Value t175572[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall4_77822}; invoke(t175571, NM(82), SITE(116147), t175572, uint32_t(5)); }); });
(void)({ const Value t175573 = P14_77818; ({ const Value t175574[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top2_77823}; invoke(t175573, NM(245), SITE(116148), t175574, uint32_t(2)); }); });
{ double e_77825 = 0.0;
for (; (e_77825 < 8.0); (e_77825 = (e_77825 + 1.0))) {
(void)({ const Value t175576 = P14_77818; ({ const Value t175577[] = {Value(((-12.0) + (e_77825 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall4_77822, Value(false)}; invoke(t175576, NM(82), SITE(116149), t175577, uint32_t(6)); }); });
} }
(void)({ const Value t175578[] = {K_77815, P14_77818, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(8584), q2_77821, Value(object())}; call(G.plate3_2971, undefined, t175578, uint32_t(9)); });
(void)({ const Value t175579[] = {K_77815, P14_77818, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_77821, Value(1.4)}; call(G.tube4_2243, undefined, t175579, uint32_t(5)); });
return undefined;
}
// sawmill 97331
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value K_77865 = c[0]; Value i_77866 = c[1]; Value T4_77867 = c[2]; 
Value P14_77868 = ({ const Value t175675[] = {K_77865, T4_77867}; call(G.at6_3072, undefined, t175675, uint32_t(2)); }); Value f3_77869 = ({ const Value t175676[] = {K_77865}; call(G.near6_2238, undefined, t175676, uint32_t(1)); }); Value s2_77870 = get(i_77866, NM(106), SITE(116204));
(void)({ const Value t175677 = P14_77868; ({ const Value t175678[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t175679[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_77869, undefined, t175679, uint32_t(1)); })}; invoke(t175677, NM(82), SITE(116205), t175678, uint32_t(5)); }); });
(void)({ const Value t175680 = P14_77868; ({ const Value t175681[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t175682[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_77869, undefined, t175682, uint32_t(1)); })}; invoke(t175680, NM(82), SITE(116206), t175681, uint32_t(5)); }); });
(void)({ const Value t175683 = P14_77868; ({ const Value t175684[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t175685[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_77869, undefined, t175685, uint32_t(1)); })}; invoke(t175683, NM(245), SITE(116207), t175684, uint32_t(2)); }); });
{ double j_77871 = 0.0;
for (; (j_77871 < 3.0); (j_77871 = (j_77871 + 1.0))) {
{
double a2_77872 = ((-26.0) + (j_77871 * 5.2));
{ double y_77873 = 0.0;
for (; (y_77873 < 4.0); (y_77873 = (y_77873 + 1.0))) {
{ double e_77874 = 0.0;
for (; ({ double t175689 = e_77874; (t175689 < (5.0 - y_77873)); }); (e_77874 = (e_77874 + 1.0))) {
(void)({ const Value t175690 = P14_77868; ({ const Value t175691[] = {Value(({ double t175692 = (a2_77872 + (e_77874 * 0.92)); (t175692 + (y_77873 * 0.46)); })), Value((0.46 + (y_77873 * 0.8))), Value(0.45), ({ const Value t175693[] = {({ const Value t175694 = K_77865; ({ const Value t175695[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t175696[] = {s2_77870, Value(j_77871), Value(({ double t175697 = (y_77873 * 5.0); (t175697 + e_77874); }))}; call(G.hash_226, undefined, t175696, uint32_t(3)); })}; invoke(t175694, NM(234), SITE(116208), t175695, uint32_t(3)); }); })}; call(f3_77869, undefined, t175693, uint32_t(1)); })}; invoke(t175690, NM(231), SITE(116209), t175691, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_77875 = 0.0;
for (; (e_77875 < 4.0); (e_77875 = (e_77875 + 1.0))) {
{
double a2_77876 = (14.5 + (e_77875 * 3.4));
(void)({ const Value t175699 = P14_77868; ({ const Value t175700[] = {Value(a2_77876), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t175701 = T4_77867; ({ const Value t175702[] = {Value(e_77875)}; invoke(t175701, NM(126), SITE(116210), t175702, uint32_t(1)); }); })), ({ const Value t175703[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_77869, undefined, t175703, uint32_t(1)); })}; invoke(t175699, NM(82), SITE(116211), t175700, uint32_t(5)); }); });
(void)({ const Value t175704 = P14_77868; ({ const Value t175705[] = {({ const Value t175706 = global(NM(154), SITE(116212)); ({ const Value t175707[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12881, "", 2, {Value(a2_77876)}, 2))}; invoke(t175706, NM(100), SITE(116213), t175707, uint32_t(2)); }); }), ({ const Value t175708[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_77869, undefined, t175708, uint32_t(1)); }), Value(0.8)}; invoke(t175704, NM(246), SITE(116214), t175705, uint32_t(3)); }); });
}
} }
(void)({ const Value t175709[] = {K_77865, add(get(i_77866, NM(77), SITE(116215)), Value(4.0)), Value((num(get(i_77866, NM(108), SITE(116216))) - 3.0)), TX(2346), Value(1.0), s2_77870}; call(G.park3_3075, undefined, t175709, uint32_t(6)); });
(void)({ const Value t175710[] = {K_77865, P14_77868, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_77870}; call(G.steam_3014, undefined, t175710, uint32_t(8)); });
return undefined;
}
// function 101451
Value w13230(const Call& c) { (void)c;   const Value c2_79788 = c.fn->held_()[0];  Value i_79796 = c[0]; 
return ({ const Value t180566 = get(c2_79788, NM(3095), SITE(119018)); ({ const Value t180567[] = {i_79796, Value(4.6)}; invoke(t180566, NM(1493), SITE(119019), t180567, uint32_t(2)); }); });
}
// lamp8 101633
Value w13266(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim12_79990 = c.fn->held_()[0]; const Value m3_79984 = c.fn->held_()[1]; const Value U2_79982 = c.fn->held_()[2]; const Value V3_79983 = c.fn->held_()[3];  Value u_80037 = c[0]; Value y_80038 = c[1]; 
if (less(dim12_79990, Value(0.05), 1)) {
(void)({ const Value t180903 = get(self, NM(258), SITE(119244)); ({ const Value t180904[] = {listed({f13259(u_80037, y_80038, Value(0.0), m3_79984, U2_79982, V3_79983), (less(u_80037, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_80037, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t180903, NM(2), SITE(119245), t180904, uint32_t(1)); }); });
}
return undefined;
}
// of2 102486
Value w13283(const Call& c) { Globals& G = *now_; (void)c;     Value set7_80131 = c[0]; Value n3_80132 = c[1]; 
Value id_80133 = add(set7_80131, n3_80132);
Value q2_80134 = ({ const Value t180960 = G.READ_3300; ({ const Value t180961[] = {id_80133}; invoke(t180960, NM(176), SITE(119295), t180961, uint32_t(1)); }); });
if (!truthy(q2_80134)) {
{
Value l_80135 = ({ const Value t180963 = ({ Value t180962 = element(G.MIX2_3299, set7_80131); element(t180962, add(n3_80132, Value(1.0))); }); ({ const Value t180964[] = {TX(1)}; invoke(t180963, NM(20), SITE(119296), t180964, uint32_t(1)); }); });
(void)({ const Value t180965 = G.READ_3300; ({ const Value t180966[] = {id_80133, (q2_80134 = made(SHAPE(1940), {element(l_80135, 0.0), f13284(element(l_80135, 1.0)), f13284(element(l_80135, 2.0)), (equal(element(l_80135, 3.0), TX(1372)) ? null : element(l_80135, 3.0)), f13284(element(l_80135, 4.0)), (equal(element(l_80135, 5.0), TX(1372)) ? null : element(l_80135, 5.0)), element(l_80135, 6.0), Value(equal(element(l_80135, 7.0), TX(39))), Value(equal(element(l_80135, 7.0), TX(944))), ({ Value t180967 = G.FROM_3298; element(t180967, element(element(G.MIX2_3299, set7_80131), 0.0)); })}))}; invoke(t180965, NM(179), SITE(119297), t180966, uint32_t(2)); }); });
}
}
return q2_80134;
}
// stall 102977
Value w13317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80321 = c[0]; Value d_80322 = c[1]; Value w_80323 = c[2]; Value c2_80324 = c[3]; Value t181286 = c[4]; if (t181286.undef()) t181286 = Value(object()); Value o_80325 = t181286; 
(void)({ const Value t181287 = self; ({ const Value t181288[] = {X_80321, d_80322}; invoke(t181287, NM(53), SITE(119468), t181288, uint32_t(2)); }); });
double y_80326 = 2.45; Value D9_80327 = add(d_80322, Value(2.2));
(void)({ const Value t181289 = self; ({ const Value t181290[] = {X_80321, add(X_80321, w_80323), Value(0.0), Value(2.2), D9_80327, ({ const Value t181291[] = {({ const Value t181292 = get(o_80325, NM(533), SITE(119469)); truthy(t181292) ? t181292 : get(G.C2_3308, NM(385), SITE(119470)); }), Value(0.55)}; call(G.dim6_3307, undefined, t181291, uint32_t(2)); })}; invoke(t181289, NM(341), SITE(119471), t181290, uint32_t(6)); }); });
(void)({ const Value t181293 = self; ({ const Value t181294[] = {X_80321, add(d_80322, Value(0.7)), D9_80327, Value(0.0), Value(2.3), ({ const Value t181295[] = {get(G.C2_3308, NM(385), SITE(119472)), Value(0.6)}; call(G.dim6_3307, undefined, t181295, uint32_t(2)); })}; invoke(t181293, NM(84), SITE(119473), t181294, uint32_t(6)); }); });
(void)({ const Value t181296 = self; ({ const Value t181297[] = {add(X_80321, w_80323), add(d_80322, Value(0.7)), D9_80327, Value(0.0), Value(2.3), ({ const Value t181298[] = {get(G.C2_3308, NM(385), SITE(119474)), Value(0.66)}; call(G.dim6_3307, undefined, t181298, uint32_t(2)); })}; invoke(t181296, NM(84), SITE(119475), t181297, uint32_t(6)); }); });
(void)({ const Value t181299 = self; ({ const Value t181300[] = {add(X_80321, Value((num(w_80323) * (0.3 + (0.4 * num(({ const Value t181301 = self; invoke(t181301, NM(126), SITE(119476), nullptr, uint32_t(0)); }))))))), add(d_80322, Value(1.35)), Value(0.4)}; invoke(t181299, NM(1659), SITE(119477), t181300, uint32_t(3)); }); });
(void)({ const Value t181302 = self; ({ const Value t181303[] = {X_80321, add(X_80321, w_80323), d_80322, add(d_80322, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t181304 = get(o_80325, NM(359), SITE(119478)); truthy(t181304) ? t181304 : get(G.C2_3308, NM(621), SITE(119479)); })}; invoke(t181302, NM(82), SITE(119480), t181303, uint32_t(7)); }); });
Value l_80328 = ({ const Value t181305 = get(o_80325, NM(912), SITE(119481)); truthy(t181305) ? t181305 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_80329 = Jmax(3.0, Jround((num(w_80323) / 0.55)));
{ double i_80332 = 0.0;
for (; (i_80332 < m3_80329); (i_80332 = (i_80332 + 1.0))) {
(void)({ const Value t181307 = self; ({ const Value t181308[] = {add(X_80321, Value((((i_80332 + 0.12) * num(w_80323)) / m3_80329))), add(X_80321, Value((((i_80332 + 0.88) * num(w_80323)) / m3_80329))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t181309 = self; invoke(t181309, NM(126), SITE(119482), nullptr, uint32_t(0)); }))))), add(d_80322, Value(0.2)), ({ const Value t181310 = self; ({ const Value t181311[] = {l_80328}; invoke(t181310, NM(919), SITE(119483), t181311, uint32_t(1)); }); })}; invoke(t181307, NM(341), SITE(119484), t181308, uint32_t(6)); }); });
} }
double k_80330 = Jmax(4.0, Jround((num(w_80323) / 0.5))); Value c22_80331 = ({ const Value t181313 = get(o_80325, NM(3101), SITE(119485)); truthy(t181313) ? t181313 : ({ const Value t181312[] = {get(G.C2_3308, NM(1498), SITE(119486)), Value(1.02)}; call(G.dim6_3307, undefined, t181312, uint32_t(2)); }); });
{ double i_80333 = 0.0;
for (; (i_80333 < k_80330); (i_80333 = (i_80333 + 1.0))) {
{
double a2_80334 = ({ double t181316 = (num(X_80321) - 0.15); (t181316 + (({ Value t181315 = add(w_80323, Value(0.3)); (num(t181315) * i_80333); }) / k_80330)); }); double b_80335 = ({ double t181318 = (num(X_80321) - 0.15); (t181318 + (({ Value t181317 = add(w_80323, Value(0.3)); (num(t181317) * (i_80333 + 1.0)); }) / k_80330)); });
(void)({ const Value t181319 = self; ({ const Value t181320[] = {Value(a2_80334), Value(b_80335), Value((num(d_80322) - 0.7)), D9_80327, Value((y_80326 - 0.35)), Value((y_80326 + 0.45)), (truthy(double(i32(i_80333) & i32(1.0))) ? c2_80324 : c22_80331)}; invoke(t181319, NM(418), SITE(119487), t181320, uint32_t(7)); }); });
(void)({ const Value t181321 = self; ({ const Value t181322[] = {Value(a2_80334), Value(b_80335), Value((y_80326 - 0.55)), Value((y_80326 - 0.34)), Value((num(d_80322) - 0.7)), ({ const Value t181323[] = {(truthy(double(i32(i_80333) & i32(1.0))) ? c2_80324 : c22_80331), Value(0.85)}; call(G.dim6_3307, undefined, t181323, uint32_t(2)); })}; invoke(t181321, NM(341), SITE(119488), t181322, uint32_t(6)); }); });
}
} }
(void)({ const Value t181324 = self; ({ const Value t181325[] = {add(X_80321, Value(0.3)), Value((num(add(X_80321, w_80323)) - 0.3)), Value(1.92), Value(1.98), add(d_80322, Value(0.3)), ({ const Value t181326 = get(o_80325, NM(271), SITE(119489)); truthy(t181326) ? t181326 : get(G.C2_3308, NM(257), SITE(119490)); }), Value(2.0)}; invoke(t181324, NM(341), SITE(119491), t181325, uint32_t(7)); }); });
(void)({ const Value t181327 = get(self, NM(258), SITE(119492)); ({ const Value t181328[] = {made(SHAPE(1942), {add(X_80321, Value((num(w_80323) / 2.0))), add(d_80322, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t181327, NM(2), SITE(119493), t181328, uint32_t(1)); }); });
return undefined;
}
// hut 103162
Value w13342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80499 = c[0]; Value d_80500 = c[1]; Value w_80501 = c[2]; Value h4_80502 = c[3]; Value c2_80503 = c[4]; Value trim_80504 = c[5]; Value t181584 = c[6]; if (t181584.undef()) t181584 = Value(object()); const Value t181585 = t181584; needObject(t181585); Value t181586 = get(t181585, NM(127), SITE(119613)); if (t181586.undef()) t181586 = Value(5.0); Value deep4_80505 = t181586; Value t181587 = get(t181585, NM(861), SITE(119614)); if (t181587.undef()) t181587 = Value(0.24); Value door4_80506 = t181587; Value t181588 = get(t181585, NM(1560), SITE(119615)); if (t181588.undef()) t181588 = Value(0.0); Value porch_80507 = t181588; Value t181589 = get(t181585, NM(48), SITE(119616)); if (t181589.undef()) t181589 = Value(0.0); Value line8_80508 = t181589; Value t181590 = get(t181585, NM(518), SITE(119617)); if (t181590.undef()) t181590 = Value(0.0); Value tank3_80509 = t181590; 
(void)({ const Value t181591 = self; ({ const Value t181592[] = {add(X_80499, Value((num(w_80501) / 2.0))), d_80500}; invoke(t181591, NM(53), SITE(119618), t181592, uint32_t(2)); }); });
Value D9_80510 = add(d_80500, deep4_80505);
(void)({ const Value t181593 = self; ({ const Value t181594[] = {X_80499, add(X_80499, w_80501), d_80500, D9_80510, Value(0.0), h4_80502, c2_80503}; invoke(t181593, NM(82), SITE(119619), t181594, uint32_t(7)); }); });
(void)({ const Value t181595 = self; ({ const Value t181596[] = {X_80499, add(X_80499, w_80501), Value(0.0), Value(0.72), Value((num(d_80500) - 0.02)), ({ const Value t181597[] = {trim_80504, Value(0.82)}; call(G.dim6_3307, undefined, t181597, uint32_t(2)); })}; invoke(t181595, NM(341), SITE(119620), t181596, uint32_t(6)); }); });
(void)({ const Value t181598 = self; ({ const Value t181599[] = {Value((num(X_80499) - 0.02)), d_80500, D9_80510, Value(0.0), Value(0.72), ({ const Value t181600[] = {trim_80504, Value(0.68)}; call(G.dim6_3307, undefined, t181600, uint32_t(2)); })}; invoke(t181598, NM(84), SITE(119621), t181599, uint32_t(6)); }); });
Value q2_80511 = add(X_80499, Value((num(w_80501) * num(door4_80506))));
(void)({ const Value t181601 = self; ({ const Value t181602[] = {Value((num(q2_80511) - 0.5)), add(q2_80511, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_80500) - 0.04)), ({ const Value t181603[] = {trim_80504, Value(1.1)}; call(G.dim6_3307, undefined, t181603, uint32_t(2)); })}; invoke(t181601, NM(341), SITE(119622), t181602, uint32_t(6)); }); });
(void)({ const Value t181604 = self; ({ const Value t181605[] = {Value((num(q2_80511) - 0.42)), add(q2_80511, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_80500) - 0.05)), ({ const Value t181606[] = {get(G.C2_3308, NM(621), SITE(119623)), Value(0.7)}; call(G.dim6_3307, undefined, t181606, uint32_t(2)); })}; invoke(t181604, NM(341), SITE(119624), t181605, uint32_t(6)); }); });
for (Walk t181607((less(w_80501, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t181607.next();) { Value u_80513 = t181607.now();
{
Value x_80514 = add(X_80499, Value((num(w_80501) * num(u_80513))));
(void)({ const Value t181608 = self; ({ const Value t181609[] = {Value((num(x_80514) - 0.52)), add(x_80514, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_80500) - 0.04)), ({ const Value t181610[] = {trim_80504, Value(1.1)}; call(G.dim6_3307, undefined, t181610, uint32_t(2)); })}; invoke(t181608, NM(341), SITE(119625), t181609, uint32_t(6)); }); });
(void)({ const Value t181611 = self; ({ const Value t181612[] = {Value((num(x_80514) - 0.42)), add(x_80514, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_80500) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t181611, NM(341), SITE(119626), t181612, uint32_t(6)); }); });
{ double i_80515 = 1.0;
for (; (i_80515 < 4.0); (i_80515 = (i_80515 + 1.0))) {
(void)({ const Value t181614 = self; ({ const Value t181615[] = {Value((({ double t181616 = (num(x_80514) - 0.42); (t181616 + (i_80515 * 0.21)); }) - 0.012)), Value((({ double t181617 = (num(x_80514) - 0.42); (t181617 + (i_80515 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_80500) - 0.06)), get(G.C2_3308, NM(1699), SITE(119627))}; invoke(t181614, NM(341), SITE(119628), t181615, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t181618 = self; ({ const Value t181619[] = {Value((num(X_80499) - 0.03)), add(d_80500, Value((num(deep4_80505) * 0.4))), add(add(d_80500, Value((num(deep4_80505) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t181618, NM(84), SITE(119629), t181619, uint32_t(6)); }); });
double R3_80512 = 0.46;
(void)({ const Value t181620 = self; ({ const Value t181621[] = {X_80499, add(X_80499, w_80501), h4_80502, add(h4_80502, Value(R3_80512)), d_80500, ({ const Value t181622[] = {c2_80503, Value(0.98)}; call(G.dim6_3307, undefined, t181622, uint32_t(2)); })}; invoke(t181620, NM(341), SITE(119630), t181621, uint32_t(6)); }); });
(void)({ const Value t181623 = self; ({ const Value t181624[] = {X_80499, add(X_80499, w_80501), h4_80502, add(h4_80502, Value(R3_80512)), D9_80510, ({ const Value t181625[] = {c2_80503, Value(0.7)}; call(G.dim6_3307, undefined, t181625, uint32_t(2)); })}; invoke(t181623, NM(341), SITE(119631), t181624, uint32_t(6)); }); });
(void)({ const Value t181626 = self; ({ const Value t181627[] = {X_80499, d_80500, D9_80510, h4_80502, add(h4_80502, Value(R3_80512)), ({ const Value t181628[] = {c2_80503, Value(0.76)}; call(G.dim6_3307, undefined, t181628, uint32_t(2)); })}; invoke(t181626, NM(84), SITE(119632), t181627, uint32_t(6)); }); });
(void)({ const Value t181629 = self; ({ const Value t181630[] = {add(X_80499, w_80501), d_80500, D9_80510, h4_80502, add(h4_80502, Value(R3_80512)), ({ const Value t181631[] = {c2_80503, Value(0.82)}; call(G.dim6_3307, undefined, t181631, uint32_t(2)); })}; invoke(t181629, NM(84), SITE(119633), t181630, uint32_t(6)); }); });
(void)({ const Value t181632 = self; ({ const Value t181633[] = {Value((num(X_80499) - 0.04)), add(add(X_80499, w_80501), Value(0.04)), Value((num(h4_80502) - 0.1)), add(h4_80502, Value(0.02)), Value((num(d_80500) - 0.05)), ({ const Value t181634[] = {trim_80504, Value(0.95)}; call(G.dim6_3307, undefined, t181634, uint32_t(2)); })}; invoke(t181632, NM(341), SITE(119634), t181633, uint32_t(6)); }); });
{
Value x_80516 = add(X_80499, Value((num(w_80501) * 0.38))); double y_80517 = ((2.42 < (num(h4_80502) - 0.3)) ? 2.42 : 1.6);
{ double i_80518 = 0.0;
for (; (i_80518 < 5.0); (i_80518 = (i_80518 + 1.0))) {
{
double a2_80519 = (i_80518 * 1.2566);
(void)({ const Value t181636 = self; ({ const Value t181637[] = {add(x_80516, Value((std::cos(a2_80519) * 0.17))), Value((y_80517 + (std::sin(a2_80519) * 0.17))), Value(0.1), Value((num(d_80500) - 0.03)), ({ const Value t181638[] = {trim_80504, Value(1.15)}; call(G.dim6_3307, undefined, t181638, uint32_t(2)); })}; invoke(t181636, NM(231), SITE(119635), t181637, uint32_t(5)); }); });
}
} }
(void)({ const Value t181639 = self; ({ const Value t181640[] = {x_80516, Value(y_80517), Value(0.09), Value((num(d_80500) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t181639, NM(231), SITE(119636), t181640, uint32_t(5)); }); });
}
if (truthy(porch_80507)) {
{
for (Walk t181641(listed({Value(0.05), Value(0.5), Value(0.95)})); t181641.next();) { Value e_80520 = t181641.now();
(void)({ const Value t181642 = self; ({ const Value t181643[] = {add(X_80499, Value((num(w_80501) * num(e_80520)))), Value((num(d_80500) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t181644[] = {get(G.C2_3308, NM(621), SITE(119637)), Value(0.9)}; call(G.dim6_3307, undefined, t181644, uint32_t(2)); })}; invoke(t181642, NM(460), SITE(119638), t181643, uint32_t(6)); }); });
}
(void)({ const Value t181645 = self; ({ const Value t181646[] = {Value((num(X_80499) - 0.2)), add(add(X_80499, w_80501), Value(0.2)), Value((num(d_80500) - 2.2)), d_80500, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t181645, NM(418), SITE(119639), t181646, uint32_t(7)); }); });
{ double i_80521 = 0.0;
for (; ({ double t181648 = i_80521; (t181648 < (num(w_80501) / 0.5)); }); (i_80521 = (i_80521 + 1.0))) {
(void)({ const Value t181649 = self; ({ const Value t181650[] = {Value(({ double t181651 = (num(X_80499) - 0.15); (t181651 + (i_80521 * 0.5)); })), ({ Value t181652 = add(X_80499, Value(0.1)); add(t181652, Value((i_80521 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_80500) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t181649, NM(341), SITE(119640), t181650, uint32_t(6)); }); });
} }
(void)({ const Value t181653 = self; ({ const Value t181654[] = {add(X_80499, Value(0.2)), Value((num(add(X_80499, w_80501)) - 0.2)), Value((num(d_80500) - 1.6)), d_80500, Value(0.0), Value(0.3), ({ const Value t181655[] = {c2_80503, Value(0.8)}; call(G.dim6_3307, undefined, t181655, uint32_t(2)); })}; invoke(t181653, NM(82), SITE(119641), t181654, uint32_t(7)); }); });
}
}
if (truthy(tank3_80509)) {
{
(void)({ const Value t181656 = self; ({ const Value t181657[] = {Value((num(add(X_80499, w_80501)) - 1.5)), Value((num(add(X_80499, w_80501)) - 0.5)), add(d_80500, Value(2.0)), add(d_80500, Value(3.0)), h4_80502, add(h4_80502, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t181656, NM(82), SITE(119642), t181657, uint32_t(7)); }); });
}
}
if (truthy(line8_80508)) {
(void)({ const Value t181658 = self; ({ const Value t181659[] = {add(X_80499, Value(0.3)), Value((num(add(X_80499, w_80501)) - 1.9)), add(d_80500, Value(1.6)), add(h4_80502, Value(1.5)), h4_80502}; invoke(t181658, NM(3102), SITE(119643), t181659, uint32_t(5)); }); });
}
return undefined;
}
// crop 103256
Value w13347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80563 = c[0]; Value d_80564 = c[1]; Value w_80565 = c[2]; Value deep4_80566 = c[3]; Value high4_80567 = c[4]; Value c2_80568 = c[5]; 
(void)({ const Value t181741 = self; ({ const Value t181742[] = {add(X_80563, Value((num(w_80565) / 2.0))), add(d_80564, Value((num(deep4_80566) / 2.0)))}; invoke(t181741, NM(53), SITE(119676), t181742, uint32_t(2)); }); });
(void)({ const Value t181743 = self; ({ const Value t181744[] = {X_80563, add(X_80563, w_80565), d_80564, add(d_80564, deep4_80566), Value((-0.6)), high4_80567, ({ const Value t181745[] = {c2_80568, Value(0.9)}; call(G.dim6_3307, undefined, t181745, uint32_t(2)); })}; invoke(t181743, NM(82), SITE(119677), t181744, uint32_t(7)); }); });
(void)({ const Value t181746 = self; ({ const Value t181747[] = {X_80563, add(X_80563, w_80565), d_80564, add(d_80564, deep4_80566), add(high4_80567, Value(0.01)), add(high4_80567, Value(0.01)), c2_80568}; invoke(t181746, NM(418), SITE(119678), t181747, uint32_t(7)); }); });
if (less(high4_80567, Value(1.5), 1)) {
{ double i_80569 = 0.0;
for (; ({ double t181749 = i_80569; (t181749 < (num(w_80565) / 1.3)); }); (i_80569 = (i_80569 + 1.0))) {
(void)({ const Value t181750 = self; ({ const Value t181751[] = {listed({listed({add(X_80563, Value((i_80569 * 1.3))), Value((num(high4_80567) - 0.3)), Value((num(d_80564) - 0.05))}), listed({add(add(X_80563, Value((i_80569 * 1.3))), Value(0.5)), Value((num(high4_80567) - 0.3)), Value((num(d_80564) - 0.05))}), listed({add(add(X_80563, Value((i_80569 * 1.3))), Value(0.7)), add(high4_80567, Value(0.5)), Value((num(d_80564) - 0.05))}), listed({add(add(X_80563, Value((i_80569 * 1.3))), Value(0.2)), add(high4_80567, Value(0.3)), Value((num(d_80564) - 0.05))})}), ({ const Value t181752[] = {c2_80568, Value((truthy(double(i32(i_80569) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim6_3307, undefined, t181752, uint32_t(2)); })}; invoke(t181750, NM(644), SITE(119679), t181751, uint32_t(2)); }); });
} }
}
return undefined;
}
// container 103440
Value w13360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80675 = c[0]; Value d_80676 = c[1]; Value y_80677 = c[2]; Value c2_80678 = c[3]; Value t182034 = c[4]; if (t182034.undef()) t182034 = Value(12.2); Value long5_80679 = t182034; 
(void)({ const Value t182035 = self; ({ const Value t182036[] = {X_80675, add(X_80675, long5_80679), d_80676, add(d_80676, Value(2.44)), y_80677, add(y_80677, Value(2.59)), c2_80678}; invoke(t182035, NM(82), SITE(119812), t182036, uint32_t(7)); }); });
double m3_80680 = Jround((num(long5_80679) / 0.6));
{ double i_80681 = 0.0;
for (; (i_80681 < m3_80680); (i_80681 = (i_80681 + 1.0))) {
(void)({ const Value t182038 = self; ({ const Value t182039[] = {add(X_80675, Value((((i_80681 + 0.3) * num(long5_80679)) / m3_80680))), add(X_80675, Value((((i_80681 + 0.62) * num(long5_80679)) / m3_80680))), add(y_80677, Value(0.18)), add(y_80677, Value(2.42)), Value((num(d_80676) - 0.015)), ({ const Value t182040[] = {c2_80678, Value(0.8)}; call(G.dim6_3307, undefined, t182040, uint32_t(2)); })}; invoke(t182038, NM(341), SITE(119813), t182039, uint32_t(6)); }); });
} }
(void)({ const Value t182041 = self; ({ const Value t182042[] = {X_80675, add(X_80675, long5_80679), y_80677, add(y_80677, Value(0.13)), Value((num(d_80676) - 0.02)), ({ const Value t182043[] = {c2_80678, Value(0.7)}; call(G.dim6_3307, undefined, t182043, uint32_t(2)); })}; invoke(t182041, NM(341), SITE(119814), t182042, uint32_t(6)); }); });
(void)({ const Value t182044 = self; ({ const Value t182045[] = {X_80675, add(X_80675, long5_80679), add(y_80677, Value(2.46)), add(y_80677, Value(2.59)), Value((num(d_80676) - 0.02)), ({ const Value t182046[] = {c2_80678, Value(1.02)}; call(G.dim6_3307, undefined, t182046, uint32_t(2)); })}; invoke(t182044, NM(341), SITE(119815), t182045, uint32_t(6)); }); });
return undefined;
}
// hall 103682
Value w13399(const Call& c) { Globals& G = *now_; (void)c;     Value K_80906 = c[0]; Value a2_80907 = c[1]; Value b_80908 = c[2]; 
Value g_80909 = get(get(K_80906, NM(1746), SITE(119947)), NM(303), SITE(119948));
if (truthy(({ const Value t182401 = ({ const Value t182400 = g_80909; !truthy(t182400) ? t182400 : Value(less(a2_80907, element(g_80909, 1.0), 0)); }); !truthy(t182401) ? t182401 : Value(less(b_80908, element(g_80909, 0.0), 1)); }))) {
{
if (less(a2_80907, element(g_80909, 0.0), 0)) {
(void)({ const Value t182402 = G.FENCE_3319; ({ const Value t182403[] = {K_80906, a2_80907, element(g_80909, 0.0)}; invoke(t182402, NM(1584), SITE(119949), t182403, uint32_t(3)); }); });
}
if (less(b_80908, element(g_80909, 1.0), 1)) {
(void)({ const Value t182404 = G.FENCE_3319; ({ const Value t182405[] = {K_80906, element(g_80909, 1.0), b_80908}; invoke(t182404, NM(1584), SITE(119950), t182405, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t182406 = K_80906; ({ const Value t182407[] = {a2_80907, b_80908, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t182406, NM(341), SITE(119951), t182407, uint32_t(6)); }); });
(void)({ const Value t182408 = K_80906; ({ const Value t182409[] = {a2_80907, b_80908, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t182410[] = {get(G.C2_3308, NM(3103), SITE(119952)), Value(0.9)}; call(G.dim6_3307, undefined, t182410, uint32_t(2)); })}; invoke(t182408, NM(418), SITE(119953), t182409, uint32_t(7)); }); });
return undefined;
}
// africa 105467
Value w13479(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81331 = c[0]; 
return ({ Arr* t183870 = array(2); spread(t183870, (truthy(get(R3_81331, NM(1551), SITE(120763))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t183870, (truthy(get(R3_81331, NM(1570), SITE(120764))) ? G.FARS_3367 : Value(array()))); Value{t183870}; });
}
// function 106185
Value w13615(const Call& c) { (void)c;     Value f3_82036 = c[0]; 
return add(get(f3_82036, NM(1678), SITE(121540)), Value(0.5));
}
// tram 106490
Value w13710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82485 = c[0]; Value h4_82486 = c[1]; Value Q2_82487 = c[2]; Value l_82488 = c[3]; const Value t185643 = c[4]; needObject(t185643); Value z_82489 = get(t185643, NM(108), SITE(121868)); 
if (less(get(Q2_82487, NM(84), SITE(121869)), Value(0.0), 1)) {
return undefined;
}
const Value t185644 = k_82485; needObject(t185644); Value band5_82490 = get(t185644, NM(568), SITE(121870)); Value fine_82491 = get(t185644, NM(832), SITE(121871)); Value m3_82492 = ({ const Value t185645 = l_82488; ({ const Value t185646[] = {Value(function(w13711, "", 1, {h4_82486}, 2))}; invoke(t185645, NM(52), SITE(121872), t185646, uint32_t(1)); }); });
if (less(lengthOf(m3_82492, SITE(121873)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185647(listed({Value((-G.TRACK2_3399)), Value(G.TRACK2_3399)})); t185647.next();) { Value e_82494 = t185647.now();
{
Value o_82495 = Value(function(w13712, "o", 1, {Q2_82487, z_82489, e_82494, self}, 2));
if (!truthy(fine_82491)) {
{
(void)({ const Value t185648[] = {m3_82492, Value(function(w13713, "", 1, {o_82495}, 2)), Value(0.14), Value(function(w13714, "", 1, {o_82495}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3143), SITE(121874))}; call(band5_82490, undefined, t185648, uint32_t(7)); });
continue;
}
}
(void)({ const Value t185649[] = {m3_82492, Value(function(w13715, "", 1, {o_82495}, 2)), Value(0.13), Value(function(w13716, "", 1, {o_82495}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3143), SITE(121875))}; call(band5_82490, undefined, t185649, uint32_t(7)); });
for (Walk t185650(listed({Value((-0.72)), Value(0.72)})); t185650.next();) { Value x_82501 = t185650.now();
(void)({ const Value t185651[] = {m3_82492, Value(function(w13717, "", 1, {o_82495, x_82501}, 2)), Value(0.15), Value(function(w13718, "", 1, {o_82495, x_82501}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3143), SITE(121876))}; call(band5_82490, undefined, t185651, uint32_t(7)); });
}
}
}
return undefined;
}
// function 107519
Value w13822(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83057 = c[0]; Value b_83058 = c[1]; 
return Value(({ Value t186515 = ({ const Value t186513[] = {a2_83057}; call(G.lum_3409, undefined, t186513, uint32_t(1)); }); (num(t186515) - num(({ const Value t186514[] = {b_83058}; call(G.lum_3409, undefined, t186514, uint32_t(1)); }))); }));
}
// apartX 107823
Value w13828(const Call& c) { (void)c;     Value a2_83073 = c[0]; Value b_83074 = c[1]; 
return Value(({ double t186543 = ({ double t186539 = ({ Value t186537 = element(a2_83073, 0.0); (num(t186537) - num(element(b_83074, 2.0))); }); Jmax(Jmax(0.0, t186539), ({ Value t186538 = element(b_83074, 0.0); (num(t186538) - num(element(a2_83073, 2.0))); })); }); Jhypot(t186543, ({ double t186542 = ({ Value t186540 = element(a2_83073, 1.0); (num(t186540) - num(element(b_83074, 3.0))); }); Jmax(Jmax(0.0, t186542), ({ Value t186541 = element(b_83074, 1.0); (num(t186541) - num(element(a2_83073, 3.0))); })); })); }));
}
// roam 108367
Value w13859(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_6646;
}
// constructor 108486
Value w13868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186606 = self; invoke(t186606, NM(918), SITE(122739), nullptr, uint32_t(0)); });
return self;
}
// a2 110527
double f13956(Value q2_83460, Value l_83457, Value X_83454, Value H6_83458) { 
return ({ Value t187530 = ({ const Value t187527 = l_83457; ({ const Value t187528[] = {X_83454, q2_83460}; invoke(t187527, NM(53), SITE(123411), t187528, uint32_t(2)); }); }); Jmin(num(t187530), num(({ Value t187529 = add(H6_83458, Value(5.0)); add(t187529, Value(((num(q2_83460) - 45.0) * 1.05))); }))); });
}
// both 110671
Value w13978(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_83594 = c.fn->held_()[0]; const Value t_83596 = c.fn->held_()[1]; const Value b_83595 = c.fn->held_()[2];  Value k_83605 = c[0]; 
Value p_83606 = ({ const Value t187783 = self; ({ const Value t187784[] = {element(element(get(get(self, NM(78), SITE(123629)), NM(372), SITE(123630)), a2_83594), k_83605)}; invoke(t187783, NM(939), SITE(123631), t187784, uint32_t(1)); }); }); Value q2_83607 = ((less(t_83596, Value(0.002), 1) && !equal(a2_83594, b_83595)) ? ({ const Value t187785 = self; ({ const Value t187786[] = {element(element(get(get(self, NM(78), SITE(123632)), NM(372), SITE(123633)), b_83595), k_83605)}; invoke(t187785, NM(939), SITE(123634), t187786, uint32_t(1)); }); }) : p_83606);
return (truthy(({ const Value t187789 = p_83606; !truthy(t187789) ? t187789 : q2_83607; })) ? ({ const Value t187787[] = {p_83606, q2_83607, t_83596}; call(G.mixc10_3575, undefined, t187787, uint32_t(3)); }) : ({ const Value t187788 = p_83606; truthy(t187788) ? t187788 : q2_83607; }));
}
// freeOf 110738
double f14004(Value X2_83716, Value z_83717, Value seen2_83684) { Globals& G = *now_; 
double k2_83718 = 1.0;
for (Walk t188257(seen2_83684); t188257.next();) { Value g_83719 = t188257.now();
(void)(k2_83718 = ({ double t188263 = k2_83718; Jmin(t188263, ({ Value t188261 = ({ const Value t188258[] = {Value((num(get(g_83719, NM(77), SITE(124080))) - num(X2_83716))), Value(150.0), Value(230.0)}; call(G.ease_225, undefined, t188258, uint32_t(3)); }); Value t188262 = ({ const Value t188259[] = {Value((num(X2_83716) - num(get(g_83719, NM(77), SITE(124081))))), Value(14.0), Value(50.0)}; call(G.ease_225, undefined, t188259, uint32_t(3)); }); Jmax(Jmax(num(t188261), num(t188262)), num(({ const Value t188260[] = {z_83717, add(get(g_83719, NM(108), SITE(124082)), Value(36.0)), add(get(g_83719, NM(108), SITE(124083)), Value(70.0))}; call(G.ease_225, undefined, t188260, uint32_t(3)); }))); })); }));
}
return k2_83718;
}
// function 110944
Value w14041(const Call& c) { (void)c;   const Value X2_83875 = c.fn->held_()[0]; const Value r_83876 = c.fn->held_()[1];  Value q2_83880 = c[0]; 
return Value(({ double t188393 = std::fabs((num(X2_83875) - num(get(q2_83880, NM(77), SITE(124247))))); less(Value(t188393), add(Value(60.0), r_83876), 0); }));
}
// function 111016
Value w14059(const Call& c) { (void)c;     Value i_83936 = c[0]; 
return Value(equal(get(i_83936, NM(56), SITE(124352)), TX(56)));
}
// fence 111211
Value w14094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84134 = c[0]; Value at14_84135 = c[1]; Value out10_84136 = c[2]; 
Value a2_84137 = get(out10_84136, NM(77), SITE(124640)); Value b_84138 = add(a2_84137, get(out10_84136, NM(58), SITE(124641))); Value E2_84139 = get(self, NM(84), SITE(124642)); Value WALL6_84140 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols_84142 = construct(global(NM(396), SITE(124643)), nullptr, uint32_t(0)); Value C5_84143 = Value(function(w14097, "C5", 1, {cols_84142, out10_84136, self}, 2));
for (Walk t188881(listed({Value((-1.0)), Value(1.0)})); t188881.next();) { Value side7_84155 = t188881.now();
{
Value runs5_84156 = ({ Arr* t188882 = array(1); spread(t188882, ({ const Value t188883 = E2_84139; ({ const Value t188884[] = {Value((num(a2_84137) - 32.0)), add(b_84138, Value(32.0)), side7_84155}; invoke(t188883, NM(1450), SITE(124644), t188884, uint32_t(3)); }); })); Value{t188882}; }); Value bri_84157 = ({ const Value t188885 = get(out10_84136, NM(74), SITE(124645)); ({ const Value t188886[] = {Value(function(w14099, "", 1, {}, 2))}; invoke(t188885, NM(52), SITE(124646), t188886, uint32_t(1)); }); }); Value steel_84158 = ({ const Value t188887 = runs5_84156; ({ const Value t188888[] = {Value(function(w14100, "", 1, {}, 2))}; invoke(t188887, NM(52), SITE(124647), t188888, uint32_t(1)); }); });
for (Walk t188889(bri_84157); t188889.next();) { Value i_84161 = t188889.now();
for (Walk t188890(listed({listed({get(i_84161, NM(77), SITE(124648)), Value((-1.0))}), listed({get(i_84161, NM(75), SITE(124649)), Value(1.0)})})); t188890.next();) { const Value t188891 = listOf(t188890.now()); Value s2_84162 = element(t188891, 0.0); Value d_84163 = element(t188891, 1.0);
{
Value f3_84164 = add(s2_84162, Value((num(d_84163) * 16.0)));
if (((!truthy(({ const Value t188892 = steel_84158; ({ const Value t188893[] = {Value(function(w14101, "", 1, {d_84163, s2_84162}, 2))}; invoke(t188892, NM(55), SITE(124650), t188893, uint32_t(1)); }); })) && !truthy(({ const Value t188894 = bri_84157; ({ const Value t188895[] = {Value(function(w14102, "", 1, {i_84161, s2_84162, f3_84164}, 2))}; invoke(t188894, NM(55), SITE(124651), t188895, uint32_t(1)); }); }))) && !truthy(({ const Value t188896 = get(out10_84136, NM(74), SITE(124652)); ({ const Value t188897[] = {Value(function(w14103, "", 1, {s2_84162, f3_84164}, 2))}; invoke(t188896, NM(55), SITE(124653), t188897, uint32_t(1)); }); })))) {
(void)({ const Value t188898 = runs5_84156; ({ const Value t188899[] = {made(SHAPE(2014), {Value(Jmin(num(s2_84162), num(f3_84164))), Value(Jmax(num(s2_84162), num(f3_84164))), Value(0.0), Value(1.0), Value(function(w14104, "up", 1, {s2_84162}, 2))})}; invoke(t188898, NM(2), SITE(124654), t188899, uint32_t(1)); }); });
}
}
}
}
for (Walk t188900(runs5_84156); t188900.next();) { Value g_84169 = t188900.now();
{
Box* ga_84170 = box(get(g_84169, NM(95), SITE(124655))); Box* gb_84171 = box(get(g_84169, NM(96), SITE(124656)));
Value to_84172 = (equal(get(g_84169, NM(56), SITE(124659)), Value(2.0)) ? Value(array()) : ({ const Value t188901 = get(out10_84136, NM(74), SITE(124657)); ({ const Value t188902[] = {Value(function(w14105, "", 1, {}, 2))}; invoke(t188901, NM(52), SITE(124658), t188902, uint32_t(1)); }); }));
for (Walk t188903(to_84172); t188903.next();) { Value i_84181 = t188903.now();
{
if ((({ Value t188904 = get(i_84181, NM(77), SITE(124660)); less(t188904, Value((num(gb_84171->v) - 1.0)), 3); }) && ({ Value t188905 = get(i_84181, NM(77), SITE(124661)); less(t188905, add(gb_84171->v, Value(32.0)), 0); }))) {
(void)(gb_84171->v = get(i_84181, NM(77), SITE(124662)));
}
if ((({ Value t188906 = get(i_84181, NM(75), SITE(124663)); less(t188906, add(ga_84170->v, Value(1.0)), 2); }) && ({ Value t188907 = get(i_84181, NM(75), SITE(124664)); less(t188907, Value((num(ga_84170->v) - 32.0)), 1); }))) {
(void)(ga_84170->v = get(i_84181, NM(75), SITE(124665)));
}
}
}
double x02_84173 = Jmax(num(ga_84170->v), num(a2_84137)); double x12_84174 = Jmin(num(gb_84171->v), num(b_84138));
if (((x12_84174 - x02_84173) < 0.5)) {
continue;
}
Value o_84176 = Value(function(w14107, "o", 1, {to_84172, side7_84155, self}, 2)); Value l_84179 = f14098(x02_84173, x12_84174, 10.0);
if (equal(get(g_84169, NM(56), SITE(124666)), Value(2.0))) {
{
{ Box* X_84194 = box(Value((std::ceil(((x02_84173 + 0.9) / 5.0)) * 5.0)));
for (bool t188908 = false;; t188908 = true) { if (t188908) { X_84194 = box(X_84194->v); (void)(X_84194->v = add(X_84194->v, Value(5.0)));
 } if (!less(X_84194->v, Value(x12_84174), 0)) break;
if (((({ Value t188909 = add(X_84194->v, Value(1.7)); less(t188909, get(g_84169, NM(96), SITE(124667)), 0); }) && !truthy(({ const Value t188910 = bri_84157; ({ const Value t188911[] = {Value(function(w14110, "", 1, {Value(reinterpret_cast<uint64_t>(X_84194), 0)}, 2))}; invoke(t188910, NM(55), SITE(124668), t188911, uint32_t(1)); }); }))) && !truthy(({ const Value t188912 = runs5_84156; ({ const Value t188913[] = {Value(function(w14111, "", 1, {Value(reinterpret_cast<uint64_t>(X_84194), 0)}, 2))}; invoke(t188912, NM(55), SITE(124669), t188913, uint32_t(1)); }); })))) {
{
Value p_84197 = ({ const Value t188914[] = {X_84194->v}; call(C5_84143, undefined, t188914, uint32_t(1)); });
(void)({ const Value t188915 = self; ({ const Value t188916[] = {L3_84134, p_84197, at14_84135, ({ const Value t188917[] = {p_84197}; call(o_84176, undefined, t188917, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t188918 = self; ({ const Value t188919[] = {WALL6_84140, Value(0.6)}; invoke(t188918, NM(281), SITE(124670), t188919, uint32_t(2)); }); })}; invoke(t188915, NM(882), SITE(124671), t188916, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_84198 = 0.0;
for (; ({ double t188921 = (i_84198 + 1.0); less(Value(t188921), lengthOf(l_84179, SITE(124672)), 0); }); (i_84198 = (i_84198 + 1.0))) {
{
Value A3_84199 = element(l_84179, i_84198); Value B12_84200 = element(l_84179, (i_84198 + 1.0));
if (equal(get(g_84169, NM(56), SITE(124673)), Value(1.0))) {
{
Value f3_84207 = Value(function(w14113, "f3", 1, {C5_84143, o_84176, self}, 2)); Value fa_84208 = ({ const Value t188922[] = {A3_84199}; call(f3_84207, undefined, t188922, uint32_t(1)); }); Value fb2_84209 = ({ const Value t188923[] = {B12_84200}; call(f3_84207, undefined, t188923, uint32_t(1)); });
if ((Jmin(num(fa_84208), num(fb2_84209)) < (-0.2))) {
(void)({ const Value t188924 = L3_84134; ({ const Value t188925[] = {f14109(A3_84199, 0.0, fa_84208, C5_84143, at14_84135, o_84176, side7_84155, gb_84171, g_84169, ga_84170, to_84172), f14109(B12_84200, 0.0, fb2_84209, C5_84143, at14_84135, o_84176, side7_84155, gb_84171, g_84169, ga_84170, to_84172), f14109(B12_84200, 0.0, Value((-0.1)), C5_84143, at14_84135, o_84176, side7_84155, gb_84171, g_84169, ga_84170, to_84172), f14109(A3_84199, 0.0, Value((-0.1)), C5_84143, at14_84135, o_84176, side7_84155, gb_84171, g_84169, ga_84170, to_84172), f14095(WALL6_84140, 0.86), Value(3.0)}; invoke(t188924, NM(1626), SITE(124674), t188925, uint32_t(6)); }); });
}
(void)f14112((-0.1), 0.78, f14095(WALL6_84140, 0.92), MISSING, MISSING, L3_84134, A3_84199, B12_84200, C5_84143, at14_84135, o_84176, side7_84155, gb_84171, g_84169, ga_84170, to_84172);
(void)f14112(0.78, 0.78, ({ const Value t188926 = self; ({ const Value t188927[] = {f14095(WALL6_84140, 1.06), Value(0.9)}; invoke(t188926, NM(281), SITE(124675), t188927, uint32_t(2)); }); }), 0.0, 0.42, L3_84134, A3_84199, B12_84200, C5_84143, at14_84135, o_84176, side7_84155, gb_84171, g_84169, ga_84170, to_84172);
(void)f14112(0.78, (-0.6), f14095(WALL6_84140, 0.7), 0.42, MISSING, L3_84134, A3_84199, B12_84200, C5_84143, at14_84135, o_84176, side7_84155, gb_84171, g_84169, ga_84170, to_84172);
}
} else {
{
(void)f14112(0.44, 0.74, G.STEEL8_3576, MISSING, MISSING, L3_84134, A3_84199, B12_84200, C5_84143, at14_84135, o_84176, side7_84155, gb_84171, g_84169, ga_84170, to_84172);
(void)f14112(0.74, 0.77, G.WHITE28_3578, MISSING, MISSING, L3_84134, A3_84199, B12_84200, C5_84143, at14_84135, o_84176, side7_84155, gb_84171, g_84169, ga_84170, to_84172);
}
}
}
} }
if (!truthy(get(g_84169, NM(56), SITE(124676)))) {
{ double X_84212 = (std::ceil((x02_84173 / 5.0)) * 5.0);
for (; (X_84212 < x12_84174); (void)(X_84212 = (X_84212 + 5.0))) {
{
Value p_84213 = ({ const Value t188929[] = {Value(X_84212)}; call(C5_84143, undefined, t188929, uint32_t(1)); }); Value u_84214 = f14106(Value(X_84212), gb_84171, g_84169, ga_84170);
if (less(u_84214, Value(0.15), 1)) {
{
double b2_84215 = Jmin((-0.5), (num(({ const Value t188930 = self; ({ const Value t188931[] = {p_84213, ({ Value t188933 = ({ const Value t188932[] = {p_84213}; call(o_84176, undefined, t188932, uint32_t(1)); }); add(t188933, Value((num(side7_84155) * 0.06))); })}; invoke(t188930, NM(2169), SITE(124677), t188931, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t188934 = self; ({ const Value t188935[] = {L3_84134, p_84213, at14_84135, ({ Value t188937 = ({ const Value t188936[] = {p_84213}; call(o_84176, undefined, t188936, uint32_t(1)); }); add(t188937, Value((num(side7_84155) * 0.06))); }), Value(0.1), Value((((0.5 + f14108(Value(X_84212), g_84169, to_84172)) * num(u_84214)) - b2_84215)), Value(0.1), G.POLE4_3577, Value(b2_84215)}; invoke(t188934, NM(882), SITE(124678), t188935, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t188938 = E2_84139; ({ const Value t188939[] = {add(a2_84137, Value(1.0))}; invoke(t188938, NM(1495), SITE(124679), t188939, uint32_t(1)); }); }))) {
{
Value ch2_84216 = ({ const Value t188940 = get(self, NM(4), SITE(124680)); ({ const Value t188941[] = {add(a2_84137, Value(1.0))}; invoke(t188940, NM(87), SITE(124681), t188941, uint32_t(1)); }); }); Value m3_84217 = (less(side7_84155, Value(0.0), 1) ? ({ Value t188942 = get(ch2_84216, NM(98), SITE(124682)); add(t188942, get(ch2_84216, NM(75), SITE(124683))); }) : Value(0.0)); Value l_84218 = (less(side7_84155, Value(0.0), 0) ? ({ const Value t188943 = get(self, NM(121), SITE(124684)); ({ const Value t188944[] = {a2_84137, b_84138}; invoke(t188943, NM(3189), SITE(124685), t188944, uint32_t(2)); }); }) : ({ const Value t188945 = get(self, NM(121), SITE(124686)); ({ const Value t188946[] = {Value((num(m3_84217) - num(b_84138))), Value((num(m3_84217) - num(a2_84137)))}; invoke(t188945, NM(3189), SITE(124687), t188946, uint32_t(2)); }); }));
for (Walk t188947(l_84218); t188947.next();) { Value q2_84219 = t188947.now();
{
Value X_84220 = (less(side7_84155, Value(0.0), 0) ? get(q2_84219, NM(77), SITE(124688)) : Value((num(m3_84217) - num(get(q2_84219, NM(77), SITE(124689))))));
if (truthy(({ const Value t188956 = ({ const Value t188953 = ({ const Value t188952 = ({ const Value t188951 = ({ const Value t188948 = get(q2_84219, NM(1384), SITE(124690)); truthy(t188948) ? t188948 : Value(less(get(q2_84219, NM(108), SITE(124691)), Value(46.0), 0)); }); truthy(t188951) ? t188951 : Value(!truthy(({ const Value t188949 = E2_84139; ({ const Value t188950[] = {get(q2_84219, NM(64), SITE(124692))}; invoke(t188949, NM(1389), SITE(124693), t188950, uint32_t(1)); }); }))); }); truthy(t188952) ? t188952 : Value(less(X_84220, a2_84137, 0)); }); truthy(t188953) ? t188953 : Value(less(X_84220, b_84138, 3)); }); truthy(t188956) ? t188956 : Value(!truthy(({ const Value t188954 = E2_84139; ({ const Value t188955[] = {X_84220, get(q2_84219, NM(108), SITE(124694)), side7_84155}; invoke(t188954, NM(1433), SITE(124695), t188955, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_84221 = ({ const Value t188957 = self; ({ const Value t188958[] = {X_84220, out10_84136}; invoke(t188957, NM(173), SITE(124696), t188958, uint32_t(2)); }); }); Value e_84222 = (less(side7_84155, Value(0.0), 0) ? get(p_84221, NM(1665), SITE(124697)) : get(p_84221, NM(1678), SITE(124698))); double o1_84223 = (less(side7_84155, Value(0.0), 0) ? ((num(get(q2_84219, NM(108), SITE(124699))) - 30.0) + 2.0) : ((num(({ Value t188959 = get(p_84221, NM(1666), SITE(124700)); add(t188959, get(q2_84219, NM(108), SITE(124701))); })) - 35.6) + 2.0)); Value col_84224 = ({ const Value t188960 = self; ({ const Value t188961[] = {({ const Value t188962[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t188963 = self; ({ const Value t188964[] = {X_84220, Value(56.0), Value(0.0), side7_84155}; invoke(t188963, NM(1706), SITE(124702), t188964, uint32_t(4)); }); }), NM(128), SITE(124703)), Value(0.4)}; call(G.mixc10_3575, undefined, t188962, uint32_t(3)); }), Value(0.6)}; invoke(t188960, NM(281), SITE(124704), t188961, uint32_t(2)); }); }); Value P14_84225 = Value(function(w14114, "P14", 2, {e_84222, X_84220, out10_84136, at14_84135, side7_84155, self}, 2));
{ double o_84230 = (num(e_84222) - 0.05);
for (; (o_84230 < o1_84223); (void)(o_84230 = (o_84230 + 2.5))) {
{
double u_84231 = Jmin(o1_84223, (o_84230 + 2.5));
for (Walk t188966(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t188966.next();) { const Value t188967 = listOf(t188966.now()); Value d0_84232 = element(t188967, 0.0); Value d1_84233 = element(t188967, 1.0);
{
Value s0_84234 = (less(side7_84155, Value(0.0), 0) ? d1_84233 : d0_84232); Value s1_84235 = (less(side7_84155, Value(0.0), 0) ? d0_84232 : d1_84233);
(void)({ const Value t188968 = L3_84134; ({ const Value t188969[] = {({ const Value t188970[] = {Value(o_84230), s0_84234}; call(P14_84225, undefined, t188970, uint32_t(2)); }), ({ const Value t188971[] = {Value(o_84230), s1_84235}; call(P14_84225, undefined, t188971, uint32_t(2)); }), ({ const Value t188972[] = {Value(u_84231), s1_84235}; call(P14_84225, undefined, t188972, uint32_t(2)); }), ({ const Value t188973[] = {Value(u_84231), s0_84234}; call(P14_84225, undefined, t188973, uint32_t(2)); }), col_84224, Value(0.0), listed({add(X_84220, d0_84232), Value(o_84230)}), listed({add(X_84220, d1_84233), Value(o_84230)}), listed({add(X_84220, d1_84233), Value(u_84231)}), listed({add(X_84220, d0_84232), Value(u_84231)})}; invoke(t188968, NM(1626), SITE(124705), t188969, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t188974(({ const Value t188975 = E2_84139; ({ const Value t188976[] = {a2_84137, b_84138, side7_84155}; invoke(t188975, NM(1430), SITE(124706), t188976, uint32_t(3)); }); })); t188974.next();) { Value q2_84236 = t188974.now();
if (!truthy(get(q2_84236, NM(99), SITE(124707)))) {
{
Value l_84237 = ({ double t188977 = Jmax(num(a2_84137), num(get(q2_84236, NM(95), SITE(124708)))); f14098(t188977, Jmin(num(b_84138), num(get(q2_84236, NM(96), SITE(124709)))), 2.5); }); Value tar5_84240 = ({ const Value t188981 = get(({ const Value t188979 = ({ const Value t188978[] = {get(self, NM(4), SITE(124710))}; call(G.ageOf_1365, undefined, t188978, uint32_t(1)); }); ({ const Value t188980[] = {get(q2_84236, NM(77), SITE(124711))}; invoke(t188979, NM(91), SITE(124712), t188980, uint32_t(1)); }); }), NM(291), SITE(124713)); ({ const Value t188982[] = {Value(function(w14117, "", 1, {}, 2))}; invoke(t188981, NM(16), SITE(124714), t188982, uint32_t(1)); }); }); Value col_84241 = ({ const Value t188983 = self; ({ const Value t188984[] = {(truthy(get(q2_84236, NM(1387), SITE(124718))) ? tar5_84240 : ({ const Value t188985[] = {listed({Value(156.0), Value(146.0), Value(126.0)}), get(({ const Value t188986 = self; ({ const Value t188987[] = {get(q2_84236, NM(77), SITE(124715)), Value(46.0), Value(0.0), side7_84155}; invoke(t188986, NM(1706), SITE(124716), t188987, uint32_t(4)); }); }), NM(128), SITE(124717)), Value(0.3)}; call(G.mixc10_3575, undefined, t188985, uint32_t(3)); })), Value(0.95)}; invoke(t188983, NM(281), SITE(124719), t188984, uint32_t(2)); }); });
{ double i_84245 = 0.0;
for (; ({ double t188989 = (i_84245 + 1.0); less(Value(t188989), lengthOf(l_84237, SITE(124720)), 0); }); (i_84245 = (i_84245 + 1.0))) {
{
Value A3_84246 = element(l_84237, i_84245); Value B12_84247 = element(l_84237, (i_84245 + 1.0)); bool j_84250 = less(side7_84155, Value(0.0), 0); double k0_84251 = double(j_84250); double k1_84252 = (1.0 - k0_84251);
(void)({ const Value t188990 = L3_84134; ({ const Value t188991[] = {(j_84250 ? f14118(A3_84246, 1.0, C5_84143, at14_84135, side7_84155, q2_84236) : f14118(A3_84246, 0.0, C5_84143, at14_84135, side7_84155, q2_84236)), (j_84250 ? f14118(A3_84246, 0.0, C5_84143, at14_84135, side7_84155, q2_84236) : f14118(A3_84246, 1.0, C5_84143, at14_84135, side7_84155, q2_84236)), (j_84250 ? f14118(B12_84247, 0.0, C5_84143, at14_84135, side7_84155, q2_84236) : f14118(B12_84247, 1.0, C5_84143, at14_84135, side7_84155, q2_84236)), (j_84250 ? f14118(B12_84247, 1.0, C5_84143, at14_84135, side7_84155, q2_84236) : f14118(B12_84247, 0.0, C5_84143, at14_84135, side7_84155, q2_84236)), col_84241, Value(0.0), f14119(A3_84246, k0_84251, side7_84155), f14119(A3_84246, k1_84252, side7_84155), f14119(B12_84247, k1_84252, side7_84155), f14119(B12_84247, k0_84251, side7_84155)}; invoke(t188990, NM(1626), SITE(124721), t188991, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 111299
Value w14117(const Call& c) { (void)c;     Value v_84244 = c[0]; 
return Value((num(v_84244) * 0.94));
}
// function 111586
Value w14167(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84524 = c.fn->held_()[0];  Value p2_84574 = c[0]; Value o_84575 = c[1]; Value X_84576 = c[2]; 
return ({ const Value t189960 = self; ({ const Value t189961[] = {p2_84574, get(i_84524, NM(84), SITE(125824)), Value(std::fabs(num(o_84575))), X_84576}; invoke(t189960, NM(1166), SITE(125825), t189961, uint32_t(4)); }); });
}
// function 111586
Value w14168(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_84524 = c.fn->held_()[0]; const Value H7_84571 = c.fn->held_()[1];  Value x_84577 = c[0]; 
return Value((num(({ const Value t189962 = get(self, NM(3095), SITE(125826)); ({ const Value t189963[] = {add(get(i_84524, NM(1777), SITE(125827)), x_84577), get(i_84524, NM(108), SITE(125828))}; invoke(t189962, NM(53), SITE(125829), t189963, uint32_t(2)); }); })) - num(H7_84571)));
}
// sunned 111851
Value w14188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84750 = c[0]; Value out10_84751 = c[1]; Value p_84752 = c[2]; Value o_84753 = c[3]; Value H6_84754 = c[4]; Value a2_84755 = c[5]; Value b_84756 = c[6]; Value y02_84757 = c[7]; Value u0_84758 = c[8]; Value u1_84759 = c[9]; 
Value c2_84760 = get(i_84750, NM(1729), SITE(126111));
if (truthy(({ const Value t190169 = ({ const Value t190168 = ({ const Value t190166 = ({ const Value t190165 = get(self, NM(325), SITE(126112)); truthy(t190165) ? t190165 : Value(less(get(c2_84760, NM(225), SITE(126113)), Value(1.0), 0)); }); truthy(t190166) ? t190166 : Value(less(get(c2_84760, NM(225), SITE(126114)), Value(90.0), 1)); }); truthy(t190168) ? t190168 : Value((({ Value t190167 = get(c2_84760, NM(223), SITE(126115)); (num(t190167) - num(get(c2_84760, NM(222), SITE(126116)))); }) > 60.0)); }); truthy(t190169) ? t190169 : Value(equal(get(i_84750, NM(56), SITE(126117)), TX(661))); }))) {
return undefined;
}
Value w_84761 = get(self, NM(4), SITE(126118)); Value X_84762 = get(i_84750, NM(83), SITE(126119)); double sg_84763 = (less(o_84753, Value(0.0), 0) ? (-1.0) : 1.0); double q2_84764 = std::fabs(num(o_84753)); Value e_84765 = ((sg_84763 < 0.0) ? get(p_84752, NM(1665), SITE(126120)) : get(p_84752, NM(1666), SITE(126121))); double g1_84766 = (truthy(({ const bool t190176 = less(Value(q2_84764), add(e_84765, Value(4.0)), 0); t190176 ? Value(t190176) : get(w_84761, NM(92), SITE(126124)); })) ? 0.0 : (num(({ const Value t190170[] = {Value((({ Value t190175 = ({ const Value t190171 = self; ({ const Value t190172[] = {p_84752, Value(sg_84763), Value((q2_84764 + 3.0)), X_84762}; invoke(t190171, NM(1166), SITE(126122), t190172, uint32_t(4)); }); }); (num(t190175) - num(({ const Value t190173 = self; ({ const Value t190174[] = {p_84752, Value(sg_84763), Value(Jmax((q2_84764 - 3.0), 0.1)), X_84762}; invoke(t190173, NM(1166), SITE(126123), t190174, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_222, undefined, t190170, uint32_t(3)); })) * sg_84763)); Value g2_84767 = ({ const Value t190177[] = {Value((({ Value t190182 = ({ const Value t190178 = w_84761; ({ const Value t190179[] = {add(X_84762, Value(6.0))}; invoke(t190178, NM(40), SITE(126125), t190179, uint32_t(1)); }); }); (num(t190182) - num(({ const Value t190180 = w_84761; ({ const Value t190181[] = {Value((num(X_84762) - 6.0))}; invoke(t190180, NM(40), SITE(126126), t190181, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_222, undefined, t190177, uint32_t(3)); }); Value lean5_84768 = listed({Value(({ double t190183 = (num(get(p_84752, NM(128), SITE(126127))) * g1_84766); (t190183 + (num(get(p_84752, NM(115), SITE(126128))) * num(g2_84767))); })), Value(({ double t190184 = (num(get(p_84752, NM(115), SITE(126129))) * g1_84766); (t190184 - (num(get(p_84752, NM(128), SITE(126130))) * num(g2_84767))); }))}); bool slim4_84769 = (({ Value t190185 = get(c2_84760, NM(223), SITE(126131)); (num(t190185) - num(get(c2_84760, NM(222), SITE(126132)))); }) < 12.0); Value mid5_84770 = listed({({ Value t190188 = get(p_84752, NM(7), SITE(126133)); add(t190188, Value(({ Value t190187 = get(p_84752, NM(128), SITE(126134)); (num(t190187) * num(({ const Value t190186[] = {p_84752, o_84753}; call(G.bow2_3193, undefined, t190186, uint32_t(2)); }))); }))); }), ({ Value t190191 = get(p_84752, NM(108), SITE(126135)); add(t190191, Value(({ Value t190190 = get(p_84752, NM(115), SITE(126136)); (num(t190190) * num(({ const Value t190189[] = {p_84752, o_84753}; call(G.bow2_3193, undefined, t190189, uint32_t(2)); }))); }))); })}); double v0_84771 = (less(get(c2_84760, NM(224), SITE(126140)), Value(0.0), 0) ? ({ Value t190193 = get(c2_84760, NM(225), SITE(126137)); (num(t190193) / ({ Value t190192 = get(c2_84760, NM(225), SITE(126138)); (num(t190192) - num(get(c2_84760, NM(224), SITE(126139)))); })); }) : 1.0); double low9_84772 = Jmax(0.0, num(get(c2_84760, NM(224), SITE(126141)))); Value V3_84773 = Value(array());
(void)({ y02_84757; undefined; });
for (Walk t190194(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t190194.next();) { const Value t190195 = listOf(t190194.now()); Value u_84774 = element(t190195, 0.0); Value v_84775 = element(t190195, 1.0);
(void)({ const Value t190196 = V3_84773; ({ Arr* t190197 = array(6); spread(t190197, (slim4_84769 ? listed({element(mid5_84770, 0.0), Value((num(H6_84754) - num(get(out10_84751, NM(8), SITE(126142))))), element(mid5_84770, 1.0)}) : listed({element((truthy(u_84774) ? b_84756 : a2_84755), 0.0), Value((num(H6_84754) - num(get(out10_84751, NM(8), SITE(126143))))), element((truthy(u_84774) ? b_84756 : a2_84755), 1.0)}))); t190197->push((truthy(u_84774) ? u1_84759 : u0_84758)); t190197->push(Value((truthy(v_84775) ? v0_84771 : 0.0))); t190197->push((slim4_84769 ? (truthy(u_84774) ? get(c2_84760, NM(223), SITE(126144)) : get(c2_84760, NM(222), SITE(126145))) : Value(0.0))); t190197->push((truthy(v_84775) ? Value(low9_84772) : get(c2_84760, NM(225), SITE(126146)))); spread(t190197, lean5_84768); const Value t190197r = invoke(t190196, NM(2), SITE(126147), t190197->a, uint32_t(t190197->n)); keep(t190197); t190197r; }); });
}
(void)({ const Value t190201 = ({ const Value t190198 = get(self, NM(312), SITE(126148)); ({ const Value t190199[] = {TX(1354), ({ const Value t190200[] = {V3_84773}; construct(global(NM(510), SITE(126149)), t190200, uint32_t(1)); })}; invoke(t190198, NM(1733), SITE(126150), t190199, uint32_t(2)); }); }); set(i_84750, NM(1035), t190201, SITE(126151)); t190201; });
return undefined;
}
// step 112444
Value w14249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_85181 = c[0]; Value a2_85182 = c[1]; Value dt_85183 = c[2]; 
(void)({ const Value t191147 = self; ({ const Value t191148[] = {get(st4_85181, NM(77), SITE(127110)), a2_85182, dt_85183}; invoke(t191147, NM(1848), SITE(127111), t191148, uint32_t(3)); }); });
Value p_85184 = element(get(self, NM(135), SITE(127112)), 0.0); double far7_85185 = (truthy(p_85184) ? std::fabs(num(({ const Value t191149[] = {Value((num(a2_85182) - num(get(p_85184, NM(95), SITE(127113)))))}; call(G.wrap_3593, undefined, t191149, uint32_t(1)); }))) : 9.0); double room8_85186 = (truthy(p_85184) ? Jmax(0.12, (({ double t191151 = ({ double t191150 = (num(get(p_85184, NM(770), SITE(127114))) / 2.0); (t191150 / num(get(p_85184, NM(283), SITE(127115)))); }); (t191151 - num(get(self, NM(345), SITE(127116)))); }) * 0.7)) : 0.0);
(void)({ const Value t191152 = self; const Value t191154 = get(t191152, NM(1136), SITE(127117)); const Value t191155 = add(t191154, dt_85183); set(t191152, NM(1136), t191155, SITE(127118)); t191155; });
bool jump_85187 = ((({ Value t191156 = get(self, NM(1139), SITE(127119)); !equal(t191156, ({ 0.0; undefined; })); }) && ({ Value t191157 = get(st4_85181, NM(122), SITE(127120)); !equal(t191157, ({ 0.0; undefined; })); })) && ({ double t191161 = std::fabs(({ double t191160 = ({ Value t191158 = get(st4_85181, NM(122), SITE(127121)); (num(t191158) - num(get(self, NM(1139), SITE(127122)))); }); (t191160 - (24.0 * Jround((({ Value t191159 = get(st4_85181, NM(122), SITE(127123)); (num(t191159) - num(get(self, NM(1139), SITE(127124)))); }) / 24.0)))); })); (t191161 > (0.15 + (num(dt_85183) * 0.2))); }));
(void)({ const Value t191162 = get(st4_85181, NM(122), SITE(127125)); set(self, NM(1139), t191162, SITE(127126)); t191162; });
if (jump_85187) {
(void)({ const bool t191163 = true; set(self, NM(3216), Value(t191163), SITE(127127)); t191163; });
}
if (truthy(({ const Value t191164 = get(self, NM(3216), SITE(127128)); !truthy(t191164) ? t191164 : Value(less(get(self, NM(122), SITE(127129)), Value(1.0), 0)); }))) {
(void)({ const double t191165 = Jmin(num(get(self, NM(479), SITE(127130))), 1.0); set(self, NM(479), Value(t191165), SITE(127131)); t191165; });
}
if (less(get(self, NM(122), SITE(127132)), Value(1.0), 0)) {
{
(void)({ const double t191167 = Jmin(1.0, num(({ Value t191166 = get(self, NM(122), SITE(127133)); add(t191166, Value((num(dt_85183) / num(get(self, NM(479), SITE(127134)))))); }))); set(self, NM(122), Value(t191167), SITE(127135)); t191167; });
if (less(get(self, NM(122), SITE(127136)), Value(1.0), 3)) {
{
(void)({ const Value t191168 = listed({element(get(self, NM(135), SITE(127137)), 1.0), null}); set(self, NM(135), t191168, SITE(127138)); t191168; });
}
}
return undefined;
}
}
Value soon2_85188 = ({ const Value t191170 = p_85184; !truthy(t191170) ? t191170 : ({ const Value t191169 = get(self, NM(3216), SITE(127139)); truthy(t191169) ? t191169 : Value((far7_85185 > room8_85186)); }); }); Value late3_85189 = ({ const Value t191176 = ({ const Value t191174 = ({ const Value t191172 = p_85184; !truthy(t191172) ? t191172 : Value(({ Value t191171 = get(st4_85181, NM(122), SITE(127140)); !equal(t191171, ({ 0.0; undefined; })); })); }); !truthy(t191174) ? t191174 : Value(({ Value t191173 = get(self, NM(1138), SITE(127141)); !equal(t191173, ({ 0.0; undefined; })); })); }); !truthy(t191176) ? t191176 : Value((std::fabs((Jmod((({ Value t191175 = get(st4_85181, NM(122), SITE(127142)); (num(t191175) - num(get(self, NM(1138), SITE(127143)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_85190 = ({ const Value t191182 = ({ const Value t191179 = ({ const Value t191177 = p_85184; !truthy(t191177) ? t191177 : Value(less(get(self, NM(2303), SITE(127144)), Value(4.0), 1)); }); !truthy(t191179) ? t191179 : Value(({ Value t191178 = get(st4_85181, NM(186), SITE(127145)); !equal(t191178, ({ 0.0; undefined; })); })); }); !truthy(t191182) ? t191182 : Value((std::fabs(({ Value t191181 = get(st4_85181, NM(186), SITE(127146)); (num(t191181) - num(({ const Value t191180 = get(self, NM(186), SITE(127147)); !t191180.none() ? t191180 : get(st4_85181, NM(186), SITE(127148)); }))); })) > 0.2)); }); double way3_85191 = std::fabs(({ Value t191184 = get(st4_85181, NM(77), SITE(127149)); (num(t191184) - num(({ const Value t191183 = get(self, NM(77), SITE(127150)); !t191183.none() ? t191183 : get(st4_85181, NM(77), SITE(127151)); }))); })); bool on13_85192 = (({ Value t191185 = get(self, NM(1136), SITE(127152)); less(t191185, Value(G.GO2_3594), 1); }) || ((way3_85191 > G.WAY4_3595) && ({ Value t191186 = get(self, NM(2303), SITE(127153)); less(t191186, Value(G.SOON3_3596), 1); })));
(void)({ const Value t191188 = add(({ const Value t191187 = get(self, NM(2303), SITE(127154)); !t191187.none() ? t191187 : Value(0.0); }), dt_85183); set(self, NM(2303), t191188, SITE(127155)); t191188; });
if (truthy(({ const bool t191193 = !truthy(get(self, NM(2710), SITE(127156))); !t191193 ? Value(t191193) : ({ const Value t191192 = ({ const Value t191191 = ({ const Value t191190 = ({ const bool t191189 = !truthy(p_85184); t191189 ? Value(t191189) : soon2_85188; }); truthy(t191190) ? t191190 : swift_85190; }); truthy(t191191) ? t191191 : late3_85189; }); truthy(t191192) ? t191192 : Value(on13_85192); }); }))) {
{
(void)({ const Value t191194 = get(st4_85181, NM(186), SITE(127157)); set(self, NM(186), t191194, SITE(127158)); t191194; });
(void)({ const Value t191195 = get(st4_85181, NM(122), SITE(127159)); set(self, NM(1138), t191195, SITE(127160)); t191195; });
double pace5_85193 = (way3_85191 / Jmax(0.1, num(get(self, NM(2303), SITE(127161)))));
(void)({ const double t191197 = (truthy(soon2_85188) ? 1.2 : (truthy(late3_85189) ? 2.5 : (truthy(swift_85190) ? 4.0 : ({ double t191196 = (G.SOON3_3596 - 0.5); Jmax(t191196, Jmin(14.0, (G.WAY4_3595 / Jmax(1.0, pace5_85193)))); })))); set(self, NM(479), Value(t191197), SITE(127162)); t191197; });
(void)({ const double t191198 = 0.0; set(self, NM(2303), Value(t191198), SITE(127163)); t191198; });
(void)({ const Value t191199 = get(st4_85181, NM(77), SITE(127164)); set(self, NM(77), t191199, SITE(127165)); t191199; });
(void)({ const double t191204 = ({ const Value t191200 = self; const Value t191202 = get(t191200, NM(115), SITE(127166)); const double t191203 = (num(t191202) + 1.0); set(t191200, NM(115), Value(t191203), SITE(127167)); t191203; }); set(self, NM(2710), Value(t191204), SITE(127168)); t191204; });
(void)({ const bool t191205 = false; set(self, NM(3216), Value(t191205), SITE(127169)); t191205; });
Value k_85194 = ({ const Value t191207 = ({ const bool t191206 = !truthy(p_85184); !t191206 ? Value(t191206) : get(self, NM(1324), SITE(127170)); }); set(self, NM(3227), t191207, SITE(127171)); t191207; });
(void)({ const Value t191208 = self; ({ const Value t191209[] = {made(SHAPE(2046), {get(self, NM(2710), SITE(127172)), a2_85182, (truthy(k_85194) ? Value(double(i32(num(get(self, NM(770), SITE(127173)))) >> (u32(1.0) & 31))) : get(self, NM(770), SITE(127174))), (truthy(k_85194) ? Value(double(i32(num(get(self, NM(200), SITE(127175)))) >> (u32(1.0) & 31))) : get(self, NM(200), SITE(127176))), (truthy(k_85194) ? Value(({ double t191211 = ({ Value t191210 = get(self, NM(283), SITE(127177)); (num(t191210) * double(i32(num(get(self, NM(770), SITE(127178)))) >> (u32(1.0) & 31))); }); (t191211 / num(get(self, NM(770), SITE(127179)))); })) : get(self, NM(283), SITE(127180))), get(self, NM(1273), SITE(127181)), ({ const Value t191217 = ({ Arr* t191212 = array(1); spread(t191212, ({ const Value t191216 = ({ Value t191214; t191214 = ({ const Value t191215 = get(self, NM(3215), SITE(127182)); if (t191215.none()) goto L191213; invoke(t191215, NM(1296), SITE(127183), nullptr, uint32_t(0)); }); L191213: t191214; }); truthy(t191216) ? t191216 : Value(array()); })); Value{t191212}; }); ({ const Value t191218[] = {Value(function(w14250, "", 1, {}, 2))}; invoke(t191217, NM(472), SITE(127184), t191218, uint32_t(1)); }); }), st4_85181})}; invoke(t191208, NM(517), SITE(127185), t191209, uint32_t(1)); }); });
(void)({ const bool t191219 = false; set(self, NM(1273), Value(t191219), SITE(127186)); t191219; });
}
}
return undefined;
}
// back 114379
Value w14353(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85577 = c[0]; 
(void)({ const Value t192015 = P14_85577; ({ const Value t192016[] = {TX(8847), Value(0.5), TX(2505), Value(0.7)}; invoke(t192015, NM(183), SITE(127598), t192016, uint32_t(4)); }); });
(void)({ const Value t192017[] = {P14_85577, TX(8848)}; call(G.line5_3651, undefined, t192017, uint32_t(2)); });
(void)({ const Value t192018 = P14_85577; ({ const Value t192019[] = {({ const Value t192020[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan2_3630, undefined, t192020, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t192018, NM(181), SITE(127599), t192019, uint32_t(3)); }); });
(void)({ const Value t192021 = P14_85577; ({ const Value t192022[] = {({ const Value t192023[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx_3628, undefined, t192023, uint32_t(4)); }), TX(2510), Value(0.6)}; invoke(t192021, NM(181), SITE(127600), t192022, uint32_t(3)); }); });
(void)({ const Value t192024[] = {P14_85577, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(8849), Value(false), Value(2.4)}; call(G.lam_6673, undefined, t192024, uint32_t(5)); });
(void)({ const Value t192025 = P14_85577; ({ const Value t192026[] = {TX(1421), ({ const Value t192027[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx_3628, undefined, t192027, uint32_t(5)); })}; invoke(t192025, NM(257), SITE(127601), t192026, uint32_t(2)); }); });
(void)({ const Value t192028 = P14_85577; ({ const Value t192029[] = {({ const Value t192030[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx_3628, undefined, t192030, uint32_t(5)); }), TX(8814)}; invoke(t192028, NM(96), SITE(127602), t192029, uint32_t(2)); }); });
return undefined;
}
// first 115158
Value w14410(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85730 = c[0]; Value back5_85731 = c[1]; 
if (truthy(back5_85731)) {
(void)({ const Value t192839[] = {P14_85730, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2510), Value(true)}; call(G.ears2_3644, undefined, t192839, uint32_t(7)); });
}
double y_85732 = 211.0;
(void)({ const Value t192840 = P14_85730; ({ const Value t192841[] = {({ const Value t192842[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx_3628, undefined, t192842, uint32_t(5)); }), TX(2510)}; invoke(t192840, NM(181), SITE(127829), t192841, uint32_t(2)); }); });
(void)({ const Value t192843 = P14_85730; ({ const Value t192844[] = {({ const Value t192845[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx_3628, undefined, t192845, uint32_t(4)); }), TX(2510)}; invoke(t192843, NM(96), SITE(127830), t192844, uint32_t(2)); }); });
Value t_85733 = ({ const Value t192846[] = {Value(y_85732), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t192846, uint32_t(7)); });
(void)({ const Value t192847 = P14_85730; ({ const Value t192848[] = {t_85733, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t192847, NM(181), SITE(127831), t192848, uint32_t(2)); }); });
(void)({ const Value t192849 = P14_85730; ({ const Value t192850[] = {t_85733, Value(y_85732), Value(248.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192849, NM(236), SITE(127832), t192850, uint32_t(4)); }); });
(void)({ const Value t192851 = P14_85730; ({ const Value t192852[] = {glue({TX(8908)}), Value(1.0), TX(1424), Value(0.5)}; invoke(t192851, NM(183), SITE(127833), t192852, uint32_t(4)); }); });
for (Walk t192853(listed({Value(36.0)})); t192853.next();) { Value x_85735 = t192853.now();
(void)({ const Value t192854 = P14_85730; ({ const Value t192855[] = {glue({TX(1643), x_85735, TX(1), Value(y_85732), TX(2502), x_85735, TX(8909)}), Value(1.8), TX(2510), Value(1.0)}; invoke(t192854, NM(1805), SITE(127834), t192855, uint32_t(4)); }); });
}
double sd_85734 = (truthy(back5_85731) ? 1.0 : (-1.0));
(void)({ const Value t192856 = P14_85730; ({ const Value t192857[] = {({ const Value t192858[] = {Value((82.0 * sd_85734)), Value(208.0), Value(6.4)}; call(G.ov_3629, undefined, t192858, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t192856, NM(181), SITE(127835), t192857, uint32_t(2)); }); });
(void)({ const Value t192859 = P14_85730; ({ const Value t192860[] = {({ const Value t192861[] = {Value((82.0 * sd_85734)), Value(208.0), Value(6.4)}; call(G.ov_3629, undefined, t192861, uint32_t(3)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t192859, NM(183), SITE(127836), t192860, uint32_t(4)); }); });
return undefined;
}
// TR 116140
Value w14487(const Call& c) { Globals& G = *now_; (void)c;     Value t193957 = c[0]; if (t193957.undef()) t193957 = Value(127.5); Value x_85881 = t193957; Value t193958 = c[1]; if (t193958.undef()) t193958 = Value(400.0); Value h4_85882 = t193958; Value t193959 = c[2]; if (t193959.undef()) t193959 = Value(118.0); Value y_85883 = t193959; Value t193960 = c[3]; if (t193960.undef()) t193960 = Value(3.0); Value r_85884 = t193960; 
return ({ const Value t193961[] = {listed({Value((num(x_85881) - 2.0)), y_85883}), listed({x_85881, add(y_85883, Value(2.0)), Value(2.0)}), listed({x_85881, Value((num(h4_85882) - 2.0)), r_85884}), listed({Value((num(x_85881) - 4.0)), h4_85882, r_85884}), listed({Value(0.0), h4_85882})}; call(G.sec_3631, undefined, t193961, uint32_t(5)); });
}
// face 117074
Value w14557(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86059 = c[0]; 
(void)({ const Value t194809 = P14_86059; ({ const Value t194810[] = {({ const Value t194811[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3628, undefined, t194811, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t194809, NM(181), SITE(128402), t194810, uint32_t(3)); }); });
return undefined;
}
// front 117837
Value w14611(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86218 = c[0]; 
Value sk_86219 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t195838[] = {P14_86218, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_86219, Value(7.4), sk_86219}; call(G.arm_3733, undefined, t195838, uint32_t(7)); });
(void)({ const Value t195839[] = {P14_86218, Value(74.0), Value(132.0), Value(16.0), Value(21.0), TX(2562)}; call(G.trunk2_3734, undefined, t195839, uint32_t(6)); });
(void)({ const Value t195840 = P14_86218; ({ const Value t195841[] = {TX(9090), Value(10.4), TX(2562), Value(1.0)}; invoke(t195840, NM(1805), SITE(128747), t195841, uint32_t(4)); }); });
(void)({ const Value t195842 = P14_86218; ({ const Value t195843[] = {TX(9091), Value(0.7), TX(1424), Value(0.5)}; invoke(t195842, NM(183), SITE(128748), t195843, uint32_t(4)); }); });
(void)({ const Value t195844[] = {P14_86218, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), G.JEANS_3731, Value(13.0)}; call(G.leg_3732, undefined, t195844, uint32_t(6)); });
(void)({ const Value t195845[] = {P14_86218, Value(22.0), Value(11.0)}; call(G.tyre_3729, undefined, t195845, uint32_t(3)); });
Value s2_86220 = ({ const Value t195846[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_3627, undefined, t195846, uint32_t(8)); });
(void)({ const Value t195847 = P14_86218; ({ const Value t195848[] = {s2_86220, TX(1446)}; invoke(t195847, NM(181), SITE(128749), t195848, uint32_t(2)); }); });
(void)({ const Value t195849 = P14_86218; ({ const Value t195850[] = {s2_86220, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195849, NM(236), SITE(128750), t195850, uint32_t(4)); }); });
(void)({ const Value t195851 = P14_86218; ({ const Value t195852[] = {s2_86220, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_3636, Value(0.34)}), listed({Value(0.3), G.SH_3636, Value(0.0)}), listed({Value(0.7), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.34)})})}; invoke(t195851, NM(1804), SITE(128751), t195852, uint32_t(4)); }); });
(void)({ const Value t195853 = P14_86218; ({ const Value t195854[] = {s2_86220, Value(0.6), TX(2505), Value(0.7)}; invoke(t195853, NM(183), SITE(128752), t195854, uint32_t(4)); }); });
(void)({ const Value t195855 = P14_86218; ({ const Value t195856[] = {({ const Value t195857[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx_3628, undefined, t195857, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t195855, NM(181), SITE(128753), t195856, uint32_t(3)); }); });
(void)({ const Value t195858 = P14_86218; ({ const Value t195859[] = {({ const Value t195860[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx_3628, undefined, t195860, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t195858, NM(96), SITE(128754), t195859, uint32_t(3)); }); });
Value f3_86221 = TX(9092);
(void)({ const Value t195861 = P14_86218; ({ const Value t195862[] = {f3_86221, TX(1446)}; invoke(t195861, NM(181), SITE(128755), t195862, uint32_t(2)); }); });
(void)({ const Value t195863 = P14_86218; ({ const Value t195864[] = {f3_86221, Value(0.5), TX(2505), Value(0.7)}; invoke(t195863, NM(183), SITE(128756), t195864, uint32_t(4)); }); });
(void)({ const Value t195865 = P14_86218; ({ const Value t195866[] = {TX(9093), Value(2.6), TX(2531), Value(1.0)}; invoke(t195865, NM(1805), SITE(128757), t195866, uint32_t(4)); }); });
(void)({ const Value t195867[] = {P14_86218, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3738, undefined, t195867, uint32_t(4)); });
Value h4_86222 = ({ const Value t195868[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_3627, undefined, t195868, uint32_t(4)); });
(void)({ const Value t195869 = P14_86218; ({ const Value t195870[] = {h4_86222, TX(1446)}; invoke(t195869, NM(181), SITE(128758), t195870, uint32_t(2)); }); });
(void)({ const Value t195871 = P14_86218; ({ const Value t195872[] = {h4_86222, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_3636, Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195871, NM(236), SITE(128759), t195872, uint32_t(4)); }); });
(void)({ const Value t195873 = P14_86218; ({ const Value t195874[] = {h4_86222, Value(0.5), TX(2505), Value(0.7)}; invoke(t195873, NM(183), SITE(128760), t195874, uint32_t(4)); }); });
(void)({ const Value t195875 = P14_86218; ({ const Value t195876[] = {({ const Value t195877[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3629, undefined, t195877, uint32_t(3)); }), TX(1423)}; invoke(t195875, NM(181), SITE(128761), t195876, uint32_t(2)); }); });
(void)({ const Value t195878 = P14_86218; ({ const Value t195879[] = {({ const Value t195880[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3629, undefined, t195880, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t195878, NM(183), SITE(128762), t195879, uint32_t(4)); }); });
(void)({ const Value t195881 = P14_86218; ({ const Value t195882[] = {TX(180), glue({TX(9094)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t195881, NM(257), SITE(128763), t195882, uint32_t(3)); }); });
(void)({ const Value t195883 = P14_86218; ({ const Value t195884[] = {TX(1857), ({ const Value t195885[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov_3629, undefined, t195885, uint32_t(4)); })}; invoke(t195883, NM(257), SITE(128764), t195884, uint32_t(2)); }); });
(void)({ const Value t195886[] = {P14_86218, Value(145.0), Value(1.0), sk_86219, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3736, undefined, t195886, uint32_t(5)); });
return undefined;
}
// rear 122359
Value w14849(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87337 = c[0]; 
(void)({ const Value t204096 = P14_87337; ({ const Value t204097[] = {({ const Value t204098[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t204098, uint32_t(4)); }), TX(1424)}; invoke(t204096, NM(181), SITE(131525), t204097, uint32_t(2)); }); });
(void)({ const Value t204099 = P14_87337; ({ const Value t204100[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t204099, NM(539), SITE(131526), t204100, uint32_t(3)); }); });
(void)({ const Value t204101 = P14_87337; ({ const Value t204102[] = {({ const Value t204103[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box6_3787, undefined, t204103, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t204101, NM(236), SITE(131527), t204102, uint32_t(4)); }); });
(void)({ const Value t204104 = P14_87337; ({ const Value t204105[] = {({ const Value t204106[] = {G.E60r_3824}; call(G.half2_3782, undefined, t204106, uint32_t(1)); })}; invoke(t204104, NM(181), SITE(131528), t204105, uint32_t(1)); }); });
(void)({ const Value t204107 = P14_87337; ({ const Value t204108[] = {({ const Value t204109[] = {G.E60r_3824}; call(G.half2_3782, undefined, t204109, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t204107, NM(236), SITE(131529), t204108, uint32_t(4)); }); });
(void)({ const Value t204110[] = {P14_87337, get(get(P14_87337, NM(112), SITE(131530)), NM(1056), SITE(131531)), Value(function(w14850, "", 0, {P14_87337}, 2))}; call(G.dress6_3792, undefined, t204110, uint32_t(3)); });
(void)({ const Value t204111 = P14_87337; ({ const Value t204112[] = {({ const Value t204113[] = {TX(10546)}; call(G.half2_3782, undefined, t204113, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204111, NM(236), SITE(131532), t204112, uint32_t(4)); }); });
(void)({ const Value t204114 = P14_87337; ({ const Value t204115[] = {({ const Value t204116[] = {TX(10547)}; call(G.arch2_3783, undefined, t204116, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t204114, NM(183), SITE(131533), t204115, uint32_t(4)); }); });
(void)({ const Value t204117 = P14_87337; ({ const Value t204118[] = {({ const Value t204119[] = {TX(10548)}; call(G.half2_3782, undefined, t204119, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t204117, NM(181), SITE(131534), t204118, uint32_t(3)); }); });
(void)({ const Value t204120 = P14_87337; ({ const Value t204121[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t204120, NM(573), SITE(131535), t204121, uint32_t(4)); }); });
(void)({ const Value t204122 = P14_87337; ({ const Value t204123[] = {({ const Value t204124[] = {TX(10549)}; call(G.shut_3784, undefined, t204124, uint32_t(1)); }), TX(1424)}; invoke(t204122, NM(181), SITE(131536), t204123, uint32_t(2)); }); });
(void)({ const Value t204125 = P14_87337; ({ const Value t204126[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t204125, NM(743), SITE(131537), t204126, uint32_t(5)); }); });
(void)({ const Value t204127 = P14_87337; ({ const Value t204128[] = {({ const Value t204129[] = {TX(10550)}; call(G.shut_3784, undefined, t204129, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204127, NM(96), SITE(131538), t204128, uint32_t(2)); }); });
(void)({ const Value t204130 = P14_87337; ({ const Value t204131[] = {({ const Value t204132[] = {TX(10551)}; call(G.run4_3785, undefined, t204132, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t204130, NM(1805), SITE(131539), t204131, uint32_t(4)); }); });
return undefined;
}
// rear 123194
Value w14880(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87479 = c[0]; 
(void)({ const Value t205781[] = {P14_87479, ({ const Value t205782[] = {TX(10849)}; call(G.run4_3785, undefined, t205782, uint32_t(1)); }), Value(2.1), TX(2531)}; call(G.tube6_3808, undefined, t205781, uint32_t(4)); });
(void)({ const Value t205783[] = {P14_87479, TX(10850), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205783, uint32_t(5)); });
(void)({ const Value t205784 = P14_87479; ({ const Value t205785[] = {({ const Value t205786[] = {TX(10851)}; call(G.run4_3785, undefined, t205786, uint32_t(1)); }), Value(0.9), TX(2531), Value(1.0)}; invoke(t205784, NM(1805), SITE(132085), t205785, uint32_t(4)); }); });
(void)({ const Value t205787 = P14_87479; ({ const Value t205788[] = {({ const Value t205789[] = {TX(10852)}; call(G.half2_3782, undefined, t205789, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t205787, NM(181), SITE(132086), t205788, uint32_t(2)); }); });
Value t_87480 = ({ const Value t205790[] = {TX(10853)}; call(G.half2_3782, undefined, t205790, uint32_t(1)); });
(void)({ const Value t205791 = P14_87479; ({ const Value t205792[] = {t_87480}; invoke(t205791, NM(181), SITE(132087), t205792, uint32_t(1)); }); });
(void)({ const Value t205793 = P14_87479; ({ const Value t205794[] = {t_87480, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t205793, NM(236), SITE(132088), t205794, uint32_t(4)); }); });
(void)({ const Value t205795 = P14_87479; ({ const Value t205796[] = {TX(10854), Value(2.0), TX(2531), Value(1.0)}; invoke(t205795, NM(1805), SITE(132089), t205796, uint32_t(4)); }); });
(void)({ const Value t205797[] = {P14_87479, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205797, uint32_t(3)); });
(void)({ const Value t205798[] = {P14_87479, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t205798, uint32_t(2)); });
(void)({ const Value t205799[] = {P14_87479, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_3800, undefined, t205799, uint32_t(2)); });
(void)({ const Value t205800[] = {P14_87479, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205800, uint32_t(3)); });
(void)({ const Value t205801[] = {P14_87479, Value(154.0)}; call(G.hat2_3803, undefined, t205801, uint32_t(2)); });
(void)({ const Value t205802[] = {P14_87479, ({ const Value t205803[] = {TX(10855)}; call(G.half2_3782, undefined, t205803, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_3801, undefined, t205802, uint32_t(4)); });
(void)({ const Value t205804 = P14_87479; ({ const Value t205805[] = {({ const Value t205806[] = {TX(10856)}; call(G.shut_3784, undefined, t205806, uint32_t(1)); }), TX(1575)}; invoke(t205804, NM(96), SITE(132090), t205805, uint32_t(2)); }); });
(void)({ const Value t205807 = P14_87479; ({ const Value t205808[] = {({ const Value t205809[] = {TX(10856)}; call(G.shut_3784, undefined, t205809, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t205807, NM(1806), SITE(132091), t205808, uint32_t(4)); }); });
(void)({ const Value t205810 = P14_87479; ({ const Value t205811[] = {({ const Value t205812[] = {TX(10856)}; call(G.shut_3784, undefined, t205812, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205810, NM(1805), SITE(132092), t205811, uint32_t(4)); }); });
(void)({ const Value t205813 = P14_87479; ({ const Value t205814[] = {({ const Value t205815[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3786, undefined, t205815, uint32_t(3)); }), TX(2531)}; invoke(t205813, NM(181), SITE(132093), t205814, uint32_t(2)); }); });
(void)({ const Value t205816 = P14_87479; ({ const Value t205817[] = {({ const Value t205818[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3786, undefined, t205818, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205816, NM(236), SITE(132094), t205817, uint32_t(4)); }); });
(void)({ const Value t205819 = P14_87479; ({ const Value t205820[] = {({ const Value t205821[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3786, undefined, t205821, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t205819, NM(183), SITE(132095), t205820, uint32_t(4)); }); });
(void)({ const Value t205822 = P14_87479; ({ const Value t205823[] = {({ const Value t205824[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov2_3786, undefined, t205824, uint32_t(3)); }), TX(1424)}; invoke(t205822, NM(181), SITE(132096), t205823, uint32_t(2)); }); });
(void)({ const Value t205825 = P14_87479; ({ const Value t205826[] = {({ const Value t205827[] = {TX(10857)}; call(G.shut_3784, undefined, t205827, uint32_t(1)); }), TX(2549)}; invoke(t205825, NM(96), SITE(132097), t205826, uint32_t(2)); }); });
(void)({ const Value t205828 = P14_87479; ({ const Value t205829[] = {({ const Value t205830[] = {TX(10857)}; call(G.shut_3784, undefined, t205830, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t205828, NM(1806), SITE(132098), t205829, uint32_t(4)); }); });
(void)({ const Value t205831 = P14_87479; ({ const Value t205832[] = {({ const Value t205833[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov2_3786, undefined, t205833, uint32_t(3)); }), TX(2531)}; invoke(t205831, NM(96), SITE(132099), t205832, uint32_t(2)); }); });
(void)({ const Value t205834 = P14_87479; ({ const Value t205835[] = {({ const Value t205836[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box6_3787, undefined, t205836, uint32_t(5)); }), TX(2531)}; invoke(t205834, NM(181), SITE(132100), t205835, uint32_t(2)); }); });
(void)({ const Value t205837[] = {P14_87479, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_3807, undefined, t205837, uint32_t(4)); });
(void)({ const Value t205838 = P14_87479; ({ const Value t205839[] = {({ const Value t205840[] = {TX(10858)}; call(G.half2_3782, undefined, t205840, uint32_t(1)); }), ({ const Value t205841[] = {P14_87479}; call(G.second_3809, undefined, t205841, uint32_t(1)); })}; invoke(t205838, NM(181), SITE(132101), t205839, uint32_t(2)); }); });
Value b_87481 = ({ const Value t205842[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box6_3787, undefined, t205842, uint32_t(5)); });
(void)({ const Value t205843 = P14_87479; ({ const Value t205844[] = {b_87481, ({ const Value t205845[] = {P14_87479}; call(G.second_3809, undefined, t205845, uint32_t(1)); })}; invoke(t205843, NM(181), SITE(132102), t205844, uint32_t(2)); }); });
(void)({ const Value t205846 = P14_87479; ({ const Value t205847[] = {b_87481, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205846, NM(236), SITE(132103), t205847, uint32_t(4)); }); });
(void)({ const Value t205848 = P14_87479; ({ const Value t205849[] = {b_87481, Value(0.4), TX(1424), Value(0.6)}; invoke(t205848, NM(183), SITE(132104), t205849, uint32_t(4)); }); });
(void)({ const Value t205850 = P14_87479; ({ const Value t205851[] = {TX(10859), Value(0.35), TX(1424), Value(0.5)}; invoke(t205850, NM(183), SITE(132105), t205851, uint32_t(4)); }); });
Value g_87482 = ({ const Value t205852[] = {TX(10860)}; call(G.half2_3782, undefined, t205852, uint32_t(1)); });
(void)({ const Value t205853 = P14_87479; ({ const Value t205854[] = {g_87482}; invoke(t205853, NM(181), SITE(132106), t205854, uint32_t(1)); }); });
(void)({ const Value t205855 = P14_87479; ({ const Value t205856[] = {g_87482, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1766), Value(0.9)}), listed({Value(0.24), TX(1766), Value(0.5)}), listed({Value(0.3), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t205855, NM(236), SITE(132107), t205856, uint32_t(4)); }); });
(void)({ const Value t205857 = P14_87479; ({ const Value t205858[] = {g_87482, Value(0.4), TX(2505), Value(0.7)}; invoke(t205857, NM(183), SITE(132108), t205858, uint32_t(4)); }); });
(void)({ const Value t205859 = P14_87479; ({ const Value t205860[] = {TX(46), ({ const Value t205861[] = {TX(10861)}; call(G.shut_3784, undefined, t205861, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t205859, NM(257), SITE(132109), t205860, uint32_t(3)); }); });
return undefined;
}
// dash 123292
Value w14883(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87496 = c[0]; 
(void)({ const Value t205968 = P14_87496; ({ const Value t205969[] = {({ const Value t205970[] = {TX(10887)}; call(G.run4_3785, undefined, t205970, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t205968, NM(1805), SITE(132146), t205969, uint32_t(4)); }); });
Value m3_87497 = ({ const Value t205971[] = {TX(10888)}; call(G.half2_3782, undefined, t205971, uint32_t(1)); });
(void)({ const Value t205972 = P14_87496; ({ const Value t205973[] = {m3_87497}; invoke(t205972, NM(181), SITE(132147), t205973, uint32_t(1)); }); });
(void)({ const Value t205974 = P14_87496; ({ const Value t205975[] = {m3_87497, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t205974, NM(236), SITE(132148), t205975, uint32_t(4)); }); });
(void)({ const Value t205976 = P14_87496; ({ const Value t205977[] = {m3_87497, Value(0.45), TX(2505), Value(0.7)}; invoke(t205976, NM(183), SITE(132149), t205977, uint32_t(4)); }); });
Value h4_87498 = ({ const Value t205978[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box6_3787, undefined, t205978, uint32_t(5)); });
(void)({ const Value t205979 = P14_87496; ({ const Value t205980[] = {h4_87498, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t205979, NM(181), SITE(132150), t205980, uint32_t(2)); }); });
(void)({ const Value t205981 = P14_87496; ({ const Value t205982[] = {h4_87498, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205981, NM(236), SITE(132151), t205982, uint32_t(4)); }); });
(void)({ const Value t205983 = P14_87496; ({ const Value t205984[] = {h4_87498, Value(0.4), TX(1424), Value(0.8)}; invoke(t205983, NM(183), SITE(132152), t205984, uint32_t(4)); }); });
for (Walk t205985(listed({Value((-7.4)), Value(7.4)})); t205985.next();) { Value x_87501 = t205985.now();
(void)({ const Value t205986 = P14_87496; ({ const Value t205987[] = {({ const Value t205988[] = {x_87501, Value((-36.6)), Value(0.8)}; call(G.ov2_3786, undefined, t205988, uint32_t(3)); }), TX(2531)}; invoke(t205986, NM(181), SITE(132153), t205987, uint32_t(2)); }); });
}
Value y_87499 = ({ const Value t205989[] = {TX(10889)}; call(G.half2_3782, undefined, t205989, uint32_t(1)); });
(void)({ const Value t205990 = P14_87496; ({ const Value t205991[] = {y_87499, TX(2531)}; invoke(t205990, NM(181), SITE(132154), t205991, uint32_t(2)); }); });
(void)({ const Value t205992 = P14_87496; ({ const Value t205993[] = {y_87499, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205992, NM(236), SITE(132155), t205993, uint32_t(4)); }); });
(void)({ const Value t205994 = P14_87496; ({ const Value t205995[] = {y_87499, Value(0.4), TX(1424), Value(0.7)}; invoke(t205994, NM(183), SITE(132156), t205995, uint32_t(4)); }); });
(void)({ const Value t205996 = P14_87496; ({ const Value t205997[] = {({ const Value t205998[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov2_3786, undefined, t205998, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t205996, NM(96), SITE(132157), t205997, uint32_t(2)); }); });
(void)({ const Value t205999 = P14_87496; ({ const Value t206000[] = {({ const Value t206001[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov2_3786, undefined, t206001, uint32_t(3)); }), TX(2549)}; invoke(t205999, NM(96), SITE(132158), t206000, uint32_t(2)); }); });
Value t_87500 = ({ const Value t206002[] = {TX(10890)}; call(G.half2_3782, undefined, t206002, uint32_t(1)); });
(void)({ const Value t206003 = P14_87496; ({ const Value t206004[] = {t_87500}; invoke(t206003, NM(181), SITE(132159), t206004, uint32_t(1)); }); });
(void)({ const Value t206005 = P14_87496; ({ const Value t206006[] = {t_87500, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206005, NM(236), SITE(132160), t206006, uint32_t(4)); }); });
(void)({ const Value t206007 = P14_87496; ({ const Value t206008[] = {t_87500, Value(0.45), TX(2505), Value(0.7)}; invoke(t206007, NM(183), SITE(132161), t206008, uint32_t(4)); }); });
return undefined;
}
// slats2 123571
Value w14904(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87614 = c[0]; Value x_87615 = c[1]; Value y_87616 = c[2]; Value w_87617 = c[3]; Value h4_87618 = c[4]; Value t206417 = c[5]; if (t206417.undef()) t206417 = Value(4.0); Value n3_87619 = t206417; Value t206418 = c[6]; if (t206418.undef()) t206418 = TX(2510); Value rim4_87620 = t206418; 
Value b_87621 = ({ const Value t206419[] = {x_87615, y_87616, w_87617, h4_87618, Value(1.0)}; call(G.box7_3836, undefined, t206419, uint32_t(5)); });
(void)({ const Value t206420 = P14_87614; ({ const Value t206421[] = {b_87621, TX(1424)}; invoke(t206420, NM(181), SITE(132297), t206421, uint32_t(2)); }); });
{ double i_87622 = 1.0;
for (; less(Value(i_87622), n3_87619, 2); (i_87622 = (i_87622 + 1.0))) {
(void)({ const Value t206423 = P14_87614; ({ const Value t206424[] = {glue({TX(1643), Value(((num(x_87615) - (num(w_87617) / 2.0)) + 1.0)), TX(1), Value(({ double t206426 = (num(y_87616) - (num(h4_87618) / 2.0)); (t206426 + ({ double t206425 = (i_87622 * num(h4_87618)); (t206425 / num(add(n3_87619, Value(1.0)))); })); })), TX(2506), Value((num(w_87617) - 2.0))}), Value(0.5), TX(2532), Value(0.5)}; invoke(t206423, NM(183), SITE(132298), t206424, uint32_t(4)); }); });
} }
(void)({ const Value t206427 = P14_87614; ({ const Value t206428[] = {glue({TX(1643), x_87615, TX(1), Value(((num(y_87616) - (num(h4_87618) / 2.0)) + 1.0)), TX(2507), Value((num(h4_87618) - 2.0))}), Value(0.5), TX(2532), Value(0.55)}; invoke(t206427, NM(183), SITE(132299), t206428, uint32_t(4)); }); });
(void)({ const Value t206429 = P14_87614; ({ const Value t206430[] = {b_87621, Value(0.6), rim4_87620, Value(0.9)}; invoke(t206429, NM(183), SITE(132300), t206430, uint32_t(4)); }); });
return undefined;
}
// one7 125095
Value w14974(const Call& c) { (void)c;     Value P14_87995 = c[0]; Value kind3_87996 = c[1]; Value d_87997 = c[2]; Value col_87998 = c[3]; Value t208993 = c[4]; if (t208993.undef()) t208993 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow3_87999 = t208993; 
Value v_88000 = (equal(get(get(P14_87995, NM(112), SITE(133344)), NM(204), SITE(133345)), TX(8817)) ? Value(1.0) : ({ const Value t208997 = ({ Value t208995; t208995 = ({ const Value t208996 = get(get(P14_87995, NM(112), SITE(133342)), NM(204), SITE(133343)); if (t208996.none()) goto L208994; element(t208996, kind3_87996); }); L208994: t208995; }); truthy(t208997) ? t208997 : Value(0.0); }));
(void)({ const Value t208998 = P14_87995; ({ const Value t208999[] = {d_87997, col_87998}; invoke(t208998, NM(181), SITE(133346), t208999, uint32_t(2)); }); });
(void)({ const Value t209000 = P14_87995; ({ const Value t209001[] = {d_87997, Value(0.35), TX(1424), Value(0.55)}; invoke(t209000, NM(183), SITE(133347), t209001, uint32_t(4)); }); });
if (less(v_88000, Value(0.01), 1)) {
{
(void)({ const Value t209002 = P14_87995; ({ const Value t209003[] = {d_87997, glow3_87999, v_88000}; invoke(t209002, NM(181), SITE(133348), t209003, uint32_t(3)); }); });
(void)({ const Value t209004 = P14_87995; ({ const Value t209005[] = {d_87997, TX(1575), Value((0.3 * num(v_88000)))}; invoke(t209004, NM(181), SITE(133349), t209005, uint32_t(3)); }); });
}
}
return undefined;
}
// rear 128267
Value w15096(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88829 = c[0]; 
Value D9_88830 = ({ const Value t214470[] = {G.B43_3917}; call(G.sym_3833, undefined, t214470, uint32_t(1)); });
(void)({ const Value t214471 = P14_88829; ({ const Value t214472[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t214471, NM(539), SITE(135474), t214472, uint32_t(3)); }); });
(void)({ const Value t214473[] = {P14_88829, Value(128.0), Value(13.0), Value(34.0)}; call(G.under7_3839, undefined, t214473, uint32_t(4)); });
(void)({ const Value t214474 = P14_88829; ({ const Value t214475[] = {D9_88830}; invoke(t214474, NM(181), SITE(135475), t214475, uint32_t(1)); }); });
(void)({ const Value t214476[] = {P14_88829, D9_88830, Value(94.7), Value(16.0), Value(121.8)}; call(G.round11_3837, undefined, t214476, uint32_t(5)); });
(void)({ const Value t214477 = P14_88829; ({ const Value t214478[] = {TX(12588), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t214477, NM(96), SITE(135476), t214478, uint32_t(2)); }); });
(void)({ const Value t214479 = P14_88829; ({ const Value t214480[] = {TX(12589), Value(0.5), TX(2505), Value(0.5)}; invoke(t214479, NM(1805), SITE(135477), t214480, uint32_t(4)); }); });
Value W8_88831 = TX(12590);
(void)({ const Value t214481[] = {P14_88829, W8_88831, TX(12591), Value(97.0), Value(117.0), listed({listed({Value((-30.0)), Value(98.0), Value(19.0), Value(10.0)}), listed({Value(30.0), Value(98.0), Value(19.0), Value(10.0)})})}; call(G.pane6_3840, undefined, t214481, uint32_t(6)); });
(void)({ const Value t214482 = P14_88829; ({ const Value t214483[] = {W8_88831, Value(0.5), TX(2510), Value(0.85)}; invoke(t214482, NM(183), SITE(135478), t214483, uint32_t(4)); }); });
{ double y_88838 = 99.4;
for (; (y_88838 < 115.0); (void)(y_88838 = (y_88838 + 2.4))) {
(void)({ const Value t214485 = P14_88829; ({ const Value t214486[] = {glue({TX(1643), Value((-(54.0 - ((y_88838 - 97.0) * 0.7)))), TX(1), Value(y_88838), TX(2528), Value((y_88838 + 1.4)), TX(197), Value((54.0 - ((y_88838 - 97.0) * 0.7))), TX(1), Value(y_88838)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t214485, NM(183), SITE(135479), t214486, uint32_t(4)); }); });
} }
(void)({ const Value t214487 = P14_88829; ({ const Value t214488[] = {TX(12592), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214487, NM(236), SITE(135480), t214488, uint32_t(4)); }); });
(void)({ const Value t214489 = P14_88829; ({ const Value t214490[] = {TX(12593), Value(0.9), TX(1424), Value(0.85)}; invoke(t214489, NM(183), SITE(135481), t214490, uint32_t(4)); }); });
(void)({ const Value t214491 = P14_88829; ({ const Value t214492[] = {TX(12594), Value(0.5), TX(2505), Value(0.7)}; invoke(t214491, NM(1805), SITE(135482), t214492, uint32_t(4)); }); });
(void)({ const Value t214493 = P14_88829; ({ const Value t214494[] = {TX(1421), TX(12595), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t214493, NM(257), SITE(135483), t214494, uint32_t(3)); }); });
(void)({ const Value t214495 = P14_88829; ({ const Value t214496[] = {TX(12596), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t214495, NM(1806), SITE(135484), t214496, uint32_t(4)); }); });
(void)({ const Value t214497 = P14_88829; ({ const Value t214498[] = {TX(12597), Value(0.5), TX(2505), Value(0.6)}; invoke(t214497, NM(1805), SITE(135485), t214498, uint32_t(4)); }); });
(void)({ const Value t214499 = P14_88829; ({ const Value t214500[] = {({ const Value t214501[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3835, undefined, t214501, uint32_t(4)); }), TX(1423)}; invoke(t214499, NM(181), SITE(135486), t214500, uint32_t(2)); }); });
(void)({ const Value t214502 = P14_88829; ({ const Value t214503[] = {({ const Value t214504[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_3835, undefined, t214504, uint32_t(4)); }), TX(1446)}; invoke(t214502, NM(181), SITE(135487), t214503, uint32_t(2)); }); });
(void)({ const Value t214505 = P14_88829; ({ const Value t214506[] = {({ const Value t214507[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3835, undefined, t214507, uint32_t(4)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t214505, NM(183), SITE(135488), t214506, uint32_t(4)); }); });
(void)({ const Value t214508 = P14_88829; ({ const Value t214509[] = {({ const Value t214510[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_3835, undefined, t214510, uint32_t(4)); }), TX(1423)}; invoke(t214508, NM(181), SITE(135489), t214509, uint32_t(2)); }); });
Value R3_88832 = TX(12598);
(void)({ const Value t214511 = P14_88829; ({ const Value t214512[] = {R3_88832, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.7), TX(1416), Value(0.14)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t214511, NM(236), SITE(135490), t214512, uint32_t(4)); }); });
(void)({ const Value t214513 = P14_88829; ({ const Value t214514[] = {R3_88832, Value(0.4), TX(2505), Value(0.45)}; invoke(t214513, NM(183), SITE(135491), t214514, uint32_t(4)); }); });
(void)({ const Value t214515 = P14_88829; ({ const Value t214516[] = {({ const Value t214517[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box7_3836, undefined, t214517, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t214515, NM(181), SITE(135492), t214516, uint32_t(3)); }); });
(void)({ const Value t214518 = P14_88829; ({ const Value t214519[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t214518, NM(573), SITE(135493), t214519, uint32_t(4)); }); });
(void)({ const Value t214520 = P14_88829; ({ const Value t214521[] = {TX(12599), Value(0.4), TX(2505), Value(0.5)}; invoke(t214520, NM(183), SITE(135494), t214521, uint32_t(4)); }); });
(void)({ const Value t214522 = P14_88829; ({ const Value t214523[] = {TX(12600), Value(0.35), TX(2505), Value(0.4)}; invoke(t214522, NM(1805), SITE(135495), t214523, uint32_t(4)); }); });
Value L3_88833 = TX(12601);
(void)({ const Value t214524 = P14_88829; ({ const Value t214525[] = {L3_88833, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t214524, NM(96), SITE(135496), t214525, uint32_t(2)); }); });
(void)({ const Value t214526 = P14_88829; ({ const Value t214527[] = {TX(46), TX(12602), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t214526, NM(257), SITE(135497), t214527, uint32_t(3)); }); });
(void)({ const Value t214528 = P14_88829; ({ const Value t214529[] = {TX(46), TX(12603), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t214528, NM(257), SITE(135498), t214529, uint32_t(3)); }); });
(void)({ const Value t214530 = P14_88829; ({ const Value t214531[] = {TX(1857), TX(12604), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t214530, NM(257), SITE(135499), t214531, uint32_t(3)); }); });
{ double x_88839 = 57.0;
for (; (x_88839 < 80.0); (void)(x_88839 = (x_88839 + 2.2))) {
(void)({ const Value t214533 = P14_88829; ({ const Value t214534[] = {glue({TX(1643), Value(x_88839), TX(12605), Value((x_88839 - 0.6)), TX(12606)}), Value(0.22), TX(1424), Value(0.4)}; invoke(t214533, NM(1805), SITE(135500), t214534, uint32_t(4)); }); });
} }
(void)({ const Value t214535 = P14_88829; ({ const Value t214536[] = {L3_88833, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t214535, NM(1806), SITE(135501), t214536, uint32_t(4)); }); });
(void)({ const Value t214537 = P14_88829; ({ const Value t214538[] = {L3_88833, Value(0.5), TX(2505), Value(0.85)}; invoke(t214537, NM(1805), SITE(135502), t214538, uint32_t(4)); }); });
Value M7_88834 = TX(12607);
(void)({ const Value t214539 = P14_88829; ({ const Value t214540[] = {M7_88834, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t214539, NM(96), SITE(135503), t214540, uint32_t(2)); }); });
for (Walk t214541(listed({M7_88834})); t214541.next();) { Value q2_88840 = t214541.now();
{
(void)({ const Value t214542[] = {P14_88829, q2_88840, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3919, undefined, t214542, uint32_t(10)); });
}
}
if (truthy(({ const bool t214543 = !truthy(get(get(P14_88829, NM(112), SITE(135504)), NM(978), SITE(135505))); t214543 ? Value(t214543) : Value(1.0); }))) {
{
Value N8_88841 = TX(12608);
(void)({ const Value t214544[] = {P14_88829, N8_88841, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3919, undefined, t214544, uint32_t(10)); });
}
}
(void)({ const Value t214545 = P14_88829; ({ const Value t214546[] = {TX(12609), TX(1424)}; invoke(t214545, NM(96), SITE(135506), t214546, uint32_t(2)); }); });
(void)({ const Value t214547 = P14_88829; ({ const Value t214548[] = {TX(12609), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t214547, NM(1805), SITE(135507), t214548, uint32_t(4)); }); });
(void)({ const Value t214549 = P14_88829; ({ const Value t214550[] = {M7_88834, Value(0.55), TX(2505), Value(0.85)}; invoke(t214549, NM(1805), SITE(135508), t214550, uint32_t(4)); }); });
Value U2_88835 = ({ const Value t214551[] = {TX(12610)}; call(G.sym_3833, undefined, t214551, uint32_t(1)); });
(void)({ const Value t214552 = P14_88829; ({ const Value t214553[] = {U2_88835, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t214552, NM(181), SITE(135509), t214553, uint32_t(2)); }); });
(void)({ const Value t214554[] = {P14_88829, U2_88835, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_3919, undefined, t214554, uint32_t(10)); });
(void)({ const Value t214555 = P14_88829; ({ const Value t214556[] = {U2_88835, Value(0.5), TX(2505), Value(0.8)}; invoke(t214555, NM(183), SITE(135510), t214556, uint32_t(4)); }); });
Value T4_88836 = ({ const Value t214557[] = {TX(12611)}; call(G.sym_3833, undefined, t214557, uint32_t(1)); });
(void)({ const Value t214558 = P14_88829; ({ const Value t214559[] = {T4_88836, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214558, NM(181), SITE(135511), t214559, uint32_t(2)); }); });
(void)({ const Value t214560 = P14_88829; ({ const Value t214561[] = {T4_88836, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t214560, NM(236), SITE(135512), t214561, uint32_t(4)); }); });
(void)({ const Value t214562 = P14_88829; ({ const Value t214563[] = {T4_88836, Value(0.35), TX(1424), Value(0.9)}; invoke(t214562, NM(183), SITE(135513), t214563, uint32_t(4)); }); });
(void)({ const Value t214564 = P14_88829; ({ const Value t214565[] = {TX(2524), TX(12612), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t214564, NM(257), SITE(135514), t214565, uint32_t(3)); }); });
(void)({ const Value t214566 = P14_88829; ({ const Value t214567[] = {TX(12612), Value(0.35), TX(1424), Value(0.9)}; invoke(t214566, NM(1805), SITE(135515), t214567, uint32_t(4)); }); });
Value Q2_88837 = TX(12613);
(void)({ const Value t214568 = P14_88829; ({ const Value t214569[] = {Q2_88837, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214568, NM(181), SITE(135516), t214569, uint32_t(2)); }); });
(void)({ const Value t214570 = P14_88829; ({ const Value t214571[] = {Q2_88837, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t214570, NM(236), SITE(135517), t214571, uint32_t(4)); }); });
(void)({ const Value t214572 = P14_88829; ({ const Value t214573[] = {Q2_88837, Value(0.4), TX(1424), Value(0.9)}; invoke(t214572, NM(183), SITE(135518), t214573, uint32_t(4)); }); });
for (Walk t214574(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t214574.next();) { const Value t214575 = listOf(t214574.now()); Value x_88842 = element(t214575, 0.0); Value y_88843 = element(t214575, 1.0);
(void)({ const Value t214576 = P14_88829; ({ const Value t214577[] = {x_88842, y_88843, Value(4.7), Value(4.7), Value(false)}; invoke(t214576, NM(743), SITE(135519), t214577, uint32_t(5)); }); });
}
(void)({ const Value t214578 = P14_88829; ({ const Value t214579[] = {TX(12614), Value(0.4), TX(2505), Value(0.26)}; invoke(t214578, NM(1805), SITE(135520), t214579, uint32_t(4)); }); });
return undefined;
}
// lean3 131539
Value w15346(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t220128; t220128 = ({ const Value t220129 = G.spare2_3993; if (t220129.none()) goto L220127; invoke(t220129, NM(3260), SITE(137598), nullptr, uint32_t(0)); }); L220127: t220128; });
(void)({ Value t220131; t220131 = ({ const Value t220132 = G.spare22_3994; if (t220132.none()) goto L220130; invoke(t220132, NM(3260), SITE(137599), nullptr, uint32_t(0)); }); L220130: t220131; });
(void)(G.spare2_3993 = (G.spare22_3994 = null));
return undefined;
}
// function 131625
Value w15356(const Call& c) { (void)c;   const Value now4_90112 = c.fn->held_()[0];  const Value t220240 = listOf(c[0]); Value q2_90114 = element(t220240, 1.0); 
return ({ const Value t220241 = get(q2_90114, NM(531), SITE(137730)); !truthy(t220241) ? t220241 : Value(((num(now4_90112) - num(get(q2_90114, NM(1125), SITE(137731)))) > 4000.0)); });
}
// V3 132329
double f15440(Value y_90543) { 
return ({ double t221227 = ((744.0 + (280.0 * (1.0 - (num(y_90543) / 5.6)))) / 1024.0); (t221227 + (less(y_90543, Value(5.5), 1) ? 0.0012 : (less(y_90543, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// at14 133048
Value f15480(Value q2_90908, Value e_90902) { 
return listed({Value(({ Value t222218 = get(q2_90908, NM(7), SITE(139394)); (num(t222218) - num(element(e_90902, 0.0))); })), Value(({ Value t222219 = get(q2_90908, NM(8), SITE(139395)); (num(t222219) - num(element(e_90902, 1.0))); })), Value(({ Value t222220 = get(q2_90908, NM(108), SITE(139396)); (num(t222220) - num(element(e_90902, 2.0))); }))});
}
// lamps_ 134751
Value w15638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91835 = c[0]; Value s2_91836 = c[1]; Value st4_91837 = c[2]; Value dt_91838 = c[3]; const Value t224851 = c[4]; needObject(t224851); Value me_91839 = get(t224851, NM(846), SITE(141762)); Value side7_91840 = get(t224851, NM(84), SITE(141763)); Value gr_91841 = get(t224851, NM(3328), SITE(141764)); 
Value e_91842 = get(self, NM(805), SITE(141765)); Value own8_91843 = get(get(self, NM(979), SITE(141766)), NM(846), SITE(141767)); Value all6_91844 = get(get(self, NM(979), SITE(141768)), NM(183), SITE(141769));
const Value t224859 = listOf((truthy(own8_91843) ? f15642(own8_91843, e_91842) : listed({listed({Value(({ Value t224854 = ({ Value t224853 = ({ Value t224852 = get(me_91839, NM(7), SITE(141770)); add(t224852, Value((std::sin(num(get(me_91839, NM(95), SITE(141771)))) * 2.1))); }); add(t224853, Value((std::cos(num(get(me_91839, NM(95), SITE(141772)))) * num(side7_91840)))); }); (num(t224854) - num(element(e_91842, 0.0))); })), Value(({ Value t224855 = add(get(me_91839, NM(8), SITE(141773)), Value(0.66)); (num(t224855) - num(element(e_91842, 1.0))); })), Value(({ double t224858 = ({ double t224857 = ({ Value t224856 = get(me_91839, NM(108), SITE(141774)); (num(t224856) - (std::cos(num(get(me_91839, NM(95), SITE(141775)))) * 2.1)); }); (t224857 + (std::sin(num(get(me_91839, NM(95), SITE(141776)))) * num(side7_91840))); }); (t224858 - num(element(e_91842, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_91839, NM(95), SITE(141777))))), gr_91841, Value((-std::cos(num(get(me_91839, NM(95), SITE(141778))))))})}))); Value at14_91847 = element(t224859, 0.0); Value to_91848 = element(t224859, 1.0); Value out10_91849 = made(SHAPE(2174), {({ const Value t224860 = at14_91847; ({ const Value t224861[] = {Value(0.0), Value(3.0)}; invoke(t224860, NM(211), SITE(141779), t224861, uint32_t(2)); }); }), to_91848, listed({get(K_91835, NM(1314), SITE(141780)), Value(({ Value t224864 = get(K_91835, NM(1373), SITE(141781)); Jmax(num(t224864), num(({ const Value t224862 = self; ({ const Value t224863[] = {K_91835, st4_91837, dt_91838, all6_91844}; invoke(t224862, NM(1780), SITE(141782), t224863, uint32_t(4)); }); }))); })), Value(({ double t224871 = (0.9 * num(get(K_91835, NM(1331), SITE(141783)))); (t224871 * ({ double t224870 = (truthy(({ Value t224866; t224866 = ({ const Value t224867 = get(get(self, NM(4), SITE(141784)), NM(1746), SITE(141785)); if (t224867.none()) goto L224865; get(t224867, NM(66), SITE(141786)); }); L224865: t224866; })) ? 0.5 : 1.0); Jmin(t224870, (1.0 - (0.5 * num(({ const Value t224868[] = {({ const Value t224869 = get(get(K_91835, NM(120), SITE(141787)), NM(847), SITE(141788)); truthy(t224869) ? t224869 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_225, undefined, t224868, uint32_t(3)); }))))); })); })), element(at14_91847, 3.0)}), Value(0.0), ({ const Value t224873 = self; Value t224872 = get(t224873, NM(3373), SITE(141789)); if (!truthy(t224872)) { t224872 = ({ const Value t224874[] = {Value(16.0)}; construct(global(NM(510), SITE(141791)), t224874, uint32_t(1)); }); set(t224873, NM(3373), t224872, SITE(141790)); } t224872; }), ({ const Value t224876 = self; Value t224875 = get(t224876, NM(2376), SITE(141792)); if (!truthy(t224875)) { t224875 = ({ const Value t224877[] = {Value(16.0)}; construct(global(NM(510), SITE(141794)), t224877, uint32_t(1)); }); set(t224876, NM(2376), t224875, SITE(141793)); } t224875; })});
Value near13_91850 = Value(array());
for (Walk t224878(all6_91844); t224878.next();) { Value q2_91861 = t224878.now();
if (truthy(({ const Value t224881 = ({ const Value t224880 = ({ const bool t224879 = equal(get(q2_91861, NM(115), SITE(141795)), Value(0.0)); !t224879 ? Value(t224879) : get(q2_91861, NM(112), SITE(141796)); }); !truthy(t224880) ? t224880 : Value(less(get(q2_91861, NM(217), SITE(141797)), Value(260.0), 0)); }); !truthy(t224881) ? t224881 : get(get(self, NM(979), SITE(141798)), NM(247), SITE(141799)); }))) {
{
Value lit6_91862 = ({ const Value t224882 = get(self, NM(979), SITE(141800)); ({ const Value t224883[] = {get(q2_91861, NM(112), SITE(141801)), self, K_91835, get(K_91835, NM(171), SITE(141802))}; invoke(t224882, NM(247), SITE(141803), t224883, uint32_t(4)); }); });
if ((less(lit6_91862, Value(0.05), 1) || less(get(get(q2_91861, NM(112), SITE(141804)), NM(3374), SITE(141805)), Value(0.02), 1))) {
(void)({ const Value t224884 = near13_91850; ({ const Value t224885[] = {listed({Value(({ double t224886 = std::fabs((num(get(q2_91861, NM(217), SITE(141806))) - 12.0)); (t224886 + (less(get(get(q2_91861, NM(112), SITE(141807)), NM(114), SITE(141808)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_91861, lit6_91862})}; invoke(t224884, NM(2), SITE(141809), t224885, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t224887 = near13_91850; ({ const Value t224888[] = {Value(function(w15643, "", 2, {}, 2))}; invoke(t224887, NM(67), SITE(141810), t224888, uint32_t(1)); }); });
double n3_91851 = 0.0;
double go4_91852 = Jmin(1.0, (num(dt_91838) * 4.0));
(void)({ const Value t224889 = near13_91850; ({ const Value t224890[] = {Value(function(w15644, "", 2, {st4_91837, Value(go4_91852)}, 2))}; invoke(t224889, NM(21), SITE(141811), t224890, uint32_t(1)); }); });
(void)({ const Value t224891 = near13_91850; ({ const Value t224892[] = {Value(function(w15645, "", 2, {}, 2))}; invoke(t224891, NM(67), SITE(141812), t224892, uint32_t(1)); }); });
for (Walk t224893(({ const Value t224895 = near13_91850; ({ const Value t224896[] = {Value(0.0), Value(4.0)}; invoke(t224895, NM(211), SITE(141813), t224896, uint32_t(2)); }); })); t224893.next();) { const Value t224894 = listOf(t224893.now()); Value q2_91870 = element(t224894, 1.0);
{
if (less(get(get(q2_91870, NM(112), SITE(141814)), NM(3374), SITE(141815)), Value(0.02), 0)) {
continue;
}
const Value t224897 = listOf(f15642(q2_91870, e_91842)); Value a2_91871 = element(t224897, 0.0); Value t_91872 = element(t224897, 1.0);
(void)({ const Value t224898 = element(out10_91849, TX(13454)); ({ const Value t224899[] = {a2_91871, Value((n3_91851 * 4.0))}; invoke(t224898, NM(179), SITE(141816), t224899, uint32_t(2)); }); });
(void)({ const Value t224900 = element(out10_91849, TX(13455)); ({ const Value t224901[] = {({ Arr* t224902 = array(2); spread(t224902, t_91872); t224902->push(get(get(q2_91870, NM(112), SITE(141817)), NM(3374), SITE(141818))); Value{t224902}; }), Value((n3_91851 * 4.0))}; invoke(t224900, NM(179), SITE(141819), t224901, uint32_t(2)); }); });
(n3_91851 = (n3_91851 + 1.0));
}
}
(void)({ const double t224903 = n3_91851; set(out10_91849, NM(3370), Value(t224903), SITE(141820)); t224903; });
return out10_91849;
}
// function 139770
Value w16033(const Call& c) { (void)c;   const Value lh_93816 = c.fn->held_()[0];  Value p_93825 = c[0]; 
return Value(less(element(p_93825, 1.0), lh_93816, 3));
}
// close3 141260
Value w16165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t233389 = false; set(self, NM(2159), Value(t233389), SITE(148278)); t233389; });
(void)({ Value t233391; t233391 = ({ const Value t233392 = get(self, NM(1475), SITE(148279)); if (t233392.none()) goto L233390; invoke(t233392, NM(75), SITE(148280), nullptr, uint32_t(0)); }); L233390: t233391; });
(void)({ const Value t233393 = null; set(self, NM(1475), t233393, SITE(148281)); t233393; });
(void)({ const Value t233394 = null; set(self, NM(90), t233394, SITE(148282)); t233394; });
return undefined;
}
// swipe 142159
Value w16252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_94988 = box(null); Box* x02_94989 = box(Value(0.0)); Box* y02_94990 = box(Value(0.0)); Box* dx_94991 = box(Value(0.0)); Box* vx_94992 = box(Value(0.0)); Box* last4_94993 = box(Value(0.0)); Box* on13_94994 = box(Value(false)); Box* W8_94995 = box(Value(1.0)); Box* way3_94996 = box(Value(0.0)); Box* land_94997 = box(null);
Value at14_94998 = Value(function(w16253, "at14", 0, {self}, 2)); Value side7_94999 = Value(object());
Value beside5_95000 = Value(function(w16254, "beside5", 1, {self}, 2));
Value show4_95001 = Value(function(w16255, "show4", 1, {side7_94999, at14_94998, beside5_95000, self}, 2));

Value settle3_95004 = Value(function(w16258, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land_94997), 0)}, 2));
Value end_95005 = Value(function(w16259, "end", 1, {Value(reinterpret_cast<uint64_t>(id_94988), 0), Value(reinterpret_cast<uint64_t>(on13_94994), 0), Value(reinterpret_cast<uint64_t>(way3_94996), 0), Value(reinterpret_cast<uint64_t>(dx_94991), 0), Value(reinterpret_cast<uint64_t>(W8_94995), 0), Value(reinterpret_cast<uint64_t>(vx_94992), 0), beside5_95000, settle3_95004, Value(reinterpret_cast<uint64_t>(land_94997), 0), at14_94998, side7_94999, self}, 2));
(void)({ const Value t234619 = get(self, NM(82), SITE(149496)); ({ const Value t234620[] = {TX(4810), Value(function(w16261, "", 1, {Value(reinterpret_cast<uint64_t>(id_94988), 0), settle3_95004, Value(reinterpret_cast<uint64_t>(x02_94989), 0), Value(reinterpret_cast<uint64_t>(y02_94990), 0), Value(reinterpret_cast<uint64_t>(way3_94996), 0), Value(reinterpret_cast<uint64_t>(vx_94992), 0), Value(reinterpret_cast<uint64_t>(dx_94991), 0), Value(reinterpret_cast<uint64_t>(on13_94994), 0), Value(reinterpret_cast<uint64_t>(last4_94993), 0), at14_94998, Value(reinterpret_cast<uint64_t>(W8_94995), 0), Value(reinterpret_cast<uint64_t>(land_94997), 0)}, 2))}; invoke(t234619, NM(2354), SITE(149497), t234620, uint32_t(2)); }); });
(void)({ const Value t234621[] = {TX(4811), Value(function(w16262, "", 1, {Value(reinterpret_cast<uint64_t>(id_94988), 0), Value(reinterpret_cast<uint64_t>(x02_94989), 0), Value(reinterpret_cast<uint64_t>(on13_94994), 0), Value(reinterpret_cast<uint64_t>(y02_94990), 0), at14_94998, Value(reinterpret_cast<uint64_t>(last4_94993), 0), Value(reinterpret_cast<uint64_t>(dx_94991), 0), Value(reinterpret_cast<uint64_t>(vx_94992), 0), Value(reinterpret_cast<uint64_t>(W8_94995), 0), Value(reinterpret_cast<uint64_t>(way3_94996), 0), show4_95001}, 2))}; call(global(NM(2354), SITE(149498)), undefined, t234621, uint32_t(2)); });
(void)({ const Value t234622[] = {TX(4812), Value(function(w16263, "", 1, {Value(reinterpret_cast<uint64_t>(id_94988), 0), Value(reinterpret_cast<uint64_t>(last4_94993), 0), Value(reinterpret_cast<uint64_t>(vx_94992), 0), end_95005}, 2))}; call(global(NM(2354), SITE(149499)), undefined, t234622, uint32_t(2)); });
(void)({ const Value t234623[] = {TX(4813), Value(function(w16264, "", 1, {Value(reinterpret_cast<uint64_t>(id_94988), 0), end_95005}, 2))}; call(global(NM(2354), SITE(149500)), undefined, t234623, uint32_t(2)); });
return undefined;
}
// function 143368
Value w16373(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_95357 = c[0]; 
return Value(((num(get(self, NM(122), SITE(151004))) - num(t_95357)) < 60.0));
}
// function 143468
Value w16393(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top2_95405 = num(c.fn->held_()[0]); const Value g_95403 = c.fn->held_()[1]; const Value S37_95404 = c.fn->held_()[2];  Value c3_95408 = c[0]; 
return Value((((less(get(c3_95408, NM(1041), SITE(151134)), Value(top2_95405), 2) && (!truthy(element(element(G.KIND12_4375, g_95403), 3.0)) || (({ Value t236308 = get(c3_95408, NM(177), SITE(151135)); less(t236308, add(S37_95404, Value(1.0)), 2); }) && ({ Value t236309 = get(c3_95408, NM(177), SITE(151136)); less(t236309, Value((num(S37_95404) - 1.0)), 3); })))) && ({ double t236313 = ({ Value t236312 = get(self, NM(336), SITE(151137)); (num(t236312) - num(({ const Value t236311 = ({ Value t236310 = get(self, NM(2876), SITE(151138)); element(t236310, get(c3_95408, NM(49), SITE(151139))); }); !t236311.none() ? t236311 : Value((-99.0)); }))); }); (t236313 > G.AGAIN_4382); })) && !truthy(({ const Value t236315 = ({ const Value t236314 = element(get(self, NM(552), SITE(151140)), g_95403); truthy(t236314) ? t236314 : Value(array()); }); ({ const Value t236316[] = {get(c3_95408, NM(49), SITE(151141))}; invoke(t236315, NM(277), SITE(151142), t236316, uint32_t(1)); }); }))));
}
// lim3 143711
Value w16416(const Call& c) { (void)c;     Value x_95486 = c[0]; Value t236644 = c[1]; if (t236644.undef()) t236644 = Value(0.0); Value a2_95487 = t236644; Value t236645 = c[2]; if (t236645.undef()) t236645 = Value(1.0); Value b_95488 = t236645; 
return (less(x_95486, a2_95487, 0) ? a2_95487 : (less(x_95486, b_95488, 1) ? b_95488 : x_95486));
}
// function 143726
Value w16424(const Call& c) { (void)c;     Value e_95505 = c[0]; 
return Value(({ double t236675 = ({ double t236674 = ({ Value t236671 = ({ const Value t236667 = e_95505; ({ const Value t236668[] = {TX(1854), TX(1799), TX(52), TX(14001)}; invoke(t236667, NM(53), SITE(151495), t236668, uint32_t(4)); }); }); (num(t236671) * ({ double t236670 = ({ double t236669 = (num(get(e_95505, NM(3663), SITE(151496))) * 1.5); (t236669 + (num(get(e_95505, NM(3664), SITE(151497))) * 2.0)); }); (t236670 + (0.22 * num(get(e_95505, NM(263), SITE(151498))))); })); }); (t236674 * (0.25 + (0.75 * num(({ const Value t236672 = e_95505; ({ const Value t236673[] = {Value(248.0), Value(180.0)}; invoke(t236672, NM(395), SITE(151499), t236673, uint32_t(2)); }); }))))); }); (t236675 * double(less(get(e_95505, NM(182), SITE(151500)), Value(1900.0), 0))); }));
}
// function 143735
Value w16433(const Call& c) { (void)c;     Value e_95514 = c[0]; 
return Value((({ double t236761 = ({ Value t236758 = ({ Value t236756 = ({ Value t236752 = ({ const Value t236748 = e_95514; ({ const Value t236749[] = {TX(52)}; invoke(t236748, NM(53), SITE(151533), t236749, uint32_t(1)); }); }); add(t236752, Value((0.6 * num(({ const Value t236750 = e_95514; ({ const Value t236751[] = {Value(700.0)}; invoke(t236750, NM(197), SITE(151534), t236751, uint32_t(1)); }); }))))); }); add(t236756, Value(({ double t236755 = (0.4 * num(({ const Value t236753 = e_95514; ({ const Value t236754[] = {TX(1761)}; invoke(t236753, NM(53), SITE(151535), t236754, uint32_t(1)); }); }))); (t236755 * double(equal(get(e_95514, NM(78), SITE(151536)), TX(42)))); }))); }); (num(t236758) * ({ double t236757 = (num(get(e_95514, NM(3663), SITE(151537))) * 1.6); (t236757 + (0.5 * num(get(e_95514, NM(263), SITE(151538))))); })); }); (t236761 * num(({ const Value t236759 = e_95514; ({ const Value t236760[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t236759, NM(395), SITE(151539), t236760, uint32_t(3)); }); }))); }) * 0.8));
}
// function 143745
Value w16443(const Call& c) { Globals& G = *now_; (void)c;     Value e_95524 = c[0]; 
return Value((({ double t236843 = ({ Value t236840 = ({ const Value t236838[] = {e_95524, TX(14005), TX(14002)}; call(G.at12_4391, undefined, t236838, uint32_t(3)); }); (num(t236840) * num(({ Value t236839 = get(e_95524, NM(3664), SITE(151584)); add(t236839, get(e_95524, NM(326), SITE(151585))); }))); }); (t236843 * num(({ const Value t236841 = e_95524; ({ const Value t236842[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t236841, NM(395), SITE(151586), t236842, uint32_t(3)); }); }))); }) * 1.2));
}
// function 143779
Value w16474(const Call& c) { Globals& G = *now_; (void)c;     Value e_95555 = c[0]; 
return Value((({ double t237093 = ({ Value t237090 = ({ const Value t237088[] = {e_95555, TX(14019), TX(7713), TX(6714), TX(14016)}; call(G.at12_4391, undefined, t237088, uint32_t(5)); }); (num(t237090) * num(({ Value t237089 = get(e_95555, NM(326), SITE(151707)); add(t237089, Value((0.5 * num(get(e_95555, NM(3664), SITE(151708)))))); }))); }); (t237093 * num(({ const Value t237091 = e_95555; ({ const Value t237092[] = {Value(75.0), Value(262.0)}; invoke(t237091, NM(395), SITE(151709), t237092, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143819
Value w16512(const Call& c) { Globals& G = *now_; (void)c;     Value e_95593 = c[0]; 
return Value((({ Value t237330 = ({ const Value t237327[] = {e_95593, TX(7989), TX(14026), TX(52), TX(1903), TX(14028), TX(14024), TX(14030), TX(14031)}; call(G.at12_4391, undefined, t237327, uint32_t(9)); }); (num(t237330) * num(({ const Value t237328 = e_95593; ({ const Value t237329[] = {Value((-3.0)), Value(2.0)}; invoke(t237328, NM(377), SITE(151822), t237329, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143848
Value w16538(const Call& c) { (void)c;     Value e_95619 = c[0]; 
return Value((({ Value t237497 = ({ const Value t237493 = e_95619; ({ const Value t237494[] = {TX(52), TX(182), TX(3334)}; invoke(t237493, NM(53), SITE(151905), t237494, uint32_t(3)); }); }); (num(t237497) * num(({ const Value t237495 = e_95619; ({ const Value t237496[] = {Value((-1.0)), Value(3.0)}; invoke(t237495, NM(377), SITE(151906), t237496, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143869
Value w16557(const Call& c) { Globals& G = *now_; (void)c;     Value e_95638 = c[0]; 
return Value((({ double t237657 = ({ Value t237655 = ({ Value t237653 = ({ const Value t237649 = e_95638; ({ const Value t237650[] = {Value(1800.0)}; invoke(t237649, NM(197), SITE(151968), t237650, uint32_t(1)); }); }); add(t237653, Value((0.5 * num(({ const Value t237651 = e_95638; ({ const Value t237652[] = {TX(52)}; invoke(t237651, NM(53), SITE(151969), t237652, uint32_t(1)); }); }))))); }); (num(t237655) * num(({ const Value t237654[] = {e_95638}; call(G.work_4394, undefined, t237654, uint32_t(1)); }))); }); (t237657 * num(({ const Value t237656[] = {get(e_95638, NM(104), SITE(151970)), Value((-4.0)), Value(3.0)}; call(G.up3_4389, undefined, t237656, uint32_t(3)); }))); }) * 0.3));
}
// function 143885
Value w16573(const Call& c) { Globals& G = *now_; (void)c;     Value e_95654 = c[0]; 
return Value((({ Value t237819 = ({ const Value t237815[] = {e_95654, TX(156), TX(117), TX(118), TX(6580)}; call(G.at12_4391, undefined, t237815, uint32_t(5)); }); (num(t237819) * num(({ Value t237818 = ({ Value t237816 = get(e_95654, NM(263), SITE(152030)); add(t237816, get(e_95654, NM(3664), SITE(152031))); }); add(t237818, Value(({ double t237817 = (0.3 * num(get(e_95654, NM(326), SITE(152032)))); (t237817 * ((less(get(e_95654, NM(102), SITE(152033)), Value(5.0), 1) && less(get(e_95654, NM(102), SITE(152034)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 144046
Value w16674(const Call& c) { (void)c;     Value e_95763 = c[0]; 
return Value((({ double t238355 = ({ double t238352 = ({ double t238349 = ({ double t238348 = (equal(get(e_95763, NM(78), SITE(152295)), TX(42)) ? 1.0 : double(equal(get(e_95763, NM(376), SITE(152294)), TX(175)))); (t238348 * num(({ const Value t238346 = e_95763; ({ const Value t238347[] = {TX(14007), TX(1799)}; invoke(t238346, NM(53), SITE(152296), t238347, uint32_t(2)); }); }))); }); (t238349 * double(less(get(e_95763, NM(182), SITE(152297)), Value(2350.0), 0))); }); (t238352 * num(({ const Value t238350 = e_95763; ({ const Value t238351[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t238350, NM(395), SITE(152298), t238351, uint32_t(3)); }); }))); }); (t238355 * num(add(({ const Value t238353 = e_95763; ({ const Value t238354[] = {Value((-6.0)), Value(0.0)}; invoke(t238353, NM(377), SITE(152299), t238354, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 144049
Value w16677(const Call& c) { (void)c;     Value e_95766 = c[0]; 
return Value(({ double t238381 = ({ double t238380 = ({ Value t238377 = ({ const Value t238373 = e_95766; ({ const Value t238374[] = {TX(205), TX(1799), TX(14001)}; invoke(t238373, NM(53), SITE(152309), t238374, uint32_t(3)); }); }); (num(t238377) * num(({ const Value t238375 = e_95766; ({ const Value t238376[] = {Value(3.0), Value(8.0)}; invoke(t238375, NM(377), SITE(152310), t238376, uint32_t(2)); }); }))); }); (t238380 * num(({ const Value t238378 = e_95766; ({ const Value t238379[] = {Value(65.0), Value(310.0)}; invoke(t238378, NM(395), SITE(152311), t238379, uint32_t(2)); }); }))); }); (t238381 * (truthy(get(e_95766, NM(3666), SITE(152312))) ? 0.05 : 0.4)); }));
}
// function 144080
Value w16705(const Call& c) { (void)c;     Value e_95794 = c[0]; 
return Value((({ Value t238574 = ({ const Value t238570 = e_95794; ({ const Value t238571[] = {TX(7993), TX(1799)}; invoke(t238570, NM(53), SITE(152416), t238571, uint32_t(2)); }); }); (num(t238574) * num(({ const Value t238572 = e_95794; ({ const Value t238573[] = {Value((-1.0)), Value(4.0)}; invoke(t238572, NM(377), SITE(152417), t238573, uint32_t(2)); }); }))); }) * 1.4));
}
// function 144150
Value w16785(const Call& c) { Globals& G = *now_; (void)c;     Value e_95874 = c[0]; 
return Value(({ double t239125 = ({ double t239122 = ({ Value t239119 = ({ const Value t239116 = e_95874; ({ const Value t239117[] = {Value(140.0), Value(280.0)}; invoke(t239116, NM(395), SITE(152724), t239117, uint32_t(2)); }); }); (num(t239119) * num(({ const Value t239118[] = {get(e_95874, NM(104), SITE(152725)), Value(24.0), Value(30.0)}; call(G.up4_4411, undefined, t239118, uint32_t(3)); }))); }); (t239122 * num(({ const Value t239120 = e_95874; ({ const Value t239121[] = {Value(6.0), Value(20.0)}; invoke(t239120, NM(377), SITE(152726), t239121, uint32_t(2)); }); }))); }); (t239125 * num(({ const Value t239123 = e_95874; ({ const Value t239124[] = {TX(2047), TX(14018), TX(52)}; invoke(t239123, NM(53), SITE(152727), t239124, uint32_t(3)); }); }))); }));
}
// between 144198
Value w16793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t239186 = listOf(c[0]); Value a2_95884 = element(t239186, 0.0); Value b_95885 = element(t239186, 1.0); 
return add(a2_95884, Value(({ double t239188 = (num(b_95885) - num(a2_95884)); (t239188 * num(({ const Value t239187 = self; invoke(t239187, NM(1269), SITE(152789), nullptr, uint32_t(0)); }))); })));
}
// sound 145540
static Sleeper g16954(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_96486 = c[0]; 
if (!truthy(({ const Value t241469 = self; invoke(t241469, NM(790), SITE(154991), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t241470 = self; invoke(t241470, NM(3449), SITE(154992), nullptr, uint32_t(0)); });
Value c2_96487 = get(self, NM(1992), SITE(154993)); Value p_96488 = get(v_96486, NM(221), SITE(154994)); Value t0_96489 = get(self, NM(122), SITE(154995)); Value buf2_96490 = (co_await Wait{({ const Value t241471 = self; ({ const Value t241472[] = {get(v_96486, NM(135), SITE(154996))}; invoke(t241471, NM(3647), SITE(154997), t241472, uint32_t(1)); }); })});
if (truthy(({ const Value t241476 = ({ const Value t241474 = ({ const bool t241473 = (!truthy(buf2_96490) || !equal(c2_96487, get(self, NM(1992), SITE(154998)))); t241473 ? Value(t241473) : get(v_96486, NM(2132), SITE(154999)); }); truthy(t241474) ? t241474 : Value(((num(get(self, NM(122), SITE(155000))) - num(t0_96489)) > 0.8)); }); truthy(t241476) ? t241476 : Value(!truthy(({ const Value t241475 = self; invoke(t241475, NM(790), SITE(155001), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_96491 = ({ const Value t241477 = c2_96487; invoke(t241477, NM(3648), SITE(155002), nullptr, uint32_t(0)); }); Value f3_96492 = ({ const Value t241478 = c2_96487; invoke(t241478, NM(3644), SITE(155003), nullptr, uint32_t(0)); }); Value g_96493 = ({ const Value t241479 = c2_96487; invoke(t241479, NM(3643), SITE(155004), nullptr, uint32_t(0)); }); Value a2_96494 = add(get(c2_96487, NM(3625), SITE(155005)), Value(0.005));
(void)({ const Value t241480 = buf2_96490; set(s2_96491, NM(1662), t241480, SITE(155006)); t241480; });
(void)({ const Value t241481 = TX(13997); set(f3_96492, NM(89), t241481, SITE(155007)); t241481; });
(void)({ const Value t241482 = s2_96491; ({ const Value t241483[] = {f3_96492}; invoke(t241482, NM(3635), SITE(155008), t241483, uint32_t(1)); }); });
(void)({ const Value t241484 = s2_96491; set(v_96486, NM(845), t241484, SITE(155009)); t241484; });
(void)({ const Value t241485 = g_96493; set(v_96486, NM(627), t241485, SITE(155010)); t241485; });
Value last4_96495 = f3_96492; Box* extra2_96496 = box(Value(array()));
if (truthy(get(p_96488, NM(53), SITE(155011)))) {
{
Value w_96497 = ({ const Value t241486 = self; ({ const Value t241487[] = {v_96486}; invoke(t241486, NM(3741), SITE(155012), t241487, uint32_t(1)); }); }); Value f22_96498 = ({ const Value t241488 = c2_96487; invoke(t241488, NM(3644), SITE(155013), nullptr, uint32_t(0)); }); Value n3_96499 = ({ Value t241490; t241490 = ({ const Value t241491 = c2_96487; const Value t241492 = get(t241491, NM(3653), SITE(155014)); if (t241492.none()) goto L241489; call(t241492, t241491, nullptr, uint32_t(0)); }); L241489: t241490; }); Value e_96500 = ({ const Value t241493 = c2_96487; invoke(t241493, NM(3643), SITE(155015), nullptr, uint32_t(0)); }); Value i_96501 = ({ const Value t241494 = get(p_96488, NM(467), SITE(155016)); truthy(t241494) ? t241494 : Value(0.004); }); Value gr_96502 = ({ const Value t241495 = c2_96487; invoke(t241495, NM(3644), SITE(155017), nullptr, uint32_t(0)); });
(void)({ const Value t241496 = TX(13997); set(f22_96498, NM(89), t241496, SITE(155018)); t241496; });
(void)({ const Value t241497 = TX(14117); set(gr_96502, NM(89), t241497, SITE(155019)); t241497; });
(void)({ Value t241502 = get(gr_96502, NM(3645), SITE(155023)); ({ const double t241501 = (truthy(({ Value t241499; t241499 = ({ const Value t241500 = get(get(self, NM(3711), SITE(155020)), NM(216), SITE(155021)); if (t241500.none()) goto L241498; get(t241500, NM(3677), SITE(155022)); }); L241498: t241499; })) ? 260.0 : 420.0); set(t241502, NM(495), Value(t241501), SITE(155024)); t241501; }); });
(void)({ const double t241503 = 0.8; set(get(gr_96502, NM(1154), SITE(155025)), NM(495), Value(t241503), SITE(155026)); t241503; });
(void)({ Value t241505 = get(gr_96502, NM(627), SITE(155028)); ({ const Value t241504 = get(w_96497, NM(3738), SITE(155027)); set(t241505, NM(495), t241504, SITE(155029)); t241504; }); });
(void)({ Value t241508 = get(f3_96492, NM(1154), SITE(155032)); ({ const double t241507 = ({ const double t241506 = (-6.02); set(get(f22_96498, NM(1154), SITE(155030)), NM(495), Value(t241506), SITE(155031)); t241506; }); set(t241508, NM(495), Value(t241507), SITE(155033)); t241507; }); });
(void)({ Value t241512 = get(f3_96492, NM(3645), SITE(155037)); ({ const Value t241511 = ({ Value t241510 = get(f22_96498, NM(3645), SITE(155035)); ({ const Value t241509 = get(w_96497, NM(181), SITE(155034)); set(t241510, NM(495), t241509, SITE(155036)); t241509; }); }); set(t241512, NM(495), t241511, SITE(155038)); t241511; }); });
(void)({ const Value t241513 = f3_96492; ({ const Value t241514[] = {f22_96498}; invoke(t241513, NM(3635), SITE(155039), t241514, uint32_t(1)); }); });
(void)({ const Value t241515 = f22_96498; ({ const Value t241516[] = {gr_96502}; invoke(t241515, NM(3635), SITE(155040), t241516, uint32_t(1)); }); });
(void)({ const Value t241517 = gr_96502; ({ const Value t241518[] = {g_96493}; invoke(t241517, NM(3635), SITE(155041), t241518, uint32_t(1)); }); });
(void)({ Value t241520 = get(s2_96491, NM(3649), SITE(155043)); ({ const Value t241519 = get(w_96497, NM(1590), SITE(155042)); set(t241520, NM(495), t241519, SITE(155044)); t241519; }); });
(void)({ const Value t241521 = get(g_96493, NM(627), SITE(155045)); ({ const Value t241522[] = {Value(0.0), a2_96494}; invoke(t241521, NM(3650), SITE(155046), t241522, uint32_t(2)); }); });
(void)({ const Value t241523 = get(g_96493, NM(627), SITE(155047)); ({ const Value t241524[] = {({ const Value t241525[] = {get(w_96497, NM(903), SITE(155048))}; call(G.db2_4424, undefined, t241525, uint32_t(1)); }), add(a2_96494, i_96501)}; invoke(t241523, NM(3651), SITE(155049), t241524, uint32_t(2)); }); });
if (truthy(get(p_96488, NM(467), SITE(155050)))) {
{
Value end_96503 = add(a2_96494, Value(({ Value t241526 = get(buf2_96490, NM(3652), SITE(155051)); (num(t241526) / num(get(w_96497, NM(1590), SITE(155052)))); })));
(void)({ const Value t241527 = get(g_96493, NM(627), SITE(155053)); ({ const Value t241528[] = {Value(0.0), Value((num(end_96503) - num(i_96501))), Value((num(i_96501) / 3.0))}; invoke(t241527, NM(3627), SITE(155054), t241528, uint32_t(3)); }); });
(void)({ const double t241529 = (num(end_96503) - num(i_96501)); set(v_96486, NM(3742), Value(t241529), SITE(155055)); t241529; });
}
}
if (truthy(n3_96499)) {
(void)({ Value t241531 = get(n3_96499, NM(741), SITE(155057)); ({ const Value t241530 = get(w_96497, NM(741), SITE(155056)); set(t241531, NM(495), t241530, SITE(155058)); t241530; }); });
}
(void)({ Value t241534 = get(e_96500, NM(627), SITE(155060)); ({ const Value t241533 = ({ const Value t241532[] = {get(w_96497, NM(488), SITE(155059))}; call(G.db2_4424, undefined, t241532, uint32_t(1)); }); set(t241534, NM(495), t241533, SITE(155061)); t241533; }); });
if (truthy(n3_96499)) {
(void)({ const Value t241535 = g_96493; ({ const Value t241536[] = {n3_96499}; invoke(t241535, NM(3635), SITE(155062), t241536, uint32_t(1)); }); });
}
(void)({ const Value t241538 = ({ const Value t241537 = n3_96499; truthy(t241537) ? t241537 : g_96493; }); ({ const Value t241539[] = {get(self, NM(2152), SITE(155063))}; invoke(t241538, NM(3635), SITE(155064), t241539, uint32_t(1)); }); });
(void)({ const Value t241540 = g_96493; ({ const Value t241541[] = {e_96500}; invoke(t241540, NM(3635), SITE(155065), t241541, uint32_t(1)); }); });
(void)({ const Value t241542 = e_96500; ({ const Value t241543[] = {({ const Value t241544 = self; invoke(t241544, NM(1584), SITE(155066), nullptr, uint32_t(0)); })}; invoke(t241542, NM(3635), SITE(155067), t241543, uint32_t(1)); }); });
(void)({ const Value t241545 = made(SHAPE(2342), {f3_96492, f22_96498, n3_96499, e_96500}); set(v_96486, NM(3744), t241545, SITE(155068)); t241545; });
(void)({ const Value t241546 = add(add(get(self, NM(122), SITE(155069)), i_96501), Value(0.05)); set(v_96486, NM(1879), t241546, SITE(155070)); t241546; });
(void)(extra2_96496->v = listed({f22_96498, gr_96502, n3_96499, e_96500}));
}
} else {
{
(void)({ Value t241548 = get(s2_96491, NM(3649), SITE(155072)); ({ const Value t241547 = get(p_96488, NM(1590), SITE(155071)); set(t241548, NM(495), t241547, SITE(155073)); t241547; }); });
if (truthy(get(p_96488, NM(438), SITE(155074)))) {
{
(void)({ const Value t241549 = get(s2_96491, NM(3649), SITE(155075)); ({ const Value t241550[] = {Value((num(get(p_96488, NM(1590), SITE(155076))) * 1.12)), a2_96494}; invoke(t241549, NM(3650), SITE(155077), t241550, uint32_t(2)); }); });
(void)({ const Value t241551 = get(s2_96491, NM(3649), SITE(155078)); ({ const Value t241552[] = {Value((num(get(p_96488, NM(1590), SITE(155079))) * 0.84)), add(a2_96494, Value((num(get(buf2_96490, NM(3652), SITE(155080))) * 0.8)))}; invoke(t241551, NM(3651), SITE(155081), t241552, uint32_t(2)); }); });
}
}
(void)({ Value t241555 = get(f3_96492, NM(3645), SITE(155088)); ({ const double t241554 = (truthy(get(self, NM(917), SITE(155087))) ? (truthy(({ const Value t241553 = get(p_96488, NM(2332), SITE(155082)); truthy(t241553) ? t241553 : Value(equal(get(p_96488, NM(135), SITE(155083)), TX(1130))); })) ? 2700.0 : 420.0) : (truthy(get(p_96488, NM(217), SITE(155086))) ? f4783(get(p_96488, NM(217), SITE(155084)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_96488, NM(337), SITE(155085)))), 1.7)) + 900.0))); set(t241555, NM(495), Value(t241554), SITE(155089)); t241554; }); });
(void)({ const Value t241556 = get(g_96493, NM(627), SITE(155090)); ({ const Value t241557[] = {Value(0.0), a2_96494}; invoke(t241556, NM(3650), SITE(155091), t241557, uint32_t(2)); }); });
(void)({ const Value t241558 = get(g_96493, NM(627), SITE(155092)); ({ const Value t241559[] = {({ const Value t241560[] = {get(p_96488, NM(903), SITE(155093))}; call(G.db2_4424, undefined, t241560, uint32_t(1)); }), add(a2_96494, Value(0.004))}; invoke(t241558, NM(3651), SITE(155094), t241559, uint32_t(2)); }); });
(void)({ const Value t241561 = f3_96492; ({ const Value t241562[] = {g_96493}; invoke(t241561, NM(3635), SITE(155095), t241562, uint32_t(1)); }); });
Value end_96504 = g_96493;
if (truthy(({ const Value t241563 = get(c2_96487, NM(3653), SITE(155096)); !truthy(t241563) ? t241563 : Value((std::fabs(num(get(p_96488, NM(741), SITE(155097)))) > 0.04)); }))) {
{
(void)(end_96504 = ({ const Value t241564 = c2_96487; invoke(t241564, NM(3653), SITE(155098), nullptr, uint32_t(0)); }));
(void)({ Value t241566 = get(end_96504, NM(741), SITE(155100)); ({ const Value t241565 = get(p_96488, NM(741), SITE(155099)); set(t241566, NM(495), t241565, SITE(155101)); t241565; }); });
(void)({ const Value t241567 = g_96493; ({ const Value t241568[] = {end_96504}; invoke(t241567, NM(3635), SITE(155102), t241568, uint32_t(1)); }); });
(void)(extra2_96496->v = listed({end_96504}));
}
}
(void)({ const Value t241569 = end_96504; ({ const Value t241570[] = {get(self, NM(2152), SITE(155103))}; invoke(t241569, NM(3635), SITE(155104), t241570, uint32_t(1)); }); });
Value hall5_96505 = ({ const Value t241571 = regex(TX(14119), ""); ({ const Value t241572[] = {({ Value t241574; t241574 = ({ const Value t241575 = get(get(self, NM(3711), SITE(155105)), NM(216), SITE(155106)); if (t241575.none()) goto L241573; get(t241575, NM(3678), SITE(155107)); }); L241573: t241574; })}; invoke(t241571, NM(210), SITE(155108), t241572, uint32_t(1)); }); });
if (truthy(({ const Value t241577 = ({ const bool t241576 = less(get(p_96488, NM(217), SITE(155109)), Value(40.0), 1); t241576 ? Value(t241576) : hall5_96505; }); !truthy(t241577) ? t241577 : Value(!truthy(get(self, NM(917), SITE(155110)))); }))) {
{
Value e_96506 = ({ const Value t241578 = c2_96487; invoke(t241578, NM(3643), SITE(155111), nullptr, uint32_t(0)); });
(void)({ Value t241588 = get(e_96506, NM(627), SITE(155117)); ({ const Value t241587 = ({ const Value t241579[] = {({ Value t241586 = get(({ Value t241584 = G.ECHO_4415; element(t241584, ({ const Value t241583 = ({ Value t241581; t241581 = ({ const Value t241582 = get(get(self, NM(3711), SITE(155112)), NM(216), SITE(155113)); if (t241582.none()) goto L241580; get(t241582, NM(3678), SITE(155114)); }); L241580: t241581; }); truthy(t241583) ? t241583 : TX(205); })); }), NM(488), SITE(155115)); add(t241586, Value((7.0 * std::log10((({ double t241585 = (truthy(hall5_96505) ? 14.0 : 1.0); Jmax(t241585, num(get(p_96488, NM(217), SITE(155116)))); }) / 300.0))))); })}; call(G.db2_4424, undefined, t241579, uint32_t(1)); }); set(t241588, NM(495), t241587, SITE(155118)); t241587; }); });
(void)({ const Value t241589 = g_96493; ({ const Value t241590[] = {e_96506}; invoke(t241589, NM(3635), SITE(155119), t241590, uint32_t(1)); }); });
(void)({ const Value t241591 = e_96506; ({ const Value t241592[] = {({ const Value t241593 = self; invoke(t241593, NM(1584), SITE(155120), nullptr, uint32_t(0)); })}; invoke(t241591, NM(3635), SITE(155121), t241592, uint32_t(1)); }); });
(void)({ const Value t241594 = extra2_96496->v; ({ const Value t241595[] = {e_96506}; invoke(t241594, NM(2), SITE(155122), t241595, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t241596 = Value(function(w16955, "", 0, {s2_96491, f3_96492, g_96493, Value(reinterpret_cast<uint64_t>(extra2_96496), 0)}, 2)); set(s2_96491, NM(3655), t241596, SITE(155123)); t241596; });
(void)({ const Value t241597 = s2_96491; ({ const Value t241598[] = {a2_96494}; invoke(t241597, NM(932), SITE(155124), t241598, uint32_t(1)); }); });
co_return undefined;
}
Value w16954(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16954(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146073
Value w17003(const Call& c) { (void)c;   const Value c2_96727 = c.fn->held_()[0]; const Value b_96730 = c.fn->held_()[1];  Value ok2_96738 = c[0]; Value no_96739 = c[1]; 
Value p_96740 = ({ const Value t242264 = c2_96727; ({ const Value t242265[] = {b_96730, ok2_96738, no_96739}; invoke(t242264, NM(3646), SITE(155732), t242265, uint32_t(3)); }); });
(void)({ Value t242267; t242267 = ({ const Value t242268 = p_96740; if (t242268.none()) goto L242266; const Value t242269 = get(t242268, NM(1219), SITE(155733)); if (t242269.none()) goto L242266; ({ const Value t242270[] = {ok2_96738, no_96739}; call(t242269, t242268, t242270, uint32_t(2)); }); }); L242266: t242267; });
return undefined;
}
// function 146474
Value w17091(const Call& c) { (void)c;     Value a2_96992 = c[0]; Value c2_96993 = c[1]; 
return add(a2_96992, get(c2_96993, NM(58), SITE(156296)));
}
// screen 147197
Value w17160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97293 = c[0]; Value t_97294 = c[1]; Value X02_97295 = c[2]; Value Y02_97296 = c[3]; Value w_97297 = c[4]; Value h4_97298 = c[5]; 
(void)({ const Value t243939 = TX(14157); set(x_97293, NM(25), t243939, SITE(157094)); t243939; });
(void)({ const Value t243940 = G.INK7_4469; set(x_97293, NM(158), t243940, SITE(157095)); t243940; });
(void)({ const double t243941 = 2.0; set(x_97293, NM(162), Value(t243941), SITE(157096)); t243941; });
(void)({ const Value t243942 = x_97293; invoke(t243942, NM(159), SITE(157097), nullptr, uint32_t(0)); });
(void)({ const Value t243943 = x_97293; ({ const Value t243944[] = {X02_97295, Y02_97296, w_97297, h4_97298}; invoke(t243943, NM(214), SITE(157098), t243944, uint32_t(4)); }); });
(void)({ const Value t243945 = x_97293; invoke(t243945, NM(161), SITE(157099), nullptr, uint32_t(0)); });
(void)({ const Value t243946 = x_97293; invoke(t243946, NM(163), SITE(157100), nullptr, uint32_t(0)); });
(void)({ const Value t243947 = TX(14162); set(x_97293, NM(158), t243947, SITE(157101)); t243947; });
(void)({ const double t243948 = 0.8; set(x_97293, NM(162), Value(t243948), SITE(157102)); t243948; });
(void)({ const Value t243949 = x_97293; ({ const Value t243950[] = {add(X02_97295, Value(1.5)), add(Y02_97296, Value(1.5)), Value((num(w_97297) - 3.0)), Value((num(h4_97298) - 3.0))}; invoke(t243949, NM(361), SITE(157103), t243950, uint32_t(4)); }); });
if (!truthy(get(self, NM(2098), SITE(157104)))) {
return undefined;
}
Value a2_97299 = ({ const Value t243951 = G.U_21; ({ const Value t243952[] = {TX(2669), element(get(self, NM(13), SITE(157105)), 0.0)}; invoke(t243951, NM(302), SITE(157106), t243952, uint32_t(2)); }); }); Value b_97300 = ({ const Value t243953 = G.U_21; ({ const Value t243954[] = {TX(2672), element(get(self, NM(13), SITE(157107)), 1.0)}; invoke(t243953, NM(302), SITE(157108), t243954, uint32_t(2)); }); }); double one8_97301 = Jmax(num(a2_97299), num(b_97300)); Value tops2_97302 = (((one8_97301 / Jmin(num(a2_97299), num(b_97300))) < 2.2) ? listed({Value(one8_97301), Value(one8_97301)}) : listed({a2_97299, b_97300})); double max12_97303 = ({ Value t243958 = ({ const Value t243955 = get(get(self, NM(2098), SITE(157109)), NM(0), SITE(157110)); ({ const Value t243956[] = {Value((-1.0))}; invoke(t243955, NM(53), SITE(157111), t243956, uint32_t(1)); }); }); Jmax(num(t243958), num(({ const Value t243957 = get(get(self, NM(930), SITE(157112)), NM(1845), SITE(157113)); truthy(t243957) ? t243957 : Value(0.0); }))); }); double axis_97304 = (less(h4_97298, Value(56.0), 1) ? 13.0 : 3.0); Value x02_97305 = add(X02_97295, Value(6.0)); double y12_97306 = (num(add(Y02_97296, h4_97298)) - axis_97304); double H6_97307 = ((num(h4_97298) - (less(h4_97298, Value(56.0), 1) ? 29.0 : 23.0)) - axis_97304); Value P14_97308 = Value(function(w17161, "P14", 3, {x02_97305, w_97297, Value(max12_97303), Value(y12_97306), Value(H6_97307), tops2_97302}, 2));
double step4_97310 = ((max12_97303 > 9000.0) ? 3000.0 : ((max12_97303 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t243959 = TX(11); set(x_97293, NM(28), t243959, SITE(157114)); t243959; });
(void)({ const Value t243961 = ({ const Value t243960[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t243960, uint32_t(2)); }); set(x_97293, NM(24), t243961, SITE(157115)); t243961; });
{ double r_97323 = step4_97310;
for (; (r_97323 < (max12_97303 * 0.97)); (void)(r_97323 = (r_97323 + step4_97310))) {
{
Value q2_97324 = element(({ const Value t243963[] = {Value(r_97323), Value(0.0), Value(0.0)}; call(P14_97308, undefined, t243963, uint32_t(3)); }), 0.0);
(void)({ const Value t243964 = TX(14163); set(x_97293, NM(25), t243964, SITE(157116)); t243964; });
(void)({ const Value t243965 = x_97293; ({ const Value t243966[] = {q2_97324, Value((y12_97306 - H6_97307)), Value(1.0), Value(H6_97307)}; invoke(t243965, NM(44), SITE(157117), t243966, uint32_t(4)); }); });
if ((axis_97304 > 5.0)) {
{
(void)({ const Value t243967 = get(G.C_30, NM(250), SITE(157118)); set(x_97293, NM(25), t243967, SITE(157119)); t243967; });
(void)({ const Value t243968 = x_97293; ({ const Value t243969[] = {add(Value((r_97323 / 1000.0)), TX(2383)), q2_97324, Value((y12_97306 + 9.0))}; invoke(t243968, NM(29), SITE(157120), t243969, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t243970 = TX(14164); set(x_97293, NM(25), t243970, SITE(157121)); t243970; });
(void)({ const Value t243971 = x_97293; ({ const Value t243972[] = {x02_97305, Value(y12_97306), Value((num(w_97297) - 12.0)), Value(1.0)}; invoke(t243971, NM(44), SITE(157122), t243972, uint32_t(4)); }); });
Value now4_97313 = f17164(get(self, NM(2194), SITE(157123))); Value was_97314 = (truthy(lengthOf(get(self, NM(1271), SITE(157125)), SITE(157126))) ? f17164(get(self, NM(1271), SITE(157124))) : Value(array()));
for (Walk t243973(listed({Value(1.0), Value(0.0)})); t243973.next();) { Value n3_97337 = t243973.now();
{
(void)f17163(({ const Value t243976 = ({ const Value t243974 = get(get(self, NM(2098), SITE(157127)), NM(0), SITE(157128)); ({ const Value t243975[] = {Value(function(w17167, "", 2, {self}, 2))}; invoke(t243974, NM(16), SITE(157129), t243975, uint32_t(1)); }); }); ({ const Value t243977[] = {Value(function(w17168, "", 1, {}, 2))}; invoke(t243976, NM(52), SITE(157130), t243977, uint32_t(1)); }); }), n3_97337, TX(14165), 1.0, x_97293, P14_97308);
if (truthy(lengthOf(was_97314, SITE(157131)))) {
(void)f17163(was_97314, n3_97337, (truthy(n3_97337) ? TX(14166) : TX(14167)), 1.0, x_97293, P14_97308);
}
(void)f17163(now4_97313, n3_97337, (truthy(n3_97337) ? get(G.C_30, NM(899), SITE(157132)) : get(G.C_30, NM(1509), SITE(157133))), 1.8, x_97293, P14_97308);
}
}
Value live3_97315 = ({ const Value t243978 = get(self, NM(524), SITE(157134)); truthy(t243978) ? t243978 : Value(less(lengthOf(now4_97313, SITE(157135)), Value(4.0), 0)); }); Value best2_97316 = ({ const Value t243982 = ({ const bool t243979 = !truthy(live3_97315); !t243979 ? Value(t243979) : get(self, NM(2007), SITE(157136)); }); truthy(t243982) ? t243982 : ({ const Value t243980 = listed({Value(0.0), Value(1.0)}); ({ const Value t243981[] = {Value(function(w17169, "", 1, {now4_97313}, 2))}; invoke(t243980, NM(16), SITE(157137), t243981, uint32_t(1)); }); }); }); Value say5_97317 = Value(function(w17171, "say5", 2, {live3_97315, t_97294, tops2_97302, best2_97316, x_97293, Y02_97296, self}, 2));
(void)({ const Value t243983[] = {Value(1.0), add(({ const Value t243984[] = {Value(0.0), add(X02_97295, Value(7.0))}; call(say5_97317, undefined, t243984, uint32_t(2)); }), Value(7.0))}; call(say5_97317, undefined, t243983, uint32_t(2)); });
(void)({ const Value t243985 = TX(9); set(x_97293, NM(28), t243985, SITE(157138)); t243985; });
(void)({ const Value t243986 = get(G.C_30, NM(250), SITE(157139)); set(x_97293, NM(25), t243986, SITE(157140)); t243986; });
(void)({ const Value t243988 = ({ const Value t243987[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t243987, uint32_t(2)); }); set(x_97293, NM(24), t243988, SITE(157141)); t243988; });
(void)({ const Value t243989 = x_97293; ({ const Value t243990[] = {(!truthy(live3_97315) ? TX(14168) : (equal(get(get(self, NM(1989), SITE(157144)), NM(56), SITE(157145)), TX(8796)) ? TX(2) : (less(get(t_97294, NM(35), SITE(157143)), Value(0.0), 1) ? glue({TX(14169), get(t_97294, NM(35), SITE(157142))}) : TX(13991)))), Value((num(add(X02_97295, w_97297)) - 7.0)), add(Y02_97296, Value(15.0))}; invoke(t243989, NM(29), SITE(157146), t243990, uint32_t(3)); }); });
if (!truthy(live3_97315)) {
for (Walk t243991(listed({Value(1.0), Value(0.0)})); t243991.next();) { Value n3_97351 = t243991.now();
{
Value p_97352 = ({ Arr* t243992 = array(2); spread(t243992, element(best2_97316, n3_97351)); t243992->push(n3_97351); const Value t243992r = call(P14_97308, undefined, t243992->a, uint32_t(t243992->n)); keep(t243992); t243992r; });
(void)({ const Value t243993 = get(G.C_30, NM(37), SITE(157147)); set(x_97293, NM(25), t243993, SITE(157148)); t243993; });
(void)({ const Value t243994 = x_97293; invoke(t243994, NM(159), SITE(157149), nullptr, uint32_t(0)); });
(void)({ const Value t243995 = x_97293; ({ Arr* t243996 = array(4); spread(t243996, p_97352); t243996->push(Value(2.1)); t243996->push(Value(0.0)); t243996->push(Value(G.TAU65_4467)); const Value t243996r = invoke(t243995, NM(175), SITE(157150), t243996->a, uint32_t(t243996->n)); keep(t243996); t243996r; }); });
(void)({ const Value t243997 = x_97293; invoke(t243997, NM(161), SITE(157151), nullptr, uint32_t(0)); });
if ((H6_97307 > 26.0)) {
{
(void)({ const Value t243999 = ({ const Value t243998[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t243998, uint32_t(2)); }); set(x_97293, NM(24), t243999, SITE(157152)); t243999; });
(void)({ const Value t244000 = TX(11); set(x_97293, NM(28), t244000, SITE(157153)); t244000; });
(void)({ const Value t244001 = x_97293; ({ const Value t244002[] = {Value(toStr(element(element(best2_97316, n3_97351), 0.0))), Value(({ Value t244003 = element(p_97352, 0.0); Jmin(num(t244003), (num(add(X02_97295, w_97297)) - 16.0)); })), ({ Value t244008 = element(p_97352, 1.0); add(t244008, Value(((({ Value t244005 = element(p_97352, 1.0); less(t244005, element(({ Arr* t244004 = array(2); spread(t244004, element(best2_97316, (1.0 - num(n3_97351)))); t244004->push(Value((1.0 - num(n3_97351)))); const Value t244004r = call(P14_97308, undefined, t244004->a, uint32_t(t244004->n)); keep(t244004); t244004r; }), 1.0), 1); }) || (!truthy(n3_97351) && ({ Value t244007 = element(p_97352, 1.0); equal(t244007, element(({ Arr* t244006 = array(2); spread(t244006, element(best2_97316, 1.0)); t244006->push(Value(1.0)); const Value t244006r = call(P14_97308, undefined, t244006->a, uint32_t(t244006->n)); keep(t244006); t244006r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t244001, NM(29), SITE(157154), t244002, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_97294, NM(0), SITE(157155)), Value(200.0), 1) && less(get(t_97294, NM(1842), SITE(157156)), Value(0.0), 1))) {
{
(void)({ const Value t244009 = get(G.C_30, NM(37), SITE(157157)); set(x_97293, NM(25), t244009, SITE(157158)); t244009; });
for (Walk t244010(listed({Value(1.0), Value(0.0)})); t244010.next();) { Value n3_97353 = t244010.now();
{
(void)({ const Value t244011 = x_97293; invoke(t244011, NM(159), SITE(157159), nullptr, uint32_t(0)); });
(void)({ const Value t244012 = x_97293; ({ Arr* t244013 = array(4); spread(t244013, ({ const Value t244014[] = {get(t_97294, NM(0), SITE(157160)), (truthy(n3_97353) ? get(t_97294, NM(1), SITE(157161)) : get(t_97294, NM(1842), SITE(157162))), n3_97353}; call(P14_97308, undefined, t244014, uint32_t(3)); })); t244013->push(Value(2.0)); t244013->push(Value(0.0)); t244013->push(Value(G.TAU65_4467)); const Value t244013r = invoke(t244012, NM(175), SITE(157163), t244013->a, uint32_t(t244013->n)); keep(t244013); t244013r; }); });
(void)({ const Value t244015 = x_97293; invoke(t244015, NM(161), SITE(157164), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t244016 = TX(12); set(x_97293, NM(28), t244016, SITE(157165)); t244016; });
return undefined;
}
// shade8 150048
Value f17445(double y02_98797, double y12_98798, double a0_98799, Value a1_98800, Value x_98703, Value w_98704) { 
Value q2_98801 = ({ const Value t248460 = x_98703; ({ const Value t248461[] = {Value(0.0), Value(y02_98797), Value(0.0), Value(y12_98798)}; invoke(t248460, NM(265), SITE(161711), t248461, uint32_t(4)); }); });
(void)({ const Value t248462 = q2_98801; ({ const Value t248463[] = {Value(0.0), glue({TX(20), Value(a0_98799), TX(21)})}; invoke(t248462, NM(43), SITE(161712), t248463, uint32_t(2)); }); });
(void)({ const Value t248464 = q2_98801; ({ const Value t248465[] = {Value(1.0), glue({TX(20), a1_98800, TX(21)})}; invoke(t248464, NM(43), SITE(161713), t248465, uint32_t(2)); }); });
(void)({ const Value t248466 = q2_98801; set(x_98703, NM(25), t248466, SITE(161714)); t248466; });
(void)({ const Value t248467 = x_98703; ({ const Value t248468[] = {Value(0.0), Value(Jmin(y02_98797, y12_98798)), w_98704, Value(std::fabs((y12_98798 - y02_98797)))}; invoke(t248467, NM(44), SITE(161715), t248468, uint32_t(4)); }); });
return undefined;
}
// function 150687
Value w17522(const Call& c) { (void)c;     Value i_99033 = c[0]; 
return Value(less(i_99033, Value(0.0), 3));
}
// function 150693
Value w17523(const Call& c) { Globals& G = *now_; (void)c;     Value b_99034 = c[0]; 
return ({ const Value t249129 = get(b_99034, NM(3817), SITE(162227)); truthy(t249129) ? t249129 : Value(({ Value t249128 = get(b_99034, NM(495), SITE(162228)); less(t249128, Value(G.ON_4559), 1); })); });
}
// send 150910
Value w17542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99099 = c[0]; Value w_99100 = c[1]; 
(void)({ const Value t249327 = s2_99099; set(self, NM(77), t249327, SITE(162401)); t249327; });
(void)({ const Value t249328 = w_99100; set(self, NM(4), t249328, SITE(162402)); t249328; });
const Value t249329 = listOf(get(self, NM(2084), SITE(162403))); Value a2_99101 = element(t249329, 0.0); Value b_99102 = element(t249329, 1.0); bool quiet4_99103 = (less(s2_99099, Value(0.03), 0) && less(w_99100, Value(0.03), 0)); Value n3_99104 = ({ const Value t249330 = global(NM(1028), SITE(162404)); invoke(t249330, NM(939), SITE(162405), nullptr, uint32_t(0)); });
if (((quiet4_99103 && !truthy(a2_99101)) && !truthy(b_99102))) {
return undefined;
}
bool moved2_99105 = ((std::fabs((num(s2_99099) - num(a2_99101))) > 0.04) || (std::fabs((num(w_99100) - num(b_99102))) > 0.04));
if ((quiet4_99103 ? false : ((num(n3_99104) - num(get(self, NM(135), SITE(162406)))) < (moved2_99105 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t249331 = n3_99104; set(self, NM(135), t249331, SITE(162407)); t249331; });
(void)({ const Value t249332 = (quiet4_99103 ? listed({Value(0.0), Value(0.0)}) : listed({s2_99099, w_99100})); set(self, NM(2084), t249332, SITE(162408)); t249332; });
if (truthy(get(self, NM(3526), SITE(162409)))) {
{
{ try {
(void)({ const Value t249334 = get(self, NM(3526), SITE(162410)); ({ const Value t249335[] = {listed({(quiet4_99103 ? Value(0.0) : s2_99099), (quiet4_99103 ? Value(0.0) : w_99100)})}; invoke(t249334, NM(2585), SITE(162411), t249335, uint32_t(1)); }); });
}
 catch (Thrown& t249333) { (void)t249333; 
} }
return undefined;
}
}
Value m3_99106 = ({ Value t249337; t249337 = ({ const Value t249339 = ({ const Value t249338 = get(self, NM(739), SITE(162412)); invoke(t249338, NM(355), SITE(162413), nullptr, uint32_t(0)); }); if (t249339.none()) goto L249336; get(t249339, NM(3856), SITE(162414)); }); L249336: t249337; });
{ try {
if (quiet4_99103) {
(void)({ Value t249342; t249342 = ({ const Value t249345 = ({ const Value t249343 = m3_99106; if (t249343.none()) goto L249341; const Value t249344 = get(t249343, NM(3080), SITE(162415)); if (t249344.none()) goto L249341; call(t249344, t249343, nullptr, uint32_t(0)); }); if (t249345.none()) goto L249341; const Value t249346 = get(t249345, NM(2596), SITE(162416)); if (t249346.none()) goto L249341; ({ const Value t249347[] = {Value(function(w17543, "", 0, {}, 2))}; call(t249346, t249345, t249347, uint32_t(1)); }); }); L249341: t249342; });
} else {
(void)({ Value t249349; t249349 = ({ const Value t249353 = ({ const Value t249350 = m3_99106; if (t249350.none()) goto L249348; const Value t249351 = get(t249350, NM(3857), SITE(162417)); if (t249351.none()) goto L249348; ({ const Value t249352[] = {TX(14351), made(SHAPE(2441), {Value(190.0), s2_99099, w_99100})}; call(t249351, t249350, t249352, uint32_t(2)); }); }); if (t249353.none()) goto L249348; const Value t249354 = get(t249353, NM(2596), SITE(162418)); if (t249354.none()) goto L249348; ({ const Value t249355[] = {Value(function(w17544, "", 0, {}, 2))}; call(t249354, t249353, t249355, uint32_t(1)); }); }); L249348: t249349; });
}
}
 catch (Thrown& t249340) { (void)t249340; 
} }
return undefined;
}
// lines 151577
Value w17567(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14384)}), listed({TX(14385), TX(14386), TX(14387)}), listed({TX(2451), TX(14388), TX(14389)}), listed({TX(2886), TX(14390), TX(14391)}), listed({TX(14385), TX(14392), TX(14393)}), listed({TX(2886), TX(14394), TX(14395)}), listed({TX(2451), TX(14396), TX(3177)}), listed({TX(2), TX(14397)}), listed({TX(14385), TX(14398), TX(14399)}), listed({TX(2), TX(14400)})});
}
// tease 151669
Value w17594(const Call& c) { (void)c;      
return TX(14497);
}
// none 151834
Value w17645(const Call& c) { (void)c;     Value x_99206 = c[0]; Value D9_99207 = c[1]; 
(void)f4929(x_99206, TX(2), D9_99207);
return (equal(get(get(x_99206, NM(181), SITE(162511)), NM(1982), SITE(162512)), TX(2958)) ? TX(14727) : TX(14728));
}
// then 152186
Value w17743(const Call& c) { (void)c;     Value x_99293 = c[0]; Value k_99294 = c[1]; 
return ({ Arr* t249479 = array(2); spread(t249479, (equal(k_99294, TX(2201)) ? listed({listed({TX(2), TX(15108), TX(15109)})}) : listed({listed({TX(2), TX(15091)}), listed({TX(2453), TX(15110), TX(15111)})}))); t249479->push(listed({TX(2), TX(15112)})); Value{t249479}; });
}
// function 152412
Value w17816(const Call& c) { (void)c;     Value x_99366 = c[0]; 
return Value((equal(get(get(get(x_99366, NM(77), SITE(162765)), NM(1984), SITE(162766)), NM(75), SITE(162767)), TX(2963)) || equal(get(get(get(x_99366, NM(77), SITE(162768)), NM(1984), SITE(162769)), NM(75), SITE(162770)), TX(2397))));
}
// function 152431
Value w17827(const Call& c) { (void)c;     Value x_99378 = c[0]; 
return Value(less(get(x_99378, NM(1998), SITE(162794)), Value(3.0), 1));
}
// lineId 152648
Value w17837(const Call& c) { (void)c;     Value scene3_99388 = c[0]; Value who4_99389 = c[1]; Value text2_99390 = c[2]; 
double h4_99391 = 7.0;
for (Walk t249566(add(who4_99389, text2_99390)); t249566.next();) { Value c2_99392 = t249566.now();
(void)(h4_99391 = double(u32(num(({ double t249569 = (h4_99391 * 31.0); add(Value(t249569), ({ const Value t249567 = c2_99392; ({ const Value t249568[] = {Value(0.0)}; invoke(t249567, NM(150), SITE(162811), t249568, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_99388, TX(2801), who4_99389, TX(2801), ({ const Value t249570 = Value(h4_99391); ({ const Value t249571[] = {Value(36.0)}; invoke(t249570, NM(986), SITE(162812), t249571, uint32_t(1)); }); })});
}
// known2 152944
Value w17892(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99494 = c[0]; Value d_99495 = c[1]; 
(void)({ const Value t249718 = ({ const Value t249717[] = {add(get(s2_99494, NM(64), SITE(162880)), d_99495), Value(0.0), Value(100.0)}; call(G.clamp29_4600, undefined, t249717, uint32_t(3)); }); set(s2_99494, NM(64), t249718, SITE(162881)); t249718; });
return undefined;
}
// function 153427
Value w17994(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99681 = c[0]; 
return ({ const Value t250074 = ({ const Value t250073 = ({ const Value t250072[] = {q2_99681}; call(G.wet5_4770, undefined, t250072, uint32_t(1)); }); truthy(t250073) ? t250073 : Value(equal(get(q2_99681, NM(110), SITE(163135)), Value(30.0))); }); truthy(t250074) ? t250074 : Value(equal(get(q2_99681, NM(110), SITE(163136)), Value(22.0))); });
}
// text 153613
Value w18068(const Call& c) { (void)c;      
return TX(15416);
}
// b 153616
Value w18083(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99763 = c[0]; 
return listed({({ const Value t250213[] = {({ Value t250215; t250215 = ({ const Value t250218 = ({ const Value t250216 = get(s2_99763, NM(1391), SITE(163263)); ({ const Value t250217[] = {Value(function(w18084, "", 1, {s2_99763}, 2))}; invoke(t250216, NM(355), SITE(163264), t250217, uint32_t(1)); }); }); if (t250218.none()) goto L250214; get(t250218, NM(110), SITE(163265)); }); L250214: t250215; }), TX(15424), TX(15425)}; call(G.by2_4632, undefined, t250213, uint32_t(3)); }), TX(15426)});
}
// buy 153807
Value w18120(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99825 = c[0]; Value id_99826 = c[1]; 
(void)({ const Value t250371[] = {s2_99825}; call(G.free2_4792, undefined, t250371, uint32_t(1)); });
Value l_99827 = ({ const Value t250372 = get(s2_99825, NM(1730), SITE(163383)); ({ const Value t250373[] = {Value(function(w18121, "", 1, {id_99826}, 2))}; invoke(t250372, NM(355), SITE(163384), t250373, uint32_t(1)); }); });
(void)({ const Value t250374[] = {l_99827, TX(15431)}; call(G.need2_4791, undefined, t250374, uint32_t(2)); });
(void)({ const Value t250375[] = {Value(less(lengthOf(get(s2_99825, NM(1391), SITE(163385)), SITE(163386)), Value(4.0), 0)), TX(15439)}; call(G.need2_4791, undefined, t250375, uint32_t(2)); });
(void)({ const Value t250376[] = {s2_99825, get(l_99827, NM(517), SITE(163387))}; call(G.cash_4794, undefined, t250376, uint32_t(2)); });
(void)f4981(s2_99825, Value((-num(get(l_99827, NM(517), SITE(163388))))), TX(3247));
Value car3_99828 = get(l_99827, NM(930), SITE(163389));
for (Walk t250377(get(l_99827, NM(1896), SITE(163390))); t250377.next();) { Value f3_99830 = t250377.now();
{
Value x_99831 = ({ const Value t250378 = get(car3_99828, NM(1912), SITE(163391)); ({ const Value t250379[] = {Value(function(w18122, "", 1, {f3_99830}, 2))}; invoke(t250378, NM(355), SITE(163392), t250379, uint32_t(1)); }); });
if (truthy(x_99831)) {
(void)({ const bool t250380 = true; set(x_99831, NM(1896), Value(t250380), SITE(163393)); t250380; });
}
}
}
(void)({ const Value t250381 = get(l_99827, NM(517), SITE(163394)); set(car3_99828, NM(1934), t250381, SITE(163395)); t250381; });
(void)({ const Value t250382 = get(s2_99825, NM(1391), SITE(163396)); ({ const Value t250383[] = {car3_99828}; invoke(t250382, NM(2), SITE(163397), t250383, uint32_t(1)); }); });
(void)({ const Value t250386 = ({ const Value t250384 = get(s2_99825, NM(1730), SITE(163398)); ({ const Value t250385[] = {Value(function(w18123, "", 1, {l_99827}, 2))}; invoke(t250384, NM(52), SITE(163399), t250385, uint32_t(1)); }); }); set(s2_99825, NM(1730), t250386, SITE(163400)); t250386; });
(void)({ Value t250389 = get(s2_99825, NM(1926), SITE(163403)); ({ const Value t250388 = add(({ const Value t250387 = get(get(s2_99825, NM(1926), SITE(163401)), NM(2120), SITE(163402)); truthy(t250387) ? t250387 : Value(0.0); }), Value(1.0)); set(t250389, NM(2120), t250388, SITE(163404)); t250388; }); });
(void)({ const Value t250390[] = {s2_99825, ({ const Value t250391[] = {s2_99825, TX(4586), listed({glue({TX(15440), ({ const Value t250392[] = {get(car3_99828, NM(110), SITE(163405))}; call(G.a_4633, undefined, t250392, uint32_t(1)); }), TX(3122), ({ const Value t250393[] = {get(l_99827, NM(517), SITE(163406))}; call(G.money_4604, undefined, t250393, uint32_t(1)); }), TX(2762), (truthy(({ const Value t250395 = get(l_99827, NM(1896), SITE(163408)); ({ const Value t250396[] = {Value(function(w18124, "", 1, {}, 2))}; invoke(t250395, NM(55), SITE(163409), t250396, uint32_t(1)); }); })) ? TX(15441) : ({ const Value t250394[] = {get(car3_99828, NM(110), SITE(163407)), TX(15442), TX(15443)}; call(G.by2_4632, undefined, t250394, uint32_t(3)); }))}), glue({({ const Value t250397[] = {get(l_99827, NM(517), SITE(163410))}; call(G.money_4604, undefined, t250397, uint32_t(1)); }), TX(15444), ({ const Value t250398[] = {get(car3_99828, NM(110), SITE(163411))}; call(G.a_4633, undefined, t250398, uint32_t(1)); }), TX(2801)}), glue({({ const Value t250399[] = {({ const Value t250400[] = {get(car3_99828, NM(110), SITE(163412))}; call(G.a_4633, undefined, t250400, uint32_t(1)); })}; call(G.cap3_4678, undefined, t250399, uint32_t(1)); }), TX(15445), ({ const Value t250401[] = {get(l_99827, NM(517), SITE(163413))}; call(G.money_4604, undefined, t250401, uint32_t(1)); }), TX(15446), (truthy(get(l_99827, NM(2081), SITE(163414))) ? TX(15447) : TX(15448))})})}; call(G.say2_4613, undefined, t250391, uint32_t(3)); })}; call(G.note_4681, undefined, t250390, uint32_t(2)); });
return undefined;
}
// nosponsor 154173
Value w18161(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99970 = c[0]; 
(void)({ const Value t250978[] = {s2_99970}; call(G.free2_4792, undefined, t250978, uint32_t(1)); });
(void)({ const Value t250979 = Value(array()); set(s2_99970, NM(1927), t250979, SITE(163793)); t250979; });
return undefined;
}
// function 154547
Value w18208(const Call& c) { (void)c;     Value x_100086 = c[0]; 
return element(x_100086, 1.0);
}
// isThere 154694
Value w18230(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100123 = c[0]; Value q2_100124 = c[1]; Value car3_100125 = c[2]; 
return Value((((!!truthy(get(q2_100124, NM(1448), SITE(164274))) && ({ Value t251551 = ({ Value t251548; t251548 = ({ const Value t251549 = get(get(s2_100123, NM(1926), SITE(164275)), NM(2075), SITE(164276)); if (t251549.none()) goto L251547; get(t251549, NM(4), SITE(164277)); }); L251547: t251548; }); equal(t251551, ({ const Value t251550[] = {s2_100123}; call(G.stamp2_4718, undefined, t251550, uint32_t(1)); })); })) && ({ Value t251552 = get(get(get(s2_100123, NM(1926), SITE(164278)), NM(2075), SITE(164279)), NM(78), SITE(164280)); equal(t251552, get(q2_100124, NM(1448), SITE(164281))); })) && ({ Value t251553 = get(get(get(s2_100123, NM(1926), SITE(164282)), NM(2075), SITE(164283)), NM(930), SITE(164284)); equal(t251553, get(car3_100125, NM(49), SITE(164285))); })));
}
// NOTYOURS 155448
Value w18247(const Call& c) { (void)c;     Value c2_100166 = c[0]; 
return (equal(get(c2_100166, NM(2087), SITE(164342)), TX(2453)) ? TX(15679) : TX(15680));
}
// southern 155459
Value w18249(const Call& c) { (void)c;     Value s2_100168 = c[0]; 
return made(SHAPE(2485), {Value(Jpow(({ Value t251627 = add(get(get(s2_100168, NM(1913), SITE(164349)), NM(2008), SITE(164350)), Value(2.0)); (num(t251627) / num(add(get(get(s2_100168, NM(1913), SITE(164351)), NM(962), SITE(164352)), Value(5.0)))); }), 1.5)), ({ Value t251629 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t251629, ({ const Value t251628 = get(get(s2_100168, NM(1926), SITE(164353)), NM(2122), SITE(164354)); truthy(t251628) ? t251628 : Value(0.0); })); })});
}
// paid 155677
Value w18277(const Call& c) { (void)c;     Value q2_100226 = c[0]; Value s2_100227 = c[1]; 
Value l_100228 = ({ const Value t251745 = ({ const Value t251743 = ({ const Value t251742 = get(q2_100226, NM(2019), SITE(164488)); truthy(t251742) ? t251742 : Value(array()); }); ({ const Value t251744[] = {global(NM(501), SITE(164489))}; invoke(t251743, NM(52), SITE(164490), t251744, uint32_t(1)); }); }); ({ const Value t251746[] = {Value(function(w18278, "", 1, {q2_100226, s2_100227}, 2))}; invoke(t251745, NM(16), SITE(164491), t251746, uint32_t(1)); }); });
return (less(lengthOf(l_100228, SITE(164494)), Value(1.0), 1) ? glue({element(l_100228, 0.0), TX(15715), ({ const Value t251749 = ({ const Value t251747 = l_100228; ({ const Value t251748[] = {Value(1.0)}; invoke(t251747, NM(211), SITE(164492), t251748, uint32_t(1)); }); }); ({ const Value t251750[] = {TX(2680)}; invoke(t251749, NM(17), SITE(164493), t251750, uint32_t(1)); }); }), TX(15716)}) : TX(2));
}
// table 155865
Value w18402(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100473 = c[0]; 
return made(SHAPE(2548), {TX(663), TX(3651), TX(16109), G.SCREENS_4864, ({ const Value t253009 = ({ const Value t253007 = global(NM(50), SITE(165795)); ({ const Value t253008[] = {G.CLASSES_4651}; invoke(t253007, NM(442), SITE(165796), t253008, uint32_t(1)); }); }); ({ const Value t253010[] = {Value(function(w18403, "", 1, {s2_100473}, 2))}; invoke(t253009, NM(16), SITE(165797), t253010, uint32_t(1)); }); }), listed({made(SHAPE(708), {TX(16110), (truthy(lengthOf(get(s2_100473, NM(2037), SITE(165801)), SITE(165802))) ? add(({ const Value t253013 = ({ const Value t253011 = get(s2_100473, NM(2037), SITE(165798)); ({ const Value t253012[] = {Value(function(w18405, "", 1, {}, 2))}; invoke(t253011, NM(16), SITE(165799), t253012, uint32_t(1)); }); }); ({ const Value t253014[] = {TX(2762)}; invoke(t253013, NM(17), SITE(165800), t253014, uint32_t(1)); }); }), TX(2801)) : TX(16111)), Value(array())}), made(SHAPE(708), {TX(16112), ({ const Value t253021 = ({ const Value t253019 = ({ const Value t253017 = ({ const Value t253015 = global(NM(50), SITE(165803)); ({ const Value t253016[] = {get(s2_100473, NM(1012), SITE(165804))}; invoke(t253015, NM(51), SITE(165805), t253016, uint32_t(1)); }); }); ({ const Value t253018[] = {Value(function(w18406, "", 1, {}, 2))}; invoke(t253017, NM(16), SITE(165806), t253018, uint32_t(1)); }); }); ({ const Value t253020[] = {TX(2762)}; invoke(t253019, NM(17), SITE(165807), t253020, uint32_t(1)); }); }); truthy(t253021) ? t253021 : TX(16111); }), Value(array())})})});
}
// pumping 156911
Value w18545(const Call& c) { (void)c;     Value t_100786 = c[0]; Value s2_100787 = c[1]; 
return (({ Value t253872 = get(s2_100787, NM(880), SITE(166853)); !equal(t253872, ({ 0.0; undefined; })); }) ? get(s2_100787, NM(880), SITE(166852)) : Value((Jmod(num(t_100786), 53.0) > 43.0)));
}
// function 157349
Value w18592(const Call& c) { (void)c;   const Value c2_100943 = c.fn->held_()[0];  Value p_100944 = c[0]; 
return ({ const Value t254331 = p_100944; ({ const Value t254332[] = {Value(0.17), Value(0.0), Value(function(w18593, "", 1, {c2_100943}, 2))}; invoke(t254331, NM(431), SITE(167278), t254332, uint32_t(3)); }); });
}
// function 157780
Value w18679(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101084 = c[0]; 
(void)({ const Value t254622 = p2_101084; ({ const Value t254623[] = {TX(16276), TX(4173)}; invoke(t254622, NM(217), SITE(167502), t254623, uint32_t(2)); }); });
(void)({ const Value t254624 = p2_101084; ({ const Value t254625[] = {TX(16277), TX(4173)}; invoke(t254624, NM(217), SITE(167503), t254625, uint32_t(2)); }); });
(void)({ const Value t254626 = p2_101084; ({ const Value t254627[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16278)}; invoke(t254626, NM(126), SITE(167504), t254627, uint32_t(5)); }); });
(void)({ const Value t254628 = p2_101084; ({ const Value t254629[] = {Value(0.12), Value(0.175), Value(0.012), G.INK10_4949}; invoke(t254628, NM(112), SITE(167505), t254629, uint32_t(4)); }); });
(void)({ const Value t254630 = p2_101084; ({ const Value t254631[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(210), Value(0.014)}; invoke(t254630, NM(175), SITE(167506), t254631, uint32_t(7)); }); });
(void)({ const Value t254632 = p2_101084; ({ const Value t254633[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1707), Value(0.008)}; invoke(t254632, NM(183), SITE(167507), t254633, uint32_t(3)); }); });
return undefined;
}
// function 158248
Value w18712(const Call& c) { (void)c;     Value c2_101191 = c[0]; 
return ({ const Value t254926 = c2_101191; ({ const Value t254927[] = {TX(3942), Value(function(w18713, "", 1, {c2_101191}, 2))}; invoke(t254926, NM(2212), SITE(167656), t254927, uint32_t(2)); }); });
}
// at 158587
Value w18777(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101377 = c.fn->held_()[0]; const Value t0_101378 = c.fn->held_()[1]; const double x_101376 = num(c.fn->held_()[2]);  Value t_101379 = c[0]; 
return made(SHAPE(2583), {({ const Value t255319 = w_101377; ({ const Value t255320[] = {t_101379}; invoke(t255319, NM(53), SITE(168004), t255320, uint32_t(1)); }); }), (truthy(({ const Value t255321[] = {t_101379, add(t0_101378, Value(1.4)), add(t0_101378, Value(4.0))}; call(G.on4_4952, undefined, t255321, uint32_t(3)); })) ? listed({Value(function(w18778, "", 1, {Value(x_101376)}, 2))}) : Value(array()))});
}
// function 159144
Value w18880(const Call& c) { (void)c;   const Value s2_101497 = c.fn->held_()[0]; const Value p_101496 = c.fn->held_()[1]; const double j_101500 = num(c.fn->held_()[2]);  const Value t255710 = listOf(c[0]); Value q2_101501 = element(t255710, 0.0); Value a2_101502 = element(t255710, 1.0); Value n3_101503 = c[1]; 
return ((equal(n3_101503, Value(2.0)) && less(get(s2_101497, NM(2239), SITE(168300)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t255711 = p_101496; ({ const Value t255712[] = {({ Value t255714 = add(a2_101502, Value((truthy(get(s2_101497, NM(111), SITE(168295))) ? Jmin(0.14, ({ double t255713 = (num(get(s2_101497, NM(111), SITE(168294))) * 0.01); (t255713 * (1.0 + Jmod(num(n3_101503), 3.0))); })) : 0.0))); add(t255714, Value((j_101500 * (truthy(double(i32(num(n3_101503)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_101503, Value(2.0)) && less(get(s2_101497, NM(2239), SITE(168298)), Value(0.0), 1)) ? ({ double t255715 = (4.9 * num(get(s2_101497, NM(2239), SITE(168296)))); (t255715 * num(get(s2_101497, NM(2239), SITE(168297)))); }) : 0.0))), Value(function(w18881, "", 1, {q2_101501}, 2))}; invoke(t255711, NM(431), SITE(168299), t255712, uint32_t(3)); }); }));
}
// function 159396
Value w18922(const Call& c) { (void)c;   const Value p_101611 = c.fn->held_()[0];  const Value t256039 = listOf(c[0]); Value c2_101619 = element(t256039, 0.0); Value a2_101620 = element(t256039, 1.0); Value b_101621 = element(t256039, 2.0); Value q2_101622 = element(t256039, 3.0); 
return ({ const Value t256040 = p_101611; ({ const Value t256041[] = {q2_101622, a2_101620, b_101621, Value(0.075), c2_101619}; invoke(t256040, NM(122), SITE(168569), t256041, uint32_t(5)); }); });
}
// helmet 159489
Value w18936(const Call& c) { (void)c;     Value p_101654 = c[0]; Value t256197 = c[1]; if (t256197.undef()) t256197 = TX(16485); Value c2_101655 = t256197; 
(void)({ const Value t256198 = p_101654; ({ const Value t256199[] = {TX(16486), ({ const Value t256200 = p_101654; ({ const Value t256201[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4044)}), listed({Value(1.0), c2_101655})}; invoke(t256200, NM(236), SITE(168643), t256201, uint32_t(6)); }); })}; invoke(t256198, NM(217), SITE(168644), t256199, uint32_t(2)); }); });
(void)({ const Value t256202 = p_101654; ({ const Value t256203[] = {TX(16487), TX(16434)}; invoke(t256202, NM(217), SITE(168645), t256203, uint32_t(2)); }); });
(void)({ const Value t256204 = p_101654; ({ const Value t256205[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3896), Value(0.014)}; invoke(t256204, NM(183), SITE(168646), t256205, uint32_t(3)); }); });
return undefined;
}
// function 159509
Value w18939(const Call& c) { (void)c;     Value p2_101665 = c[0]; 
for (Walk t256227(listed({Value((-0.2)), Value(0.22)})); t256227.next();) { Value a2_101666 = t256227.now();
(void)({ const Value t256228 = p2_101665; ({ const Value t256229[] = {a2_101666, Value(0.08), Value(0.08), TX(210)}; invoke(t256228, NM(112), SITE(168663), t256229, uint32_t(4)); }); });
}
(void)({ const Value t256230 = p2_101665; ({ const Value t256231[] = {TX(16494), TX(3909)}; invoke(t256230, NM(217), SITE(168664), t256231, uint32_t(2)); }); });
(void)({ const Value t256232 = p2_101665; ({ const Value t256233[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(3981)}; invoke(t256232, NM(126), SITE(168665), t256233, uint32_t(5)); }); });
(void)({ const Value t256234 = p2_101665; ({ const Value t256235[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(210)}; invoke(t256234, NM(126), SITE(168666), t256235, uint32_t(5)); }); });
{ double n3_101667 = 0.0;
for (; (n3_101667 < 4.0); (n3_101667 = (n3_101667 + 1.0))) {
(void)({ const Value t256237 = p2_101665; ({ const Value t256238[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_101667 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_101667 * 0.03)))})}), TX(16479), Value(0.008)}; invoke(t256237, NM(183), SITE(168667), t256238, uint32_t(3)); }); });
} }
(void)({ const Value t256239 = p2_101665; ({ const Value t256240[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1697), Value(0.022)}; invoke(t256239, NM(255), SITE(168668), t256240, uint32_t(3)); }); });
(void)({ const Value t256241 = p2_101665; ({ const Value t256242[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(210)}; invoke(t256241, NM(112), SITE(168669), t256242, uint32_t(4)); }); });
return undefined;
}
// function 159950
Value w18976(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101751 = c[0]; 
double u_101752 = Jmod((num(get(c2_101751, NM(122), SITE(168826))) * 0.13), 1.0); Value a2_101753 = ({ const Value t256444[] = {Value((num(get(get(c2_101751, NM(633), SITE(168827)), NM(12), SITE(168828))) - 0.1)), add(get(get(c2_101751, NM(633), SITE(168829)), NM(12), SITE(168830)), Value(0.9)), Value(((u_101752 < 0.7) ? (u_101752 / 0.7) : 1.0))}; call(G.mix24_5036, undefined, t256444, uint32_t(3)); });
if ((!equal(get(get(c2_101751, NM(77), SITE(168831)), NM(1346), SITE(168832)), TX(4060)) && !equal(get(get(c2_101751, NM(77), SITE(168833)), NM(1346), SITE(168834)), TX(4063)))) {
return undefined;
}
(void)({ const Value t256445 = get(c2_101751, NM(221), SITE(168835)); ({ const Value t256446[] = {({ const Value t256447 = c2_101751; ({ const Value t256448[] = {a2_101753}; invoke(t256447, NM(83), SITE(168836), t256448, uint32_t(1)); }); }), Value(({ Value t256450 = get(get(c2_101751, NM(2206), SITE(168837)), NM(8), SITE(168838)); (num(t256450) - ({ double t256449 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_101751, NM(122), SITE(168839))) * 2.0)))) * ((u_101752 < 0.7) ? 1.0 : 0.0))); (t256449 * num(get(get(c2_101751, NM(2206), SITE(168840)), NM(135), SITE(168841)))); })); })), Value(function(w18977, "", 1, {c2_101751, Value(u_101752)}, 2))}; invoke(t256445, NM(53), SITE(168842), t256446, uint32_t(3)); }); });
return undefined;
}
// function 160183
Value w19018(const Call& c) { Globals& G = *now_; (void)c;     Value __101863 = c[0]; Value n3_101864 = c[1]; 
return listed({Value((std::cos(((num(n3_101864) * num(G.TAU73_5034)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_101864) * num(G.TAU73_5034)) / 6.0)) * 0.026))});
}
// what 160728
Value w19105(const Call& c) { (void)c;     Value p2_102107 = c[0]; 
return f5560(p2_102107, Value(object()));
}
// lying4 160878
Value w19144(const Call& c) { Globals& G = *now_; (void)c;     Value d_102188 = c[0]; 
return (equal(get(d_102188, NM(135), SITE(169619)), TX(1285)) ? made(SHAPE(2612), {Value(G.CHIN_5109), Value(true)}) : (equal(get(d_102188, NM(135), SITE(169618)), TX(4394)) ? made(SHAPE(2613), {Value(G.UP_5112)}) : ({ const Value t257686[] = {d_102188}; call(G.low7_5110, undefined, t257686, uint32_t(1)); })));
}
// on8 161568
Value w19182(const Call& c) { (void)c;     Value t_102307 = c[0]; Value a2_102308 = c[1]; Value b_102309 = c[2]; 
return Value((less(t_102307, a2_102308, 3) && less(t_102307, b_102309, 0)));
}
// at 162292
Value w19217(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_102386 = num(c.fn->held_()[0]); const Value a2_102385 = c.fn->held_()[1];  Value t_102391 = c[0]; 
Value pose3_102392 = (less(t_102391, Value(4.0), 0) ? ({ const Value t257971[] = {Value((num(t_102391) / 4.0))}; call(G.clamp41_5169, undefined, t257971, uint32_t(1)); }) : Value((less(t_102391, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t257972[] = {Value(((num(t_102391) - 7.0) / 5.0))}; call(G.clamp41_5169, undefined, t257972, uint32_t(1)); })))))); Value x_102393 = ({ const Value t257973[] = {Value(hole5_102386), a2_102385, pose3_102392}; call(G.mix28_5170, undefined, t257973, uint32_t(3)); }); bool run9_102394 = ((less(t_102391, Value(4.0), 0) && (Jmod(num(t_102391), 1.4) < 1.0)) || less(t_102391, Value(7.0), 1));
return made(SHAPE(2620), {made(SHAPE(2621), {({ const Value t257974[] = {t_102391, Value(3.4), Value(10.0)}; call(G.on9_5174, undefined, t257974, uint32_t(3)); }), ({ const Value t257975[] = {t_102391, Value(6.4), Value(7.6)}; call(G.on9_5174, undefined, t257975, uint32_t(3)); })}), listed({Value(function(w19218, "", 1, {t_102391, a2_102385, x_102393, Value(run9_102394)}, 2))})});
}
// function 162346
Value w19231(const Call& c) { (void)c;   const double a2_102418 = num(c.fn->held_()[0]);  Value p_102432 = c[0]; 
return ({ const Value t258078 = p_102432; ({ const Value t258079[] = {Value((a2_102418 - 0.7)), Value(0.0), Value(function(w19232, "", 1, {}, 2))}; invoke(t258078, NM(431), SITE(169882), t258079, uint32_t(3)); }); });
}
// function 162422
Value w19259(const Call& c) { (void)c;   const Value t0_102502 = c.fn->held_()[0];  Value q2_102503 = c[0]; 
return listed({Value((num(add(t0_102502, q2_102503)) - 0.02)), TX(626), Value(0.0), Value(0.2)});
}
// function 162505
Value w19283(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102574 = c[0]; 
const Value t258433 = c2_102574; needObject(t258433); Value P14_102575 = get(t258433, NM(633), SITE(170174)); double a2_102576 = ({ Value t258434 = get(P14_102575, NM(128), SITE(170175)); (num(t258434) - (num(get(get(c2_102574, NM(425), SITE(170176)), NM(58), SITE(170177))) * 0.2)); }); Value k_102577 = ({ const Value t258435[] = {TX(944), Value((num(get(P14_102575, NM(12), SITE(170178))) - 0.5)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258435, uint32_t(3)); }); Value h4_102578 = ({ const Value t258436[] = {TX(2886), get(P14_102575, NM(447), SITE(170179))}; construct(G.Way2_4929, t258436, uint32_t(2)); }); double n13_102579 = double(i32(num(get(c2_102574, NM(115), SITE(170180)))) & i32(1.0));
(void)({ const Value t258439 = ({ const Value t258437 = k_102577; ({ const Value t258438[] = {Value(a2_102576), Value(1.2), made(SHAPE(104), {TX(1126)})}; invoke(t258437, NM(918), SITE(170181), t258438, uint32_t(3)); }); }); ({ const Value t258440[] = {Value(1.0)}; invoke(t258439, NM(644), SITE(170182), t258440, uint32_t(1)); }); });
Value t0_102580 = get(k_102577, NM(122), SITE(170183));
(void)({ const Value t258447 = ({ const Value t258445 = ({ const Value t258443 = ({ const Value t258441 = k_102577; ({ const Value t258442[] = {TX(926), Value(1.4)}; invoke(t258441, NM(922), SITE(170184), t258442, uint32_t(2)); }); }); ({ const Value t258444[] = {TX(788), Value(1.0)}; invoke(t258443, NM(922), SITE(170185), t258444, uint32_t(2)); }); }); ({ const Value t258446[] = {Value((num(get(P14_102575, NM(12), SITE(170186))) - 0.5)), Value(1.5), made(SHAPE(104), {TX(1126)})}; invoke(t258445, NM(918), SITE(170187), t258446, uint32_t(3)); }); }); ({ const Value t258448[] = {Value(1.0)}; invoke(t258447, NM(75), SITE(170188), t258448, uint32_t(1)); }); });
(void)({ const Value t258453 = ({ const Value t258451 = ({ const Value t258449 = h4_102578; ({ const Value t258450[] = {Value(1.0)}; invoke(t258449, NM(644), SITE(170189), t258450, uint32_t(1)); }); }); ({ const Value t258452[] = {TX(920), get(k_102577, NM(122), SITE(170190)), made(SHAPE(104), {TX(93)})}; invoke(t258451, NM(922), SITE(170191), t258452, uint32_t(3)); }); }); invoke(t258453, NM(75), SITE(170192), nullptr, uint32_t(0)); });
return made(SHAPE(2641), {add(get(k_102577, NM(122), SITE(170193)), Value(0.2)), listed({listed({add(t0_102580, Value(0.7)), TX(2886), (truthy(n13_102579) ? TX(16696) : TX(16697))}), listed({add(t0_102580, Value(1.9)), TX(944), TX(16698)})}), listed({listed({add(t0_102580, Value(0.34)), (truthy(n13_102579) ? TX(16540) : TX(16699)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w19284, "at", 1, {t0_102580, h4_102578, k_102577, Value(a2_102576)}, 0))});
}
// function 162643
Value w19330(const Call& c) { (void)c;     Value c2_102695 = c[0]; 
return get(c2_102695, NM(1271), SITE(170419));
}
// function 162650
Value w19337(const Call& c) { (void)c;      
return Value(1.0);
}
// get 163116
static Sleeper g19383(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_102822 = c[0]; Value how_102823 = c[1]; 
Value r_102824 = (co_await Wait{({ const Value t259152[] = {({ const Value t259153[] = {u_102822, TX(13392)}; construct(global(NM(3257), SITE(170801)), t259153, uint32_t(2)); })}; call(global(NM(1208), SITE(170800)), undefined, t259152, uint32_t(1)); })});
if (!truthy(get(r_102824, NM(1215), SITE(170802)))) {
throw Thrown{({ const Value t259154[] = {u_102822}; construct(global(NM(1491), SITE(170803)), t259154, uint32_t(1)); })};
}
co_return ({ const Value t259155 = r_102824; const Value t259156 = element(t259155, how_102823); call(t259156, t259155, nullptr, uint32_t(0)); });
}
Value w19383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163147
Value w19393(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_102815 = c.fn->held_()[0];  Value k_102840 = c[0]; 
return ({ const Value t259194[] = {({ const Value t259195 = get(s2_102815, NM(3577), SITE(170828)); truthy(t259195) ? t259195 : Value(object()); }), k_102840}; call(G.takes_5209, undefined, t259194, uint32_t(2)); });
}
// function 163586
Value w19442(const Call& c) { (void)c;   const Value q2_103000 = c.fn->held_()[0]; const Value now4_102997 = c.fn->held_()[1];   
return Value(({ Value t259903 = element(q2_103000, 0.0); (num(t259903) - num(call(now4_102997, undefined, nullptr, uint32_t(0)))); }));
}
// back 163619
Value w19451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259934 = null; set(self, NM(504), t259934, SITE(171579)); t259934; });
return undefined;
}
// dataOf 164500
Value w19623(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103487 = c[0]; Value l_103488 = c[1]; Value coat3_103489 = c[2]; 
return made(SHAPE(2689), {get(l_103488, NM(49), SITE(172899)), get(get(l_103488, NM(930), SITE(172900)), NM(110), SITE(172901)), ({ const Value t261297[] = {get(l_103488, NM(930), SITE(172902))}; call(coat3_103489, undefined, t261297, uint32_t(1)); }), ({ const Value t261298[] = {get(l_103488, NM(100), SITE(172903))}; call(G.sellerOf_4772, undefined, t261298, uint32_t(1)); }), ({ const Value t261299[] = {get(l_103488, NM(930), SITE(172904))}; call(G.marks4_5234, undefined, t261299, uint32_t(1)); }), get(s2_103487, NM(1901), SITE(172905)), ({ double t261300 = ((num(get(s2_103487, NM(395), SITE(172906))) - 1.0) * 20.0); add(Value(t261300), get(s2_103487, NM(1901), SITE(172907))); })});
}
// clamp45 164759
Value w19654(const Call& c) { (void)c;     Value x_103572 = c[0]; Value a2_103573 = c[1]; Value b_103574 = c[2]; 
return (less(x_103572, a2_103573, 0) ? a2_103573 : (less(x_103572, b_103574, 1) ? b_103574 : x_103572));
}
// at14 166586
Value f19900(double v_104630, Value x02_104606, Value x12_104608, Value y02_104607, Value y12_104609) { Globals& G = *now_; 
return listed({({ const Value t264254[] = {x02_104606, x12_104608, Value(v_104630)}; call(G.mix35_5342, undefined, t264254, uint32_t(3)); }), ({ const Value t264255[] = {y02_104607, y12_104609, Value(v_104630)}; call(G.mix35_5342, undefined, t264255, uint32_t(3)); })});
}
// function 166986
Value w19950(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_104775 = c.fn->held_()[0]; const Value h4_104776 = c.fn->held_()[1]; const Value i_104770 = c.fn->held_()[2]; const Value what_104768 = c.fn->held_()[3]; const Value size2_104766 = c.fn->held_()[4]; const Value v_104769 = c.fn->held_()[5];  Value p2_104779 = c[0]; 
(void)({ const Value t264697 = p2_104779; ({ const Value t264698[] = {({ Arr* t264699 = array(5); t264699->push(listed({Value(((-num(w_104775)) / 2.0)), Value(0.006)})); t264699->push(listed({Value((num(w_104775) / 2.0)), Value(0.006)})); t264699->push(listed({Value((num(w_104775) / 2.0)), Value(((-num(h4_104776)) + 0.004))})); spread(t264699, ({ const Value t264700 = global(NM(154), SITE(175441)); ({ const Value t264701[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w19951, "", 2, {w_104775, h4_104776}, 2))}; invoke(t264700, NM(100), SITE(175442), t264701, uint32_t(2)); }); })); t264699->push(listed({Value(((-num(w_104775)) / 2.0)), Value(((-num(h4_104776)) + 0.004))})); Value{t264699}; }), ({ Value t264702 = listed({TX(17204), TX(17205), TX(17206)}); element(t264702, Jmod(num(i_104770), 3.0)); }), G.INK18_5366, Value(0.0014)}; invoke(t264697, NM(221), SITE(175443), t264698, uint32_t(4)); }); });
(void)({ const Value t264703 = self; ({ const Value t264704[] = {p2_104779, (equal(what_104768, TX(17202)) ? TX(17207) : ({ const Value t264705 = get(self, NM(217), SITE(175444)); ({ const Value t264706[] = {what_104768}; invoke(t264705, NM(230), SITE(175445), t264706, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_104766, Value((num(w_104775) * 0.92)), TX(17208), Value(600.0)}; invoke(t264703, NM(37), SITE(175446), t264704, uint32_t(8)); }); });
(void)({ const Value t264707 = self; ({ const Value t264708[] = {p2_104779, ({ Value t264711 = (less(v_104769, Value(0.0), 1) ? TX(4795) : (equal(what_104768, TX(17202)) ? TX(2) : TX(4796))); add(t264711, ({ const Value t264709 = get(self, NM(217), SITE(175447)); ({ const Value t264710[] = {Value(std::fabs(num(v_104769)))}; invoke(t264709, NM(885), SITE(175448), t264710, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_104766) * 1.12)), Value((num(w_104775) * 0.92)), (less(v_104769, Value(0.0), 1) ? TX(17209) : TX(17210)), Value(700.0)}; invoke(t264707, NM(37), SITE(175449), t264708, uint32_t(8)); }); });
for (Walk t264712(listed({Value((-0.004)), Value(0.004)})); t264712.next();) { Value d_104782 = t264712.now();
(void)({ const Value t264713 = p2_104779; ({ const Value t264714[] = {Value((num(d_104782) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_104782, Value(0.0), 0) ? TX(17211) : TX(17212)), G.INK18_5366, Value(0.002), Value(0.0012)}; invoke(t264713, NM(126), SITE(175450), t264714, uint32_t(8)); }); });
}
(void)({ const Value t264715 = p2_104779; ({ const Value t264716[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(7000), Value(0.0)}; invoke(t264715, NM(126), SITE(175451), t264716, uint32_t(6)); }); });
return undefined;
}
// dog 168244
Value w20133(const Call& c) { (void)c;     Value q2_105465 = c[0]; 
return made(SHAPE(2751), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1007), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(468), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1145), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4416), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w20134, "live", 2, {q2_105465}, 2))});
}
// function 168380
Value w20159(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105529 = c[0]; 
(void)({ const Value t266553 = p2_105529; ({ const Value t266554[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t266553, NM(315), SITE(176344), t266554, uint32_t(3)); }); });
(void)({ const Value t266555 = p2_105529; ({ const Value t266556[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1662)}; invoke(t266555, NM(221), SITE(176345), t266556, uint32_t(2)); }); });
(void)({ const Value t266557 = p2_105529; ({ const Value t266558[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4044), G.INK20_5413, Value(0.02)}; invoke(t266557, NM(126), SITE(176346), t266558, uint32_t(7)); }); });
(void)({ const Value t266559 = p2_105529; ({ const Value t266560[] = {Value(0.12), Value(0.1), Value(0.05), TX(3852)}; invoke(t266559, NM(112), SITE(176347), t266560, uint32_t(4)); }); });
(void)({ const Value t266561 = p2_105529; ({ const Value t266562[] = {Value(0.26), Value(0.08), Value(0.03), TX(1636)}; invoke(t266561, NM(112), SITE(176348), t266562, uint32_t(4)); }); });
(void)({ const Value t266563 = p2_105529; ({ const Value t266564[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1661), Value(0.025)}; invoke(t266563, NM(183), SITE(176349), t266564, uint32_t(3)); }); });
(void)({ const Value t266565 = p2_105529; ({ const Value t266566[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3852)}; invoke(t266565, NM(126), SITE(176350), t266566, uint32_t(5)); }); });
return undefined;
}
// function 168660
Value w20204(const Call& c) { (void)c;     Value p3_105653 = c[0]; 
(void)({ const Value t266964 = p3_105653; ({ const Value t266965[] = {TX(17486), TX(4360)}; invoke(t266964, NM(217), SITE(176484), t266965, uint32_t(2)); }); });
(void)({ const Value t266966 = p3_105653; ({ const Value t266967[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4361), Value(0.026)}; invoke(t266966, NM(183), SITE(176485), t266967, uint32_t(3)); }); });
return undefined;
}
// patch4 169062
Value w20246(const Call& c) { Globals& G = *now_; (void)c;     Value p_105770 = c[0]; Value a2_105771 = c[1]; Value b_105772 = c[2]; Value r_105773 = c[3]; Value c2_105774 = c[4]; Value old3_105775 = c[5]; 
(void)({ const Value t267230 = p_105770; ({ const Value t267231[] = {a2_105771, b_105772, r_105773, (truthy(old3_105775) ? TX(17536) : TX(7197)), (truthy(old3_105775) ? TX(17537) : G.INK3_1492), Value(0.003)}; invoke(t267230, NM(112), SITE(176699), t267231, uint32_t(6)); }); });
(void)({ const Value t267232 = p_105770; ({ const Value t267233[] = {a2_105771, b_105772, Value((num(r_105773) * 0.74)), c2_105774, Value(0.0)}; invoke(t267232, NM(112), SITE(176700), t267233, uint32_t(5)); }); });
(void)({ const Value t267234 = p_105770; ({ const Value t267235[] = {Value((num(a2_105771) - (num(r_105773) * 0.3))), Value((num(b_105772) - (num(r_105773) * 0.42))), Value((num(r_105773) * 0.2)), Value((num(r_105773) * 0.86)), (truthy(old3_105775) ? TX(17538) : TX(17539)), Value(0.0)}; invoke(t267234, NM(126), SITE(176701), t267235, uint32_t(6)); }); });
(void)({ const Value t267236 = p_105770; ({ const Value t267237[] = {Value((num(a2_105771) - (num(r_105773) * 0.06))), add(b_105772, Value((num(r_105773) * 0.16))), Value((num(r_105773) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_105775) ? TX(17538) : TX(17539)), Value((num(r_105773) * 0.17))}; invoke(t267236, NM(175), SITE(176702), t267237, uint32_t(7)); }); });
if (truthy(old3_105775)) {
{
(void)({ const Value t267238 = p_105770; ({ const Value t267239[] = {listed({listed({Value((num(a2_105771) - (num(r_105773) * 0.6))), Value((num(b_105772) - (num(r_105773) * 0.3)))}), listed({add(a2_105771, Value((num(r_105773) * 0.1))), Value((num(b_105772) - (num(r_105773) * 0.62)))})}), TX(17540), Value(0.004)}; invoke(t267238, NM(183), SITE(176703), t267239, uint32_t(3)); }); });
(void)({ const Value t267240 = p_105770; ({ const Value t267241[] = {listed({listed({add(a2_105771, Value((num(r_105773) * 0.3))), add(b_105772, Value((num(r_105773) * 0.55)))}), listed({add(a2_105771, Value((num(r_105773) * 0.6))), add(b_105772, Value((num(r_105773) * 0.2)))})}), TX(17541), Value(0.004)}; invoke(t267240, NM(183), SITE(176704), t267241, uint32_t(3)); }); });
}
}
return undefined;
}
// over 169537
Value w20316(const Call& c) { (void)c;     Value p_106052 = c[0]; 
(void)({ const Value t267863 = p_106052; ({ const Value t267864[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4480), Value(0.02)}; invoke(t267863, NM(183), SITE(177001), t267864, uint32_t(3)); }); });
(void)({ const Value t267865 = p_106052; ({ const Value t267866[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17272)}; invoke(t267865, NM(221), SITE(177002), t267866, uint32_t(2)); }); });
(void)({ const Value t267867 = p_106052; ({ const Value t267868[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t267867, NM(314), SITE(177003), t267868, uint32_t(5)); }); });
return undefined;
}
// over 169940
Value w20390(const Call& c) { Globals& G = *now_; (void)c;     Value p_106214 = c[0]; Value t_106215 = c[1]; Value q3_106216 = c[2]; 
for (Walk t268455(listed({Value(0.8), Value(3.6), Value(6.4)})); t268455.next();) { Value a2_106218 = t268455.now();
{
double f3_106219 = ((equal(a2_106218, Value(6.4)) && (({ Value t268458 = ({ const Value t268456[] = {Value((num(t_106215) * 11.0))}; call(G.sin11_5471, undefined, t268456, uint32_t(1)); }); (num(t268458) * num(({ const Value t268457[] = {Value((num(t_106215) * 1.7))}; call(G.sin11_5471, undefined, t268457, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t268459 = p_106214; ({ const Value t268460[] = {add(a2_106218, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_106219)), Value(0.4)}; invoke(t268459, NM(314), SITE(177250), t268460, uint32_t(6)); }); });
}
}
Value g_106217 = ({ Value t268462; t268462 = ({ const Value t268463 = get(q3_106216, NM(457), SITE(177251)); if (t268463.none()) goto L268461; get(t268463, NM(4017), SITE(177252)); }); L268461: t268462; });
if (!equal(g_106217, ({ 0.0; undefined; }))) {
(void)({ const Value t268464 = p_106214; ({ const Value t268465[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t268466[] = {Value((num(t_106215) * 7.0))}; call(G.sin11_5471, undefined, t268466, uint32_t(1)); }))))))}; invoke(t268464, NM(314), SITE(177253), t268465, uint32_t(5)); }); });
}
return undefined;
}
// inspect 170178
Value w20436(const Call& c) { (void)c;     Value q2_106319 = c[0]; 
return made(SHAPE(2791), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4408), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4408), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4408), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4408), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(17804), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w20437, "back", 3, {q2_106319}, 2)), Value(function(w20438, "live", 3, {}, 2))});
}
// live 170190
Value w20438(const Call& c) { Globals& G = *now_; (void)c;     Value p_106323 = c[0]; Value t_106324 = c[1]; Value q3_106325 = c[2]; 
Value a2_106326 = ({ const Value t268768 = q3_106325; ({ const Value t268769[] = {p_106323, t_106324, TX(15133), Value(2.95), made(SHAPE(2814), {TX(919), TX(58), Value(1.0), (equal(get(q3_106325, NM(919), SITE(177375)), TX(15166)) ? TX(694) : Value(0.0)), TX(17685)})}; invoke(t268768, NM(1977), SITE(177376), t268769, uint32_t(5)); }); }); double roll4_106327 = 0.0;
if (!equal(a2_106326, null)) {
{
(void)({ const Value t268770 = p_106323; ({ const Value t268771[] = {listed({listed({add(a2_106326, Value(0.3)), Value(0.95)}), listed({add(a2_106326, Value(0.62)), Value(0.16)})}), TX(1636), Value(0.025)}; invoke(t268770, NM(255), SITE(177377), t268771, uint32_t(3)); }); });
(void)({ const Value t268772 = p_106323; ({ const Value t268773[] = {add(a2_106326, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(17806), Value(0.03)}; invoke(t268772, NM(112), SITE(177378), t268773, uint32_t(6)); }); });
{ double i_106328 = 0.0;
for (; (i_106328 < 4.0); (i_106328 = (i_106328 + 1.0))) {
(void)({ const Value t268775 = p_106323; ({ const Value t268776[] = {listed({listed({({ Value t268778 = add(a2_106326, Value(0.64)); add(t268778, Value((num(({ const Value t268777[] = {Value(((i_106328 * 0.785) + roll4_106327))}; call(G.cos10_5472, undefined, t268777, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t268779[] = {Value(((i_106328 * 0.785) + roll4_106327))}; call(G.sin11_5471, undefined, t268779, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t268781 = add(a2_106326, Value(0.64)); (num(t268781) - (num(({ const Value t268780[] = {Value(((i_106328 * 0.785) + roll4_106327))}; call(G.cos10_5472, undefined, t268780, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t268782[] = {Value(((i_106328 * 0.785) + roll4_106327))}; call(G.sin11_5471, undefined, t268782, uint32_t(1)); })) * 0.15)))})}), TX(4163), Value(0.01)}; invoke(t268775, NM(183), SITE(177379), t268776, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t268783 = q3_106325; ({ const Value t268784[] = {p_106323, t_106324, TX(2451), Value(1.95), made(SHAPE(551), {TX(60)})}; invoke(t268783, NM(1977), SITE(177380), t268784, uint32_t(5)); }); });
(void)({ const Value t268785 = q3_106325; ({ const Value t268786[] = {p_106323, t_106324, TX(2885), Value(1.25), made(SHAPE(2815), {TX(674), TX(623), Value(1.0), Value((-1.0))})}; invoke(t268785, NM(1977), SITE(177381), t268786, uint32_t(5)); }); });
(void)({ const Value t268787 = q3_106325; ({ const Value t268788[] = {p_106323, t_106324, TX(14551), Value(0.6), made(SHAPE(1038), {TX(941), Value(1.0)})}; invoke(t268787, NM(1977), SITE(177382), t268788, uint32_t(5)); }); });
if (truthy(get(get(q3_106325, NM(4018), SITE(177383)), NM(2002), SITE(177384)))) {
(void)({ const Value t268789 = q3_106325; ({ const Value t268790[] = {p_106323, t_106324, TX(2453), Value(4.5), made(SHAPE(2816), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t268789, NM(1977), SITE(177385), t268790, uint32_t(6)); }); });
}
(void)({ const Value t268791 = q3_106325; ({ const Value t268792[] = {p_106323, t_106324, TX(3166), Value(5.0), ({ Obj* t268793 = object(3); t268793->put(NM(114), Value((-1.0))); t268793->put(NM(113), TX(60)); copyInto(t268793, (truthy(get(get(q3_106325, NM(4018), SITE(177386)), NM(2004), SITE(177387))) ? Value(0.0) : made(SHAPE(1812), {Value(2.0), TX(4677)}))); Value{t268793}; })}; invoke(t268791, NM(1977), SITE(177388), t268792, uint32_t(5)); }); });
return undefined;
}
// function 170587
Value w20506(const Call& c) { Globals& G = *now_; (void)c;     Value p_106536 = c[0]; Value w_106537 = c[1]; Value h4_106538 = c[2]; 
(void)({ const Value t269286 = p_106536; ({ const Value t269287[] = {Value((-0.1)), Value((-0.1)), add(w_106537, Value(0.2)), add(h4_106538, Value(0.2)), TX(17683), Value(0.0)}; invoke(t269286, NM(126), SITE(177619), t269287, uint32_t(6)); }); });
for (Walk t269288(listed({Value(0.12), Value(0.56)})); t269288.next();) { Value a2_106539 = t269288.now();
(void)({ const Value t269289 = p_106536; ({ const Value t269290[] = {a2_106539, Value((num(h4_106538) * 0.42)), Value(0.34), h4_106538, TX(17892), G.INK21_5468, Value(0.01), Value(0.003)}; invoke(t269289, NM(126), SITE(177620), t269290, uint32_t(8)); }); });
}
(void)({ const Value t269291 = p_106536; ({ const Value t269292[] = {Value((-0.1)), Value((-0.1)), add(w_106537, Value(0.2)), Value((num(h4_106538) * 0.4)), ({ const Value t269293 = p_106536; ({ const Value t269294[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106538) * 0.3)), listed({Value(0.0), TX(17782)}), listed({Value(1.0), TX(17893)})}; invoke(t269293, NM(236), SITE(177621), t269294, uint32_t(6)); }); }), G.INK21_5468}; invoke(t269291, NM(126), SITE(177622), t269292, uint32_t(6)); }); });
(void)({ const Value t269295 = p_106536; ({ const Value t269296[] = {listed({listed({Value((-0.1)), Value((num(h4_106538) * 0.1))}), listed({add(w_106537, Value(0.1)), Value((num(h4_106538) * 0.1))}), listed({add(w_106537, Value(0.1)), Value((num(h4_106538) * 0.17))}), listed({Value((-0.1)), Value((num(h4_106538) * 0.17))})}), TX(17894), Value(0.0)}; invoke(t269295, NM(221), SITE(177623), t269296, uint32_t(3)); }); });
return undefined;
}
// what 170836
Value w20557(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106711 = c[0]; Value h4_106712 = c[1]; 
(void)({ const Value t269734 = p2_106711; ({ const Value t269735[] = {TX(17963), TX(17598), G.INK21_5468, Value(0.003)}; invoke(t269734, NM(217), SITE(177825), t269735, uint32_t(4)); }); });
{ double i_106713 = 0.0;
for (; (i_106713 < 4.0); (i_106713 = (i_106713 + 1.0))) {
(void)({ const Value t269737 = p2_106711; ({ const Value t269738[] = {listed({listed({Value((0.12 + (i_106713 * 0.01))), Value(((-0.58) + (i_106713 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_106713 * 0.06)))})}), TX(17964), Value(0.004)}; invoke(t269737, NM(183), SITE(177826), t269738, uint32_t(3)); }); });
} }
(void)({ const Value t269739 = p2_106711; ({ const Value t269740[] = {listed({listed({add(element(h4_106712, 0.0), Value(0.02)), Value((num(element(h4_106712, 1.0)) - 0.06))}), listed({add(element(h4_106712, 0.0), Value(0.24)), add(element(h4_106712, 1.0), Value(0.1))})}), TX(1661), Value(0.008)}; invoke(t269739, NM(255), SITE(177827), t269740, uint32_t(3)); }); });
(void)({ const Value t269741 = p2_106711; ({ const Value t269742[] = {listed({listed({add(element(h4_106712, 0.0), Value(0.06)), add(element(h4_106712, 1.0), Value(0.08))}), listed({add(element(h4_106712, 0.0), Value(0.28)), Value((num(element(h4_106712, 1.0)) - 0.04))})}), TX(1661), Value(0.008)}; invoke(t269741, NM(255), SITE(177828), t269742, uint32_t(3)); }); });
return undefined;
}
// what 170942
Value w20581(const Call& c) { Globals& G = *now_; (void)c;   const bool chain2_106779 = truthy(c.fn->held_()[0]);  Value p2_106781 = c[0]; Value h4_106782 = c[1]; 
if (chain2_106779) {
{ double i_106783 = 0.0;
for (; (i_106783 < 9.0); (i_106783 = (i_106783 + 1.0))) {
(void)({ const Value t269900 = p2_106781; ({ const Value t269901[] = {({ Value t269903 = add(element(h4_106782, 0.0), Value(0.09)); add(t269903, Value((0.04 * num(({ const Value t269902[] = {Value((i_106783 * 2.4))}; call(G.sin11_5471, undefined, t269902, uint32_t(1)); }))))); }), Value(({ double t269904 = (num(element(h4_106782, 1.0)) - 0.02); (t269904 - (i_106783 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4163), Value(0.009)}; invoke(t269900, NM(216), SITE(177911), t269901, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t269905 = p2_106781; ({ const Value t269906[] = {listed({listed({add(element(h4_106782, 0.0), Value(0.1)), add(element(h4_106782, 1.0), Value(0.06))}), listed({add(element(h4_106782, 0.0), Value(0.12)), Value((-0.95))})}), TX(17984), Value(0.024)}; invoke(t269905, NM(255), SITE(177912), t269906, uint32_t(3)); }); });
(void)({ const Value t269907 = p2_106781; ({ const Value t269908[] = {add(element(h4_106782, 0.0), Value(0.06)), add(element(h4_106782, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK21_5468, Value(0.032)}; invoke(t269907, NM(175), SITE(177913), t269908, uint32_t(7)); }); });
(void)({ const Value t269909 = p2_106781; ({ const Value t269910[] = {add(element(h4_106782, 0.0), Value(0.06)), add(element(h4_106782, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(17984), Value(0.022)}; invoke(t269909, NM(175), SITE(177914), t269910, uint32_t(7)); }); });
}
}
return undefined;
}
// live 170954
Value w20584(const Call& c) { Globals& G = *now_; (void)c;     Value p_106789 = c[0]; Value t_106790 = c[1]; Value q3_106791 = c[2]; 
double y_106792 = (num(get(q3_106791, NM(200), SITE(177917))) / 2.0); double d_106793 = (0.003 * num(({ const Value t269919[] = {Value((num(t_106790) * 1.4))}; call(G.sin11_5471, undefined, t269919, uint32_t(1)); })));
(void)f5993(p_106789, TX(4680), Value(0.16), Value((y_106792 - 0.1)), Value(0.25), 1.05, get(G.CUFF_5520, NM(2006), SITE(177918)));
{ Box* i_106794 = box(Value(3.0));
for (bool t269920 = false;; t269920 = true) { if (t269920) { i_106794 = box(i_106794->v); (i_106794->v = Value((num(i_106794->v) - 1.0)));
 } if (!less(i_106794->v, Value(0.0), 3)) break;
(void)({ const Value t269921 = p_106789; ({ const Value t269922[] = {Value((0.4 - (num(i_106794->v) * 0.008))), Value((((y_106792 + 0.01) + (num(i_106794->v) * 0.02)) + d_106793)), Value(function(w20585, "", 1, {Value(reinterpret_cast<uint64_t>(i_106794), 0)}, 2)), Value((0.05 - (num(i_106794->v) * 0.035)))}; invoke(t269921, NM(431), SITE(177919), t269922, uint32_t(4)); }); });
} }
(void)f5993(p_106789, TX(4712), Value(0.66), Value(((y_106792 - 0.06) + d_106793)), Value(0.1), 1.0, ({ Obj* t269923 = object(2); copyInto(t269923, get(G.CUFF_5520, NM(2006), SITE(177920))); t269923->put(NM(114), Value((-1.0))); Value{t269923}; }));
return undefined;
}
// side7 172283
Value w20847(const Call& c) { Globals& G = *now_; (void)c;   const Value r_107399 = c.fn->held_()[0];  const Value t272148 = c[0]; needObject(t272148); Value i_107406 = get(t272148, NM(110), SITE(180005)); Value coat3_107407 = get(t272148, NM(1021), SITE(180006)); Value by3_107408 = get(t272148, NM(1506), SITE(180007)); Value name_107409 = c[1]; Value dial_107410 = c[2]; Value wait_107411 = c[3]; Value note2_107412 = c[4]; 
return glue({TX(18090), ({ const Value t272149[] = {made(SHAPE(2885), {i_107406, coat3_107407, by3_107408})}; call(G.pic_5537, undefined, t272149, uint32_t(1)); }), TX(13856), ({ const Value t272150[] = {name_107409}; call(G.h3_5544, undefined, t272150, uint32_t(1)); }), TX(14317), ({ const Value t272151[] = {note2_107412}; call(G.h3_5544, undefined, t272151, uint32_t(1)); }), TX(4801), (truthy(({ const Value t272154 = dial_107410; !truthy(t272154) ? t272154 : get(r_107399, NM(2053), SITE(180009)); })) ? glue({TX(18254), ({ const Value t272152 = dial_107410; ({ const Value t272153[] = {Value(2.0)}; invoke(t272152, NM(174), SITE(180008), t272153, uint32_t(1)); }); }), TX(18255)}) : TX(2)), TX(17044), ({ const Value t272155[] = {wait_107411}; call(G.h3_5544, undefined, t272155, uint32_t(1)); }), TX(18256)});
}
// burnable 173786
Value w21058(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5584, NM(1019), SITE(181391)), TX(38)) && equal(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_5724, undefined, nullptr, uint32_t(0)))));
}
// downDown 173833
Value w21071(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_5738 = ({ const Value t273625 = call(G.pro_5659, undefined, nullptr, uint32_t(0)); !truthy(t273625) ? t273625 : Value(!truthy(({ const Value t273624 = get(G.S36_5584, NM(1748), SITE(181430)); !truthy(t273624) ? t273624 : Value(equal(get(get(G.host3_5565, NM(939), SITE(181431)), NM(35), SITE(181432)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_5738)) {
return call(G.down4_5736, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t273626 = true; set(G.S36_5584, NM(1722), Value(t273626), SITE(181433)); t273626; });
(void)(G.byDown_5664 = 1.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 173917
Value w21096(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273696[] = {Value(1.0)}; call(G.next2_5746, undefined, t273696, uint32_t(1)); });
}
// race 174366
Value w21213(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S36_5584, NM(337), SITE(182122)), Value(2.0)) && !truthy(get(G.S36_5584, NM(1746), SITE(182123)))) && equal(get(G.S36_5584, NM(1757), SITE(182124)), TX(4750))) && equal(get(G.S36_5584, NM(2343), SITE(182125)), Value(1.0))) && !truthy(get(G.S36_5584, NM(1738), SITE(182126)))));
}
// function 174629
Value w21248(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t274644 = G.sheet9_5780; !truthy(t274644) ? t274644 : Value(!equal(G.sheet9_5780, TX(2974))); })) ? f6061(G.sheet9_5780, undefined) : f6061(G.last5_5781, undefined));
}
// function 174978
Value w21324(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274883 = G.tour_5829; ({ const Value t274884[] = {Value(1.0)}; invoke(t274883, NM(2384), SITE(182592), t274884, uint32_t(1)); }); });
}
// function 174979
Value w21325(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_5668, undefined, nullptr, uint32_t(0));
}
// function 175826
Value w21388(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t275098 = G.tour_5829; invoke(t275098, NM(508), SITE(182848), nullptr, uint32_t(0)); });
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)w46, "townfolk.js:50 function"},
{(const void*)w101, "leafwork.js:41 function"},
{(const void*)f146, "germanykit.js:26 l"},
{(const void*)w197, "germanyview.js:107 function"},
{(const void*)f292, "germanyland.js:141 heartIn"},
{(const void*)w338, "road.js:138 function"},
{(const void*)f400, "road.js:51 owner"},
{(const void*)f407, "road.js:166 height"}, {(const void*)w407, "road.js:166 height"},
{(const void*)f465, "roadfine.js:65 bone2"},
{(const void*)w592, "figure.js:211 map"},
{(const void*)w604, "figure.js:211 club"},
{(const void*)w828, "roadstop.js:54 function"},
{(const void*)f850, "restplace.js:34 r"}, {(const void*)w850, "restplace.js:34 r"},
{(const void*)w855, "restplace.js:38 function"},
{(const void*)w867, "restplace.js:44 function"},
{(const void*)w887, "restplace.js:79 function"},
{(const void*)g902, "stationlocal.js:53 function"}, {(const void*)w902, "stationlocal.js:53 function"},
{(const void*)g920, "stationlocal.js:61 function"}, {(const void*)w920, "stationlocal.js:61 function"},
{(const void*)g1135, "stationwild.js:29 function"}, {(const void*)w1135, "stationwild.js:29 function"},
{(const void*)w1186, "stationwild.js:54 function"},
{(const void*)g1204, "stationwild.js:56 function"}, {(const void*)w1204, "stationwild.js:56 function"},
{(const void*)w1260, "stationrest.js:51 function"},
{(const void*)w1279, "stationrest.js:58 function"},
{(const void*)g1370, "stationmoonrest.js:44 function"}, {(const void*)w1370, "stationmoonrest.js:44 function"},
{(const void*)w1448, "stationmoon.js:33 function"},
{(const void*)w1701, "cloudpaint.js:28 heaps"},
{(const void*)f1829, "groundwork.js:21 stones"},
{(const void*)f1838, "roadpaint.js:16 near13"}, {(const void*)w1838, "roadpaint.js:16 near13"},
{(const void*)w1890, "roadpaint.js:69 function"},
{(const void*)f1918, "roadpaint.js:85 go4"},
{(const void*)f1939, "light.js:107 up6"},
{(const void*)f1977, "roadview.js:214 tan"}, {(const void*)w1977, "roadview.js:214 tan"},
{(const void*)w2037, "roadview.js:410 function"},
{(const void*)w2130, "roadview.js:591 function"},
{(const void*)w2387, "alpsland.js:76 function"},
{(const void*)f2390, "alpsland.js:78 P14"},
{(const void*)f2395, "tow.js:13 on"},
{(const void*)w2545, "nevadacanyon.js:39 function"},
{(const void*)f2663, "africaview.js:149 trail"}, {(const void*)w2663, "africaview.js:149 trail"},
{(const void*)f2708, "asiaview.js:85 at14"},
{(const void*)w2869, "africaplaces.js:99 function"},
{(const void*)w2935, "floridaview.js:332 function"},
{(const void*)w2940, "floridaview.js:342 function"},
{(const void*)f2978, "floridaplaces.js:122 rooster"},
{(const void*)f3054, "mooncity.js:42 floor6"},
{(const void*)w3103, "mooncity.js:108 function"},
{(const void*)f3145, "mooncity.js:142 belt"},
{(const void*)f3246, "moonsky.js:30 picture2"},
{(const void*)f3274, "moonlockview.js:71 rockRoof"},
{(const void*)f3338, "dreamview.js:47 tar3"}, {(const void*)w3338, "dreamview.js:47 tar3"},
{(const void*)f3350, "dreamview.js:89 Hs"},
{(const void*)w3432, "japantokyo.js:58 function"},
{(const void*)w3511, "japantokyo.js:193 function"},
{(const void*)f3656, "coarse.js:20 rows2"},
{(const void*)f3663, "coarse.js:39 towers2"},
{(const void*)f3732, "borewall.js:5 build4"},
{(const void*)f3738, "borewall.js:8 block7"},
{(const void*)f3745, "borewall.js:27 mid0"},
{(const void*)w3758, "borewall.js:45 function"},
{(const void*)f3838, "sites.js:318 tar5"},
{(const void*)f3914, "stop.js:60 face4"},
{(const void*)w3966, "form3.js:138 function"},
{(const void*)f4110, "houses.js:52 T4"},
{(const void*)f4335, "skin.js:21 fill"},
{(const void*)w4344, "skin.js:26 function"},
{(const void*)w4365, "solid.js:9 draw"},
{(const void*)w4376, "solid.js:18 function"},
{(const void*)w4389, "solid.js:24 rear"},
{(const void*)f4408, "solid.js:47 soft9"},
{(const void*)f4473, "solid.js:77 of3"},
{(const void*)w4476, "solid.js:79 function"},
{(const void*)f4506, "solid.js:107 U2"},
{(const void*)f4509, "solid.js:114 at14"},
{(const void*)w4527, "solid.js:136 rim4"},
{(const void*)w4546, "solid.js:151 function"},
{(const void*)w4575, "traffic.js:57 function"},
{(const void*)w4657, "moonview.js:38 function"},
{(const void*)w4766, "ground.js:29 function"},
{(const void*)f4831, "builder.js:90 put7"},
{(const void*)w4839, "builder.js:111 function"},
{(const void*)f4852, "builder.js:129 asking2"},
{(const void*)w4953, "story.js:532 function"},
{(const void*)w4965, "story.js:588 short"},
{(const void*)f4981, "career.js:188 pay"}, {(const void*)w4981, "career.js:188 pay"},
{(const void*)w5012, "career.js:359 function"},
{(const void*)w5021, "career.js:363 phorn"},
{(const void*)w5058, "career.js:466 function"},
{(const void*)f5118, "career.js:750 callBefore"},
{(const void*)w5138, "career.js:837 function"},
{(const void*)f5148, "career.js:853 story"},
{(const void*)f5216, "career.js:1056 moveLine"}, {(const void*)w5216, "career.js:1056 moveLine"},
{(const void*)w5291, "shoprudy.js:49 function"},
{(const void*)w5528, "shophome.js:67 function"},
{(const void*)f5696, "shopshed.js:268 push"},
{(const void*)w5700, "shopshed.js:272 function"},
{(const void*)w5775, "shopacts.js:39 function"},
{(const void*)w5792, "shopacts.js:56 function"},
{(const void*)f5950, "shopbig.js:40 book"}, {(const void*)w5950, "shopbig.js:40 book"},
{(const void*)w5953, "shopbig.js:43 function"},
{(const void*)w5965, "shopbig.js:54 function"},
{(const void*)f6069, "main.js:466 fuelOn"},
{(const void*)w6134, "draw.js:6 F"},
{(const void*)w6293, "dials2.js:72 function"},
{(const void*)w6330, "dials2.js:186 max"},
{(const void*)w6425, "dials2.js:414 function"},
{(const void*)w6491, "dials.js:90 wood"},
{(const void*)w6551, "dials.js:186 live"},
{(const void*)w6606, "dials.js:323 live"},
{(const void*)w6667, "dials.js:418 back"},
{(const void*)w6742, "dials.js:565 function"},
{(const void*)w6977, "roadshape.js:77 soilOf"},
{(const void*)w7050, "trains.js:15 gateAt"},
{(const void*)w7115, "form.js:46 fillRect"},
{(const void*)w7127, "water.js:57 function"},
{(const void*)w7412, "germanysights.js:26 furnace"},
{(const void*)w7462, "germanysights.js:126 tollcastle"},
{(const void*)w7523, "germanyland.js:56 behind"},
{(const void*)w7725, "roadcars.js:70 isCar"},
{(const void*)w7729, "roadcars.js:83 tree"},
{(const void*)w7753, "roadhorn.js:49 see"},
{(const void*)w7881, "roadroom.js:10 slide"},
{(const void*)w7916, "roadhand.js:11 constructor"},
{(const void*)w7918, "roadhand.js:12 lane"},
{(const void*)w7976, "roadround.js:36 ours"},
{(const void*)w8065, "figure.js:34 bend"},
{(const void*)w8105, "figure.js:75 aim"},
{(const void*)w8114, "figure.js:84 head"},
{(const void*)w8118, "figure.js:88 spray"},
{(const void*)w8264, "roadside.js:79 track"},
{(const void*)w8275, "roadside.js:95 function"},
{(const void*)w8368, "roadstop.js:115 function"},
{(const void*)w8417, "restplace.js:30 function"},
{(const void*)w8431, "stationlocal.js:15 roofBird"},
{(const void*)w8571, "stationplays.js:121 function"},
{(const void*)w8683, "stationlife.js:163 before"},
{(const void*)w8692, "stationlife.js:175 pick"},
{(const void*)w8827, "roadsky.js:34 step"},
{(const void*)w8870, "roadherd.js:47 function"},
{(const void*)w8886, "carlines.js:69 lineTo"},
{(const void*)w8898, "bodylight.js:6 function"},
{(const void*)w8927, "paint.js:95 wear3"},
{(const void*)w9026, "shopwrecks.js:1 pen"},
{(const void*)w9064, "shopthings.js:1 hoistHook"},
{(const void*)w9069, "shopthings.js:1 lamp"},
{(const void*)w9320, "weather.js:124 air"},
{(const void*)w9398, "wild.js:120 function"},
{(const void*)w9456, "weatherview.js:83 function"},
{(const void*)w9547, "shopthings.js:104 mug"},
{(const void*)w9604, "shopwrecks.js:62 hung"},
{(const void*)w9753, "roadview.js:81 row"},
{(const void*)w9832, "alpssights.js:44 function"},
{(const void*)w9840, "alpssights.js:57 malga"},
{(const void*)w9870, "alpssights.js:105 paddle"},
{(const void*)w10056, "alpslittles.js:85 skirack"},
{(const void*)w10132, "nevadaview.js:41 pinyon"},
{(const void*)w10376, "lap.js:18 floorOf"},
{(const void*)w10551, "nevadalittles.js:34 saltphoto"},
{(const void*)f10578, "nevadalittles.js:75 h4"},
{(const void*)w10610, "nevadalittles.js:113 blackbear"},
{(const void*)w10715, "nevadacity.js:79 function"},
{(const void*)w10748, "nevada.js:27 species"},
{(const void*)f10767, "africaplants.js:9 h4"},
{(const void*)w10783, "africaplants.js:23 mopane"},
{(const void*)w10786, "africaplants.js:25 reed"},
{(const void*)w10838, "africalittles.js:15 shirtOf"},
{(const void*)w10847, "africalittles.js:27 van"},
{(const void*)w10947, "africaview.js:11 rocks2"},
{(const void*)f11013, "africaview.js:70 q2"},
{(const void*)w11022, "africaview.js:80 seals"},
{(const void*)f11035, "africaview.js:164 mat5"},
{(const void*)w11164, "asiaview.js:37 bloom"},
{(const void*)w11342, "asiaplaces.js:166 islandferry"},
{(const void*)f11383, "asiaplaces.js:203 at14"},
{(const void*)w11478, "africaplaces.js:152 kasbah"},
{(const void*)w11584, "africa.js:75 species"},
{(const void*)w11791, "floridaview.js:155 parasail"},
{(const void*)w11800, "floridaview.js:167 function"},
{(const void*)w11877, "floridaview.js:257 flats"},
{(const void*)w11912, "floridaview.js:294 bikesrow"},
{(const void*)w12058, "floridaplaces.js:238 function"},
{(const void*)w12127, "floridacity.js:25 field"},
{(const void*)w12139, "floridacity.js:57 day14"},
{(const void*)w12182, "florida.js:76 function"},
{(const void*)w12225, "moonlock.js:37 reach4"},
{(const void*)w12334, "moontown.js:51 hives"},
{(const void*)w12388, "moontown.js:113 dive"},
{(const void*)w12433, "mooncity.js:89 FOUNTAIN"},
{(const void*)w12446, "mooncity.js:127 span"},
{(const void*)w12502, "moonlockview.js:30 cabin"},
{(const void*)w12515, "moonlockview.js:118 PX"},
{(const void*)w12581, "moonstation.js:71 function"},
{(const void*)w12615, "dreamview.js:105 lander"},
{(const void*)w12723, "japankit.js:61 roof2"},
{(const void*)w12742, "japankit.js:96 function"},
{(const void*)w12874, "japanplaces.js:38 lovehotel"},
{(const void*)w12880, "japanplaces.js:42 sawmill"},
{(const void*)w13230, "rails.js:19 function"},
{(const void*)w13266, "rails.js:78 lamp8"},
{(const void*)w13283, "fans.js:25 of2"},
{(const void*)w13317, "sites.js:54 stall"},
{(const void*)w13342, "sites.js:83 hut"},
{(const void*)w13347, "sites.js:94 crop"},
{(const void*)w13360, "sites.js:115 container"},
{(const void*)w13399, "sites.js:152 hall"},
{(const void*)w13479, "backs.js:9 africa"},
{(const void*)w13615, "moon.js:112 function"},
{(const void*)w13710, "moon.js:161 tram"},
{(const void*)w13822, "form3.js:100 function"},
{(const void*)w13828, "form3.js:163 apartX"},
{(const void*)w13859, "meet.js:1 roam"},
{(const void*)w13868, "lineup.js:27 constructor"},
{(const void*)f13956, "scene.js:41 a2"},
{(const void*)w13978, "scene.js:83 both"},
{(const void*)f14004, "scene.js:105 freeOf"},
{(const void*)w14041, "scene.js:124 function"},
{(const void*)w14059, "scene.js:139 function"},
{(const void*)w14094, "scene.js:176 fence"},
{(const void*)w14117, "scene.js:190 function"},
{(const void*)w14167, "scene.js:250 function"},
{(const void*)w14168, "scene.js:250 function"},
{(const void*)w14188, "scene.js:288 sunned"},
{(const void*)w14249, "sky.js:55 step"},
{(const void*)w14353, "traffic.js:101 back"},
{(const void*)w14410, "traffic.js:226 first"},
{(const void*)w14487, "traffic.js:344 TR"},
{(const void*)w14557, "traffic.js:469 face"},
{(const void*)w14611, "traffic.js:561 front"},
{(const void*)w14849, "young.js:439 rear"},
{(const void*)w14880, "young.js:691 rear"},
{(const void*)w14883, "young.js:715 dash"},
{(const void*)w14904, "street.js:49 slats2"},
{(const void*)w14974, "icons.js:17 one7"},
{(const void*)w15096, "cars3.js:405 rear"},
{(const void*)w15346, "mirror.js:8 lean3"},
{(const void*)w15356, "mirror.js:21 function"},
{(const void*)f15440, "moonview.js:77 V3"},
{(const void*)f15480, "sunmap.js:22 at14"},
{(const void*)w15638, "view.js:140 lamps_"},
{(const void*)w16033, "scene.js:602 function"},
{(const void*)w16165, "strip.js:21 close3"},
{(const void*)w16252, "garage.js:30 swipe"},
{(const void*)w16373, "crowd.js:240 function"},
{(const void*)w16393, "crowd.js:264 function"},
{(const void*)w16416, "surroundlife.js:6 lim3"},
{(const void*)w16424, "surroundlife.js:12 function"},
{(const void*)w16433, "surroundlife.js:21 function"},
{(const void*)w16443, "surroundlife.js:31 function"},
{(const void*)w16474, "surroundlife.js:64 function"},
{(const void*)w16512, "surroundlife.js:103 function"},
{(const void*)w16538, "surroundlife.js:131 function"},
{(const void*)w16557, "surroundlife.js:152 function"},
{(const void*)w16573, "surroundlife.js:168 function"},
{(const void*)w16674, "surround.js:63 function"},
{(const void*)w16677, "surround.js:66 function"},
{(const void*)w16705, "surround.js:96 function"},
{(const void*)w16785, "surround.js:166 function"},
{(const void*)w16793, "surround.js:178 between"},
{(const void*)g16954, "station.js:182 sound"}, {(const void*)w16954, "station.js:182 sound"},
{(const void*)w17003, "radio.js:49 function"},
{(const void*)w17091, "announcer.js:103 function"},
{(const void*)w17160, "stage.js:114 screen"},
{(const void*)f17445, "tour.js:189 shade8"},
{(const void*)w17522, "pad.js:48 function"},
{(const void*)w17523, "pad.js:49 function"},
{(const void*)w17542, "rumble.js:38 send"},
{(const void*)w17567, "story.js:46 lines"},
{(const void*)w17594, "story.js:100 tease"},
{(const void*)w17645, "story.js:195 none"},
{(const void*)w17743, "story.js:360 then"},
{(const void*)w17816, "story.js:490 function"},
{(const void*)w17827, "story.js:510 function"},
{(const void*)w17837, "story.js:592 lineId"},
{(const void*)w17892, "career.js:192 known2"},
{(const void*)w17994, "career.js:407 function"},
{(const void*)w18068, "career.js:498 text"},
{(const void*)w18083, "career.js:501 b"},
{(const void*)w18120, "career.js:556 buy"},
{(const void*)w18161, "career.js:593 nosponsor"},
{(const void*)w18208, "career.js:647 function"},
{(const void*)w18230, "career.js:702 isThere"},
{(const void*)w18247, "career.js:879 NOTYOURS"},
{(const void*)w18249, "career.js:883 southern"},
{(const void*)w18277, "career.js:957 paid"},
{(const void*)w18402, "career.js:1047 table"},
{(const void*)w18545, "shoprudy.js:76 pumping"},
{(const void*)w18592, "shopmarta.js:40 function"},
{(const void*)w18679, "shopollie.js:31 function"},
{(const void*)w18712, "shopollie.js:100 function"},
{(const void*)w18777, "shopollie.js:178 at"},
{(const void*)w18880, "shopdrive.js:60 function"},
{(const void*)w18922, "shophome.js:28 function"},
{(const void*)w18936, "shophome.js:37 helmet"},
{(const void*)w18939, "shophome.js:39 function"},
{(const void*)w18976, "shophome.js:98 function"},
{(const void*)w19018, "shophome.js:136 function"},
{(const void*)w19105, "shopshed.js:94 what"},
{(const void*)w19144, "shopshed.js:150 lying4"},
{(const void*)w19182, "shopacts.js:8 on8"},
{(const void*)w19217, "shoplife.js:20 at"},
{(const void*)w19231, "shoplife.js:23 function"},
{(const void*)w19259, "shoplife.js:31 function"},
{(const void*)w19283, "shoplife.js:38 function"},
{(const void*)w19330, "shoplife.js:56 function"},
{(const void*)w19337, "shoplife.js:57 function"},
{(const void*)g19383, "shopsound.js:30 get"}, {(const void*)w19383, "shopsound.js:30 get"},
{(const void*)w19393, "shopsound.js:33 function"},
{(const void*)w19442, "shop.js:47 function"},
{(const void*)w19451, "shop.js:56 back"},
{(const void*)w19623, "shopdeal.js:109 dataOf"},
{(const void*)w19654, "shopfilm.js:19 clamp45"},
{(const void*)f19900, "firstevening.js:190 at14"},
{(const void*)w19950, "tin.js:99 function"},
{(const void*)w20133, "weekcard.js:137 dog"},
{(const void*)w20159, "weekcard.js:151 function"},
{(const void*)w20204, "weekcard.js:182 function"},
{(const void*)w20246, "storynear.js:85 patch4"},
{(const void*)w20316, "storyart.js:79 over"},
{(const void*)w20390, "storyart.js:119 over"},
{(const void*)w20436, "storyart.js:138 inspect"},
{(const void*)w20438, "storyart.js:139 live"},
{(const void*)w20506, "storyart.js:181 function"},
{(const void*)w20557, "storyart.js:198 what"},
{(const void*)w20581, "storyart.js:207 what"},
{(const void*)w20584, "storyart.js:208 live"},
{(const void*)w20847, "careerview.js:208 side7"},
{(const void*)w21058, "main.js:287 burnable"},
{(const void*)w21071, "main.js:293 downDown"},
{(const void*)w21096, "main.js:301 function"},
{(const void*)w21213, "main.js:412 race"},
{(const void*)w21248, "main.js:446 function"},
{(const void*)w21324, "main.js:501 function"},
{(const void*)w21325, "main.js:501 function"},
{(const void*)w21388, "main.js:662 function"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
