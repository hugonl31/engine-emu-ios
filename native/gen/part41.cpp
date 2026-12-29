#include "game.hpp"
// place8 17105
bool f284(Value x2_8894, Value len_8895, double gap3_8896, Value L2_8730, Value taken_8769) { 
double a2_8897 = ((num(x2_8894) - (num(len_8895) / 2.0)) - gap3_8896); Value b_8898 = add(add(x2_8894, Value((num(len_8895) / 2.0))), Value(gap3_8896));
if (truthy(({ const bool t4577 = ((a2_8897 < 150.0) || less(b_8898, Value((num(L2_8730) - 150.0)), 1)); t4577 ? Value(t4577) : ({ const Value t4575 = taken_8769; ({ const Value t4576[] = {Value(function(w285, "", 1, {Value(a2_8897), b_8898}, 2))}; invoke(t4575, NM(8), SITE(2868), t4576, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t4578 = taken_8769; ({ const Value t4579[] = {listed({Value(a2_8897), b_8898})}; invoke(t4578, NM(5), SITE(2869), t4579, uint32_t(1)); }); });
return true;
}
// near13 16898
Value f337(Value id_9073, Box* N8_8676, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658) { 
double j_9074 = std::floor((num(id_9073) / num(N8_8676->v))); double i_9075 = (num(id_9073) - (j_9074 * num(N8_8676->v))); Value l_9076 = f331(Value(j_9074), journeys9_8668, JOURNEYS_8662, seed2_8658);
return (((i_9075 < 0.0) || less(Value(i_9075), lengthOf(l_9076, SITE(3024)), 3)) ? null : element(l_9076, i_9075));
}
// bubble 22662
Value w512(const Call& c) { Globals& G = *now_; (void)c;     Value K_10163 = c[0]; const Value t7090 = listOf(c[1]); Value X_10164 = element(t7090, 0.0); Value Y_10165 = element(t7090, 1.0); Value R3_10166 = c[2]; Value col_10167 = c[3]; Value n3_10168 = c[4]; Value dark4_10169 = c[5]; 
const Value t7091 = K_10163; needObject(t7091); Value c2_10170 = get(t7091, NM(110), SITE(4830)); Value w_10171 = get(t7091, NM(30), SITE(4831)); bool big3_10172 = less(w_10171, Value(0.11), 0);
(void)({ const Value t7092 = c2_10170; invoke(t7092, NM(141), SITE(4832), nullptr, uint32_t(0)); });
(void)({ const Value t7093 = c2_10170; ({ const Value t7094[] = {Value((num(X_10164) - (num(R3_10166) * 0.62))), Value((num(Y_10165) - (num(R3_10166) * 0.86)))}; invoke(t7093, NM(148), SITE(4833), t7094, uint32_t(2)); }); });
(void)({ const Value t7095 = c2_10170; ({ const Value t7096[] = {add(X_10164, Value((num(R3_10166) * 0.56))), Value((num(Y_10165) - (num(R3_10166) * 0.9)))}; invoke(t7095, NM(147), SITE(4834), t7096, uint32_t(2)); }); });
(void)({ const Value t7097 = col_10167; set(c2_10170, NM(140), t7097, SITE(4835)); t7097; });
(void)({ const Value t7099 = ({ const Value t7098[] = {Value(0.05), Value((1.1 * num(w_10171)))}; call(G.max2_711, undefined, t7098, uint32_t(2)); }); set(c2_10170, NM(144), t7099, SITE(4836)); t7099; });
(void)({ const Value t7100 = c2_10170; invoke(t7100, NM(145), SITE(4837), nullptr, uint32_t(0)); });
(void)({ const Value t7101 = c2_10170; invoke(t7101, NM(141), SITE(4838), nullptr, uint32_t(0)); });
(void)({ const Value t7102 = c2_10170; ({ const Value t7103[] = {X_10164, Y_10165, R3_10166, Value(0.0), Value(G.TAU14_707)}; invoke(t7102, NM(158), SITE(4839), t7103, uint32_t(5)); }); });
(void)({ const Value t7106 = (truthy(dark4_10169) ? TX(316) : glue({TX(75), Value(double(i32((178.0 + (77.0 * num(n3_10168)))) | i32(0.0))), TX(25), Value(double(i32((214.0 + (14.0 * num(n3_10168)))) | i32(0.0))), TX(25), Value(double(i32((232.0 - (42.0 * num(n3_10168)))) | i32(0.0))), TX(25), ({ const Value t7104 = Value((0.15 + (0.16 * num(n3_10168)))); ({ const Value t7105[] = {Value(3.0)}; invoke(t7104, NM(157), SITE(4840), t7105, uint32_t(1)); }); }), TX(76)})); set(c2_10170, NM(49), t7106, SITE(4841)); t7106; });
(void)({ const Value t7107 = c2_10170; invoke(t7107, NM(143), SITE(4842), nullptr, uint32_t(0)); });
(void)({ const Value t7108 = TX(317); set(c2_10170, NM(140), t7108, SITE(4843)); t7108; });
(void)({ const Value t7110 = ({ const Value t7109[] = {Value(0.011), Value((0.8 * num(w_10171)))}; call(G.max2_711, undefined, t7109, uint32_t(2)); }); set(c2_10170, NM(144), t7110, SITE(4844)); t7110; });
(void)({ const Value t7111 = c2_10170; invoke(t7111, NM(145), SITE(4845), nullptr, uint32_t(0)); });
if (big3_10172) {
{
(void)({ const Value t7112 = c2_10170; invoke(t7112, NM(141), SITE(4846), nullptr, uint32_t(0)); });
(void)({ const Value t7113 = c2_10170; ({ const Value t7114[] = {X_10164, Y_10165, Value((num(R3_10166) * 0.8)), Value(1.75), Value(2.65)}; invoke(t7113, NM(158), SITE(4847), t7114, uint32_t(5)); }); });
(void)({ const Value t7115 = TX(318); set(c2_10170, NM(140), t7115, SITE(4848)); t7115; });
(void)({ const Value t7117 = ({ const Value t7116[] = {Value(0.018), Value((0.9 * num(w_10171)))}; call(G.max2_711, undefined, t7116, uint32_t(2)); }); set(c2_10170, NM(144), t7117, SITE(4849)); t7117; });
(void)({ const Value t7118 = c2_10170; invoke(t7118, NM(145), SITE(4850), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// map 22982
Value w549(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3];   
return ({ const Value t7467[] = {listed({listed({Value((num(x_10205) - 0.06)), Value((num(y_10206) - 0.06))}), listed({add(x_10205, Value(0.16)), add(y_10206, Value(0.04))}), listed({add(x_10205, Value(0.18)), add(y_10206, Value(0.3))}), listed({Value((num(x_10205) - 0.06)), add(y_10206, Value(0.2))})}), ({ const Value t7468[] = {TX(363)}; call(tint4_10197, undefined, t7468, uint32_t(1)); })}; call(area5_10200, undefined, t7467, uint32_t(2)); });
}
// limbs2 23975
Value f638(Box* c2_10279, Value nearLegs_10362, Value leg3_10338, Value lc_10369) { 
(void)({ const Value t8685 = c2_10279->v; invoke(t8685, NM(141), SITE(5622), nullptr, uint32_t(0)); });
(void)({ const Value t8686 = nearLegs_10362; ({ const Value t8687[] = {leg3_10338}; invoke(t8686, NM(12), SITE(5623), t8687, uint32_t(1)); }); });
(void)({ const Value t8688 = lc_10369; set(c2_10279->v, NM(49), t8688, SITE(5624)); t8688; });
(void)({ const Value t8689 = c2_10279->v; invoke(t8689, NM(143), SITE(5625), nullptr, uint32_t(0)); });
return undefined;
}
// function 24170
Value w645(const Call& c) { (void)c;   Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_10299 = c.fn->held_()[1]; const bool fine_10294 = truthy(c.fn->held_()[2]);   
double Y_10589 = 0.98;
(void)({ const Value t8816 = c2_10279->v; invoke(t8816, NM(141), SITE(5727), nullptr, uint32_t(0)); });
(void)({ const Value t8817 = c2_10279->v; ({ const Value t8818[] = {Value((-0.28)), Value((Y_10589 + 0.02))}; invoke(t8817, NM(148), SITE(5728), t8818, uint32_t(2)); }); });
(void)({ const Value t8819 = c2_10279->v; ({ const Value t8820[] = {Value(0.12), Value((Y_10589 + 0.03))}; invoke(t8819, NM(147), SITE(5729), t8820, uint32_t(2)); }); });
(void)({ Value t8822 = c2_10279->v; ({ const Value t8821 = get(suit2_10299, NM(129), SITE(5730)); set(t8822, NM(140), t8821, SITE(5731)); t8821; }); });
(void)({ const double t8823 = 0.1; set(c2_10279->v, NM(144), Value(t8823), SITE(5732)); t8823; });
(void)({ const Value t8824 = c2_10279->v; invoke(t8824, NM(145), SITE(5733), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8825 = get(suit2_10299, NM(554), SITE(5734)); !truthy(t8825) ? t8825 : Value(fine_10294); }))) {
{
(void)({ const Value t8826 = c2_10279->v; invoke(t8826, NM(141), SITE(5735), nullptr, uint32_t(0)); });
(void)({ const Value t8827 = c2_10279->v; ({ const Value t8828[] = {Value((-0.55)), Value(0.74)}; invoke(t8827, NM(148), SITE(5736), t8828, uint32_t(2)); }); });
(void)({ const Value t8829 = c2_10279->v; ({ const Value t8830[] = {Value(0.4), Value(0.72)}; invoke(t8829, NM(147), SITE(5737), t8830, uint32_t(2)); }); });
(void)({ Value t8832 = c2_10279->v; ({ const Value t8831 = get(suit2_10299, NM(554), SITE(5738)); set(t8832, NM(140), t8831, SITE(5739)); t8831; }); });
(void)({ const double t8833 = 0.035; set(c2_10279->v, NM(144), Value(t8833), SITE(5740)); t8833; });
(void)({ const Value t8834 = c2_10279->v; invoke(t8834, NM(145), SITE(5741), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// poly 27437
Value w771(const Call& c) { (void)c; Value self = c.self;  const Value c2_11620 = c.fn->held_()[0]; const Value css11_11622 = c.fn->held_()[1]; const Value ink_11619 = c.fn->held_()[2];  Value p_11645 = c[0]; Value fill_11646 = c[1]; Value t12347 = c[2]; if (t12347.undef()) t12347 = Value(true); Value stroke_11647 = t12347; Value t12348 = c[3]; if (t12348.undef()) t12348 = Value(1.0); Value al_11648 = t12348; 
(void)({ const Value t12349 = c2_11620; invoke(t12349, NM(141), SITE(7902), nullptr, uint32_t(0)); });
(void)({ const Value t12350 = p_11645; ({ const Value t12351[] = {Value(function(w772, "", 2, {c2_11620, self}, 2))}; invoke(t12350, NM(12), SITE(7903), t12351, uint32_t(1)); }); });
(void)({ const Value t12352 = c2_11620; invoke(t12352, NM(146), SITE(7904), nullptr, uint32_t(0)); });
if (truthy(fill_11646)) {
{
(void)({ const Value t12354 = ({ const Value t12353[] = {fill_11646, al_11648}; call(css11_11622, undefined, t12353, uint32_t(2)); }); set(c2_11620, NM(49), t12354, SITE(7905)); t12354; });
(void)({ const Value t12355 = c2_11620; invoke(t12355, NM(143), SITE(7906), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_11647)) {
{
(void)({ const Value t12356 = ink_11619; set(c2_11620, NM(140), t12356, SITE(7907)); t12356; });
(void)({ const double t12357 = 1.0; set(c2_11620, NM(144), Value(t12357), SITE(7908)); t12357; });
(void)({ const Value t12358 = c2_11620; invoke(t12358, NM(145), SITE(7909), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29188
Value w941(const Call& c) { (void)c;     Value S38_12237 = c[0]; 
return ({ Obj* t14620 = object(5); copyInto(t14620, ({ const Value t14621 = S38_12237; ({ const Value t14622[] = {({ const Value t14623 = S38_12237; ({ const Value t14624[] = {TX(16), TX(661)}; invoke(t14623, NM(899), SITE(9309), t14624, uint32_t(2)); }); })}; invoke(t14621, NM(889), SITE(9310), t14622, uint32_t(1)); }); })); t14620->put(NM(642), Value(1.0)); t14620->put(NM(125), Value(2.0)); t14620->put(NM(126), TX(998)); t14620->put(NM(123), Value(1.0)); Value{t14620}; });
}
// function 29301
static Sleeper g957(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12269 = c[0]; 
Value l_12270 = ({ const Value t14814[] = {S37_12269, Value(function(w958, "", 1, {}, 2)), ({ const Value t14815 = S37_12269; ({ const Value t14816[] = {Value(2.0), Value(3.0)}; invoke(t14815, NM(899), SITE(9454), t14816, uint32_t(2)); }); }), TX(35), Value(1.0)}; call(G.group_968, undefined, t14814, uint32_t(5)); });
(void)({ const Value t14817 = l_12270; ({ const Value t14818[] = {Value(function(w959, "", 1, {}, 2))}; invoke(t14817, NM(12), SITE(9455), t14818, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14819 = S37_12269; ({ Arr* t14820 = array(1); spread(t14820, ({ const Value t14821 = l_12270; ({ const Value t14822[] = {Value(function(w960, "", 2, {S37_12269}, 2))}; invoke(t14821, NM(41), SITE(9456), t14822, uint32_t(1)); }); })); const Value t14820r = invoke(t14819, NM(240), SITE(9457), t14820->a, uint32_t(t14820->n)); keep(t14820); t14820r; }); })});
Value b_12271 = ({ const Value t14823 = S37_12269; ({ const Value t14824[] = {({ const Value t14825 = S37_12269; ({ const Value t14826[] = {TX(876), TX(661), TX(897)}; invoke(t14825, NM(899), SITE(9458), t14826, uint32_t(3)); }); }), TX(32)}; invoke(t14823, NM(900), SITE(9459), t14824, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14827 = b_12271; ({ const Value t14828[] = {add(get(S37_12269, NM(0), SITE(9460)), Value(1.1)), get(S37_12269, NM(88), SITE(9461))}; invoke(t14827, NM(898), SITE(9462), t14828, uint32_t(2)); }); })});
(void)({ const double t14829 = (-1.0); set(b_12271, NM(96), Value(t14829), SITE(9463)); t14829; });
(void)(co_await Each{({ const Value t14830 = S37_12269; ({ const Value t14831[] = {({ const Value t14832 = b_12271; ({ const Value t14833[] = {TX(1015), Value(2.6)}; invoke(t14832, NM(902), SITE(9464), t14833, uint32_t(2)); }); }), ({ const Value t14834 = element(l_12270, 0.0); ({ const Value t14835[] = {TX(909), Value(2.6), made(SHAPE(177), {Value(1.0)})}; invoke(t14834, NM(902), SITE(9465), t14835, uint32_t(3)); }); })}; invoke(t14830, NM(240), SITE(9466), t14831, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14836 = b_12271; ({ const Value t14837[] = {TX(173), Value(2.0), made(SHAPE(98), {TX(315)})}; invoke(t14836, NM(902), SITE(9467), t14837, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14838 = S37_12269; ({ Arr* t14839 = array(2); t14839->push(({ const Value t14840 = b_12271; ({ const Value t14841[] = {TX(1015), Value(3.0)}; invoke(t14840, NM(902), SITE(9468), t14841, uint32_t(2)); }); })); spread(t14839, ({ const Value t14842 = l_12270; ({ const Value t14843[] = {Value(function(w961, "", 1, {}, 2))}; invoke(t14842, NM(41), SITE(9469), t14843, uint32_t(1)); }); })); const Value t14839r = invoke(t14838, NM(240), SITE(9470), t14839->a, uint32_t(t14839->n)); keep(t14839); t14839r; }); })});
(void)({ const Value t14844 = S37_12269; ({ const Value t14845[] = {({ const Value t14846 = b_12271; ({ const Value t14847[] = {Value(1.0)}; invoke(t14846, NM(904), SITE(9471), t14847, uint32_t(1)); }); })}; invoke(t14844, NM(291), SITE(9472), t14845, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14848 = S37_12269; ({ Arr* t14849 = array(1); spread(t14849, ({ const Value t14850 = l_12270; ({ const Value t14851[] = {Value(function(w962, "", 1, {}, 2))}; invoke(t14850, NM(41), SITE(9473), t14851, uint32_t(1)); }); })); const Value t14849r = invoke(t14848, NM(240), SITE(9474), t14849->a, uint32_t(t14849->n)); keep(t14849); t14849r; }); })});
co_return undefined;
}
Value w957(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g957(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29845
Value w1052(const Call& c) { (void)c;   const Value S37_12465 = c.fn->held_()[0]; const Value v_12468 = c.fn->held_()[1];  Value r_12469 = c[0]; Value i_12470 = c[1]; 
return ({ const Value t16040 = Value(function(w1053, "", 0, {S37_12465, i_12470, r_12469, v_12468}, 0)); call(t16040, undefined, nullptr, uint32_t(0)); });
}
// function 31308
static Sleeper g1219(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12854 = c[0]; 
Value a2_12855 = ({ const Value t19058 = S37_12854; ({ const Value t19059[] = {({ const Value t19060 = S37_12854; ({ const Value t19061[] = {TX(662), TX(902), TX(679)}; invoke(t19060, NM(899), SITE(12308), t19061, uint32_t(3)); }); }), ({ const Value t19062 = S37_12854; ({ const Value t19063[] = {TX(35), TX(32)}; invoke(t19062, NM(899), SITE(12309), t19063, uint32_t(2)); }); })}; invoke(t19058, NM(900), SITE(12310), t19059, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19064 = a2_12855; ({ const Value t19065[] = {Value((num(get(G.WC_944, NM(839), SITE(12311))) - 0.5)), get(G.Z_986, NM(317), SITE(12312)), made(SHAPE(185), {Value(true)})}; invoke(t19064, NM(898), SITE(12313), t19065, uint32_t(3)); }); })});
{ double i_12857 = 0.0;
for (; (i_12857 < 3.0); (i_12857 = (i_12857 + 1.0))) {
{
(void)({ const double t19067 = 1.0; set(a2_12855, NM(96), Value(t19067), SITE(12314)); t19067; });
(void)({ const Value t19068 = S37_12854; ({ const Value t19069[] = {TX(1200), Value((-22.0)), a2_12855}; invoke(t19068, NM(882), SITE(12315), t19069, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19070 = a2_12855; ({ const Value t19071[] = {TX(1138), Value(0.9)}; invoke(t19070, NM(902), SITE(12316), t19071, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19072 = a2_12855; ({ const Value t19073[] = {TX(698), ({ const Value t19074 = S37_12854; ({ const Value t19075[] = {Value(2.0), Value(4.0)}; invoke(t19074, NM(97), SITE(12317), t19075, uint32_t(2)); }); })}; invoke(t19072, NM(902), SITE(12318), t19073, uint32_t(2)); }); })});
}
} }
(void)({ const Value t19076 = a2_12855; ({ const Value t19077[] = {TX(1043), Value((-20.0))}; invoke(t19076, NM(947), SITE(12319), t19077, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19078 = a2_12855; ({ const Value t19079[] = {TX(913), Value(2.4)}; invoke(t19078, NM(902), SITE(12320), t19079, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19080 = a2_12855; ({ const Value t19081[] = {Value(16.5), get(G.Z_986, NM(513), SITE(12321)), made(SHAPE(185), {Value(true)})}; invoke(t19080, NM(898), SITE(12322), t19081, uint32_t(3)); }); })});
(void)({ const Value t19082 = S37_12854; ({ const Value t19083[] = {TX(1194), Value((-27.0)), a2_12855}; invoke(t19082, NM(882), SITE(12323), t19083, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19084 = a2_12855; ({ const Value t19085[] = {TX(1196), Value(8.0), made(SHAPE(177), {Value(1.0)})}; invoke(t19084, NM(902), SITE(12324), t19085, uint32_t(3)); }); })});
Value o_12856 = ({ const Value t19086 = S37_12854; ({ const Value t19087[] = {TX(661), get(G.WC_944, NM(839), SITE(12325)), get(G.Z_986, NM(317), SITE(12326))}; invoke(t19086, NM(427), SITE(12327), t19087, uint32_t(3)); }); });
(void)({ const double t19088 = 1.0; set(o_12856, NM(96), Value(t19088), SITE(12328)); t19088; });
(void)({ const Value t19089 = S37_12854; ({ const Value t19090[] = {TX(1117), Value((-24.0)), o_12856}; invoke(t19089, NM(882), SITE(12329), t19090, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19091 = o_12856; ({ const Value t19092[] = {TX(752), Value(2.0)}; invoke(t19091, NM(902), SITE(12330), t19092, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19093 = o_12856; ({ const Value t19094[] = {TX(782), Value(2.4)}; invoke(t19093, NM(902), SITE(12331), t19094, uint32_t(2)); }); })});
(void)({ const Value t19095 = S37_12854; ({ const Value t19096[] = {({ const Value t19097 = o_12856; ({ const Value t19098[] = {Value((-1.0))}; invoke(t19097, NM(904), SITE(12332), t19098, uint32_t(1)); }); })}; invoke(t19095, NM(291), SITE(12333), t19096, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19099 = a2_12855; ({ const Value t19100[] = {TX(916), Value(2.0)}; invoke(t19099, NM(902), SITE(12334), t19100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19101 = a2_12855; ({ const Value t19102[] = {Value(1.0)}; invoke(t19101, NM(904), SITE(12335), t19102, uint32_t(1)); }); })});
co_return undefined;
}
Value w1219(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1219(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31458
static Sleeper g1241(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12915 = c[0]; 
Value a2_12916 = ({ const Value t19432 = S37_12915; ({ const Value t19433[] = {TX(876), TX(35)}; invoke(t19432, NM(900), SITE(12537), t19433, uint32_t(2)); }); }); Value b_12917 = ({ const Value t19434 = S37_12915; ({ const Value t19435[] = {TX(662), TX(35)}; invoke(t19434, NM(900), SITE(12538), t19435, uint32_t(2)); }); });
(void)({ const Value t19436 = b_12917; const Value t19438 = get(t19436, NM(0), SITE(12539)); const double t19439 = (num(t19438) - 0.9); set(t19436, NM(0), Value(t19439), SITE(12540)); t19439; });
Value p_12918 = ({ const Value t19440 = S37_12915; ({ const Value t19441[] = {TX(1211), add(get(a2_12916, NM(0), SITE(12541)), Value(0.8)), Value((num(get(S37_12915, NM(88), SITE(12542))) - 0.03))}; invoke(t19440, NM(907), SITE(12543), t19441, uint32_t(3)); }); });
(void)({ const Value t19442 = S37_12915; ({ const Value t19443[] = {TX(1212), Value((-21.0)), p_12918}; invoke(t19442, NM(882), SITE(12544), t19443, uint32_t(3)); }); });
(void)({ const Value t19444 = S37_12915; ({ const Value t19445[] = {({ const Value t19446 = Value(function(w1242, "", 0, {a2_12916, p_12918}, 0)); call(t19446, undefined, nullptr, uint32_t(0)); })}; invoke(t19444, NM(291), SITE(12545), t19445, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19447 = S37_12915; ({ const Value t19448[] = {({ const Value t19449 = a2_12916; ({ const Value t19450[] = {get(S37_12915, NM(0), SITE(12546)), get(S37_12915, NM(88), SITE(12547)), made(SHAPE(175), {Value(0.9)})}; invoke(t19449, NM(898), SITE(12548), t19450, uint32_t(3)); }); }), ({ const Value t19451 = b_12917; ({ const Value t19452[] = {Value((num(get(S37_12915, NM(0), SITE(12549))) - 1.0)), get(S37_12915, NM(88), SITE(12550)), made(SHAPE(175), {Value(0.9)})}; invoke(t19451, NM(898), SITE(12551), t19452, uint32_t(3)); }); })}; invoke(t19447, NM(240), SITE(12552), t19448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19453 = S37_12915; ({ const Value t19454[] = {({ const Value t19455 = a2_12916; ({ const Value t19456[] = {TX(173), Value(5.0)}; invoke(t19455, NM(902), SITE(12553), t19456, uint32_t(2)); }); }), ({ const Value t19457 = b_12917; ({ const Value t19458[] = {TX(1213), Value(5.0)}; invoke(t19457, NM(902), SITE(12554), t19458, uint32_t(2)); }); })}; invoke(t19453, NM(240), SITE(12555), t19454, uint32_t(2)); }); })});
(void)({ const Value t19459 = S37_12915; ({ const Value t19460[] = {TX(1212), Value((-24.0)), p_12918}; invoke(t19459, NM(882), SITE(12556), t19460, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19461 = b_12917; ({ const Value t19462[] = {TX(1213), Value(9.0)}; invoke(t19461, NM(902), SITE(12557), t19462, uint32_t(2)); }); })});
if (truthy(({ const Value t19463 = S37_12915; ({ const Value t19464[] = {Value(0.5)}; invoke(t19463, NM(584), SITE(12558), t19464, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19465 = b_12917; ({ const Value t19466[] = {TX(963), Value(5.0)}; invoke(t19465, NM(902), SITE(12559), t19466, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19467 = S37_12915; ({ const Value t19468[] = {({ const Value t19469 = a2_12916; ({ const Value t19470[] = {Value(1.0), made(SHAPE(175), {Value(0.9)})}; invoke(t19469, NM(904), SITE(12560), t19470, uint32_t(2)); }); }), ({ const Value t19471 = b_12917; ({ const Value t19472[] = {Value(1.0), made(SHAPE(175), {Value(0.9)})}; invoke(t19471, NM(904), SITE(12561), t19472, uint32_t(2)); }); })}; invoke(t19467, NM(240), SITE(12562), t19468, uint32_t(2)); }); })});
co_return undefined;
}
Value w1241(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1241(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31490
Value w1247(const Call& c) { (void)c;   const Value b_12921 = c.fn->held_()[0];  Value a2_12927 = c[0]; Value i_12928 = c[1]; 
(void)({ Value t19529 = element(b_12921, i_12928); ({ const Value t19528 = ({ Value t19527 = get(a2_12927, NM(0), SITE(12598)); add(t19527, Value((num(get(a2_12927, NM(96), SITE(12599))) * 0.5))); }); set(t19529, NM(0), t19528, SITE(12600)); t19528; }); });
(void)({ Value t19531 = element(b_12921, i_12928); ({ const Value t19530 = get(a2_12927, NM(96), SITE(12601)); set(t19531, NM(96), t19530, SITE(12602)); t19530; }); });
return undefined;
}
// function 32050
static Sleeper g1303(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13113 = c[0]; 
Value l_13114 = listed({({ const Value t20719 = S37_13113; ({ const Value t20720[] = {({ const Value t20721 = S37_13113; ({ const Value t20722[] = {TX(662), TX(16), TX(876)}; invoke(t20721, NM(899), SITE(13369), t20722, uint32_t(3)); }); }), ({ const Value t20723 = S37_13113; ({ const Value t20724[] = {TX(35), TX(32)}; invoke(t20723, NM(899), SITE(13370), t20724, uint32_t(2)); }); })}; invoke(t20719, NM(900), SITE(13371), t20720, uint32_t(2)); }); }), ({ const Value t20725 = S37_13113; ({ const Value t20726[] = {({ const Value t20727 = S37_13113; ({ const Value t20728[] = {TX(876), TX(661), TX(708)}; invoke(t20727, NM(899), SITE(13372), t20728, uint32_t(3)); }); }), TX(35)}; invoke(t20725, NM(900), SITE(13373), t20726, uint32_t(2)); }); })});
(void)({ const Value t20729 = l_13114; ({ const Value t20730[] = {Value(function(w1304, "", 1, {}, 2))}; invoke(t20729, NM(12), SITE(13374), t20730, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20731 = S37_13113; ({ const Value t20732[] = {({ const Value t20733 = element(l_13114, 0.0); ({ const Value t20734[] = {Value((num(get(S37_13113, NM(0), SITE(13375))) - 0.4)), get(S37_13113, NM(88), SITE(13376)), G.slow_980}; invoke(t20733, NM(898), SITE(13377), t20734, uint32_t(3)); }); }), ({ const Value t20735 = element(l_13114, 1.0); ({ const Value t20736[] = {add(get(S37_13113, NM(0), SITE(13378)), Value(0.5)), get(S37_13113, NM(88), SITE(13379)), G.slow_980}; invoke(t20735, NM(898), SITE(13380), t20736, uint32_t(3)); }); })}; invoke(t20731, NM(240), SITE(13381), t20732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20737 = S37_13113; ({ const Value t20738[] = {({ const Value t20739 = element(l_13114, 0.0); ({ const Value t20740[] = {TX(459), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t20739, NM(902), SITE(13382), t20740, uint32_t(3)); }); }), ({ const Value t20741 = element(l_13114, 1.0); ({ const Value t20742[] = {TX(752), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t20741, NM(902), SITE(13383), t20742, uint32_t(3)); }); })}; invoke(t20737, NM(240), SITE(13384), t20738, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20743 = S37_13113; ({ const Value t20744[] = {({ const Value t20745 = element(l_13114, 0.0); ({ const Value t20746[] = {TX(672), Value(4.0)}; invoke(t20745, NM(902), SITE(13385), t20746, uint32_t(2)); }); }), ({ const Value t20747 = element(l_13114, 1.0); ({ const Value t20748[] = {TX(610), Value(4.0), made(SHAPE(98), {TX(614)})}; invoke(t20747, NM(902), SITE(13386), t20748, uint32_t(3)); }); })}; invoke(t20743, NM(240), SITE(13387), t20744, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20749[] = {S37_13113, element(l_13114, 0.0), element(l_13114, 1.0), ({ const Value t20750 = S37_13113; ({ const Value t20751[] = {Value(8.0), Value(18.0)}; invoke(t20750, NM(97), SITE(13388), t20751, uint32_t(2)); }); })}; call(G.chat_5579, undefined, t20749, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20752 = S37_13113; ({ Arr* t20753 = array(1); spread(t20753, ({ const Value t20754 = l_13114; ({ const Value t20755[] = {Value(function(w1305, "", 1, {}, 2))}; invoke(t20754, NM(41), SITE(13389), t20755, uint32_t(1)); }); })); const Value t20753r = invoke(t20752, NM(240), SITE(13390), t20753->a, uint32_t(t20753->n)); keep(t20753); t20753r; }); })});
co_return undefined;
}
Value w1303(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1303(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41542
Value w1546(const Call& c) { (void)c;     Value t_14548 = c[0]; 
return ({ const Value t25073 = t_14548; invoke(t25073, NM(1037), SITE(16430), nullptr, uint32_t(0)); });
}
// rag 42780
double f1637(double m3_15079) { 
double z_15080 = (std::sin(((m3_15079 * 127.1) + 3.7)) * 43758.5);
return (z_15080 - std::floor(z_15080));
}
// startAt 46111
Value w1706(const Call& c) { Globals& G = *now_; (void)c;     Value world_16115 = c[0]; Value kind3_16116 = c[1]; Value t28547 = c[2]; if (t28547.undef()) t28547 = Value(object()); const Value t28548 = t28547; needObject(t28548); Value t28549 = get(t28548, NM(1250), SITE(18670)); if (t28549.undef()) t28549 = get(global(NM(39), SITE(18671)), NM(1251), SITE(18672)); Value rnd5_16117 = t28549; Value t28550 = get(t28548, NM(919), SITE(18673)); if (t28550.undef()) t28550 = null; Value now3_16118 = t28550; 
const Value t28551 = listOf(f1703(world_16115, 0.0, 0.0)); Value up6_16119 = element(t28551, 0.0); Value down5_16120 = element(t28551, 1.0); Value a2_16121 = ({ const Value t28552 = up6_16119; !t28552.none() ? t28552 : Value(6.5); }); Value b_16122 = ({ const Value t28553 = down5_16120; !t28553.none() ? t28553 : Value(18.5); });
if (equal(kind3_16116, Value(7.0))) {
(void)(kind3_16116 = Value((1.0 + std::floor((num(call(rnd5_16117, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_16116, Value(1.0)) ? Value((num(a2_16121) - 0.35)) : (equal(kind3_16116, Value(2.0)) ? ({ const Value t28554[] = {a2_16121, Value(12.0), Value(0.42)}; call(G.mix_26, undefined, t28554, uint32_t(3)); }) : (equal(kind3_16116, Value(3.0)) ? Value(12.4) : (equal(kind3_16116, Value(4.0)) ? ({ const Value t28555[] = {Value(12.4), b_16122, Value(0.6)}; call(G.mix_26, undefined, t28555, uint32_t(3)); }) : (equal(kind3_16116, Value(5.0)) ? Value((num(b_16122) - 0.15)) : (equal(kind3_16116, Value(6.0)) ? Value(23.2) : ({ const Value t28558 = now3_16118; !t28558.none() ? t28558 : ({ const Value t28556 = Value(function(w1707, "", 1, {}, 2)); ({ const Value t28557[] = {construct(global(NM(491), SITE(18674)), nullptr, uint32_t(0))}; call(t28556, undefined, t28557, uint32_t(1)); }); }); })))))));
}
// far6 49898
Value f1789(Value X_16703, Value world_16681) { Globals& G = *now_; 
return ({ const Value t29856[] = {({ const Value t29857 = world_16681; ({ const Value t29858[] = {X_16703}; invoke(t29857, NM(98), SITE(19404), t29858, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t29856, uint32_t(1)); });
}
Value w1789(const Call& c) { (void)c; const Value world_16681 = c.fn->held_()[0]; return Value(f1789(c[0], world_16681)); }
// function 50172
Value w1846(const Call& c) { (void)c;     Value q2_16994 = c[0]; 
return Value((less(get(q2_16994, NM(528), SITE(19654)), Value(0.4), 1) && less(get(q2_16994, NM(485), SITE(19655)), Value(0.4), 0)));
}
// clouds2 52198
Value f1925(Value world_17716, Box* view10_17752, Box* c2_17714, Box* L2_17771, Value box10_17715, Box* right_17749, Box* w_17719, Box* yh_17747, Box* f3_17735, Box* dz_17727, Box* s2_17737, Value st4_17717, Box* time_17729, Box* here__17769, Box* sky2_17753, Box* sunX_17756, Box* sunEl_17754, Box* carX_17745, Box* here3_17742, Box* k_17734, Box* PX_17750, Box* PY_17751, Box* H0_17744) { Globals& G = *now_; 
if (!truthy(get(get(world_17716, NM(63), SITE(21268)), NM(827), SITE(21269)))) {
{
(void)f1675(made(SHAPE(373), {view10_17752->v, c2_17714->v, G.css_1467, G.mixc_1468, L2_17771->v, box10_17715, right_17749->v, w_17719->v, yh_17747->v, f3_17735->v, dz_17727->v, s2_17737->v, st4_17717, time_17729->v, here__17769->v, world_17716, sky2_17753->v, sunX_17756->v, sunEl_17754->v, carX_17745->v}));
return undefined;
}
}
Value deg_17975 = Value(function(w1926, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0)}, 2)); Value tan_17976 = Value(function(w1927, "tan", 1, {box10_17715, Value(reinterpret_cast<uint64_t>(w_17719), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0)}, 2));
if (less(get(L2_17771->v, NM(407), SITE(21270)), Value(0.02), 1)) {
(void)f1931(deg_17975, tan_17976, time_17729, st4_17717, k_17734, dz_17727, f3_17735, s2_17737, carX_17745, box10_17715, right_17749, world_17716, L2_17771, PX_17750, yh_17747, c2_17714, here3_17742);
}
if (less(get(here3_17742->v, NM(171), SITE(21271)), Value(0.004), 0)) {
return undefined;
}
double below2_17977 = (1.0 - num(({ const Value t32827[] = {sunEl_17754->v, Value(1.0), Value(7.0)}; call(G.ease_28, undefined, t32827, uint32_t(3)); })));
for (Walk t32828(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t32828.next();) { const Value t32829 = listOf(t32828.now()); Value z_17980 = element(t32829, 0.0); Value alt_17981 = element(t32829, 1.0); Value lay3_17982 = element(t32829, 2.0);
{
double gap3_17983 = (truthy(lay3_17982) ? 5200.0 : 3100.0); double drift_17984 = ({ double t32830 = (num(time_17729->v) * 6.0); (t32830 + (num(get(st4_17717, NM(104), SITE(21272))) * 9000.0)); }); double more7_17985 = (2.0 + std::ceil(((({ double t32831 = (((truthy(lay3_17982) ? 105.0 : 180.0) * num(k_17734->v)) / 6.0); (t32831 * num(add(z_17980, dz_17727->v))); }) / num(f3_17735->v)) / gap3_17983))); double a2_17986 = (std::floor((({ Value t32833 = add(s2_17737->v, Value(drift_17984)); (num(t32833) - (({ double t32832 = (num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(21273)))); (t32832 * num(add(z_17980, dz_17727->v))); }) / num(f3_17735->v))); }) / gap3_17983)) - more7_17985); double b_17987 = (std::ceil((num(({ Value t32835 = add(s2_17737->v, Value(drift_17984)); add(t32835, Value((({ double t32834 = (num(right_17749->v) - num(carX_17745->v)); (t32834 * num(add(z_17980, dz_17727->v))); }) / num(f3_17735->v)))); })) / gap3_17983)) + more7_17985);
{ Box* i_17988 = box(Value(a2_17986));
for (bool t32836 = false;; t32836 = true) { if (t32836) { i_17988 = box(i_17988->v); (i_17988->v = Value((num(i_17988->v) + 1.0)));
 } if (!less(i_17988->v, Value(b_17987), 2)) break;
{
Value r_17989 = ({ const Value t32837[] = {get(world_17716, NM(86), SITE(21274)), add(Value(900.0), lay3_17982), i_17988->v}; call(G.hash_29, undefined, t32837, uint32_t(3)); }); Value come_17990 = ({ const Value t32838[] = {Value(((((num(get(here3_17742->v, NM(171), SITE(21275))) * 1.05) + 0.045) - num(r_17989)) / 0.09))}; call(G.clamp_25, undefined, t32838, uint32_t(1)); });
if (less(come_17990, Value(0.0), 2)) {
continue;
}
Value X_17991 = f2154(Value((({ double t32840 = (num(i_17988->v) * gap3_17983); (t32840 + ((num(({ const Value t32839[] = {get(world_17716, NM(86), SITE(21276)), add(Value(902.0), lay3_17982), i_17988->v}; call(G.hash_29, undefined, t32839, uint32_t(3)); })) * gap3_17983) * 0.8)); }) - drift_17984)), z_17980, carX_17745, s2_17737, f3_17735, dz_17727); double Y2_17992 = f2155(add(H0_17744->v, Value((num(alt_17981) * (0.75 + (0.8 * num(({ const Value t32841[] = {get(world_17716, NM(86), SITE(21277)), add(Value(904.0), lay3_17982), i_17988->v}; call(G.hash_29, undefined, t32841, uint32_t(3)); }))))))), z_17980, yh_17747, H0_17744, f3_17735, dz_17727); double W8_17993 = ((({ double t32843 = (truthy(lay3_17982) ? 70.0 : 120.0); (t32843 * num(add(Value(0.5), ({ const Value t32842[] = {get(world_17716, NM(86), SITE(21278)), Value(906.0), i_17988->v}; call(G.hash_29, undefined, t32842, uint32_t(3)); })))); }) * num(k_17734->v)) / 6.0); double q2_17994 = ({ double t32846 = ((({ double t32845 = (truthy(lay3_17982) ? 2.2 : 6.0); (t32845 * num(add(Value(0.5), ({ const Value t32844[] = {get(world_17716, NM(86), SITE(21279)), Value(908.0), i_17988->v}; call(G.hash_29, undefined, t32844, uint32_t(3)); })))); }) * num(k_17734->v)) / 6.0); Jmax(t32846, (truthy(lay3_17982) ? (0.036 * W8_17993) : 0.0)); });
if ((({ Value t32847 = add(X_17991, Value(W8_17993)); less(t32847, Value((num(get(box10_17715, NM(0), SITE(21280))) - 5.0)), 0); }) || ({ double t32848 = (num(X_17991) - W8_17993); less(Value(t32848), add(right_17749->v, Value(5.0)), 1); }))) {
continue;
}
double nn_17996 = ({ double t32851 = (truthy(lay3_17982) ? 4.0 : (6.0 + double(i32((num(f1928(1.0, world_17716, i_17988)) * 4.0)) | i32(0.0)))); (t32851 + Jround(({ double t32850 = (truthy(lay3_17982) ? 6.0 : 4.0); (t32850 * num(({ const Value t32849[] = {Value(((2.0 * W8_17993) / num(w_17719->v))), Value(0.5), Value(2.0)}; call(G.ease_28, undefined, t32849, uint32_t(3)); }))); }))); }); Value P15_17997 = Value(array()); Value edge__17998 = listed({Value(0.0)});
Value sum5_17999 = Value(0.0);
{ double j_18011 = 0.0;
for (; (j_18011 < nn_17996); (j_18011 = (j_18011 + 1.0))) {
{
(void)(sum5_17999 = ({ Value t32853 = sum5_17999; add(t32853, add(Value(0.35), f1928((10.0 + j_18011), world_17716, i_17988))); }));
(void)({ const Value t32854 = edge__17998; ({ const Value t32855[] = {sum5_17999}; invoke(t32854, NM(5), SITE(21281), t32855, uint32_t(1)); }); });
}
} }
{ double j_18012 = 0.0;
for (; (j_18012 <= nn_17996); (j_18012 = (j_18012 + 1.0))) {
(void)({ const Value t32857 = P15_17997; ({ const Value t32858[] = {Value(({ double t32860 = (num(X_17991) - W8_17993); (t32860 + ({ double t32859 = ((2.0 * W8_17993) * num(element(edge__17998, j_18012))); (t32859 / num(sum5_17999)); })); }))}; invoke(t32857, NM(5), SITE(21282), t32858, uint32_t(1)); }); });
} }

const Value t32864 = listOf(({ const Value t32861 = L2_17771->v; ({ const Value t32862[] = {Value(f1927(({ const Value t32863[] = {X_17991, get(box10_17715, NM(0), SITE(21283)), right_17749->v}; call(G.clamp_25, undefined, t32863, uint32_t(3)); }), box10_17715, w_17719, f3_17735)), Value(f1926(Value(Y2_17992), yh_17747, f3_17735)), lay3_17982}; invoke(t32861, NM(171), SITE(21284), t32862, uint32_t(3)); }); })); Value body3_18001 = element(t32864, 0.0); Value rim4_18002 = element(t32864, 1.0); Value sky3_18003 = ({ const Value t32865 = L2_17771->v; ({ const Value t32866[] = {Value(f1927(({ const Value t32867[] = {X_17991, get(box10_17715, NM(0), SITE(21285)), right_17749->v}; call(G.clamp_25, undefined, t32867, uint32_t(3)); }), box10_17715, w_17719, f3_17735)), Value(f1926(Value(Y2_17992), yh_17747, f3_17735))}; invoke(t32865, NM(295), SITE(21286), t32866, uint32_t(2)); }); }); double full_18004 = ({ double t32874 = ({ double t32872 = ({ double t32869 = (({ double t32868 = (truthy(lay3_17982) ? 0.34 : 0.62); (t32868 * (0.5 + (0.5 * num(get(here3_17742->v, NM(171), SITE(21287)))))); }) * num(come_17990)); (t32869 * (1.0 - num(get(L2_17771->v, NM(1128), SITE(21288))))); }); (t32872 * (1.0 - num(({ const Value t32870[] = {({ const Value t32871 = get(here3_17742->v, NM(175), SITE(21289)); truthy(t32871) ? t32871 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t32870, uint32_t(3)); })))); }); (t32874 * num(({ const Value t32873[] = {get(here3_17742->v, NM(171), SITE(21290)), Value(0.0), Value(0.04)}; call(G.ease_28, undefined, t32873, uint32_t(3)); }))); });
(void)({ const Value t32875 = c2_17714->v; invoke(t32875, NM(141), SITE(21291), nullptr, uint32_t(0)); });
(void)f1929(1.0, 0.0, c2_17714, P15_17997, Y2_17992, nn_17996, q2_17994, world_17716, i_17988);
(void)({ const Value t32876 = c2_17714->v; ({ const Value t32877[] = {add(X_17991, Value((W8_17993 * 0.72))), Value((Y2_17992 + ((q2_17994 * 0.42) * num(f1928(5.0, world_17716, i_17988))))), add(X_17991, Value((W8_17993 * 0.3))), Value((Y2_17992 + (q2_17994 * ((0.62 * num(f1928(6.0, world_17716, i_17988))) - 0.12)))), add(X_17991, Value((W8_17993 * ((0.2 * num(f1928(7.0, world_17716, i_17988))) - 0.1)))), Value((Y2_17992 + ({ double t32878 = (q2_17994 * (truthy(lay3_17982) ? 0.9 : 0.34)); (t32878 * num(f1928(8.0, world_17716, i_17988))); })))}; invoke(t32876, NM(340), SITE(21292), t32877, uint32_t(6)); }); });
(void)({ const Value t32879 = c2_17714->v; ({ const Value t32880[] = {Value((num(X_17991) - (W8_17993 * 0.3))), Value((Y2_17992 + (q2_17994 * ((0.5 * num(f1928(9.0, world_17716, i_17988))) - 0.14)))), Value((num(X_17991) - (W8_17993 * 0.68))), Value((Y2_17992 + ((q2_17994 * 0.44) * num(f1928(70.0, world_17716, i_17988))))), element(P15_17997, 0.0), Value(Y2_17992)}; invoke(t32879, NM(340), SITE(21293), t32880, uint32_t(6)); }); });
double melt_18005 = ({ Value t32883 = ({ const Value t32881[] = {get(here3_17742->v, NM(171), SITE(21294)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t32881, uint32_t(3)); }); Jmax(num(t32883), num(({ const Value t32882[] = {Value(((2.0 * W8_17993) / num(w_17719->v))), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t32882, uint32_t(3)); }))); });
if (truthy(lay3_17982)) {
{
Value col_18024 = ({ const Value t32884[] = {body3_18001, rim4_18002, ({ const Value t32885[] = {Value(0.5), Value(0.85), Value(below2_17977)}; call(G.mix_26, undefined, t32885, uint32_t(3)); })}; call(G.mixc_1468, undefined, t32884, uint32_t(3)); }); double A4_18025 = Jmin(0.9, (full_18004 * num(({ const Value t32886[] = {Value(1.0), Value(1.5), get(L2_17771->v, NM(594), SITE(21295))}; call(G.mix_26, undefined, t32886, uint32_t(3)); }))));
if ((melt_18005 > 0.02)) {
{
Value g2_18026 = ({ const Value t32887 = c2_17714->v; ({ const Value t32888[] = {Value(0.0), Value((Y2_17992 - (q2_17994 * 1.1))), Value(0.0), Value((Y2_17992 + (q2_17994 * 0.1)))}; invoke(t32887, NM(233), SITE(21296), t32888, uint32_t(4)); }); });
(void)({ const Value t32889 = g2_18026; ({ const Value t32890[] = {Value(0.0), ({ const Value t32891[] = {col_18024, Value(A4_18025)}; call(G.css_1467, undefined, t32891, uint32_t(2)); })}; invoke(t32889, NM(234), SITE(21297), t32890, uint32_t(2)); }); });
(void)({ const Value t32892 = g2_18026; ({ const Value t32893[] = {Value(0.35), ({ const Value t32894[] = {col_18024, Value(A4_18025)}; call(G.css_1467, undefined, t32894, uint32_t(2)); })}; invoke(t32892, NM(234), SITE(21298), t32893, uint32_t(2)); }); });
(void)({ const Value t32895 = g2_18026; ({ const Value t32896[] = {Value(1.0), ({ const Value t32897[] = {col_18024, Value((A4_18025 * (1.0 - melt_18005)))}; call(G.css_1467, undefined, t32897, uint32_t(2)); })}; invoke(t32895, NM(234), SITE(21299), t32896, uint32_t(2)); }); });
(void)({ const Value t32898 = g2_18026; set(c2_17714->v, NM(49), t32898, SITE(21300)); t32898; });
}
} else {
(void)({ Value t32901 = c2_17714->v; ({ const Value t32900 = ({ const Value t32899[] = {col_18024, Value(A4_18025)}; call(G.css_1467, undefined, t32899, uint32_t(2)); }); set(t32901, NM(49), t32900, SITE(21301)); t32900; }); });
}
(void)({ const Value t32902 = c2_17714->v; invoke(t32902, NM(143), SITE(21302), nullptr, uint32_t(0)); });
continue;
}
}
double hide_18006 = (num(come_17990) * num(({ const Value t32903[] = {get(here3_17742->v, NM(171), SITE(21303)), Value(0.0), Value(0.04)}; call(G.ease_28, undefined, t32903, uint32_t(3)); }))); Value g_18007 = ({ const Value t32904 = c2_17714->v; ({ const Value t32905[] = {Value(0.0), Value((Y2_17992 - (q2_17994 * 1.25))), Value(0.0), Value((Y2_17992 + (q2_17994 * 0.3)))}; invoke(t32904, NM(233), SITE(21304), t32905, uint32_t(4)); }); });
Value w1_18009 = ({ const Value t32906[] = {Value(1.0), Value(1.35), get(L2_17771->v, NM(594), SITE(21305))}; call(G.mix_26, undefined, t32906, uint32_t(3)); });
(void)f1930(0.0, ({ const Value t32907[] = {Value(0.9), Value(0.22), Value(below2_17977)}; call(G.mix_26, undefined, t32907, uint32_t(3)); }), w1_18009, 0.96, g_18007, sky3_18003, body3_18001, rim4_18002, full_18004, hide_18006);
(void)({ Value t32909 = ({ const Value t32908[] = {Value(0.5), Value(0.08), Value(below2_17977)}; call(G.mix_26, undefined, t32908, uint32_t(3)); }); f1930(0.5, t32909, Value((0.9 * num(w1_18009))), 0.95, g_18007, sky3_18003, body3_18001, rim4_18002, full_18004, hide_18006); });
(void)({ Value t32914 = ({ const Value t32910[] = {Value(0.3), Value(0.8), Value(below2_17977)}; call(G.mix_26, undefined, t32910, uint32_t(3)); }); double t32915 = (0.8 * num(w1_18009)); f1930(0.82, t32914, Value(t32915), ({ Value t32913 = ({ const Value t32911[] = {Value(0.8), Value(0.95), Value(below2_17977)}; call(G.mix_26, undefined, t32911, uint32_t(3)); }); (num(t32913) * num(({ const Value t32912[] = {Value(1.0), Value(0.45), Value(melt_18005)}; call(G.mix_26, undefined, t32912, uint32_t(3)); }))); }), g_18007, sky3_18003, body3_18001, rim4_18002, full_18004, hide_18006); });
(void)({ Value t32918 = ({ const Value t32916[] = {Value(0.05), Value(1.0), Value(below2_17977)}; call(G.mix_26, undefined, t32916, uint32_t(3)); }); double t32919 = (0.62 * num(w1_18009)); f1930(1.0, t32918, Value(t32919), (num(({ const Value t32917[] = {Value(0.6), Value(0.12), Value(below2_17977)}; call(G.mix_26, undefined, t32917, uint32_t(3)); })) * (1.0 - melt_18005)), g_18007, sky3_18003, body3_18001, rim4_18002, full_18004, hide_18006); });
(void)({ const Value t32920 = g_18007; set(c2_17714->v, NM(49), t32920, SITE(21306)); t32920; });
(void)({ const Value t32921 = c2_17714->v; invoke(t32921, NM(143), SITE(21307), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 53048
Value w1972(const Call& c) { (void)c;   const Value world_17716 = c.fn->held_()[0]; const Value x12_18376 = c.fn->held_()[1]; const Value yj_18372 = c.fn->held_()[2]; const double m3_18363 = num(c.fn->held_()[3]); Box* i_18367 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_18356 = num(c.fn->held_()[5]); const Value z_18357 = c.fn->held_()[6]; const double X_18368 = num(c.fn->held_()[7]); const bool awake_18374 = truthy(c.fn->held_()[8]); const double on13_18373 = num(c.fn->held_()[9]); const Value r_18369 = c.fn->held_()[10]; const double p_18370 = num(c.fn->held_()[11]);  Value K_18385 = c[0]; 
return ({ const Value t33824 = get(world_17716, NM(63), SITE(21790)); ({ const Value t33825[] = {K_18385, x12_18376, add(yj_18372, Value(1.5)), Value(m3_18363), made(SHAPE(379), {i_18367->v, Value(n3_18356), z_18357, Value(X_18368), Value((awake_18374 ? on13_18373 : 0.0)), Value(less(r_18369, Value((p_18370 * 0.5)), 0))})}; invoke(t33824, NM(1396), SITE(21791), t33825, uint32_t(5)); }); });
}
// bed3 54855
double f2099(double y_19275, double X_19276, Box* PY_17751, Value world_17716, double TZ2_19248, Value a2_19249, Box* yh_17747, Box* H0_17744, Box* f3_17735, Box* dz_17727) { Globals& G = *now_; 
return f2155(Value(({ double t36459 = ({ double t36457 = ((f2100(Value(X_19276), world_17716, a2_19249) - 7.0) + (y_19275 * 1.15)); (t36457 + (1.9 * num(({ const Value t36456[] = {get(world_17716, NM(86), SITE(23310)), Value(680.0), Value(((X_19276 / 60.0) + (y_19275 * 0.13)))}; call(G.noise_30, undefined, t36456, uint32_t(3)); })))); }); (t36459 + (0.5 * num(({ const Value t36458[] = {get(world_17716, NM(86), SITE(23311)), Value((684.0 + y_19275)), Value((X_19276 / 11.0))}; call(G.noise_30, undefined, t36458, uint32_t(3)); })))); })), Value(TZ2_19248), yh_17747, H0_17744, f3_17735, dz_17727);
}
// ride4 55210
Value f2120(Value o_19450, Value z_19451, Value H6_19452, Value world_17716, Box* f3_17735, Box* dz_17727, Box* PX_17750, Value box10_17715, Box* right_17749, Box* PY_17751, Box* vel_17723, Box* headlamp_17961, Box* glare_17786, Box* thick_17788, Box* c2_17714, Box* L2_17771, Box* time_17729, Box* own8_17722, Box* mo_17721, Box* veh_17959, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Box* need3_17779, Box* bore_17778, Box* SOFT7_17774, Box* onGround_17777, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* land_17732, Value st4_17717, Box* v_17724, Box* k_17734, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* line8_17807, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* near13_17854, Box* clearOf_17861, Box* kit__17818, Box* eye3_17743, Box* note2_17816, Box* rests_17718, Box* facing_17758, Box* w_17719) { Globals& G = *now_; if (missing(H6_19452)) H6_19452 = get(world_17716, NM(344), SITE(23609)); 
double m3_19453 = (num(f3_17735->v) / num(add(z_19451, dz_17727->v))); Value x_19454 = f2154(get(o_19450, NM(64), SITE(23610)), z_19451, carX_17745, s2_17737, f3_17735, dz_17727); double W8_19455 = (num(get(o_19450, NM(11), SITE(23611))) * m3_19453);
if ((less(x_19454, Value(({ Value t36937 = get(box10_17715, NM(0), SITE(23612)); (num(t36937) - (truthy(get(o_19450, NM(552), SITE(23613))) ? (9.0 * m3_19453) : W8_19455)); })), 0) || less(x_19454, add(right_17749->v, Value((truthy(get(o_19450, NM(552), SITE(23614))) ? (9.0 * m3_19453) : W8_19455))), 1))) {
return undefined;
}
double y_19456 = f2155(({ const Value t36938[] = {get(o_19450, NM(64), SITE(23615))}; call(H6_19452, undefined, t36938, uint32_t(1)); }), z_19451, yh_17747, H0_17744, f3_17735, dz_17727); double rel_19457 = ((std::fabs((num(vel_17723->v) - ({ Value t36939 = get(o_19450, NM(96), SITE(23616)); (num(t36939) * num(get(o_19450, NM(150), SITE(23617)))); }))) * 0.012) * m3_19453); double a2_19458 = (1.0 / (1.0 + (rel_19457 / 30.0))); Value beam2_19459 = ((f2164(o_19450) || (less(get(o_19450, NM(104), SITE(23618)), Value(2.0), 1) && !truthy(get(o_19450, NM(908), SITE(23619))))) ? Value(0.0) : f2165(o_19450, L2_17771, world_17716, need3_17779));
if (less(beam2_19459, Value(0.01), 1)) {
(void)({ Value t36944 = add(x_19454, Value(((({ Value t36940 = get(o_19450, NM(96), SITE(23620)); (num(t36940) * num(get(o_19450, NM(11), SITE(23621)))); }) * 0.48) * m3_19453))); Value t36945 = get(o_19450, NM(96), SITE(23622)); double t36946 = (({ double t36941 = (0.035 * (0.1 + (0.9 * num(glare_17786->v)))); (t36941 + (0.26 * num(thick_17788->v))); }) * num(beam2_19459)); f2135(t36944, Value(y_19456), Value(m3_19453), t36945, Value(t36946), Value(20.0), z_19451, ({ Value t36943 = get(o_19450, NM(64), SITE(23623)); add(t36943, Value((({ Value t36942 = get(o_19450, NM(96), SITE(23624)); (num(t36942) * num(get(o_19450, NM(11), SITE(23625)))); }) * 0.48))); }), H6_19452, world_17716, PY_17751, yh_17747, H0_17744, f3_17735, dz_17727, c2_17714); });
}
(void)f2115(x_19454, y_19456, W8_19455, z_19451, get(o_19450, NM(96), SITE(23626)), f3_17735, dz_17727, world_17716, L2_17771, bore_17778, SOFT7_17774, onGround_17777, s2_17737, carX_17745, PX_17750, PY_17751, c2_17714, yh_17747, H0_17744);
(void)({ Value t36951 = c2_17714->v; double t36952 = std::atan((({ Value t36949 = ({ const Value t36947[] = {add(get(o_19450, NM(64), SITE(23627)), Value(1.0))}; call(H6_19452, undefined, t36947, uint32_t(1)); }); (num(t36949) - num(({ const Value t36948[] = {Value((num(get(o_19450, NM(64), SITE(23628))) - 1.0))}; call(H6_19452, undefined, t36948, uint32_t(1)); }))); }) / 2.0)); Value t36953 = get(L2_17771->v, NM(189), SITE(23629)); f453(t36951, o_19450, x_19454, y_19456, m3_19453, t36952, t36953, time_17729->v, ((less(get(o_19450, NM(96), SITE(23630)), Value(0.0), 1) && less(get(o_19450, NM(64), SITE(23631)), own8_17722->v, 1)) && ({ Value t36950 = get(o_19450, NM(64), SITE(23632)); less(t36950, add(own8_17722->v, Value(50.0)), 0); }))); });
(void)({ Value t36955; t36955 = ({ const Value t36956 = mo_17721->v; if (t36956.none()) goto L36954; ({ const Value t36957[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), o_19450, x_19454, Value(y_19456), Value(m3_19453), Value(less(beam2_19459, Value(0.3), 1))}; invoke(t36956, NM(1435), SITE(23633), t36957, uint32_t(6)); }); }); L36954: t36955; });
(void)({ Value t36959; t36959 = ({ const Value t36960 = get(world_17716, NM(63), SITE(23634)); const Value t36961 = get(t36960, NM(1436), SITE(23635)); if (t36961.none()) goto L36958; ({ const Value t36962[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), o_19450, x_19454, Value(y_19456), Value(m3_19453), z_19451}; call(t36961, t36960, t36962, uint32_t(6)); }); }); L36958: t36959; });
if ((std::fabs(num(({ const Value t36963 = get(o_19450, NM(1173), SITE(23636)); truthy(t36963) ? t36963 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t36964 = c2_17714->v; invoke(t36964, NM(54), SITE(23637), nullptr, uint32_t(0)); });
(void)({ Value t36965 = get(o_19450, NM(96), SITE(23638)); Value t36966 = get(o_19450, NM(1173), SITE(23639)); Value t36967 = get(o_19450, NM(150), SITE(23640)); f2119(t36965, t36966, t36967, x_19454, y_19456, get(o_19450, NM(11), SITE(23641)), c2_17714, eye3_17743); });
(void)f2122(o_19450, z_19451, H6_19452, Value(less(beam2_19459, Value(0.5), 1)), note2_17816, c2_17714, rests_17718, f3_17735, dz_17727, world_17716, tone3_17811, L2_17771, airy2_17809, pale2_17806, time_17729, PX_17750, PY_17751, mo_17721, need3_17779, carX_17745, s2_17737, yh_17747, H0_17744, facing_17758, sunX_17756, w_17719, near13_17854, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818);
(void)({ const Value t36968 = c2_17714->v; invoke(t36968, NM(61), SITE(23642), nullptr, uint32_t(0)); });
}
} else {
(void)f2122(o_19450, z_19451, H6_19452, Value(less(beam2_19459, Value(0.5), 1)), note2_17816, c2_17714, rests_17718, f3_17735, dz_17727, world_17716, tone3_17811, L2_17771, airy2_17809, pale2_17806, time_17729, PX_17750, PY_17751, mo_17721, need3_17779, carX_17745, s2_17737, yh_17747, H0_17744, facing_17758, sunX_17756, w_17719, near13_17854, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818);
}
if (less(beam2_19459, Value(0.01), 1)) {
(void)({ Value t36971 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t36972 = add(x_19454, Value(((({ Value t36969 = get(o_19450, NM(96), SITE(23643)); (num(t36969) * num(get(o_19450, NM(11), SITE(23644)))); }) * 0.47) * m3_19453))); Value t36973 = G.LAMP2_1545; f1913(t36971, t36972, (y_19456 - (0.66 * m3_19453)), (4.2 * m3_19453), t36973, ({ double t36970 = (0.8 * num(beam2_19459)); (t36970 * (0.2 + (0.8 * num(glare_17786->v)))); })); });
}
if ((rel_19457 > 7.0)) {
{
(void)({ Value t36981 = c2_17714->v; ({ const Value t36980 = ({ const Value t36974[] = {({ const Value t36975[] = {({ const Value t36976 = L2_17771->v; ({ const Value t36977[] = {({ const Value t36978[] = {({ const Value t36979 = get(o_19450, NM(237), SITE(23645)); truthy(t36979) ? t36979 : TX(1829); })}; call(G.hex3_1466, undefined, t36978, uint32_t(1)); })}; invoke(t36976, NM(237), SITE(23646), t36977, uint32_t(1)); }); }), get(L2_17771->v, NM(246), SITE(23647)), Value(0.35)}; call(G.mixc_1468, undefined, t36975, uint32_t(3)); }), Value((0.3 * (1.0 - a2_19458)))}; call(G.css_1467, undefined, t36974, uint32_t(2)); }); set(t36981, NM(140), t36980, SITE(23648)); t36980; }); });
(void)({ const double t36982 = 1.0; set(c2_17714->v, NM(144), Value(t36982), SITE(23649)); t36982; });
(void)({ const Value t36983 = c2_17714->v; invoke(t36983, NM(141), SITE(23650), nullptr, uint32_t(0)); });
for (Walk t36984(listed({Value(0.35), Value(0.8)})); t36984.next();) { Value e_19460 = t36984.now();
{
(void)({ const Value t36985 = c2_17714->v; ({ const Value t36986[] = {Value(((num(x_19454) - (W8_19455 / 2.0)) - rel_19457)), Value((y_19456 - (num(e_19460) * m3_19453)))}; invoke(t36985, NM(148), SITE(23651), t36986, uint32_t(2)); }); });
(void)({ const Value t36987 = c2_17714->v; ({ const Value t36988[] = {Value((num(x_19454) - (W8_19455 / 2.0))), Value((y_19456 - (num(e_19460) * m3_19453)))}; invoke(t36987, NM(147), SITE(23652), t36988, uint32_t(2)); }); });
(void)({ const Value t36989 = c2_17714->v; ({ const Value t36990[] = {add(x_19454, Value((W8_19455 / 2.0))), Value((y_19456 - (num(e_19460) * m3_19453)))}; invoke(t36989, NM(148), SITE(23653), t36990, uint32_t(2)); }); });
(void)({ const Value t36991 = c2_17714->v; ({ const Value t36992[] = {add(add(x_19454, Value((W8_19455 / 2.0))), Value(rel_19457)), Value((y_19456 - (num(e_19460) * m3_19453)))}; invoke(t36991, NM(147), SITE(23654), t36992, uint32_t(2)); }); });
}
}
(void)({ const Value t36993 = c2_17714->v; invoke(t36993, NM(145), SITE(23655), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2120(const Call& c) { (void)c; const Value world_17716 = c.fn->held_()[0]; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17715 = c.fn->held_()[4]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_17779 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore_17778 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT7_17774 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_17777 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[32].b); const Value st4_17717 = c.fn->held_()[33]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye3_17743 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_17718 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17758 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2120(c[0], c[1], c[2], world_17716, f3_17735, dz_17727, PX_17750, box10_17715, right_17749, PY_17751, vel_17723, headlamp_17961, glare_17786, thick_17788, c2_17714, L2_17771, time_17729, own8_17722, mo_17721, veh_17959, carX_17745, s2_17737, yh_17747, H0_17744, need3_17779, bore_17778, SOFT7_17774, onGround_17777, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, land_17732, st4_17717, v_17724, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, near13_17854, clearOf_17861, kit__17818, eye3_17743, note2_17816, rests_17718, facing_17758, w_17719)); }
// climb 55349
double f2138(double z_19548, Box* PY_17751, Value world_17716, Value X3_19542, Value H02_19543, Box* PX_17750, Value X_19540, Box* yh_17747, Box* H0_17744, Box* f3_17735, Box* dz_17727, Box* carX_17745, Box* s2_17737) { 
return ({ double t37227 = ({ double t37225 = f2155(({ const Value t37223 = world_17716; ({ const Value t37224[] = {X3_19542}; invoke(t37223, NM(344), SITE(23806), t37224, uint32_t(1)); }); }), Value(z_19548), yh_17747, H0_17744, f3_17735, dz_17727); (t37225 - f2155(H02_19543, Value(z_19548), yh_17747, H0_17744, f3_17735, dz_17727)); }); std::atan2(t37227, ({ Value t37226 = f2154(X3_19542, Value(z_19548), carX_17745, s2_17737, f3_17735, dz_17727); (num(t37226) - num(f2154(X_19540, Value(z_19548), carX_17745, s2_17737, f3_17735, dz_17727))); })); });
}
// function 51978
Value w2184(const Call& c) { (void)c;   const Value q2_19800 = c.fn->held_()[0]; const Value a2_19801 = c.fn->held_()[1];  Value K2_19802 = c[0]; 
return ({ const Value t37758 = K2_19802; const Value t37759 = element(t37758, q2_19800); ({ Arr* t37760 = array(1); spread(t37760, a2_19801); const Value t37760r = call(t37759, t37758, t37760->a, uint32_t(t37760->n)); keep(t37760); t37760r; }); });
}
// function 52053
Value w2195(const Call& c) { (void)c;   const Value q2_19854 = c.fn->held_()[0];  Value a2_19856 = c[0]; Value i_19857 = c[1]; 
return Value(({ double t37815 = std::fabs((num(a2_19856) - num(element(get(q2_19854, NM(6), SITE(24116)), i_19857)))); (t37815 > (less(i_19857, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// function 52475
Value w2211(const Call& c) { (void)c;   Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye3_17743 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19931 = c[0]; 
return ({ const Value t37975 = land_17732->v; ({ const Value t37976[] = {i_19931, eye3_17743->v}; invoke(t37975, NM(1471), SITE(24239), t37976, uint32_t(2)); }); });
}
// X 57386
Value f2298(Value a2_20421, Value x_20396, Value m3_20398) { 
return add(x_20396, Value((num(a2_20421) * num(m3_20398))));
}
Value w2298(const Call& c) { (void)c; const Value x_20396 = c.fn->held_()[0]; const Value m3_20398 = c.fn->held_()[1]; return Value(f2298(c[0], x_20396, m3_20398)); }
// has 61297
Value w2445(const Call& c) { (void)c;     Value R3_21415 = c[0]; 
return get(R3_21415, NM(551), SITE(26081));
}
// suburbWall 61359
Value f2455(Value K_21456) { Globals& G = *now_; 
double z_21457 = 92.0; double m3_21458 = ({ Value t40912 = get(K_21456, NM(166), SITE(26129)); (num(t40912) / num(add(Value(z_21457), get(K_21456, NM(257), SITE(26130))))); }); Value sd_21459 = get(get(K_21456, NM(101), SITE(26131)), NM(86), SITE(26132)); double G15_21460 = 23.0; Value xl_21461 = ({ const Value t40913 = K_21456; ({ const Value t40914[] = {get(K_21456, NM(64), SITE(26133)), Value(z_21457)}; invoke(t40913, NM(268), SITE(26134), t40914, uint32_t(2)); }); }); double a2_21462 = (std::floor((({ Value t40915 = get(K_21456, NM(64), SITE(26135)); (num(t40915) - ((num(xl_21461) - num(get(get(K_21456, NM(212), SITE(26136)), NM(0), SITE(26137)))) / m3_21458)); }) / G15_21460)) - 1.0); double b_21463 = std::ceil((num(({ Value t40916 = get(K_21456, NM(64), SITE(26138)); add(t40916, Value(((num(get(K_21456, NM(272), SITE(26139))) - num(xl_21461)) / m3_21458))); })) / G15_21460)); Value on13_21464 = ({ const Value t40917[] = {K_21456, TX(1923)}; call(G.share_1794, undefined, t40917, uint32_t(2)); });
{ Box* i_21465 = box(Value(a2_21462));
for (bool t40918 = false;; t40918 = true) { if (t40918) { i_21465 = box(i_21465->v); (i_21465->v = Value((num(i_21465->v) + 1.0)));
 } if (!less(i_21465->v, Value(b_21463), 2)) break;
{
double X_21466 = (num(i_21465->v) * G15_21460);
if (truthy(({ const bool t40926 = ((less(({ const Value t40919[] = {Value(X_21466)}; call(on13_21464, undefined, t40919, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t40920 = get(K_21456, NM(183), SITE(26140)); ({ const Value t40921[] = {Value(function(w2456, "", 1, {Value(X_21466), Value(G15_21460)}, 2))}; invoke(t40920, NM(8), SITE(26141), t40921, uint32_t(1)); }); }))) || !truthy(({ const Value t40922 = K_21456; ({ const Value t40923[] = {Value(X_21466), Value(40.0)}; invoke(t40922, NM(277), SITE(26142), t40923, uint32_t(2)); }); }))); t40926 ? Value(t40926) : ({ const Value t40924 = get(K_21456, NM(183), SITE(26143)); ({ const Value t40925[] = {Value(function(w2457, "", 1, {Value(X_21466), Value(G15_21460)}, 2))}; invoke(t40924, NM(8), SITE(26144), t40925, uint32_t(1)); }); }); }))) {
continue;
}
Value r_21467 = Value(function(w2458, "r", 1, {sd_21459, Value(reinterpret_cast<uint64_t>(i_21465), 0)}, 2)); Value P14_21468 = ({ const Value t40927 = global(NM(2), SITE(26145)); ({ const Value t40928[] = {f92(K_21456, made(SHAPE(31), {({ const Value t40929 = K_21456; ({ const Value t40930[] = {Value(X_21466), Value(z_21457)}; invoke(t40929, NM(268), SITE(26146), t40930, uint32_t(2)); }); }), add(({ const Value t40931 = K_21456; ({ const Value t40932[] = {({ const Value t40933 = get(K_21456, NM(63), SITE(26147)); ({ const Value t40934[] = {Value((X_21466 + (G15_21460 / 2.0))), Value(z_21457)}; invoke(t40933, NM(6), SITE(26148), t40934, uint32_t(2)); }); }), Value(z_21457)}; invoke(t40931, NM(269), SITE(26149), t40932, uint32_t(2)); }); }), Value(2.0)), Value(m3_21458), ({ const Value t40935[] = {K_21456, Value(z_21457)}; call(G.near23_1663, undefined, t40935, uint32_t(2)); }), ({ const Value t40936 = K_21456; ({ const Value t40937[] = {get(K_21456, NM(204), SITE(26150)), Value(0.5)}; invoke(t40936, NM(198), SITE(26151), t40937, uint32_t(2)); }); }), r_21467}), undefined), made(SHAPE(414), {K_21456})}; invoke(t40927, NM(406), SITE(26152), t40928, uint32_t(2)); }); });
if (less(f2458(Value(0.0), sd_21459, i_21465), Value(0.84), 0)) {
(void)({ double t40938 = double(i32(num(i_21465->v)) & i32(1023.0)); f2446(P14_21468, 19.0, t40938, less(f2458(Value(2.0), sd_21459, i_21465), Value(0.5), 0)); });
} else {
(void)({ const Value t40939[] = {P14_21468, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_21465->v)) & i32(15.0)))}; call(G.palm_1613, undefined, t40939, uint32_t(5)); });
}
(void)({ const Value t40940 = P14_21468; ({ const Value t40941[] = {Value((-0.5)), Value((-0.6)), Value((G15_21460 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t40940, NM(212), SITE(26153), t40941, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 67494
Value w2543(const Call& c) { (void)c;   const Value K_22058 = c.fn->held_()[0]; const Value X_22059 = c.fn->held_()[1]; const Value z_22060 = c.fn->held_()[2]; const Value i_22061 = c.fn->held_()[3];   
(void)({ const Value t42267 = K_22058; ({ const Value t42268[] = {Value((num(X_22059) - 2.9)), z_22060, ({ Obj* t42269 = object(3); copyInto(t42269, ({ const Value t42270 = K_22058; ({ const Value t42271[] = {i_22061}; invoke(t42270, NM(330), SITE(26981), t42271, uint32_t(1)); }); })); t42269->put(NM(95), TX(856)); t42269->put(NM(517), TX(1034)); Value{t42269}; })}; invoke(t42267, NM(107), SITE(26982), t42268, uint32_t(3)); }); });
(void)({ const Value t42272 = K_22058; ({ const Value t42273[] = {add(X_22059, Value(3.8)), z_22060, ({ Obj* t42274 = object(4); copyInto(t42274, ({ const Value t42275 = K_22058; ({ const Value t42276[] = {add(i_22061, Value(1.0))}; invoke(t42275, NM(330), SITE(26983), t42276, uint32_t(1)); }); })); t42274->put(NM(10), ((Jmod(num(get(K_22058, NM(105), SITE(26984))), 20.0) < 9.0) ? TX(614) : TX(613))); t42274->put(NM(125), Value(2.0)); t42274->put(NM(126), TX(1961)); Value{t42274}; })}; invoke(t42272, NM(107), SITE(26985), t42273, uint32_t(3)); }); });
return undefined;
}
// function 69932
Value w2640(const Call& c) { (void)c;     Value q2_22824 = c[0]; 
return ({ const Value t43758 = get(q2_22824, NM(1534), SITE(27932)); truthy(t43758) ? t43758 : Value(0.0); });
}
// function 72675
Value w2743(const Call& c) { Globals& G = *now_; (void)c;   const double h4_23798 = num(c.fn->held_()[0]); const double D9_23800 = num(c.fn->held_()[1]);  Value __23801 = c[0]; Value e_23802 = c[1]; 
return listed({listed({Value((((-h4_23798) + 2.0) + ((num(e_23802) * (G.STOPS_2171 - 4.0)) / 8.0))), Value((D9_23800 + 1.2))}), listed({Value((((-h4_23798) + 2.0) + ((num(e_23802) * (G.STOPS_2171 - 4.0)) / 8.0))), Value(((D9_23800 + 5.9) + (std::sin(((num(e_23802) / 8.0) * M_PI)) * 1.0)))})});
}
// cane 80546
Value f2866(Value K_24928, Value n3_24929, Value z_24930, Value i0_24931, Value N8_24932, Value x02_24933, Value dx_24934, Value SP_24935, Value Y_24936) { Globals& G = *now_; 
const Value t48169 = K_24928; needObject(t48169); Value c2_24937 = get(t48169, NM(110), SITE(30445)); Value css11_24938 = get(t48169, NM(198), SITE(30446)); Value mixc14_24939 = get(t48169, NM(199), SITE(30447)); Value L2_24940 = get(t48169, NM(154), SITE(30448)); Value world_24941 = get(t48169, NM(101), SITE(30449)); Value tone3_24942 = get(t48169, NM(256), SITE(30450)); Value f3_24943 = get(t48169, NM(166), SITE(30451)); Value dz_24944 = get(t48169, NM(257), SITE(30452)); double m3_24945 = (num(f3_24943) / num(add(z_24930, dz_24944))); Value F6_24946 = element(G.CANE_2411, z_24930); Value sd_24947 = get(world_24941, NM(86), SITE(30453)); Value ripe_24948 = ({ const Value t48170[] = {K_24928}; call(G.season2_2383, undefined, t48170, uint32_t(1)); }); double wind_24949 = (std::sin((num(get(K_24928, NM(105), SITE(30454))) * 0.8)) * 0.12);

Value green4_24952 = ({ const Value t48171[] = {z_24930, ({ const Value t48172 = L2_24940; ({ const Value t48173[] = {({ const Value t48174[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_24948) * 0.4))}; call(mixc14_24939, undefined, t48174, uint32_t(3)); })}; invoke(t48172, NM(237), SITE(30455), t48173, uint32_t(1)); }); })}; call(tone3_24942, undefined, t48171, uint32_t(2)); }); Value soil_24953 = ({ const Value t48175[] = {z_24930, ({ const Value t48176 = L2_24940; ({ const Value t48177[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t48176, NM(237), SITE(30456), t48177, uint32_t(1)); }); })}; call(tone3_24942, undefined, t48175, uint32_t(2)); }); Value run9_24954 = Value(array());
Box* l_24955 = box(Value(array())); Box* what_24956 = box(Value(0.0));

{ double i_24961 = 0.0;
for (; less(Value(i_24961), N8_24932, 0); (i_24961 = (i_24961 + 1.0))) {
{
double X_24962 = (num(add(i0_24931, Value(i_24961))) * num(dx_24934)); double u_24963 = ({ double t48179 = (X_24962 / num(F6_24946)); (t48179 - std::floor((X_24962 / num(F6_24946)))); }); Value on13_24964 = ({ const Value t48187 = ({ const bool t48184 = ((less(({ const Value t48180[] = {K_24928, Value(X_24962), TX(2046)}; call(G.share4_2409, undefined, t48180, uint32_t(3)); }), Value(0.55), 1) && (u_24963 > 0.05)) && (u_24963 < 0.95)); !t48184 ? Value(t48184) : ({ const bool t48183 = less(z_24930, Value(130.0), 1); t48183 ? Value(t48183) : ({ const Value t48181 = K_24928; ({ const Value t48182[] = {Value(X_24962), Value(26.0)}; invoke(t48181, NM(277), SITE(30457), t48182, uint32_t(2)); }); }); }); }); !truthy(t48187) ? t48187 : Value(less(({ const Value t48185 = get(K_24928, NM(63), SITE(30458)); ({ const Value t48186[] = {Value(X_24962), z_24930}; invoke(t48185, NM(278), SITE(30459), t48186, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_24965 = (truthy(on13_24964) ? f2868(X_24962, sd_24947, F6_24946, n3_24929) : (-1.0)); double w_24966 = ((h4_24965 < 0.0) ? 0.0 : ((h4_24965 == 0.0) ? 1.0 : ((h4_24965 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_24966), what_24956->v)) {
{
(void)f2869(l_24955, run9_24954, what_24956);
(void)(what_24956->v = Value(w_24966));
}
}
if (truthy(w_24966)) {
(void)({ const Value t48188 = l_24955->v; ({ const Value t48189[] = {listed({add(x02_24933, Value((i_24961 * num(SP_24935)))), element(Y_24936, i_24961), Value(h4_24965), add(i0_24931, Value(i_24961))})}; invoke(t48188, NM(5), SITE(30460), t48189, uint32_t(1)); }); });
}
}
} }
(void)f2869(l_24955, run9_24954, what_24956);
for (Walk t48190(run9_24954); t48190.next();) { const Value t48191 = listOf(t48190.now()); Value w_24967 = element(t48191, 0.0); Value q2_24968 = element(t48191, 1.0);
{
(void)({ const Value t48192 = c2_24937; invoke(t48192, NM(141), SITE(30461), nullptr, uint32_t(0)); });
if (equal(w_24967, Value(1.0))) {
{
double d_24969 = Jmax(1.4, (({ Value t48197 = ({ const Value t48193 = K_24928; ({ const Value t48194[] = {Value(0.0), Value((num(z_24930) * 0.84))}; invoke(t48193, NM(269), SITE(30462), t48194, uint32_t(2)); }); }); (num(t48197) - num(({ const Value t48195 = K_24928; ({ const Value t48196[] = {Value(0.0), z_24930}; invoke(t48195, NM(269), SITE(30463), t48196, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t48198 = c2_24937; ({ const Value t48199[] = {element(element(q2_24968, 0.0), 0.0), element(element(q2_24968, 0.0), 1.0)}; invoke(t48198, NM(148), SITE(30464), t48199, uint32_t(2)); }); });
for (Walk t48200(q2_24968); t48200.next();) { Value p_24970 = t48200.now();
(void)({ const Value t48201 = c2_24937; ({ const Value t48202[] = {element(p_24970, 0.0), element(p_24970, 1.0)}; invoke(t48201, NM(147), SITE(30465), t48202, uint32_t(2)); }); });
}
for (Walk t48203(({ const Value t48205 = ({ const Value t48204 = q2_24968; invoke(t48204, NM(197), SITE(30466), nullptr, uint32_t(0)); }); invoke(t48205, NM(187), SITE(30467), nullptr, uint32_t(0)); })); t48203.next();) { Value p_24971 = t48203.now();
(void)({ const Value t48206 = c2_24937; ({ const Value t48207[] = {element(p_24971, 0.0), add(element(p_24971, 1.0), Value(d_24969))}; invoke(t48206, NM(147), SITE(30468), t48207, uint32_t(2)); }); });
}
(void)({ const Value t48208 = c2_24937; invoke(t48208, NM(146), SITE(30469), nullptr, uint32_t(0)); });
(void)({ const Value t48210 = ({ const Value t48209[] = {soil_24953, Value(0.9)}; call(css11_24938, undefined, t48209, uint32_t(2)); }); set(c2_24937, NM(49), t48210, SITE(30470)); t48210; });
(void)({ const Value t48211[] = {Value(function(w2870, "", 0, {c2_24937}, 2))}; call(G.plain_321, undefined, t48211, uint32_t(1)); });
continue;
}
}
(void)({ const Value t48212 = c2_24937; ({ const Value t48213[] = {element(element(q2_24968, 0.0), 0.0), add(element(element(q2_24968, 0.0), 1.0), Value(2.0))}; invoke(t48212, NM(148), SITE(30471), t48213, uint32_t(2)); }); });
for (Walk t48214(q2_24968); t48214.next();) { Value p_24972 = t48214.now();
{
Value j_24973 = ({ const Value t48215[] = {element(p_24972, 3.0), n3_24929}; call(G.hash_29, undefined, t48215, uint32_t(2)); }); double k_24974 = (equal(w_24967, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t48216 = c2_24937; ({ const Value t48217[] = {Value((({ Value t48218 = element(p_24972, 0.0); (num(t48218) - (num(SP_24935) * 0.3)); }) + ((wind_24949 * m3_24945) * k_24974))), Value(({ Value t48220 = element(p_24972, 1.0); (num(t48220) - (num(({ Value t48219 = element(p_24972, 2.0); add(t48219, Value((k_24974 * ((0.7 * num(j_24973)) - 0.2)))); })) * m3_24945)); }))}; invoke(t48216, NM(147), SITE(30472), t48217, uint32_t(2)); }); });
(void)({ const Value t48221 = c2_24937; ({ const Value t48222[] = {({ Value t48223 = element(p_24972, 0.0); add(t48223, Value((num(SP_24935) * 0.2))); }), Value(({ Value t48225 = element(p_24972, 1.0); (num(t48225) - (({ Value t48224 = element(p_24972, 2.0); (num(t48224) - (k_24974 * (0.2 + (0.3 * num(j_24973))))); }) * m3_24945)); }))}; invoke(t48221, NM(147), SITE(30473), t48222, uint32_t(2)); }); });
}
}
(void)({ const Value t48226 = c2_24937; ({ const Value t48227[] = {element(({ const Value t48228 = q2_24968; ({ const Value t48229[] = {Value((-1.0))}; invoke(t48228, NM(6), SITE(30474), t48229, uint32_t(1)); }); }), 0.0), add(element(({ const Value t48230 = q2_24968; ({ const Value t48231[] = {Value((-1.0))}; invoke(t48230, NM(6), SITE(30475), t48231, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t48226, NM(147), SITE(30476), t48227, uint32_t(2)); }); });
(void)({ const Value t48232 = c2_24937; invoke(t48232, NM(146), SITE(30477), nullptr, uint32_t(0)); });
(void)({ const Value t48237 = ({ const Value t48233[] = {(equal(w_24967, Value(3.0)) ? green4_24952 : ({ const Value t48234[] = {z_24930, ({ const Value t48235 = L2_24940; ({ const Value t48236[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t48235, NM(237), SITE(30478), t48236, uint32_t(1)); }); })}; call(tone3_24942, undefined, t48234, uint32_t(2)); }))}; call(css11_24938, undefined, t48233, uint32_t(1)); }); set(c2_24937, NM(49), t48237, SITE(30479)); t48237; });
(void)({ const Value t48238[] = {Value(function(w2871, "", 0, {c2_24937}, 2))}; call(G.row_318, undefined, t48238, uint32_t(1)); });
if (less(z_24930, Value(300.0), 0)) {
{
(void)({ const Value t48240 = ({ const Value t48239[] = {get(K_24928, NM(204), SITE(30480)), Value(0.3)}; call(css11_24938, undefined, t48239, uint32_t(2)); }); set(c2_24937, NM(140), t48240, SITE(30481)); t48240; });
(void)({ const double t48241 = 0.7; set(c2_24937, NM(144), Value(t48241), SITE(30482)); t48241; });
(void)({ const Value t48242 = c2_24937; invoke(t48242, NM(145), SITE(30483), nullptr, uint32_t(0)); });
}
}
if ((equal(w_24967, Value(3.0)) && less(z_24930, Value(300.0), 0))) {
{
(void)({ const Value t48243 = c2_24937; invoke(t48243, NM(141), SITE(30484), nullptr, uint32_t(0)); });
for (Walk t48244(q2_24968); t48244.next();) { Value p_24975 = t48244.now();
{ double e_24976 = 0.0;
for (; ({ double t48246 = e_24976; (t48246 < (less(z_24930, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_24976 = (e_24976 + 1.0))) {
{
Value x_24977 = ({ Value t48248 = element(p_24975, 0.0); add(t48248, Value((num(SP_24935) * num(({ const Value t48247[] = {element(p_24975, 3.0), Value(e_24976), Value(7.0)}; call(G.hash_29, undefined, t48247, uint32_t(3)); }))))); }); double t_24978 = (({ double t48250 = (0.5 + (0.45 * num(({ const Value t48249[] = {element(p_24975, 3.0), Value(e_24976), Value(8.0)}; call(G.hash_29, undefined, t48249, uint32_t(3)); })))); (t48250 * num(element(p_24975, 2.0))); }) * m3_24945);
(void)({ const Value t48251 = c2_24937; ({ const Value t48252[] = {x_24977, add(element(p_24975, 1.0), Value(1.0))}; invoke(t48251, NM(148), SITE(30485), t48252, uint32_t(2)); }); });
(void)({ const Value t48253 = c2_24937; ({ const Value t48254[] = {add(x_24977, Value(((wind_24949 * m3_24945) * 0.4))), Value((num(element(p_24975, 1.0)) - t_24978))}; invoke(t48253, NM(147), SITE(30486), t48254, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t48257 = ({ const Value t48255[] = {({ const Value t48256[] = {green4_24952, G.BLACK15_2373, Value(0.3)}; call(mixc14_24939, undefined, t48256, uint32_t(3)); }), Value(0.5)}; call(css11_24938, undefined, t48255, uint32_t(2)); }); set(c2_24937, NM(140), t48257, SITE(30487)); t48257; });
(void)({ const double t48258 = 0.8; set(c2_24937, NM(144), Value(t48258), SITE(30488)); t48258; });
(void)({ const Value t48259 = c2_24937; invoke(t48259, NM(145), SITE(30489), nullptr, uint32_t(0)); });
if (less(ripe_24948, Value(0.4), 1)) {
{
(void)({ const Value t48260 = c2_24937; invoke(t48260, NM(141), SITE(30490), nullptr, uint32_t(0)); });
for (Walk t48261(q2_24968); t48261.next();) { Value p_24979 = t48261.now();
if (less(({ const Value t48262[] = {element(p_24979, 3.0), Value(9.0)}; call(G.hash_29, undefined, t48262, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_24980 = ({ Value t48263 = element(p_24979, 1.0); (num(t48263) - (num(add(element(p_24979, 2.0), Value(0.5))) * m3_24945)); });
(void)({ const Value t48264 = c2_24937; ({ const Value t48265[] = {element(p_24979, 0.0), Value((y_24980 + (0.6 * m3_24945)))}; invoke(t48264, NM(148), SITE(30491), t48265, uint32_t(2)); }); });
(void)({ const Value t48266 = c2_24937; ({ const Value t48267[] = {add(add(element(p_24979, 0.0), Value((wind_24949 * m3_24945))), Value((0.3 * m3_24945))), Value((y_24980 - (0.3 * m3_24945)))}; invoke(t48266, NM(147), SITE(30492), t48267, uint32_t(2)); }); });
}
}
}
(void)({ const Value t48272 = ({ const Value t48268[] = {({ const Value t48269[] = {z_24930, ({ const Value t48270 = L2_24940; ({ const Value t48271[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t48270, NM(237), SITE(30493), t48271, uint32_t(1)); }); })}; call(tone3_24942, undefined, t48269, uint32_t(2)); }), Value((0.75 * num(ripe_24948)))}; call(css11_24938, undefined, t48268, uint32_t(2)); }); set(c2_24937, NM(140), t48272, SITE(30494)); t48272; });
(void)({ const double t48273 = Jmax(0.9, (0.2 * m3_24945)); set(c2_24937, NM(144), Value(t48273), SITE(30495)); t48273; });
(void)({ const Value t48274 = c2_24937; invoke(t48274, NM(145), SITE(30496), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// over14 80650
Value f2874(Value K_25024, Value n3_25025, Value z_25026, Value i0_25027, Value N8_25028, Value x02_25029, Value dx_25030, Value SP_25031, Value Y_25032) { Globals& G = *now_; 
(void)({ const Value t48328 = G.view6_2365; ({ const Value t48329[] = {K_25024, n3_25025, z_25026, i0_25027, N8_25028, x02_25029, dx_25030, SP_25031, Y_25032}; invoke(t48328, NM(459), SITE(30538), t48329, uint32_t(9)); }); });
Value A3_25033 = ({ Value t48330 = get(K_25024, NM(351), SITE(30539)); element(t48330, get(K_25024, NM(352), SITE(30540))); }); Value B12_25034 = ({ Value t48331 = get(K_25024, NM(351), SITE(30541)); element(t48331, get(K_25024, NM(354), SITE(30542))); });
if (truthy(({ const bool t48332 = (equal(z_25026, Value(95.0)) || equal(z_25026, Value(68.0))); !t48332 ? Value(t48332) : f2875(TX(2048), A3_25033, B12_25034); }))) {
(void)f2664(K_25024, z_25026, i0_25027, N8_25028, x02_25029, dx_25030, SP_25031, Y_25032, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t48333 = element(G.WET_2410, z_25026); !truthy(t48333) ? t48333 : f2875(TX(2044), A3_25033, B12_25034); }))) {
(void)f2859(K_25024, n3_25025, z_25026, i0_25027, N8_25028, dx_25030);
}
if (truthy(({ const bool t48334 = equal(z_25026, Value(68.0)); !t48334 ? Value(t48334) : f2875(TX(2045), A3_25033, B12_25034); }))) {
(void)f2862(K_25024);
}
if (truthy(({ const Value t48335 = element(G.CANE_2411, z_25026); !truthy(t48335) ? t48335 : f2875(TX(2046), A3_25033, B12_25034); }))) {
(void)f2866(K_25024, n3_25025, z_25026, i0_25027, N8_25028, x02_25029, dx_25030, SP_25031, Y_25032);
}
if (truthy(({ const bool t48336 = ((equal(z_25026, Value(68.0)) || equal(z_25026, Value(150.0))) || equal(z_25026, Value(260.0))); !t48336 ? Value(t48336) : f2875(TX(2047), A3_25033, B12_25034); }))) {
(void)f2872(K_25024, n3_25025, z_25026, i0_25027, N8_25028, x02_25029, dx_25030, SP_25031, Y_25032);
}
if (truthy(({ const bool t48337 = (((equal(z_25026, Value(1800.0)) || equal(z_25026, Value(900.0))) || equal(z_25026, Value(480.0))) || equal(z_25026, Value(260.0))); !t48337 ? Value(t48337) : f2875(TX(1765), A3_25033, B12_25034); }))) {
(void)({ const Value t48338[] = {K_25024, z_25026, i0_25027, N8_25028, x02_25029, dx_25030, SP_25031, Y_25032}; call(G.skyline3_5792, undefined, t48338, uint32_t(8)); });
}
return undefined;
}
Value w2874(const Call& c) { (void)c;  return Value(f2874(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// bayblock 80661
Value f2876(Value K_25037, Value P14_25038, Value r_25039, Value mat5_25040, Value i_25041, Value W8_25042, Value X_25043) { Globals& G = *now_; 
const Value t48340 = K_25037; needObject(t48340); Value L2_25044 = get(t48340, NM(154), SITE(30543)); Value walls2_25045 = ({ const Value t48344 = ({ const Value t48341[] = {get(K_25037, NM(101), SITE(30544)), ({ const Value t48343 = ({ const Value t48342[] = {K_25037, X_25043}; call(G.townAt_263, undefined, t48342, uint32_t(2)); }); truthy(t48343) ? t48343 : made(SHAPE(448), {Value(0.0), Value(100000.0)}); }), W8_25042, Value(2.0), Value(5.0)}; call(G.once_262, undefined, t48341, uint32_t(5)); }); ({ const Value t48345[] = {i_25041}; invoke(t48344, NM(334), SITE(30545), t48345, uint32_t(1)); }); }); Value u_25046 = (less(walls2_25045, Value(0.0), 3) ? Value(0.8) : ({ const Value t48346[] = {Value(1.0)}; call(r_25039, undefined, t48346, uint32_t(1)); })); double w_25047 = (num(W8_25042) - 2.6); bool big3_25048 = less(get(P14_25038, NM(200), SITE(30546)), Value(3.0), 1);
if (less(u_25046, Value(0.34), 0)) {
{
double fl_25053 = (15.0 + double(i32((num(({ const Value t48347[] = {Value(2.0)}; call(r_25039, undefined, t48347, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_25054 = 10.0; double h4_25055 = (fl_25053 * 3.2); Value wall4_25056 = ({ const Value t48348[] = {({ Value t48351 = G.PASTEL_2308; element(t48351, ({ Value t48350 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t48350, double(i32((num(({ const Value t48349[] = {Value(3.0)}; call(r_25039, undefined, t48349, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_25040, undefined, t48348, uint32_t(1)); }); Value pale2_25057 = ({ const Value t48352[] = {G.CREAM3_2378}; call(mat5_25040, undefined, t48352, uint32_t(1)); }); double a2_25058 = 1.6; double ww_25059 = (w_25047 - 3.2); double n3_25060 = (3.0 + double(i32((num(({ const Value t48353[] = {Value(4.0)}; call(r_25039, undefined, t48353, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f2877(y02_25054, listed({Value(220.0), Value(212.0), Value(196.0)}), P14_25038, w_25047, mat5_25040, K_25037, L2_25044, i_25041);
(void)({ const Value t48354 = P14_25038; ({ const Value t48355[] = {Value(a2_25058), Value(y02_25054), Value(ww_25059), Value(h4_25055), wall4_25056}; invoke(t48354, NM(212), SITE(30547), t48355, uint32_t(5)); }); });
(void)({ const Value t48356 = P14_25038; ({ const Value t48357[] = {listed({listed({Value((a2_25058 + (ww_25059 * 0.86))), Value(y02_25054)}), listed({Value((a2_25058 + (ww_25059 * 0.86))), Value((y02_25054 + h4_25055))}), listed({Value((a2_25058 + ww_25059)), Value((y02_25054 + h4_25055))}), listed({Value((a2_25058 + ww_25059)), Value(y02_25054)})}), ({ const Value t48358[] = {K_25037, Value(0.1)}; call(G.dark2_2381, undefined, t48358, uint32_t(2)); }), Value(false)}; invoke(t48356, NM(211), SITE(30548), t48357, uint32_t(3)); }); });
(void)({ const Value t48359[] = {K_25037, P14_25038, Value((a2_25058 + 0.5)), Value(y02_25054), Value((ww_25059 - 1.0)), Value(h4_25055), Value((n3_25060 * 2.0)), Value(fl_25053), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_25041)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2388, undefined, t48359, uint32_t(12)); });
if ((big3_25048 || (h4_25055 > 0.0))) {
{
Value l_25061 = Value(array());
{ double e_25062 = 1.0;
for (; (e_25062 <= fl_25053); (e_25062 = (e_25062 + 1.0))) {
for (Walk t48361((less(({ const Value t48362[] = {Value(5.0)}; call(r_25039, undefined, t48362, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t48361.next();) { Value k_25063 = t48361.now();
{
double len_25064 = (less(({ const Value t48363[] = {Value(5.0)}; call(r_25039, undefined, t48363, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t48364 = l_25061; ({ const Value t48365[] = {listed({listed({Value((a2_25058 + (ww_25059 * num(k_25063)))), Value(((y02_25054 + (e_25062 * 3.2)) - 2.9))}), listed({Value((a2_25058 + (ww_25059 * num(add(k_25063, Value(len_25064)))))), Value(((y02_25054 + (e_25062 * 3.2)) - 2.9))})})}; invoke(t48364, NM(5), SITE(30549), t48365, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t48366 = P14_25038; ({ const Value t48367[] = {l_25061, pale2_25057, Value(Jmax(1.1, (0.55 * num(get(P14_25038, NM(200), SITE(30550))))))}; invoke(t48366, NM(213), SITE(30551), t48367, uint32_t(3)); }); });
}
}
(void)({ const Value t48368 = P14_25038; ({ const Value t48369[] = {Value((a2_25058 - 0.4)), Value((y02_25054 + h4_25055)), Value((ww_25059 + 0.8)), Value(0.9), pale2_25057}; invoke(t48368, NM(212), SITE(30552), t48369, uint32_t(5)); }); });
if (less(({ const Value t48370[] = {Value(6.0)}; call(r_25039, undefined, t48370, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48371 = P14_25038; ({ const Value t48372[] = {listed({listed({Value((a2_25058 + (ww_25059 * 0.3))), Value(((y02_25054 + h4_25055) + 0.9))}), listed({Value((a2_25058 + (ww_25059 * 0.3))), Value(((y02_25054 + h4_25055) + 6.0))}), listed({Value((a2_25058 + (ww_25059 * 0.62))), Value(((y02_25054 + h4_25055) + 8.0))}), listed({Value((a2_25058 + (ww_25059 * 0.7))), Value(((y02_25054 + h4_25055) + 0.9))})}), wall4_25056}; invoke(t48371, NM(211), SITE(30553), t48372, uint32_t(2)); }); });
} else {
(void)({ const Value t48373 = P14_25038; ({ const Value t48374[] = {listed({listed({Value(a2_25058), Value(((y02_25054 + h4_25055) + 0.9))}), listed({Value((a2_25058 + (ww_25059 * 0.5))), Value(((y02_25054 + h4_25055) + 8.0)), Value((a2_25058 + ww_25059)), Value(((y02_25054 + h4_25055) + 0.9))})}), pale2_25057}; invoke(t48373, NM(461), SITE(30554), t48374, uint32_t(2)); }); });
}
for (Walk t48375(listed({Value(0.12), Value(0.5), Value(0.88)})); t48375.next();) { Value e_25065 = t48375.now();
(void)({ Value t48382 = ({ const Value t48376[] = {K_25037, ({ const Value t48377 = P14_25038; ({ const Value t48378[] = {Value(0.0)}; invoke(t48377, NM(90), SITE(30555), t48378, uint32_t(1)); }); }), ({ const Value t48379 = P14_25038; ({ const Value t48380[] = {Value(y02_25054)}; invoke(t48379, NM(207), SITE(30556), t48380, uint32_t(1)); }); }), get(P14_25038, NM(200), SITE(30557)), get(P14_25038, NM(205), SITE(30558))}; call(G.pen5_2078, undefined, t48376, uint32_t(5)); }); double t48383 = (w_25047 * num(e_25065)); double t48384 = double(i32(num(add(i_25041, Value((num(e_25065) * 9.0))))) | i32(0.0)); f2823(K_25037, t48382, Value(t48383), Value(5.0), Value(t48384), ({ const Value t48381[] = {G.LEAF2_2375}; call(mat5_25040, undefined, t48381, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_25046, Value(0.56), 0)) {
{
double h4_25066 = (62.0 + (34.0 * num(({ const Value t48385[] = {Value(2.0)}; call(r_25039, undefined, t48385, uint32_t(1)); })))); Value col_25067 = ({ Value t48387 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t48387, double(i32((num(({ const Value t48386[] = {Value(3.0)}; call(r_25039, undefined, t48386, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_25068 = ({ Value t48390 = G.NEON3_2073; element(t48390, ({ Value t48389 = listed({TX(2049), TX(2050), TX(2051), TX(2052)}); element(t48389, double(i32((num(({ const Value t48388[] = {Value(4.0)}; call(r_25039, undefined, t48388, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form_25069 = less(({ const Value t48391[] = {Value(5.0)}; call(r_25039, undefined, t48391, uint32_t(1)); }), Value(0.5), 0); double a2_25070 = 1.4; double b_25071 = (w_25047 - 1.4);
(void)({ const Value t48392 = P14_25038; ({ const Value t48393[] = {Value(0.0), Value(0.0), Value(w_25047), Value(6.0), ({ const Value t48394[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_25040, undefined, t48394, uint32_t(1)); })}; invoke(t48392, NM(212), SITE(30559), t48393, uint32_t(5)); }); });
(void)({ const Value t48395 = P14_25038; ({ const Value t48396[] = {Value(1.0), Value(0.1), Value((w_25047 - 2.0)), Value(4.6), ({ const Value t48397[] = {K_25037, Value(0.2)}; call(G.glass_2387, undefined, t48397, uint32_t(2)); })}; invoke(t48395, NM(212), SITE(30560), t48396, uint32_t(5)); }); });
(void)({ double t48400 = ((num(i_25041) * 3.0) + 1.0); f229(K_25037, P14_25038, Value(1.0), 0.1, (w_25047 - 2.0), 4.6, Value(t48400), ({ const Value t48398 = L2_25044; ({ const Value t48399[] = {Value(0.2), Value(0.7)}; invoke(t48398, NM(239), SITE(30561), t48399, uint32_t(2)); }); })); });
Value l_25072 = (form_25069 ? listed({listed({Value(a2_25070), Value(6.0)}), listed({Value(a2_25070), Value(h4_25066)}), listed({Value(b_25071), Value((h4_25066 + 9.0))}), listed({Value(b_25071), Value(6.0)})}) : listed({listed({Value(a2_25070), Value(6.0)}), listed({Value((a2_25070 + 1.0)), Value((h4_25066 * 0.6))}), listed({Value((a2_25070 + 2.6)), Value(h4_25066)}), listed({Value((b_25071 - 2.6)), Value(h4_25066)}), listed({Value((b_25071 - 1.0)), Value((h4_25066 * 0.6))}), listed({Value(b_25071), Value(6.0)})}));
(void)({ const Value t48401 = P14_25038; ({ const Value t48402[] = {l_25072, ({ const Value t48403[] = {col_25067}; call(mat5_25040, undefined, t48403, uint32_t(1)); })}; invoke(t48401, NM(211), SITE(30562), t48402, uint32_t(2)); }); });
(void)({ const Value t48404[] = {K_25037, P14_25038, Value((a2_25070 + 2.8)), Value(7.0), Value(((b_25071 - a2_25070) - 5.6)), Value((h4_25066 - 9.0)), Value(7.0), Value(double(i32((h4_25066 / 3.8)) | i32(0.0))), ({ const Value t48405 = K_25037; ({ const Value t48406[] = {col_25067, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t48405, NM(199), SITE(30563), t48406, uint32_t(3)); }); }), Value(double(i32(num(i_25041)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2388, undefined, t48404, uint32_t(12)); });
(void)({ const Value t48407 = P14_25038; ({ const Value t48408[] = {listed({listed({Value((b_25071 - (form_25069 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_25071 - (form_25069 ? 3.0 : 4.4))), Value((h4_25066 * 0.6))}), listed({Value((b_25071 - (form_25069 ? 3.0 : 5.6))), Value((h4_25066 + (form_25069 ? 7.4 : 0.0)))}), (form_25069 ? listed({Value(b_25071), Value((h4_25066 + 9.0))}) : listed({Value((b_25071 - 2.6)), Value(h4_25066)})), (form_25069 ? listed({Value(b_25071), Value((h4_25066 * 0.5))}) : listed({Value((b_25071 - 1.0)), Value((h4_25066 * 0.6))})), listed({Value(b_25071), Value(6.0)})}), ({ const Value t48409[] = {K_25037, Value(0.14)}; call(G.dark2_2381, undefined, t48409, uint32_t(2)); }), Value(false)}; invoke(t48407, NM(211), SITE(30564), t48408, uint32_t(3)); }); });
(void)({ const Value t48410[] = {K_25037, P14_25038, listed({(form_25069 ? listed({listed({Value(a2_25070), Value((h4_25066 + 0.4))}), listed({Value(b_25071), Value((h4_25066 + 9.4))})}) : listed({listed({Value((a2_25070 + 2.6)), Value((h4_25066 + 0.4))}), listed({Value((b_25071 - 2.6)), Value((h4_25066 + 0.4))})})), listed({listed({Value(a2_25070), Value(6.2)}), (form_25069 ? listed({Value(a2_25070), Value(h4_25066)}) : listed({Value((a2_25070 + 1.0)), Value((h4_25066 * 0.6))}))})}), q2_25068, Value(1.4), ({ const Value t48411 = L2_25044; ({ const Value t48412[] = {({ const Value t48413[] = {Value(6.0)}; call(r_25039, undefined, t48413, uint32_t(1)); }), Value(0.7)}; invoke(t48411, NM(239), SITE(30565), t48412, uint32_t(2)); }); })}; call(G.tube4_2080, undefined, t48410, uint32_t(6)); });
}
} else {
if (less(u_25046, Value(0.72), 0)) {
{
double fl_25073 = (5.0 + double(i32((num(({ const Value t48414[] = {Value(2.0)}; call(r_25039, undefined, t48414, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall4_25074 = ({ const Value t48415[] = {({ Value t48417 = G.PASTEL_2308; element(t48417, double(i32((num(({ const Value t48416[] = {Value(3.0)}; call(r_25039, undefined, t48416, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25040, undefined, t48415, uint32_t(1)); }); Value t2_25075 = ({ const Value t48418[] = {({ Value t48420 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t48420, double(i32((num(({ const Value t48419[] = {Value(4.0)}; call(r_25039, undefined, t48419, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25040, undefined, t48418, uint32_t(1)); }); double h4_25076 = (4.0 + (fl_25073 * 3.1));
(void)({ const Value t48421 = P14_25038; ({ const Value t48422[] = {Value(0.0), Value(0.0), Value(w_25047), Value(h4_25076), wall4_25074}; invoke(t48421, NM(212), SITE(30566), t48422, uint32_t(5)); }); });
(void)({ const Value t48423 = P14_25038; ({ const Value t48424[] = {Value((w_25047 * 0.08)), Value(0.0), Value((w_25047 * 0.84)), Value(3.3), ({ const Value t48425[] = {K_25037, Value(0.25)}; call(G.glass_2387, undefined, t48425, uint32_t(2)); })}; invoke(t48423, NM(212), SITE(30567), t48424, uint32_t(5)); }); });
(void)({ double t48428 = ((num(i_25041) * 3.0) + 2.0); f229(K_25037, P14_25038, Value((w_25047 * 0.08)), 0.0, (w_25047 * 0.84), 3.3, Value(t48428), ({ const Value t48426 = L2_25044; ({ const Value t48427[] = {Value(0.25), Value(0.7)}; invoke(t48426, NM(239), SITE(30568), t48427, uint32_t(2)); }); })); });
{ double e_25077 = 0.0;
for (; (e_25077 < fl_25073); (e_25077 = (e_25077 + 1.0))) {
{
(void)({ const Value t48430 = P14_25038; ({ const Value t48431[] = {Value((w_25047 * 0.3)), Value((4.6 + (e_25077 * 3.1))), Value((w_25047 * 0.66)), Value(1.5), ({ const Value t48432[] = {K_25037, ({ const Value t48433[] = {i_25041, Value(e_25077), Value(1.0)}; call(G.hash_29, undefined, t48433, uint32_t(3)); })}; call(G.pane3_2077, undefined, t48432, uint32_t(2)); })}; invoke(t48430, NM(212), SITE(30569), t48431, uint32_t(5)); }); });
(void)({ const Value t48434 = P14_25038; ({ const Value t48435[] = {Value((w_25047 * 0.3)), Value((6.2 + (e_25077 * 3.1))), Value((w_25047 * 0.68)), Value(0.3), ({ const Value t48436[] = {G.CREAM3_2378}; call(mat5_25040, undefined, t48436, uint32_t(1)); }), Value(false)}; invoke(t48434, NM(212), SITE(30570), t48435, uint32_t(6)); }); });
}
} }
(void)({ const Value t48437 = P14_25038; ({ const Value t48438[] = {Value((w_25047 * 0.08)), Value(3.6), Value((w_25047 * 0.16)), Value((h4_25076 - 0.8)), t2_25075}; invoke(t48437, NM(212), SITE(30571), t48438, uint32_t(5)); }); });
if (big3_25048) {
{ double e_25078 = 0.0;
for (; (e_25078 < (fl_25073 * 3.0)); (e_25078 = (e_25078 + 1.0))) {
(void)({ const Value t48440 = P14_25038; ({ const Value t48441[] = {Value(((w_25047 * 0.12) + (Jmod(e_25078, 3.0) * 0.9))), Value((4.6 + (double(i32((e_25078 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t48442[] = {G.CREAM3_2378}; call(mat5_25040, undefined, t48442, uint32_t(1)); }), Value(false)}; invoke(t48440, NM(212), SITE(30572), t48441, uint32_t(6)); }); });
} }
}
(void)({ const Value t48443 = P14_25038; ({ const Value t48444[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_25047 * 0.2)), Value(4.5)}), listed({Value((w_25047 * 0.4)), Value(3.6)}), listed({Value((w_25047 * 0.6)), Value(4.5)}), listed({Value((w_25047 * 0.8)), Value(3.6)}), listed({Value((w_25047 + 0.4)), Value(4.3)})})}), ({ const Value t48445[] = {G.CREAM3_2378}; call(mat5_25040, undefined, t48445, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_25038, NM(200), SITE(30573))))))}; invoke(t48443, NM(213), SITE(30574), t48444, uint32_t(3)); }); });
(void)({ const Value t48446[] = {K_25037, P14_25038, ({ Value t48448 = listed({TX(2053), TX(2054), TX(2055), TX(2056)}); element(t48448, double(i32((num(({ const Value t48447[] = {Value(5.0)}; call(r_25039, undefined, t48447, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_25047 * 0.6)), Value((h4_25076 + 0.5)), Value(1.8), get(G.NEON3_2073, NM(1516), SITE(30575)), Value(1.0)}; call(G.neonText2_2081, undefined, t48446, uint32_t(8)); });
}
} else {
if (less(u_25046, Value(0.86), 0)) {
{
double h4_25079 = 17.0;
(void)f2877(h4_25079, listed({Value(198.0), Value(196.0), Value(188.0)}), P14_25038, w_25047, mat5_25040, K_25037, L2_25044, i_25041);
double a2_25080 = 1.2; double b_25081 = (w_25047 - 2.4);
(void)({ const Value t48449 = P14_25038; ({ const Value t48450[] = {Value(a2_25080), Value(4.0), Value(b_25081), Value(12.0), ({ const Value t48451[] = {({ Value t48453 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t48453, double(i32((num(({ const Value t48452[] = {Value(2.0)}; call(r_25039, undefined, t48452, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25040, undefined, t48451, uint32_t(1)); })}; invoke(t48449, NM(212), SITE(30576), t48450, uint32_t(5)); }); });
if (less(walls2_25045, Value(0.0), 0)) {
{
Value q1_25082 = ({ const Value t48454[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_25040, undefined, t48454, uint32_t(1)); }); Value q2_25083 = ({ const Value t48455[] = {({ Value t48457 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t48457, double(i32((num(({ const Value t48456[] = {Value(4.0)}; call(r_25039, undefined, t48456, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25040, undefined, t48455, uint32_t(1)); }); double o_25084 = Jmod((Jmod(num(i_25041), 4.0) + 4.0), 4.0);
if ((o_25084 == 0.0)) {
{ double e_25085 = 0.0;
for (; (e_25085 < 5.0); (e_25085 = (e_25085 + 1.0))) {
(void)({ const Value t48459 = P14_25038; ({ const Value t48460[] = {({ const Value t48461 = listed({listed({Value((a2_25080 + (b_25081 * (0.02 + (e_25085 * 0.19))))), Value(4.0)}), listed({Value((a2_25080 + (b_25081 * (0.1 + (e_25085 * 0.19))))), Value(4.0)}), listed({Value((a2_25080 + (b_25081 * (0.24 + (e_25085 * 0.19))))), Value(16.0)}), listed({Value((a2_25080 + (b_25081 * (0.16 + (e_25085 * 0.19))))), Value(16.0)})}); ({ const Value t48462[] = {Value(function(w2878, "", 1, {Value(a2_25080), Value(b_25081)}, 2))}; invoke(t48461, NM(41), SITE(30577), t48462, uint32_t(1)); }); }), (truthy(double(i32(e_25085) & i32(1.0))) ? q1_25082 : q2_25083), Value(false)}; invoke(t48459, NM(211), SITE(30578), t48460, uint32_t(3)); }); });
} }
} else {
if ((o_25084 == 1.0)) {
{ double e_25088 = 0.0;
for (; (e_25088 < 12.0); (e_25088 = (e_25088 + 1.0))) {
(void)({ const Value t48464 = P14_25038; ({ const Value t48465[] = {Value((a2_25080 + (b_25081 * (0.1 + (0.16 * Jmod(e_25088, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_25088 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t48466 = e_25088; (t48466 + double(i32((e_25088 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_25082 : q2_25083), Value(false)}; invoke(t48464, NM(215), SITE(30579), t48465, uint32_t(5)); }); });
} }
} else {
if ((o_25084 == 2.0)) {
{ Box* v_25089 = box(Value(0.0));
for (bool t48467 = false;; t48467 = true) { if (t48467) { v_25089 = box(v_25089->v); (v_25089->v = Value((num(v_25089->v) + 1.0)));
 } if (!less(v_25089->v, Value(3.0), 0)) break;
(void)({ const Value t48468 = P14_25038; ({ const Value t48469[] = {listed({({ const Value t48470 = global(NM(136), SITE(30580)); ({ const Value t48471[] = {made(SHAPE(10), {Value(25.0)}), Value(function(w2879, "", 2, {Value(a2_25080), Value(b_25081), Value(reinterpret_cast<uint64_t>(v_25089), 0)}, 2))}; invoke(t48470, NM(80), SITE(30581), t48471, uint32_t(2)); }); })}), (truthy(double(i32(num(v_25089->v)) & i32(1.0))) ? q1_25082 : q2_25083), Value(Jmax(1.6, (0.9 * num(get(P14_25038, NM(200), SITE(30582))))))}; invoke(t48468, NM(213), SITE(30583), t48469, uint32_t(3)); }); });
} }
} else {
{ double e_25092 = 0.0;
for (; (e_25092 < 7.0); (e_25092 = (e_25092 + 1.0))) {
(void)({ const Value t48473 = P14_25038; ({ const Value t48474[] = {listed({listed({Value((a2_25080 + ((b_25081 * e_25092) / 7.0))), Value(4.0)}), listed({Value((a2_25080 + ((b_25081 * (e_25092 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t48475[] = {Value((30.0 + e_25092))}; call(r_25039, undefined, t48475, uint32_t(1)); })))))}), listed({Value((a2_25080 + ((b_25081 * (e_25092 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_25092) & i32(1.0))) ? q1_25082 : q2_25083), Value(false)}; invoke(t48473, NM(211), SITE(30584), t48474, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_25045)) {
{
(void)({ const Value t48476 = P14_25038; ({ const Value t48477[] = {Value((a2_25080 + (b_25081 * 0.7))), Value(11.8), Value(2.6), ({ const Value t48478[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_25040, undefined, t48478, uint32_t(1)); }), Value(false)}; invoke(t48476, NM(215), SITE(30585), t48477, uint32_t(5)); }); });
{ double e_25093 = 0.0;
for (; (e_25093 < 5.0); (e_25093 = (e_25093 + 1.0))) {
(void)({ const Value t48480 = P14_25038; ({ const Value t48481[] = {listed({listed({Value((a2_25080 + (b_25081 * (0.06 + (0.17 * e_25093))))), Value(4.2)}), listed({Value((a2_25080 + (b_25081 * (0.1 + (0.17 * e_25093))))), Value((7.0 + (Jmod(e_25093, 2.0) * 2.0))), Value((a2_25080 + (b_25081 * (0.2 + (0.17 * e_25093))))), Value(4.2)})}), ({ const Value t48482[] = {({ Value t48483 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t48483, double(i32(e_25093) & i32(1.0))); })}; call(mat5_25040, undefined, t48482, uint32_t(1)); }), Value(false)}; invoke(t48480, NM(461), SITE(30586), t48481, uint32_t(3)); }); });
} }
(void)f2823(K_25037, P14_25038, Value((a2_25080 + 3.6)), Value(9.4), i_25041, ({ const Value t48484[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_25040, undefined, t48484, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t48485 = P14_25038; ({ const Value t48486[] = {listed({listed({Value((a2_25080 + 2.0)), Value(6.0)}), listed({Value((a2_25080 + 5.0)), Value(14.0), Value((a2_25080 + 9.0)), Value(10.0)}), listed({Value((a2_25080 + 13.0)), Value(6.0), Value((a2_25080 + 16.0)), Value(13.0)}), listed({Value((a2_25080 + 12.0)), Value(8.0), Value((a2_25080 + 9.0)), Value(8.0)}), listed({Value((a2_25080 + 5.0)), Value(9.0), Value((a2_25080 + 2.0)), Value(6.0)})}), ({ const Value t48487[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_25040, undefined, t48487, uint32_t(1)); }), Value(false)}; invoke(t48485, NM(461), SITE(30587), t48486, uint32_t(3)); }); });
(void)({ const Value t48488 = P14_25038; ({ const Value t48489[] = {Value((a2_25080 + 16.0)), Value(13.0), Value(1.2), ({ const Value t48490[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_25040, undefined, t48490, uint32_t(1)); }), Value(false)}; invoke(t48488, NM(215), SITE(30588), t48489, uint32_t(5)); }); });
(void)({ const Value t48491 = P14_25038; ({ const Value t48492[] = {listed({listed({Value((a2_25080 + 16.8)), Value(13.4)}), listed({Value((a2_25080 + 18.6)), Value(12.6)}), listed({Value((a2_25080 + 16.9)), Value(12.2)})}), ({ const Value t48493[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_25040, undefined, t48493, uint32_t(1)); }), Value(false)}; invoke(t48491, NM(211), SITE(30589), t48492, uint32_t(3)); }); });
(void)({ const Value t48494 = P14_25038; ({ const Value t48495[] = {listed({listed({listed({Value((a2_25080 + 8.0)), Value(7.8)}), listed({Value((a2_25080 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_25080 + 9.6)), Value(7.8)}), listed({Value((a2_25080 + 9.6)), Value(4.2)})})}), ({ const Value t48496[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_25040, undefined, t48496, uint32_t(1)); }), Value(2.0)}; invoke(t48494, NM(213), SITE(30590), t48495, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t48497(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t48497.next();) { const Value t48498 = listOf(t48497.now()); Value e_25094 = element(t48498, 0.0); Value k_25095 = element(t48498, 1.0);
(void)({ double t48501 = (9.0 + (3.0 * num(({ const Value t48499[] = {add(Value(20.0), k_25095)}; call(r_25039, undefined, t48499, uint32_t(1)); })))); Value t48502 = add(Value((num(i_25041) * 3.0)), k_25095); Value t48503 = ({ const Value t48500[] = {G.LEAF2_2375}; call(mat5_25040, undefined, t48500, uint32_t(1)); }); f2823(K_25037, P14_25038, e_25094, Value(t48501), t48502, t48503, (equal(k_25095, Value(1.0)) ? TX(2033) : TX(2032))); });
}
for (Walk t48504(listed({Value(4.0), Value(12.6)})); t48504.next();) { Value a2_25096 = t48504.now();
{
Value q2_25097 = ({ const Value t48506 = ({ Value t48505 = G.SHADE_2311; element(t48505, double(i32(Jmod(double(i32(num(add(Value((num(i_25041) * 5.0)), a2_25096))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t48506) ? t48506 : element(G.SHADE_2311, 0.0); });
(void)({ const Value t48507 = P14_25038; ({ const Value t48508[] = {a2_25096, Value(0.5), Value(6.0), Value(2.5), ({ const Value t48509[] = {q2_25097}; call(mat5_25040, undefined, t48509, uint32_t(1)); })}; invoke(t48507, NM(212), SITE(30591), t48508, uint32_t(5)); }); });
(void)({ const Value t48510 = P14_25038; ({ const Value t48511[] = {add(a2_25096, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t48512 = K_25037; ({ const Value t48513[] = {({ const Value t48514 = K_25037; ({ const Value t48515[] = {({ const Value t48516 = L2_25044; ({ const Value t48517[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t48516, NM(237), SITE(30592), t48517, uint32_t(1)); }); }), G.WARM15_2372, Value((0.8 * num(get(L2_25044, NM(189), SITE(30593)))))}; invoke(t48514, NM(199), SITE(30594), t48515, uint32_t(3)); }); })}; invoke(t48512, NM(198), SITE(30595), t48513, uint32_t(1)); }); })}; invoke(t48510, NM(212), SITE(30596), t48511, uint32_t(5)); }); });
(void)({ const Value t48518 = P14_25038; ({ const Value t48519[] = {listed({listed({add(a2_25096, Value(0.8)), Value(2.4)}), listed({add(a2_25096, Value(0.5)), Value(3.0)}), listed({add(a2_25096, Value(4.6)), Value(3.0)}), listed({add(a2_25096, Value(4.4)), Value(2.4)})}), ({ const Value t48520[] = {G.CREAM3_2378}; call(mat5_25040, undefined, t48520, uint32_t(1)); })}; invoke(t48518, NM(211), SITE(30597), t48519, uint32_t(2)); }); });
for (Walk t48521(listed({Value(1.2), Value(4.8)})); t48521.next();) { Value x_25098 = t48521.now();
(void)({ const Value t48522 = P14_25038; ({ const Value t48523[] = {add(a2_25096, x_25098), Value(0.45), Value(0.45), ({ const Value t48524[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_25040, undefined, t48524, uint32_t(1)); })}; invoke(t48522, NM(215), SITE(30598), t48523, uint32_t(4)); }); });
}
(void)({ const Value t48525 = P14_25038; ({ const Value t48526[] = {({ Value t48527 = listed({TX(2057), TX(2058), TX(2059), TX(2060)}); element(t48527, double(i32(double(i32(num(add(i_25041, a2_25096))) | i32(0.0))) & i32(3.0))); }), add(a2_25096, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t48528[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_25040, undefined, t48528, uint32_t(1)); })}; invoke(t48525, NM(60), SITE(30599), t48526, uint32_t(5)); }); });
if (less(get(get(K_25037, NM(103), SITE(30600)), NM(104), SITE(30601)), Value(9.0), 1)) {
(void)({ const Value t48529[] = {K_25037, add(add(X_25043, a2_25096), Value(2.6)), Value(double(i32(num(add(i_25041, a2_25096))) | i32(0.0))), made(SHAPE(177), {Value(1.0)})}; call(G.person2_2412, undefined, t48529, uint32_t(4)); });
}
}
}
(void)({ const Value t48530[] = {K_25037, P14_25038, ({ const Value t48531 = global(NM(136), SITE(30602)); ({ const Value t48532[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w2880, "", 2, {}, 2))}; invoke(t48531, NM(80), SITE(30603), t48532, uint32_t(2)); }); }), G.WARM15_2372, Value(1.0), Value(1.0)}; call(G.lampRow_2128, undefined, t48530, uint32_t(6)); });
}
}
}
}
}
if ((less(u_25046, Value(0.86), 0) && less(({ const Value t48533[] = {Value(9.0)}; call(r_25039, undefined, t48533, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t48536 = (8.0 + (3.0 * num(({ const Value t48534[] = {Value(10.0)}; call(r_25039, undefined, t48534, uint32_t(1)); })))); double t48537 = ((num(i_25041) * 5.0) + 1.0); f2823(K_25037, P14_25038, Value((w_25047 + 1.2)), Value(t48536), Value(t48537), ({ const Value t48535[] = {G.LEAF2_2375}; call(mat5_25040, undefined, t48535, uint32_t(1)); }), TX(2033)); });
}
return undefined;
}
Value w2876(const Call& c) { (void)c;  return Value(f2876(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// t 86572
Value f3076(Value q2_26430, Value K_26412, Value fog_26415, Value z_26414) { 
return ({ const Value t51873 = K_26412; ({ const Value t51874[] = {({ const Value t51875 = K_26412; ({ const Value t51876[] = {({ const Value t51877 = K_26412; ({ const Value t51878[] = {({ const Value t51879 = get(K_26412, NM(154), SITE(32602)); ({ const Value t51880[] = {q2_26430}; invoke(t51879, NM(237), SITE(32603), t51880, uint32_t(1)); }); }), get(get(K_26412, NM(154), SITE(32604)), NM(63), SITE(32605)), Value(0.1)}; invoke(t51877, NM(199), SITE(32606), t51878, uint32_t(3)); }); }), fog_26415, Value((num(z_26414) / 1100.0))}; invoke(t51875, NM(199), SITE(32607), t51876, uint32_t(3)); }); })}; invoke(t51873, NM(198), SITE(32608), t51874, uint32_t(1)); }); });
}
// nebula 87349
Value f3162(Value sd_26976) { Globals& G = *now_; 
if (!equal(({ Value t53094; t53094 = ({ const Value t53095 = G.cloudy2_2634; if (t53095.none()) goto L53093; get(t53095, NM(1578), SITE(33425)); }); L53093: t53094; }), sd_26976)) {
{
(void)(G.cloudy2_2634 = null);
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
Value el2_26980 = ({ const Value t53096 = global(NM(31), SITE(33426)); ({ const Value t53097[] = {TX(310)}; invoke(t53096, NM(604), SITE(33427), t53097, uint32_t(1)); }); });
(void)({ const double t53098 = G.NW_2635; set(el2_26980, NM(51), Value(t53098), SITE(33428)); t53098; });
(void)({ const double t53099 = G.NT_2637; set(el2_26980, NM(344), Value(t53099), SITE(33429)); t53099; });
Value g_26981 = ({ const Value t53100 = el2_26980; ({ const Value t53101[] = {TX(311)}; invoke(t53100, NM(605), SITE(33430), t53101, uint32_t(1)); }); }); Value im2_26982 = ({ Value t53103; t53103 = ({ const Value t53104 = g_26981; if (t53104.none()) goto L53102; const Value t53105 = get(t53104, NM(606), SITE(33431)); if (t53105.none()) goto L53102; ({ const Value t53106[] = {Value(G.NW_2635), Value(G.NT_2637)}; call(t53105, t53104, t53106, uint32_t(2)); }); }); L53102: t53103; });
if (!truthy(({ Value t53108; t53108 = ({ const Value t53109 = im2_26982; if (t53109.none()) goto L53107; get(t53109, NM(607), SITE(33432)); }); L53107: t53108; }))) {
return null;
}
(void)(G.cloudy2_2634 = made(SHAPE(495), {sd_26976, el2_26980, g_26981, im2_26982, Value(0.0)}));
}
}
Value q2_26977 = G.cloudy2_2634;
if (({ Value t53110 = get(q2_26977, NM(333), SITE(33433)); less(t53110, Value(G.NT_2637), 3); })) {
return get(q2_26977, NM(298), SITE(33434));
}
Value im_26979 = get(q2_26977, NM(1604), SITE(33435));
{ double n3_26992 = 0.0;
for (; ((n3_26992 < 6.0) && ({ Value t53116 = get(q2_26977, NM(333), SITE(33438)); less(t53116, Value(G.NT_2637), 0); })); (n3_26992 = (n3_26992 + 1.0)), ({ const Value t53111 = q2_26977; const Value t53113 = get(t53111, NM(333), SITE(33436)); const double t53114 = (num(t53113) + 1.0); set(t53111, NM(333), Value(t53114), SITE(33437)); t53114; })) {
{ double i_26993 = 0.0;
for (; ({ double t53118 = i_26993; (t53118 < G.NW_2635); }); (i_26993 = (i_26993 + 1.0))) {
{
Value j_26994 = get(q2_26977, NM(333), SITE(33439)); double x_26995 = ({ double t53120 = ({ double t53119 = i_26993; (t53119 / G.NW_2635); }); (t53120 * G.TAU47_2621); }); double y_26996 = (((num(j_26994) / G.NH_2636) - 0.5) * 2.0); double line8_26997 = ((y_26996 + 0.42) - (0.52 * std::sin((x_26995 + 1.0)))); double o_26998 = (({ double t53121 = (num(j_26994) * G.NW_2635); (t53121 + i_26993); }) * 4.0);
if ((std::fabs(line8_26997) > 0.75)) {
{
(void)({ const double t53122 = 0.0; put(get(im_26979, NM(607), SITE(33440)), Value((o_26998 + 3.0)), Value(t53122)); t53122; });
continue;
}
}
double f1_26999 = f3163(3300.0, (x_26995 * 1.4), (y_26996 * 2.4), sd_26976); double f22_27000 = f3163(3330.0, ((x_26995 * 2.0) + 2.0), (y_26996 * 3.0), sd_26976); double band5_27001 = ((0.8 * std::exp((-Jpow((line8_26997 / 0.13), 2.0)))) + (0.34 * std::exp((-Jpow((line8_26997 / 0.34), 2.0))))); double core_27002 = (std::exp((-Jpow((line8_26997 / 0.1), 2.0))) * std::exp((-Jpow((std::sin(((x_26995 - 1.2) / 2.0)) / 0.34), 2.0)))); double dust2_27003 = (num(({ const Value t53123[] = {Value((f22_27000 + (0.35 * f1_26999))), Value((-0.16)), Value(0.3)}; call(G.ease_28, undefined, t53123, uint32_t(3)); })) * std::exp((-Jpow(((line8_26997 - (0.05 * f1_26999)) / 0.085), 2.0)))); double k_27004 = (Jmax(0.0, ((band5_27001 * (0.55 + (0.75 * num(({ const Value t53124[] = {Value(f1_26999), Value((-0.45)), Value(0.6)}; call(G.ease_28, undefined, t53124, uint32_t(3)); }))))) + (0.75 * core_27002))) * (1.0 - (0.84 * dust2_27003)));
(void)({ const double t53125 = 150.0; put(get(im_26979, NM(607), SITE(33441)), Value(o_26998), Value(t53125)); t53125; });
(void)({ const double t53126 = (152.0 - (6.0 * core_27002)); put(get(im_26979, NM(607), SITE(33442)), Value((o_26998 + 1.0)), Value(t53126)); t53126; });
(void)({ const double t53127 = (170.0 - (40.0 * core_27002)); put(get(im_26979, NM(607), SITE(33443)), Value((o_26998 + 2.0)), Value(t53127)); t53127; });
(void)({ const double t53128 = Jmin(230.0, (176.0 * k_27004)); put(get(im_26979, NM(607), SITE(33444)), Value((o_26998 + 3.0)), Value(t53128)); t53128; });
}
} }
} }
if (({ Value t53129 = get(q2_26977, NM(333), SITE(33445)); less(t53129, Value(G.NT_2637), 3); })) {
(void)({ const Value t53130 = get(q2_26977, NM(201), SITE(33446)); ({ const Value t53131[] = {im_26979, Value(0.0), Value(0.0)}; invoke(t53130, NM(608), SITE(33447), t53131, uint32_t(3)); }); });
}
return null;
}
// has8 92494
Value w3438(const Call& c) { (void)c;   const Value l_29154 = c.fn->held_()[0];  Value q2_29157 = restArgs(c, 0); 
return ({ const Value t58028 = l_29154; ({ const Value t58029[] = {Value(function(w3439, "", 1, {q2_29157}, 2))}; invoke(t58028, NM(8), SITE(36203), t58029, uint32_t(1)); }); });
}
// templegate 93183
Value f3493(Value K_29537, Value i_29538, Value T4_29539) { Globals& G = *now_; 
Value P14_29540 = ({ const Value t59124[] = {K_29537, T4_29539}; call(G.at6_2906, undefined, t59124, uint32_t(2)); }); Value f3_29541 = ({ const Value t59125[] = {K_29537}; call(G.near6_2075, undefined, t59125, uint32_t(1)); }); Value s2_29542 = get(i_29538, NM(86), SITE(36689));
(void)({ const Value t59126[] = {K_29537, P14_29540, listed({listed({Value((-13.0)), Value(12.0), TX(2314)}), listed({Value(12.0), Value(14.0), TX(2314)}), listed({Value((-18.0)), Value(9.0), TX(2277)}), listed({Value(18.0), Value(12.0), TX(2314)}), listed({Value(9.0), Value(7.0), TX(2277)})}), s2_29542}; call(G.trees_2911, undefined, t59126, uint32_t(4)); });
for (Walk t59127(listed({Value((-1.0)), Value(1.0)})); t59127.next();) { Value d_29543 = t59127.now();
{
(void)({ const Value t59128 = P14_29540; ({ const Value t59129[] = {Value(((num(d_29543) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t59130[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_29541, undefined, t59130, uint32_t(1)); })}; invoke(t59128, NM(212), SITE(36690), t59129, uint32_t(5)); }); });
(void)({ const Value t59131 = P14_29540; ({ const Value t59132[] = {listed({listed({Value(((num(d_29543) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_29543) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_29543) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_29543) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t59133[] = {element(G.TILE5_2894, 1.0)}; call(f3_29541, undefined, t59133, uint32_t(1)); })}; invoke(t59131, NM(211), SITE(36691), t59132, uint32_t(2)); }); });
}
}
(void)({ double t59138 = (9.0 + (3.0 * num(({ const Value t59134 = T4_29539; ({ const Value t59135[] = {Value(1.0)}; invoke(t59134, NM(108), SITE(36692), t59135, uint32_t(1)); }); })))); f3453(K_29537, P14_29540, 0.0, t59138, made(SHAPE(554), {s2_29542, ({ Value t59137 = listed({TX(2315), TX(2316), TX(2317)}); element(t59137, ({ const Value t59136[] = {s2_29542, Value(3.0)}; call(G.mod2_2855, undefined, t59136, uint32_t(2)); })); })})); });
for (Walk t59139(listed({Value((-1.0)), Value(1.0)})); t59139.next();) { Value d_29544 = t59139.now();
(void)({ const Value t59140[] = {K_29537, P14_29540, Value((num(d_29544) * 8.0)), Value(2.0)}; call(G.lantern_2900, undefined, t59140, uint32_t(4)); });
}
(void)G.komainu_2901;
return undefined;
}
Value w3493(const Call& c) { (void)c;  return Value(f3493(c[0], c[1], c[2])); }
// rail2 98573
Value f3660(double k_30835, double y02_30836, double y12_30837, Value col_30838, Value L2_30791, Value R3_30801, Value p_30821, Value q2_30822, Value side7_30829, Value at__30793) { 
return ({ const Value t61705 = L2_30791; ({ const Value t61706[] = {f3655(p_30821, ({ const Value t61707 = f3658(k_30835, side7_30829); ({ const Value t61708[] = {p_30821}; call(t61707, undefined, t61708, uint32_t(1)); }); }), Value(y02_30836), at__30793), f3655(q2_30822, ({ const Value t61709 = f3658(k_30835, side7_30829); ({ const Value t61710[] = {q2_30822}; call(t61709, undefined, t61710, uint32_t(1)); }); }), Value(y02_30836), at__30793), f3655(q2_30822, ({ const Value t61711 = f3658(k_30835, side7_30829); ({ const Value t61712[] = {q2_30822}; call(t61711, undefined, t61712, uint32_t(1)); }); }), Value(y12_30837), at__30793), f3655(p_30821, ({ const Value t61713 = f3658(k_30835, side7_30829); ({ const Value t61714[] = {p_30821}; call(t61713, undefined, t61714, uint32_t(1)); }); }), Value(y12_30837), at__30793), col_30838, Value(3.0)}; invoke(t61705, NM(1605), SITE(37977), t61706, uint32_t(6)); }); });
}
// sheetOf 98831
Value f3697(Value tone3_31087, Value key7_31088, double w_31089) { Globals& G = *now_; if (missing(w_31089)) w_31089 = 32.0; 
Value s2_31090 = ({ const Value t61963 = G.kept7_3125; ({ const Value t61964[] = {key7_31088}; invoke(t61963, NM(159), SITE(38130), t61964, uint32_t(1)); }); });
if (!truthy(s2_31090)) {
{
if (less(get(G.kept7_3125, NM(160), SITE(38131)), Value(3.0), 1)) {
(void)({ const Value t61965 = G.kept7_3125; ({ const Value t61966[] = {get(({ const Value t61968 = ({ const Value t61967 = G.kept7_3125; invoke(t61967, NM(421), SITE(38132), nullptr, uint32_t(0)); }); invoke(t61968, NM(474), SITE(38133), nullptr, uint32_t(0)); }), NM(475), SITE(38134))}; invoke(t61965, NM(476), SITE(38135), t61966, uint32_t(1)); }); });
}
(void)(s2_31090 = ({ const Value t61969 = global(NM(31), SITE(38136)); ({ const Value t61970[] = {TX(310)}; invoke(t61969, NM(604), SITE(38137), t61970, uint32_t(1)); }); }));
(void)({ Value t61972 = s2_31090; ({ const double t61971 = (G.FANS_3114 * w_31089); set(t61972, NM(51), Value(t61971), SITE(38138)); t61971; }); });
(void)({ Value t61974 = s2_31090; ({ const double t61973 = ((G.FRAMES_3115 * 2.0) * w_31089); set(t61974, NM(344), Value(t61973), SITE(38139)); t61973; }); });
(void)f3695(({ const Value t61975 = s2_31090; ({ const Value t61976[] = {TX(311)}; invoke(t61975, NM(605), SITE(38140), t61976, uint32_t(1)); }); }), w_31089, tone3_31087);
(void)({ const Value t61977 = G.kept7_3125; ({ const Value t61978[] = {key7_31088, s2_31090}; invoke(t61977, NM(162), SITE(38141), t61978, uint32_t(2)); }); });
}
}
return s2_31090;
}
// strips 99883
Value w3721(const Call& c) { (void)c;      
return Value(array());
}
// function 102493
Value w3880(const Call& c) { (void)c;     Value e_32140 = c[0]; 
return element(e_32140, 1.0);
}
// aside 103148
Value f3943(Value x_32577, double X_32578, Value y_32579, double k_32580, Value H6_32581, Value tint4_32582) { Globals& G = *now_; 
Value P14_32583 = get(H6_32581, NM(614), SITE(40301));
if (!truthy(P14_32583)) {
return undefined;
}
Value f3_32584 = get(H6_32581, NM(166), SITE(40302)); Value w_32585 = get(H6_32581, NM(149), SITE(40303)); double reach6_32586 = (equal(w_32585, TX(1338)) ? (0.16 + (0.26 * (1.0 - (num(get(P14_32583, NM(766), SITE(40304))) / 0.35)))) : (equal(w_32585, TX(668)) ? 0.34 : (equal(w_32585, TX(2408)) ? 0.2 : (equal(w_32585, TX(652)) ? 0.44 : 0.06)))); Value up6_32587 = element(get(P14_32583, NM(167), SITE(40305)), 1.0);
(void)f486(x_32577, Value(X_32578), y_32579, Value(k_32580), made(SHAPE(596), {Value((equal(w_32585, TX(2409)) ? 1.0 : (-1.0))), TX(51), get(H6_32581, NM(104), SITE(40306)), ({ const Value t64756 = get(H6_32581, NM(93), SITE(40307)); truthy(t64756) ? t64756 : ({ 0.0; undefined; }); }), Value(!equal(w_32585, TX(2409))), (equal(w_32585, TX(2409)) ? null : made(SHAPE(597), {listed({Value(reach6_32586), (equal(w_32585, TX(668)) ? Value((0.02 - (0.02 * num(element(get(P14_32583, NM(167), SITE(40308)), 0.0))))) : up6_32587)}), listed({Value((reach6_32586 + (equal(w_32585, TX(668)) ? 0.02 : 0.04))), (equal(w_32585, TX(668)) ? Value(((-0.05) - (num(element(get(P14_32583, NM(167), SITE(40309)), 0.0)) * 0.55))) : add(up6_32587, Value(0.03)))}), Value((equal(w_32585, TX(652)) ? 0.08 : 0.0))})), G.SHIRT2_3261, G.LEGS7_3263, G.SKIN8_3264, TX(1395), G.CAP2_3266, tint4_32582}));
(void)({ f3_32584; undefined; });
(void)({ G.ease6_3252; undefined; });
return undefined;
}
// fr 103531
Value f3978(Value q2_32744, Value sc_32646) { 
return ({ const Value t65137 = sc_32646; ({ const Value t65138[] = {q2_32744, Value(0.8)}; invoke(t65137, NM(253), SITE(40457), t65138, uint32_t(2)); }); });
}
// poles2 104134
Value f4039(Value sc_33192, Value L2_33193, Value at14_33194, Value out8_33195, Value q2_33196, Value V3_33197) { Globals& G = *now_; 
Value w_33198 = get(sc_33192, NM(30), SITE(40874)); double G15_33199 = 31.0; Value S03_33200 = get(out8_33195, NM(64), SITE(40875)); Value S110_33201 = add(S03_33200, get(out8_33195, NM(11), SITE(40876))); double H6_33202 = 10.4;
{ Box* i_33207 = box(Value((std::floor((num(S03_33200) / G15_33199)) - 1.0)));
for (bool t65722 = false;; t65722 = true) { if (t65722) { i_33207 = box(i_33207->v); (i_33207->v = Value((num(i_33207->v) + 1.0)));
 } if (!less(Value(((num(i_33207->v) * G15_33199) + 4.0)), S110_33201, 0)) break;
{
double X_33208 = ((num(i_33207->v) * G15_33199) + 4.0);
if ((less(Value(X_33208), S03_33200, 0) || !truthy(f4040(X_33208, q2_33196, out8_33195)))) {
continue;
}
Value p_33209 = ({ const Value t65723 = sc_33192; ({ const Value t65724[] = {Value(X_33208), out8_33195}; invoke(t65723, NM(156), SITE(40877), t65724, uint32_t(2)); }); }); double o_33210 = f4041(p_33209);
(void)({ const Value t65725 = sc_33192; ({ const Value t65726[] = {L2_33193, p_33209, at14_33194, Value(o_33210), Value(0.3), Value(H6_33202), Value(0.3), G.GREY4_3337}; invoke(t65725, NM(861), SITE(40878), t65726, uint32_t(8)); }); });
(void)({ const Value t65727 = sc_33192; ({ const Value t65728[] = {L2_33193, p_33209, at14_33194, Value(o_33210), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t65727, NM(861), SITE(40879), t65728, uint32_t(9)); }); });
(void)({ const Value t65729 = sc_33192; ({ const Value t65730[] = {L2_33193, p_33209, at14_33194, Value(o_33210), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t65729, NM(861), SITE(40880), t65730, uint32_t(9)); }); });
(void)({ const Value t65731 = sc_33192; ({ const Value t65732[] = {L2_33193, p_33209, at14_33194, Value(o_33210), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t65731, NM(861), SITE(40881), t65732, uint32_t(9)); }); });
(void)({ const Value t65733 = sc_33192; ({ const Value t65734[] = {L2_33193, p_33209, at14_33194, Value(o_33210), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t65733, NM(861), SITE(40882), t65734, uint32_t(9)); }); });
if (less(f4042(2.0, w_33198, i_33207), Value(0.55), 0)) {
for (Walk t65735(listed({Value((-0.52)), Value(0.52)})); t65735.next();) { Value d_33214 = t65735.now();
(void)({ const Value t65736 = sc_33192; ({ const Value t65737[] = {L2_33193, p_33209, at14_33194, add(Value(o_33210), d_33214), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t65736, NM(861), SITE(40883), t65737, uint32_t(9)); }); });
}
}
if (less(f4042(5.0, w_33198, i_33207), Value(0.6), 0)) {
{
(void)({ const Value t65738 = sc_33192; ({ const Value t65739[] = {L2_33193, p_33209, at14_33194, Value((o_33210 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_3337, Value(5.6)}; invoke(t65738, NM(861), SITE(40884), t65739, uint32_t(9)); }); });
(void)({ const Value t65740 = get(out8_33195, NM(226), SITE(40885)); ({ const Value t65741[] = {made(SHAPE(570), {({ const Value t65742[] = {p_33209, Value((o_33210 + 1.2)), add(get(p_33209, NM(186), SITE(40886)), Value(5.5))}; call(at14_33194, undefined, t65742, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t65740, NM(5), SITE(40887), t65741, uint32_t(1)); }); });
}
}
if (!truthy(f4040((X_33208 + G15_33199), q2_33196, out8_33195))) {
continue;
}
Value n3_33212 = ({ const Value t65743 = sc_33192; ({ const Value t65744[] = {Value((X_33208 + G15_33199)), out8_33195}; invoke(t65743, NM(156), SITE(40888), t65744, uint32_t(2)); }); });
for (Walk t65745(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t65745.next();) { const Value t65746 = listOf(t65745.now()); Value d_33215 = element(t65746, 0.0); Value h4_33216 = element(t65746, 1.0); Value sag_33217 = element(t65746, 2.0);
(void)({ Value t65749 = ({ const Value t65747[] = {sc_33192, out8_33195, Value(X_33208), add(Value(o_33210), d_33215), add(get(p_33209, NM(186), SITE(40889)), h4_33216)}; call(G.place4_3328, undefined, t65747, uint32_t(5)); }); f4014(V3_33197, t65749, ({ const Value t65748[] = {sc_33192, out8_33195, Value((X_33208 + G15_33199)), add(Value(f4041(n3_33212)), d_33215), add(get(n3_33212, NM(186), SITE(40890)), h4_33216)}; call(G.place4_3328, undefined, t65748, uint32_t(5)); }), sag_33217, 5.0); });
}
}
} }
return undefined;
}
// seams 106335
Value w4080(const Call& c) { Globals& G = *now_; (void)c;     const Value t66009 = c[0]; needObject(t66009); Value W8_33441 = get(t66009, NM(747), SITE(41054)); Value X_33442 = get(t66009, NM(90), SITE(41055)); Value plan8_33443 = get(t66009, NM(424), SITE(41056)); Value len_33444 = get(t66009, NM(11), SITE(41057)); Value from3_33445 = get(t66009, NM(80), SITE(41058)); Value base9_33446 = get(t66009, NM(67), SITE(41059)); Value roof4_33447 = get(t66009, NM(217), SITE(41060)); Value belt2_33448 = get(t66009, NM(636), SITE(41061)); Value corner4_33449 = get(t66009, NM(1734), SITE(41062)); 
double N8_33450 = (std::ceil((num(roof4_33447) - num(base9_33446))) + 1.0); double reach6_33452 = (num(len_33444) * 0.22); Value turn4_33453 = ({ const Value t66010 = listed({Value(1.0), Value((-1.0))}); ({ const Value t66011[] = {Value(function(w4082, "", 1, {Value(reach6_33452), plan8_33443, from3_33445, len_33444}, 2))}; invoke(t66010, NM(41), SITE(41063), t66011, uint32_t(1)); }); });
Value ys_33455 = ({ const Value t66012 = global(NM(136), SITE(41064)); ({ const Value t66013[] = {made(SHAPE(10), {Value(N8_33450)}), Value(function(w4084, "", 2, {base9_33446}, 2))}; invoke(t66012, NM(80), SITE(41065), t66013, uint32_t(2)); }); }); Value rear2_33456 = ({ const Value t66014[] = {({ const Value t66015 = ys_33455; ({ const Value t66016[] = {Value(function(w4085, "", 1, {corner4_33449, from3_33445, len_33444, turn4_33453, W8_33441, Value(reach6_33452), X_33442}, 2))}; invoke(t66015, NM(41), SITE(41066), t66016, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3401, undefined, t66014, uint32_t(2)); }); Value front6_33457 = ({ const Value t66017[] = {({ const Value t66018 = ys_33455; ({ const Value t66019[] = {Value(function(w4086, "", 1, {from3_33445, len_33444, corner4_33449, turn4_33453, W8_33441, Value(reach6_33452), X_33442}, 2))}; invoke(t66018, NM(41), SITE(41067), t66019, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3401, undefined, t66017, uint32_t(2)); });
Value top2_33458 = roof4_33447;
while ((({ Value t66020 = top2_33458; less(t66020, add(belt2_33448, Value(4.0)), 1); }) && (std::fabs(({ Value t66023 = ({ const Value t66021[] = {Value((num(top2_33458) - 1.0))}; call(W8_33441, undefined, t66021, uint32_t(1)); }); (num(t66023) - num(({ const Value t66022[] = {top2_33458}; call(W8_33441, undefined, t66022, uint32_t(1)); }))); })) > 3.8))) {
(top2_33458 = Value((num(top2_33458) - 1.0)));
}
return made(SHAPE(613), {Value(function(w4087, "rear", 1, {rear2_33456, base9_33446, Value(N8_33450)}, 2)), Value(function(w4088, "front", 1, {front6_33457, base9_33446, Value(N8_33450)}, 2)), Value((num(top2_33458) - 0.5))});
}
// dim10 106582
Value f4136(Value c2_33745, double k_33746) { Globals& G = *now_; 
return ({ const Value t66373[] = {({ const Value t66375 = ({ const Value t66374[] = {c2_33745}; call(G.hex6_3405, undefined, t66374, uint32_t(1)); }); ({ const Value t66376[] = {Value(function(w4137, "", 1, {Value(k_33746)}, 2))}; invoke(t66375, NM(41), SITE(41270), t66376, uint32_t(1)); }); })}; call(G.css4_3404, undefined, t66373, uint32_t(1)); });
}
// first3 107040
Value f4232(double s2_34229, Value Y_34215, Value len_33829, Value back0_34048, Value base9_34041, Value O2_34039, Box* topH_33862, Value roof4_34042, Value E2_33818, Value bay4_34043) { 
Value l_34230 = ({ const Value t67484 = Y_34215; ({ const Value t67485[] = {Value(function(w4233, "", 0, {}, 2))}; invoke(t67484, NM(41), SITE(41836), t67485, uint32_t(1)); }); }); double m4_34231 = std::ceil(((num(len_33829) - num(back0_34048)) * 2.0));
Value left_34232 = lengthOf(l_34230, SITE(41837));
{ double i_34233 = 0.0;
for (; truthy(({ const bool t67487 = (i_34233 < m4_34231); !t67487 ? Value(t67487) : left_34232; })); (i_34233 = (i_34233 + 1.0))) {
{
Value z_34234 = add(back0_34048, Value((((s2_34229 > 0.0) ? i_34233 : ((m4_34231 - 1.0) - i_34233)) / 2.0))); const Value t67488 = listOf(f4194(z_34234, O2_34039, len_33829, topH_33862, base9_34041, roof4_34042, E2_33818, bay4_34043)); Value t_34235 = element(t67488, 0.0); Value b_34236 = element(t67488, 1.0);
{ double j_34237 = Jmax(0.0, std::ceil(((num(b_34236) - 1.0) - num(base9_34041))));
for (; (({ double t67490 = j_34237; less(Value(t67490), lengthOf(l_34230, SITE(41838)), 0); }) && less(element(Y_34215, j_34237), t_34235, 2)); (j_34237 = (j_34237 + 1.0))) {
if (equal(element(l_34230, j_34237), null)) {
{
(void)({ double t67494 = j_34237; ({ const Value t67493 = ({ const Value t67491 = O2_34039; ({ const Value t67492[] = {element(Y_34215, j_34237), z_34234, Value(s2_34229)}; invoke(t67491, NM(961), SITE(41839), t67492, uint32_t(3)); }); }); put(l_34230, Value(t67494), t67493); t67493; }); });
(left_34232 = Value((num(left_34232) - 1.0)));
}
}
} }
}
} }
return l_34230;
}
// wide 107057
Value w4236(const Call& c) { (void)c;   const Value X__34061 = c.fn->held_()[0]; const Value skin3_34062 = c.fn->held_()[1]; const Value W8_34040 = c.fn->held_()[2]; const Value E2_33818 = c.fn->held_()[3]; const Value len_33829 = c.fn->held_()[4];  Value y_34244 = c[0]; 
return f4214(y_34244, ({ const Value t67498 = skin3_34062; ({ const Value t67499[] = {y_34244}; invoke(t67498, NM(530), SITE(41842), t67499, uint32_t(1)); }); }), W8_34040, E2_33818, len_33829);
}
// function 125171
Value w4389(const Call& c) { Globals& G = *now_; (void)c;     Value e_35060 = c[0]; 
return Value(!truthy(({ const Value t68994 = G.SPECIAL_3776; ({ const Value t68995[] = {element(e_35060, 1.0)}; invoke(t68994, NM(10), SITE(42523), t68995, uint32_t(1)); }); })));
}
// function 143409
Value w4536(const Call& c) { (void)c;   const Value f3_36047 = c.fn->held_()[0]; Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_36031 = c.fn->held_()[2];  Value x2_36048 = c[0]; 
return ({ const Value t70675 = ({ const bool t70674 = (equal(get(x2_36048, NM(166), SITE(43612)), f3_36047) && equal(get(element(FAULTS2_35932->v, f3_36047), NM(1736), SITE(43613)), TX(242))); !t70674 ? Value(t70674) : get(b_36031, NM(619), SITE(43614)); }); !truthy(t70675) ? t70675 : Value(!truthy(f4583(b_36031))); });
}
// door4 143733
Value f4551(Value s2_36098, Value c2_36099, Box* cap3_35960, Box* stamp3_35942, Box* die2_35948) { Globals& G = *now_; 
if (truthy(({ const Value t70846 = get(c2_36099, NM(1878), SITE(43799)); truthy(t70846) ? t70846 : Value((less(get(c2_36099, NM(92), SITE(43800)), Value((-10.0)), 1) && !truthy(({ const Value t70844 = ({ Arr* t70839 = array(2); spread(t70839, ({ const Value t70840 = global(NM(2), SITE(43801)); ({ const Value t70841[] = {G.KITS_163}; invoke(t70840, NM(1277), SITE(43802), t70841, uint32_t(1)); }); })); spread(t70839, ({ const Value t70842 = global(NM(2), SITE(43803)); ({ const Value t70843[] = {G.DOOMED_164}; invoke(t70842, NM(1277), SITE(43804), t70843, uint32_t(1)); }); })); Value{t70839}; }); ({ const Value t70845[] = {Value(function(w4552, "", 1, {c2_36099}, 2))}; invoke(t70844, NM(8), SITE(43805), t70845, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_36100 = ({ const Value t70847[] = {get(c2_36099, NM(92), SITE(43806))}; call(G.kitOf_165, undefined, t70847, uint32_t(1)); }); Value off3_36101 = (!truthy(f4577(s2_36098, c2_36099, stamp3_35942)) ? TX(2655) : TX(26));
if (truthy(k_36100)) {
return listed({made(SHAPE(676), {TX(26), listed({made(SHAPE(677), {TX(2656), listed({TX(1100), Value(toStr(get(c2_36099, NM(1), SITE(43807))))}), glue({({ const Value t70848[] = {get(element(G.KITS_163, k_36100), NM(1181), SITE(43808))}; call(cap3_35960->v, undefined, t70848, uint32_t(1)); }), TX(2657)}), off3_36101})})})});
}
Value l_36102 = ({ const Value t70851 = ({ const Value t70849 = global(NM(2), SITE(43809)); ({ const Value t70850[] = {G.KITS_163}; invoke(t70849, NM(421), SITE(43810), t70850, uint32_t(1)); }); }); ({ const Value t70852[] = {Value(function(w4553, "", 1, {c2_36099, s2_36098}, 2))}; invoke(t70851, NM(4), SITE(43811), t70852, uint32_t(1)); }); }); Value d_36103 = f4588(s2_36098, c2_36099, die2_35948); Value more7_36104 = ({ const Value t70855 = ({ const Value t70853 = global(NM(2), SITE(43812)); ({ const Value t70854[] = {G.KITS_163}; invoke(t70853, NM(421), SITE(43813), t70854, uint32_t(1)); }); }); ({ const Value t70856[] = {Value(function(w4554, "", 1, {c2_36099, s2_36098}, 2))}; invoke(t70855, NM(8), SITE(43814), t70856, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_36102, SITE(43815))) && !truthy(d_36103)) && !truthy(more7_36104))) {
return Value(array());
}
return listed({made(SHAPE(676), {TX(26), listed({made(SHAPE(677), {TX(2656), listed({TX(1100), Value(toStr(get(c2_36099, NM(1), SITE(43816))))}), ({ const Value t70862 = ({ const Value t70860 = ({ Arr* t70857 = array(2); spread(t70857, ({ const Value t70858 = l_36102; ({ const Value t70859[] = {Value(function(w4555, "", 1, {}, 2))}; invoke(t70858, NM(41), SITE(43817), t70859, uint32_t(1)); }); })); spread(t70857, (truthy(d_36103) ? listed({get(element(G.DOOMED_164, d_36103), NM(18), SITE(43818))}) : Value(array()))); Value{t70857}; }); ({ const Value t70861[] = {TX(2606)}; invoke(t70860, NM(42), SITE(43819), t70861, uint32_t(1)); }); }); truthy(t70862) ? t70862 : TX(2658); }), off3_36101})})})});
}
Value w4551(const Call& c) { (void)c; Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_35948 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4551(c[0], c[1], cap3_35960, stamp3_35942, die2_35948)); }
// function 143366
Value w4596(const Call& c) { (void)c;   Box* bodily_35990 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_36214 = c[0]; 
return Value(!f4594(x_36214, FAULTS2_35932));
}
// safety 143729
Value f4638(Value s2_36323, Value c2_36324, Value place8_36325, Box* needs2_35967, Box* par_35966, Value K_35929, Box* sec6_35965, Box* GEAR2_35933) { 
Value l_36326 = ({ const Value t71486[] = {s2_36323, ({ Obj* t71487 = object(4); copyInto(t71487, c2_36324); t71487->put(NM(92), place8_36325); t71487->put(NM(1664), get(c2_36324, NM(1664), SITE(44426))); t71487->put(NM(1839), Value(array())); Value{t71487}; }), ({ const Value t71488[] = {place8_36325}; call(par_35966->v, undefined, t71488, uint32_t(1)); }), ({ const Value t71489 = K_35929; ({ const Value t71490[] = {place8_36325}; invoke(t71489, NM(1907), SITE(44427), t71490, uint32_t(1)); }); })}; call(needs2_35967->v, undefined, t71486, uint32_t(4)); });
return (truthy(lengthOf(l_36326, SITE(44430))) ? glue({TX(2798), ({ const Value t71491[] = {({ const Value t71492[] = {place8_36325}; call(par_35966->v, undefined, t71492, uint32_t(1)); })}; call(sec6_35965->v, undefined, t71491, uint32_t(1)); }), TX(2799), ({ const Value t71495 = ({ const Value t71493 = l_36326; ({ const Value t71494[] = {Value(function(w4639, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_35933), 0)}, 2))}; invoke(t71493, NM(41), SITE(44428), t71494, uint32_t(1)); }); }); ({ const Value t71496[] = {TX(2701)}; invoke(t71495, NM(42), SITE(44429), t71496, uint32_t(1)); }); }), TX(2645)}) : TX(26));
}
// function 143910
Value w4655(const Call& c) { Globals& G = *now_; (void)c;     Value c2_36358 = c[0]; 
return ({ const Value t71594[] = {get(c2_36358, NM(92), SITE(44534))}; call(G.kitOf_165, undefined, t71594, uint32_t(1)); });
}
// you 144169
Value f4667(Value k_36424, Value s2_36412, Value out8_36420) { 
if (!truthy(element(get(s2_36412, NM(57), SITE(44697)), k_36424))) {
(void)({ const Value t71812 = out8_36420; ({ const Value t71813[] = {k_36424}; invoke(t71812, NM(5), SITE(44698), t71813, uint32_t(1)); }); });
}
return undefined;
}
// sponsorTick 144626
Value f4732(Value s2_36641, Value what_36642, Value d_36643) { Globals& G = *now_; if (missing(d_36643)) d_36643 = Value(object()); 
for (Walk t72509(({ Arr* t72510 = array(1); spread(t72510, get(s2_36641, NM(1854), SITE(45279))); Value{t72510}; })); t72509.next();) { Value p_36644 = t72509.now();
{
Value was_36645 = get(p_36644, NM(919), SITE(45280));
if (((equal(get(p_36644, NM(201), SITE(45281)), what_36642) && (!equal(get(p_36644, NM(201), SITE(45282)), TX(2962)) || ({ Value t72511 = get(d_36643, NM(889), SITE(45283)); equal(t72511, get(p_36644, NM(889), SITE(45284))); }))) && (!equal(get(p_36644, NM(201), SITE(45285)), TX(2963)) || (({ Value t72512 = get(d_36643, NM(92), SITE(45286)); equal(t72512, get(p_36644, NM(92), SITE(45287))); }) && ({ Value t72513 = get(d_36643, NM(1954), SITE(45288)); less(t72513, get(p_36644, NM(1954), SITE(45289)), 2); }))))) {
({ const Value t72514 = p_36644; const Value t72516 = get(t72514, NM(919), SITE(45290)); const double t72517 = (num(t72516) + 1.0); set(t72514, NM(919), Value(t72517), SITE(45291)); t72517; });
}
if ((equal(get(p_36644, NM(201), SITE(45292)), TX(2959)) && equal(what_36642, TX(2964)))) {
(void)({ const double t72518 = 0.0; set(p_36644, NM(919), Value(t72518), SITE(45293)); t72518; });
}
Value lost2_36646 = ({ const Value t72519 = get(p_36644, NM(1422), SITE(45294)); !truthy(t72519) ? t72519 : Value(equal(what_36642, TX(1794))); });
if ((({ Value t72520 = get(p_36644, NM(919), SITE(45295)); less(t72520, get(p_36644, NM(1354), SITE(45296)), 3); }) && less(was_36645, get(p_36644, NM(1354), SITE(45297)), 0))) {
{
(void)({ const Value t72521 = get(s2_36641, NM(1854), SITE(45298)); ({ const Value t72522[] = {({ const Value t72523 = get(s2_36641, NM(1854), SITE(45299)); ({ const Value t72524[] = {p_36644}; invoke(t72523, NM(334), SITE(45300), t72524, uint32_t(1)); }); }), Value(1.0)}; invoke(t72521, NM(292), SITE(45301), t72522, uint32_t(2)); }); });
(void)f4661(s2_36641, Value(({ Value t72525 = get(p_36644, NM(841), SITE(45302)); (num(t72525) - num(get(p_36644, NM(616), SITE(45303)))); })), TX(2965), Value(false));
(void)({ const Value t72526[] = {s2_36641, Value(1.5)}; call(G.known2_4404, undefined, t72526, uint32_t(2)); });
(void)({ const Value t72527[] = {s2_36641, ({ const Value t72528[] = {s2_36641, TX(2966), listed({glue({({ const Value t72529[] = {get(p_36644, NM(1484), SITE(45304))}; call(G.cap2_4397, undefined, t72529, uint32_t(1)); }), TX(2967), ({ const Value t72530[] = {Value(({ Value t72531 = get(p_36644, NM(841), SITE(45305)); (num(t72531) - num(get(p_36644, NM(616), SITE(45306)))); }))}; call(G.money_4333, undefined, t72530, uint32_t(1)); }), TX(2968)}), glue({TX(2969), get(p_36644, NM(1484), SITE(45307)), TX(2970), ({ const Value t72532[] = {Value(({ Value t72533 = get(p_36644, NM(841), SITE(45308)); (num(t72533) - num(get(p_36644, NM(616), SITE(45309)))); }))}; call(G.money_4333, undefined, t72532, uint32_t(1)); }), TX(2971)}), glue({({ const Value t72534[] = {get(p_36644, NM(1484), SITE(45310))}; call(G.cap2_4397, undefined, t72534, uint32_t(1)); }), TX(2972), ({ const Value t72535[] = {Value(({ Value t72536 = get(p_36644, NM(841), SITE(45311)); (num(t72536) - num(get(p_36644, NM(616), SITE(45312)))); }))}; call(G.money_4333, undefined, t72535, uint32_t(1)); }), TX(2645)})})}; call(G.say2_4342, undefined, t72528, uint32_t(3)); }), TX(2630)}; call(G.note_4400, undefined, t72527, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t72538 = lost2_36646; truthy(t72538) ? t72538 : Value((equal(what_36642, TX(2738)) && ({ Value t72537 = get(s2_36641, NM(1826), SITE(45313)); less(t72537, get(p_36644, NM(850), SITE(45314)), 1); }))); }))) {
{
(void)({ const Value t72539 = get(s2_36641, NM(1854), SITE(45315)); ({ const Value t72540[] = {({ const Value t72541 = get(s2_36641, NM(1854), SITE(45316)); ({ const Value t72542[] = {p_36644}; invoke(t72541, NM(334), SITE(45317), t72542, uint32_t(1)); }); }), Value(1.0)}; invoke(t72539, NM(292), SITE(45318), t72540, uint32_t(2)); }); });
(void)({ const Value t72543[] = {s2_36641, Value((-6.0))}; call(G.known2_4404, undefined, t72543, uint32_t(2)); });
(void)({ const Value t72545 = add(({ const Value t72544[] = {s2_36641}; call(G.stamp2_4429, undefined, t72544, uint32_t(1)); }), Value(6.0)); set(s2_36641, NM(1933), t72545, SITE(45319)); t72545; });
(void)({ Value t72547 = get(s2_36641, NM(1852), SITE(45320)); ({ const double t72546 = 1.0; put(t72547, add(TX(2627), get(p_36644, NM(1484), SITE(45321))), Value(t72546)); t72546; }); });
(void)({ const Value t72548[] = {s2_36641, ({ const Value t72549[] = {s2_36641, TX(2973), listed({glue({({ const Value t72550[] = {get(p_36644, NM(1484), SITE(45322))}; call(G.cap2_4397, undefined, t72550, uint32_t(1)); }), TX(2974)}), glue({TX(2975), get(p_36644, NM(1484), SITE(45323)), TX(2976)}), glue({({ const Value t72551[] = {get(p_36644, NM(1484), SITE(45324))}; call(G.cap2_4397, undefined, t72551, uint32_t(1)); }), TX(2977)})})}; call(G.say2_4342, undefined, t72549, uint32_t(3)); }), TX(2598)}; call(G.note_4400, undefined, t72548, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 144732
Value w4740(const Call& c) { (void)c;   const Value what_36683 = c.fn->held_()[0];  Value x_36693 = c[0]; 
return Value(equal(get(x_36693, NM(166), SITE(45447)), what_36683));
}
// mayEnter 145691
Value f4757(Value s2_36736, Value key7_36737, Value ref_36738) { Globals& G = *now_; 
Value q2_36739 = f4749(s2_36736, key7_36737);
if (!truthy(q2_36739)) {
return made(SHAPE(746), {TX(3067)});
}
if (truthy(get(q2_36739, NM(890), SITE(45558)))) {
return made(SHAPE(747), {TX(26), null, q2_36739, Value(array())});
}
Value drive3_36740 = (truthy(({ const Value t72825 = Value(toStr(ref_36738)); ({ const Value t72826[] = {TX(2185)}; invoke(t72825, NM(331), SITE(45561), t72826, uint32_t(1)); }); })) ? ({ Value t72824 = get(s2_36736, NM(1932), SITE(45559)); element(t72824, num(element(({ const Value t72822 = Value(toStr(ref_36738)); ({ const Value t72823[] = {TX(103)}; invoke(t72822, NM(45), SITE(45560), t72823, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t72827 = drive3_36740; !truthy(t72827) ? t72827 : Value(!equal(get(drive3_36740, NM(179), SITE(45562)), key7_36737)); }))) {
return made(SHAPE(746), {TX(3068)});
}
Value car3_36741 = (truthy(drive3_36740) ? ({ const Value t72828[] = {s2_36736, drive3_36740}; call(G.lent_4522, undefined, t72828, uint32_t(2)); }) : (equal(ref_36738, TX(3069)) ? get(s2_36736, NM(1926), SITE(45563)) : ({ const Value t72829[] = {s2_36736, ref_36738}; call(G.own7_4430, undefined, t72829, uint32_t(2)); })));
if (!truthy(car3_36741)) {
return made(SHAPE(746), {TX(3070)});
}
double et_36742 = ({ Value t72831 = ({ const Value t72830[] = {car3_36741}; call(G.expected_4426, undefined, t72830, uint32_t(1)); }); Jmin(num(t72831), (f4665(car3_36741, undefined, undefined) * 1.0)); }); Value all6_36743 = ({ Arr* t72832 = array(2); t72832->push(Value(et_36742)); spread(t72832, ({ const Value t72837 = ({ const Value t72835 = ({ const Value t72833 = get(car3_36741, NM(1839), SITE(45564)); ({ const Value t72834[] = {Value(function(w4758, "", 1, {}, 2))}; invoke(t72833, NM(4), SITE(45565), t72834, uint32_t(1)); }); }); ({ const Value t72836[] = {Value(function(w4759, "", 1, {}, 2))}; invoke(t72835, NM(41), SITE(45566), t72836, uint32_t(1)); }); }); ({ const Value t72838[] = {Value((-8.0))}; invoke(t72837, NM(197), SITE(45567), t72838, uint32_t(1)); }); })); Value{t72832}; }); double quick2_36744 = (num(({ const Value t72839 = global(NM(39), SITE(45568)); ({ Arr* t72840 = array(1); spread(t72840, all6_36743); const Value t72840r = invoke(t72839, NM(259), SITE(45569), t72840->a, uint32_t(t72840->n)); keep(t72840); t72840r; }); })) * 0.997);
Value off3_36745 = TX(26);
if (less(get(s2_36736, NM(864), SITE(45570)), Value(0.0), 0)) {
(void)(off3_36745 = TX(3071));
} else {
if ((equal(get(q2_36739, NM(231), SITE(45571)), TX(3021)) && less(get(s2_36736, NM(1885), SITE(45572)), Value(1.0), 0))) {
(void)(off3_36745 = TX(2773));
} else {
if (truthy(({ const bool t72842 = equal(get(q2_36739, NM(231), SITE(45573)), TX(3021)); !t72842 ? Value(t72842) : ({ const Value t72841 = get(s2_36736, NM(1924), SITE(45574)); truthy(t72841) ? t72841 : get(s2_36736, NM(1925), SITE(45575)); }); }))) {
(void)(off3_36745 = TX(3072));
} else {
if (truthy(({ const bool t72843 = !equal(get(q2_36739, NM(231), SITE(45576)), TX(3021)); !t72843 ? Value(t72843) : get(s2_36736, NM(1925), SITE(45577)); }))) {
(void)(off3_36745 = TX(3073));
} else {
if (!truthy(({ const Value t72844[] = {s2_36736, car3_36741}; call(G.ready6_4427, undefined, t72844, uint32_t(2)); }))) {
(void)(off3_36745 = (({ Value t72846 = get(car3_36741, NM(904), SITE(45579)); less(t72846, ({ const Value t72845[] = {s2_36736}; call(G.stamp2_4429, undefined, t72845, uint32_t(1)); }), 1); }) ? TX(2712) : (truthy(get(car3_36741, NM(1841), SITE(45578))) ? TX(3074) : TX(2793))));
} else {
if (less(get(get(car3_36741, NM(1664), SITE(45580)), NM(37), SITE(45581)), Value(4.0), 2)) {
(void)(off3_36745 = TX(3075));
} else {
if (truthy(({ const Value t72849 = get(q2_36739, NM(1375), SITE(45582)); !truthy(t72849) ? t72849 : Value(!truthy(({ const Value t72847 = get(q2_36739, NM(1375), SITE(45583)); ({ const Value t72848[] = {get(car3_36741, NM(92), SITE(45584))}; invoke(t72847, NM(249), SITE(45585), t72848, uint32_t(1)); }); }))); }))) {
(void)(off3_36745 = TX(3076));
} else {
if (truthy(({ const Value t72850 = get(q2_36739, NM(1035), SITE(45586)); !truthy(t72850) ? t72850 : Value(less(Value(quick2_36744), get(q2_36739, NM(1035), SITE(45587)), 0)); }))) {
(void)(off3_36745 = glue({TX(3077)}));
} else {
if (truthy(({ const Value t72851 = get(q2_36739, NM(600), SITE(45588)); !truthy(t72851) ? t72851 : Value(less(Value(quick2_36744), get(q2_36739, NM(600), SITE(45589)), 1)); }))) {
(void)(off3_36745 = TX(3078));
} else {
if (truthy(({ const Value t72856 = ({ const Value t72855 = get(q2_36739, NM(1960), SITE(45590)); !truthy(t72855) ? t72855 : ({ Value t72853; t72853 = ({ const Value t72854 = get(get(s2_36736, NM(1852), SITE(45591)), NM(616), SITE(45592)); if (t72854.none()) goto L72852; element(t72854, get(q2_36739, NM(1960), SITE(45593))); }); L72852: t72853; }); }); !truthy(t72856) ? t72856 : Value(!truthy(drive3_36740)); }))) {
(void)(off3_36745 = TX(3079));
} else {
if (truthy(({ const Value t72860 = ({ const Value t72858 = ({ const Value t72857 = get(q2_36739, NM(201), SITE(45594)); !truthy(t72857) ? t72857 : Value(!truthy(drive3_36740)); }); !truthy(t72858) ? t72858 : Value(!equal(ref_36738, TX(3069))); }); !truthy(t72860) ? t72860 : Value(({ Value t72859 = get(get(q2_36739, NM(201), SITE(45595)), NM(910), SITE(45596)); !equal(t72859, get(car3_36741, NM(1), SITE(45597))); })); }))) {
(void)(off3_36745 = TX(3080));
} else {
if (truthy(({ const Value t72861 = get(q2_36739, NM(201), SITE(45598)); !truthy(t72861) ? t72861 : Value(equal(ref_36738, TX(3069))); }))) {
(void)(off3_36745 = TX(3081));
} else {
if (truthy(({ const Value t72866 = ({ const Value t72865 = get(q2_36739, NM(1995), SITE(45599)); !truthy(t72865) ? t72865 : ({ Value t72863; t72863 = ({ const Value t72864 = get(car3_36741, NM(511), SITE(45600)); if (t72864.none()) goto L72862; get(t72864, NM(1953), SITE(45601)); }); L72862: t72863; }); }); !truthy(t72866) ? t72866 : Value(false); }))) {
(void)(off3_36745 = TX(26));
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
Value miss_36746 = ({ Value t72868 = ({ const Value t72867[] = {car3_36741, Value(quick2_36744)}; call(G.trapOf_4421, undefined, t72867, uint32_t(2)); }); f4666(s2_36736, car3_36741, Value(quick2_36744), t72868, Value((!truthy(get(car3_36741, NM(1878), SITE(45602))) && !truthy(drive3_36740)))); }); Value parts3_36747 = (truthy(drive3_36740) ? Value(array()) : ({ const Value t72873 = listed({listed({TX(3082), get(q2_36739, NM(1917), SITE(45603))}), listed({TX(3083), (truthy(({ const Value t72870[] = {s2_36736, q2_36739, car3_36741}; call(G.isThere_4519, undefined, t72870, uint32_t(3)); })) ? Value(0.0) : ({ const Value t72869 = get(q2_36739, NM(1996), SITE(45604)); truthy(t72869) ? t72869 : Value(0.0); }))}), listed({TX(17), (truthy(({ const Value t72872[] = {s2_36736, q2_36739, car3_36741}; call(G.isThere_4519, undefined, t72872, uint32_t(3)); })) ? Value(0.0) : ({ const Value t72871[] = {q2_36739, car3_36741}; call(G.tripFuel_4520, undefined, t72871, uint32_t(2)); }))})}); ({ const Value t72874[] = {Value(function(w4760, "", 1, {}, 2))}; invoke(t72873, NM(4), SITE(45605), t72874, uint32_t(1)); }); })); Value fee_36748 = ({ const Value t72875[] = {({ const Value t72876 = parts3_36747; ({ const Value t72877[] = {Value(function(w4761, "", 1, {}, 2))}; invoke(t72876, NM(41), SITE(45606), t72877, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t72875, uint32_t(1)); });
if (truthy(({ const bool t72878 = !truthy(off3_36745); !t72878 ? Value(t72878) : lengthOf(miss_36746, SITE(45607)); }))) {
(void)(off3_36745 = glue({get(({ Value t72879 = G.GEAR_4431; element(t72879, element(miss_36746, 0.0)); }), NM(18), SITE(45608)), TX(3084), get(({ Value t72880 = G.GEAR_4431; element(t72880, element(miss_36746, 0.0)); }), NM(1957), SITE(45609)), TX(3085)}));
}
if ((!truthy(off3_36745) && less(get(s2_36736, NM(864), SITE(45610)), fee_36748, 0))) {
(void)(off3_36745 = TX(2987));
}
bool must_36749 = ((!!truthy(({ Value t72882; t72882 = ({ const Value t72883 = get(s2_36736, NM(1887), SITE(45611)); if (t72883.none()) goto L72881; get(t72883, NM(81), SITE(45612)); }); L72881: t72882; })) && ({ Value t72884 = get(get(s2_36736, NM(1887), SITE(45613)), NM(81), SITE(45614)); equal(t72884, get(car3_36741, NM(1), SITE(45615))); })) && equal(get(q2_36739, NM(231), SITE(45616)), TX(3016)));
if (((!truthy(off3_36745) && must_36749) && ({ Value t72886 = get(s2_36736, NM(1929), SITE(45617)); less(t72886, ({ const Value t72885[] = {s2_36736}; call(G.stamp2_4429, undefined, t72885, uint32_t(1)); }), 1); }))) {
(void)(off3_36745 = TX(3086));
}
if (truthy(({ const Value t72890 = ({ const Value t72889 = ({ const bool t72887 = !truthy(off3_36745); !t72887 ? Value(t72887) : get(q2_36739, NM(201), SITE(45618)); }); !truthy(t72889) ? t72889 : Value(({ Value t72888 = get(s2_36736, NM(864), SITE(45619)); less(t72888, get(get(q2_36739, NM(201), SITE(45620)), NM(1969), SITE(45621)), 0); })); }); !truthy(t72890) ? t72890 : Value(!truthy(get(get(q2_36739, NM(201), SITE(45622)), NM(786), SITE(45623)))); }))) {
(void)(off3_36745 = TX(3087));
}
return made(SHAPE(748), {off3_36745, q2_36739, car3_36741, drive3_36740, miss_36746, fee_36748, parts3_36747, Value(must_36749)});
}
// function 146581
Value w4855(const Call& c) { (void)c;     Value x_37077 = c[0]; Value y_37078 = c[1]; 
return Value(({ Value t74436 = ({ const Value t74432 = regex(TX(3403), ""); ({ const Value t74433[] = {x_37077}; invoke(t74432, NM(196), SITE(47243), t74433, uint32_t(1)); }); }); (num(t74436) - num(({ const Value t74434 = regex(TX(3403), ""); ({ const Value t74435[] = {y_37078}; invoke(t74434, NM(196), SITE(47244), t74435, uint32_t(1)); }); }))); }));
}
// function 151736
Value w5237(const Call& c) { (void)c;     Value p2_38366 = c[0]; 
return f5218(p2_38366, undefined);
}
// at 151841
Value w5267(const Call& c) { Globals& G = *now_; (void)c;   const Value y_38429 = c.fn->held_()[0]; const Value t0_38432 = c.fn->held_()[1]; const Value w_38428 = c.fn->held_()[2]; const Value c3_38435 = c.fn->held_()[3]; const bool v_38430 = truthy(c.fn->held_()[4]); const Value d_38425 = c.fn->held_()[5]; const Value G15_38427 = c.fn->held_()[6]; const double hx7_38438 = num(c.fn->held_()[7]); const double hy2_38439 = num(c.fn->held_()[8]); const Value l_38437 = c.fn->held_()[9]; const Value c22_38434 = c.fn->held_()[10];  Value t_38441 = c[0]; 
Value m3_38442 = ({ const Value t78046 = y_38429; ({ const Value t78047[] = {t_38441}; invoke(t78046, NM(6), SITE(49290), t78047, uint32_t(1)); }); });
if ((({ Value t78048 = get(m3_38442, NM(93), SITE(49291)); equal(t78048, ({ 0.0; undefined; })); }) && less(t_38441, t0_38432, 1))) {
{
(void)({ const double t78049 = 0.0; set(m3_38442, NM(88), Value(t78049), SITE(49292)); t78049; });
if (less(t_38441, add(t0_38432, Value(0.9)), 0)) {
(void)({ Value t78050 = add(element(w_38428, 0.0), Value(0.04)); f4981(m3_38442, t78050, add(element(w_38428, 1.0), Value(0.04)), undefined); });
}
if (less(t_38441, c3_38435, 1)) {
{
(void)({ const Value t78051 = (v_38430 ? TX(978) : TX(916)); set(m3_38442, NM(95), t78051, SITE(49293)); t78051; });
}
}
}
}
return made(SHAPE(850), {({ const Value t78052[] = {d_38425}; call(G.low7_4795, undefined, t78052, uint32_t(1)); }), listed({m3_38442}), listed({({ const Value t78053[] = {d_38425, G15_38427, get(({ const Value t78054[] = {d_38425}; call(G.low7_4795, undefined, t78054, uint32_t(1)); }), NM(152), SITE(49294))}; call(G.ghost_4798, undefined, t78053, uint32_t(3)); })}), listed({Value(function(w5268, "", 1, {t_38441, t0_38432, G15_38427, c3_38435, Value(hx7_38438), Value(hy2_38439), l_38437, c22_38434, d_38425}, 2))})});
}
// at 151909
Value w5273(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_38452 = num(c.fn->held_()[0]); const Value X_38451 = c.fn->held_()[1]; const Value G15_38450 = c.fn->held_()[2]; const Value d_38448 = c.fn->held_()[3]; const double x02_38453 = num(c.fn->held_()[4]);  Value t_38457 = c[0]; 
Value run9_38458 = ({ const Value t78077[] = {t_38457, Value(0.6), Value(dead2_38452)}; call(G.on6_4774, undefined, t78077, uint32_t(3)); }); double u_38459 = (truthy(run9_38458) ? 1.0 : 0.0); Value bad_38460 = ({ const Value t78078[] = {t_38457, Value((dead2_38452 - 1.4)), Value(dead2_38452)}; call(G.on6_4774, undefined, t78078, uint32_t(3)); }); double hop2_38461 = Jmax(0.0, (1.0 - (std::fabs((num(t_38457) - dead2_38452)) * 7.0))); Value y_38462 = ({ Value t78079 = listed({listed({Value(0.0), add(X_38451, Value(0.1)), TX(752)}), listed({Value((dead2_38452 + 0.5)), add(X_38451, Value(0.1)), TX(51)}), listed({Value(11.0), add(X_38451, Value(0.1)), TX(978)})}); f4980(t_38457, TX(2726), t78079, made(SHAPE(177), {Value((-1.0))})); }); Value z_38463 = ({ Value t78080 = listed({listed({Value(0.0), add(X_38451, Value(0.85)), TX(781)}), listed({Value(3.4), add(X_38451, Value(0.85)), TX(806)}), listed({Value((dead2_38452 - 0.5)), add(X_38451, Value(0.85)), TX(51)}), listed({Value((dead2_38452 + 0.7)), add(X_38451, Value(0.85)), TX(916)}), listed({Value(11.0), add(X_38451, Value(0.85)), TX(782)})}); f4980(t_38457, TX(2639), t78080, made(SHAPE(177), {Value((-1.0))})); });
return made(SHAPE(852), {made(SHAPE(853), {({ const Value t78081[] = {t_38457, Value(6.0), Value(6.8)}; call(G.S19_4773, undefined, t78081, uint32_t(3)); }), run9_38458, Value(({ double t78082 = (u_38459 * (truthy(bad_38460) ? 0.018 : 0.006)); (t78082 * std::sin((num(t_38457) * (truthy(bad_38460) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_38461))}), listed({z_38463, y_38462}), made(SHAPE(854), {Value(({ Value t78085 = ({ const Value t78083[] = {t_38457, Value(1.6), Value(3.0)}; call(G.S19_4773, undefined, t78083, uint32_t(3)); }); (num(t78085) * (1.0 - num(({ const Value t78084[] = {t_38457, Value(11.0), Value(12.5)}; call(G.S19_4773, undefined, t78084, uint32_t(3)); })))); }))}), Value(function(w5274, "fx", 2, {t_38457, Value(dead2_38452), G15_38450, d_38448, bad_38460}, 2)), listed({Value(function(w5275, "", 1, {t_38457, Value(x02_38453)}, 2))})});
}
// x 152100
double f5339(Value t_38678, double hit2_38674) { 
return (less(t_38678, Value(hit2_38674), 0) ? ((-9.5) * Jpow((1.0 - (num(t_38678) / hit2_38674)), 1.5)) : 0.0);
}
// function 152618
Value w5457(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_39112 = num(c.fn->held_()[0]); const double L2_39113 = num(c.fn->held_()[1]); const double pump_39107 = num(c.fn->held_()[2]); const Value i_39116 = c.fn->held_()[3]; const Value y_39105 = c.fn->held_()[4]; const Value s2_39117 = c.fn->held_()[5]; const Value G15_39104 = c.fn->held_()[6];  Value p2_39118 = c[0]; 
Value e_39119 = ({ const Value t79215[] = {p2_39118, made(SHAPE(932), {Value(arm3_39112), Value(L2_39113), Value(pump_39107)})}; call(G.hoist_1361, undefined, t79215, uint32_t(2)); });
if (!equal(i_39116, ({ 0.0; undefined; }))) {
{
(void)({ const Value t79216[] = {p2_39118, e_39119, listed({element(e_39119, 0.0), add(add(y_39105, ({ const Value t79217 = get(s2_39117, NM(186), SITE(50060)); !t79217.none() ? t79217 : get(G15_39104, NM(186), SITE(50061)); })), Value(0.12))})}; call(G.chain_1362, undefined, t79216, uint32_t(3)); });
const Value t79219 = listOf(({ const Value t79218[] = {i_39116}; call(G.engineSize_1355, undefined, t79218, uint32_t(1)); })); Value W8_39120 = element(t79219, 0.0);
(void)({ const Value t79220[] = {p2_39118, listed({element(e_39119, 0.0), add(add(y_39105, ({ const Value t79221 = get(s2_39117, NM(186), SITE(50062)); !t79221.none() ? t79221 : get(G15_39104, NM(186), SITE(50063)); })), Value(0.12))}), listed({Value(({ Value t79222 = element(e_39119, 0.0); (num(t79222) - (num(W8_39120) * 0.28)); })), Value((num(add(y_39105, ({ const Value t79223 = get(s2_39117, NM(186), SITE(50064)); !t79223.none() ? t79223 : get(G15_39104, NM(186), SITE(50065)); }))) - 0.02))})}; call(G.chain_1362, undefined, t79220, uint32_t(3)); });
(void)({ const Value t79224[] = {p2_39118, listed({element(e_39119, 0.0), add(add(y_39105, ({ const Value t79225 = get(s2_39117, NM(186), SITE(50066)); !t79225.none() ? t79225 : get(G15_39104, NM(186), SITE(50067)); })), Value(0.12))}), listed({({ Value t79226 = element(e_39119, 0.0); add(t79226, Value((num(W8_39120) * 0.28))); }), Value((num(add(y_39105, ({ const Value t79227 = get(s2_39117, NM(186), SITE(50068)); !t79227.none() ? t79227 : get(G15_39104, NM(186), SITE(50069)); }))) - 0.02))})}; call(G.chain_1362, undefined, t79224, uint32_t(3)); });
}
}
return undefined;
}
// function 155806
Value w5631(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39825 = c.fn->held_()[0]; const Value s2_39826 = c.fn->held_()[1]; const Value n3_39827 = c.fn->held_()[2];   
return ({ Value t80455 = G.coatOf_4413; f5574(a2_39825, s2_39826, n3_39827, t80455, G.ADVERTS_4962); });
}
// applyCar 160479
Value f5648(Value load_39911) { Globals& G = *now_; if (missing(load_39911)) load_39911 = Value(true); 
(void)call(G.mineNow_5189, undefined, nullptr, uint32_t(0));
if (truthy(load_39911)) {
(void)f5702();
}
Value car3_39912 = ({ Value t80623 = G.S36_5175; ({ const Value t80622 = ({ Value t80621 = get(G.S36_5175, NM(92), SITE(51089)); f5645(t80621, get(G.S36_5175, NM(1000), SITE(51090))); }); set(t80623, NM(910), t80622, SITE(51091)); t80622; }); });
if (!truthy(get(G.S36_5175, NM(2191), SITE(51092)))) {
(void)({ const Value t80624 = G.store4_4106; ({ const Value t80625[] = {TX(2441), get(G.S36_5175, NM(92), SITE(51093))}; invoke(t80624, NM(162), SITE(51094), t80625, uint32_t(2)); }); });
}
(void)({ const Value t80626 = G.U_107; ({ const Value t80627[] = {get(get(G.S36_5175, NM(1015), SITE(51095)), NM(843), SITE(51096)), ({ Value t80628 = G.cars5_5153; element(t80628, get(G.S36_5175, NM(92), SITE(51097))); })}; invoke(t80626, NM(162), SITE(51098), t80627, uint32_t(2)); }); });
(void)({ Value t80630 = G.mini_5163; ({ const Value t80629 = call(G.sideWant_5298, undefined, nullptr, uint32_t(0)); set(t80630, NM(2202), t80629, SITE(51099)); t80629; }); });
for (Walk t80631(listed({G.tach_5161, G.mini_5163, G.chan_5162, G.traces_5164, G.cyl_5165})); t80631.next();) { Value g_39913 = t80631.now();
(void)({ const Value t80632 = g_39913; ({ const Value t80633[] = {car3_39912, get(get(car3_39912, NM(2018), SITE(51100)), NM(2193), SITE(51101))}; invoke(t80632, NM(2203), SITE(51102), t80633, uint32_t(2)); }); });
}
(void)({ Value t80635 = G.chan_5162; ({ const Value t80634 = (truthy(get(get(G.mini_5163, NM(64), SITE(51104)), NM(30), SITE(51105))) ? get(G.mini_5163, NM(421), SITE(51103)) : null); set(t80635, NM(2204), t80634, SITE(51106)); t80634; }); });
(void)({ const Value t80636 = G.curve5_5166; ({ const Value t80637[] = {car3_39912, get(car3_39912, NM(1849), SITE(51107)), get(car3_39912, NM(2200), SITE(51108))}; invoke(t80636, NM(162), SITE(51109), t80637, uint32_t(3)); }); });
(void)({ const Value t80638 = G.strip3_5167; ({ const Value t80639[] = {get(G.S36_5175, NM(92), SITE(51110)), car3_39912, get(car3_39912, NM(1415), SITE(51111))}; invoke(t80638, NM(2203), SITE(51112), t80639, uint32_t(3)); }); });
(void)({ const Value t80640 = G.stage_5168; ({ const Value t80641[] = {get(G.S36_5175, NM(92), SITE(51113)), car3_39912}; invoke(t80640, NM(2203), SITE(51114), t80641, uint32_t(2)); }); });
(void)({ Value t80644 = ({ const Value t80642[] = {TX(4378)}; call(G.__5148, undefined, t80642, uint32_t(1)); }); ({ const Value t80643 = get(car3_39912, NM(18), SITE(51115)); set(t80644, NM(2205), t80643, SITE(51116)); t80643; }); });
(void)({ Value t80649 = ({ const Value t80647[] = {TX(4379)}; call(G.__5148, undefined, t80647, uint32_t(1)); }); ({ const Value t80648 = (truthy(({ const Value t80646 = get(G.S36_5175, NM(2191), SITE(51119)); !truthy(t80646) ? t80646 : Value(!truthy(get(get(G.S36_5175, NM(2191), SITE(51120)), NM(1892), SITE(51121)))); })) ? ({ const Value t80645 = G.runs3_5354; invoke(t80645, NM(1865), SITE(51117), nullptr, uint32_t(0)); }) : get(car3_39912, NM(2206), SITE(51118))); set(t80649, NM(2205), t80648, SITE(51122)); t80648; }); });
(void)({ const Value t80650 = get(G.body2_5149, NM(43), SITE(51123)); ({ const Value t80651[] = {TX(4380), Value(!!truthy(get(G.S36_5175, NM(2191), SITE(51124))))}; invoke(t80650, NM(44), SITE(51125), t80651, uint32_t(2)); }); });
(void)({ const Value t80652 = get(G.body2_5149, NM(43), SITE(51126)); ({ const Value t80653[] = {TX(4381), Value(!truthy(get(get(G.S36_5175, NM(1015), SITE(51127)), NM(18), SITE(51128))))}; invoke(t80652, NM(44), SITE(51129), t80653, uint32_t(2)); }); });
if (({ Value t80654 = G.wasCar_5300; !equal(t80654, get(G.S36_5175, NM(92), SITE(51130))); })) {
{
if (less(G.wasCar_5300, Value(0.0), 3)) {
(void)call(G.showName_5301, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_5300 = get(G.S36_5175, NM(92), SITE(51131)));
}
}
if (truthy(load_39911)) {
(void)f5650(car3_39912);
} else {
{
(void)({ const Value t80655 = G.host3_5156; ({ const Value t80656[] = {TX(2887), made(SHAPE(990), {get(get(car3_39912, NM(2018), SITE(51132)), NM(727), SITE(51133)), get(get(car3_39912, NM(2018), SITE(51134)), NM(271), SITE(51135))})}; invoke(t80655, NM(2207), SITE(51136), t80656, uint32_t(2)); }); });
(void)({ const Value t80657 = G.host3_5156; ({ const Value t80658[] = {TX(4382), made(SHAPE(991), {get(car3_39912, NM(2018), SITE(51137)), get(car3_39912, NM(2192), SITE(51138))})}; invoke(t80657, NM(2207), SITE(51139), t80658, uint32_t(2)); }); });
}
}
(void)f5656();
(void)f5664();
(void)f5693();
return undefined;
}
Value w5648(const Call& c) { (void)c;  return Value(f5648(c[0])); }
// function 160994
Value w5672(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39998 = c[0]; 
return Value(({ Value t81007 = element(s2_39998, 1.0); less(t81007, add(get(get(get(G.S36_5175, NM(910), SITE(51554)), NM(1415), SITE(51555)), NM(1704), SITE(51556)), Value(1.0)), 2); }));
}
// rnd 657
Value w5826(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_86 = ({ double t82830 = G.dice_86; double(i32(t82830) ^ i32(double(int32_t(u32(G.dice_86) << (u32(13.0) & 31))))); }));
(void)(G.dice_86 = ({ double t82831 = G.dice_86; double(i32(t82831) ^ i32(double(u32(G.dice_86) >> (u32(17.0) & 31)))); }));
(void)(G.dice_86 = ({ double t82832 = G.dice_86; double(i32(t82832) ^ i32(double(int32_t(u32(G.dice_86) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_86) >> (u32(0.0) & 31)) / 4294967296.0));
}
// draw 1896
Value w5951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41129 = c[0]; Value trace3_41130 = c[1]; 
Value x_41131 = ({ const Value t84444 = get(self, NM(64), SITE(54909)); invoke(t84444, NM(1169), SITE(54910), nullptr, uint32_t(0)); });
if (!truthy(x_41131)) {
return undefined;
}
const Value t84445 = get(self, NM(64), SITE(54911)); needObject(t84445); Value w_41132 = get(t84445, NM(30), SITE(54912)); Value h4_41133 = get(t84445, NM(167), SITE(54913)); bool two6_41134 = equal(({ Value t84447; t84447 = ({ const Value t84448 = get(self, NM(910), SITE(54914)); if (t84448.none()) goto L84446; get(t84448, NM(9), SITE(54915)); }); L84446: t84447; }), TX(3363)); double a2_41135 = (two6_41134 ? 60.0 : 0.0); double b_41136 = (two6_41134 ? 180.0 : 240.0); double base9_41137 = (num(h4_41133) - 20.0); double H6_41138 = (base9_41137 - 18.0);
Value pk_41139 = Value(0.0); double at14_41140 = 0.0;
{ double i_41144 = a2_41135;
for (; (i_41144 < b_41136); (i_41144 = (i_41144 + 1.0))) {
if (({ Value t84450 = element(trace3_41130, i_41144); less(t84450, pk_41139, 1); })) {
{
(void)(pk_41139 = element(trace3_41130, i_41144));
(void)(at14_41140 = i_41144);
}
}
} }
(void)({ const Value t84451 = self; const Value t84453 = get(t84451, NM(38), SITE(54916)); const Value t84454 = add(t84453, Value((({ double t84455 = Jmax(20.0, (num(pk_41139) * 1.12)); (t84455 - num(get(self, NM(38), SITE(54917)))); }) * 0.08))); set(t84451, NM(38), t84454, SITE(54918)); t84454; });
(void)({ const Value t84456 = get(self, NM(64), SITE(54919)); ({ const Value t84457[] = {Value(function(w5952, "", 1, {Value(base9_41137), w_41132, Value(two6_41134), h4_41133}, 2))}; invoke(t84456, NM(2443), SITE(54920), t84457, uint32_t(1)); }); });
Value Y_41142 = Value(function(w5954, "Y", 1, {Value(base9_41137), Value(H6_41138), self}, 2));
(void)({ const Value t84458 = x_41131; invoke(t84458, NM(141), SITE(54921), nullptr, uint32_t(0)); });
(void)({ const Value t84459 = x_41131; ({ const Value t84460[] = {Value(0.0), Value(base9_41137)}; invoke(t84459, NM(148), SITE(54922), t84460, uint32_t(2)); }); });
{ double i_41151 = a2_41135;
for (; (i_41151 < b_41136); (i_41151 = (i_41151 + 1.0))) {
(void)({ const Value t84462 = x_41131; ({ const Value t84463[] = {Value(f5953(i_41151, a2_41135, b_41136, w_41132)), ({ const Value t84464[] = {element(trace3_41130, i_41151)}; call(Y_41142, undefined, t84464, uint32_t(1)); })}; invoke(t84462, NM(147), SITE(54923), t84463, uint32_t(2)); }); });
} }
(void)({ const Value t84465 = x_41131; ({ const Value t84466[] = {w_41132, Value(base9_41137)}; invoke(t84465, NM(147), SITE(54924), t84466, uint32_t(2)); }); });
(void)({ const Value t84467 = TX(4769); set(x_41131, NM(49), t84467, SITE(54925)); t84467; });
(void)({ const Value t84468 = x_41131; invoke(t84468, NM(143), SITE(54926), nullptr, uint32_t(0)); });
(void)({ const Value t84469 = x_41131; invoke(t84469, NM(141), SITE(54927), nullptr, uint32_t(0)); });
{ double i_41152 = a2_41135;
for (; (i_41152 < b_41136); (i_41152 = (i_41152 + 1.0))) {
if ((i_41152 == a2_41135)) { (void)({ const Value t84471 = x_41131; ({ const Value t84472[] = {Value(f5953(i_41152, a2_41135, b_41136, w_41132)), ({ const Value t84473[] = {element(trace3_41130, i_41152)}; call(Y_41142, undefined, t84473, uint32_t(1)); })}; invoke(t84471, NM(148), SITE(54928), t84472, uint32_t(2)); }); });
 } else { (void)({ const Value t84474 = x_41131; ({ const Value t84475[] = {Value(f5953(i_41152, a2_41135, b_41136, w_41132)), ({ const Value t84476[] = {element(trace3_41130, i_41152)}; call(Y_41142, undefined, t84476, uint32_t(1)); })}; invoke(t84474, NM(147), SITE(54929), t84475, uint32_t(2)); }); });
 }
} }
(void)({ const Value t84477 = get(G.C_113, NM(1487), SITE(54930)); set(x_41131, NM(140), t84477, SITE(54931)); t84477; });
(void)({ const double t84478 = 1.6; set(x_41131, NM(144), Value(t84478), SITE(54932)); t84478; });
(void)({ const Value t84479 = x_41131; invoke(t84479, NM(145), SITE(54933), nullptr, uint32_t(0)); });
(void)({ const Value t84480[] = {x_41131, TX(4770), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_133, undefined, t84480, uint32_t(5)); });
Value n3_41143 = ({ Value t84500 = ({ const Value t84481[] = {({ const Value t84482 = get(self, NM(737), SITE(54934)); ({ const Value t84483[] = {TX(4771), ({ const Value t84484 = G.U_107; ({ const Value t84485[] = {TX(4702), pk_41139}; invoke(t84484, NM(274), SITE(54935), t84485, uint32_t(2)); }); }), ({ const Value t84486 = G.U_107; ({ const Value t84487[] = {TX(4702), get(self, NM(38), SITE(54936))}; invoke(t84486, NM(274), SITE(54937), t84487, uint32_t(2)); }); }), ({ const Value t84488 = G.U_107; ({ const Value t84489[] = {TX(4702)}; invoke(t84488, NM(2414), SITE(54938), t84489, uint32_t(1)); }); })}; invoke(t84482, NM(6), SITE(54939), t84483, uint32_t(4)); }); }), ({ const Value t84490 = G.U_107; ({ const Value t84491[] = {TX(4702)}; invoke(t84490, NM(2414), SITE(54940), t84491, uint32_t(1)); }); })}; call(G.fix_115, undefined, t84481, uint32_t(2)); }); double t84501 = ({ double t84498 = (num(w_41132) - 7.0); (t84498 - num(({ ({ const Value t84493 = ({ const Value t84492[] = {Value(11.0)}; call(G.F_114, undefined, t84492, uint32_t(1)); }); set(x_41131, NM(48), t84493, SITE(54941)); t84493; }); (get(({ const Value t84494 = x_41131; ({ const Value t84495[] = {({ const Value t84496 = G.U_107; ({ const Value t84497[] = {TX(4702)}; invoke(t84496, NM(18), SITE(54942), t84497, uint32_t(1)); }); })}; invoke(t84494, NM(50), SITE(54943), t84495, uint32_t(1)); }); }), NM(51), SITE(54944))); }))); }); Value t84502 = ({ const Value t84499[] = {Value(17.0), Value(600.0)}; call(G.F_114, undefined, t84499, uint32_t(2)); }); f19(x_41131, t84500, Value(t84501), Value(15.0), t84502, get(G.C_113, NM(60), SITE(54945)), undefined); });
(void)({ const Value t84503[] = {x_41131, ({ const Value t84504 = G.U_107; ({ const Value t84505[] = {TX(4702)}; invoke(t84504, NM(18), SITE(54946), t84505, uint32_t(1)); }); }), Value((num(w_41132) - 2.0)), Value(14.0), Value(11.0), get(G.C_113, NM(218), SITE(54947)), TX(32)}; call(G.label_133, undefined, t84503, uint32_t(7)); });
(void)({ const Value t84506 = get(G.C_113, NM(60), SITE(54948)); set(x_41131, NM(49), t84506, SITE(54949)); t84506; });
(void)({ const Value t84507 = x_41131; invoke(t84507, NM(141), SITE(54950), nullptr, uint32_t(0)); });
(void)({ const Value t84508 = x_41131; ({ const Value t84509[] = {Value(f5953(at14_41140, a2_41135, b_41136, w_41132)), ({ const Value t84510[] = {pk_41139}; call(Y_41142, undefined, t84510, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU2_116)}; invoke(t84508, NM(158), SITE(54951), t84509, uint32_t(5)); }); });
(void)({ const Value t84511 = x_41131; invoke(t84511, NM(143), SITE(54952), nullptr, uint32_t(0)); });
return undefined;
}
// paper2 2631
Value f6026(double x_41563, double y_41564, double r_41565, double k_41566, Value p_41557) { 
(void)({ const Value t85565 = p_41557; ({ const Value t85566[] = {Value(x_41563), Value(y_41564), Value((r_41565 + 1.6)), TX(4844)}; invoke(t85565, NM(215), SITE(55615), t85566, uint32_t(4)); }); });
(void)({ const Value t85567 = p_41557; ({ const Value t85568[] = {Value((x_41563 + k_41566)), Value((y_41564 - (k_41566 * 0.6))), Value(r_41565), ({ const Value t85569 = p_41557; ({ const Value t85570[] = {Value((x_41563 - r_41565)), Value((y_41564 - r_41565)), Value((x_41563 + r_41565)), Value((y_41564 + r_41565)), TX(5065), TX(5066)}; invoke(t85569, NM(1043), SITE(55616), t85570, uint32_t(6)); }); })}; invoke(t85567, NM(215), SITE(55617), t85568, uint32_t(4)); }); });
(void)({ const Value t85571 = p_41557; ({ const Value t85572[] = {Value((x_41563 + k_41566)), Value((y_41564 - (k_41566 * 0.6))), Value((r_41565 - 1.4)), Value(0.8), TX(5059)}; invoke(t85571, NM(313), SITE(55618), t85572, uint32_t(5)); }); });
return undefined;
}
// live 5432
Value w6235(const Call& c) { Globals& G = *now_; (void)c;     Value p_42977 = c[0]; Value S37_42978 = c[1]; Value D9_42979 = c[2]; Value v_42980 = c[3]; 
Value t_42981 = get(v_42980, NM(104), SITE(57553));
(void)({ const Value t88770 = p_42977; ({ const Value t88771[] = {get(v_42980, NM(57), SITE(57554)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t88772 = v_42980; ({ const Value t88773[] = {TX(5512), TX(5515)}; invoke(t88772, NM(205), SITE(57555), t88773, uint32_t(2)); }); }), ({ Obj* t88774 = object(2); copyInto(t88774, G.SQUARE_194); t88774->put(NM(2435), Value(29.0)); Value{t88774}; })}; invoke(t88770, NM(2464), SITE(57556), t88771, uint32_t(6)); }); });
(void)({ const Value t88775 = p_42977; ({ const Value t88776[] = {Value(0.0), Value(0.0), ({ const Value t88777 = p_42977; ({ const Value t88778[] = {S37_42978, get(v_42980, NM(28), SITE(57557))}; invoke(t88777, NM(1369), SITE(57558), t88778, uint32_t(2)); }); }), TX(4837), Value(81.0), Value(6.4), TX(259), Value(20.0)}; invoke(t88775, NM(527), SITE(57559), t88776, uint32_t(8)); }); });
(void)({ const Value t88779 = p_42977; ({ const Value t88780[] = {Value(0.0), Value(0.0), Value(13.0), TX(4827)}; invoke(t88779, NM(215), SITE(57560), t88780, uint32_t(4)); }); });
(void)({ const Value t88781 = p_42977; ({ const Value t88782[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(4956)}; invoke(t88781, NM(313), SITE(57561), t88782, uint32_t(5)); }); });
(void)({ const Value t88783[] = {p_42977, get(v_42980, NM(879), SITE(57562)), Value(118.0), Value(2.0), Value(24.0), TX(5516), Value(28.0)}; call(G.num2_198, undefined, t88783, uint32_t(7)); });
(void)({ const Value t88784 = p_42977; ({ const Value t88785[] = {get(v_42980, NM(2473), SITE(57563)), Value(118.0), Value(19.0), Value(8.0), TX(5514)}; invoke(t88784, NM(60), SITE(57564), t88785, uint32_t(5)); }); });
for (Walk t88786(listed({listed({Value((-18.0)), ({ const Value t88788[] = {t_42981}; call(G.oilT_180, undefined, t88788, uint32_t(1)); }), Value(less(get(t_42981, NM(2212), SITE(57565)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t88789[] = {t_42981}; call(G.water_181, undefined, t88789, uint32_t(1)); }), Value(less(get(t_42981, NM(2471), SITE(57566)), Value(108.0), 1))})})); t88786.next();) { const Value t88787 = listOf(t88786.now()); Value y_42982 = element(t88787, 0.0); Value f3_42983 = element(t88787, 1.0); Value hot3_42984 = element(t88787, 2.0);
{ double i_42985 = 0.0;
for (; (i_42985 < 7.0); (i_42985 = (i_42985 + 1.0))) {
(void)({ const Value t88791 = p_42977; ({ const Value t88792[] = {Value(((-133.0) + (i_42985 * 4.6))), Value((num(y_42982) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_42985 / 7.0)), f3_42983, 0) ? (truthy(hot3_42984) ? TX(4797) : TX(5517)) : TX(5518))}; invoke(t88791, NM(235), SITE(57567), t88792, uint32_t(5)); }); });
} }
}
return undefined;
}
// X 6416
Value w6305(const Call& c) { (void)c;     Value f3_43389 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_43389))));
}
// function 6439
Value w6312(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_43408 = num(c.fn->held_()[0]); const Value p_43404 = c.fn->held_()[1];  Value i_43411 = c[0]; Value f3_43412 = c[1]; 
if (less(f3_43412, Value(k_43408), 2)) {
(void)({ const Value t90276 = self; ({ const Value t90277[] = {p_43404, f3_43412, TX(5809)}; invoke(t90276, NM(429), SITE(58493), t90277, uint32_t(3)); }); });
}
return undefined;
}
// frac 7665
Value w6417(const Call& c) { (void)c;     Value x_43905 = c[0]; 
return Value((num(x_43905) - std::floor(num(x_43905))));
}
// wide 9117
Value w6489(const Call& c) { (void)c;     Value b_44142 = c[0]; 
return (equal(get(b_44142, NM(9), SITE(59778)), TX(2069)) ? Value((num(get(b_44142, NM(321), SITE(59775))) * 1.6)) : ({ Value t91969 = get(b_44142, NM(321), SITE(59776)); add(t91969, Value(Jmax((num(get(b_44142, NM(321), SITE(59777))) * 0.6), 620.0))); }));
}
// function 9949
Value w6563(const Call& c) { Globals& G = *now_; (void)c;   const Value world_44533 = c.fn->held_()[0];  Value q2_44618 = c[0]; 
return ({ const Value t93109[] = {world_44533, element(q2_44618, 2.0)}; call(G.far2_358, undefined, t93109, uint32_t(2)); });
}
// strandkorb 10117
Value w6567(const Call& c) { Globals& G = *now_; (void)c;     Value K_44640 = c[0]; Value q2_44641 = c[1]; Value T4_44642 = c[2]; 
if (less(get(get(K_44640, NM(102), SITE(60648)), NM(84), SITE(60649)), Value(9.0), 0)) {
return undefined;
}
double n3_44643 = (5.0 + double(i32((num(({ const Value t93150 = T4_44642; ({ const Value t93151[] = {Value(1.0)}; invoke(t93150, NM(108), SITE(60650), t93151, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_44644 = 0.0;
for (; (e_44644 < n3_44643); (e_44644 = (e_44644 + 1.0))) {
{
Value X_44645 = ({ Value t93155 = ({ Value t93153 = get(T4_44642, NM(90), SITE(60651)); add(t93153, Value(((e_44644 - (n3_44643 / 2.0)) * 4.4))); }); add(t93155, Value((2.0 * num(({ const Value t93154[] = {get(q2_44641, NM(92), SITE(60652)), Value(e_44644)}; call(G.hash_29, undefined, t93154, uint32_t(2)); }))))); }); const Value t93158 = listOf(({ const Value t93156 = T4_44642; ({ const Value t93157[] = {X_44645}; invoke(t93156, NM(6), SITE(60653), t93157, uint32_t(1)); }); })); Value x_44646 = element(t93158, 0.0); Value y_44647 = element(t93158, 1.0); double m3_44648 = (num(get(T4_44642, NM(200), SITE(60654))) * 1.1); Value P14_44649 = ({ const Value t93159[] = {K_44640, x_44646, y_44647, Value(m3_44648), get(T4_44642, NM(205), SITE(60655)), Value((less(({ const Value t93160[] = {get(q2_44641, NM(92), SITE(60656)), Value(e_44644), Value(1.0)}; call(G.hash_29, undefined, t93160, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_346, undefined, t93159, uint32_t(6)); }); Value stripe_44650 = ({ Value t93162 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t93162, double(i32((num(({ const Value t93161[] = {get(q2_44641, NM(92), SITE(60657)), Value(e_44644), Value(2.0)}; call(G.hash_29, undefined, t93161, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t93163 = 0.8; set(get(K_44640, NM(110), SITE(60658)), NM(144), Value(t93163), SITE(60659)); t93163; });
(void)({ const Value t93164 = P14_44649; ({ const Value t93165[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t93166 = T4_44642; ({ const Value t93167[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t93166, NM(143), SITE(60660), t93167, uint32_t(1)); }); })}; invoke(t93164, NM(211), SITE(60661), t93165, uint32_t(2)); }); });
(void)({ const Value t93168 = P14_44649; ({ const Value t93169[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t93170 = T4_44642; ({ const Value t93171[] = {stripe_44650}; invoke(t93170, NM(143), SITE(60662), t93171, uint32_t(1)); }); })}; invoke(t93168, NM(211), SITE(60663), t93169, uint32_t(2)); }); });
}
} }
return undefined;
}
// has 10695
Value w6624(const Call& c) { (void)c;     Value R3_44916 = c[0]; 
return get(R3_44916, NM(2507), SITE(61046));
}
// loop 11116
Value w6660(const Call& c) { (void)c;     Value K_45164 = c[0]; Value i_45165 = c[1]; Value reach6_45166 = c[2]; Value speed_45167 = c[3]; Value t94542 = c[4]; if (t94542.undef()) t94542 = Value(0.0); Value ph_45168 = t94542; 
double T4_45169 = ((num(reach6_45166) * 2.0) / num(speed_45167)); double u_45170 = Jmod(num(add(Value((num(get(K_45164, NM(105), SITE(61475))) / T4_45169)), ph_45168)), 2.0); double go4_45171 = ((u_45170 < 1.0) ? u_45170 : (2.0 - u_45170));
return made(SHAPE(1149), {Value((((go4_45171 - 0.5) * 2.0) * num(reach6_45166))), Value(((u_45170 < 1.0) ? 1.0 : (-1.0))), Value(((go4_45171 * num(reach6_45166)) * 2.0))});
}
// villagers 12499
Value w6747(const Call& c) { Globals& G = *now_; (void)c;     Value K_45779 = c[0]; Value q2_45780 = c[1]; Value T4_45781 = c[2]; 
(void)({ const Value t96337 = K_45779; ({ const Value t96338[] = {q2_45780, Value(45.0), Value(1.25), ({ Obj* t96339 = object(3); copyInto(t96339, ({ const Value t96340 = K_45779; ({ const Value t96341[] = {get(q2_45780, NM(92), SITE(62807))}; invoke(t96340, NM(330), SITE(62808), t96341, uint32_t(1)); }); })); t96339->put(NM(125), Value((less(get(K_45779, NM(307), SITE(62810)), Value(0.4), 1) ? 3.0 : (less(({ const Value t96342 = T4_45781; ({ const Value t96343[] = {Value(3.0)}; invoke(t96342, NM(108), SITE(62809), t96343, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t96339->put(NM(126), ({ Value t96344 = G.HATS_437; element(t96344, Jmod(std::fabs(num(get(q2_45780, NM(92), SITE(62811)))), 5.0)); })); Value{t96339}; }), (less(({ const Value t96345 = T4_45781; ({ const Value t96346[] = {Value(4.0)}; invoke(t96345, NM(108), SITE(62812), t96346, uint32_t(1)); }); }), Value(0.3), 0) ? TX(502) : null), (less(({ const Value t96349 = T4_45781; ({ const Value t96350[] = {Value(5.0)}; invoke(t96349, NM(108), SITE(62815), t96350, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t96347 = K_45779; ({ const Value t96348[] = {add(get(q2_45780, NM(92), SITE(62813)), Value(9.0))}; invoke(t96347, NM(330), SITE(62814), t96348, uint32_t(1)); }); }) : null)}; invoke(t96337, NM(1456), SITE(62816), t96338, uint32_t(6)); }); });
if (less(({ const Value t96351 = T4_45781; ({ const Value t96352[] = {Value(6.0)}; invoke(t96351, NM(108), SITE(62817), t96352, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t96353 = K_45779; ({ const Value t96354[] = {add(get(q2_45780, NM(64), SITE(62818)), Value(7.0)), get(q2_45780, NM(88), SITE(62819)), ({ Obj* t96355 = object(3); copyInto(t96355, ({ const Value t96356 = K_45779; ({ const Value t96357[] = {add(get(q2_45780, NM(92), SITE(62820)), Value(4.0))}; invoke(t96356, NM(330), SITE(62821), t96357, uint32_t(1)); }); })); t96355->put(NM(95), TX(51)); t96355->put(NM(96), Value((-1.0))); Value{t96355}; })}; invoke(t96353, NM(107), SITE(62822), t96354, uint32_t(3)); }); });
(void)({ const Value t96358 = K_45779; ({ const Value t96359[] = {add(get(q2_45780, NM(64), SITE(62823)), Value(8.1)), get(q2_45780, NM(88), SITE(62824)), ({ Obj* t96360 = object(3); copyInto(t96360, ({ const Value t96361 = K_45779; ({ const Value t96362[] = {add(get(q2_45780, NM(92), SITE(62825)), Value(5.0))}; invoke(t96361, NM(330), SITE(62826), t96362, uint32_t(1)); }); })); t96360->put(NM(95), TX(49)); t96360->put(NM(96), Value((-1.0))); Value{t96360}; })}; invoke(t96358, NM(107), SITE(62827), t96359, uint32_t(3)); }); });
}
return undefined;
}
// afloat 13109
Value w6776(const Call& c) { Globals& G = *now_; (void)c;     Value K_45980 = c[0]; Value i_45981 = c[1]; Value T4_45982 = c[2]; Value v_45983 = c[3]; Value way2_45984 = c[4]; Value t97006 = c[5]; if (t97006.undef()) t97006 = get(i_45981, NM(88), SITE(63325)); Value z_45985 = t97006; 
Value R3_45986 = ({ const Value t97007[] = {K_45980}; call(G.river2_452, undefined, t97007, uint32_t(1)); });
if (!truthy(R3_45986)) {
return null;
}
double dir_45987 = (less(({ const Value t97008 = T4_45982; ({ const Value t97009[] = {Value(2.0)}; invoke(t97008, NM(108), SITE(63326), t97009, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_45988 = ({ Value t97013 = get(i_45981, NM(64), SITE(63327)); add(t97013, (truthy(v_45983) ? ({ const Value t97010[] = {K_45980, way2_45984, v_45983, ({ const Value t97011 = T4_45982; ({ const Value t97012[] = {Value(3.0)}; invoke(t97011, NM(108), SITE(63328), t97012, uint32_t(1)); }); }), Value(dir_45987)}; call(G.run_281, undefined, t97010, uint32_t(5)); }) : Value(0.0))); }); double m3_45989 = ({ Value t97014 = get(K_45980, NM(166), SITE(63329)); (num(t97014) / num(add(z_45985, get(K_45980, NM(257), SITE(63330))))); }); Value X_45990 = ({ const Value t97015 = K_45980; ({ const Value t97016[] = {x_45988, z_45985}; invoke(t97015, NM(268), SITE(63331), t97016, uint32_t(2)); }); });
Value deep4_45991 = ({ const Value t97017[] = {Value(({ Value t97020 = get(R3_45986, NM(401), SITE(63332)); (num(t97020) - num(({ const Value t97018 = get(K_45980, NM(63), SITE(63333)); ({ const Value t97019[] = {x_45988, z_45985}; invoke(t97018, NM(6), SITE(63334), t97019, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_28, undefined, t97017, uint32_t(3)); });
if (less(deep4_45991, Value(0.03), 0)) {
return null;
}
(void)({ const Value t97021 = get(K_45980, NM(110), SITE(63335)); const Value t97023 = get(t97021, NM(163), SITE(63336)); const double t97024 = (num(t97023) * num(deep4_45991)); set(t97021, NM(163), Value(t97024), SITE(63337)); t97024; });
return made(SHAPE(1186), {Value(dir_45987), X_45990, ({ const Value t97025 = K_45980; ({ const Value t97026[] = {get(R3_45986, NM(401), SITE(63338)), z_45985}; invoke(t97025, NM(269), SITE(63339), t97026, uint32_t(2)); }); }), Value(m3_45989), ({ Obj* t97027 = object(4); copyInto(t97027, T4_45982); t97027->put(NM(90), X_45990); t97027->put(NM(33), ({ const Value t97028 = K_45980; ({ const Value t97029[] = {get(R3_45986, NM(401), SITE(63340)), z_45985}; invoke(t97028, NM(269), SITE(63341), t97029, uint32_t(2)); }); })); t97027->put(NM(200), Value(m3_45989)); Value{t97027}; })});
}
// containers 13252
Value w6785(const Call& c) { Globals& G = *now_; (void)c;     Value K_46075 = c[0]; Value i_46076 = c[1]; Value T4_46077 = c[2]; 
Value R3_46078 = ({ const Value t97262[] = {K_46075}; call(G.river2_452, undefined, t97262, uint32_t(1)); }); Value y_46079 = ({ const Value t97263 = K_46075; ({ const Value t97264[] = {add((truthy(R3_46078) ? get(R3_46078, NM(401), SITE(63478)) : Value(0.0)), Value(5.5)), get(i_46076, NM(88), SITE(63479))}; invoke(t97263, NM(269), SITE(63480), t97264, uint32_t(2)); }); }); Value P14_46080 = f92(K_46075, ({ Obj* t97265 = object(2); copyInto(t97265, T4_46077); t97265->put(NM(33), y_46079); Value{t97265}; }), undefined); Value BOX6_46081 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t97266 = P14_46080; ({ const Value t97267[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t97266, NM(212), SITE(63481), t97267, uint32_t(5)); }); });
{ double e_46083 = 0.0;
for (; (e_46083 < 26.0); (e_46083 = (e_46083 + 1.0))) {
{
double a2_46084 = ((-240.0) + (e_46083 * 18.5)); double hh_46085 = (1.0 + double(i32((num(({ const Value t97269 = T4_46077; ({ const Value t97270[] = {Value(5.0), Value(e_46083)}; invoke(t97269, NM(108), SITE(63482), t97270, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t97271 = T4_46077; ({ const Value t97272[] = {Value(6.0), Value(e_46083)}; invoke(t97271, NM(108), SITE(63483), t97272, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_46086 = 0.0;
for (; (q2_46086 < hh_46085); (q2_46086 = (q2_46086 + 1.0))) {
(void)({ const Value t97274 = P14_46080; ({ const Value t97275[] = {Value(a2_46084), Value((q2_46086 * 2.7)), Value(12.6), Value(2.7), element(BOX6_46081, double(i32((num(({ const Value t97276 = T4_46077; ({ const Value t97277[] = {Value(7.0), Value(({ double t97278 = (e_46083 * 7.0); (t97278 + q2_46086); }))}; invoke(t97276, NM(108), SITE(63484), t97277, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T4_46077, NM(200), SITE(63485)), Value(1.0), 1))}; invoke(t97274, NM(212), SITE(63486), t97275, uint32_t(6)); }); });
} }
}
} }
double n3_46082 = 4.0;
{ double e_46087 = 0.0;
for (; (e_46087 < n3_46082); (e_46087 = (e_46087 + 1.0))) {
{
double a2_46088 = ({ double t97282 = ((-170.0) + (e_46087 * 104.0)); (t97282 + (26.0 * num(({ const Value t97280 = T4_46077; ({ const Value t97281[] = {Value(8.0), Value(e_46087)}; invoke(t97280, NM(108), SITE(63487), t97281, uint32_t(2)); }); })))); }); bool up6_46089 = less(({ const Value t97283 = T4_46077; ({ const Value t97284[] = {Value(9.0), Value(e_46087)}; invoke(t97283, NM(108), SITE(63488), t97284, uint32_t(2)); }); }), Value(0.4), 0); Value q2_46090 = ({ Value t97287 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t97287, double(i32((num(({ const Value t97285 = T4_46077; ({ const Value t97286[] = {Value(10.0)}; invoke(t97285, NM(108), SITE(63489), t97286, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_46091 = Jmax(1.2, (1.7 * num(get(T4_46077, NM(200), SITE(63490)))));
(void)({ const Value t97288 = P14_46080; ({ const Value t97289[] = {listed({listed({listed({Value((a2_46088 - 10.0)), Value(0.0)}), listed({Value((a2_46088 - 8.0)), Value(48.0)}), listed({Value((a2_46088 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_46088 + 14.0)), Value(0.0)}), listed({Value((a2_46088 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_46088 - 11.0)), Value(18.0)}), listed({Value((a2_46088 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_46088 - 8.0)), Value(74.0)}), listed({Value((a2_46088 + 12.0)), Value(48.0)})})}), q2_46090, Value(w_46091)}; invoke(t97288, NM(213), SITE(63491), t97289, uint32_t(3)); }); });
(void)({ const Value t97290 = P14_46080; ({ const Value t97291[] = {Value((a2_46088 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_46090}; invoke(t97290, NM(212), SITE(63492), t97291, uint32_t(5)); }); });
if (up6_46089) {
(void)({ const Value t97292 = P14_46080; ({ const Value t97293[] = {Value((a2_46088 - 30.0)), Value(48.0), Value((a2_46088 - 52.0)), Value(108.0), Value(3.0), q2_46090}; invoke(t97292, NM(214), SITE(63493), t97293, uint32_t(6)); }); });
} else {
(void)({ const Value t97294 = P14_46080; ({ const Value t97295[] = {Value((a2_46088 - 32.0)), Value(47.6), Value((a2_46088 - 92.0)), Value(47.6), Value(3.0), q2_46090}; invoke(t97294, NM(214), SITE(63494), t97295, uint32_t(6)); }); });
}
(void)({ const Value t97296 = P14_46080; ({ const Value t97297[] = {listed({listed({listed({Value((a2_46088 - 8.0)), Value(74.0)}), (up6_46089 ? listed({Value((a2_46088 - 50.0)), Value(102.0)}) : listed({Value((a2_46088 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_46088 - 8.0)), Value(74.0)}), listed({Value((a2_46088 + 30.0)), Value(49.0)})})}), get(P14_46080, NM(205), SITE(63495)), Value(0.7)}; invoke(t97296, NM(213), SITE(63496), t97297, uint32_t(3)); }); });
Value g_46092 = ({ const Value t97298[] = {K_46075, Value(26.0), Value(1.7), Value((num(({ const Value t97299 = T4_46077; ({ const Value t97300[] = {Value(11.0), Value(e_46087)}; invoke(t97299, NM(108), SITE(63497), t97300, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_282, undefined, t97298, uint32_t(4)); });
if (!up6_46089) {
{
(void)({ const Value t97301 = P14_46080; ({ const Value t97302[] = {Value((num(add(Value((a2_46088 - 46.0)), get(g_46092, NM(0), SITE(63498)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t97301, NM(212), SITE(63499), t97302, uint32_t(5)); }); });
double d_46093 = (14.0 + (12.0 * std::sin(({ double t97303 = (num(get(K_46075, NM(105), SITE(63500))) * 0.1); (t97303 + (e_46087 * 2.0)); }))));
(void)({ const Value t97304 = P14_46080; ({ const Value t97305[] = {listed({listed({listed({add(Value((a2_46088 - 46.0)), get(g_46092, NM(0), SITE(63501))), Value(44.0)}), listed({add(Value((a2_46088 - 46.0)), get(g_46092, NM(0), SITE(63502))), Value((44.0 - d_46093))})})}), get(P14_46080, NM(205), SITE(63503)), Value(0.7)}; invoke(t97304, NM(213), SITE(63504), t97305, uint32_t(3)); }); });
(void)({ const Value t97306 = P14_46080; ({ const Value t97307[] = {add(Value((a2_46088 - 52.0)), get(g_46092, NM(0), SITE(63505))), Value((41.3 - d_46093)), Value(12.4), Value(2.7), element(BOX6_46081, Jmod(num(({ double t97308 = (e_46087 * 3.0); add(Value(t97308), get(i_46076, NM(86), SITE(63506))); })), 7.0))}; invoke(t97306, NM(212), SITE(63507), t97307, uint32_t(5)); }); });
}
}
(void)({ const Value t97309 = P14_46080; ({ const Value t97310[] = {Value(a2_46088), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t97309, NM(225), SITE(63508), t97310, uint32_t(4)); }); });
{ double l_46094 = 0.0;
for (; (l_46094 < 4.0); (l_46094 = (l_46094 + 1.0))) {
(void)({ const Value t97312 = P14_46080; ({ const Value t97313[] = {Value(((a2_46088 - 24.0) + (l_46094 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t97312, NM(225), SITE(63509), t97313, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t97314 = P14_46080; ({ const Value t97315[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t97314, NM(227), SITE(63510), t97315, uint32_t(5)); }); });
(void)({ const Value t97316 = P14_46080; ({ const Value t97317[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t97316, NM(227), SITE(63511), t97317, uint32_t(5)); }); });
(void)({ const Value t97318[] = {K_46075, P14_46080, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_286, undefined, t97318, uint32_t(6)); });
return undefined;
}
// mesa 14348
Value w6860(const Call& c) { Globals& G = *now_; (void)c;     Value sd_46706 = c[0]; Value X_46707 = c[1]; Value z_46708 = c[2]; 
return ({ const Value t99313[] = {({ Value t99316 = ({ const Value t99314[] = {sd_46706, Value((1660.0 + double(i32((num(z_46708) / 700.0)) | i32(0.0)))), Value((num(X_46707) / ((num(z_46708) * 0.5) + 260.0)))}; call(G.noise_30, undefined, t99314, uint32_t(3)); }); add(t99316, Value((0.12 * num(({ const Value t99315[] = {sd_46706, Value(1661.0), Value((num(X_46707) / ((num(z_46708) * 0.06) + 40.0)))}; call(G.noise_30, undefined, t99315, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_28, undefined, t99313, uint32_t(3)); });
}
// species 15310
Value w6946(const Call& c) { (void)c;     Value r_47158 = c[0]; 
return (less(r_47158, Value(0.4), 0) ? listed({TX(1755), Value(12.0), Value(18.0)}) : (less(r_47158, Value(0.75), 0) ? listed({TX(72), Value(6.0), Value(11.0)}) : listed({TX(79), Value(1.0), Value(3.0)})));
}
// from 17579
Value w7063(const Call& c) { (void)c;     Value dx_47737 = c[0]; Value dy_47738 = c[1]; Value k_47739 = c[2]; Value c2_47740 = c[3]; 
double l_47741 = ({ const double t101645 = Jhypot(num(dx_47737), num(dy_47738)); truthy(t101645) ? t101645 : 1.0; });
return made(SHAPE(399), {Value((num(dx_47737) / l_47741)), Value((num(dy_47738) / l_47741)), k_47739, c2_47740});
}
// box 18073
Value w7090(const Call& c) { (void)c;     Value c2_47803 = c[0]; Value a2_47804 = c[1]; Value b_47805 = c[2]; Value y_47806 = c[3]; 
(void)({ const Value t101755 = c2_47803; ({ const Value t101756[] = {a2_47804, add(y_47806, Value(0.1))}; invoke(t101755, NM(148), SITE(66187), t101756, uint32_t(2)); }); });
(void)({ const Value t101757 = c2_47803; ({ const Value t101758[] = {a2_47804, add(y_47806, Value(0.38)), add(a2_47804, Value(0.2)), add(y_47806, Value(0.4))}; invoke(t101757, NM(329), SITE(66188), t101758, uint32_t(4)); }); });
(void)({ const Value t101759 = c2_47803; ({ const Value t101760[] = {Value((num(b_47805) - 0.3)), add(y_47806, Value(0.4))}; invoke(t101759, NM(147), SITE(66189), t101760, uint32_t(2)); }); });
(void)({ const Value t101761 = c2_47803; ({ const Value t101762[] = {add(b_47805, Value(0.2)), add(y_47806, Value(0.34)), add(b_47805, Value(0.3)), add(y_47806, Value(0.1))}; invoke(t101761, NM(329), SITE(66190), t101762, uint32_t(4)); }); });
(void)({ const Value t101763 = c2_47803; invoke(t101763, NM(146), SITE(66191), nullptr, uint32_t(0)); });
return Value(true);
}
// hunt 19249
Value w7153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48043 = c[0]; Value v_48044 = c[1]; Value here3_48045 = c[2]; Value st4_48046 = c[3]; 
Value T4_48047 = get(self, NM(809), SITE(66920)); Value Q_48048 = get(T4_48047, NM(809), SITE(66921)); Value P14_48049 = get(Q_48048, NM(2547), SITE(66922)); Value S37_48050 = get(Q_48048, NM(2569), SITE(66923)); Value e_48051 = ({ const Value t102482 = self; ({ const Value t102483[] = {S37_48050}; invoke(t102482, NM(910), SITE(66924), t102483, uint32_t(1)); }); }); Value k0_48052 = element(e_48051, 0.0);
if ((equal(k0_48052, Value(12.0)) || equal(k0_48052, Value(1.0)))) {
return Value(false);
}
double top2_48053 = ((({ Value t102484 = get(P14_48049, NM(38), SITE(66925)); Jmin(num(t102484), num(element(element(G.CAN_632, k0_48052), 1.0))); }) / 3.6) * 0.97); double lim9_48054 = (num(get(here3_48045, NM(448), SITE(66926))) / 3.6); Value moto2_48055 = get(T4_48047, NM(1053), SITE(66927)); bool ours3_48056 = (({ Value t102486 = ({ const Value t102485 = self; invoke(t102485, NM(1250), SITE(66928), nullptr, uint32_t(0)); }); less(t102486, get(get(Q_48048, NM(2559), SITE(66929)), NM(477), SITE(66930)), 1); }) && less(add(v_48044, Value(15.0)), Value(top2_48053), 0)); double base9_48057 = (truthy(moto2_48055) ? ({ double t102490 = ({ const double t102487 = lim9_48054; truthy(t102487) ? t102487 : 47.0; }); (t102490 * num(({ const Value t102488 = self; ({ const Value t102489[] = {Value(1.42), Value(1.62)}; invoke(t102488, NM(410), SITE(66931), t102489, uint32_t(2)); }); }))); }) : ({ Value t102495 = ({ const Value t102491 = T4_48047; ({ const Value t102492[] = {here3_48045}; invoke(t102491, NM(460), SITE(66932), t102492, uint32_t(1)); }); }); (num(t102495) * num(({ const Value t102493 = self; ({ const Value t102494[] = {Value(1.45), Value(1.6)}; invoke(t102493, NM(410), SITE(66933), t102494, uint32_t(2)); }); }))); })); Value V3_48058 = ({ const Value t102496[] = {Value((ours3_48056 ? Jmax(base9_48057, num(add(v_48044, ({ const Value t102497 = self; ({ const Value t102498[] = {Value(14.0), Value(20.0)}; invoke(t102497, NM(410), SITE(66934), t102498, uint32_t(2)); }); })))) : base9_48057)), Value(30.0), Value(top2_48053)}; call(G.clamp_25, undefined, t102496, uint32_t(3)); }); double dir_48059 = (ours3_48056 ? 1.0 : (-1.0));
Value D9_48060 = (ours3_48056 ? ({ const Value t102499[] = {Value(((num(V3_48058) - num(v_48044)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp_25, undefined, t102499, uint32_t(3)); }) : ({ const Value t102500[] = {Value((num(add(V3_48058, v_48044)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp_25, undefined, t102500, uint32_t(3)); })); Value at14_48061 = (ours3_48056 ? Value((num(s2_48043) - num(D9_48060))) : add(s2_48043, D9_48060)); double n3_48062 = (({ Value t102503 = ({ const Value t102501 = self; invoke(t102501, NM(1250), SITE(66935), nullptr, uint32_t(0)); }); less(t102503, ({ const Value t102502 = get(P14_48049, NM(477), SITE(66936)); !t102502.none() ? t102502 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_48063 = listed({Value(0.0), ({ const Value t102504 = self; ({ const Value t102505[] = {Value(30.0), Value(42.0)}; invoke(t102504, NM(410), SITE(66937), t102505, uint32_t(2)); }); })});
(void)({ const Value t102506 = gaps_48063; ({ const Value t102507[] = {({ Value t102510 = element(gaps_48063, 1.0); add(t102510, ({ const Value t102508 = self; ({ const Value t102509[] = {Value(24.0), Value(34.0)}; invoke(t102508, NM(410), SITE(66938), t102509, uint32_t(2)); }); })); })}; invoke(t102506, NM(5), SITE(66939), t102507, uint32_t(1)); }); });
{ double i_48068 = (num(lengthOf(get(T4_48047, NM(168), SITE(66940)), SITE(66941))) - 1.0);
for (; (i_48068 >= 0.0); (i_48068 = (i_48068 - 1.0))) {
{
Value o_48069 = ({ Value t102512 = get(T4_48047, NM(168), SITE(66942)); element(t102512, i_48068); }); double x_48070 = (num(get(o_48069, NM(64), SITE(66943))) - num(s2_48043));
if ((!truthy(get(o_48069, NM(504), SITE(66944))) && (((equal(get(o_48069, NM(96), SITE(66945)), Value(dir_48059)) && (std::fabs(x_48070) > 130.0)) && ((std::fabs((num(get(o_48069, NM(64), SITE(66946))) - num(at14_48061))) < 190.0) || (!ours3_48056 && !truthy(moto2_48055)))) || (((!truthy(moto2_48055) && ours3_48056) && less(get(o_48069, NM(96), SITE(66947)), Value(0.0), 0)) && (x_48070 > 200.0))))) {
(void)({ const Value t102513 = get(T4_48047, NM(168), SITE(66948)); ({ const Value t102514[] = {Value(i_48068), Value(1.0)}; invoke(t102513, NM(292), SITE(66949), t102514, uint32_t(2)); }); });
}
}
} }
Value L2_48064 = Value(array());
Value a2_48066 = f7154(k0_48052, at14_48061, Value(function(w7156, "", 1, {k0_48052, e_48051, S37_48050, self}, 2)), T4_48047, dir_48059, moto2_48055, st4_48046, L2_48064, V3_48058);
bool ok2_48067 = !!truthy(a2_48066);
{ double i_48077 = 1.0;
for (; (ok2_48067 && (i_48077 <= n3_48062)); (i_48077 = (i_48077 + 1.0))) {
(void)(ok2_48067 = !!truthy(({ Value t102517 = element(({ Value t102516 = get(P14_48049, NM(1375), SITE(66950)); element(t102516, (i_48077 - 1.0)); }), 0.0); double t102518 = (num(at14_48061) - (dir_48059 * num(element(gaps_48063, i_48077)))); f7154(t102517, Value(t102518), Value(function(w7157, "", 1, {P14_48049, self}, 2)), T4_48047, dir_48059, moto2_48055, st4_48046, L2_48064, V3_48058); })));
} }
if (!ok2_48067) {
{
for (Walk t102519(L2_48064); t102519.next();) { Value o_48079 = t102519.now();
(void)({ const Value t102520 = get(T4_48047, NM(168), SITE(66951)); ({ const Value t102521[] = {({ const Value t102522 = get(T4_48047, NM(168), SITE(66952)); ({ const Value t102523[] = {o_48079}; invoke(t102522, NM(334), SITE(66953), t102523, uint32_t(1)); }); }), Value(1.0)}; invoke(t102520, NM(292), SITE(66954), t102521, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t102524 = made(SHAPE(1240), {L2_48064, Value(dir_48059), V3_48058, Value(top2_48053), Value(0.0), Value(0.0)}); set(self, NM(2559), t102524, SITE(66955)); t102524; });
({ const Value t102525 = get(self, NM(2180), SITE(66956)); const Value t102527 = get(t102525, NM(2559), SITE(66957)); const double t102528 = (num(t102527) + 1.0); set(t102525, NM(2559), Value(t102528), SITE(66958)); t102528; });
return Value(true);
}
// function 21044
Value w7324(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_48972 = c.fn->held_()[0];  Value o_48973 = c[0]; 
return ({ const Value t104945 = ({ const Value t104943 = ({ const Value t104941 = ({ const Value t104940 = get(o_48973, NM(502), SITE(69489)); truthy(t104940) ? t104940 : get(o_48973, NM(552), SITE(69490)); }); truthy(t104941) ? t104941 : get(o_48973, NM(504), SITE(69491)); }); truthy(t104943) ? t104943 : Value((std::fabs(({ Value t104942 = get(o_48973, NM(64), SITE(69492)); (num(t104942) - num(get(self, NM(64), SITE(69493)))); })) < 90.0)); }); truthy(t104945) ? t104945 : Value(less(({ const Value t104944 = self; invoke(t104944, NM(1250), SITE(69494), nullptr, uint32_t(0)); }), k_48972, 0)); });
}
// wait 22211
Value w7363(const Call& c) { Globals& G = *now_; (void)c;     Value t_49353 = c[0]; 
return made(SHAPE(1279), {Value((0.03 * num(({ const Value t106203[] = {Value((num(t_49353) * 0.5))}; call(G.sin2_708, undefined, t106203, uint32_t(1)); })))), Value((0.03 * num(({ const Value t106204[] = {Value((num(t_49353) * 0.35))}; call(G.sin2_708, undefined, t106204, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_722, Value((0.12 * num(({ const Value t106205[] = {Value((num(t_49353) * 0.4))}; call(G.sin2_708, undefined, t106205, uint32_t(1)); }))))});
}
// lick 22229
Value w7375(const Call& c) { Globals& G = *now_; (void)c;     Value t_49367 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t106232[] = {Value((num(t_49367) * 3.0))}; call(G.sin2_708, undefined, t106232, uint32_t(1)); })))))}), G.E_722, Value((0.08 * num(({ const Value t106233[] = {Value((num(t_49367) * 3.0))}; call(G.sin2_708, undefined, t106233, uint32_t(1)); }))))});
}
// dustoff 22396
Value w7466(const Call& c) { Globals& G = *now_; (void)c;     Value t_49479 = c[0]; 
return made(SHAPE(1293), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t106425[] = {Value((num(t_49479) * 12.0))}; call(G.sin2_708, undefined, t106425, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t106426[] = {Value(((num(t_49479) * 12.0) + 2.0))}; call(G.sin2_708, undefined, t106426, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// own2 26192
Value w7545(const Call& c) { (void)c;     Value o_49776 = c[0]; 
Value q2_49777 = glue({({ const Value t106923 = get(o_49776, NM(1), SITE(71348)); !t106923.none() ? t106923 : TX(26); }), get(o_49776, NM(112), SITE(71349)), get(o_49776, NM(113), SITE(71350)), get(o_49776, NM(115), SITE(71351))});
double h4_49778 = 7.0;
{ double i_49779 = 0.0;
for (; ({ double t106925 = i_49779; less(Value(t106925), lengthOf(q2_49777, SITE(71352)), 0); }); (i_49779 = (i_49779 + 1.0))) {
(void)(h4_49778 = double(i32(num(({ double t106928 = (h4_49778 * 31.0); add(Value(t106928), ({ const Value t106926 = q2_49777; ({ const Value t106927[] = {Value(i_49779)}; invoke(t106926, NM(132), SITE(71353), t106927, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_49778) >> (u32(0.0) & 31)), 997.0));
}
// rail 26420
Value w7571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49872 = c[0]; Value side7_49873 = c[1]; 
double i_49874 = std::floor((num(s2_49872) / G.STEP3_835));
if (!truthy(({ const Value t107067 = self; ({ const Value t107068[] = {Value(i_49874), side7_49873}; invoke(t107067, NM(81), SITE(71463), t107068, uint32_t(2)); }); }))) {
return null;
}
double a2_49875 = i_49874; double b_49876 = (i_49874 + 1.0);
{ double e_49884 = 0.0;
for (; truthy(({ const bool t107072 = (e_49884 < 4.0); !t107072 ? Value(t107072) : ({ const Value t107070 = self; ({ const Value t107071[] = {Value((a2_49875 - 1.0)), side7_49873}; invoke(t107070, NM(81), SITE(71464), t107071, uint32_t(2)); }); }); })); (e_49884 = (e_49884 + 1.0))) {
(a2_49875 = (a2_49875 - 1.0));
} }
{ double e_49885 = 0.0;
for (; truthy(({ const bool t107076 = (e_49885 < 4.0); !t107076 ? Value(t107076) : ({ const Value t107074 = self; ({ const Value t107075[] = {Value(b_49876), side7_49873}; invoke(t107074, NM(81), SITE(71465), t107075, uint32_t(2)); }); }); })); (e_49885 = (e_49885 + 1.0))) {
(b_49876 = (b_49876 + 1.0));
} }
double A3_49877 = ({ double t107077 = a2_49875; (t107077 * G.STEP3_835); }); double B12_49878 = ({ double t107078 = b_49876; (t107078 * G.STEP3_835); }); Value w_49879 = get(self, NM(30), SITE(71466)); Value R3_49880 = ({ Value t107081 = get(get(w_49879, NM(63), SITE(71467)), NM(371), SITE(71468)); element(t107081, get(({ const Value t107079 = w_49879; ({ const Value t107080[] = {s2_49872}; invoke(t107079, NM(66), SITE(71469), t107080, uint32_t(1)); }); }), NM(68), SITE(71470))); }); Value k_49881 = (truthy(get(R3_49880, NM(411), SITE(71472))) ? ({ const Value t107082[] = {get(w_49879, NM(86), SITE(71471)), Value(646.0), Value(std::floor(((i_49874 * G.STEP3_835) / 2600.0)))}; call(G.hash_29, undefined, t107082, uint32_t(3)); }) : Value(0.0));
double left_49882 = (truthy(({ const Value t107087 = ({ const Value t107083 = self; ({ const Value t107084[] = {Value((a2_49875 - 1.0)), side7_49873}; invoke(t107083, NM(81), SITE(71473), t107084, uint32_t(2)); }); }); truthy(t107087) ? t107087 : Value(equal(({ const Value t107085 = self; ({ const Value t107086[] = {Value((A3_49877 - 6.0)), side7_49873}; invoke(t107085, NM(362), SITE(71474), t107086, uint32_t(2)); }); }), TX(44))); })) ? 99.0 : (num(s2_49872) - A3_49877)); double right_49883 = (truthy(({ const Value t107092 = ({ const Value t107088 = self; ({ const Value t107089[] = {Value(b_49876), side7_49873}; invoke(t107088, NM(81), SITE(71475), t107089, uint32_t(2)); }); }); truthy(t107092) ? t107092 : Value(equal(({ const Value t107090 = self; ({ const Value t107091[] = {Value((B12_49878 + 6.0)), side7_49873}; invoke(t107090, NM(362), SITE(71476), t107091, uint32_t(2)); }); }), TX(44))); })) ? 99.0 : (B12_49878 - num(s2_49872)));
return made(SHAPE(1325), {Value(A3_49877), Value(B12_49878), Value((less(k_49881, Value(0.4), 0) ? 0.0 : (less(k_49881, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t107093[] = {({ const Value t107094[] = {Value((Jmin(left_49882, right_49883) / 9.0))}; call(G.clamp_25, undefined, t107094, uint32_t(1)); })}; call(G.S_27, undefined, t107093, uint32_t(1)); })});
}
// stall 28489
Value w7750(const Call& c) { (void)c;     Value o_50528 = c[0]; Value t109232 = c[1]; if (t109232.undef()) t109232 = TX(665); Value eat_50529 = t109232; 
return Value(function(w7751, "", 1, {o_50528, eat_50529}, 0));
}
// function 32630
static Sleeper g7809(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_50678 = c.fn->held_()[0]; const Value c2_50679 = c.fn->held_()[1];  
while ((!truthy(get(a2_50678, NM(908), SITE(73848))) && !truthy(get(a2_50678, NM(931), SITE(73849))))) {
{
(void)({ const Value t109957 = ({ Value t109956 = get(a2_50678, NM(0), SITE(73850)); add(t109956, Value((num(get(a2_50678, NM(96), SITE(73851))) * 0.5))); }); set(c2_50679, NM(0), t109957, SITE(73852)); t109957; });
(void)({ const Value t109958 = get(a2_50678, NM(96), SITE(73853)); set(c2_50679, NM(96), t109958, SITE(73854)); t109958; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w7809(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7809(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32777
static Sleeper g7818(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50719 = c[0]; 
Value o_50720 = ({ const Value t110242 = S37_50719; ({ const Value t110243[] = {TX(674)}; invoke(t110242, NM(900), SITE(74061), t110243, uint32_t(1)); }); }); Value d_50721 = ({ const Value t110244 = S37_50719; ({ const Value t110245[] = {({ const Value t110246[] = {S37_50719}; call(G.breed_989, undefined, t110246, uint32_t(1)); }), o_50720}; invoke(t110244, NM(901), SITE(74062), t110245, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110247 = o_50720; ({ const Value t110248[] = {get(S37_50719, NM(0), SITE(74063)), get(S37_50719, NM(88), SITE(74064))}; invoke(t110247, NM(898), SITE(74065), t110248, uint32_t(2)); }); })});
Value b_50722 = ({ const Value t110249 = S37_50719; ({ const Value t110250[] = {TX(822), add(get(S37_50719, NM(0), SITE(74066)), Value(0.8)), Value((num(get(S37_50719, NM(88), SITE(74067))) - 0.05))}; invoke(t110249, NM(907), SITE(74068), t110250, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110251 = o_50720; ({ const Value t110252[] = {TX(779), Value(1.6), made(SHAPE(204), {TX(804), Value(1.0)})}; invoke(t110251, NM(902), SITE(74069), t110252, uint32_t(3)); }); })});
(void)({ const bool t110253 = true; set(d_50721, NM(903), Value(t110253), SITE(74070)); t110253; });
(void)(co_await Each{({ const Value t110254 = d_50721; ({ const Value t110255[] = {add(get(S37_50719, NM(0), SITE(74071)), Value(0.35)), Value((num(get(S37_50719, NM(88), SITE(74072))) - 0.06))}; invoke(t110254, NM(898), SITE(74073), t110255, uint32_t(2)); }); })});
(void)({ const double t110256 = 1.0; set(d_50721, NM(96), Value(t110256), SITE(74074)); t110256; });
(void)({ const double t110257 = 0.9; set(d_50721, NM(738), Value(t110257), SITE(74075)); t110257; });
(void)({ const Value t110258 = S37_50719; ({ const Value t110259[] = {TX(903), Value((-24.0)), d_50721}; invoke(t110258, NM(882), SITE(74076), t110259, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110260 = o_50720; ({ const Value t110261[] = {TX(752), ({ const Value t110262 = S37_50719; ({ const Value t110263[] = {Value(5.0), Value(9.0)}; invoke(t110262, NM(97), SITE(74077), t110263, uint32_t(2)); }); })}; invoke(t110260, NM(902), SITE(74078), t110261, uint32_t(2)); }); })});
(void)({ const double t110264 = 0.0; set(d_50721, NM(738), Value(t110264), SITE(74079)); t110264; });
(void)(co_await Each{({ const Value t110265 = o_50720; ({ const Value t110266[] = {TX(778), Value(1.4)}; invoke(t110265, NM(902), SITE(74080), t110266, uint32_t(2)); }); })});
(void)({ const bool t110267 = true; set(b_50722, NM(908), Value(t110267), SITE(74081)); t110267; });
(void)({ const bool t110268 = false; set(d_50721, NM(903), Value(t110268), SITE(74082)); t110268; });
(void)(co_await Each{({ const Value t110269 = o_50720; invoke(t110269, NM(904), SITE(74083), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7818(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7818(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp5 34221
Value w7901(const Call& c) { (void)c;     Value x_50961 = c[0]; Value t111861 = c[1]; if (t111861.undef()) t111861 = Value(0.0); Value a2_50962 = t111861; Value t111862 = c[2]; if (t111862.undef()) t111862 = Value(1.0); Value b_50963 = t111862; 
return (less(x_50961, a2_50962, 0) ? a2_50962 : (less(x_50961, b_50963, 1) ? b_50963 : x_50961));
}
// q2 34540
Value w7932(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_51089 = c[0]; 
return element(l_51089, double(i32(({ Value t112347 = ({ const Value t112346 = self; invoke(t112346, NM(108), SITE(75609), nullptr, uint32_t(0)); }); (num(t112347) * num(lengthOf(l_51089, SITE(75610)))); })) | i32(0.0)));
}
// stool 35460
Value w8091(const Call& c) { Globals& G = *now_; (void)c;     Value K_51670 = c[0]; Value a2_51671 = c[1]; Value x_51672 = c[2]; Value y_51673 = c[3]; Value m3_51674 = c[4]; Value t_51675 = c[5]; Value line8_51676 = c[6]; 
Value P14_51677 = ({ const Value t113730[] = {K_51670, a2_51671, x_51672, y_51673, m3_51674, line8_51676}; call(G.pen2_1045, undefined, t113730, uint32_t(6)); });
(void)({ const Value t113731 = P14_51677; ({ const Value t113732[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t113733[] = {({ const Value t113734 = get(a2_51671, NM(131), SITE(76793)); truthy(t113734) ? t113734 : TX(819); })}; call(t_51675, undefined, t113733, uint32_t(1)); })}; invoke(t113731, NM(250), SITE(76794), t113732, uint32_t(2)); }); });
return undefined;
}
// function 36955
Value w8177(const Call& c) { (void)c;   const Value e_52230 = c.fn->held_()[0];  Value q2_52242 = c[0]; 
return ({ const bool t114997 = !truthy(element(q2_52242, 2.0)); t114997 ? Value(t114997) : ({ const Value t114994 = q2_52242; const Value t114995 = element(t114994, Value(2.0)); ({ const Value t114996[] = {e_52230}; call(t114995, t114994, t114996, uint32_t(1)); }); }); });
}
// hills 38487
Value w8218(const Call& c) { (void)c;     Value x_52433 = c[0]; Value w_52434 = c[1]; Value h4_52435 = c[2]; Value y_52436 = c[3]; Value a2_52437 = c[4]; Value col_52438 = c[5]; Value r_52439 = c[6]; 
(void)({ const Value t115367 = col_52438; set(x_52433, NM(49), t115367, SITE(77986)); t115367; });
(void)({ const Value t115368 = x_52433; invoke(t115368, NM(141), SITE(77987), nullptr, uint32_t(0)); });
(void)({ const Value t115369 = x_52433; ({ const Value t115370[] = {Value(0.0), h4_52435}; invoke(t115369, NM(148), SITE(77988), t115370, uint32_t(2)); }); });
{ double i_52440 = 0.0;
for (; (i_52440 <= 24.0); (i_52440 = (i_52440 + 1.0))) {
(void)({ const Value t115372 = x_52433; ({ const Value t115373[] = {Value(((num(w_52434) * i_52440) / 24.0)), Value(({ double t115375 = (num(h4_52435) * num(y_52436)); (t115375 + ({ double t115374 = (num(a2_52437) * num(h4_52435)); (t115374 * (num(call(r_52439, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t115372, NM(147), SITE(77989), t115373, uint32_t(2)); }); });
} }
(void)({ const Value t115376 = x_52433; ({ const Value t115377[] = {w_52434, h4_52435}; invoke(t115376, NM(147), SITE(77990), t115377, uint32_t(2)); }); });
(void)({ const Value t115378 = x_52433; invoke(t115378, NM(143), SITE(77991), nullptr, uint32_t(0)); });
return undefined;
}
// draw 38648
Value w8235(const Call& c) { (void)c;     Value x_52550 = c[0]; Value w_52551 = c[1]; Value h4_52552 = c[2]; 
double s2_52553 = (num(h4_52552) * 0.075);
{ double j_52554 = (std::ceil(((num(h4_52552) / s2_52553) / 0.55)) + 1.0);
for (; (j_52554 >= (-1.0)); (j_52554 = (j_52554 - 1.0))) {
{ double i_52555 = (-1.0);
for (; ({ double t115573 = i_52555; (t115573 < ((num(w_52551) / s2_52553) + 1.0)); }); (i_52555 = (i_52555 + 1.0))) {
{
double X_52556 = ({ double t115574 = (i_52555 * s2_52553); (t115574 + (truthy(Jmod(j_52554, 2.0)) ? (s2_52553 / 2.0) : 0.0)); }); double Y_52557 = ((j_52554 * s2_52553) * 0.55); double t_52558 = (X_52556 / num(w_52551)); Value g_52559 = ({ const Value t115575 = x_52550; ({ const Value t115576[] = {Value((X_52556 - (s2_52553 / 2.0))), Value(0.0), Value((X_52556 + (s2_52553 / 2.0))), Value(0.0)}; invoke(t115575, NM(233), SITE(78092), t115576, uint32_t(4)); }); });
(void)({ const Value t115577 = g_52559; ({ const Value t115578[] = {Value(0.0), glue({TX(6436), Value((165.0 - (60.0 * t_52558))), TX(6437)})}; invoke(t115577, NM(234), SITE(78093), t115578, uint32_t(2)); }); });
(void)({ const Value t115579 = g_52559; ({ const Value t115580[] = {Value(0.6), glue({TX(6436), Value((155.0 - (60.0 * t_52558))), TX(6438)})}; invoke(t115579, NM(234), SITE(78094), t115580, uint32_t(2)); }); });
(void)({ const Value t115581 = g_52559; ({ const Value t115582[] = {Value(1.0), glue({TX(6436), Value((150.0 - (60.0 * t_52558))), TX(6439)})}; invoke(t115581, NM(234), SITE(78095), t115582, uint32_t(2)); }); });
(void)({ const Value t115583 = g_52559; set(x_52550, NM(49), t115583, SITE(78096)); t115583; });
(void)({ const Value t115584 = x_52550; invoke(t115584, NM(141), SITE(78097), nullptr, uint32_t(0)); });
(void)({ const Value t115585 = x_52550; ({ const Value t115586[] = {Value(X_52556), Value(Y_52557), Value((s2_52553 * 0.56)), Value(0.0), Value(7.0)}; invoke(t115585, NM(158), SITE(78098), t115586, uint32_t(5)); }); });
(void)({ const Value t115587 = x_52550; invoke(t115587, NM(143), SITE(78099), nullptr, uint32_t(0)); });
(void)({ const Value t115588 = TX(6440); set(x_52550, NM(140), t115588, SITE(78100)); t115588; });
(void)({ const double t115589 = 1.0; set(x_52550, NM(144), Value(t115589), SITE(78101)); t115589; });
(void)({ const Value t115590 = x_52550; invoke(t115590, NM(145), SITE(78102), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 38675
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     const Value t115599 = listOf(c[0]); Value n3_52567 = element(t115599, 0.0); Value c2_52568 = element(t115599, 1.0); 
return made(SHAPE(1406), {n3_52567, c2_52568, G.SILVER_1107, TX(6379)});
}
// vivid 41927
Value w8299(const Call& c) { Globals& G = *now_; (void)c;     Value h4_52761 = c[0]; 
return ({ const Value t116030 = G.VIV_1175; const Value t116031 = h4_52761; Value t116029 = element(t116030, t116031); if (t116029.none()) { t116029 = ({ const Value t116032 = Value(function(w8300, "", 0, {h4_52761}, 2)); call(t116032, undefined, nullptr, uint32_t(0)); }); put(t116030, t116031, t116029); } t116029; });
}
// compressor 43240
Value w8336(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_1364;
}
// function 43386
Value w8403(const Call& c) { (void)c;   const double x_52822 = num(c.fn->held_()[0]);  Value t_52841 = c[0]; 
return Value((less(Value(x_52822), get(t_52841, NM(64), SITE(78448)), 1) && less(Value(x_52822), get(t_52841, NM(65), SITE(78449)), 0)));
}
// tone3 43525
Value f8434(Value u_52988, bool fresh4_52930, Value D9_52932) { 
return ((fresh4_52930 || less(u_52988, Value(0.62), 0)) ? add(D9_52932, Value(({ double t116477 = ((1.0 - num(D9_52932)) * 0.7); (t116477 * (num(u_52988) / 0.62)); }))) : Value((less(u_52988, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_52988) - 0.62))) : (1.07 + (0.35 * (num(u_52988) - 0.8))))));
}
// function 43576
Value w8443(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_52912 = num(c.fn->held_()[0]); const Value on13_52935 = c.fn->held_()[1]; const Value w_52910 = c.fn->held_()[2]; const Value far6_52922 = c.fn->held_()[3]; const Value near13_52921 = c.fn->held_()[4]; const Value j_52908 = c.fn->held_()[5]; const Value line8_52919 = c.fn->held_()[6]; const double wide4_53002 = num(c.fn->held_()[7]); const Value free4_52920 = c.fn->held_()[8]; const Value N8_52913 = c.fn->held_()[9]; const Value out8_52909 = c.fn->held_()[10];  Value h4_53045 = c[0]; 
double X_53046 = (S03_52912 + ({ Value t116594 = ({ const Value t116593[] = {Value(0.0)}; call(h4_53045, undefined, t116593, uint32_t(1)); }); (num(t116594) * G.CELL7_1181); }));
if (!truthy(({ double t116595 = (X_53046 - 3.0); f8435(Value(t116595), Value((X_53046 + 3.0)), free4_52920, N8_52913); }))) {
return undefined;
}
Value Q_53047 = ({ const Value t116596 = w_52910; ({ const Value t116597[] = {Value(X_53046)}; invoke(t116596, NM(98), SITE(78622), t116597, uint32_t(1)); }); }); double e_53048 = (less(get(Q_53047, NM(485), SITE(78624)), Value(0.5), 1) ? ({ double t116598 = G.LANE_32; (t116598 * (num(get(Q_53047, NM(97), SITE(78623))) - 0.5)); }) : f8427(Value(X_53046), w_52910)); Value p_53049 = Value(array());
double o_53050 = (less(({ const Value t116599[] = {Value(1.0)}; call(h4_53045, undefined, t116599, uint32_t(1)); }), Value(0.7), 0) ? (f8426(Value(X_53046), w_52910) + 0.05) : (G.LANE_32 * 0.5));
double end_53051 = (less(({ const Value t116603[] = {Value(2.0)}; call(h4_53045, undefined, t116603, uint32_t(1)); }), Value(0.5), 0) ? (e_53048 - 0.05) : ({ double t116602 = o_53050; (t116602 + ({ double t116601 = (e_53048 - o_53050); (t116601 * (0.35 + (0.5 * num(({ const Value t116600[] = {Value(3.0)}; call(h4_53045, undefined, t116600, uint32_t(1)); }))))); })); }));
{ double k_53052 = 0.0;
for (; ((k_53052 < 14.0) && (o_53050 < end_53051)); (k_53052 = (k_53052 + 1.0))) {
{
(void)({ const Value t116605 = p_53049; ({ const Value t116606[] = {listed({Value(X_53046), ({ const Value t116607[] = {Value(o_53050), Value((f8427(Value(X_53046), w_52910) - 0.05))}; call(G.min9_1187, undefined, t116607, uint32_t(2)); })})}; invoke(t116605, NM(5), SITE(78625), t116606, uint32_t(1)); }); });
(void)(X_53046 = ({ double t116613 = X_53046; (t116613 + ((num(({ const Value t116608 = self; ({ const Value t116609[] = {Value(200.0), Value(({ double t116610 = (num(j_52908) * 16.0); (t116610 + k_53052); })), ({ const Value t116611[] = {Value((num(({ const Value t116612[] = {Value(4.0)}; call(h4_53045, undefined, t116612, uint32_t(1)); })) * 999.0))}; call(G.floor4_1185, undefined, t116611, uint32_t(1)); })}; invoke(t116608, NM(167), SITE(78626), t116609, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_53050 = ({ double t116619 = o_53050; (t116619 + (0.45 + (0.6 * num(({ const Value t116614 = self; ({ const Value t116615[] = {Value(201.0), Value(({ double t116616 = (num(j_52908) * 16.0); (t116616 + k_53052); })), ({ const Value t116617[] = {Value((num(({ const Value t116618[] = {Value(4.0)}; call(h4_53045, undefined, t116618, uint32_t(1)); })) * 999.0))}; call(G.floor4_1185, undefined, t116617, uint32_t(1)); })}; invoke(t116614, NM(167), SITE(78627), t116615, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t116620 = p_53049; ({ const Value t116621[] = {listed({Value(X_53046), ({ const Value t116622[] = {Value(o_53050), Value(end_53051), Value((f8427(Value(X_53046), w_52910) - 0.05))}; call(G.min9_1187, undefined, t116622, uint32_t(3)); })})}; invoke(t116620, NM(5), SITE(78628), t116621, uint32_t(1)); }); });
(void)({ double t116624 = (wide4_53002 * (0.8 + (0.5 * num(({ const Value t116623[] = {Value(5.0)}; call(h4_53045, undefined, t116623, uint32_t(1)); }))))); f8424(p_53049, Value(t116624), Value(0.46), made(SHAPE(1423), {Value(1.0)}), out8_52909); });
return undefined;
}
// read2 43822
Value w8484(const Call& c) { Globals& G = *now_; (void)c;     Value T4_53262 = c[0]; Value x_53263 = c[1]; Value y_53264 = c[2]; 
(void)(x_53263 = Value((({ Value t116964 = x_53263; (num(t116964) * G.N2_1207); }) + 65536.0)));
(void)(y_53264 = Value((({ Value t116965 = y_53264; (num(t116965) * G.N2_1207); }) + 65536.0)));
double i_53265 = double(i32(num(x_53263)) | i32(0.0)); double j_53266 = double(i32(num(y_53264)) | i32(0.0)); double u_53267 = (num(x_53263) - i_53265); double v_53268 = (num(y_53264) - j_53266); double a2_53269 = double(i32(i_53265) & i32(G.NM2_1208)); double b_53270 = double(i32((i_53265 + 1.0)) & i32(G.NM2_1208)); double c2_53271 = ({ double t116966 = double(i32(j_53266) & i32(G.NM2_1208)); (t116966 * G.N2_1207); }); double d_53272 = ({ double t116967 = double(i32((j_53266 + 1.0)) & i32(G.NM2_1208)); (t116967 * G.N2_1207); }); Value p_53273 = element(T4_53262, (c2_53271 + a2_53269)); Value q2_53274 = element(T4_53262, (d_53272 + a2_53269));
Value l_53275 = add(p_53273, Value(((num(element(T4_53262, (c2_53271 + b_53270))) - num(p_53273)) * u_53267)));
return add(l_53275, Value(((num(add(q2_53274, Value(((num(element(T4_53262, (d_53272 + b_53270))) - num(q2_53274)) * u_53267)))) - num(l_53275)) * v_53268)));
}
// tow 44067
Value w8497(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53374 = c[0]; Value seed2_53375 = c[1]; Value r_53376 = c[2]; 
Value l_53377 = Value(array()); double foot7_53378 = 0.06; Value look7_53379 = call(r_53376, undefined, nullptr, uint32_t(0)); bool slim2_53380 = less(look7_53379, Value(0.3), 0); bool fat_53381 = less(look7_53379, Value(0.68), 1); Value big3_53382 = ({ const Value t117125[] = {Value(0.68), Value(0.88)}; call(r_53376, undefined, t117125, uint32_t(2)); }); double x_53383 = (num(W8_53374) * num(({ const Value t117126[] = {Value(0.42), Value(0.58)}; call(r_53376, undefined, t117126, uint32_t(2)); })));
(void)({ const Value t117127[] = {l_53377, r_53376, Value((num(W8_53374) * num(({ const Value t117128[] = {Value(0.05), Value(0.14)}; call(r_53376, undefined, t117128, uint32_t(2)); })))), Value((num(W8_53374) * num(({ const Value t117129[] = {Value(0.84), Value(0.95)}; call(r_53376, undefined, t117129, uint32_t(2)); })))), Value(foot7_53378), ({ const Value t117130[] = {Value(0.07), Value(0.13)}; call(r_53376, undefined, t117130, uint32_t(2)); }), Value(std::ceil((num(W8_53374) * 10.0)))}; call(G.bank2_1229, undefined, t117127, uint32_t(7)); });
(void)({ double t117135 = (num(W8_53374) * num((slim2_53380 ? ({ const Value t117131[] = {Value(0.15), Value(0.19)}; call(r_53376, undefined, t117131, uint32_t(2)); }) : (fat_53381 ? ({ const Value t117132[] = {Value(0.27), Value(0.33)}; call(r_53376, undefined, t117132, uint32_t(2)); }) : ({ const Value t117133[] = {Value(0.2), Value(0.26)}; call(r_53376, undefined, t117133, uint32_t(2)); }))))); double t117136 = (slim2_53380 ? 2.0 : (fat_53381 ? (4.0 + double(i32((num(call(r_53376, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1656(l_53377, r_53376, x_53383, foot7_53378, big3_53382, t117135, t117136, ({ const Value t117134[] = {Value((-0.22)), Value(0.03)}; call(r_53376, undefined, t117134, uint32_t(2)); }), W8_53374, MISSING); });
return listed({l_53377, made(SHAPE(1436), {Value(3.0), Value(7.0), Value(foot7_53378), Value(1.0)}), made(SHAPE(1437), {Value(foot7_53378), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// frac 44280
Value w8517(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53628 = c[0]; Value seed2_53629 = c[1]; Value ph_53630 = c[2]; 
Value r_53631 = ({ const Value t117468[] = {seed2_53629, Value(25.0)}; call(G.dice3_1225, undefined, t117468, uint32_t(2)); }); Value s2_53632 = ({ const Value t117469[] = {Value(0.0), Value(9.0)}; call(r_53631, undefined, t117469, uint32_t(2)); }); Value s22_53633 = ({ const Value t117470[] = {Value(0.0), Value(9.0)}; call(r_53631, undefined, t117470, uint32_t(2)); }); Value lean5_53634 = ({ const Value t117471[] = {Value(0.25), Value(0.6)}; call(r_53631, undefined, t117471, uint32_t(2)); });
return Value(function(w8518, "", 2, {lean5_53634, s2_53632, ph_53630, s22_53633, W8_53628}, 2));
}
// make6 45023
Value w8562(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_53906 = c.fn->held_()[0]; const Value cw_53907 = c.fn->held_()[1]; const Value ch2_53908 = c.fn->held_()[2]; const Value seed2_53909 = c.fn->held_()[3]; const Value p_53910 = c.fn->held_()[4];  Value key8_53917 = c[0]; Value ph_53918 = c[1]; 
Value q3_53919 = made(SHAPE(1450), {key8_53917, kind3_53906, cw_53907, ch2_53908, seed2_53909, p_53910, null, null, ph_53918, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t117912 = G.LOOK5_1270; element(t117912, element(G.KIN2_1271, kind3_53906)); })});
(void)({ const Value t117913 = get(self, NM(419), SITE(78962)); ({ const Value t117914[] = {key8_53917, q3_53919}; invoke(t117913, NM(162), SITE(78963), t117914, uint32_t(2)); }); });
return q3_53919;
}
// when 46132
Value w8606(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54190 = c[0]; 
return Value(({ Value t118992 = ({ const Value t118990[] = {get(q2_54190, NM(103), SITE(80053)), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t118990, uint32_t(3)); }); (num(t118992) * (1.0 - num(({ const Value t118991[] = {get(q2_54190, NM(103), SITE(80054)), Value(0.7), Value(0.9)}; call(G.ease_28, undefined, t118991, uint32_t(3)); })))); }));
}
// when 46141
Value w8615(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54199 = c[0]; 
return ({ const Value t119003[] = {get(q2_54199, NM(103), SITE(80065)), Value(0.7), Value(0.95)}; call(G.ease_28, undefined, t119003, uint32_t(3)); });
}
// function 46915
Value w8677(const Call& c) { (void)c;   const Value time_54503 = c.fn->held_()[0];  Value e_54509 = c[0]; 
return Value((({ double t120197 = (num(time_54503) - num(get(e_54509, NM(1119), SITE(80993)))); less(Value(t120197), get(e_54509, NM(809), SITE(80994)), 0); }) && less(time_54503, get(e_54509, NM(1119), SITE(80995)), 3)));
}
// function 46931
Value w8678(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_54500 = c.fn->held_()[0]; const double left_54519 = num(c.fn->held_()[1]); const Value X_54518 = c.fn->held_()[2]; const Value e_54516 = c.fn->held_()[3]; const Value time_54503 = c.fn->held_()[4]; const Value here3_54502 = c.fn->held_()[5];   
Value was_54520 = get(get(K_54500, NM(110), SITE(80996)), NM(163), SITE(80997));
(void)({ Value t120200 = get(K_54500, NM(110), SITE(80998)); ({ const double t120199 = (num(was_54520) * num(({ const Value t120198[] = {Value(left_54519), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t120198, uint32_t(3)); }))); set(t120200, NM(163), Value(t120199), SITE(80999)); t120199; }); });
(void)({ const Value t120201 = K_54500; ({ const Value t120202[] = {X_54518, get(e_54516, NM(88), SITE(81000)), ({ Obj* t120203 = object(5); copyInto(t120203, ({ const Value t120204 = K_54500; ({ const Value t120205[] = {get(e_54516, NM(1), SITE(81001))}; invoke(t120204, NM(330), SITE(81002), t120205, uint32_t(1)); }); })); t120203->put(NM(93), Value(((num(time_54503) - num(get(e_54516, NM(1119), SITE(81003)))) * 11.0))); t120203->put(NM(311), Value(true)); t120203->put(NM(96), Value((-num(get(e_54516, NM(91), SITE(81004)))))); t120203->put(NM(826), Value(true)); Value{t120203}; })}; invoke(t120201, NM(107), SITE(81005), t120202, uint32_t(3)); }); });
double m3_54521 = ({ Value t120207 = get(K_54500, NM(166), SITE(81006)); (num(t120207) / num(({ Value t120206 = get(e_54516, NM(88), SITE(81007)); add(t120206, get(K_54500, NM(257), SITE(81008))); }))); }); Value x_54522 = ({ const Value t120208 = K_54500; ({ const Value t120209[] = {X_54518, get(e_54516, NM(88), SITE(81009))}; invoke(t120208, NM(268), SITE(81010), t120209, uint32_t(2)); }); }); Value y_54523 = ({ const Value t120210 = K_54500; ({ const Value t120211[] = {({ const Value t120212 = get(self, NM(30), SITE(81011)); ({ const Value t120213[] = {X_54518}; invoke(t120212, NM(344), SITE(81012), t120213, uint32_t(1)); }); }), get(e_54516, NM(88), SITE(81013))}; invoke(t120210, NM(269), SITE(81014), t120211, uint32_t(2)); }); });
if (less(get(here3_54502, NM(468), SITE(81015)), Value(0.4), 1)) {
{
double s2_54524 = std::fabs(std::sin(((num(time_54503) - num(get(e_54516, NM(1119), SITE(81016)))) * 11.0)));
(void)({ Value t120219 = get(K_54500, NM(110), SITE(81022)); ({ const Value t120218 = ({ const Value t120214 = K_54500; ({ const Value t120215[] = {({ const Value t120216 = K_54500; ({ const Value t120217[] = {get(get(K_54500, NM(154), SITE(81017)), NM(246), SITE(81018)), get(K_54500, NM(1004), SITE(81019)), Value(0.5)}; invoke(t120216, NM(199), SITE(81020), t120217, uint32_t(3)); }); }), Value((0.7 * s2_54524))}; invoke(t120214, NM(198), SITE(81021), t120215, uint32_t(2)); }); }); set(t120219, NM(140), t120218, SITE(81023)); t120218; }); });
(void)({ const double t120220 = 0.9; set(get(K_54500, NM(110), SITE(81024)), NM(144), Value(t120220), SITE(81025)); t120220; });
(void)({ const Value t120221 = get(K_54500, NM(110), SITE(81026)); invoke(t120221, NM(141), SITE(81027), nullptr, uint32_t(0)); });
for (Walk t120222(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t120222.next();) { Value a2_54525 = t120222.now();
{
(void)({ const Value t120223 = get(K_54500, NM(110), SITE(81028)); ({ const Value t120224[] = {add(x_54522, Value(((num(a2_54525) * 0.25) * m3_54521))), Value((num(y_54523) - (0.05 * m3_54521)))}; invoke(t120223, NM(148), SITE(81029), t120224, uint32_t(2)); }); });
(void)({ const Value t120225 = get(K_54500, NM(110), SITE(81030)); ({ const Value t120226[] = {add(x_54522, Value(((num(a2_54525) * 0.5) * m3_54521))), Value((num(y_54523) - ((0.1 + (0.22 * s2_54524)) * m3_54521)))}; invoke(t120225, NM(147), SITE(81031), t120226, uint32_t(2)); }); });
}
}
(void)({ const Value t120227 = get(K_54500, NM(110), SITE(81032)); invoke(t120227, NM(145), SITE(81033), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t120228 = was_54520; set(get(K_54500, NM(110), SITE(81034)), NM(163), t120228, SITE(81035)); t120228; });
return undefined;
}
// foot7 47055
Value w8691(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_54556 = c.fn->held_()[0]; const double slim2_54571 = num(c.fn->held_()[1]); const Value time_54562 = c.fn->held_()[2]; const Value c2_54557 = c.fn->held_()[3]; const Value K_54555 = c.fn->held_()[4]; const Value z_54564 = c.fn->held_()[5]; const double m3_54565 = num(c.fn->held_()[6]); const Value soil_54576 = c.fn->held_()[7]; const double dusty2_54582 = num(c.fn->held_()[8]); const Value G15_54566 = c.fn->held_()[9];  Value front6_54614 = c[0]; Value a2_54615 = c[1]; 
double R3_54616 = (num(get(q2_54556, NM(108), SITE(81216))) * slim2_54571);
{ double i_54617 = 0.0;
for (; (i_54617 < 14.0); (i_54617 = (i_54617 + 1.0))) {
{
const Value t120481 = listOf(f48(time_54562, Value(0.45), Value(i_54617), Value(86.0))); Value u_54618 = element(t120481, 0.0); Value r_54619 = element(t120481, 1.0); double an2_54620 = ({ double t120484 = ({ Value t120483 = ({ const Value t120482[] = {Value(1.0)}; call(r_54619, undefined, t120482, uint32_t(1)); }); (num(t120483) * G.TAU25_1310); }); (t120484 + (num(time_54562) * 1.7)); }); bool F6_54621 = (std::sin(an2_54620) > 0.0);
if (!equal(Value(F6_54621), front6_54614)) {
continue;
}
double d_54622 = ((R3_54616 * (1.1 + (1.6 * num(u_54618)))) + 6.0);
(void)({ const Value t120485 = get(self, NM(150), SITE(81217)); ({ const Value t120486[] = {c2_54557, add(({ const Value t120487 = K_54555; ({ const Value t120488[] = {get(q2_54556, NM(90), SITE(81218)), z_54564}; invoke(t120487, NM(268), SITE(81219), t120488, uint32_t(2)); }); }), Value(((std::cos(an2_54620) * d_54622) * m3_54565))), f8685(Value((4.0 + ((34.0 * num(u_54618)) * (1.0 + (R3_54616 / 40.0))))), K_54555, G15_54566, z_54564), Value(((((R3_54616 * 1.1) + 20.0) * m3_54565) * (0.7 + (0.8 * num(u_54618))))), Value((((15.0 + (R3_54616 * 0.7)) * m3_54565) * num(add(Value(0.6), u_54618)))), soil_54576, Value(((num(a2_54615) * (1.0 - num(u_54618))) * dusty2_54582))}; invoke(t120485, NM(59), SITE(81220), t120486, uint32_t(7)); }); });
}
} }
return undefined;
}
// sky 47226
Value w8703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54681 = c[0]; 
const Value t120583 = K_54681; needObject(t120583); Value c2_54682 = get(t120583, NM(110), SITE(81317)); Value box10_54683 = get(t120583, NM(212), SITE(81318)); Value right_54684 = get(t120583, NM(272), SITE(81319)); Value css11_54685 = get(t120583, NM(198), SITE(81320)); Value mixc14_54686 = get(t120583, NM(199), SITE(81321)); Value L2_54687 = get(t120583, NM(154), SITE(81322)); Value yh_54688 = get(t120583, NM(587), SITE(81323)); Value s2_54689 = get(t120583, NM(64), SITE(81324)); Value here3_54690 = get(t120583, NM(102), SITE(81325)); double H6_54691 = (num(yh_54688) - num(get(box10_54683, NM(33), SITE(81326)))); double hide_54692 = ({ double t120587 = (0.96 * num(get(self, NM(815), SITE(81327)))); double t120588 = (0.8 * num(({ const Value t120584[] = {get(self, NM(2755), SITE(81328)), Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t120584, uint32_t(3)); }))); double t120589 = (0.97 * num(({ const Value t120585[] = {get(here3_54690, NM(175), SITE(81329)), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t120585, uint32_t(3)); }))); Jmax(Jmax(Jmax(t120587, t120588), t120589), (0.5 * num(({ const Value t120586[] = {get(here3_54690, NM(83), SITE(81330)), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t120586, uint32_t(3)); })))); });
if ((hide_54692 > 0.02)) {
{
Value g_54694 = ({ const Value t120590 = c2_54682; ({ const Value t120591[] = {Value(0.0), get(box10_54683, NM(33), SITE(81331)), Value(0.0), add(yh_54688, Value(2.0))}; invoke(t120590, NM(233), SITE(81332), t120591, uint32_t(4)); }); });
(void)({ const Value t120592 = g_54694; ({ const Value t120593[] = {Value(0.0), ({ const Value t120594[] = {get(L2_54687, NM(38), SITE(81333)), Value(hide_54692)}; call(css11_54685, undefined, t120594, uint32_t(2)); })}; invoke(t120592, NM(234), SITE(81334), t120593, uint32_t(2)); }); });
(void)({ const Value t120595 = g_54694; ({ const Value t120596[] = {Value(1.0), ({ const Value t120597[] = {get(L2_54687, NM(246), SITE(81335)), Value(hide_54692)}; call(css11_54685, undefined, t120597, uint32_t(2)); })}; invoke(t120595, NM(234), SITE(81336), t120596, uint32_t(2)); }); });
(void)({ const Value t120598 = g_54694; set(c2_54682, NM(49), t120598, SITE(81337)); t120598; });
(void)({ const Value t120599 = c2_54682; ({ const Value t120600[] = {get(box10_54683, NM(0), SITE(81338)), get(box10_54683, NM(33), SITE(81339)), Value((num(right_54684) - num(get(box10_54683, NM(0), SITE(81340))))), Value((H6_54691 + 2.0))}; invoke(t120599, NM(243), SITE(81341), t120600, uint32_t(4)); }); });
}
}
double h4_54693 = ({ double t120602 = ({ Value t120601 = get(self, NM(567), SITE(81342)); (num(t120601) * (1.0 - num(get(self, NM(815), SITE(81343))))); }); (t120602 * (1.0 - num(get(here3_54690, NM(175), SITE(81344))))); });
if ((h4_54693 > 0.04)) {
for (Walk t120603(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t120603.next();) { const Value t120604 = listOf(t120603.now()); Value e_54695 = element(t120604, 0.0); Value low9_54696 = element(t120604, 1.0); Value sc_54697 = element(t120604, 2.0); Value al_54698 = element(t120604, 3.0); Value sp_54699 = element(t120604, 4.0);
{
Value y02_54700 = ({ Value t120605 = get(box10_54683, NM(33), SITE(81345)); add(t120605, Value(((H6_54691 * num(low9_54696)) * (0.55 + (0.45 * h4_54693))))); }); double off3_54701 = ({ double t120607 = ({ double t120606 = ((num(s2_54689) * 0.05) * num(sp_54699)); (t120606 - ((num(get(self, NM(1173), SITE(81346))) * 1.6) * num(sp_54699))); }); (t120607 + (900.0 * num(e_54695))); }); Value col_54702 = ({ const Value t120608[] = {({ const Value t120609[] = {get(L2_54687, NM(38), SITE(81347)), get(L2_54687, NM(63), SITE(81348)), Value((0.3 + (0.12 * num(e_54695))))}; call(mixc14_54686, undefined, t120609, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L2_54687, NM(231), SITE(81349)))))}; call(mixc14_54686, undefined, t120608, uint32_t(3)); }); Value g_54703 = ({ const Value t120610 = c2_54682; ({ const Value t120611[] = {Value(0.0), get(box10_54683, NM(33), SITE(81350)), Value(0.0), add(y02_54700, Value(34.0))}; invoke(t120610, NM(233), SITE(81351), t120611, uint32_t(4)); }); });
(void)({ const Value t120612 = g_54703; ({ const Value t120613[] = {Value(0.0), ({ const Value t120614[] = {col_54702, Value((num(al_54698) * h4_54693))}; call(css11_54685, undefined, t120614, uint32_t(2)); })}; invoke(t120612, NM(234), SITE(81352), t120613, uint32_t(2)); }); });
(void)({ const Value t120615 = g_54703; ({ const Value t120616[] = {Value(0.62), ({ const Value t120617[] = {col_54702, Value(((num(al_54698) * h4_54693) * 0.9))}; call(css11_54685, undefined, t120617, uint32_t(2)); })}; invoke(t120615, NM(234), SITE(81353), t120616, uint32_t(2)); }); });
(void)({ const Value t120618 = g_54703; ({ const Value t120619[] = {Value(1.0), ({ const Value t120620[] = {col_54702, Value(0.0)}; call(css11_54685, undefined, t120620, uint32_t(2)); })}; invoke(t120618, NM(234), SITE(81354), t120619, uint32_t(2)); }); });
(void)({ const Value t120621 = g_54703; set(c2_54682, NM(49), t120621, SITE(81355)); t120621; });
(void)({ const Value t120622 = c2_54682; invoke(t120622, NM(141), SITE(81356), nullptr, uint32_t(0)); });
double x02_54704 = ({ double t120623 = (num(get(box10_54683, NM(0), SITE(81357))) - 12.0); (t120623 - Jmod((Jmod(num(add(get(box10_54683, NM(0), SITE(81358)), Value(off3_54701))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t120624 = c2_54682; ({ const Value t120625[] = {Value(x02_54704), get(box10_54683, NM(33), SITE(81359))}; invoke(t120624, NM(148), SITE(81360), t120625, uint32_t(2)); }); });
{ double x_54705 = x02_54704;
for (; ({ double t120627 = x_54705; less(Value(t120627), add(right_54684, Value(12.0)), 2); }); (void)(x_54705 = (x_54705 + 12.0))) {
{
double u_54706 = ((x_54705 + off3_54701) / num(sc_54697));
(void)({ const Value t120628 = c2_54682; ({ const Value t120629[] = {Value(x_54705), Value(({ double t120635 = ({ double t120633 = ({ double t120631 = (num(y02_54700) - 14.0); (t120631 + (34.0 * std::fabs(num(({ const Value t120630[] = {Value(61.0), e_54695, Value(u_54706)}; call(G.noise_30, undefined, t120630, uint32_t(3)); }))))); }); (t120633 + (15.0 * std::fabs(num(({ const Value t120632[] = {Value(62.0), e_54695, Value((u_54706 * 2.7))}; call(G.noise_30, undefined, t120632, uint32_t(3)); }))))); }); (t120635 + (4.0 * num(({ const Value t120634[] = {Value(63.0), e_54695, Value((u_54706 * 7.0))}; call(G.noise_30, undefined, t120634, uint32_t(3)); })))); }))}; invoke(t120628, NM(147), SITE(81361), t120629, uint32_t(2)); }); });
}
} }
(void)({ const Value t120636 = c2_54682; ({ const Value t120637[] = {add(right_54684, Value(12.0)), get(box10_54683, NM(33), SITE(81362))}; invoke(t120636, NM(147), SITE(81363), t120637, uint32_t(2)); }); });
(void)({ const Value t120638 = c2_54682; invoke(t120638, NM(146), SITE(81364), nullptr, uint32_t(0)); });
(void)({ const Value t120639 = c2_54682; invoke(t120639, NM(143), SITE(81365), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t120640 = self; ({ const Value t120641[] = {K_54681}; invoke(t120640, NM(1350), SITE(81366), t120641, uint32_t(1)); }); });
return undefined;
}
// band5 47381
Value f8719(Value a2_54831, Value b_54832, Value c2_54807, Value R3_54806) { 
(void)({ const Value t120933 = c2_54807; invoke(t120933, NM(141), SITE(81646), nullptr, uint32_t(0)); });
(void)({ const Value t120934 = R3_54806; ({ const Value t120935[] = {a2_54831}; invoke(t120934, NM(172), SITE(81647), t120935, uint32_t(1)); }); });
(void)({ const Value t120936 = R3_54806; ({ const Value t120937[] = {b_54832}; invoke(t120936, NM(513), SITE(81648), t120937, uint32_t(1)); }); });
(void)({ const Value t120938 = c2_54807; invoke(t120938, NM(146), SITE(81649), nullptr, uint32_t(0)); });
return undefined;
}
// function 48114
Value w8773(const Call& c) { (void)c;   const Value x_55546 = c.fn->held_()[0];  Value p_55547 = c[0]; Value i_55548 = c[1]; 
return (truthy(i_55548) ? ({ const Value t122049 = x_55546; ({ const Value t122050[] = {element(p_55547, 0.0), element(p_55547, 1.0)}; invoke(t122049, NM(147), SITE(82558), t122050, uint32_t(2)); }); }) : ({ const Value t122051 = x_55546; ({ const Value t122052[] = {element(p_55547, 0.0), element(p_55547, 1.0)}; invoke(t122051, NM(148), SITE(82559), t122052, uint32_t(2)); }); }));
}
// function 48709
Value w8837(const Call& c) { (void)c;   const Value p_55801 = c.fn->held_()[0];  const Value t122784 = listOf(c[0]); Value a2_55803 = element(t122784, 0.0); Value w_55804 = element(t122784, 1.0); Value h4_55805 = element(t122784, 2.0); Value c2_55806 = element(t122784, 3.0); Value t_55807 = element(t122784, 4.0); 
(void)({ const Value t122785 = p_55801; ({ const Value t122786[] = {a2_55803, Value(0.0), w_55804, h4_55805, ({ const Value t122787 = p_55801; ({ const Value t122788[] = {a2_55803, Value(0.0), add(a2_55803, w_55804), Value(0.0), listed({Value(0.0), TX(4884)}), listed({Value(0.3), c2_55806}), listed({Value(1.0), TX(4256)})}; invoke(t122787, NM(201), SITE(82970), t122788, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t122785, NM(108), SITE(82971), t122786, uint32_t(7)); }); });
if (truthy(t_55807)) {
{
(void)({ const Value t122789 = p_55801; ({ const Value t122790[] = {add(a2_55803, Value(0.008)), Value((num(h4_55805) * 0.3)), Value((num(w_55804) - 0.016)), Value((num(h4_55805) * 0.36)), TX(3600), Value(0.0)}; invoke(t122789, NM(108), SITE(82972), t122790, uint32_t(6)); }); });
(void)({ const Value t122791 = p_55801; ({ const Value t122792[] = {t_55807, add(a2_55803, Value((num(w_55804) / 2.0))), Value((num(h4_55805) * 0.38)), Value((num(h4_55805) * 0.22)), TX(3745)}; invoke(t122791, NM(104), SITE(82973), t122792, uint32_t(5)); }); });
}
}
return undefined;
}
// function 48765
Value w8844(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_55824 = c.fn->held_()[0]; const Value f3_55825 = c.fn->held_()[1]; const Value d_55826 = c.fn->held_()[2]; const Value w_55827 = c.fn->held_()[3];  Value p2_55837 = c[0]; 
return ({ const Value t122885[] = {p2_55837, s2_55824, f3_55825, d_55826, w_55827}; call(G.head2_1386, undefined, t122885, uint32_t(5)); });
}
// put5 49732
Value w8935(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_56070 = c.fn->held_()[0]; const Value ds_56066 = c.fn->held_()[1]; const Value kind3_56062 = c.fn->held_()[2]; const double a2_56072 = num(c.fn->held_()[3]); const Value H6_56071 = c.fn->held_()[4]; const Value X_56063 = c.fn->held_()[5]; const Value dir_56069 = c.fn->held_()[6]; const Value z_56064 = c.fn->held_()[7]; const Value v_56065 = c.fn->held_()[8]; const Value col_56068 = c.fn->held_()[9];  Value hard_56076 = c[0]; Value n3_56077 = c[1]; 
{ for (; (less(n3_56077, Value(0.0), 1) && ({ Value t123412 = lengthOf(get(self, NM(168), SITE(83317)), SITE(83318)); less(t123412, Value(G.MOST6_1443), 0); })); (n3_56077 = Value((num(n3_56077) - 1.0)))) {
{
double lag_56078 = (num(call(rnd5_56070, undefined, nullptr, uint32_t(0))) * num(ds_56066)); bool moon3_56079 = equal(kind3_56062, TX(1559)); Value u_56080 = call(rnd5_56070, undefined, nullptr, uint32_t(0)); double f3_56081 = (truthy(hard_56076) ? (0.12 + ((0.55 * num(u_56080)) * num(u_56080))) : (0.1 + (0.3 * num(u_56080)))); double up6_56082 = (truthy(hard_56076) ? ({ double t123415 = (0.8 + ({ double t123414 = (4.2 * Jpow(num(call(rnd5_56070, undefined, nullptr, uint32_t(0))), 1.6)); (t123414 * num(({ const Value t123413[] = {Value((a2_56072 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp9_1440, undefined, t123413, uint32_t(3)); }))); })); (t123415 * num(get(H6_56071, NM(616), SITE(83319)))); }) : ({ double t123418 = ({ double t123416 = (0.25 + (0.9 * num(call(rnd5_56070, undefined, nullptr, uint32_t(0))))); (t123416 * num(get(H6_56071, NM(616), SITE(83320)))); }); (t123418 * num(({ const Value t123417[] = {Value((a2_56072 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp9_1440, undefined, t123417, uint32_t(3)); }))); }));
(void)({ const Value t123419 = get(self, NM(168), SITE(83321)); ({ const Value t123420[] = {made(SHAPE(1481), {Value((num(X_56063) - (num(dir_56069) * lag_56078))), add(z_56064, Value(((num(call(rnd5_56070, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_56070, undefined, nullptr, uint32_t(0)))))), Value((num(v_56065) * f3_56081)), Value((moon3_56079 ? (up6_56082 * 0.8) : up6_56082)), Value(0.0), Value((truthy(hard_56076) ? (moon3_56079 ? 9.0 : 2.2) : ({ double t123421 = (equal(kind3_56062, TX(753)) ? 0.5 : 0.7); (t123421 + (0.8 * num(call(rnd5_56070, undefined, nullptr, uint32_t(0))))); }))), hard_56076, kind3_56062, col_56068, Value((truthy(hard_56076) ? (0.02 + (0.06 * Jpow(num(call(rnd5_56070, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_56070, undefined, nullptr, uint32_t(0))))))), call(rnd5_56070, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t123422 = self; const double t123424 = num(get(t123422, NM(97), SITE(83322))); const double t123425 = (t123424 + 1.0); set(t123422, NM(97), Value(t123425), SITE(83323)); t123424; }), 3.0)), Value((less(call(rnd5_56070, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t123426 = get(H6_56071, NM(117), SITE(83324)); (num(t123426) * (0.6 + (0.7 * num(call(rnd5_56070, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t123419, NM(5), SITE(83325), t123420, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 50508
Value w8967(const Call& c) { Globals& G = *now_; (void)c;     Value __56314 = c[0]; Value i_56315 = c[1]; 
double e_56316 = ((-18.0) + (num(i_56315) * 0.5));
double q2_56317 = 0.0;
Value at14_56318 = ({ const Value t123804[] = {G.SE_1459, Value(e_56316), G.W4_1482}; call(G.near4_1481, undefined, t123804, uint32_t(3)); });
{ double k_56320 = 0.0;
for (; (k_56320 < 4.0); (k_56320 = (k_56320 + 1.0))) {
if (truthy(({ Value t123806 = G.W4_1482; element(t123806, k_56320); }))) {
{
double j_56321 = ({ double t123807 = (num(at14_56318) - 1.0); (t123807 + k_56320); });
(void)(q2_56317 = ({ double t123812 = q2_56317; (t123812 + ({ Value t123811 = ({ Value t123808 = G.W4_1482; element(t123808, k_56320); }); (num(t123811) * ({ double t123810 = (0.55 * num(element(G.LUX_1465, (j_56321 * 3.0)))); (t123810 + (0.45 * num(({ Value t123809 = G.LUX_1465; element(t123809, (num(add(G.NS_1471, Value(j_56321))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_56319 = 0.0;
{ double k_56322 = 0.0;
for (; (k_56322 < 4.0); (k_56322 = (k_56322 + 1.0))) {
if (truthy(({ Value t123814 = G.W4_1482; element(t123814, k_56322); }))) {
(void)(s2_56319 = ({ double t123823 = s2_56319; (t123823 + ({ Value t123822 = ({ Value t123815 = G.W4_1482; element(t123815, k_56322); }); (num(t123822) * ({ double t123821 = (0.55 * num(({ Value t123817 = G.SUN_1464; element(t123817, (({ double t123816 = (num(at14_56318) - 1.0); (t123816 + k_56322); }) * 12.0)); }))); (t123821 + (0.45 * num(({ Value t123820 = G.SUN_1464; element(t123820, (({ double t123819 = (num(G.NS_1471) * 4.0); (t123819 + (({ double t123818 = (num(at14_56318) - 1.0); (t123818 + k_56322); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t123825 = Jpow(10.0, q2_56317); (t123825 + ({ double t123824 = Jpow(10.0, s2_56319); (t123824 * Jmax(0.0, std::sin((e_56316 * G.RAD6_1470)))); })); })));
}
// function 56866
Value w9152(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_57432 = c.fn->held_()[0];  Value K_57433 = c[0]; Value n3_57434 = c[1]; Value z_57435 = c[2]; Value i0_57436 = c[3]; Value N8_57437 = c[4]; Value x02_57438 = c[5]; Value dx_57439 = c[6]; Value SP_57440 = c[7]; Value Y_57441 = c[8]; 
(void)({ const Value t126515[] = {K_57433, n3_57434, z_57435, i0_57436, N8_57437, x02_57438, dx_57439, SP_57440, Y_57441}; call(first3_57432, undefined, t126515, uint32_t(9)); });
if (((!truthy(get(({ Value t126516 = get(K_57433, NM(351), SITE(85284)); element(t126516, get(K_57433, NM(352), SITE(85285))); }), NM(1488), SITE(85286))) && !truthy(get(({ Value t126517 = get(K_57433, NM(351), SITE(85287)); element(t126517, get(K_57433, NM(354), SITE(85288))); }), NM(1488), SITE(85289)))) || !truthy(element(G.rows_1631, z_57435)))) {
return undefined;
}
for (Walk t126518(element(G.rows_1631, z_57435)); t126518.next();) { Value zz_57442 = t126518.now();
(void)f126(K_57433, made(SHAPE(422), {zz_57442, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_57442, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_57442), Value(10.0), Value(true), Value(function(w9153, "has", 1, {}, 2)), Value(function(w9154, "draw", 3, {}, 2))}));
}
return undefined;
}
// rider3 56939
Value w9167(const Call& c) { Globals& G = *now_; (void)c;     Value K_57507 = c[0]; Value x_57508 = c[1]; Value y_57509 = c[2]; Value h4_57510 = c[3]; Value lean5_57511 = c[4]; Value col_57512 = c[5]; Value board9_57513 = c[6]; 
const Value t126678 = K_57507; needObject(t126678); Value c2_57514 = get(t126678, NM(110), SITE(85381));
(void)({ const Value t126679 = c2_57514; invoke(t126679, NM(54), SITE(85382), nullptr, uint32_t(0)); });
(void)({ const Value t126680 = c2_57514; ({ const Value t126681[] = {x_57508, y_57509}; invoke(t126680, NM(165), SITE(85383), t126681, uint32_t(2)); }); });
(void)({ const Value t126682 = c2_57514; ({ const Value t126683[] = {Value((num(lean5_57511) * 0.34))}; invoke(t126682, NM(531), SITE(85384), t126683, uint32_t(1)); }); });
(void)({ const Value t126686 = ({ const Value t126684 = K_57507; ({ const Value t126685[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t126684, NM(198), SITE(85385), t126685, uint32_t(2)); }); }); set(c2_57514, NM(140), t126686, SITE(85386)); t126686; });
(void)({ const double t126687 = Jmax(0.8, (num(h4_57510) * 0.055)); set(c2_57514, NM(144), Value(t126687), SITE(85387)); t126687; });
(void)({ const Value t126688 = c2_57514; invoke(t126688, NM(141), SITE(85388), nullptr, uint32_t(0)); });
if (truthy(board9_57513)) {
{
(void)({ const Value t126689 = c2_57514; ({ const Value t126690[] = {Value(((-num(h4_57510)) * 0.42)), Value(0.0)}; invoke(t126689, NM(148), SITE(85389), t126690, uint32_t(2)); }); });
(void)({ const Value t126691 = c2_57514; ({ const Value t126692[] = {Value((num(h4_57510) * 0.42)), Value(0.0)}; invoke(t126691, NM(147), SITE(85390), t126692, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t126693 = c2_57514; ({ const Value t126694[] = {Value(((-num(h4_57510)) * 0.46)), Value(((-num(h4_57510)) * 0.02))}; invoke(t126693, NM(148), SITE(85391), t126694, uint32_t(2)); }); });
(void)({ const Value t126695 = c2_57514; ({ const Value t126696[] = {Value((num(h4_57510) * 0.5)), Value(((-num(h4_57510)) * 0.02))}; invoke(t126695, NM(147), SITE(85392), t126696, uint32_t(2)); }); });
(void)({ const Value t126697 = c2_57514; ({ const Value t126698[] = {Value(((-num(h4_57510)) * 0.34)), Value((num(h4_57510) * 0.05))}; invoke(t126697, NM(148), SITE(85393), t126698, uint32_t(2)); }); });
(void)({ const Value t126699 = c2_57514; ({ const Value t126700[] = {Value((num(h4_57510) * 0.56)), Value((num(h4_57510) * 0.05))}; invoke(t126699, NM(147), SITE(85394), t126700, uint32_t(2)); }); });
}
}
(void)({ const Value t126701 = c2_57514; invoke(t126701, NM(145), SITE(85395), nullptr, uint32_t(0)); });
(void)({ const Value t126706 = ({ const Value t126702 = K_57507; ({ const Value t126703[] = {({ const Value t126704 = get(K_57507, NM(154), SITE(85396)); ({ const Value t126705[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t126704, NM(237), SITE(85397), t126705, uint32_t(1)); }); })}; invoke(t126702, NM(198), SITE(85398), t126703, uint32_t(1)); }); }); set(c2_57514, NM(49), t126706, SITE(85399)); t126706; });
(void)({ const Value t126707 = c2_57514; ({ const Value t126708[] = {Value(((-num(h4_57510)) * 0.1)), Value(((-num(h4_57510)) * 0.45)), Value((num(h4_57510) * 0.2)), Value((num(h4_57510) * 0.45))}; invoke(t126707, NM(243), SITE(85400), t126708, uint32_t(4)); }); });
(void)({ const Value t126709 = col_57512; set(c2_57514, NM(49), t126709, SITE(85401)); t126709; });
(void)({ const Value t126710 = c2_57514; invoke(t126710, NM(141), SITE(85402), nullptr, uint32_t(0)); });
(void)({ const Value t126711 = c2_57514; ({ const Value t126712[] = {Value(0.0), Value(((-num(h4_57510)) * 0.6)), Value((num(h4_57510) * 0.15)), Value((num(h4_57510) * 0.23)), Value((num(lean5_57511) * 0.3)), Value(0.0), Value(G.TAU6_273)}; invoke(t126711, NM(142), SITE(85403), t126712, uint32_t(7)); }); });
(void)({ const Value t126713 = c2_57514; invoke(t126713, NM(143), SITE(85404), nullptr, uint32_t(0)); });
(void)({ const Value t126714 = c2_57514; invoke(t126714, NM(141), SITE(85405), nullptr, uint32_t(0)); });
(void)({ const Value t126715 = c2_57514; ({ const Value t126716[] = {Value(((num(h4_57510) * 0.03) * num(lean5_57511))), Value(((-num(h4_57510)) * 0.9)), Value((num(h4_57510) * 0.1)), Value(0.0), Value(G.TAU6_273)}; invoke(t126715, NM(158), SITE(85406), t126716, uint32_t(5)); }); });
(void)({ const Value t126722 = ({ const Value t126717 = K_57507; ({ const Value t126718[] = {({ const Value t126719 = get(K_57507, NM(154), SITE(85407)); ({ const Value t126720[] = {({ Value t126721 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t126721, double(i32(Jmod((num(h4_57510) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t126719, NM(237), SITE(85408), t126720, uint32_t(1)); }); })}; invoke(t126717, NM(198), SITE(85409), t126718, uint32_t(1)); }); }); set(c2_57514, NM(49), t126722, SITE(85410)); t126722; });
(void)({ const Value t126723 = c2_57514; invoke(t126723, NM(143), SITE(85411), nullptr, uint32_t(0)); });
(void)({ const Value t126724 = c2_57514; invoke(t126724, NM(61), SITE(85412), nullptr, uint32_t(0)); });
return undefined;
}
// species 57721
Value w9254(const Call& c) { (void)c;     Value r_57870 = c[0]; 
return (less(r_57870, Value(0.5), 0) ? listed({TX(92), Value(9.0), Value(18.0)}) : (less(r_57870, Value(0.8), 0) ? listed({TX(1756), Value(9.0), Value(18.0)}) : (less(r_57870, Value(0.9), 0) ? listed({TX(6871), Value(0.9), Value(2.0)}) : listed({TX(97), Value(0.8), Value(2.6)}))));
}
// function 57813
Value w9264(const Call& c) { (void)c;     Value e_57882 = c[0]; 
return Value(less(get(e_57882, NM(307), SITE(85913)), Value(0.5), 1));
}
// function 59414
Value w9408(const Call& c) { (void)c;     Value b_58530 = c[0]; 
return listed({listed({Value((-9.7)), b_58530}), listed({Value(9.7), b_58530})});
}
// at4 59945
Value w9445(const Call& c) { Globals& G = *now_; (void)c;     Value K_58825 = c[0]; Value q2_58826 = c[1]; Value T4_58827 = c[2]; 
return ({ const Value t130041[] = {K_58825, get(T4_58827, NM(0), SITE(87429)), get(T4_58827, NM(33), SITE(87430)), get(T4_58827, NM(200), SITE(87431)), get(T4_58827, NM(205), SITE(87432)), Value((less(({ const Value t130042 = T4_58827; ({ const Value t130043[] = {Value(41.0)}; invoke(t130042, NM(108), SITE(87433), t130043, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1730, undefined, t130041, uint32_t(6)); });
}
// sleeper 59963
Value w9450(const Call& c) { Globals& G = *now_; (void)c;     Value K_58850 = c[0]; Value P14_58851 = c[1]; Value a2_58852 = c[2]; Value seed2_58853 = c[3]; 
Value o_58854 = ({ const Value t130098 = K_58850; ({ const Value t130099[] = {seed2_58853}; invoke(t130098, NM(330), SITE(87480), t130099, uint32_t(1)); }); }); const Value t130100 = K_58850; needObject(t130100); Value c2_58855 = get(t130100, NM(110), SITE(87481)); Value L2_58856 = get(t130100, NM(154), SITE(87482)); Value w_58858 = get(P14_58851, NM(200), SITE(87483)); double breath_58859 = (0.012 * std::sin(num(add(Value((num(get(K_58850, NM(105), SITE(87484))) * 1.5)), seed2_58853)))); Value wood4_58861 = ({ const Value t130101 = K_58850; ({ const Value t130102[] = {({ const Value t130103 = K_58850; ({ const Value t130104[] = {({ const Value t130105 = L2_58856; ({ const Value t130106[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t130105, NM(237), SITE(87485), t130106, uint32_t(1)); }); }), get(L2_58856, NM(63), SITE(87486)), Value(0.1)}; invoke(t130103, NM(199), SITE(87487), t130104, uint32_t(3)); }); })}; invoke(t130101, NM(198), SITE(87488), t130102, uint32_t(1)); }); });
(void)({ const Value t130107 = P14_58851; ({ const Value t130108[] = {listed({listed({listed({f9452((-0.42), a2_58852), Value(0.0)}), listed({f9452((-0.2), a2_58852), Value(0.46)}), listed({f9452((-0.52), a2_58852), Value(1.12)})}), listed({listed({f9452((-0.2), a2_58852), Value(0.46)}), listed({f9452(0.2, a2_58852), Value(0.52)}), listed({f9452(0.02, a2_58852), Value(0.0)})})}), wood4_58861, Value(Jmax(1.3, (0.06 * num(w_58858))))}; invoke(t130107, NM(213), SITE(87489), t130108, uint32_t(3)); }); });
(void)({ const Value t130109 = P14_58851; ({ const Value t130110[] = {listed({listed({listed({f9452(0.78, a2_58852), Value(0.0)}), listed({f9452(0.78, a2_58852), Value(0.62)})}), listed({listed({f9452(0.5, a2_58852), Value(0.6)}), listed({f9452(1.5, a2_58852), Value(0.6)})}), listed({listed({f9452(1.4, a2_58852), Value(0.0)}), listed({f9452(1.4, a2_58852), Value(0.62)})})}), wood4_58861, Value(Jmax(1.2, (0.05 * num(w_58858))))}; invoke(t130109, NM(213), SITE(87490), t130110, uint32_t(3)); }); });
(void)({ Value t130111 = listed({listed({f9452((-0.12), a2_58852), Value(0.58)}), listed({f9452(0.34, a2_58852), Value(0.74)}), listed({f9452(0.86, a2_58852), Value(0.7)}), listed({f9452(0.98, a2_58852), Value(0.86)})}); f9453(t130111, f9451(get(o_58854, NM(113), SITE(87491)), K_58850, L2_58856), 0.13, c2_58855, P14_58851, w_58858); });
(void)({ Value t130112 = listed({listed({f9452((-0.14), a2_58852), Value(0.6)}), listed({f9452((-0.34), a2_58852), Value((1.06 + breath_58859))})}); f9453(t130112, f9451(get(o_58854, NM(112), SITE(87492)), K_58850, L2_58856), 0.24, c2_58855, P14_58851, w_58858); });
(void)({ Value t130113 = listed({listed({f9452((-0.32), a2_58852), Value((1.0 + breath_58859))}), listed({f9452((-0.08), a2_58852), Value((0.8 + breath_58859))}), listed({f9452(0.06, a2_58852), Value((0.82 + breath_58859))})}); f9453(t130113, f9451(get(o_58854, NM(112), SITE(87493)), K_58850, L2_58856), 0.08, c2_58855, P14_58851, w_58858); });
(void)({ const Value t130114 = P14_58851; ({ const Value t130115[] = {f9452((-0.4), a2_58852), Value((1.27 + breath_58859)), Value(0.115), f9451(get(o_58854, NM(115), SITE(87494)), K_58850, L2_58856), Value(true)}; invoke(t130114, NM(215), SITE(87495), t130115, uint32_t(5)); }); });
(void)({ const Value t130116 = P14_58851; ({ const Value t130117[] = {({ const Value t130118 = listed({listed({f9452((-0.56), a2_58852), Value(1.42)}), listed({f9452((-0.5), a2_58852), Value(1.5)}), listed({f9452((-0.3), a2_58852), Value(1.44)}), listed({f9452((-0.24), a2_58852), Value(1.3)}), listed({f9452((-0.14), a2_58852), Value(1.22)}), listed({f9452((-0.2), a2_58852), Value(1.17)}), listed({f9452((-0.36), a2_58852), Value(1.32)})}); ({ const Value t130119[] = {Value(function(w9454, "", 1, {Value(breath_58859)}, 2))}; invoke(t130118, NM(41), SITE(87496), t130119, uint32_t(1)); }); }), f9451(({ Value t130120 = G.HATS2_1768; element(t130120, Jmod(num(seed2_58853), 4.0)); }), K_58850, L2_58856)}; invoke(t130116, NM(211), SITE(87497), t130117, uint32_t(2)); }); });
(void)({ const Value t130121 = TX(656); set(c2_58855, NM(139), t130121, SITE(87498)); t130121; });
(void)({ const Value t130122 = TX(1332); set(c2_58855, NM(138), t130122, SITE(87499)); t130122; });
return undefined;
}
// function 60030
Value w9464(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58905 = c.fn->held_()[0]; const Value q2_58906 = c.fn->held_()[1]; const Value T4_58907 = c.fn->held_()[2];   
return ({ const Value t130248 = G.littles3_1775; ({ const Value t130249[] = {K_58905, q2_58906, T4_58907}; invoke(t130248, NM(2811), SITE(87587), t130249, uint32_t(3)); }); });
}
// blob 60587
Value w9534(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59274 = c[0]; Value x_59275 = c[1]; Value y_59276 = c[2]; Value rx_59277 = c[3]; Value ry_59278 = c[4]; Value t131090 = c[5]; if (t131090.undef()) t131090 = Value(11.0); Value n3_59279 = t131090; Value t131091 = c[6]; if (t131091.undef()) t131091 = Value(0.84); Value k0_59280 = t131091; 
Value l_59281 = Value(array());
{ double e_59282 = 0.0;
for (; less(Value(e_59282), n3_59279, 0); (e_59282 = (e_59282 + 1.0))) {
{
double a2_59283 = ({ double t131093 = (e_59282 / num(n3_59279)); (t131093 * G.TAU6_273); }); double r_59284 = ({ Value t131095 = (truthy(double(i32(e_59282) & i32(1.0))) ? k0_59280 : Value(1.06)); (num(t131095) * (0.92 + (0.16 * num(({ const Value t131094[] = {s2_59274, Value(e_59282), n3_59279}; call(G.hash_29, undefined, t131094, uint32_t(3)); }))))); });
(void)({ const Value t131096 = l_59281; ({ const Value t131097[] = {listed({add(x_59275, Value(((std::cos(a2_59283) * num(rx_59277)) * r_59284))), add(y_59276, Value(((std::sin(a2_59283) * num(ry_59278)) * r_59284)))})}; invoke(t131096, NM(5), SITE(88120), t131097, uint32_t(1)); }); });
}
} }
return l_59281;
}
// natbridge 62643
Value w9675(const Call& c) { Globals& G = *now_; (void)c;     Value K_59835 = c[0]; Value i_59836 = c[1]; Value T4_59837 = c[2]; 
Value m3_59838 = get(T4_59837, NM(200), SITE(88683)); Value P14_59839 = ({ const Value t132091[] = {K_59835, T4_59837, made(SHAPE(1195), {({ const Value t132092 = K_59835; ({ const Value t132093[] = {Value(0.8), m3_59838}; invoke(t132092, NM(356), SITE(88684), t132093, uint32_t(2)); }); }), Value((less(({ const Value t132094 = T4_59837; ({ const Value t132095[] = {Value(1.0)}; invoke(t132094, NM(108), SITE(88685), t132095, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t132091, uint32_t(3)); }); Value c2_59840 = get(K_59835, NM(110), SITE(88686)); Value out8_59841 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole3_59842 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_59843 = ({ const Value t132096[] = {K_59835}; call(G.dusk_1757, undefined, t132096, uint32_t(1)); });
(void)({ const Value t132097 = c2_59840; invoke(t132097, NM(141), SITE(88687), nullptr, uint32_t(0)); });
(void)({ const Value t132098 = out8_59841; ({ const Value t132099[] = {Value(function(w9676, "", 2, {c2_59840, P14_59839}, 2))}; invoke(t132098, NM(12), SITE(88688), t132099, uint32_t(1)); }); });
(void)({ const Value t132100 = hole3_59842; ({ const Value t132101[] = {Value(function(w9677, "", 1, {c2_59840, P14_59839}, 2))}; invoke(t132100, NM(12), SITE(88689), t132101, uint32_t(1)); }); });
(void)({ const Value t132102 = c2_59840; invoke(t132102, NM(146), SITE(88690), nullptr, uint32_t(0)); });
(void)({ const Value t132107 = ({ const Value t132103 = P14_59839; ({ const Value t132104[] = {({ const Value t132105 = K_59835; ({ const Value t132106[] = {G.RED7_1881, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_59843)))}; invoke(t132105, NM(199), SITE(88691), t132106, uint32_t(3)); }); })}; invoke(t132103, NM(156), SITE(88692), t132104, uint32_t(1)); }); }); set(c2_59840, NM(49), t132107, SITE(88693)); t132107; });
(void)({ const Value t132108 = c2_59840; invoke(t132108, NM(143), SITE(88694), nullptr, uint32_t(0)); });
(void)({ const double t132109 = 0.9; set(c2_59840, NM(144), Value(t132109), SITE(88695)); t132109; });
(void)({ const Value t132110 = c2_59840; invoke(t132110, NM(145), SITE(88696), nullptr, uint32_t(0)); });
(void)({ const Value t132111 = c2_59840; invoke(t132111, NM(54), SITE(88697), nullptr, uint32_t(0)); });
(void)({ const Value t132112 = c2_59840; invoke(t132112, NM(262), SITE(88698), nullptr, uint32_t(0)); });
{ double e_59847 = 0.0;
for (; (e_59847 < 7.0); (e_59847 = (e_59847 + 1.0))) {
{
double b_59848 = ((-4.0) + (e_59847 * 7.4));
(void)({ const Value t132114 = P14_59839; ({ const Value t132115[] = {listed({listed({Value((-106.0)), Value(b_59848)}), listed({Value((-40.0)), Value((b_59848 + 1.5))}), listed({Value(30.0), Value((b_59848 + 0.6))}), listed({Value(108.0), Value((b_59848 + 2.0))}), listed({Value(108.0), Value((b_59848 + 4.2))}), listed({Value(20.0), Value((b_59848 + 3.0))}), listed({Value((-50.0)), Value((b_59848 + 3.6))}), listed({Value((-106.0)), Value((b_59848 + 2.0))})}), ({ const Value t132116 = K_59835; ({ const Value t132117[] = {({ const Value t132118 = get(K_59835, NM(154), SITE(88699)); ({ const Value t132119[] = {(truthy(double(i32(e_59847) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t132118, NM(237), SITE(88700), t132119, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_59835, NM(154), SITE(88701)), NM(231), SITE(88702)))))))}; invoke(t132116, NM(198), SITE(88703), t132117, uint32_t(2)); }); }), Value(false)}; invoke(t132114, NM(211), SITE(88704), t132115, uint32_t(3)); }); });
}
} }
(void)({ const Value t132120 = P14_59839; ({ const Value t132121[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t132120, NM(218), SITE(88705), t132121, uint32_t(2)); }); });
(void)({ const Value t132122 = c2_59840; invoke(t132122, NM(61), SITE(88706), nullptr, uint32_t(0)); });
(void)({ const Value t132123 = P14_59839; ({ const Value t132124[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t132125 = K_59835; ({ const Value t132126[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t132125, NM(253), SITE(88707), t132126, uint32_t(2)); }); }), Value(false)}; invoke(t132123, NM(211), SITE(88708), t132124, uint32_t(3)); }); });
(void)({ const Value t132127 = P14_59839; ({ const Value t132128[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t132129 = K_59835; ({ const Value t132130[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t132129, NM(253), SITE(88709), t132130, uint32_t(2)); }); }), Value(false)}; invoke(t132127, NM(211), SITE(88710), t132128, uint32_t(3)); }); });
{ double e_59849 = 0.0;
for (; (e_59849 < 5.0); (e_59849 = (e_59849 + 1.0))) {
(void)({ const Value t132132 = P14_59839; ({ const Value t132133[] = {Value(({ double t132135 = ((-34.0) + (e_59849 * 17.0)); (t132135 + (5.0 * num(({ const Value t132134[] = {get(i_59836, NM(86), SITE(88711)), Value(e_59849)}; call(G.hash_29, undefined, t132134, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t132136[] = {get(i_59836, NM(86), SITE(88712)), Value(e_59849), Value(1.0)}; call(G.hash_29, undefined, t132136, uint32_t(3)); }))))), TX(72), Value(e_59849)}; invoke(t132132, NM(229), SITE(88713), t132133, uint32_t(5)); }); });
} }
return undefined;
}
// function 62646
Value w9676(const Call& c) { (void)c;   const Value c2_59840 = c.fn->held_()[0]; const Value P14_59839 = c.fn->held_()[1];  Value p_59844 = c[0]; Value e_59845 = c[1]; 
return ({ const Value t132137 = c2_59840; const Value t132138 = element(t132137, (truthy(e_59845) ? TX(89) : TX(90))); ({ const Value t132139[] = {({ const Value t132140 = P14_59839; ({ const Value t132141[] = {element(p_59844, 0.0)}; invoke(t132140, NM(90), SITE(88714), t132141, uint32_t(1)); }); }), ({ const Value t132142 = P14_59839; ({ const Value t132143[] = {element(p_59844, 1.0)}; invoke(t132142, NM(207), SITE(88715), t132143, uint32_t(1)); }); })}; call(t132138, t132137, t132139, uint32_t(2)); }); });
}
// function 63438
Value w9744(const Call& c) { (void)c;     Value a2_60297 = c[0]; 
return listed({listed({Value((num(a2_60297) * 0.8)), Value(21.0)}), listed({Value((num(a2_60297) * 1.2)), Value(27.0)})});
}
// cairns 64139
Value w9832(const Call& c) { Globals& G = *now_; (void)c;     Value K_60778 = c[0]; Value q2_60779 = c[1]; Value T4_60780 = c[2]; 
Value P14_60781 = f92(K_60778, T4_60780, undefined);
for (Walk t134694(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t134694.next();) { const Value t134695 = listOf(t134694.now()); Value a2_60782 = element(t134695, 0.0); Value n3_60783 = element(t134695, 1.0);
{ double e_60784 = 0.0;
for (; less(Value(e_60784), n3_60783, 0); (e_60784 = (e_60784 + 1.0))) {
(void)({ const Value t134697 = P14_60781; ({ const Value t134698[] = {add(a2_60782, Value((0.06 * std::sin(num(add(Value((e_60784 * 3.0)), a2_60782)))))), Value((0.1 + (e_60784 * 0.17))), Value((0.3 - (e_60784 * 0.033))), Value(0.1), (truthy(double(i32(e_60784) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t134697, NM(216), SITE(90324), t134698, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t134702 = ({ const Value t134699[] = {K_60778}; call(G.out5_1902, undefined, t134699, uint32_t(1)); }); !truthy(t134702) ? t134702 : Value(less(({ const Value t134700 = T4_60780; ({ const Value t134701[] = {Value(2.0)}; invoke(t134700, NM(108), SITE(90325), t134701, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t134703[] = {K_60778, q2_60779, Value(2.6), made(SHAPE(1545), {TX(615), Value((-1.0)), Value(2.0)})}; call(G.one4_1905, undefined, t134703, uint32_t(4)); });
}
return undefined;
}
// swimmers 64477
Value w9864(const Call& c) { Globals& G = *now_; (void)c;     Value K_60972 = c[0]; Value q2_60973 = c[1]; Value T4_60974 = c[2]; 
if (!truthy(({ const Value t135188[] = {K_60972, q2_60973}; call(G.byWater_1900, undefined, t135188, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t135189[] = {K_60972}; call(G.out5_1902, undefined, t135189, uint32_t(1)); }))) {
return undefined;
}
Value P14_60975 = f92(K_60972, T4_60974, undefined);
{ double e_60976 = 0.0;
for (; (e_60976 < 3.0); (e_60976 = (e_60976 + 1.0))) {
{
(void)({ const Value t135191 = P14_60975; ({ const Value t135192[] = {Value(((-4.0) + (e_60976 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t135193 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t135193, e_60976); }), Value(false)}; invoke(t135191, NM(212), SITE(90620), t135192, uint32_t(6)); }); });
(void)({ const Value t135194[] = {K_60972, q2_60973, Value(((-3.0) + (e_60976 * 2.7))), made(SHAPE(1588), {((e_60976 == 1.0) ? TX(949) : TX(856)), TX(7342), Value((truthy(double(i32(e_60976) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_60976)}; call(G.one4_1905, undefined, t135194, uint32_t(5)); });
}
} }
(void)({ const Value t135195 = K_60972; ({ const Value t135196[] = {add(get(q2_60973, NM(64), SITE(90621)), Value(5.0)), get(q2_60973, NM(88), SITE(90622)), ({ const Value t135197[] = {K_60972, get(q2_60973, NM(92), SITE(90623)), made(SHAPE(1589), {Value(1.0), TX(7343), TX(949)})}; call(G.kids_284, undefined, t135197, uint32_t(3)); })}; invoke(t135195, NM(107), SITE(90624), t135196, uint32_t(3)); }); });
(void)({ const Value t135198 = P14_60975; ({ const Value t135199[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t135198, NM(215), SITE(90625), t135199, uint32_t(4)); }); });
(void)({ const Value t135200 = P14_60975; ({ const Value t135201[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t135200, NM(215), SITE(90626), t135201, uint32_t(5)); }); });
return undefined;
}
// snowshoes 64541
Value w9872(const Call& c) { Globals& G = *now_; (void)c;     Value K_61009 = c[0]; Value q2_61010 = c[1]; Value T4_61011 = c[2]; 
(void)({ const Value t135296[] = {K_61009, q2_61010, Value(2.0), Value(6.0), made(SHAPE(1594), {TX(609), Value(3.0)})}; call(G.walkers_1919, undefined, t135296, uint32_t(5)); });
return undefined;
}
// atRoad 65076
Value w9936(const Call& c) { (void)c;     Value K_61353 = c[0]; Value i_61354 = c[1]; Value T4_61355 = c[2]; 
return ({ Obj* t136150 = object(2); copyInto(t136150, T4_61355); t136150->put(NM(33), ({ const Value t136151 = K_61353; ({ const Value t136152[] = {({ const Value t136153 = get(K_61353, NM(101), SITE(91220)); ({ const Value t136154[] = {get(i_61354, NM(64), SITE(91221))}; invoke(t136153, NM(344), SITE(91222), t136154, uint32_t(1)); }); }), get(i_61354, NM(88), SITE(91223))}; invoke(t136151, NM(269), SITE(91224), t136152, uint32_t(2)); }); })); Value{t136150}; });
}
// function 65106
Value w9943(const Call& c) { (void)c;   const Value n3_61390 = c.fn->held_()[0]; const Value a2_61386 = c.fn->held_()[1]; const Value d_61388 = c.fn->held_()[2]; const Value b_61387 = c.fn->held_()[3]; const Value e_61389 = c.fn->held_()[4]; const Value v_61393 = c.fn->held_()[5]; const Value r_61392 = c.fn->held_()[6]; const Value q2_61391 = c.fn->held_()[7];  Value K2_61394 = c[0]; Value P15_61395 = c[1]; 
return ({ const Value t136207 = P15_61395; ({ const Value t136208[] = {n3_61390, Value(function(w9944, "", 1, {n3_61390, a2_61386, d_61388, b_61387, e_61389, K2_61394, v_61393}, 2)), Value(Jmax(1.0, num(r_61392))), q2_61391}; invoke(t136207, NM(226), SITE(91267), t136208, uint32_t(4)); }); });
}
// raft 65676
Value f9990(double a2_61758, Value q2_61759, Value P14_61756) { 
(void)({ const Value t137295 = P14_61756; ({ const Value t137296[] = {listed({listed({Value((a2_61758 - 3.0)), Value(0.1)}), listed({Value((a2_61758 - 3.2)), Value(0.7)}), listed({Value((a2_61758 - 2.6)), Value(1.0)}), listed({Value((a2_61758 + 2.6)), Value(1.0)}), listed({Value((a2_61758 + 3.3)), Value(0.8)}), listed({Value((a2_61758 + 3.0)), Value(0.1)})}), q2_61759}; invoke(t137295, NM(211), SITE(91906), t137296, uint32_t(2)); }); });
(void)({ const Value t137297 = P14_61756; ({ const Value t137298[] = {listed({listed({listed({Value((a2_61758 - 2.8)), Value(0.55)}), listed({Value((a2_61758 + 2.9)), Value(0.55)})})}), ({ const Value t137299 = q2_61759; ({ const Value t137300[] = {Value(function(w9991, "", 1, {}, 2))}; invoke(t137299, NM(41), SITE(91907), t137300, uint32_t(1)); }); }), Value(1.0)}; invoke(t137297, NM(213), SITE(91908), t137298, uint32_t(3)); }); });
(void)({ const Value t137301 = P14_61756; ({ const Value t137302[] = {Value((a2_61758 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t137301, NM(212), SITE(91909), t137302, uint32_t(5)); }); });
(void)({ const Value t137303 = P14_61756; ({ const Value t137304[] = {Value((a2_61758 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t137303, NM(212), SITE(91910), t137304, uint32_t(5)); }); });
(void)({ const Value t137305 = P14_61756; ({ const Value t137306[] = {listed({listed({listed({Value((a2_61758 - 1.8)), Value(1.1)}), listed({Value((a2_61758 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_61758 + 1.4)), Value(1.1)}), listed({Value((a2_61758 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t137305, NM(213), SITE(91911), t137306, uint32_t(3)); }); });
return undefined;
}
// function 65699
Value w9992(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61753 = c.fn->held_()[0]; const Value i_61754 = c.fn->held_()[1];  const Value t137307 = listOf(c[0]); Value d_61764 = element(t137307, 0.0); Value o_61765 = element(t137307, 1.0); Value e_61766 = c[1]; 
if (equal(get(o_61765, NM(95), SITE(91912)), TX(856))) {
(void)({ const Value t137308[] = {K_61753, add(get(i_61754, NM(64), SITE(91913)), d_61764), Value((num(get(i_61754, NM(88), SITE(91914))) - 0.6)), get(o_61765, NM(96), SITE(91915)), e_61766}; call(G.chair_1899, undefined, t137308, uint32_t(5)); });
}
(void)({ const Value t137309 = K_61753; ({ const Value t137310[] = {add(get(i_61754, NM(64), SITE(91916)), d_61764), Value((num(get(i_61754, NM(88), SITE(91917))) - 0.6)), ({ Obj* t137311 = object(2); copyInto(t137311, ({ const Value t137312 = K_61753; ({ const Value t137313[] = {add(get(i_61754, NM(86), SITE(91918)), e_61766)}; invoke(t137312, NM(330), SITE(91919), t137313, uint32_t(1)); }); })); copyInto(t137311, o_61765); Value{t137311}; })}; invoke(t137309, NM(107), SITE(91920), t137310, uint32_t(3)); }); });
return undefined;
}
// hot 65972
Value w10001(const Call& c) { (void)c;     Value e_61796 = c[0]; 
return Value((((less(get(e_61796, NM(189), SITE(91967)), Value(0.3), 0) && less(get(e_61796, NM(297), SITE(91968)), Value(22.0), 1)) && less(get(get(e_61796, NM(102), SITE(91969)), NM(84), SITE(91970)), Value(17.0), 1)) && less(get(get(e_61796, NM(102), SITE(91971)), NM(468), SITE(91972)), Value(0.2), 0)));
}
// walkers 67105
Value w10152(const Call& c) { Globals& G = *now_; (void)c;     Value K_62401 = c[0]; Value q2_62402 = c[1]; Value T4_62403 = c[2]; 
Value n3_62404 = ({ const Value t138200[] = {T4_62403, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_1999, undefined, t138200, uint32_t(4)); }); const Value t138202 = listOf(({ const Value t138201[] = {K_62401, q2_62402, T4_62403, Value(34.0), Value(1.2)}; call(G.walkOf_2006, undefined, t138201, uint32_t(5)); })); Value X_62405 = element(t138202, 0.0); Value dir_62406 = element(t138202, 1.0); Value walk4_62407 = element(t138202, 2.0);
{ double j_62408 = 0.0;
for (; less(Value(j_62408), n3_62404, 0); (j_62408 = (j_62408 + 1.0))) {
{
double x_62409 = (num(X_62405) - ((num(dir_62406) * j_62408) * 1.15)); Value i_62410 = ({ Value t138204 = get(q2_62402, NM(92), SITE(92340)); add(t138204, Value((j_62408 * 7.0))); }); Value z_62411 = ({ Value t138205 = get(q2_62402, NM(88), SITE(92341)); add(t138205, Value((0.3 * double(i32(j_62408) & i32(1.0))))); }); Value w_62412 = ({ const Value t138206 = T4_62403; ({ const Value t138207[] = {Value((10.0 + j_62408))}; invoke(t138206, NM(108), SITE(92342), t138207, uint32_t(1)); }); });
if (less(w_62412, Value(0.6), 0)) {
{
(void)f2530(K_62401, Value(x_62409), z_62411, i_62410, made(SHAPE(1162), {dir_62406, add(walk4_62407, Value(j_62408))}));
Value P14_62413 = ({ const Value t138208[] = {K_62401, Value(x_62409), z_62411, get(T4_62403, NM(205), SITE(92343)), dir_62406}; call(G.spot_1992, undefined, t138208, uint32_t(5)); }); Value k_62414 = ({ const Value t138209 = T4_62403; ({ const Value t138210[] = {Value((20.0 + j_62408))}; invoke(t138209, NM(108), SITE(92344), t138210, uint32_t(1)); }); });
if (less(k_62414, Value(0.3), 0)) {
(void)({ const Value t138211[] = {P14_62413, ({ const Value t138212 = T4_62403; ({ const Value t138213[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t138212, NM(143), SITE(92345), t138213, uint32_t(1)); }); }), Value(1.78), ({ const Value t138214 = T4_62403; ({ const Value t138215[] = {({ Value t138216 = G.FRUIT2_2010; element(t138216, Jmod(j_62408, 5.0)); })}; invoke(t138214, NM(143), SITE(92346), t138215, uint32_t(1)); }); })}; call(G.basin_2003, undefined, t138211, uint32_t(4)); });
} else {
if (less(k_62414, Value(0.55), 0)) {
(void)({ const Value t138217[] = {P14_62413, ({ const Value t138218 = T4_62403; ({ const Value t138219[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t138218, NM(143), SITE(92347), t138219, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2004, undefined, t138217, uint32_t(3)); });
} else {
if (less(k_62414, Value(0.75), 0)) {
(void)({ const Value t138220[] = {P14_62413, ({ const Value t138221 = T4_62403; ({ const Value t138222[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t138221, NM(143), SITE(92348), t138222, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2005, undefined, t138220, uint32_t(3)); });
} else {
(void)({ const Value t138223 = P14_62413; ({ const Value t138224[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t138225 = T4_62403; ({ const Value t138226[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t138225, NM(143), SITE(92349), t138226, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_62413, NM(200), SITE(92350))))))}; invoke(t138223, NM(213), SITE(92351), t138224, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t138227 = T4_62403; ({ const Value t138228[] = {Value((30.0 + j_62408))}; invoke(t138227, NM(108), SITE(92352), t138228, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t138229 = K_62401; ({ const Value t138230[] = {Value((x_62409 - (num(dir_62406) * 0.8))), z_62411, ({ Obj* t138231 = object(4); copyInto(t138231, ({ const Value t138232 = K_62401; ({ const Value t138233[] = {add(i_62410, Value(3.0))}; invoke(t138232, NM(330), SITE(92353), t138233, uint32_t(1)); }); })); t138231->put(NM(117), Value(0.6)); t138231->put(NM(96), dir_62406); t138231->put(NM(93), Value((num(walk4_62407) * 1.5))); Value{t138231}; })}; invoke(t138229, NM(107), SITE(92354), t138230, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t138234 = K_62401; ({ const Value t138235[] = {Value(x_62409), z_62411, ({ Obj* t138236 = object(6); copyInto(t138236, ({ const Value t138237 = K_62401; ({ const Value t138238[] = {i_62410}; invoke(t138237, NM(330), SITE(92355), t138238, uint32_t(1)); }); })); t138236->put(NM(96), dir_62406); t138236->put(NM(93), add(walk4_62407, Value(j_62408))); t138236->put(NM(125), Value((less(({ const Value t138239 = T4_62403; ({ const Value t138240[] = {Value((40.0 + j_62408))}; invoke(t138239, NM(108), SITE(92356), t138240, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t138236->put(NM(126), ({ const Value t138241[] = {K_62401, i_62410}; call(G.shirtOf_2002, undefined, t138241, uint32_t(2)); })); t138236->put(NM(10), (less(({ const Value t138242 = T4_62403; ({ const Value t138243[] = {Value((41.0 + j_62408))}; invoke(t138242, NM(108), SITE(92357), t138243, uint32_t(1)); }); }), Value(0.3), 0) ? TX(62) : ({ 0.0; undefined; }))); Value{t138236}; })}; invoke(t138234, NM(107), SITE(92358), t138235, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 68163
Value w10273(const Call& c) { (void)c;   const Value K_63087 = c.fn->held_()[0]; const Value i_63088 = c.fn->held_()[1];   
{ double j_63107 = 0.0;
for (; (j_63107 < 3.0); (j_63107 = (j_63107 + 1.0))) {
(void)({ const Value t140491 = K_63087; ({ const Value t140492[] = {({ Value t140493 = add(get(i_63088, NM(64), SITE(93876)), Value(6.0)); add(t140493, Value((j_63107 * 1.6))); }), Value((num(get(i_63088, NM(88), SITE(93877))) - 1.0)), ({ Obj* t140494 = object(4); copyInto(t140494, ({ const Value t140495 = K_63087; ({ const Value t140496[] = {Value(Jmod(num(({ Value t140497 = get(i_63088, NM(86), SITE(93878)); add(t140497, Value(j_63107)); })), 41.0))}; invoke(t140495, NM(330), SITE(93879), t140496, uint32_t(1)); }); })); t140494->put(NM(10), (truthy(j_63107) ? ({ 0.0; undefined; }) : TX(614))); t140494->put(NM(125), Value(2.0)); t140494->put(NM(126), TX(7527)); Value{t140494}; })}; invoke(t140491, NM(107), SITE(93880), t140492, uint32_t(3)); }); });
} }
return undefined;
}
// function 69038
Value w10352(const Call& c) { (void)c;   const double x_63406 = num(c.fn->held_()[0]);  Value __63407 = c[0]; Value k_63408 = c[1]; 
return listed({listed({Value(((x_63406 - 0.46) + (num(k_63408) * 0.23))), Value(0.0)}), listed({Value(((x_63406 - 0.3) + (num(k_63408) * 0.15))), Value(0.66)})});
}
// SHORE 69533
Value w10415(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63633 = c[0]; Value X_63634 = c[1]; 
return Value(({ double t142019 = (104.0 + (7.0 * num(({ const Value t142017[] = {sd_63633, Value(620.0), Value((num(X_63634) / 900.0))}; call(G.noise_30, undefined, t142017, uint32_t(3)); })))); (t142019 + (2.5 * num(({ const Value t142018[] = {sd_63633, Value(621.0), Value((num(X_63634) / 170.0))}; call(G.noise_30, undefined, t142018, uint32_t(3)); })))); }));
}
// bikes 71274
Value w10520(const Call& c) { Globals& G = *now_; (void)c;     Value K_64479 = c[0]; Value q2_64480 = c[1]; Value T4_64481 = c[2]; 
const Value t144384 = T4_64481; needObject(t144384); Value r_64482 = get(t144384, NM(108), SITE(96282)); double n3_64483 = (3.0 + double(i32((num(({ const Value t144385[] = {Value(1.0)}; call(r_64482, undefined, t144385, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_64484 = double(i32((num(({ const Value t144386[] = {Value(6.0)}; call(r_64482, undefined, t144386, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_64485 = 0.0;
for (; (e_64485 < n3_64483); (e_64485 = (e_64485 + 1.0))) {
if ((n3_64483 > 3.0)) {
{
const Value t144391 = listOf(({ const Value t144388[] = {K_64479, ({ Value t144389 = get(q2_64480, NM(64), SITE(96283)); add(t144389, Value(((e_64485 - (n3_64483 / 2.0)) * 0.95))); }), ({ Value t144390 = get(q2_64480, NM(88), SITE(96284)); add(t144390, Value((double(i32(e_64485) & i32(1.0)) * 0.2))); })}; call(G.foot4_2120, undefined, t144388, uint32_t(3)); })); Value x_64486 = element(t144391, 0.0); Value y_64487 = element(t144391, 1.0); Value m3_64488 = element(t144391, 2.0);
(void)({ const Value t144392[] = {({ const Value t144393[] = {K_64479, x_64486, y_64487, m3_64488, get(T4_64481, NM(205), SITE(96285))}; call(G.pen5_2078, undefined, t144393, uint32_t(5)); }), Value((k_64484 + e_64485)), get(T4_64481, NM(143), SITE(96286))}; call(G.rear_2134, undefined, t144392, uint32_t(3)); });
}
} else {
(void)({ const Value t144394[] = {K_64479, ({ Value t144395 = get(q2_64480, NM(64), SITE(96287)); add(t144395, Value(((e_64485 - (n3_64483 / 2.0)) * 2.1))); }), get(q2_64480, NM(88), SITE(96288)), Value((k_64484 + e_64485)), Value((less(({ const Value t144396[] = {Value(2.0)}; call(r_64482, undefined, t144396, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_2135, undefined, t144394, uint32_t(5)); });
}
} }
if (less(({ const Value t144397[] = {Value(3.0)}; call(r_64482, undefined, t144397, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t144398 = K_64479; ({ const Value t144399[] = {Value(((num(get(q2_64480, NM(64), SITE(96289))) - (n3_64483 / 2.0)) - 1.0)), get(q2_64480, NM(88), SITE(96290)), ({ Obj* t144400 = object(3); copyInto(t144400, ({ const Value t144401 = K_64479; ({ const Value t144402[] = {get(q2_64480, NM(92), SITE(96291))}; invoke(t144401, NM(330), SITE(96292), t144402, uint32_t(1)); }); })); t144400->put(NM(95), (less(({ const Value t144403[] = {Value(4.0)}; call(r_64482, undefined, t144403, uint32_t(1)); }), Value(0.5), 0) ? TX(49) : TX(51))); t144400->put(NM(96), Value(1.0)); Value{t144400}; })}; invoke(t144398, NM(107), SITE(96293), t144399, uint32_t(3)); }); });
}
if (less(({ const Value t144404[] = {Value(5.0)}; call(r_64482, undefined, t144404, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t144405 = K_64479; ({ const Value t144406[] = {add(add(get(q2_64480, NM(64), SITE(96294)), Value((n3_64483 / 2.0))), Value(1.0)), get(q2_64480, NM(88), SITE(96295)), ({ Obj* t144407 = object(4); copyInto(t144407, ({ const Value t144408 = K_64479; ({ const Value t144409[] = {add(get(q2_64480, NM(92), SITE(96296)), Value(4.0))}; invoke(t144408, NM(330), SITE(96297), t144409, uint32_t(1)); }); })); t144407->put(NM(95), TX(51)); t144407->put(NM(96), Value((-1.0))); t144407->put(NM(10), TX(613)); Value{t144407}; })}; invoke(t144405, NM(107), SITE(96298), t144406, uint32_t(3)); }); });
}
return undefined;
}
// ducks 71362
Value w10529(const Call& c) { Globals& G = *now_; (void)c;     Value K_64563 = c[0]; Value q2_64564 = c[1]; Value T4_64565 = c[2]; 
double n3_64566 = 22.0; double u_64567 = (Jmod(({ double t144587 = (num(get(K_64563, NM(105), SITE(96416))) * 0.35); (t144587 + (30.0 * num(({ const Value t144585 = T4_64565; ({ const Value t144586[] = {Value(2.0)}; invoke(t144585, NM(108), SITE(96417), t144586, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_64568 = (less(({ const Value t144588 = T4_64565; ({ const Value t144589[] = {Value(1.0)}; invoke(t144588, NM(108), SITE(96418), t144589, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_64569 = add(get(q2_64564, NM(64), SITE(96419)), Value((dir_64568 * (u_64567 - 7.0)))); const Value t144591 = listOf(({ const Value t144590[] = {K_64563, X_64569, get(q2_64564, NM(88), SITE(96420))}; call(G.foot4_2120, undefined, t144590, uint32_t(3)); })); Value x_64570 = element(t144591, 0.0); Value y_64571 = element(t144591, 1.0); Value m3_64572 = element(t144591, 2.0);
{ double j_64573 = 0.0;
for (; (j_64573 < n3_64566); (j_64573 = (j_64573 + 1.0))) {
(void)({ const Value t144593 = K_64563; ({ const Value t144594[] = {TX(1020), ({ Value t144597 = get(q2_64564, NM(64), SITE(96421)); add(t144597, Value((dir_64568 * (u_64567 + ((num(({ const Value t144595 = T4_64565; ({ const Value t144596[] = {Value((3.0 + j_64573))}; invoke(t144595, NM(108), SITE(96422), t144596, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t144599 = get(q2_64564, NM(88), SITE(96423)); (num(t144599) - (1.6 * num(({ const Value t144598[] = {get(q2_64564, NM(92), SITE(96424)), Value(j_64573), Value(7.0)}; call(G.hash_29, undefined, t144598, uint32_t(3)); })))); })), made(SHAPE(1512), {Value(dir_64568), Value(({ double t144600 = (num(get(K_64563, NM(105), SITE(96425))) * 7.0); (t144600 + (j_64573 * 1.7)); })), (truthy(Jmod(j_64573, 4.0)) ? TX(7584) : TX(7585))})}; invoke(t144593, NM(926), SITE(96426), t144594, uint32_t(4)); }); });
} }
(void)({ const Value t144601[] = {K_64563, X_64569, get(q2_64564, NM(88), SITE(96427)), get(q2_64564, NM(92), SITE(96428)), made(SHAPE(1682), {Value((num(get(K_64563, NM(105), SITE(96429))) * 2.6)), Value(dir_64568), Value(0.85)})}; call(G.farmer_2121, undefined, t144601, uint32_t(5)); });
(void)({ const Value t144603 = ({ const Value t144602[] = {K_64563, x_64570, y_64571, m3_64572, get(T4_64565, NM(205), SITE(96430)), Value(dir_64568)}; call(G.pen5_2078, undefined, t144602, uint32_t(6)); }); ({ const Value t144604[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_64563, NM(105), SITE(96431))) * 2.0)))))})})}), get(T4_64565, NM(205), SITE(96432)), Value(1.0)}; invoke(t144603, NM(213), SITE(96433), t144604, uint32_t(3)); }); });
return undefined;
}
// glasshouses 73079
Value w10624(const Call& c) { Globals& G = *now_; (void)c;     Value K_65236 = c[0]; Value i_65237 = c[1]; Value T4_65238 = c[2]; 
const Value t146556 = T4_65238; needObject(t146556); Value r_65239 = get(t146556, NM(108), SITE(97671)); const Value t146557 = K_65236; needObject(t146557); Value L2_65240 = get(t146557, NM(154), SITE(97672)); Value c2_65241 = get(t146557, NM(110), SITE(97673)); Value P14_65242 = ({ const Value t146558[] = {K_65236, T4_65238}; call(G.P0_2148, undefined, t146558, uint32_t(2)); }); double n3_65243 = 9.0;
{ double y_65244 = 2.0;
for (; (y_65244 >= 0.0); (y_65244 = (y_65244 - 1.0))) {
{
double b_65245 = (y_65244 * 3.4);
{ double e_65246 = 0.0;
for (; (e_65246 < n3_65243); (e_65246 = (e_65246 + 1.0))) {
{
double a2_65247 = ({ double t146561 = ((e_65246 - (n3_65243 / 2.0)) * 8.4); (t146561 + (y_65244 * 2.0)); }); Value k_65248 = ({ const Value t146562[] = {get(i_65237, NM(86), SITE(97674)), Value(y_65244), Value(e_65246)}; call(G.hash_29, undefined, t146562, uint32_t(3)); }); Value q2_65249 = (less(k_65248, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_65248, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t146563 = P14_65242; ({ const Value t146564[] = {listed({listed({Value(a2_65247), Value(b_65245)}), listed({Value(a2_65247), Value((b_65245 + 2.4))}), listed({Value((a2_65247 + 0.4)), Value((b_65245 + 4.4)), Value((a2_65247 + 4.0)), Value((b_65245 + 4.5))}), listed({Value((a2_65247 + 7.6)), Value((b_65245 + 4.4)), Value((a2_65247 + 8.0)), Value((b_65245 + 2.4))}), listed({Value((a2_65247 + 8.0)), Value(b_65245)})}), ({ const Value t146565 = K_65236; ({ const Value t146566[] = {({ const Value t146567 = K_65236; ({ const Value t146568[] = {({ const Value t146569 = K_65236; ({ const Value t146570[] = {({ const Value t146571 = L2_65240; ({ const Value t146572[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t146571, NM(237), SITE(97675), t146572, uint32_t(1)); }); }), get(L2_65240, NM(246), SITE(97676)), Value(0.25)}; invoke(t146569, NM(199), SITE(97677), t146570, uint32_t(3)); }); }), q2_65249, Value(({ double t146575 = (0.75 * num(get(L2_65240, NM(189), SITE(97678)))); (t146575 * num(({ const Value t146573 = L2_65240; ({ const Value t146574[] = {k_65248, Value(0.4)}; invoke(t146573, NM(239), SITE(97679), t146574, uint32_t(2)); }); }))); }))}; invoke(t146567, NM(199), SITE(97680), t146568, uint32_t(3)); }); })}; invoke(t146565, NM(198), SITE(97681), t146566, uint32_t(1)); }); })}; invoke(t146563, NM(461), SITE(97682), t146564, uint32_t(2)); }); });
if (less(get(T4_65238, NM(200), SITE(97683)), Value(1.8), 1)) {
(void)({ const Value t146576 = P14_65242; ({ const Value t146577[] = {listed({listed({listed({Value((a2_65247 + 2.6)), Value(b_65245)}), listed({Value((a2_65247 + 2.6)), Value((b_65245 + 4.3))})}), listed({listed({Value((a2_65247 + 5.4)), Value(b_65245)}), listed({Value((a2_65247 + 5.4)), Value((b_65245 + 4.3))})}), listed({listed({Value(a2_65247), Value((b_65245 + 2.4))}), listed({Value((a2_65247 + 8.0)), Value((b_65245 + 2.4))})})}), ({ const Value t146578 = K_65236; ({ const Value t146579[] = {get(K_65236, NM(204), SITE(97684)), Value(0.3)}; invoke(t146578, NM(198), SITE(97685), t146579, uint32_t(2)); }); }), Value(0.7)}; invoke(t146576, NM(213), SITE(97686), t146577, uint32_t(3)); }); });
}
(void)({ const Value t146580 = P14_65242; ({ const Value t146581[] = {Value((a2_65247 + 0.5)), Value((b_65245 + 0.1)), Value(7.0), Value(0.9), ({ const Value t146582 = T4_65238; ({ const Value t146583[] = {({ Value t146586 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t146586, Jmod(num(({ double t146585 = ({ double t146584 = e_65246; (t146584 + y_65244); }); add(Value(t146585), get(i_65237, NM(86), SITE(97687))); })), 4.0)); })}; invoke(t146582, NM(206), SITE(97688), t146583, uint32_t(1)); }); }), Value(false)}; invoke(t146580, NM(212), SITE(97689), t146581, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L2_65240, NM(189), SITE(97690)), Value(0.01), 1)) {
(void)({ const Value t146587[] = {K_65236, ({ const Value t146588 = P14_65242; ({ const Value t146589[] = {Value(0.0)}; invoke(t146588, NM(90), SITE(97691), t146589, uint32_t(1)); }); }), ({ const Value t146590 = P14_65242; ({ const Value t146591[] = {Value(6.0)}; invoke(t146590, NM(207), SITE(97692), t146591, uint32_t(1)); }); }), Value((40.0 * num(get(T4_65238, NM(200), SITE(97693))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L2_65240, NM(189), SITE(97694)))))}; call(G.glow2_2079, undefined, t146587, uint32_t(6)); });
}
(void)({ r_65239; undefined; });
(void)({ c2_65241; undefined; });
return undefined;
}
// function 73190
Value w10632(const Call& c) { (void)c;     Value __65331 = c[0]; Value e_65332 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_65332) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_65332) * 2.92))), Value(2.6)})});
}
// function 74528
Value w10731(const Call& c) { (void)c;   const Value K_66050 = c.fn->held_()[0]; const Value P14_66054 = c.fn->held_()[1];   
return f2525(K_66050, P14_66054, 0.0, 1.0);
}
// function 75063
Value w10788(const Call& c) { (void)c;   const Value c2_66457 = c.fn->held_()[0]; const Value T4_66452 = c.fn->held_()[1]; const Value K_66450 = c.fn->held_()[2]; const Value q2_66451 = c.fn->held_()[3];  const Value t150055 = listOf(c[0]); Value a2_66463 = element(t150055, 0.0); Value b_66464 = element(t150055, 1.0); Value k_66465 = element(t150055, 2.0); Value j_66466 = c[1]; 
(void)({ const Value t150056 = c2_66457; invoke(t150056, NM(54), SITE(99778), nullptr, uint32_t(0)); });
(void)({ const Value t150057 = c2_66457; ({ const Value t150058[] = {Value(0.0), Value(({ double t150059 = (-num(b_66464)); (t150059 * num(get(T4_66452, NM(200), SITE(99779)))); }))}; invoke(t150057, NM(165), SITE(99780), t150058, uint32_t(2)); }); });
(void)f10787(a2_66463, b_66464, k_66465, j_66466, K_66450, q2_66451);
(void)({ const Value t150060 = c2_66457; invoke(t150060, NM(61), SITE(99781), nullptr, uint32_t(0)); });
return undefined;
}
// cococlimb 75149
Value w10796(const Call& c) { Globals& G = *now_; (void)c;     Value K_66518 = c[0]; Value q2_66519 = c[1]; Value T4_66520 = c[2]; 
Value f3_66521 = get(T4_66520, NM(143), SITE(99907)); double H6_66522 = 11.0; Value P14_66523 = ({ const Value t150225[] = {K_66518, get(T4_66520, NM(0), SITE(99908)), get(T4_66520, NM(33), SITE(99909)), get(T4_66520, NM(200), SITE(99910)), get(T4_66520, NM(205), SITE(99911))}; call(G.pen5_2078, undefined, t150225, uint32_t(5)); }); const Value t150226 = K_66518; needObject(t150226); Value c2_66524 = get(t150226, NM(110), SITE(99912)); Value g_66525 = element(get(get(K_66518, NM(247), SITE(99913)), NM(2851), SITE(99914)), 2.0); double u_66526 = (0.46 + (0.38 * std::sin(({ double t150229 = (num(get(K_66518, NM(105), SITE(99915))) * 0.08); (t150229 + (6.0 * num(({ const Value t150227 = T4_66520; ({ const Value t150228[] = {Value(1.0)}; invoke(t150227, NM(108), SITE(99916), t150228, uint32_t(1)); }); })))); })))); double y_66527 = ((H6_66522 * 0.8) * u_66526); double s2_66528 = (0.1 * std::sin((num(get(K_66518, NM(105), SITE(99917))) * 1.5))); Value tr_66529 = ({ const Value t150230 = get(g_66525, NM(195), SITE(99918)); truthy(t150230) ? t150230 : null; }); double X_66530 = (truthy(tr_66529) ? (num(({ const Value t150231[] = {Value((num(({ Value t150234 = element(element(tr_66529, 0.0), 0.0); add(t150234, element(({ const Value t150232 = tr_66529; ({ const Value t150233[] = {Value((-1.0))}; invoke(t150232, NM(6), SITE(99919), t150233, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t150235 = element(element(tr_66529, double(i32((num(lengthOf(tr_66529, SITE(99920))) / 2.0)) | i32(0.0))), 0.0); add(t150235, element(element(tr_66529, (double(i32((num(lengthOf(tr_66529, SITE(99921))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_66526)}; call(G.mix_26, undefined, t150231, uint32_t(3)); })) * H6_66522) : 0.0);
(void)({ const Value t150236 = c2_66524; invoke(t150236, NM(141), SITE(99922), nullptr, uint32_t(0)); });
(void)({ const Value t150237 = K_66518; ({ const Value t150238[] = {c2_66524, g_66525, get(T4_66520, NM(0), SITE(99923)), get(T4_66520, NM(33), SITE(99924)), Value((H6_66522 * num(get(T4_66520, NM(200), SITE(99925)))))}; invoke(t150237, NM(250), SITE(99926), t150238, uint32_t(5)); }); });
(void)({ const Value t150240 = ({ const Value t150239[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_66521, undefined, t150239, uint32_t(1)); }); set(c2_66524, NM(49), t150240, SITE(99927)); t150240; });
(void)({ const Value t150241 = c2_66524; invoke(t150241, NM(143), SITE(99928), nullptr, uint32_t(0)); });
(void)({ const Value t150244 = ({ const Value t150242 = K_66518; ({ const Value t150243[] = {get(K_66518, NM(204), SITE(99929)), Value(0.5)}; invoke(t150242, NM(198), SITE(99930), t150243, uint32_t(2)); }); }); set(c2_66524, NM(140), t150244, SITE(99931)); t150244; });
(void)({ const Value t150245 = c2_66524; invoke(t150245, NM(145), SITE(99932), nullptr, uint32_t(0)); });
if (truthy(tr_66529)) {
{
(void)({ const Value t150246 = c2_66524; invoke(t150246, NM(141), SITE(99933), nullptr, uint32_t(0)); });
(void)({ const Value t150247 = K_66518; ({ const Value t150248[] = {c2_66524, tr_66529, get(T4_66520, NM(0), SITE(99934)), get(T4_66520, NM(33), SITE(99935)), Value((H6_66522 * num(get(T4_66520, NM(200), SITE(99936)))))}; invoke(t150247, NM(250), SITE(99937), t150248, uint32_t(5)); }); });
(void)({ const Value t150250 = ({ const Value t150249[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_66521, undefined, t150249, uint32_t(1)); }); set(c2_66524, NM(49), t150250, SITE(99938)); t150250; });
(void)({ const Value t150251 = c2_66524; invoke(t150251, NM(143), SITE(99939), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t150252 = P14_66523; ({ const Value t150253[] = {listed({listed({listed({Value((X_66530 + 0.2)), Value((y_66527 + 0.8))}), listed({Value((X_66530 + 0.44)), Value(((y_66527 + 0.4) + s2_66528))}), listed({Value((X_66530 + 0.16)), Value((y_66527 + s2_66528))})}), listed({listed({Value((X_66530 + 0.3)), Value((y_66527 + 1.3))}), listed({Value((X_66530 + 0.1)), Value(((y_66527 + 1.6) + s2_66528))})})}), ({ const Value t150254[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_66521, undefined, t150254, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_66520, NM(200), SITE(99940))))))}; invoke(t150252, NM(213), SITE(99941), t150253, uint32_t(3)); }); });
(void)({ const Value t150255 = P14_66523; ({ const Value t150256[] = {listed({listed({Value((X_66530 + 0.16)), Value((y_66527 + 0.8))}), listed({Value((X_66530 + 0.2)), Value((y_66527 + 1.4))}), listed({Value((X_66530 + 0.46)), Value((y_66527 + 1.4))}), listed({Value((X_66530 + 0.42)), Value((y_66527 + 0.8))})}), ({ const Value t150257[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_66521, undefined, t150257, uint32_t(1)); })}; invoke(t150255, NM(211), SITE(99942), t150256, uint32_t(2)); }); });
(void)({ const Value t150258 = P14_66523; ({ const Value t150259[] = {Value((X_66530 + 0.3)), Value((y_66527 + 1.56)), Value(0.12), ({ const Value t150260[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_66521, undefined, t150260, uint32_t(1)); })}; invoke(t150258, NM(215), SITE(99943), t150259, uint32_t(4)); }); });
{ double e_66531 = 0.0;
for (; (e_66531 < 4.0); (e_66531 = (e_66531 + 1.0))) {
(void)({ const Value t150262 = P14_66523; ({ const Value t150263[] = {Value((1.6 + (e_66531 * 0.36))), Value(0.17), Value(0.17), ({ const Value t150264[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_66521, undefined, t150264, uint32_t(1)); })}; invoke(t150262, NM(215), SITE(99944), t150263, uint32_t(4)); }); });
} }
(void)({ const Value t150265 = K_66518; ({ const Value t150266[] = {add(get(q2_66519, NM(64), SITE(99945)), Value(3.6)), get(q2_66519, NM(88), SITE(99946)), ({ Obj* t150267 = object(2); copyInto(t150267, ({ const Value t150268 = K_66518; ({ const Value t150269[] = {get(q2_66519, NM(92), SITE(99947))}; invoke(t150268, NM(330), SITE(99948), t150269, uint32_t(1)); }); })); t150267->put(NM(96), Value((-1.0))); Value{t150267}; })}; invoke(t150265, NM(107), SITE(99949), t150266, uint32_t(3)); }); });
return undefined;
}
// dry 75910
Value w10850(const Call& c) { Globals& G = *now_; (void)c;     Value d_66721 = c[0]; 
return Value(((0.22 * num(({ const Value t150513[] = {d_66721}; call(G.capeGreen_2240, undefined, t150513, uint32_t(1)); }))) - 0.06));
}
// wat 76934
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value K_66950 = c[0]; Value i_66951 = c[1]; Value T4_66952 = c[2]; 
Value P14_66953 = ({ const Value t151159[] = {K_66950, T4_66952, i_66951}; call(G.P03_2272, undefined, t151159, uint32_t(3)); }); Value mat5_66954 = ({ const Value t151160[] = {K_66950}; call(G.near6_2075, undefined, t151160, uint32_t(1)); }); const Value t151161 = K_66950; needObject(t151161); Value L2_66955 = get(t151161, NM(154), SITE(100412)); Value gold_66956 = ({ const Value t151162[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_66954, undefined, t151162, uint32_t(1)); }); Value red_66957 = ({ const Value t151163[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_66954, undefined, t151163, uint32_t(1)); }); Value rim4_66958 = ({ const Value t151164[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_66954, undefined, t151164, uint32_t(1)); }); Value w_66959 = ({ const Value t151165[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_66954, undefined, t151165, uint32_t(1)); });
(void)({ const Value t151166 = P14_66953; ({ const Value t151167[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t151168[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_66954, undefined, t151168, uint32_t(1)); })}; invoke(t151166, NM(212), SITE(100413), t151167, uint32_t(5)); }); });
(void)({ const Value t151169 = P14_66953; ({ const Value t151170[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_66959}; invoke(t151169, NM(212), SITE(100414), t151170, uint32_t(5)); }); });
(void)({ const Value t151171 = P14_66953; ({ const Value t151172[] = {({ const Value t151175 = ({ const Value t151173 = global(NM(136), SITE(100415)); ({ const Value t151174[] = {made(SHAPE(10), {Value(21.0)}), Value(function(w10933, "", 2, {}, 2))}; invoke(t151173, NM(80), SITE(100416), t151174, uint32_t(2)); }); }); ({ const Value t151176[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t151175, NM(366), SITE(100417), t151176, uint32_t(1)); }); }), gold_66956, Value(1.4)}; invoke(t151171, NM(213), SITE(100418), t151172, uint32_t(3)); }); });
(void)({ const Value t151177 = P14_66953; ({ const Value t151178[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_66959}; invoke(t151177, NM(212), SITE(100419), t151178, uint32_t(5)); }); });
{ double e_66963 = 0.0;
for (; (e_66963 < 8.0); (e_66963 = (e_66963 + 1.0))) {
{
double x_66964 = ((-13.8) + (e_66963 * 3.94));
(void)({ const Value t151180 = P14_66953; ({ const Value t151181[] = {Value((x_66964 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold_66956}; invoke(t151180, NM(212), SITE(100420), t151181, uint32_t(5)); }); });
(void)({ const Value t151182 = P14_66953; ({ const Value t151183[] = {listed({listed({Value((x_66964 - 0.7)), Value(8.9)}), listed({Value(x_66964), Value(7.7)}), listed({Value((x_66964 + 0.7)), Value(8.9)})}), gold_66956, Value(false)}; invoke(t151182, NM(211), SITE(100421), t151183, uint32_t(3)); }); });
}
} }
for (Walk t151184(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t151184.next();) { Value x_66965 = t151184.now();
{
(void)({ const Value t151185 = P14_66953; ({ const Value t151186[] = {Value((num(x_66965) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t151187[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_66954, undefined, t151187, uint32_t(1)); })}; invoke(t151185, NM(212), SITE(100422), t151186, uint32_t(5)); }); });
(void)({ const Value t151188 = P14_66953; ({ const Value t151189[] = {listed({listed({Value((num(x_66965) - 0.95)), Value(6.6)}), listed({x_66965, Value(8.2)}), listed({add(x_66965, Value(0.95)), Value(6.6)})}), gold_66956}; invoke(t151188, NM(211), SITE(100423), t151189, uint32_t(2)); }); });
}
}
(void)({ const Value t151190 = P14_66953; ({ const Value t151191[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t151192 = K_66950; ({ const Value t151193[] = {({ const Value t151194 = K_66950; ({ const Value t151195[] = {({ const Value t151196 = L2_66955; ({ const Value t151197[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t151196, NM(237), SITE(100424), t151197, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L2_66955, NM(189), SITE(100425)))))}; invoke(t151194, NM(199), SITE(100426), t151195, uint32_t(3)); }); })}; invoke(t151192, NM(198), SITE(100427), t151193, uint32_t(1)); }); })}; invoke(t151190, NM(212), SITE(100428), t151191, uint32_t(5)); }); });
(void)({ const Value t151198 = P14_66953; ({ const Value t151199[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold_66956}; invoke(t151198, NM(211), SITE(100429), t151199, uint32_t(2)); }); });

(void)f10934(17.6, 8.6, 3.0, 0.55, P14_66953, red_66957, rim4_66958, T4_66952, gold_66956);
(void)f10934(14.0, 11.0, 3.2, 0.5, P14_66953, red_66957, rim4_66958, T4_66952, gold_66956);
(void)({ const Value t151200 = P14_66953; ({ const Value t151201[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold_66956}; invoke(t151200, NM(211), SITE(100430), t151201, uint32_t(2)); }); });
(void)({ const Value t151202 = P14_66953; ({ const Value t151203[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_66957}; invoke(t151202, NM(211), SITE(100431), t151203, uint32_t(2)); }); });
(void)({ const Value t151204 = P14_66953; ({ const Value t151205[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold_66956, Value(false)}; invoke(t151204, NM(211), SITE(100432), t151205, uint32_t(3)); }); });
for (Walk t151206(listed({Value((-1.0)), Value(1.0)})); t151206.next();) { Value d_66971 = t151206.now();
(void)({ const Value t151207 = P14_66953; ({ const Value t151208[] = {listed({listed({Value((num(d_66971) * 7.4)), Value(11.4)}), listed({Value((num(d_66971) * 8.8)), Value(11.6), Value((num(d_66971) * 9.1)), Value(13.6)})}), null, gold_66956, Value(Jmax(1.4, (0.24 * num(get(T4_66952, NM(200), SITE(100433))))))}; invoke(t151207, NM(461), SITE(100434), t151208, uint32_t(4)); }); });
}
(void)({ const Value t151209 = P14_66953; ({ const Value t151210[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold_66956}; invoke(t151209, NM(211), SITE(100435), t151210, uint32_t(2)); }); });
if (less(get(L2_66955, NM(189), SITE(100436)), Value(0.02), 1)) {
{
(void)({ const Value t151211[] = {K_66950, ({ const Value t151212 = P14_66953; ({ const Value t151213[] = {Value(0.0)}; invoke(t151212, NM(90), SITE(100437), t151213, uint32_t(1)); }); }), ({ const Value t151214 = P14_66953; ({ const Value t151215[] = {Value(9.0)}; invoke(t151214, NM(207), SITE(100438), t151215, uint32_t(1)); }); }), Value((24.0 * num(get(T4_66952, NM(200), SITE(100439))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L2_66955, NM(189), SITE(100440)))))}; call(G.glow2_2079, undefined, t151211, uint32_t(6)); });
(void)({ const Value t151216[] = {K_66950, P14_66953, ({ const Value t151217 = global(NM(136), SITE(100441)); ({ const Value t151218[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w10935, "", 2, {}, 2))}; invoke(t151217, NM(80), SITE(100442), t151218, uint32_t(2)); }); }), G.WARM10_2037, Value(1.0), Value(2.0)}; call(G.lampRow_2128, undefined, t151216, uint32_t(6)); });
}
}
for (Walk t151219(listed({Value((-1.0)), Value(1.0)})); t151219.next();) { Value d_66974 = t151219.now();
{
(void)({ const Value t151220 = P14_66953; ({ const Value t151221[] = {listed({listed({listed({Value((num(d_66974) * 19.0)), Value(0.0)}), listed({Value((num(d_66974) * 19.0)), Value(8.0)})})}), gold_66956, Value(1.6)}; invoke(t151220, NM(213), SITE(100443), t151221, uint32_t(3)); }); });
(void)({ const Value t151222 = P14_66953; ({ const Value t151223[] = {listed({listed({Value((num(d_66974) * 19.0)), Value(8.0)}), listed({Value(((num(d_66974) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_66950, NM(105), SITE(100444))) * 2.6)))))}), listed({Value(((num(d_66974) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_66974) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_66974) * 19.0)), Value(5.6)})}), ({ const Value t151224[] = {(less(d_66974, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_66954, undefined, t151224, uint32_t(1)); })}; invoke(t151222, NM(211), SITE(100445), t151223, uint32_t(2)); }); });
}
}
if ((less(get(K_66950, NM(82), SITE(100446)), Value(5.5), 1) && less(get(K_66950, NM(82), SITE(100447)), Value(18.5), 0))) {
{ double e_66975 = 0.0;
for (; (e_66975 < 4.0); (e_66975 = (e_66975 + 1.0))) {
(void)({ const Value t151226 = K_66950; ({ const Value t151227[] = {Value(({ double t151228 = (num(get(i_66951, NM(64), SITE(100448))) - 6.0); (t151228 + (e_66975 * 3.4)); })), Value((num(get(i_66951, NM(88), SITE(100449))) - 1.2)), ({ Obj* t151229 = object(3); copyInto(t151229, ({ const Value t151230 = K_66950; ({ const Value t151231[] = {Value(double(i32(num(({ Value t151232 = get(i_66951, NM(86), SITE(100450)); add(t151232, Value(e_66975)); }))) & i32(4095.0)))}; invoke(t151230, NM(330), SITE(100451), t151231, uint32_t(1)); }); })); copyInto(t151229, ((e_66975 < 3.0) ? made(SHAPE(1712), {TX(7574), TX(7574), TX(7318)}) : Value(object()))); t151229->put(NM(96), Value((truthy(double(i32(e_66975) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t151229}; })}; invoke(t151226, NM(107), SITE(100452), t151227, uint32_t(3)); }); });
} }
}
return undefined;
}
// raceboats 78608
Value w11045(const Call& c) { Globals& G = *now_; (void)c;     Value K_67415 = c[0]; Value i_67416 = c[1]; Value T4_67417 = c[2]; 
const Value t152054 = K_67415; needObject(t152054); Value c2_67418 = get(t152054, NM(110), SITE(100875)); Value css11_67419 = get(t152054, NM(198), SITE(100876)); Value L2_67420 = get(t152054, NM(154), SITE(100877)); Value time_67421 = get(t152054, NM(105), SITE(100878)); Value t0_67422 = add(time_67421, Value((num(({ const Value t152055 = T4_67417; ({ const Value t152056[] = {Value(1.0)}; invoke(t152055, NM(108), SITE(100879), t152056, uint32_t(1)); }); })) * 120.0)));
{ double j_67423 = 0.0;
for (; (j_67423 < 3.0); (j_67423 = (j_67423 + 1.0))) {
{
const Value t152061 = listOf(({ const Value t152058[] = {Value(({ double t152060 = (num(t0_67422) - j_67423); (t152060 - (0.4 * std::sin(({ double t152059 = (num(time_67421) * 0.21); (t152059 + (j_67423 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_1874, undefined, t152058, uint32_t(4)); })); Value u_67424 = element(t152061, 0.0); Value off3_67425 = element(t152061, 1.0); Value h4_67426 = element(t152061, 2.0); Value z_67427 = add(Value(({ Value t152062 = get(i_67416, NM(88), SITE(100880)); (num(t152062) * (1.0 - (0.1 * j_67423))); })), off3_67425); double m3_67428 = ({ Value t152063 = get(K_67415, NM(166), SITE(100881)); (num(t152063) / num(add(z_67427, get(K_67415, NM(257), SITE(100882))))); }); Value X_67429 = add(get(i_67416, NM(64), SITE(100883)), u_67424); Value x_67430 = ({ const Value t152064 = K_67415; ({ const Value t152065[] = {X_67429, z_67427}; invoke(t152064, NM(268), SITE(100884), t152065, uint32_t(2)); }); }); double hop2_67431 = (0.5 * std::fabs(std::sin(({ double t152066 = (num(time_67421) * 2.1); (t152066 + (j_67423 * 1.7)); })))); Value P14_67432 = ({ const Value t152067[] = {K_67415, x_67430, Value((num(({ const Value t152068 = K_67415; ({ const Value t152069[] = {Value(0.0), z_67427}; invoke(t152068, NM(269), SITE(100885), t152069, uint32_t(2)); }); })) - (hop2_67431 * m3_67428))), Value((m3_67428 * 1.5)), get(T4_67417, NM(204), SITE(100886)), ({ const Value t152070[] = {h4_67426, Value(0.26)}; call(G.broad_1875, undefined, t152070, uint32_t(2)); })}; call(G.pen5_2078, undefined, t152067, uint32_t(6)); });
if ((less(x_67430, Value((num(get(get(K_67415, NM(212), SITE(100887)), NM(0), SITE(100888))) - 160.0)), 0) || less(x_67430, add(get(K_67415, NM(272), SITE(100889)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t152071 = 0.8; set(c2_67418, NM(144), Value(t152071), SITE(100890)); t152071; });
Value g_67433 = ({ const Value t152072 = c2_67418; ({ const Value t152073[] = {({ const Value t152074 = P14_67432; ({ const Value t152075[] = {Value((-5.0))}; invoke(t152074, NM(90), SITE(100891), t152075, uint32_t(1)); }); }), Value(0.0), ({ const Value t152076 = P14_67432; ({ const Value t152077[] = {Value((-70.0))}; invoke(t152076, NM(90), SITE(100892), t152077, uint32_t(1)); }); }), Value(0.0)}; invoke(t152072, NM(233), SITE(100893), t152073, uint32_t(4)); }); });
(void)({ const Value t152078 = g_67433; ({ const Value t152079[] = {Value(0.0), ({ const Value t152080[] = {({ const Value t152081 = K_67415; ({ const Value t152082[] = {get(L2_67420, NM(204), SITE(100894)), G.WHITE15_2304, Value((0.85 * num(get(L2_67420, NM(231), SITE(100895)))))}; invoke(t152081, NM(199), SITE(100896), t152082, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L2_67420, NM(231), SITE(100897))))))}; call(css11_67419, undefined, t152080, uint32_t(2)); })}; invoke(t152078, NM(234), SITE(100898), t152079, uint32_t(2)); }); });
(void)({ const Value t152083 = g_67433; ({ const Value t152084[] = {Value(1.0), ({ const Value t152085[] = {get(L2_67420, NM(204), SITE(100899)), Value(0.0)}; call(css11_67419, undefined, t152085, uint32_t(2)); })}; invoke(t152083, NM(234), SITE(100900), t152084, uint32_t(2)); }); });
(void)({ const Value t152086 = g_67433; set(c2_67418, NM(49), t152086, SITE(100901)); t152086; });
(void)({ const Value t152087 = c2_67418; invoke(t152087, NM(141), SITE(100902), nullptr, uint32_t(0)); });
(void)({ const Value t152088 = c2_67418; ({ const Value t152089[] = {({ const Value t152090 = P14_67432; ({ const Value t152091[] = {Value((-3.0))}; invoke(t152090, NM(90), SITE(100903), t152091, uint32_t(1)); }); }), ({ const Value t152092 = P14_67432; ({ const Value t152093[] = {Value((-0.4))}; invoke(t152092, NM(207), SITE(100904), t152093, uint32_t(1)); }); })}; invoke(t152088, NM(148), SITE(100905), t152089, uint32_t(2)); }); });
(void)({ const Value t152094 = c2_67418; ({ const Value t152095[] = {({ const Value t152096 = P14_67432; ({ const Value t152097[] = {Value((-12.0))}; invoke(t152096, NM(90), SITE(100906), t152097, uint32_t(1)); }); }), ({ const Value t152098 = P14_67432; ({ const Value t152099[] = {Value(4.4)}; invoke(t152098, NM(207), SITE(100907), t152099, uint32_t(1)); }); }), ({ const Value t152100 = P14_67432; ({ const Value t152101[] = {Value((-26.0))}; invoke(t152100, NM(90), SITE(100908), t152101, uint32_t(1)); }); }), ({ const Value t152102 = P14_67432; ({ const Value t152103[] = {Value(1.6)}; invoke(t152102, NM(207), SITE(100909), t152103, uint32_t(1)); }); })}; invoke(t152094, NM(329), SITE(100910), t152095, uint32_t(4)); }); });
(void)({ const Value t152104 = c2_67418; ({ const Value t152105[] = {({ const Value t152106 = P14_67432; ({ const Value t152107[] = {Value((-70.0))}; invoke(t152106, NM(90), SITE(100911), t152107, uint32_t(1)); }); }), ({ const Value t152108 = P14_67432; ({ const Value t152109[] = {Value(0.2)}; invoke(t152108, NM(207), SITE(100912), t152109, uint32_t(1)); }); })}; invoke(t152104, NM(147), SITE(100913), t152105, uint32_t(2)); }); });
(void)({ const Value t152110 = c2_67418; ({ const Value t152111[] = {({ const Value t152112 = P14_67432; ({ const Value t152113[] = {Value((-70.0))}; invoke(t152112, NM(90), SITE(100914), t152113, uint32_t(1)); }); }), ({ const Value t152114 = P14_67432; ({ const Value t152115[] = {Value((-0.5))}; invoke(t152114, NM(207), SITE(100915), t152115, uint32_t(1)); }); })}; invoke(t152110, NM(147), SITE(100916), t152111, uint32_t(2)); }); });
(void)({ const Value t152116 = c2_67418; invoke(t152116, NM(146), SITE(100917), nullptr, uint32_t(0)); });
(void)({ const Value t152117 = c2_67418; invoke(t152117, NM(143), SITE(100918), nullptr, uint32_t(0)); });
(void)({ const Value t152118 = P14_67432; ({ const Value t152119[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t152120 = T4_67417; ({ const Value t152121[] = {({ Value t152122 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t152122, j_67423); })}; invoke(t152120, NM(206), SITE(100919), t152121, uint32_t(1)); }); })}; invoke(t152118, NM(461), SITE(100920), t152119, uint32_t(2)); }); });
(void)({ const Value t152123 = P14_67432; ({ const Value t152124[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t152125 = T4_67417; ({ const Value t152126[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t152125, NM(206), SITE(100921), t152126, uint32_t(1)); }); })}; invoke(t152123, NM(211), SITE(100922), t152124, uint32_t(2)); }); });
(void)({ const Value t152127 = P14_67432; ({ const Value t152128[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t152129[] = {G.WHITE15_2304, Value(0.7)}; call(css11_67419, undefined, t152129, uint32_t(2)); }), Value(1.0)}; invoke(t152127, NM(213), SITE(100923), t152128, uint32_t(3)); }); });
if (less(get(L2_67420, NM(189), SITE(100924)), Value(0.1), 1)) {
(void)({ const Value t152130[] = {K_67415, P14_67432, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE15_2304}; call(G.lampRow_2128, undefined, t152130, uint32_t(4)); });
}
}
} }
(void)({ const double t152131 = 1.0; set(c2_67418, NM(163), Value(t152131), SITE(100925)); t152131; });
return undefined;
}
// function 78847
Value w11066(const Call& c) { (void)c;     Value x_67614 = c[0]; 
return listed({listed({x_67614, Value(2.3)}), listed({add(x_67614, Value(0.3)), Value(3.4)}), listed({x_67614, Value(4.3)})});
}
// gatoreyes 79741
Value w11149(const Call& c) { Globals& G = *now_; (void)c;     Value K_68243 = c[0]; Value q2_68244 = c[1]; Value T4_68245 = c[2]; 
const Value t154737 = K_68243; needObject(t154737); Value c2_68246 = get(t154737, NM(110), SITE(102545)); Value css11_68247 = get(t154737, NM(198), SITE(102546)); Value L2_68248 = get(t154737, NM(154), SITE(102547)); Value lev_68249 = ({ const Value t154738[] = {K_68243, get(q2_68244, NM(64), SITE(102548))}; call(G.lev__2355, undefined, t154738, uint32_t(2)); }); double a2_68250 = ({ Value t154741 = ({ const Value t154739[] = {get(L2_68248, NM(189), SITE(102549)), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t154739, uint32_t(3)); }); (num(t154741) * ((std::fabs(({ Value t154740 = get(K_68243, NM(64), SITE(102550)); (num(t154740) - num(get(q2_68244, NM(64), SITE(102551)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_68250 < 0.02)) {
return undefined;
}
{ double j_68251 = 0.0;
for (; (j_68251 < 5.0); (j_68251 = (j_68251 + 1.0))) {
{
double z_68252 = (num(({ Value t154743 = get(q2_68244, NM(88), SITE(102552)); add(t154743, Value((2.0 * j_68251))); })) - 4.0); double X_68253 = ({ double t154746 = (num(get(q2_68244, NM(64), SITE(102553))) - 10.0); (t154746 + (22.0 * num(({ const Value t154744 = T4_68245; ({ const Value t154745[] = {Value(j_68251)}; invoke(t154744, NM(108), SITE(102554), t154745, uint32_t(1)); }); })))); }); double m3_68254 = ({ Value t154747 = get(K_68243, NM(166), SITE(102555)); (num(t154747) / num(add(Value(z_68252), get(K_68243, NM(257), SITE(102556))))); }); Value x_68255 = ({ const Value t154748 = K_68243; ({ const Value t154749[] = {Value(X_68253), Value(z_68252)}; invoke(t154748, NM(268), SITE(102557), t154749, uint32_t(2)); }); }); double y_68256 = (num(({ const Value t154750 = K_68243; ({ const Value t154751[] = {lev_68249, Value(z_68252)}; invoke(t154750, NM(269), SITE(102558), t154751, uint32_t(2)); }); })) - (0.14 * m3_68254)); double dim10_68257 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t154752 = (num(get(K_68243, NM(105), SITE(102559))) * 0.23); (t154752 + (j_68251 * 1.9)); }))) * 6.0))));
for (Walk t154753(listed({Value((-0.13)), Value(0.13)})); t154753.next();) { Value d_68258 = t154753.now();
{
(void)({ const Value t154755 = ({ const Value t154754[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_68250 * dim10_68257))}; call(css11_68247, undefined, t154754, uint32_t(2)); }); set(c2_68246, NM(49), t154755, SITE(102560)); t154755; });
(void)({ const Value t154756 = c2_68246; invoke(t154756, NM(141), SITE(102561), nullptr, uint32_t(0)); });
(void)({ const Value t154757 = c2_68246; ({ const Value t154758[] = {add(x_68255, Value(((num(d_68258) * m3_68254) * 1.4))), Value(y_68256), Value(Jmax(1.0, (0.06 * m3_68254))), Value(0.0), Value(G.TAU41_2303)}; invoke(t154757, NM(158), SITE(102562), t154758, uint32_t(5)); }); });
(void)({ const Value t154759 = c2_68246; invoke(t154759, NM(143), SITE(102563), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// starisle 80956
Value w11219(const Call& c) { Globals& G = *now_; (void)c;     Value K_68616 = c[0]; Value i_68617 = c[1]; Value T4_68618 = c[2]; 
Value P14_68619 = ({ const Value t155631[] = {K_68616, i_68617, T4_68618}; call(G.float_2317, undefined, t155631, uint32_t(3)); }); const Value t155632 = T4_68618; needObject(t155632); Value r_68620 = get(t155632, NM(108), SITE(103113)); Value mat5_68621 = get(t155632, NM(206), SITE(103114)); Value g_68622 = ({ const Value t155633[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_68621, undefined, t155633, uint32_t(1)); });
(void)({ const Value t155634 = P14_68619; ({ const Value t155635[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t155636[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_68621, undefined, t155636, uint32_t(1)); })}; invoke(t155634, NM(212), SITE(103115), t155635, uint32_t(5)); }); });
(void)({ const Value t155637 = P14_68619; ({ const Value t155638[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_68622, Value(false)}; invoke(t155637, NM(211), SITE(103116), t155638, uint32_t(3)); }); });
{ double e_68623 = 0.0;
for (; (e_68623 < 5.0); (e_68623 = (e_68623 + 1.0))) {
{
double a2_68624 = ((-76.0) + (e_68623 * 31.5)); double k_68625 = Jmod(num(({ Value t155640 = get(i_68617, NM(86), SITE(103117)); add(t155640, Value((e_68623 * 3.0))); })), 4.0); Value wall4_68626 = ({ const Value t155641[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_68625)}; call(mat5_68621, undefined, t155641, uint32_t(1)); }); Value tile_68627 = ({ const Value t155642[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_68621, undefined, t155642, uint32_t(1)); });
if ((k_68625 == 3.0)) {
{
(void)({ const Value t155643 = P14_68619; ({ const Value t155644[] = {Value(a2_68624), Value(2.0), Value(20.0), Value(4.0), wall4_68626}; invoke(t155643, NM(212), SITE(103118), t155644, uint32_t(5)); }); });
(void)({ const Value t155645 = P14_68619; ({ const Value t155646[] = {Value((a2_68624 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall4_68626}; invoke(t155645, NM(212), SITE(103119), t155646, uint32_t(5)); }); });
(void)({ const Value t155647 = P14_68619; ({ const Value t155648[] = {Value((a2_68624 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t155649[] = {K_68616, ({ const Value t155650[] = {Value(e_68623)}; call(r_68620, undefined, t155650, uint32_t(1)); })}; call(G.glass_2387, undefined, t155649, uint32_t(2)); })}; invoke(t155647, NM(212), SITE(103120), t155648, uint32_t(5)); }); });
(void)({ const Value t155651 = P14_68619; ({ const Value t155652[] = {Value((a2_68624 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t155653[] = {K_68616, ({ const Value t155654[] = {Value((e_68623 + 9.0))}; call(r_68620, undefined, t155654, uint32_t(1)); })}; call(G.glass_2387, undefined, t155653, uint32_t(2)); })}; invoke(t155651, NM(212), SITE(103121), t155652, uint32_t(5)); }); });
(void)({ const Value t155655 = P14_68619; ({ const Value t155656[] = {Value((a2_68624 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t155657[] = {G.CREAM3_2378}; call(mat5_68621, undefined, t155657, uint32_t(1)); })}; invoke(t155655, NM(212), SITE(103122), t155656, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t155658 = P14_68619; ({ const Value t155659[] = {Value(a2_68624), Value(2.0), Value(21.0), Value(6.4), wall4_68626}; invoke(t155658, NM(212), SITE(103123), t155659, uint32_t(5)); }); });
(void)({ const Value t155660 = P14_68619; ({ const Value t155661[] = {listed({listed({Value((a2_68624 - 1.0)), Value(8.2)}), listed({Value((a2_68624 + 3.0)), Value(11.0)}), listed({Value((a2_68624 + 18.0)), Value(11.0)}), listed({Value((a2_68624 + 22.0)), Value(8.2)})}), ((k_68625 == 1.0) ? tile_68627 : ({ const Value t155662[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_68621, undefined, t155662, uint32_t(1)); }))}; invoke(t155660, NM(211), SITE(103124), t155661, uint32_t(2)); }); });
if ((k_68625 < 2.0)) {
{
(void)({ const Value t155663 = P14_68619; ({ const Value t155664[] = {Value((a2_68624 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall4_68626}; invoke(t155663, NM(212), SITE(103125), t155664, uint32_t(5)); }); });
(void)({ const Value t155665 = P14_68619; ({ const Value t155666[] = {listed({listed({Value((a2_68624 + 13.4)), Value(13.0)}), listed({Value((a2_68624 + 16.0)), Value(15.0)}), listed({Value((a2_68624 + 18.6)), Value(13.0)})}), tile_68627}; invoke(t155665, NM(211), SITE(103126), t155666, uint32_t(2)); }); });
}
}
(void)({ const Value t155667[] = {K_68616, P14_68619, Value((a2_68624 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t155668 = get(i_68617, NM(86), SITE(103127)); add(t155668, Value(e_68623)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2388, undefined, t155667, uint32_t(12)); });
}
}
for (Walk t155669(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t155669.next();) { const Value t155670 = listOf(t155669.now()); Value x_68628 = element(t155670, 0.0); Value h4_68629 = element(t155670, 1.0);
(void)({ Value t155674 = add(Value(a2_68624), x_68628); Value t155675 = add(h4_68629, Value((3.0 * num(({ const Value t155671[] = {add(Value((e_68623 * 5.0)), x_68628)}; call(r_68620, undefined, t155671, uint32_t(1)); }))))); double t155676 = double(i32(num(add(({ Value t155672 = get(i_68617, NM(86), SITE(103128)); add(t155672, Value((e_68623 * 7.0))); }), x_68628))) | i32(0.0)); Value t155677 = ({ const Value t155673[] = {G.LEAF2_2375}; call(mat5_68621, undefined, t155673, uint32_t(1)); }); f2823(K_68616, P14_68619, t155674, t155675, Value(t155676), t155677, (equal(x_68628, Value(24.0)) ? TX(2033) : TX(2032))); });
}
(void)({ const Value t155678 = P14_68619; ({ const Value t155679[] = {Value((a2_68624 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t155680[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_68621, undefined, t155680, uint32_t(1)); })}; invoke(t155678, NM(212), SITE(103129), t155679, uint32_t(5)); }); });
if (less(({ const Value t155681[] = {Value((40.0 + e_68623))}; call(r_68620, undefined, t155681, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q_68630 = ({ const Value t155682[] = {K_68616, ({ const Value t155683 = K_68616; ({ const Value t155684[] = {add(add(get(i_68617, NM(64), SITE(103130)), Value(a2_68624)), Value(8.0)), Value((num(get(i_68617, NM(88), SITE(103131))) - 8.0))}; invoke(t155683, NM(268), SITE(103132), t155684, uint32_t(2)); }); }), ({ const Value t155685 = K_68616; ({ const Value t155686[] = {Value((0.08 * std::sin(num(({ Value t155687 = get(K_68616, NM(105), SITE(103133)); add(t155687, Value(e_68623)); }))))), Value((num(get(i_68617, NM(88), SITE(103134))) - 8.0))}; invoke(t155685, NM(269), SITE(103135), t155686, uint32_t(2)); }); }), Value(({ Value t155689 = get(K_68616, NM(166), SITE(103136)); (num(t155689) / num(({ double t155688 = (num(get(i_68617, NM(88), SITE(103137))) - 8.0); add(Value(t155688), get(K_68616, NM(257), SITE(103138))); }))); })), get(P14_68619, NM(205), SITE(103139))}; call(G.pen5_2078, undefined, t155682, uint32_t(5)); });
(void)({ const Value t155690[] = {K_68616, Q_68630, Value(0.0), Value(11.0), ({ const Value t155691[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_68621, undefined, t155691, uint32_t(1)); }), made(SHAPE(485), {Value(1.1)})}; call(G.boat2_2302, undefined, t155690, uint32_t(6)); });
(void)({ const Value t155692 = Q_68630; ({ const Value t155693[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t155694[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_68621, undefined, t155694, uint32_t(1)); })}; invoke(t155692, NM(211), SITE(103140), t155693, uint32_t(2)); }); });
(void)({ const Value t155695 = Q_68630; ({ const Value t155696[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t155697[] = {K_68616, Value(0.4)}; call(G.glass_2387, undefined, t155697, uint32_t(2)); })}; invoke(t155695, NM(212), SITE(103141), t155696, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t155698[] = {K_68616, P14_68619, ({ const Value t155699 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t155700[] = {Value(function(w11220, "", 1, {}, 2))}; invoke(t155699, NM(41), SITE(103142), t155700, uint32_t(1)); }); }), G.WARM15_2372}; call(G.lampRow_2128, undefined, t155698, uint32_t(4)); });
return undefined;
}
// function 81046
Value w11225(const Call& c) { (void)c;     Value __68685 = c[0]; Value e_68686 = c[1]; 
return listed({Value(((-176.0) + (num(e_68686) * 44.0))), Value(20.0)});
}
// function 81199
Value w11241(const Call& c) { (void)c;     Value __68786 = c[0]; Value e_68787 = c[1]; 
return listed({Value(((-11.0) + (num(e_68787) * 1.8))), Value(3.3)});
}
// yellowbridge 81631
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value K_69084 = c[0]; Value i_69085 = c[1]; Value T4_69086 = c[2]; 
Value z_69087 = get(i_69085, NM(88), SITE(103939)); double m3_69088 = ({ Value t157187 = get(K_69084, NM(166), SITE(103940)); (num(t157187) / num(add(z_69087, get(K_69084, NM(257), SITE(103941))))); }); Value P14_69089 = ({ const Value t157188[] = {K_69084, ({ const Value t157189 = K_69084; ({ const Value t157190[] = {get(i_69085, NM(64), SITE(103942)), z_69087}; invoke(t157189, NM(268), SITE(103943), t157190, uint32_t(2)); }); }), ({ const Value t157191 = K_69084; ({ const Value t157192[] = {Value(0.0), z_69087}; invoke(t157191, NM(269), SITE(103944), t157192, uint32_t(2)); }); }), Value(m3_69088), get(T4_69086, NM(204), SITE(103945))}; call(G.pen5_2078, undefined, t157188, uint32_t(5)); }); const Value t157193 = T4_69086; needObject(t157193); Value mat5_69090 = get(t157193, NM(206), SITE(103946)); Value con_69091 = ({ const Value t157194[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_69090, undefined, t157194, uint32_t(1)); }); double E2_69093 = 3400.0; double x02_69094 = Jmax((-E2_69093), ((({ Value t157197 = get(get(K_69084, NM(212), SITE(103947)), NM(0), SITE(103948)); (num(t157197) - num(({ const Value t157195 = P14_69089; ({ const Value t157196[] = {Value(0.0)}; invoke(t157195, NM(90), SITE(103949), t157196, uint32_t(1)); }); }))); }) / m3_69088) - 60.0)); double x12_69095 = Jmin(E2_69093, ((({ Value t157200 = get(K_69084, NM(272), SITE(103950)); (num(t157200) - num(({ const Value t157198 = P14_69089; ({ const Value t157199[] = {Value(0.0)}; invoke(t157198, NM(90), SITE(103951), t157199, uint32_t(1)); }); }))); }) / m3_69088) + 60.0));
if ((x12_69095 <= x02_69094)) {
return undefined;
}
(void)({ const double t157201 = 0.7; set(get(K_69084, NM(110), SITE(103952)), NM(144), Value(t157201), SITE(103953)); t157201; });
Value l_69096 = Value(array());
{ double e_69099 = 0.0;
for (; (e_69099 <= 60.0); (e_69099 = (e_69099 + 1.0))) {
{
Value x_69100 = ({ const Value t157203[] = {Value(x02_69094), Value(x12_69095), Value((e_69099 / 60.0))}; call(G.mix_26, undefined, t157203, uint32_t(3)); });
(void)({ const Value t157204 = l_69096; ({ const Value t157205[] = {listed({x_69100, Value(f11280(x_69100))})}; invoke(t157204, NM(5), SITE(103954), t157205, uint32_t(1)); }); });
}
} }
(void)({ const Value t157206 = P14_69089; ({ const Value t157207[] = {({ const Value t157212 = ({ const Value t157210 = ({ const Value t157208 = global(NM(136), SITE(103955)); ({ const Value t157209[] = {made(SHAPE(10), {Value((std::floor(((x12_69095 - x02_69094) / 42.0)) + 1.0))}), Value(function(w11281, "", 2, {Value(x02_69094)}, 2))}; invoke(t157208, NM(80), SITE(103956), t157209, uint32_t(2)); }); }); ({ const Value t157211[] = {Value(function(w11282, "", 1, {Value(x12_69095)}, 2))}; invoke(t157210, NM(4), SITE(103957), t157211, uint32_t(1)); }); }); ({ const Value t157213[] = {Value(function(w11283, "", 1, {}, 2))}; invoke(t157212, NM(41), SITE(103958), t157213, uint32_t(1)); }); }), con_69091, Value(Jmax(1.0, (4.0 * m3_69088)))}; invoke(t157206, NM(213), SITE(103959), t157207, uint32_t(3)); }); });
(void)({ const Value t157214 = P14_69089; ({ const Value t157215[] = {({ Arr* t157216 = array(2); spread(t157216, ({ const Value t157217 = l_69096; ({ const Value t157218[] = {Value(function(w11284, "", 1, {}, 2))}; invoke(t157217, NM(41), SITE(103960), t157218, uint32_t(1)); }); })); spread(t157216, ({ const Value t157221 = ({ const Value t157220 = ({ const Value t157219 = l_69096; invoke(t157219, NM(197), SITE(103961), nullptr, uint32_t(0)); }); invoke(t157220, NM(187), SITE(103962), nullptr, uint32_t(0)); }); ({ const Value t157222[] = {Value(function(w11285, "", 1, {}, 2))}; invoke(t157221, NM(41), SITE(103963), t157222, uint32_t(1)); }); })); Value{t157216}; }), con_69091, Value(false)}; invoke(t157214, NM(211), SITE(103964), t157215, uint32_t(3)); }); });
(void)({ const Value t157223 = P14_69089; ({ const Value t157224[] = {listed({({ const Value t157225 = l_69096; ({ const Value t157226[] = {Value(function(w11286, "", 1, {}, 2))}; invoke(t157225, NM(41), SITE(103965), t157226, uint32_t(1)); }); })}), ({ const Value t157227[] = {K_69084, Value(0.25)}; call(G.dark2_2381, undefined, t157227, uint32_t(2)); }), Value(1.0)}; invoke(t157223, NM(213), SITE(103966), t157224, uint32_t(3)); }); });
for (Walk t157228(listed({Value((-1.0)), Value(1.0)})); t157228.next();) { Value d_69111 = t157228.now();
{
double x_69112 = (num(d_69111) * 183.0);
(void)({ const Value t157229 = P14_69089; ({ const Value t157230[] = {Value((x_69112 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_69091, Value(false)}; invoke(t157229, NM(212), SITE(103967), t157230, uint32_t(6)); }); });
(void)({ const Value t157231 = P14_69089; ({ const Value t157232[] = {listed({listed({Value((x_69112 - 3.6)), Value(0.0)}), listed({Value((x_69112 - 2.0)), Value(131.0)}), listed({Value((x_69112 + 2.0)), Value(131.0)}), listed({Value((x_69112 + 3.6)), Value(0.0)})}), con_69091, Value((m3_69088 > 0.5))}; invoke(t157231, NM(211), SITE(103968), t157232, uint32_t(3)); }); });
Value f3_69113 = Value(array());
{ double e_69114 = 1.0;
for (; (e_69114 <= 21.0); (e_69114 = (e_69114 + 1.0))) {
(void)({ const Value t157234 = f3_69113; ({ const Value t157235[] = {listed({listed({Value(x_69112), Value((76.0 + (e_69114 * 2.3)))}), listed({Value((x_69112 - (e_69114 * 8.2))), Value(59.0)})}), listed({listed({Value(x_69112), Value((76.0 + (e_69114 * 2.3)))}), listed({Value((x_69112 + (e_69114 * 8.2))), Value(59.0)})})}; invoke(t157234, NM(5), SITE(103969), t157235, uint32_t(2)); }); });
} }
(void)({ const Value t157236 = P14_69089; ({ const Value t157237[] = {f3_69113, ({ const Value t157238 = K_69084; ({ const Value t157239[] = {({ const Value t157240 = K_69084; ({ const Value t157241[] = {({ const Value t157242 = K_69084; ({ const Value t157243[] = {({ const Value t157244 = K_69084; ({ const Value t157245[] = {z_69087, ({ const Value t157246 = get(K_69084, NM(154), SITE(103970)); ({ const Value t157247[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t157246, NM(237), SITE(103971), t157247, uint32_t(1)); }); })}; invoke(t157244, NM(256), SITE(103972), t157245, uint32_t(2)); }); }), get(get(K_69084, NM(154), SITE(103973)), NM(63), SITE(103974)), Value((0.4 * (1.0 - num(get(get(K_69084, NM(154), SITE(103975)), NM(231), SITE(103976))))))}; invoke(t157242, NM(199), SITE(103977), t157243, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_69084, NM(154), SITE(103978)), NM(189), SITE(103979)))))}; invoke(t157240, NM(199), SITE(103980), t157241, uint32_t(3)); }); })}; invoke(t157238, NM(198), SITE(103981), t157239, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_69088)))}; invoke(t157236, NM(213), SITE(103982), t157237, uint32_t(3)); }); });
if (less(get(get(K_69084, NM(154), SITE(103983)), NM(189), SITE(103984)), Value(0.01), 1)) {
(void)({ const Value t157248[] = {K_69084, ({ const Value t157249 = P14_69089; ({ const Value t157250[] = {Value(x_69112)}; invoke(t157249, NM(90), SITE(103985), t157250, uint32_t(1)); }); }), ({ const Value t157251 = P14_69089; ({ const Value t157252[] = {Value(96.0)}; invoke(t157251, NM(207), SITE(103986), t157252, uint32_t(1)); }); }), Value((60.0 * m3_69088)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_69084, NM(154), SITE(103987)), NM(189), SITE(103988)))))}; call(G.glow2_2079, undefined, t157248, uint32_t(6)); });
}
for (Walk t157253(listed({Value((-34.0)), Value(34.0)})); t157253.next();) { Value e_69115 = t157253.now();
(void)({ const Value t157254 = P14_69089; ({ const Value t157255[] = {Value((num(add(Value(x_69112), e_69115)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_69091, Value(false)}; invoke(t157254, NM(212), SITE(103989), t157255, uint32_t(6)); }); });
}
}
}
(void)({ const Value t157256[] = {K_69084, P14_69089, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED11_2374}; call(G.lampRow_2128, undefined, t157256, uint32_t(4)); });
(void)({ const Value t157257[] = {K_69084, P14_69089, ({ const Value t157260 = ({ const Value t157258 = global(NM(136), SITE(103990)); ({ const Value t157259[] = {made(SHAPE(10), {Value(Jmin(90.0, std::floor(((x12_69095 - x02_69094) / 45.0))))}), Value(function(w11287, "", 2, {Value(x02_69094)}, 2))}; invoke(t157258, NM(80), SITE(103991), t157259, uint32_t(2)); }); }); ({ const Value t157261[] = {Value(function(w11288, "", 1, {}, 2))}; invoke(t157260, NM(41), SITE(103992), t157261, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_2128, undefined, t157257, uint32_t(6)); });
{ double e_69119 = 0.0;
for (; (e_69119 < 7.0); (e_69119 = (e_69119 + 1.0))) {
{
double u_69120 = (Jmod((Jmod(({ double t157264 = ({ Value t157263 = get(K_69084, NM(105), SITE(103993)); (num(t157263) * (truthy(double(i32(e_69119) & i32(1.0))) ? 26.0 : (-26.0))); }); (t157264 + (e_69119 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_69120 > x02_69094) && (u_69120 < x12_69095))) {
{
(void)({ Value t157270 = get(K_69084, NM(110), SITE(103997)); ({ const Value t157269 = (less(get(get(K_69084, NM(154), SITE(103995)), NM(189), SITE(103996)), Value(0.4), 1) ? ({ const Value t157265 = K_69084; ({ const Value t157266[] = {(truthy(double(i32(e_69119) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t157265, NM(198), SITE(103994), t157266, uint32_t(2)); }); }) : ({ const Value t157267[] = {({ Value t157268 = G.SHADE_2311; element(t157268, Jmod(e_69119, 6.0)); })}; call(mat5_69090, undefined, t157267, uint32_t(1)); })); set(t157270, NM(49), t157269, SITE(103998)); t157269; }); });
(void)({ const Value t157271 = get(K_69084, NM(110), SITE(103999)); ({ const Value t157272[] = {({ const Value t157273 = P14_69089; ({ const Value t157274[] = {Value(u_69120)}; invoke(t157273, NM(90), SITE(104000), t157274, uint32_t(1)); }); }), ({ const Value t157275 = P14_69089; ({ const Value t157276[] = {Value((f11280(Value(u_69120)) + 4.6))}; invoke(t157275, NM(207), SITE(104001), t157276, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_69088))), Value(Jmax(1.2, (2.4 * m3_69088)))}; invoke(t157271, NM(243), SITE(104002), t157272, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 82001
Value w11322(const Call& c) { (void)c;     Value x_69364 = c[0]; 
return f11319(listed({listed({add(x_69364, Value(0.5)), Value(0.4)}), listed({add(x_69364, Value(0.5)), Value(13.0)})}));
}
// function 83211
Value w11434(const Call& c) { (void)c;     Value e_69867 = c[0]; 
return Value(less(get(get(e_69867, NM(102), SITE(105183)), NM(83), SITE(105184)), Value(0.3), 0));
}
// function 83673
Value w11461(const Call& c) { Globals& G = *now_; (void)c;   const Value k_69903 = c.fn->held_()[0]; const Value f3_69904 = c.fn->held_()[1]; const Value memo2_69892 = c.fn->held_()[2];  Value K_69905 = c[0]; Value q2_69906 = c[1]; Value T4_69907 = c[2]; 
if (truthy(({ const Value t159477 = ({ const bool t159476 = (less(get(q2_69906, NM(88), SITE(105227)), Value(58.0), 1) && !truthy(({ const Value t159471 = get(G.florida_2469, NM(1411), SITE(105228)); ({ const Value t159472[] = {k_69903}; invoke(t159471, NM(10), SITE(105229), t159472, uint32_t(1)); }); }))); !t159476 ? Value(t159476) : ({ const Value t159475 = get(({ Value t159473 = get(K_69905, NM(351), SITE(105230)); element(t159473, get(K_69905, NM(352), SITE(105231))); }), NM(2863), SITE(105232)); truthy(t159475) ? t159475 : get(({ Value t159474 = get(K_69905, NM(351), SITE(105233)); element(t159474, get(K_69905, NM(354), SITE(105234))); }), NM(2863), SITE(105235)); }); }); !truthy(t159477) ? t159477 : Value(!truthy(f11459(K_69905, q2_69906, memo2_69892))); }))) {
return undefined;
}
(void)({ const Value t159478[] = {K_69905, q2_69906, T4_69907}; call(f3_69904, undefined, t159478, uint32_t(3)); });
return undefined;
}
// function 83786
Value w11479(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_69952 = c.fn->held_()[0];  Value __69953 = c[0]; Value i_69954 = c[1]; 
return ({ const Value t159542[] = {q2_69952, i_69954}; call(G.rest_2486, undefined, t159542, uint32_t(2)); });
}
// constructor 84145
Value w11510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_70077 = c[0]; Value n3_70078 = c[1]; Value px3_70079 = c[2]; 
(void)({ const Value t159730 = c2_70077; set(self, NM(110), t159730, SITE(105438)); t159730; });
(void)({ const Value t159731 = n3_70078; set(self, NM(97), t159731, SITE(105439)); t159731; });
(void)({ const Value t159732 = px3_70079; set(self, NM(1767), t159732, SITE(105440)); t159732; });
(void)({ const Value t159733 = TX(72); set(c2_70077, NM(138), t159733, SITE(105441)); t159733; });
(void)({ const double t159734 = (0.8 * num(px3_70079)); set(c2_70077, NM(144), Value(t159734), SITE(105442)); t159734; });
return self;
}
// r 84384
Value f11536(double i_70214, Value sd_70211) { Globals& G = *now_; 
return ({ const Value t159983[] = {sd_70211, Value(3.0), Value(i_70214)}; call(G.hash_29, undefined, t159983, uint32_t(3)); });
}
// r 84595
Value f11559(double i_70377, Value sd_70373) { Globals& G = *now_; 
return ({ const Value t160308[] = {sd_70373, Value(50.0), Value(i_70377)}; call(G.hash_29, undefined, t160308, uint32_t(3)); });
}
// bikes 85159
Value w11632(const Call& c) { (void)c;     Value E2_70721 = c[0]; 
{ double k_70722 = 0.0;
for (; (k_70722 < 6.0); (k_70722 = (k_70722 + 1.0))) {
{
if (less(({ const Value t161127 = E2_70721; ({ const Value t161128[] = {Value((5.0 + k_70722))}; invoke(t161127, NM(108), SITE(106115), t161128, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_70723 = ((-2.4) + (k_70722 * 0.9)); Value q2_70724 = ({ const Value t161129 = E2_70721; ({ const Value t161130[] = {({ Value t161132 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t161132, double(i32(num(({ double t161131 = k_70722; add(Value(t161131), get(E2_70721, NM(92), SITE(106116))); }))) & i32(3.0))); })}; invoke(t161129, NM(156), SITE(106117), t161130, uint32_t(1)); }); }); Value P14_70725 = get(E2_70721, NM(614), SITE(106118));
for (Walk t161133(listed({Value((-0.34)), Value(0.34)})); t161133.next();) { Value e_70726 = t161133.now();
(void)({ const Value t161134 = P14_70725; ({ const Value t161135[] = {add(Value(x_70723), e_70726), Value(0.33), Value(0.32), null, Value(true)}; invoke(t161134, NM(215), SITE(106119), t161135, uint32_t(5)); }); });
}
(void)({ const Value t161136 = P14_70725; ({ const Value t161137[] = {listed({listed({listed({Value((x_70723 - 0.34)), Value(0.33)}), listed({Value((x_70723 - 0.12)), Value(0.8)}), listed({Value((x_70723 + 0.24)), Value(0.82)}), listed({Value(x_70723), Value(0.33)}), listed({Value((x_70723 - 0.12)), Value(0.8)})}), listed({listed({Value((x_70723 + 0.34)), Value(0.33)}), listed({Value((x_70723 + 0.22)), Value(0.98)}), listed({Value((x_70723 + 0.36)), Value(1.0)})})}), q2_70724, Value(Jmax(1.0, (0.05 * num(get(E2_70721, NM(200), SITE(106120))))))}; invoke(t161136, NM(213), SITE(106121), t161137, uint32_t(3)); }); });
}
} }
return undefined;
}
// ground 86201
Value w11707(const Call& c) { (void)c;      
return Value((-0.3));
}
// ribs 87609
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71041 = c[0]; Value col_71042 = c[1]; 
for (Walk t161719(listed({Value((-6.0)), Value(5.66)})); t161719.next();) { Value x_71043 = t161719.now();
{
(void)({ const Value t161720 = B12_71041; ({ const Value t161721[] = {x_71043, Value(0.0), Value(0.34), Value(G.H3_2644), col_71042, Value(0.3)}; invoke(t161720, NM(212), SITE(106559), t161721, uint32_t(6)); }); });
{ double y_71044 = 0.5;
for (; ({ double t161723 = y_71044; (t161723 < G.H3_2644); }); (void)(y_71044 = (y_71044 + 0.8))) {
(void)({ const Value t161724 = B12_71041; ({ const Value t161725[] = {add(x_71043, Value(0.17)), Value(y_71044), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t161724, NM(215), SITE(106560), t161725, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// H6 89687
double f11880(double x_71784, double W8_71780) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t163833[] = {Value(x_71784), Value(((-W8_71780) * 0.2)), Value(W8_71780)}; call(G.ease_28, undefined, t163833, uint32_t(3)); })), 1.6)));
}
// treeOf 90865
Value w12013(const Call& c) { Globals& G = *now_; (void)c;     Value k_72519 = c[0]; Value s2_72520 = c[1]; 
return ({ const Value t165312 = ({ Value t165310 = ({ const Value t165309 = ({ const Value t165307 = ({ Value t165302; t165302 = ({ const Value t165303 = G.POOL3_2835; if (t165303.none()) goto L165301; element(t165303, k_72519); }); L165301: t165302; }); truthy(t165307) ? t165307 : ({ Value t165305; t165305 = ({ const Value t165306 = element(G.HELD_2834, k_72519); if (t165306.none()) goto L165304; element(t165306, 0.0); }); L165304: t165305; }); }); truthy(t165309) ? t165309 : ({ const Value t165308[] = {Value(1.0), G.sugi_2817}; call(G.set6_2086, undefined, t165308, uint32_t(2)); }); }); element(t165310, Jmod(num(s2_72520), 6.0)); }); truthy(t165312) ? t165312 : element(({ const Value t165311[] = {Value(1.0), G.sugi_2817}; call(G.set6_2086, undefined, t165311, uint32_t(2)); }), 0.0); });
}
// seasonHue 91293
Value w12025(const Call& c) { Globals& G = *now_; (void)c;     Value K_72582 = c[0]; 
Value d_72583 = ({ const Value t165464[] = {K_72582}; call(G.dayOf2_2789, undefined, t165464, uint32_t(1)); }); Value r_72584 = ({ const Value t165465 = G.WHEN_2794; ({ const Value t165466[] = {d_72583}; invoke(t165465, NM(596), SITE(108602), t165466, uint32_t(1)); }); }); double b_72585 = ({ Value t165469 = ({ const Value t165467 = G.WHEN_2794; ({ const Value t165468[] = {d_72583}; invoke(t165467, NM(248), SITE(108603), t165468, uint32_t(1)); }); }); (num(t165469) * (1.0 - num(r_72584))); }); Value s2_72586 = ({ const Value t165470 = G.WHEN_2794; ({ const Value t165471[] = {Value((num(d_72583) - 5.0))}; invoke(t165470, NM(2882), SITE(108604), t165471, uint32_t(1)); }); });
return listed({({ const Value t165472[] = {({ const Value t165473[] = {({ const Value t165474[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_72584}; call(G.rgb4_2796, undefined, t165474, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_72585 * 0.85))}; call(G.rgb4_2796, undefined, t165473, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_72586) * 0.5))}; call(G.rgb4_2796, undefined, t165472, uint32_t(3)); }), ({ const Value t165475[] = {({ const Value t165476[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_72584}; call(G.rgb4_2796, undefined, t165476, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_72585 * 0.8))}; call(G.rgb4_2796, undefined, t165475, uint32_t(3)); })});
}
// r 91396
Value f12043(double e_72678, double k_72679, double n3_72680) { Globals& G = *now_; 
return ({ const Value t165619[] = {Value((777.0 + n3_72680)), Value(e_72678), Value(k_72679)}; call(G.hash_29, undefined, t165619, uint32_t(3)); });
}
// function 92039
Value w12066(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72794 = c.fn->held_()[0]; const Value P14_72795 = c.fn->held_()[1]; const Value G15_72798 = c.fn->held_()[2]; const double n3_72801 = num(c.fn->held_()[3]); const Value X_72799 = c.fn->held_()[4];   
return ({ const Value t165754[] = {K_72794, P14_72795, Value(0.0), Value((num(G15_72798) * 0.5)), Value(n3_72801), X_72799}; call(G.oldshop_2881, undefined, t165754, uint32_t(6)); });
}
// X 93751
double f12124(double x_73179, double k_73177) { 
return (x_73179 * k_73177);
}
// walkers 95114
Value w12256(const Call& c) { Globals& G = *now_; (void)c;     Value K_74092 = c[0]; Value q2_74093 = c[1]; Value T4_74094 = c[2]; 
double n3_74095 = (2.0 + double(i32((num(({ const Value t169246 = T4_74094; ({ const Value t169247[] = {Value(3.0)}; invoke(t169246, NM(108), SITE(110581), t169247, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_74096 = 0.0;
for (; (j_74096 < n3_74095); (j_74096 = (j_74096 + 1.0))) {
{
double s2_74097 = ({ double t169249 = (num(get(q2_74093, NM(92), SITE(110582))) * 5.0); (t169249 + j_74096); }); double dir_74098 = (less(({ const Value t169250[] = {Value(s2_74097), Value(1.0)}; call(G.hash_29, undefined, t169250, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t169254 = listOf(({ const Value t169251[] = {get(K_74092, NM(105), SITE(110583)), Value((0.95 + (0.35 * num(({ const Value t169252[] = {Value(s2_74097), Value(2.0)}; call(G.hash_29, undefined, t169252, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t169253[] = {Value(s2_74097), Value(3.0)}; call(G.hash_29, undefined, t169253, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_2852, undefined, t169251, uint32_t(5)); })); Value u_74099 = element(t169254, 0.0); Value a2_74100 = element(t169254, 1.0); Value g_74101 = get(get(K_74092, NM(110), SITE(110584)), NM(163), SITE(110585));
if (less(a2_74100, Value(0.02), 0)) {
continue;
}
(void)({ Value t169256 = get(K_74092, NM(110), SITE(110586)); ({ const double t169255 = (num(g_74101) * num(a2_74100)); set(t169256, NM(163), Value(t169255), SITE(110587)); t169255; }); });
(void)({ const Value t169257 = K_74092; ({ const Value t169258[] = {({ Value t169259 = get(q2_74093, NM(64), SITE(110588)); add(t169259, Value((dir_74098 * num(u_74099)))); }), Value((num(({ Value t169261 = get(q2_74093, NM(88), SITE(110589)); add(t169261, Value((0.5 * num(({ const Value t169260[] = {Value(s2_74097), Value(4.0)}; call(G.hash_29, undefined, t169260, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t169262 = object(4); copyInto(t169262, ({ const Value t169263 = K_74092; ({ const Value t169264[] = {Value(s2_74097)}; invoke(t169263, NM(330), SITE(110590), t169264, uint32_t(1)); }); })); t169262->put(NM(96), Value(dir_74098)); t169262->put(NM(93), ({ const Value t169265[] = {u_74099}; call(G.step3_2950, undefined, t169265, uint32_t(1)); })); t169262->put(NM(10), element(listed({({ 0.0; undefined; }), TX(62), ({ 0.0; undefined; }), TX(613)}), double(i32(s2_74097) & i32(3.0)))); Value{t169262}; })}; invoke(t169257, NM(107), SITE(110591), t169258, uint32_t(3)); }); });
(void)({ const Value t169266 = g_74101; set(get(K_74092, NM(110), SITE(110592)), NM(163), t169266, SITE(110593)); t169266; });
}
} }
return undefined;
}
// high3 96154
Value w12366(const Call& c) { Globals& G = *now_; (void)c;     Value X_74701 = c[0]; Value z_74702 = c[1]; Value base9_74703 = c[2]; Value k_74704 = c[3]; Value sd_74705 = c[4]; 
return Value(({ double t170888 = (less(z_74702, Value(52.0), 0) ? (num(base9_74703) - 1.0) : (num(base9_74703) - 14.0)); (t170888 + (less(z_74702, Value(9000.0), 1) ? (260.0 * num(({ const Value t170887[] = {sd_74705, add(k_74704, Value(100.0)), X_74701, Value((num(z_74702) * 0.3))}; call(G.ribs2_2995, undefined, t170887, uint32_t(4)); }))) : 0.0)); }));
}
// SHORE2 96189
Value w12373(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74746 = c[0]; Value X_74747 = c[1]; 
return Value(({ double t170935 = (92.0 + (14.0 * num(({ const Value t170933[] = {sd_74746, Value(620.0), Value((num(X_74747) / 420.0))}; call(G.noise_30, undefined, t170933, uint32_t(3)); })))); (t170935 + (5.0 * num(({ const Value t170934[] = {sd_74746, Value(621.0), Value((num(X_74747) / 120.0))}; call(G.noise_30, undefined, t170934, uint32_t(3)); })))); }));
}
// species 96610
Value w12390(const Call& c) { (void)c;     Value r_74793 = c[0]; 
return (less(r_74793, Value(0.5), 0) ? listed({TX(2314), Value(12.0), Value(22.0)}) : (less(r_74793, Value(0.7), 0) ? listed({TX(2277), Value(5.0), Value(8.0)}) : (less(r_74793, Value(0.86), 0) ? listed({TX(2297), Value(5.0), Value(8.0)}) : listed({TX(2340), Value(3.0), Value(5.0)}))));
}
// camper 98973
Value w12549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75579 = c[0]; Value d_75580 = c[1]; Value t172198 = c[2]; if (t172198.undef()) t172198 = get(G.C2_3128, NM(307), SITE(112425)); Value c2_75581 = t172198; 
(void)({ const Value t172199 = self; ({ const Value t172200[] = {X_75579, d_75580}; invoke(t172199, NM(6), SITE(112426), t172200, uint32_t(2)); }); });
Value D9_75582 = add(d_75580, Value(2.2));
(void)({ const Value t172201 = self; ({ const Value t172202[] = {X_75579, add(X_75579, Value(6.4)), d_75580, D9_75582, Value(0.45), Value(2.95), c2_75581}; invoke(t172201, NM(212), SITE(112427), t172202, uint32_t(7)); }); });
(void)({ const Value t172203 = self; ({ const Value t172204[] = {X_75579, add(X_75579, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_75580) - 0.015)), ({ const Value t172205[] = {({ const Value t172206 = self; ({ const Value t172207[] = {G.TENTS_3129}; invoke(t172206, NM(899), SITE(112428), t172207, uint32_t(1)); }); }), Value(0.95)}; call(G.dim5_3127, undefined, t172205, uint32_t(2)); })}; invoke(t172203, NM(317), SITE(112429), t172204, uint32_t(6)); }); });
for (Walk t172208(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t172208.next();) { const Value t172209 = listOf(t172208.now()); Value a2_75583 = element(t172209, 0.0); Value b_75584 = element(t172209, 1.0);
(void)({ const Value t172210 = self; ({ const Value t172211[] = {add(X_75579, a2_75583), add(X_75579, b_75584), Value(1.65), Value(2.3), Value((num(d_75580) - 0.02)), get(G.C2_3128, NM(236), SITE(112430))}; invoke(t172210, NM(317), SITE(112431), t172211, uint32_t(6)); }); });
}
(void)({ const Value t172212 = self; ({ const Value t172213[] = {add(X_75579, Value(2.2)), add(X_75579, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_75580) - 0.02)), ({ const Value t172214[] = {c2_75581, Value(0.84)}; call(G.dim5_3127, undefined, t172214, uint32_t(2)); })}; invoke(t172212, NM(317), SITE(112432), t172213, uint32_t(6)); }); });
(void)({ const Value t172215 = self; ({ const Value t172216[] = {listed({add(X_75579, Value(1.5)), add(X_75579, Value(5.2))}), Value((num(d_75580) - 0.03)), Value(0.36)}; invoke(t172215, NM(1414), SITE(112433), t172216, uint32_t(3)); }); });
return undefined;
}
// seamOn 99871
Value w12602(const Call& c) { (void)c;     Value f3_75894 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_75894)))));
}
// function 100585
Value w12664(const Call& c) { (void)c;   Box* l_76196 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_76199 = c[0]; Value e_76200 = c[1]; 
if (equal(what_76199, TX(2098))) {
(void)({ const Value t173790 = get(l_76196->v, NM(1025), SITE(113393)); ({ const Value t173791[] = {e_76200}; invoke(t173790, NM(5), SITE(113394), t173791, uint32_t(1)); }); });
} else {
if (equal(what_76199, TX(1775))) {
(void)({ Value t173793 = l_76196->v; ({ const Value t173792 = get(e_76200, NM(88), SITE(113395)); set(t173793, NM(1591), t173792, SITE(113396)); t173792; }); });
}
}
return undefined;
}
// function 100623
Value w12669(const Call& c) { (void)c;   const Value a2_76209 = c.fn->held_()[0]; const Value b_76210 = c.fn->held_()[1];  Value h4_76220 = c[0]; 
return Value((({ Value t173846 = get(h4_76220, NM(76), SITE(113438)); less(t173846, Value((num(a2_76209) - 60.0)), 1); }) && ({ Value t173847 = get(h4_76220, NM(75), SITE(113439)); less(t173847, add(b_76210, Value(60.0)), 0); })));
}
// function 100784
Value w12719(const Call& c) { (void)c;     Value f3_76411 = c[0]; 
return add(get(f3_76411, NM(1650), SITE(113672)), Value(0.8));
}
// function 101170
Value w12823(const Call& c) { (void)c;   const Value o_76967 = c.fn->held_()[0]; const double e_76971 = num(c.fn->held_()[1]);  Value f3_76980 = c[0]; 
return add(({ const Value t174943[] = {f3_76980}; call(o_76967, undefined, t174943, uint32_t(1)); }), Value(e_76971));
}
// function 101227
Value w12854(const Call& c) { (void)c;   const Value o_77078 = c.fn->held_()[0];  Value f3_77081 = c[0]; 
return add(({ const Value t175039[] = {f3_77081}; call(o_77078, undefined, t175039, uint32_t(1)); }), Value(0.8));
}
// function 101284
Value w12872(const Call& c) { (void)c;   const Value o_77182 = c.fn->held_()[0]; const Value e_77191 = c.fn->held_()[1];  Value f3_77192 = c[0]; 
return add(({ const Value t175171[] = {f3_77192}; call(o_77182, undefined, t175171, uint32_t(1)); }), e_77191);
}
// function 101451
Value w12894(const Call& c) { (void)c;     Value d_77282 = c[0]; 
return get(d_77282, NM(212), SITE(114467));
}
// convex 102105
Value w12951(const Call& c) { (void)c;     Value p_77585 = c[0]; 
{ double i_77586 = 0.0;
for (; ({ double t175785 = i_77586; less(Value(t175785), lengthOf(p_77585, SITE(114838)), 0); }); (i_77586 = (i_77586 + 1.0))) {
{
Value a2_77587 = element(p_77585, i_77586); Value b_77588 = element(p_77585, ({ double t175786 = (i_77586 + 1.0); Jmod(t175786, num(lengthOf(p_77585, SITE(114839)))); })); Value c2_77589 = element(p_77585, ({ double t175787 = (i_77586 + 2.0); Jmod(t175787, num(lengthOf(p_77585, SITE(114840)))); }));
if ((({ double t175794 = ({ double t175790 = ({ Value t175788 = element(b_77588, 0.0); (num(t175788) - num(element(a2_77587, 0.0))); }); (t175790 * ({ Value t175789 = element(c2_77589, 1.0); (num(t175789) - num(element(b_77588, 1.0))); })); }); (t175794 - ({ double t175793 = ({ Value t175791 = element(b_77588, 1.0); (num(t175791) - num(element(a2_77587, 1.0))); }); (t175793 * ({ Value t175792 = element(c2_77589, 0.0); (num(t175792) - num(element(b_77588, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// inTun 104625
Value f13103(Value s2_78152, Value tun_78127) { 
return ({ const Value t177241 = tun_78127; ({ const Value t177242[] = {Value(function(w13104, "", 1, {s2_78152}, 2))}; invoke(t177241, NM(332), SITE(115958), t177242, uint32_t(1)); }); });
}
// R02 104931
Value w13182(const Call& c) { (void)c;   const Value at14_78423 = c.fn->held_()[0];  Value p_78437 = c[0]; Value o_78438 = c[1]; Value h4_78439 = c[2]; 
return ({ const Value t177749[] = {p_78437, o_78438, add(get(p_78437, NM(186), SITE(116404)), h4_78439)}; call(at14_78423, undefined, t177749, uint32_t(3)); });
}
// function 105969
Value w13332(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_79430 = c[0]; 
return Value((!equal(t2_79430, ({ Value t179562; t179562 = ({ const Value t179563 = element(get(self, NM(117), SITE(118406)), 0.0); if (t179563.none()) goto L179561; get(t179563, NM(104), SITE(118407)); }); L179561: t179562; })) && !equal(t2_79430, ({ Value t179565; t179565 = ({ const Value t179566 = element(get(self, NM(117), SITE(118408)), 1.0); if (t179566.none()) goto L179564; get(t179566, NM(104), SITE(118409)); }); L179564: t179565; }))));
}
// need3 107311
double f13389(double q2_79662, Value b2_79663, Value h4_79655, Value y02_79657) { 
double a3_79664 = (-9.0);
{ double i_79665 = 3.0;
for (; ({ double t180136 = i_79665; less(Value(t180136), lengthOf(get(h4_79655, NM(383), SITE(118871)), SITE(118872)), 0); }); (i_79665 = (i_79665 + 1.0))) {
(void)(a3_79664 = ({ double t180139 = a3_79664; Jmax(t180139, (num(({ double t180138 = (q2_79662 * num(add(Value((i_79665 * 0.05)), b2_79663))); add(Value(t180138), ({ Value t180137 = get(h4_79655, NM(383), SITE(118873)); element(t180137, i_79665); })); })) - num(y02_79657))); }));
} }
return a3_79664;
}
// vanface 108181
Value w13465(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79908 = c[0]; Value t180859 = c[1]; if (t180859.undef()) t180859 = Value(88.0); Value W8_79909 = t180859; 
(void)({ Value t180861 = ({ const Value t180860[] = {listed({Value((num(W8_79909) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W8_79909) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W8_79909, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W8_79909) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W8_79909) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_3412, undefined, t180860, uint32_t(5)); }); double t180862 = (num(W8_79909) - 18.0); f4310(P14_79908, t180861, Value(76.0), Value(104.0), Value(t180862), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t180863 = P14_79908; ({ const Value t180864[] = {TX(1838), ({ const Value t180865[] = {listed({Value((num(W8_79909) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W8_79909, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W8_79909, Value(4.0)), Value(104.0), Value(5.0)}), listed({W8_79909, Value(100.0), Value(3.0)})}; call(G.pp_3412, undefined, t180865, uint32_t(4)); })}; invoke(t180863, NM(225), SITE(119085), t180864, uint32_t(2)); }); });
return undefined;
}
// first 108586
Value w13492(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79977 = c[0]; Value back4_79978 = c[1]; 
if (truthy(back4_79978)) {
(void)({ const Value t181341[] = {P14_79977, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2434), Value(true)}; call(G.ears2_3429, undefined, t181341, uint32_t(7)); });
}
double y_79979 = 211.0;
(void)({ const Value t181342 = P14_79977; ({ const Value t181343[] = {({ const Value t181344[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx_3413, undefined, t181344, uint32_t(5)); }), TX(2434)}; invoke(t181342, NM(166), SITE(119210), t181343, uint32_t(2)); }); });
(void)({ const Value t181345 = P14_79977; ({ const Value t181346[] = {({ const Value t181347[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx_3413, undefined, t181347, uint32_t(4)); }), TX(2434)}; invoke(t181345, NM(76), SITE(119211), t181346, uint32_t(2)); }); });
Value t_79980 = ({ const Value t181348[] = {Value(y_79979), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t181348, uint32_t(7)); });
(void)({ const Value t181349 = P14_79977; ({ const Value t181350[] = {t_79980, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t181349, NM(166), SITE(119212), t181350, uint32_t(2)); }); });
(void)({ const Value t181351 = P14_79977; ({ const Value t181352[] = {t_79980, Value(y_79979), Value(248.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t181351, NM(201), SITE(119213), t181352, uint32_t(4)); }); });
(void)({ const Value t181353 = P14_79977; ({ const Value t181354[] = {glue({TX(8394)}), Value(1.0), TX(1414), Value(0.5)}; invoke(t181353, NM(168), SITE(119214), t181354, uint32_t(4)); }); });
for (Walk t181355(listed({Value(36.0)})); t181355.next();) { Value x_79982 = t181355.now();
(void)({ const Value t181356 = P14_79977; ({ const Value t181357[] = {glue({TX(1625), x_79982, TX(25), Value(y_79979), TX(2426), x_79982, TX(8395)}), Value(1.8), TX(2434), Value(1.0)}; invoke(t181356, NM(1753), SITE(119215), t181357, uint32_t(4)); }); });
}
double sd_79981 = (truthy(back4_79978) ? 1.0 : (-1.0));
(void)({ const Value t181358 = P14_79977; ({ const Value t181359[] = {({ const Value t181360[] = {Value((82.0 * sd_79981)), Value(208.0), Value(6.4)}; call(G.ov_3414, undefined, t181360, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t181358, NM(166), SITE(119216), t181359, uint32_t(2)); }); });
(void)({ const Value t181361 = P14_79977; ({ const Value t181362[] = {({ const Value t181363[] = {Value((82.0 * sd_79981)), Value(208.0), Value(6.4)}; call(G.ov_3414, undefined, t181363, uint32_t(3)); }), Value(0.6), TX(1414), Value(0.6)}; invoke(t181361, NM(168), SITE(119217), t181362, uint32_t(4)); }); });
return undefined;
}
// nose 108618
Value w13494(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79985 = c[0]; 
Value f3_79986 = ({ const Value t181401[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_3412, undefined, t181401, uint32_t(6)); });
(void)({ const Value t181402 = P14_79985; ({ const Value t181403[] = {f3_79986}; invoke(t181402, NM(166), SITE(119228), t181403, uint32_t(1)); }); });
(void)({ const Value t181404 = P14_79985; ({ const Value t181405[] = {f3_79986, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3421, Value(0.5)}), listed({Value(0.5), G.SH_3421, Value(0.06)}), listed({Value(0.94), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t181404, NM(201), SITE(119229), t181405, uint32_t(4)); }); });
(void)({ const Value t181406 = P14_79985; ({ const Value t181407[] = {f3_79986, Value(0.7), TX(2429), Value(0.7)}; invoke(t181406, NM(168), SITE(119230), t181407, uint32_t(4)); }); });
(void)({ const Value t181408 = P14_79985; ({ const Value t181409[] = {({ const Value t181410[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3415, undefined, t181410, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t181408, NM(201), SITE(119231), t181409, uint32_t(4)); }); });
(void)({ const Value t181411 = P14_79985; ({ const Value t181412[] = {({ const Value t181413[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3415, undefined, t181413, uint32_t(5)); }), Value(0.6), TX(2429), Value(0.6)}; invoke(t181411, NM(168), SITE(119232), t181412, uint32_t(4)); }); });
(void)({ Value t181414 = listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}); f4330(P14_79985, t181414, TX(35), made(SHAPE(1930), {Value(158.0), Value(36.0), Value(0.85)})); });
(void)({ const Value t181415 = P14_79985; ({ const Value t181416[] = {TX(8398), Value(1.4), TX(1414), Value(0.9)}; invoke(t181415, NM(168), SITE(119233), t181416, uint32_t(4)); }); });
Value g_79987 = ({ const Value t181417[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx_3413, undefined, t181417, uint32_t(5)); });
(void)({ const Value t181418[] = {P14_79985, g_79987, Value(72.0), Value(108.0)}; call(G.hole2_3438, undefined, t181418, uint32_t(4)); });
(void)({ const Value t181419[] = {P14_79985, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2448), Value(0.8), Value(1.5)}; call(G.slats_3437, undefined, t181419, uint32_t(9)); });
(void)({ const Value t181420 = P14_79985; ({ const Value t181421[] = {g_79987, Value(1.2), TX(2434), Value(0.9)}; invoke(t181420, NM(168), SITE(119234), t181421, uint32_t(4)); }); });
(void)f4309(P14_79985, TX(173), Value(57.0), 92.0, 9.4, TX(2434), undefined);
(void)({ const Value t181422[] = {P14_79985, Value(77.0), Value(4.0), listed({listed({TX(1838), Value(99.0)})})}; call(G.discs_3475, undefined, t181422, uint32_t(4)); });
(void)({ const Value t181423 = P14_79985; ({ const Value t181424[] = {TX(8301), ({ const Value t181425[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov_3414, undefined, t181425, uint32_t(3)); })}; invoke(t181423, NM(225), SITE(119235), t181424, uint32_t(2)); }); });
(void)({ const Value t181426 = P14_79985; ({ const Value t181427[] = {({ const Value t181428[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3413, undefined, t181428, uint32_t(5)); }), TX(2434)}; invoke(t181426, NM(166), SITE(119236), t181427, uint32_t(2)); }); });
(void)({ const Value t181429 = P14_79985; ({ const Value t181430[] = {({ const Value t181431[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3413, undefined, t181431, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t181429, NM(201), SITE(119237), t181430, uint32_t(4)); }); });
(void)({ const Value t181432 = P14_79985; ({ const Value t181433[] = {TX(8399), Value(3.2), TX(2434), Value(1.0)}; invoke(t181432, NM(168), SITE(119238), t181433, uint32_t(4)); }); });
(void)({ const Value t181434 = P14_79985; ({ const Value t181435[] = {({ const Value t181436[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx_3413, undefined, t181436, uint32_t(5)); }), TX(2447), Value(0.7)}; invoke(t181434, NM(166), SITE(119239), t181435, uint32_t(3)); }); });
(void)({ const Value t181437 = P14_79985; ({ const Value t181438[] = {TX(8400), Value(3.0), TX(2448), Value(0.7)}; invoke(t181437, NM(168), SITE(119240), t181438, uint32_t(4)); }); });
(void)({ const Value t181439[] = {P14_79985, Value(75.0), TX(1812)}; call(G.plate4_6160, undefined, t181439, uint32_t(3)); });
(void)({ const Value t181440 = P14_79985; ({ const Value t181441[] = {({ const Value t181442[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx_3413, undefined, t181442, uint32_t(5)); }), TX(2434)}; invoke(t181440, NM(166), SITE(119241), t181441, uint32_t(2)); }); });
(void)({ const Value t181443 = P14_79985; ({ const Value t181444[] = {({ const Value t181445[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx_3413, undefined, t181445, uint32_t(5)); }), TX(2434)}; invoke(t181443, NM(166), SITE(119242), t181444, uint32_t(2)); }); });
(void)({ const Value t181446[] = {P14_79985, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2434)}; call(G.ears2_3429, undefined, t181446, uint32_t(6)); });
(void)({ const Value t181447 = P14_79985; ({ const Value t181448[] = {({ const Value t181449[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx_3413, undefined, t181449, uint32_t(5)); }), TX(2434)}; invoke(t181447, NM(76), SITE(119243), t181448, uint32_t(2)); }); });
(void)({ const Value t181450 = P14_79985; ({ const Value t181451[] = {({ const Value t181452[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx_3413, undefined, t181452, uint32_t(5)); }), TX(1578), Value(0.8)}; invoke(t181450, NM(76), SITE(119244), t181451, uint32_t(3)); }); });
return undefined;
}
// function 108728
Value w13502(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79997 = c.fn->held_()[0];   
(void)({ const Value t181578 = P14_79997; ({ const Value t181579[] = {({ const Value t181580[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx_3413, undefined, t181580, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t181578, NM(166), SITE(119275), t181579, uint32_t(2)); }); });
for (Walk t181581(listed({Value(22.0), Value(70.0)})); t181581.next();) { Value x_79999 = t181581.now();
for (Walk t181582(listed({Value((-1.0)), Value(1.0)})); t181582.next();) { Value k_80000 = t181582.now();
(void)({ const Value t181583 = P14_79997; ({ const Value t181584[] = {({ const Value t181585[] = {Value(((num(k_80000) * num(x_79999)) - 13.0)), Value(232.0), Value(((num(k_80000) * num(x_79999)) + 13.0)), Value(262.0), Value(6.0)}; call(G.bx_3413, undefined, t181585, uint32_t(5)); }), listed({Value(20.0), Value(25.0), Value(29.0)}), Value(0.5)}; invoke(t181583, NM(166), SITE(119276), t181584, uint32_t(3)); }); });
}
}
(void)({ const Value t181586 = P14_79997; ({ const Value t181587[] = {({ const Value t181588[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx_3413, undefined, t181588, uint32_t(5)); }), TX(1414), Value(0.5)}; invoke(t181586, NM(166), SITE(119277), t181587, uint32_t(3)); }); });
return undefined;
}
// lid 108777
Value w13503(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80001 = c[0]; 
(void)({ const Value t181589 = P14_80001; ({ const Value t181590[] = {({ const Value t181591[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx_3413, undefined, t181591, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t181589, NM(166), SITE(119278), t181590, uint32_t(3)); }); });
(void)({ const Value t181592 = P14_80001; ({ const Value t181593[] = {({ const Value t181594[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx_3413, undefined, t181594, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t181592, NM(166), SITE(119279), t181593, uint32_t(3)); }); });
return undefined;
}
// nose 109117
Value w13532(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80064 = c[0]; 
Value v_80065 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4330(P14_80064, v_80065, TX(32), made(SHAPE(639), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t182008 = P14_80064; ({ const Value t182009[] = {TX(8434), Value(3.0), TX(1414), Value(1.0)}; invoke(t182008, NM(168), SITE(119398), t182009, uint32_t(4)); }); });
(void)({ const Value t182010[] = {P14_80064, Value(154.0), Value(108.0)}; call(G.wipe2_3430, undefined, t182010, uint32_t(3)); });
(void)({ const Value t182011 = P14_80064; ({ const Value t182012[] = {({ const Value t182013[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3413, undefined, t182013, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t182011, NM(166), SITE(119399), t182012, uint32_t(2)); }); });
(void)({ const Value t182014 = P14_80064; ({ const Value t182015[] = {({ const Value t182016[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3413, undefined, t182016, uint32_t(5)); }), Value(0.8), TX(2448), Value(0.6)}; invoke(t182014, NM(168), SITE(119400), t182015, uint32_t(4)); }); });
Value d_80066 = ({ const Value t182017[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx_3413, undefined, t182017, uint32_t(5)); });
(void)({ const Value t182018[] = {P14_80064, d_80066, Value(82.0), Value(106.0)}; call(G.hole2_3438, undefined, t182018, uint32_t(4)); });
(void)({ const Value t182019[] = {P14_80064, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2466), Value(0.6), Value(1.4)}; call(G.slats_3437, undefined, t182019, uint32_t(9)); });
for (Walk t182020(listed({Value(72.0), Value(94.0)})); t182020.next();) { Value x_80067 = t182020.now();
(void)({ const Value t182021 = P14_80064; ({ const Value t182022[] = {TX(173), ({ const Value t182023[] = {Value((num(x_80067) - 9.0)), Value(84.0), add(x_80067, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3413, undefined, t182023, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t182021, NM(225), SITE(119401), t182022, uint32_t(3)); }); });
(void)({ const Value t182024 = P14_80064; ({ const Value t182025[] = {({ const Value t182026[] = {Value((num(x_80067) - 9.0)), Value(84.0), add(x_80067, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3413, undefined, t182026, uint32_t(5)); }), Value(1.4), TX(2434), Value(1.0)}; invoke(t182024, NM(1753), SITE(119402), t182025, uint32_t(4)); }); });
}
(void)({ const Value t182027 = P14_80064; ({ const Value t182028[] = {TX(1838), ({ const Value t182029[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx_3413, undefined, t182029, uint32_t(5)); })}; invoke(t182027, NM(225), SITE(119403), t182028, uint32_t(2)); }); });
(void)({ const Value t182030[] = {P14_80064, Value(54.0), Value(78.0), TX(2434), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6159, undefined, t182030, uint32_t(7)); });
(void)({ const Value t182031[] = {P14_80064, Value(66.0), TX(1812)}; call(G.plate4_6160, undefined, t182031, uint32_t(3)); });
(void)({ const Value t182032 = P14_80064; ({ const Value t182033[] = {({ const Value t182034[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx_3413, undefined, t182034, uint32_t(5)); }), TX(1416)}; invoke(t182032, NM(76), SITE(119404), t182033, uint32_t(2)); }); });
return undefined;
}
// nose 109222
Value w13543(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80080 = c[0]; 
Value v_80081 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4330(P14_80080, v_80081, TX(35), made(SHAPE(1932), {Value(186.0), Value(58.0), Value(1.2), Value(3.0), Value(0.0)}));
(void)({ const Value t182151[] = {P14_80080, ({ Arr* t182152 = array(1); spread(t182152, v_80081); const Value t182152r = call(G.pan2_3415, undefined, t182152->a, uint32_t(t182152->n)); keep(t182152); t182152r; }), Value(function(w13544, "", 0, {P14_80080}, 2))}; call(G.inside9_3420, undefined, t182151, uint32_t(3)); });
(void)({ const Value t182153 = P14_80080; ({ const Value t182154[] = {({ const Value t182155[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx_3413, undefined, t182155, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t182153, NM(166), SITE(119438), t182154, uint32_t(3)); }); });
(void)({ Value t182157 = ({ const Value t182156[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx_3413, undefined, t182156, uint32_t(5)); }); f4310(P14_80080, t182157, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t182158 = P14_80080; ({ const Value t182159[] = {TX(1838), ({ const Value t182160[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx_3413, undefined, t182160, uint32_t(5)); })}; invoke(t182158, NM(225), SITE(119439), t182159, uint32_t(2)); }); });
(void)({ const Value t182161 = P14_80080; ({ const Value t182162[] = {TX(8438), Value(0.6), TX(2429), Value(0.4)}; invoke(t182161, NM(168), SITE(119440), t182162, uint32_t(4)); }); });
(void)({ const Value t182163[] = {P14_80080, ({ const Value t182164[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan2_3415, undefined, t182164, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3438, undefined, t182163, uint32_t(4)); });
(void)({ const Value t182165[] = {P14_80080, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_3430, undefined, t182165, uint32_t(4)); });
return undefined;
}
// back 109446
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80107 = c[0]; 
(void)({ const Value t182372[] = {P14_80107, TX(8448)}; call(G.line5_3436, undefined, t182372, uint32_t(2)); });
(void)({ const Value t182373 = P14_80107; ({ const Value t182374[] = {({ const Value t182375[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan2_3415, undefined, t182375, uint32_t(5)); }), TX(1406), Value(0.7)}; invoke(t182373, NM(166), SITE(119494), t182374, uint32_t(3)); }); });
(void)({ const Value t182376 = P14_80107; ({ const Value t182377[] = {({ const Value t182378[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx_3413, undefined, t182378, uint32_t(5)); }), TX(1413), Value(0.85)}; invoke(t182376, NM(166), SITE(119495), t182377, uint32_t(3)); }); });
(void)({ const Value t182379[] = {P14_80107, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(8449), Value(true), Value(3.0), TX(8325)}; call(G.lam_6156, undefined, t182379, uint32_t(6)); });
(void)({ const Value t182380 = P14_80107; ({ const Value t182381[] = {TX(1411), ({ const Value t182382[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx_3413, undefined, t182382, uint32_t(5)); })}; invoke(t182380, NM(225), SITE(119496), t182381, uint32_t(2)); }); });
(void)({ const Value t182383 = P14_80107; ({ const Value t182384[] = {({ const Value t182385[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx_3413, undefined, t182385, uint32_t(5)); }), TX(8325)}; invoke(t182383, NM(76), SITE(119497), t182384, uint32_t(2)); }); });
return undefined;
}
// lamps 109941
Value w13597(const Call& c) { Globals& G = *now_; (void)c;     Value P15_80189 = c[0]; 
(void)({ const Value t182744 = ({ const Value t182743[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_3498, undefined, t182743, uint32_t(5)); }); ({ const Value t182745[] = {P15_80189}; call(t182744, undefined, t182745, uint32_t(1)); }); });
(void)({ const Value t182746[] = {P15_80189, ({ const Value t182747[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan2_3415, undefined, t182747, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_3438, undefined, t182746, uint32_t(4)); });
(void)({ const Value t182748[] = {P15_80189, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2448), Value(0.5), Value(1.4)}; call(G.slats_3437, undefined, t182748, uint32_t(9)); });
(void)({ const Value t182749 = P15_80189; ({ const Value t182750[] = {({ const Value t182751[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov_3414, undefined, t182751, uint32_t(3)); }), TX(1414)}; invoke(t182749, NM(76), SITE(119600), t182750, uint32_t(2)); }); });
(void)f4322(P15_80189, 84.0, 50.0, 4.6);
return undefined;
}
// first 110873
Value w13671(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80376 = c[0]; Value back4_80377 = c[1]; 
(void)({ const Value t183762 = P14_80376; ({ const Value t183763[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t183762, NM(518), SITE(119920), t183763, uint32_t(3)); }); });
(void)({ const Value t183764 = P14_80376; ({ const Value t183765[] = {({ const Value t183766[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx_3413, undefined, t183766, uint32_t(5)); }), TX(2466)}; invoke(t183764, NM(76), SITE(119921), t183765, uint32_t(2)); }); });
(void)({ const Value t183767 = P14_80376; ({ const Value t183768[] = {({ const Value t183769[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx_3413, undefined, t183769, uint32_t(5)); }), TX(2466)}; invoke(t183767, NM(76), SITE(119922), t183768, uint32_t(2)); }); });
(void)({ const Value t183770 = P14_80376; ({ const Value t183771[] = {({ const Value t183772[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3413, undefined, t183772, uint32_t(5)); }), TX(2466)}; invoke(t183770, NM(166), SITE(119923), t183771, uint32_t(2)); }); });
(void)({ const Value t183773 = P14_80376; ({ const Value t183774[] = {({ const Value t183775[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3413, undefined, t183775, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t183773, NM(201), SITE(119924), t183774, uint32_t(4)); }); });
(void)({ const Value t183776 = P14_80376; ({ const Value t183777[] = {({ const Value t183778[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_3412, undefined, t183778, uint32_t(4)); }), TX(2448)}; invoke(t183776, NM(76), SITE(119925), t183777, uint32_t(2)); }); });
(void)({ const Value t183779 = P14_80376; ({ const Value t183780[] = {({ const Value t183781[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx_3413, undefined, t183781, uint32_t(4)); }), TX(2466)}; invoke(t183779, NM(76), SITE(119926), t183780, uint32_t(2)); }); });
(void)({ const Value t183782 = P14_80376; ({ const Value t183783[] = {TX(8531), Value(0.9), TX(1414), Value(0.4)}; invoke(t183782, NM(1753), SITE(119927), t183783, uint32_t(4)); }); });
Value t_80378 = ({ const Value t183784[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan2_3415, undefined, t183784, uint32_t(7)); });
(void)({ const Value t183785 = P14_80376; ({ const Value t183786[] = {t_80378, TX(1345)}; invoke(t183785, NM(166), SITE(119928), t183786, uint32_t(2)); }); });
(void)({ const Value t183787 = P14_80376; ({ const Value t183788[] = {t_80378, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t183787, NM(201), SITE(119929), t183788, uint32_t(4)); }); });
(void)({ const Value t183789 = P14_80376; ({ const Value t183790[] = {t_80378, Value(0.5), TX(2429), Value(0.6)}; invoke(t183789, NM(168), SITE(119930), t183790, uint32_t(4)); }); });
Value c2_80379 = ({ const Value t183791[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_3412, undefined, t183791, uint32_t(4)); });
(void)({ const Value t183792 = P14_80376; ({ const Value t183793[] = {c2_80379, TX(1345)}; invoke(t183792, NM(166), SITE(119931), t183793, uint32_t(2)); }); });
(void)({ const Value t183794 = P14_80376; ({ const Value t183795[] = {c2_80379, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t183794, NM(201), SITE(119932), t183795, uint32_t(4)); }); });
(void)({ const Value t183796 = P14_80376; ({ const Value t183797[] = {c2_80379, Value(0.5), TX(2429), Value(0.6)}; invoke(t183796, NM(168), SITE(119933), t183797, uint32_t(4)); }); });
(void)({ const Value t183798 = P14_80376; ({ const Value t183799[] = {({ const Value t183800[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3415, undefined, t183800, uint32_t(5)); }), G.SKY3_3423, Value(0.85)}; invoke(t183798, NM(166), SITE(119934), t183799, uint32_t(3)); }); });
(void)({ const Value t183801 = P14_80376; ({ const Value t183802[] = {({ const Value t183803[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3415, undefined, t183803, uint32_t(5)); }), Value(1.2), TX(2434), Value(0.9)}; invoke(t183801, NM(168), SITE(119935), t183802, uint32_t(4)); }); });
if (truthy(back4_80377)) {
{
(void)({ const Value t183804 = P14_80376; ({ const Value t183805[] = {({ const Value t183806[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3413, undefined, t183806, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t183804, NM(166), SITE(119936), t183805, uint32_t(2)); }); });
(void)({ const Value t183807 = P14_80376; ({ const Value t183808[] = {({ const Value t183809[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3413, undefined, t183809, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.5)}; invoke(t183807, NM(168), SITE(119937), t183808, uint32_t(4)); }); });
}
}
for (Walk t183810(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t183810.next();) { Value x_80380 = t183810.now();
(void)({ const Value t183811 = P14_80376; ({ const Value t183812[] = {glue({TX(1625), x_80380, TX(8532), Value((num(x_80380) * 1.3)), TX(8533)}), Value(2.0), TX(2434), Value(1.0)}; invoke(t183811, NM(168), SITE(119938), t183812, uint32_t(4)); }); });
}
return undefined;
}
// s 112363
Value w13785(const Call& c) { Globals& G = *now_; (void)c;     Value t_80670 = c[0]; 
return ({ const Value t185522[] = {t_80670, Value(function(w13786, "", 0, {t_80670}, 2))}; call(G.memo_3539, undefined, t185522, uint32_t(2)); });
}
// bonnet 113259
Value w13822(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80895 = c[0]; 
Value d_80896 = ({ const Value t187415[] = {TX(9078)}; call(G.s_3542, undefined, t187415, uint32_t(1)); });
(void)({ const Value t187416 = P14_80895; ({ const Value t187417[] = {d_80896}; invoke(t187416, NM(166), SITE(121132), t187417, uint32_t(1)); }); });
(void)({ const Value t187418 = P14_80895; ({ const Value t187419[] = {d_80896, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t187418, NM(201), SITE(121133), t187419, uint32_t(4)); }); });
return undefined;
}
// dash 114881
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81435 = c[0]; 
(void)({ const Value t190643 = P14_81435; ({ const Value t190644[] = {({ const Value t190645[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box6_3572, undefined, t190645, uint32_t(5)); }), TX(1414)}; invoke(t190643, NM(166), SITE(122263), t190644, uint32_t(2)); }); });
(void)({ const Value t190646 = P14_81435; ({ const Value t190647[] = {({ const Value t190648[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box6_3572, undefined, t190648, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t190646, NM(201), SITE(122264), t190647, uint32_t(4)); }); });
(void)({ const Value t190649 = P14_81435; ({ const Value t190650[] = {({ const Value t190651[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box6_3572, undefined, t190651, uint32_t(4)); }), TX(1414)}; invoke(t190649, NM(166), SITE(122265), t190650, uint32_t(2)); }); });
Value C4_81436 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_81437 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_81438 = ({ const Value t190652[] = {TX(9641)}; call(G.shut_3569, undefined, t190652, uint32_t(1)); });
(void)({ const Value t190653 = P14_81435; ({ const Value t190654[] = {d_81438, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t190653, NM(166), SITE(122266), t190654, uint32_t(2)); }); });
(void)({ const Value t190655 = P14_81435; ({ const Value t190656[] = {d_81438, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t190655, NM(201), SITE(122267), t190656, uint32_t(4)); }); });
for (Walk t190657(listed({Value(18.0), Value(48.0)})); t190657.next();) { Value x_81444 = t190657.now();
{
(void)({ const Value t190658 = P14_81435; ({ const Value t190659[] = {({ const Value t190660[] = {x_81444, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box6_3572, undefined, t190660, uint32_t(5)); }), TX(1414)}; invoke(t190658, NM(166), SITE(122268), t190659, uint32_t(2)); }); });
(void)({ const Value t190661 = P14_81435; ({ const Value t190662[] = {glue({TX(1625), add(x_81444, Value(1.0)), TX(9642)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t190661, NM(168), SITE(122269), t190662, uint32_t(4)); }); });
}
}
Value F6_81439 = ({ const Value t190663[] = {TX(9643)}; call(G.shut_3569, undefined, t190663, uint32_t(1)); });
(void)({ const Value t190664 = P14_81435; ({ const Value t190665[] = {F6_81439, C4_81436}; invoke(t190664, NM(166), SITE(122270), t190665, uint32_t(2)); }); });
(void)({ const Value t190666 = P14_81435; ({ const Value t190667[] = {F6_81439, Value((-46.0)), Value((-28.0)), K_81437}; invoke(t190666, NM(201), SITE(122271), t190667, uint32_t(4)); }); });
Value G15_81440 = ({ const Value t190668[] = {TX(9644)}; call(G.shut_3569, undefined, t190668, uint32_t(1)); });
(void)({ const Value t190669 = P14_81435; ({ const Value t190670[] = {G15_81440, C4_81436}; invoke(t190669, NM(166), SITE(122272), t190670, uint32_t(2)); }); });
(void)({ const Value t190671 = P14_81435; ({ const Value t190672[] = {G15_81440, Value((-46.0)), Value((-27.0)), K_81437}; invoke(t190671, NM(201), SITE(122273), t190672, uint32_t(4)); }); });
(void)({ const Value t190673 = P14_81435; ({ const Value t190674[] = {({ const Value t190675[] = {TX(9645)}; call(G.run4_3570, undefined, t190675, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t190673, NM(168), SITE(122274), t190674, uint32_t(4)); }); });
(void)({ const Value t190676 = P14_81435; ({ const Value t190677[] = {({ const Value t190678[] = {TX(9646)}; call(G.run4_3570, undefined, t190678, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t190676, NM(168), SITE(122275), t190677, uint32_t(4)); }); });
{ double x_81445 = 66.0;
for (; (x_81445 < 150.0); (void)(x_81445 = (x_81445 + 3.2))) {
(void)({ const Value t190680 = P14_81435; ({ const Value t190681[] = {glue({TX(1625), Value(x_81445), TX(9647)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t190680, NM(168), SITE(122276), t190681, uint32_t(4)); }); });
} }
(void)({ const Value t190682 = P14_81435; ({ const Value t190683[] = {({ const Value t190684[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov2_3571, undefined, t190684, uint32_t(3)); }), TX(1414)}; invoke(t190682, NM(166), SITE(122277), t190683, uint32_t(2)); }); });
(void)({ const Value t190685 = P14_81435; ({ const Value t190686[] = {({ const Value t190687[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov2_3571, undefined, t190687, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t190685, NM(168), SITE(122278), t190686, uint32_t(4)); }); });
for (Walk t190688(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t190688.next();) { Value y_81446 = t190688.now();
(void)({ const Value t190689 = P14_81435; ({ const Value t190690[] = {glue({TX(8815), y_81446, TX(9648)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t190689, NM(168), SITE(122279), t190690, uint32_t(4)); }); });
}
(void)({ const Value t190691 = P14_81435; ({ const Value t190692[] = {({ const Value t190693[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3571, undefined, t190693, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t190691, NM(201), SITE(122280), t190692, uint32_t(4)); }); });
(void)({ const Value t190694 = P14_81435; ({ const Value t190695[] = {({ const Value t190696[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3571, undefined, t190696, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t190694, NM(168), SITE(122281), t190695, uint32_t(4)); }); });
(void)({ const Value t190697 = P14_81435; ({ const Value t190698[] = {({ const Value t190699[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box6_3572, undefined, t190699, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t190697, NM(166), SITE(122282), t190698, uint32_t(2)); }); });
(void)({ const Value t190700 = P14_81435; ({ const Value t190701[] = {({ const Value t190702[] = {TX(9649)}; call(G.shut_3569, undefined, t190702, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t190700, NM(201), SITE(122283), t190701, uint32_t(4)); }); });
(void)({ const Value t190703 = P14_81435; ({ const Value t190704[] = {({ const Value t190705[] = {TX(9650)}; call(G.run4_3570, undefined, t190705, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t190703, NM(168), SITE(122284), t190704, uint32_t(4)); }); });
(void)({ const Value t190706 = P14_81435; ({ const Value t190707[] = {({ const Value t190708[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov2_3571, undefined, t190708, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t190706, NM(166), SITE(122285), t190707, uint32_t(2)); }); });
(void)({ const Value t190709 = P14_81435; ({ const Value t190710[] = {({ const Value t190711[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov2_3571, undefined, t190711, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t190709, NM(168), SITE(122286), t190710, uint32_t(4)); }); });
Value N8_81441 = ({ const Value t190712[] = {TX(9651)}; call(G.shut_3569, undefined, t190712, uint32_t(1)); });
(void)({ const Value t190713 = P14_81435; ({ const Value t190714[] = {N8_81441, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t190713, NM(166), SITE(122287), t190714, uint32_t(2)); }); });
(void)({ const Value t190715 = P14_81435; ({ const Value t190716[] = {N8_81441, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t190715, NM(168), SITE(122288), t190716, uint32_t(4)); }); });
(void)({ const Value t190717 = P14_81435; ({ const Value t190718[] = {({ const Value t190719[] = {TX(9652)}; call(G.shut_3569, undefined, t190719, uint32_t(1)); }), TX(1414)}; invoke(t190717, NM(166), SITE(122289), t190718, uint32_t(2)); }); });
for (Walk t190720(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t190720.next();) { const Value t190721 = listOf(t190720.now()); Value a2_81447 = element(t190721, 0.0); Value b_81448 = element(t190721, 1.0);
{ double y_81449 = (-26.9);
for (; (y_81449 > (-30.4)); (void)(y_81449 = (y_81449 - 1.1))) {
{ Value x_81450 = a2_81447;
for (; less(x_81450, b_81448, 0); (void)(x_81450 = add(x_81450, Value(1.3)))) {
(void)({ const Value t190724 = P14_81435; ({ const Value t190725[] = {({ const Value t190726[] = {({ Value t190727 = x_81450; add(t190727, Value((truthy(Jmod(Jround((y_81449 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_81449), Value(0.5)}; call(G.ov2_3571, undefined, t190726, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t190724, NM(168), SITE(122290), t190725, uint32_t(4)); }); });
} }
} }
}
Value L2_81442 = ({ const Value t190728[] = {TX(9653)}; call(G.shut_3569, undefined, t190728, uint32_t(1)); });
(void)({ const Value t190729 = P14_81435; ({ const Value t190730[] = {L2_81442, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t190729, NM(166), SITE(122291), t190730, uint32_t(2)); }); });
(void)({ const Value t190731 = P14_81435; ({ const Value t190732[] = {L2_81442, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t190731, NM(168), SITE(122292), t190732, uint32_t(4)); }); });
{ double i_81451 = 0.0;
for (; (i_81451 < 9.0); (i_81451 = (i_81451 + 1.0))) {
{
double a2_81452 = (M_PI * (0.12 + (0.095 * i_81451)));
(void)({ const Value t190734 = P14_81435; ({ const Value t190735[] = {({ const Value t190736[] = {({ const Value t190737[] = {Value((37.7 - (std::cos(a2_81452) * 9.0)))}; call(G.R_3563, undefined, t190737, uint32_t(1)); }), ({ const Value t190738[] = {Value(((-33.0) + (std::sin(a2_81452) * 7.6)))}; call(G.R_3563, undefined, t190738, uint32_t(1)); }), Value(0.42)}; call(G.ov2_3571, undefined, t190736, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t190734, NM(166), SITE(122293), t190735, uint32_t(2)); }); });
}
} }
(void)({ const Value t190739 = P14_81435; ({ const Value t190740[] = {({ const Value t190741[] = {TX(9654)}; call(G.shut_3569, undefined, t190741, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t190739, NM(166), SITE(122294), t190740, uint32_t(2)); }); });
(void)({ const Value t190742 = P14_81435; ({ const Value t190743[] = {({ const Value t190744[] = {TX(9654)}; call(G.shut_3569, undefined, t190744, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t190742, NM(201), SITE(122295), t190743, uint32_t(4)); }); });
for (Walk t190745(({ const Value t190747 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t190747, NM(3), SITE(122296), nullptr, uint32_t(0)); })); t190745.next();) { const Value t190746 = listOf(t190745.now()); Value i_81453 = element(t190746, 0.0); Value x_81454 = element(t190746, 1.0);
{
(void)({ const Value t190748 = P14_81435; ({ const Value t190749[] = {({ const Value t190750[] = {x_81454, Value((-41.0)), Value(2.1)}; call(G.ov2_3571, undefined, t190750, uint32_t(3)); }), TX(1414)}; invoke(t190748, NM(166), SITE(122297), t190749, uint32_t(2)); }); });
(void)({ const Value t190751 = P14_81435; ({ const Value t190752[] = {({ const Value t190753[] = {x_81454, Value((-41.0)), Value(1.9)}; call(G.ov2_3571, undefined, t190753, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.95)}; invoke(t190751, NM(168), SITE(122298), t190752, uint32_t(4)); }); });
if (equal(i_81453, Value(1.0))) {
(void)({ const Value t190754 = P14_81435; ({ const Value t190755[] = {({ const Value t190756[] = {x_81454, Value((-41.0)), Value(1.1)}; call(G.ov2_3571, undefined, t190756, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t190754, NM(166), SITE(122299), t190755, uint32_t(2)); }); });
} else {
(void)({ const Value t190757 = P14_81435; ({ const Value t190758[] = {glue({TX(1625), Value((num(x_81454) - 0.9)), TX(9655)}), Value(0.4), TX(2466), Value(0.8)}; invoke(t190757, NM(168), SITE(122300), t190758, uint32_t(4)); }); });
}
}
}
Value B12_81443 = ({ const Value t190759[] = {TX(9656)}; call(G.shut_3569, undefined, t190759, uint32_t(1)); });
(void)({ const Value t190760 = P14_81435; ({ const Value t190761[] = {B12_81443, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t190760, NM(166), SITE(122301), t190761, uint32_t(2)); }); });
(void)({ const Value t190762 = P14_81435; ({ const Value t190763[] = {B12_81443, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t190762, NM(168), SITE(122302), t190763, uint32_t(4)); }); });
for (Walk t190764(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t190764.next();) { const Value t190765 = listOf(t190764.now()); Value x_81455 = element(t190765, 0.0); Value y_81456 = element(t190765, 1.0); Value r_81457 = element(t190765, 2.0);
{
(void)({ const Value t190766 = P14_81435; ({ const Value t190767[] = {({ const Value t190768[] = {x_81455, y_81456, r_81457}; call(G.ov2_3571, undefined, t190768, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t190766, NM(166), SITE(122303), t190767, uint32_t(2)); }); });
(void)({ const Value t190769 = P14_81435; ({ const Value t190770[] = {({ const Value t190771[] = {x_81455, y_81456, r_81457}; call(G.ov2_3571, undefined, t190771, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t190769, NM(168), SITE(122304), t190770, uint32_t(4)); }); });
(void)({ const Value t190772 = P14_81435; ({ const Value t190773[] = {glue({TX(1625), x_81455, TX(25), Value((num(y_81456) - (num(r_81457) * 0.7))), TX(2431), Value((num(r_81457) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t190772, NM(168), SITE(122305), t190773, uint32_t(4)); }); });
}
}
(void)({ const Value t190774 = P14_81435; ({ const Value t190775[] = {({ const Value t190776[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box6_3572, undefined, t190776, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t190774, NM(166), SITE(122306), t190775, uint32_t(2)); }); });
(void)({ const Value t190777 = P14_81435; ({ const Value t190778[] = {({ const Value t190779[] = {TX(9657)}; call(G.shut_3569, undefined, t190779, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t190777, NM(201), SITE(122307), t190778, uint32_t(4)); }); });
(void)({ const Value t190780 = P14_81435; ({ const Value t190781[] = {({ const Value t190782[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box6_3572, undefined, t190782, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t190780, NM(166), SITE(122308), t190781, uint32_t(2)); }); });
(void)({ const Value t190783 = P14_81435; ({ const Value t190784[] = {({ const Value t190785[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box6_3572, undefined, t190785, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t190783, NM(166), SITE(122309), t190784, uint32_t(2)); }); });
(void)({ const Value t190786 = P14_81435; ({ const Value t190787[] = {({ const Value t190788[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box6_3572, undefined, t190788, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_3590}; invoke(t190786, NM(1752), SITE(122310), t190787, uint32_t(4)); }); });
(void)({ const Value t190789 = P14_81435; ({ const Value t190790[] = {({ const Value t190791[] = {TX(9658)}; call(G.shut_3569, undefined, t190791, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_3590}; invoke(t190789, NM(1752), SITE(122311), t190790, uint32_t(4)); }); });
return undefined;
}
// vent3 116999
Value w13985(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81858 = c[0]; Value x_81859 = c[1]; Value y_81860 = c[2]; Value r_81861 = c[3]; Value t194925 = c[4]; if (t194925.undef()) t194925 = TX(2434); Value rim4_81862 = t194925; 
(void)({ const Value t194926 = P14_81858; ({ const Value t194927[] = {({ const Value t194928[] = {x_81859, y_81860, r_81861}; call(G.ell_3620, undefined, t194928, uint32_t(3)); }), TX(1414)}; invoke(t194926, NM(166), SITE(123677), t194927, uint32_t(2)); }); });
(void)({ const Value t194929 = P14_81858; ({ const Value t194930[] = {({ const Value t194931[] = {x_81859, y_81860, r_81861}; call(G.ell_3620, undefined, t194931, uint32_t(3)); }), Value(1.0), rim4_81862, Value(1.0)}; invoke(t194929, NM(168), SITE(123678), t194930, uint32_t(4)); }); });
for (Walk t194932(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t194932.next();) { Value q2_81863 = t194932.now();
(void)({ const Value t194933 = P14_81858; ({ const Value t194934[] = {glue({TX(1625), Value(((num(x_81859) - (num(r_81861) * std::sqrt((1.0 - (num(q2_81863) * num(q2_81863)))))) + 0.8)), TX(25), add(y_81860, Value((num(q2_81863) * num(r_81861)))), TX(2426), Value((num(add(x_81859, Value((num(r_81861) * std::sqrt((1.0 - (num(q2_81863) * num(q2_81863)))))))) - 0.8)), TX(25), add(y_81860, Value((num(q2_81863) * num(r_81861))))}), Value(0.6), TX(2448), Value(0.6)}; invoke(t194933, NM(168), SITE(123679), t194934, uint32_t(4)); }); });
}
(void)({ const Value t194935 = P14_81858; ({ const Value t194936[] = {glue({TX(1625), x_81859, TX(25), Value(((num(y_81860) - num(r_81861)) + 1.0)), TX(2431), Value(((2.0 * num(r_81861)) - 2.0))}), Value(0.6), TX(2448), Value(0.6)}; invoke(t194935, NM(168), SITE(123680), t194936, uint32_t(4)); }); });
return undefined;
}
// function 117831
Value w14016(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_82011 = c.fn->held_()[0]; const double c2_82013 = num(c.fn->held_()[1]); const double s2_82014 = num(c.fn->held_()[2]);  const Value t196333 = listOf(c[0]); Value r_82019 = element(t196333, 0.0); Value q2_82020 = element(t196333, 1.0); 
return ({ const Value t196334 = P14_82011; ({ const Value t196335[] = {({ Arr* t196336 = array(2); spread(t196336, ({ const Value t196339 = ({ const Value t196337 = f14015(r_82019, 0.0, c2_82013, s2_82014); ({ const Value t196338[] = {TX(25)}; invoke(t196337, NM(45), SITE(124246), t196338, uint32_t(1)); }); }); ({ const Value t196340[] = {global(NM(1024), SITE(124247))}; invoke(t196339, NM(41), SITE(124248), t196340, uint32_t(1)); }); })); t196336->push(q2_82020); const Value t196336r = call(G.ell_3620, undefined, t196336->a, uint32_t(t196336->n)); keep(t196336); t196336r; }), TX(1414)}; invoke(t196334, NM(166), SITE(124249), t196335, uint32_t(2)); }); });
}
// draw 121175
Value w14155(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82913 = c[0]; 
(void)({ const Value t202145 = P14_82913; ({ const Value t202146[] = {({ const Value t202147[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3620, undefined, t202147, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t202145, NM(168), SITE(126527), t202146, uint32_t(4)); }); });
(void)({ const Value t202148 = P14_82913; ({ const Value t202149[] = {({ const Value t202150[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3620, undefined, t202150, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t202148, NM(168), SITE(126528), t202149, uint32_t(4)); }); });
(void)({ const Value t202151 = P14_82913; ({ const Value t202152[] = {({ const Value t202153[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3620, undefined, t202153, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t202151, NM(168), SITE(126529), t202152, uint32_t(4)); }); });
Value H6_82914 = TX(11938);
(void)({ const Value t202154 = P14_82913; ({ const Value t202155[] = {H6_82914, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t202154, NM(166), SITE(126530), t202155, uint32_t(2)); }); });
(void)({ const Value t202156 = P14_82913; ({ const Value t202157[] = {H6_82914, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t202156, NM(201), SITE(126531), t202157, uint32_t(4)); }); });
(void)({ const Value t202158 = P14_82913; ({ const Value t202159[] = {H6_82914, Value(0.35), TX(1414), Value(0.8)}; invoke(t202158, NM(168), SITE(126532), t202159, uint32_t(4)); }); });
for (Walk t202160(listed({Value((-1.0)), Value(1.0)})); t202160.next();) { Value s2_82915 = t202160.now();
{
(void)({ const Value t202161 = P14_82913; ({ const Value t202162[] = {glue({TX(1625), Value((num(s2_82915) * 9.0)), TX(11939), Value((num(s2_82915) * 9.6)), TX(2528), Value((num(s2_82915) * 10.0)), TX(11940), Value((num(s2_82915) * 9.4)), TX(11941)}), Value(0.3), TX(1414), Value(0.7)}; invoke(t202161, NM(168), SITE(126533), t202162, uint32_t(4)); }); });
}
}
(void)({ const Value t202163 = P14_82913; ({ const Value t202164[] = {({ const Value t202165[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3620, undefined, t202165, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t202163, NM(166), SITE(126534), t202164, uint32_t(2)); }); });
(void)({ const Value t202166 = P14_82913; ({ const Value t202167[] = {({ const Value t202168[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3620, undefined, t202168, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t202166, NM(201), SITE(126535), t202167, uint32_t(4)); }); });
{ double i_82916 = 0.0;
for (; (i_82916 < 6.0); (i_82916 = (i_82916 + 1.0))) {
{
double a2_82917 = (((i_82916 * M_PI) / 3.0) + 0.5);
(void)({ const Value t202170 = P14_82913; ({ const Value t202171[] = {({ const Value t202172[] = {Value((3.7 * std::cos(a2_82917))), Value((3.7 * std::sin(a2_82917))), Value(0.42)}; call(G.ell_3620, undefined, t202172, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t202170, NM(166), SITE(126536), t202171, uint32_t(2)); }); });
}
} }
(void)({ const Value t202173 = P14_82913; ({ const Value t202174[] = {({ const Value t202175[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3620, undefined, t202175, uint32_t(3)); }), TX(1414)}; invoke(t202173, NM(166), SITE(126537), t202174, uint32_t(2)); }); });
(void)({ const Value t202176 = P14_82913; ({ const Value t202177[] = {({ const Value t202178[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3620, undefined, t202178, uint32_t(3)); }), Value(0.3), TX(2466), Value(0.7)}; invoke(t202176, NM(168), SITE(126538), t202177, uint32_t(4)); }); });
(void)({ const Value t202179 = P14_82913; ({ const Value t202180[] = {({ const Value t202181[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box7_3621, undefined, t202181, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t202179, NM(166), SITE(126539), t202180, uint32_t(3)); }); });
return undefined;
}
// function 122256
Value w14190(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83187 = c.fn->held_()[0];   
(void)({ const Value t204145[] = {P14_83187, G.T55r_3707, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_3574, undefined, t204145, uint32_t(6)); });
(void)({ const Value t204146[] = {P14_83187, ({ const Value t204147[] = {TX(12310)}; call(G.half2_3567, undefined, t204147, uint32_t(1)); }), ({ const Value t204148[] = {TX(12311)}; call(G.half2_3567, undefined, t204148, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_3576, undefined, t204146, uint32_t(5)); });
(void)({ const Value t204149 = P14_83187; ({ const Value t204150[] = {({ const Value t204151[] = {TX(12312)}; call(G.half2_3567, undefined, t204151, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t204149, NM(166), SITE(127267), t204150, uint32_t(3)); }); });
for (Walk t204152(listed({Value((-30.0)), Value(30.0)})); t204152.next();) { Value x_83189 = t204152.now();
(void)({ const Value t204153 = P14_83187; ({ const Value t204154[] = {({ const Value t204155[] = {glue({Value((num(x_83189) - 10.0)), TX(12313), Value((num(x_83189) - 8.6)), TX(12314), Value((num(x_83189) - 5.0)), TX(12315), add(x_83189, Value(5.0)), TX(12315), add(x_83189, Value(8.6)), TX(12314), add(x_83189, Value(10.0)), TX(12316)})}; call(G.shut_3569, undefined, t204155, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204153, NM(76), SITE(127268), t204154, uint32_t(3)); }); });
}
for (Walk t204156(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t204156.next();) { Value y_83190 = t204156.now();
(void)({ const Value t204157 = P14_83187; ({ const Value t204158[] = {({ const Value t204159[] = {glue({TX(8913), add(y_83190, Value(0.4)), TX(190), Value((56.0 - ((num(y_83190) - 95.0) * 0.44))), TX(25), y_83190})}; call(G.arch2_3568, undefined, t204159, uint32_t(1)); }), Value(0.2), TX(2448), Value(0.3)}; invoke(t204157, NM(168), SITE(127269), t204158, uint32_t(4)); }); });
}
(void)({ const Value t204160 = P14_83187; ({ const Value t204161[] = {({ const Value t204162[] = {TX(12317)}; call(G.half2_3567, undefined, t204162, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.6)}; invoke(t204160, NM(168), SITE(127270), t204161, uint32_t(4)); }); });
(void)({ const Value t204163 = P14_83187; ({ const Value t204164[] = {({ const Value t204165[] = {TX(12318)}; call(G.run4_3570, undefined, t204165, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.95)}; invoke(t204163, NM(168), SITE(127271), t204164, uint32_t(4)); }); });
(void)({ const Value t204166 = P14_83187; ({ const Value t204167[] = {({ const Value t204168[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov2_3571, undefined, t204168, uint32_t(4)); }), TX(1414)}; invoke(t204166, NM(166), SITE(127272), t204167, uint32_t(2)); }); });
(void)({ const Value t204169 = P14_83187; ({ const Value t204170[] = {({ const Value t204171[] = {TX(12319)}; call(G.half2_3567, undefined, t204171, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.26)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t204169, NM(201), SITE(127273), t204170, uint32_t(4)); }); });
(void)({ const Value t204172 = P14_83187; ({ const Value t204173[] = {({ const Value t204174[] = {TX(12320)}; call(G.half2_3567, undefined, t204174, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1406), Value(0.26)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t204172, NM(201), SITE(127274), t204173, uint32_t(4)); }); });
(void)({ const Value t204175 = P14_83187; ({ const Value t204176[] = {({ const Value t204177[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov2_3571, undefined, t204177, uint32_t(3)); }), TX(1414), Value(0.8)}; invoke(t204175, NM(166), SITE(127275), t204176, uint32_t(3)); }); });
(void)({ const Value t204178 = P14_83187; ({ const Value t204179[] = {({ const Value t204180[] = {TX(12321)}; call(G.run4_3570, undefined, t204180, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t204178, NM(1753), SITE(127276), t204179, uint32_t(4)); }); });
return undefined;
}
// bonnet 122364
Value w14197(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83199 = c[0]; 
(void)({ const Value t204321[] = {P14_83199, get(get(P14_83199, NM(94), SITE(127332)), NM(1037), SITE(127333)), Value(function(w14198, "", 0, {P14_83199}, 2))}; call(G.dress5_3577, undefined, t204321, uint32_t(3)); });
return undefined;
}
// rear 123399
Value w14234(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83442 = c[0]; 
(void)({ const Value t206347 = P14_83442; ({ const Value t206348[] = {({ const Value t206349[] = {TX(12725)}; call(G.half2_3567, undefined, t206349, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t206347, NM(166), SITE(128020), t206348, uint32_t(2)); }); });
(void)({ const Value t206350 = P14_83442; ({ const Value t206351[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t206350, NM(518), SITE(128021), t206351, uint32_t(3)); }); });
for (Walk t206352(listed({Value(1.0), Value((-1.0))})); t206352.next();) { Value s2_83447 = t206352.now();
{
Value d_83448 = ({ const Value t206353[] = {glue({Value((num(s2_83447) * 17.0)), TX(12726), Value((num(s2_83447) * 21.0)), TX(12727), Value((num(s2_83447) * 57.0)), TX(12728), Value((num(s2_83447) * 59.0)), TX(12729)})}; call(G.shut_3569, undefined, t206353, uint32_t(1)); });
(void)({ const Value t206354 = P14_83442; ({ const Value t206355[] = {d_83448, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t206354, NM(201), SITE(128022), t206355, uint32_t(4)); }); });
}
}
(void)({ const Value t206356 = P14_83442; ({ const Value t206357[] = {TX(12730), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t206356, NM(1753), SITE(128023), t206357, uint32_t(4)); }); });
Value G15_83443 = ({ const Value t206358[] = {TX(12731)}; call(G.half2_3567, undefined, t206358, uint32_t(1)); });
(void)({ const Value t206359 = P14_83442; ({ const Value t206360[] = {G15_83443, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t206359, NM(166), SITE(128024), t206360, uint32_t(2)); }); });
(void)({ const Value t206361 = P14_83442; ({ const Value t206362[] = {G15_83443, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.6), TX(1414), Value(0.12)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t206361, NM(201), SITE(128025), t206362, uint32_t(4)); }); });
(void)({ const Value t206363 = P14_83442; ({ const Value t206364[] = {G15_83443, Value(0.5), TX(1414), Value(0.8)}; invoke(t206363, NM(168), SITE(128026), t206364, uint32_t(4)); }); });
(void)({ const Value t206365 = P14_83442; ({ const Value t206366[] = {({ const Value t206367[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3572, undefined, t206367, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t206365, NM(166), SITE(128027), t206366, uint32_t(2)); }); });
(void)({ const Value t206368 = P14_83442; ({ const Value t206369[] = {({ const Value t206370[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3572, undefined, t206370, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t206368, NM(168), SITE(128028), t206369, uint32_t(4)); }); });
for (Walk t206371(listed({Value((-6.8)), Value(6.8)})); t206371.next();) { Value x_83449 = t206371.now();
for (Walk t206372(listed({Value(26.4), Value(34.6)})); t206372.next();) { Value y_83450 = t206372.now();
(void)({ const Value t206373 = P14_83442; ({ const Value t206374[] = {({ const Value t206375[] = {x_83449, y_83450, Value(0.8)}; call(G.ov2_3571, undefined, t206375, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t206373, NM(166), SITE(128029), t206374, uint32_t(2)); }); });
}
}
(void)({ const Value t206376 = P14_83442; ({ const Value t206377[] = {TX(12732), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t206376, NM(1753), SITE(128030), t206377, uint32_t(4)); }); });
(void)({ const Value t206378 = P14_83442; ({ const Value t206379[] = {TX(12733), Value(0.5), TX(1557), Value(0.3)}; invoke(t206378, NM(1753), SITE(128031), t206379, uint32_t(4)); }); });
(void)({ const Value t206380 = P14_83442; ({ const Value t206381[] = {TX(12734), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t206380, NM(1753), SITE(128032), t206381, uint32_t(4)); }); });
Value C4_83444 = ({ const Value t206382[] = {TX(12735)}; call(G.shut_3569, undefined, t206382, uint32_t(1)); });
(void)({ const Value t206383 = P14_83442; ({ const Value t206384[] = {C4_83444, TX(1436)}; invoke(t206383, NM(76), SITE(128033), t206384, uint32_t(2)); }); });
(void)({ const Value t206385 = P14_83442; ({ const Value t206386[] = {C4_83444, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1748), Value(0.55)}), listed({Value(0.4), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.08)})})}; invoke(t206385, NM(1754), SITE(128034), t206386, uint32_t(4)); }); });
(void)({ const Value t206387 = P14_83442; ({ const Value t206388[] = {({ const Value t206389[] = {TX(12736)}; call(G.run4_3570, undefined, t206389, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.8)}; invoke(t206387, NM(1753), SITE(128035), t206388, uint32_t(4)); }); });
Value D9_83445 = ({ const Value t206390[] = {TX(12737)}; call(G.half2_3567, undefined, t206390, uint32_t(1)); });
(void)({ const Value t206391 = P14_83442; ({ const Value t206392[] = {D9_83445, TX(1436)}; invoke(t206391, NM(166), SITE(128036), t206392, uint32_t(2)); }); });
(void)({ const Value t206393 = P14_83442; ({ const Value t206394[] = {D9_83445, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.12), TX(1406), Value(0.1)}), listed({Value(0.34), TX(1345), Value(0.14)}), listed({Value(0.42), TX(1406), Value(0.12)}), listed({Value(0.7), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.34)})})}; invoke(t206393, NM(201), SITE(128037), t206394, uint32_t(4)); }); });
(void)({ const Value t206395 = P14_83442; ({ const Value t206396[] = {D9_83445, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.1), TX(1557), Value(0.1)}), listed({Value(0.2), TX(1414), Value(0.12)}), listed({Value(0.3), TX(1414), Value(0.16)}), listed({Value(0.42), TX(1557), Value(0.08)}), listed({Value(0.5), TX(1557), Value(0.14)}), listed({Value(0.58), TX(1557), Value(0.08)}), listed({Value(0.7), TX(1414), Value(0.16)}), listed({Value(0.8), TX(1414), Value(0.12)}), listed({Value(0.9), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t206395, NM(1752), SITE(128038), t206396, uint32_t(4)); }); });
(void)({ const Value t206397 = P14_83442; ({ const Value t206398[] = {({ const Value t206399[] = {TX(12738)}; call(G.run4_3570, undefined, t206399, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.4)}; invoke(t206397, NM(168), SITE(128039), t206398, uint32_t(4)); }); });
(void)({ const Value t206400 = P14_83442; ({ const Value t206401[] = {({ const Value t206402[] = {TX(12739)}; call(G.run4_3570, undefined, t206402, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.4)}; invoke(t206400, NM(168), SITE(128040), t206401, uint32_t(4)); }); });
Value L2_83446 = ({ const Value t206403[] = {TX(12740)}; call(G.half2_3567, undefined, t206403, uint32_t(1)); });
(void)({ const Value t206404 = P14_83442; ({ const Value t206405[] = {L2_83446, TX(1436)}; invoke(t206404, NM(166), SITE(128041), t206405, uint32_t(2)); }); });
(void)({ const Value t206406 = P14_83442; ({ const Value t206407[] = {L2_83446, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.5), TX(1414), Value(0.15)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t206406, NM(201), SITE(128042), t206407, uint32_t(4)); }); });
(void)({ const Value t206408 = P14_83442; ({ const Value t206409[] = {({ const Value t206410[] = {TX(12741)}; call(G.run4_3570, undefined, t206410, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t206408, NM(168), SITE(128043), t206409, uint32_t(4)); }); });
for (Walk t206411(listed({listed({Value(90.0), TX(1838), listed({Value(214.0), Value(118.0), Value(30.0)})}), listed({Value(78.6), TX(23), listed({Value(176.0), Value(26.0), Value(30.0)})})})); t206411.next();) { const Value t206412 = listOf(t206411.now()); Value x_83451 = element(t206412, 0.0); Value k_83452 = element(t206412, 1.0); Value c2_83453 = element(t206412, 2.0);
{
(void)({ const Value t206413 = P14_83442; ({ const Value t206414[] = {({ const Value t206415[] = {x_83451, Value(53.0), Value(5.3)}; call(G.ov2_3571, undefined, t206415, uint32_t(3)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t206413, NM(76), SITE(128044), t206414, uint32_t(2)); }); });
(void)({ const Value t206416 = P14_83442; ({ const Value t206417[] = {k_83452, ({ const Value t206418[] = {x_83451, Value(53.0), Value(4.6)}; call(G.ov2_3571, undefined, t206418, uint32_t(3)); }), c2_83453}; invoke(t206416, NM(225), SITE(128045), t206417, uint32_t(3)); }); });
(void)({ const Value t206419 = P14_83442; ({ const Value t206420[] = {({ const Value t206421[] = {x_83451, Value(53.0), Value(4.6)}; call(G.ov2_3571, undefined, t206421, uint32_t(3)); }), Value(48.0), Value(58.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.7), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.35)})})}; invoke(t206419, NM(1754), SITE(128046), t206420, uint32_t(4)); }); });
}
}
(void)({ const Value t206422 = P14_83442; ({ const Value t206423[] = {({ const Value t206424[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box6_3572, undefined, t206424, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t206422, NM(166), SITE(128047), t206423, uint32_t(2)); }); });
(void)({ const Value t206425 = P14_83442; ({ const Value t206426[] = {TX(1575), ({ const Value t206427[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box6_3572, undefined, t206427, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t206425, NM(225), SITE(128048), t206426, uint32_t(3)); }); });
if (!truthy(get(get(P14_83442, NM(94), SITE(128049)), NM(958), SITE(128050)))) {
{
(void)({ const Value t206428 = P14_83442; ({ const Value t206429[] = {TX(12742), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t206428, NM(166), SITE(128051), t206429, uint32_t(2)); }); });
Value W8_83454 = TX(12743);
(void)({ const Value t206430 = P14_83442; ({ const Value t206431[] = {W8_83454, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t206430, NM(166), SITE(128052), t206431, uint32_t(2)); }); });
(void)({ const Value t206432 = P14_83442; ({ const Value t206433[] = {W8_83454, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1557), Value(0.04)}), listed({Value(0.9), TX(1557), Value(0.12)}), listed({Value(1.0), TX(1557), Value(0.35)})})}; invoke(t206432, NM(201), SITE(128053), t206433, uint32_t(4)); }); });
(void)({ const Value t206434 = P14_83442; ({ const Value t206435[] = {TX(12744), Value(0.5), TX(1414), Value(0.8)}; invoke(t206434, NM(168), SITE(128054), t206435, uint32_t(4)); }); });
(void)({ const Value t206436 = P14_83442; ({ const Value t206437[] = {TX(12745), TX(1436)}; invoke(t206436, NM(76), SITE(128055), t206437, uint32_t(2)); }); });
}
}
return undefined;
}
// front 123668
Value w14240(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83518 = c[0]; 
(void)({ const Value t206823 = P14_83518; ({ const Value t206824[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t206823, NM(518), SITE(128194), t206824, uint32_t(3)); }); });
if (!truthy(get(get(P14_83518, NM(94), SITE(128195)), NM(958), SITE(128196)))) {
{
(void)({ const Value t206825 = P14_83518; ({ const Value t206826[] = {({ const Value t206827[] = {TX(12799)}; call(G.run4_3570, undefined, t206827, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t206825, NM(168), SITE(128197), t206826, uint32_t(4)); }); });
(void)({ const Value t206828 = P14_83518; ({ const Value t206829[] = {({ const Value t206830[] = {TX(12800)}; call(G.run4_3570, undefined, t206830, uint32_t(1)); }), Value(0.9), TX(1557), Value(0.75)}; invoke(t206828, NM(168), SITE(128198), t206829, uint32_t(4)); }); });
}
}
Value B12_83519 = ({ const Value t206831[] = {G.E44_3724}; call(G.half2_3567, undefined, t206831, uint32_t(1)); });
(void)({ const Value t206832 = P14_83518; ({ const Value t206833[] = {B12_83519, TX(1436)}; invoke(t206832, NM(166), SITE(128199), t206833, uint32_t(2)); }); });
(void)({ const Value t206834 = P14_83518; ({ const Value t206835[] = {B12_83519, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), TX(1414), Value(0.1)}), listed({Value(0.8), TX(1557), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206834, NM(201), SITE(128200), t206835, uint32_t(4)); }); });
(void)({ const Value t206836 = P14_83518; ({ const Value t206837[] = {B12_83519, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.2), TX(1414), Value(0.0)}), listed({Value(0.8), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t206836, NM(1752), SITE(128201), t206837, uint32_t(4)); }); });
(void)({ const Value t206838 = P14_83518; ({ const Value t206839[] = {({ const Value t206840[] = {TX(12818)}; call(G.half2_3567, undefined, t206840, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t206838, NM(166), SITE(128202), t206839, uint32_t(2)); }); });
if (!truthy(get(get(P14_83518, NM(94), SITE(128203)), NM(519), SITE(128204)))) {
{
(void)({ const Value t206841 = P14_83518; ({ const Value t206842[] = {({ const Value t206843[] = {TX(12819)}; call(G.half2_3567, undefined, t206843, uint32_t(1)); }), listed({Value(116.0), Value(134.0), Value(158.0)})}; invoke(t206841, NM(166), SITE(128205), t206842, uint32_t(2)); }); });
Value H6_83524 = ({ const Value t206844[] = {TX(12820)}; call(G.half2_3567, undefined, t206844, uint32_t(1)); });
(void)({ const Value t206845 = P14_83518; ({ const Value t206846[] = {H6_83524, listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t206845, NM(166), SITE(128206), t206846, uint32_t(2)); }); });
(void)({ const Value t206847 = P14_83518; ({ const Value t206848[] = {H6_83524, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t206847, NM(201), SITE(128207), t206848, uint32_t(4)); }); });
(void)({ const Value t206849 = P14_83518; ({ const Value t206850[] = {({ const Value t206851[] = {TX(12821)}; call(G.half2_3567, undefined, t206851, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t206849, NM(166), SITE(128208), t206850, uint32_t(2)); }); });
(void)({ const Value t206852 = P14_83518; ({ const Value t206853[] = {({ const Value t206854[] = {TX(12822)}; call(G.half2_3567, undefined, t206854, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t206852, NM(166), SITE(128209), t206853, uint32_t(2)); }); });
(void)({ const Value t206855 = P14_83518; ({ const Value t206856[] = {({ const Value t206857[] = {TX(12822)}; call(G.half2_3567, undefined, t206857, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206855, NM(201), SITE(128210), t206856, uint32_t(4)); }); });
(void)({ const Value t206858 = P14_83518; ({ const Value t206859[] = {({ const Value t206860[] = {TX(12823)}; call(G.half2_3567, undefined, t206860, uint32_t(1)); }), listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t206858, NM(166), SITE(128211), t206859, uint32_t(2)); }); });
(void)({ const Value t206861 = P14_83518; ({ const Value t206862[] = {({ const Value t206863[] = {TX(12823)}; call(G.half2_3567, undefined, t206863, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t206861, NM(201), SITE(128212), t206862, uint32_t(4)); }); });
}
}
Value W8_83520 = ({ const Value t206864[] = {TX(12824)}; call(G.half2_3567, undefined, t206864, uint32_t(1)); });
(void)({ const Value t206865 = P14_83518; ({ const Value t206866[] = {W8_83520, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t206865, NM(166), SITE(128213), t206866, uint32_t(3)); }); });
(void)({ const Value t206867 = P14_83518; ({ const Value t206868[] = {W8_83520, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t206867, NM(201), SITE(128214), t206868, uint32_t(4)); }); });
(void)({ const Value t206869 = P14_83518; ({ const Value t206870[] = {({ const Value t206871[] = {TX(12825)}; call(G.run4_3570, undefined, t206871, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t206869, NM(168), SITE(128215), t206870, uint32_t(4)); }); });
for (Walk t206872(listed({Value(1.0), Value((-1.0))})); t206872.next();) { Value s2_83525 = t206872.now();
{
(void)({ const Value t206873 = P14_83518; ({ const Value t206874[] = {glue({TX(1625), Value((num(s2_83525) * 27.0)), TX(8423), Value((num(s2_83525) * 31.0)), TX(11362)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t206873, NM(168), SITE(128216), t206874, uint32_t(4)); }); });
(void)({ const Value t206875 = P14_83518; ({ const Value t206876[] = {({ const Value t206877[] = {Value((num(s2_83525) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3571, undefined, t206877, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t206875, NM(166), SITE(128217), t206876, uint32_t(2)); }); });
(void)({ const Value t206878 = P14_83518; ({ const Value t206879[] = {({ const Value t206880[] = {Value((num(s2_83525) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3571, undefined, t206880, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.5), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.7)})})}; invoke(t206878, NM(201), SITE(128218), t206879, uint32_t(4)); }); });
(void)({ const Value t206881 = P14_83518; ({ const Value t206882[] = {({ const Value t206883[] = {Value((num(s2_83525) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3571, undefined, t206883, uint32_t(4)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t206881, NM(168), SITE(128219), t206882, uint32_t(4)); }); });
}
}
for (Walk t206884(listed({Value(1.0), Value((-1.0))})); t206884.next();) { Value s2_83526 = t206884.now();
{
(void)({ const Value t206885[] = {P14_83518, Value((num(s2_83526) * 24.0)), Value(45.0), Value((num(s2_83526) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod_3726, undefined, t206885, uint32_t(6)); });
(void)({ const Value t206886[] = {P14_83518, Value((num(s2_83526) * 22.0)), Value(18.0), Value((num(s2_83526) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod_3726, undefined, t206886, uint32_t(6)); });
(void)({ const Value t206887[] = {P14_83518, Value((num(s2_83526) * 24.0)), Value(27.0), Value((num(s2_83526) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod_3726, undefined, t206887, uint32_t(6)); });
(void)({ const Value t206888[] = {P14_83518, Value((num(s2_83526) * 24.0)), Value(34.0), Value((num(s2_83526) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod_3726, undefined, t206888, uint32_t(6)); });
}
}
Value N8_83521 = ({ const Value t206889[] = {TX(12826)}; call(G.half2_3567, undefined, t206889, uint32_t(1)); });
(void)({ const Value t206890 = P14_83518; ({ const Value t206891[] = {N8_83521, TX(1436)}; invoke(t206890, NM(166), SITE(128220), t206891, uint32_t(2)); }); });
(void)({ const Value t206892 = P14_83518; ({ const Value t206893[] = {N8_83521, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.4), TX(1414), Value(0.08)}), listed({Value(0.7), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206892, NM(201), SITE(128221), t206893, uint32_t(4)); }); });
(void)({ const Value t206894 = P14_83518; ({ const Value t206895[] = {N8_83521, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.16), TX(1414), Value(0.1)}), listed({Value(0.32), TX(1557), Value(0.14)}), listed({Value(0.5), TX(1557), Value(0.0)}), listed({Value(0.68), TX(1557), Value(0.14)}), listed({Value(0.84), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t206894, NM(1752), SITE(128222), t206895, uint32_t(4)); }); });
(void)({ const Value t206896 = P14_83518; ({ const Value t206897[] = {N8_83521, Value(0.3), TX(1414), Value(0.5)}; invoke(t206896, NM(168), SITE(128223), t206897, uint32_t(4)); }); });
(void)({ const Value t206898 = P14_83518; ({ const Value t206899[] = {({ const Value t206900[] = {TX(12827)}; call(G.half2_3567, undefined, t206900, uint32_t(1)); }), ({ const Value t206901[] = {P14_83518}; call(G.T44_3725, undefined, t206901, uint32_t(1)); })}; invoke(t206898, NM(166), SITE(128224), t206899, uint32_t(2)); }); });
(void)({ const Value t206902 = P14_83518; ({ const Value t206903[] = {({ const Value t206904[] = {TX(12828)}; call(G.half2_3567, undefined, t206904, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t206902, NM(166), SITE(128225), t206903, uint32_t(2)); }); });
Value L2_83522 = ({ const Value t206905[] = {TX(12829)}; call(G.half2_3567, undefined, t206905, uint32_t(1)); });
(void)({ const Value t206906 = P14_83518; ({ const Value t206907[] = {L2_83522, ({ const Value t206908[] = {P14_83518}; call(G.T44_3725, undefined, t206908, uint32_t(1)); })}; invoke(t206906, NM(166), SITE(128226), t206907, uint32_t(2)); }); });
(void)({ const Value t206909 = P14_83518; ({ const Value t206910[] = {L2_83522, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.5), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t206909, NM(201), SITE(128227), t206910, uint32_t(4)); }); });
(void)({ const Value t206911 = P14_83518; ({ const Value t206912[] = {L2_83522, Value(0.3), TX(1414), Value(0.5)}; invoke(t206911, NM(168), SITE(128228), t206912, uint32_t(4)); }); });
Value M7_83523 = ({ const Value t206913[] = {TX(12830)}; call(G.half2_3567, undefined, t206913, uint32_t(1)); });
(void)({ const Value t206914 = P14_83518; ({ const Value t206915[] = {M7_83523, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t206914, NM(166), SITE(128229), t206915, uint32_t(2)); }); });
(void)({ const Value t206916 = P14_83518; ({ const Value t206917[] = {M7_83523, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(1414), Value(0.6)}), listed({Value(1.0), TX(1414), Value(1.0)})})}; invoke(t206916, NM(201), SITE(128230), t206917, uint32_t(4)); }); });
{ double x_83527 = (-18.0);
for (; (x_83527 <= 18.0); (void)(x_83527 = (x_83527 + 3.0))) {
(void)({ const Value t206919 = P14_83518; ({ const Value t206920[] = {glue({TX(1625), Value(x_83527), TX(12831)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t206919, NM(168), SITE(128231), t206920, uint32_t(4)); }); });
} }
(void)({ const Value t206921 = P14_83518; ({ const Value t206922[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t206921, NM(518), SITE(128232), t206922, uint32_t(3)); }); });
(void)({ const Value t206923 = P14_83518; ({ const Value t206924[] = {({ const Value t206925[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box6_3572, undefined, t206925, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t206923, NM(1754), SITE(128233), t206924, uint32_t(4)); }); });
{ double y_83528 = 5.0;
for (; (y_83528 < 58.0); (void)(y_83528 = (y_83528 + 4.2))) {
for (Walk t206927(listed({Value(67.6), Value(76.0)})); t206927.next();) { Value x_83529 = t206927.now();
(void)({ const Value t206928 = P14_83518; ({ const Value t206929[] = {glue({TX(1625), x_83529, TX(25), Value(y_83528), TX(12817)}), Value(0.7), TX(1414), Value(0.75)}; invoke(t206928, NM(1753), SITE(128234), t206929, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 123951
Value w14272(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83707 = c[0]; Value L2_83708 = c[1]; Value X_83709 = c[2]; 
const Value t207400 = listOf(({ const Value t207399[] = {P14_83707, L2_83708, X_83709, made(SHAPE(1966), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_3743, undefined, t207399, uint32_t(4)); })); Value x_83710 = element(t207400, 0.0); Value y_83711 = element(t207400, 1.0);
(void)({ const Value t207401[] = {P14_83707, ({ const Value t207402[] = {Value((num(x_83710) * 0.6)), Value(0.0), Value((num(x_83710) * 0.36)), Value((num(y_83711) - 3.0))}; call(G.two5_3740, undefined, t207402, uint32_t(4)); }), Value(0.24)}; call(G.fold_3734, undefined, t207401, uint32_t(3)); });
return undefined;
}
// tri 124408
Value w14330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83991 = c[0]; Value n3_83992 = c[1]; Value col_83993 = c[2]; Value uv_83994 = c[3]; 
Value N8_83995 = ({ const Value t208096[] = {({ const Value t208097[] = {element(n3_83992, 0.0), element(n3_83992, 1.0)}; call(G.add9_3750, undefined, t208097, uint32_t(2)); }), element(n3_83992, 2.0)}; call(G.add9_3750, undefined, t208096, uint32_t(2)); }); Value l_83996 = (less(({ const Value t208098[] = {({ const Value t208099[] = {({ const Value t208100[] = {element(p_83991, 1.0), element(p_83991, 0.0)}; call(G.sub_3751, undefined, t208100, uint32_t(2)); }), ({ const Value t208101[] = {element(p_83991, 2.0), element(p_83991, 0.0)}; call(G.sub_3751, undefined, t208101, uint32_t(2)); })}; call(G.cross4_3753, undefined, t208099, uint32_t(2)); }), N8_83995}; call(G.dot2_3752, undefined, t208098, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t208102(l_83996); t208102.next();) { Value i_83997 = t208102.now();
(void)({ const Value t208103 = get(self, NM(73), SITE(128469)); ({ const Value t208104[] = {listed({element(p_83991, i_83997), ({ const Value t208105[] = {element(n3_83992, i_83997)}; call(G.unit_3754, undefined, t208105, uint32_t(1)); }), (truthy(uv_83994) ? element(uv_83994, i_83997) : (equal(col_83993, TX(1436)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3052), SITE(128470)), col_83993))), Value((equal(col_83993, TX(1436)) ? 1.0 : 0.0))})}; invoke(t208103, NM(5), SITE(128471), t208104, uint32_t(1)); }); });
}
return undefined;
}
// mips 124692
Value w14386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84233 = c[0]; 
(void)({ const Value t208432 = self; ({ const Value t208433[] = {TX(12870), get(t_84233, NM(1), SITE(128645))}; invoke(t208432, NM(947), SITE(128646), t208433, uint32_t(2)); }); });
return undefined;
}
// step 124756
Value w14395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t208494 = c[0]; if (t208494.undef()) t208494 = Value(10.0); Value budget_84248 = t208494; Value t208495 = c[1]; if (t208495.undef()) t208495 = Value(3.0); Value most_84249 = t208495; 
if (truthy(get(self, NM(1841), SITE(128726)))) {
{
Value j_84260 = get(self, NM(1841), SITE(128727)); Value r_84261 = ({ const Value t208496 = get(j_84260, NM(3059), SITE(128728)); invoke(t208496, NM(474), SITE(128729), nullptr, uint32_t(0)); });
if (truthy(get(r_84261, NM(838), SITE(128730)))) {
{
(void)({ const Value t208497 = null; set(self, NM(1841), t208497, SITE(128731)); t208497; });
(void)({ const Value t208498 = self; ({ const Value t208499[] = {TX(1258), get(j_84260, NM(97), SITE(128732)), get(r_84261, NM(475), SITE(128733))}; invoke(t208498, NM(947), SITE(128734), t208499, uint32_t(3)); }); });
(void)({ const Value t208500 = get(self, NM(286), SITE(128735)); invoke(t208500, NM(519), SITE(128736), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_84261, NM(475), SITE(128737)))) {
(void)({ const Value t208501 = self; ({ const Value t208502[] = {TX(12872), get(j_84260, NM(97), SITE(128738)), get(r_84261, NM(475), SITE(128739))}; invoke(t208501, NM(947), SITE(128740), t208502, uint32_t(3)); }); });
}
}
}
}
Value l_84250 = ({ const Value t208503 = get(self, NM(1375), SITE(128741)); truthy(t208503) ? t208503 : Value(array()); }); Value own8_84251 = ({ const Value t208504 = l_84250; ({ const Value t208505[] = {Value(function(w14396, "", 1, {}, 2))}; invoke(t208504, NM(480), SITE(128742), t208505, uint32_t(1)); }); }); Value car3_84252 = Value(function(w14397, "car3", 1, {l_84250, self}, 2));
if (less(own8_84251, Value(0.0), 3)) {
return ({ const Value t208506[] = {own8_84251}; call(car3_84252, undefined, t208506, uint32_t(1)); });
}
if (truthy(({ const Value t208508 = lengthOf(l_84250, SITE(128743)); !truthy(t208508) ? t208508 : Value(({ const bool t208507 = !truthy(get(self, NM(341), SITE(128744))); set(self, NM(341), Value(t208507), SITE(128745)); t208507; })); }))) {
return ({ const Value t208509[] = {Value(0.0)}; call(car3_84252, undefined, t208509, uint32_t(1)); });
}
Value q2_84253 = get(self, NM(529), SITE(128746));
if ((!truthy(q2_84253) || !truthy(get(self, NM(2366), SITE(128747))))) {
return (truthy(lengthOf(l_84250, SITE(128749))) ? ({ const Value t208510[] = {Value(0.0)}; call(car3_84252, undefined, t208510, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1841), SITE(128748)))));
}
Value st4_84254 = get(self, NM(3058), SITE(128750));
(void)({ const Value t208511 = get(q2_84253, NM(104), SITE(128751)); set(st4_84254, NM(82), t208511, SITE(128752)); t208511; });
(void)({ const Value t208512 = get(q2_84253, NM(105), SITE(128753)); set(st4_84254, NM(105), t208512, SITE(128754)); t208512; });
(void)({ const Value t208513 = get(q2_84253, NM(64), SITE(128755)); set(st4_84254, NM(6), t208513, SITE(128756)); t208513; });
(void)({ const Value t208514 = get(q2_84253, NM(190), SITE(128757)); set(st4_84254, NM(190), t208514, SITE(128758)); t208514; });
if (!equal(get(self, NM(3060), SITE(128759)), q2_84253)) {
{
(void)({ const Value t208515 = q2_84253; set(self, NM(3060), t208515, SITE(128760)); t208515; });
(void)({ const Value t208516 = st4_84254; ({ const Value t208517[] = {get(q2_84253, NM(64), SITE(128761))}; invoke(t208516, NM(3061), SITE(128762), t208517, uint32_t(1)); }); });
}
}
Value sc_84255 = ({ const Value t208519 = self; Value t208518 = get(t208519, NM(2141), SITE(128763)); if (!truthy(t208518)) { t208518 = ({ const Value t208520[] = {get(self, NM(286), SITE(128765)), get(self, NM(30), SITE(128766)), get(self, NM(1415), SITE(128767)), st4_84254, get(q2_84253, NM(64), SITE(128768))}; construct(G.Scene2_3375, t208520, uint32_t(5)); }); set(t208519, NM(2141), t208518, SITE(128764)); } t208518; });
(void)({ const Value t208521 = get(q2_84253, NM(307), SITE(128769)); set(sc_84255, NM(307), t208521, SITE(128770)); t208521; });
(void)({ const Value t208522 = get(q2_84253, NM(308), SITE(128771)); set(sc_84255, NM(308), t208522, SITE(128772)); t208522; });
(void)({ const Value t208523 = get(q2_84253, NM(570), SITE(128773)); set(sc_84255, NM(570), t208523, SITE(128774)); t208523; });
double lead_84256 = (less(get(q2_84253, NM(150), SITE(128777)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_84253, NM(150), SITE(128775))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_84253, NM(150), SITE(128776)))) * 1.6)));
if (truthy(({ const Value t208530 = get(self, NM(3062), SITE(128778)); !truthy(t208530) ? t208530 : Value(((({ double t208528 = ({ double t208526 = std::fabs(({ Value t208524 = element(get(self, NM(3062), SITE(128779)), 0.0); (num(t208524) - num(element(get(q2_84253, NM(190), SITE(128780)), 0.0))); })); (t208526 + std::fabs(({ Value t208525 = element(get(self, NM(3062), SITE(128781)), 1.0); (num(t208525) - num(element(get(q2_84253, NM(190), SITE(128782)), 1.0))); }))); }); (t208528 + std::fabs(({ Value t208527 = element(get(self, NM(3062), SITE(128783)), 2.0); (num(t208527) - num(element(get(q2_84253, NM(190), SITE(128784)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t208529 = get(self, NM(3063), SITE(128785)); (num(t208529) - num(get(q2_84253, NM(189), SITE(128786)))); })) > 0.14))); }))) {
{
(void)({ const Value t208531 = sc_84255; invoke(t208531, NM(3015), SITE(128787), nullptr, uint32_t(0)); });
(void)({ const Value t208532 = null; set(self, NM(3062), t208532, SITE(128788)); t208532; });
}
}
if (!truthy(get(self, NM(3062), SITE(128789)))) {
{
(void)({ const Value t208533 = get(q2_84253, NM(190), SITE(128790)); set(self, NM(3062), t208533, SITE(128791)); t208533; });
(void)({ const Value t208534 = get(q2_84253, NM(189), SITE(128792)); set(self, NM(3063), t208534, SITE(128793)); t208534; });
}
}
Value t0_84257 = ({ const Value t208535 = global(NM(1009), SITE(128794)); invoke(t208535, NM(919), SITE(128795), nullptr, uint32_t(0)); });
Value n3_84258 = Value(0.0); Value m3_84259 = undefined;
do {
{
(void)(m3_84259 = ({ const Value t208536 = sc_84255; ({ const Value t208537[] = {get(q2_84253, NM(64), SITE(128796)), Value(1.0), Value(lead_84256)}; invoke(t208536, NM(2202), SITE(128797), t208537, uint32_t(3)); }); }));
if ((!truthy(m3_84259) || less(n3_84258, Value(9.0), 1))) {
(void)(m3_84259 = ({ Value t208540 = m3_84259; add(t208540, ({ const Value t208538 = sc_84255; ({ const Value t208539[] = {get(q2_84253, NM(64), SITE(128798)), Value(2.0), budget_84248, Value(lead_84256)}; invoke(t208538, NM(1170), SITE(128799), t208539, uint32_t(4)); }); })); }));
}
if (!truthy(m3_84259)) {
(void)(m3_84259 = ({ Value t208543 = m3_84259; add(t208543, ({ const Value t208541 = sc_84255; ({ const Value t208542[] = {get(q2_84253, NM(64), SITE(128800))}; invoke(t208541, NM(2814), SITE(128801), t208542, uint32_t(1)); }); })); }));
}
(void)(n3_84258 = ({ Value t208544 = n3_84258; add(t208544, m3_84259); }));
}
} while (truthy(({ const Value t208547 = ({ const Value t208546 = m3_84259; !truthy(t208546) ? t208546 : Value(less(Value((num(({ const Value t208545 = global(NM(1009), SITE(128802)); invoke(t208545, NM(919), SITE(128803), nullptr, uint32_t(0)); })) - num(t0_84257))), budget_84248, 0)); }); !truthy(t208547) ? t208547 : Value(less(n3_84258, most_84249, 0)); })));
(void)({ const Value t208548 = self; ({ const Value t208549[] = {sc_84255}; invoke(t208548, NM(2015), SITE(128804), t208549, uint32_t(1)); }); });
return Value(((less(n3_84258, Value(0.0), 1) || less(lengthOf(l_84250, SITE(128805)), Value(0.0), 1)) || !!truthy(get(self, NM(1841), SITE(128806)))));
}
// draw 125400
Value w14464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84484 = c[0]; Value w_84485 = c[1]; Value halls_84486 = c[2]; Value domes2_84487 = c[3]; Value s2_84488 = c[4]; Value time_84489 = c[5]; Value day17_84490 = c[6]; 
(void)({ const Value t209292 = listed({({ const Value t209289[] = {Value(255.0), Value(150.0), Value((num(day17_84490) * 0.75))}; call(G.mix_26, undefined, t209289, uint32_t(3)); }), ({ const Value t209290[] = {Value(230.0), Value(166.0), Value((num(day17_84490) * 0.75))}; call(G.mix_26, undefined, t209290, uint32_t(3)); }), ({ const Value t209291[] = {Value(188.0), Value(172.0), Value((num(day17_84490) * 0.75))}; call(G.mix_26, undefined, t209291, uint32_t(3)); })}); set(self, NM(2523), t209292, SITE(129546)); t209292; });
Value L2_84491 = get(self, NM(154), SITE(129547)); Value T4_84492 = get(A3_84484, NM(1415), SITE(129548)); Value E2_84493 = get(A3_84484, NM(783), SITE(129549));
(void)({ const double t209293 = 0.0; set(L2_84491, NM(97), Value(t209293), SITE(129550)); t209293; });
(void)({ const Value t209294 = Value(array()); set(self, NM(226), t209294, SITE(129551)); t209294; });
for (Walk t209295(({ Arr* t209297 = array(2); spread(t209297, ({ const Value t209298 = halls_84486; ({ const Value t209299[] = {Value(function(w14465, "", 1, {}, 2))}; invoke(t209298, NM(41), SITE(129552), t209299, uint32_t(1)); }); })); spread(t209297, ({ const Value t209300 = domes2_84487; ({ const Value t209301[] = {Value(function(w14466, "", 1, {}, 2))}; invoke(t209300, NM(41), SITE(129553), t209301, uint32_t(1)); }); })); Value{t209297}; })); t209295.next();) { const Value t209296 = listOf(t209295.now()); Value q2_84496 = element(t209296, 0.0); Value hall3_84497 = element(t209296, 1.0);
{
Value a2_84498 = (truthy(hall3_84497) ? get(q2_84496, NM(75), SITE(129554)) : Value(({ Value t209302 = get(q2_84496, NM(1039), SITE(129555)); (num(t209302) - num(get(q2_84496, NM(69), SITE(129556)))); }))); Value b_84499 = (truthy(hall3_84497) ? get(q2_84496, NM(76), SITE(129557)) : ({ Value t209303 = get(q2_84496, NM(1039), SITE(129558)); add(t209303, get(q2_84496, NM(69), SITE(129559))); }));
if ((less(b_84499, Value((num(s2_84488) - 60.0)), 0) || less(a2_84498, add(s2_84488, Value(2400.0)), 1))) {
continue;
}
for (Walk t209304(listed({Value((-1.0)), Value(1.0)})); t209304.next();) { Value side7_84500 = t209304.now();
{
const Value t209306 = ({ const Value t209305[] = {w_84485, q2_84496, side7_84500}; call(G.linesOf_3205, undefined, t209305, uint32_t(3)); }); needObject(t209306); Value Q_84501 = get(t209306, NM(1135), SITE(129560)); Value tubes2_84502 = get(t209306, NM(1025), SITE(129561)); Value tram2_84503 = get(t209306, NM(1591), SITE(129562)); Value run9_84504 = Value(function(w14467, "run9", 9, {Q_84501, s2_84488, T4_84492, side7_84500, w_84485, E2_84493, hall3_84497, self}, 2));
for (Walk t209307(tubes2_84502); t209307.next();) { const Value t209308 = t209307.now(); needObject(t209308); Value z_84524 = get(t209308, NM(88), SITE(129563)); Value H6_84525 = get(t209308, NM(186), SITE(129564)); Value many4_84526 = get(t209308, NM(194), SITE(129565));
{
double a0_84527 = ({ Value t209311 = ({ const Value t209309 = Q_84501; ({ const Value t209310[] = {z_84524}; invoke(t209309, NM(75), SITE(129566), t209310, uint32_t(1)); }); }); Jmax(num(t209311), num((truthy(hall3_84497) ? add(get(q2_84496, NM(75), SITE(129567)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_84528 = ({ Value t209314 = ({ const Value t209312 = Q_84501; ({ const Value t209313[] = {z_84524}; invoke(t209312, NM(76), SITE(129568), t209313, uint32_t(1)); }); }); Jmin(num(t209314), (truthy(hall3_84497) ? (num(get(q2_84496, NM(76), SITE(129569))) - 14.0) : 1000000000.0)); });
for (Walk t209315(({ const Value t209317[] = {Q_84501, z_84524, time_84489, many4_84526}; call(G.tubesAt_2580, undefined, t209317, uint32_t(4)); })); t209315.next();) { const Value t209316 = t209315.now(); needObject(t209316); Value X_84529 = get(t209316, NM(90), SITE(129570)); Value d_84530 = get(t209316, NM(766), SITE(129571)); Value j_84531 = get(t209316, NM(333), SITE(129572));
(void)({ const Value t209318[] = {G.TUBE_3796, z_84524, H6_84525, X_84529, d_84530, j_84531, Value(0.0), Value(a0_84527), Value(b0_84528)}; call(run9_84504, undefined, t209318, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t209319 = tram2_84503; !truthy(t209319) ? t209319 : Value(less(side7_84500, Value(0.0), 0)); }))) {
{
Value z_84532 = tram2_84503; double a0_84533 = ({ Value t209322 = ({ const Value t209320 = Q_84501; ({ const Value t209321[] = {z_84532}; invoke(t209320, NM(75), SITE(129573), t209321, uint32_t(1)); }); }); Jmax(num(t209322), num(add(a2_84498, Value(14.0)))); }); double b0_84534 = ({ Value t209325 = ({ const Value t209323 = Q_84501; ({ const Value t209324[] = {z_84532}; invoke(t209323, NM(76), SITE(129574), t209324, uint32_t(1)); }); }); Jmin(num(t209325), (num(b_84499) - 14.0)); });
for (Walk t209326(({ const Value t209328[] = {Q_84501, z_84532, time_84489}; call(G.tramsAt_2579, undefined, t209328, uint32_t(3)); })); t209326.next();) { const Value t209327 = t209326.now(); needObject(t209327); Value X_84535 = get(t209327, NM(90), SITE(129575)); Value d_84536 = get(t209327, NM(766), SITE(129576)); Value j_84537 = get(t209327, NM(333), SITE(129577));
(void)({ const Value t209329[] = {G.TRAM_3797, z_84532, Value(0.15), X_84535, d_84536, j_84537, Value((truthy(j_84537) ? (-G.TRACK2_3206) : G.TRACK2_3206)), Value(a0_84533), Value(b0_84534)}; call(run9_84504, undefined, t209329, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L2_84491, NM(97), SITE(129578));
}
// stamp 125511
Value w14479(const Call& c) { (void)c;   Box* L2_84597 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_84601 = c[0]; 
(void)(L2_84597->v = get(K_84601, NM(154), SITE(129660)));
return K_84601;
}
// tunnel 125536
Value w14484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84613 = c[0]; 
Value w_84614 = get(self, NM(30), SITE(129683));
for (Walk t209476(listed({s2_84613, add(s2_84613, Value(700.0)), add(s2_84613, Value(1800.0)), add(s2_84613, Value(3200.0))})); t209476.next();) { Value q2_84615 = t209476.now();
{
Value t_84616 = get(({ const Value t209477 = w_84614; ({ const Value t209478[] = {q2_84615}; invoke(t209477, NM(66), SITE(129684), t209478, uint32_t(1)); }); }), NM(1271), SITE(129685));
if (truthy(({ const Value t209482 = ({ const Value t209480 = t_84616; !truthy(t209480) ? t209480 : Value(({ Value t209479 = get(t_84616, NM(65), SITE(129686)); less(t209479, Value((num(s2_84613) - 60.0)), 1); })); }); !truthy(t209482) ? t209482 : Value(({ Value t209481 = get(t_84616, NM(64), SITE(129687)); less(t209481, add(s2_84613, Value(6400.0)), 0); })); }))) {
return t_84616;
}
}
}
return null;
}
// v 127599
Value w14667(const Call& c) { (void)c;     Value t_85832 = c[0]; 
return ({ const Value t212925 = get(t_85832, NM(2453), SITE(132746)); truthy(t212925) ? t212925 : Value(0.0); });
}
// opener 129098
Value w14836(const Call& c) { (void)c;     Value D9_86702 = c[0]; Value b_86703 = c[1]; Value h4_86704 = c[2]; Value t214858 = c[3]; if (t214858.undef()) t214858 = TX(2466); Value col_86705 = t214858; Value t214859 = c[4]; if (t214859.undef()) t214859 = Value(9.0); Value w_86706 = t214859; 
(void)({ const Value t214860 = D9_86702; ({ const Value t214861[] = {({ const Value t214862 = D9_86702; ({ const Value t214863[] = {b_86703, h4_86704, add(b_86703, w_86706), add(h4_86704, Value(5.0)), Value(1.6)}; invoke(t214862, NM(212), SITE(134226), t214863, uint32_t(5)); }); }), TX(1414)}; invoke(t214860, NM(166), SITE(134227), t214861, uint32_t(2)); }); });
(void)({ const Value t214864 = D9_86702; ({ const Value t214865[] = {({ const Value t214866 = D9_86702; ({ const Value t214867[] = {add(b_86703, Value(1.2)), add(h4_86704, Value(1.0)), Value((num(add(b_86703, w_86706)) - 1.0)), add(h4_86704, Value(3.2)), Value(0.9)}; invoke(t214866, NM(212), SITE(134228), t214867, uint32_t(5)); }); }), col_86705, Value(1.0), Value(1.2)}; invoke(t214864, NM(166), SITE(134229), t214865, uint32_t(4)); }); });
(void)({ const Value t214868 = D9_86702; ({ const Value t214869[] = {listed({listed({add(b_86703, Value(1.6)), add(h4_86704, Value(1.3))}), listed({Value((num(add(b_86703, w_86706)) - 1.4)), add(h4_86704, Value(1.3))})}), Value(0.3), TX(1557), Value(0.4), Value(1.2)}; invoke(t214868, NM(168), SITE(134230), t214869, uint32_t(5)); }); });
return undefined;
}
// constructor 131971
Value w15049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t217627 = 2.0; set(self, NM(401), Value(t217627), SITE(135886)); t217627; });
(void)({ const Value t217628 = Value(object()); set(self, NM(1252), t217628, SITE(135887)); t217628; });
(void)({ const Value t217629 = Value(array()); set(self, NM(111), t217629, SITE(135888)); t217629; });
(void)({ const Value t217630 = made(SHAPE(2061), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1326), t217630, SITE(135889)); t217630; });
(void)({ const Value t217631 = Value(object()); set(self, NM(2192), t217631, SITE(135890)); t217631; });
(void)({ const Value t217633 = ({ const Value t217632[] = {Value(6.0)}; construct(global(NM(490), SITE(135891)), t217632, uint32_t(1)); }); set(self, NM(2973), t217633, SITE(135892)); t217633; });
(void)({ const Value t217634 = listed({Value(0.0), Value(0.0)}); set(self, NM(573), t217634, SITE(135893)); t217634; });
(void)({ const Value t217635 = construct(G.Heat_3976, nullptr, uint32_t(0)); set(self, NM(2208), t217635, SITE(135894)); t217635; });
(void)({ const Value t217636 = made(SHAPE(2062), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2304), t217636, SITE(135895)); t217636; });
(void)({ const Value t217637 = null; set(self, NM(2975), t217637, SITE(135896)); t217637; });
(void)({ const double t217638 = 0.0; set(self, NM(512), Value(t217638), SITE(135897)); t217638; });
(void)({ const double t217639 = 0.0; set(self, NM(150), Value(t217639), SITE(135898)); t217639; });
(void)({ const double t217640 = 0.0; set(self, NM(105), Value(t217640), SITE(135899)); t217640; });
(void)({ const double t217641 = (-0.5); set(self, NM(245), Value(t217641), SITE(135900)); t217641; });
(void)({ const Value t217642 = Value(object()); set(self, NM(919), t217642, SITE(135901)); t217642; });
(void)({ const Value t217643 = null; set(self, NM(3231), t217643, SITE(135902)); t217643; });
(void)({ const double t217644 = 0.0; set(self, NM(3232), Value(t217644), SITE(135903)); t217644; });
(void)({ const Value t217645 = self; invoke(t217645, NM(2905), SITE(135904), nullptr, uint32_t(0)); });
return self;
}
// extras 133118
Value w15120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88068 = c[0]; Value v_88069 = c[1]; Value ox_88070 = c[2]; Value y_88071 = c[3]; Value k_88072 = c[4]; 
Value g_88073 = get(self, NM(2975), SITE(137659)); Value p_88074 = get(self, NM(2304), SITE(137660)); Value c2_88075 = get(self, NM(2039), SITE(137661)); Value d_88076 = get(self, NM(839), SITE(137662)); Value t_88077 = get(self, NM(919), SITE(137663)); Value kind3_88078 = get(self, NM(9), SITE(137664));
(void)({ const Value t219665 = ({ const Value t219664 = TX(72); set(x_88068, NM(139), t219664, SITE(137665)); t219664; }); set(x_88068, NM(138), t219665, SITE(137666)); t219665; });
if (truthy(({ const bool t219666 = less(get(self, NM(3242), SITE(137667)), Value(0.02), 1); !t219666 ? Value(t219666) : get(self, NM(830), SITE(137668)); }))) {
(void)({ const Value t219667 = self; ({ const Value t219668[] = {x_88068, ox_88070, y_88071, k_88072}; invoke(t219667, NM(3299), SITE(137669), t219668, uint32_t(4)); }); });
}
if (truthy(({ const bool t219669 = less(get(self, NM(1260), SITE(137670)), Value(0.02), 1); !t219669 ? Value(t219669) : get(self, NM(830), SITE(137671)); }))) {
(void)({ const Value t219670 = self; ({ const Value t219671[] = {x_88068, ox_88070, y_88071, k_88072}; invoke(t219670, NM(1746), SITE(137672), t219671, uint32_t(4)); }); });
}
if (truthy(({ const Value t219675 = ({ const Value t219674 = ({ const Value t219673 = ({ const Value t219672 = c2_88075; !truthy(t219672) ? t219672 : Value(less(get(c2_88075, NM(1777), SITE(137673)), Value(45.0), 1)); }); !truthy(t219673) ? t219673 : get(c2_88075, NM(2775), SITE(137674)); }); !truthy(t219674) ? t219674 : d_88076; }); !truthy(t219675) ? t219675 : Value(!equal(kind3_88078, TX(8280))); }))) {
{
Value s2_88081 = get(c2_88075, NM(86), SITE(137675)); Value X_88082 = add(ox_88070, Value(((num(element(d_88076, 1.0)) - 0.02) * num(k_88072)))); double Y_88083 = (num(y_88071) - ((num(get(g_88073, NM(407), SITE(137676))) * 0.8) * num(k_88072))); double r_88084 = (0.3 * num(k_88072));
(void)({ const Value t219676 = get(G.C_113, NM(59), SITE(137677)); set(x_88068, NM(140), t219676, SITE(137678)); t219676; });
(void)({ const double t219677 = 0.7; set(x_88068, NM(163), Value(t219677), SITE(137679)); t219677; });
(void)({ const double t219678 = 0.7; set(x_88068, NM(144), Value(t219678), SITE(137680)); t219678; });
(void)({ const Value t219679 = x_88068; invoke(t219679, NM(141), SITE(137681), nullptr, uint32_t(0)); });
{ double i_88085 = 0.0;
for (; (i_88085 < 6.0); (i_88085 = (i_88085 + 1.0))) {
{
double a2_88086 = ({ double t219681 = (i_88085 * 1.05); (t219681 + (num(element(s2_88081, i_88085)) * 0.4)); }); double q2_88087 = (r_88084 * (0.55 + (0.45 * std::fabs(num(element(s2_88081, Jmod((i_88085 + 2.0), 6.0)))))));
(void)({ const Value t219682 = x_88068; ({ const Value t219683[] = {X_88082, Value(Y_88083)}; invoke(t219682, NM(148), SITE(137682), t219683, uint32_t(2)); }); });
(void)({ const Value t219684 = x_88068; ({ const Value t219685[] = {add(X_88082, Value(((std::cos(a2_88086) * q2_88087) * 0.5))), Value((Y_88083 + ((std::sin(a2_88086) * q2_88087) * 0.32)))}; invoke(t219684, NM(147), SITE(137683), t219685, uint32_t(2)); }); });
(void)({ const Value t219686 = x_88068; ({ const Value t219687[] = {add(X_88082, Value((std::cos((a2_88086 + 0.25)) * q2_88087))), Value((Y_88083 + ((std::sin((a2_88086 + 0.25)) * q2_88087) * 0.55)))}; invoke(t219686, NM(147), SITE(137684), t219687, uint32_t(2)); }); });
}
} }
(void)({ const Value t219688 = x_88068; invoke(t219688, NM(145), SITE(137685), nullptr, uint32_t(0)); });
(void)({ const double t219689 = 1.0; set(x_88068, NM(163), Value(t219689), SITE(137686)); t219689; });
}
}
if (truthy(({ const Value t219691 = ({ const Value t219690 = get(self, NM(212), SITE(137687)); !truthy(t219690) ? t219690 : Value(equal(get(get(self, NM(212), SITE(137688)), NM(1000), SITE(137689)), Value(2.0))); }); !truthy(t219691) ? t219691 : Value(!truthy(get(get(self, NM(212), SITE(137690)), NM(3263), SITE(137691)))); }))) {
{
Value b_88088 = get(self, NM(212), SITE(137692)); Value drop3_88089 = ({ const Value t219692[] = {Value((num(get(b_88088, NM(104), SITE(137693))) / 0.15))}; call(G.clamp18_3983, undefined, t219692, uint32_t(1)); }); double a0_88090 = ({ Value t219693 = get(self, NM(1099), SITE(137694)); (num(t219693) * (equal(get(self, NM(1997), SITE(137695)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_88091 = add(ox_88070, Value(((num(get(self, NM(1099), SITE(137696))) * 0.12) * num(k_88072)))); double y12_88092 = (num(y_88071) - (0.28 * num(k_88072))); Value x2_88093 = add(ox_88070, Value(((a0_88090 - 0.15) * num(k_88072)))); double y2_88094 = (num(y_88071) - (num(({ const Value t219694[] = {Value(0.3), get(b_88088, NM(33), SITE(137697)), drop3_88089}; call(G.mix13_3984, undefined, t219694, uint32_t(3)); })) * num(k_88072)));
(void)({ const Value t219695 = TX(656); set(x_88068, NM(139), t219695, SITE(137698)); t219695; });
for (Walk t219696(listed({listed({TX(13309), Value(0.1)}), listed({TX(13310), Value(0.07)})})); t219696.next();) { const Value t219697 = listOf(t219696.now()); Value col_88095 = element(t219697, 0.0); Value w_88096 = element(t219697, 1.0);
{
(void)({ const Value t219698 = col_88095; set(x_88068, NM(140), t219698, SITE(137699)); t219698; });
(void)({ const double t219700 = ({ double t219699 = (less(w_88096, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t219699, (num(w_88096) * num(k_88072))); }); set(x_88068, NM(144), Value(t219700), SITE(137700)); t219700; });
(void)({ const Value t219701 = x_88068; invoke(t219701, NM(141), SITE(137701), nullptr, uint32_t(0)); });
(void)({ const Value t219702 = x_88068; ({ const Value t219703[] = {x12_88091, Value(y12_88092)}; invoke(t219702, NM(148), SITE(137702), t219703, uint32_t(2)); }); });
(void)({ const Value t219704 = x_88068; ({ const Value t219705[] = {x2_88093, Value(y2_88094)}; invoke(t219704, NM(147), SITE(137703), t219705, uint32_t(2)); }); });
(void)({ const Value t219706 = x_88068; invoke(t219706, NM(145), SITE(137704), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t219707 = TX(13311); set(x_88068, NM(140), t219707, SITE(137705)); t219707; });
(void)({ const double t219708 = Jmax(1.0, (0.02 * num(k_88072))); set(x_88068, NM(144), Value(t219708), SITE(137706)); t219708; });
(void)({ const Value t219709 = x_88068; invoke(t219709, NM(141), SITE(137707), nullptr, uint32_t(0)); });
(void)({ const Value t219710 = x_88068; ({ const Value t219711[] = {x12_88091, Value((y12_88092 - (0.015 * num(k_88072))))}; invoke(t219710, NM(148), SITE(137708), t219711, uint32_t(2)); }); });
(void)({ const Value t219712 = x_88068; ({ const Value t219713[] = {x2_88093, Value((y2_88094 - (0.015 * num(k_88072))))}; invoke(t219712, NM(147), SITE(137709), t219713, uint32_t(2)); }); });
(void)({ const Value t219714 = x_88068; invoke(t219714, NM(145), SITE(137710), nullptr, uint32_t(0)); });
(void)({ const Value t219715 = TX(6275); set(x_88068, NM(49), t219715, SITE(137711)); t219715; });
(void)({ const Value t219716 = x_88068; invoke(t219716, NM(141), SITE(137712), nullptr, uint32_t(0)); });
(void)({ const Value t219717 = x_88068; ({ const Value t219718[] = {x2_88093, Value(y2_88094), Value(Jmax(1.6, (0.06 * num(k_88072)))), Value(0.0), Value(G.TAU61_3977)}; invoke(t219717, NM(158), SITE(137713), t219718, uint32_t(5)); }); });
(void)({ const Value t219719 = x_88068; invoke(t219719, NM(143), SITE(137714), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t219725 = ({ const Value t219722 = ({ const bool t219720 = ((less(get(self, NM(401), SITE(137715)), Value(1.0), 1) && !truthy(c2_88075)) && !equal(kind3_88078, TX(8280))); !t219720 ? Value(t219720) : get(self, NM(65), SITE(137716)); }); !truthy(t219722) ? t219722 : Value(less(({ const Value t219721 = get(t_88077, NM(1717), SITE(137717)); truthy(t219721) ? t219721 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t219725) ? t219725 : Value(less(({ Value t219724 = get(self, NM(150), SITE(137718)); add(t219724, Value(std::fabs(num(({ const Value t219723 = get(t_88077, NM(201), SITE(137719)); truthy(t219723) ? t219723 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_88097 = ({ const Value t219726[] = {Value(({ double t219731 = ({ Value t219730 = ({ const Value t219727 = get(t_88077, NM(201), SITE(137720)); truthy(t219727) ? t219727 : Value(0.0); }); (num(t219730) * num(({ const Value t219729 = ({ const Value t219728 = get(get(self, NM(110), SITE(137721)), NM(3287), SITE(137722)); truthy(t219728) ? t219728 : element(G.CG_4055, kind3_88078); }); truthy(t219729) ? t219729 : Value(0.52); }))); }); (t219731 / num(get(self, NM(1099), SITE(137723)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp18_3983, undefined, t219726, uint32_t(3)); }); double st4_88098 = (truthy(get(get(self, NM(110), SITE(137730)), NM(76), SITE(137731))) ? (1.0 - ({ Value t219732 = get(get(self, NM(110), SITE(137724)), NM(76), SITE(137725)); (num(t219732) / num(get(self, NM(1099), SITE(137726)))); })) : (equal(kind3_88078, TX(8281)) ? 0.64 : (equal(get(self, NM(1997), SITE(137729)), Value(1.0)) ? 0.39 : (truthy(({ const Value t219733 = G.REAR_3993; ({ const Value t219734[] = {get(self, NM(92), SITE(137727))}; invoke(t219733, NM(10), SITE(137728), t219734, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R3_88099 = ({ const Value t219735[] = {add(Value(st4_88098), move3_88097)}; call(G.clamp18_3983, undefined, t219735, uint32_t(1)); });
(void)({ const double t219736 = 2.0; set(x_88068, NM(144), Value(t219736), SITE(137732)); t219736; });
(void)({ const Value t219737 = TX(656); set(x_88068, NM(139), t219737, SITE(137733)); t219737; });
{ double i_88100 = 0.0;
for (; (i_88100 < 2.0); (i_88100 = (i_88100 + 1.0))) {
{
Value q2_88101 = (truthy(i_88100) ? Value((1.0 - num(R3_88099))) : R3_88099); Value s2_88102 = ({ Value t219739 = get(self, NM(573), SITE(137734)); element(t219739, i_88100); }); Value m3_88103 = add(ox_88070, Value((num((truthy(i_88100) ? get(g_88073, NM(336), SITE(137735)) : get(g_88073, NM(530), SITE(137736)))) * num(k_88072)))); double L2_88104 = ((num(q2_88101) * 0.8) * Jmax(num(k_88072), 11.0));
if (less(q2_88101, Value(0.02), 0)) {
continue;
}
(void)({ const Value t219740 = (equal(s2_88102, Value(2.0)) ? get(G.C_113, NM(1079), SITE(137737)) : (equal(s2_88102, Value(1.0)) ? get(G.C_113, NM(58), SITE(137738)) : TX(13312))); set(x_88068, NM(140), t219740, SITE(137739)); t219740; });
(void)({ const Value t219741 = x_88068; invoke(t219741, NM(141), SITE(137740), nullptr, uint32_t(0)); });
(void)({ const Value t219742 = x_88068; ({ const Value t219743[] = {Value((num(m3_88103) - (L2_88104 * 0.5))), add(y_88071, Value(1.0))}; invoke(t219742, NM(148), SITE(137741), t219743, uint32_t(2)); }); });
(void)({ const Value t219744 = x_88068; ({ const Value t219745[] = {add(m3_88103, Value((L2_88104 * 0.5))), add(y_88071, Value(1.0))}; invoke(t219744, NM(147), SITE(137742), t219745, uint32_t(2)); }); });
(void)({ const Value t219746 = x_88068; invoke(t219746, NM(145), SITE(137743), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t219747 = TX(72); set(x_88068, NM(139), t219747, SITE(137744)); t219747; });
}
}
double f3_88079 = ({ Value t219748 = get(self, NM(188), SITE(137745)); Jmax(num(t219748), num(get(self, NM(3245), SITE(137746)))); }); Value n3_88080 = (less(get(t_88077, NM(1953), SITE(137748)), Value(0.05), 1) ? get(t_88077, NM(1953), SITE(137747)) : Value(0.0));
if (truthy(({ const bool t219749 = (f3_88079 > 0.05); t219749 ? Value(t219749) : n3_88080; }))) {
{ double j_88105 = 0.0;
for (; ({ double t219751 = j_88105; less(Value(t219751), lengthOf(get(g_88073, NM(1686), SITE(137749)), SITE(137750)), 0); }); (j_88105 = (j_88105 + 1.0))) {
{
if ((less(lengthOf(get(g_88073, NM(1686), SITE(137751)), SITE(137752)), Value(4.0), 1) && less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_88106 = ({ Value t219752 = get(g_88073, NM(1686), SITE(137753)); element(t219752, j_88105); }); double L2_88107 = ({ double t219754 = (({ double t219753 = ((f3_88079 * 0.55) + (num(n3_88080) * 0.7)); (t219753 * (0.7 + (0.5 * num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_88072), 12.0)); (t219754 * (less(lengthOf(get(g_88073, NM(1686), SITE(137754)), SITE(137755)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W8_88108 = Jmax(1.2, (0.05 * num(k_88072)));
(void)({ const Value t219755 = x_88068; invoke(t219755, NM(54), SITE(137756), nullptr, uint32_t(0)); });
(void)({ const Value t219756 = self; ({ const Value t219757[] = {get(q2_88106, NM(0), SITE(137757)), get(q2_88106, NM(33), SITE(137758))}; invoke(t219756, NM(909), SITE(137759), t219757, uint32_t(2)); }); });
(void)({ const Value t219758 = x_88068; ({ const Value t219759[] = {add(ox_88070, Value((num(get(self, NM(1767), SITE(137760))) * num(k_88072)))), Value((num(y_88071) - (num(get(self, NM(3218), SITE(137761))) * num(k_88072))))}; invoke(t219758, NM(165), SITE(137762), t219759, uint32_t(2)); }); });
if (equal(kind3_88078, TX(1275))) {
(void)({ const Value t219760 = x_88068; ({ const Value t219761[] = {Value((M_PI / 2.0))}; invoke(t219760, NM(531), SITE(137763), t219761, uint32_t(1)); }); });
}
{ double i_88109 = 0.0;
for (; (i_88109 < 2.0); (i_88109 = (i_88109 + 1.0))) {
{
double l_88110 = (L2_88107 * (truthy(i_88109) ? 0.55 : 1.0));
(void)({ const Value t219763 = (truthy(n3_88080) ? (truthy(i_88109) ? TX(13313) : get(G.C_113, NM(879), SITE(137764))) : (truthy(i_88109) ? TX(1451) : ((f3_88079 > 0.6) ? get(G.C_113, NM(1487), SITE(137765)) : get(G.C_113, NM(58), SITE(137766))))); set(x_88068, NM(140), t219763, SITE(137767)); t219763; });
(void)({ const double t219764 = (truthy(i_88109) ? 1.0 : 1.3); set(x_88068, NM(144), Value(t219764), SITE(137768)); t219764; });
(void)({ const Value t219765 = x_88068; invoke(t219765, NM(141), SITE(137769), nullptr, uint32_t(0)); });
(void)({ const Value t219766 = x_88068; ({ const Value t219767[] = {Value((-1.0)), Value((-W8_88108))}; invoke(t219766, NM(148), SITE(137770), t219767, uint32_t(2)); }); });
(void)({ const Value t219768 = x_88068; ({ const Value t219769[] = {Value(((-l_88110) * 0.55)), Value(((-W8_88108) * 1.8)), Value((-l_88110)), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * W8_88108))}; invoke(t219768, NM(329), SITE(137771), t219769, uint32_t(4)); }); });
(void)({ const Value t219770 = x_88068; ({ const Value t219771[] = {Value(((-l_88110) * 0.55)), Value((W8_88108 * 1.8)), Value((-1.0)), Value(W8_88108)}; invoke(t219770, NM(329), SITE(137772), t219771, uint32_t(4)); }); });
(void)({ const Value t219772 = x_88068; invoke(t219772, NM(145), SITE(137773), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t219773 = x_88068; invoke(t219773, NM(61), SITE(137774), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(401), SITE(137775)), Value(1.0), 1) && !truthy(c2_88075)) && !truthy(get(self, NM(851), SITE(137776))))) {
(void)({ const Value t219774 = self; ({ const Value t219775[] = {x_88068, ox_88070, y_88071, k_88072}; invoke(t219774, NM(488), SITE(137777), t219775, uint32_t(4)); }); });
}
if (truthy(get(self, NM(3235), SITE(137778)))) {
(void)({ const Value t219776 = self; ({ const Value t219777[] = {x_88068, ox_88070, y_88071, k_88072}; invoke(t219776, NM(979), SITE(137779), t219777, uint32_t(4)); }); });
}
return undefined;
}
// T4 133273
Value f15127(Value p_88152, Value ox_88134, Value k_88136, Value y_88135, Box* m3_88145) { 
Value X_88153 = add(ox_88134, Value((num(element(p_88152, 0.0)) * num(k_88136)))); double Y_88154 = (num(y_88135) - (num(element(p_88152, 1.0)) * num(k_88136)));
return listed({({ double t219954 = ({ double t219953 = (num(element(m3_88145->v, 0.0)) * num(X_88153)); (t219953 + (num(element(m3_88145->v, 2.0)) * Y_88154)); }); add(Value(t219954), element(m3_88145->v, 4.0)); }), ({ double t219956 = ({ double t219955 = (num(element(m3_88145->v, 1.0)) * num(X_88153)); (t219955 + (num(element(m3_88145->v, 3.0)) * Y_88154)); }); add(Value(t219956), element(m3_88145->v, 5.0)); })});
}
Value w15127(const Call& c) { (void)c; const Value ox_88134 = c.fn->held_()[0]; const Value k_88136 = c.fn->held_()[1]; const Value y_88135 = c.fn->held_()[2]; Box* m3_88145 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f15127(c[0], ox_88134, k_88136, y_88135, m3_88145)); }
// function 134146
Value w15189(const Call& c) { (void)c;   const Value k_88659 = c.fn->held_()[0];  Value n3_88660 = c[0]; 
return Value((num(n3_88660) * num(k_88659)));
}
// rider 134289
Value w15198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88790 = c[0]; Value q2_88791 = c[1]; Value lit6_88792 = c[2]; 
Value a2_88793 = ({ Value t221509; t221509 = ({ const Value t221510 = get(self, NM(489), SITE(139273)); if (t221510.none()) goto L221508; get(t221510, NM(1638), SITE(139274)); }); L221508: t221509; });
if (((!truthy(a2_88793) || !equal(get(get(self, NM(110), SITE(139275)), NM(9), SITE(139276)), TX(1216))) || !truthy(get(get(self, NM(489), SITE(139277)), NM(2039), SITE(139278))))) {
return undefined;
}
double m3_88794 = 88.0; double W8_88795 = 192.0; double H6_88796 = 224.0; Value h4_88797 = get(({ const Value t221511 = get(A3_88790, NM(1415), SITE(139279)); ({ const Value t221512[] = {({ Value t221513 = get(q2_88791, NM(6), SITE(139280)); add(t221513, get(a2_88793, NM(0), SITE(139281))); }), Value(object())}; invoke(t221511, NM(6), SITE(139282), t221512, uint32_t(2)); }); }), NM(75), SITE(139283)); double turn4_88798 = ({ Value t221514 = add(Value(((-M_PI) / 2.0)), h4_88797); (num(t221514) - num(get(A3_88790, NM(576), SITE(139284)))); });
(void)({ const Value t221515 = self; ({ const Value t221516[] = {A3_88790, TX(662), Value(W8_88795), Value(H6_88796), Value(m3_88794), Value(function(w15199, "", 1, {a2_88793, Value(turn4_88798), Value(W8_88795), Value(H6_88796), Value(m3_88794)}, 2)), ({ const Value t221517 = self; ({ const Value t221518[] = {A3_88790, q2_88791, Value(({ Value t221520 = get(a2_88793, NM(0), SITE(139285)); Jmin(num(t221520), num(({ const Value t221519 = self; invoke(t221519, NM(924), SITE(139286), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(584), SITE(139287)), NM(91), SITE(139288))) * 0.5)), Value(((-10.0) / m3_88794))}; invoke(t221517, NM(6), SITE(139289), t221518, uint32_t(5)); }); }), ({ const Value t221521 = lit6_88792; ({ const Value t221522[] = {Value(function(w15200, "", 1, {}, 2))}; invoke(t221521, NM(41), SITE(139290), t221522, uint32_t(1)); }); })}; invoke(t221515, NM(1690), SITE(139291), t221516, uint32_t(8)); }); });
return undefined;
}
// crossing 135731
Value w15377(const Call& c) { (void)c;     Value g_89376 = c[0]; Value finish2_89377 = c[1]; 
{ double k_89378 = 1.0;
for (; ({ double t223363 = k_89378; less(Value(t223363), lengthOf(g_89376, SITE(141266)), 0); }); (k_89378 = (k_89378 + 1.0))) {
if (less(element(g_89376, k_89378), finish2_89377, 3)) {
return Value((({ double t223366 = (k_89378 - 1.0); (t223366 + ({ double t223365 = (num(finish2_89377) - num(element(g_89376, (k_89378 - 1.0)))); (t223365 / ({ Value t223364 = element(g_89376, k_89378); (num(t223364) - num(element(g_89376, (k_89378 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// tick 136290
Value w15414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89457 = c[0]; Value dt_89458 = c[1]; Value t223916 = c[2]; if (t223916.undef()) t223916 = null; Value gap3_89459 = t223916; 
Value wall4_89460 = (truthy(get(self, NM(317), SITE(141776))) ? ({ const Value t223917 = self; invoke(t223917, NM(317), SITE(141773), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(1009)))), TX(24)) ? ({ const Value t223918 = global(NM(1009), SITE(141774)); invoke(t223918, NM(919), SITE(141775), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t223920 = ({ const Value t223919 = get(self, NM(1106), SITE(141777)); !truthy(t223919) ? t223919 : Value(((num(wall4_89460) - num(get(self, NM(1106), SITE(141778)))) > 1500.0)); }); !truthy(t223920) ? t223920 : Value(!truthy(get(self, NM(1839), SITE(141779)))); }))) {
(void)({ const Value t223921 = self; invoke(t223921, NM(2274), SITE(141780), nullptr, uint32_t(0)); });
}
(void)({ const Value t223922 = wall4_89460; set(self, NM(1106), t223922, SITE(141781)); t223922; });
(void)({ const Value t223923 = self; const Value t223925 = get(t223923, NM(104), SITE(141782)); const Value t223926 = add(t223925, dt_89458); set(t223923, NM(104), t223926, SITE(141783)); t223926; });
if (!truthy(({ const Value t223927 = self; invoke(t223927, NM(3400), SITE(141784), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_89461 = get(self, NM(919), SITE(141785)); Value here3_89462 = ({ const Value t223928 = self; invoke(t223928, NM(102), SITE(141786), nullptr, uint32_t(0)); }); double ph_89463 = Jround(num(({ const Value t223929 = get(t_89457, NM(1717), SITE(141787)); truthy(t223929) ? t223929 : Value(0.0); })));
{ Value i_89464 = lengthOf(get(self, NM(1341), SITE(141788)), SITE(141789));
for (; truthy(({ const double t223931 = num(i_89464); i_89464 = Value((t223931 - 1.0)); t223931; })); ) {
if (({ Value t223933 = get(({ Value t223932 = get(self, NM(1341), SITE(141790)); element(t223932, i_89464); }), NM(484), SITE(141791)); less(t223933, get(self, NM(104), SITE(141792)), 2); })) {
(void)({ const Value t223934 = get(self, NM(1341), SITE(141793)); ({ const Value t223935[] = {i_89464, Value(1.0)}; invoke(t223934, NM(292), SITE(141794), t223935, uint32_t(2)); }); });
}
} }
if (truthy(here3_89462)) {
(void)({ const Value t223936 = self; ({ const Value t223937[] = {t_89457, dt_89458, gap3_89459, Value(ph_89463), n3_89461}; invoke(t223936, NM(3273), SITE(141795), t223937, uint32_t(5)); }); });
}
(void)({ const double t223938 = ph_89463; set(self, NM(2396), Value(t223938), SITE(141796)); t223938; });
(void)({ const Value t223939 = self; ({ const Value t223940[] = {t_89457, dt_89458, Value(ph_89463)}; invoke(t223939, NM(3424), SITE(141797), t223940, uint32_t(3)); }); });
{ Value i_89465 = lengthOf(get(self, NM(424), SITE(141798)), SITE(141799));
for (; truthy(({ const double t223942 = num(i_89465); i_89465 = Value((t223942 - 1.0)); t223942; })); ) {
if (({ Value t223944 = get(({ Value t223943 = get(self, NM(424), SITE(141800)); element(t223943, i_89465); }), NM(6), SITE(141801)); less(t223944, get(self, NM(104), SITE(141802)), 2); })) {
(void)({ const Value t223945 = self; ({ const Value t223946[] = {element(({ const Value t223947 = get(self, NM(424), SITE(141803)); ({ const Value t223948[] = {i_89465, Value(1.0)}; invoke(t223947, NM(292), SITE(141804), t223948, uint32_t(2)); }); }), 0.0)}; invoke(t223945, NM(912), SITE(141805), t223946, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(167), SITE(141806)))) {
(void)({ const Value t223949 = self; ({ const Value t223950[] = {t_89457, dt_89458}; invoke(t223949, NM(562), SITE(141807), t223950, uint32_t(2)); }); });
}
(void)({ const Value t223951 = self; ({ const Value t223952[] = {dt_89458}; invoke(t223951, NM(3425), SITE(141808), t223952, uint32_t(1)); }); });
return undefined;
}
// react 136429
Value w15423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_89501 = c[0]; Value g_89502 = c[1]; Value o_89503 = c[2]; 
if (((less(get(self, NM(3386), SITE(141985)), Value(0.15), 0) && less(pri_89501, Value(3.0), 0)) && ({ Value t224138 = ({ const Value t224137 = self; invoke(t224137, NM(1250), SITE(141986), nullptr, uint32_t(0)); }); less(t224138, Value((num(get(self, NM(3386), SITE(141987))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t224139 = self; ({ const Value t224140[] = {pri_89501, g_89502, o_89503}; invoke(t224139, NM(869), SITE(141988), t224140, uint32_t(3)); }); });
}
// function 136938
Value w15562(const Call& c) { Globals& G = *now_; (void)c;     Value e_89792 = c[0]; 
return Value(({ Value t225465 = ({ const Value t225462[] = {e_89792, TX(13569), TX(1887)}; call(G.at11_4146, undefined, t225462, uint32_t(3)); }); (num(t225465) * ({ double t225464 = ({ double t225463 = (num(get(e_89792, NM(3472), SITE(143009))) * 1.5); (t225463 + (num(get(e_89792, NM(3473), SITE(143010))) * 1.2)); }); (t225464 + (0.12 * num(get(e_89792, NM(231), SITE(143011))))); })); }));
}
// function 137069
Value w15687(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_89918 = c.fn->held_()[0]; const Value b_89919 = c.fn->held_()[1];  Value e_89920 = c[0]; 
return ({ const Value t226320[] = {e_89920, a2_89918, b_89919, Value(0.3)}; call(G.hours_4147, undefined, t226320, uint32_t(4)); });
}
// function 137173
Value w15731(const Call& c) { (void)c;     Value e_89969 = c[0]; 
return Value((({ Value t226502 = ({ const Value t226498 = e_89969; ({ const Value t226499[] = {TX(143)}; invoke(t226498, NM(6), SITE(143487), t226499, uint32_t(1)); }); }); (num(t226502) * num(({ const Value t226500 = e_89969; ({ const Value t226501[] = {Value((-5.0)), Value(0.0)}; invoke(t226500, NM(357), SITE(143488), t226501, uint32_t(2)); }); }))); }) * 1.3));
}
// function 137210
Value w15765(const Call& c) { (void)c;     Value e_90003 = c[0]; 
return Value(({ Value t226763 = ({ const Value t226759 = e_90003; ({ const Value t226760[] = {TX(40), TX(175), TX(7512), TX(1781)}; invoke(t226759, NM(6), SITE(143632), t226760, uint32_t(4)); }); }); (num(t226763) * num(({ const Value t226761 = e_90003; ({ const Value t226762[] = {Value((-2.0)), Value(3.0)}; invoke(t226761, NM(357), SITE(143633), t226762, uint32_t(2)); }); }))); }));
}
// sun_ 137383
Value w15866(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_90114 = c.fn->held_()[0];  Value a3_90124 = c[0]; Value b_90125 = c[1]; 
return ({ const Value t227555[] = {sun_90114, a3_90124, b_90125}; call(G.up4_4166, undefined, t227555, uint32_t(3)); });
}
// function 139437
Value w16108(const Call& c) { (void)c;     Value w_91084 = c[0]; 
return Value(equal(Value(kindOf(w_91084)), TX(88)));
}
// plan 139852
Value w16168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_91265 = c[0]; Value h4_91266 = c[1]; 
Value A3_91267 = ({ Value t231339 = G.ART_1167; element(t231339, get(self, NM(92), SITE(147793))); }); Value v_91268 = get(self, NM(150), SITE(147794)); Value len_91269 = lengthOf(A3_91267, SITE(147795)); double k_91270 = ({ double t231342 = (num(w_91265) / num(({ Value t231340 = add(len_91269, Value(G.LEFT2_4222)); add(t231340, Value(G.RIGHT2_4223)); }))); double t231343 = ({ double t231341 = (num(h4_91266) * 0.43); (t231341 / num(get(A3_91267, NM(344), SITE(147796)))); }); Jmin(Jmin(t231342, t231343), (num(h4_91266) * 0.3)); }); double g_91271 = Jround((num(h4_91266) - num(({ const Value t231344[] = {Value((0.96 * k_91270)), Value((num(h4_91266) * 0.15)), Value((num(h4_91266) * 0.27))}; call(G.clamp22_4218, undefined, t231344, uint32_t(3)); })))); double rest5_91272 = (num(w_91265) - (k_91270 * num(({ Value t231345 = add(len_91269, Value(G.LEFT2_4222)); add(t231345, Value(G.RIGHT2_4223)); }))));
(void)({ const double t231346 = k_91270; set(v_91268, NM(117), Value(t231346), SITE(147797)); t231346; });
(void)({ const double t231347 = g_91271; set(v_91268, NM(33), Value(t231347), SITE(147798)); t231347; });
(void)({ const Value t231348 = w_91265; set(v_91268, NM(30), t231348, SITE(147799)); t231348; });
(void)({ const Value t231349 = h4_91266; set(v_91268, NM(167), t231349, SITE(147800)); t231349; });
(void)({ const double t231351 = ({ double t231350 = ((G.LEFT2_4222 * k_91270) + (rest5_91272 * 0.47)); (t231350 - (num(get(A3_91267, NM(514), SITE(147801))) * k_91270)); }); set(self, NM(1039), Value(t231351), SITE(147802)); t231351; });
(void)({ const double t231352 = (rest5_91272 / k_91270); set(self, NM(3575), Value(t231352), SITE(147803)); t231352; });
(void)({ const double t231353 = (g_91271 - (0.3 * k_91270)); set(self, NM(513), Value(t231353), SITE(147804)); t231353; });
(void)({ const double t231354 = (g_91271 - (0.2 * k_91270)); set(self, NM(67), Value(t231354), SITE(147805)); t231354; });
Value sw_91273 = ({ const Value t231355[] = {Value((num(w_91265) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp22_4218, undefined, t231355, uint32_t(3)); });
double y02_91274 = Jmax(15.0, (num(h4_91266) * 0.1)); Value sh3_91275 = ({ const Value t231356[] = {Value((((g_91271 - (num(get(A3_91267, NM(344), SITE(147806))) * k_91270)) - 7.0) - y02_91274)), Value(38.0), Value((num(sw_91273) * 0.46))}; call(G.clamp22_4218, undefined, t231356, uint32_t(3)); });
Value E2_91276 = ({ Value t231358; t231358 = ({ const Value t231359 = get(A3_91267, NM(1030), SITE(147807)); if (t231359.none()) goto L231357; element(t231359, 0.0); }); L231357: t231358; }); double hose2_91277 = (truthy(({ const Value t231368 = ({ const Value t231366 = ({ const Value t231365 = ({ const Value t231364 = E2_91276; !truthy(t231364) ? t231364 : Value(!truthy(({ const Value t231363[] = {get(self, NM(92), SITE(147812))}; call(G.stubs_1429, undefined, t231363, uint32_t(1)); }))); }); !truthy(t231365) ? t231365 : Value(!equal(get(get(self, NM(2141), SITE(147813)), NM(9), SITE(147814)), TX(8280))); }); !truthy(t231366) ? t231366 : Value(less(get(E2_91276, NM(33), SITE(147815)), Value(1.6), 2)); }); !truthy(t231368) ? t231368 : Value(({ Value t231367 = get(E2_91276, NM(0), SITE(147816)); less(t231367, add(get(A3_91267, NM(514), SITE(147817)), Value(0.5)), 2); })); })) ? (num(({ const Value t231360 = get(self, NM(150), SITE(147808)); ({ const Value t231361[] = {Value(({ Value t231362 = get(E2_91276, NM(0), SITE(147809)); Jmin(num(t231362), num(get(A3_91267, NM(514), SITE(147810)))); }))}; invoke(t231360, NM(90), SITE(147811), t231361, uint32_t(1)); }); })) - (0.7 * k_91270)) : 0.0);
if (truthy(hose2_91277)) {
(void)(sw_91273 = ({ const Value t231369[] = {Value((num(add(({ const Value t231370 = get(self, NM(150), SITE(147818)); ({ const Value t231371[] = {get(A3_91267, NM(512), SITE(147819))}; invoke(t231370, NM(90), SITE(147820), t231371, uint32_t(1)); }); }), Value((1.95 * k_91270)))) - hose2_91277)), Value(Jmin(130.0, num(sw_91273))), sw_91273}; call(G.clamp22_4218, undefined, t231369, uint32_t(3)); }));
}
(void)({ const Value t231377 = listed({({ const Value t231372[] = {Value(Jmax(({ Value t231376 = ({ const Value t231373 = get(self, NM(150), SITE(147821)); ({ const Value t231374[] = {Value((num(({ Value t231375 = get(A3_91267, NM(514), SITE(147822)); add(t231375, get(A3_91267, NM(512), SITE(147823))); })) / 2.0))}; invoke(t231373, NM(90), SITE(147824), t231374, uint32_t(1)); }); }); (num(t231376) - (num(sw_91273) / 2.0)); }), hose2_91277)), Value(8.0), Value(((num(w_91265) - num(sw_91273)) - 8.0))}; call(G.clamp22_4218, undefined, t231372, uint32_t(3)); }), Value(y02_91274), sw_91273, sh3_91275}); set(self, NM(317), t231377, SITE(147825)); t231377; });
if (truthy(({ const Value t231379 = get(self, NM(64), SITE(147826)); !truthy(t231379) ? t231379 : ({ const Value t231378[] = {get(self, NM(92), SITE(147827))}; call(G.stubs_1429, undefined, t231378, uint32_t(1)); }); }))) {
{
double a2_91278 = (num(({ const Value t231380 = get(self, NM(150), SITE(147828)); ({ const Value t231381[] = {get(element(({ const Value t231382[] = {get(self, NM(92), SITE(147829))}; call(G.pipesOf2_1428, undefined, t231382, uint32_t(1)); }), 0.0), NM(0), SITE(147830))}; invoke(t231380, NM(90), SITE(147831), t231381, uint32_t(1)); }); })) - 8.0);
if (((a2_91278 - num(sw_91273)) < 8.0)) {
(void)(sw_91273 = Value(Jmax(100.0, (a2_91278 - 8.0))));
}
(void)({ const Value t231384 = listed({Value(Jmax(8.0, ({ Value t231383 = element(get(self, NM(317), SITE(147832)), 0.0); Jmin(num(t231383), (a2_91278 - num(sw_91273))); }))), Value(y02_91274), sw_91273, sh3_91275}); set(self, NM(317), t231384, SITE(147833)); t231384; });
}
}
return undefined;
}
// word 142309
Value w16381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92419 = c[0]; 
(void)({ const Value t234717 = get(t_92419, NM(1777), SITE(150956)); set(self, NM(3620), t234717, SITE(150957)); t234717; });
Value g_92420 = ({ const Value t234718 = self; ({ const Value t234719[] = {Value(function(w16382, "", 1, {}, 2))}; invoke(t234718, NM(3621), SITE(150958), t234719, uint32_t(1)); }); });
return (truthy(({ Value t234724; t234724 = ({ const Value t234725 = g_92420; if (t234725.none()) goto L234723; get(t234725, NM(436), SITE(150960)); }); L234723: t234724; })) ? g_92420 : ({ const Value t234722 = ({ const Value t234720 = self; ({ const Value t234721[] = {t_92419}; invoke(t234720, NM(3622), SITE(150959), t234721, uint32_t(1)); }); }); truthy(t234722) ? t234722 : g_92420; }));
}
// shade8 142448
Value f16399(double y02_92542, double y12_92543, double a0_92544, Value a1_92545, Value x_92473, Value w_92474) { 
Value q2_92546 = ({ const Value t235096 = x_92473; ({ const Value t235097[] = {Value(0.0), Value(y02_92542), Value(0.0), Value(y12_92543)}; invoke(t235096, NM(233), SITE(151542), t235097, uint32_t(4)); }); });
(void)({ const Value t235098 = q2_92546; ({ const Value t235099[] = {Value(0.0), glue({TX(1851), Value(a0_92544), TX(76)})}; invoke(t235098, NM(234), SITE(151543), t235099, uint32_t(2)); }); });
(void)({ const Value t235100 = q2_92546; ({ const Value t235101[] = {Value(1.0), glue({TX(1851), a1_92545, TX(76)})}; invoke(t235100, NM(234), SITE(151544), t235101, uint32_t(2)); }); });
(void)({ const Value t235102 = q2_92546; set(x_92473, NM(49), t235102, SITE(151545)); t235102; });
(void)({ const Value t235103 = x_92473; ({ const Value t235104[] = {Value(0.0), Value(Jmin(y02_92542, y12_92543)), w_92474, Value(std::fabs((y12_92543 - y02_92542)))}; invoke(t235103, NM(243), SITE(151546), t235104, uint32_t(4)); }); });
return undefined;
}
// function 142551
Value w16416(const Call& c) { (void)c;   const Value L2_92586 = c.fn->held_()[0]; Box* k_92596 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_92597 = c[0]; Value i2_92598 = c[1]; 
if (({ Value t235186 = element(q2_92597, 2.0); less(t235186, element(element(L2_92586, k_92596->v), 2.0), 1); })) {
(void)(k_92596->v = i2_92598);
}
return undefined;
}
// function 142871
Value w16440(const Call& c) { (void)c;     Value a2_92682 = c[0]; 
return listed({element(a2_92682, 0.0), element(a2_92682, 2.0)});
}
// on13 143141
Value f16482(double a2_92777, double b_92778, Box* s2_92771, Box* w_92772) { 
(void)(s2_92771->v = Value(Jmax(num(s2_92771->v), a2_92777)));
(void)(w_92772->v = Value(Jmax(num(w_92772->v), b_92778)));
return undefined;
}
// clean 144597
Value w16619(const Call& c) { (void)c;     Value s2_93056 = c[0]; Value t236356 = c[1]; if (t236356.undef()) t236356 = Value(6.0); Value n3_93057 = t236356; 
return made(SHAPE(2308), {TX(2959), n3_93057, glue({n3_93057, TX(13909)}), Value(true)});
}
// text 144662
Value w16640(const Call& c) { (void)c;      
return TX(13923);
}
// function 144680
Value w16691(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93112 = c.fn->held_()[0];  Value c2_93113 = c[0]; 
return ({ const Value t236445 = ({ const Value t236442[] = {s2_93112, c2_93113}; call(G.fit_4485, undefined, t236442, uint32_t(2)); }); !truthy(t236445) ? t236445 : ({ const Value t236443 = get(c2_93113, NM(1838), SITE(152584)); ({ const Value t236444[] = {Value(function(w16692, "", 1, {}, 2))}; invoke(t236443, NM(8), SITE(152585), t236444, uint32_t(1)); }); }); });
}
// swap 145090
Value w16755(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93263 = c[0]; Value id_93264 = c[1]; Value k_93265 = c[2]; 
(void)({ const Value t236978[] = {s2_93263}; call(G.free2_4494, undefined, t236978, uint32_t(1)); });
Value c2_93266 = ({ const Value t236979[] = {s2_93263, id_93264}; call(G.own7_4430, undefined, t236979, uint32_t(2)); }); Value n3_93267 = ({ Value t236981; t236981 = ({ Value t236983 = ({ const Value t236982 = c2_93266; if (t236982.none()) goto L236980; get(t236982, NM(849), SITE(152982)); }); element(t236983, num(k_93265)); }); L236980: t236981; });
(void)({ const Value t236984[] = {n3_93267, TX(2772)}; call(G.need2_4493, undefined, t236984, uint32_t(2)); });
(void)({ Value t236986 = get(c2_93266, NM(849), SITE(152984)); double t236987 = num(k_93265); ({ const Value t236985 = get(c2_93266, NM(1664), SITE(152983)); put(t236986, Value(t236987), t236985); t236985; }); });
(void)({ const Value t236988 = n3_93267; set(c2_93266, NM(1664), t236988, SITE(152985)); t236988; });
return undefined;
}
// weekly 145587
Value w16814(const Call& c) { Globals& G = *now_; (void)c;     Value l_93421 = c[0]; 
return ({ const Value t237655 = get(l_93421, NM(1826), SITE(153504)); truthy(t237655) ? t237655 : ({ const Value t237654[] = {Value(Jround((num(get(l_93421, NM(1181), SITE(153505))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp29_4329, undefined, t237654, uint32_t(3)); }); });
}
// function 146651
Value w16873(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93529 = c.fn->held_()[0];  Value o_93543 = c[0]; Value k_93544 = c[1]; 
return ({ const Value t237973[] = {({ const Value t237974[] = {get(o_93543, NM(1484), SITE(153869))}; call(G.cap2_4397, undefined, t237974, uint32_t(1)); }), listed({TX(14232), k_93544}), made(SHAPE(2330), {get(o_93543, NM(616), SITE(153870)), glue({get(o_93543, NM(60), SITE(153871)), TX(14071), get(o_93543, NM(850), SITE(153872)), TX(14233), ({ const Value t237975[] = {Value(({ Value t237976 = get(o_93543, NM(841), SITE(153873)); (num(t237976) - num(get(o_93543, NM(616), SITE(153874)))); }))}; call(G.money_4333, undefined, t237975, uint32_t(1)); }), TX(14234)}), (less(lengthOf(get(s2_93529, NM(1854), SITE(153875)), SITE(153876)), Value(2.0), 3) ? TX(14067) : TX(26))})}; call(G.ch_4550, undefined, t237973, uint32_t(3)); });
}
// function 146738
Value w16928(const Call& c) { (void)c;     Value c3_93662 = c[0]; 
return Value(less(get(c3_93662, NM(1817), SITE(154381)), Value(20.0), 1));
}
// function 146776
Value w16958(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93666 = c.fn->held_()[0];  Value x_93712 = c[0]; 
return ({ const Value t238805[] = {get(element(G.GEAR_4431, x_93712), NM(18), SITE(154708)), listed({TX(2544), x_93712, get(c2_93666, NM(1), SITE(154709))}), made(SHAPE(2370), {get(element(G.GEAR_4431, x_93712), NM(457), SITE(154710)), glue({TX(14280), get(element(G.GEAR_4431, x_93712), NM(1957), SITE(154711)), TX(2645)})})}; call(G.ch_4550, undefined, t238805, uint32_t(3)); });
}
// open 146849
Value w17007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_93792 = c[0]; 
const Value t239078 = get(self, NM(3339), SITE(155003)); needObject(t239078); Value S37_93793 = get(t239078, NM(575), SITE(155004)); Value keepWear2_93794 = get(t239078, NM(3701), SITE(155005)); Value host4_93795 = get(t239078, NM(2086), SITE(155006));
(void)call(keepWear2_93794, undefined, nullptr, uint32_t(0));
(void)({ const Value t239079 = self; invoke(t239079, NM(2006), SITE(155007), nullptr, uint32_t(0)); });
(void)({ const Value t239080 = made(SHAPE(2387), {get(S37_93793, NM(92), SITE(155008)), get(S37_93793, NM(1000), SITE(155009)), get(S37_93793, NM(1320), SITE(155010)), get(S37_93793, NM(2217), SITE(155011)), get(S37_93793, NM(401), SITE(155012)), get(S37_93793, NM(1699), SITE(155013))}); set(self, NM(1362), t239080, SITE(155014)); t239080; });
(void)({ const Value t239082 = ({ Obj* t239081 = object(6); t239081->put(NM(3702), Value(0.0)); t239081->put(NM(1972), Value(0.0)); t239081->put(NM(1971), Value(0.0)); t239081->put(NM(1288), Value(0.0)); t239081->put(NM(97), Value(0.0)); copyInto(t239081, o_93792); Value{t239081}; }); set(S37_93793, NM(2191), t239082, SITE(155015)); t239082; });
(void)({ const Value t239083 = get(get(o_93792, NM(910), SITE(155016)), NM(92), SITE(155017)); set(S37_93793, NM(92), t239083, SITE(155018)); t239083; });
(void)({ const Value t239084 = ({ 0.0; undefined; }); set(S37_93793, NM(2210), t239084, SITE(155019)); t239084; });
(void)({ const Value t239085 = host4_93795; ({ const Value t239086[] = {TX(4384), made(SHAPE(58), {Value(false)})}; invoke(t239085, NM(2207), SITE(155020), t239086, uint32_t(2)); }); });
return undefined;
}
// lampOf2 147702
Value w17073(const Call& c) { Globals& G = *now_; (void)c;     Value t_93963 = c[0]; Value s2_93964 = c[1]; 
return listed({({ const Value t239590 = get(s2_93964, NM(3715), SITE(155724)); !t239590.none() ? t239590 : ({ const Value t239589[] = {t_93963}; call(G.dying_4583, undefined, t239589, uint32_t(1)); }); }), ({ const Value t239591 = get(s2_93964, NM(3716), SITE(155725)); !t239591.none() ? t239591 : Value(1.0); })});
}
// function 147710
Value w17080(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93971 = c[0]; 
Value on13_93972 = ({ const Value t239606[] = {get(c2_93971, NM(104), SITE(155736)), get(c2_93971, NM(64), SITE(155737))}; call(G.lampOf2_4584, undefined, t239606, uint32_t(2)); }); Value B12_93973 = get(get(c2_93971, NM(2101), SITE(155738)), NM(67), SITE(155739));
(void)({ const Value t239607 = get(get(c2_93971, NM(614), SITE(155740)), NM(226), SITE(155741)); ({ const Value t239608[] = {Value(function(w17081, "", 2, {c2_93971, B12_93973, on13_93972}, 2))}; invoke(t239607, NM(12), SITE(155742), t239608, uint32_t(1)); }); });
return undefined;
}
// function 148204
Value w17145(const Call& c) { (void)c;   const Value c2_94176 = c.fn->held_()[0];  Value p_94183 = c[0]; 
return ({ const Value t240162 = p_94183; ({ const Value t240163[] = {add(TX(14687), get(get(c2_94176, NM(64), SITE(156280)), NM(3726), SITE(156281))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_94176, NM(2101), SITE(156282)), NM(117), SITE(156283))))), TX(3656)}; invoke(t240162, NM(104), SITE(156284), t240163, uint32_t(5)); }); });
}
// function 148295
Value w17170(const Call& c) { (void)c;     Value p3_94230 = c[0]; 
(void)({ const Value t240273 = p3_94230; ({ const Value t240274[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(14693)}; invoke(t240273, NM(108), SITE(156425), t240274, uint32_t(5)); }); });
(void)({ const Value t240275 = p3_94230; ({ const Value t240276[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2409), {TX(3720), TX(1433), Value(0.0)})}; invoke(t240275, NM(910), SITE(156426), t240276, uint32_t(5)); }); });
(void)({ const Value t240277 = p3_94230; ({ const Value t240278[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3654), Value(0.006)}; invoke(t240277, NM(168), SITE(156427), t240278, uint32_t(3)); }); });
(void)({ const Value t240279 = p3_94230; ({ const Value t240280[] = {TX(14694), Value(0.33), Value(0.23), Value(0.05), TX(3654)}; invoke(t240279, NM(104), SITE(156428), t240280, uint32_t(5)); }); });
(void)({ const Value t240281 = p3_94230; ({ const Value t240282[] = {Value(0.02), Value(0.28), Value(0.008), TX(3654), Value(0.0)}; invoke(t240281, NM(94), SITE(156429), t240282, uint32_t(5)); }); });
(void)({ const Value t240283 = p3_94230; ({ const Value t240284[] = {Value(0.4), Value(0.28), Value(0.008), TX(3654), Value(0.0)}; invoke(t240283, NM(94), SITE(156430), t240284, uint32_t(5)); }); });
return undefined;
}
// extras 148411
Value w17204(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_6328;
}
// block4 149268
Value w17311(const Call& c) { Globals& G = *now_; (void)c;     Value p_94525 = c[0]; Value c2_94526 = c[1]; Value x_94527 = c[2]; Value hook_94528 = c[3]; Value t241017 = c[4]; if (t241017.undef()) t241017 = Value(0.0); Value a2_94529 = t241017; Value t241018 = c[5]; if (t241018.undef()) t241018 = Value(0.0); Value t_94530 = t241018; Value t241019 = c[6]; if (t241019.undef()) t241019 = Value(0.0); Value pull2_94531 = t241019; Value t241020 = c[7]; if (t241020.undef()) t241020 = Value(1.0); Value side7_94532 = t241020; 
return ({ const Value t241021 = p_94525; ({ const Value t241022[] = {({ const Value t241023 = c2_94526; ({ const Value t241024[] = {x_94527}; invoke(t241023, NM(90), SITE(156932), t241024, uint32_t(1)); }); }), Value(({ Value t241026 = get(get(c2_94526, NM(2101), SITE(156933)), NM(33), SITE(156934)); (num(t241026) - ({ double t241025 = G.BEAM2_4644; (t241025 * num(get(get(c2_94526, NM(2101), SITE(156935)), NM(117), SITE(156936)))); })); })), Value(function(w17312, "", 1, {hook_94528, a2_94529, t_94530, pull2_94531, side7_94532}, 2))}; invoke(t241021, NM(6), SITE(156937), t241022, uint32_t(3)); }); });
}
// function 149479
Value w17339(const Call& c) { (void)c;   const Value x_94625 = c.fn->held_()[0]; const Value t_94627 = c.fn->held_()[1];  Value p_94628 = c[0]; 
(void)({ const Value t241190 = p_94628; ({ const Value t241191[] = {add(x_94625, Value(0.3)), Value(1.36), Value(function(w17340, "", 1, {t_94627}, 2)), Value((-0.5)), Value(0.95)}; invoke(t241190, NM(410), SITE(157063), t241191, uint32_t(5)); }); });
(void)({ const Value t241192 = p_94628; ({ const Value t241193[] = {add(x_94625, Value(0.52)), Value(1.02), Value(function(w17341, "", 1, {}, 2))}; invoke(t241192, NM(410), SITE(157064), t241193, uint32_t(3)); }); });
(void)({ const Value t241194 = p_94628; ({ const Value t241195[] = {listed({listed({add(x_94625, Value(0.54)), Value(1.36)}), listed({add(x_94625, Value(0.54)), Value(1.12)})}), TX(14821), Value(0.012)}; invoke(t241194, NM(168), SITE(157065), t241195, uint32_t(3)); }); });
return undefined;
}
// function 149611
Value w17389(const Call& c) { (void)c;     Value c2_94720 = c[0]; 
return Value((less(({ const Value t241509 = get(c2_94720, NM(1826), SITE(157287)); truthy(t241509) ? t241509 : Value(1.0); }), Value(4.0), 0) || less(get(c2_94720, NM(1826), SITE(157288)), Value(18.0), 1)));
}
// host 149633
Value w17405(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_4728;
}
// play 151690
Value w17694(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95425 = c[0]; 
const Value t243540 = c2_95425; needObject(t243540); Value P14_95426 = get(t243540, NM(614), SITE(158667)); double a2_95427 = ({ Value t243541 = add(get(P14_95426, NM(108), SITE(158668)), Value(0.35)); Jmin(num(t243541), (num(get(P14_95426, NM(272), SITE(158669))) - 2.0)); }); Value z_95428 = ({ const Value t243542[] = {TX(2639), Value((a2_95427 + 1.5))}; construct(G.Way2_4614, t243542, uint32_t(2)); });
(void)({ const Value t243549 = ({ const Value t243547 = ({ const Value t243545 = ({ const Value t243543 = z_95428; ({ const Value t243544[] = {Value((-1.0))}; invoke(t243543, NM(625), SITE(158670), t243544, uint32_t(1)); }); }); ({ const Value t243546[] = {TX(782), Value(3.2)}; invoke(t243545, NM(902), SITE(158671), t243546, uint32_t(2)); }); }); ({ const Value t243548[] = {add(get(P14_95426, NM(272), SITE(158672)), Value(0.6)), Value(1.0)}; invoke(t243547, NM(898), SITE(158673), t243548, uint32_t(2)); }); }); ({ const Value t243550[] = {Value(1.0)}; invoke(t243549, NM(65), SITE(158674), t243550, uint32_t(1)); }); });
return made(SHAPE(877), {Value(6.0), listed({Value((a2_95427 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2639), TX(15094)})}), Value(array()), Value(function(w17695, "at", 1, {Value(a2_95427), z_95428}, 2))});
}
// play 151699
Value w17708(const Call& c) { (void)c;   const Value d_95441 = c.fn->held_()[0];  Value c2_95442 = c[0]; 
return f5380(c2_95442, d_95441);
}
// wrecked 152056
Value w17734(const Call& c) { Globals& G = *now_; (void)c;     Value d_95516 = c[0]; Value G15_95517 = c[1]; 
return (equal(get(d_95516, NM(117), SITE(158763)), TX(4125)) ? made(SHAPE(927), {Value(1.0)}) : ({ const Value t243713[] = {d_95516}; call(G.lying4_4796, undefined, t243713, uint32_t(1)); }));
}
// view 153195
Value w17782(const Call& c) { (void)c;   const Value P14_95640 = c.fn->held_()[0]; const double hole3_95642 = num(c.fn->held_()[1]); const Value a2_95641 = c.fn->held_()[2];  Value t_95646 = c[0]; 
return (less(t_95646, Value(1.5), 0) ? listed({Value((num(({ Value t243861 = get(P14_95640, NM(37), SITE(158874)); add(t243861, get(P14_95640, NM(272), SITE(158875))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_95646, Value(8.6), 0) ? listed({Value((num(f17781(t_95646, hole3_95642, a2_95641)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t243862 = get(P14_95640, NM(37), SITE(158876)); add(t243862, get(P14_95640, NM(272), SITE(158877))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// at 153311
Value w17820(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95742 = c.fn->held_()[0]; const double x_95741 = num(c.fn->held_()[1]); const Value P14_95740 = c.fn->held_()[2];  Value t_95744 = c[0]; 
return made(SHAPE(2428), {({ const Value t244099 = w_95742; ({ const Value t244100[] = {t_95744}; invoke(t244099, NM(6), SITE(159073), t244100, uint32_t(1)); }); }), made(SHAPE(2469), {({ const Value t244101[] = {Value((-0.07)), Value(0.1), ({ const Value t244102[] = {t_95744, Value((((x_95741 - num(get(P14_95740, NM(426), SITE(159074)))) / 1.15) + 1.6)), Value((((x_95741 - num(get(P14_95740, NM(426), SITE(159075)))) / 1.15) + 2.8))}; call(G.S23_4858, undefined, t244102, uint32_t(3)); })}; call(G.mix28_4855, undefined, t244101, uint32_t(3)); })})});
}
// at 153521
Value w17880(const Call& c) { (void)c;   const Value w_95926 = c.fn->held_()[0]; const double b_95923 = num(c.fn->held_()[1]); const double UP3_95924 = num(c.fn->held_()[2]); const Value t3_95927 = c.fn->held_()[3]; const double DOWN4_95928 = num(c.fn->held_()[4]);  Value t_95931 = c[0]; 
return made(SHAPE(2483), {({ const Value t244594 = w_95926; ({ const Value t244595[] = {t_95931}; invoke(t244594, NM(6), SITE(159462), t244595, uint32_t(1)); }); }), made(SHAPE(241), {Value(f17879(t_95931, b_95923, UP3_95924, t3_95927, DOWN4_95928))}), Value(f17879(t_95931, b_95923, UP3_95924, t3_95927, DOWN4_95928))});
}
// X 154621
Value w18038(const Call& c) { (void)c;   const double cx_96316 = num(c.fn->held_()[0]); const double k_96312 = num(c.fn->held_()[1]);  Value m3_96318 = c[0]; 
return Value((cx_96316 + (num(m3_96318) * k_96312)));
}
// function 155400
Value w18184(const Call& c) { (void)c;   const Value d_96735 = c.fn->held_()[0];  Value c2_96736 = c[0]; 
return f5554(c2_96736, d_96735);
}
// function 156017
Value w18278(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_97014 = c.fn->held_()[0]; const Value t_97013 = c.fn->held_()[1]; const Value front6_97012 = c.fn->held_()[2]; const Value p_97010 = c.fn->held_()[3]; const Value c2_97011 = c.fn->held_()[4];  const Value t247850 = listOf(c[0]); Value x_97015 = element(t247850, 0.0); Value y_97016 = element(t247850, 1.0); Value when_97017 = element(t247850, 2.0); Value d_97018 = element(t247850, 3.0); Value hop2_97019 = element(t247850, 4.0); Value col_97020 = element(t247850, 5.0); Value n3_97021 = c[1]; 
Value o_97022 = made(SHAPE(2535), {Value(((num(n3_97021) * 7.0) + 3.0)), T4_97014, null});
(void)({ const Value t247851 = element(element(G.COLS5_5002, col_97020), 0.0); set(o_97022, NM(143), t247851, SITE(162402)); t247851; });
(void)({ const Value t247852 = element(element(G.COLS5_5002, col_97020), 3.0); set(o_97022, NM(520), t247852, SITE(162403)); t247852; });
(void)({ const double t247853 = ((equal(n3_97021, Value(1.0)) || equal(n3_97021, Value(3.0))) ? (-1.0) : 1.0); set(o_97022, NM(96), Value(t247853), SITE(162404)); t247853; });
double u_97023 = (num(t_97013) - num(when_97017));
if (((u_97023 < 0.0) || less(t_97013, Value(0.0), 2))) {
{
if (!equal(front6_97012, Value(less(y_97016, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t247854[] = {p_97010, x_97015, y_97016, ({ Obj* t247855 = object(3); copyInto(t247855, o_97022); t247855->put(NM(615), Value((less(y_97016, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t247855, (less(y_97016, Value(0.0), 0) ? made(SHAPE(1632), {Value((((0.5 + (0.5 * std::sin((num(T4_97014) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t247855}; })}; call(G.hen_4979, undefined, t247854, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t247856 = d_97018; set(o_97022, NM(96), t247856, SITE(162405)); t247856; });
double air_97024 = (less(y_97016, Value(0.0), 1) ? (0.55 + (num(hop2_97019) * 0.5)) : 0.0); double land_97025 = ((-0.55) - (0.24 * Jmod(num(n3_97021), 3.0))); double v_97026 = (2.3 + (0.35 * num(n3_97021)));
if ((u_97023 < air_97024)) {
{
double q2_97030 = (u_97023 / air_97024); Value Y_97031 = ({ Value t247858 = ({ const Value t247857[] = {y_97016, Value(land_97025), Value((q2_97030 * q2_97030))}; call(G.mix34_4969, undefined, t247857, uint32_t(3)); }); add(t247858, Value(((((4.0 * num(hop2_97019)) * q2_97030) * (1.0 - q2_97030)) * 0.55))); });
if (!equal(front6_97012, Value((q2_97030 > 0.3)))) {
return undefined;
}
(void)({ const Value t247859[] = {p_97010, add(x_97015, Value(((num(d_97018) * u_97023) * 1.9))), Y_97031, ({ Obj* t247860 = object(4); copyInto(t247860, o_97022); t247860->put(NM(555), Value(0.95)); t247860->put(NM(799), Value(((u_97023 * num(G.TAU80_4966)) * 6.5))); t247860->put(NM(113), Value((-0.6))); Value{t247860}; })}; call(G.hen_4979, undefined, t247859, uint32_t(4)); });
if (less(n3_97021, Value(3.0), 0)) {
{ double i_97032 = 0.0;
for (; (i_97032 < 3.0); (i_97032 = (i_97032 + 1.0))) {
{
double a2_97033 = (u_97023 - (0.05 * i_97032));
if ((a2_97033 > 0.0)) {
(void)({ const Value t247862 = p_97010; ({ const Value t247863[] = {({ Value t247864 = add(x_97015, Value(((num(d_97018) * a2_97033) * 1.2))); add(t247864, Value((0.1 * i_97032))); }), Value(({ Value t247865 = add(y_97016, Value(0.2)); (num(t247865) - ((a2_97033 * 0.25) * (1.0 + (i_97032 * 0.3)))); })), Value(function(w18279, "", 1, {col_97020}, 2)), Value((std::sin(((a2_97033 * 5.0) + i_97032)) * 0.9))}; invoke(t247862, NM(410), SITE(162406), t247863, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_97027 = (u_97023 - air_97024); Value X_97028 = add(x_97015, Value((num(d_97018) * ((air_97024 * 1.9) + (run9_97027 * v_97026))))); double back4_97029 = (5.2 + (num(n3_97021) * 1.7));
if (!truthy(front6_97012)) {
return undefined;
}
if (((less(t_97013, Value(((G.START3_4995 + back4_97029) - 3.0)), 1) && less(d_97018, Value(0.0), 1)) && !equal(n3_97021, Value(1.0)))) {
{
double w_97035 = (((num(t_97013) - G.START3_4995) - back4_97029) + 3.0); double to_97036 = ({ double t247866 = (num(get(c2_97011, NM(172), SITE(162407))) - 0.75); (t247866 - (num(n3_97021) * 0.34)); }); Value from3_97037 = ({ Value t247867 = add(get(c2_97011, NM(172), SITE(162408)), Value(0.8)); add(t247867, Value((num(n3_97021) * 0.3))); }); double s2_97038 = Jmin((num(from3_97037) - to_97036), (w_97035 * 0.55));
(void)({ const Value t247868[] = {p_97010, Value((num(from3_97037) - s2_97038)), Value(land_97025), ({ Obj* t247869 = object(3); copyInto(t247869, o_97022); t247869->put(NM(96), Value((-1.0))); copyInto(t247869, ((s2_97038 < (num(from3_97037) - to_97036)) ? made(SHAPE(2238), {Value((s2_97038 / 0.1))}) : made(SHAPE(1632), {Value(((std::sin(({ double t247870 = (num(T4_97014) * 0.8); (t247870 + (num(n3_97021) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t247869}; })}; call(G.hen_4979, undefined, t247868, uint32_t(4)); });
return undefined;
}
}
if (({ double t247871 = std::fabs((num(X_97028) - 0.7)); (t247871 < ((num(get(c2_97011, NM(150), SITE(162409))) / 2.0) + 1.0)); })) {
(void)({ const Value t247872[] = {p_97010, X_97028, Value(land_97025), ({ Obj* t247873 = object(4); copyInto(t247873, o_97022); t247873->put(NM(93), Value((num(X_97028) / 0.055))); t247873->put(NM(555), Value(Jmax(0.0, (0.5 - (run9_97027 * 0.6))))); t247873->put(NM(799), Value(((run9_97027 * num(G.TAU80_4966)) * 6.0))); Value{t247873}; })}; call(G.hen_4979, undefined, t247872, uint32_t(4)); });
}
return undefined;
}
// sign 156295
Value w18313(const Call& c) { (void)c;     Value l_97203 = c[0]; 
return Value(((num(({ Value t248280 = get(element(l_97203, 2.0), NM(200), SITE(162621)); add(t248280, get(element(l_97203, 3.0), NM(200), SITE(162622))); })) / 2.0) + 0.1));
}
// function 156570
Value w18351(const Call& c) { (void)c;     Value q2_97339 = c[0]; 
return element(q2_97339, 1.0);
}
// canvas 156904
Value w18389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97458 = c[0]; Value h4_97459 = c[1]; 
Value c2_97460 = ({ const Value t249142 = global(NM(31), SITE(163332)); ({ const Value t249143[] = {TX(310)}; invoke(t249142, NM(604), SITE(163333), t249143, uint32_t(1)); }); });
(void)({ const double t249144 = Jmax(1.0, Jround(num(w_97458))); set(c2_97460, NM(51), Value(t249144), SITE(163334)); t249144; });
(void)({ const double t249145 = Jmax(1.0, Jround(num(h4_97459))); set(c2_97460, NM(344), Value(t249145), SITE(163335)); t249145; });
return c2_97460;
}
// land 157372
Value f18435(double i_97778) { Globals& G = *now_; 
double s2_97779 = double(i32((i_97778 / 10.0)) | i32(0.0)); double q2_97780 = Jmod(i_97778, 10.0);
return ({ const Value t249963[] = {f18434(s2_97779), Value((num(element(G.LOTTIME_5019, s2_97779)) - 0.02)), Value(((q2_97780 + 1.0) / 10.0))}; call(G.mix35_5025, undefined, t249963, uint32_t(3)); });
}
// function 157388
Value w18439(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_97787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_97784 = c.fn->held_()[1];  Value p2_97792 = c[0]; 
return ({ const Value t249986 = self; ({ const Value t249987[] = {p2_97792, Value((({ Value t249988 = i_97787->v; equal(t249988, Value((num(m3_97784) - 1.0))); }) || ({ Value t249989 = i_97787->v; equal(t249989, Value((num(m3_97784) - 2.0))); })))}; invoke(t249986, NM(456), SITE(164041), t249987, uint32_t(2)); }); });
}
// arm 157699
Value w18491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_97937 = get(get(self, NM(614), SITE(164248)), NM(527), SITE(164249)); Value t_97938 = get(self, NM(104), SITE(164250));
if (((!truthy(lengthOf(H6_97937, SITE(164251))) || less(t_97938, element(({ const Value t250273 = H6_97937; ({ const Value t250274[] = {Value((-1.0))}; invoke(t250273, NM(6), SITE(164252), t250274, uint32_t(1)); }); }), 0.0), 3)) || less(t_97938, element(element(H6_97937, 0.0), 0.0), 0))) {
return null;
}
double i_97939 = 0.0;
while ((({ double t250275 = i_97939; (t250275 < (num(lengthOf(H6_97937, SITE(164253))) - 2.0)); }) && less(element(element(H6_97937, (i_97939 + 1.0)), 0.0), t_97938, 2))) {
(i_97939 = (i_97939 + 1.0));
}
Value a2_97940 = element(H6_97937, i_97939); Value b_97941 = element(H6_97937, (i_97939 + 1.0)); Value u_97942 = ({ const Value t250276[] = {Value(({ double t250278 = (num(t_97938) - num(element(a2_97940, 0.0))); (t250278 / Jmax(0.001, ({ Value t250277 = element(b_97941, 0.0); (num(t250277) - num(element(a2_97940, 0.0))); }))); }))}; call(G.ease25_5051, undefined, t250276, uint32_t(1)); }); Value x_97943 = ({ const Value t250279[] = {element(a2_97940, 1.0), element(b_97941, 1.0), u_97942}; call(G.mix36_5050, undefined, t250279, uint32_t(3)); }); double arc2_97944 = ((((std::fabs(({ Value t250280 = element(a2_97940, 1.0); (num(t250280) - num(element(b_97941, 1.0))); })) > 0.1) && less(element(a2_97940, 1.0), Value(1.0), 0)) && less(element(b_97941, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_97942) * M_PI))) : 0.0);
return made(SHAPE(2556), {x_97943, add(({ const Value t250281[] = {element(a2_97940, 2.0), element(b_97941, 2.0), u_97942}; call(G.mix36_5050, undefined, t250281, uint32_t(3)); }), Value(arc2_97944)), element(a2_97940, 3.0), element(({ const Value t250282[] = {get(get(self, NM(614), SITE(164254)), NM(889), SITE(164255)), t_97938}; call(G.last_5068, undefined, t250282, uint32_t(2)); }), 1.0)});
}
// function 157858
Value w18512(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_98017 = c.fn->held_()[0]; const Value h4_98018 = c.fn->held_()[1]; const Value i_98012 = c.fn->held_()[2]; const Value what_98010 = c.fn->held_()[3]; const Value size2_98008 = c.fn->held_()[4]; const Value v_98011 = c.fn->held_()[5];  Value p2_98021 = c[0]; 
(void)({ const Value t250539 = p2_98021; ({ const Value t250540[] = {({ Arr* t250541 = array(5); t250541->push(listed({Value(((-num(w_98017)) / 2.0)), Value(0.006)})); t250541->push(listed({Value((num(w_98017) / 2.0)), Value(0.006)})); t250541->push(listed({Value((num(w_98017) / 2.0)), Value(((-num(h4_98018)) + 0.004))})); spread(t250541, ({ const Value t250542 = global(NM(136), SITE(164461)); ({ const Value t250543[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w18513, "", 2, {w_98017, h4_98018}, 2))}; invoke(t250542, NM(80), SITE(164462), t250543, uint32_t(2)); }); })); t250541->push(listed({Value(((-num(w_98017)) / 2.0)), Value(((-num(h4_98018)) + 0.004))})); Value{t250541}; }), ({ Value t250544 = listed({TX(15657), TX(15658), TX(15659)}); element(t250544, Jmod(num(i_98012), 3.0)); }), G.INK19_5048, Value(0.0014)}; invoke(t250539, NM(584), SITE(164463), t250540, uint32_t(4)); }); });
(void)({ const Value t250545 = self; ({ const Value t250546[] = {p2_98021, (equal(what_98010, TX(15655)) ? TX(15660) : ({ const Value t250547 = get(self, NM(766), SITE(164464)); ({ const Value t250548[] = {what_98010}; invoke(t250547, NM(1642), SITE(164465), t250548, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_98008, Value((num(w_98017) * 0.92)), TX(15661), Value(600.0)}; invoke(t250545, NM(60), SITE(164466), t250546, uint32_t(8)); }); });
(void)({ const Value t250549 = self; ({ const Value t250550[] = {p2_98021, ({ Value t250553 = (less(v_98011, Value(0.0), 1) ? TX(4436) : (equal(what_98010, TX(15655)) ? TX(26) : TX(4437))); add(t250553, ({ const Value t250551 = get(self, NM(766), SITE(164467)); ({ const Value t250552[] = {Value(std::fabs(num(v_98011)))}; invoke(t250551, NM(864), SITE(164468), t250552, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_98008) * 1.12)), Value((num(w_98017) * 0.92)), (less(v_98011, Value(0.0), 1) ? TX(15662) : TX(15663)), Value(700.0)}; invoke(t250549, NM(60), SITE(164469), t250550, uint32_t(8)); }); });
for (Walk t250554(listed({Value((-0.004)), Value(0.004)})); t250554.next();) { Value d_98024 = t250554.now();
(void)({ const Value t250555 = p2_98021; ({ const Value t250556[] = {Value((num(d_98024) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_98024, Value(0.0), 0) ? TX(15664) : TX(15665)), G.INK19_5048, Value(0.002), Value(0.0012)}; invoke(t250555, NM(108), SITE(164470), t250556, uint32_t(8)); }); });
}
(void)({ const Value t250557 = p2_98021; ({ const Value t250558[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(6516), Value(0.0)}; invoke(t250557, NM(108), SITE(164471), t250558, uint32_t(6)); }); });
return undefined;
}
// pumpAt 158404
Value w18589(const Call& c) { Globals& G = *now_; (void)c;     Value p_98387 = c[0]; Value a2_98388 = c[1]; Value n3_98389 = c[2]; Value t251319 = c[3]; if (t251319.undef()) t251319 = Value((G.BACK5_5099 - 0.06)); Value y_98390 = t251319; 
return ({ const Value t251320 = p_98387; ({ const Value t251321[] = {a2_98388, y_98390, Value(function(w18590, "", 1, {n3_98389}, 2))}; invoke(t251320, NM(410), SITE(164932), t251321, uint32_t(3)); }); });
}
// back 158648
Value w18615(const Call& c) { (void)c;     Value p_98512 = c[0]; 
(void)({ const Value t251699 = p_98512; ({ const Value t251700[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(3907)}; invoke(t251699, NM(108), SITE(165082), t251700, uint32_t(5)); }); });
return undefined;
}
// function 158696
Value w18623(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98527 = c[0]; 
(void)({ const Value t251765 = p2_98527; ({ const Value t251766[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(15812), G.INK21_5095, Value(0.004)}; invoke(t251765, NM(108), SITE(165106), t251766, uint32_t(7)); }); });
(void)({ const Value t251767 = p2_98527; ({ const Value t251768[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(15813)}; invoke(t251767, NM(584), SITE(165107), t251768, uint32_t(2)); }); });
return undefined;
}
// pcar 158926
Value w18668(const Call& c) { (void)c;     Value q2_98631 = c[0]; 
return made(SHAPE(2578), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4166), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(457), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(457), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(457), Value((-6.0)), Value(0.4)})}), Value(function(w18669, "back", 3, {}, 2)), Value(function(w18670, "live", 2, {q2_98631}, 0))});
}
// function 159298
Value w18730(const Call& c) { (void)c;   const double u_98782 = num(c.fn->held_()[0]); const Value k_98781 = c.fn->held_()[1];  Value x_98783 = c[0]; Value m3_98784 = c[1]; 
{ double i_98785 = 0.0;
for (; (i_98785 < 5.0); (i_98785 = (i_98785 + 1.0))) {
{
double v_98786 = (u_98782 - (i_98785 * 0.05));
if ((v_98786 > 0.0)) {
(void)({ double t252472 = ((-(0.12 + ((v_98786 * 1.0) * num(k_98781)))) * num(m3_98784)); double t252473 = ((-((0.1 * i_98785) + ((0.7 * v_98786) * v_98786))) * num(m3_98784)); double t252474 = (((0.06 + (0.24 * v_98786)) * num(k_98781)) * num(m3_98784)); Value t252475 = listed({Value(222.0), Value(224.0), Value(222.0)}); f55(x_98783, Value(t252472), Value(t252473), t252474, t252475, Value(((0.7 * (1.0 - u_98782)) * Jmin(1.0, (v_98786 * 9.0)))), Value(i_98785)); });
}
}
} }
return undefined;
}
// inUnits 159700
Value w18805(const Call& c) { Globals& G = *now_; (void)c;     Value t_98981 = c[0]; 
if (!equal(element(get(get(G.U_107, NM(529), SITE(165684)), NM(879), SITE(165685)), 0.0), Value(1.0))) {
(void)(t_98981 = ({ const Value t253013 = t_98981; ({ const Value t253014[] = {regex(TX(15975), "g"), Value(function(w18806, "", 2, {}, 2))}; invoke(t253013, NM(1515), SITE(165686), t253014, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_107, NM(529), SITE(165687)), NM(391), SITE(165688)), 0.0), Value(1.0))) {
(void)(t_98981 = ({ const Value t253017 = ({ const Value t253015 = t_98981; ({ const Value t253016[] = {regex(TX(15976), "g"), Value(function(w18807, "", 2, {}, 2))}; invoke(t253015, NM(1515), SITE(165689), t253016, uint32_t(2)); }); }); ({ const Value t253018[] = {regex(TX(15977), "g"), Value(function(w18808, "", 2, {}, 2))}; invoke(t253017, NM(1515), SITE(165690), t253018, uint32_t(2)); }); }));
}
return t_98981;
}
// function 159928
Value w18843(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t253408; t253408 = ({ const Value t253409 = get(G.Runs_4566, NM(919), SITE(166083)); if (t253409.none()) goto L253407; ({ const Value t253410[] = {Value(0.0)}; invoke(t253409, NM(2527), SITE(166084), t253410, uint32_t(1)); }); }); L253407: t253408; });
}
// side7 160247
Value w18931(const Call& c) { Globals& G = *now_; (void)c;   const Value r_99214 = c.fn->held_()[0];  const Value t254047 = c[0]; needObject(t254047); Value i_99221 = get(t254047, NM(92), SITE(166783)); Value coat3_99222 = get(t254047, NM(1002), SITE(166784)); Value by2_99223 = get(t254047, NM(1484), SITE(166785)); Value name_99224 = c[1]; Value dial_99225 = c[2]; Value wait_99226 = c[3]; Value note2_99227 = c[4]; 
return glue({TX(16067), ({ const Value t254048[] = {made(SHAPE(2623), {i_99221, coat3_99222, by2_99223})}; call(G.pic_5133, undefined, t254048, uint32_t(1)); }), TX(13408), ({ const Value t254049[] = {name_99224}; call(G.h3_5140, undefined, t254049, uint32_t(1)); }), TX(13843), ({ const Value t254050[] = {note2_99227}; call(G.h3_5140, undefined, t254050, uint32_t(1)); }), TX(4443), (truthy(({ const Value t254053 = dial_99225; !truthy(t254053) ? t254053 : get(r_99214, NM(1955), SITE(166787)); })) ? glue({TX(16124), ({ const Value t254051 = dial_99225; ({ const Value t254052[] = {Value(2.0)}; invoke(t254051, NM(157), SITE(166786), t254052, uint32_t(1)); }); }), TX(16125)}) : TX(26)), TX(15495), ({ const Value t254054[] = {wait_99226}; call(G.h3_5140, undefined, t254054, uint32_t(1)); }), TX(16126)});
}
// ended 160953
Value w19027(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5175, NM(296), SITE(167467)), TX(15)) && equal(get(G.S36_5175, NM(1000), SITE(167468)), TX(15))) && !!truthy(({ Value t254766; t254766 = ({ const Value t254767 = get(G.S36_5175, NM(311), SITE(167469)); if (t254767.none()) goto L254765; get(t254767, NM(303), SITE(167470)); }); L254765: t254766; }))));
}
// lampDown 161200
Value w19058(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_5246, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t254895 = 1.0; set(G.lamps2_5245, NM(407), Value(t254895), SITE(167587)); t254895; });
}
return undefined;
}
// function 161254
Value w19063(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5254 = Value(0.0));
(void)({ const Value t254932[] = {Value(true)}; call(G.crank6_5267, undefined, t254932, uint32_t(1)); });
return undefined;
}
// bDown 161336
Value w19083(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.auto2_5270, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5271, undefined, nullptr, uint32_t(0)) : call(G.down4_5268, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_5259, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t254987 = less(get(get(G.host3_5156, NM(919), SITE(167682)), NM(1378), SITE(167683)), Value(0.0), 1); t254987 ? Value(t254987) : ({ const Value t254986[] = {Value(true)}; call(G.power_5260, undefined, t254986, uint32_t(1)); }); }); (({ const Value t254988[] = {Value(true)}; call(G.crank6_5267, undefined, t254988, uint32_t(1)); })); }) : (truthy(call(G.nosNow_5220, undefined, nullptr, uint32_t(0))) ? f5682(Value(true)) : (truthy(({ const Value t254992 = ({ const bool t254991 = equal(get(G.S36_5175, NM(1000), SITE(167685)), TX(15)); !t254991 ? Value(t254991) : get(get(get(G.S36_5175, NM(910), SITE(167686)), NM(1415), SITE(167687)), NM(2286), SITE(167688)); }); !truthy(t254992) ? t254992 : Value(less(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t254989 = G.host3_5156; ({ const Value t254990[] = {TX(2830)}; invoke(t254989, NM(2207), SITE(167684), t254990, uint32_t(1)); }); }) : (truthy(call(G.auto2_5270, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5271, undefined, nullptr, uint32_t(0)) : call(G.down4_5268, undefined, nullptr, uint32_t(0)))))));
}
// function 161355
Value w19088(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5294, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5278, undefined, nullptr, uint32_t(0));
return undefined;
}
// RUMBLES 161700
Value w19178(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_99553 = ({ const Value t255446 = G.rum_5370; invoke(t255446, NM(653), SITE(168165), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad_5371, NM(81), SITE(168167))) ? TX(16567) : (truthy(c2_99553) ? TX(16568) : (equal(c2_99553, null) ? TX(16569) : (truthy(get(G.rum_5370, NM(3339), SITE(168166))) ? TX(16570) : TX(16571)))));
}
// function 162042
Value w19244(const Call& c) { (void)c;      
return f5690(TX(4463), undefined);
}
// controls 162221
Value w19275(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2640), {get(get(G.S36_5175, NM(2254), SITE(168618)), NM(37), SITE(168619)), get(get(G.S36_5175, NM(2254), SITE(168620)), NM(183), SITE(168621)), ({ const Value t255983 = get(G.S36_5175, NM(2261), SITE(168622)); truthy(t255983) ? t255983 : Value(Jmax(1.0, num(get(get(G.S36_5175, NM(2217), SITE(168623)), NM(212), SITE(168624))))); }), (truthy(get(G.pad_5371, NM(81), SITE(168639))) ? made(SHAPE(2641), {({ const Value t255984 = G.pad_5371; ({ const Value t255985[] = {get(get(G.pad_5371, NM(41), SITE(168625)), NM(1840), SITE(168626))}; invoke(t255984, NM(18), SITE(168627), t255985, uint32_t(1)); }); }), ({ const Value t255986 = G.pad_5371; ({ const Value t255987[] = {get(get(G.pad_5371, NM(41), SITE(168628)), NM(515), SITE(168629))}; invoke(t255986, NM(18), SITE(168630), t255987, uint32_t(1)); }); }), ({ const Value t255988 = G.pad_5371; ({ const Value t255989[] = {get(get(G.pad_5371, NM(41), SITE(168631)), NM(1785), SITE(168632))}; invoke(t255988, NM(18), SITE(168633), t255989, uint32_t(1)); }); }), ({ const Value t255990 = G.pad_5371; ({ const Value t255991[] = {get(get(G.pad_5371, NM(41), SITE(168634)), NM(616), SITE(168635))}; invoke(t255990, NM(18), SITE(168636), t255991, uint32_t(1)); }); })}) : (truthy(get(({ const Value t255992[] = {TX(16670)}; call(global(NM(3853), SITE(168637)), undefined, t255992, uint32_t(1)); }), NM(2255), SITE(168638))) ? made(SHAPE(2641), {TX(16653), TX(7412), TX(1623), TX(6253)}) : null))});
}
// runs 162232
Value w19286(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t256019; t256019 = ({ const Value t256020 = get(G.S36_5175, NM(2191), SITE(168656)); if (t256020.none()) goto L256018; get(t256020, NM(1892), SITE(168657)); }); L256018: t256019; })) && less(get(get(G.host3_5156, NM(919), SITE(168658)), NM(2211), SITE(168659)), Value(0.0), 1)));
}
// things19 162311
Value w19299(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256096 = ({ Arr* t256093 = array(1); spread(t256093, ({ const Value t256094 = call(G.room6_5359, undefined, nullptr, uint32_t(0)); ({ const Value t256095[] = {TX(16750)}; invoke(t256094, NM(2267), SITE(168709), t256095, uint32_t(1)); }); })); Value{t256093}; }); ({ const Value t256097[] = {Value(function(w19300, "", 1, {}, 2))}; invoke(t256096, NM(4), SITE(168710), t256097, uint32_t(1)); }); });
}
// still10 162339
Value w19308(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_5156, NM(919), SITE(168736)), NM(1777), SITE(168737)), Value(3.0), 0) && !((equal(get(G.S36_5175, NM(1000), SITE(168738)), TX(15)) && less(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// page 162431
Value w19352(const Call& c) { Globals& G = *now_; (void)c;     Value d_99693 = c[0]; 
if (!truthy(get(G.S36_5175, NM(2230), SITE(168792)))) {
return undefined;
}
if (truthy(({ const Value t256216 = G.sheet8_5305; !truthy(t256216) ? t256216 : Value(!equal(G.sheet8_5305, TX(4463))); }))) {
{
Value k_99694 = ({ const Value t256217 = G.PAGES2_5308; ({ const Value t256218[] = {Value(function(w19353, "", 1, {}, 2))}; invoke(t256217, NM(41), SITE(168793), t256218, uint32_t(1)); }); });
(void)f5690(element(k_99694, ({ Value t256222 = ({ Value t256221 = add(({ const Value t256219 = k_99694; ({ const Value t256220[] = {G.sheet8_5305}; invoke(t256219, NM(334), SITE(168794), t256220, uint32_t(1)); }); }), d_99693); add(t256221, lengthOf(k_99694, SITE(168795))); }); Jmod(num(t256222), num(lengthOf(k_99694, SITE(168796)))); })), Value(true));
(void)({ const Value t256223[] = {call(G.first2_5364, undefined, nullptr, uint32_t(0))}; call(G.point_5362, undefined, t256223, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet8_5305)) {
{
Value v_99696 = ({ const Value t256227 = ({ Arr* t256224 = array(1); spread(t256224, ({ const Value t256225 = global(NM(31), SITE(168797)); ({ const Value t256226[] = {TX(16755)}; invoke(t256225, NM(2267), SITE(168798), t256226, uint32_t(1)); }); })); Value{t256224}; }); ({ const Value t256228[] = {Value(function(w19354, "", 1, {}, 2))}; invoke(t256227, NM(41), SITE(168799), t256228, uint32_t(1)); }); });
(void)f5697(element(v_99696, ({ Value t256232 = ({ Value t256231 = add(({ const Value t256229 = v_99696; ({ const Value t256230[] = {(truthy(get(G.S36_5175, NM(2191), SITE(168801))) ? TX(4444) : get(G.S36_5175, NM(296), SITE(168800)))}; invoke(t256229, NM(334), SITE(168802), t256230, uint32_t(1)); }); }), d_99693); add(t256231, lengthOf(v_99696, SITE(168803))); }); Jmod(num(t256232), num(lengthOf(v_99696, SITE(168804)))); })));
(void)({ const Value t256233[] = {null}; call(G.point_5362, undefined, t256233, uint32_t(1)); });
}
}
}
return undefined;
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f284, "road.js:121 place8"},
{(const void*)f337, "road.js:31 near13"},
{(const void*)w512, "figure.js:171 bubble"},
{(const void*)w549, "figure.js:196 map"},
{(const void*)f638, "fauna.js:196 limbs2"},
{(const void*)w645, "fauna.js:218 function"},
{(const void*)w771, "roadstop.js:36 poly"},
{(const void*)w941, "stationlocal.js:109 function"},
{(const void*)g957, "stationlocal.js:120 function"}, {(const void*)w957, "stationlocal.js:120 function"},
{(const void*)w1052, "stationwild.js:12 function"},
{(const void*)g1219, "stationrest.js:53 function"}, {(const void*)w1219, "stationrest.js:53 function"},
{(const void*)g1241, "stationrest.js:62 function"}, {(const void*)w1241, "stationrest.js:62 function"},
{(const void*)w1247, "stationrest.js:63 function"},
{(const void*)g1303, "stationmoonrest.js:35 function"}, {(const void*)w1303, "stationmoonrest.js:35 function"},
{(const void*)w1546, "carart.js:1233 function"},
{(const void*)f1637, "carart.js:1426 rag"},
{(const void*)w1706, "weather.js:184 startAt"},
{(const void*)f1789, "roadpaint.js:16 far6"}, {(const void*)w1789, "roadpaint.js:16 far6"},
{(const void*)w1846, "roadpaint.js:72 function"},
{(const void*)f1925, "roadview.js:208 clouds2"},
{(const void*)w1972, "roadview.js:358 function"},
{(const void*)f2099, "roadview.js:599 bed3"},
{(const void*)f2120, "roadview.js:646 ride4"}, {(const void*)w2120, "roadview.js:646 ride4"},
{(const void*)f2138, "roadview.js:679 climb"},
{(const void*)w2184, "roadview.js:179 function"},
{(const void*)w2195, "roadview.js:193 function"},
{(const void*)w2211, "roadview.js:268 function"},
{(const void*)f2298, "alpsland.js:41 X"}, {(const void*)w2298, "alpsland.js:41 X"},
{(const void*)w2445, "nevadaland.js:161 has"},
{(const void*)f2455, "nevadaland.js:177 suburbWall"},
{(const void*)w2543, "africalittles.js:107 function"},
{(const void*)w2640, "asiaview.js:116 function"},
{(const void*)w2743, "asiaplaces.js:135 function"},
{(const void*)f2866, "floridaplaces.js:69 cane"},
{(const void*)f2874, "floridaplaces.js:82 over14"}, {(const void*)w2874, "floridaplaces.js:82 over14"},
{(const void*)f2876, "floridaplaces.js:91 bayblock"}, {(const void*)w2876, "floridaplaces.js:91 bayblock"},
{(const void*)f3076, "mooncity.js:177 t"},
{(const void*)f3162, "moonsky.js:54 nebula"},
{(const void*)w3438, "japantokyo.js:228 has8"},
{(const void*)f3493, "japansights.js:59 templegate"}, {(const void*)w3493, "japansights.js:59 templegate"},
{(const void*)f3660, "bridges.js:19 rail2"},
{(const void*)f3697, "fans.js:29 sheetOf"},
{(const void*)w3721, "mend.js:11 strips"},
{(const void*)w3880, "form3.js:157 function"},
{(const void*)f3943, "lineup.js:51 aside"},
{(const void*)f3978, "meet.js:17 fr"},
{(const void*)f4039, "tokyo.js:41 poles2"},
{(const void*)w4080, "skin.js:9 seams"},
{(const void*)f4136, "solid.js:10 dim10"},
{(const void*)f4232, "solid.js:72 first3"},
{(const void*)w4236, "solid.js:74 wide"},
{(const void*)w4389, "rows.js:10 function"},
{(const void*)w4536, "builder.js:31 function"},
{(const void*)f4551, "builder.js:101 door4"}, {(const void*)w4551, "builder.js:101 door4"},
{(const void*)w4596, "builder.js:21 function"},
{(const void*)f4638, "builder.js:99 safety"},
{(const void*)w4655, "career.js:75 function"},
{(const void*)f4667, "career.js:239 you"},
{(const void*)f4732, "career.js:436 sponsorTick"},
{(const void*)w4740, "career.js:498 function"},
{(const void*)f4757, "career.js:649 mayEnter"},
{(const void*)w4855, "career.js:860 function"},
{(const void*)w5237, "shopshed.js:130 function"},
{(const void*)w5267, "shopshed.js:171 at"},
{(const void*)w5273, "shopshed.js:184 at"},
{(const void*)f5339, "shopshed.js:258 x"},
{(const void*)w5457, "shopacts.js:62 function"},
{(const void*)w5631, "shopfilm.js:52 function"},
{(const void*)f5648, "main.js:53 applyCar"}, {(const void*)w5648, "main.js:53 applyCar"},
{(const void*)w5672, "main.js:180 function"},
{(const void*)w5826, "motion.js:34 rnd"},
{(const void*)w5951, "draw.js:209 draw"},
{(const void*)f6026, "dials2.js:122 paper2"},
{(const void*)w6235, "dials.js:161 live"},
{(const void*)w6305, "dials.js:334 X"},
{(const void*)w6312, "dials.js:336 function"},
{(const void*)w6417, "flow.js:5 frac"},
{(const void*)w6489, "water.js:42 wide"},
{(const void*)w6563, "germanyview.js:101 function"},
{(const void*)w6567, "germanyview.js:128 strandkorb"},
{(const void*)w6624, "germanydom.js:45 has"},
{(const void*)w6660, "alpsview.js:8 loop"},
{(const void*)w6747, "alpsview.js:147 villagers"},
{(const void*)w6776, "germanysights.js:11 afloat"},
{(const void*)w6785, "germanysights.js:42 containers"},
{(const void*)w6860, "germanyland.js:8 mesa"},
{(const void*)w6946, "germanyregions.js:23 species"},
{(const void*)w7063, "edgelight.js:7 from"},
{(const void*)w7090, "roadcars.js:81 box"},
{(const void*)w7153, "roadfast.js:46 hunt"},
{(const void*)w7324, "traffic.js:27 function"},
{(const void*)w7363, "figure.js:11 wait"},
{(const void*)w7375, "figure.js:23 lick"},
{(const void*)w7466, "figure.js:115 dustoff"},
{(const void*)w7545, "roadbeasts.js:61 own2"},
{(const void*)w7571, "roadside.js:53 rail"},
{(const void*)w7750, "stationlocal.js:19 stall"},
{(const void*)g7809, "stationplays.js:75 function"}, {(const void*)w7809, "stationplays.js:75 function"},
{(const void*)g7818, "stationplays.js:82 function"}, {(const void*)w7818, "stationplays.js:82 function"},
{(const void*)w7901, "stationlife.js:17 clamp5"},
{(const void*)w7932, "stationlife.js:76 q2"},
{(const void*)w8091, "stationlife.js:255 stool"},
{(const void*)w8177, "roadherd.js:22 function"},
{(const void*)w8218, "paint.js:72 hills"},
{(const void*)w8235, "paint.js:85 draw"},
{(const void*)w8237, "paint.js:89 function"},
{(const void*)w8299, "carart.js:1332 vivid"},
{(const void*)w8336, "shopthings.js:1 compressor"},
{(const void*)w8403, "roadage.js:59 function"},
{(const void*)f8434, "roadage.js:100 tone3"},
{(const void*)w8443, "roadage.js:116 function"},
{(const void*)w8484, "cloudpaint.js:18 read2"},
{(const void*)w8497, "cloudpaint.js:90 tow"},
{(const void*)w8517, "cloudpaint.js:155 frac"},
{(const void*)w8562, "clouds.js:130 make6"},
{(const void*)w8606, "wild.js:10 when"},
{(const void*)w8615, "wild.js:19 when"},
{(const void*)w8677, "wild.js:135 function"},
{(const void*)w8678, "wild.js:136 function"},
{(const void*)w8691, "wild.js:150 foot7"},
{(const void*)w8703, "weatherview.js:45 sky"},
{(const void*)f8719, "weatherview.js:77 band5"},
{(const void*)w8773, "shopthings.js:28 function"},
{(const void*)w8837, "shopthings.js:119 function"},
{(const void*)w8844, "shopthings.js:127 function"},
{(const void*)w8935, "roaddust.js:20 put5"},
{(const void*)w8967, "light.js:31 function"},
{(const void*)w9152, "alpsvillage.js:16 function"},
{(const void*)w9167, "alpsvillage.js:31 rider3"},
{(const void*)w9254, "alpsregions.js:28 species"},
{(const void*)w9264, "alpsregions.js:44 function"},
{(const void*)w9408, "nevadaview.js:163 function"},
{(const void*)w9445, "nevadaview.js:248 at4"},
{(const void*)w9450, "nevadaview.js:254 sleeper"},
{(const void*)w9464, "nevadaview.js:268 function"},
{(const void*)w9534, "nevadaland.js:26 blob"},
{(const void*)w9675, "nevadasights.js:47 natbridge"},
{(const void*)w9676, "nevadasights.js:47 function"},
{(const void*)w9744, "nevadasights.js:128 function"},
{(const void*)w9832, "nevadalittles.js:66 cairns"},
{(const void*)w9864, "nevadalittles.js:107 swimmers"},
{(const void*)w9872, "nevadalittles.js:117 snowshoes"},
{(const void*)w9936, "nevadacity.js:6 atRoad"},
{(const void*)w9943, "nevadacity.js:11 function"},
{(const void*)f9990, "nevadacity.js:114 raft"},
{(const void*)w9992, "nevadacity.js:115 function"},
{(const void*)w10001, "nevada.js:4 hot"},
{(const void*)w10152, "africalittles.js:59 walkers"},
{(const void*)w10273, "africaview.js:70 function"},
{(const void*)w10352, "africamarket.js:23 function"},
{(const void*)w10415, "asiaview.js:23 SHORE"},
{(const void*)w10520, "asiaview.js:317 bikes"},
{(const void*)w10529, "asiaview.js:332 ducks"},
{(const void*)w10624, "asiaplaces.js:189 glasshouses"},
{(const void*)w10632, "asiaplaces.js:199 function"},
{(const void*)w10731, "africaplaces.js:142 function"},
{(const void*)w10788, "africaplaces.js:211 function"},
{(const void*)w10796, "africaplaces.js:225 cococlimb"},
{(const void*)w10850, "africa.js:111 dry"},
{(const void*)w10932, "asiabazaar.js:71 wat"},
{(const void*)w11045, "floridaview.js:152 raceboats"},
{(const void*)w11066, "floridaview.js:173 function"},
{(const void*)w11149, "floridaview.js:268 gatoreyes"},
{(const void*)w11219, "floridaplaces.js:145 starisle"},
{(const void*)w11225, "floridaplaces.js:151 function"},
{(const void*)w11241, "floridaplaces.js:165 function"},
{(const void*)w11279, "floridaplaces.js:209 yellowbridge"},
{(const void*)w11322, "floridaplaces.js:240 function"},
{(const void*)w11434, "florida.js:68 function"},
{(const void*)w11461, "florida.js:153 function"},
{(const void*)w11479, "moonlock.js:28 function"},
{(const void*)w11510, "moonstamp.js:10 constructor"},
{(const void*)f11536, "moonstamp.js:58 r"},
{(const void*)f11559, "moonstamp.js:82 r"},
{(const void*)w11632, "moontown.js:96 bikes"},
{(const void*)w11707, "mooncity.js:127 ground"},
{(const void*)w11746, "moonlockview.js:15 ribs"},
{(const void*)f11880, "dreamview.js:109 H6"},
{(const void*)w12013, "japankit.js:106 treeOf"},
{(const void*)w12025, "japankit.js:179 seasonHue"},
{(const void*)f12043, "japantokyo.js:26 r"},
{(const void*)w12066, "japantokyo.js:155 function"},
{(const void*)f12124, "japanplaces.js:34 X"},
{(const void*)w12256, "japanlittles.js:83 walkers"},
{(const void*)w12366, "japan.js:13 high3"},
{(const void*)w12373, "japan.js:25 SHORE2"},
{(const void*)w12390, "japan.js:80 species"},
{(const void*)w12549, "sites.js:36 camper"},
{(const void*)w12602, "mend.js:7 seamOn"},
{(const void*)w12664, "moon.js:17 function"},
{(const void*)w12669, "moon.js:23 function"},
{(const void*)w12719, "moon.js:67 function"},
{(const void*)w12823, "moon.js:143 function"},
{(const void*)w12854, "moon.js:149 function"},
{(const void*)w12872, "moon.js:155 function"},
{(const void*)w12894, "moon.js:184 function"},
{(const void*)w12951, "form3.js:82 convex"},
{(const void*)f13103, "scene.js:77 inTun"},
{(const void*)w13182, "scene.js:123 R02"},
{(const void*)w13332, "sky.js:38 function"},
{(const void*)f13389, "solid.js:135 need3"},
{(const void*)w13465, "traffic.js:168 vanface"},
{(const void*)w13492, "traffic.js:226 first"},
{(const void*)w13494, "traffic.js:228 nose"},
{(const void*)w13502, "traffic.js:237 function"},
{(const void*)w13503, "traffic.js:248 lid"},
{(const void*)w13532, "traffic.js:280 nose"},
{(const void*)w13543, "traffic.js:290 nose"},
{(const void*)w13562, "traffic.js:320 back"},
{(const void*)w13597, "traffic.js:402 lamps"},
{(const void*)w13671, "traffic.js:514 first"},
{(const void*)w13785, "eight.js:12 s"},
{(const void*)w13822, "eight.js:351 bonnet"},
{(const void*)w13904, "young.js:116 dash"},
{(const void*)w13985, "street.js:48 vent3"},
{(const void*)w14016, "street.js:318 function"},
{(const void*)w14155, "cars3.js:274 draw"},
{(const void*)w14190, "cars2.js:150 function"},
{(const void*)w14197, "cars2.js:190 bonnet"},
{(const void*)w14234, "groupc.js:82 rear"},
{(const void*)w14240, "groupc.js:167 front"},
{(const void*)w14272, "hoods.js:48 draw"},
{(const void*)w14330, "out.js:15 tri"},
{(const void*)w14386, "maker.js:9 mips"},
{(const void*)w14395, "maker.js:22 step"},
{(const void*)w14464, "moonview.js:8 draw"},
{(const void*)w14479, "moonview.js:47 stamp"},
{(const void*)w14484, "moonview.js:52 tunnel"},
{(const void*)w14667, "clocks.js:18 v"},
{(const void*)w14836, "street.js:5 opener"},
{(const void*)w15049, "scene.js:268 constructor"},
{(const void*)w15120, "scene.js:571 extras"},
{(const void*)f15127, "scene.js:592 T4"}, {(const void*)w15127, "scene.js:592 T4"},
{(const void*)w15189, "crash.js:95 function"},
{(const void*)w15198, "crash.js:122 rider"},
{(const void*)w15377, "rival.js:19 crossing"},
{(const void*)w15414, "crowd.js:164 tick"},
{(const void*)w15423, "crowd.js:211 react"},
{(const void*)w15562, "surroundlife.js:85 function"},
{(const void*)w15687, "surroundlife.js:206 function"},
{(const void*)w15731, "surround.js:52 function"},
{(const void*)w15765, "surround.js:88 function"},
{(const void*)w15866, "surround.js:186 sun_"},
{(const void*)w16108, "announcer.js:59 function"},
{(const void*)w16168, "stage.js:75 plan"},
{(const void*)w16381, "tour.js:117 word"},
{(const void*)f16399, "tour.js:169 shade8"},
{(const void*)w16416, "tour.js:194 function"},
{(const void*)w16440, "pad.js:14 function"},
{(const void*)f16482, "rumble.js:17 on13"},
{(const void*)w16619, "career.js:422 clean"},
{(const void*)w16640, "career.js:451 text"},
{(const void*)w16691, "career.js:466 function"},
{(const void*)w16755, "career.js:542 swap"},
{(const void*)w16814, "career.js:607 weekly"},
{(const void*)w16873, "career.js:893 function"},
{(const void*)w16928, "career.js:934 function"},
{(const void*)w16958, "career.js:950 function"},
{(const void*)w17007, "careerrun.js:21 open"},
{(const void*)w17073, "shoprudy.js:59 lampOf2"},
{(const void*)w17080, "shoprudy.js:63 function"},
{(const void*)w17145, "shopmarta.js:33 function"},
{(const void*)w17170, "shopmarta.js:50 function"},
{(const void*)w17204, "shopollie.js:1 extras"},
{(const void*)w17311, "shopollie.js:115 block4"},
{(const void*)w17339, "shopollie.js:177 function"},
{(const void*)w17389, "shopollie.js:192 function"},
{(const void*)w17405, "shophome.js:1 host"},
{(const void*)w17694, "shopshed.js:111 play"},
{(const void*)w17708, "shopshed.js:116 play"},
{(const void*)w17734, "shopshed.js:244 wrecked"},
{(const void*)w17782, "shoplife.js:20 view"},
{(const void*)w17820, "shoplife.js:29 at"},
{(const void*)w17880, "shoplife.js:48 at"},
{(const void*)w18038, "shop.js:69 X"},
{(const void*)w18184, "shopdeal.js:105 function"},
{(const void*)w18278, "firstplaces.js:55 function"},
{(const void*)w18313, "firstplaces.js:117 sign"},
{(const void*)w18351, "firstevening.js:26 function"},
{(const void*)w18389, "firstevening.js:91 canvas"},
{(const void*)f18435, "firstevening.js:173 land"},
{(const void*)w18439, "firstevening.js:174 function"},
{(const void*)w18491, "tin.js:57 arm"},
{(const void*)w18512, "tin.js:98 function"},
{(const void*)w18589, "weekcard.js:37 pumpAt"},
{(const void*)w18615, "weekcard.js:78 back"},
{(const void*)w18623, "weekcard.js:85 function"},
{(const void*)w18668, "weekcard.js:114 pcar"},
{(const void*)w18730, "weekcard.js:154 function"},
{(const void*)w18805, "careerview.js:12 inUnits"},
{(const void*)w18843, "careerview.js:103 function"},
{(const void*)w18931, "careerview.js:198 side7"},
{(const void*)w19027, "main.js:165 ended"},
{(const void*)w19058, "main.js:226 lampDown"},
{(const void*)w19063, "main.js:235 function"},
{(const void*)w19083, "main.js:244 bDown"},
{(const void*)w19088, "main.js:247 function"},
{(const void*)w19178, "main.js:327 RUMBLES"},
{(const void*)w19244, "main.js:387 function"},
{(const void*)w19275, "main.js:420 controls"},
{(const void*)w19286, "main.js:420 runs"},
{(const void*)w19299, "main.js:433 things19"},
{(const void*)w19308, "main.js:438 still10"},
{(const void*)w19352, "main.js:448 page"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
